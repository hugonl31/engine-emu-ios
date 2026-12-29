#include "game.hpp"
// icon 7712
Value f54(Value c2_6564, Value name_6565, Value x_6566, double y_6567, Value col_6568, Value back4_6569) { Globals& G = *now_; 
(void)({ const Value t462 = c2_6564; invoke(t462, NM(54), SITE(369), nullptr, uint32_t(0)); });
(void)({ const Value t463 = c2_6564; ({ const Value t464[] = {x_6566, Value(y_6567)}; invoke(t463, NM(153), SITE(370), t464, uint32_t(2)); }); });
if (equal(name_6565, TX(75))) {
{
(void)({ const Value t465 = col_6568; set(c2_6564, NM(49), t465, SITE(371)); t465; });
(void)({ const Value t466 = TX(34); set(c2_6564, NM(52), t466, SITE(372)); t466; });
(void)({ const Value t467 = c2_6564; ({ const Value t468[] = {TX(76), Value(0.0), Value((-1.0))}; invoke(t467, NM(53), SITE(373), t468, uint32_t(3)); }); });
(void)({ const Value t469 = c2_6564; invoke(t469, NM(61), SITE(374), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_6570 = element(G.ICON_236, name_6565);
(void)({ const Value t471 = ({ const Value t470 = col_6568; set(c2_6564, NM(131), t470, SITE(375)); t470; }); set(c2_6564, NM(49), t471, SITE(376)); t471; });
(void)({ const double t472 = 1.2; set(c2_6564, NM(135), Value(t472), SITE(377)); t472; });
(void)({ const Value t474 = ({ const Value t473 = TX(70); set(c2_6564, NM(130), t473, SITE(378)); t473; }); set(c2_6564, NM(129), t474, SITE(379)); t474; });
if (truthy(get(I2_6570, NM(154), SITE(380)))) {
{
(void)({ const Value t476 = ({ const Value t475[] = {get(I2_6570, NM(154), SITE(381))}; call(G.say_234, undefined, t475, uint32_t(1)); }); ({ const Value t477[] = {c2_6564}; call(t476, undefined, t477, uint32_t(1)); }); });
(void)({ const Value t478 = c2_6564; invoke(t478, NM(134), SITE(382), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6570, NM(80), SITE(383)))) {
for (Walk t479(get(I2_6570, NM(80), SITE(384))); t479.next();) { const Value t480 = listOf(t479.now()); Value a2_6571 = element(t480, 0.0); Value b_6572 = element(t480, 1.0); Value r_6573 = element(t480, 2.0);
{
(void)({ const Value t481 = c2_6564; invoke(t481, NM(132), SITE(385), nullptr, uint32_t(0)); });
(void)({ const Value t482 = c2_6564; ({ const Value t483[] = {a2_6571, b_6572, r_6573, Value(0.0), Value(7.0)}; invoke(t482, NM(146), SITE(386), t483, uint32_t(5)); }); });
(void)({ const Value t484 = c2_6564; invoke(t484, NM(134), SITE(387), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6570, NM(97), SITE(388)))) {
for (Walk t485(get(I2_6570, NM(97), SITE(389))); t485.next();) { const Value t486 = listOf(t485.now()); Value a2_6574 = element(t486, 0.0); Value b_6575 = element(t486, 1.0); Value r_6576 = element(t486, 2.0);
{
(void)({ const Value t487 = c2_6564; invoke(t487, NM(132), SITE(390), nullptr, uint32_t(0)); });
(void)({ const Value t488 = c2_6564; ({ const Value t489[] = {a2_6574, b_6575, r_6576, Value(0.0), Value(7.0)}; invoke(t488, NM(146), SITE(391), t489, uint32_t(5)); }); });
(void)({ const Value t490 = c2_6564; invoke(t490, NM(136), SITE(392), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6570, NM(155), SITE(393)))) {
{
(void)({ const Value t491 = back4_6569; set(c2_6564, NM(49), t491, SITE(394)); t491; });
(void)({ const Value t493 = ({ const Value t492[] = {get(I2_6570, NM(155), SITE(395))}; call(G.say_234, undefined, t492, uint32_t(1)); }); ({ const Value t494[] = {c2_6564}; call(t493, undefined, t494, uint32_t(1)); }); });
(void)({ const Value t495 = c2_6564; invoke(t495, NM(134), SITE(396), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6570, NM(156), SITE(397)))) {
{
(void)({ const Value t497 = ({ const Value t496[] = {get(I2_6570, NM(156), SITE(398))}; call(G.say_234, undefined, t496, uint32_t(1)); }); ({ const Value t498[] = {c2_6564}; call(t497, undefined, t498, uint32_t(1)); }); });
(void)({ const Value t499 = c2_6564; invoke(t499, NM(136), SITE(399), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t500 = c2_6564; invoke(t500, NM(61), SITE(400), nullptr, uint32_t(0)); });
return undefined;
}
// dimBox 8234
Value w103(const Call& c) { (void)c;   Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6952 = c[0]; Value b_6953 = c[1]; Value w_6954 = c[2]; Value h4_6955 = c[3]; Value t945 = c[4]; if (t945.undef()) t945 = Value(0.2); Value q2_6956 = t945; 
(void)({ const Value t946 = P14_6907->v; ({ const Value t947[] = {listed({listed({a2_6952, b_6953}), listed({add(a2_6952, w_6954), b_6953}), listed({add(a2_6952, w_6954), add(b_6953, h4_6955)}), listed({a2_6952, add(b_6953, h4_6955)})}), q2_6956}; invoke(t946, NM(210), SITE(641), t947, uint32_t(2)); }); });
return undefined;
}
// vines 9886
Value f169(Value K_7615, Value q2_7616, Value T4_7617) { Globals& G = *now_; 
const Value t2201 = K_7615; needObject(t2201); Value c2_7618 = get(t2201, NM(99), SITE(1454)); Value L2_7619 = get(t2201, NM(190), SITE(1455)); Value css11_7620 = get(t2201, NM(188), SITE(1456)); Value mixc12_7621 = get(t2201, NM(189), SITE(1457)); const Value t2202 = T4_7617; needObject(t2202); Value m3_7622 = get(t2202, NM(191), SITE(1458)); Value X_7623 = get(t2202, NM(76), SITE(1459)); Value z_7624 = get(t2202, NM(74), SITE(1460)); Value r_7625 = get(t2202, NM(97), SITE(1461)); double doy_7626 = Jmod(num(({ Value t2203 = get(get(K_7615, NM(90), SITE(1462)), NM(320), SITE(1463)); add(t2203, Value((num(get(get(K_7615, NM(92), SITE(1464)), NM(93), SITE(1465))) / 24.0))); })), 365.0); Value leaf4_7627 = ({ const Value t2208 = ({ const Value t2205 = ({ const Value t2204[] = {Value(doy_7626)}; call(G.VINES_341, undefined, t2204, uint32_t(1)); }); ({ const Value t2206[] = {Value(double(i32((num(({ const Value t2207[] = {Value(1.0)}; call(r_7625, undefined, t2207, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2205, undefined, t2206, uint32_t(1)); }); }); ({ const Value t2209[] = {Value(function(w170, "", 2, {}, 2))}; invoke(t2208, NM(41), SITE(1466), t2209, uint32_t(1)); }); }); double n3_7628 = (14.0 + double(i32((num(({ const Value t2210[] = {Value(2.0)}; call(r_7625, undefined, t2210, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_7629 = ((doy_7626 < 118.0) || (doy_7626 > 322.0)); bool pick7_7630 = ((((doy_7626 > 262.0) && (doy_7626 < 296.0)) && less(get(get(K_7615, NM(190), SITE(1467)), NM(321), SITE(1468)), Value((-0.5)), 1)) && less(get(get(K_7615, NM(91), SITE(1469)), NM(69), SITE(1470)), Value(0.2), 0));
for (Walk t2211(listed({Value(3.0), Value(0.0)})); t2211.next();) { Value d_7633 = t2211.now();
{

(void)({ const Value t2212 = c2_7618; invoke(t2212, NM(132), SITE(1471), nullptr, uint32_t(0)); });
{ double e_7640 = 0.0;
for (; (e_7640 <= n3_7628); (e_7640 = (e_7640 + 1.0))) {
{
double a2_7641 = ((e_7640 - (n3_7628 / 2.0)) * 1.9);
(void)({ const Value t2214 = c2_7618; ({ const Value t2215[] = {f172(a2_7641, T4_7617, X_7623), Value(f171(a2_7641, T4_7617, X_7623, d_7633, m3_7622))}; invoke(t2214, NM(139), SITE(1472), t2215, uint32_t(2)); }); });
(void)({ const Value t2216 = c2_7618; ({ const Value t2217[] = {f172(a2_7641, T4_7617, X_7623), Value(({ double t2218 = f171(a2_7641, T4_7617, X_7623, d_7633, m3_7622); (t2218 - (1.9 * num(m3_7622))); }))}; invoke(t2216, NM(138), SITE(1473), t2217, uint32_t(2)); }); });
}
} }
(void)({ const Value t2221 = ({ const Value t2219 = T4_7617; ({ const Value t2220[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2219, NM(134), SITE(1474), t2220, uint32_t(1)); }); }); set(c2_7618, NM(131), t2221, SITE(1475)); t2221; });
(void)({ const double t2222 = Jmax(0.8, (0.09 * num(m3_7622))); set(c2_7618, NM(135), Value(t2222), SITE(1476)); t2222; });
(void)({ const Value t2223 = c2_7618; invoke(t2223, NM(136), SITE(1477), nullptr, uint32_t(0)); });
(void)({ const Value t2224 = c2_7618; invoke(t2224, NM(132), SITE(1478), nullptr, uint32_t(0)); });
{ double e_7642 = 0.0;
for (; (e_7642 < (n3_7628 * 2.0)); (e_7642 = (e_7642 + 1.0))) {
{
double a2_7643 = ((((e_7642 / 2.0) - (n3_7628 / 2.0)) + 0.25) * 1.9); double u_7644 = (0.16 * (num(({ const Value t2226[] = {Value(e_7642), get(q2_7616, NM(78), SITE(1479)), d_7633}; call(G.hash_29, undefined, t2226, uint32_t(3)); })) - 0.5));
(void)({ const Value t2227 = c2_7618; ({ const Value t2228[] = {f172(a2_7643, T4_7617, X_7623), Value(f171(a2_7643, T4_7617, X_7623, d_7633, m3_7622))}; invoke(t2227, NM(139), SITE(1480), t2228, uint32_t(2)); }); });
(void)({ const Value t2229 = c2_7618; ({ const Value t2230[] = {f172((a2_7643 + (u_7644 * 2.0)), T4_7617, X_7623), Value(({ double t2231 = f171(a2_7643, T4_7617, X_7623, d_7633, m3_7622); (t2231 - (0.4 * num(m3_7622))); })), f172((a2_7643 + u_7644), T4_7617, X_7623), Value(({ double t2232 = f171(a2_7643, T4_7617, X_7623, d_7633, m3_7622); (t2232 - (0.85 * num(m3_7622))); }))}; invoke(t2229, NM(322), SITE(1481), t2230, uint32_t(4)); }); });
}
} }
(void)({ const Value t2235 = ({ const Value t2233 = T4_7617; ({ const Value t2234[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2233, NM(134), SITE(1482), t2234, uint32_t(1)); }); }); set(c2_7618, NM(131), t2235, SITE(1483)); t2235; });
(void)({ const double t2236 = Jmax(0.7, (0.06 * num(m3_7622))); set(c2_7618, NM(135), Value(t2236), SITE(1484)); t2236; });
(void)({ const Value t2237 = c2_7618; invoke(t2237, NM(136), SITE(1485), nullptr, uint32_t(0)); });
(void)({ const Value t2238 = c2_7618; invoke(t2238, NM(132), SITE(1486), nullptr, uint32_t(0)); });
double a0_7636 = (((-n3_7628) / 2.0) * 1.9); double a1_7637 = ((n3_7628 / 2.0) * 1.9);
if (bare6_7629) {
{
{ double a2_7645 = a0_7636;
for (; (a2_7645 < a1_7637); (void)(a2_7645 = (a2_7645 + 0.63))) {
{
(void)({ const Value t2240 = c2_7618; ({ const Value t2241[] = {f172(a2_7645, T4_7617, X_7623), Value(({ double t2242 = f171(a2_7645, T4_7617, X_7623, d_7633, m3_7622); (t2242 - (0.8 * num(m3_7622))); }))}; invoke(t2240, NM(139), SITE(1487), t2241, uint32_t(2)); }); });
(void)({ const Value t2243 = c2_7618; ({ const Value t2244[] = {({ Value t2245 = f172(a2_7645, T4_7617, X_7623); add(t2245, Value((0.2 * num(m3_7622)))); }), Value(({ double t2246 = f171(a2_7645, T4_7617, X_7623, d_7633, m3_7622); (t2246 - (1.3 * num(m3_7622))); })), ({ Value t2248 = f172(a2_7645, T4_7617, X_7623); add(t2248, Value(((num(({ const Value t2247[] = {Value(double(i32((a2_7645 * 9.0)) | i32(0.0))), d_7633}; call(G.hash_29, undefined, t2247, uint32_t(2)); })) - 0.3) * num(m3_7622)))); }), Value(({ double t2249 = f171(a2_7645, T4_7617, X_7623, d_7633, m3_7622); (t2249 - (1.75 * num(m3_7622))); }))}; invoke(t2243, NM(322), SITE(1488), t2244, uint32_t(4)); }); });
}
} }
(void)({ const Value t2252 = ({ const Value t2250 = T4_7617; ({ const Value t2251[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2250, NM(134), SITE(1489), t2251, uint32_t(1)); }); }); set(c2_7618, NM(131), t2252, SITE(1490)); t2252; });
(void)({ const double t2253 = 0.8; set(c2_7618, NM(135), Value(t2253), SITE(1491)); t2253; });
(void)({ const Value t2254 = c2_7618; invoke(t2254, NM(136), SITE(1492), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_7646 = 0.0;
for (; (e_7646 < n3_7628); (e_7646 = (e_7646 + 1.0))) {
{
double s2_7647 = ({ double t2257 = ({ double t2256 = (num(get(q2_7616, NM(78), SITE(1493))) * 40.0); (t2256 + e_7646); }); (t2257 + (num(d_7633) * 7.0)); }); double a2_7648 = ({ double t2259 = (((e_7646 - (n3_7628 / 2.0)) + 0.5) * 1.9); (t2259 + (0.3 * (num(({ const Value t2258[] = {Value(s2_7647), Value(1.0)}; call(G.hash_29, undefined, t2258, uint32_t(2)); })) - 0.5))); }); double w_7649 = (1.12 + (0.3 * num(({ const Value t2260[] = {Value(s2_7647), Value(2.0)}; call(G.hash_29, undefined, t2260, uint32_t(2)); })))); Value X02_7650 = f172(a2_7648, T4_7617, X_7623); double Y02_7651 = f171(a2_7648, T4_7617, X_7623, d_7633, m3_7622); double up6_7652 = (1.65 + (0.35 * num(({ const Value t2261[] = {Value(s2_7647), Value(3.0)}; call(G.hash_29, undefined, t2261, uint32_t(2)); })))); double lo_7653 = (0.42 + (0.2 * num(({ const Value t2262[] = {Value(s2_7647), Value(4.0)}; call(G.hash_29, undefined, t2262, uint32_t(2)); }))));
{ double v_7654 = 0.0;
for (; (v_7654 <= 11.0); (v_7654 = (v_7654 + 1.0))) {
{
double u_7655 = ({ double t2264 = (v_7654 / 11.0); (t2264 * G.TAU9_328); }); double r4_7656 = (0.88 + (0.26 * num(({ const Value t2265[] = {Value(s2_7647), Value(Jmod(v_7654, 11.0)), Value(5.0)}; call(G.hash_29, undefined, t2265, uint32_t(3)); }))));
(void)({ const Value t2266 = c2_7618; const Value t2267 = element(t2266, (truthy(v_7654) ? TX(87) : TX(88))); ({ const Value t2268[] = {add(X02_7650, Value((((std::cos(u_7655) * w_7649) * r4_7656) * num(m3_7622)))), Value((Y02_7651 - ((((up6_7652 + lo_7653) / 2.0) + (((std::sin(u_7655) * (up6_7652 - lo_7653)) / 2.0) * r4_7656)) * num(m3_7622))))}; call(t2267, t2266, t2268, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2279 = ({ const Value t2269[] = {({ const Value t2270[] = {({ const Value t2271 = K_7615; ({ const Value t2272[] = {z_7624, ({ const Value t2273 = K_7615; ({ const Value t2274[] = {({ const Value t2275 = L2_7619; ({ const Value t2276[] = {({ const Value t2277 = leaf4_7627; ({ const Value t2278[] = {Value(function(w173, "", 1, {d_7633}, 2))}; invoke(t2277, NM(41), SITE(1494), t2278, uint32_t(1)); }); })}; invoke(t2275, NM(229), SITE(1495), t2276, uint32_t(1)); }); })}; invoke(t2273, NM(245), SITE(1496), t2274, uint32_t(1)); }); })}; invoke(t2271, NM(248), SITE(1497), t2272, uint32_t(2)); }); }), get(L2_7619, NM(62), SITE(1498)), Value((0.35 * num(get(L2_7619, NM(179), SITE(1499)))))}; call(mixc12_7621, undefined, t2270, uint32_t(3)); })}; call(css11_7620, undefined, t2269, uint32_t(1)); }); set(c2_7618, NM(49), t2279, SITE(1500)); t2279; });
(void)({ const Value t2280 = c2_7618; invoke(t2280, NM(134), SITE(1501), nullptr, uint32_t(0)); });
if (!truthy(d_7633)) {
for (Walk t2281(listed({listed({G.BLACK4_331, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2281.next();) { const Value t2282 = listOf(t2281.now()); Value w__7658 = element(t2282, 0.0); Value k_7659 = element(t2282, 1.0);
{
(void)({ const Value t2283 = c2_7618; invoke(t2283, NM(132), SITE(1502), nullptr, uint32_t(0)); });
{ double e_7660 = 0.0;
for (; (e_7660 < (n3_7628 * 4.0)); (e_7660 = (e_7660 + 1.0))) {
{
double a2_7661 = ({ double t2286 = (((e_7660 / 4.0) - (n3_7628 / 2.0)) * 1.9); (t2286 + (0.3 * num(({ const Value t2285[] = {get(q2_7616, NM(78), SITE(1503)), Value(e_7660), Value((num(k_7659) * 90.0))}; call(G.hash_29, undefined, t2285, uint32_t(3)); })))); }); double b_7662 = ({ double t2288 = (equal(w__7658, G.BLACK4_331) ? 0.55 : 0.95); (t2288 + (0.8 * num(({ const Value t2287[] = {get(q2_7616, NM(78), SITE(1504)), Value(e_7660), Value((8.0 + (num(k_7659) * 10.0)))}; call(G.hash_29, undefined, t2287, uint32_t(3)); })))); }); double s2_7663 = ((0.12 + (0.1 * num(({ const Value t2289[] = {Value(e_7660), get(q2_7616, NM(78), SITE(1505))}; call(G.hash_29, undefined, t2289, uint32_t(2)); })))) * num(m3_7622));
(void)({ const Value t2290 = c2_7618; ({ const Value t2291[] = {Value((num(f172(a2_7661, T4_7617, X_7623)) - s2_7663)), Value(({ double t2292 = f171(a2_7661, T4_7617, X_7623, d_7633, m3_7622); (t2292 - (b_7662 * num(m3_7622))); }))}; invoke(t2290, NM(139), SITE(1506), t2291, uint32_t(2)); }); });
(void)({ const Value t2293 = c2_7618; ({ const Value t2294[] = {f172(a2_7661, T4_7617, X_7623), Value((({ double t2295 = f171(a2_7661, T4_7617, X_7623, d_7633, m3_7622); (t2295 - (b_7662 * num(m3_7622))); }) - (s2_7663 * 1.2))), add(f172(a2_7661, T4_7617, X_7623), Value(s2_7663)), Value((({ double t2296 = f171(a2_7661, T4_7617, X_7623, d_7633, m3_7622); (t2296 - (b_7662 * num(m3_7622))); }) + (s2_7663 * 0.1)))}; invoke(t2293, NM(322), SITE(1507), t2294, uint32_t(4)); }); });
}
} }
(void)({ const Value t2303 = ({ const Value t2297[] = {({ const Value t2298[] = {({ const Value t2299 = K_7615; ({ const Value t2300[] = {z_7624, ({ const Value t2301 = L2_7619; ({ const Value t2302[] = {leaf4_7627}; invoke(t2301, NM(229), SITE(1508), t2302, uint32_t(1)); }); })}; invoke(t2299, NM(248), SITE(1509), t2300, uint32_t(2)); }); }), w__7658, Value(0.5)}; call(mixc12_7621, undefined, t2298, uint32_t(3)); }), Value((num(k_7659) * 1.6))}; call(css11_7620, undefined, t2297, uint32_t(2)); }); set(c2_7618, NM(131), t2303, SITE(1510)); t2303; });
(void)({ const double t2304 = Jmax(0.8, (0.05 * num(m3_7622))); set(c2_7618, NM(135), Value(t2304), SITE(1511)); t2304; });
(void)({ const Value t2305 = c2_7618; invoke(t2305, NM(136), SITE(1512), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2306 = d_7633; !truthy(t2306) ? t2306 : Value(pick7_7630); }))) {
{ double e_7664 = 0.0;
for (; (e_7664 < 3.0); (e_7664 = (e_7664 + 1.0))) {
(void)({ const Value t2308 = K_7615; ({ const Value t2309[] = {Value(({ double t2312 = ({ double t2310 = (num(X_7623) - 8.0); (t2310 + (e_7664 * 6.5)); }); (t2312 + (num(({ const Value t2311[] = {Value((4.0 + e_7664))}; call(r_7625, undefined, t2311, uint32_t(1)); })) * 2.0)); })), z_7624, ({ Obj* t2313 = object(4); copyInto(t2313, ({ const Value t2314 = K_7615; ({ const Value t2315[] = {Value(({ double t2316 = (num(get(q2_7616, NM(78), SITE(1513))) * 5.0); (t2316 + e_7664); }))}; invoke(t2314, NM(323), SITE(1514), t2315, uint32_t(1)); }); })); t2313->put(NM(84), TX(48)); t2313->put(NM(85), Value((truthy(double(i32(e_7664) & i32(1.0))) ? 1.0 : (-1.0)))); t2313->put(NM(10), ((e_7664 == 1.0) ? TX(60) : ({ 0.0; undefined; }))); Value{t2313}; })}; invoke(t2308, NM(96), SITE(1515), t2309, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// r 10498
Value f190(double n4_7778, double i_7769) { Globals& G = *now_; 
return ({ const Value t2539[] = {Value(i_7769), Value(n4_7778), Value(71.0)}; call(G.hash_29, undefined, t2539, uint32_t(3)); });
}
// Y 11115
double f203(double b_7898, Value y_7875, Value m3_7876) { 
return (num(y_7875) - (b_7898 * num(m3_7876)));
}
// rise 12734
double f219(double X_8047, double A3_8038, Value g_8005, Value B8_8039, Value sd_8040) { Globals& G = *now_; 
return ({ double t3256 = ({ Value t3252 = ({ const Value t3250[] = {Value(X_8047), Value(A3_8038), add(get(g_8005, NM(81), SITE(2113)), Value(10.0))}; call(G.ease_28, undefined, t3250, uint32_t(3)); }); (num(t3252) * (1.0 - num(({ const Value t3251[] = {Value(X_8047), Value((num(get(g_8005, NM(82), SITE(2114))) - 10.0)), B8_8039}; call(G.ease_28, undefined, t3251, uint32_t(3)); })))); }); (t3256 * ({ double t3255 = (12.0 + (3.4 * num(({ const Value t3253[] = {sd_8040, Value(850.0), Value((X_8047 / 60.0))}; call(G.noise_30, undefined, t3253, uint32_t(3)); })))); (t3255 + (1.1 * num(({ const Value t3254[] = {sd_8040, Value(851.0), Value((X_8047 / 13.0))}; call(G.noise_30, undefined, t3254, uint32_t(3)); })))); })); });
}
// manners 18704
Value f445(Value land_9361) { Globals& G = *now_; 
Value T4_9362 = get(land_9361, NM(555), SITE(4007)); Value D9_9363 = ({ const Value t5881 = ({ Value t5880 = G.PLACES2_613; element(t5880, get(T4_9362, NM(556), SITE(4008))); }); truthy(t5881) ? t5881 : get(G.PLACES2_613, NM(511), SITE(4009)); }); Value out7_9364 = ({ Obj* t5882 = object(2); copyInto(t5882, D9_9363); copyInto(t5882, T4_9362); Value{t5882}; });
for (Walk t5883(listed({TX(293), TX(294), TX(295), TX(296), TX(297), TX(298)})); t5883.next();) { Value k_9365 = t5883.now();
if (truthy(({ const Value t5884 = element(D9_9363, k_9365); !truthy(t5884) ? t5884 : Value(!equal(element(T4_9362, k_9365), null)); }))) {
(void)({ const Value t5886 = ({ Obj* t5885 = object(2); copyInto(t5885, element(D9_9363, k_9365)); copyInto(t5885, element(T4_9362, k_9365)); Value{t5885}; }); put(out7_9364, k_9365, t5886); t5886; });
}
}
if (truthy(({ const Value t5887 = get(out7_9364, NM(557), SITE(4010)); !truthy(t5887) ? t5887 : get(out7_9364, NM(558), SITE(4011)); }))) {
{
Value C3_9366 = get(out7_9364, NM(558), SITE(4012)); Value mix39_9367 = Value(object());
for (Keys t5888(get(out7_9364, NM(557), SITE(4013))); t5888.next();) { Value k_9368 = t5888.now();
{
Value l_9369 = ({ const Value t5889 = element(get(out7_9364, NM(557), SITE(4014)), k_9368); ({ const Value t5890[] = {Value(function(w446, "", 1, {}, 2))}; invoke(t5889, NM(4), SITE(4015), t5890, uint32_t(1)); }); }); Value all6_9370 = ({ const Value t5891 = l_9369; ({ const Value t5892[] = {Value(function(w447, "", 2, {}, 2)), Value(0.0)}; invoke(t5891, NM(473), SITE(4016), t5892, uint32_t(2)); }); }); Value q2_9371 = (equal(k_9368, TX(162)) ? get(C3_9366, NM(390), SITE(4017)) : (equal(k_9368, TX(97)) ? Value((num(get(C3_9366, NM(14), SITE(4018))) * 0.5)) : get(C3_9366, NM(14), SITE(4019))));
(void)({ const Value t5895 = ({ Arr* t5893 = array(2); spread(t5893, l_9369); t5893->push(listed({TX(299), Value(({ double t5894 = (num(all6_9370) * num(q2_9371)); (t5894 / (1.0 - num(q2_9371))); })), Value((equal(k_9368, TX(162)) ? 0.82 : 0.93))})); Value{t5893}; }); put(mix39_9367, k_9368, t5895); t5895; });
}
}
(void)({ const Value t5896 = mix39_9367; set(out7_9364, NM(557), t5896, SITE(4020)); t5896; });
}
}
if (!truthy(get(land_9361, NM(445), SITE(4021)))) {
{
(void)({ const Value t5898 = ({ const Value t5897 = get(T4_9362, NM(559), SITE(4022)); truthy(t5897) ? t5897 : null; }); set(out7_9364, NM(559), t5898, SITE(4023)); t5898; });
(void)({ const Value t5899 = null; set(out7_9364, NM(560), t5899, SITE(4024)); t5899; });
}
}
return out7_9364;
}
// can 22300
Value w502(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value it_9777 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ double t6977 = (num(x_9775) - 0.03); f494(Value(t6977), Value((num(y_9776) - 0.03)), 0.066, 0.13, it_9777, undefined, area5_9770); });
}
// map 22410
Value w528(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3];   
return ({ const Value t7110[] = {listed({listed({Value((num(x_9775) - 0.06)), Value((num(y_9776) - 0.06))}), listed({add(x_9775, Value(0.16)), add(y_9776, Value(0.04))}), listed({add(x_9775, Value(0.18)), add(y_9776, Value(0.3))}), listed({Value((num(x_9775) - 0.06)), add(y_9776, Value(0.2))})}), ({ const Value t7111[] = {TX(356)}; call(tint4_9767, undefined, t7111, uint32_t(1)); })}; call(area5_9770, undefined, t7110, uint32_t(2)); });
}
// pipe 22582
Value w574(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
return ({ Value t7318 = listed({listed({Value((num(x_9775) - 0.13)), add(y_9776, Value(0.05))}), listed({add(x_9775, Value(0.34)), Value((num(y_9776) - 0.12))})}); f495(t7318, 0.032, ({ const Value t7317[] = {TX(409)}; call(tint4_9767, undefined, t7317, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
}
// function 26198
Value w695(const Call& c) { (void)c;     Value u2_10893 = c[0]; 
return Value(equal(get(u2_10893, NM(107), SITE(7240)), TX(622)));
}
// r 26443
Value w697(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_10898 = c.fn->held_()[0];  Value l_10923 = restArgs(c, 0); 
return ({ Arr* t11690 = array(2); t11690->push(seed2_10898); spread(t11690, l_10923); const Value t11690r = call(G.hash2_866, undefined, t11690->a, uint32_t(t11690->n)); keep(t11690); t11690r; });
}
// function 26498
Value w708(const Call& c) { (void)c;      
return Value(array());
}
// text 26834
Value w747(const Call& c) { (void)c; Value self = c.self;  const Value K_11149 = c.fn->held_()[0]; const double m3_11164 = num(c.fn->held_()[1]); const Value c2_11152 = c.fn->held_()[2];  Value t_11196 = c[0]; Value x_11197 = c[1]; Value y_11198 = c[2]; Value h4_11199 = c[3]; Value col_11200 = c[4]; Value t11993 = c[5]; if (t11993.undef()) t11993 = Value(600.0); Value w_11201 = t11993; Value t11994 = c[6]; if (t11994.undef()) t11994 = TX(35); Value al_11202 = t11994; 
(void)({ const Value t11997 = ({ const Value t11995 = K_11149; ({ const Value t11996[] = {Value(Jmax(7.0, (num(h4_11199) * m3_11164))), w_11201}; invoke(t11995, NM(247), SITE(7688), t11996, uint32_t(2)); }); }); set(c2_11152, NM(48), t11997, SITE(7689)); t11997; });
(void)({ const Value t11998 = al_11202; set(c2_11152, NM(52), t11998, SITE(7690)); t11998; });
(void)({ const Value t11999 = col_11200; set(c2_11152, NM(49), t11999, SITE(7691)); t11999; });
(void)({ const Value t12000 = c2_11152; ({ const Value t12001[] = {t_11196, ({ const Value t12002 = self; ({ const Value t12003[] = {x_11197}; invoke(t12002, NM(76), SITE(7692), t12003, uint32_t(1)); }); }), ({ const Value t12004 = self; ({ const Value t12005[] = {y_11198, x_11197}; invoke(t12004, NM(198), SITE(7693), t12005, uint32_t(2)); }); })}; invoke(t12000, NM(53), SITE(7694), t12001, uint32_t(3)); }); });
(void)({ const Value t12006 = TX(35); set(c2_11152, NM(52), t12006, SITE(7695)); t12006; });
return undefined;
}
// function 28079
static Sleeper g831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11598 = c[0]; 
Value a2_11599 = ({ const Value t13183 = S37_11598; ({ const Value t13184[] = {({ const Value t13185 = S37_11598; ({ const Value t13186[] = {TX(16), TX(867), TX(653)}; invoke(t13185, NM(887), SITE(8369), t13186, uint32_t(3)); }); }), ({ const Value t13187 = S37_11598; ({ const Value t13188[] = {TX(35), TX(32)}; invoke(t13187, NM(887), SITE(8370), t13188, uint32_t(2)); }); })}; invoke(t13183, NM(888), SITE(8371), t13184, uint32_t(2)); }); });
(void)({ const double t13189 = 1.0; set(a2_11599, NM(117), Value(t13189), SITE(8372)); t13189; });
(void)({ const Value t13190 = TX(909); set(a2_11599, NM(10), t13190, SITE(8373)); t13190; });
(void)({ const Value t13192 = ({ const Value t13191 = TX(910); set(a2_11599, NM(84), t13191, SITE(8374)); t13191; }); set(a2_11599, NM(433), t13192, SITE(8375)); t13192; });
(void)(co_await Each{({ const Value t13193 = a2_11599; ({ const Value t13194[] = {get(S37_11598, NM(0), SITE(8376)), get(S37_11598, NM(74), SITE(8377)), made(SHAPE(174), {Value(true), Value(0.9)})}; invoke(t13193, NM(886), SITE(8378), t13194, uint32_t(3)); }); })});
Value c2_11600 = ({ const Value t13195 = S37_11598; ({ const Value t13196[] = {TX(911), add(get(S37_11598, NM(0), SITE(8379)), Value(0.8)), get(S37_11598, NM(74), SITE(8380))}; invoke(t13195, NM(895), SITE(8381), t13196, uint32_t(3)); }); });
(void)({ const Value t13197 = ({ 0.0; undefined; }); set(a2_11599, NM(10), t13197, SITE(8382)); t13197; });
(void)({ const double t13198 = 0.0; set(a2_11599, NM(433), Value(t13198), SITE(8383)); t13198; });
{ double i_11601 = 0.0;
for (; (i_11601 < 5.0); (i_11601 = (i_11601 + 1.0))) {
{
(void)(co_await Each{({ const Value t13200 = a2_11599; ({ const Value t13201[] = {TX(166), Value(1.3), made(SHAPE(175), {Value(1.0), TX(795)})}; invoke(t13200, NM(890), SITE(8384), t13201, uint32_t(3)); }); })});
(void)({ const Value t13202 = S37_11598; ({ const Value t13203[] = {TX(912), Value((-20.0)), c2_11600}; invoke(t13202, NM(870), SITE(8385), t13203, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t13204 = a2_11599; ({ const Value t13205[] = {TX(667), Value(1.6)}; invoke(t13204, NM(890), SITE(8386), t13205, uint32_t(2)); }); })});
(void)({ const bool t13206 = true; set(c2_11600, NM(896), Value(t13206), SITE(8387)); t13206; });
(void)(co_await Each{({ const Value t13207 = a2_11599; ({ const Value t13208[] = {Value(6.0)}; invoke(t13207, NM(331), SITE(8388), t13208, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13209 = a2_11599; ({ const Value t13210[] = {TX(743), Value(2.0)}; invoke(t13209, NM(890), SITE(8389), t13210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13211 = a2_11599; invoke(t13211, NM(892), SITE(8390), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28117
Value w835(const Call& c) { (void)c;   const Value S37_11606 = c.fn->held_()[0];  Value a2_11609 = c[0]; Value i_11610 = c[1]; 
return ({ const Value t13274 = a2_11609; ({ const Value t13275[] = {Value(({ Value t13276 = get(S37_11606, NM(0), SITE(8429)); (num(t13276) - (num(i_11610) * 0.9)); })), get(S37_11606, NM(74), SITE(8430)), made(SHAPE(169), {Value(1.7)})}; invoke(t13274, NM(886), SITE(8431), t13275, uint32_t(3)); }); });
}
// function 28312
Value w878(const Call& c) { (void)c;     Value a2_11697 = c[0]; 
return ({ const Value t13718 = a2_11697; ({ const Value t13719[] = {TX(889), Value(2.5)}; invoke(t13718, NM(890), SITE(8724), t13719, uint32_t(2)); }); });
}
// function 28826
Value w964(const Call& c) { (void)c;   const Value S37_11864 = c.fn->held_()[0];  Value d_11871 = c[0]; 
return ({ const Value t14805 = Value(function(w965, "", 0, {d_11871, S37_11864}, 0)); call(t14805, undefined, nullptr, uint32_t(0)); });
}
// function 29410
Value w1053(const Call& c) { (void)c;     Value b_12064 = c[0]; 
return ({ const Value t16175 = b_12064; ({ const Value t16176[] = {TX(712), Value(2.0)}; invoke(t16175, NM(890), SITE(10363), t16176, uint32_t(2)); }); });
}
// function 29651
Value w1084(const Call& c) { (void)c;   const Value S37_12126 = c.fn->held_()[0]; const Value D9_12128 = c.fn->held_()[1];  Value a2_12144 = c[0]; Value i_12145 = c[1]; 
return ({ const Value t16822 = Value(function(w1085, "", 0, {S37_12126, i_12145, a2_12144, D9_12128}, 0)); call(t16822, undefined, nullptr, uint32_t(0)); });
}
// function 29983
static Sleeper g1108(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12201 = c[0]; 
Value v_12202 = (co_await Each{({ const Value t17342 = S37_12201; ({ const Value t17343[] = {made(SHAPE(229), {TX(913), Value((num(({ const Value t17344[] = {S37_12201}; call(G.door_922, undefined, t17344, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t17342, NM(898), SITE(11182), t17343, uint32_t(1)); }); })});
if (!truthy(v_12202)) {
co_return undefined;
}
Value l_12203 = listed({({ const Value t17345 = v_12202; ({ const Value t17346[] = {TX(893)}; invoke(t17345, NM(892), SITE(11183), t17346, uint32_t(1)); }); }), ({ const Value t17347 = v_12202; ({ const Value t17348[] = {TX(893), Value(0.7)}; invoke(t17347, NM(892), SITE(11184), t17348, uint32_t(2)); }); })});
(void)({ const Value t17349 = l_12203; ({ const Value t17350[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t17349, NM(12), SITE(11185), t17350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17351 = S37_12201; ({ const Value t17352[] = {({ const Value t17353 = element(l_12203, 0.0); ({ const Value t17354[] = {add(get(v_12202, NM(330), SITE(11186)), Value(1.0)), get(v_12202, NM(77), SITE(11187)), made(SHAPE(179), {Value(true)})}; invoke(t17353, NM(886), SITE(11188), t17354, uint32_t(3)); }); }), ({ const Value t17355 = element(l_12203, 1.0); ({ const Value t17356[] = {Value((num(get(v_12202, NM(508), SITE(11189))) - 1.0)), get(v_12202, NM(77), SITE(11190)), made(SHAPE(179), {Value(true)})}; invoke(t17355, NM(886), SITE(11191), t17356, uint32_t(3)); }); })}; invoke(t17351, NM(232), SITE(11192), t17352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17357 = S37_12201; ({ const Value t17358[] = {({ const Value t17359 = element(l_12203, 0.0); ({ const Value t17360[] = {TX(941), Value(3.0), made(SHAPE(175), {Value((-1.0)), TX(941)})}; invoke(t17359, NM(890), SITE(11193), t17360, uint32_t(3)); }); }), ({ const Value t17361 = element(l_12203, 1.0); ({ const Value t17362[] = {TX(716), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t17361, NM(890), SITE(11194), t17362, uint32_t(3)); }); })}; invoke(t17357, NM(232), SITE(11195), t17358, uint32_t(2)); }); })});
(void)({ Value t17364 = element(l_12203, 0.0); ({ const Value t17363 = ({ 0.0; undefined; }); set(t17364, NM(10), t17363, SITE(11196)); t17363; }); });
Value s2_12204 = ({ const Value t17365 = S37_12201; ({ const Value t17366[] = {TX(893), TX(32)}; invoke(t17365, NM(888), SITE(11197), t17366, uint32_t(2)); }); });
(void)({ const Value t17367 = TX(1131); set(s2_12204, NM(10), t17367, SITE(11198)); t17367; });
(void)(co_await Each{({ const Value t17368 = s2_12204; ({ const Value t17369[] = {add(get(v_12202, NM(330), SITE(11199)), Value(2.0)), get(v_12202, NM(77), SITE(11200))}; invoke(t17368, NM(886), SITE(11201), t17369, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17370 = S37_12201; ({ const Value t17371[] = {({ const Value t17372 = element(l_12203, 0.0); ({ const Value t17373[] = {TX(1092), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17372, NM(890), SITE(11202), t17373, uint32_t(3)); }); }), ({ const Value t17374 = s2_12204; ({ const Value t17375[] = {TX(1092), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t17374, NM(890), SITE(11203), t17375, uint32_t(3)); }); })}; invoke(t17370, NM(232), SITE(11204), t17371, uint32_t(2)); }); })});
(void)({ const Value t17376 = TX(1131); set(s2_12204, NM(10), t17376, SITE(11205)); t17376; });
(void)({ const Value t17377 = S37_12201; ({ const Value t17378[] = {({ const Value t17379 = s2_12204; ({ const Value t17380[] = {Value(1.0), made(SHAPE(169), {Value(2.0)})}; invoke(t17379, NM(892), SITE(11206), t17380, uint32_t(2)); }); })}; invoke(t17377, NM(283), SITE(11207), t17378, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17381 = S37_12201; ({ const Value t17382[] = {({ const Value t17383 = v_12202; ({ const Value t17384[] = {element(l_12203, 0.0)}; invoke(t17383, NM(899), SITE(11208), t17384, uint32_t(1)); }); }), ({ const Value t17385 = v_12202; ({ const Value t17386[] = {element(l_12203, 1.0), Value(0.6)}; invoke(t17385, NM(899), SITE(11209), t17386, uint32_t(2)); }); })}; invoke(t17381, NM(232), SITE(11210), t17382, uint32_t(2)); }); })});
(void)({ const Value t17387 = v_12202; invoke(t17387, NM(900), SITE(11211), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17388 = S37_12201; ({ const Value t17389[] = {Value(0.8)}; invoke(t17388, NM(822), SITE(11212), t17389, uint32_t(1)); }); })});
(void)({ const Value t17390 = v_12202; invoke(t17390, NM(922), SITE(11213), nullptr, uint32_t(0)); });
Value c2_12205 = (co_await Each{({ const Value t17391[] = {S37_12201, Value((num(({ const Value t17392[] = {S37_12201}; call(G.door_922, undefined, t17392, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_5353, undefined, t17391, uint32_t(3)); })});
if (truthy(c2_12205)) {
{
Value p_12207 = ({ const Value t17393 = c2_12205; ({ const Value t17394[] = {({ const Value t17395 = S37_12201; invoke(t17395, NM(920), SITE(11214), nullptr, uint32_t(0)); })}; invoke(t17393, NM(892), SITE(11215), t17394, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17396 = p_12207; ({ const Value t17397[] = {add(get(c2_12205, NM(330), SITE(11216)), Value(1.2)), get(c2_12205, NM(77), SITE(11217))}; invoke(t17396, NM(886), SITE(11218), t17397, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17398 = p_12207; ({ const Value t17399[] = {TX(941), Value(3.0), made(SHAPE(92), {TX(941)})}; invoke(t17398, NM(890), SITE(11219), t17399, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17400 = p_12207; ({ const Value t17401[] = {TX(773), Value(2.0)}; invoke(t17400, NM(890), SITE(11220), t17401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17402 = p_12207; ({ const Value t17403[] = {Value(9.0)}; invoke(t17402, NM(331), SITE(11221), t17403, uint32_t(1)); }); })});
(void)({ const Value t17404 = TX(606); set(p_12207, NM(10), t17404, SITE(11222)); t17404; });
(void)(co_await Each{({ const Value t17405 = p_12207; ({ const Value t17406[] = {TX(655), Value(7.0), made(SHAPE(92), {TX(606)})}; invoke(t17405, NM(890), SITE(11223), t17406, uint32_t(3)); }); })});
(void)({ const Value t17407 = ({ 0.0; undefined; }); set(p_12207, NM(10), t17407, SITE(11224)); t17407; });
(void)(co_await Each{({ const Value t17408 = c2_12205; ({ const Value t17409[] = {p_12207}; invoke(t17408, NM(899), SITE(11225), t17409, uint32_t(1)); }); })});
(void)({ const Value t17410 = c2_12205; invoke(t17410, NM(900), SITE(11226), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17411 = S37_12201; ({ const Value t17412[] = {Value(1.4)}; invoke(t17411, NM(822), SITE(11227), t17412, uint32_t(1)); }); })});
(void)({ const Value t17413 = c2_12205; invoke(t17413, NM(901), SITE(11228), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1108(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1108(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30241
Value w1141(const Call& c) { (void)c;     Value a2_12262 = c[0]; 
return ({ const Value t17937 = a2_12262; ({ const Value t17938[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17937, NM(892), SITE(11632), t17938, uint32_t(2)); }); });
}
// function 30296
static Sleeper g1147(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12264 = c.fn->held_()[0]; const Value i_12276 = c.fn->held_()[1]; const Value m3_12275 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18005 = S37_12264; ({ const Value t18006[] = {Value((num(i_12276) * 0.15))}; invoke(t18005, NM(822), SITE(11679), t18006, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18007 = m3_12275; ({ const Value t18008[] = {add(element(get(S37_12264, NM(288), SITE(11680)), 1.0), Value(3.0)), get(m3_12275, NM(74), SITE(11681)), made(SHAPE(169), {Value(4.4)})}; invoke(t18007, NM(886), SITE(11682), t18008, uint32_t(3)); }); })});
(void)({ const bool t18009 = true; set(m3_12275, NM(896), Value(t18009), SITE(11683)); t18009; });
co_return undefined;
}
Value w1147(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1147(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30393
Value w1163(const Call& c) { (void)c;   const Value S37_12302 = c.fn->held_()[0];  Value a2_12306 = c[0]; Value i_12307 = c[1]; 
return ({ const Value t18232 = a2_12306; ({ const Value t18233[] = {Value(({ double t18234 = (num(get(S37_12302, NM(0), SITE(11826))) - 1.2); (t18234 + (num(i_12307) * 1.2)); })), get(S37_12302, NM(74), SITE(11827)), made(SHAPE(169), {Value(0.8)})}; invoke(t18232, NM(886), SITE(11828), t18233, uint32_t(3)); }); });
}
// function 31083
static Sleeper g1240(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12521 = c.fn->held_()[0]; const Value g_12525 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19620 = S37_12521; ({ const Value t19621[] = {Value(1.5)}; invoke(t19620, NM(822), SITE(12707), t19621, uint32_t(1)); }); })});
(void)({ const double t19622 = (-num(get(g_12525, NM(85), SITE(12708)))); set(g_12525, NM(85), Value(t19622), SITE(12709)); t19622; });
(void)({ const double t19623 = 1.0; set(g_12525, NM(351), Value(t19623), SITE(12710)); t19623; });
(void)(co_await Each{({ const Value t19624 = S37_12521; ({ const Value t19625[] = {Value(2.0)}; invoke(t19624, NM(822), SITE(12711), t19625, uint32_t(1)); }); })});
(void)({ const Value t19626 = ({ 0.0; undefined; }); set(g_12525, NM(351), t19626, SITE(12712)); t19626; });
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31476
Value w1287(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12674 = c[0]; 
return ({ const Value t20506 = a2_12674; ({ const Value t20507[] = {Value((-1.0)), G.slow_932}; invoke(t20506, NM(892), SITE(13253), t20507, uint32_t(2)); }); });
}
// pee 31595
static Sleeper g1298(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12706 = c[0]; Value d_12707 = c[1]; Value t20726 = c[2]; if (t20726.undef()) t20726 = ({ const Value t20727 = S37_12706; ({ const Value t20728[] = {Value(0.4)}; invoke(t20727, NM(571), SITE(13394), t20728, uint32_t(1)); }); }); Value girl_12708 = t20726; 
(void)({ const bool t20729 = true; set(d_12707, NM(891), Value(t20729), SITE(13395)); t20729; });
if (truthy(girl_12708)) {
(void)({ const double t20730 = 0.8; set(d_12707, NM(728), Value(t20730), SITE(13396)); t20730; });
} else {
(void)({ const bool t20731 = true; set(d_12707, NM(939), Value(t20731), SITE(13397)); t20731; });
}
(void)({ const Value t20732 = S37_12706; ({ const Value t20733[] = {TX(1187), Value((-30.0)), d_12707, Value(0.4)}; invoke(t20732, NM(870), SITE(13398), t20733, uint32_t(4)); }); });
Value secs_12709 = ({ const Value t20734 = S37_12706; ({ const Value t20735[] = {Value(2.2), Value(5.0)}; invoke(t20734, NM(86), SITE(13399), t20735, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20736 = S37_12706; ({ const Value t20737[] = {Value((num(secs_12709) * 0.4))}; invoke(t20736, NM(822), SITE(13400), t20737, uint32_t(1)); }); })});
(void)({ const Value t20738 = S37_12706; ({ const Value t20739[] = {TX(976), Value(({ Value t20740 = get(d_12707, NM(0), SITE(13401)); (num(t20740) - (num(get(d_12707, NM(85), SITE(13402))) * 0.3)); })), add(get(d_12707, NM(74), SITE(13403)), Value(0.05)), Value(90.0), made(SHAPE(184), {({ const Value t20741 = S37_12706; ({ const Value t20742[] = {Value(0.18), Value(0.4)}; invoke(t20741, NM(86), SITE(13404), t20742, uint32_t(2)); }); })})}; invoke(t20738, NM(901), SITE(13405), t20739, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20743 = S37_12706; ({ const Value t20744[] = {Value((num(secs_12709) * 0.6))}; invoke(t20743, NM(822), SITE(13406), t20744, uint32_t(1)); }); })});
(void)({ const double t20745 = 0.0; set(d_12707, NM(728), Value(t20745), SITE(13407)); t20745; });
(void)({ const bool t20746 = false; set(d_12707, NM(939), Value(t20746), SITE(13408)); t20746; });
(void)({ const bool t20747 = false; set(d_12707, NM(891), Value(t20747), SITE(13409)); t20747; });
co_return undefined;
}
Value w1298(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1298(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// round2 33400
Value f1392(Value x02_12999, Value z0_13000, Value pts3_13001) { Globals& G = *now_; 
{
Value last3_13006 = ({ Value t22307 = pts3_13001; element(t22307, (num(lengthOf(pts3_13001, SITE(14439))) - 1.0)); }); Value t0_13008 = f1393(x02_12999, z0_13000); Value t1_13009 = ({ Value t22308 = element(last3_13006, 0.0); f1393(t22308, element(last3_13006, 1.0)); });
if (((!equal(t0_13008, ({ 0.0; undefined; })) || !equal(t1_13009, ({ 0.0; undefined; }))) && !(equal(t0_13008, t1_13009) && less(({ const Value t22309[] = {Value((num(element(last3_13006, 0.0)) - num(x02_12999))), Value((num(element(last3_13006, 1.0)) - num(z0_13000)))}; call(G.hypot4_958, undefined, t22309, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_13001 = ({ const Value t22310 = pts3_13001; invoke(t22310, NM(187), SITE(14440), nullptr, uint32_t(0)); }));
if (!equal(t1_13009, ({ 0.0; undefined; }))) {
(void)({ const Value t22311 = pts3_13001; ({ Arr* t22312 = array(3); t22312->push(Value((-1.0))); t22312->push(Value(0.0)); spread(t22312, ({ Value t22313 = element(last3_13006, 0.0); f1395(t1_13009, t22313, element(last3_13006, 1.0)); })); const Value t22312r = invoke(t22311, NM(284), SITE(14441), t22312->a, uint32_t(t22312->n)); keep(t22312); t22312r; }); });
}
if (!equal(t0_13008, ({ 0.0; undefined; }))) {
(void)({ const Value t22314 = pts3_13001; ({ Arr* t22315 = array(1); spread(t22315, ({ const Value t22316 = f1395(t0_13008, x02_12999, z0_13000); invoke(t22316, NM(177), SITE(14442), nullptr, uint32_t(0)); })); const Value t22315r = invoke(t22314, NM(942), SITE(14443), t22315->a, uint32_t(t22315->n)); keep(t22315); t22315r; }); });
}
}
}
}
{
Value l_13017 = Value(array());
Box* x2_13018 = box(x02_12999); Value z2_13019 = z0_13000;
for (Walk t22317(pts3_13001); t22317.next();) { const Value t22318 = listOf(t22317.now()); Value X_13020 = element(t22318, 0.0); Value Z5_13021 = element(t22318, 1.0); Value o_13022 = tail(t22318, 2);
{
if (((((less(({ const Value t22319[] = {z2_13019, Z5_13021}; call(G.min7_956, undefined, t22319, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t22320[] = {z2_13019, Z5_13021}; call(G.max7_957, undefined, t22320, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t22321[] = {Value((num(X_13020) - num(x2_13018->v)))}; call(G.abs6_955, undefined, t22321, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t22322[] = {x2_13018->v, X_13020}; call(G.min7_956, undefined, t22322, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t22323[] = {x2_13018->v, X_13020}; call(G.max7_957, undefined, t22323, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_13023 = ({ const Value t22324 = G.GAPS_964; ({ const Value t22325[] = {Value(function(w1396, "", 2, {Value(reinterpret_cast<uint64_t>(x2_13018), 0), X_13020}, 2))}; invoke(t22324, NM(473), SITE(14444), t22325, uint32_t(1)); }); });
(void)({ const Value t22326 = l_13017; ({ const Value t22327[] = {listed({g_13023, z2_13019}), listed({g_13023, Z5_13021})}; invoke(t22326, NM(5), SITE(14445), t22327, uint32_t(2)); }); });
}
}
(void)({ const Value t22328 = l_13017; ({ const Value t22329[] = {({ Arr* t22330 = array(3); t22330->push(X_13020); t22330->push(Z5_13021); spread(t22330, o_13022); Value{t22330}; })}; invoke(t22328, NM(5), SITE(14446), t22329, uint32_t(1)); }); });
(void)(x2_13018->v = X_13020);
(void)(z2_13019 = Z5_13021);
}
}
(void)(pts3_13001 = l_13017);
}
Value out7_13002 = Value(array());
Box* x_13004 = box(x02_12999); Box* z_13005 = box(z0_13000);
for (Walk t22331(pts3_13001); t22331.next();) { Value p_13027 = t22331.now();
{
const Value t22332 = listOf(p_13027); Value X_13028 = element(t22332, 0.0); Value Z5_13029 = element(t22332, 1.0); Value lo_13030 = ({ const Value t22333[] = {x_13004->v, X_13028}; call(G.min7_956, undefined, t22333, uint32_t(2)); }); Value hi_13031 = ({ const Value t22334[] = {x_13004->v, X_13028}; call(G.max7_957, undefined, t22334, uint32_t(2)); });
if ((((less(z_13005->v, Value(24.75), 1) || less(Z5_13029, Value(24.75), 1)) && less(hi_13031, add(get(G.H_965, NM(100), SITE(14447)), Value(0.1)), 1)) && less(lo_13030, Value((num(get(G.H_965, NM(169), SITE(14448))) - 0.1)), 0))) {
{

if (less(({ const Value t22335[] = {f1398(get(G.H_965, NM(100), SITE(14449)), X_13028, x_13004, z_13005, Z5_13029), f1398(get(G.H_965, NM(169), SITE(14450)), X_13028, x_13004, z_13005, Z5_13029), ((({ Value t22336 = x_13004->v; less(t22336, get(G.H_965, NM(100), SITE(14451)), 1); }) && ({ Value t22337 = x_13004->v; less(t22337, get(G.H_965, NM(169), SITE(14452)), 0); })) ? z_13005->v : Value(0.0)), ((less(X_13028, get(G.H_965, NM(100), SITE(14453)), 1) && less(X_13028, get(G.H_965, NM(169), SITE(14454)), 0)) ? Z5_13029 : Value(0.0))}; call(G.max7_957, undefined, t22335, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_13034 = f1397(x_13004->v); Value q2_13035 = f1397(X_13028);
if ((less(z_13005->v, Value(24.75), 1) && (!equal(p2_13034, q2_13035) || (({ Value t22338 = x_13004->v; less(t22338, get(G.H_965, NM(100), SITE(14455)), 1); }) && ({ Value t22339 = x_13004->v; less(t22339, get(G.H_965, NM(169), SITE(14456)), 0); }))))) {
(void)({ const Value t22340 = out7_13002; ({ const Value t22341[] = {listed({p2_13034, get(G.H_965, NM(74), SITE(14457))})}; invoke(t22340, NM(5), SITE(14458), t22341, uint32_t(1)); }); });
}
if ((less(Z5_13029, Value(24.75), 1) && (!equal(p2_13034, q2_13035) || (less(z_13005->v, Value(24.75), 2) && (({ Value t22342 = x_13004->v; less(t22342, get(G.H_965, NM(100), SITE(14459)), 1); }) && ({ Value t22343 = x_13004->v; less(t22343, get(G.H_965, NM(169), SITE(14460)), 0); })))))) {
(void)({ const Value t22344 = out7_13002; ({ const Value t22345[] = {listed({q2_13035, get(G.H_965, NM(74), SITE(14461))})}; invoke(t22344, NM(5), SITE(14462), t22345, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t22346 = out7_13002; ({ const Value t22347[] = {p_13027}; invoke(t22346, NM(5), SITE(14463), t22347, uint32_t(1)); }); });
(void)(x_13004->v = X_13028);
(void)(z_13005->v = Z5_13029);
}
}
return out7_13002;
}
// function 37596
Value w1469(const Call& c) { (void)c;     Value f3_13625 = c[0]; 
return Value(equal(get(f3_13625, NM(9), SITE(15631)), TX(1337)));
}
// function 41402
Value w1574(const Call& c) { (void)c;   const Value p_14288 = c.fn->held_()[0]; const Value tone3_14298 = c.fn->held_()[1]; const Value ctx_14280 = c.fn->held_()[2];  Value c2_14402 = c[0]; Value n3_14403 = c[1]; 
return ({ const Value t25477 = element(p_14288, add(TX(160), n3_14403)); !truthy(t25477) ? t25477 : ({ ({ const Value t25473 = ({ const Value t25472[] = {c2_14402}; call(tone3_14298, undefined, t25472, uint32_t(1)); }); set(ctx_14280, NM(131), t25473, SITE(16834)); t25473; }); ({ const double t25474 = 1.5; set(ctx_14280, NM(135), Value(t25474), SITE(16835)); t25474; }); (({ const Value t25475 = ctx_14280; ({ const Value t25476[] = {element(p_14288, add(TX(160), n3_14403))}; invoke(t25475, NM(136), SITE(16836), t25476, uint32_t(1)); }); })); }); });
}
// function 42646
Value w1636(const Call& c) { (void)c;   const double w_14785 = num(c.fn->held_()[0]); const Value c2_14689 = c.fn->held_()[1]; const Value PX_14693 = c.fn->held_()[2]; const Value z_14699 = c.fn->held_()[3]; const Value m3_14700 = c.fn->held_()[4]; const Value PY_14694 = c.fn->held_()[5]; const Value world_14695 = c.fn->held_()[6];  const Value t26887 = listOf(c[0]); Value x_14789 = element(t26887, 0.0); Value v_14790 = element(t26887, 1.0); Value e_14791 = c[1]; 
Value g_14792 = f1629(Value((num(x_14789) - ((w_14785 * num(e_14791)) / 4.0))), v_14790, PX_14693, z_14699, m3_14700, PY_14694, world_14695);
(void)({ const Value t26888 = c2_14689; const Value t26889 = element(t26888, (truthy(e_14791) ? TX(87) : TX(88))); ({ const Value t26890[] = {element(g_14792, 0.0), element(g_14792, 1.0)}; call(t26889, t26888, t26890, uint32_t(2)); }); });
return undefined;
}
// arrows 44025
Value f1753(Value K_15467, Value R3_15468, Value col_15469, Value at11_15470) { Globals& G = *now_; 
const Value t27794 = K_15467; needObject(t27794); Value c2_15471 = get(t27794, NM(99), SITE(18400)); Value PX_15472 = get(t27794, NM(260), SITE(18401)); Value PY_15473 = get(t27794, NM(261), SITE(18402)); Value world_15474 = get(t27794, NM(90), SITE(18403)); Value css11_15475 = get(t27794, NM(188), SITE(18404)); Value smear_15476 = get(t27794, NM(343), SITE(18405)); Value H5_15477 = get(world_15474, NM(338), SITE(18406));
if (less(smear_15476, Value(6.0), 1)) {
return undefined;
}
for (Walk t27795(({ const Value t27796 = world_15474; ({ const Value t27797[] = {Value((num(get(R3_15468, NM(88), SITE(18407))) - 200.0)), add(get(R3_15468, NM(89), SITE(18408)), Value(60.0))}; invoke(t27796, NM(378), SITE(18409), t27797, uint32_t(2)); }); })); t27795.next();) { Value e_15478 = t27795.now();
{
if ((less(get(e_15478, NM(85), SITE(18410)), Value(0.0), 0) || !({ Value t27798 = get(e_15478, NM(479), SITE(18411)); less(t27798, get(e_15478, NM(127), SITE(18412)), 0); }))) {
continue;
}
for (Walk t27799(listed({Value(150.0), Value(100.0), Value(55.0)})); t27799.next();) { Value d_15479 = t27799.now();
{
double X_15480 = (num(get(e_15478, NM(81), SITE(18413))) - num(d_15479));
if (((X_15480 < (num(get(R3_15468, NM(88), SITE(18414))) - 8.0)) || less(Value(X_15480), add(get(R3_15468, NM(89), SITE(18415)), Value(2.0)), 1))) {
continue;
}
double z_15481 = ({ double t27801 = G.OURS_33; (t27801 + ({ double t27800 = G.LANE_32; (t27800 * (num(get(e_15478, NM(127), SITE(18416))) - 1.0)); })); }); Value p_15482 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at11_15470; undefined; });
(void)({ const Value t27802 = c2_15471; invoke(t27802, NM(132), SITE(18417), nullptr, uint32_t(0)); });
(void)({ const Value t27803 = p_15482; ({ const Value t27804[] = {Value(function(w1754, "", 2, {c2_15471, PX_15472, Value(X_15480), Value(z_15481), PY_15473, H5_15477}, 2))}; invoke(t27803, NM(12), SITE(18418), t27804, uint32_t(1)); }); });
(void)({ const Value t27805 = c2_15471; invoke(t27805, NM(137), SITE(18419), nullptr, uint32_t(0)); });
(void)({ const Value t27807 = ({ const Value t27806[] = {col_15469, Value((0.8 / (1.0 + (num(smear_15476) * 0.4))))}; call(css11_15475, undefined, t27806, uint32_t(2)); }); set(c2_15471, NM(49), t27807, SITE(18420)); t27807; });
(void)({ const Value t27808 = c2_15471; invoke(t27808, NM(134), SITE(18421), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// heaps 44253
Value w1766(const Call& c) { Globals& G = *now_; (void)c;     Value W6_15608 = c[0]; Value o_15609 = c[1]; Value seed2_15610 = c[2]; Value ph_15611 = c[3]; const Value t28046 = c[4]; needObject(t28046); Value t28047 = get(t28046, NM(161), SITE(18575)); if (t28047.undef()) t28047 = Value(0.06); Value foot7_15612 = t28047; Value t28048 = get(t28046, NM(605), SITE(18576)); if (t28048.undef()) t28048 = Value(1.0); Value flat9_15613 = t28048; Value t28049 = get(t28046, NM(19), SITE(18577)); if (t28049.undef()) t28049 = Value(0.5); Value rough_15614 = t28049; Value t28050 = get(t28046, NM(59), SITE(18578)); if (t28050.undef()) t28050 = Value(0.3); Value soft9_15615 = t28050; Value t28051 = get(t28046, NM(801), SITE(18579)); if (t28051.undef()) t28051 = Value(2.2); Value fine_15616 = t28051; Value t28052 = get(t28046, NM(1135), SITE(18580)); if (t28052.undef()) t28052 = Value(0.1); Value wisp_15617 = t28052; Value t28053 = get(t28046, NM(179), SITE(18581)); if (t28053.undef()) t28053 = Value(0.55); Value dark4_15618 = t28053; Value t28054 = get(t28046, NM(401), SITE(18582)); if (t28054.undef()) t28054 = Value(1.0); Value high4_15619 = t28054; Value t28055 = get(t28046, NM(1136), SITE(18583)); if (t28055.undef()) t28055 = Value(0.3); Value melt_15620 = t28055; Value t28056 = get(t28046, NM(1137), SITE(18584)); if (t28056.undef()) t28056 = Value(0.1); Value fray_15621 = t28056; Value t28057 = get(t28046, NM(1051), SITE(18585)); if (t28057.undef()) t28057 = Value(1.0); Value bump3_15622 = t28057; Value t28058 = get(t28046, NM(1138), SITE(18586)); if (t28058.undef()) t28058 = Value(0.05); Value knit_15623 = t28058; 
Value ox_15624 = ({ const Value t28059[] = {seed2_15610, Value(1.0)}; call(G.hash_29, undefined, t28059, uint32_t(2)); }); Value oy_15625 = ({ Value t28061 = ({ const Value t28060[] = {seed2_15610, Value(2.0)}; call(G.hash_29, undefined, t28060, uint32_t(2)); }); add(t28061, Value((num(ph_15611) * 0.012))); }); Value near11_15626 = Value(array());
Box* row7_15627 = box(Value((-1.0)));
return Value(function(w1767, "", 2, {Value(reinterpret_cast<uint64_t>(row7_15627), 0), near11_15626, o_15609, flat9_15613, ox_15624, oy_15625, knit_15623, melt_15620, foot7_15612, fine_15616, rough_15614, wisp_15617, fray_15621, soft9_15615, bump3_15622, dark4_15618, high4_15619}, 2));
}
// family 45318
Value f1787(Value seed2_16188, Value r_16189, double i_16190, Value W6_16191) { Globals& G = *now_; 
Value key7_16192 = glue({seed2_16188, TX(102), get(r_16189, NM(1192), SITE(18927)), TX(102), Value(i_16190)});
Value l_16193 = ({ const Value t29107 = G.FAM_1246; ({ const Value t29108[] = {key7_16192}; invoke(t29107, NM(147), SITE(18928), t29108, uint32_t(1)); }); });
if (truthy(l_16193)) {
return l_16193;
}
if (less(get(G.FAM_1246, NM(148), SITE(18929)), Value(300.0), 1)) {
(void)({ const Value t29109 = G.FAM_1246; invoke(t29109, NM(149), SITE(18930), nullptr, uint32_t(0)); });
}
Box* n3_16194 = box(Value(0.0));

(void)(l_16193 = Value(array()));
bool cb_16197 = equal(get(r_16189, NM(9), SITE(18931)), TX(1587)); double R3_16198 = (cb_16197 ? (num(W6_16191) * 0.5) : (num(W6_16191) * 0.5));
if (cb_16197) {
{ double e_16203 = 0.0; double m3_16204 = (1.0 + double(i32(f1788(0.0, 2.4, seed2_16188, r_16189, i_16190, n3_16194)) | i32(0.0)));
for (; (e_16203 < m3_16204); (e_16203 = (e_16203 + 1.0))) {
{
double w_16205 = ({ double t29111 = f1788(4600.0, 8200.0, seed2_16188, r_16189, i_16190, n3_16194); (t29111 * (1.0 - (0.22 * e_16203))); });
(void)({ const Value t29112 = l_16193; ({ const Value t29113[] = {listed({TX(1593), Value(({ double t29115 = (num(W6_16191) * 0.1); (t29115 + (R3_16198 * ({ double t29114 = (0.55 + (0.38 * e_16203)); (t29114 + f1788((-0.06), 0.1, seed2_16188, r_16189, i_16190, n3_16194)); }))); })), Value(f1788((-3000.0), 4000.0, seed2_16188, r_16189, i_16190, n3_16194)), Value(w_16205), Value(({ double t29116 = f1788(0.62, 1.0, seed2_16188, r_16189, i_16190, n3_16194); (t29116 * (1.0 - (0.16 * e_16203))); })), Value(f1788(850.0, 1000.0, seed2_16188, r_16189, i_16190, n3_16194)), Value(0.9)})}; invoke(t29112, NM(5), SITE(18932), t29113, uint32_t(1)); }); });
}
} }
} else {
{ double e_16206 = 0.0; double m3_16207 = double(i32(f1788(0.0, 2.6, seed2_16188, r_16189, i_16190, n3_16194)) | i32(0.0));
for (; (e_16206 < m3_16207); (e_16206 = (e_16206 + 1.0))) {
(void)({ const Value t29118 = l_16193; ({ const Value t29119[] = {listed({TX(1597), Value(({ double t29120 = (((f1788(0.0, 1.0, seed2_16188, r_16189, i_16190, n3_16194) < 0.66) ? 1.0 : (-1.0)) * R3_16198); (t29120 * f1788(0.9, 2.1, seed2_16188, r_16189, i_16190, n3_16194)); })), Value(f1788((-2500.0), 4000.0, seed2_16188, r_16189, i_16190, n3_16194)), Value(f1789(1800.0, 4200.0, seed2_16188, r_16189, i_16190, n3_16194)), Value(f1788(0.36, 0.5, seed2_16188, r_16189, i_16190, n3_16194)), Value(f1788(980.0, 1080.0, seed2_16188, r_16189, i_16190, n3_16194)), Value(0.86)})}; invoke(t29118, NM(5), SITE(18933), t29119, uint32_t(1)); }); });
} }
}
{ double e_16208 = 0.0; double m3_16209 = Jround((cb_16197 ? f1788(5.0, 11.0, seed2_16188, r_16189, i_16190, n3_16194) : f1788(3.0, 7.0, seed2_16188, r_16189, i_16190, n3_16194)));
for (; (e_16208 < m3_16209); (e_16208 = (e_16208 + 1.0))) {
{
double side7_16210 = ((f1788(0.0, 1.0, seed2_16188, r_16189, i_16190, n3_16194) < 0.58) ? 1.0 : (-1.0)); double w_16211 = f1789((cb_16197 ? 900.0 : 480.0), (cb_16197 ? 5200.0 : 2600.0), seed2_16188, r_16189, i_16190, n3_16194);
(void)({ const Value t29122 = l_16193; ({ const Value t29123[] = {listed({TX(1598), Value(({ double t29124 = (cb_16197 ? (num(W6_16191) * 0.1) : 0.0); (t29124 + ((side7_16210 * R3_16198) * f1788((cb_16197 ? 0.5 : 0.8), (cb_16197 ? 1.9 : 3.0), seed2_16188, r_16189, i_16190, n3_16194))); })), Value(f1788((-5000.0), 5000.0, seed2_16188, r_16189, i_16190, n3_16194)), Value(w_16211), Value(f1788(0.26, 0.42, seed2_16188, r_16189, i_16190, n3_16194)), Value(f1788(980.0, 1150.0, seed2_16188, r_16189, i_16190, n3_16194)), Value(f1788(0.5, 0.85, seed2_16188, r_16189, i_16190, n3_16194))})}; invoke(t29122, NM(5), SITE(18934), t29123, uint32_t(1)); }); });
}
} }
(void)({ const Value t29125 = G.FAM_1246; ({ const Value t29126[] = {key7_16192, l_16193}; invoke(t29125, NM(150), SITE(18935), t29126, uint32_t(2)); }); });
return l_16193;
}
// function 51287
Value w1939(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17904 = c.fn->held_()[0]; const Value name_17905 = c.fn->held_()[1]; Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17930 = c[0]; 
Value T5_17931 = element(l_17904, add(i_17930, Value(3.0))); double w2_17932 = Jmax(0.6, (num(T5_17931) * 0.024));
if (truthy(({ const bool t33446 = less(T5_17931, Value(13.0), 0); t33446 ? Value(t33446) : ({ const Value t33445 = ({ const bool t33444 = !truthy(get(element(l_17904, i_17930), NM(185), SITE(21648))); !t33444 ? Value(t33444) : element(G.STEM_1403, name_17905); }); !truthy(t33445) ? t33445 : Value(!equal(name_17905, TX(91))); }); }))) {
return undefined;
}
Value up6_17933 = (equal(name_17905, TX(91)) ? Value(0.64) : ({ const Value t33447[] = {element(l_17904, i_17930)}; call(G.topOf_1413, undefined, t33447, uint32_t(1)); })); double h5_17934 = ((w2_17932 / 2.0) / num(T5_17931));
if (truthy(WX_17172->v)) {
(void)(G.BEND_1423 = ({ const Value t33448 = WX_17172->v; ({ const Value t33449[] = {element(l_17904, add(i_17930, Value(1.0))), element(l_17904, add(i_17930, Value(4.0))), name_17905}; invoke(t33448, NM(411), SITE(21649), t33449, uint32_t(3)); }); }));
}
(void)({ const Value t33450[] = {c2_17118->v, ({ const Value t33451 = get(element(l_17904, i_17930), NM(185), SITE(21650)); truthy(t33451) ? t33451 : listed({listed({Value((-h5_17934)), Value(0.0)}), listed({Value((-h5_17934)), up6_17933}), listed({Value(h5_17934), up6_17933}), listed({Value(h5_17934), Value(0.0)})}); }), element(l_17904, add(i_17930, Value(1.0))), element(l_17904, add(i_17930, Value(2.0))), T5_17931}; call(G.poly_1424, undefined, t33450, uint32_t(5)); });
return undefined;
}
// function 51394
Value w1951(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33549 = c2_17118->v; invoke(t33549, NM(134), SITE(21702), nullptr, uint32_t(0)); });
}
// winter3 51403
Value f1956(Value l_18012, Value name_18013, Value z_18014, double blur3_18015, Box* tone3_17211, Box* L2_17171, Box* c2_17118, Box* WX_17172, Box* frost_17201, Box* ground4_17204, Box* snowy7_17200, Box* white2_17165, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
Value list4_18016 = ({ Value t33550 = G.SHAPES2_1415; element(t33550, (equal(name_18013, TX(1628)) ? TX(83) : (equal(name_18013, TX(1629)) ? TX(529) : TX(1569)))); }); Value wood4_18017 = ({ const Value t33551[] = {f2114(z_18014, ({ const Value t33552 = L2_17171->v; ({ const Value t33553[] = {(equal(name_18013, TX(1629)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t33552, NM(229), SITE(21707), t33553, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(21708)), Value((0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21709))))))}; call(G.mixc_1313, undefined, t33551, uint32_t(3)); }); double soft9_18018 = (1.0 / (1.0 + (blur3_18015 / 10.0)));
for (Walk t33554(listed({Value(0.0), Value(1.0)})); t33554.next();) { Value pass2_18019 = t33554.now();
{
(void)({ const Value t33555 = c2_17118->v; invoke(t33555, NM(132), SITE(21710), nullptr, uint32_t(0)); });
double W6_18020 = 0.0;
{ double i_18021 = 0.0;
for (; ({ double t33557 = i_18021; less(Value(t33557), lengthOf(l_18012, SITE(21711)), 0); }); (void)(i_18021 = (i_18021 + 5.0))) {
{
Value X_18022 = element(l_18012, (i_18021 + 1.0)); Value Y2_18023 = element(l_18012, (i_18021 + 2.0)); Value T5_18024 = element(l_18012, (i_18021 + 3.0)); Value q2_18025 = element(list4_18016, ({ Value t33560 = ({ double t33559 = ({ Value t33558 = element(l_18012, (i_18021 + 4.0)); Jmod(num(t33558), num(lengthOf(list4_18016, SITE(21712)))); }); add(Value(t33559), lengthOf(list4_18016, SITE(21713))); }); Jmod(num(t33560), num(lengthOf(list4_18016, SITE(21714)))); })); double turn5_18026 = (truthy(double(i32(num(element(l_18012, (i_18021 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_18027 = (less(T5_18024, Value(34.0), 0) ? 1.0 : 0.0); double lean5_18028 = (truthy(WX_17172->v) ? (num(({ const Value t33561 = WX_17172->v; ({ const Value t33562[] = {X_18022, element(l_18012, (i_18021 + 4.0)), name_18013}; invoke(t33561, NM(411), SITE(21715), t33562, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W6_18020 = Jmax(W6_18020, num(T5_18024)));
for (Walk t33563(q2_18025); t33563.next();) { const Value t33564 = listOf(t33563.now()); Value a2_18029 = element(t33564, 0.0); Value b_18030 = element(t33564, 1.0); Value e_18031 = element(t33564, 2.0); Value g_18032 = element(t33564, 3.0); Value deep4_18033 = element(t33564, 4.0);
{
if ((!equal(Value((less(deep4_18033, Value(2.0), 1) ? 0.0 : 1.0)), pass2_18019) || less(deep4_18033, Value(cut3_18027), 0))) {
continue;
}
(void)({ const Value t33565 = c2_17118->v; ({ const Value t33566[] = {add(X_18022, Value((({ double t33567 = (num(a2_18029) * turn5_18026); (t33567 + ((lean5_18028 * num(b_18030)) * num(b_18030))); }) * num(T5_18024)))), Value((num(Y2_18023) - (num(b_18030) * num(T5_18024))))}; invoke(t33565, NM(139), SITE(21716), t33566, uint32_t(2)); }); });
(void)({ const Value t33568 = c2_17118->v; ({ const Value t33569[] = {add(X_18022, Value((({ double t33570 = (num(e_18031) * turn5_18026); (t33570 + ((lean5_18028 * num(g_18032)) * num(g_18032))); }) * num(T5_18024)))), Value((num(Y2_18023) - (num(g_18032) * num(T5_18024))))}; invoke(t33568, NM(138), SITE(21717), t33569, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33571 = TX(70); set(c2_17118->v, NM(130), t33571, SITE(21718)); t33571; });
(void)({ Value t33574 = c2_17118->v; ({ const Value t33573 = ({ const Value t33572[] = {(truthy(pass2_18019) ? f2110(wood4_18017, Value(0.18), snowy7_17200, white2_17165) : wood4_18017), Value(((truthy(pass2_18019) ? 0.66 : 0.95) * soft9_18018))}; call(G.css_1312, undefined, t33572, uint32_t(2)); }); set(t33574, NM(131), t33573, SITE(21719)); t33573; }); });
(void)({ Value t33579 = c2_17118->v; ({ const Value t33578 = (truthy(pass2_18019) ? ({ const Value t33575[] = {Value((W6_18020 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t33575, uint32_t(3)); }) : (equal(name_18013, TX(1629)) ? ({ const Value t33576[] = {Value((W6_18020 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp_25, undefined, t33576, uint32_t(3)); }) : ({ const Value t33577[] = {Value((W6_18020 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp_25, undefined, t33577, uint32_t(3)); }))); set(t33579, NM(135), t33578, SITE(21720)); t33578; }); });
(void)({ const Value t33580 = c2_17118->v; invoke(t33580, NM(136), SITE(21721), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33581 = TX(647); set(c2_17118->v, NM(130), t33581, SITE(21722)); t33581; });
return undefined;
}
// z 52681
double f2031(Value X_18592, Value world_17120) { 
return (num(f2137(X_18592, world_17120)) - 0.02);
}
// function 52697
Value w2035(const Call& c) { (void)c;   const Value z__18601 = c.fn->held_()[0];   
return z__18601;
}
// posts3 52839
Value f2046(Value far6_18683, Box* X02_17246, Box* X12_17247, Box* RG_17132, Value world_17120, Box* blocked_17260, Box* land_17136, Box* stop2_17258, Box* near11_17254, Box* f3_17139, Box* dz_17131, Box* smear_17212, Box* mo_17125, Box* PX_17150, Box* PY_17151, Box* hot3_17337, Box* L2_17171, Box* c2_17118, Box* tunnels_17256, Box* stations_17257, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* own8_17126, Box* highK_17182, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Value box10_17119, Box* right_17149, Value st4_17121, Box* v_17128, Box* vel_17127, Box* k_17138, Box* bot_17148, Box* line8_17207, Box* pale2_17206, Box* white2_17165, Box* here3_17142, Box* time_17133, Box* sky2_17153, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* now3_17193, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* tone3_17211, Box* across2_17280, Box* airy2_17209, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; 
{ double j_18684 = (std::floor((num(X02_17246->v) / 10.0)) - 1.0); double e_18685 = (std::ceil((num(X12_17247->v) / 10.0)) + 1.0);
for (; (j_18684 < e_18685); (j_18684 = (j_18684 + 1.0))) {
{
double X_18686 = ({ double t35564 = (j_18684 * 10.0); (t35564 + (truthy(far6_18683) ? 7.0 : 5.0)); }); Value R3_18687 = element(RG_17132->v, element(({ const Value t35565 = world_17120; ({ const Value t35566[] = {Value(X_18686)}; invoke(t35565, NM(373), SITE(22834), t35566, uint32_t(1)); }); }), 0.0)); Value kind3_18688 = ({ const Value t35568 = ({ const Value t35567 = get(R3_18687, NM(848), SITE(22835)); !t35567.none() ? t35567 : get(get(world_17120, NM(62), SITE(22836)), NM(848), SITE(22837)); }); !t35568.none() ? t35568 : TX(1685); }); double every_18689 = (equal(kind3_18688, TX(1685)) ? 5.0 : (equal(kind3_18688, TX(1583)) ? 10.0 : 1.0));
if (truthy(({ const Value t35571 = ({ const bool t35569 = equal(kind3_18688, TX(189)); t35569 ? Value(t35569) : Value(Jmod((Jmod((j_18684 - 2.0), every_18689) + every_18689), every_18689)); }); truthy(t35571) ? t35571 : Value(((equal(kind3_18688, TX(78)) && !truthy(get(R3_18687, NM(390), SITE(22838)))) && less(({ const Value t35570[] = {get(world_17120, NM(72), SITE(22839)), Value(623.0), Value((X_18686 / 260.0))}; call(G.noise_30, undefined, t35570, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t35583 = ({ const Value t35580 = ({ const Value t35576 = ({ const bool t35572 = (((X_18686 < (num(X02_17246->v) - 4.0)) || less(Value(X_18686), add(X12_17247->v, Value(4.0)), 1)) || f2145(Value(X_18686), tunnels_17256, stations_17257)); t35572 ? Value(t35572) : f2186(X_18686, near11_17254); }); truthy(t35576) ? t35576 : ({ const Value t35575 = far6_18683; !truthy(t35575) ? t35575 : Value(less(({ const Value t35573 = get(land_17136->v, NM(77), SITE(22840)); ({ const Value t35574[] = {Value(X_18686), Value((-1.0))}; invoke(t35573, NM(1352), SITE(22841), t35574, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t35580) ? t35580 : ({ const Value t35579 = ({ const bool t35577 = !truthy(far6_18683); !t35577 ? Value(t35577) : stop2_17258->v; }); !truthy(t35579) ? t35579 : Value(({ double t35578 = std::fabs((X_18686 - num(get(stop2_17258->v, NM(81), SITE(22842))))); less(Value(t35578), add(get(G.STOP_527, NM(127), SITE(22843)), Value(8.0)), 0); })); }); }); truthy(t35583) ? t35583 : ({ const Value t35581 = near11_17254->v; ({ const Value t35582[] = {Value(function(w2047, "", 1, {Value(X_18686)}, 2))}; invoke(t35581, NM(8), SITE(22844), t35582, uint32_t(1)); }); }); }))) {
continue;
}
double w0_18690 = (equal(kind3_18688, TX(1583)) ? 0.06 : (equal(kind3_18688, TX(78)) ? 0.17 : 0.13)); double tall_18691 = (equal(kind3_18688, TX(1583)) ? 1.2 : (equal(kind3_18688, TX(78)) ? 0.72 : 1.02)); Value q__18692 = ({ const Value t35584 = world_17120; ({ const Value t35585[] = {Value(X_18686)}; invoke(t35584, NM(87), SITE(22845), t35585, uint32_t(1)); }); }); Value z_18693 = (truthy(far6_18683) ? ({ Value t35591 = ({ const Value t35586[] = {q__18692}; call(G.farOf_43, undefined, t35586, uint32_t(1)); }); add(t35591, (truthy(({ const Value t35589 = get(land_17136->v, NM(77), SITE(22846)); ({ const Value t35590[] = {Value(X_18686), Value((-1.0))}; invoke(t35589, NM(480), SITE(22847), t35590, uint32_t(2)); }); })) ? Value((num(({ const Value t35587[] = {q__18692, Value((-1.0))}; call(G.railOff_797, undefined, t35587, uint32_t(2)); })) - 0.12)) : ({ const Value t35588[] = {q__18692, Value((-1.0))}; call(G.postOff_798, undefined, t35588, uint32_t(2)); }))); }) : Value(({ Value t35594 = ({ const Value t35592[] = {q__18692}; call(G.nearOf_42, undefined, t35592, uint32_t(1)); }); (num(t35594) - Jmin(1.7, num(({ const Value t35593[] = {q__18692, Value(1.0)}; call(G.postOff_798, undefined, t35593, uint32_t(2)); })))); }))); double m3_18694 = (num(f3_17139->v) / num(add(z_18693, dz_17131->v))); double W6_18695 = ({ double t35598 = ((w0_18690 * m3_18694) + ((num(smear_17212->v) * m3_18694) * 0.22)); (t35598 + (truthy(({ const Value t35597 = mo_17125->v; !truthy(t35597) ? t35597 : Value(!truthy(far6_18683)); })) ? (0.3 * num(({ const Value t35595 = mo_17125->v; ({ const Value t35596[] = {Value(m3_18694)}; invoke(t35595, NM(59), SITE(22848), t35596, uint32_t(1)); }); }))) : 0.0)); }); double thin2_18696 = (Jpow(((w0_18690 * m3_18694) / W6_18695), 0.5) * (truthy(({ const Value t35599 = mo_17125->v; !truthy(t35599) ? t35599 : Value(!truthy(far6_18683)); })) ? (1.0 - (0.5 * num(get(mo_17125->v, NM(160), SITE(22849))))) : 1.0)); Value x_18697 = f2094(Value(X_18686), z_18693, carX_17145, s2_17141, f3_17139, dz_17131); double y_18698 = f2095(({ const Value t35600 = world_17120; ({ const Value t35601[] = {Value(X_18686)}; invoke(t35600, NM(338), SITE(22850), t35601, uint32_t(1)); }); }), z_18693, yh_17147, H0_17144, f3_17139, dz_17131); double g_18699 = f2185(Value(X_18686), lamps3_17184, lampK_17181, glare_17186, own8_17126, highK_17182);
(void)({ Value t35607 = c2_17118->v; ({ const Value t35606 = ({ const Value t35602[] = {({ const Value t35603[] = {(equal(kind3_18688, TX(1583)) ? ({ const Value t35604 = L2_17171->v; ({ const Value t35605[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t35604, NM(229), SITE(22851), t35605, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L2_17171->v, NM(62), SITE(22852)), Value(((0.55 * num(get(L2_17171->v, NM(179), SITE(22853)))) * (1.0 - g_18699)))}; call(G.mixc_1313, undefined, t35603, uint32_t(3)); }), Value((0.95 * thin2_18696))}; call(G.css_1312, undefined, t35602, uint32_t(2)); }); set(t35607, NM(49), t35606, SITE(22854)); t35606; }); });
(void)({ const Value t35608 = c2_17118->v; ({ const Value t35609[] = {Value((num(x_18697) - (W6_18695 / 2.0))), Value((y_18698 - (tall_18691 * m3_18694))), Value(W6_18695), Value((tall_18691 * m3_18694))}; invoke(t35608, NM(235), SITE(22855), t35609, uint32_t(4)); }); });
if (equal(kind3_18688, TX(1685))) {
{
(void)({ Value t35612 = c2_17118->v; ({ const Value t35611 = ({ const Value t35610[] = {G.BLACK6_1389, Value((0.85 * thin2_18696))}; call(G.css_1312, undefined, t35610, uint32_t(2)); }); set(t35612, NM(49), t35611, SITE(22856)); t35611; }); });
(void)({ const Value t35613 = c2_17118->v; ({ const Value t35614[] = {Value((num(x_18697) - (W6_18695 / 2.0))), Value((y_18698 - (0.86 * m3_18694))), Value(W6_18695), Value((0.26 * m3_18694))}; invoke(t35613, NM(235), SITE(22857), t35614, uint32_t(4)); }); });
(void)({ Value t35618 = c2_17118->v; ({ const Value t35617 = ((g_18699 > 0.02) ? ({ const Value t35615[] = {G.LAMP_1388, Value((g_18699 * thin2_18696))}; call(G.css_1312, undefined, t35615, uint32_t(2)); }) : ({ const Value t35616[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_18696) * (1.0 - (0.6 * num(get(L2_17171->v, NM(179), SITE(22858)))))))}; call(G.css_1312, undefined, t35616, uint32_t(2)); })); set(t35618, NM(49), t35617, SITE(22859)); t35617; }); });
(void)({ const Value t35619 = c2_17118->v; ({ const Value t35620[] = {Value((num(x_18697) - (W6_18695 * 0.3))), Value((y_18698 - (0.82 * m3_18694))), Value((W6_18695 * 0.6)), Value((0.17 * m3_18694))}; invoke(t35619, NM(235), SITE(22860), t35620, uint32_t(4)); }); });
}
} else {
if (equal(kind3_18688, TX(1583))) {
{
(void)({ Value t35625 = c2_17118->v; ({ const Value t35624 = ({ const Value t35621[] = {((g_18699 > 0.02) ? ({ const Value t35622[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP_1388, Value(g_18699)}; call(G.mixc_1313, undefined, t35622, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_18696 * num(({ const Value t35623[] = {Value((0.9 - (0.6 * num(get(L2_17171->v, NM(179), SITE(22861)))))), Value(1.0), Value(g_18699)}; call(G.mix_26, undefined, t35623, uint32_t(3)); }))))}; call(G.css_1312, undefined, t35621, uint32_t(2)); }); set(t35625, NM(49), t35624, SITE(22862)); t35624; }); });
(void)({ const Value t35626 = c2_17118->v; ({ const Value t35627[] = {Value((num(x_18697) - (Jmax(W6_18695, (0.1 * m3_18694)) / 2.0))), Value((y_18698 - (1.18 * m3_18694))), Value(Jmax(W6_18695, (0.1 * m3_18694))), Value((0.12 * m3_18694))}; invoke(t35626, NM(235), SITE(22863), t35627, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t35633 = c2_17118->v; ({ const Value t35632 = ({ const Value t35628[] = {({ const Value t35629[] = {({ const Value t35630 = L2_17171->v; ({ const Value t35631[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t35630, NM(229), SITE(22864), t35631, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_18699)}; call(G.mixc_1313, undefined, t35629, uint32_t(3)); }), Value((0.95 * thin2_18696))}; call(G.css_1312, undefined, t35628, uint32_t(2)); }); set(t35633, NM(49), t35632, SITE(22865)); t35632; }); });
(void)({ const Value t35634 = c2_17118->v; ({ const Value t35635[] = {Value((num(x_18697) - (W6_18695 / 2.0))), Value((y_18698 - (tall_18691 * m3_18694))), Value(W6_18695), Value((0.2 * m3_18694))}; invoke(t35634, NM(235), SITE(22866), t35635, uint32_t(4)); }); });
}
}
}
Value ring5_18700 = ({ const Value t35636[] = {Value(((g_18699 - 0.25) / 0.6))}; call(G.clamp_25, undefined, t35636, uint32_t(1)); });
if (less(ring5_18700, Value(0.0), 1)) {
{
(void)({ Value t35639 = c2_17118->v; ({ const Value t35638 = ({ const Value t35637[] = {G.LAMP_1388, Value(((0.05 * num(ring5_18700)) * thin2_18696))}; call(G.css_1312, undefined, t35637, uint32_t(2)); }); set(t35639, NM(49), t35638, SITE(22867)); t35638; }); });
(void)({ const Value t35640 = c2_17118->v; invoke(t35640, NM(132), SITE(22868), nullptr, uint32_t(0)); });
(void)({ const Value t35641 = c2_17118->v; ({ const Value t35642[] = {x_18697, Value((y_18698 - ((0.74 * tall_18691) * m3_18694))), Value(5.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t35641, NM(146), SITE(22869), t35642, uint32_t(5)); }); });
(void)({ const Value t35643 = c2_17118->v; invoke(t35643, NM(134), SITE(22870), nullptr, uint32_t(0)); });
(void)({ Value t35645; t35645 = ({ const Value t35646 = mo_17125->v; if (t35646.none()) goto L35644; ({ const Value t35647[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), x_18697, Value((y_18698 - ((0.74 * tall_18691) * m3_18694))), Value(m3_18694), G.LAMP_1388, ring5_18700}; invoke(t35646, NM(217), SITE(22871), t35647, uint32_t(6)); }); }); L35644: t35645; });
}
}
}
} }
return undefined;
}
Value w2046(const Call& c) { (void)c; Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17120 = c.fn->held_()[3]; Box* blocked_17260 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_17258 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_17125 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_17337 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_17256 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_17257 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_17182 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value box10_17119 = c.fn->held_()[35]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value st4_17121 = c.fn->held_()[37]; Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2046(c[0], X02_17246, X12_17247, RG_17132, world_17120, blocked_17260, land_17136, stop2_17258, near11_17254, f3_17139, dz_17131, smear_17212, mo_17125, PX_17150, PY_17151, hot3_17337, L2_17171, c2_17118, tunnels_17256, stations_17257, carX_17145, s2_17141, yh_17147, H0_17144, lamps3_17184, lampK_17181, glare_17186, own8_17126, highK_17182, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, st4_17121, v_17128, vel_17127, k_17138, bot_17148, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218)); }
// big3 49911
Value f2115(Value v2_19127, Value m3_19128, Value real3_19129, Value st4_17121, Box* f3_17139) { 
return ({ const Value t36720 = ({ const Value t36719 = get(st4_17121, NM(1311), SITE(23531)); !truthy(t36719) ? t36719 : real3_19129; }); truthy(t36720) ? t36720 : Value(Jmax(1.0, (num(v2_19127) / num((truthy(get(st4_17121, NM(1311), SITE(23532))) ? Value(((900.0 * num(m3_19128)) / num(f3_17139->v))) : m3_19128))))); });
}
Value w2115(const Call& c) { (void)c; const Value st4_17121 = c.fn->held_()[0]; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2115(c[0], c[1], c[2], st4_17121, f3_17139)); }
// function 50399
Value w2142(const Call& c) { (void)c;     Value i_19260 = c[0]; 
return Value((equal(get(i_19260, NM(9), SITE(23656)), TX(17)) || (equal(get(i_19260, NM(9), SITE(23657)), TX(18)) && ({ Value t36943 = get(i_19260, NM(72), SITE(23658)); !equal(t36943, ({ 0.0; undefined; })); }))));
}
// function 55327
Value w2236(const Call& c) { (void)c;     Value l_19771 = c[0]; 
return Value(equal(l_19771, TX(1733)));
}
// P14 55349
Value f2245(Value K_19756, Value x_19801, Value y_19802, double m3_19762, Value r_19798) { Globals& G = *now_; 
return f89(K_19756, made(SHAPE(29), {x_19801, y_19802, Value(m3_19762), ({ const Value t37826[] = {K_19756}; call(G.near_332, undefined, t37826, uint32_t(1)); }), get(K_19756, NM(196), SITE(24326)), r_19798}), undefined);
}
// block 58128
Value f2293(Value sd_20146, double b_20147) { Globals& G = *now_; 
Value key7_20148 = add(add(sd_20146, TX(183)), Value(b_20147));
if (truthy(({ const Value t38473 = G.blocks2_1617; ({ const Value t38474[] = {key7_20148}; invoke(t38473, NM(10), SITE(24754), t38474, uint32_t(1)); }); }))) {
return ({ const Value t38475 = G.blocks2_1617; ({ const Value t38476[] = {key7_20148}; invoke(t38475, NM(147), SITE(24755), t38476, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1617, NM(148), SITE(24756)), Value(60.0), 1)) {
(void)({ const Value t38477 = G.blocks2_1617; invoke(t38477, NM(149), SITE(24757), nullptr, uint32_t(0)); });
}
Value l_20150 = Value(array()); double e_20151 = double(i32((num(f2294(17.0, sd_20146, b_20147)) * 3.0)) | i32(0.0));
(void)({ const double t38478 = (less(f2294(16.0, sd_20146, b_20147), Value(0.5), 0) ? 0.0 : 1.0); put(l_20150, Value(0.0), Value(t38478)); t38478; });
(void)({ const double t38479 = (1.0 - num(element(l_20150, 0.0))); put(l_20150, Value(1.0), Value(t38479)); t38479; });
(void)({ const double t38480 = (2.0 + e_20151); put(l_20150, Value(14.0), Value(t38480)); t38480; });
(void)({ const double t38481 = (2.0 + Jmod(((e_20151 + 1.0) + double(i32((num(f2294(18.0, sd_20146, b_20147)) * 2.0)) | i32(0.0))), 3.0)); put(l_20150, Value(15.0), Value(t38481)); t38481; });
{ Box* i_20153 = box(Value(2.0));
for (bool t38482 = false;; t38482 = true) { if (t38482) { i_20153 = box(i_20153->v); (i_20153->v = Value((num(i_20153->v) + 1.0)));
 } if (!less(i_20153->v, Value(14.0), 0)) break;
{
Value k_20154 = Value(0.0);
{ double n3_20155 = 0.0;
for (; (n3_20155 < 12.0); (n3_20155 = (n3_20155 + 1.0))) {
{
(void)(k_20154 = ({ Value t38485 = G.SHARE_1616; element(t38485, double(i32((num(f2294(({ double t38484 = (num(i_20153->v) * 1.0); (t38484 + (n3_20155 * 3.1)); }), sd_20146, b_20147)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t38486 = k_20154; !equal(t38486, element(l_20150, (num(i_20153->v) - 1.0))); }) && ({ Value t38487 = k_20154; !equal(t38487, element(l_20150, (num(i_20153->v) - 2.0))); })) && ({ Value t38488 = k_20154; !equal(t38488, element(l_20150, add(i_20153->v, Value(1.0)))); })) && ({ Value t38489 = k_20154; !equal(t38489, element(l_20150, add(i_20153->v, Value(2.0)))); }))) {
break;
}
(void)(k_20154 = ({ const Value t38492 = ({ const Value t38490 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t38491[] = {Value(function(w2295, "", 1, {l_20150, Value(reinterpret_cast<uint64_t>(i_20153), 0)}, 2))}; invoke(t38490, NM(326), SITE(24758), t38491, uint32_t(1)); }); }); !t38492.none() ? t38492 : Value(6.0); }));
}
} }
(void)({ Value t38494 = i_20153->v; ({ const Value t38493 = k_20154; put(l_20150, t38494, t38493); t38493; }); });
}
} }
(void)({ const Value t38495 = G.blocks2_1617; ({ const Value t38496[] = {key7_20148, l_20150}; invoke(t38495, NM(150), SITE(24759), t38496, uint32_t(2)); }); });
return l_20150;
}
// X 58728
Value f2340(Value a2_20533, Value x_20514, Value m3_20516) { 
return add(x_20514, Value((num(a2_20533) * num(m3_20516))));
}
// function 58925
Value w2357(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20618 = c.fn->held_()[0]; const double X_20616 = num(c.fn->held_()[1]); const Value w_20617 = c.fn->held_()[2];  Value q2_20620 = c[0]; 
return Value((((equal(get(q2_20620, NM(9), SITE(25301)), TX(159)) && ({ Value t39410 = get(q2_20620, NM(74), SITE(25302)); less(t39410, Value((num(z_20618) - 25.0)), 1); })) && ({ Value t39414 = add(Value(X_20616), w_20617); less(t39414, Value(({ Value t39413 = get(q2_20620, NM(81), SITE(25303)); (num(t39413) - num(({ const Value t39412 = ({ Value t39411 = G.HALF2_1657; element(t39411, get(q2_20620, NM(140), SITE(25304))); }); truthy(t39412) ? t39412 : Value(50.0); }))); })), 1); })) && less(Value(X_20616), ({ Value t39417 = get(q2_20620, NM(81), SITE(25305)); add(t39417, ({ const Value t39416 = ({ Value t39415 = G.HALF2_1657; element(t39415, get(q2_20620, NM(140), SITE(25306))); }); truthy(t39416) ? t39416 : Value(50.0); })); }), 0)));
}
// wave 68025
double f2600(Value p_22363, Value K_22326, Value sd_22343) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t43126 = ({ double t43124 = (num(get(K_22326, NM(94), SITE(27611))) * 0.7); (t43124 + (num(element(p_22363, 2.0)) * 0.06)); }); (t43126 + (2.0 * num(({ const Value t43125[] = {sd_22343, Value(1970.0), Value((num(element(p_22363, 2.0)) / 40.0))}; call(G.noise_30, undefined, t43125, uint32_t(3)); })))); })))));
}
// function 69586
Value w2620(const Call& c) { (void)c;     Value e_22541 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_22541) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_22541) * 0.2))), Value(1.24)})});
}
// at11 71709
Value f2690(Value X_23173, Value z_23174, Value PX_23166, Value PY_23167, Value H5_23170) { 
return listed({({ const Value t44968[] = {X_23173, z_23174}; call(PX_23166, undefined, t44968, uint32_t(2)); }), ({ const Value t44969[] = {H5_23170, z_23174}; call(PY_23167, undefined, t44969, uint32_t(2)); })});
}
// function 77821
Value w2777(const Call& c) { (void)c;   const double X_24010 = num(c.fn->held_()[0]); const double G14_24004 = num(c.fn->held_()[1]);  Value q2_24014 = c[0]; 
return Value(((equal(get(q2_24014, NM(9), SITE(29605)), TX(97)) && less(Value(X_24010), add(get(q2_24014, NM(81), SITE(29606)), Value(61.0)), 1)) && ((X_24010 + G14_24004) < (num(get(q2_24014, NM(82), SITE(29607))) - 81.0))));
}
// mover 78688
Value f2831(Value K_24510, Value t_24511) { Globals& G = *now_; 
const Value t47754 = K_24510; needObject(t47754); Value PX_24512 = get(t47754, NM(260), SITE(30117)); Value PY_24513 = get(t47754, NM(261), SITE(30118)); Value f3_24514 = get(t47754, NM(154), SITE(30119)); Value dz_24515 = get(t47754, NM(249), SITE(30120)); Value s2_24516 = get(t47754, NM(81), SITE(30121)); Value box10_24517 = get(t47754, NM(204), SITE(30122)); Value right_24518 = get(t47754, NM(264), SITE(30123)); Value world_24519 = get(t47754, NM(90), SITE(30124)); double z_24520 = 58.0; double m3_24521 = (num(f3_24514) / num(add(Value(z_24520), dz_24515))); Value a2_24522 = add(get(t_24511, NM(81), SITE(30125)), Value(160.0)); double b_24523 = (num(get(t_24511, NM(82), SITE(30126))) - 180.0);
if (((b_24523 - num(a2_24522)) < 200.0)) {
return undefined;
}
Value mat5_24524 = ({ const Value t47755[] = {K_24510}; call(G.near6_1913, undefined, t47755, uint32_t(1)); }); Value con_24526 = ({ const Value t47756[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_24524, undefined, t47756, uint32_t(1)); }); double x02_24527 = Jmax(num(a2_24522), (num(add(s2_24516, Value((({ Value t47758 = get(box10_24517, NM(0), SITE(30127)); (num(t47758) - num(({ const Value t47757[] = {s2_24516, Value(z_24520)}; call(PX_24512, undefined, t47757, uint32_t(2)); }))); }) / m3_24521)))) - 10.0)); double x12_24528 = Jmin(b_24523, num(add(add(s2_24516, Value(((num(right_24518) - num(({ const Value t47759[] = {s2_24516, Value(z_24520)}; call(PX_24512, undefined, t47759, uint32_t(2)); }))) / m3_24521))), Value(10.0))));
if ((x12_24528 <= x02_24527)) {
return undefined;
}
(void)({ const double t47760 = 0.9; set(get(K_24510, NM(99), SITE(30128)), NM(135), Value(t47760), SITE(30129)); t47760; });
{ double i_24533 = std::ceil(((x02_24527 - 4.0) / 27.0));
for (; ((i_24533 * 27.0) < (x12_24528 + 4.0)); (i_24533 = (i_24533 + 1.0))) {
{
double X_24534 = (i_24533 * 27.0);
if (((less(Value(X_24534), a2_24522, 0) || (X_24534 > b_24523)) || !truthy(({ const Value t47762 = K_24510; ({ const Value t47763[] = {Value(X_24534), Value(6.0)}; invoke(t47762, NM(269), SITE(30130), t47763, uint32_t(2)); }); })))) {
continue;
}
Value P14_24535 = ({ const Value t47764[] = {K_24510, ({ const Value t47765[] = {Value(X_24534), Value(z_24520)}; call(PX_24512, undefined, t47765, uint32_t(2)); }), f2832(Value(X_24534), PY_24513, world_24519, z_24520), Value(m3_24521), ({ const Value t47766 = K_24510; ({ const Value t47767[] = {get(K_24510, NM(195), SITE(30131)), Value(0.7)}; invoke(t47766, NM(188), SITE(30132), t47767, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t47764, uint32_t(5)); });
(void)({ const Value t47768 = P14_24535; ({ const Value t47769[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2253 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2253 - 0.2))}), listed({Value(1.3), Value((G.LINE_2253 - 0.2))}), listed({Value(0.45), Value((G.LINE_2253 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_24526}; invoke(t47768, NM(203), SITE(30133), t47769, uint32_t(2)); }); });
(void)({ const Value t47770 = P14_24535; ({ const Value t47771[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2253 - 1.2))}), listed({Value(0.45), Value((G.LINE_2253 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t47772[] = {K_24510, Value(0.13)}; call(G.dark2_2219, undefined, t47772, uint32_t(2)); }), Value(false)}; invoke(t47770, NM(203), SITE(30134), t47771, uint32_t(3)); }); });
}
} }
Value go4_24529 = ({ const Value t47773 = K_24510; ({ const Value t47774[] = {Value(x02_24527), Value(x12_24528), Value(12.0)}; invoke(t47773, NM(339), SITE(30135), t47774, uint32_t(3)); }); }); const Value t47775 = K_24510; needObject(t47775); Value c2_24530 = get(t47775, NM(99), SITE(30136));
for (Walk t47776(listed({Value(0.0), Value(1.0)})); t47776.next();) { Value k_24543 = t47776.now();
{
double L__24544 = ((b_24523 - num(a2_24522)) - 60.0); double u_24545 = Jmod(({ double t47778 = ({ double t47777 = (num(get(K_24510, NM(94), SITE(30137))) * 9.0); (t47777 + (Jmod(num(get(t_24511, NM(81), SITE(30138))), 97.0) * 7.0)); }); (t47778 + (num(k_24543) * L__24544)); }), (2.0 * L__24544)); Value on13_24546 = ({ const Value t47779[] = {Value(((Jmin(u_24545, ((2.0 * L__24544) - u_24545)) > L__24544) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t47779, uint32_t(3)); }); Value X_24547 = add(add(a2_24522, Value(30.0)), Value(((u_24545 < L__24544) ? u_24545 : (-1000000.0)))); Value ends4_24548 = ({ const Value t47780[] = {Value(({ double t47781 = ((num(X_24547) - num(a2_24522)) - 30.0); Jmin(t47781, ((b_24523 - 30.0) - num(X_24547))); })), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t47780, uint32_t(3)); });
if (((u_24545 > L__24544) || less(ends4_24548, Value(0.0), 2))) {
continue;
}
Value g_24549 = get(c2_24530, NM(151), SITE(30139));
(void)({ const double t47782 = ((num(g_24549) * num(ends4_24548)) * num(on13_24546)); set(c2_24530, NM(151), Value(t47782), SITE(30140)); t47782; });
for (Walk t47783(listed({Value((-6.1)), Value(6.1)})); t47783.next();) { Value d_24550 = t47783.now();
{
Value P14_24551 = ({ const Value t47784[] = {K_24510, ({ const Value t47785[] = {add(X_24547, d_24550), Value(z_24520)}; call(PX_24512, undefined, t47785, uint32_t(2)); }), f2832(add(X_24547, d_24550), PY_24513, world_24519, z_24520), Value(m3_24521), ({ const Value t47786 = K_24510; ({ const Value t47787[] = {get(K_24510, NM(195), SITE(30141)), Value(0.7)}; invoke(t47786, NM(188), SITE(30142), t47787, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t47784, uint32_t(5)); });
(void)({ const Value t47788 = P14_24551; ({ const Value t47789[] = {listed({listed({Value((-5.8)), Value((G.LINE_2253 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2253 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2253 + 3.5)), Value((-5.0)), Value((G.LINE_2253 + 3.5))}), listed({Value(5.0), Value((G.LINE_2253 + 3.5))}), listed({Value(5.6), Value((G.LINE_2253 + 3.5)), Value(5.8), Value((G.LINE_2253 + 2.9))}), listed({Value(5.8), Value((G.LINE_2253 + 0.3))})}), ({ const Value t47790[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_24524, undefined, t47790, uint32_t(1)); })}; invoke(t47788, NM(456), SITE(30143), t47789, uint32_t(2)); }); });
(void)({ const Value t47791 = P14_24551; ({ const Value t47792[] = {Value((-5.4)), Value((G.LINE_2253 + 1.4)), Value(10.8), Value(1.4), ({ const Value t47793 = K_24510; ({ const Value t47794[] = {({ const Value t47795 = K_24510; ({ const Value t47796[] = {({ const Value t47797 = get(K_24510, NM(190), SITE(30144)); ({ const Value t47798[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t47797, NM(229), SITE(30145), t47798, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_24510, NM(190), SITE(30146)), NM(179), SITE(30147)))))}; invoke(t47795, NM(189), SITE(30148), t47796, uint32_t(3)); }); })}; invoke(t47793, NM(188), SITE(30149), t47794, uint32_t(1)); }); })}; invoke(t47791, NM(204), SITE(30150), t47792, uint32_t(5)); }); });
(void)({ const Value t47799 = P14_24551; ({ const Value t47800[] = {Value((-5.8)), Value((G.LINE_2253 + 0.6)), Value(11.6), Value(0.35), ({ const Value t47801[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_24543)}; call(mat5_24524, undefined, t47801, uint32_t(1)); }), Value(false)}; invoke(t47799, NM(204), SITE(30151), t47800, uint32_t(6)); }); });
{ double e_24552 = 0.0;
for (; (e_24552 < 4.0); (e_24552 = (e_24552 + 1.0))) {
if (less(({ const Value t47803[] = {Value(double(i32(num(get(t_24511, NM(81), SITE(30152)))) | i32(0.0))), k_24543, add(Value(e_24552), d_24550)}; call(G.hash_29, undefined, t47803, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t47804[] = {K_24510, P14_24551, Value(((-4.0) + (e_24552 * 2.5))), Value((G.LINE_2253 + 1.3)), ({ const Value t47805[] = {({ Value t47807 = G.SHADE_2149; element(t47807, Jmod(({ double t47806 = e_24552; (t47806 + (num(k_24543) * 2.0)); }), 6.0)); })}; call(mat5_24524, undefined, t47805, uint32_t(1)); }), ({ const Value t47808[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_24524, undefined, t47808, uint32_t(1)); }), Value(true)}; call(G.body_2227, undefined, t47804, uint32_t(7)); });
}
} }
(void)({ const Value t47809 = P14_24551; ({ const Value t47810[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2253 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2253 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2253 + 0.5))}), listed({Value(1.8), Value((G.LINE_2253 + 3.3))})})}), ({ const Value t47811[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_24524, undefined, t47811, uint32_t(1)); }), Value(1.4)}; invoke(t47809, NM(205), SITE(30153), t47810, uint32_t(3)); }); });
}
}
(void)({ const Value t47812 = g_24549; set(c2_24530, NM(151), t47812, SITE(30154)); t47812; });
}
}
(void)({ double t47813 = (G.LINE_2253 - 0.3); f2833(t47813, (G.LINE_2253 + 0.5), con_24526, Value(1.0), c2_24530, go4_24529, PX_24512, z_24520, m3_24521, K_24510, PY_24513, world_24519); });
(void)({ double t47815 = (G.LINE_2253 - 0.3); double t47816 = (G.LINE_2253 - 0.05); f2833(t47815, t47816, ({ const Value t47814[] = {K_24510, Value(0.16)}; call(G.dark2_2219, undefined, t47814, uint32_t(2)); }), undefined, c2_24530, go4_24529, PX_24512, z_24520, m3_24521, K_24510, PY_24513, world_24519); });
return undefined;
}
// function 83696
Value w2931(const Call& c) { (void)c;     Value v_25318 = c[0]; 
return Value((num(v_25318) * 0.35));
}
// welders 84039
Value f2988(Value K_25510, Value Q_25511, Value U2_25512, Value X_25513, Value i_25514) { Globals& G = *now_; 
if (truthy(get(K_25510, NM(1557), SITE(31676)))) {
return ({ const Value t50129[] = {K_25510, Q_25511, TX(1996), G.welders_5675, X_25513, Value(55.0), i_25514, Value(18.0), Value(6.0)}; call(G.still4_2447, undefined, t50129, uint32_t(9)); });
}
const Value t50130 = K_25510; needObject(t50130); Value time_25515 = get(t50130, NM(94), SITE(31677)); double m3_25516 = ({ Value t50131 = get(K_25510, NM(154), SITE(31678)); (num(t50131) / num(add(Value(55.0), get(K_25510, NM(249), SITE(31679))))); }); Value P14_25517 = ({ const Value t50132[] = {K_25510, ({ const Value t50133 = K_25510; ({ const Value t50134[] = {X_25513, Value(55.0)}; invoke(t50133, NM(260), SITE(31680), t50134, uint32_t(2)); }); }), ({ const Value t50135 = K_25510; ({ const Value t50136[] = {add(({ const Value t50137 = Q_25511; ({ const Value t50138[] = {X_25513}; invoke(t50137, NM(336), SITE(31681), t50138, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t50135, NM(261), SITE(31682), t50136, uint32_t(2)); }); }), Value(m3_25516), ({ const Value t50139 = K_25510; ({ const Value t50140[] = {get(K_25510, NM(195), SITE(31683)), Value(0.7)}; invoke(t50139, NM(188), SITE(31684), t50140, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t50132, uint32_t(5)); });
for (Walk t50141(listed({Value((-1.0)), Value(1.0)})); t50141.next();) { Value s2_25520 = t50141.now();
{
double a2_25521 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_25515) * 0.8)), i_25514), s2_25520))))); double b_25522 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t50142 = (num(time_25515) * 1.3); (t50142 + (num(i_25514) * 2.0)); })), s2_25520))))); Value p_25523 = listed({Value(({ double t50143 = (num(s2_25520) * 4.0); (t50143 - ((num(s2_25520) * std::cos(a2_25521)) * 2.2)); })), Value((1.4 + (std::sin(a2_25521) * 2.2)))}); Value q2_25524 = listed({Value(({ Value t50144 = element(p_25523, 0.0); (num(t50144) - ((num(s2_25520) * std::cos(b_25522)) * 1.9)); })), Value((num(add(element(p_25523, 1.0), Value((std::sin(b_25522) * 1.9)))) - 0.8))});
(void)({ const Value t50145 = P14_25517; ({ const Value t50146[] = {Value(((num(s2_25520) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f2989(listed({Value(92.0), Value(98.0), Value(104.0)}), K_25510, U2_25512)}; invoke(t50145, NM(204), SITE(31685), t50146, uint32_t(5)); }); });
(void)({ const Value t50147 = P14_25517; ({ const Value t50148[] = {listed({listed({listed({Value((num(s2_25520) * 4.0)), Value(1.3)}), p_25523, q2_25524})}), f2989(listed({Value(226.0), Value(150.0), Value(60.0)}), K_25510, U2_25512), Value(Jmax(2.0, (0.42 * m3_25516)))}; invoke(t50147, NM(205), SITE(31686), t50148, uint32_t(3)); }); });
(void)({ const Value t50149 = P14_25517; ({ const Value t50150[] = {element(p_25523, 0.0), element(p_25523, 1.0), Value(0.32), f2989(listed({Value(70.0), Value(74.0), Value(80.0)}), K_25510, U2_25512), Value(true)}; invoke(t50149, NM(207), SITE(31687), t50150, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t50151 = (num(time_25515) * 2.1); (t50151 + (num(i_25514) * 3.0)); })), s2_25520))) > 0.5)) {
{
(void)({ const Value t50152[] = {K_25510, ({ const Value t50153 = P14_25517; ({ const Value t50154[] = {element(q2_25524, 0.0)}; invoke(t50153, NM(76), SITE(31688), t50154, uint32_t(1)); }); }), ({ const Value t50155 = P14_25517; ({ const Value t50156[] = {element(q2_25524, 1.0)}; invoke(t50155, NM(198), SITE(31689), t50156, uint32_t(1)); }); }), Value((2.6 * m3_25516)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t50157[] = {Value(std::floor((num(time_25515) * 24.0))), i_25514}; call(G.hash_29, undefined, t50157, uint32_t(2)); })))))}; call(G.glow2_1917, undefined, t50152, uint32_t(6)); });
(void)({ const Value t50158 = TX(1341); set(get(K_25510, NM(99), SITE(31690)), NM(49), t50158, SITE(31691)); t50158; });
(void)({ const Value t50159 = get(K_25510, NM(99), SITE(31692)); ({ const Value t50160[] = {Value((num(({ const Value t50161 = P14_25517; ({ const Value t50162[] = {element(q2_25524, 0.0)}; invoke(t50161, NM(76), SITE(31693), t50162, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t50163 = P14_25517; ({ const Value t50164[] = {element(q2_25524, 1.0)}; invoke(t50163, NM(198), SITE(31694), t50164, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t50159, NM(235), SITE(31695), t50160, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t50165 = P14_25517; ({ const Value t50166[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f2989(listed({Value(128.0), Value(132.0), Value(136.0)}), K_25510, U2_25512)}; invoke(t50165, NM(204), SITE(31696), t50166, uint32_t(5)); }); });
(void)({ const Value t50167 = P14_25517; ({ const Value t50168[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f2989(listed({Value(176.0), Value(184.0), Value(190.0)}), K_25510, U2_25512)}; invoke(t50167, NM(203), SITE(31697), t50168, uint32_t(2)); }); });
return undefined;
}
Value w2988(const Call& c) { (void)c;  return Value(f2988(c[0], c[1], c[2], c[3], c[4])); }
// function 84229
Value w3005(const Call& c) { (void)c;   const double T4_25668 = num(c.fn->held_()[0]); const Value h4_25641 = c.fn->held_()[1]; const double v_25673 = num(c.fn->held_()[2]);  Value B8_25675 = c[0]; 
return ({ Value t50616 = get(h4_25641, NM(9), SITE(31928)); f3031(B8_25675, T4_25668, t50616, add(get(h4_25641, NM(72), SITE(31929)), Value(v_25673))); });
}
// add9 84918
Value f3072(Value Q_26144, Value X02_26139, Value X12_26140, Value world_26141, Value out7_26138, Value K_26137) { Globals& G = *now_; 
{ Box* X_26145 = box(Value((std::ceil(((Jmax(num(X02_26139), num(({ const Value t51727 = Q_26144; ({ const Value t51728[] = {Value(37.0)}; invoke(t51727, NM(100), SITE(32664), t51728, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t51726 = false;; t51726 = true) { if (t51726) { X_26145 = box(X_26145->v); (void)(X_26145->v = add(X_26145->v, Value(32.0)));
 } if (!({ Value t51731 = X_26145->v; less(t51731, Value((Jmin(num(X12_26140), num(({ const Value t51729 = Q_26144; ({ const Value t51730[] = {Value(37.0)}; invoke(t51729, NM(169), SITE(32665), t51730, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t51734 = X_26145->v; less(t51734, add(({ const Value t51732 = Q_26144; ({ const Value t51733[] = {Value(37.0)}; invoke(t51732, NM(100), SITE(32666), t51733, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t51737 = X_26145->v; less(t51737, Value((num(({ const Value t51735 = Q_26144; ({ const Value t51736[] = {Value(37.0)}; invoke(t51735, NM(169), SITE(32667), t51736, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t51738[] = {world_26141, X_26145->v}; call(G.lockAt_2322, undefined, t51738, uint32_t(2)); })))) {
(void)({ const Value t51739 = out7_26138; ({ const Value t51740[] = {listed({Value(37.3), Value(function(w3073, "", 0, {K_26137, Value(reinterpret_cast<uint64_t>(X_26145), 0), Q_26144}, 2))})}; invoke(t51739, NM(5), SITE(32668), t51740, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 85251
Value w3106(const Call& c) { (void)c;   const double r_26361 = num(c.fn->held_()[0]); const Value li_26363 = c.fn->held_()[1];  Value g_26364 = c[0]; 
return f3099(g_26364, r_26361, li_26363);
}
// G14 86034
Value f3147(Value X_26744, Value K_26734) { 
return ({ const Value t53014 = get(K_26734, NM(90), SITE(33424)); ({ const Value t53015[] = {X_26744}; invoke(t53014, NM(338), SITE(33425), t53015, uint32_t(1)); }); });
}
// mist3 89115
Value f3261(Value K_27597, Value n3_27598, Value z_27599, Value i0_27600, Value N8_27601, Value x02_27602, Value dx_27603, Value SP_27604, Value Y_27605) { Globals& G = *now_; 
const Value t54782 = K_27597; needObject(t54782); Value c2_27606 = get(t54782, NM(99), SITE(34526)); Value L2_27607 = get(t54782, NM(190), SITE(34527)); Value css11_27608 = get(t54782, NM(188), SITE(34528)); Value mixc12_27609 = get(t54782, NM(189), SITE(34529)); Value here3_27610 = get(t54782, NM(91), SITE(34530)); Value t_27611 = ({ const Value t54783[] = {K_27597}; call(G.hourOf_2628, undefined, t54783, uint32_t(1)); }); double dawn_27612 = ({ Value t54786 = ({ const Value t54784[] = {t_27611, Value(3.5), Value(5.8)}; call(G.ease_28, undefined, t54784, uint32_t(3)); }); (num(t54786) * (1.0 - num(({ const Value t54785[] = {t_27611, Value(7.6), Value(10.0)}; call(G.ease_28, undefined, t54785, uint32_t(3)); })))); }); Value sd_27613 = get(get(K_27597, NM(90), SITE(34531)), NM(72), SITE(34532)); double G14_27614 = (num(z_27599) * 0.6); Value T4_27615 = ({ const Value t54787 = K_27597; ({ const Value t54788[] = {add(TX(2062), n3_27598), Value(1.2)}; invoke(t54787, NM(335), SITE(34533), t54788, uint32_t(2)); }); });
(void)({ const Value t54789 = c2_27606; invoke(t54789, NM(54), SITE(34534), nullptr, uint32_t(0)); });
(void)({ const Value t54793 = ({ const Value t54790[] = {({ const Value t54791[] = {get(L2_27607, NM(238), SITE(34535)), ({ const Value t54792[] = {get(L2_27607, NM(195), SITE(34536)), G.WHITE23_2619, Value((0.8 * num(get(L2_27607, NM(223), SITE(34537)))))}; call(mixc12_27609, undefined, t54792, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L2_27607, NM(223), SITE(34538))))))}; call(mixc12_27609, undefined, t54791, uint32_t(3)); })}; call(css11_27608, undefined, t54790, uint32_t(1)); }); set(c2_27606, NM(49), t54793, SITE(34539)); t54793; });
{ Box* i_27616 = box(Value((std::floor((((num(i0_27600) * num(dx_27603)) - num(T4_27615)) / G14_27614)) - 1.0)));
for (bool t54794 = false;; t54794 = true) { if (t54794) { i_27616 = box(i_27616->v); (i_27616->v = Value((num(i_27616->v) + 1.0)));
 } if (!({ Value t54795 = i_27616->v; less(t54795, Value((std::ceil((((num(add(i0_27600, N8_27601)) * num(dx_27603)) - num(T4_27615)) / G14_27614)) + 1.0)), 2); })) break;
{
Value X_27618 = add(Value((num(({ Value t54796 = i_27616->v; add(t54796, f3262(1.0, sd_27613, n3_27598, i_27616)); })) * G14_27614)), T4_27615); double a2_27619 = ({ double t54803 = ({ double t54802 = ({ Value t54800 = ({ const Value t54797 = get(K_27597, NM(90), SITE(34540)); ({ const Value t54798[] = {X_27618, Value(function(w3263, "", 1, {}, 2))}; invoke(t54797, NM(266), SITE(34541), t54798, uint32_t(2)); }); }); (num(t54800) * ({ double t54799 = ((0.06 + (0.6 * dawn_27612)) + (0.42 * num(get(here3_27610, NM(463), SITE(34542))))); (t54799 + (0.2 * num(get(here3_27610, NM(159), SITE(34543))))); })); }); (t54802 * ({ double t54801 = (0.4 + (0.6 * num(get(L2_27607, NM(223), SITE(34544))))); (t54801 + (0.2 * num(get(L2_27607, NM(291), SITE(34545))))); })); }); (t54803 - (num(f3262(0.0, sd_27613, n3_27598, i_27616)) * 0.5)); });
if ((a2_27619 < 0.04)) {
continue;
}
Value x_27620 = ({ const Value t54804 = K_27597; ({ const Value t54805[] = {X_27618, z_27599}; invoke(t54804, NM(260), SITE(34546), t54805, uint32_t(2)); }); }); Value j_27621 = ({ const Value t54806[] = {Value(Jround(((num(x_27620) - num(x02_27602)) / num(SP_27604)))), Value(0.0), Value((num(N8_27601) - 1.0))}; call(G.clamp_25, undefined, t54806, uint32_t(3)); }); double foot7_27622 = ({ Value t54811 = get(K_27597, NM(258), SITE(34547)); Jmin(num(t54811), num(({ const Value t54807 = K_27597; ({ const Value t54808[] = {Value((num(({ const Value t54809 = get(K_27597, NM(90), SITE(34548)); ({ const Value t54810[] = {X_27618}; invoke(t54809, NM(338), SITE(34549), t54810, uint32_t(1)); }); })) - 1.0)), z_27599}; invoke(t54807, NM(261), SITE(34550), t54808, uint32_t(2)); }); }))); }); Value y_27623 = ({ const Value t54812[] = {Value(foot7_27622), element(Y_27605, j_27621), Value((0.15 + (0.4 * num(f3262(2.0, sd_27613, n3_27598, i_27616)))))}; call(G.mix_26, undefined, t54812, uint32_t(3)); }); double w_27624 = (50.0 + (100.0 * num(f3262(3.0, sd_27613, n3_27598, i_27616)))); double h4_27625 = (4.0 + (6.0 * num(f3262(4.0, sd_27613, n3_27598, i_27616))));
if ((less(x_27620, Value((num(get(get(K_27597, NM(204), SITE(34551)), NM(0), SITE(34552))) - w_27624)), 0) || less(x_27620, add(get(K_27597, NM(264), SITE(34553)), Value(w_27624)), 1))) {
continue;
}
for (Walk t54813(listed({Value(1.0), Value(0.7), Value(0.44)})); t54813.next();) { Value q2_27628 = t54813.now();
{
(void)({ const double t54814 = (Jmin(0.5, a2_27619) * 0.4); set(c2_27606, NM(151), Value(t54814), SITE(34554)); t54814; });
(void)({ const Value t54815 = c2_27606; invoke(t54815, NM(132), SITE(34555), nullptr, uint32_t(0)); });
(void)({ const Value t54816 = c2_27606; ({ const Value t54817[] = {Value((num(x_27620) - (w_27624 * num(q2_27628)))), y_27623}; invoke(t54816, NM(139), SITE(34556), t54817, uint32_t(2)); }); });
(void)({ const Value t54818 = c2_27606; ({ const Value t54819[] = {Value((num(x_27620) - ((w_27624 * 0.5) * num(q2_27628)))), Value((num(y_27623) - ((h4_27625 * num(q2_27628)) * 1.3))), add(x_27620, Value(((w_27624 * 0.1) * num(q2_27628)))), Value((num(y_27623) - (h4_27625 * num(q2_27628)))), add(x_27620, Value((w_27624 * num(q2_27628)))), add(y_27623, Value((h4_27625 * 0.15)))}; invoke(t54818, NM(334), SITE(34557), t54819, uint32_t(6)); }); });
(void)({ const Value t54820 = c2_27606; ({ const Value t54821[] = {add(x_27620, Value(((w_27624 * 0.4) * num(q2_27628)))), add(y_27623, Value(((h4_27625 * 0.7) * num(q2_27628)))), Value((num(x_27620) - ((w_27624 * 0.5) * num(q2_27628)))), add(y_27623, Value(((h4_27625 * 0.6) * num(q2_27628)))), Value((num(x_27620) - (w_27624 * num(q2_27628)))), y_27623}; invoke(t54820, NM(334), SITE(34558), t54821, uint32_t(6)); }); });
(void)({ const Value t54822 = c2_27606; invoke(t54822, NM(134), SITE(34559), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t54823 = c2_27606; invoke(t54823, NM(61), SITE(34560), nullptr, uint32_t(0)); });
return undefined;
}
// office_ 89731
Value f3314(Value K_28037, Value P14_28038, Value a2_28039, Value w_28040, Value s2_28041, Value X_28042, Value fl_28043, Value Z5_28044) { Globals& G = *now_; if (missing(Z5_28044)) Z5_28044 = Value(G.FZ_2692); 
const Value t55797 = K_28037; needObject(t55797); Value L2_28045 = get(t55797, NM(190), SITE(35070)); Value f3_28046 = ({ const Value t55798[] = {K_28037}; call(G.near6_1913, undefined, t55798, uint32_t(1)); }); double h4_28048 = 3.5; double g_28049 = 5.0; double top2_28050 = (g_28049 + (num(fl_28043) * h4_28048)); bool glass3_28051 = less(f3315(1.0, s2_28041), Value(0.5), 0); Value ti_28052 = (glass3_28051 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t55799 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t55799, double(i32((num(f3315(2.0, s2_28041)) * 4.0)) | i32(0.0))); })); Value body3_28053 = (glass3_28051 ? ({ const Value t55800 = K_28037; ({ const Value t55801[] = {({ const Value t55802 = K_28037; ({ const Value t55803[] = {({ const Value t55804 = K_28037; ({ const Value t55805[] = {({ const Value t55806 = L2_28045; ({ const Value t55807[] = {ti_28052}; invoke(t55806, NM(229), SITE(35071), t55807, uint32_t(1)); }); }), get(L2_28045, NM(238), SITE(35072)), Value((0.4 * num(get(L2_28045, NM(223), SITE(35073)))))}; invoke(t55804, NM(189), SITE(35074), t55805, uint32_t(3)); }); }), get(L2_28045, NM(62), SITE(35075)), Value(0.14)}; invoke(t55802, NM(189), SITE(35076), t55803, uint32_t(3)); }); })}; invoke(t55800, NM(188), SITE(35077), t55801, uint32_t(1)); }); }) : ({ const Value t55808[] = {ti_28052}; call(f3_28046, undefined, t55808, uint32_t(1)); }));
(void)({ const Value t55809[] = {K_28037, P14_28038, X_28042, a2_28039, w_28040, Value(top2_28050), Z5_28044, Value(16.0), ({ const Value t55810[] = {({ const Value t55811 = ti_28052; ({ const Value t55812[] = {Value(function(w3316, "", 1, {}, 2))}; invoke(t55811, NM(41), SITE(35078), t55812, uint32_t(1)); }); })}; call(f3_28046, undefined, t55810, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55809, uint32_t(9)); });
(void)({ const Value t55813 = P14_28038; ({ const Value t55814[] = {a2_28039, Value(0.0), w_28040, Value(top2_28050), body3_28053}; invoke(t55813, NM(204), SITE(35079), t55814, uint32_t(5)); }); });
if (glass3_28051) {
{
(void)({ const Value t55815[] = {K_28037, P14_28038, a2_28039, Value(g_28049), w_28040, Value((num(fl_28043) * h4_28048)), Value(Jround((num(w_28040) / 1.6))), fl_28043, s2_28041, made(SHAPE(514), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2646, undefined, t55815, uint32_t(10)); });
}
} else {
if (less(f3315(3.0, s2_28041), Value(0.5), 0)) {
(void)({ const Value t55816[] = {K_28037, P14_28038, add(a2_28039, Value(0.6)), Value(g_28049), Value((num(w_28040) - 1.2)), Value((num(fl_28043) * h4_28048)), Value(Jround((num(w_28040) / 2.4))), fl_28043, s2_28041, made(SHAPE(512), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2646, undefined, t55816, uint32_t(10)); });
} else {
(void)({ const Value t55817[] = {K_28037, P14_28038, add(a2_28039, Value(0.3)), Value(g_28049), Value((num(w_28040) - 0.6)), Value((num(fl_28043) * h4_28048)), Value(Jround((num(w_28040) / 1.8))), fl_28043, s2_28041, made(SHAPE(512), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2646, undefined, t55817, uint32_t(10)); });
}
}
(void)({ const Value t55818 = P14_28038; ({ const Value t55819[] = {a2_28039, Value(0.0), w_28040, Value(g_28049), ({ const Value t55820[] = {(glass3_28051 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t55821 = ti_28052; ({ const Value t55822[] = {Value(function(w3317, "", 1, {}, 2))}; invoke(t55821, NM(41), SITE(35080), t55822, uint32_t(1)); }); }))}; call(f3_28046, undefined, t55820, uint32_t(1)); })}; invoke(t55818, NM(204), SITE(35081), t55819, uint32_t(5)); }); });
(void)({ const Value t55823 = P14_28038; ({ const Value t55824[] = {add(a2_28039, Value(1.0)), Value(0.2), Value((num(w_28040) - 2.0)), Value((g_28049 - 1.2)), ({ const Value t55825 = K_28037; ({ const Value t55826[] = {({ const Value t55827 = K_28037; ({ const Value t55828[] = {({ const Value t55829 = K_28037; ({ const Value t55830[] = {({ const Value t55831 = L2_28045; ({ const Value t55832[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t55831, NM(229), SITE(35082), t55832, uint32_t(1)); }); }), get(L2_28045, NM(238), SITE(35083)), Value(0.2)}; invoke(t55829, NM(189), SITE(35084), t55830, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t55833[] = {K_28037}; call(G.eve3_2639, undefined, t55833, uint32_t(1)); }))) + 0.08))}; invoke(t55827, NM(189), SITE(35085), t55828, uint32_t(3)); }); })}; invoke(t55825, NM(188), SITE(35086), t55826, uint32_t(1)); }); })}; invoke(t55823, NM(204), SITE(35087), t55824, uint32_t(5)); }); });
if (less(get(P14_28038, NM(191), SITE(35088)), Value(4.0), 1)) {
(void)({ const Value t55834 = P14_28038; ({ const Value t55835[] = {({ const Value t55836 = global(NM(126), SITE(35089)); ({ const Value t55837[] = {made(SHAPE(9), {Value(Jround((num(w_28040) / 3.0)))}), Value(function(w3318, "", 2, {a2_28039, w_28040, Value(g_28049)}, 2))}; invoke(t55836, NM(127), SITE(35090), t55837, uint32_t(2)); }); }), ({ const Value t55838[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_28046, undefined, t55838, uint32_t(1)); }), Value(1.0)}; invoke(t55834, NM(205), SITE(35091), t55835, uint32_t(3)); }); });
}
(void)({ const Value t55839 = P14_28038; ({ const Value t55840[] = {add(a2_28039, Value((num(w_28040) * 0.4))), Value(2.7), Value((num(w_28040) * 0.2)), Value(0.3), ({ const Value t55841[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28046, undefined, t55841, uint32_t(1)); })}; invoke(t55839, NM(204), SITE(35092), t55840, uint32_t(5)); }); });
(void)({ const Value t55842 = P14_28038; ({ const Value t55843[] = {({ const Value t55844[] = {get(G.WORD_2636, NM(1605), SITE(35093)), s2_28041}; call(G.turnOf_2691, undefined, t55844, uint32_t(2)); }), add(a2_28039, Value((num(w_28040) / 2.0))), Value((g_28049 - 0.82)), Value(0.6), ({ const Value t55845 = K_28037; ({ const Value t55846[] = {({ const Value t55847 = K_28037; ({ const Value t55848[] = {({ const Value t55849 = L2_28045; ({ const Value t55850[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t55849, NM(229), SITE(35094), t55850, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t55851[] = {K_28037}; call(G.eve3_2639, undefined, t55851, uint32_t(1)); }))))}; invoke(t55847, NM(189), SITE(35095), t55848, uint32_t(3)); }); })}; invoke(t55845, NM(188), SITE(35096), t55846, uint32_t(1)); }); }), TX(34)}; invoke(t55842, NM(60), SITE(35097), t55843, uint32_t(6)); }); });
(void)({ const Value t55852 = P14_28038; ({ const Value t55853[] = {Value((num(a2_28039) - 0.1)), Value(top2_28050), add(w_28040, Value(0.2)), Value(0.8), ({ const Value t55854[] = {(glass3_28051 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t55855 = ti_28052; ({ const Value t55856[] = {Value(function(w3319, "", 1, {}, 2))}; invoke(t55855, NM(41), SITE(35098), t55856, uint32_t(1)); }); }))}; call(f3_28046, undefined, t55854, uint32_t(1)); })}; invoke(t55852, NM(204), SITE(35099), t55853, uint32_t(5)); }); });
if (less(f3315(6.0, s2_28041), Value(0.5), 0)) {
(void)({ const Value t55857 = P14_28038; ({ const Value t55858[] = {add(a2_28039, Value((num(w_28040) * 0.25))), Value((top2_28050 + 0.8)), Value((num(w_28040) * 0.5)), Value(2.6), ({ const Value t55859[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_28046, undefined, t55859, uint32_t(1)); })}; invoke(t55857, NM(204), SITE(35100), t55858, uint32_t(5)); }); });
}
return undefined;
}
Value w3314(const Call& c) { (void)c;  return Value(f3314(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// screen2 89778
Value f3324(Value K_28087, Value P14_28088, double a2_28089, double b_28090, double w_28091, double h4_28092, Value s2_28093) { Globals& G = *now_; 
const Value t55933 = K_28087; needObject(t55933); Value c2_28094 = get(t55933, NM(99), SITE(35122)); Value L2_28095 = get(t55933, NM(190), SITE(35123)); Value time_28096 = get(t55933, NM(94), SITE(35124)); double T4_28097 = ({ double t55935 = (num(time_28096) / 7.0); (t55935 + (num(({ const Value t55934[] = {s2_28093, Value(1.0)}; call(G.hash_29, undefined, t55934, uint32_t(2)); })) * 9.0)); }); double n3_28098 = std::floor(T4_28097); double v_28099 = (T4_28097 - n3_28098); Value k_28100 = ({ const Value t55936[] = {add(Value(n3_28098), s2_28093), Value(5.0)}; call(G.mod2_2693, undefined, t55936, uint32_t(2)); }); double on13_28101 = (0.5 + (0.5 * num(({ const Value t55937[] = {K_28087}; call(G.eve3_2639, undefined, t55937, uint32_t(1)); })))); Value q2_28102 = ({ Value t55939 = G.BAND_2626; element(t55939, ({ const Value t55938[] = {add(Value((n3_28098 * 3.0)), s2_28093), Value(8.0)}; call(G.mod2_2693, undefined, t55938, uint32_t(2)); })); }); Value q22_28103 = ({ Value t55941 = G.BAND_2626; element(t55941, ({ const Value t55940[] = {add(add(Value((n3_28098 * 5.0)), s2_28093), Value(2.0)), Value(8.0)}; call(G.mod2_2693, undefined, t55940, uint32_t(2)); })); });
(void)({ const Value t55942 = P14_28088; ({ const Value t55943[] = {Value((a2_28089 - 0.25)), Value((b_28090 - 0.25)), Value((w_28091 + 0.5)), Value((h4_28092 + 0.5)), ({ const Value t55945 = ({ const Value t55944[] = {K_28087}; call(G.near6_1913, undefined, t55944, uint32_t(1)); }); ({ const Value t55946[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t55945, undefined, t55946, uint32_t(1)); }); })}; invoke(t55942, NM(204), SITE(35125), t55943, uint32_t(5)); }); });
(void)({ const Value t55947 = c2_28094; invoke(t55947, NM(54), SITE(35126), nullptr, uint32_t(0)); });
(void)({ const Value t55948 = c2_28094; invoke(t55948, NM(132), SITE(35127), nullptr, uint32_t(0)); });
(void)({ const Value t55949 = c2_28094; ({ const Value t55950[] = {({ const Value t55951 = P14_28088; ({ const Value t55952[] = {Value(a2_28089)}; invoke(t55951, NM(76), SITE(35128), t55952, uint32_t(1)); }); }), ({ const Value t55953 = P14_28088; ({ const Value t55954[] = {Value((b_28090 + h4_28092))}; invoke(t55953, NM(198), SITE(35129), t55954, uint32_t(1)); }); }), Value((w_28091 * num(get(P14_28088, NM(191), SITE(35130))))), Value((h4_28092 * num(get(P14_28088, NM(191), SITE(35131)))))}; invoke(t55949, NM(227), SITE(35132), t55950, uint32_t(4)); }); });
(void)({ const Value t55955 = c2_28094; invoke(t55955, NM(254), SITE(35133), nullptr, uint32_t(0)); });
(void)({ const Value t55956 = P14_28088; ({ const Value t55957[] = {Value(a2_28089), Value(b_28090), Value(w_28091), Value(h4_28092), ({ const Value t55958 = K_28087; ({ const Value t55959[] = {({ const Value t55960 = K_28087; ({ const Value t55961[] = {G.BLACK19_2622, q2_28102, Value(((0.55 * on13_28101) + 0.2))}; invoke(t55960, NM(189), SITE(35134), t55961, uint32_t(3)); }); })}; invoke(t55958, NM(188), SITE(35135), t55959, uint32_t(1)); }); }), Value(false)}; invoke(t55956, NM(204), SITE(35136), t55957, uint32_t(6)); }); });
if (equal(k_28100, Value(0.0))) {
{
{ double e_28104 = 0.0;
for (; (e_28104 < 9.0); (e_28104 = (e_28104 + 1.0))) {
(void)({ const Value t55963 = P14_28088; ({ const Value t55964[] = {Value((a2_28089 + (w_28091 * num(({ const Value t55965[] = {s2_28093, Value(e_28104), Value(n3_28098)}; call(G.hash_29, undefined, t55965, uint32_t(3)); }))))), Value(((b_28090 + (h4_28092 * num(({ const Value t55966[] = {({ double t55969 = (v_28099 * num(add(Value(0.6), ({ const Value t55967[] = {s2_28093, Value(e_28104)}; call(G.hash_29, undefined, t55967, uint32_t(2)); })))); add(Value(t55969), ({ const Value t55968[] = {s2_28093, Value(e_28104), Value(5.0)}; call(G.hash_29, undefined, t55968, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_2693, undefined, t55966, uint32_t(2)); })))) - (h4_28092 * 0.1))), Value((w_28091 * (0.04 + (0.06 * num(({ const Value t55970[] = {s2_28093, Value(e_28104), Value(7.0)}; call(G.hash_29, undefined, t55970, uint32_t(3)); })))))), ({ const Value t55971 = K_28087; ({ const Value t55972[] = {(truthy(double(i32(e_28104) & i32(1.0))) ? q22_28103 : G.WHITE23_2619), Value(0.7)}; invoke(t55971, NM(188), SITE(35137), t55972, uint32_t(2)); }); }), Value(false)}; invoke(t55963, NM(207), SITE(35138), t55964, uint32_t(5)); }); });
} }
(void)({ const Value t55973 = P14_28088; ({ const Value t55974[] = {TX(2105), Value((a2_28089 + (w_28091 / 2.0))), Value((b_28090 + (h4_28092 * 0.28))), Value((h4_28092 * 0.5)), ({ const Value t55975 = K_28087; ({ const Value t55976[] = {G.WHITE23_2619, Value(0.95)}; invoke(t55975, NM(188), SITE(35139), t55976, uint32_t(2)); }); })}; invoke(t55973, NM(60), SITE(35140), t55974, uint32_t(5)); }); });
}
} else {
if (equal(k_28100, Value(1.0))) {
{
(void)({ const Value t55977 = P14_28088; ({ const Value t55978[] = {listed({listed({Value(a2_28089), Value(b_28090)}), listed({Value(a2_28089), Value((b_28090 + (h4_28092 * 0.42)))}), listed({Value((a2_28089 + (w_28091 * 0.3))), Value((b_28090 + (h4_28092 * 0.62)))}), listed({Value((a2_28089 + (w_28091 * 0.46))), Value((b_28090 + (h4_28092 * 0.8)))}), listed({Value((a2_28089 + (w_28091 * 0.54))), Value((b_28090 + (h4_28092 * 0.8)))}), listed({Value((a2_28089 + (w_28091 * 0.7))), Value((b_28090 + (h4_28092 * 0.6)))}), listed({Value((a2_28089 + w_28091)), Value((b_28090 + (h4_28092 * 0.4)))}), listed({Value((a2_28089 + w_28091)), Value(b_28090)})}), ({ const Value t55979 = K_28087; ({ const Value t55980[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t55979, NM(188), SITE(35141), t55980, uint32_t(2)); }); }), Value(false)}; invoke(t55977, NM(203), SITE(35142), t55978, uint32_t(3)); }); });
(void)({ const Value t55981 = P14_28088; ({ const Value t55982[] = {listed({listed({Value((a2_28089 + (w_28091 * 0.38))), Value((b_28090 + (h4_28092 * 0.7)))}), listed({Value((a2_28089 + (w_28091 * 0.46))), Value((b_28090 + (h4_28092 * 0.8)))}), listed({Value((a2_28089 + (w_28091 * 0.54))), Value((b_28090 + (h4_28092 * 0.8)))}), listed({Value((a2_28089 + (w_28091 * 0.62))), Value((b_28090 + (h4_28092 * 0.7)))}), listed({Value((a2_28089 + (w_28091 * 0.5))), Value((b_28090 + (h4_28092 * 0.73)))})}), ({ const Value t55983 = K_28087; ({ const Value t55984[] = {G.WHITE23_2619, Value(0.95)}; invoke(t55983, NM(188), SITE(35143), t55984, uint32_t(2)); }); }), Value(false)}; invoke(t55981, NM(203), SITE(35144), t55982, uint32_t(3)); }); });
(void)({ const Value t55985 = P14_28088; ({ const Value t55986[] = {Value((a2_28089 + (w_28091 * (0.15 + (0.6 * v_28099))))), Value((b_28090 + (h4_28092 * 0.8))), Value((h4_28092 * 0.09)), ({ const Value t55987 = K_28087; ({ const Value t55988[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t55987, NM(188), SITE(35145), t55988, uint32_t(1)); }); }), Value(false)}; invoke(t55985, NM(207), SITE(35146), t55986, uint32_t(5)); }); });
}
} else {
if (equal(k_28100, Value(2.0))) {
{ double e_28105 = (-1.0);
for (; (e_28105 < 7.0); (e_28105 = (e_28105 + 1.0))) {
{
double x_28106 = (a2_28089 + (w_28091 * (((e_28105 * 0.2) + (v_28099 * 0.4)) - 0.2)));
(void)({ const Value t55990 = P14_28088; ({ const Value t55991[] = {listed({listed({Value(x_28106), Value(b_28090)}), listed({Value((x_28106 + (w_28091 * 0.1))), Value(b_28090)}), listed({Value((x_28106 + (w_28091 * 0.3))), Value((b_28090 + h4_28092))}), listed({Value((x_28106 + (w_28091 * 0.2))), Value((b_28090 + h4_28092))})}), ({ const Value t55992 = K_28087; ({ const Value t55993[] = {(truthy(double(i32(e_28105) & i32(1.0))) ? q22_28103 : G.WHITE23_2619), Value(0.55)}; invoke(t55992, NM(188), SITE(35147), t55993, uint32_t(2)); }); }), Value(false)}; invoke(t55990, NM(203), SITE(35148), t55991, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_28100, Value(3.0))) {
{
(void)({ const Value t55994 = P14_28088; ({ const Value t55995[] = {TX(2071), Value((a2_28089 + (w_28091 * 0.5))), Value((b_28090 + (h4_28092 * 0.55))), Value((h4_28092 * 0.26)), ({ const Value t55996 = K_28087; ({ const Value t55997[] = {G.WHITE23_2619, Value(0.95)}; invoke(t55996, NM(188), SITE(35149), t55997, uint32_t(2)); }); })}; invoke(t55994, NM(60), SITE(35150), t55995, uint32_t(5)); }); });
(void)({ const Value t55998 = P14_28088; ({ const Value t55999[] = {Value((a2_28089 + (w_28091 * 0.4))), Value((b_28090 + (h4_28092 * 0.08))), Value((w_28091 * 0.2)), Value((h4_28092 * 0.38)), ({ const Value t56000 = K_28087; ({ const Value t56001[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t56000, NM(188), SITE(35151), t56001, uint32_t(1)); }); }), Value(false)}; invoke(t55998, NM(204), SITE(35152), t55999, uint32_t(6)); }); });
(void)({ const Value t56002 = P14_28088; ({ const Value t56003[] = {Value((a2_28089 + (w_28091 * 0.38))), Value((b_28090 + (h4_28092 * 0.42))), Value((w_28091 * 0.24)), Value((h4_28092 * 0.1)), ({ const Value t56004 = K_28087; ({ const Value t56005[] = {G.WHITE23_2619}; invoke(t56004, NM(188), SITE(35153), t56005, uint32_t(1)); }); }), Value(false)}; invoke(t56002, NM(204), SITE(35154), t56003, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t56006 = P14_28088; ({ const Value t56007[] = {Value((a2_28089 + (w_28091 / 2.0))), Value((b_28090 + (h4_28092 / 2.0))), Value((h4_28092 * (0.12 + (0.4 * v_28099)))), null, ({ const Value t56008 = K_28087; ({ const Value t56009[] = {G.WHITE23_2619, Value((1.0 - v_28099))}; invoke(t56008, NM(188), SITE(35155), t56009, uint32_t(2)); }); })}; invoke(t56006, NM(207), SITE(35156), t56007, uint32_t(5)); }); });
(void)({ const Value t56010 = P14_28088; ({ const Value t56011[] = {({ Value t56013 = listed({TX(2106), TX(2107), TX(2108)}); element(t56013, ({ const Value t56012[] = {Value(n3_28098), Value(3.0)}; call(G.mod2_2693, undefined, t56012, uint32_t(2)); })); }), Value((a2_28089 + (w_28091 / 2.0))), Value((b_28090 + (h4_28092 * 0.4))), Value((h4_28092 * 0.26)), ({ const Value t56014 = K_28087; ({ const Value t56015[] = {G.WHITE23_2619, Value(0.96)}; invoke(t56014, NM(188), SITE(35157), t56015, uint32_t(2)); }); })}; invoke(t56010, NM(60), SITE(35158), t56011, uint32_t(5)); }); });
}
}
}
}
}
if (((w_28091 * num(get(P14_28088, NM(191), SITE(35159)))) > 60.0)) {
{
(void)({ const Value t56018 = ({ const Value t56016 = K_28087; ({ const Value t56017[] = {G.BLACK19_2622, Value(0.12)}; invoke(t56016, NM(188), SITE(35160), t56017, uint32_t(2)); }); }); set(c2_28094, NM(49), t56018, SITE(35161)); t56018; });
{ Value y_28107 = ({ const Value t56020 = P14_28088; ({ const Value t56021[] = {Value((b_28090 + h4_28092))}; invoke(t56020, NM(198), SITE(35162), t56021, uint32_t(1)); }); });
for (; ({ Value t56024 = y_28107; less(t56024, ({ const Value t56022 = P14_28088; ({ const Value t56023[] = {Value(b_28090)}; invoke(t56022, NM(198), SITE(35163), t56023, uint32_t(1)); }); }), 0); }); (void)(y_28107 = add(y_28107, Value(3.0)))) {
(void)({ const Value t56025 = c2_28094; ({ const Value t56026[] = {({ const Value t56027 = P14_28088; ({ const Value t56028[] = {Value(a2_28089)}; invoke(t56027, NM(76), SITE(35164), t56028, uint32_t(1)); }); }), y_28107, Value((w_28091 * num(get(P14_28088, NM(191), SITE(35165))))), Value(0.8)}; invoke(t56025, NM(235), SITE(35166), t56026, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t56029 = c2_28094; invoke(t56029, NM(61), SITE(35167), nullptr, uint32_t(0)); });
(void)({ const Value t56030[] = {K_28087, P14_28088, Value(a2_28089), Value(b_28090), Value(w_28091), Value(h4_28092), q2_28102, Value(0.5)}; call(G.halo4_2644, undefined, t56030, uint32_t(8)); });
return undefined;
}
// go4 94852
Value f3489(Value c2_29381, Value x_29382, Value y_29383, Value r_29384, Box* cur_29370, Box* subs_29369, Box* M6_29368) { Globals& G = *now_; 
if (!truthy(cur_29370->v)) {
{
(void)({ const Value t59556 = subs_29369->v; ({ const Value t59557[] = {(cur_29370->v = Value(array()))}; invoke(t59556, NM(5), SITE(36897), t59557, uint32_t(1)); }); });
}
}
if (truthy(r_29384)) {
(void)({ const double t59558 = 1.0; set(cur_29370->v, NM(40), Value(t59558), SITE(36898)); t59558; });
}
if (({ Value t59559 = lengthOf(cur_29370->v, SITE(36899)); less(t59559, Value(G.MOST9_2867), 0); })) {
(void)({ const Value t59560 = cur_29370->v; ({ const Value t59561[] = {f3488(c2_29381, x_29382, y_29383, M6_29368)}; invoke(t59560, NM(5), SITE(36900), t59561, uint32_t(1)); }); });
} else {
(void)({ const double t59562 = 1.0; set(cur_29370->v, NM(1545), Value(t59562), SITE(36901)); t59562; });
}
return undefined;
}
// function 98300
Value w3631(const Call& c) { (void)c;   const double g_30311 = num(c.fn->held_()[0]);  Value q2_30312 = c[0]; 
return Value((num(q2_30312) / g_30311));
}
// function 98350
Value w3649(const Call& c) { (void)c;   const Value w_30355 = c.fn->held_()[0];  Value v_30375 = c[0]; 
return Value(less(v_30375, Value((num(w_30355) * 1.1)), 1));
}
// root 98443
Value f3664(Value s2_30470) { 
while (truthy(get(s2_30470, NM(1108), SITE(38430)))) {
(void)(s2_30470 = get(s2_30470, NM(1108), SITE(38431)));
}
return s2_30470;
}
// spread2 98473
Value f3680(Value free4_30467, Value T4_30468) { 
{ bool go4_30504 = true;
for (; go4_30504; ) {
{
(void)(go4_30504 = false);
for (Walk t61637(free4_30467); t61637.next();) { Value p_30505 = t61637.now();
if (truthy(({ const bool t61642 = !truthy(get(p_30505, NM(1220), SITE(38520))); !t61642 ? Value(t61642) : ({ const Value t61640 = ({ const Value t61638 = T4_30468; ({ const Value t61639[] = {p_30505}; invoke(t61638, NM(147), SITE(38521), t61639, uint32_t(1)); }); }); ({ const Value t61641[] = {Value(function(w3681, "", 1, {p_30505}, 2))}; invoke(t61640, NM(8), SITE(38522), t61641, uint32_t(1)); }); }); }))) {
(void)({ const bool t61643 = (go4_30504 = true); set(p_30505, NM(1220), Value(t61643), SITE(38523)); t61643; });
}
}
}
} }
return undefined;
}
// function 98524
Value w3682(const Call& c) { (void)c;     Value s2_30532 = c[0]; 
return get(s2_30532, NM(169), SITE(38525));
}
// sheetOf 99037
Value f3748(Value tone3_30965, Value key7_30966, double w_30967) { Globals& G = *now_; if (missing(w_30967)) w_30967 = 32.0; 
Value s2_30968 = ({ const Value t62169 = G.kept8_3028; ({ const Value t62170[] = {key7_30966}; invoke(t62169, NM(147), SITE(38926), t62170, uint32_t(1)); }); });
if (!truthy(s2_30968)) {
{
if (less(get(G.kept8_3028, NM(148), SITE(38927)), Value(3.0), 1)) {
(void)({ const Value t62171 = G.kept8_3028; ({ const Value t62172[] = {get(({ const Value t62174 = ({ const Value t62173 = G.kept8_3028; invoke(t62173, NM(415), SITE(38928), nullptr, uint32_t(0)); }); invoke(t62174, NM(469), SITE(38929), nullptr, uint32_t(0)); }), NM(470), SITE(38930))}; invoke(t62171, NM(471), SITE(38931), t62172, uint32_t(1)); }); });
}
(void)(s2_30968 = ({ const Value t62175 = global(NM(30), SITE(38932)); ({ const Value t62176[] = {TX(303)}; invoke(t62175, NM(591), SITE(38933), t62176, uint32_t(1)); }); }));
(void)({ Value t62178 = s2_30968; ({ const double t62177 = (G.FANS_3017 * w_30967); set(t62178, NM(51), Value(t62177), SITE(38934)); t62177; }); });
(void)({ Value t62180 = s2_30968; ({ const double t62179 = ((G.FRAMES_3018 * 2.0) * w_30967); set(t62180, NM(338), Value(t62179), SITE(38935)); t62179; }); });
(void)f3746(({ const Value t62181 = s2_30968; ({ const Value t62182[] = {TX(304)}; invoke(t62181, NM(592), SITE(38936), t62182, uint32_t(1)); }); }), w_30967, tone3_30965);
(void)({ const Value t62183 = G.kept8_3028; ({ const Value t62184[] = {key7_30966, s2_30968}; invoke(t62183, NM(150), SITE(38937), t62184, uint32_t(2)); }); });
}
}
return s2_30968;
}
// blind 99629
Value w3771(const Call& c) { (void)c;      
return Value(false);
}
// thin2 102262
double f3911(double z_31943, Value E2_31780) { 
return (truthy(({ const Value t64211 = get(E2_31780, NM(837), SITE(40074)); !truthy(t64211) ? t64211 : Value(less(Value(z_31943), get(E2_31780, NM(837), SITE(40075)), 1)); })) ? 0.5 : 1.0);
}
// first3 102459
Value f3962(double s2_32185, Value Y_32171, Value len_31791, Value back0_32004, Value base9_31997, Value O2_31995, Box* topH_31823, Value roof4_31998, Value E2_31780, Value bay4_31999) { 
Value l_32186 = ({ const Value t64451 = Y_32171; ({ const Value t64452[] = {Value(function(w3963, "", 0, {}, 2))}; invoke(t64451, NM(41), SITE(40165), t64452, uint32_t(1)); }); }); double m4_32187 = std::ceil(((num(len_31791) - num(back0_32004)) * 2.0));
Value left_32188 = lengthOf(l_32186, SITE(40166));
{ double i_32189 = 0.0;
for (; truthy(({ const bool t64454 = (i_32189 < m4_32187); !t64454 ? Value(t64454) : left_32188; })); (i_32189 = (i_32189 + 1.0))) {
{
Value z_32190 = add(back0_32004, Value((((s2_32185 > 0.0) ? i_32189 : ((m4_32187 - 1.0) - i_32189)) / 2.0))); const Value t64455 = listOf(f3924(z_32190, O2_31995, len_31791, topH_31823, base9_31997, roof4_31998, E2_31780, bay4_31999)); Value t_32191 = element(t64455, 0.0); Value b_32192 = element(t64455, 1.0);
{ double j_32193 = Jmax(0.0, std::ceil(((num(b_32192) - 1.0) - num(base9_31997))));
for (; (({ double t64457 = j_32193; less(Value(t64457), lengthOf(l_32186, SITE(40167)), 0); }) && less(element(Y_32171, j_32193), t_32191, 2)); (j_32193 = (j_32193 + 1.0))) {
if (equal(element(l_32186, j_32193), null)) {
{
(void)({ double t64461 = j_32193; ({ const Value t64460 = ({ const Value t64458 = O2_31995; ({ const Value t64459[] = {element(Y_32171, j_32193), z_32190, Value(s2_32185)}; invoke(t64458, NM(949), SITE(40168), t64459, uint32_t(3)); }); }); put(l_32186, Value(t64461), t64460); t64460; }); });
(left_32188 = Value((num(left_32188) - 1.0)));
}
}
} }
}
} }
return l_32186;
}
// function 102492
Value w3972(const Call& c) { (void)c;   const Value q2_32207 = c.fn->held_()[0]; const Value nor_32009 = c.fn->held_()[1];  const Value t64474 = listOf(c[0]); Value a2_32216 = element(t64474, 0.0); Value b_32217 = element(t64474, 1.0); 
return ({ const Value t64475[] = {element(element(nor_32009, a2_32216), b_32217)}; call(q2_32207, undefined, t64475, uint32_t(1)); });
}
// ink 102575
bool f3992(double x_32384, double y_32385, Value d_32378, double sideY_31794, double kS_31793, double S37_31785) { 
return less(element(d_32378, ((((Jround(((sideY_31794 - 3.0) - (y_32385 * kS_31793))) * S37_31785) + Jround(((3.0 * kS_31793) + (x_32384 * kS_31793)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 102804
Value w4034(const Call& c) { (void)c;     Value p_32578 = c[0]; 
return element(p_32578, 1.0);
}
// stripes2 105718
Value f4074(Value P14_32768, double y02_32769, double y12_32770, double w_32771) { Globals& G = *now_; if (missing(w_32771)) w_32771 = 114.0; 
(void)({ const Value t65369[] = {P14_32768, ({ const Value t65370[] = {Value((-w_32771)), Value(y02_32769), Value(w_32771), Value(y12_32770)}; call(G.bx_3162, undefined, t65370, uint32_t(4)); }), Value(function(w4075, "", 0, {P14_32768, Value(w_32771), Value(y02_32769), Value(y12_32770)}, 2))}; call(G.inside7_3169, undefined, t65369, uint32_t(3)); });
return undefined;
}
// dim6 125918
Value f4143(Value c2_33128, Value k_33129) { 
return ({ const Value t66245 = c2_33128; ({ const Value t66246[] = {Value(function(w4144, "", 1, {k_33129}, 2))}; invoke(t66245, NM(41), SITE(41062), t66246, uint32_t(1)); }); });
}
// function 127150
Value w4168(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33311 = c[0]; 
for (Walk t66634(listed({Value((-1.0)), Value(1.0)})); t66634.next();) { Value d_33312 = t66634.now();
{
(void)({ const Value t66635 = p2_33311; ({ const Value t66636[] = {glue({TX(2485), Value((num(d_33312) * 0.06)), TX(2486), Value((num(d_33312) * 0.1)), TX(2487), Value((num(d_33312) * 0.1)), TX(2488)}), Value(0.0), TX(2489), Value(0.013)}; invoke(t66635, NM(755), SITE(41239), t66636, uint32_t(4)); }); });
(void)({ const Value t66637 = p2_33311; ({ const Value t66638[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_33312) * 0.05)), Value((-0.12))})}), TX(2489), Value(0.012)}; invoke(t66637, NM(156), SITE(41240), t66638, uint32_t(3)); }); });
}
}
(void)({ const Value t66639 = p2_33311; ({ const Value t66640[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(2489), Value(0.009)}; invoke(t66639, NM(156), SITE(41241), t66640, uint32_t(3)); }); });
(void)({ const Value t66641 = p2_33311; ({ const Value t66642[] = {Value(0.0), Value(0.0), Value(0.015), TX(2490), G.INK6_3779, Value(0.003)}; invoke(t66641, NM(80), SITE(41242), t66642, uint32_t(6)); }); });
return undefined;
}
// pane8 130824
Value w4193(const Call& c) { Globals& G = *now_; (void)c;     Value x_33536 = c[0]; Value w_33537 = c[1]; const Value t67172 = c[2]; needObject(t67172); Value k_33538 = get(t67172, NM(107), SITE(41538)); Value cx_33539 = get(t67172, NM(1027), SITE(41539)); Value cy_33540 = get(t67172, NM(1026), SITE(41540)); Value dark4_33541 = get(t67172, NM(179), SITE(41541)); Value side7_33542 = get(t67172, NM(77), SITE(41542)); 
Value u_33543 = get(w_33537, NM(93), SITE(41543)); Value h4_33544 = get(w_33537, NM(1127), SITE(41544));
if ((less(h4_33544, Value(0.28), 0) || !equal(get(w_33537, NM(9), SITE(41545)), TX(2526)))) {
return undefined;
}
Value s2_33545 = get(w_33537, NM(72), SITE(41546)); Value g_33546 = ({ const Value t67173[] = {Value(((num(u_33543) - 0.02) / 0.16))}; call(G.ease10_3896, undefined, t67173, uint32_t(1)); }); Value stars_33547 = ({ Arr* t67174 = array(3); t67174->push(listed({Value(({ double t67175 = (num(side7_33542) * 26.0); (t67175 + (num(element(s2_33545, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_33545, 1.0)) * 5.0))), Value(1.0)})); spread(t67174, (less(h4_33544, Value(0.5), 1) ? listed({listed({Value(({ double t67176 = ((-num(side7_33542)) * 20.0); (t67176 + (num(element(s2_33545, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_33545, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t67174, (less(h4_33544, Value(0.8), 1) ? listed({listed({Value((num(element(s2_33545, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t67174}; }); Value pale2_33548 = ({ const Value t67177[] = {Value(225.0), Value(120.0), dark4_33541}; call(G.mix14_3895, undefined, t67177, uint32_t(3)); });
if (less(g_33546, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t67178 = TX(70); set(x_33536, NM(130), t67178, SITE(41547)); t67178; });
(void)({ const Value t67179 = stars_33547; ({ const Value t67180[] = {Value(function(w4195, "", 2, {h4_33544, g_33546, s2_33545, pale2_33548, x_33536, k_33538, cx_33539, cy_33540}, 2))}; invoke(t67179, NM(12), SITE(41548), t67180, uint32_t(1)); }); });
if ((less(h4_33544, Value(0.45), 1) && less(u_33543, Value(1.6), 0))) {
{
(void)({ const Value t67181 = glue({TX(73), pale2_33548, TX(25), add(pale2_33548, Value(8.0)), TX(25), add(pale2_33548, Value(12.0)), TX(2527)}); set(x_33536, NM(49), t67181, SITE(41549)); t67181; });
{ double i_33577 = 0.0;
for (; (i_33577 < 34.0); (i_33577 = (i_33577 + 1.0))) {
{
double t_33578 = ({ double t67184 = (num(u_33543) - 0.05); (t67184 - (0.05 * num(({ const Value t67183[] = {Value((i_33577 + 60.0))}; call(G.rand_3900, undefined, t67183, uint32_t(1)); })))); }); const Value t67186 = listOf(element(stars_33547, ({ double t67185 = i_33577; Jmod(t67185, num(lengthOf(stars_33547, SITE(41550)))); }))); Value a2_33579 = element(t67186, 0.0); Value b_33580 = element(t67186, 1.0);
if ((t_33578 < 0.0)) {
continue;
}
Value X_33581 = ({ Value t67189 = add(a2_33579, Value(((num(({ const Value t67187[] = {Value(i_33577)}; call(G.rand_3900, undefined, t67187, uint32_t(1)); })) - 0.5) * 26.0))); add(t67189, Value((((num(({ const Value t67188[] = {Value((i_33577 + 9.0))}; call(G.rand_3900, undefined, t67188, uint32_t(1)); })) - 0.5) * 90.0) * t_33578))); }); double Y_33582 = (num(({ Value t67192 = add(b_33580, Value(((num(({ const Value t67190[] = {Value((i_33577 + 5.0))}; call(G.rand_3900, undefined, t67190, uint32_t(1)); })) - 0.3) * 14.0))); add(t67192, Value(((20.0 + (60.0 * num(({ const Value t67191[] = {Value((i_33577 + 12.0))}; call(G.rand_3900, undefined, t67191, uint32_t(1)); })))) * t_33578))); })) - ((320.0 * t_33578) * t_33578)); double r_33583 = ((0.22 + (0.5 * num(({ const Value t67193[] = {Value((i_33577 + 20.0))}; call(G.rand_3900, undefined, t67193, uint32_t(1)); })))) * (1.0 + (1.6 * t_33578))); double q2_33584 = ({ double t67195 = i_33577; (t67195 + (t_33578 * (8.0 + (20.0 * num(({ const Value t67194[] = {Value((i_33577 + 30.0))}; call(G.rand_3900, undefined, t67194, uint32_t(1)); })))))); });
if ((Y_33582 < (-60.0))) {
continue;
}
const Value t67196 = listOf(f4194(X_33581, Value(Y_33582), cx_33539, k_33538, cy_33540)); Value c2_33585 = element(t67196, 0.0); Value d_33586 = element(t67196, 1.0);
(void)({ const Value t67197 = x_33536; invoke(t67197, NM(132), SITE(41551), nullptr, uint32_t(0)); });
{ double n3_33587 = 0.0;
for (; (n3_33587 < 3.0); (n3_33587 = (n3_33587 + 1.0))) {
(void)({ const Value t67199 = x_33536; const Value t67200 = element(t67199, (truthy(n3_33587) ? TX(87) : TX(88))); ({ const Value t67201[] = {add(c2_33585, Value(((std::cos((q2_33584 + (n3_33587 * 2.1))) * r_33583) * num(k_33538)))), add(d_33586, Value(({ double t67202 = ((std::sin((q2_33584 + (n3_33587 * 2.1))) * r_33583) * num(k_33538)); (t67202 * (truthy(n3_33587) ? 1.0 : 0.6)); })))}; call(t67200, t67199, t67201, uint32_t(2)); }); });
} }
(void)({ const Value t67203 = x_33536; invoke(t67203, NM(137), SITE(41552), nullptr, uint32_t(0)); });
(void)({ const Value t67204 = x_33536; invoke(t67204, NM(134), SITE(41553), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// rename 131705
Value f4215(Value c2_33647, Value v_33648) { Globals& G = *now_; 
Value n3_33649 = call(G.all5_3945, undefined, nullptr, uint32_t(0)); Value t_33650 = ({ const Value t67371[] = {v_33648}; call(G.clean2_3946, undefined, t67371, uint32_t(1)); });
if ((!truthy(t_33650) || equal(t_33650, get(get(c2_33647, NM(1175), SITE(41640)), NM(18), SITE(41641))))) {
(void)eraseAt(n3_33649, get(c2_33647, NM(78), SITE(41642)));
} else {
(void)({ const Value t67372 = t_33650; put(n3_33649, get(c2_33647, NM(78), SITE(41643)), t67372); t67372; });
}
(void)({ const Value t67373 = G.store4_3941; ({ const Value t67374[] = {TX(2534), n3_33649}; invoke(t67373, NM(150), SITE(41644), t67374, uint32_t(2)); }); });
return ({ const Value t67375[] = {c2_33647}; call(G.called_3948, undefined, t67375, uint32_t(1)); });
}
// print 136020
Value f4248(Value x_33827, Value X_33828, double y_33829, Value k_33830, Value d_33831, Value wet6_33832, Value col_33833) { if (missing(col_33833)) col_33833 = TX(2546); 
double h4_33834 = Jmax(1.05, (0.026 * num(k_33830)));
(void)({ const Value t67724 = x_33827; invoke(t67724, NM(54), SITE(41858), nullptr, uint32_t(0)); });
(void)({ const Value t67725 = x_33827; ({ const Value t67726[] = {X_33828, Value(y_33829)}; invoke(t67725, NM(153), SITE(41859), t67726, uint32_t(2)); }); });
(void)({ const Value t67727 = x_33827; ({ const Value t67728[] = {Value((num(d_33831) * num(k_33830))), Value(h4_33834)}; invoke(t67727, NM(128), SITE(41860), t67728, uint32_t(2)); }); });
(void)({ const Value t67729 = glue({TX(73), col_33833, TX(25), Value((0.88 * num(wet6_33832))), TX(74)}); set(x_33827, NM(49), t67729, SITE(41861)); t67729; });
(void)({ const Value t67730 = x_33827; invoke(t67730, NM(132), SITE(41862), nullptr, uint32_t(0)); });
(void)({ const Value t67731 = x_33827; ({ const Value t67732[] = {Value((-0.035)), Value((-0.55))}; invoke(t67731, NM(139), SITE(41863), t67732, uint32_t(2)); }); });
(void)({ const Value t67733 = x_33827; ({ const Value t67734[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t67733, NM(334), SITE(41864), t67734, uint32_t(6)); }); });
(void)({ const Value t67735 = x_33827; ({ const Value t67736[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t67735, NM(334), SITE(41865), t67736, uint32_t(6)); }); });
(void)({ const Value t67737 = x_33827; ({ const Value t67738[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t67737, NM(322), SITE(41866), t67738, uint32_t(4)); }); });
(void)({ const Value t67739 = x_33827; invoke(t67739, NM(137), SITE(41867), nullptr, uint32_t(0)); });
(void)({ const Value t67740 = x_33827; ({ const Value t67741[] = {Value((-0.075)), Value((-0.6))}; invoke(t67740, NM(139), SITE(41868), t67741, uint32_t(2)); }); });
(void)({ const Value t67742 = x_33827; ({ const Value t67743[] = {Value((-0.075)), Value(0.6)}; invoke(t67742, NM(138), SITE(41869), t67743, uint32_t(2)); }); });
(void)({ const Value t67744 = x_33827; ({ const Value t67745[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t67744, NM(322), SITE(41870), t67745, uint32_t(4)); }); });
(void)({ const Value t67746 = x_33827; ({ const Value t67747[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t67746, NM(322), SITE(41871), t67747, uint32_t(4)); }); });
(void)({ const Value t67748 = x_33827; invoke(t67748, NM(134), SITE(41872), nullptr, uint32_t(0)); });
(void)({ const Value t67749 = x_33827; invoke(t67749, NM(61), SITE(41873), nullptr, uint32_t(0)); });
return undefined;
}
// echo 137598
Value f4249(Value world_33835, Value s2_33836) { Globals& G = *now_; 
Value room7_33837 = (truthy(get(get(world_33835, NM(62), SITE(41876)), NM(1753), SITE(41877))) ? ({ const Value t67750 = get(world_33835, NM(62), SITE(41874)); ({ const Value t67751[] = {world_33835, s2_33836}; invoke(t67750, NM(1753), SITE(41875), t67751, uint32_t(2)); }); }) : null);
if (equal(room7_33837, TX(26))) {
return G.none_4084;
}
if (truthy(room7_33837)) {
{
Value h4_33839 = (equal(room7_33837, TX(636)) ? null : ({ Value t67753; t67753 = ({ const Value t67758 = ({ const Value t67757 = ({ const Value t67754 = get(world_33835, NM(62), SITE(41878)); const Value t67755 = get(t67754, NM(1754), SITE(41879)); if (t67755.none()) goto L67752; ({ const Value t67756[] = {world_33835, s2_33836}; call(t67755, t67754, t67756, uint32_t(2)); }); }); if (t67757.none()) goto L67752; get(t67757, NM(1348), SITE(41880)); }); ({ const Value t67759[] = {Value(function(w4250, "", 1, {s2_33836}, 2))}; invoke(t67758, NM(326), SITE(41881), t67759, uint32_t(1)); }); }); L67752: t67753; })); Value q2_33840 = ({ const Value t67760 = element(G.HALL2_4083, room7_33837); truthy(t67760) ? t67760 : get(G.HALL2_4083, NM(362), SITE(41882)); });
return (truthy(h4_33839) ? listed({element(q2_33840, 3.0), element(q2_33840, 2.0), ({ const Value t67761[] = {({ const Value t67762 = get(h4_33839, NM(98), SITE(41883)); truthy(t67762) ? t67762 : element(q2_33840, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp_25, undefined, t67761, uint32_t(3)); }), ({ const Value t67763[] = {({ const Value t67764 = get(h4_33839, NM(401), SITE(41884)); truthy(t67764) ? t67764 : element(q2_33840, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp_25, undefined, t67763, uint32_t(3)); })}) : listed({Value(({ Value t67772 = element(q2_33840, 3.0); (num(t67772) * num((equal(room7_33837, TX(636)) ? ({ const Value t67765[] = {({ const Value t67771 = ({ Value t67767; t67767 = ({ const Value t67768 = get(world_33835, NM(62), SITE(41885)); const Value t67769 = get(t67768, NM(1755), SITE(41886)); if (t67769.none()) goto L67766; ({ const Value t67770[] = {world_33835, s2_33836}; call(t67769, t67768, t67770, uint32_t(2)); }); }); L67766: t67767; }); !t67771.none() ? t67771 : Value(1.0); })}; call(G.clamp_25, undefined, t67765, uint32_t(1)); }) : Value(1.0)))); })), element(q2_33840, 2.0), element(q2_33840, 0.0), element(q2_33840, 1.0)}));
}
}
Value best2_33838 = G.none_4084;
for (Walk t67773(({ const Value t67774 = world_33835; ({ const Value t67775[] = {Value((num(s2_33836) - 60.0)), add(s2_33836, Value(60.0))}; invoke(t67774, NM(83), SITE(41887), t67775, uint32_t(2)); }); })); t67773.next();) { Value i_33842 = t67773.now();
{
if ((!equal(get(i_33842, NM(9), SITE(41888)), TX(42)) && !equal(get(i_33842, NM(9), SITE(41889)), TX(43)))) {
continue;
}
bool open10_33843 = equal(get(i_33842, NM(9), SITE(41890)), TX(43)); double k_33844 = (({ Value t67778 = ({ const Value t67776[] = {Value((num(s2_33836) - num(get(i_33842, NM(81), SITE(41891)))))}; call(G.deep3_4085, undefined, t67776, uint32_t(1)); }); (num(t67778) * num(({ const Value t67777[] = {Value((num(get(i_33842, NM(82), SITE(41892))) - num(s2_33836)))}; call(G.deep3_4085, undefined, t67777, uint32_t(1)); }))); }) * (open10_33843 ? 0.4 : 1.0));
if (((k_33844 < 0.004) || less(Value(k_33844), element(best2_33838, 0.0), 2))) {
continue;
}
const Value t67783 = listOf(({ const Value t67782 = ({ Value t67781 = G.SIZE2_4082; element(t67781, get(({ const Value t67779 = world_33835; ({ const Value t67780[] = {get(i_33842, NM(81), SITE(41893))}; invoke(t67779, NM(6), SITE(41894), t67780, uint32_t(1)); }); }), NM(385), SITE(41895))); }); truthy(t67782) ? t67782 : get(G.SIZE2_4082, NM(446), SITE(41896)); })); Value w_33845 = element(t67783, 0.0); Value h4_33846 = element(t67783, 1.0);
(void)(best2_33838 = listed({Value(k_33844), (open10_33843 ? Value(0.7) : ({ const Value t67784[] = {Value(({ Value t67785 = get(i_33842, NM(82), SITE(41897)); (num(t67785) - num(get(i_33842, NM(81), SITE(41898)))); })), w_33845, h4_33846}; call(G.fades_4081, undefined, t67784, uint32_t(3)); })), w_33845, h4_33846}));
}
}
return best2_33838;
}
// function 139613
Value w4351(const Call& c) { (void)c;   const Value eid_34234 = c.fn->held_()[0];  Value x_34237 = c[0]; 
return Value(({ Value t68647 = get(x_34237, NM(1), SITE(42836)); equal(t68647, Value(num(eid_34234))); }));
}
// late 139755
Value f4364(Value s2_34260, Value answer3_33950, Box* stamp3_33889, Box* note2_33882, Box* a2_33903, Box* own8_33890, Box* cash3_33884, Box* pay2_33883, Box* worth3_33916, Box* bodily_33937, Box* show3_33918, Box* money2_33909, Box* between6_33893, Box* known4_33887, Box* OWNED2_33936, Box* makeCar2_33904, Box* pick7_33894, Box* carName2_33899, Box* low9_33908, Box* FAULTS2_33879) { 
Value q2_34261 = get(s2_34260, NM(735), SITE(42884));
if (truthy(({ const Value t68706 = q2_34261; !truthy(t68706) ? t68706 : ({ const Value t68704 = get(q2_34261, NM(107), SITE(42885)); ({ const Value t68705[] = {TX(2773)}; invoke(t68704, NM(325), SITE(42886), t68705, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t68707 = null; set(s2_34260, NM(735), t68707, SITE(42887)); t68707; });
(void)f4274(s2_34260, q2_34261, Value((equal(get(q2_34261, NM(107), SITE(42888)), TX(2605)) ? 1.0 : 0.0)), stamp3_33889, note2_33882, a2_33903, own8_33890, cash3_33884, pay2_33883, worth3_33916, bodily_33937, show3_33918, money2_33909, between6_33893, known4_33887, OWNED2_33936, makeCar2_33904, pick7_33894, carName2_33899, low9_33908, FAULTS2_33879);
}
}
return undefined;
}
Value w4364(const Call& c) { (void)c; const Value answer3_33950 = c.fn->held_()[0]; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_33903 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_33884 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_33883 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_33916 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33937 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_33918 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_33909 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_33893 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_33887 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_33936 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_33904 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_33894 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_33899 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_33908 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4364(c[0], answer3_33950, stamp3_33889, note2_33882, a2_33903, own8_33890, cash3_33884, pay2_33883, worth3_33916, bodily_33937, show3_33918, money2_33909, between6_33893, known4_33887, OWNED2_33936, makeCar2_33904, pick7_33894, carName2_33899, low9_33908, FAULTS2_33879)); }
// function 141777
Value w4494(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34689 = c.fn->held_()[0];  Value id_34704 = c[0]; 
return Value((!truthy(({ const Value t70287[] = {id_34704}; call(G.isRival_4247, undefined, t70287, uint32_t(1)); })) || ({ Value t70289 = get(element(get(s2_34689, NM(1841), SITE(44280)), id_34704), NM(892), SITE(44281)); less(t70289, ({ const Value t70288[] = {s2_34689}; call(G.stamp2_4243, undefined, t70288, uint32_t(1)); }), 2); })));
}
// function 142448
Value w4558(const Call& c) { Globals& G = *now_; (void)c;     Value c3_34953 = c[0]; 
return ({ const Value t71375[] = {c3_34953}; call(G.winterCar_4347, undefined, t71375, uint32_t(1)); });
}
// function 144126
Value w4703(const Call& c) { (void)c;   const Value s2_35414 = c.fn->held_()[0];  Value p2_35433 = c[0]; 
return f4706(p2_35433, ({ const Value t72561 = get(s2_35414, NM(2042), SITE(46337)); !t72561.none() ? t72561 : Value(0.4); }));
}
// function 144878
Value w4768(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35611 = c.fn->held_()[0];  Value p2_35687 = c[0]; 
(void)({ const Value t73074 = p2_35687; ({ const Value t73075[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3701)}; invoke(t73074, NM(97), SITE(46618), t73075, uint32_t(5)); }); });
(void)({ const Value t73076 = p2_35687; ({ const Value t73077[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(3728)}; invoke(t73076, NM(97), SITE(46619), t73077, uint32_t(5)); }); });
(void)({ const Value t73078 = p2_35687; ({ const Value t73079[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(3729), Value(0.0)}; invoke(t73078, NM(586), SITE(46620), t73079, uint32_t(6)); }); });
Value C3_35688 = TX(3730); Value q3_35689 = ({ const Value t73082 = ({ Value t73081 = G.SAID_4473; element(t73081, ({ const Value t73080 = get(s2_35611, NM(2063), SITE(46621)); !t73080.none() ? t73080 : Value(0.0); })); }); ({ const Value t73083[] = {TX(470)}; invoke(t73082, NM(45), SITE(46622), t73083, uint32_t(1)); }); });
(void)({ const Value t73084 = p2_35687; ({ const Value t73085[] = {element(q3_35689, 0.0), Value(0.43), Value(0.45), Value(0.095), C3_35688}; invoke(t73084, NM(93), SITE(46623), t73085, uint32_t(5)); }); });
(void)({ const Value t73086 = p2_35687; ({ const Value t73087[] = {element(q3_35689, 1.0), Value(0.43), Value(0.33), Value(0.095), C3_35688}; invoke(t73086, NM(93), SITE(46624), t73087, uint32_t(5)); }); });
(void)({ const Value t73088 = p2_35687; ({ const Value t73089[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(3731), Value(0.008)}; invoke(t73088, NM(156), SITE(46625), t73089, uint32_t(3)); }); });
(void)({ const Value t73090 = p2_35687; ({ const Value t73091[] = {TX(3732), Value(0.2), Value(0.17), Value(0.06), TX(3733)}; invoke(t73090, NM(93), SITE(46626), t73091, uint32_t(5)); }); });
(void)({ const Value t73092 = p2_35687; ({ const Value t73093[] = {TX(3734), Value(0.2), Value(0.1), Value(0.06), TX(3733)}; invoke(t73092, NM(93), SITE(46627), t73093, uint32_t(5)); }); });
(void)({ const Value t73094 = p2_35687; ({ const Value t73095[] = {TX(3735), Value(0.2), Value(0.03), Value(0.06), TX(3733)}; invoke(t73094, NM(93), SITE(46628), t73095, uint32_t(5)); }); });
{ double n3_35690 = 0.0;
for (; ({ double t73098 = n3_35690; less(Value(t73098), ({ const Value t73097 = get(s2_35611, NM(2064), SITE(46629)); truthy(t73097) ? t73097 : Value(1.0); }), 0); }); (n3_35690 = (n3_35690 + 1.0))) {
{
double a2_35691 = ({ double t73099 = (0.46 + (n3_35690 * 0.035)); (t73099 + (double(i32((n3_35690 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_35690, 5.0) == 4.0)) {
(void)({ const Value t73100 = p2_35687; ({ const Value t73101[] = {listed({listed({Value((a2_35691 - 0.13)), Value(0.07)}), listed({Value((a2_35691 - 0.02)), Value(0.15)})}), C3_35688, Value(0.008)}; invoke(t73100, NM(156), SITE(46630), t73101, uint32_t(3)); }); });
} else {
(void)({ const Value t73102 = p2_35687; ({ const Value t73103[] = {listed({listed({Value(a2_35691), Value(0.06)}), listed({Value((a2_35691 + 0.004)), Value(0.16)})}), C3_35688, Value(0.008)}; invoke(t73102, NM(156), SITE(46631), t73103, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t73104 = p2_35687; ({ const Value t73105[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(3736)}; invoke(t73104, NM(97), SITE(46632), t73105, uint32_t(5)); }); });
(void)({ const Value t73106 = p2_35687; ({ const Value t73107[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(3737)}; invoke(t73106, NM(97), SITE(46633), t73107, uint32_t(5)); }); });
return undefined;
}
// function 145829
Value w4851(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_35982 = c[0]; 
(void)({ const Value t73898 = p2_35982; ({ const Value t73899[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t73898, NM(281), SITE(47050), t73899, uint32_t(3)); }); });
(void)({ const Value t73900 = p2_35982; ({ const Value t73901[] = {Value(0.08), Value(0.0), Value(function(w4852, "", 1, {dim6_35898}, 2)), Value((-0.14))}; invoke(t73900, NM(404), SITE(47051), t73901, uint32_t(4)); }); });
return undefined;
}
// function 145930
Value w4865(const Call& c) { Globals& G = *now_; (void)c;   const double L2_35901 = num(c.fn->held_()[0]); const Value X_35889 = c.fn->held_()[1]; const Value P14_35886 = c.fn->held_()[2]; const Value k_35888 = c.fn->held_()[3]; const Value dim6_35898 = c.fn->held_()[4]; const Value D9_35896 = c.fn->held_()[5]; const bool sn_35902 = truthy(c.fn->held_()[6]); const Value d_35897 = c.fn->held_()[7];  Value p2_36010 = c[0]; 
double e_36011 = Jmax(0.4, ((L2_35901 - (num(({ const Value t74093[] = {get(P14_35886, NM(2079), SITE(47120))}; call(X_35889, undefined, t74093, uint32_t(1)); })) / num(k_35888))) + 0.3));
(void)({ const Value t74094 = p2_36010; ({ const Value t74095[] = {Value(0.0), Value(0.0), Value(e_36011), Value(2.3), ({ const Value t74096[] = {({ const Value t74097[] = {({ const Value t74098[] = {get(D9_35896, NM(310), SITE(47121))}; call(G.hex11_4519, undefined, t74098, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc11_4517, undefined, t74097, uint32_t(3)); })}; call(dim6_35898, undefined, t74096, uint32_t(1)); })}; invoke(t74094, NM(97), SITE(47122), t74095, uint32_t(5)); }); });
{ double y_36012 = 0.2;
for (; (y_36012 < 2.2); (void)(y_36012 = (y_36012 + 0.2))) {
(void)({ const Value t74100 = p2_36010; ({ const Value t74101[] = {listed({listed({Value(0.0), Value(y_36012)}), listed({Value(e_36011), Value(y_36012)})}), TX(3892), Value(0.008)}; invoke(t74100, NM(156), SITE(47123), t74101, uint32_t(3)); }); });
} }
(void)({ const Value t74102 = p2_36010; ({ const Value t74103[] = {Value((-0.12)), Value(2.28), Value((e_36011 + 0.2)), Value(0.13), ({ const Value t74104[] = {(sn_35902 ? TX(3784) : TX(3893))}; call(dim6_35898, undefined, t74104, uint32_t(1)); })}; invoke(t74102, NM(97), SITE(47124), t74103, uint32_t(5)); }); });
(void)({ const Value t74105 = p2_36010; ({ const Value t74106[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t74107[] = {get(D9_35896, NM(826), SITE(47125))}; call(dim6_35898, undefined, t74107, uint32_t(1)); })}; invoke(t74105, NM(97), SITE(47126), t74106, uint32_t(5)); }); });
if ((e_36011 > 0.75)) {
{
(void)({ const Value t74108 = p2_36010; ({ const Value t74109[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t74110[] = {get(D9_35896, NM(1025), SITE(47127))}; call(dim6_35898, undefined, t74110, uint32_t(1)); })}; invoke(t74108, NM(97), SITE(47128), t74109, uint32_t(5)); }); });
(void)({ const Value t74111 = p2_36010; ({ const Value t74112[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_35897, Value(0.4), 0) ? TX(3894) : ({ const Value t74113[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim6_35898, undefined, t74113, uint32_t(1)); }))}; invoke(t74111, NM(97), SITE(47129), t74112, uint32_t(5)); }); });
}
}
return undefined;
}
// function 146681
Value w4926(const Call& c) { (void)c;     Value p2_36166 = c[0]; 
(void)({ const Value t74648 = p2_36166; ({ const Value t74649[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4002), Value(1.0), Value(0.004)}; invoke(t74648, NM(97), SITE(47426), t74649, uint32_t(7)); }); });
(void)({ const Value t74650 = p2_36166; ({ const Value t74651[] = {TX(4026), Value(0.15), Value(0.125), Value(0.05), TX(3537)}; invoke(t74650, NM(93), SITE(47427), t74651, uint32_t(5)); }); });
(void)({ const Value t74652 = p2_36166; ({ const Value t74653[] = {TX(4027), Value(0.15), Value(0.07), Value(0.04), TX(3537)}; invoke(t74652, NM(93), SITE(47428), t74653, uint32_t(5)); }); });
(void)({ const Value t74654 = p2_36166; ({ const Value t74655[] = {TX(4028), Value(0.15), Value(0.02), Value(0.046), TX(3622)}; invoke(t74654, NM(93), SITE(47429), t74655, uint32_t(5)); }); });
return undefined;
}
// function 147776
Value w4991(const Call& c) { (void)c;   const Value G14_36337 = c.fn->held_()[0]; const double dx_36352 = num(c.fn->held_()[1]);  Value m3_36355 = c[0]; Value n3_36356 = c[1]; 
(void)({ const double t75204 = (({ Value t75203 = get(G14_36337, NM(509), SITE(47711)); (num(t75203) - (truthy(n3_36356) ? 0.28 : 0.62)); }) + dx_36352); set(m3_36355, NM(0), Value(t75204), SITE(47712)); t75204; });
(void)({ const double t75205 = 1.0; set(m3_36355, NM(85), Value(t75205), SITE(47713)); t75205; });
(void)({ const double t75206 = (((dx_36352 / 0.42) * 1.0) + (num(n3_36356) * 1.3)); set(m3_36355, NM(79), Value(t75206), SITE(47714)); t75206; });
(void)({ const Value t75207 = made(SHAPE(802), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_36355, NM(601), t75207, SITE(47715)); t75207; });
(void)({ const double t75208 = 1.0; set(m3_36355, NM(606), Value(t75208), SITE(47716)); t75208; });
(void)({ const Value t75209 = TX(1128); set(m3_36355, NM(84), t75209, SITE(47717)); t75209; });
(void)({ const double t75210 = (truthy(n3_36356) ? 0.0 : 1.0); set(m3_36355, NM(74), Value(t75210), SITE(47718)); t75210; });
return undefined;
}
// x 147906
double f5013(Value t_36443) { Globals& G = *now_; 
return ((-9.0) * ({ double t75323 = (1.0 - (num(({ const Value t75321[] = {Value(Jmin(1.0, (num(t_36443) / 4.0)))}; call(G.ease17_4579, undefined, t75321, uint32_t(1)); })) * 0.2)); (t75323 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75322[] = {Value((num(t_36443) / 4.0))}; call(G.clamp37_4578, undefined, t75322, uint32_t(1)); }))), 2.0)))); }));
}
// view 147972
Value w5036(const Call& c) { (void)c;   const Value P14_36500 = c.fn->held_()[0];  Value t_36508 = c[0]; 
return listed({add(get(P14_36500, NM(99), SITE(47867)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 148008
Value w5053(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36556 = c.fn->held_()[0];  Value p2_36562 = c[0]; 
return ({ const Value t75477[] = {p2_36562, made(SHAPE(825), {Value(1.0), t_36556, Value(1.0)})}; call(G.hung2_3790, undefined, t75477, uint32_t(2)); });
}
// view 148060
Value w5069(const Call& c) { Globals& G = *now_; (void)c;   const double half__36610 = num(c.fn->held_()[0]); const Value P14_36606 = c.fn->held_()[1];  Value t_36614 = c[0]; 
return (less(t_36614, Value(half__36610), 0) ? listed({({ const Value t75582[] = {Value((num(get(P14_36606, NM(99), SITE(48009))) - 0.5)), Value((num(get(P14_36606, NM(99), SITE(48010))) - 0.3)), ({ const Value t75583[] = {t_36614, Value(1.0), Value(4.0)}; call(G.S19_4582, undefined, t75583, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75582, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_36606, NM(99), SITE(48011)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 148133
Value w5097(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_36678 = truthy(c.fn->held_()[0]); const double s2_36679 = num(c.fn->held_()[1]); const Value t_36677 = c.fn->held_()[2];  Value p2_36691 = c[0]; 
return ({ const Value t75706[] = {p2_36691, Value((second2_36678 && (s2_36679 > 3.7))), t_36677}; call(G.wreck2_4595, undefined, t75706, uint32_t(3)); });
}
// function 148464
Value w5152(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36930 = c.fn->held_()[0]; const Value hx7_36916 = c.fn->held_()[1]; const Value hy2_36917 = c.fn->held_()[2]; const Value G14_36912 = c.fn->held_()[3]; const bool off3_36931 = truthy(c.fn->held_()[4]); const Value ox_36934 = c.fn->held_()[5]; const Value oy_36936 = c.fn->held_()[6]; const Value r_36918 = c.fn->held_()[7]; const Value n3_36913 = c.fn->held_()[8]; const Value c2_36911 = c.fn->held_()[9]; const Value nx_36938 = c.fn->held_()[10]; const Value ny_36939 = c.fn->held_()[11]; const double wait_36921 = num(c.fn->held_()[12]);  Value p_36947 = c[0]; 
if (less(t_36930, Value(0.95), 0)) {
(void)({ const Value t76211[] = {p_36947, hx7_36916, hy2_36917, t_36930, Value(0.054), Value(equal(get(G14_36912, NM(9), SITE(48418)), TX(1209)))}; call(G.nuts_4646, undefined, t76211, uint32_t(6)); });
}
if (off3_36931) {
{
if (less(ox_36934, add(hx7_36916, Value(5.0)), 0)) {
{
if (less(oy_36936, add(r_36918, Value(0.02)), 0)) {
(void)({ const Value t76212 = p_36947; ({ const Value t76213[] = {ox_36934, Value(0.0), Value(function(w5153, "", 1, {}, 2))}; invoke(t76212, NM(404), SITE(48419), t76213, uint32_t(3)); }); });
}
(void)({ const Value t76214 = p_36947; ({ const Value t76215[] = {ox_36934, oy_36936, Value(function(w5154, "", 1, {G14_36912, n3_36913, ox_36934, hx7_36916, r_36918, c2_36911}, 2))}; invoke(t76214, NM(404), SITE(48420), t76215, uint32_t(3)); }); });
}
}
}
}
if (less(t_36930, Value(2.98), 0)) {
{
(void)({ const Value t76216 = p_36947; ({ const Value t76217[] = {nx_36938, Value(0.0), Value(function(w5155, "", 1, {t_36930}, 2))}; invoke(t76216, NM(404), SITE(48421), t76217, uint32_t(3)); }); });
(void)({ const Value t76218 = p_36947; ({ const Value t76219[] = {nx_36938, ny_36939, Value(function(w5156, "", 1, {G14_36912, n3_36913, nx_36938, Value(wait_36921), r_36918, c2_36911}, 2))}; invoke(t76218, NM(404), SITE(48422), t76219, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148635
Value w5200(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37100 = c.fn->held_()[0]; const Value hx7_37107 = c.fn->held_()[1]; const Value hy2_37106 = c.fn->held_()[2];  Value p_37108 = c[0]; 
if (truthy(({ const Value t76493[] = {t_37100, Value(0.75), Value(3.12)}; call(G.on8_4641, undefined, t76493, uint32_t(3)); }))) {
(void)({ const Value t76494 = p_37108; ({ const Value t76495[] = {Value((num(hx7_37107) - 0.02)), Value((num(hy2_37106) - 0.05)), Value(function(w5201, "", 1, {t_37100}, 2)), Value((less(t_37100, Value(2.1), 0) ? ({ double t76497 = (0.14 * std::sin((num(t_37100) * 16.0))); (t76497 * num(({ const Value t76496[] = {t_37100, Value(1.2), Value(1.4)}; call(G.S21_4640, undefined, t76496, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t76498[] = {t_37100, Value(2.05), Value(2.3)}; call(G.on8_4641, undefined, t76498, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_37100) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t76494, NM(404), SITE(48567), t76495, uint32_t(6)); }); });
}
return undefined;
}
// fit2 148671
Value f5213(Value c2_37141) { Globals& G = *now_; 
const Value t76557 = c2_37141; needObject(t76557); Value G14_37142 = get(t76557, NM(398), SITE(48597)); Value d_37143 = ({ const Value t76558[] = {G14_37142}; call(G.side6_4647, undefined, t76558, uint32_t(1)); }); Value mx_37144 = ({ const Value t76559[] = {G14_37142}; call(G.lean4_4648, undefined, t76559, uint32_t(1)); }); bool gas_37145 = equal(get(c2_37141, NM(1313), SITE(48598)), TX(4233)); Value y_37146 = get(G14_37142, NM(2040), SITE(48599));
if (truthy(({ const bool t76560 = gas_37145; !t76560 ? Value(t76560) : get(G14_37142, NM(826), SITE(48600)); }))) {
return f5209(c2_37141);
}
return made(SHAPE(760), {TX(4230), listed({Value((num(mx_37144) - (num(d_37143) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_37141, NM(877), SITE(48601)), TX(4230)})}), ({ Arr* t76561 = array(3); t76561->push(listed({Value(0.06), TX(4229)})); spread(t76561, ({ const Value t76562[] = {({ const Value t76563[] = {Value(1.72), Value(3.2)}; call(G.backs2_4418, undefined, t76563, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76562, uint32_t(2)); })); t76561->push(listed({Value(3.83), TX(4223)})); Value{t76561}; }), Value(function(w5214, "at", 1, {c2_37141, mx_37144, d_37143, y_37146, Value(gas_37145)}, 0))});
}
Value w5213(const Call& c) { (void)c;  return Value(f5213(c[0])); }
// function 149537
Value w5254(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_37300 = c.fn->held_()[0]; const Value told4_37302 = c.fn->held_()[1]; const Value q2_37299 = c.fn->held_()[2];  Value k_37309 = c[0]; 
return ({ const bool t76869 = ((num(n3_37300) - num(({ const Value t76864 = element(told4_37302, k_37309); !t76864.none() ? t76864 : Value((-99.0)); }))) > 5.0); !t76869 ? Value(t76869) : ({ const bool t76868 = !truthy(element(element(G.STORIES3_4671, k_37309), 2.0)); t76868 ? Value(t76868) : ({ const Value t76865 = element(G.STORIES3_4671, k_37309); const Value t76866 = element(t76865, Value(2.0)); ({ const Value t76867[] = {q2_37299}; call(t76866, t76865, t76867, uint32_t(1)); }); }); }); });
}
// function 151363
Value w5305(const Call& c) { (void)c;   const Value l2_37576 = c.fn->held_()[0];  Value q2_37577 = c[0]; 
return Value(({ Value t77362 = get(q2_37577, NM(1), SITE(49181)); equal(t77362, get(l2_37576, NM(1), SITE(49182))); }));
}
// view 151497
Value w5343(const Call& c) { Globals& G = *now_; (void)c;   const double A3_37706 = num(c.fn->held_()[0]); const double B8_37707 = num(c.fn->held_()[1]); const Value P14_37701 = c.fn->held_()[2]; const Value view10_37709 = c.fn->held_()[3];  Value t_37710 = c[0]; 
return (truthy(({ const Value t77494[] = {t_37710, Value(A3_37706), Value(B8_37707)}; call(G.on11_4753, undefined, t77494, uint32_t(3)); })) ? listed({get(P14_37701, NM(99), SITE(49281)), Value(1.3), Value((({ Value t77493 = get(P14_37701, NM(264), SITE(49282)); (num(t77493) - num(get(P14_37701, NM(37), SITE(49283)))); }) / 1.7))}) : view10_37709);
}
// function 156323
Value w5373(const Call& c) { (void)c;   const Value list4_37825 = c.fn->held_()[0];  Value f3_37830 = c[0]; 
return ({ const Value t77773 = list4_37825; ({ const Value t77774[] = {f3_37830}; invoke(t77773, NM(326), SITE(49501), t77774, uint32_t(1)); }); });
}
// function 156932
Value w5402(const Call& c) { Globals& G = *now_; (void)c;   const Value r_37916 = c.fn->held_()[0]; const Value old2_37929 = c.fn->held_()[1];  const Value t78181 = listOf(c[0]); Value n3_37934 = element(t78181, 0.0); Value k_37935 = c[1]; 
Value s2_37936 = element(get(r_37916, NM(2200), SITE(50003)), k_37935); Value o_37937 = element(old2_37929, k_37935);
Value d_37938 = (truthy(({ const Value t78183 = s2_37936; !truthy(t78183) ? t78183 : o_37937; })) ? Value(({ Value t78182 = element(s2_37936, 0.0); (num(t78182) - num(element(o_37937, 0.0))); })) : null);
return glue({TX(4402), n3_37934, TX(4403), (truthy(s2_37936) ? ({ const Value t78184[] = {element(s2_37936, 0.0)}; call(G.f2_5013, undefined, t78184, uint32_t(1)); }) : TX(3158)), TX(4404), (truthy(s2_37936) ? ({ const Value t78185 = G.U_107; ({ const Value t78186[] = {element(s2_37936, 1.0), Value(1.0)}; invoke(t78185, NM(141), SITE(50004), t78186, uint32_t(2)); }); }) : TX(26)), TX(4405), (looseEqual(d_37938, null) ? TX(26) : ({ Value t78188 = (less(d_37938, Value(0.0), 1) ? TX(4406) : TX(4407)); add(t78188, ({ const Value t78187[] = {Value(std::fabs(num(d_37938)))}; call(G.f2_5013, undefined, t78187, uint32_t(1)); })); })), TX(4408)});
}
// getOut 158086
Value f5428(Value kind3_37990) { Globals& G = *now_; 
(void)(G.holdOut_5154 = Value(0.0));
(void)({ const Value t78550[] = {Value(0.0)}; call(G.setGas_5027, undefined, t78550, uint32_t(1)); });
(void)({ const Value t78551[] = {Value(0.0)}; call(G.setBrake_5028, undefined, t78551, uint32_t(1)); });
(void)({ const double t78552 = 0.0; set(G.S36_4984, NM(1808), Value(t78552), SITE(50384)); t78552; });
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5038)) {
{
(void)(G.handSelf_5041 = true);
(void)({ const Value t78553[] = {Value(true)}; call(G.hand4_5042, undefined, t78553, uint32_t(1)); });
}
}
(void)call(G.aUp_5068, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5078, undefined, nullptr, uint32_t(0));
(void)f5411(Value(false));
(void)({ const Value t78554[] = {Value(false)}; call(G.horn2_5049, undefined, t78554, uint32_t(1)); });
if (truthy(({ const Value t78555 = G.tour_5152; ({ const Value t78556[] = {kind3_37990}; invoke(t78555, NM(79), SITE(50385), t78556, uint32_t(1)); }); }))) {
(void)({ const Value t78557[] = {Value(15.0)}; call(G.buzz_5012, undefined, t78557, uint32_t(1)); });
}
return undefined;
}
// live 3241
Value w5804(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39178 = c.fn->held_()[0]; const Value volt2_39182 = c.fn->held_()[1]; const Value water5_39179 = c.fn->held_()[2]; const Value fuel2_39180 = c.fn->held_()[3]; const Value clk2_39174 = c.fn->held_()[4]; const Value clamp50_39176 = c.fn->held_()[5]; const Value SANS3_39187 = c.fn->held_()[6]; const Value U2_39185 = c.fn->held_()[7];  Value p_39857 = c[0]; Value S37_39858 = c[1]; Value D9_39859 = c[2]; Value v_39860 = c[3]; 
Value t_39861 = get(v_39860, NM(93), SITE(54553)); Value N8_39862 = TX(5203); Value hub2_39863 = TX(5204);
(void)({ const Value t83600 = listed({({ const Value t83596[] = {t_39861}; call(oilT2_39178, undefined, t83596, uint32_t(1)); }), ({ const Value t83597[] = {t_39861}; call(volt2_39182, undefined, t83597, uint32_t(1)); }), ({ const Value t83598[] = {t_39861}; call(water5_39179, undefined, t83598, uint32_t(1)); }), ({ const Value t83599[] = {t_39861, D9_39859}; call(fuel2_39180, undefined, t83599, uint32_t(2)); })}); ({ const Value t83601[] = {Value(function(w5805, "", 2, {p_39857, clk2_39174, clamp50_39176, N8_39862, hub2_39863, self}, 2))}; invoke(t83600, NM(12), SITE(54554), t83601, uint32_t(1)); }); });
(void)({ const Value t83602 = p_39857; ({ const Value t83603[] = {get(v_39860, NM(57), SITE(54555)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t83604 = v_39860; ({ const Value t83605[] = {TX(5203), TX(5205)}; invoke(t83604, NM(196), SITE(54556), t83605, uint32_t(2)); }); }), ({ Obj* t83606 = object(2); copyInto(t83606, SANS3_39187); t83606->put(NM(2402), Value(14.0)); Value{t83606}; })}; invoke(t83602, NM(2432), SITE(54557), t83603, uint32_t(6)); }); });
(void)({ const Value t83607 = p_39857; ({ const Value t83608[] = {get(v_39860, NM(867), SITE(54558)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t83609 = v_39860; ({ const Value t83610[] = {TX(5203), TX(5205)}; invoke(t83609, NM(196), SITE(54559), t83610, uint32_t(2)); }); }), ({ Obj* t83611 = object(2); copyInto(t83611, SANS3_39187); t83611->put(NM(2402), Value(32.0)); Value{t83611}; })}; invoke(t83607, NM(2432), SITE(54560), t83608, uint32_t(6)); }); });
for (Walk t83612(listed({listed({Value(66.0), ({ const Value t83614[] = {Value(((-128.0) + (254.0 * num(f5712(v_39860, f5708(D9_39859), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t83614, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t83615 = p_39857; ({ const Value t83616[] = {S37_39858, get(v_39860, NM(28), SITE(54561))}; invoke(t83615, NM(1353), SITE(54562), t83616, uint32_t(2)); }); })})})); t83612.next();) { const Value t83613 = listOf(t83612.now()); Value X_39869 = element(t83613, 0.0); Value w_39870 = element(t83613, 1.0);
{
(void)({ const Value t83617 = p_39857; ({ const Value t83618[] = {X_39869, Value(6.0), w_39870, TX(4837), Value(48.0), Value(3.0), N8_39862, Value(0.0)}; invoke(t83617, NM(522), SITE(54563), t83618, uint32_t(8)); }); });
(void)({ const Value t83619 = p_39857; ({ const Value t83620[] = {X_39869, Value(6.0), Value(7.4), hub2_39863}; invoke(t83619, NM(207), SITE(54564), t83620, uint32_t(4)); }); });
(void)({ const Value t83621 = p_39857; ({ const Value t83622[] = {X_39869, Value(6.0), Value(7.4), Value(1.0), TX(5206)}; invoke(t83621, NM(306), SITE(54565), t83622, uint32_t(5)); }); });
}
}
return undefined;
}
// lin 4920
Value w5914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_40655 = c[0]; Value y02_40656 = c[1]; Value x12_40657 = c[2]; Value y12_40658 = c[3]; Value s2_40659 = restArgs(c, 4); 
Value g_40660 = ({ const Value t85282 = get(self, NM(0), SITE(55547)); ({ const Value t85283[] = {x02_40655, y02_40656, x12_40657, y12_40658}; invoke(t85282, NM(225), SITE(55548), t85283, uint32_t(4)); }); });
(void)({ const Value t85284 = s2_40659; ({ const Value t85285[] = {Value(function(w5915, "", 2, {g_40660, s2_40659}, 2))}; invoke(t85284, NM(12), SITE(55549), t85285, uint32_t(1)); }); });
return g_40660;
}
// back 5919
Value w6003(const Call& c) { Globals& G = *now_; (void)c;     Value p_41141 = c[0]; Value S37_41142 = c[1]; 
Value x_41143 = get(p_41141, NM(0), SITE(56511));
(void)({ const Value t86812 = TX(4885); set(x_41143, NM(49), t86812, SITE(56512)); t86812; });
(void)({ const Value t86813 = TX(5666); set(x_41143, NM(131), t86813, SITE(56513)); t86813; });
(void)({ const double t86814 = 1.6; set(x_41143, NM(135), Value(t86814), SITE(56514)); t86814; });
for (Walk t86815(listed({Value(1.0), Value(0.0)})); t86815.next();) { Value w_41144 = t86815.now();
{
(void)({ const Value t86816 = x_41143; invoke(t86816, NM(132), SITE(56515), nullptr, uint32_t(0)); });
for (Walk t86817(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86817.next();) { const Value t86818 = listOf(t86817.now()); Value a2_41145 = element(t86818, 0.0); Value b_41146 = element(t86818, 1.0);
{
(void)({ const Value t86819 = x_41143; ({ const Value t86820[] = {Value(((num(a2_41145) * 78.0) + 20.0)), Value((num(b_41146) * 78.0))}; invoke(t86819, NM(139), SITE(56516), t86820, uint32_t(2)); }); });
(void)({ const Value t86821 = x_41143; ({ const Value t86822[] = {Value((num(a2_41145) * 78.0)), Value((num(b_41146) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU3_166)}; invoke(t86821, NM(146), SITE(56517), t86822, uint32_t(5)); }); });
}
}
if (truthy(w_41144)) { (void)({ const Value t86823 = x_41143; invoke(t86823, NM(136), SITE(56518), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t86824 = x_41143; invoke(t86824, NM(134), SITE(56519), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t86825 = p_41141; ({ const Value t86826[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(4885)}; invoke(t86825, NM(207), SITE(56520), t86826, uint32_t(4)); }); });
(void)({ const Value t86827 = p_41141; ({ const Value t86828[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(5666)}; invoke(t86827, NM(306), SITE(56521), t86828, uint32_t(5)); }); });
(void)({ const Value t86829 = p_41141; ({ const Value t86830[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(4885)}; invoke(t86829, NM(227), SITE(56522), t86830, uint32_t(5)); }); });
for (Walk t86831(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86831.next();) { const Value t86832 = listOf(t86831.now()); Value a2_41147 = element(t86832, 0.0); Value b_41148 = element(t86832, 1.0);
(void)({ const Value t86833 = p_41141; ({ const Value t86834[] = {Value((num(a2_41147) * 80.0)), Value((num(b_41148) * 80.0)), Value(7.5), Value((((num(a2_41147) * num(b_41148)) * 0.9) + 0.2))}; invoke(t86833, NM(2448), SITE(56523), t86834, uint32_t(4)); }); });
}
(void)({ const Value t86835 = p_41141; ({ const Value t86836[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(4875)}; invoke(t86835, NM(207), SITE(56524), t86836, uint32_t(4)); }); });
(void)({ const Value t86837 = p_41141; ({ const Value t86838[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(4790)}; invoke(t86837, NM(306), SITE(56525), t86838, uint32_t(5)); }); });
(void)({ const Value t86839 = p_41141; ({ const Value t86840[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(5667), TX(5584)}; invoke(t86839, NM(650), SITE(56526), t86840, uint32_t(5)); }); });
(void)({ const Value t86841 = p_41141; ({ const Value t86842[] = {S37_41142, Value(75.0), made(SHAPE(1084), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(5668), TX(5668), TX(5669)}), Value((truthy(get(S37_41142, NM(411), SITE(56527))) ? 800.0 : 0.0))})}; invoke(t86841, NM(2433), SITE(56528), t86842, uint32_t(3)); }); });
(void)({ const Value t86843 = p_41141; ({ const Value t86844[] = {S37_41142, Value(43.0), Value(18.5), TX(5668), made(SHAPE(1085), {G.RAF_184, Value((truthy(get(S37_41142, NM(411), SITE(56529))) ? 500.0 : 0.0))})}; invoke(t86843, NM(2434), SITE(56530), t86844, uint32_t(5)); }); });
(void)({ const Value t86845 = p_41141; ({ const Value t86846[] = {TX(5654), Value(0.0), Value((-28.0)), Value(9.6), TX(5668), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t86845, NM(60), SITE(56531), t86846, uint32_t(6)); }); });
(void)({ const Value t86847 = p_41141; ({ const Value t86848[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4269), TX(1550)}; invoke(t86847, NM(204), SITE(56532), t86848, uint32_t(7)); }); });
return undefined;
}
// function 5974
Value w6009(const Call& c) { (void)c;     Value q2_41173 = c[0]; Value i_41174 = c[1]; 
return add(q2_41173, Value((truthy(double(i32(num(i_41174)) & i32(1.0))) ? 3.0 : 2.0)));
}
// arc 6284
Value w6026(const Call& c) { (void)c;     Value p_41294 = c[0]; Value S37_41295 = c[1]; Value col_41296 = c[2]; 
{ double i_41297 = 0.0;
for (; (i_41297 < 50.0); (i_41297 = (i_41297 + 1.0))) {
{
Value c2_41298 = ({ const Value t87316[] = {Value(({ double t87317 = ((i_41297 + 0.5) / 50.0); (t87317 * num(get(S37_41295, NM(252), SITE(56821)))); }))}; call(col_41296, undefined, t87316, uint32_t(1)); });
if (truthy(c2_41298)) {
(void)({ const Value t87318 = p_41294; ({ const Value t87319[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_41298, add(({ const Value t87320 = p_41294; ({ const Value t87321[] = {S37_41295, Value(({ double t87322 = (i_41297 / 50.0); (t87322 * num(get(S37_41295, NM(252), SITE(56822)))); }))}; invoke(t87320, NM(1353), SITE(56823), t87321, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t87323 = p_41294; ({ const Value t87324[] = {S37_41295, Value(({ double t87325 = ((i_41297 + 1.0) / 50.0); (t87325 * num(get(S37_41295, NM(252), SITE(56824)))); }))}; invoke(t87323, NM(1353), SITE(56825), t87324, uint32_t(2)); }); })) - 0.012))}; invoke(t87318, NM(306), SITE(56826), t87319, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// back 6711
Value w6085(const Call& c) { (void)c; Value self = c.self;    Value p_41509 = c[0]; Value S37_41510 = c[1]; 
(void)({ const Value t87916 = p_41509; ({ const Value t87917[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t87918 = p_41509; ({ const Value t87919[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t87918, NM(1016), SITE(57228), t87919, uint32_t(3)); }); }), TX(5204), Value(1.0)}; invoke(t87916, NM(242), SITE(57229), t87917, uint32_t(5)); }); });
(void)({ const Value t87920 = p_41509; ({ const Value t87921[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t87922 = p_41509; ({ const Value t87923[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(5872), TX(5873)}; invoke(t87922, NM(1031), SITE(57230), t87923, uint32_t(6)); }); }), TX(5874)}; invoke(t87920, NM(242), SITE(57231), t87921, uint32_t(4)); }); });
(void)({ const Value t87924 = p_41509; ({ const Value t87925[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(4937), TX(5875), Value(1.4)}; invoke(t87924, NM(204), SITE(57232), t87925, uint32_t(8)); }); });
double n3_41511 = ({ Value t87926 = get(S37_41510, NM(252), SITE(57233)); (num(t87926) / num(get(S37_41510, NM(2454), SITE(57234)))); });
(void)({ const Value t87927 = p_41509; ({ const Value t87928[] = {({ const Value t87929 = self; ({ const Value t87930[] = {Value(({ Value t87931 = get(S37_41510, NM(1067), SITE(57235)); (num(t87931) / num(get(S37_41510, NM(252), SITE(57236)))); }))}; invoke(t87929, NM(76), SITE(57237), t87930, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t87932 = self; ({ const Value t87933[] = {Value(({ Value t87934 = get(S37_41510, NM(1067), SITE(57238)); (num(t87934) / num(get(S37_41510, NM(252), SITE(57239)))); }))}; invoke(t87932, NM(76), SITE(57240), t87933, uint32_t(1)); }); })))), Value(16.0), TX(5876)}; invoke(t87927, NM(227), SITE(57241), t87928, uint32_t(5)); }); });
{ double i_41513 = 0.0;
for (; (i_41513 <= (n3_41511 * 5.0)); (i_41513 = (i_41513 + 1.0))) {
{
double f3_41514 = ((i_41513 / n3_41511) / 5.0); bool b_41515 = (Jmod(i_41513, 5.0) == 0.0);
(void)({ const Value t87936 = p_41509; ({ const Value t87937[] = {TX(5877), Value((b_41515 ? 2.4 : 1.1)), ({ const Value t87938 = self; ({ const Value t87939[] = {Value(f3_41514)}; invoke(t87938, NM(76), SITE(57242), t87939, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t87940 = self; ({ const Value t87941[] = {Value(f3_41514)}; invoke(t87940, NM(76), SITE(57243), t87941, uint32_t(1)); }); }), Value((b_41515 ? (-25.0) : (-20.0)))}; invoke(t87936, NM(195), SITE(57244), t87937, uint32_t(6)); }); });
}
} }
Value e_41512 = ({ const Value t87942 = p_41509; ({ const Value t87943[] = {S37_41510, Value((264.0 / n3_41511)), Value(12.0), Value(1.02)}; invoke(t87942, NM(268), SITE(57245), t87943, uint32_t(4)); }); });
{ Value i_41516 = Value(0.0);
for (; less(i_41516, Value(n3_41511), 2); (void)(i_41516 = add(i_41516, e_41512))) {
(void)({ const Value t87945 = p_41509; ({ const Value t87946[] = {Value(({ double t87948 = ({ Value t87947 = i_41516; (num(t87947) * num(get(S37_41510, NM(2454), SITE(57246)))); }); (t87948 / num(get(S37_41510, NM(2435), SITE(57247)))); })), ({ const Value t87949 = self; ({ const Value t87950[] = {Value((num(i_41516) / n3_41511))}; invoke(t87949, NM(76), SITE(57248), t87950, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t87952 = ((264.0 / n3_41511) * num(e_41512)); (t87952 / num(lengthOf(Value(toStr(Value(({ Value t87951 = get(S37_41510, NM(252), SITE(57249)); (num(t87951) / num(get(S37_41510, NM(2435), SITE(57250)))); })))), SITE(57251)))); }) * 0.92))), (({ double t87954 = ({ Value t87953 = i_41516; (num(t87953) * num(get(S37_41510, NM(2454), SITE(57252)))); }); less(Value(t87954), get(S37_41510, NM(1067), SITE(57253)), 3); }) ? TX(4802) : TX(5877)), made(SHAPE(998), {Value(0.72), Value(0.12), Value(0.9), TX(70)})}; invoke(t87945, NM(2432), SITE(57254), t87946, uint32_t(6)); }); });
} }
(void)({ const Value t87955 = p_41509; ({ const Value t87956[] = {add(TX(5878), get(S37_41510, NM(2435), SITE(57255))), Value(0.0), Value(62.0), Value(7.4), TX(5879), made(SHAPE(1093), {TX(5246)})}; invoke(t87955, NM(565), SITE(57256), t87956, uint32_t(6)); }); });
(void)({ const Value t87957 = p_41509; ({ const Value t87958[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(5880), TX(3877)}; invoke(t87957, NM(204), SITE(57257), t87958, uint32_t(7)); }); });
(void)({ const Value t87959 = p_41509; ({ const Value t87960[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(5880), TX(3877)}; invoke(t87959, NM(204), SITE(57258), t87960, uint32_t(7)); }); });
return undefined;
}
// scale 8809
Value w6204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_42022 = c[0]; Value b_42023 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)(G.kx_284 = Value((num(G.kx_284) * num(a2_42022))));
(void)(G.ky_285 = Value((num(G.ky_285) * num(b_42023))));
(void)({ const Value t89056 = get(G.P_274, NM(128), SITE(58115)); ({ const Value t89057[] = {self, a2_42022, b_42023}; invoke(t89056, NM(272), SITE(58116), t89057, uint32_t(3)); }); });
return undefined;
}
// fillRect 8816
Value w6205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_42024 = c[0]; Value y_42025 = c[1]; Value w_42026 = c[2]; Value h4_42027 = c[3]; 
(void)({ const Value t89058 = get(G.P_274, NM(235), SITE(58117)); ({ const Value t89059[] = {self, x_42024, y_42025, w_42026, h4_42027}; invoke(t89058, NM(272), SITE(58118), t89059, uint32_t(5)); }); });
if (truthy(({ const double t89060 = G.off_282; truthy(t89060) ? Value(t89060) : Value((((num(h4_42027) * num(G.ky_285)) < 6.0) && ((num(h4_42027) * num(G.ky_285)) > (-6.0)))); }))) {
return undefined;
}
Value a2_42028 = G.x0_277; Value b_42029 = G.y0_278; Value d_42030 = G.x1_279; Value e_42031 = G.y1_280;
(void)(G.x0_277 = Value(Jmin(num(x_42024), num(add(x_42024, w_42026)))));
(void)(G.y0_278 = Value(Jmin(num(y_42025), num(add(y_42025, h4_42027)))));
(void)(G.x1_279 = add(G.x0_277, Value(std::fabs(num(w_42026)))));
(void)(G.y1_280 = add(G.y0_278, Value(std::fabs(num(h4_42027)))));
(void)f129(true);
(void)(G.x0_277 = a2_42028);
(void)(G.y0_278 = b_42029);
(void)(G.x1_279 = d_42030);
(void)(G.y1_280 = e_42031);
return undefined;
}
// function 9684
Value w6264(const Call& c) { (void)c;   const Value l_42405 = c.fn->held_()[0]; const Value g_42406 = c.fn->held_()[1]; const Value go4_42402 = c.fn->held_()[2]; const double up6_42404 = num(c.fn->held_()[3]);  Value j_42407 = c[0]; 
Value a2_42408 = element(l_42405, j_42407); Value b_42409 = element(g_42406, j_42407); Value m3_42410 = ({ const Value t90002 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t90003[] = {Value(function(w6265, "", 1, {a2_42408, b_42409, go4_42402}, 2))}; invoke(t90002, NM(41), SITE(58815), t90003, uint32_t(1)); }); }); Value n3_42411 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t90004 = m3_42410; ({ const Value t90005[] = {Value(function(w6266, "", 2, {n3_42411, Value(up6_42404)}, 2))}; invoke(t90004, NM(41), SITE(58816), t90005, uint32_t(1)); }); });
}
// alphorn 12211
Value w6460(const Call& c) { (void)c;     Value K_43616 = c[0]; Value q2_43617 = c[1]; Value T4_43618 = c[2]; 
const Value t93203 = K_43616; needObject(t93203); Value c2_43619 = get(t93203, NM(99), SITE(60984)); const Value t93204 = T4_43618; needObject(t93204); Value m3_43620 = get(t93204, NM(191), SITE(60985));
{ double j_43621 = 0.0;
for (; (j_43621 < 3.0); (j_43621 = (j_43621 + 1.0))) {
{
double X_43622 = (num(({ Value t93206 = get(q2_43617, NM(81), SITE(60986)); add(t93206, Value((j_43621 * 4.6))); })) - 4.0); const Value t93209 = listOf(({ const Value t93207 = T4_43618; ({ const Value t93208[] = {Value(X_43622)}; invoke(t93207, NM(6), SITE(60987), t93208, uint32_t(1)); }); })); Value x_43623 = element(t93209, 0.0); Value y_43624 = element(t93209, 1.0);
(void)({ const Value t93210 = K_43616; ({ const Value t93211[] = {Value(X_43622), get(q2_43617, NM(74), SITE(60988)), made(SHAPE(1133), {TX(6048), TX(952), Value(2.0), TX(952), TX(606), Value(1.0)})}; invoke(t93210, NM(96), SITE(60989), t93211, uint32_t(3)); }); });
(void)({ const Value t93214 = ({ const Value t93212 = T4_43618; ({ const Value t93213[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t93212, NM(134), SITE(60990), t93213, uint32_t(1)); }); }); set(c2_43619, NM(131), t93214, SITE(60991)); t93214; });
(void)({ const Value t93215 = TX(70); set(c2_43619, NM(130), t93215, SITE(60992)); t93215; });
(void)({ const double t93216 = Jmax(1.2, (0.09 * num(m3_43620))); set(c2_43619, NM(135), Value(t93216), SITE(60993)); t93216; });
(void)({ const Value t93217 = c2_43619; invoke(t93217, NM(132), SITE(60994), nullptr, uint32_t(0)); });
(void)({ const Value t93218 = c2_43619; ({ const Value t93219[] = {add(x_43623, Value((0.2 * num(m3_43620)))), Value((num(y_43624) - (1.48 * num(m3_43620))))}; invoke(t93218, NM(139), SITE(60995), t93219, uint32_t(2)); }); });
(void)({ const Value t93220 = c2_43619; ({ const Value t93221[] = {add(x_43623, Value((2.9 * num(m3_43620)))), Value((num(y_43624) - (0.2 * num(m3_43620))))}; invoke(t93220, NM(138), SITE(60996), t93221, uint32_t(2)); }); });
(void)({ const Value t93222 = c2_43619; invoke(t93222, NM(136), SITE(60997), nullptr, uint32_t(0)); });
(void)({ const double t93223 = Jmax(1.8, (0.2 * num(m3_43620))); set(c2_43619, NM(135), Value(t93223), SITE(60998)); t93223; });
(void)({ const Value t93224 = c2_43619; invoke(t93224, NM(132), SITE(60999), nullptr, uint32_t(0)); });
(void)({ const Value t93225 = c2_43619; ({ const Value t93226[] = {add(x_43623, Value((2.5 * num(m3_43620)))), Value((num(y_43624) - (0.32 * num(m3_43620))))}; invoke(t93225, NM(139), SITE(61000), t93226, uint32_t(2)); }); });
(void)({ const Value t93227 = c2_43619; ({ const Value t93228[] = {add(x_43623, Value((3.1 * num(m3_43620)))), y_43624, add(x_43623, Value((3.4 * num(m3_43620)))), Value((num(y_43624) - (0.42 * num(m3_43620))))}; invoke(t93227, NM(322), SITE(61001), t93228, uint32_t(4)); }); });
(void)({ const Value t93229 = c2_43619; invoke(t93229, NM(136), SITE(61002), nullptr, uint32_t(0)); });
(void)({ const Value t93230 = TX(647); set(c2_43619, NM(130), t93230, SITE(61003)); t93230; });
}
} }
(void)({ double t93232 = ({ Value t93231 = get(T4_43618, NM(0), SITE(61004)); (num(t93231) - (7.0 * num(m3_43620))); }); Value t93233 = get(T4_43618, NM(33), SITE(61005)); f193(K_43616, Value(t93232), t93233, m3_43620, 5.0, get(q2_43617, NM(78), SITE(61006))); });
return undefined;
}
// function 14843
Value w6645(const Call& c) { (void)c;     Value R3_45007 = c[0]; 
return Value((truthy(get(R3_45007, NM(346), SITE(63548))) ? 1.0 : 0.0));
}
// fruitstall 15554
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value K_45209 = c[0]; Value q2_45210 = c[1]; Value T4_45211 = c[2]; 
Value P14_45212 = f89(K_45209, T4_45211, undefined); Value doy_45213 = ({ const Value t97633[] = {K_45209}; call(G.doyOf_270, undefined, t97633, uint32_t(1)); }); Value what_45214 = ((less(doy_45213, Value(140.0), 1) && less(doy_45213, Value(176.0), 0)) ? listed({TX(6102), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_45213, Value(215.0), 0) && less(doy_45213, Value(140.0), 1)) ? listed({TX(6103), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_45213, Value(245.0), 0) && less(doy_45213, Value(140.0), 1)) ? listed({TX(6104), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_45213, Value(90.0), 1) && less(doy_45213, Value(141.0), 0)) ? listed({TX(6105), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6106), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t97634 = T4_45211; ({ const Value t97635[] = {get(T4_45211, NM(0), SITE(63822)), get(T4_45211, NM(33), SITE(63823)), Value(2.0)}; invoke(t97634, NM(281), SITE(63824), t97635, uint32_t(3)); }); });
(void)({ const Value t97636 = P14_45212; ({ const Value t97637[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t97636, NM(204), SITE(63825), t97637, uint32_t(5)); }); });
{ double e_45215 = 0.0;
for (; (e_45215 < 6.0); (e_45215 = (e_45215 + 1.0))) {
{
(void)({ const Value t97639 = P14_45212; ({ const Value t97640[] = {Value(((-1.7) + (e_45215 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t97639, NM(204), SITE(63826), t97640, uint32_t(6)); }); });
(void)({ const Value t97641 = P14_45212; ({ const Value t97642[] = {Value(((-1.45) + (e_45215 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_45214, 1.0), Value(false)}; invoke(t97641, NM(208), SITE(63827), t97642, uint32_t(6)); }); });
}
} }
(void)({ const Value t97643 = P14_45212; ({ const Value t97644[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_45212, NM(196), SITE(63828)), Value(1.2)}; invoke(t97643, NM(205), SITE(63829), t97644, uint32_t(3)); }); });
(void)({ const Value t97645[] = {P14_45212, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_500, undefined, t97645, uint32_t(9)); });
(void)({ const Value t97646 = P14_45212; ({ const Value t97647[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_45212, NM(191), SITE(63830))))))}; invoke(t97646, NM(205), SITE(63831), t97647, uint32_t(3)); }); });
(void)({ const Value t97648 = P14_45212; ({ const Value t97649[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t97648, NM(204), SITE(63832), t97649, uint32_t(5)); }); });
(void)({ const Value t97650 = P14_45212; ({ const Value t97651[] = {element(what_45214, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t97650, NM(60), SITE(63833), t97651, uint32_t(4)); }); });
if (truthy(({ const bool t97655 = less(({ const Value t97652 = T4_45211; ({ const Value t97653[] = {Value(3.0)}; invoke(t97652, NM(97), SITE(63834), t97653, uint32_t(1)); }); }), Value(0.6), 0); !t97655 ? Value(t97655) : ({ const Value t97654[] = {K_45209}; call(G.out_496, undefined, t97654, uint32_t(1)); }); }))) {
{
(void)({ const Value t97656[] = {K_45209, q2_45210, Value((-2.6)), made(SHAPE(171), {Value(1.0)})}; call(G.one2_498, undefined, t97656, uint32_t(4)); });
if (less(({ const Value t97657 = T4_45211; ({ const Value t97658[] = {Value(4.0)}; invoke(t97657, NM(97), SITE(63835), t97658, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97659 = K_45209; ({ const Value t97660[] = {Value((num(get(q2_45210, NM(81), SITE(63836))) - 3.5)), get(q2_45210, NM(74), SITE(63837)), ({ const Value t97661[] = {K_45209, add(get(q2_45210, NM(78), SITE(63838)), Value(3.0)), made(SHAPE(171), {Value(1.0)})}; call(G.kids_271, undefined, t97661, uint32_t(3)); })}; invoke(t97659, NM(96), SITE(63839), t97660, uint32_t(3)); }); });
}
}
}
return undefined;
}
// clock2 17234
Value w6777(const Call& c) { (void)c;     Value start3_45623 = c[0]; Value rate_45624 = c[1]; Value seconds_45625 = c[2]; 
return add(start3_45623, Value(((num(seconds_45625) * num(rate_45624)) / 3600.0)));
}
// pickWay 18344
Value w6823(const Call& c) { Globals& G = *now_; (void)c;     Value w_45747 = c[0]; Value r_45748 = c[1]; 
{ double i_45749 = 0.0;
for (; (i_45749 < 4.0); (i_45749 = (i_45749 + 1.0))) {
if (less((r_45748 = Value(({ Value t98957 = r_45748; (num(t98957) - num(element(w_45747, i_45749))); }))), Value(0.0), 0)) {
return Value(i_45749);
}
} }
return Value(G.SHORT_599);
}
// meets 20366
Value w7011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46710 = c[0]; Value dt_46711 = c[1]; Value s2_46712 = c[2]; Value v_46713 = c[3]; Value d_46714 = c[4]; Value half5_46715 = c[5]; 
Value T4_46716 = get(self, NM(798), SITE(67355));
if (less(d_46714, Value((-num(half5_46715))), 0)) {
{
if (({ Value t101578 = get(o_46710, NM(2548), SITE(67356)); !equal(t101578, ({ 0.0; undefined; })); })) {
(void)({ const Value t101579 = self; ({ const Value t101580[] = {o_46710}; invoke(t101579, NM(420), SITE(67357), t101580, uint32_t(1)); }); });
}
return undefined;
}
}
double t_46717 = ({ double t101581 = Jmax(0.0, (num(d_46714) - num(half5_46715))); (t101581 / Jmax(2.0, num(add(v_46713, get(o_46710, NM(141), SITE(67358)))))); });
if ((t_46717 > 4.6)) {
return undefined;
}
double far6_46718 = ({ double t101582 = (2.0 * num(half5_46715)); (t101582 / Jmax(2.0, num(add(v_46713, get(o_46710, NM(141), SITE(67359)))))); }); Value B8_46719 = ({ const Value t101583 = self; ({ const Value t101584[] = {Value(t_46717), Value((t_46717 + far6_46718)), o_46710}; invoke(t101583, NM(1175), SITE(67360), t101584, uint32_t(3)); }); }); Value z_46720 = ({ const Value t101585 = get(T4_46716, NM(32), SITE(67361)); ({ const Value t101586[] = {get(o_46710, NM(81), SITE(67362)), get(o_46710, NM(6), SITE(67363)), Value((-1.0))}; invoke(t101585, NM(74), SITE(67364), t101586, uint32_t(3)); }); }); double y_46721 = ({ double t101587 = (num(z_46720) - G.OURS_33); (t101587 / G.LANE_32); }); bool mine4_46722 = ({ double t101592 = std::fabs((y_46721 - num(({ const Value t101588 = self; ({ const Value t101589[] = {get(T4_46716, NM(892), SITE(67365))}; invoke(t101588, NM(33), SITE(67366), t101589, uint32_t(1)); }); })))); less(Value(t101592), ({ const Value t101590 = self; ({ const Value t101591[] = {o_46710}; invoke(t101590, NM(173), SITE(67367), t101591, uint32_t(1)); }); }), 0); }); Value hit2_46723 = ({ const Value t101593 = self; ({ const Value t101594[] = {o_46710, B8_46719, z_46720}; invoke(t101593, NM(2588), SITE(67368), t101594, uint32_t(3)); }); });
if (truthy(({ const Value t101598 = ({ const bool t101595 = mine4_46722; t101595 ? Value(t101595) : hit2_46723; }); !truthy(t101598) ? t101598 : ({ const Value t101596 = T4_46716; ({ const Value t101597[] = {o_46710, Value(t_46717)}; invoke(t101596, NM(2560), SITE(67369), t101597, uint32_t(2)); }); }); }))) {
{
(void)({ const double t101600 = Jmax(num(({ const Value t101599 = get(o_46710, NM(180), SITE(67370)); truthy(t101599) ? t101599 : Value(0.0); })), 0.3); set(o_46710, NM(180), Value(t101600), SITE(67371)); t101600; });
if (!truthy(get(o_46710, NM(2592), SITE(67372)))) {
{
(void)({ const double t101601 = 1.0; set(o_46710, NM(2592), Value(t101601), SITE(67373)); t101601; });
(void)({ const Value t101602 = self; ({ const Value t101603[] = {o_46710, Value(G.LONG_600), TX(6177), Value(0.2)}; invoke(t101602, NM(1980), SITE(67374), t101603, uint32_t(4)); }); });
}
}
}
}
if (({ Value t101604 = get(o_46710, NM(2548), SITE(67375)); !equal(t101604, ({ 0.0; undefined; })); })) {
{
Value to_46729 = ({ const Value t101605 = get(T4_46716, NM(32), SITE(67376)); ({ const Value t101606[] = {get(o_46710, NM(81), SITE(67377)), Value(({ Value t101607 = get(o_46710, NM(2548), SITE(67378)); (num(t101607) - num(get(get(o_46710, NM(524), SITE(67379)), NM(191), SITE(67380)))); })), Value((-1.0))}; invoke(t101605, NM(74), SITE(67381), t101606, uint32_t(3)); }); });
if (truthy(({ const Value t101611 = ({ const Value t101608 = self; ({ const Value t101609[] = {o_46710, B8_46719, to_46729, Value(0.05)}; invoke(t101608, NM(2588), SITE(67382), t101609, uint32_t(4)); }); }); !truthy(t101611) ? t101611 : Value(!({ Value t101610 = get(o_46710, NM(1599), SITE(67383)); less(t101610, get(T4_46716, NM(94), SITE(67384)), 1); })); }))) {
{
Value r4_46730 = ({ const Value t101612 = self; ({ const Value t101613[] = {o_46710, Value(t_46717), B8_46719, Value(((t_46717 + far6_46718) + 1.6))}; invoke(t101612, NM(1204), SITE(67385), t101613, uint32_t(4)); }); });
if (truthy(r4_46730)) {
{
(void)({ const Value t101614 = add(get(T4_46716, NM(94), SITE(67386)), Value(0.2)); set(o_46710, NM(1599), t101614, SITE(67387)); t101614; });
(void)({ const Value t101615 = self; ({ const Value t101616[] = {o_46710, r4_46730, Value(t_46717), (truthy(get(r4_46730, NM(820), SITE(67388))) ? TX(6180) : TX(6181))}; invoke(t101615, NM(2585), SITE(67389), t101616, uint32_t(4)); }); });
}
}
}
}
if ((t_46717 < 1.9)) {
{
double step3_46731 = (({ Value t101619 = ({ const Value t101617 = get(self, NM(616), SITE(67390)); ({ const Value t101618[] = {o_46710}; invoke(t101617, NM(1552), SITE(67391), t101618, uint32_t(1)); }); }); (num(t101619) * G.LANE_32); }) * t_46717); Value z1_46732 = add(z_46720, ({ const Value t101620[] = {Value((num(to_46729) - num(z_46720))), Value((-step3_46731)), Value(step3_46731)}; call(G.clamp_25, undefined, t101620, uint32_t(3)); }));
(void)({ const Value t101624 = (truthy(({ const Value t101622 = self; ({ const Value t101623[] = {o_46710, B8_46719, z1_46732, Value(0.0)}; invoke(t101622, NM(2588), SITE(67393), t101623, uint32_t(4)); }); })) ? z1_46732 : ({ const Value t101621 = get(o_46710, NM(2580), SITE(67392)); !truthy(t101621) ? t101621 : Value(Jmax(num(z1_46732), num(z_46720))); })); set(o_46710, NM(2580), t101624, SITE(67394)); t101624; });
}
}
(void)({ const Value t101625 = get(T4_46716, NM(802), SITE(67395)); ({ const Value t101626[] = {o_46710, get(o_46710, NM(2548), SITE(67396)), Value(0.5), Value(true)}; invoke(t101625, NM(1900), SITE(67397), t101626, uint32_t(4)); }); });
if (truthy(get(o_46710, NM(2584), SITE(67398)))) {
(void)({ const double t101628 = Jmax(num(({ const Value t101627 = get(o_46710, NM(1809), SITE(67399)); truthy(t101627) ? t101627 : Value(0.0); })), 0.2); set(o_46710, NM(1809), Value(t101628), SITE(67400)); t101628; });
}
if (((({ double t101633 = std::fabs((y_46721 - num(({ const Value t101629 = self; ({ const Value t101630[] = {get(T4_46716, NM(892), SITE(67401))}; invoke(t101629, NM(33), SITE(67402), t101630, uint32_t(1)); }); })))); (t101633 < (num(({ const Value t101631 = self; ({ const Value t101632[] = {o_46710}; invoke(t101631, NM(173), SITE(67403), t101632, uint32_t(1)); }); })) - 0.1)); }) && (t_46717 < 0.3)) && less(get(o_46710, NM(141), SITE(67404)), Value(3.0), 1))) {
(void)({ const Value t101634 = o_46710; const Value t101636 = get(t101634, NM(6), SITE(67405)); const Value t101637 = add(t101636, Value((((less(Value(y_46721), ({ const Value t101638 = self; ({ const Value t101639[] = {get(T4_46716, NM(892), SITE(67406))}; invoke(t101638, NM(33), SITE(67407), t101639, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_46711)))); set(t101634, NM(6), t101637, SITE(67408)); t101637; });
}
return undefined;
}
}
if (!truthy(hit2_46723)) {
return undefined;
}
double nerve_46724 = (0.2 + (1.5 * num(({ const Value t101640 = self; ({ const Value t101641[] = {o_46710}; invoke(t101640, NM(2582), SITE(67409), t101641, uint32_t(1)); }); })))); Value r_46725 = ({ const Value t101642 = self; ({ const Value t101643[] = {o_46710, Value(t_46717), B8_46719, Value(((t_46717 + far6_46718) + 1.6))}; invoke(t101642, NM(1204), SITE(67410), t101643, uint32_t(4)); }); });
if (truthy(r_46725)) {
{
if ((less(get(r_46725, NM(2571), SITE(67411)), Value(nerve_46724), 1) || less(get(r_46725, NM(822), SITE(67412)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t101644 = self; ({ const Value t101645[] = {o_46710, r_46725, Value(t_46717), (truthy(get(r_46725, NM(820), SITE(67413))) ? TX(6180) : TX(6181))}; invoke(t101644, NM(2585), SITE(67414), t101645, uint32_t(4)); }); });
if (truthy(get(r_46725, NM(820), SITE(67415)))) {
({ const Value t101646 = get(self, NM(2147), SITE(67416)); const Value t101648 = get(t101646, NM(63), SITE(67417)); const double t101649 = (num(t101648) + 1.0); set(t101646, NM(63), Value(t101649), SITE(67418)); t101649; });
}
return undefined;
}
}
if ((std::fabs(num(v_46713)) < 4.0)) {
{
(void)({ const Value t101650 = add(get(T4_46716, NM(94), SITE(67419)), Value(0.2)); set(o_46710, NM(310), t101650, SITE(67420)); t101650; });
return undefined;
}
}
if ((t_46717 > 1.9)) {
return undefined;
}
Value E2_46726 = ({ const Value t101651 = get(self, NM(616), SITE(67421)); ({ const Value t101652[] = {o_46710, Value(1.0)}; invoke(t101651, NM(1125), SITE(67422), t101652, uint32_t(2)); }); }); Value h4_46727 = ({ const Value t101653[] = {o_46710}; call(G.halfOf_635, undefined, t101653, uint32_t(1)); }); Value up6_46728 = ({ const Value t101654 = get(self, NM(616), SITE(67423)); ({ const Value t101655[] = {o_46710, ((less(z_46720, Value((num(({ Value t101656 = get(B8_46719, NM(100), SITE(67426)); add(t101656, get(B8_46719, NM(169), SITE(67427))); })) / 2.0)), 1) || less(get(get(T4_46716, NM(442), SITE(67428)), NM(86), SITE(67429)), Value(1.5), 0)) ? Value(((num(get(E2_46726, NM(587), SITE(67424))) - num(h4_46727)) - 0.05)) : add(add(get(E2_46726, NM(1023), SITE(67425)), h4_46727), Value(0.05)))}; invoke(t101654, NM(929), SITE(67430), t101655, uint32_t(2)); }); });
({ const Value t101657 = get(self, NM(2147), SITE(67431)); const Value t101659 = get(t101657, NM(63), SITE(67432)); const double t101660 = (num(t101659) + 1.0); set(t101657, NM(63), Value(t101660), SITE(67433)); t101660; });
(void)({ const double t101661 = 1.0; set(self, NM(2078), Value(t101661), SITE(67434)); t101661; });
(void)({ const Value t101662 = TX(6181); set(self, NM(1276), t101662, SITE(67435)); t101662; });
(void)({ const double t101664 = Jmax(num(({ const Value t101663 = get(o_46710, NM(1809), SITE(67436)); truthy(t101663) ? t101663 : Value(0.0); })), 0.5); set(o_46710, NM(1809), Value(t101664), SITE(67437)); t101664; });
(void)({ const Value t101665 = self; ({ const Value t101666[] = {o_46710, made(SHAPE(1223), {up6_46728, Value(false), Value(true)}), Value(t_46717), TX(6181)}; invoke(t101665, NM(2585), SITE(67438), t101666, uint32_t(4)); }); });
if ((!truthy(get(self, NM(267), SITE(67439))) && less(get(get(T4_46716, NM(442), SITE(67440)), NM(86), SITE(67441)), Value(1.5), 0))) {
{
(void)({ const double t101667 = 0.5; set(self, NM(2578), Value(t101667), SITE(67442)); t101667; });
for (Walk t101668(get(T4_46716, NM(156), SITE(67443))); t101668.next();) { Value q2_46733 = t101668.now();
if ((((less(get(q2_46733, NM(85), SITE(67444)), Value(0.0), 1) && !truthy(get(q2_46733, NM(497), SITE(67445)))) && ({ double t101670 = std::fabs((num(get(q2_46733, NM(81), SITE(67446))) - num(s2_46712))); (t101670 < ((num(({ Value t101669 = get(q2_46733, NM(11), SITE(67447)); add(t101669, get(T4_46716, NM(11), SITE(67448))); })) / 2.0) + 12.0)); })) && less(get(q2_46733, NM(6), SITE(67449)), Value(0.5), 0))) {
(void)({ const Value t101671 = get(T4_46716, NM(802), SITE(67450)); ({ const Value t101672[] = {q2_46733, Value((-0.22)), Value(0.5), Value(true)}; invoke(t101671, NM(1900), SITE(67451), t101672, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// free 21137
Value w7044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47022 = c[0]; 
Value r_47023 = ({ const Value t102727 = self; ({ const Value t102728[] = {o_47022, Value(1.0), G.F2_651}; invoke(t102727, NM(351), SITE(68795), t102728, uint32_t(3)); }); });
return Value((less(get(r_47023, NM(330), SITE(68796)), Value(4.0), 1) && ({ Value t102730 = get(r_47023, NM(508), SITE(68797)); less(t102730, Value((6.0 + (Jmax(0.0, ({ Value t102729 = get(r_47023, NM(2596), SITE(68798)); (num(t102729) - num(get(o_47022, NM(141), SITE(68799)))); })) * 3.0))), 1); })));
}
// work 21658
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value t_47144 = c[0]; 
return made(SHAPE(1233), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t103025[] = {Value((num(t_47144) * 4.0))}; call(G.sin2_668, undefined, t103025, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t103026[] = {Value(((num(t_47144) * 4.0) + 0.5))}; call(G.sin2_668, undefined, t103026, uint32_t(1)); })))))}), Value(0.3)});
}
// drive 21710
Value w7093(const Call& c) { Globals& G = *now_; (void)c;     Value t_47174 = c[0]; 
return made(SHAPE(1242), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t103069[] = {Value((num(t_47174) * 5.0))}; call(G.sin2_668, undefined, t103069, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t103070[] = {Value((num(t_47174) * 0.8))}; call(G.sin2_668, undefined, t103070, uint32_t(1)); }))))});
}
// lie 21715
Value w7098(const Call& c) { Globals& G = *now_; (void)c;     Value t_47179 = c[0]; 
return made(SHAPE(1244), {Value(0.14), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t103077[] = {Value((num(t_47179) * 1.1))}; call(G.sin2_668, undefined, t103077, uint32_t(1)); }))))});
}
// low 21778
Value w7134(const Call& c) { Globals& G = *now_; (void)c;     Value t_47220 = c[0]; 
return made(SHAPE(1258), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t103158[] = {Value((num(t_47220) * 4.0))}; call(G.sin2_668, undefined, t103158, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// scratch 21816
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value t_47249 = c[0]; 
return made(SHAPE(1260), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t103201[] = {Value((num(t_47249) * 13.0))}; call(G.sin2_668, undefined, t103201, uint32_t(1)); })))))}), G.E_682, Value(0.12), Value(0.02)});
}
// signOff 25681
Value w7248(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47562 = c[0]; Value side7_47563 = c[1]; Value rail2_47564 = c[2]; 
return (truthy(rail2_47564) ? add(({ const Value t103722[] = {q2_47562, side7_47563}; call(G.railOff_797, undefined, t103722, uint32_t(2)); }), Value(0.5)) : add(({ const Value t103723[] = {q2_47562, side7_47563}; call(G.postOff_798, undefined, t103723, uint32_t(2)); }), Value(0.2)));
}
// outfit 26149
Value w7318(const Call& c) { Globals& G = *now_; (void)c;     Value K_47838 = c[0]; Value a2_47839 = c[1]; Value t104286 = c[2]; if (t104286.undef()) t104286 = (equal(get(a2_47839, NM(9), SITE(69794)), TX(613)) ? Value(7.0) : get(a2_47839, NM(1), SITE(69793))); Value id_47840 = t104286; 
return ({ Obj* t104287 = object(5); copyInto(t104287, f688(id_47840, a2_47839)); t104287->put(NM(280), get(get(K_47838, NM(190), SITE(69795)), NM(179), SITE(69796))); t104287->put(NM(613), Value(function(w7319, "face", 1, {K_47838}, 2))); copyInto(t104287, (truthy(get(a2_47839, NM(938), SITE(69797))) ? made(SHAPE(1285), {made(SHAPE(1286), {TX(6213), Value(1.0)}), TX(6214), TX(6214), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t104287, (truthy(get(a2_47839, NM(10), SITE(69802))) ? made(SHAPE(92), {(truthy(({ const Value t104290 = G.NOTOUT_855; ({ const Value t104291[] = {get(a2_47839, NM(10), SITE(69800))}; invoke(t104290, NM(10), SITE(69801), t104291, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t104289 = ({ Value t104288 = G.PACKET_850; element(t104288, get(a2_47839, NM(10), SITE(69798))); }); truthy(t104289) ? t104289 : get(a2_47839, NM(10), SITE(69799)); }))}) : Value(0.0))); Value{t104287}; });
}
// locked 26218
Value w7328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(839), SITE(69834)), NM(885), SITE(69835))) ? ({ const Value t104339 = ({ const Value t104338 = get(self, NM(839), SITE(69831)); invoke(t104338, NM(232), SITE(69832), nullptr, uint32_t(0)); }); ({ const Value t104340[] = {Value(function(w7329, "", 1, {}, 2))}; invoke(t104339, NM(4), SITE(69833), t104340, uint32_t(1)); }); }) : Value(array()));
}
// past 27266
bool f7405(Value q2_48156, Value hit2_48127, Value g_48106) { 
return (!truthy(get(q2_48156, NM(823), SITE(71027))) || ({ Value t105656 = get(q2_48156, NM(445), SITE(71028)); less(t105656, Value(({ double t105655 = ({ double t105654 = (truthy(hit2_48127) ? ({ Value t105653 = ({ Value t105652 = get(get(hit2_48127, NM(204), SITE(71029)), NM(0), SITE(71030)); add(t105652, get(get(hit2_48127, NM(204), SITE(71031)), NM(100), SITE(71032))); }); (num(t105653) - num(get(g_48106, NM(81), SITE(71033)))); }) : 5.0); (t105654 + (num(get(g_48106, NM(11), SITE(71034))) / 2.0)); }); (t105655 + (truthy(get(get(q2_48156, NM(823), SITE(71035)), NM(310), SITE(71036))) ? 4.0 : 1.0)); })), 1); }));
}
// function 27848
static Sleeper g7444(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48287 = c.fn->held_()[0]; const Value eat_48288 = c.fn->held_()[1]; Value S37_48289 = c[0]; 
Value c2_48290 = ({ const Value t106002 = S37_48289; ({ const Value t106003[] = {TX(1142), get(S37_48289, NM(0), SITE(71334)), get(S37_48289, NM(74), SITE(71335)), ({ Obj* t106004 = object(2); t106004->put(NM(263), Value(1.6)); copyInto(t106004, get(o_48287, NM(876), SITE(71336))); Value{t106004}; })}; invoke(t106002, NM(895), SITE(71337), t106003, uint32_t(4)); }); }); Value a2_48291 = ({ const Value t106005 = S37_48289; ({ const Value t106006[] = {({ const Value t106007 = get(o_48287, NM(877), SITE(71338)); truthy(t106007) ? t106007 : TX(695); }), TX(35), add(get(S37_48289, NM(74), SITE(71339)), Value(0.12))}; invoke(t106005, NM(888), SITE(71340), t106006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106008 = a2_48291; ({ const Value t106009[] = {Value((num(get(S37_48289, NM(0), SITE(71341))) - 0.3)), add(get(S37_48289, NM(74), SITE(71342)), Value(0.12))}; invoke(t106008, NM(886), SITE(71343), t106009, uint32_t(2)); }); })});
(void)({ const double t106010 = 1.0; set(a2_48291, NM(85), Value(t106010), SITE(71344)); t106010; });
{ double i_48292 = 0.0;
for (; ({ double t106014 = i_48292; less(Value(t106014), ({ const Value t106012 = S37_48289; ({ const Value t106013[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106012, NM(887), SITE(71345), t106013, uint32_t(3)); }); }), 0); }); (i_48292 = (i_48292 + 1.0))) {
{
Value b_48293 = ({ const Value t106015 = S37_48289; ({ const Value t106016[] = {({ const Value t106017 = get(o_48287, NM(878), SITE(71346)); truthy(t106017) ? t106017 : TX(665); }), TX(32)}; invoke(t106015, NM(888), SITE(71347), t106016, uint32_t(2)); }); });
if (truthy(get(o_48287, NM(870), SITE(71348)))) {
(void)({ const Value t106018 = S37_48289; ({ const Value t106019[] = {get(o_48287, NM(870), SITE(71349)), ({ const Value t106020 = get(o_48287, NM(871), SITE(71350)); truthy(t106020) ? t106020 : Value((-24.0)); }), c2_48290}; invoke(t106018, NM(870), SITE(71351), t106019, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106021 = S37_48289; ({ const Value t106022[] = {({ const Value t106023 = b_48293; ({ const Value t106024[] = {add(get(S37_48289, NM(0), SITE(71352)), Value(1.5)), get(S37_48289, NM(74), SITE(71353))}; invoke(t106023, NM(886), SITE(71354), t106024, uint32_t(2)); }); }), ({ const Value t106025 = a2_48291; ({ const Value t106026[] = {({ const Value t106027 = S37_48289; ({ const Value t106028[] = {TX(166), TX(673), TX(743), TX(778)}; invoke(t106027, NM(887), SITE(71355), t106028, uint32_t(4)); }); }), ({ const Value t106029 = S37_48289; ({ const Value t106030[] = {Value(4.0), Value(8.0)}; invoke(t106029, NM(86), SITE(71356), t106030, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t106025, NM(890), SITE(71357), t106026, uint32_t(3)); }); })}; invoke(t106021, NM(232), SITE(71358), t106022, uint32_t(2)); }); })});
(void)({ const double t106031 = (-1.0); set(b_48293, NM(85), Value(t106031), SITE(71359)); t106031; });
(void)(co_await Each{({ const Value t106032 = b_48293; ({ const Value t106033[] = {TX(452), Value(1.4)}; invoke(t106032, NM(890), SITE(71360), t106033, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106034 = S37_48289; ({ const Value t106035[] = {({ const Value t106036 = a2_48291; ({ const Value t106037[] = {({ const Value t106038 = get(o_48287, NM(1194), SITE(71361)); truthy(t106038) ? t106038 : TX(166); }), ({ const Value t106039 = S37_48289; ({ const Value t106040[] = {Value(3.0), Value(6.0)}; invoke(t106039, NM(86), SITE(71362), t106040, uint32_t(2)); }); })}; invoke(t106036, NM(890), SITE(71363), t106037, uint32_t(2)); }); }), ({ const Value t106041 = b_48293; ({ const Value t106042[] = {TX(47), ({ const Value t106043 = S37_48289; ({ const Value t106044[] = {Value(3.0), Value(5.0)}; invoke(t106043, NM(86), SITE(71364), t106044, uint32_t(2)); }); })}; invoke(t106041, NM(890), SITE(71365), t106042, uint32_t(2)); }); })}; invoke(t106034, NM(232), SITE(71366), t106035, uint32_t(2)); }); })});
(void)({ const Value t106046 = ({ const Value t106045 = get(o_48287, NM(10), SITE(71367)); truthy(t106045) ? t106045 : TX(813); }); set(b_48293, NM(10), t106046, SITE(71368)); t106046; });
if (truthy(get(o_48287, NM(121), SITE(71369)))) {
(void)({ const Value t106049 = ({ const Value t106047 = S37_48289; ({ const Value t106048[] = {get(o_48287, NM(121), SITE(71370))}; invoke(t106047, NM(887), SITE(71371), t106048, uint32_t(1)); }); }); set(b_48293, NM(121), t106049, SITE(71372)); t106049; });
}
(void)(co_await Each{({ const Value t106050 = b_48293; ({ const Value t106051[] = {({ Value t106054 = get(S37_48289, NM(0), SITE(71373)); add(t106054, ({ const Value t106052 = S37_48289; ({ const Value t106053[] = {Value(2.0), Value(3.0)}; invoke(t106052, NM(86), SITE(71374), t106053, uint32_t(2)); }); })); }), get(S37_48289, NM(74), SITE(71375))}; invoke(t106050, NM(886), SITE(71376), t106051, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106055 = b_48293; ({ const Value t106056[] = {eat_48288, ({ const Value t106057 = S37_48289; ({ const Value t106058[] = {Value(6.0), Value(14.0)}; invoke(t106057, NM(86), SITE(71377), t106058, uint32_t(2)); }); })}; invoke(t106055, NM(890), SITE(71378), t106056, uint32_t(2)); }); })});
if (truthy(({ const Value t106059 = S37_48289; ({ const Value t106060[] = {Value(0.35)}; invoke(t106059, NM(571), SITE(71379), t106060, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106061 = b_48293; ({ const Value t106062[] = {TX(797), Value(1.6)}; invoke(t106061, NM(890), SITE(71380), t106062, uint32_t(2)); }); })});
}
(void)({ const Value t106063 = ({ 0.0; undefined; }); set(b_48293, NM(10), t106063, SITE(71381)); t106063; });
(void)({ const Value t106064 = S37_48289; ({ const Value t106065[] = {({ const Value t106066 = b_48293; ({ const Value t106067[] = {Value(1.0)}; invoke(t106066, NM(892), SITE(71382), t106067, uint32_t(1)); }); })}; invoke(t106064, NM(283), SITE(71383), t106065, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t106068 = a2_48291; ({ const Value t106069[] = {TX(743), Value(3.0)}; invoke(t106068, NM(890), SITE(71384), t106069, uint32_t(2)); }); })});
(void)({ const bool t106070 = true; set(c2_48290, NM(896), Value(t106070), SITE(71385)); t106070; });
(void)(co_await Each{({ const Value t106071 = a2_48291; ({ const Value t106072[] = {Value((-1.0))}; invoke(t106071, NM(892), SITE(71386), t106072, uint32_t(1)); }); })});
co_return undefined;
}
Value w7444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll4 32227
static Sleeper g7518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48498 = c.fn->held_()[0]; const Value b_48499 = c.fn->held_()[1]; const Value S37_48496 = c.fn->held_()[2]; Value x_48501 = c[0]; Value end_48502 = c[1]; 
(void)({ const Value t107202 = TX(1712); set(a2_48498, NM(433), t107202, SITE(72210)); t107202; });
(void)({ const Value t107203 = TX(1712); set(a2_48498, NM(84), t107203, SITE(72211)); t107203; });
double dir_48503 = (less(x_48501, get(a2_48498, NM(0), SITE(72212)), 0) ? (-1.0) : 1.0);
(void)({ const double t107205 = ({ const double t107204 = dir_48503; set(b_48499, NM(85), Value(t107204), SITE(72213)); t107204; }); set(a2_48498, NM(85), Value(t107205), SITE(72214)); t107205; });
while ((((num(x_48501) - num(get(a2_48498, NM(0), SITE(72215)))) * dir_48503) > 0.0)) {
{
Value dt_48504 = (co_await Rest{undefined});
if (truthy(({ const Value t107206 = get(S37_48496, NM(839), SITE(72216)); ({ const Value t107207[] = {add(get(a2_48498, NM(0), SITE(72217)), Value((dir_48503 * 1.2))), get(a2_48498, NM(74), SITE(72218)), get(a2_48498, NM(0), SITE(72219)), get(a2_48498, NM(74), SITE(72220))}; invoke(t107206, NM(909), SITE(72221), t107207, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t107208 = a2_48498; const Value t107210 = get(t107208, NM(0), SITE(72222)); const Value t107211 = add(t107210, Value(((dir_48503 * 3.4) * num(dt_48504)))); set(t107208, NM(0), t107211, SITE(72223)); t107211; });
(void)({ const Value t107212 = add(get(a2_48498, NM(0), SITE(72224)), Value((dir_48503 * 0.1))); set(b_48499, NM(0), t107212, SITE(72225)); t107212; });
}
}
co_return undefined;
}
Value w7518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32711
static Sleeper g7566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48633 = c[0]; 
Value a2_48634 = ({ const Value t108180 = S37_48633; ({ const Value t108181[] = {TX(665)}; invoke(t108180, NM(888), SITE(72891), t108181, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108182 = a2_48634; ({ const Value t108183[] = {get(S37_48633, NM(0), SITE(72892)), get(S37_48633, NM(74), SITE(72893))}; invoke(t108182, NM(886), SITE(72894), t108183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108184 = a2_48634; ({ const Value t108185[] = {TX(663), Value(6.0)}; invoke(t108184, NM(890), SITE(72895), t108185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108186 = a2_48634; ({ const Value t108187[] = {TX(778), ({ const Value t108188 = S37_48633; ({ const Value t108189[] = {Value(6.0), Value(12.0)}; invoke(t108188, NM(86), SITE(72896), t108189, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(({ const Value t108192 = S37_48633; ({ const Value t108193[] = {Value(0.4)}; invoke(t108192, NM(571), SITE(72898), t108193, uint32_t(1)); }); })) ? TX(993) : (truthy(({ const Value t108190 = S37_48633; ({ const Value t108191[] = {Value(0.5)}; invoke(t108190, NM(571), SITE(72897), t108191, uint32_t(1)); }); })) ? TX(729) : ({ 0.0; undefined; })))})}; invoke(t108186, NM(890), SITE(72899), t108187, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108194 = a2_48634; ({ const Value t108195[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(795)})}; invoke(t108194, NM(890), SITE(72900), t108195, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108196 = a2_48634; invoke(t108196, NM(892), SITE(72901), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34411
Value w7702(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_49054 = c.fn->held_()[0]; const Value only2_49055 = c.fn->held_()[1];  Value p_49066 = c[0]; 
return ({ const Value t109859 = ({ const Value t109856 = ({ const bool t109853 = equal(get(p_49066, NM(97), SITE(74326)), r_49054); !t109853 ? Value(t109853) : ({ const bool t109852 = !truthy(only2_49055); t109852 ? Value(t109852) : ({ const Value t109850 = only2_49055; ({ const Value t109851[] = {get(p_49066, NM(1), SITE(74327))}; invoke(t109850, NM(10), SITE(74328), t109851, uint32_t(1)); }); }); }); }); !truthy(t109856) ? t109856 : ({ const Value t109854 = self; ({ const Value t109855[] = {p_49066}; invoke(t109854, NM(2569), SITE(74329), t109855, uint32_t(1)); }); }); }); !truthy(t109859) ? t109859 : Value(!truthy(({ const Value t109857 = get(self, NM(2646), SITE(74330)); ({ const Value t109858[] = {Value(function(w7703, "", 1, {p_49066}, 2))}; invoke(t109857, NM(8), SITE(74331), t109858, uint32_t(1)); }); }))); });
}
// skateboard 34951
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value K_49642 = c[0]; Value a2_49643 = c[1]; Value x_49644 = c[2]; Value y_49645 = c[3]; Value m3_49646 = c[4]; Value t_49647 = c[5]; 
Value P14_49648 = ({ const Value t110748[] = {K_49642, a2_49643, x_49644, y_49645, m3_49646}; call(G.pen2_997, undefined, t110748, uint32_t(5)); });
(void)({ const Value t110749 = P14_49648; ({ const Value t110750[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t110751[] = {TX(412)}; call(t_49647, undefined, t110751, uint32_t(1)); }), Value(0.035)}; invoke(t110749, NM(195), SITE(74918), t110750, uint32_t(3)); }); });
(void)({ const Value t110752 = P14_49648; ({ const Value t110753[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t110754[] = {TX(68)}; call(t_49647, undefined, t110754, uint32_t(1)); }), Value(false)}; invoke(t110752, NM(207), SITE(74919), t110753, uint32_t(5)); }); });
(void)({ const Value t110755 = P14_49648; ({ const Value t110756[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t110757[] = {TX(68)}; call(t_49647, undefined, t110757, uint32_t(1)); }), Value(false)}; invoke(t110755, NM(207), SITE(74920), t110756, uint32_t(5)); }); });
return undefined;
}
// trolley 34957
Value w7812(const Call& c) { Globals& G = *now_; (void)c;     Value K_49649 = c[0]; Value a2_49650 = c[1]; Value x_49651 = c[2]; Value y_49652 = c[3]; Value m3_49653 = c[4]; Value t_49654 = c[5]; Value line8_49655 = c[6]; 
Value P14_49656 = ({ const Value t110758[] = {K_49649, a2_49650, x_49651, y_49652, m3_49653, line8_49655}; call(G.pen2_997, undefined, t110758, uint32_t(6)); });
(void)({ const Value t110759 = P14_49656; ({ const Value t110760[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t110761[] = {TX(376)}; call(t_49654, undefined, t110761, uint32_t(1)); }), Value(0.035)}; invoke(t110759, NM(195), SITE(74921), t110760, uint32_t(3)); }); });
(void)({ const Value t110762 = P14_49656; ({ const Value t110763[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_49650, NM(1690), SITE(74922))) ? ({ const Value t110764[] = {TX(411)}; call(t_49654, undefined, t110764, uint32_t(1)); }) : null)}; invoke(t110762, NM(242), SITE(74923), t110763, uint32_t(2)); }); });
(void)({ const Value t110765[] = {P14_49656, t_49654, Value((-0.32)), Value(0.08)}; call(G.wheel2_998, undefined, t110765, uint32_t(4)); });
(void)({ const Value t110766[] = {P14_49656, t_49654, Value(0.32), Value(0.08)}; call(G.wheel2_998, undefined, t110766, uint32_t(4)); });
return undefined;
}
// run3 37436
Value w7904(const Call& c) { (void)c;     Value P14_50160 = c[0]; 
return Value(function(w7905, "", 1, {P14_50160}, 2));
}
// function 41278
Value w7987(const Call& c) { (void)c;     Value a2_50513 = c[0]; Value b2_50514 = c[1]; 
return add(a2_50513, element(b2_50514, 0.0));
}
// function 43283
Value w8053(const Call& c) { (void)c;   const Value o_50776 = c.fn->held_()[0]; const Value u_50783 = c.fn->held_()[1];   
return add(add(o_50776, u_50783), Value(0.2));
}
// frac 44690
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51577 = c[0]; Value seed2_51578 = c[1]; Value ph_51579 = c[2]; 
Value r_51580 = ({ const Value t114549[] = {seed2_51578, Value(25.0)}; call(G.dice4_1202, undefined, t114549, uint32_t(2)); }); Value s2_51581 = ({ const Value t114550[] = {Value(0.0), Value(9.0)}; call(r_51580, undefined, t114550, uint32_t(2)); }); Value s22_51582 = ({ const Value t114551[] = {Value(0.0), Value(9.0)}; call(r_51580, undefined, t114551, uint32_t(2)); }); Value lean5_51583 = ({ const Value t114552[] = {Value(0.25), Value(0.6)}; call(r_51580, undefined, t114552, uint32_t(2)); });
return Value(function(w8164, "", 2, {lean5_51583, s2_51581, ph_51579, s22_51582, W6_51577}, 2));
}
// nlc 44813
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51766 = c[0]; Value ph_51767 = c[1]; 
Value s0_51768 = ({ const Value t114747[] = {s2_51766, Value(7.0)}; call(G.hash_29, undefined, t114747, uint32_t(2)); }); Value s1_51769 = ({ const Value t114748[] = {s2_51766, Value(8.0)}; call(G.hash_29, undefined, t114748, uint32_t(2)); });
return Value(function(w8184, "", 3, {s0_51768, s1_51769, ph_51767}, 2));
}
// when 46548
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52146 = c[0]; 
return ({ const Value t116066[] = {get(q2_52146, NM(92), SITE(78339)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t116066, uint32_t(3)); });
}
// fly 46628
Value w8271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52193 = c[0]; Value e_52194 = c[1]; 
Value R3_52195 = ({ Value t116185 = G.RATES2_1288; element(t116185, get(e_52194, NM(107), SITE(78476))); }); const Value t116186 = K_52193; needObject(t116186); Value c2_52196 = get(t116186, NM(99), SITE(78477)); double m3_52197 = ({ Value t116188 = get(K_52193, NM(154), SITE(78478)); (num(t116188) / num(({ Value t116187 = get(e_52194, NM(74), SITE(78479)); add(t116187, get(K_52193, NM(249), SITE(78480))); }))); }); Value t_52198 = get(e_52194, NM(93), SITE(78481)); Value x_52199 = ({ const Value t116189 = K_52193; ({ const Value t116190[] = {get(e_52194, NM(76), SITE(78482)), get(e_52194, NM(74), SITE(78483))}; invoke(t116189, NM(260), SITE(78484), t116190, uint32_t(2)); }); }); double hop2_52200 = (truthy(get(R3_52195, NM(787), SITE(78490))) ? ({ double t116192 = std::fabs(std::sin(num(({ double t116191 = (num(t_52198) * 2.6); add(Value(t116191), get(e_52194, NM(1), SITE(78485))); })))); (t116192 * num(get(R3_52195, NM(787), SITE(78486)))); }) : ({ double t116196 = ({ Value t116194 = get(e_52194, NM(155), SITE(78487)); (num(t116194) * (0.8 + (0.35 * num(({ const Value t116193[] = {get(e_52194, NM(1), SITE(78488)), Value(5.0), Value((num(t_52198) * 0.5))}; call(G.noise_30, undefined, t116193, uint32_t(3)); }))))); }); (t116196 + (0.5 * std::sin(num(({ double t116195 = (num(t_52198) * 1.4); add(Value(t116195), get(e_52194, NM(1), SITE(78489))); }))))); }));
if ((less(x_52199, Value((num(get(get(K_52193, NM(204), SITE(78491)), NM(0), SITE(78492))) - (6.0 * m3_52197))), 0) || less(x_52199, add(get(K_52193, NM(264), SITE(78493)), Value((6.0 * m3_52197))), 1))) {
return undefined;
}
Value y_52201 = ({ const Value t116197 = K_52193; ({ const Value t116198[] = {add(({ const Value t116199 = self; ({ const Value t116200[] = {K_52193, get(e_52194, NM(76), SITE(78494)), get(e_52194, NM(74), SITE(78495))}; invoke(t116199, NM(336), SITE(78496), t116200, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_52200))), get(e_52194, NM(74), SITE(78497))}; invoke(t116197, NM(261), SITE(78498), t116198, uint32_t(2)); }); }); Value P14_52202 = Value(function(w8272, "P14", 1, {K_52193, e_52194, self}, 2)); Value ink_52203 = get(K_52193, NM(196), SITE(78499));
if (equal(get(e_52194, NM(107), SITE(78500)), TX(530))) {
{
(void)({ const Value t116202 = ({ const Value t116201[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_52202, undefined, t116201, uint32_t(1)); }); set(c2_52196, NM(131), t116202, SITE(78501)); t116202; });
(void)({ const double t116203 = 1.5; set(c2_52196, NM(135), Value(t116203), SITE(78502)); t116203; });
(void)({ const Value t116204 = c2_52196; invoke(t116204, NM(132), SITE(78503), nullptr, uint32_t(0)); });
(void)({ const Value t116205 = K_52193; ({ const Value t116206[] = {c2_52196, x_52199, y_52201, Value(Jmax(4.0, (0.7 * m3_52197))), Value((num(t_52198) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_52198) * 3.0)))), Value(1.0)}; invoke(t116205, NM(1450), SITE(78504), t116206, uint32_t(8)); }); });
(void)({ const Value t116207 = c2_52196; invoke(t116207, NM(136), SITE(78505), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_52194, NM(107), SITE(78506)), TX(433))) {
{
(void)({ const Value t116208 = c2_52196; invoke(t116208, NM(54), SITE(78507), nullptr, uint32_t(0)); });
(void)({ const Value t116209 = c2_52196; ({ const Value t116210[] = {x_52199, y_52201}; invoke(t116209, NM(153), SITE(78508), t116210, uint32_t(2)); }); });
(void)({ const Value t116211 = c2_52196; ({ const Value t116212[] = {Value(({ double t116214 = (0.22 * std::sin(num(({ double t116213 = (num(t_52198) * 0.7); add(Value(t116213), get(e_52194, NM(1), SITE(78509))); })))); (t116214 + (0.1 * std::sin((num(t_52198) * 1.9)))); }))}; invoke(t116211, NM(526), SITE(78510), t116212, uint32_t(1)); }); });
(void)({ const Value t116215 = K_52193; ({ const Value t116216[] = {c2_52196, TX(433), Value(0.0), Value((1.0 * m3_52197)), Value(m3_52197), made(SHAPE(1421), {Value((-num(get(e_52194, NM(613), SITE(78511))))), Value((std::sin((num(t_52198) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_52198) * 7.5))))), ({ const Value t116217[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_52202, undefined, t116217, uint32_t(1)); }), ({ const Value t116218[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_52202, undefined, t116218, uint32_t(1)); }), ({ const Value t116219[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_52202, undefined, t116219, uint32_t(1)); }), ({ const Value t116220[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_52202, undefined, t116220, uint32_t(1)); }), ({ const Value t116221[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_52202, undefined, t116221, uint32_t(1)); }), ink_52203, Value((num(t_52198) * 1.6)), Value(0.8)})}; invoke(t116215, NM(1451), SITE(78512), t116216, uint32_t(6)); }); });
(void)({ const Value t116222 = c2_52196; invoke(t116222, NM(61), SITE(78513), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t116223 = c2_52196; invoke(t116223, NM(54), SITE(78514), nullptr, uint32_t(0)); });
(void)({ const Value t116224 = c2_52196; ({ const Value t116225[] = {x_52199, y_52201}; invoke(t116224, NM(153), SITE(78515), t116225, uint32_t(2)); }); });
{
Value b_52205 = ({ const Value t116227 = ({ Value t116226 = G.BIG2_1289; element(t116226, get(e_52194, NM(107), SITE(78516))); }); truthy(t116227) ? t116227 : Value(1.0); }); double M6_52206 = (m3_52197 * num(b_52205));
(void)({ const Value t116228 = c2_52196; ({ const Value t116229[] = {Value(M6_52206), Value((-M6_52206))}; invoke(t116228, NM(128), SITE(78517), t116229, uint32_t(2)); }); });
(void)({ const double t116230 = (Jmin(1.0, (M6_52206 / 22.0)) / M6_52206); set(c2_52196, NM(135), Value(t116230), SITE(78518)); t116230; });
}
(void)({ const Value t116232 = ({ const Value t116231 = TX(70); set(c2_52196, NM(130), t116231, SITE(78519)); t116231; }); set(c2_52196, NM(129), t116232, SITE(78520)); t116232; });
(void)({ const Value t116233 = ink_52203; set(c2_52196, NM(131), t116233, SITE(78521)); t116233; });
(void)({ const Value t116234 = self; const Value t116235 = element(t116234, get(e_52194, NM(107), SITE(78522))); ({ const Value t116236[] = {K_52193, e_52194, c2_52196, P14_52202, t_52198, Value(m3_52197)}; call(t116235, t116234, t116236, uint32_t(6)); }); });
(void)({ const Value t116237 = c2_52196; invoke(t116237, NM(61), SITE(78523), nullptr, uint32_t(0)); });
if (truthy(({ const Value t116238 = get(R3_52195, NM(2530), SITE(78524)); !truthy(t116238) ? t116238 : Value(less(get(e_52194, NM(74), SITE(78525)), Value(37.0), 1)); }))) {
(void)({ const Value t116239 = K_52193; ({ const Value t116240[] = {Value(({ Value t116243 = get(e_52194, NM(76), SITE(78526)); (num(t116243) - ({ double t116242 = Jsign(num(({ const Value t116241 = get(e_52194, NM(2713), SITE(78527)); truthy(t116241) ? t116241 : Value(1.0); }))); (t116242 * (2.2 + (0.7 * std::sin((num(t_52198) * 0.8))))); })); })), get(e_52194, NM(74), SITE(78528)), ({ Obj* t116244 = object(5); copyInto(t116244, ({ const Value t116245 = K_52193; ({ const Value t116246[] = {get(e_52194, NM(1), SITE(78529))}; invoke(t116245, NM(323), SITE(78530), t116246, uint32_t(1)); }); })); t116244->put(NM(79), Value((num(t_52198) * 9.5))); t116244->put(NM(304), Value(true)); t116244->put(NM(85), Value(Jsign(num(({ const Value t116247 = get(e_52194, NM(2713), SITE(78531)); truthy(t116247) ? t116247 : Value(1.0); }))))); t116244->put(NM(174), Value(true)); Value{t116244}; })}; invoke(t116239, NM(96), SITE(78532), t116240, uint32_t(3)); }); });
}
return undefined;
}
// casa 53874
Value w8529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54081 = c[0]; Value a2_54082 = c[1]; Value b_54083 = c[2]; Value w_54084 = c[3]; Value f3_54085 = c[4]; Value s2_54086 = c[5]; Value t120286 = c[6]; if (t120286.undef()) t120286 = Value(object()); Value o_54087 = t120286; 
double h4_54088 = ((num(f3_54085) * 3.0) + 0.8); Value q2_54089 = ({ Value t120288 = G.SKIN3_1443; element(t120288, double(i32((num(({ const Value t120287[] = {s2_54086, Value(1.0)}; call(G.hash_29, undefined, t120287, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t120289 = P14_54081; ({ const Value t120290[] = {a2_54082, b_54083, w_54084, Value(h4_54088), q2_54089}; invoke(t120289, NM(204), SITE(81519), t120290, uint32_t(5)); }); });
(void)({ const Value t120291 = P14_54081; ({ const Value t120292[] = {listed({listed({Value((num(a2_54082) - 0.6)), Value((num(add(b_54083, Value(h4_54088))) - 0.1))}), listed({add(a2_54082, Value(1.6)), add(add(b_54083, Value(h4_54088)), Value(1.7))}), listed({Value((num(add(a2_54082, w_54084)) - 1.6)), add(add(b_54083, Value(h4_54088)), Value(1.7))}), listed({add(add(a2_54082, w_54084), Value(0.6)), Value((num(add(b_54083, Value(h4_54088))) - 0.1))})}), ({ const Value t120293 = P14_54081; ({ const Value t120294[] = {G.TERRA_1444}; invoke(t120293, NM(209), SITE(81520), t120294, uint32_t(1)); }); })}; invoke(t120291, NM(203), SITE(81521), t120292, uint32_t(2)); }); });
double n3_54090 = Jmax(2.0, Jround((num(w_54084) / 3.0))); double d_54091 = (num(w_54084) / n3_54090);
if (less(get(P14_54081, NM(191), SITE(81522)), Value(1.6), 1)) {
{
Value sh2_54092 = ({ Value t120296 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t120296, double(i32((num(({ const Value t120295[] = {s2_54086, Value(2.0)}; call(G.hash_29, undefined, t120295, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_54093 = 0.0;
for (; (e_54093 < n3_54090); (e_54093 = (e_54093 + 1.0))) {
{ double g_54094 = 0.0;
for (; less(Value(g_54094), f3_54085, 0); (g_54094 = (g_54094 + 1.0))) {
(void)({ const Value t120299 = P14_54081; ({ const Value t120300[] = {Value((num(add(a2_54082, Value((d_54091 * (e_54093 + 0.5))))) - 1.0)), add(add(b_54083, Value((g_54094 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh2_54092, Value(false)}; invoke(t120299, NM(204), SITE(81523), t120300, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t120301 = P14_54081; ({ const Value t120302[] = {Value((num(add(a2_54082, Value((d_54091 * 0.5)))) - 0.5)), add(b_54083, Value(1.0)), Value(n3_54090), f3_54085, Value(d_54091), Value(3.0), Value(1.0), Value(1.6), s2_54086}; invoke(t120301, NM(214), SITE(81524), t120302, uint32_t(9)); }); });
if (truthy(get(o_54087, NM(146), SITE(81525)))) {
{ double e_54095 = 0.0;
for (; (e_54095 < n3_54090); (e_54095 = (e_54095 + 1.0))) {
{
Value x_54096 = add(a2_54082, Value((d_54091 * (e_54095 + 0.5))));
(void)({ const Value t120304 = P14_54081; ({ const Value t120305[] = {listed({listed({Value((num(x_54096) - 0.9)), b_54083}), listed({Value((num(x_54096) - 0.9)), add(b_54083, Value(1.8))}), listed({x_54096, add(b_54083, Value(2.6))}), listed({add(x_54096, Value(0.9)), add(b_54083, Value(1.8))}), listed({add(x_54096, Value(0.9)), b_54083})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t120304, NM(203), SITE(81526), t120305, uint32_t(3)); }); });
}
} }
}
return Value(h4_54088);
}
// woodbridge 54112
Value w8545(const Call& c) { Globals& G = *now_; (void)c;     Value K_54221 = c[0]; Value i_54222 = c[1]; Value T4_54223 = c[2]; 
Value R3_54224 = ({ const Value t120725[] = {K_54221}; call(G.river3_1442, undefined, t120725, uint32_t(1)); });
if (!truthy(R3_54224)) {
return undefined;
}
double z_54225 = 128.0;
if ((less(({ const Value t120726[] = {get(K_54221, NM(90), SITE(81758)), Value((num(get(i_54222, NM(81), SITE(81759))) - 80.0))}; call(G.far2_345, undefined, t120726, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t120727[] = {get(K_54221, NM(90), SITE(81760)), add(get(i_54222, NM(81), SITE(81761)), Value(80.0))}; call(G.far2_345, undefined, t120727, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_54226 = ({ Value t120728 = get(K_54221, NM(154), SITE(81762)); (num(t120728) / num(add(Value(z_54225), get(K_54221, NM(249), SITE(81763))))); }); Value P14_54227 = ({ const Value t120729[] = {K_54221, ({ Obj* t120730 = object(4); copyInto(t120730, T4_54223); t120730->put(NM(76), ({ const Value t120731 = K_54221; ({ const Value t120732[] = {get(i_54222, NM(81), SITE(81764)), Value(z_54225)}; invoke(t120731, NM(260), SITE(81765), t120732, uint32_t(2)); }); })); t120730->put(NM(33), ({ const Value t120733 = K_54221; ({ const Value t120734[] = {get(R3_54224, NM(395), SITE(81766)), Value(z_54225)}; invoke(t120733, NM(261), SITE(81767), t120734, uint32_t(2)); }); })); t120730->put(NM(191), Value(m3_54226)); Value{t120730}; }), made(SHAPE(171), {Value((less(({ const Value t120735 = T4_54223; ({ const Value t120736[] = {Value(1.0)}; invoke(t120735, NM(97), SITE(81768), t120736, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120729, uint32_t(3)); }); Value wood4_54228 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_54229 = 92.0;
Value st4_54230 = Value(array());
{ double e_54231 = 0.0;
for (; (e_54231 <= 16.0); (e_54231 = (e_54231 + 1.0))) {
{
double a2_54232 = ((-l_54229) + (((e_54231 * 2.0) * l_54229) / 16.0));
(void)({ const Value t120738 = st4_54230; ({ const Value t120739[] = {listed({listed({Value(a2_54232), Value((-1.0))}), listed({Value(a2_54232), Value(2.6)})}), listed({listed({Value((a2_54232 + 1.2)), Value((-1.0))}), listed({Value((a2_54232 + 1.2)), Value(2.6)})})}; invoke(t120738, NM(5), SITE(81769), t120739, uint32_t(2)); }); });
}
} }
(void)({ const Value t120740 = P14_54227; ({ const Value t120741[] = {st4_54230, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_54226)))}; invoke(t120740, NM(205), SITE(81770), t120741, uint32_t(3)); }); });
for (Walk t120742(listed({Value((-1.0)), Value(1.0)})); t120742.next();) { Value d_54233 = t120742.now();
{
(void)({ const Value t120743 = P14_54227; ({ const Value t120744[] = {listed({listed({Value((num(d_54233) * (l_54229 - 2.0))), Value((-1.0))}), listed({Value((num(d_54233) * (l_54229 - 2.0))), Value(2.4)}), listed({Value((num(d_54233) * (l_54229 + 22.0))), Value(1.6)}), listed({Value((num(d_54233) * (l_54229 + 30.0))), Value((-1.0))})}), G.STONE2_1445}; invoke(t120743, NM(203), SITE(81771), t120744, uint32_t(2)); }); });
(void)({ const Value t120745 = P14_54227; ({ const Value t120746[] = {Value((num(d_54233) * (l_54229 + 9.0))), Value(1.8), Value(12.0), TX(70), add(Value(2.0), d_54233)}; invoke(t120745, NM(221), SITE(81772), t120746, uint32_t(5)); }); });
(void)({ const Value t120747 = P14_54227; ({ const Value t120748[] = {Value((num(d_54233) * (l_54229 + 18.0))), Value(1.4), Value(9.0), TX(70), Value(4.0)}; invoke(t120747, NM(221), SITE(81773), t120748, uint32_t(5)); }); });
}
}
(void)({ const Value t120749 = P14_54227; ({ const Value t120750[] = {Value((-l_54229)), Value(2.5), Value((2.0 * l_54229)), Value(1.3), wood4_54228}; invoke(t120749, NM(204), SITE(81774), t120750, uint32_t(5)); }); });
(void)({ const Value t120751 = P14_54227; ({ const Value t120752[] = {Value((-l_54229)), Value(3.8), Value((2.0 * l_54229)), Value(1.5), ({ const Value t120753 = K_54221; ({ const Value t120754[] = {({ const Value t120755 = K_54221; ({ const Value t120756[] = {({ const Value t120757 = get(K_54221, NM(190), SITE(81775)); ({ const Value t120758[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t120757, NM(229), SITE(81776), t120758, uint32_t(1)); }); }), G.WARM3_262, Value((0.45 * num(({ const Value t120759 = get(K_54221, NM(190), SITE(81777)); ({ const Value t120760[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t120759, NM(171), SITE(81778), t120760, uint32_t(4)); }); }))))}; invoke(t120755, NM(189), SITE(81779), t120756, uint32_t(3)); }); })}; invoke(t120753, NM(188), SITE(81780), t120754, uint32_t(1)); }); }), Value(false)}; invoke(t120751, NM(204), SITE(81781), t120752, uint32_t(6)); }); });
(void)({ const Value t120761 = P14_54227; ({ const Value t120762[] = {({ const Value t120763 = global(NM(126), SITE(81782)); ({ const Value t120764[] = {made(SHAPE(9), {Value(47.0)}), Value(function(w8546, "", 2, {Value(l_54229)}, 2))}; invoke(t120763, NM(127), SITE(81783), t120764, uint32_t(2)); }); }), wood4_54228, Value(1.0)}; invoke(t120761, NM(205), SITE(81784), t120762, uint32_t(3)); }); });
(void)({ const Value t120765 = P14_54227; ({ const Value t120766[] = {listed({listed({Value(((-l_54229) - 1.0)), Value(5.1)}), listed({Value(((-l_54229) + 0.6)), Value(7.9)}), listed({Value((l_54229 - 0.6)), Value(7.9)}), listed({Value((l_54229 + 1.0)), Value(5.1)})}), ({ const Value t120767 = P14_54227; ({ const Value t120768[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t120767, NM(209), SITE(81785), t120768, uint32_t(1)); }); })}; invoke(t120765, NM(203), SITE(81786), t120766, uint32_t(2)); }); });
if ((less(get(K_54221, NM(300), SITE(81787)), Value(0.3), 0) && less(get(K_54221, NM(240), SITE(81788)), Value(0.5), 0))) {
{ double e_54236 = 0.0;
for (; (e_54236 < 46.0); (e_54236 = (e_54236 + 1.0))) {
(void)({ const Value t120770 = P14_54227; ({ const Value t120771[] = {Value((((-l_54229) + 1.0) + (e_54236 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t120772 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t120772, double(i32(e_54236) & i32(1.0))); }), Value(false)}; invoke(t120770, NM(204), SITE(81789), t120771, uint32_t(6)); }); });
} }
}
(void)({ const Value t120773 = P14_54227; ({ const Value t120774[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t120773, NM(215), SITE(81790), t120774, uint32_t(5)); }); });
(void)({ const Value t120775 = P14_54227; ({ const Value t120776[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t120777 = P14_54227; ({ const Value t120778[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t120777, NM(209), SITE(81791), t120778, uint32_t(1)); }); })}; invoke(t120775, NM(203), SITE(81792), t120776, uint32_t(2)); }); });
(void)({ const Value t120779 = P14_54227; ({ const Value t120780[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_54222, NM(72), SITE(81793))}; invoke(t120779, NM(214), SITE(81794), t120780, uint32_t(9)); }); });
(void)({ const Value t120781 = P14_54227; ({ const Value t120782[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t120781, NM(212), SITE(81795), t120782, uint32_t(3)); }); });
{ double e_54237 = 0.0;
for (; (e_54237 < 5.0); (e_54237 = (e_54237 + 1.0))) {
{
double a2_54238 = ({ double t120785 = ((-70.0) + (e_54237 * 8.0)); (t120785 + (2.0 * std::sin(({ double t120784 = (num(get(K_54221, NM(94), SITE(81796))) * 0.2); (t120784 + e_54237); })))); });
(void)({ const Value t120786 = P14_54227; ({ const Value t120787[] = {listed({listed({Value(a2_54238), Value(0.0)}), listed({Value((a2_54238 + 0.3)), Value(0.5)}), listed({Value((a2_54238 + 1.0)), Value(0.45)}), listed({Value((a2_54238 + 1.1)), Value(1.1)}), listed({Value((a2_54238 + 1.4)), Value(0.9)}), listed({Value((a2_54238 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t120786, NM(203), SITE(81797), t120787, uint32_t(3)); }); });
}
} }
(void)({ const Value t120788[] = {K_54221, P14_54227, Value((-l_54229)), Value(l_54229), Value(3.0)}; call(G.mirror_273, undefined, t120788, uint32_t(5)); });
return undefined;
}
// function 54590
Value w8579(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54529 = c.fn->held_()[0]; const Value K_54528 = c.fn->held_()[1];  Value q2_54538 = c[0]; 
return Value(Jmax(4.0, ({ Value t121662 = element(q2_54538, 1.0); (num(t121662) - ({ double t121661 = ({ double t121660 = (14.0 + (56.0 * num(({ const Value t121659[] = {get(i_54529, NM(72), SITE(82341)), Value(Jround(num(element(q2_54538, 0.0)))), Value(9.0)}; call(G.hash_29, undefined, t121659, uint32_t(3)); })))); (t121660 * num(get(K_54528, NM(300), SITE(82342)))); }); (t121661 * ((std::fabs(num(element(q2_54538, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// iceposts 55967
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value K_55254 = c[0]; Value q2_55255 = c[1]; Value T4_55256 = c[2]; 
Value P14_55257 = f89(K_55254, T4_55256, undefined);
(void)({ const Value t123185 = listed({listed({TX(6609), Value((-8.0))}), listed({TX(6610), Value(0.0)}), listed({TX(6611), Value(8.0)})}); ({ const Value t123186[] = {Value(function(w8748, "", 1, {P14_55257}, 2))}; invoke(t123185, NM(12), SITE(83307), t123186, uint32_t(1)); }); });
if (truthy(({ const Value t123187[] = {K_55254}; call(G.out3_1533, undefined, t123187, uint32_t(1)); }))) {
{
(void)({ const Value t123188[] = {K_55254, q2_55255, Value(2.0), made(SHAPE(175), {Value((-1.0)), TX(60)})}; call(G.one3_1536, undefined, t123188, uint32_t(4)); });
(void)({ const Value t123189[] = {K_55254, q2_55255, Value(3.0), made(SHAPE(175), {Value((-1.0)), TX(607)}), Value(1.0)}; call(G.one3_1536, undefined, t123189, uint32_t(5)); });
}
}
return undefined;
}
// sage 56772
Value w8831(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123922[] = {Value(6.0), G.sagebush_1585}; call(G.set3_1574, undefined, t123922, uint32_t(2)); });
}
// badlands 58391
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value X_56416 = c[0]; Value z_56417 = c[1]; Value base9_56418 = c[2]; Value k_56419 = c[3]; Value sd_56420 = c[4]; 
double off3_56421 = Jmax(0.0, (num(z_56417) - 36.0)); double R3_56422 = (0.5 + (0.5 * num(({ const Value t126346[] = {sd_56420, add(Value(1430.0), k_56419), Value((num(X_56416) / ((num(z_56417) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t126346, uint32_t(3)); }))));
if (less(z_56417, Value(60.0), 0)) {
return base9_56418;
}
if (less(z_56417, Value(5000.0), 1)) {
return ({ const Value t126348 = ({ const Value t126347[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1625, undefined, t126347, uint32_t(3)); }); ({ const Value t126349[] = {X_56416, z_56417, base9_56418, k_56419, sd_56420}; call(t126348, undefined, t126349, uint32_t(5)); }); });
}
Value on13_56423 = ({ const Value t126350[] = {({ const Value t126351[] = {sd_56420, Value((1435.0 + (less(z_56417, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_56416) / (900.0 + (num(z_56417) * 0.4))))}; call(G.noise_30, undefined, t126351, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_28, undefined, t126350, uint32_t(3)); }); double w_56424 = (less(z_56417, Value(120.0), 0) ? 26.0 : ((num(z_56417) * 0.16) + 22.0)); double h4_56425 = (less(z_56417, Value(120.0), 0) ? 3.0 : (less(z_56417, Value(200.0), 0) ? 8.0 : (less(z_56417, Value(300.0), 0) ? 19.0 : (less(z_56417, Value(600.0), 0) ? 36.0 : (less(z_56417, Value(1200.0), 0) ? 62.0 : (less(z_56417, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t126354 = add(base9_56418, Value((off3_56421 * 0.004))); add(t126354, Value((({ double t126353 = ((h4_56425 * 0.1) + (h4_56425 * num(({ const Value t126352[] = {sd_56420, Value((1770.0 + (num(k_56419) * 3.0))), X_56416, Value(w_56424)}; call(G.cone3_1624, undefined, t126352, uint32_t(4)); })))); (t126353 * (0.12 + (0.88 * num(on13_56423)))); }) * (0.6 + (0.5 * R3_56422))))); });
}
// block2 60216
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value K_56821 = c[0]; Value P14_56822 = c[1]; Value a2_56823 = c[2]; Value b_56824 = c[3]; Value w_56825 = c[4]; Value h4_56826 = c[5]; Value s2_56827 = c[6]; Value t126901 = c[7]; if (t126901.undef()) t126901 = G.GRANITE2_1720; Value q2_56828 = t126901; 
double n3_56829 = 26.0; Value l_56830 = Value(array()); double sun_56831 = ({ Value t126903 = ({ const Value t126902[] = {K_56821}; call(G.sunSide_1594, undefined, t126902, uint32_t(1)); }); (num(t126903) * num(get(P14_56822, NM(85), SITE(85606)))); });
{ double e_56832 = 0.0;
for (; (e_56832 < n3_56829); (e_56832 = (e_56832 + 1.0))) {
{
double t_56833 = ({ double t126905 = (e_56832 / n3_56829); (t126905 * G.TAU6_260); }); double u_56834 = std::cos(t_56833); double v_56835 = std::sin(t_56833); double k_56836 = (({ double t126907 = ({ double t126906 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_56833)), s2_56827))))); (t126906 + (0.04 * std::sin(((3.0 * t_56833) + (num(s2_56827) * 1.7))))); }); (t126907 + (0.02 * std::sin(((5.0 * t_56833) + (num(s2_56827) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_56834), 1.35) + Jpow(std::fabs(v_56835), 1.35)), 0.01), 0.5));
(void)({ const Value t126908 = l_56830; ({ const Value t126909[] = {listed({add(a2_56823, Value((((u_56834 * num(w_56825)) / 2.0) * k_56836))), Value(({ Value t126911 = add(b_56824, Value((num(h4_56826) * 0.05))); Jmax(num(t126911), num(({ Value t126910 = add(b_56824, Value((num(h4_56826) / 2.0))); add(t126910, Value((((v_56835 * num(h4_56826)) / 2.0) * k_56836))); }))); }))})}; invoke(t126908, NM(5), SITE(85607), t126909, uint32_t(1)); }); });
}
} }
(void)({ const Value t126912 = P14_56822; ({ const Value t126913[] = {l_56830, ({ const Value t126914 = K_56821; ({ const Value t126915[] = {q2_56828, Value(0.25)}; invoke(t126914, NM(245), SITE(85608), t126915, uint32_t(2)); }); })}; invoke(t126912, NM(203), SITE(85609), t126913, uint32_t(2)); }); });
(void)({ const Value t126916[] = {K_56821, P14_56822, l_56830, listed({listed({Value((num(a2_56823) - ((sun_56831 * num(w_56825)) * 0.06))), add(b_56824, Value((num(h4_56826) * 1.04)))}), listed({Value((num(a2_56823) - ((sun_56831 * num(w_56825)) * 0.7))), add(b_56824, Value((num(h4_56826) * 1.04)))}), listed({Value((num(a2_56823) - ((sun_56831 * num(w_56825)) * 0.7))), b_56824}), listed({add(a2_56823, Value(((sun_56831 * num(w_56825)) * 0.3))), b_56824}), listed({Value((num(a2_56823) - ((sun_56831 * num(w_56825)) * 0.1))), add(b_56824, Value((num(h4_56826) * 0.3)))})}), Value(0.2)}; call(G.shade3_1730, undefined, t126916, uint32_t(5)); });
if (((num(get(P14_56822, NM(191), SITE(85610))) * num(w_56825)) > 26.0)) {
(void)({ const Value t126917 = P14_56822; ({ const Value t126918[] = {listed({listed({listed({add(a2_56823, Value((num(w_56825) * ((0.3 * num(({ const Value t126919[] = {s2_56827, Value(30.0)}; call(G.hash_29, undefined, t126919, uint32_t(2)); }))) - 0.2)))), add(b_56824, Value((num(h4_56826) * 0.95)))}), listed({add(a2_56823, Value((num(w_56825) * ((0.2 * num(({ const Value t126920[] = {s2_56827, Value(31.0)}; call(G.hash_29, undefined, t126920, uint32_t(2)); }))) - 0.1)))), add(b_56824, Value((num(h4_56826) * 0.55)))}), listed({add(a2_56823, Value((num(w_56825) * ((0.3 * num(({ const Value t126921[] = {s2_56827, Value(32.0)}; call(G.hash_29, undefined, t126921, uint32_t(2)); }))) - 0.1)))), add(b_56824, Value((num(h4_56826) * 0.2)))})})}), ({ const Value t126922 = K_56821; ({ const Value t126923[] = {get(get(K_56821, NM(190), SITE(85611)), NM(62), SITE(85612)), Value(0.4)}; invoke(t126922, NM(188), SITE(85613), t126923, uint32_t(2)); }); }), Value(0.8)}; invoke(t126917, NM(205), SITE(85614), t126918, uint32_t(3)); }); });
}
return undefined;
}
// oldsawmill 61052
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value K_57345 = c[0]; Value i_57346 = c[1]; Value T4_57347 = c[2]; 
Value P14_57348 = ({ const Value t128410[] = {K_57345, T4_57347, made(SHAPE(171), {Value((less(({ const Value t128411 = T4_57347; ({ const Value t128412[] = {Value(1.0)}; invoke(t128411, NM(97), SITE(86516), t128412, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128410, uint32_t(3)); });
(void)({ const Value t128413 = P14_57348; ({ const Value t128414[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t128413, NM(203), SITE(86517), t128414, uint32_t(2)); }); });
(void)({ const Value t128415 = P14_57348; ({ const Value t128416[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t128415, NM(210), SITE(86518), t128416, uint32_t(2)); }); });
(void)({ const Value t128417 = P14_57348; ({ const Value t128418[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t128417, NM(205), SITE(86519), t128418, uint32_t(3)); }); });
(void)({ const Value t128419 = P14_57348; ({ const Value t128420[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t128419, NM(204), SITE(86520), t128420, uint32_t(5)); }); });
(void)({ const Value t128421 = P14_57348; ({ const Value t128422[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t128421, NM(203), SITE(86521), t128422, uint32_t(2)); }); });
(void)({ const Value t128423 = P14_57348; ({ const Value t128424[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t128423, NM(204), SITE(86522), t128424, uint32_t(5)); }); });
(void)({ const Value t128425 = P14_57348; ({ const Value t128426[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t128425, NM(205), SITE(86523), t128426, uint32_t(3)); }); });
{ double e_57349 = 0.0;
for (; (e_57349 < 9.0); (e_57349 = (e_57349 + 1.0))) {
(void)({ const Value t128428 = P14_57348; ({ const Value t128429[] = {Value(({ double t128430 = ((-28.0) + (Jmod(e_57349, 5.0) * 1.5)); (t128430 + ((e_57349 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_57349 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t128428, NM(207), SITE(86524), t128429, uint32_t(4)); }); });
} }
return undefined;
}
// shorehouses 61166
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value K_57411 = c[0]; Value i_57412 = c[1]; Value T4_57413 = c[2]; 
Value o_57414 = ({ const Value t128583[] = {K_57411, i_57412, T4_57413, Value(16.0)}; call(G.across_1448, undefined, t128583, uint32_t(4)); });
if (!truthy(o_57414)) {
return undefined;
}
Value P14_57415 = ({ const Value t128584[] = {K_57411, get(o_57414, NM(798), SITE(86626)), made(SHAPE(1145), {Value(Jmax(1.0, (0.9 / num(get(get(o_57414, NM(798), SITE(86627)), NM(191), SITE(86628))))))})}; call(G.kit3_1717, undefined, t128584, uint32_t(3)); });
{ double e_57416 = 0.0;
for (; (e_57416 < 13.0); (e_57416 = (e_57416 + 1.0))) {
(void)({ const Value t128586 = P14_57415; ({ const Value t128587[] = {Value(((-70.0) + (e_57416 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t128588[] = {get(i_57412, NM(72), SITE(86629)), Value(e_57416), Value(8.0)}; call(G.hash_29, undefined, t128588, uint32_t(3)); }))))), TX(90), Value(e_57416)}; invoke(t128586, NM(221), SITE(86630), t128587, uint32_t(5)); }); });
} }
{ double e_57417 = 0.0;
for (; (e_57417 < 4.0); (e_57417 = (e_57417 + 1.0))) {
{
double a2_57418 = ({ double t128591 = ((-58.0) + (e_57417 * 32.0)); (t128591 + (8.0 * num(({ const Value t128590[] = {get(i_57412, NM(72), SITE(86631)), Value(e_57417)}; call(G.hash_29, undefined, t128590, uint32_t(2)); })))); }); double w_57419 = (13.0 + (6.0 * num(({ const Value t128592[] = {get(i_57412, NM(72), SITE(86632)), Value(e_57417), Value(1.0)}; call(G.hash_29, undefined, t128592, uint32_t(3)); })))); Value q2_57420 = ({ Value t128594 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t128594, Jmod(num(({ double t128593 = e_57417; add(Value(t128593), get(i_57412, NM(72), SITE(86633))); })), 4.0)); });
(void)({ const Value t128595 = P14_57415; ({ const Value t128596[] = {Value(a2_57418), Value((-1.0)), Value(w_57419), Value(6.4), Value((w_57419 * 0.36)), q2_57420, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t128595, NM(213), SITE(86634), t128596, uint32_t(8)); }); });
(void)({ const Value t128597 = P14_57415; ({ const Value t128598[] = {listed({listed({Value((a2_57418 + (w_57419 * 0.3))), Value(0.0)}), listed({Value((a2_57418 + (w_57419 * 0.3))), Value(6.0)}), listed({Value((a2_57418 + (w_57419 / 2.0))), Value((6.0 + (w_57419 * 0.2)))}), listed({Value((a2_57418 + (w_57419 * 0.7))), Value(6.0)}), listed({Value((a2_57418 + (w_57419 * 0.7))), Value(0.0)})}), ({ const Value t128599 = K_57411; ({ const Value t128600[] = {({ const Value t128601 = K_57411; ({ const Value t128602[] = {({ const Value t128603 = get(K_57411, NM(190), SITE(86635)); ({ const Value t128604[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t128603, NM(229), SITE(86636), t128604, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t128605 = get(K_57411, NM(190), SITE(86637)); ({ const Value t128606[] = {({ const Value t128607[] = {get(i_57412, NM(72), SITE(86638)), Value(e_57417), Value(5.0)}; call(G.hash_29, undefined, t128607, uint32_t(3)); }), ({ const Value t128608[] = {get(i_57412, NM(72), SITE(86639)), Value(e_57417), Value(6.0)}; call(G.hash_29, undefined, t128608, uint32_t(3)); })}; invoke(t128605, NM(231), SITE(86640), t128606, uint32_t(2)); }); }))))}; invoke(t128601, NM(189), SITE(86641), t128602, uint32_t(3)); }); })}; invoke(t128599, NM(188), SITE(86642), t128600, uint32_t(1)); }); })}; invoke(t128597, NM(203), SITE(86643), t128598, uint32_t(2)); }); });
(void)({ const Value t128609 = P14_57415; ({ const Value t128610[] = {Value((a2_57418 + (w_57419 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128609, NM(204), SITE(86644), t128610, uint32_t(5)); }); });
(void)({ const Value t128611 = P14_57415; ({ const Value t128612[] = {Value(((a2_57418 + (w_57419 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128611, NM(204), SITE(86645), t128612, uint32_t(5)); }); });
}
} }
(void)({ const Value t128613[] = {K_57411, P14_57415, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_273, undefined, t128613, uint32_t(6)); });
return undefined;
}
// boneyard 61192
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value K_57429 = c[0]; Value i_57430 = c[1]; Value T4_57431 = c[2]; 
Value P14_57432 = ({ const Value t128633[] = {K_57429, T4_57431, made(SHAPE(1150), {({ const Value t128634 = K_57429; ({ const Value t128635[] = {Value(0.9), get(T4_57431, NM(191), SITE(86653))}; invoke(t128634, NM(349), SITE(86654), t128635, uint32_t(2)); }); }), Value((less(({ const Value t128636 = T4_57431; ({ const Value t128637[] = {Value(1.0)}; invoke(t128636, NM(97), SITE(86655), t128637, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128633, uint32_t(3)); }); Value C3_57433 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_57434 = 2.0;
for (; (q2_57434 >= 0.0); (q2_57434 = (q2_57434 - 1.0))) {
{ double e_57435 = 0.0;
for (; (e_57435 < 4.0); (e_57435 = (e_57435 + 1.0))) {
{
Value s2_57436 = ({ Value t128641 = ({ Value t128640 = get(i_57430, NM(72), SITE(86656)); add(t128640, Value((e_57435 * 3.0))); }); add(t128641, Value((q2_57434 * 7.0))); }); Value len_57437 = ({ Value t128642 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t128642, double(i32(double(i32(num(s2_57436)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t128643[] = {P14_57432, Value(({ double t128646 = ({ double t128644 = ((-118.0) + (e_57435 * 58.0)); (t128644 + (q2_57434 * 15.0)); }); (t128646 + (8.0 * num(({ const Value t128645[] = {s2_57436, Value(1.0)}; call(G.hash_29, undefined, t128645, uint32_t(2)); })))); })), Value(((q2_57434 * 5.4) - 1.0)), len_57437, element(C3_57433, Jmod(num(s2_57436), 7.0)), s2_57436, made(SHAPE(1501), {Value(true)})}; call(G.liner_1731, undefined, t128643, uint32_t(7)); });
}
} }
} }
(void)({ const Value t128647[] = {K_57429, i_57430, Value((num(get(i_57430, NM(74), SITE(86657))) - 1.0)), listed({listed({Value((-24.0)), TX(1267), TX(6126)})})}; call(G.cars2_1724, undefined, t128647, uint32_t(4)); });
return undefined;
}
// parade 62134
Value w9295(const Call& c) { Globals& G = *now_; (void)c;     Value K_58058 = c[0]; Value q2_58059 = c[1]; Value T4_58060 = c[2]; 
if (less(get(get(K_58058, NM(91), SITE(87622)), NM(69), SITE(87623)), Value(0.3), 1)) {
return undefined;
}
Value g_58061 = ({ const Value t130192[] = {K_58058, Value(60.0), Value(0.9), Value((num(({ const Value t130193 = T4_58060; ({ const Value t130194[] = {Value(1.0)}; invoke(t130193, NM(97), SITE(87624), t130194, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130192, uint32_t(4)); }); Value P14_58062 = f89(K_58058, T4_58060, undefined);
{ double e_58064 = 0.0;
for (; (e_58064 < 8.0); (e_58064 = (e_58064 + 1.0))) {
{
double X2_58065 = ({ Value t130197 = get(g_58061, NM(0), SITE(87625)); (num(t130197) - (({ Value t130196 = get(g_58061, NM(85), SITE(87626)); (num(t130196) * e_58064); }) * 1.7)); });
(void)({ const Value t130198 = K_58058; ({ const Value t130199[] = {add(get(q2_58059, NM(81), SITE(87627)), Value(X2_58065)), get(q2_58059, NM(74), SITE(87628)), ({ Obj* t130200 = object(7); copyInto(t130200, ({ const Value t130201 = K_58058; ({ const Value t130202[] = {({ Value t130203 = get(q2_58059, NM(78), SITE(87629)); add(t130203, Value(e_58064)); })}; invoke(t130201, NM(323), SITE(87630), t130202, uint32_t(1)); }); })); t130200->put(NM(85), get(g_58061, NM(85), SITE(87631))); t130200->put(NM(79), Value(({ double t130204 = (num(get(K_58058, NM(94), SITE(87632))) * 5.0); (t130204 + (double(i32(e_58064) & i32(1.0)) * 0.2)); }))); t130200->put(NM(102), ({ Value t130205 = listed({TX(7051), TX(7052)}); element(t130205, double(i32(e_58064) & i32(1.0))); })); t130200->put(NM(103), TX(1954)); t130200->put(NM(115), Value(1.0)); t130200->put(NM(116), TX(7053)); Value{t130200}; })}; invoke(t130198, NM(96), SITE(87633), t130199, uint32_t(3)); }); });
if ((Jmod(e_58064, 3.0) == 0.0)) {
{
(void)({ const Value t130206 = P14_58062; ({ const Value t130207[] = {listed({listed({listed({Value((X2_58065 + 0.3)), Value(0.9)}), listed({Value((X2_58065 + 0.3)), Value(3.2)})})}), get(P14_58062, NM(196), SITE(87634)), Value(1.0)}; invoke(t130206, NM(205), SITE(87635), t130207, uint32_t(3)); }); });
(void)({ const Value t130208 = P14_58062; ({ const Value t130209[] = {listed({listed({Value((X2_58065 + 0.3)), Value(3.2)}), listed({Value((X2_58065 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t130210 = (num(get(K_58058, NM(94), SITE(87636))) * 4.0); (t130210 + e_58064); })))))}), listed({Value((X2_58065 + 1.5)), Value(2.3)}), listed({Value((X2_58065 + 0.3)), Value(2.4)})}), ({ Value t130211 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t130211, double(i32((e_58064 / 3.0)) | i32(0.0))); })}; invoke(t130208, NM(203), SITE(87637), t130209, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_58064, 3.0) == 1.0)) {
(void)({ const Value t130212 = P14_58062; ({ const Value t130213[] = {Value(({ double t130214 = (X2_58065 + (0.1 * num(get(g_58061, NM(85), SITE(87638))))); (t130214 - (0.3 * double(less(get(g_58061, NM(85), SITE(87639)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t130212, NM(204), SITE(87640), t130213, uint32_t(5)); }); });
}
}
}
} }
Value X_58063 = ({ Value t130215 = get(g_58061, NM(0), SITE(87641)); add(t130215, Value((num(get(g_58061, NM(85), SITE(87642))) * 3.4))); });
{
double w_58066 = std::sin((num(get(K_58058, NM(94), SITE(87643))) * 3.0)); double a2_58067 = (0.3 * w_58066);
(void)({ const Value t130216 = P14_58062; ({ const Value t130217[] = {listed({listed({Value((num(X_58063) - 0.12)), Value(1.75)}), listed({Value(((num(X_58063) - 0.12) - a2_58067)), Value(0.0)}), listed({Value((num(add(X_58063, Value(0.02))) - a2_58067)), Value(0.0)}), listed({add(X_58063, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t130216, NM(203), SITE(87644), t130217, uint32_t(2)); }); });
(void)({ const Value t130218 = P14_58062; ({ const Value t130219[] = {listed({listed({Value((num(X_58063) - 0.1)), Value(1.75)}), listed({Value(((num(X_58063) - 0.02) + a2_58067)), Value(0.0)}), listed({add(add(X_58063, Value(0.12)), Value(a2_58067)), Value(0.0)}), listed({add(X_58063, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t130218, NM(203), SITE(87645), t130219, uint32_t(2)); }); });
(void)({ const Value t130220[] = {K_58058, get(q2_58059, NM(74), SITE(87646)), ({ const Value t130221 = P14_58062; ({ const Value t130222[] = {X_58063}; invoke(t130221, NM(76), SITE(87647), t130222, uint32_t(1)); }); }), ({ const Value t130223 = P14_58062; ({ const Value t130224[] = {Value(1.02)}; invoke(t130223, NM(198), SITE(87648), t130224, uint32_t(1)); }); }), add(get(q2_58059, NM(78), SITE(87649)), Value(21.0)), made(SHAPE(1526), {({ const Value t130225 = get(g_58061, NM(85), SITE(87650)); truthy(t130225) ? t130225 : Value(1.0); }), TX(940), TX(7054), TX(7055), made(SHAPE(1527), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_58058, NM(94), SITE(87651))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_1744, undefined, t130220, uint32_t(6)); });
(void)({ const Value t130226 = P14_58062; ({ const Value t130227[] = {Value((num(X_58063) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t130226, NM(204), SITE(87652), t130227, uint32_t(5)); }); });
(void)({ const Value t130228 = P14_58062; ({ const Value t130229[] = {Value((num(X_58063) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t130228, NM(204), SITE(87653), t130229, uint32_t(5)); }); });
}
return undefined;
}
// function 62532
Value w9341(const Call& c) { (void)c;   const Value K_58292 = c.fn->held_()[0]; const Value q2_58293 = c.fn->held_()[1];  Value X_58298 = c[0]; 
return ({ const Value t130815 = get(K_58292, NM(62), SITE(87989)); ({ const Value t130816[] = {X_58298, get(q2_58293, NM(74), SITE(87990))}; invoke(t130815, NM(6), SITE(87991), t130816, uint32_t(2)); }); });
}
// atRoad 62903
Value w9384(const Call& c) { (void)c;     Value K_58536 = c[0]; Value i_58537 = c[1]; Value T4_58538 = c[2]; 
return ({ Obj* t131435 = object(2); copyInto(t131435, T4_58538); t131435->put(NM(33), ({ const Value t131436 = K_58536; ({ const Value t131437[] = {({ const Value t131438 = get(K_58536, NM(90), SITE(88389)); ({ const Value t131439[] = {get(i_58537, NM(81), SITE(88390))}; invoke(t131438, NM(338), SITE(88391), t131439, uint32_t(1)); }); }), get(i_58537, NM(74), SITE(88392))}; invoke(t131436, NM(261), SITE(88393), t131437, uint32_t(2)); }); })); Value{t131435}; });
}
// show3 63057
Value f9400(double k_58656, Value K_58637, Value c2_58641, Value x_58646, double r_58648, Value y_58647, Value i_58638, Value L2_58645, Value d_58644) { Globals& G = *now_; 
Value t_58657 = get(K_58637, NM(94), SITE(88571));
(void)({ const Value t131704 = f9401(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_58656), MISSING, K_58637, i_58638, L2_58645, d_58644); set(c2_58641, NM(49), t131704, SITE(88572)); t131704; });
(void)({ const Value t131705 = c2_58641; ({ const Value t131706[] = {Value((num(x_58646) - r_58648)), Value((num(y_58647) - r_58648)), Value((2.0 * r_58648)), Value((2.0 * r_58648))}; invoke(t131705, NM(235), SITE(88573), t131706, uint32_t(4)); }); });
if ((k_58656 == 0.0)) {
{ double e_58658 = 0.0;
for (; (e_58658 < 16.0); (e_58658 = (e_58658 + 1.0))) {
{
double lon_58659 = ({ double t131710 = ({ Value t131709 = ({ const Value t131708[] = {Value(e_58658), Value(1.0)}; call(G.hash_29, undefined, t131708, uint32_t(2)); }); (num(t131709) * G.TAU6_260); }); (t131710 + (num(t_58657) * 0.16)); }); double lat2_58660 = ((num(({ const Value t131711[] = {Value(e_58658), Value(2.0)}; call(G.hash_29, undefined, t131711, uint32_t(2)); })) - 0.5) * 2.0); double s2_58661 = std::sin(lon_58659); double z_58662 = std::cos(lon_58659);
if ((z_58662 < 0.0)) {
continue;
}
double w_58663 = (r_58648 * (0.16 + (0.24 * num(({ const Value t131712[] = {Value(e_58658), Value(3.0)}; call(G.hash_29, undefined, t131712, uint32_t(2)); })))));
(void)({ const Value t131713 = c2_58641; invoke(t131713, NM(132), SITE(88574), nullptr, uint32_t(0)); });
{ double q2_58664 = 0.0;
for (; (q2_58664 < 14.0); (q2_58664 = (q2_58664 + 1.0))) {
{
double a2_58665 = ({ double t131715 = (q2_58664 / 14.0); (t131715 * G.TAU6_260); }); double rr2_58666 = ({ double t131716 = (1.0 + (0.3 * std::sin(((a2_58665 * 3.0) + e_58658)))); (t131716 + (0.16 * std::sin(((a2_58665 * 5.0) + (e_58658 * 2.0))))); });
(void)({ const Value t131717 = c2_58641; ({ const Value t131718[] = {add(add(x_58646, Value(((r_58648 * s2_58661) * std::cos(lat2_58660)))), Value((((std::cos(a2_58665) * w_58663) * rr2_58666) * Jmax(0.1, z_58662)))), Value(((num(y_58647) - (r_58648 * std::sin(lat2_58660))) + (((std::sin(a2_58665) * w_58663) * 0.7) * rr2_58666)))}; invoke(t131717, NM(138), SITE(88575), t131718, uint32_t(2)); }); });
}
} }
(void)({ const Value t131719 = c2_58641; invoke(t131719, NM(137), SITE(88576), nullptr, uint32_t(0)); });
(void)({ const Value t131721 = f9401(((Jmod(e_58658, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t131720 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t131720, Jmod(e_58658, 3.0)); })), (0.5 + (0.5 * z_58662)), K_58637, i_58638, L2_58645, d_58644); set(c2_58641, NM(49), t131721, SITE(88577)); t131721; });
(void)({ const Value t131722 = c2_58641; invoke(t131722, NM(134), SITE(88578), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_58656 == 1.0)) {
{ double e_58667 = 0.0;
for (; (e_58667 < 26.0); (e_58667 = (e_58667 + 1.0))) {
{
double a2_58668 = ({ Value t131725 = ({ const Value t131724[] = {Value(e_58667), Value(5.0)}; call(G.hash_29, undefined, t131724, uint32_t(2)); }); (num(t131725) * G.TAU6_260); }); double q2_58669 = (std::sqrt(num(({ const Value t131726[] = {Value(e_58667), Value(6.0)}; call(G.hash_29, undefined, t131726, uint32_t(2)); }))) * 0.94); double w_58670 = (r_58648 * (0.04 + (0.13 * Jpow(num(({ const Value t131727[] = {Value(e_58667), Value(7.0)}; call(G.hash_29, undefined, t131727, uint32_t(2)); })), 2.0)))); double sq_58671 = std::sqrt((1.0 - ((q2_58669 * q2_58669) * 0.9)));
(void)({ const Value t131728 = c2_58641; invoke(t131728, NM(54), SITE(88579), nullptr, uint32_t(0)); });
(void)({ const Value t131729 = c2_58641; ({ const Value t131730[] = {add(x_58646, Value(((std::cos(a2_58668) * q2_58669) * r_58648))), add(y_58647, Value(((std::sin(a2_58668) * q2_58669) * r_58648)))}; invoke(t131729, NM(153), SITE(88580), t131730, uint32_t(2)); }); });
(void)({ const Value t131731 = c2_58641; ({ const Value t131732[] = {Value(a2_58668)}; invoke(t131731, NM(526), SITE(88581), t131732, uint32_t(1)); }); });
(void)({ const Value t131733 = c2_58641; invoke(t131733, NM(132), SITE(88582), nullptr, uint32_t(0)); });
(void)({ const Value t131734 = c2_58641; ({ const Value t131735[] = {Value(0.0), Value(0.0), Value((w_58670 * sq_58671)), Value(w_58670), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t131734, NM(133), SITE(88583), t131735, uint32_t(7)); }); });
(void)({ const Value t131736 = f9401((truthy(Jmod(e_58667, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_58637, i_58638, L2_58645, d_58644); set(c2_58641, NM(49), t131736, SITE(88584)); t131736; });
(void)({ const Value t131737 = c2_58641; invoke(t131737, NM(134), SITE(88585), nullptr, uint32_t(0)); });
(void)({ const Value t131738 = c2_58641; invoke(t131738, NM(132), SITE(88586), nullptr, uint32_t(0)); });
(void)({ const Value t131739 = c2_58641; ({ const Value t131740[] = {Value(((-w_58670) * 0.12)), Value(((-w_58670) * 0.1)), Value(((w_58670 * sq_58671) * 0.8)), Value((w_58670 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t131739, NM(133), SITE(88587), t131740, uint32_t(7)); }); });
(void)({ const Value t131741 = f9401(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_58637, i_58638, L2_58645, d_58644); set(c2_58641, NM(49), t131741, SITE(88588)); t131741; });
(void)({ const Value t131742 = c2_58641; invoke(t131742, NM(134), SITE(88589), nullptr, uint32_t(0)); });
(void)({ const Value t131743 = c2_58641; invoke(t131743, NM(61), SITE(88590), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_58656 == 2.0)) {
{ double j_58672 = 3.0;
for (; (j_58672 > 0.0); (j_58672 = (j_58672 - 1.0))) {
{ double e_58673 = 0.0;
for (; (e_58673 < 9.0); (e_58673 = (e_58673 + 1.0))) {
{
double a2_58674 = ({ double t131748 = ({ double t131747 = ({ double t131746 = (e_58673 / 9.0); (t131746 * G.TAU6_260); }); (t131747 + (j_58672 * 0.35)); }); (t131748 + (num(t_58657) * 0.05)); }); double w_58675 = ({ double t131750 = (r_58648 * (0.24 + (0.17 * j_58672))); (t131750 * (1.0 + (0.05 * std::sin(({ double t131749 = (num(t_58657) * 0.7); (t131749 + j_58672); }))))); });
(void)({ const Value t131751 = c2_58641; invoke(t131751, NM(132), SITE(88591), nullptr, uint32_t(0)); });
(void)({ const Value t131752 = c2_58641; ({ const Value t131753[] = {x_58646, Value((num(y_58647) - (r_58648 * 0.1)))}; invoke(t131752, NM(139), SITE(88592), t131753, uint32_t(2)); }); });
(void)({ const Value t131754 = c2_58641; ({ const Value t131755[] = {add(x_58646, Value(((std::cos((a2_58674 - 0.42)) * w_58675) * 1.2))), Value(((num(y_58647) - (r_58648 * 0.1)) + ((std::sin((a2_58674 - 0.42)) * w_58675) * 1.2))), add(x_58646, Value(((std::cos(a2_58674) * w_58675) * 1.5))), Value(((num(y_58647) - (r_58648 * 0.1)) + ((std::sin(a2_58674) * w_58675) * 1.5)))}; invoke(t131754, NM(322), SITE(88593), t131755, uint32_t(4)); }); });
(void)({ const Value t131756 = c2_58641; ({ const Value t131757[] = {add(x_58646, Value(((std::cos((a2_58674 + 0.42)) * w_58675) * 1.2))), Value(((num(y_58647) - (r_58648 * 0.1)) + ((std::sin((a2_58674 + 0.42)) * w_58675) * 1.2))), x_58646, Value((num(y_58647) - (r_58648 * 0.1)))}; invoke(t131756, NM(322), SITE(88594), t131757, uint32_t(4)); }); });
(void)({ const Value t131759 = f9401(({ Value t131758 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t131758, (j_58672 - 1.0)); }), 0.92, K_58637, i_58638, L2_58645, d_58644); set(c2_58641, NM(49), t131759, SITE(88595)); t131759; });
(void)({ const Value t131760 = c2_58641; invoke(t131760, NM(134), SITE(88596), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_58656 == 3.0)) {
{ double e_58676 = 0.0;
for (; (e_58676 < 9.0); (e_58676 = (e_58676 + 1.0))) {
{
(void)({ const Value t131762 = c2_58641; invoke(t131762, NM(132), SITE(88597), nullptr, uint32_t(0)); });
double b_58677 = ({ double t131763 = (num(y_58647) - (r_58648 * 0.8)); (t131763 + ((e_58676 * r_58648) * 0.2)); });
(void)({ const Value t131764 = c2_58641; ({ const Value t131765[] = {Value((num(x_58646) - r_58648)), add(y_58647, Value(r_58648))}; invoke(t131764, NM(139), SITE(88598), t131765, uint32_t(2)); }); });
{ double q2_58678 = 0.0;
for (; (q2_58678 <= 16.0); (q2_58678 = (q2_58678 + 1.0))) {
{
double v_58679 = (((q2_58678 / 16.0) * 2.0) - 1.0);
(void)({ const Value t131767 = c2_58641; ({ const Value t131768[] = {add(x_58646, Value((v_58679 * r_58648))), Value(((b_58677 + (r_58648 * ({ double t131771 = (0.06 * std::sin(({ double t131769 = ((v_58679 * 5.0) + (num(t_58657) * 0.8)); (t131769 + (e_58676 * 1.3)); }))); (t131771 + (0.03 * std::sin(({ double t131770 = ((v_58679 * 11.0) - (num(t_58657) * 0.6)); (t131770 + e_58676); })))); }))) + (((v_58679 * v_58679) * r_58648) * 0.08)))}; invoke(t131767, NM(138), SITE(88599), t131768, uint32_t(2)); }); });
}
} }
(void)({ const Value t131772 = c2_58641; ({ const Value t131773[] = {add(x_58646, Value(r_58648)), add(y_58647, Value(r_58648))}; invoke(t131772, NM(138), SITE(88600), t131773, uint32_t(2)); }); });
(void)({ const Value t131774 = c2_58641; invoke(t131774, NM(137), SITE(88601), nullptr, uint32_t(0)); });
(void)({ const Value t131777 = f9401(({ const Value t131775 = K_58637; ({ const Value t131776[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_58676 / 9.0))}; invoke(t131775, NM(189), SITE(88602), t131776, uint32_t(3)); }); }), 0.62, K_58637, i_58638, L2_58645, d_58644); set(c2_58641, NM(49), t131777, SITE(88603)); t131777; });
(void)({ const Value t131778 = c2_58641; invoke(t131778, NM(134), SITE(88604), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_58656 == 4.0)) {
{
(void)({ const double t131779 = Jmax(1.2, (r_58648 * 0.02)); set(c2_58641, NM(135), Value(t131779), SITE(88605)); t131779; });
{ double e_58680 = 0.0;
for (; (e_58680 < 12.0); (e_58680 = (e_58680 + 1.0))) {
{
double v_58681 = (Jmod(({ double t131781 = e_58680; (t131781 + (num(t_58657) * 0.12)); }), 12.0) / 12.0); double a2_58682 = std::cos((v_58681 * M_PI));
(void)({ const Value t131782 = c2_58641; invoke(t131782, NM(132), SITE(88606), nullptr, uint32_t(0)); });
(void)({ const Value t131783 = c2_58641; ({ const Value t131784[] = {x_58646, y_58647, Value((std::fabs(a2_58682) * r_58648)), Value(r_58648), Value(0.0), Value(((a2_58682 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_58682 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t131783, NM(133), SITE(88607), t131784, uint32_t(7)); }); });
(void)({ const Value t131786 = f9401(({ const Value t131785[] = {K_58637, Value(Jmod(e_58680, 7.0)), Value(18.0)}; call(G.hue_1652, undefined, t131785, uint32_t(3)); }), 0.95, K_58637, i_58638, L2_58645, d_58644); set(c2_58641, NM(131), t131786, SITE(88608)); t131786; });
(void)({ const Value t131787 = c2_58641; invoke(t131787, NM(136), SITE(88609), nullptr, uint32_t(0)); });
}
} }
{ double e_58683 = (-4.0);
for (; (e_58683 <= 4.0); (e_58683 = (e_58683 + 1.0))) {
{
double q2_58684 = (std::sqrt((1.0 - Jpow((e_58683 / 5.0), 2.0))) * r_58648);
(void)({ const Value t131789 = c2_58641; invoke(t131789, NM(132), SITE(88610), nullptr, uint32_t(0)); });
(void)({ const Value t131790 = c2_58641; ({ const Value t131791[] = {Value((num(x_58646) - q2_58684)), Value((num(y_58647) - ((e_58683 / 5.0) * r_58648)))}; invoke(t131790, NM(139), SITE(88611), t131791, uint32_t(2)); }); });
(void)({ const Value t131792 = c2_58641; ({ const Value t131793[] = {add(x_58646, Value(q2_58684)), Value((num(y_58647) - ((e_58683 / 5.0) * r_58648)))}; invoke(t131792, NM(138), SITE(88612), t131793, uint32_t(2)); }); });
(void)({ const Value t131794 = f9401(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_58637, i_58638, L2_58645, d_58644); set(c2_58641, NM(131), t131794, SITE(88613)); t131794; });
(void)({ const Value t131795 = c2_58641; invoke(t131795, NM(136), SITE(88614), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_58685 = 0.0;
for (; (e_58685 < 60.0); (e_58685 = (e_58685 + 1.0))) {
{
Value q2_58686 = f45(t_58657, 0.05, e_58685, Value(60.0), undefined); Value X_58687 = ({ Value t131798 = add(x_58646, Value((((num(({ const Value t131797[] = {Value(e_58685), Value(8.0)}; call(G.hash_29, undefined, t131797, uint32_t(2)); })) * 2.0) - 1.0) * r_58648))); add(t131798, Value((9.0 * std::sin(num(add(t_58657, Value(e_58685))))))); }); double Y_58688 = ({ double t131799 = (num(y_58647) - r_58648); (t131799 + ((num(q2_58686) * 2.0) * r_58648)); }); double w_58689 = (r_58648 * (0.05 + (0.06 * num(({ const Value t131800[] = {Value(e_58685), Value(9.0)}; call(G.hash_29, undefined, t131800, uint32_t(2)); })))));
(void)({ const Value t131801 = c2_58641; invoke(t131801, NM(54), SITE(88615), nullptr, uint32_t(0)); });
(void)({ const Value t131802 = c2_58641; ({ const Value t131803[] = {X_58687, Value(Y_58688)}; invoke(t131802, NM(153), SITE(88616), t131803, uint32_t(2)); }); });
(void)({ const Value t131804 = c2_58641; ({ const Value t131805[] = {Value(({ double t131806 = (num(t_58657) * 0.5); (t131806 + e_58685); }))}; invoke(t131804, NM(526), SITE(88617), t131805, uint32_t(1)); }); });
(void)({ const Value t131807 = c2_58641; invoke(t131807, NM(132), SITE(88618), nullptr, uint32_t(0)); });
(void)({ const Value t131808 = c2_58641; ({ const Value t131809[] = {Value(0.0), Value(0.0), Value(w_58689), Value((w_58689 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t131808, NM(133), SITE(88619), t131809, uint32_t(7)); }); });
(void)({ const Value t131813 = ({ Value t131812 = ({ Value t131810 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t131810, double(i32(e_58685) & i32(3.0))); }); f9401(t131812, (0.95 * ({ double t131811 = (num(q2_58686) * 6.0); Jmin(Jmin(1.0, t131811), ((1.0 - num(q2_58686)) * 6.0)); })), K_58637, i_58638, L2_58645, d_58644); }); set(c2_58641, NM(49), t131813, SITE(88620)); t131813; });
(void)({ const Value t131814 = c2_58641; invoke(t131814, NM(134), SITE(88621), nullptr, uint32_t(0)); });
(void)({ const Value t131815 = c2_58641; invoke(t131815, NM(61), SITE(88622), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// day10 64439
Value w9527(const Call& c) { Globals& G = *now_; (void)c;     Value K_59265 = c[0]; Value s2_59266 = c[1]; Value t132991 = c[2]; if (t132991.undef()) t132991 = Value((-0.6)); Value c2_59267 = t132991; 
return Value((1.0 - num(({ const Value t132992 = get(K_59265, NM(190), SITE(89214)); ({ const Value t132993[] = {({ const Value t132994[] = {s2_59266, Value(771.0)}; call(G.hash_29, undefined, t132994, uint32_t(2)); }), add(c2_59267, Value(1.3)), Value((num(c2_59267) - 1.7)), Value(1.0)}; invoke(t132992, NM(171), SITE(89215), t132993, uint32_t(4)); }); }))));
}
// wheel3 65337
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value K_59852 = c[0]; Value P14_59853 = c[1]; Value x_59854 = c[2]; Value y_59855 = c[3]; Value r_59856 = c[4]; Value n3_59857 = c[5]; Value col_59858 = c[6]; 
Value t_59859 = ({ const Value t134383 = K_59852; ({ const Value t134384[] = {TX(7223), Value((num(({ const Value t134385[] = {get(get(K_59852, NM(91), SITE(90067)), NM(285), SITE(90068)), Value(0.8), Value(9.0)}; call(G.clamp_25, undefined, t134385, uint32_t(3)); })) * 0.32))}; invoke(t134383, NM(335), SITE(90069), t134384, uint32_t(2)); }); }); Value l_59860 = Value(array());
{ double j_59861 = 0.0;
for (; less(Value(j_59861), n3_59857, 0); (j_59861 = (j_59861 + 1.0))) {
{
Value a2_59862 = add(t_59859, Value((({ double t134387 = j_59861; (t134387 * G.TAU34_1823); }) / num(n3_59857))));
(void)({ const Value t134388 = l_59860; ({ const Value t134389[] = {listed({listed({add(x_59854, Value(((std::cos(num(a2_59862)) * num(r_59856)) * 0.22))), add(y_59855, Value(((std::sin(num(a2_59862)) * num(r_59856)) * 0.24)))}), listed({add(x_59854, Value((std::cos(num(a2_59862)) * num(r_59856)))), add(y_59855, Value(((std::sin(num(a2_59862)) * num(r_59856)) * 1.06)))})})}; invoke(t134388, NM(5), SITE(90070), t134389, uint32_t(1)); }); });
}
} }
(void)({ const Value t134390 = P14_59853; ({ const Value t134391[] = {l_59860, col_59858, Value(Jmax(1.1, (((0.3 * num(get(P14_59853, NM(191), SITE(90071)))) * num(r_59856)) / 1.6)))}; invoke(t134390, NM(205), SITE(90072), t134391, uint32_t(3)); }); });
(void)({ const Value t134392 = get(K_59852, NM(99), SITE(90073)); invoke(t134392, NM(132), SITE(90074), nullptr, uint32_t(0)); });
(void)({ const Value t134393 = get(K_59852, NM(99), SITE(90075)); ({ const Value t134394[] = {({ const Value t134395 = P14_59853; ({ const Value t134396[] = {x_59854}; invoke(t134395, NM(76), SITE(90076), t134396, uint32_t(1)); }); }), ({ const Value t134397 = P14_59853; ({ const Value t134398[] = {y_59855}; invoke(t134397, NM(198), SITE(90077), t134398, uint32_t(1)); }); }), Value(({ double t134399 = (num(r_59856) * 0.72); (t134399 * num(get(P14_59853, NM(191), SITE(90078)))); })), Value(({ double t134400 = (num(r_59856) * 0.76); (t134400 * num(get(P14_59853, NM(191), SITE(90079)))); })), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134393, NM(133), SITE(90080), t134394, uint32_t(7)); }); });
(void)({ const Value t134401 = get(K_59852, NM(99), SITE(90081)); invoke(t134401, NM(136), SITE(90082), nullptr, uint32_t(0)); });
return undefined;
}
// text 67317
Value w9858(const Call& c) { (void)c;   const Value m3_60746 = c.fn->held_()[0]; const Value K_60743 = c.fn->held_()[1]; const Value c2_60749 = c.fn->held_()[2]; const Value X_60750 = c.fn->held_()[3]; const Value Y_60751 = c.fn->held_()[4]; const Value x_60744 = c.fn->held_()[5]; const Value dir_60748 = c.fn->held_()[6]; const Value y_60745 = c.fn->held_()[7];  Value t_60780 = c[0]; Value a2_60781 = c[1]; Value b_60782 = c[2]; Value h4_60783 = c[3]; Value col_60784 = c[4]; Value t137213 = c[5]; if (t137213.undef()) t137213 = TX(34); Value al_60785 = t137213; Value t137214 = c[6]; if (t137214.undef()) t137214 = Value(700.0); Value w_60786 = t137214; 
if (((num(h4_60783) * num(m3_60746)) < 3.4)) {
return undefined;
}
(void)({ const Value t137217 = ({ const Value t137215 = K_60743; ({ const Value t137216[] = {Value((num(h4_60783) * num(m3_60746))), w_60786}; invoke(t137215, NM(247), SITE(91932), t137216, uint32_t(2)); }); }); set(c2_60749, NM(48), t137217, SITE(91933)); t137217; });
(void)({ const Value t137218 = al_60785; set(c2_60749, NM(52), t137218, SITE(91934)); t137218; });
(void)({ const Value t137219 = col_60784; set(c2_60749, NM(49), t137219, SITE(91935)); t137219; });
(void)({ const Value t137220 = c2_60749; ({ const Value t137221[] = {t_60780, f9851(a2_60781, x_60744, m3_60746, dir_60748), Value(f9852(b_60782, y_60745, m3_60746))}; invoke(t137220, NM(53), SITE(91936), t137221, uint32_t(3)); }); });
(void)({ const Value t137222 = TX(35); set(c2_60749, NM(52), t137222, SITE(91937)); t137222; });
return undefined;
}
// stick3 67380
Value w9870(const Call& c) { (void)c;     Value x02_60835 = c[0]; Value y02_60836 = c[1]; Value x12_60837 = c[2]; Value y12_60838 = c[3]; Value w0_60839 = c[4]; Value t137331 = c[5]; if (t137331.undef()) t137331 = w0_60839; Value w1_60840 = t137331; 
double d_60841 = ({ const double t137333 = ({ double t137332 = (num(x12_60837) - num(x02_60835)); Jhypot(t137332, (num(y12_60838) - num(y02_60836))); }); truthy(t137333) ? t137333 : 1.0; }); double a2_60842 = ((-(num(y12_60838) - num(y02_60836))) / d_60841); double b_60843 = ((num(x12_60837) - num(x02_60835)) / d_60841);
return listed({listed({add(x02_60835, Value((a2_60842 * num(w0_60839)))), add(y02_60836, Value((b_60843 * num(w0_60839))))}), listed({add(x12_60837, Value((a2_60842 * num(w1_60840)))), add(y12_60838, Value((b_60843 * num(w1_60840))))}), listed({Value((num(x12_60837) - (a2_60842 * num(w1_60840)))), Value((num(y12_60838) - (b_60843 * num(w1_60840))))}), listed({Value((num(x02_60835) - (a2_60842 * num(w0_60839)))), Value((num(y02_60836) - (b_60843 * num(w0_60839))))})});
}
// banana 67540
Value w9888(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137524[] = {Value(6.0), ({ const Value t137525[] = {G.banana2_1934}; call(G.mid3_1941, undefined, t137525, uint32_t(1)); })}; call(G.set6_1924, undefined, t137524, uint32_t(2)); });
}
// fleet 68709
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K_61388 = c[0]; Value i_61389 = c[1]; Value T4_61390 = c[2]; 
const Value t138777 = T4_61390; needObject(t138777); Value r_61391 = get(t138777, NM(97), SITE(92872)); const Value t138778 = K_61388; needObject(t138778); Value c2_61392 = get(t138778, NM(99), SITE(92873)); Value css11_61393 = get(t138778, NM(188), SITE(92874)); Value L2_61394 = get(t138778, NM(190), SITE(92875)); double n3_61395 = 5.0;
{ double j_61396 = 0.0;
for (; (j_61396 < n3_61395); (j_61396 = (j_61396 + 1.0))) {
{
Value z_61397 = ({ Value t138780 = get(i_61389, NM(74), SITE(92876)); add(t138780, Value((truthy(double(i32(j_61396) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_61398 = ({ Value t138781 = get(K_61388, NM(154), SITE(92877)); (num(t138781) / num(add(z_61397, get(K_61388, NM(249), SITE(92878))))); }); Value P14_61399 = ({ const Value t138782[] = {K_61388, ({ const Value t138783 = K_61388; ({ const Value t138784[] = {({ Value t138787 = ({ Value t138785 = get(i_61389, NM(81), SITE(92879)); add(t138785, Value(((j_61396 - (n3_61395 / 2.0)) * 21.0))); }); add(t138787, Value((6.0 * num(({ const Value t138786[] = {Value(j_61396)}; call(r_61391, undefined, t138786, uint32_t(1)); }))))); }), z_61397}; invoke(t138783, NM(260), SITE(92880), t138784, uint32_t(2)); }); }), ({ Value t138791 = ({ const Value t138788 = K_61388; ({ const Value t138789[] = {Value(0.0), z_61397}; invoke(t138788, NM(261), SITE(92881), t138789, uint32_t(2)); }); }); add(t138791, Value((std::sin(({ double t138790 = (num(get(K_61388, NM(94), SITE(92882))) * 0.8); (t138790 + (j_61396 * 2.0)); })) * 0.5))); }), Value(m3_61398), get(T4_61390, NM(195), SITE(92883)), Value((less(({ const Value t138792[] = {Value((10.0 + j_61396))}; call(r_61391, undefined, t138792, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t138782, uint32_t(6)); });
(void)({ const double t138793 = 0.9; set(c2_61392, NM(135), Value(t138793), SITE(92884)); t138793; });
(void)({ const Value t138794[] = {K_61388, ({ const Value t138795 = P14_61399; ({ const Value t138796[] = {Value(0.0)}; invoke(t138795, NM(76), SITE(92885), t138796, uint32_t(1)); }); }), ({ const Value t138797 = P14_61399; ({ const Value t138798[] = {Value(0.0)}; invoke(t138797, NM(198), SITE(92886), t138798, uint32_t(1)); }); }), Value((13.0 * m3_61398)), Value((0.8 * m3_61398))}; call(G.mirrorOf_1963, undefined, t138794, uint32_t(5)); });
(void)({ const Value t138799 = P14_61399; ({ const Value t138800[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t138801 = T4_61390; ({ const Value t138802[] = {({ Value t138804 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t138804, double(i32((num(({ const Value t138803[] = {Value((20.0 + j_61396))}; call(r_61391, undefined, t138803, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t138801, NM(197), SITE(92887), t138802, uint32_t(1)); }); })}; invoke(t138799, NM(456), SITE(92888), t138800, uint32_t(2)); }); });
(void)({ const Value t138805 = P14_61399; ({ const Value t138806[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t138807 = T4_61390; ({ const Value t138808[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t138807, NM(197), SITE(92889), t138808, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_61398)))}; invoke(t138805, NM(205), SITE(92890), t138806, uint32_t(3)); }); });
(void)({ const Value t138809 = P14_61399; ({ const Value t138810[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t138811 = T4_61390; ({ const Value t138812[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t138811, NM(197), SITE(92891), t138812, uint32_t(1)); }); })}; invoke(t138809, NM(204), SITE(92892), t138810, uint32_t(5)); }); });
(void)({ const Value t138813 = P14_61399; ({ const Value t138814[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t138815 = T4_61390; ({ const Value t138816[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t138815, NM(197), SITE(92893), t138816, uint32_t(1)); }); })}; invoke(t138813, NM(204), SITE(92894), t138814, uint32_t(5)); }); });
(void)({ const Value t138817 = P14_61399; ({ const Value t138818[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t138819[] = {K_61388, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138819, uint32_t(3)); })}; invoke(t138817, NM(204), SITE(92895), t138818, uint32_t(5)); }); });
(void)({ const Value t138820 = P14_61399; ({ const Value t138821[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t138822[] = {K_61388, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138822, uint32_t(3)); })}; invoke(t138820, NM(204), SITE(92896), t138821, uint32_t(5)); }); });
(void)({ const Value t138823 = P14_61399; ({ const Value t138824[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t138823, NM(205), SITE(92897), t138824, uint32_t(3)); }); });
(void)({ const Value t138825 = P14_61399; ({ const Value t138826[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t138827 = (num(get(K_61388, NM(94), SITE(92898))) * 3.0); (t138827 + j_61396); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t138828 = T4_61390; ({ const Value t138829[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t138828, NM(197), SITE(92899), t138829, uint32_t(1)); }); }), Value(false)}; invoke(t138825, NM(203), SITE(92900), t138826, uint32_t(3)); }); });
(void)({ const Value t138830 = P14_61399; ({ const Value t138831[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t138832 = T4_61390; ({ const Value t138833[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t138832, NM(197), SITE(92901), t138833, uint32_t(1)); }); })}; invoke(t138830, NM(207), SITE(92902), t138831, uint32_t(4)); }); });
(void)({ const Value t138834 = P14_61399; ({ const Value t138835[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t138836 = T4_61390; ({ const Value t138837[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t138836, NM(197), SITE(92903), t138837, uint32_t(1)); }); }), Value(false)}; invoke(t138834, NM(207), SITE(92904), t138835, uint32_t(5)); }); });
if (less(get(L2_61394, NM(179), SITE(92905)), Value(0.01), 1)) {
(void)({ const Value t138838[] = {K_61388, P14_61399, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_61396, 2.0)) ? G.WARM11_1907 : get(G.NEON3_1911, NM(25), SITE(92906))), Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t138838, uint32_t(6)); });
}
}
} }
{ double j_61400 = 0.0;
for (; (j_61400 < 3.0); (j_61400 = (j_61400 + 1.0))) {
{
double z_61401 = (num(get(i_61389, NM(74), SITE(92907))) - 45.0); Value P14_61402 = ({ const Value t138840[] = {K_61388, ({ const Value t138841 = K_61388; ({ const Value t138842[] = {Value(({ double t138845 = ({ double t138843 = (num(get(i_61389, NM(81), SITE(92908))) - 14.0); (t138843 + (j_61400 * 14.0)); }); (t138845 + (6.0 * std::sin(({ double t138844 = (num(get(K_61388, NM(94), SITE(92909))) * 0.05); (t138844 + j_61400); })))); })), Value(z_61401)}; invoke(t138841, NM(260), SITE(92910), t138842, uint32_t(2)); }); }), ({ const Value t138846 = K_61388; ({ const Value t138847[] = {Value(0.0), Value(z_61401)}; invoke(t138846, NM(261), SITE(92911), t138847, uint32_t(2)); }); }), Value(({ Value t138848 = get(K_61388, NM(154), SITE(92912)); (num(t138848) / num(add(Value(z_61401), get(K_61388, NM(249), SITE(92913))))); })), get(T4_61390, NM(195), SITE(92914))}; call(G.pen4_1916, undefined, t138840, uint32_t(5)); });
(void)({ const Value t138849 = P14_61402; ({ const Value t138850[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t138851 = T4_61390; ({ const Value t138852[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t138851, NM(197), SITE(92915), t138852, uint32_t(1)); }); })}; invoke(t138849, NM(456), SITE(92916), t138850, uint32_t(2)); }); });
}
} }
(void)({ css11_61393; undefined; });
return undefined;
}
// oilpalm 69913
Value w10025(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140776[] = {Value(6.0), ({ const Value t140777[] = {G.oilpalm_1992}; call(G.mid3_1941, undefined, t140777, uint32_t(1)); })}; call(G.set6_1924, undefined, t140776, uint32_t(2)); });
}
// function 70637
Value w10044(const Call& c) { (void)c;   const double cy_62206 = num(c.fn->held_()[0]);  Value __62223 = c[0]; Value e_62224 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_62224) * 1.24))), Value((cy_62206 - (num(e_62224) * 0.84)))}), listed({Value(((-4.6) - (num(e_62224) * 1.24))), Value(((cy_62206 + 1.0) - (num(e_62224) * 0.84)))})});
}
// r 70982
Value f10078(double e_62500, Value i_62480, Box* j_62488) { Globals& G = *now_; 
return ({ const Value t142070[] = {get(i_62480, NM(72), SITE(94999)), Value(((num(j_62488->v) * 9.0) + e_62500))}; call(G.hash_29, undefined, t142070, uint32_t(2)); });
}
// minaret 72455
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_63330 = c[0]; Value i_63331 = c[1]; Value T4_63332 = c[2]; 
Value P14_63333 = ({ const Value t144329[] = {K_63330, i_63331, T4_63332}; call(G.PT2_2025, undefined, t144329, uint32_t(3)); }); Value col_63334 = ({ const Value t144330 = T4_63332; ({ const Value t144331[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t144330, NM(197), SITE(96320), t144331, uint32_t(1)); }); }); Value g_63335 = ({ const Value t144332 = T4_63332; ({ const Value t144333[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t144332, NM(197), SITE(96321), t144333, uint32_t(1)); }); }); Value pale2_63336 = ({ const Value t144334 = T4_63332; ({ const Value t144335[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t144334, NM(197), SITE(96322), t144335, uint32_t(1)); }); });
(void)({ const Value t144336 = P14_63333; ({ const Value t144337[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t144338 = T4_63332; ({ const Value t144339[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t144338, NM(197), SITE(96323), t144339, uint32_t(1)); }); })}; invoke(t144336, NM(204), SITE(96324), t144337, uint32_t(5)); }); });
(void)({ const Value t144340 = P14_63333; ({ const Value t144341[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_63335}; invoke(t144340, NM(204), SITE(96325), t144341, uint32_t(5)); }); });
{ double e_63337 = 0.0;
for (; (e_63337 < 4.0); (e_63337 = (e_63337 + 1.0))) {
(void)({ const Value t144343 = P14_63333; ({ const Value t144344[] = {listed({listed({Value(((-8.8) + (e_63337 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_63337 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_63337 * 3.3))), Value(4.0), Value(((-7.8) + (e_63337 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_63337 * 3.3))), Value(4.0), Value(((-6.8) + (e_63337 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_63337 * 3.3))), Value(0.0)})}), ((e_63337 == 2.0) ? ({ const Value t144345 = T4_63332; ({ const Value t144346[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t144345, NM(197), SITE(96326), t144346, uint32_t(1)); }); }) : ({ const Value t144347[] = {K_63330, Value((0.1 + (0.15 * e_63337))), G.OIL_2023}; call(G.pane3_1915, undefined, t144347, uint32_t(3)); }))}; invoke(t144343, NM(456), SITE(96327), t144344, uint32_t(2)); }); });
} }
(void)({ const Value t144348 = P14_63333; ({ const Value t144349[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_63334}; invoke(t144348, NM(204), SITE(96328), t144349, uint32_t(5)); }); });
{ double y_63338 = 0.0;
for (; (y_63338 < 3.0); (y_63338 = (y_63338 + 1.0))) {
for (Walk t144351(listed({Value(0.0), Value(1.0)})); t144351.next();) { Value d_63339 = t144351.now();
(void)({ const Value t144352 = P14_63333; ({ const Value t144353[] = {listed({listed({Value((5.0 + (num(d_63339) * 2.5))), Value((8.0 + (y_63338 * 6.0)))}), listed({Value((5.0 + (num(d_63339) * 2.5))), Value((9.6 + (y_63338 * 6.0)))}), listed({Value((4.8 + (num(d_63339) * 2.5))), Value((10.8 + (y_63338 * 6.0))), Value((5.9 + (num(d_63339) * 2.5))), Value((11.0 + (y_63338 * 6.0)))}), listed({Value((7.0 + (num(d_63339) * 2.5))), Value((10.8 + (y_63338 * 6.0))), Value((6.8 + (num(d_63339) * 2.5))), Value((9.6 + (y_63338 * 6.0)))}), listed({Value((6.8 + (num(d_63339) * 2.5))), Value((8.0 + (y_63338 * 6.0)))})}), ({ const Value t144354[] = {K_63330, Value((0.2 + (0.1 * y_63338))), G.OIL_2023}; call(G.pane3_1915, undefined, t144354, uint32_t(3)); })}; invoke(t144352, NM(456), SITE(96329), t144353, uint32_t(2)); }); });
}
} }
(void)({ const Value t144355 = P14_63333; ({ const Value t144356[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_63335}; invoke(t144355, NM(204), SITE(96330), t144356, uint32_t(5)); }); });
{ double e_63340 = 0.0;
for (; (e_63340 < 5.0); (e_63340 = (e_63340 + 1.0))) {
(void)({ const Value t144358 = P14_63333; ({ const Value t144359[] = {Value((4.1 + (e_63340 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_63334}; invoke(t144358, NM(204), SITE(96331), t144359, uint32_t(5)); }); });
} }
(void)({ const Value t144360 = P14_63333; ({ const Value t144361[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_63334}; invoke(t144360, NM(204), SITE(96332), t144361, uint32_t(5)); }); });
(void)({ const Value t144362 = P14_63333; ({ const Value t144363[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_63335}; invoke(t144362, NM(204), SITE(96333), t144363, uint32_t(5)); }); });
(void)({ const Value t144364 = P14_63333; ({ const Value t144365[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_63336}; invoke(t144364, NM(456), SITE(96334), t144365, uint32_t(2)); }); });
(void)({ const Value t144366 = P14_63333; ({ const Value t144367[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t144368 = T4_63332; ({ const Value t144369[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t144368, NM(197), SITE(96335), t144369, uint32_t(1)); }); }), Value(1.2)}; invoke(t144366, NM(205), SITE(96336), t144367, uint32_t(3)); }); });
for (Walk t144370(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t144370.next();) { const Value t144371 = listOf(t144370.now()); Value y_63341 = element(t144371, 0.0); Value s2_63342 = element(t144371, 1.0);
(void)({ const Value t144372 = P14_63333; ({ const Value t144373[] = {Value(7.2), y_63341, s2_63342, ({ const Value t144374 = T4_63332; ({ const Value t144375[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t144374, NM(197), SITE(96337), t144375, uint32_t(1)); }); })}; invoke(t144372, NM(207), SITE(96338), t144373, uint32_t(4)); }); });
}
if (less(get(get(K_63330, NM(190), SITE(96339)), NM(179), SITE(96340)), Value(0.01), 1)) {
(void)({ const Value t144376[] = {K_63330, ({ const Value t144377 = P14_63333; ({ const Value t144378[] = {Value(7.2)}; invoke(t144377, NM(76), SITE(96341), t144378, uint32_t(1)); }); }), ({ const Value t144379 = P14_63333; ({ const Value t144380[] = {Value(26.0)}; invoke(t144379, NM(198), SITE(96342), t144380, uint32_t(1)); }); }), Value((11.0 * num(get(T4_63332, NM(191), SITE(96343))))), G.OIL_2023, Value((0.34 * num(get(get(K_63330, NM(190), SITE(96344)), NM(179), SITE(96345)))))}; call(G.glow2_1917, undefined, t144376, uint32_t(6)); });
}
return undefined;
}
// function 72888
Value w10236(const Call& c) { (void)c;   const Value c2_63640 = c.fn->held_()[0]; const Value T4_63635 = c.fn->held_()[1]; const Value K_63633 = c.fn->held_()[2]; const Value q2_63634 = c.fn->held_()[3];  const Value t145340 = listOf(c[0]); Value a2_63646 = element(t145340, 0.0); Value b_63647 = element(t145340, 1.0); Value k_63648 = element(t145340, 2.0); Value j_63649 = c[1]; 
(void)({ const Value t145341 = c2_63640; invoke(t145341, NM(54), SITE(96947), nullptr, uint32_t(0)); });
(void)({ const Value t145342 = c2_63640; ({ const Value t145343[] = {Value(0.0), Value(({ double t145344 = (-num(b_63647)); (t145344 * num(get(T4_63635, NM(191), SITE(96948)))); }))}; invoke(t145342, NM(153), SITE(96949), t145343, uint32_t(2)); }); });
(void)f10235(a2_63646, b_63647, k_63648, j_63649, K_63633, q2_63634);
(void)({ const Value t145345 = c2_63640; invoke(t145345, NM(61), SITE(96950), nullptr, uint32_t(0)); });
return undefined;
}
// roof4 74776
Value f10383(double a2_64150, double y_64151, double h4_64152, double k_64153, Value P14_64137, Value red_64141, Value rim4_64142, Value T4_64136, Value gold_64140) { 
(void)({ const Value t146519 = P14_64137; ({ const Value t146520[] = {listed({listed({Value((-a2_64150)), Value(y_64151)}), listed({Value(((-a2_64150) + (h4_64152 * k_64153))), Value((y_64151 + h4_64152))}), listed({Value((a2_64150 - (h4_64152 * k_64153))), Value((y_64151 + h4_64152))}), listed({Value(a2_64150), Value(y_64151)})}), red_64141}; invoke(t146519, NM(203), SITE(97627), t146520, uint32_t(2)); }); });
(void)({ const Value t146521 = P14_64137; ({ const Value t146522[] = {listed({listed({listed({Value(((-a2_64150) + 0.3)), Value((y_64151 + 0.35))}), listed({Value((a2_64150 - 0.3)), Value((y_64151 + 0.35))})})}), rim4_64142, Value(Jmax(1.4, (0.5 * num(get(T4_64136, NM(191), SITE(97628))))))}; invoke(t146521, NM(205), SITE(97629), t146522, uint32_t(3)); }); });
for (Walk t146523(listed({Value((-1.0)), Value(1.0)})); t146523.next();) { Value d_64154 = t146523.now();
(void)({ const Value t146524 = P14_64137; ({ const Value t146525[] = {listed({listed({Value((num(d_64154) * (a2_64150 - 0.3))), Value(y_64151)}), listed({Value((num(d_64154) * (a2_64150 + 1.2))), Value((y_64151 + 0.2)), Value((num(d_64154) * (a2_64150 + 1.7))), Value((y_64151 + 2.2))})}), null, gold_64140, Value(Jmax(1.4, (0.24 * num(get(T4_64136, NM(191), SITE(97630))))))}; invoke(t146524, NM(456), SITE(97631), t146525, uint32_t(4)); }); });
}
return undefined;
}
// species 75484
Value w10428(const Call& c) { (void)c;     Value r_64290 = c[0]; 
return (less(r_64290, Value(0.5), 0) ? listed({TX(91), Value(10.0), Value(20.0)}) : (less(r_64290, Value(0.72), 0) ? listed({TX(7394), Value(2.6), Value(5.0)}) : listed({TX(7391), Value(8.0), Value(14.0)})));
}
// jogger 77384
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_65288 = c[0]; Value q2_65289 = c[1]; Value T4_65290 = c[2]; 
const Value t149597 = listOf(({ const Value t149593[] = {({ Value t149596 = get(K_65288, NM(94), SITE(99414)); add(t149596, Value((num(({ const Value t149594 = T4_65290; ({ const Value t149595[] = {Value(2.0)}; invoke(t149594, NM(97), SITE(99415), t149595, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2186, undefined, t149593, uint32_t(3)); })); Value at11_65291 = element(t149597, 0.0); Value dir_65292 = element(t149597, 1.0);
(void)({ const Value t149598[] = {K_65288, add(get(q2_65289, NM(81), SITE(99416)), at11_65291), get(q2_65289, NM(74), SITE(99417)), get(q2_65289, NM(78), SITE(99418)), made(SHAPE(1668), {Value(0.0), Value(1.0), ({ Value t149599 = listed({TX(7531), TX(7532), TX(7533)}); element(t149599, Jmod(double(u32(num(get(q2_65289, NM(78), SITE(99419)))) >> (u32(0.0) & 31)), 3.0)); }), TX(7528), TX(1954), dir_65292, Value((num(get(K_65288, NM(94), SITE(99420))) * 9.5)), Value(1.0)})}; call(G.swim_2160, undefined, t149598, uint32_t(5)); });
return undefined;
}
// fruitstand 77613
Value w10604(const Call& c) { Globals& G = *now_; (void)c;     Value K_65471 = c[0]; Value q2_65472 = c[1]; Value T4_65473 = c[2]; 
Value P14_65474 = ({ const Value t150131[] = {K_65471, T4_65473}; call(G.small5_2154, undefined, t150131, uint32_t(2)); }); Value f3_65475 = get(T4_65473, NM(134), SITE(99799)); const Value t150132 = T4_65473; needObject(t150132); Value r_65476 = get(t150132, NM(97), SITE(99800));
(void)({ const Value t150133 = T4_65473; ({ const Value t150134[] = {get(T4_65473, NM(0), SITE(99801)), get(T4_65473, NM(33), SITE(99802)), Value(3.0)}; invoke(t150133, NM(281), SITE(99803), t150134, uint32_t(3)); }); });
(void)({ const Value t150135 = P14_65474; ({ const Value t150136[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t150137[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_65475, undefined, t150137, uint32_t(1)); }), Value(1.6)}; invoke(t150135, NM(205), SITE(99804), t150136, uint32_t(3)); }); });
(void)({ const Value t150138 = P14_65474; ({ const Value t150139[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t150140[] = {listed({Value(92.0), Value(146.0), Value(104.0)})}; call(f3_65475, undefined, t150140, uint32_t(1)); })}; invoke(t150138, NM(203), SITE(99805), t150139, uint32_t(2)); }); });
{ double e_65477 = 0.0;
for (; (e_65477 < 6.0); (e_65477 = (e_65477 + 1.0))) {
if (truthy(double(i32(e_65477) & i32(1.0)))) {
(void)({ const Value t150142 = P14_65474; ({ const Value t150143[] = {listed({listed({Value(((-2.9) + (e_65477 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_65477 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_65477 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_65477 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t150144[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_65475, undefined, t150144, uint32_t(1)); }), Value(false)}; invoke(t150142, NM(203), SITE(99806), t150143, uint32_t(3)); }); });
}
} }
(void)({ const Value t150145 = K_65471; ({ const Value t150146[] = {add(get(q2_65472, NM(81), SITE(99807)), Value(0.4)), add(get(q2_65472, NM(74), SITE(99808)), Value(0.6)), ({ Obj* t150147 = object(3); copyInto(t150147, ({ const Value t150148 = K_65471; ({ const Value t150149[] = {get(q2_65472, NM(78), SITE(99809))}; invoke(t150148, NM(323), SITE(99810), t150149, uint32_t(1)); }); })); t150147->put(NM(115), Value(2.0)); t150147->put(NM(116), TX(7556)); Value{t150147}; })}; invoke(t150145, NM(96), SITE(99811), t150146, uint32_t(3)); }); });
(void)({ const Value t150150 = P14_65474; ({ const Value t150151[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t150152[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_65475, undefined, t150152, uint32_t(1)); })}; invoke(t150150, NM(204), SITE(99812), t150151, uint32_t(5)); }); });
{ double e_65478 = 0.0;
for (; (e_65478 < 11.0); (e_65478 = (e_65478 + 1.0))) {
(void)({ const Value t150154 = P14_65474; ({ const Value t150155[] = {Value(((-2.05) + (e_65478 * 0.41))), Value((1.08 + (double(i32(e_65478) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t150156[] = {({ Value t150157 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(128.0), Value(156.0), Value(78.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t150157, Jmod(double(i32((e_65478 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_65475, undefined, t150156, uint32_t(1)); }), Value(false)}; invoke(t150154, NM(207), SITE(99813), t150155, uint32_t(5)); }); });
} }
(void)({ const Value t150158 = P14_65474; ({ const Value t150159[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t150160[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_65475, undefined, t150160, uint32_t(1)); })}; invoke(t150158, NM(204), SITE(99814), t150159, uint32_t(5)); }); });
(void)({ const Value t150161 = P14_65474; ({ const Value t150162[] = {({ Value t150164 = listed({TX(7557), TX(7558), TX(7559), TX(7560)}); element(t150164, double(i32((num(({ const Value t150163[] = {Value(1.0)}; call(r_65476, undefined, t150163, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t150165 = K_65471; ({ const Value t150166[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t150165, NM(188), SITE(99815), t150166, uint32_t(1)); }); })}; invoke(t150161, NM(60), SITE(99816), t150162, uint32_t(5)); }); });
(void)({ const Value t150167[] = {K_65471, made(SHAPE(415), {TX(1267), Value((num(get(q2_65472, NM(81), SITE(99817))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t150168 = G.COATS4_2158; element(t150168, double(i32(num(get(q2_65472, NM(78), SITE(99818)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_65472, NM(74), SITE(99819))) - 0.4)), (less(get(q2_65472, NM(74), SITE(99822)), Value(52.0), 0) ? get(get(K_65471, NM(90), SITE(99820)), NM(338), SITE(99821)) : Value(function(w10605, "", 1, {K_65471, q2_65472}, 2)))}; call(G.park_2157, undefined, t150167, uint32_t(4)); });
return undefined;
}
// trainingtrack 79280
Value w10709(const Call& c) { Globals& G = *now_; (void)c;     Value K_66124 = c[0]; Value i_66125 = c[1]; Value T4_66126 = c[2]; 
Value P14_66127 = ({ const Value t152054[] = {K_66124, T4_66126}; call(G.P04_2217, undefined, t152054, uint32_t(2)); }); const Value t152055 = T4_66126; needObject(t152055); Value mat5_66128 = get(t152055, NM(197), SITE(100886)); Value r_66129 = get(t152055, NM(97), SITE(100887));
(void)({ const Value t152056 = P14_66127; ({ const Value t152057[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t152058[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_66128, undefined, t152058, uint32_t(1)); }), Value(false)}; invoke(t152056, NM(203), SITE(100888), t152057, uint32_t(3)); }); });
Value w_66130 = ({ const Value t152059[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_66128, undefined, t152059, uint32_t(1)); });
(void)({ const Value t152060 = P14_66127; ({ const Value t152061[] = {({ Arr* t152062 = array(2); t152062->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t152062, ({ const Value t152063[] = {P14_66127, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2257, undefined, t152063, uint32_t(6)); })); Value{t152062}; }), w_66130, Value(1.1)}; invoke(t152060, NM(205), SITE(100889), t152061, uint32_t(3)); }); });
{ double e_66132 = 0.0;
for (; (e_66132 < 5.0); (e_66132 = (e_66132 + 1.0))) {
{
double x_66133 = ((-80.0) + (e_66132 * 40.0));
(void)({ const Value t152065 = P14_66127; ({ const Value t152066[] = {Value((x_66133 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_66130}; invoke(t152065, NM(204), SITE(100890), t152066, uint32_t(5)); }); });
(void)({ const Value t152067 = P14_66127; ({ const Value t152068[] = {Value((x_66133 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t152069[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_66128, undefined, t152069, uint32_t(1)); }), Value(false)}; invoke(t152067, NM(204), SITE(100891), t152068, uint32_t(6)); }); });
(void)({ const Value t152070 = P14_66127; ({ const Value t152071[] = {Value((x_66133 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t152072[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_66128, undefined, t152072, uint32_t(1)); }), Value(false)}; invoke(t152070, NM(204), SITE(100892), t152071, uint32_t(6)); }); });
}
} }
(void)({ const Value t152073 = P14_66127; ({ const Value t152074[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t152075[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_66128, undefined, t152075, uint32_t(1)); })}; invoke(t152073, NM(204), SITE(100893), t152074, uint32_t(5)); }); });
(void)({ const Value t152076 = P14_66127; ({ const Value t152077[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_66130, Value(1.3)}; invoke(t152076, NM(205), SITE(100894), t152077, uint32_t(3)); }); });
(void)({ const Value t152078 = P14_66127; ({ const Value t152079[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t152080[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_66128, undefined, t152080, uint32_t(1)); })}; invoke(t152078, NM(203), SITE(100895), t152079, uint32_t(2)); }); });
{ double e_66134 = 0.0;
for (; (e_66134 < 3.0); (e_66134 = (e_66134 + 1.0))) {
(void)({ const Value t152082[] = {K_66124, P14_66127, Value(((-12.4) + (e_66134 * 2.6))), Value(5.4), ({ const Value t152083[] = {({ Value t152085 = G.SHADE_2149; element(t152085, Jmod(num(({ Value t152084 = get(i_66125, NM(72), SITE(100896)); add(t152084, Value(e_66134)); })), 6.0)); })}; call(mat5_66128, undefined, t152083, uint32_t(1)); }), ({ const Value t152086[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_66128, undefined, t152086, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t152082, uint32_t(7)); });
} }
bool early2_66131 = (less(get(get(K_66124, NM(92), SITE(100897)), NM(93), SITE(100898)), Value(6.0), 1) && less(get(get(K_66124, NM(92), SITE(100899)), NM(93), SITE(100900)), Value(12.5), 0));
if ((early2_66131 || (less(get(get(K_66124, NM(92), SITE(100901)), NM(93), SITE(100902)), Value(17.0), 0) && less(get(get(K_66124, NM(92), SITE(100903)), NM(93), SITE(100904)), Value(14.0), 1)))) {
{
Value t_66135 = ({ Value t152088 = get(K_66124, NM(94), SITE(100905)); add(t152088, Value((num(({ const Value t152087[] = {Value(1.0)}; call(r_66129, undefined, t152087, uint32_t(1)); })) * 50.0))); });
{ double e_66136 = 2.0;
for (; (e_66136 >= 0.0); (e_66136 = (e_66136 - 1.0))) {
{
const Value t152091 = listOf(({ const Value t152090[] = {Value((num(t_66135) - (e_66136 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_1712, undefined, t152090, uint32_t(4)); })); Value u_66137 = element(t152091, 0.0); Value off3_66138 = element(t152091, 1.0); Value h4_66139 = element(t152091, 2.0);
(void)({ Value t152096 = add(get(i_66125, NM(81), SITE(100906)), u_66137); double t152097 = ({ double t152093 = ({ double t152092 = (num(get(i_66125, NM(74), SITE(100907))) - 3.0); (t152092 - (e_66136 * 1.1)); }); (t152093 + (num(off3_66138) * 0.4)); }); Value t152098 = ({ Value t152094 = get(i_66125, NM(72), SITE(100908)); add(t152094, Value(e_66136)); }); double t152099 = (less(h4_66139, Value(0.0), 0) ? (-1.0) : 1.0); f2837(K_66124, t152096, Value(t152097), t152098, t152099, ({ double t152095 = ((num(t_66135) * 12.0) * 0.55); (t152095 + e_66136); }), T4_66126, true); });
}
} }
}
}
(void)({ const Value t152100 = P14_66127; ({ const Value t152101[] = {({ Arr* t152102 = array(2); t152102->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t152102, ({ const Value t152103[] = {P14_66127, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2257, undefined, t152103, uint32_t(6)); })); Value{t152102}; }), w_66130, Value(1.1)}; invoke(t152100, NM(205), SITE(100909), t152101, uint32_t(3)); }); });
return undefined;
}
// paddleboards 80029
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value K_66688 = c[0]; Value q2_66689 = c[1]; Value T4_66690 = c[2]; 
Value f3_66691 = get(T4_66690, NM(134), SITE(101835));
{ double e_66692 = 0.0;
for (; (e_66692 < 3.0); (e_66692 = (e_66692 + 1.0))) {
{
Value z_66693 = ({ Value t153838 = get(q2_66689, NM(74), SITE(101836)); add(t153838, Value((e_66692 * 9.0))); }); Value X_66694 = ({ Value t153844 = ({ Value t153843 = get(q2_66689, NM(81), SITE(101837)); add(t153843, element(({ const Value t153839[] = {({ Value t153842 = get(K_66688, NM(94), SITE(101838)); add(t153842, Value((num(({ const Value t153840 = T4_66690; ({ const Value t153841[] = {Value(e_66692)}; invoke(t153840, NM(97), SITE(101839), t153841, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2186, undefined, t153839, uint32_t(3)); }), 0.0)); }); add(t153844, Value((e_66692 * 5.0))); }); Value dir_66695 = element(({ const Value t153845[] = {({ Value t153848 = get(K_66688, NM(94), SITE(101840)); add(t153848, Value((num(({ const Value t153846 = T4_66690; ({ const Value t153847[] = {Value(e_66692)}; invoke(t153846, NM(97), SITE(101841), t153847, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2186, undefined, t153845, uint32_t(3)); }), 1.0);
if (less(({ const Value t153849 = get(K_66688, NM(62), SITE(101842)); ({ const Value t153850[] = {X_66694, z_66693}; invoke(t153849, NM(6), SITE(101843), t153850, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_66696 = ({ const Value t153851[] = {K_66688, ({ const Value t153852 = K_66688; ({ const Value t153853[] = {X_66694, z_66693}; invoke(t153852, NM(260), SITE(101844), t153853, uint32_t(2)); }); }), ({ const Value t153854 = K_66688; ({ const Value t153855[] = {Value(0.0), z_66693}; invoke(t153854, NM(261), SITE(101845), t153855, uint32_t(2)); }); }), Value(({ Value t153856 = get(K_66688, NM(154), SITE(101846)); (num(t153856) / num(add(z_66693, get(K_66688, NM(249), SITE(101847))))); })), get(T4_66690, NM(196), SITE(101848)), dir_66695}; call(G.pen4_1916, undefined, t153851, uint32_t(6)); }); double s2_66697 = std::sin(({ double t153857 = (num(get(K_66688, NM(94), SITE(101849))) * 1.6); (t153857 + e_66692); })); Value sk_66698 = ({ const Value t153858[] = {({ Value t153859 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t153859, e_66692); })}; call(f3_66691, undefined, t153858, uint32_t(1)); });
(void)({ const Value t153860 = P14_66696; ({ const Value t153861[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t153862[] = {({ Value t153863 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t153863, e_66692); })}; call(f3_66691, undefined, t153862, uint32_t(1)); })}; invoke(t153860, NM(456), SITE(101850), t153861, uint32_t(2)); }); });
(void)({ const Value t153864 = P14_66696; ({ const Value t153865[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_66698, Value(Jmax(1.3, (0.14 * num(get(P14_66696, NM(191), SITE(101851))))))}; invoke(t153864, NM(205), SITE(101852), t153865, uint32_t(3)); }); });
(void)({ const Value t153866 = P14_66696; ({ const Value t153867[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t153868[] = {({ Value t153870 = G.SHADE_2149; element(t153870, Jmod(double(i32(num(({ Value t153869 = get(q2_66689, NM(78), SITE(101853)); add(t153869, Value(e_66692)); }))) & i32(1023.0)), 6.0)); })}; call(f3_66691, undefined, t153868, uint32_t(1)); }), Value(false)}; invoke(t153866, NM(204), SITE(101854), t153867, uint32_t(6)); }); });
(void)({ const Value t153871 = P14_66696; ({ const Value t153872[] = {Value(0.02), Value(1.72), Value(0.14), sk_66698, Value(false)}; invoke(t153871, NM(207), SITE(101855), t153872, uint32_t(5)); }); });
(void)({ const Value t153873 = P14_66696; ({ const Value t153874[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_66697))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_66697))), Value((-0.1))})})}), ({ const Value t153875[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_66691, undefined, t153875, uint32_t(1)); }), Value(1.1)}; invoke(t153873, NM(205), SITE(101856), t153874, uint32_t(3)); }); });
(void)({ const Value t153876 = P14_66696; ({ const Value t153877[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_66698, Value(1.3)}; invoke(t153876, NM(205), SITE(101857), t153877, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 80991
Value w10880(const Call& c) { (void)c;     Value e_67048 = c[0]; 
return Value(less(get(get(e_67048, NM(91), SITE(102351)), NM(69), SITE(102352)), Value(0.3), 0));
}
// cloth2 82843
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67829 = c[0]; Value w_67830 = c[1]; 
const Value t156197 = E2_67829; needObject(t156197); Value K_67831 = get(t156197, NM(956), SITE(103127)); Value P14_67832 = get(t156197, NM(601), SITE(103128)); Value t_67833 = get(t156197, NM(93), SITE(103129)); Value C3_67834 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_67835 = 0.0;
for (; ({ double t156199 = i_67835; (t156199 < ((num(w_67830) / 0.75) - 1.0)); }); (i_67835 = (i_67835 + 1.0))) {
{
double x_67836 = ({ double t156200 = (((-num(w_67830)) / 2.0) + 0.5); (t156200 + (i_67835 * 0.75)); }); double s2_67837 = (0.06 * std::sin(({ double t156201 = (num(t_67833) * 1.1); (t156201 + (i_67835 * 0.8)); }))); double h4_67838 = (0.7 + (0.5 * num(({ const Value t156202[] = {Value(i_67835), Value(5.0)}; call(G.hash_29, undefined, t156202, uint32_t(2)); })))); double y_67839 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_67836) / num(w_67830)), 2.0))));
(void)({ const Value t156203 = P14_67832; ({ const Value t156204[] = {listed({listed({Value(x_67836), Value(y_67839)}), listed({Value((x_67836 + 0.56)), Value(y_67839)}), listed({Value(((x_67836 + 0.54) + s2_67837)), Value((y_67839 - h4_67838))}), listed({Value(((x_67836 + 0.02) + s2_67837)), Value((y_67839 - h4_67838))})}), ({ const Value t156205 = E2_67829; ({ const Value t156206[] = {element(C3_67834, ((Jmod(num(({ double t156208 = (i_67835 * 3.0); add(Value(t156208), get(E2_67829, NM(78), SITE(103131))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t156207 = (i_67835 * 3.0); add(Value(t156207), get(E2_67829, NM(78), SITE(103130))); }))), 5.0)))}; invoke(t156205, NM(199), SITE(103132), t156206, uint32_t(1)); }); }), Value(true)}; invoke(t156203, NM(203), SITE(103133), t156204, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 84928
Value w11166(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68163 = c.fn->held_()[0]; const Value w_68162 = c.fn->held_()[1]; const Value side7_68164 = c.fn->held_()[2];   
bool hall2_68165 = ({ Value t156911 = get(q2_68163, NM(100), SITE(103655)); !equal(t156911, ({ 0.0; undefined; })); }); Value L2_68166 = (hall2_68165 ? ({ const Value t156912[] = {w_68162, q2_68163}; call(G.hallPlace_2421, undefined, t156912, uint32_t(2)); }) : ({ const Value t156913[] = {w_68162, q2_68163}; call(G.domePlace_2422, undefined, t156913, uint32_t(2)); }));
if (less(side7_68164, Value(0.0), 0)) {
return ({ const Value t156914 = global(NM(2), SITE(103656)); ({ const Value t156915[] = {({ const Value t156916 = global(NM(2), SITE(103657)); ({ const Value t156917[] = {L2_68166}; invoke(t156916, NM(1454), SITE(103658), t156917, uint32_t(1)); }); }), made(SHAPE(1726), {Value(function(w11167, "s", 1, {}, 2)), side7_68164, (hall2_68165 ? get(q2_68163, NM(98), SITE(103659)) : ({ Value t156918 = get(q2_68163, NM(1584), SITE(103660)); add(t156918, get(q2_68163, NM(65), SITE(103661))); }))})}; invoke(t156914, NM(400), SITE(103662), t156915, uint32_t(2)); }); });
}
Value sum5_68167 = (hall2_68165 ? ({ Value t156919 = get(q2_68163, NM(100), SITE(103663)); add(t156919, get(q2_68163, NM(169), SITE(103664))); }) : Value((2.0 * num(get(q2_68163, NM(1027), SITE(103665)))))); Value s2_68168 = Value(function(w11168, "s2", 1, {sum5_68167}, 2)); Value seed2_68169 = add(get(L2_68166, NM(72), SITE(103666)), Value(7.0));
if (hall2_68165) {
{
Value h4_68173 = ({ Obj* t156920 = object(2); copyInto(t156920, q2_68163); t156920->put(NM(72), seed2_68169); Value{t156920}; });
return ({ Obj* t156921 = object(11); copyInto(t156921, ({ const Value t156922[] = {w_68162, q2_68163}; call(G.hallPlace_2421, undefined, t156922, uint32_t(2)); })); t156921->put(NM(155), h4_68173); t156921->put(NM(1), add(TX(1748), seed2_68169)); t156921->put(NM(72), seed2_68169); t156921->put(NM(1563), get(L2_68166, NM(72), SITE(103667))); t156921->put(NM(77), side7_68164); t156921->put(NM(81), s2_68168); t156921->put(NM(305), get(q2_68163, NM(98), SITE(103668))); t156921->put(NM(336), Value(function(w11169, "ground", 1, {w_68162, s2_68168, q2_68163, sum5_68167}, 2))); t156921->put(NM(209), Value(function(w11170, "roof", 2, {h4_68173, w_68162}, 2))); t156921->put(NM(1560), Value(function(w11171, "may", 2, {h4_68173, w_68162}, 2))); Value{t156921}; });
}
}

return made(SHAPE(1727), {q2_68163, add(TX(1500), seed2_68169), seed2_68169, get(L2_68166, NM(72), SITE(103669)), TX(1394), side7_68164, s2_68168, ({ double t156923 = (60.0 - num(get(q2_68163, NM(1584), SITE(103670)))); add(Value(t156923), get(q2_68163, NM(65), SITE(103671))); }), Value(function(w11173, "a", 1, {q2_68163}, 2)), Value(function(w11174, "b", 1, {q2_68163}, 2)), Value(function(w11175, "ground", 1, {w_68162, s2_68168, q2_68163, sum5_68167}, 2)), Value(function(w11176, "may", 2, {q2_68163}, 2))});
}
// set 84940
Value w11180(const Call& c) { (void)c;      
return Value(true);
}
// function 86366
Value w11253(const Call& c) { (void)c;   const Value K_68516 = c.fn->held_()[0]; const Value i_68517 = c.fn->held_()[1];  Value q2_68544 = c[0]; 
return ({ const Value t157922 = get(K_68516, NM(62), SITE(104223)); ({ const Value t157923[] = {q2_68544, Value((num(get(i_68517, NM(74), SITE(104224))) - 6.0))}; invoke(t157922, NM(6), SITE(104225), t157923, uint32_t(2)); }); });
}
// H5 86830
double f11283(Value u_68772) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_68772) * M_PI) / 2.0)), 0.8)));
}
Value w11283(const Call& c) { (void)c;  return Value(f11283(c[0])); }
// maple 88332
Value w11401(const Call& c) { Globals& G = *now_; (void)c;     Value d_69364 = c[0]; 
return ({ const Value t160016[] = {d_69364, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2631, undefined, t160016, uint32_t(5)); });
}
// koi 88336
Value w11405(const Call& c) { (void)c;     Value d_69368 = c[0]; 
return Value((less(d_69368, Value(104.0), 1) && less(d_69368, Value(127.0), 0)));
}
// yukata 88338
Value w11407(const Call& c) { (void)c;     Value d_69370 = c[0]; 
return Value((less(d_69370, Value(182.0), 1) && less(d_69370, Value(246.0), 0)));
}
// pair 89812
Value w11505(const Call& c) { (void)c;     Value K_69953 = c[0]; Value X_69954 = c[1]; Value G14_69955 = c[2]; Value p_69956 = c[3]; Value q2_69957 = c[4]; 
if (({ Value t161019 = add(X_69954, Value((num(G14_69955) / 2.0))); less(t161019, get(K_69953, NM(81), SITE(105941)), 0); })) {
{
(void)call(p_69956, undefined, nullptr, uint32_t(0));
(void)call(q2_69957, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_69957, undefined, nullptr, uint32_t(0));
(void)call(p_69956, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// toriipath 91649
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value K_70397 = c[0]; Value i_70398 = c[1]; Value T4_70399 = c[2]; 
Value P14_70400 = ({ const Value t161993[] = {K_70397, T4_70399}; call(G.at6_2743, undefined, t161993, uint32_t(2)); }); Value s2_70401 = get(i_70398, NM(72), SITE(106420)); Value f3_70402 = ({ const Value t161994[] = {K_70397}; call(G.near6_1913, undefined, t161994, uint32_t(1)); }); double n3_70403 = 26.0; double dir_70404 = (less(({ const Value t161995 = T4_70399; ({ const Value t161996[] = {Value(1.0)}; invoke(t161995, NM(97), SITE(106421), t161996, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t161997[] = {K_70397, P14_70400, listed({listed({Value((-20.0)), Value(20.0), TX(2187)}), listed({Value((-13.0)), Value(24.0), TX(2187)}), listed({Value((-5.0)), Value(21.0), TX(2187)}), listed({Value(4.0), Value(25.0), TX(2187)}), listed({Value(12.0), Value(22.0), TX(2187)}), listed({Value(20.0), Value(19.0), TX(2187)})}), s2_70401}; call(G.trees_2748, undefined, t161997, uint32_t(4)); });

(void)({ const Value t161998 = P14_70400; ({ const Value t161999[] = {({ Arr* t162000 = array(4); t162000->push(listed({Value((num(element(f11579(Value(0.0), dir_70404), 0.0)) - (dir_70404 * 3.0))), Value((-1.0))})); spread(t162000, ({ const Value t162001 = global(NM(126), SITE(106422)); ({ const Value t162002[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11580, "", 2, {Value(dir_70404)}, 2))}; invoke(t162001, NM(127), SITE(106423), t162002, uint32_t(2)); }); })); t162000->push(listed({add(element(f11579(Value(1.0), dir_70404), 0.0), Value((dir_70404 * 4.0))), Value(10.6)})); t162000->push(listed({add(element(f11579(Value(1.0), dir_70404), 0.0), Value((dir_70404 * 9.0))), Value(8.0), add(element(f11579(Value(1.0), dir_70404), 0.0), Value((dir_70404 * 13.0))), Value((-1.0))})); Value{t162000}; }), ({ const Value t162003[] = {listed({Value(78.0), Value(98.0), Value(58.0)})}; call(f3_70402, undefined, t162003, uint32_t(1)); })}; invoke(t161998, NM(456), SITE(106424), t161999, uint32_t(2)); }); });
(void)({ const Value t162004 = P14_70400; ({ const Value t162005[] = {listed({({ const Value t162006 = global(NM(126), SITE(106425)); ({ const Value t162007[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11581, "", 2, {Value(dir_70404)}, 2))}; invoke(t162006, NM(127), SITE(106426), t162007, uint32_t(2)); }); })}), ({ const Value t162008[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_70402, undefined, t162008, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_70400, NM(191), SITE(106427))))))}; invoke(t162004, NM(205), SITE(106428), t162005, uint32_t(3)); }); });
{ double e_70411 = n3_70403;
for (; (e_70411 >= 0.0); (e_70411 = (e_70411 - 1.0))) {
{
const Value t162010 = listOf(f11579(Value((e_70411 / n3_70403)), dir_70404)); Value x_70412 = element(t162010, 0.0); Value y_70413 = element(t162010, 1.0); Value h4_70414 = ({ const Value t162011[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_70411 / n3_70403)))}; call(G.mix_26, undefined, t162011, uint32_t(3)); });
(void)({ const Value t162012 = get(K_70397, NM(99), SITE(106429)); invoke(t162012, NM(54), SITE(106430), nullptr, uint32_t(0)); });
(void)({ const Value t162013 = get(K_70397, NM(99), SITE(106431)); ({ const Value t162014[] = {Value(0.0), Value(({ double t162015 = (-num(y_70413)); (t162015 * num(get(P14_70400, NM(191), SITE(106432)))); }))}; invoke(t162013, NM(153), SITE(106433), t162014, uint32_t(2)); }); });
(void)({ const Value t162016[] = {K_70397, P14_70400, x_70412, h4_70414, ((Jmod(e_70411, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2624), made(SHAPE(1764), {Value(1.0)})}; call(G.torii_2650, undefined, t162016, uint32_t(6)); });
(void)({ const Value t162017 = get(K_70397, NM(99), SITE(106434)); invoke(t162017, NM(61), SITE(106435), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t162018[] = {K_70397, P14_70400, Value((num(element(f11579(Value(0.0), dir_70404), 0.0)) - (dir_70404 * 4.4))), Value(1.0)}; call(G.foxes_2769, undefined, t162018, uint32_t(4)); });
if (less(({ const Value t162019[] = {K_70397}; call(G.eve3_2639, undefined, t162019, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t162020(listed({Value(0.1), Value(0.35), Value(0.6)})); t162020.next();) { Value u_70415 = t162020.now();
{
const Value t162021 = listOf(f11579(u_70415, dir_70404)); Value x_70416 = element(t162021, 0.0); Value y_70417 = element(t162021, 1.0);
(void)({ const Value t162022[] = {K_70397, ({ const Value t162023 = P14_70400; ({ const Value t162024[] = {x_70416}; invoke(t162023, NM(76), SITE(106436), t162024, uint32_t(1)); }); }), ({ const Value t162025 = P14_70400; ({ const Value t162026[] = {add(y_70417, Value(2.4))}; invoke(t162025, NM(198), SITE(106437), t162026, uint32_t(1)); }); }), Value((4.0 * num(get(P14_70400, NM(191), SITE(106438))))), G.WARM21_2620, Value((0.4 * num(({ const Value t162027[] = {K_70397}; call(G.eve3_2639, undefined, t162027, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t162022, uint32_t(6)); });
}
}
}
if (less(get(get(K_70397, NM(190), SITE(106439)), NM(223), SITE(106440)), Value(0.3), 1)) {
(void)({ const Value t162028[] = {K_70397, ({ Value t162029 = get(i_70398, NM(81), SITE(106441)); add(t162029, element(f11579(Value(0.0), dir_70404), 0.0)); }), Value((num(get(i_70398, NM(74), SITE(106442))) - 0.4)), Value(2.0), s2_70401, Value(5.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t162028, uint32_t(7)); });
}
return undefined;
}
// night8 93976
Value w11801(const Call& c) { (void)c;     Value e_71850 = c[0]; 
return Value(less(get(e_71850, NM(179), SITE(108704)), Value(0.6), 1));
}
// function 94838
Value w11860(const Call& c) { (void)c;   const Value f3_72042 = c.fn->held_()[0];  Value i_72044 = c[0]; 
return ({ const Value t166443[] = {({ const Value t166444 = f3_72042; ({ const Value t166445[] = {i_72044, add(i_72044, Value(2.0))}; invoke(t166444, NM(187), SITE(108851), t166445, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(108850)), undefined, t166443, uint32_t(2)); });
}
// function 95617
Value w11915(const Call& c) { (void)c;   const double a2_72276 = num(c.fn->held_()[0]);  Value t_72280 = c[0]; 
return Value(less(get(t_72280, NM(82), SITE(109230)), Value(a2_72276), 1));
}
// at11 96469
Value f12005(Value d_72773, double f3_72774, Value sc_72725, Value s2_72757, Value out7_72726, Box* p_72769, Value side7_72755, Value D9_72727) { Globals& G = *now_; 
(void)({ Value t167656 = p_72769->v; if (!truthy(t167656)) { t167656 = ({ const Value t167657 = sc_72725; ({ const Value t167658[] = {s2_72757, out7_72726}; invoke(t167657, NM(199), SITE(109764), t167658, uint32_t(2)); }); }); p_72769->v = t167656; } t167656; });
if ((less(side7_72755, Value(0.0), 1) && less(get(p_72769->v, NM(1655), SITE(109765)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_72775 = add(s2_72757, Value(f3_72774)); Value h4_72776 = f12002(p_72769->v, side7_72755, d_72773, sc_72725, D9_72727);
if ((less(side7_72755, Value(0.0), 0) && !equal(({ const Value t167659 = sc_72725; ({ const Value t167660[] = {X_72775, add(add(Value(30.0), get(p_72769->v, NM(1628), SITE(109766))), d_72773), h4_72776}; invoke(t167659, NM(1439), SITE(109767), t167660, uint32_t(3)); }); }), null))) {
return null;
}
Value o_72777 = ({ const Value t167661[] = {p_72769->v, Value((num(side7_72755) * num(add((less(side7_72755, Value(0.0), 0) ? get(p_72769->v, NM(1628), SITE(109768)) : get(p_72769->v, NM(1655), SITE(109769))), d_72773))))}; call(G.bow2_2864, undefined, t167661, uint32_t(2)); });
return listed({({ Value t167663 = ({ Value t167662 = get(p_72769->v, NM(0), SITE(109770)); add(t167662, Value((num(get(p_72769->v, NM(99), SITE(109771))) * num(o_72777)))); }); add(t167663, Value((num(get(p_72769->v, NM(86), SITE(109772))) * f3_72774))); }), Value(((num(h4_72776) - num(get(out7_72726, NM(33), SITE(109773)))) - 0.03)), Value(({ Value t167665 = ({ Value t167664 = get(p_72769->v, NM(74), SITE(109774)); add(t167664, Value((num(get(p_72769->v, NM(86), SITE(109775))) * num(o_72777)))); }); (num(t167665) - (num(get(p_72769->v, NM(99), SITE(109776))) * f3_72774)); })), d_72773});
}
// add9 96477
Value f12006(Value d_72778, double i_72779, Value q2_72780, Value h4_72781, Value col_72782, double sway_72783, Value w_72731, Value s2_72757, Value side7_72755, Value all6_72741, Value sc_72725, Value out7_72726, Box* p_72769, Value D9_72727) { Globals& G = *now_; if (missing(sway_72783)) sway_72783 = 1.0; 
if (!truthy(q2_72780)) {
return undefined;
}
Value e_72784 = f12005(d_72778, (num(({ const Value t167666[] = {get(w_72731, NM(72), SITE(109777)), Value((6100.0 + i_72779)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167666, uint32_t(4)); })) - 0.5), sc_72725, s2_72757, out7_72726, p_72769, side7_72755, D9_72727);
if (truthy(e_72784)) {
(void)({ const Value t167667 = all6_72741; ({ const Value t167668[] = {listed({s2_72757, d_72778, e_72784, q2_72780, h4_72781, col_72782, Value(sway_72783), Value(less(({ const Value t167669[] = {get(w_72731, NM(72), SITE(109778)), Value((6120.0 + i_72779)), s2_72757}; call(G.hash_29, undefined, t167669, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t167667, NM(5), SITE(109779), t167668, uint32_t(1)); }); });
}
return undefined;
}
// stopNear 96803
Value f12085(Value s2_73109, Value stops2_73104) { 
return ({ const Value t168293 = stops2_73104; ({ const Value t168294[] = {Value(function(w12086, "", 1, {s2_73109}, 2))}; invoke(t168293, NM(8), SITE(110167), t168294, uint32_t(1)); }); });
}
Value w12085(const Call& c) { (void)c; const Value stops2_73104 = c.fn->held_()[0]; return Value(f12085(c[0], stops2_73104)); }
// function 96997
Value w12128(const Call& c) { Globals& G = *now_; (void)c;   const Value d_73351 = c.fn->held_()[0];  Value side7_73394 = c[0]; Value s2_73395 = c[1]; Value z_73396 = c[2]; 
double h4_73397 = f12126(s2_73395, d_73351); Value c2_73398 = (less(side7_73394, Value(0.0), 0) ? get(d_73351, NM(1584), SITE(110315)) : Value((63.7 - num(get(d_73351, NM(1584), SITE(110316))))));
return ({ const Value t168598[] = {z_73396, Value((num(c2_73398) - h4_73397)), add(c2_73398, Value(h4_73397))}; call(G.clamp_25, undefined, t168598, uint32_t(3)); });
}
// front 97113
Value w12155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73545 = c[0]; Value i_73546 = c[1]; Value out7_73547 = c[2]; Value paint4_73548 = c[3]; 
Value Q_73549 = ({ const Value t168738[] = {get(get(self, NM(92), SITE(110392)), NM(32), SITE(110393)), get(i_73546, NM(524), SITE(110394)), get(i_73546, NM(77), SITE(110395))}; call(G.place32_2456, undefined, t168738, uint32_t(3)); }); Value sum5_73550 = (({ Value t168740 = get(get(i_73546, NM(524), SITE(110402)), NM(100), SITE(110403)); !equal(t168740, ({ 0.0; undefined; })); }) ? ({ Value t168739 = get(get(i_73546, NM(524), SITE(110396)), NM(100), SITE(110397)); add(t168739, get(get(i_73546, NM(524), SITE(110398)), NM(169), SITE(110399))); }) : Value((2.0 * num(get(get(i_73546, NM(524), SITE(110400)), NM(1027), SITE(110401)))))); Value X2_73551 = add((less(get(i_73546, NM(77), SITE(110406)), Value(0.0), 0) ? get(i_73546, NM(76), SITE(110404)) : Value(((num(sum5_73550) - num(get(i_73546, NM(76), SITE(110405)))) - 50.0))), Value(25.0)); Value g_73552 = ({ const Value t168741 = get(get(self, NM(92), SITE(110407)), NM(32), SITE(110408)); ({ const Value t168742[] = {({ const Value t168743 = Q_73549; ({ const Value t168744[] = {X2_73551}; invoke(t168743, NM(81), SITE(110409), t168744, uint32_t(1)); }); })}; invoke(t168741, NM(338), SITE(110410), t168742, uint32_t(1)); }); }); Value flat9_73553 = ({ const Value t168745 = global(NM(2), SITE(110411)); ({ const Value t168746[] = {({ const Value t168747 = global(NM(2), SITE(110412)); ({ const Value t168748[] = {Q_73549}; invoke(t168747, NM(1454), SITE(110413), t168748, uint32_t(1)); }); }), made(SHAPE(1809), {Value(function(w12156, "ground", 0, {g_73552}, 2))})}; invoke(t168745, NM(400), SITE(110414), t168746, uint32_t(2)); }); });
(void)({ const Value t168750 = ({ const Value t168749[] = {made(SHAPE(1810), {X2_73551, Value(60.0), g_73552, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_73546, NM(2473), SITE(110415)))), Value(25.2)}), Value(function(w12157, "", 1, {g_73552, flat9_73553, X2_73551, self}, 2))}; call(paint4_73548, undefined, t168749, uint32_t(2)); }); set(i_73546, NM(1653), t168750, SITE(110416)); t168750; });
if (!truthy(get(i_73546, NM(1653), SITE(110417)))) {
return undefined;
}
(void)({ const Value t168751 = get(self, NM(179), SITE(110418)); set(i_73546, NM(86), t168751, SITE(110419)); t168751; });
(void)({ Value t168753 = get(i_73546, NM(1653), SITE(110420)); ({ const Value t168752 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t168753, NM(180), t168752, SITE(110421)); t168752; }); });
if (truthy(get(get(i_73546, NM(1653), SITE(110422)), NM(310), SITE(110423)))) {
(void)({ const Value t168754 = get(get(i_73546, NM(1653), SITE(110424)), NM(310), SITE(110425)); set(i_73546, NM(2473), t168754, SITE(110426)); t168754; });
}
(void)({ Value t168756 = get(i_73546, NM(1653), SITE(110428)); ({ const Value t168755 = get(i_73546, NM(2473), SITE(110427)); set(t168756, NM(310), t168755, SITE(110429)); t168755; }); });
(void)({ const Value t168757 = sc_73545; ({ const Value t168758[] = {i_73546, out7_73547}; invoke(t168757, NM(1345), SITE(110430), t168758, uint32_t(2)); }); });
return undefined;
}
// function 97208
Value w12209(const Call& c) { (void)c;   const Value o_73720 = c.fn->held_()[0]; const Value x_73726 = c.fn->held_()[1];  Value f3_73728 = c[0]; 
return add(add(({ const Value t168954[] = {f3_73728}; call(o_73720, undefined, t168954, uint32_t(1)); }), x_73726), Value(0.06));
}
// v 97596
double f12264(Value h4_74046, Value d_74024, Value NH2_74015) { 
return (num(({ Value t169485 = get(d_74024, NM(33), SITE(111084)); add(t169485, Value(({ double t169484 = (num(element(get(d_74024, NM(204), SITE(111085)), 3.0)) - num(h4_74046)); (t169484 * num(get(d_74024, NM(524), SITE(111086)))); }))); })) / num(NH2_74015));
}
// lum 97719
Value w12291(const Call& c) { (void)c;     Value c2_74194 = c[0]; 
return Value((truthy(c2_74194) ? ({ double t169620 = ({ double t169619 = (num(element(c2_74194, 0.0)) * 0.3); (t169619 + (num(element(c2_74194, 1.0)) * 0.59)); }); (t169620 + (num(element(c2_74194, 2.0)) * 0.11)); }) : 128.0));
}
// ccw 98081
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value p_74226 = c[0]; 
return (less(({ const Value t169694[] = {p_74226}; call(G.area4_2979, undefined, t169694, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t169693 = ({ const Value t169692 = p_74226; invoke(t169692, NM(187), SITE(111251), nullptr, uint32_t(0)); }); invoke(t169693, NM(177), SITE(111252), nullptr, uint32_t(0)); }) : p_74226);
}
// half 98116
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value p_74232 = c[0]; Value a2_74233 = c[1]; Value b_74234 = c[2]; Value keep4_74235 = c[3]; 
Value out7_74236 = Value(array());
{ double i_74239 = 0.0; double j_74240 = (num(lengthOf(p_74232, SITE(111256))) - 1.0);
for (; ({ double t169708 = i_74239; less(Value(t169708), lengthOf(p_74232, SITE(111257)), 0); }); (void)(j_74240 = ({ const double t169706 = i_74239; i_74239 = (t169706 + 1.0); t169706; }))) {
{
double e_74241 = f12304(element(p_74232, j_74240), b_74234, a2_74233, keep4_74235); double f3_74242 = f12304(element(p_74232, i_74239), b_74234, a2_74233, keep4_74235);
if (!((e_74241 >= 0.0) == (f3_74242 >= 0.0))) {
{
double t_74243 = (e_74241 / (e_74241 - f3_74242));
(void)({ const Value t169709 = out7_74236; ({ const Value t169710[] = {listed({({ const Value t169711[] = {element(element(p_74232, j_74240), 0.0), element(element(p_74232, i_74239), 0.0), Value(t_74243)}; call(G.mix_26, undefined, t169711, uint32_t(3)); }), ({ const Value t169712[] = {element(element(p_74232, j_74240), 1.0), element(element(p_74232, i_74239), 1.0), Value(t_74243)}; call(G.mix_26, undefined, t169712, uint32_t(3)); })})}; invoke(t169709, NM(5), SITE(111258), t169710, uint32_t(1)); }); });
}
}
if ((f3_74242 >= 0.0)) {
(void)({ const Value t169713 = out7_74236; ({ const Value t169714[] = {element(p_74232, i_74239)}; invoke(t169713, NM(5), SITE(111259), t169714, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out7_74236, SITE(111260)), Value(2.0), 1) && less(({ const Value t169715[] = {({ const Value t169716[] = {out7_74236}; call(G.area4_2979, undefined, t169716, uint32_t(1)); })}; call(G.abs10_2978, undefined, t169715, uint32_t(1)); }), Value(0.001), 1)) ? out7_74236 : null);
}
// without2 98128
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value l_74244 = c[0]; Value q2_74245 = c[1]; 
Value left_74246 = Value(array()); Value gone2_74247 = Value(array());
for (Walk t169724(l_74244); t169724.next();) { Value p_74248 = t169724.now();
{
{ double i_74249 = 0.0;
for (; truthy(({ const bool t169727 = ({ double t169726 = i_74249; less(Value(t169726), lengthOf(q2_74245, SITE(111261)), 0); }); !t169727 ? Value(t169727) : p_74248; })); (i_74249 = (i_74249 + 1.0))) {
{
Value a2_74250 = element(q2_74245, i_74249); Value b_74251 = element(q2_74245, ({ double t169728 = (i_74249 + 1.0); Jmod(t169728, num(lengthOf(q2_74245, SITE(111262)))); })); Value o_74252 = ({ const Value t169729[] = {p_74248, a2_74250, b_74251, Value((-1.0))}; call(G.half_2995, undefined, t169729, uint32_t(4)); });
if (truthy(o_74252)) {
(void)({ const Value t169730 = left_74246; ({ const Value t169731[] = {o_74252}; invoke(t169730, NM(5), SITE(111263), t169731, uint32_t(1)); }); });
}
(void)(p_74248 = ({ const Value t169732[] = {p_74248, a2_74250, b_74251, Value(1.0)}; call(G.half_2995, undefined, t169732, uint32_t(4)); }));
}
} }
if (truthy(p_74248)) {
(void)({ const Value t169733 = gone2_74247; ({ const Value t169734[] = {p_74248}; invoke(t169733, NM(5), SITE(111264), t169734, uint32_t(1)); }); });
}
}
}
return listed({left_74246, gone2_74247});
}
// dark3 98198
Value w12315(const Call& c) { (void)c;     Value c2_74282 = c[0]; Value k_74283 = c[1]; 
return ({ const Value t169808 = c2_74282; ({ const Value t169809[] = {Value(function(w12316, "", 1, {k_74283}, 2))}; invoke(t169808, NM(41), SITE(111331), t169809, uint32_t(1)); }); });
}
// blow 99337
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_74367 = c[0]; Value kind3_74368 = c[1]; 
double v_74369 = (num(kmh_74367) / 3.6); Value hard_74370 = ({ const Value t169939[] = {Value((num(kmh_74367) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp10_3048, undefined, t169939, uint32_t(3)); }); Value fold2_74371 = ({ const Value t169940[] = {Value((((num(kmh_74367) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t169941 = element(G.MOST11_3064, kind3_74368); !t169941.none() ? t169941 : Value(1.0); })}; call(G.clamp10_3048, undefined, t169940, uint32_t(3)); }); double mean_74372 = ({ double t169943 = G.G9_3047; (t169943 * num(({ const Value t169942[] = {Value((16.0 + ((num(kmh_74367) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp10_3048, undefined, t169942, uint32_t(3)); }))); }); double all6_74373 = Jmax(num(add(fold2_74371, Value(0.06))), ((v_74369 * v_74369) / (2.0 * mean_74372))); double give_74374 = (all6_74373 - num(fold2_74371)); Value e_74375 = ({ const Value t169944[] = {Value((0.33 - (num(fold2_74371) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp10_3048, undefined, t169944, uint32_t(3)); });
return made(SHAPE(1821), {Value(0.0), Value(v_74369), kmh_74367, hard_74370, fold2_74371, Value(give_74374), Value(all6_74373), Value(((M_PI * all6_74373) / (2.0 * v_74369))), Value(Jmin(1.6, ({ double t169945 = Jpow((v_74369 * num(e_74375)), 2.0); (t169945 / ((2.0 * 0.55) * G.G9_3047)); }))), e_74375, Value(0.0), Value(0.0), Value(0.0), Value((give_74374 * ((give_74374 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_74367, Value(25.0), 0) ? 0.0 : (less(kmh_74367, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_74370))))});
}
// drop 100086
Value w12392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t170422(listed({get(self, NM(173), SITE(111703)), get(self, NM(263), SITE(111704)), get(self, NM(583), SITE(111705))})); t170422.next();) { Value m3_74526 = t170422.now();
{
for (Walk t170423(({ const Value t170424 = m3_74526; invoke(t170424, NM(1114), SITE(111706), nullptr, uint32_t(0)); })); t170423.next();) { Value q2_74527 = t170423.now();
(void)({ const Value t170425 = self; ({ const Value t170426[] = {q2_74527}; invoke(t170425, NM(445), SITE(111707), t170426, uint32_t(1)); }); });
}
(void)({ const Value t170427 = m3_74526; invoke(t170427, NM(149), SITE(111708), nullptr, uint32_t(0)); });
}
}
for (Walk t170428(({ const Value t170429 = get(self, NM(429), SITE(111709)); invoke(t170429, NM(1114), SITE(111710), nullptr, uint32_t(0)); })); t170428.next();) { Value q2_74528 = t170428.now();
{
(void)({ Value t170431; t170431 = ({ const Value t170432 = get(q2_74528, NM(1653), SITE(111711)); if (t170432.none()) goto L170430; invoke(t170432, NM(445), SITE(111712), nullptr, uint32_t(0)); }); L170430: t170431; });
(void)({ const Value t170433 = get(self, NM(278), SITE(111713)); ({ const Value t170434[] = {get(q2_74528, NM(417), SITE(111714))}; invoke(t170433, NM(445), SITE(111715), t170434, uint32_t(1)); }); });
(void)({ const Value t170435 = get(self, NM(278), SITE(111716)); ({ const Value t170436[] = {get(q2_74528, NM(191), SITE(111717))}; invoke(t170435, NM(445), SITE(111718), t170436, uint32_t(1)); }); });
}
}
(void)({ const Value t170437 = get(self, NM(429), SITE(111719)); invoke(t170437, NM(149), SITE(111720), nullptr, uint32_t(0)); });
return undefined;
}
// piece 100248
Value w12418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74662 = c[0]; Value len_74663 = c[1]; Value step3_74664 = c[2]; Value D9_74665 = c[3]; Value fine_74666 = c[4]; 
Value w_74667 = get(self, NM(32), SITE(111902)); Value T4_74668 = get(self, NM(93), SITE(111903)); double S03_74669 = (num(k_74662) * num(len_74663)); Value o0_74670 = ({ const Value t170655 = T4_74668; ({ const Value t170656[] = {Value(S03_74669), Value(object())}; invoke(t170655, NM(6), SITE(111904), t170656, uint32_t(2)); }); }); Value ox_74671 = get(o0_74670, NM(0), SITE(111905)); Value oy_74672 = get(o0_74670, NM(33), SITE(111906)); Value oz_74673 = get(o0_74670, NM(74), SITE(111907)); Value L2_74674 = ({ const Value t170657[] = {Value((truthy(fine_74666) ? 4000.0 : 2400.0))}; construct(G.Heap_3123, t170657, uint32_t(1)); }); Value out7_74675 = made(SHAPE(1823), {Value(S03_74669), len_74663, ox_74671, oy_74672, oz_74673, Value(array()), Value(array()), Value(array())}); double N8_74676 = Jround((num(len_74663) / num(step3_74664))); Value P14_74677 = Value(array());
Value M6_74678 = ({ Value t170659; t170659 = ({ const Value t170660 = get(self, NM(291), SITE(111908)); if (t170660.none()) goto L170658; ({ const Value t170661[] = {Value(S03_74669), add(Value(S03_74669), len_74663)}; invoke(t170660, NM(173), SITE(111909), t170661, uint32_t(2)); }); }); L170658: t170659; }); Value list4_74679 = ({ const Value t170662 = w_74667; ({ const Value t170663[] = {Value((S03_74669 - 700.0)), add(add(Value(S03_74669), len_74663), Value(700.0))}; invoke(t170662, NM(83), SITE(111910), t170663, uint32_t(2)); }); }); Value near11_74680 = ({ const Value t170664 = list4_74679; set(out7_74675, NM(83), t170664, SITE(111911)); t170664; }); Value tun_74681 = ({ const Value t170665 = list4_74679; ({ const Value t170666[] = {Value(function(w12419, "", 1, {}, 2))}; invoke(t170665, NM(4), SITE(111912), t170666, uint32_t(1)); }); }); Value bri_74682 = ({ const Value t170667 = list4_74679; ({ const Value t170668[] = {Value(function(w12420, "", 1, {}, 2))}; invoke(t170667, NM(4), SITE(111913), t170668, uint32_t(1)); }); }); Value town2_74683 = ({ const Value t170669 = list4_74679; ({ const Value t170670[] = {Value(function(w12421, "", 1, {}, 2))}; invoke(t170669, NM(4), SITE(111914), t170670, uint32_t(1)); }); }); Value stops2_74684 = ({ const Value t170671 = list4_74679; ({ const Value t170672[] = {Value(function(w12422, "", 1, {}, 2))}; invoke(t170671, NM(4), SITE(111915), t170672, uint32_t(1)); }); });

{ double i_74708 = 0.0;
for (; (i_74708 <= N8_74676); (i_74708 = (i_74708 + 1.0))) {
{
double s2_74709 = (S03_74669 + (i_74708 * num(step3_74664))); Value p_74710 = ({ const Value t170674 = T4_74668; ({ const Value t170675[] = {Value(s2_74709), Value(object())}; invoke(t170674, NM(6), SITE(111916), t170675, uint32_t(2)); }); }); Value q2_74711 = ({ const Value t170676 = w_74667; ({ const Value t170677[] = {Value(s2_74709)}; invoke(t170676, NM(87), SITE(111917), t170677, uint32_t(1)); }); });
(void)({ const Value t170678 = P14_74677; ({ const Value t170679[] = {({ Obj* t170680 = object(13); t170680->put(NM(81), Value(s2_74709)); copyInto(t170680, ({ const Value t170681 = T4_74668; ({ const Value t170682[] = {Value(s2_74709), Value(object())}; invoke(t170681, NM(949), SITE(111918), t170682, uint32_t(2)); }); })); t170680->put(NM(0), Value((num(get(p_74710, NM(0), SITE(111919))) - num(ox_74671)))); t170680->put(NM(33), Value((num(get(p_74710, NM(33), SITE(111920))) - num(oy_74672)))); t170680->put(NM(74), Value((num(get(p_74710, NM(74), SITE(111921))) - num(oz_74673)))); t170680->put(NM(99), Value(std::cos(num(get(p_74710, NM(100), SITE(111922)))))); t170680->put(NM(86), Value(std::sin(num(get(p_74710, NM(100), SITE(111923)))))); t170680->put(NM(176), get(p_74710, NM(33), SITE(111924))); t170680->put(NM(524), q2_74711); t170680->put(NM(1628), Value((num(({ const Value t170683[] = {q2_74711}; call(G.farOf_43, undefined, t170683, uint32_t(1)); })) - 30.0))); t170680->put(NM(1655), ({ double t170688 = (30.0 - num(({ const Value t170684[] = {q2_74711}; call(G.nearOf_42, undefined, t170684, uint32_t(1)); }))); add(Value(t170688), (truthy(f12427(s2_74709, stops2_74684)) ? ({ const Value t170685 = self; ({ const Value t170686[] = {f12427(s2_74709, stops2_74684), Value(s2_74709), Value((30.0 - num(({ const Value t170687[] = {q2_74711}; call(G.nearOf_42, undefined, t170687, uint32_t(1)); }))))}; invoke(t170685, NM(1387), SITE(111925), t170686, uint32_t(3)); }); }) : Value(0.0))); })); t170680->put(NM(1630), Value((30.0 - num(({ const Value t170689[] = {q2_74711}; call(G.nearOf_42, undefined, t170689, uint32_t(1)); }))))); t170680->put(NM(2656), f12423(s2_74709, tun_74681)); Value{t170680}; })}; invoke(t170678, NM(5), SITE(111926), t170679, uint32_t(1)); }); });
}
} }
Value at11_74688 = Value(function(w12429, "at11", 3, {oy_74672}, 2));
Value lines2_74689 = ({ const Value t170694 = ({ Value t170691; t170691 = ({ const Value t170692 = get(self, NM(1037), SITE(111927)); if (t170692.none()) goto L170690; ({ const Value t170693[] = {Value(S03_74669), add(Value(S03_74669), len_74663)}; invoke(t170692, NM(173), SITE(111928), t170693, uint32_t(2)); }); }); L170690: t170691; }); truthy(t170694) ? t170694 : Value(array()); }); Value seen2_74690 = (truthy(M6_74678) ? Value(array()) : ({ const Value t170699 = ({ const Value t170697 = ({ const Value t170695 = list4_74679; ({ const Value t170696[] = {Value(function(w12430, "", 1, {}, 2))}; invoke(t170695, NM(4), SITE(111929), t170696, uint32_t(1)); }); }); ({ const Value t170698[] = {Value(function(w12431, "", 1, {self}, 2))}; invoke(t170697, NM(41), SITE(111930), t170698, uint32_t(1)); }); }); ({ const Value t170700[] = {Value(function(w12432, "", 1, {}, 2))}; invoke(t170699, NM(4), SITE(111931), t170700, uint32_t(1)); }); }));
for (Walk t170701(listed({Value((-1.0)), Value(1.0)})); t170701.next();) { Value side7_74722 = t170701.now();
{
Value col_74723 = ({ const Value t170702 = P14_74677; ({ const Value t170703[] = {Value(function(w12434, "", 1, {D9_74665, side7_74722, M6_74678, w_74667, lines2_74689, at11_74688, seen2_74690, oy_74672, self}, 2))}; invoke(t170702, NM(41), SITE(111932), t170703, uint32_t(1)); }); });
(void)({ const Value t170704 = P14_74677; ({ const Value t170705[] = {Value(function(w12435, "", 2, {col_74723, side7_74722, at11_74688, oy_74672, self}, 2))}; invoke(t170704, NM(12), SITE(111933), t170705, uint32_t(1)); }); });
{ Box* i_74746 = box(Value(0.0));
for (bool t170706 = false;; t170706 = true) { if (t170706) { i_74746 = box(i_74746->v); (i_74746->v = Value((num(i_74746->v) + 1.0)));
 } if (!less(i_74746->v, Value(N8_74676), 0)) break;
{ double j_74747 = 0.0;
for (; ({ double t170708 = j_74747; less(Value(t170708), add(lengthOf(D9_74665, SITE(111934)), Value(2.0)), 0); }); (j_74747 = (j_74747 + 1.0))) {
{
Value a2_74748 = ({ Value t170709 = element(col_74723, i_74746->v); element(t170709, j_74747); }); Value b_74749 = ({ Value t170710 = element(col_74723, add(i_74746->v, Value(1.0))); element(t170710, j_74747); });
Value c2_74750 = ({ Value t170711 = element(col_74723, add(i_74746->v, Value(1.0))); element(t170711, (j_74747 + 1.0)); }); Value d_74751 = ({ Value t170712 = element(col_74723, i_74746->v); element(t170712, (j_74747 + 1.0)); });
if (({ double t170716 = ({ Value t170713 = get(a2_74748, NM(155), SITE(111935)); Value t170714 = get(b_74749, NM(155), SITE(111936)); Value t170715 = get(c2_74750, NM(155), SITE(111937)); Jmax(Jmax(Jmax(num(t170713), num(t170714)), num(t170715)), num(get(d_74751, NM(155), SITE(111938)))); }); (t170716 < (num(get(element(P14_74677, i_74746->v), NM(176), SITE(111939))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t170719 = ({ const Value t170717 = get(element(P14_74677, i_74746->v), NM(2656), SITE(111940)); !truthy(t170717) ? t170717 : Value(!truthy(get(element(P14_74677, add(i_74746->v, Value(1.0))), NM(2656), SITE(111941)))); }); truthy(t170719) ? t170719 : ({ const bool t170718 = !truthy(get(element(P14_74677, i_74746->v), NM(2656), SITE(111942))); !t170718 ? Value(t170718) : get(element(P14_74677, add(i_74746->v, Value(1.0))), NM(2656), SITE(111943)); }); }))) {
{
if (truthy(M6_74678)) {
{
double w0_74761 = (less(side7_74722, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_74750, NM(755), SITE(111944)), Value(w0_74761), 2)) {
continue;
}
if (less(get(a2_74748, NM(755), SITE(111945)), Value(w0_74761), 0)) {
{
double u_74762 = ({ double t170721 = (w0_74761 - num(get(a2_74748, NM(755), SITE(111946)))); (t170721 / ({ Value t170720 = get(c2_74750, NM(755), SITE(111947)); (num(t170720) - num(get(a2_74748, NM(755), SITE(111948)))); })); });
(void)(a2_74748 = ({ Value t170722 = a2_74748; f12436(t170722, d_74751, element(P14_74677, i_74746->v), u_74762, w0_74761, at11_74688, side7_74722, oy_74672); }));
(void)(b_74749 = ({ Value t170723 = b_74749; f12436(t170723, c2_74750, element(P14_74677, add(i_74746->v, Value(1.0))), u_74762, w0_74761, at11_74688, side7_74722, oy_74672); }));
Value low9_74764 = (truthy(get(element(P14_74677, i_74746->v), NM(2656), SITE(111949))) ? b_74749 : a2_74748); Value up6_74765 = (truthy(get(element(P14_74677, i_74746->v), NM(2656), SITE(111950))) ? a2_74748 : b_74749); Value lp_74766 = (truthy(get(element(P14_74677, i_74746->v), NM(2656), SITE(111951))) ? element(P14_74677, add(i_74746->v, Value(1.0))) : element(P14_74677, i_74746->v)); double o_74767 = (num(side7_74722) * num(add((less(side7_74722, Value(0.0), 0) ? get(lp_74766, NM(1628), SITE(111952)) : get(lp_74766, NM(1655), SITE(111953))), Value(w0_74761)))); Value C22_74770 = listed({Value(126.0), Value(122.0), Value(114.0)});
(void)({ const Value t170724 = L2_74674; ({ const Value t170725[] = {f12438(low9_74764, up6_74765, P14_74677, i_74746, lp_74766, at11_74688, o_74767, oy_74672), f12438(up6_74765, up6_74765, P14_74677, i_74746, lp_74766, at11_74688, o_74767, oy_74672), f12437(up6_74765), f12437(low9_74764), C22_74770, Value(3.0)}; invoke(t170724, NM(1588), SITE(111954), t170725, uint32_t(6)); }); });
}
}
}
} else {
if ((j_74747 < 1.0)) {
{
continue;
}
}
}
}
}
double zm_74752 = (num(({ Value t170726 = get(a2_74748, NM(74), SITE(111955)); add(t170726, get(d_74751, NM(74), SITE(111956))); })) / 2.0); Value sm_74753 = ({ Value t170727 = get(element(P14_74677, i_74746->v), NM(81), SITE(111957)); add(t170727, Value((num(step3_74664) / 2.0))); }); Value C3_74754 = ({ const Value t170728 = self; ({ const Value t170729[] = {sm_74753, Value(zm_74752), get(a2_74748, NM(155), SITE(111958)), side7_74722}; invoke(t170728, NM(1631), SITE(111959), t170729, uint32_t(4)); }); }); Value isTown2_74755 = ({ const Value t170732 = fine_74666; !truthy(t170732) ? t170732 : ({ const Value t170730 = town2_74683; ({ const Value t170731[] = {Value(function(w12439, "", 1, {sm_74753}, 2))}; invoke(t170730, NM(326), SITE(111960), t170731, uint32_t(1)); }); }); });
Value q2_74756 = get(C3_74754, NM(99), SITE(111961)); double kind3_74757 = 0.0;
double wetN_74758 = ({ double t170735 = ({ double t170734 = ({ bool t170733 = !equal(get(a2_74748, NM(463), SITE(111962)), null); (double(t170733) + double(!equal(get(b_74749, NM(463), SITE(111963)), null))); }); (t170734 + double(!equal(get(c2_74750, NM(463), SITE(111964)), null))); }); (t170735 + double(!equal(get(d_74751, NM(463), SITE(111965)), null))); });
if ((wetN_74758 > 2.0)) {
{
(void)(q2_74756 = ({ const Value t170736 = self; ({ const Value t170737[] = {sm_74753}; invoke(t170736, NM(2943), SITE(111966), t170737, uint32_t(1)); }); }));
(void)(kind3_74757 = 1.0);
}
} else {
{
double slope2_74779 = ({ double t170740 = std::fabs(({ Value t170738 = get(d_74751, NM(155), SITE(111967)); (num(t170738) - num(get(a2_74748, NM(155), SITE(111968)))); })); (t170740 / Jmax(0.5, ({ Value t170739 = get(d_74751, NM(755), SITE(111969)); (num(t170739) - num(get(a2_74748, NM(755), SITE(111970)))); }))); }); double run9_74780 = (std::fabs(({ Value t170741 = get(b_74749, NM(155), SITE(111971)); (num(t170741) - num(get(a2_74748, NM(155), SITE(111972)))); })) / num(step3_74664)); double wo2_74781 = (num(({ Value t170744 = ({ Value t170743 = ({ Value t170742 = get(a2_74748, NM(1030), SITE(111973)); add(t170742, get(b_74749, NM(1030), SITE(111974))); }); add(t170743, get(c2_74750, NM(1030), SITE(111975))); }); add(t170744, get(d_74751, NM(1030), SITE(111976))); })) / 4.0); double r_74782 = ({ double t170753 = (num(({ const Value t170745[] = {Value(((Jmax(slope2_74779, run9_74780) - 0.55) / 0.7))}; call(G.clamp_25, undefined, t170745, uint32_t(1)); })) * (1.0 - (0.85 * wo2_74781))); (t170753 * num((truthy(({ const Value t170752 = get(get(C3_74754, NM(65), SITE(111978)), NM(1496), SITE(111979)); truthy(t170752) ? t170752 : M6_74678; })) ? Value(1.0) : ({ const Value t170746[] = {Value(0.22), Value(1.0), ({ const Value t170747[] = {({ Value t170751 = ({ const Value t170748[] = {get(w_74667, NM(72), SITE(111977)), Value(58.0), Value(({ double t170749 = (num(sm_74753) / 34.0); (t170749 + (j_74747 * 7.3)); })), Value((j_74747 * 0.9))}; call(G.noise_30, undefined, t170748, uint32_t(4)); }); add(t170751, Value((0.22 * num(({ const Value t170750[] = {Value((slope2_74779 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t170750, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_28, undefined, t170747, uint32_t(3)); })}; call(G.mix_26, undefined, t170746, uint32_t(3)); })))); });
(void)(q2_74756 = ({ const Value t170754[] = {q2_74756, ({ const Value t170755 = get(C3_74754, NM(308), SITE(111980)); truthy(t170755) ? t170755 : G.ROCK2_3118; }), Value(r_74782)}; call(G.mixc6_3112, undefined, t170754, uint32_t(3)); }));
if (truthy(({ const Value t170758 = ({ const Value t170756 = get(w_74667, NM(63), SITE(111981)); !truthy(t170756) ? t170756 : Value(less(get(a2_74748, NM(755), SITE(111982)), Value(17.0), 0)); }); !truthy(t170758) ? t170758 : ({ const Value t170757[] = {w_74667, sm_74753}; call(G.near9_3086, undefined, t170757, uint32_t(2)); }); }))) {
(void)(q2_74756 = ({ const Value t170759 = self; ({ const Value t170760[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(0.8)}; invoke(t170759, NM(245), SITE(111983), t170760, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t170761 = isTown2_74755; !truthy(t170761) ? t170761 : Value((zm_74752 < 62.0)); }))) {
{
(void)(q2_74756 = ({ const Value t170762 = self; ({ const Value t170763[] = {({ const Value t170764 = get(get(C3_74754, NM(65), SITE(111984)), NM(1387), SITE(111985)); !t170764.none() ? t170764 : get(get(w_74667, NM(62), SITE(111986)), NM(1387), SITE(111987)); })}; invoke(t170762, NM(907), SITE(111988), t170763, uint32_t(1)); }); }));
if (!truthy(({ const Value t170765 = global(NM(126), SITE(111989)); ({ const Value t170766[] = {q2_74756}; invoke(t170765, NM(1505), SITE(111990), t170766, uint32_t(1)); }); }))) {
(void)(q2_74756 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_74784 = (({ Value t170771 = ({ const Value t170767 = global(NM(39), SITE(111991)); ({ Arr* t170768 = array(1); spread(t170768, q2_74756); const Value t170768r = invoke(t170767, NM(252), SITE(111992), t170768->a, uint32_t(t170768->n)); keep(t170768); t170768r; }); }); (num(t170771) - num(({ const Value t170769 = global(NM(39), SITE(111993)); ({ Arr* t170770 = array(1); spread(t170770, q2_74756); const Value t170770r = invoke(t170769, NM(251), SITE(111994), t170770->a, uint32_t(t170770->n)); keep(t170770); t170770r; }); }))); }) < 34.0);
if ((pave2_74784 && less(get(a2_74748, NM(755), SITE(111995)), Value(9.0), 0))) {
{
(void)(kind3_74757 = 5.0);
(void)(q2_74756 = ((j_74747 == 0.0) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t170772 = q2_74756; ({ const Value t170773[] = {Value(function(w12440, "", 1, {}, 2))}; invoke(t170772, NM(41), SITE(111996), t170773, uint32_t(1)); }); })));
}
}
(void)(q2_74756 = ({ const Value t170774 = self; ({ const Value t170775[] = {q2_74756, Value(0.6)}; invoke(t170774, NM(245), SITE(111997), t170775, uint32_t(2)); }); }));
}
} else {
{
if ((j_74747 == 0.0)) {
(void)(q2_74756 = ({ const Value t170776[] = {q2_74756, ({ const Value t170777 = get(C3_74754, NM(308), SITE(111998)); truthy(t170777) ? t170777 : G.ROCK2_3118; }), Value(0.45)}; call(G.mixc6_3112, undefined, t170776, uint32_t(3)); }));
}
(void)(q2_74756 = ({ const Value t170778 = self; ({ const Value t170779[] = {q2_74756}; invoke(t170778, NM(245), SITE(111999), t170779, uint32_t(1)); }); }));
if ((wo2_74781 > 0.02)) {
{
double k2_74786 = (0.9 + (0.2 * num(({ const Value t170780[] = {get(w_74667, NM(72), SITE(112000)), Value(79.0), Value(double(i32(num(sm_74753)) | i32(0.0))), Value(double(i32(zm_74752) | i32(0.0)))}; call(G.hash_29, undefined, t170780, uint32_t(4)); }))));
(void)(q2_74756 = ({ const Value t170781[] = {q2_74756, ({ const Value t170782 = self; ({ const Value t170783[] = {({ const Value t170786 = ({ const Value t170784 = self; ({ const Value t170785[] = {sm_74753}; invoke(t170784, NM(1382), SITE(112001), t170785, uint32_t(1)); }); }); ({ const Value t170787[] = {Value(function(w12441, "", 1, {Value(k2_74786)}, 2))}; invoke(t170786, NM(41), SITE(112002), t170787, uint32_t(1)); }); }), Value(0.5)}; invoke(t170782, NM(245), SITE(112003), t170783, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_74781 * 1.3)))}; call(G.mixc6_3112, undefined, t170781, uint32_t(3)); }));
if ((wo2_74781 > 0.4)) {
(void)(kind3_74757 = 4.0);
}
}
}
}
}
}
Value sh2_74783 = ({ const Value t170788[] = {Value(({ double t170793 = (1.0 + (({ double t170791 = (num(side7_74722) * ({ Value t170789 = get(d_74751, NM(155), SITE(112004)); (num(t170789) - num(get(a2_74748, NM(155), SITE(112005)))); })); (t170791 / Jmax(1.0, ({ Value t170790 = get(d_74751, NM(755), SITE(112006)); (num(t170790) - num(get(a2_74748, NM(755), SITE(112007)))); }))); }) * 0.35)); (t170793 + ((({ Value t170792 = get(a2_74748, NM(155), SITE(112008)); (num(t170792) - num(get(b_74749, NM(155), SITE(112009)))); }) / num(step3_74664)) * 0.5)); })), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t170788, uint32_t(3)); });
(void)(q2_74756 = listed({Value((num(element(q2_74756, 0.0)) * num(sh2_74783))), Value((num(element(q2_74756, 1.0)) * num(sh2_74783))), Value((num(element(q2_74756, 2.0)) * num(sh2_74783)))}));
if (truthy(({ const Value t170795 = ({ const Value t170794 = get(get(C3_74754, NM(65), SITE(112010)), NM(1496), SITE(112011)); !truthy(t170794) ? t170794 : Value((r_74782 > 0.3)); }); !truthy(t170795) ? t170795 : Value(less(get(a2_74748, NM(755), SITE(112012)), Value(20.0), 1)); }))) {
(void)(kind3_74757 = 6.0);
}
}
}
double s0_74759 = Jmod(S03_74669, 4000.0); Value W6_74760 = ((kind3_74757 == 6.0) ? Value(function(w12442, "", 1, {Value(s0_74759), Value(S03_74669)}, 2)) : Value(function(w12443, "", 1, {Value(s0_74759), Value(S03_74669), side7_74722}, 2)));
if (less(side7_74722, Value(0.0), 0)) {
(void)({ const Value t170796 = L2_74674; ({ const Value t170797[] = {get(d_74751, NM(571), SITE(112013)), get(a2_74748, NM(571), SITE(112014)), get(b_74749, NM(571), SITE(112015)), get(c2_74750, NM(571), SITE(112016)), q2_74756, Value(kind3_74757), ({ const Value t170798[] = {d_74751}; call(W6_74760, undefined, t170798, uint32_t(1)); }), ({ const Value t170799[] = {a2_74748}; call(W6_74760, undefined, t170799, uint32_t(1)); }), ({ const Value t170800[] = {b_74749}; call(W6_74760, undefined, t170800, uint32_t(1)); }), ({ const Value t170801[] = {c2_74750}; call(W6_74760, undefined, t170801, uint32_t(1)); })}; invoke(t170796, NM(1588), SITE(112017), t170797, uint32_t(10)); }); });
} else {
(void)({ const Value t170802 = L2_74674; ({ const Value t170803[] = {get(a2_74748, NM(571), SITE(112018)), get(d_74751, NM(571), SITE(112019)), get(c2_74750, NM(571), SITE(112020)), get(b_74749, NM(571), SITE(112021)), q2_74756, Value(kind3_74757), ({ const Value t170804[] = {a2_74748}; call(W6_74760, undefined, t170804, uint32_t(1)); }), ({ const Value t170805[] = {d_74751}; call(W6_74760, undefined, t170805, uint32_t(1)); }), ({ const Value t170806[] = {c2_74750}; call(W6_74760, undefined, t170806, uint32_t(1)); }), ({ const Value t170807[] = {b_74749}; call(W6_74760, undefined, t170807, uint32_t(1)); })}; invoke(t170802, NM(1588), SITE(112022), t170803, uint32_t(10)); }); });
}
}
} }
} }
}
}
if (truthy(({ Value t170809; t170809 = ({ const Value t170810 = M6_74678; if (t170810.none()) goto L170808; get(t170810, NM(93), SITE(112023)); }); L170808: t170809; }))) {
{ double i_74790 = 0.0;
for (; (i_74790 < N8_74676); (i_74790 = (i_74790 + 1.0))) {
{
Value a2_74791 = element(P14_74677, i_74790); Value b_74792 = element(P14_74677, (i_74790 + 1.0));
if (truthy(({ const Value t170812 = get(a2_74791, NM(2656), SITE(112024)); !truthy(t170812) ? t170812 : get(b_74792, NM(2656), SITE(112025)); }))) {
{
Value C3_74793 = ({ const Value t170813 = self; ({ const Value t170814[] = {({ Value t170815 = get(a2_74791, NM(81), SITE(112026)); add(t170815, Value((num(step3_74664) / 2.0))); }), Value(55.0), get(a2_74791, NM(734), SITE(112027)), Value((-1.0))}; invoke(t170813, NM(1631), SITE(112028), t170814, uint32_t(4)); }); }); double up6_74794 = (std::fabs(({ Value t170816 = get(b_74792, NM(734), SITE(112029)); (num(t170816) - num(get(a2_74791, NM(734), SITE(112030)))); })) / num(step3_74664)); Value sh2_74795 = ({ const Value t170817[] = {Value((1.0 + ((({ Value t170818 = get(a2_74791, NM(734), SITE(112031)); (num(t170818) - num(get(b_74792, NM(734), SITE(112032)))); }) / num(step3_74664)) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t170817, uint32_t(3)); });
(void)({ const Value t170819 = L2_74674; ({ const Value t170820[] = {({ double t170821 = (-num(get(a2_74791, NM(1628), SITE(112033)))); f12429(a2_74791, Value(t170821), get(a2_74791, NM(734), SITE(112034)), oy_74672); }), ({ Value t170822 = get(a2_74791, NM(1655), SITE(112035)); f12429(a2_74791, t170822, get(a2_74791, NM(2944), SITE(112036)), oy_74672); }), ({ Value t170823 = get(b_74792, NM(1655), SITE(112037)); f12429(b_74792, t170823, get(b_74792, NM(2944), SITE(112038)), oy_74672); }), ({ double t170824 = (-num(get(b_74792, NM(1628), SITE(112039)))); f12429(b_74792, Value(t170824), get(b_74792, NM(734), SITE(112040)), oy_74672); }), ({ const Value t170828 = ({ const Value t170825[] = {get(C3_74793, NM(99), SITE(112041)), ({ const Value t170826 = get(C3_74793, NM(308), SITE(112042)); truthy(t170826) ? t170826 : G.ROCK2_3118; }), Value(Jmax(0.45, num(({ const Value t170827[] = {Value(((up6_74794 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t170827, uint32_t(1)); }))))}; call(G.mixc6_3112, undefined, t170825, uint32_t(3)); }); ({ const Value t170829[] = {Value(function(w12445, "", 1, {sh2_74795}, 2))}; invoke(t170828, NM(41), SITE(112043), t170829, uint32_t(1)); }); }), Value(0.0), f12444(a2_74791, a2_74791, b_74792, step3_74664), ({ const Value t170830 = f12444(a2_74791, a2_74791, b_74792, step3_74664); ({ const Value t170831[] = {Value(function(w12446, "", 2, {}, 2))}; invoke(t170830, NM(41), SITE(112044), t170831, uint32_t(1)); }); }), ({ const Value t170832 = f12444(b_74792, a2_74791, b_74792, step3_74664); ({ const Value t170833[] = {Value(function(w12447, "", 2, {}, 2))}; invoke(t170832, NM(41), SITE(112045), t170833, uint32_t(1)); }); }), f12444(b_74792, a2_74791, b_74792, step3_74664)}; invoke(t170819, NM(1588), SITE(112046), t170820, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M6_74678)) {
(void)({ const Value t170834 = get(self, NM(291), SITE(112047)); ({ const Value t170835[] = {self, L2_74674, out7_74675, M6_74678, len_74663, step3_74664, fine_74666}; invoke(t170834, NM(422), SITE(112048), t170835, uint32_t(7)); }); });
}
if (truthy(lengthOf(lines2_74689, SITE(112049)))) {
(void)({ const Value t170836 = get(self, NM(1037), SITE(112050)); ({ const Value t170837[] = {L2_74674, P14_74677, at11_74688, step3_74664, fine_74666, out7_74675}; invoke(t170836, NM(422), SITE(112051), t170837, uint32_t(6)); }); });
}
if ((!truthy(get(w_74667, NM(63), SITE(112052))) && equal(get(get(w_74667, NM(62), SITE(112053)), NM(1), SITE(112054)), TX(19)))) {
(void)f3516(self, L2_74674, out7_74675, step3_74664, fine_74666);
}
if (truthy(fine_74666)) {
{
(void)({ const Value t170838 = self; ({ const Value t170839[] = {L2_74674, P14_74677, at11_74688, out7_74675, made(SHAPE(1824), {tun_74681, bri_74682, town2_74683, stops2_74684, step3_74664, Value(N8_74676), M6_74678})}; invoke(t170838, NM(2945), SITE(112055), t170839, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t170841; t170841 = ({ const Value t170842 = M6_74678; if (t170842.none()) goto L170840; get(t170842, NM(93), SITE(112056)); }); L170840: t170841; }))) {
{
{ double i_74803 = 0.0;
for (; (i_74803 < N8_74676); (i_74803 = (i_74803 + 1.0))) {
if (truthy(get(w_74667, NM(63), SITE(112057)))) {
{
Value a2_74804 = element(P14_74677, i_74803); Value b_74805 = element(P14_74677, (i_74803 + 1.0)); double r_74806 = ({ Value t170845 = ({ Value t170844 = get(a2_74804, NM(81), SITE(112058)); add(t170844, Value((num(step3_74664) / 2.0))); }); (num(t170845) - num(get(get(w_74667, NM(63), SITE(112059)), NM(81), SITE(112060)))); });
if (((r_74806 < (-62.0)) || less(Value(r_74806), get(get(w_74667, NM(63), SITE(112061)), NM(82), SITE(112062)), 1))) {
(void)({ const Value t170846 = L2_74674; ({ const Value t170847[] = {({ double t170848 = (-num(get(a2_74804, NM(1628), SITE(112063)))); f12429(a2_74804, Value(t170848), Value((num(get(a2_74804, NM(176), SITE(112064))) - 0.02)), oy_74672); }), ({ Value t170849 = get(a2_74804, NM(1655), SITE(112065)); f12429(a2_74804, t170849, Value((num(get(a2_74804, NM(176), SITE(112066))) - 0.02)), oy_74672); }), ({ Value t170850 = get(b_74805, NM(1655), SITE(112067)); f12429(b_74805, t170850, Value((num(get(b_74805, NM(176), SITE(112068))) - 0.02)), oy_74672); }), ({ double t170851 = (-num(get(b_74805, NM(1628), SITE(112069)))); f12429(b_74805, Value(t170851), Value((num(get(b_74805, NM(176), SITE(112070))) - 0.02)), oy_74672); }), ({ const Value t170852 = self; ({ const Value t170853[] = {({ const Value t170854 = self; ({ const Value t170855[] = {get(({ Value t170858 = get(get(self, NM(62), SITE(112071)), NM(344), SITE(112072)); element(t170858, element(({ const Value t170856 = w_74667; ({ const Value t170857[] = {get(a2_74804, NM(81), SITE(112073))}; invoke(t170856, NM(373), SITE(112074), t170857, uint32_t(1)); }); }), 0.0)); }), NM(336), SITE(112075))}; invoke(t170854, NM(907), SITE(112076), t170855, uint32_t(1)); }); })}; invoke(t170852, NM(245), SITE(112077), t170853, uint32_t(1)); }); }), Value(0.0)}; invoke(t170846, NM(1588), SITE(112078), t170847, uint32_t(6)); }); });
}
}
} else {
if (truthy(get(element(P14_74677, i_74803), NM(2656), SITE(112079)))) {
(void)({ const Value t170859 = L2_74674; ({ const Value t170860[] = {({ Value t170861 = element(P14_74677, i_74803); double t170862 = (-num(get(element(P14_74677, i_74803), NM(1628), SITE(112080)))); f12429(t170861, Value(t170862), add(get(element(P14_74677, i_74803), NM(176), SITE(112081)), Value(9.5)), oy_74672); }), ({ Value t170863 = element(P14_74677, i_74803); Value t170864 = get(element(P14_74677, i_74803), NM(1655), SITE(112082)); f12429(t170863, t170864, add(get(element(P14_74677, i_74803), NM(176), SITE(112083)), Value(9.5)), oy_74672); }), ({ Value t170865 = element(P14_74677, (i_74803 + 1.0)); Value t170866 = get(element(P14_74677, (i_74803 + 1.0)), NM(1655), SITE(112084)); f12429(t170865, t170866, add(get(element(P14_74677, (i_74803 + 1.0)), NM(176), SITE(112085)), Value(9.5)), oy_74672); }), ({ Value t170867 = element(P14_74677, (i_74803 + 1.0)); double t170868 = (-num(get(element(P14_74677, (i_74803 + 1.0)), NM(1628), SITE(112086)))); f12429(t170867, Value(t170868), add(get(element(P14_74677, (i_74803 + 1.0)), NM(176), SITE(112087)), Value(9.5)), oy_74672); }), G.ROCK2_3118, Value(0.0)}; invoke(t170859, NM(1588), SITE(112088), t170860, uint32_t(6)); }); });
}
}
} }
}
}
}
if (truthy(get(out7_74675, NM(2936), SITE(112089)))) {
(void)({ const Value t170872 = ({ const Value t170869 = get(self, NM(278), SITE(112090)); ({ const Value t170870[] = {TX(1338), ({ const Value t170871[] = {get(out7_74675, NM(2936), SITE(112091))}; construct(global(NM(485), SITE(112092)), t170871, uint32_t(1)); })}; invoke(t170869, NM(1659), SITE(112093), t170870, uint32_t(2)); }); }); set(out7_74675, NM(2936), t170872, SITE(112094)); t170872; });
}
(void)({ const Value t170876 = ({ const Value t170873 = get(self, NM(278), SITE(112095)); ({ const Value t170874[] = {TX(2289), ({ const Value t170875 = L2_74674; invoke(t170875, NM(594), SITE(112096), nullptr, uint32_t(0)); })}; invoke(t170873, NM(1659), SITE(112097), t170874, uint32_t(2)); }); }); set(out7_74675, NM(62), t170876, SITE(112098)); t170876; });
Value off3_74692 = ({ const Value t170877 = near11_74680; ({ const Value t170878[] = {Value(function(w12448, "", 1, {}, 2))}; invoke(t170877, NM(4), SITE(112099), t170878, uint32_t(1)); }); });
Value V3_74694 = Value(array()); Value lights3_74695 = ({ const Value t170879 = near11_74680; ({ const Value t170880[] = {Value(function(w12451, "", 1, {}, 2))}; invoke(t170879, NM(4), SITE(112100), t170880, uint32_t(1)); }); }); Value X_74697 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_74814 = box(Value(0.0));
for (bool t170881 = false;; t170881 = true) { if (t170881) { i_74814 = box(i_74814->v); (i_74814->v = Value((num(i_74814->v) + 1.0)));
 } if (!less(i_74814->v, Value(N8_74676), 0)) break;
{ double j_74815 = 0.0;
for (; (j_74815 < 4.0); (j_74815 = (j_74815 + 1.0))) {
{
Value race_74816 = get(w_74667, NM(63), SITE(112101)); Value rm_74817 = ({ const Value t170885 = race_74816; !truthy(t170885) ? t170885 : Value(({ Value t170884 = ({ Value t170883 = get(element(P14_74677, i_74814->v), NM(81), SITE(112102)); add(t170883, Value((num(step3_74664) / 2.0))); }); (num(t170884) - num(get(race_74816, NM(81), SITE(112103)))); })); });
if (truthy(({ const Value t170886 = race_74816; !truthy(t170886) ? t170886 : Value((less(rm_74817, Value((-62.0)), 0) || less(rm_74817, get(race_74816, NM(82), SITE(112104)), 1))); }))) {
{
continue;
}
}
double lap2_74818 = (std::floor((num(get(element(P14_74677, i_74814->v), NM(81), SITE(112105))) / 11960.0)) * 11960.0); Value C3_74819 = (truthy(j_74815) ? get(self, NM(2946), SITE(112106)) : ({ const Value t170888 = ({ const Value t170887[] = {w_74667, get(element(P14_74677, i_74814->v), NM(81), SITE(112107)), get(element(P14_74677, add(i_74814->v, Value(1.0))), NM(81), SITE(112108))}; call(G.coat2_2917, undefined, t170887, uint32_t(3)); }); set(self, NM(2946), t170888, SITE(112109)); t170888; }));
Value a2_74821 = element(P14_74677, i_74814->v); Value b_74822 = element(P14_74677, add(i_74814->v, Value(1.0)));
(void)f12453(a2_74821, element(X_74697, j_74815), lights3_74695, V3_74694, at11_74688, race_74816, lap2_74818, off3_74692, w_74667, P14_74677, i_74814, step3_74664, M6_74678, C3_74819, oy_74672);
(void)f12453(a2_74821, element(X_74697, (j_74815 + 1.0)), lights3_74695, V3_74694, at11_74688, race_74816, lap2_74818, off3_74692, w_74667, P14_74677, i_74814, step3_74664, M6_74678, C3_74819, oy_74672);
(void)f12453(b_74822, element(X_74697, (j_74815 + 1.0)), lights3_74695, V3_74694, at11_74688, race_74816, lap2_74818, off3_74692, w_74667, P14_74677, i_74814, step3_74664, M6_74678, C3_74819, oy_74672);
(void)f12453(a2_74821, element(X_74697, j_74815), lights3_74695, V3_74694, at11_74688, race_74816, lap2_74818, off3_74692, w_74667, P14_74677, i_74814, step3_74664, M6_74678, C3_74819, oy_74672);
(void)f12453(b_74822, element(X_74697, (j_74815 + 1.0)), lights3_74695, V3_74694, at11_74688, race_74816, lap2_74818, off3_74692, w_74667, P14_74677, i_74814, step3_74664, M6_74678, C3_74819, oy_74672);
(void)f12453(b_74822, element(X_74697, j_74815), lights3_74695, V3_74694, at11_74688, race_74816, lap2_74818, off3_74692, w_74667, P14_74677, i_74814, step3_74664, M6_74678, C3_74819, oy_74672);
}
} }
} }
(void)({ const Value t170892 = (truthy(lengthOf(V3_74694, SITE(112113))) ? ({ const Value t170889 = get(self, NM(278), SITE(112110)); ({ const Value t170890[] = {TX(2610), ({ const Value t170891[] = {V3_74694}; construct(global(NM(485), SITE(112111)), t170891, uint32_t(1)); })}; invoke(t170889, NM(1659), SITE(112112), t170890, uint32_t(2)); }); }) : null); set(out7_74675, NM(385), t170892, SITE(112114)); t170892; });
if (truthy(fine_74666)) {
{
Value m3_74830 = f3531(w_74667, P14_74677, at11_74688, S03_74669, add(Value(S03_74669), len_74663));
if (truthy(m3_74830)) {
(void)({ const Value t170895 = ({ const Value t170893 = get(self, NM(278), SITE(112115)); ({ const Value t170894[] = {TX(8003), m3_74830}; invoke(t170893, NM(1659), SITE(112116), t170894, uint32_t(2)); }); }); set(out7_74675, NM(2257), t170895, SITE(112117)); t170895; });
}
}
}
if (truthy(fine_74666)) {
{
(void)({ const Value t170896 = self; ({ const Value t170897[] = {out7_74675, P14_74677, made(SHAPE(1825), {tun_74681, bri_74682, town2_74683, stops2_74684})}; invoke(t170896, NM(1326), SITE(112118), t170897, uint32_t(3)); }); });
}
}
return out7_74675;
}
// function 100384
Value w12450(const Call& c) { Globals& G = *now_; (void)c;   const Value p_74808 = c.fn->held_()[0];  Value i_74809 = c[0]; 
double d_74810 = std::fabs(({ Value t170987 = get(p_74808, NM(81), SITE(112235)); (num(t170987) - num(get(i_74809, NM(81), SITE(112236)))); }));
return Value((((d_74810 > 103.0) && less(Value(d_74810), add(get(G.STOP_527, NM(127), SITE(112237)), Value(20.0)), 0)) && ({ double t170990 = (({ Value t170989 = ({ const Value t170988[] = {Value(d_74810)}; call(G.slip_528, undefined, t170988, uint32_t(1)); }); (num(t170989) * num(get(G.YARD_816, NM(737), SITE(112238)))); }) - 1.75); less(Value(t170990), add(get(p_74808, NM(1630), SITE(112239)), Value(1.0)), 0); })));
}
// function 100425
Value w12461(const Call& c) { (void)c;     Value a2_74844 = c[0]; Value b_74845 = c[1]; 
return Value(({ Value t171051 = element(b_74845, 0.0); (num(t171051) - num(element(a2_74844, 0.0))); }));
}
// function 100541
Value w12481(const Call& c) { (void)c;   Box* X_74962 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74965 = c[0]; 
return Value((({ Value t171353 = X_74962->v; less(t171353, Value((num(get(q2_74965, NM(100), SITE(112520))) - 5.0)), 1); }) && ({ Value t171354 = X_74962->v; less(t171354, add(get(q2_74965, NM(169), SITE(112521)), Value(5.0)), 0); })));
}
// function 100896
Value w12546(const Call& c) { (void)c;   const Value i_75239 = c.fn->held_()[0];  Value t_75325 = c[0]; 
return Value((((equal(get(t_75325, NM(9), SITE(113417)), TX(97)) && !truthy(get(t_75325, NM(1115), SITE(113418)))) && ({ Value t172154 = get(i_75239, NM(76), SITE(113419)); less(t172154, add(get(t_75325, NM(81), SITE(113420)), Value(70.0)), 1); })) && ({ Value t172155 = get(i_75239, NM(76), SITE(113421)); less(t172155, Value((num(get(t_75325, NM(82), SITE(113422))) - 120.0)), 0); })));
}
// function 101180
Value w12586(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75668 = c[0]; 
return ({ const Value t172616 = self; ({ const Value t172617[] = {k_75668, Value(G.PIECE_3101), Value(10.0), G.NEARD_3110, Value(true)}; invoke(t172616, NM(2961), SITE(113875), t172617, uint32_t(5)); }); });
}
// round8 101756
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value g_75965 = c[0]; Value y_75966 = c[1]; 
double d_75967 = ({ double t173443 = (num(element(get(g_75965, NM(33), SITE(114676)), 0.0)) - num(y_75966)); Jmax(t173443, (num(y_75966) - num(element(get(g_75965, NM(33), SITE(114677)), 1.0)))); });
return ((d_75967 <= 0.0) ? Value(1.0) : ({ const Value t173444[] = {Value((d_75967 / 11.0))}; call(G.soft8_3149, undefined, t173444, uint32_t(1)); }));
}
// back 103235
Value w12710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_76154 = c[0]; 
(void)({ const Value t173899 = P14_76154; ({ const Value t173900[] = {TX(8048), Value(2.6), TX(1408), Value(1.0)}; invoke(t173899, NM(1709), SITE(114821), t173900, uint32_t(4)); }); });
(void)({ const Value t173901 = P14_76154; ({ const Value t173902[] = {({ const Value t173903[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t173903, uint32_t(7)); }), G.SKY3_3172, Value(0.28)}; invoke(t173901, NM(154), SITE(114822), t173902, uint32_t(3)); }); });
Value s2_76155 = ({ const Value t173904[] = {P14_76154, self}; call(G.drv_3174, undefined, t173904, uint32_t(2)); });
(void)({ const Value t173905[] = {P14_76154, ({ const Value t173906[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3162, undefined, t173906, uint32_t(4)); }), Value(function(w12711, "", 0, {P14_76154, s2_76155}, 2))}; call(G.inside7_3169, undefined, t173905, uint32_t(3)); });
for (Walk t173907(listed({Value(34.0)})); t173907.next();) { Value x_76156 = t173907.now();
{
(void)({ const Value t173908 = P14_76154; ({ const Value t173909[] = {glue({TX(2295), Value((num(x_76156) - 13.0)), TX(8049), Value((num(x_76156) - 13.0)), TX(8050), Value((num(x_76156) - 13.0)), TX(8051), Value((num(x_76156) - 6.0)), TX(8052), add(x_76156, Value(6.0)), TX(8053), add(x_76156, Value(13.0)), TX(8051), add(x_76156, Value(13.0)), TX(8054), add(x_76156, Value(13.0)), TX(8055)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t173908, NM(1709), SITE(114823), t173909, uint32_t(4)); }); });
(void)({ const Value t173910 = P14_76154; ({ const Value t173911[] = {({ const Value t173912[] = {Value((num(x_76156) - 9.0)), Value(88.0), add(x_76156, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3162, undefined, t173912, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t173910, NM(169), SITE(114824), t173911, uint32_t(3)); }); });
}
}
(void)({ const Value t173913 = P14_76154; ({ const Value t173914[] = {({ const Value t173915[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t173915, uint32_t(7)); }), TX(2304)}; invoke(t173913, NM(154), SITE(114825), t173914, uint32_t(2)); }); });
(void)({ const Value t173916 = P14_76154; ({ const Value t173917[] = {({ const Value t173918[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_3164, undefined, t173918, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t173916, NM(192), SITE(114826), t173917, uint32_t(4)); }); });
(void)({ const Value t173919[] = {P14_76154, TX(8056)}; call(G.line5_3185, undefined, t173919, uint32_t(2)); });
(void)({ const Value t173920 = P14_76154; ({ const Value t173921[] = {TX(8057), Value(0.5), TX(2299), Value(0.7)}; invoke(t173920, NM(156), SITE(114827), t173921, uint32_t(4)); }); });
(void)({ const Value t173922[] = {P14_76154, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8058), Value(false), Value(5.0)}; call(G.lam_5900, undefined, t173922, uint32_t(5)); });
(void)({ const Value t173923 = P14_76154; ({ const Value t173924[] = {TX(1405), ({ const Value t173925[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3162, undefined, t173925, uint32_t(5)); })}; invoke(t173923, NM(217), SITE(114828), t173924, uint32_t(2)); }); });
(void)({ const Value t173926 = P14_76154; ({ const Value t173927[] = {({ const Value t173928[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t173928, uint32_t(5)); }), TX(2304)}; invoke(t173926, NM(154), SITE(114829), t173927, uint32_t(2)); }); });
return undefined;
}
// back 103458
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76195 = c[0]; 
(void)({ const Value t174113 = P14_76195; ({ const Value t174114[] = {TX(8071), Value(0.5), TX(2299), Value(0.7)}; invoke(t174113, NM(156), SITE(114889), t174114, uint32_t(4)); }); });
(void)({ const Value t174115[] = {P14_76195, TX(8072)}; call(G.line5_3185, undefined, t174115, uint32_t(2)); });
(void)({ const Value t174116 = P14_76195; ({ const Value t174117[] = {({ const Value t174118[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_3164, undefined, t174118, uint32_t(5)); }), Value(0.7), TX(2318), Value(0.8)}; invoke(t174116, NM(156), SITE(114890), t174117, uint32_t(4)); }); });
(void)({ const Value t174119[] = {P14_76195, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8073), Value(false), Value(2.2)}; call(G.lam_5900, undefined, t174119, uint32_t(5)); });
(void)({ const Value t174120 = P14_76195; ({ const Value t174121[] = {TX(1405), ({ const Value t174122[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3162, undefined, t174122, uint32_t(5)); })}; invoke(t174120, NM(217), SITE(114891), t174121, uint32_t(2)); }); });
return undefined;
}
// keip 104688
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76420 = c[0]; Value y_76421 = c[1]; Value t175614 = c[2]; if (t175614.undef()) t175614 = Value(0.0); Value x_76422 = t175614; 
return ({ const Value t175615[] = {P14_76420, y_76421, TX(2315), x_76422, G.KEI_3181}; call(G.plate3_5904, undefined, t175615, uint32_t(5)); });
}
// first 107302
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76912 = c[0]; Value back4_76913 = c[1]; 
(void)({ const Value t178404[] = {P14_76912, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_3277, undefined, t178404, uint32_t(4)); });
(void)({ const Value t178405 = P14_76912; ({ const Value t178406[] = {TX(8326), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t178405, NM(169), SITE(116191), t178406, uint32_t(2)); }); });
(void)({ const Value t178407 = P14_76912; ({ const Value t178408[] = {TX(8327), Value(4.0), TX(2336), Value(1.0)}; invoke(t178407, NM(1709), SITE(116192), t178408, uint32_t(4)); }); });
(void)({ const Value t178409 = P14_76912; ({ const Value t178410[] = {TX(8328), Value(2.6), TX(2336), Value(1.0)}; invoke(t178409, NM(156), SITE(116193), t178410, uint32_t(4)); }); });
Value e_76914 = ({ const Value t178411[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3163, undefined, t178411, uint32_t(4)); });
(void)f13014(P14_76912, e_76914, back4_76913);
(void)({ const Value t178412 = P14_76912; ({ const Value t178413[] = {TX(8329), Value(1.6), TX(2336), Value(1.0)}; invoke(t178412, NM(156), SITE(116194), t178413, uint32_t(4)); }); });
(void)({ const Value t178414 = P14_76912; ({ const Value t178415[] = {({ const Value t178416[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3162, undefined, t178416, uint32_t(5)); }), TX(1551)}; invoke(t178414, NM(154), SITE(116195), t178415, uint32_t(2)); }); });
if (!truthy(back4_76913)) {
{
for (Walk t178417(listed({Value((-34.0)), Value(34.0)})); t178417.next();) { Value x_76918 = t178417.now();
(void)f4084(P14_76912, x_76918, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t178418 = P14_76912; ({ const Value t178419[] = {({ const Value t178420[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3162, undefined, t178420, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t178418, NM(169), SITE(116196), t178419, uint32_t(2)); }); });
(void)({ const Value t178421 = P14_76912; ({ const Value t178422[] = {({ const Value t178423[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3162, undefined, t178423, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t178421, NM(169), SITE(116197), t178422, uint32_t(2)); }); });
(void)({ const Value t178424 = P14_76912; ({ const Value t178425[] = {({ const Value t178426[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t178426, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t178424, NM(154), SITE(116198), t178425, uint32_t(2)); }); });
(void)({ const Value t178427 = P14_76912; ({ const Value t178428[] = {({ const Value t178429[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3162, undefined, t178429, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t178427, NM(154), SITE(116199), t178428, uint32_t(2)); }); });
}
}
return undefined;
}
// front 108019
Value w13076(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77076 = c[0]; 
Value B8_77077 = ({ const Value t179413[] = {G.S22_3299, TX(8479)}; call(G.hull4_3293, undefined, t179413, uint32_t(2)); });
(void)({ const Value t179414 = P14_77076; ({ const Value t179415[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t179414, NM(513), SITE(116512), t179415, uint32_t(3)); }); });
(void)({ const Value t179416 = P14_77076; ({ const Value t179417[] = {({ const Value t179418[] = {TX(8480)}; call(G.m_3292, undefined, t179418, uint32_t(1)); }), TX(1408)}; invoke(t179416, NM(154), SITE(116513), t179417, uint32_t(2)); }); });
(void)({ const Value t179419 = P14_77076; ({ const Value t179420[] = {B8_77077}; invoke(t179419, NM(154), SITE(116514), t179420, uint32_t(1)); }); });
(void)({ const Value t179421[] = {P14_77076, B8_77077, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3296, undefined, t179421, uint32_t(6)); });
(void)({ const Value t179422 = P14_77076; ({ const Value t179423[] = {({ const Value t179424[] = {TX(8481)}; call(G.m_3292, undefined, t179424, uint32_t(1)); }), TX(1408)}; invoke(t179422, NM(154), SITE(116515), t179423, uint32_t(2)); }); });
(void)({ const Value t179425 = P14_77076; ({ const Value t179426[] = {({ const Value t179427[] = {TX(8482)}; call(G.m_3292, undefined, t179427, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t179425, NM(192), SITE(116516), t179426, uint32_t(4)); }); });
(void)({ const Value t179428 = P14_77076; ({ const Value t179429[] = {({ const Value t179430[] = {TX(8483)}; call(G.m_3292, undefined, t179430, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t179428, NM(154), SITE(116517), t179429, uint32_t(3)); }); });
(void)({ const Value t179431 = P14_77076; ({ const Value t179432[] = {({ const Value t179433[] = {TX(8484)}; call(G.s_3291, undefined, t179433, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179431, NM(1709), SITE(116518), t179432, uint32_t(4)); }); });
Value K_77078 = ({ const Value t179434[] = {TX(8485)}; call(G.m_3292, undefined, t179434, uint32_t(1)); });
(void)({ const Value t179435 = P14_77076; ({ const Value t179436[] = {K_77078, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.22)}), listed({Value(0.35), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t179435, NM(192), SITE(116519), t179436, uint32_t(4)); }); });
(void)({ const Value t179437 = P14_77076; ({ const Value t179438[] = {({ const Value t179439[] = {TX(8486)}; call(G.s_3291, undefined, t179439, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t179437, NM(1710), SITE(116520), t179438, uint32_t(4)); }); });
(void)({ const Value t179440 = P14_77076; ({ const Value t179441[] = {({ const Value t179442[] = {TX(8487)}; call(G.s_3291, undefined, t179442, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179440, NM(1709), SITE(116521), t179441, uint32_t(4)); }); });
(void)({ const Value t179443 = P14_77076; ({ const Value t179444[] = {({ const Value t179445[] = {TX(8488)}; call(G.s_3291, undefined, t179445, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1400), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t179443, NM(1710), SITE(116522), t179444, uint32_t(4)); }); });
(void)({ const Value t179446 = P14_77076; ({ const Value t179447[] = {({ const Value t179448[] = {TX(8489)}; call(G.s_3291, undefined, t179448, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t179446, NM(156), SITE(116523), t179447, uint32_t(4)); }); });
(void)({ const Value t179449 = P14_77076; ({ const Value t179450[] = {({ const Value t179451[] = {TX(8490)}; call(G.s_3291, undefined, t179451, uint32_t(1)); }), TX(1408)}; invoke(t179449, NM(169), SITE(116524), t179450, uint32_t(2)); }); });
(void)({ const Value t179452 = P14_77076; ({ const Value t179453[] = {({ const Value t179454[] = {TX(8491)}; call(G.s_3291, undefined, t179454, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t179452, NM(169), SITE(116525), t179453, uint32_t(3)); }); });
Value L2_77079 = ({ const Value t179455[] = {TX(8492)}; call(G.s_3291, undefined, t179455, uint32_t(1)); });
(void)({ const Value t179456 = P14_77076; ({ const Value t179457[] = {L2_77079, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t179456, NM(169), SITE(116526), t179457, uint32_t(2)); }); });
(void)({ const Value t179458 = P14_77076; ({ const Value t179459[] = {L2_77079, Value(0.4), TX(2299), Value(0.9)}; invoke(t179458, NM(1709), SITE(116527), t179459, uint32_t(4)); }); });
(void)({ const Value t179460 = P14_77076; ({ const Value t179461[] = {L2_77079, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t179460, NM(1710), SITE(116528), t179461, uint32_t(4)); }); });
(void)({ const Value t179462 = P14_77076; ({ const Value t179463[] = {TX(166), ({ const Value t179464[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3294, undefined, t179464, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t179462, NM(217), SITE(116529), t179463, uint32_t(3)); }); });
(void)({ const Value t179465 = P14_77076; ({ const Value t179466[] = {({ const Value t179467[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3294, undefined, t179467, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t179465, NM(1709), SITE(116530), t179466, uint32_t(4)); }); });
(void)({ const Value t179468 = P14_77076; ({ const Value t179469[] = {TX(8011), ({ const Value t179470[] = {TX(8493)}; call(G.s_3291, undefined, t179470, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t179468, NM(217), SITE(116531), t179469, uint32_t(3)); }); });
{ double y_77081 = 67.6;
for (; (y_77081 < 76.4); (void)(y_77081 = (y_77081 + 1.45))) {
(void)({ const Value t179472 = P14_77076; ({ const Value t179473[] = {glue({TX(8494), Value(y_77081), TX(8495), Value(y_77081)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t179472, NM(1709), SITE(116532), t179473, uint32_t(4)); }); });
} }
(void)({ const Value t179474 = P14_77076; ({ const Value t179475[] = {TX(1711), ({ const Value t179476[] = {TX(8496)}; call(G.s_3291, undefined, t179476, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t179474, NM(217), SITE(116533), t179475, uint32_t(3)); }); });
(void)({ const Value t179477[] = {P14_77076, B8_77077, Value(44.0), Value(54.0), TX(1339), Value(0.2)}; call(G.band3_3297, undefined, t179477, uint32_t(6)); });
(void)({ const Value t179478[] = {P14_77076, B8_77077, Value(18.0), Value(30.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t179478, uint32_t(6)); });
(void)({ const Value t179479 = P14_77076; ({ const Value t179480[] = {({ const Value t179481[] = {TX(8497)}; call(G.s_3291, undefined, t179481, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.32)}; invoke(t179479, NM(156), SITE(116534), t179480, uint32_t(4)); }); });
Value M6_77080 = ({ const Value t179482[] = {TX(8498)}; call(G.m_3292, undefined, t179482, uint32_t(1)); });
(void)({ const Value t179483 = P14_77076; ({ const Value t179484[] = {M6_77080, TX(1408)}; invoke(t179483, NM(154), SITE(116535), t179484, uint32_t(2)); }); });
(void)({ const Value t179485 = P14_77076; ({ const Value t179486[] = {M6_77080, Value(0.5), TX(2299), Value(0.8)}; invoke(t179485, NM(156), SITE(116536), t179486, uint32_t(4)); }); });
(void)({ const Value t179487 = P14_77076; ({ const Value t179488[] = {({ const Value t179489[] = {TX(8499)}; call(G.s_3291, undefined, t179489, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t179487, NM(1710), SITE(116537), t179488, uint32_t(4)); }); });
{ double x_77082 = 32.0;
for (; (x_77082 < 70.0); (void)(x_77082 = (x_77082 + 2.4))) {
(void)({ const Value t179491 = P14_77076; ({ const Value t179492[] = {glue({TX(2295), Value(x_77082), TX(8500), Value(x_77082), TX(8501)}), Value(0.25), TX(1408), Value(0.7)}; invoke(t179491, NM(1709), SITE(116538), t179492, uint32_t(4)); }); });
} }
(void)({ const Value t179493 = P14_77076; ({ const Value t179494[] = {({ const Value t179495[] = {TX(8502)}; call(G.m_3292, undefined, t179495, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t179493, NM(154), SITE(116539), t179494, uint32_t(2)); }); });
(void)({ const Value t179496 = P14_77076; ({ const Value t179497[] = {({ const Value t179498[] = {TX(8503)}; call(G.s_3291, undefined, t179498, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t179496, NM(1709), SITE(116540), t179497, uint32_t(4)); }); });
(void)({ const Value t179499 = P14_77076; ({ const Value t179500[] = {({ const Value t179501[] = {TX(8504)}; call(G.s_3291, undefined, t179501, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t179499, NM(1709), SITE(116541), t179500, uint32_t(4)); }); });
(void)({ const Value t179502 = P14_77076; ({ const Value t179503[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t179502, NM(542), SITE(116542), t179503, uint32_t(4)); }); });
(void)({ const Value t179504 = P14_77076; ({ const Value t179505[] = {({ const Value t179506[] = {TX(8505)}; call(G.s_3291, undefined, t179506, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179504, NM(1709), SITE(116543), t179505, uint32_t(4)); }); });
return undefined;
}
// rear 108774
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77259 = c[0]; 
(void)({ const Value t181033 = P14_77259; ({ const Value t181034[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t181033, NM(513), SITE(117062), t181034, uint32_t(3)); }); });
(void)({ const Value t181035 = P14_77259; ({ const Value t181036[] = {({ const Value t181037[] = {TX(8845)}; call(G.m_3292, undefined, t181037, uint32_t(1)); }), TX(1408)}; invoke(t181035, NM(154), SITE(117063), t181036, uint32_t(2)); }); });
Value Q_77260 = ({ const Value t181038[] = {G.S72_3302, TX(8846)}; call(G.hull4_3293, undefined, t181038, uint32_t(2)); });
(void)({ const Value t181039 = P14_77259; ({ const Value t181040[] = {Q_77260}; invoke(t181039, NM(154), SITE(117064), t181040, uint32_t(1)); }); });
(void)({ const Value t181041[] = {P14_77259, Q_77260, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3296, undefined, t181041, uint32_t(6)); });
(void)({ const Value t181042 = P14_77259; ({ const Value t181043[] = {({ const Value t181044[] = {TX(8847)}; call(G.m_3292, undefined, t181044, uint32_t(1)); }), TX(1408)}; invoke(t181042, NM(154), SITE(117065), t181043, uint32_t(2)); }); });
(void)({ const Value t181045 = P14_77259; ({ const Value t181046[] = {({ const Value t181047[] = {TX(8848)}; call(G.m_3292, undefined, t181047, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t181045, NM(192), SITE(117066), t181046, uint32_t(4)); }); });
{ double y_77263 = 102.4;
for (; (y_77263 < 120.0); (void)(y_77263 = (y_77263 + 1.6))) {
(void)({ const Value t181049 = P14_77259; ({ const Value t181050[] = {glue({TX(2295), Value((-(50.0 - ((y_77263 - 101.0) * 0.5)))), TX(25), Value(y_77263), TX(8438), Value((50.0 - ((y_77263 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t181049, NM(156), SITE(117067), t181050, uint32_t(4)); }); });
} }
(void)({ const Value t181051 = P14_77259; ({ const Value t181052[] = {({ const Value t181053[] = {TX(8849)}; call(G.s_3291, undefined, t181053, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.28)})})}; invoke(t181051, NM(1710), SITE(117068), t181052, uint32_t(4)); }); });
(void)({ const Value t181054 = P14_77259; ({ const Value t181055[] = {({ const Value t181056[] = {TX(8850)}; call(G.s_3291, undefined, t181056, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181054, NM(1710), SITE(117069), t181055, uint32_t(4)); }); });
(void)({ const Value t181057 = P14_77259; ({ const Value t181058[] = {TX(8851), Value(1.5), TX(1408)}; invoke(t181057, NM(156), SITE(117070), t181058, uint32_t(3)); }); });
(void)({ const Value t181059 = P14_77259; ({ const Value t181060[] = {TX(8852), Value(0.8), TX(1408)}; invoke(t181059, NM(156), SITE(117071), t181060, uint32_t(3)); }); });
(void)({ const Value t181061 = P14_77259; ({ const Value t181062[] = {TX(8853), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t181061, NM(156), SITE(117072), t181062, uint32_t(3)); }); });
Value K_77261 = ({ const Value t181063[] = {TX(8854)}; call(G.m_3292, undefined, t181063, uint32_t(1)); });
(void)({ const Value t181064 = P14_77259; ({ const Value t181065[] = {K_77261, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1400), Value(0.16)}), listed({Value(0.5), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t181064, NM(192), SITE(117073), t181065, uint32_t(4)); }); });
(void)({ const Value t181066 = P14_77259; ({ const Value t181067[] = {({ const Value t181068[] = {TX(8855)}; call(G.s_3291, undefined, t181068, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t181066, NM(1709), SITE(117074), t181067, uint32_t(4)); }); });
(void)({ const Value t181069 = P14_77259; ({ const Value t181070[] = {TX(8856), Value(0.5), TX(2299), Value(0.85)}; invoke(t181069, NM(156), SITE(117075), t181070, uint32_t(4)); }); });
(void)({ const Value t181071 = P14_77259; ({ const Value t181072[] = {({ const Value t181073[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box4_3295, undefined, t181073, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t181071, NM(154), SITE(117076), t181072, uint32_t(2)); }); });
(void)({ const Value t181074 = P14_77259; ({ const Value t181075[] = {TX(1405), ({ const Value t181076[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box4_3295, undefined, t181076, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t181074, NM(217), SITE(117077), t181075, uint32_t(3)); }); });
{ double x_77264 = (-18.0);
for (; (x_77264 < 19.0); (void)(x_77264 = (x_77264 + 1.8))) {
(void)({ const Value t181078 = P14_77259; ({ const Value t181079[] = {glue({TX(2295), Value(x_77264), TX(8857)}), Value(0.18), TX(1408), Value(0.3)}; invoke(t181078, NM(156), SITE(117078), t181079, uint32_t(4)); }); });
} }
Value L2_77262 = ({ const Value t181080[] = {TX(8858)}; call(G.s_3291, undefined, t181080, uint32_t(1)); });
(void)({ const Value t181081 = P14_77259; ({ const Value t181082[] = {L2_77262, TX(1408)}; invoke(t181081, NM(169), SITE(117079), t181082, uint32_t(2)); }); });
(void)({ const Value t181083 = P14_77259; ({ const Value t181084[] = {L2_77262, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t181083, NM(1710), SITE(117080), t181084, uint32_t(4)); }); });
(void)({ const Value t181085 = P14_77259; ({ const Value t181086[] = {L2_77262, Value(0.7), TX(1408), Value(0.95)}; invoke(t181085, NM(1709), SITE(117081), t181086, uint32_t(4)); }); });
(void)({ const Value t181087 = P14_77259; ({ const Value t181088[] = {TX(1711), ({ const Value t181089[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3294, undefined, t181089, uint32_t(3)); })}; invoke(t181087, NM(217), SITE(117082), t181088, uint32_t(2)); }); });
(void)({ const Value t181090 = P14_77259; ({ const Value t181091[] = {TX(23), ({ const Value t181092[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3294, undefined, t181092, uint32_t(3)); })}; invoke(t181090, NM(217), SITE(117083), t181091, uint32_t(2)); }); });
(void)({ const Value t181093 = P14_77259; ({ const Value t181094[] = {TX(23), ({ const Value t181095[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3294, undefined, t181095, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t181093, NM(217), SITE(117084), t181094, uint32_t(3)); }); });
(void)({ const Value t181096 = P14_77259; ({ const Value t181097[] = {TX(2329), ({ const Value t181098[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3294, undefined, t181098, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t181096, NM(217), SITE(117085), t181097, uint32_t(3)); }); });
(void)({ const Value t181099 = P14_77259; ({ const Value t181100[] = {({ const Value t181101[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3294, undefined, t181101, uint32_t(3)); }), Value(0.8), TX(8035), Value(0.8)}; invoke(t181099, NM(1709), SITE(117086), t181100, uint32_t(4)); }); });
for (Walk t181102(listed({Value(57.2), Value(36.4), Value(25.8)})); t181102.next();) { Value x_77265 = t181102.now();
{ double i_77266 = (-3.0);
for (; (i_77266 < 4.0); (i_77266 = (i_77266 + 1.0))) {
{
double h4_77267 = std::sqrt((20.0 - (({ double t181104 = i_77266; (t181104 * i_77266); }) * 1.44)));
(void)({ const Value t181105 = P14_77259; ({ const Value t181106[] = {glue({TX(2295), add(x_77265, Value((i_77266 * 1.2))), TX(25), Value((81.2 - (h4_77267 * 0.8))), TX(8782), Value((81.2 + (h4_77267 * 0.8)))}), Value(0.2), TX(1408), Value(0.3)}; invoke(t181105, NM(1709), SITE(117087), t181106, uint32_t(4)); }); });
}
} }
}
for (Walk t181107(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t181107.next();) { Value x_77268 = t181107.now();
(void)({ const Value t181108 = P14_77259; ({ const Value t181109[] = {({ const Value t181110[] = {x_77268, Value(81.2), Value(4.6)}; call(G.ring3_3294, undefined, t181110, uint32_t(3)); }), Value(0.3), TX(1551), Value(0.16)}; invoke(t181108, NM(1709), SITE(117088), t181109, uint32_t(4)); }); });
}
(void)({ const Value t181111 = P14_77259; ({ const Value t181112[] = {({ const Value t181113[] = {TX(8859)}; call(G.s_3291, undefined, t181113, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t181111, NM(1709), SITE(117089), t181112, uint32_t(4)); }); });
(void)({ const Value t181114 = P14_77259; ({ const Value t181115[] = {({ const Value t181116[] = {TX(8860)}; call(G.s_3291, undefined, t181116, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181114, NM(1710), SITE(117090), t181115, uint32_t(4)); }); });
(void)({ const Value t181117 = P14_77259; ({ const Value t181118[] = {({ const Value t181119[] = {TX(8861)}; call(G.s_3291, undefined, t181119, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t181117, NM(1709), SITE(117091), t181118, uint32_t(4)); }); });
(void)({ const Value t181120[] = {P14_77259, Q_77260, Value(66.0), Value(74.6), TX(1339), Value(0.42)}; call(G.band3_3297, undefined, t181120, uint32_t(6)); });
(void)({ const Value t181121 = P14_77259; ({ const Value t181122[] = {({ const Value t181123[] = {TX(8862)}; call(G.m_3292, undefined, t181123, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t181121, NM(192), SITE(117092), t181122, uint32_t(4)); }); });
(void)({ const Value t181124 = P14_77259; ({ const Value t181125[] = {({ const Value t181126[] = {TX(8863)}; call(G.s_3291, undefined, t181126, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; invoke(t181124, NM(1710), SITE(117093), t181125, uint32_t(4)); }); });
(void)({ const Value t181127 = P14_77259; ({ const Value t181128[] = {({ const Value t181129[] = {TX(8864)}; call(G.m_3292, undefined, t181129, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181127, NM(192), SITE(117094), t181128, uint32_t(4)); }); });
(void)({ const Value t181130 = P14_77259; ({ const Value t181131[] = {({ const Value t181132[] = {TX(8865)}; call(G.s_3291, undefined, t181132, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181130, NM(156), SITE(117095), t181131, uint32_t(4)); }); });
(void)({ const Value t181133 = P14_77259; ({ const Value t181134[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t181133, NM(542), SITE(117096), t181134, uint32_t(4)); }); });
(void)({ const Value t181135[] = {P14_77259, Q_77260, Value(34.0), Value(42.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t181135, uint32_t(6)); });
(void)({ const Value t181136 = P14_77259; ({ const Value t181137[] = {({ const Value t181138[] = {TX(8866)}; call(G.s_3291, undefined, t181138, uint32_t(1)); }), TX(1408)}; invoke(t181136, NM(154), SITE(117097), t181137, uint32_t(2)); }); });
(void)({ const Value t181139 = P14_77259; ({ const Value t181140[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t181139, NM(709), SITE(117098), t181140, uint32_t(5)); }); });
(void)({ const Value t181141 = P14_77259; ({ const Value t181142[] = {({ const Value t181143[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3294, undefined, t181143, uint32_t(4)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t181141, NM(156), SITE(117099), t181142, uint32_t(4)); }); });
if (!truthy(get(get(P14_77259, NM(80), SITE(117100)), NM(946), SITE(117101)))) {
{
Value W6_77269 = ({ const Value t181144[] = {TX(8867)}; call(G.m_3292, undefined, t181144, uint32_t(1)); });
(void)({ const Value t181145 = P14_77259; ({ const Value t181146[] = {W6_77269}; invoke(t181145, NM(154), SITE(117102), t181146, uint32_t(1)); }); });
(void)({ const Value t181147 = P14_77259; ({ const Value t181148[] = {W6_77269, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.24)}), listed({Value(0.86), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t181147, NM(192), SITE(117103), t181148, uint32_t(4)); }); });
(void)({ const Value t181149 = P14_77259; ({ const Value t181150[] = {W6_77269, Value(0.4), TX(2299), Value(0.75)}; invoke(t181149, NM(156), SITE(117104), t181150, uint32_t(4)); }); });
(void)({ const Value t181151 = P14_77259; ({ const Value t181152[] = {({ const Value t181153[] = {TX(8868)}; call(G.s_3291, undefined, t181153, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t181151, NM(1709), SITE(117105), t181152, uint32_t(4)); }); });
(void)({ const Value t181154 = P14_77259; ({ const Value t181155[] = {TX(8869), Value(0.3), TX(2299), Value(0.5)}; invoke(t181154, NM(1709), SITE(117106), t181155, uint32_t(4)); }); });
}
}
return undefined;
}
// stalks 110026
Value w13160(const Call& c) { (void)c;     Value P14_77672 = c[0]; Value y_77673 = c[1]; Value t183550 = c[2]; if (t183550.undef()) t183550 = Value(24.0); Value l_77674 = t183550; Value t183551 = c[3]; if (t183551.undef()) t183551 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_77675 = t183551; 
(void)({ const Value t183552 = P14_77672; ({ const Value t183553[] = {glue({TX(9267), y_77673, TX(2296), Value((-num(l_77674))), TX(25), add(y_77673, Value(2.6))}), Value(1.7), col_77675, Value(1.0)}; invoke(t183552, NM(156), SITE(117928), t183553, uint32_t(4)); }); });
(void)({ const Value t183554 = P14_77672; ({ const Value t183555[] = {glue({TX(9268), y_77673, TX(2296), l_77674, TX(25), add(y_77673, Value(2.6))}), Value(1.7), col_77675, Value(1.0)}; invoke(t183554, NM(156), SITE(117929), t183555, uint32_t(4)); }); });
return undefined;
}
// dash 111674
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77993 = c[0]; 
(void)({ const Value t187037[] = {P14_77993, Value(1.0), Value((-48.0)), Value((-56.0)), Value(104.0), Value(112.0), TX(2304)}; call(G.pillars_3332, undefined, t187037, uint32_t(7)); });
(void)({ const Value t187038 = P14_77993; ({ const Value t187039[] = {({ const Value t187040[] = {TX(9932)}; call(G.shut_3318, undefined, t187040, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187038, NM(154), SITE(119099), t187039, uint32_t(2)); }); });
(void)({ const Value t187041 = P14_77993; ({ const Value t187042[] = {TX(9933), Value(0.4), TX(2318), Value(0.5)}; invoke(t187041, NM(156), SITE(119100), t187042, uint32_t(4)); }); });
(void)({ const Value t187043 = P14_77993; ({ const Value t187044[] = {({ const Value t187045[] = {TX(9934)}; call(G.shut_3318, undefined, t187045, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t187043, NM(192), SITE(119101), t187044, uint32_t(4)); }); });

(void)f13224(({ const Value t187046[] = {TX(9935)}; call(G.shut_3318, undefined, t187046, uint32_t(1)); }), (-46.0), (-16.0), P14_77993);
(void)f13224(({ const Value t187047[] = {TX(9936)}; call(G.shut_3318, undefined, t187047, uint32_t(1)); }), (-60.0), (-23.0), P14_77993);
for (Walk t187048(listed({listed({TX(9937), Value(0.0)}), listed({TX(9938), Value(0.0)}), listed({TX(9939), Value(0.0)}), listed({TX(9940), Value(0.0)}), listed({TX(9941), Value(0.0)})})); t187048.next();) { const Value t187049 = listOf(t187048.now()); Value d_77999 = element(t187049, 0.0); Value y_78000 = element(t187049, 1.0);
(void)({ const Value t187050 = P14_77993; ({ const Value t187051[] = {d_77999, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t187050, NM(156), SITE(119102), t187051, uint32_t(4)); }); });
}

(void)f13225(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_77993);
(void)f13225(Value(12.6), (-27.2), 10.2, Value(200.0), P14_77993);
(void)f13225(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_77993);
(void)f13225(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_77993);
(void)f13225(Value(27.0), (-22.8), 3.8, Value(110.0), P14_77993);
(void)f13225(Value(27.0), (-31.6), 3.8, Value(70.0), P14_77993);
for (Walk t187052(listed({Value(42.4), Value(52.0), Value(61.6)})); t187052.next();) { Value x_78005 = t187052.now();
(void)f13225(x_78005, (-31.0), 4.4, undefined, P14_77993);
}
{ double x_78006 = 40.0;
for (; (x_78006 < 68.0); (void)(x_78006 = (x_78006 + 4.0))) {
{
(void)({ const Value t187054 = P14_77993; ({ const Value t187055[] = {glue({TX(2295), Value(x_78006), TX(9942)}), Value(1.2), TX(1407), Value(1.0)}; invoke(t187054, NM(156), SITE(119103), t187055, uint32_t(4)); }); });
(void)({ const Value t187056 = P14_77993; ({ const Value t187057[] = {({ const Value t187058[] = {Value(x_78006), Value((-46.4)), Value(1.0)}; call(G.ov2_3320, undefined, t187058, uint32_t(3)); }), TX(1407)}; invoke(t187056, NM(154), SITE(119104), t187057, uint32_t(2)); }); });
}
} }
(void)({ const Value t187059 = P14_77993; ({ const Value t187060[] = {({ const Value t187061[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3320, undefined, t187061, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t187059, NM(154), SITE(119105), t187060, uint32_t(2)); }); });
(void)({ const Value t187062 = P14_77993; ({ const Value t187063[] = {({ const Value t187064[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3320, undefined, t187064, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t187062, NM(154), SITE(119106), t187063, uint32_t(2)); }); });
(void)({ const Value t187065[] = {P14_77993, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t187065, uint32_t(7)); });
(void)({ const Value t187066[] = {P14_77993, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t187066, uint32_t(7)); });
return undefined;
}
// under5 112386
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78167 = c[0]; Value w_78168 = c[1]; Value y02_78169 = c[2]; Value y12_78170 = c[3]; 
return ({ const Value t188310 = P14_78167; ({ const Value t188311[] = {({ const Value t188312[] = {Value(0.0), Value((num(add(y02_78169, y12_78170)) / 2.0)), w_78168, Value((num(y12_78170) - num(y02_78169))), Value(2.0)}; call(G.box6_3371, undefined, t188312, uint32_t(5)); }), y02_78169, y12_78170, listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.5), TX(1408), Value(0.85)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t188310, NM(192), SITE(119522), t188311, uint32_t(4)); }); });
}
// pillar 114009
Value w13339(const Call& c) { (void)c;     Value P14_78628 = c[0]; Value x02_78629 = c[1]; Value y02_78630 = c[2]; Value x12_78631 = c[3]; Value y12_78632 = c[4]; Value a2_78633 = c[5]; Value b_78634 = c[6]; Value t191036 = c[7]; if (t191036.undef()) t191036 = listed({Value(24.0), Value(26.0), Value(28.0)}); Value col_78635 = t191036; 
double m3_78636 = ({ double t191037 = (num(add(x02_78629, x12_78631)) / 2.0); (t191037 + ((num(x12_78631) - num(x02_78629)) * 0.08)); }); double h4_78637 = (num(add(y02_78630, y12_78632)) / 2.0); Value d_78638 = glue({TX(2295), Value((num(x02_78629) - (num(a2_78633) / 2.0))), TX(25), y02_78630, TX(8013), Value((m3_78636 - (num(add(a2_78633, b_78634)) / 4.0))), TX(25), Value(h4_78637), TX(183), Value((num(x12_78631) - (num(b_78634) / 2.0))), TX(25), y12_78632, TX(2296), add(x12_78631, Value((num(b_78634) / 2.0))), TX(25), y12_78632, TX(8013), Value((m3_78636 + (num(add(a2_78633, b_78634)) / 4.0))), TX(25), Value(h4_78637), TX(183), add(x02_78629, Value((num(a2_78633) / 2.0))), TX(25), y02_78630, TX(2297)}); double i_78639 = (less(x02_78629, x12_78631, 0) ? (-1.0) : 1.0);
(void)({ const Value t191038 = P14_78628; ({ const Value t191039[] = {d_78638, col_78635}; invoke(t191038, NM(154), SITE(120618), t191039, uint32_t(2)); }); });
(void)({ const Value t191040 = P14_78628; ({ const Value t191041[] = {glue({TX(2295), add(x02_78629, Value(((i_78639 * num(a2_78633)) / 2.0))), TX(25), y02_78630, TX(8013), Value((m3_78636 + ((i_78639 * num(add(a2_78633, b_78634))) / 4.0))), TX(25), Value(h4_78637), TX(183), add(x12_78631, Value(((i_78639 * num(b_78634)) / 2.0))), TX(25), y12_78632}), Value(0.6), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.7)}; invoke(t191040, NM(156), SITE(120619), t191041, uint32_t(4)); }); });
return undefined;
}
// draw 119567
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80152 = c[0]; Value L2_80153 = c[1]; Value X_80154 = c[2]; 
const Value t201112 = listOf(({ const Value t201111[] = {P14_80152, L2_80153, X_80154, made(SHAPE(1897), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3483, undefined, t201111, uint32_t(4)); })); Value x_80155 = element(t201112, 0.0); Value y_80156 = element(t201112, 1.0); Value d_80157 = ({ const Value t201113[] = {Value((num(x_80155) * 0.2)), Value(0.0), Value((num(x_80155) * 0.05)), Value((num(L2_80153) * 0.72)), Value(3.0)}; call(G.between4_3493, undefined, t201113, uint32_t(5)); });
(void)({ const Value t201114[] = {P14_80152, d_80157, Value(0.0), Value((num(L2_80153) * 0.72)), Value(0.16)}; call(G.raise_3486, undefined, t201114, uint32_t(5)); });
(void)({ const Value t201115[] = {P14_80152, ({ const Value t201116[] = {Value((num(x_80155) * 0.2)), Value(0.0), Value((num(x_80155) * 0.05)), Value((num(L2_80153) * 0.72)), Value(3.0)}; call(G.two5_3491, undefined, t201116, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3485, undefined, t201115, uint32_t(4)); });
(void)({ const Value t201117[] = {P14_80152, ({ const Value t201118[] = {Value((num(x_80155) * 0.24)), Value(0.0), Value((num(x_80155) * 0.08)), Value((num(L2_80153) * 0.72)), Value(3.0)}; call(G.two5_3491, undefined, t201118, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim5_3482, undefined, t201117, uint32_t(4)); });
(void)({ const Value t201119[] = {P14_80152, Value((num(x_80155) * 1.0)), Value((num(x_80155) * 0.92)), Value(0.0), add(L2_80153, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1894), {Value(5.0)})}; call(G.wing_3481, undefined, t201119, uint32_t(8)); });
(void)({ const Value t201120[] = {P14_80152, Value((num(x_80155) * 0.22)), Value((num(x_80155) * 0.08)), Value(0.0), Value((num(L2_80153) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1908), {Value(3.0), Value(24.0)})}; call(G.swell_3480, undefined, t201120, uint32_t(8)); });
(void)({ const Value t201121[] = {P14_80152, ({ const Value t201122[] = {Value((num(x_80155) * 0.7)), Value((num(L2_80153) * 0.04)), Value((num(x_80155) * 0.56)), Value((num(L2_80153) * 0.7)), Value(6.0)}; call(G.two5_3491, undefined, t201122, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3485, undefined, t201121, uint32_t(4)); });
(void)({ const Value t201123[] = {P14_80152, Value((num(x_80155) * 0.47)), Value((num(L2_80153) * 0.07)), Value((num(L2_80153) * 0.21)), Value((num(x_80155) * 0.115)), Value(9.0)}; call(G.slits_3487, undefined, t201123, uint32_t(6)); });
return undefined;
}
// done 120360
Value w13649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80471 = c[0]; Value t202115 = c[1]; if (t202115.undef()) t202115 = Value(260.0); Value far6_80472 = t202115; 
{ double k_80473 = std::floor(((num(s2_80471) - 30.0) / 100.0));
for (; ({ double t202117 = k_80473; (t202117 < std::floor((num(add(s2_80471, far6_80472)) / 100.0))); }); (k_80473 = (k_80473 + 1.0))) {
{
Value q2_80474 = ({ const Value t202118 = get(self, NM(173), SITE(124971)); ({ const Value t202119[] = {Value(k_80473)}; invoke(t202118, NM(147), SITE(124972), t202119, uint32_t(1)); }); });
if (!truthy(q2_80474)) {
return Value(false);
}
double n3_80475 = 0.0;
for (Walk t202120(get(q2_80474, NM(413), SITE(124973))); t202120.next();) { Value i_80476 = t202120.now();
if (!equal(i_80476, ({ 0.0; undefined; }))) {
(n3_80475 = (n3_80475 + 1.0));
}
}
if (({ double t202122 = n3_80475; less(Value(t202122), ({ const Value t202121 = get(q2_80474, NM(86), SITE(124974)); truthy(t202121) ? t202121 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// beat 120466
Value w13663(const Call& c) { (void)c;     Value q2_80494 = c[0]; 
return Value(({ double t202168 = (less(get(q2_80494, NM(1723), SITE(125005)), Value(260.0), 1) ? 1.0 : (less(get(q2_80494, NM(1723), SITE(125004)), Value(110.0), 1) ? 2.0 : (less(get(q2_80494, NM(1723), SITE(125003)), Value(45.0), 1) ? 3.0 : 6.0))); (t202168 * (truthy(get(q2_80494, NM(498), SITE(125006))) ? 2.0 : 1.0)); }));
}
// stands2 121672
Value w13756(const Call& c) { (void)c;     Value o_81176 = c[0]; Value H5_81177 = c[1]; 
return (truthy(get(o_81176, NM(1365), SITE(126352))) ? listed({made(SHAPE(1937), {get(o_81176, NM(81), SITE(126344)), ({ const Value t203774[] = {get(o_81176, NM(81), SITE(126345))}; call(H5_81177, undefined, t203774, uint32_t(1)); }), Value(std::atan((({ Value t203777 = ({ const Value t203775[] = {add(get(o_81176, NM(81), SITE(126346)), Value(1.0))}; call(H5_81177, undefined, t203775, uint32_t(1)); }); (num(t203777) - num(({ const Value t203776[] = {Value((num(get(o_81176, NM(81), SITE(126347))) - 1.0))}; call(H5_81177, undefined, t203776, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t203779 = get(o_81176, NM(107), SITE(126348)); Value t203780 = get(o_81176, NM(525), SITE(126349)); Value t203781 = get(o_81176, NM(81), SITE(126350)); f420(t203779, t203780, t203781, ({ const Value t203778 = get(o_81176, NM(85), SITE(126351)); truthy(t203778) ? t203778 : Value(1.0); }), H5_81177); }));
}
// draw 121900
Value w13787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81364 = c[0]; Value K_81365 = c[1]; Value L2_81366 = c[2]; const Value t204312 = c[3]; needObject(t204312); Value E2_81367 = get(t204312, NM(399), SITE(126871)); Value V3_81368 = get(t204312, NM(2067), SITE(126872)); Value wind_81369 = get(t204312, NM(237), SITE(126873)); Value dt_81370 = get(t204312, NM(2276), SITE(126874)); Value px3_81371 = get(t204312, NM(1723), SITE(126875)); Value fw_81372 = get(t204312, NM(2226), SITE(126876)); Value y02_81373 = get(t204312, NM(598), SITE(126877)); Value grade_81374 = get(t204312, NM(364), SITE(126878)); 
Value h4_81375 = get(K_81365, NM(91), SITE(126879)); Value gl_81376 = get(self, NM(278), SITE(126880)); Value l_81377 = Value(array()); double r_81378 = ({ Value t204313 = get(h4_81375, NM(69), SITE(126881)); (num(t204313) * (1.0 - num(get(h4_81375, NM(856), SITE(126882))))); }); double q2_81379 = ({ Value t204314 = get(h4_81375, NM(69), SITE(126883)); (num(t204314) * num(get(h4_81375, NM(856), SITE(126884)))); }); Value WHITE30_81380 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_81381 = ({ const Value t204315 = K_81365; ({ const Value t204316[] = {get(L2_81366, NM(238), SITE(126885)), WHITE30_81380, Value((0.08 + (0.27 * num(get(L2_81366, NM(223), SITE(126886))))))}; invoke(t204315, NM(189), SITE(126887), t204316, uint32_t(3)); }); }); double day17_81382 = (0.35 + (0.65 * num(get(L2_81366, NM(223), SITE(126888)))));
if (truthy(({ const Value t204317 = get(K_81365, NM(95), SITE(126889)); truthy(t204317) ? t204317 : get(h4_81375, NM(209), SITE(126890)); }))) {
return Value(0.0);
}
(void)({ const Value t204320 = ({ const Value t204318[] = {({ Value t204319 = get(self, NM(863), SITE(126891)); add(t204319, Value(((less(dt_81370, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_81370)))); }), Value(0.4), Value(1.0)}; call(G.clamp_25, undefined, t204318, uint32_t(3)); }); set(self, NM(863), t204320, SITE(126892)); t204320; });
if ((r_81378 > 0.015)) {
{
Value c2_81389 = ({ const Value t204321 = K_81365; ({ const Value t204322[] = {sky2_81381, WHITE30_81380, Value((0.05 + (0.25 * num(get(L2_81366, NM(223), SITE(126893))))))}; invoke(t204321, NM(189), SITE(126894), t204322, uint32_t(3)); }); });
(void)({ const Value t204323 = l_81377; ({ const Value t204324[] = {listed({TX(12647), Value((0.12 + (0.7 * r_81378))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_81389, Value(0.62)}), listed({TX(12648), Value((0.15 + (0.85 * r_81378))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_81389, Value(0.5)}), listed({TX(12649), Value((0.1 + (0.7 * r_81378))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_81389, Value(0.34)})}; invoke(t204323, NM(5), SITE(126895), t204324, uint32_t(3)); }); });
}
}
if ((q2_81379 > 0.02)) {
{
Value c2_81390 = ({ const Value t204329 = ({ const Value t204325 = K_81365; ({ const Value t204326[] = {({ const Value t204327 = K_81365; ({ const Value t204328[] = {get(L2_81366, NM(238), SITE(126896)), WHITE30_81380, Value((0.12 + (0.43 * num(get(L2_81366, NM(223), SITE(126897))))))}; invoke(t204327, NM(189), SITE(126898), t204328, uint32_t(3)); }); }), WHITE30_81380, Value((0.08 + (0.67 * num(get(L2_81366, NM(223), SITE(126899))))))}; invoke(t204325, NM(189), SITE(126900), t204326, uint32_t(3)); }); }); ({ const Value t204330[] = {Value(function(w13788, "", 1, {Value(day17_81382)}, 2))}; invoke(t204329, NM(41), SITE(126901), t204330, uint32_t(1)); }); }); Value st4_81391 = ({ const Value t204331 = get(h4_81375, NM(1187), SITE(126902)); truthy(t204331) ? t204331 : Value(0.0); }); double f3_81392 = (1.15 + (1.1 * num(st4_81391)));
(void)({ const Value t204332 = l_81377; ({ const Value t204333[] = {listed({TX(12650), Value((0.08 + (0.5 * q2_81379))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_81392), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_81390, Value(0.92), Value(0.5)}), listed({TX(12651), Value((0.2 + (0.8 * q2_81379))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_81392 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_81390, Value(0.9), Value(0.4)}), listed({TX(12652), Value((0.2 + (0.8 * q2_81379))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_81392 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_81390, Value(0.75), Value(0.3)})}; invoke(t204332, NM(5), SITE(126903), t204333, uint32_t(3)); }); });
}
}
if (less(get(h4_81375, NM(1260), SITE(126904)), Value(0.03), 1)) {
{
Value c2_81394 = ({ const Value t204336 = ({ const Value t204334 = K_81365; ({ const Value t204335[] = {get(L2_81366, NM(195), SITE(126905)), WHITE30_81380, Value(0.75)}; invoke(t204334, NM(189), SITE(126906), t204335, uint32_t(3)); }); }); ({ const Value t204337[] = {Value(function(w13789, "", 1, {Value(day17_81382)}, 2))}; invoke(t204336, NM(41), SITE(126907), t204337, uint32_t(1)); }); });
(void)({ const Value t204338 = l_81377; ({ const Value t204339[] = {listed({TX(12653), Value((0.05 + (0.16 * num(get(h4_81375, NM(1260), SITE(126908)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_81394, Value(0.95)}), listed({TX(12654), Value((0.1 + (0.4 * num(get(h4_81375, NM(1260), SITE(126909)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_81394, Value(0.85)})}; invoke(t204338, NM(5), SITE(126910), t204339, uint32_t(2)); }); });
}
}
if (less(get(h4_81375, NM(163), SITE(126911)), Value(0.06), 1)) {
{
Value c2_81396 = ({ const Value t204340 = L2_81366; ({ const Value t204341[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t204340, NM(229), SITE(126912), t204341, uint32_t(1)); }); });
(void)({ const Value t204342 = l_81377; ({ const Value t204343[] = {listed({TX(12655), Value((0.1 + (0.5 * num(get(h4_81375, NM(163), SITE(126913)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_81396, Value(0.55), Value(0.5)}), listed({TX(12656), Value((0.2 + (0.7 * num(get(h4_81375, NM(163), SITE(126914)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_81396, Value(0.4), Value(0.6)})}; invoke(t204342, NM(5), SITE(126915), t204343, uint32_t(2)); }); });
}
}
Value blow3_81383 = ({ const Value t204344[] = {Value(({ Value t204345 = element(wind_81369, 0.0); Jhypot(num(t204345), num(element(wind_81369, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_28, undefined, t204344, uint32_t(3)); }); Value R3_81384 = ({ Value t204347; t204347 = ({ const Value t204348 = get(K_81365, NM(344), SITE(126916)); if (t204348.none()) goto L204346; element(t204348, get(h4_81375, NM(348), SITE(126917))); }); L204346: t204347; }); double green4_81385 = (truthy(({ const Value t204356 = ({ Value t204351; t204351 = ({ const Value t204352 = R3_81384; if (t204352.none()) goto L204350; get(t204352, NM(453), SITE(126920)); }); L204350: t204351; }); truthy(t204356) ? t204356 : ({ Value t204354; t204354 = ({ const Value t204355 = R3_81384; if (t204355.none()) goto L204353; get(t204355, NM(1380), SITE(126921)); }); L204353: t204354; }); })) ? 0.0 : (less(get(K_81365, NM(244), SITE(126919)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t204349 = get(K_81365, NM(240), SITE(126918)); truthy(t204349) ? t204349 : Value(0.0); })))));
if (((less(blow3_81383, Value(0.03), 1) && (green4_81385 > 0.05)) && !less(get(h4_81375, NM(2700), SITE(126922)), Value(0.4), 1))) {
{
Value C3_81397 = (less(get(K_81365, NM(244), SITE(126923)), Value(0.2), 1) ? G.GOLD4_3587 : G.LEAF5_3586);
(void)({ const Value t204357 = C3_81397; ({ const Value t204358[] = {Value(function(w13790, "", 2, {l_81377, blow3_81383, Value(green4_81385), L2_81366}, 2))}; invoke(t204357, NM(12), SITE(126924), t204358, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_81377, SITE(126925)))) {
return Value(0.0);
}
Value g_81386 = get(gl_81376, NM(192), SITE(126926));
double n3_81387 = 0.0;
(void)({ const Value t204359 = gl_81376; ({ const Value t204360[] = {TX(12610), made(SHAPE(1874), {px3_81371})}; invoke(t204359, NM(568), SITE(126927), t204360, uint32_t(2)); }); });
(void)({ const Value t204361 = g_81386; ({ const Value t204362[] = {Value(false)}; invoke(t204361, NM(1677), SITE(126928), t204362, uint32_t(1)); }); });
for (Walk t204363(l_81377); t204363.next();) { const Value t204364 = listOf(t204363.now()); Value id_81400 = element(t204364, 0.0); Value share6_81401 = element(t204364, 1.0); Value box10_81402 = element(t204364, 2.0); Value fall2_81403 = element(t204364, 3.0); Value take3_81404 = element(t204364, 4.0); Value size2_81405 = element(t204364, 5.0); Value expo_81406 = element(t204364, 6.0); Value col_81407 = element(t204364, 7.0); Value a2_81408 = element(t204364, 8.0); Value t204365 = element(t204364, 9.0); if (t204365.undef()) t204365 = Value(0.0); Value wander_81409 = t204365; Value t204366 = element(t204364, 10.0); if (t204366.undef()) t204366 = Value(0.0); Value leaf4_81410 = t204366;
{
Value w_81411 = ({ const Value t204368 = get(self, NM(1204), SITE(126929)); const Value t204369 = id_81400; Value t204367 = element(t204368, t204369); if (!truthy(t204367)) { t204367 = made(SHAPE(1946), {Value(0.0), Value(0.0), Value(0.0)}); put(t204368, t204369, t204367); } t204367; }); Value v_81412 = listed({Value((num(element(wind_81369, 0.0)) * num(take3_81404))), Value((-num(fall2_81403))), Value((num(element(wind_81369, 2.0)) * num(take3_81404)))});
(void)({ const Value t204372 = ({ const Value t204370[] = {({ Value t204371 = get(w_81411, NM(0), SITE(126930)); add(t204371, Value((num(element(v_81412, 0.0)) * num(dt_81370)))); }), element(box10_81402, 0.0)}; call(G.mod3_3584, undefined, t204370, uint32_t(2)); }); set(w_81411, NM(0), t204372, SITE(126931)); t204372; });
(void)({ const Value t204375 = ({ const Value t204373[] = {({ Value t204374 = get(w_81411, NM(33), SITE(126932)); add(t204374, Value((num(element(v_81412, 1.0)) * num(dt_81370)))); }), element(box10_81402, 1.0)}; call(G.mod3_3584, undefined, t204373, uint32_t(2)); }); set(w_81411, NM(33), t204375, SITE(126933)); t204375; });
(void)({ const Value t204378 = ({ const Value t204376[] = {({ Value t204377 = get(w_81411, NM(74), SITE(126934)); add(t204377, Value((num(element(v_81412, 2.0)) * num(dt_81370)))); }), element(box10_81402, 2.0)}; call(G.mod3_3584, undefined, t204376, uint32_t(2)); }); set(w_81411, NM(74), t204378, SITE(126935)); t204378; });
double m3_81413 = Jround(({ double t204381 = ({ Value t204380 = ({ const Value t204379[] = {share6_81401}; call(G.clamp_25, undefined, t204379, uint32_t(1)); }); (num(t204380) * G.MOST13_3585); }); (t204381 * num(get(self, NM(863), SITE(126936)))); }));
if ((m3_81413 < 4.0)) {
continue;
}
(void)(n3_81387 = (n3_81387 + m3_81413));
double ahead2_81414 = 0.36; Value C3_81415 = listed({Value((({ Value t204382 = element(fw_81372, 0.0); (num(t204382) * num(element(box10_81402, 0.0))); }) * ahead2_81414)), Value((num(element(box10_81402, 1.0)) * 0.22)), Value((({ Value t204383 = element(fw_81372, 2.0); (num(t204383) * num(element(box10_81402, 2.0))); }) * ahead2_81414))});
(void)({ const Value t204384 = gl_81376; ({ const Value t204385[] = {TX(235), box10_81402}; invoke(t204384, NM(150), SITE(126937), t204385, uint32_t(2)); }); });
(void)({ const Value t204386 = gl_81376; ({ const Value t204387[] = {TX(4538), listed({({ const Value t204388[] = {Value(({ Value t204389 = get(w_81411, NM(0), SITE(126938)); (num(t204389) - num(element(E2_81367, 0.0))); })), element(box10_81402, 0.0)}; call(G.mod3_3584, undefined, t204388, uint32_t(2)); }), ({ const Value t204390[] = {Value(({ Value t204391 = get(w_81411, NM(33), SITE(126939)); (num(t204391) - num(element(E2_81367, 1.0))); })), element(box10_81402, 1.0)}; call(G.mod3_3584, undefined, t204390, uint32_t(2)); }), ({ const Value t204392[] = {Value(({ Value t204393 = get(w_81411, NM(74), SITE(126940)); (num(t204393) - num(element(E2_81367, 2.0))); })), element(box10_81402, 2.0)}; call(G.mod3_3584, undefined, t204392, uint32_t(2)); })})}; invoke(t204386, NM(150), SITE(126941), t204387, uint32_t(2)); }); });
(void)({ const Value t204394 = gl_81376; ({ const Value t204395[] = {TX(1405), C3_81415}; invoke(t204394, NM(150), SITE(126942), t204395, uint32_t(2)); }); });
(void)({ const Value t204396 = gl_81376; ({ const Value t204397[] = {TX(12657), listed({Value((({ Value t204398 = element(v_81412, 0.0); (num(t204398) - num(element(V3_81368, 0.0))); }) * num(expo_81406))), Value((({ Value t204399 = element(v_81412, 1.0); (num(t204399) - num(element(V3_81368, 1.0))); }) * num(expo_81406))), Value((({ Value t204400 = element(v_81412, 2.0); (num(t204400) - num(element(V3_81368, 2.0))); }) * num(expo_81406)))})}; invoke(t204396, NM(150), SITE(126943), t204397, uint32_t(2)); }); });
(void)({ const Value t204401 = gl_81376; ({ const Value t204402[] = {TX(12658), listed({Value((num(element(col_81407, 0.0)) / 255.0)), Value((num(element(col_81407, 1.0)) / 255.0)), Value((num(element(col_81407, 2.0)) / 255.0)), a2_81408})}; invoke(t204401, NM(150), SITE(126944), t204402, uint32_t(2)); }); });
(void)({ const Value t204403 = gl_81376; ({ const Value t204404[] = {TX(12625), listed({size2_81405, wander_81409, leaf4_81410, Value(0.0)})}; invoke(t204403, NM(150), SITE(126945), t204404, uint32_t(2)); }); });
(void)({ const Value t204405 = gl_81376; ({ const Value t204406[] = {get(self, NM(1659), SITE(126946)), Value(0.0), Value((m3_81413 * 6.0))}; invoke(t204405, NM(271), SITE(126947), t204406, uint32_t(3)); }); });
}
}
Value hit2_81388 = ((r_81378 > 0.05) ? ({ const Value t204407[] = {Value((r_81378 * 1.1))}; call(G.clamp_25, undefined, t204407, uint32_t(1)); }) : (less(get(h4_81375, NM(1260), SITE(126949)), Value(0.05), 1) ? get(h4_81375, NM(1260), SITE(126948)) : Value(0.0)));
if (truthy(hit2_81388)) {
{
bool hail_81416 = (r_81378 <= 0.05); Value box10_81417 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_81418 = Jround(({ double t204408 = (num(hit2_81388) * 1500.0); (t204408 * num(get(self, NM(863), SITE(126950)))); })); Value c2_81419 = ({ const Value t204409 = K_81365; ({ const Value t204410[] = {sky2_81381, WHITE30_81380, Value((0.03 + (0.45 * num(get(L2_81366, NM(223), SITE(126951))))))}; invoke(t204409, NM(189), SITE(126952), t204410, uint32_t(3)); }); });
(void)({ const Value t204411 = gl_81376; ({ const Value t204412[] = {TX(235), box10_81417}; invoke(t204411, NM(150), SITE(126953), t204412, uint32_t(2)); }); });
(void)({ const Value t204413 = gl_81376; ({ const Value t204414[] = {TX(4538), listed({({ const Value t204415[] = {Value((-num(element(E2_81367, 0.0)))), Value(26.0)}; call(G.mod3_3584, undefined, t204415, uint32_t(2)); }), Value(0.0), ({ const Value t204416[] = {Value((-num(element(E2_81367, 2.0)))), Value(26.0)}; call(G.mod3_3584, undefined, t204416, uint32_t(2)); })})}; invoke(t204413, NM(150), SITE(126954), t204414, uint32_t(2)); }); });
(void)({ const Value t204417 = gl_81376; ({ const Value t204418[] = {TX(1405), listed({Value((num(element(fw_81372, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_81372, 2.0)) * 11.0))})}; invoke(t204417, NM(150), SITE(126955), t204418, uint32_t(2)); }); });
(void)({ const Value t204419 = gl_81376; ({ const Value t204420[] = {TX(12657), listed({Value((num(element(fw_81372, 0.0)) * num(grade_81374))), y02_81373, Value((num(element(fw_81372, 2.0)) * num(grade_81374)))})}; invoke(t204419, NM(150), SITE(126956), t204420, uint32_t(2)); }); });
(void)({ const Value t204421 = gl_81376; ({ const Value t204422[] = {TX(12658), listed({Value((num(element(c2_81419, 0.0)) / 255.0)), Value((num(element(c2_81419, 1.0)) / 255.0)), Value((num(element(c2_81419, 2.0)) / 255.0)), Value((hail_81416 ? 0.9 : 0.5))})}; invoke(t204421, NM(150), SITE(126957), t204422, uint32_t(2)); }); });
(void)({ const Value t204423 = gl_81376; ({ const Value t204424[] = {TX(12625), listed({Value((hail_81416 ? 0.012 : 0.03)), Value(0.0), Value((hail_81416 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t204423, NM(150), SITE(126958), t204424, uint32_t(2)); }); });
(void)({ const Value t204425 = gl_81376; ({ const Value t204426[] = {get(self, NM(1659), SITE(126959)), Value(0.0), Value((m3_81418 * 6.0))}; invoke(t204425, NM(271), SITE(126960), t204426, uint32_t(3)); }); });
}
}
(void)({ const Value t204427 = g_81386; ({ const Value t204428[] = {Value(true)}; invoke(t204427, NM(1677), SITE(126961), t204428, uint32_t(1)); }); });
(void)({ G.mix_26; undefined; });
return Value(n3_81387);
}
// function 123298
Value w13929(const Call& c) { (void)c;     Value c2_82148 = c[0]; 
return ({ const Value t206333 = ({ const Value t206332 = get(c2_82148, NM(1852), SITE(128643)); truthy(t206332) ? t206332 : get(c2_82148, NM(843), SITE(128644)); }); !truthy(t206333) ? t206333 : Value(!truthy(get(c2_82148, NM(513), SITE(128645)))); });
}
// chief 123313
Value w13937(const Call& c) { Globals& G = *now_; (void)c;     Value i_82171 = c[0]; Value C3_82172 = c[1]; 
Value dial_82173 = ({ const Value t206359 = ({ Value t206357; t206357 = ({ const Value t206358 = C3_82172; if (t206358.none()) goto L206356; get(t206358, NM(1921), SITE(128666)); }); L206356: t206357; }); truthy(t206359) ? t206359 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L2_82174 = ({ const Value t206360[] = {i_82171}; call(G.norm2_3632, undefined, t206360, uint32_t(1)); }); Value on13_82175 = ({ const Value t206361 = L2_82174; ({ const Value t206362[] = {Value(function(w13938, "", 1, {}, 2))}; invoke(t206361, NM(475), SITE(128667), t206362, uint32_t(1)); }); });
if ((less(on13_82175, Value(0.0), 3) && !equal(get(element(L2_82174, on13_82175), NM(1852), SITE(128668)), TX(4733)))) {
{
Value c3_82179 = element(L2_82174, on13_82175);
return made(SHAPE(1966), {(truthy(get(c3_82179, NM(513), SITE(128673))) ? ({ Value t206363 = get(get(C3_82172, NM(513), SITE(128669)), NM(0), SITE(128670)); add(t206363, get(c3_82179, NM(0), SITE(128671))); }) : get(c3_82179, NM(0), SITE(128672))), (truthy(get(c3_82179, NM(513), SITE(128678))) ? ({ Value t206364 = get(get(C3_82172, NM(513), SITE(128674)), NM(33), SITE(128675)); add(t206364, get(c3_82179, NM(33), SITE(128676))); }) : get(c3_82179, NM(33), SITE(128677))), Value((({ double t206366 = (truthy(get(c3_82179, NM(513), SITE(128680))) ? 99.0 : (num(get(c3_82179, NM(32), SITE(128679))) / 2.0)); Jmin(t206366, ({ Value t206365 = get(c3_82179, NM(155), SITE(128681)); (num(t206365) * (truthy(get(c3_82179, NM(513), SITE(128682))) ? 1.5 : (equal(i_82171, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_82179, NM(3059), SITE(128683))) ? Value((-1.0)) : on13_82175), get(c3_82179, NM(513), SITE(128684)), Value(1.0)});
}
}
Box* n3_82176 = box(({ const Value t206367 = L2_82174; ({ const Value t206368[] = {Value(function(w13939, "", 1, {}, 2))}; invoke(t206367, NM(475), SITE(128685), t206368, uint32_t(1)); }); }));
if (less(n3_82176->v, Value(0.0), 0)) {
{
Box* best2_82181 = box(Value(INFINITY));
(void)({ const Value t206369 = L2_82174; ({ const Value t206370[] = {Value(function(w13940, "", 2, {dial_82173, Value(reinterpret_cast<uint64_t>(best2_82181), 0), Value(reinterpret_cast<uint64_t>(n3_82176), 0)}, 2))}; invoke(t206369, NM(12), SITE(128686), t206370, uint32_t(1)); }); });
}
}
Value c2_82177 = element(L2_82174, n3_82176->v);
return (!truthy(c2_82177) ? made(SHAPE(1967), {element(dial_82173, 0.0), element(dial_82173, 1.0), element(dial_82173, 2.0), Value((-1.0))}) : made(SHAPE(1968), {(truthy(get(c2_82177, NM(1852), SITE(128688))) ? get(c2_82177, NM(0), SITE(128687)) : element(dial_82173, 0.0)), (truthy(get(c2_82177, NM(1852), SITE(128690))) ? get(c2_82177, NM(33), SITE(128689)) : element(dial_82173, 1.0)), (truthy(get(c2_82177, NM(1852), SITE(128693))) ? Value(({ Value t206372 = get(c2_82177, NM(97), SITE(128691)); Jmax(num(t206372), ({ Value t206371 = element(dial_82173, 2.0); Jmin(num(t206371), (num(get(c2_82177, NM(97), SITE(128692))) * 1.1)); })); })) : element(dial_82173, 2.0)), n3_82176->v, get(c2_82177, NM(513), SITE(128694))}));
}
// angle 123402
Value w13951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_82221 = c[0]; Value v_82222 = c[1]; 
double e_82223 = (({ Value t206468 = get(c2_82221, NM(587), SITE(128793)); (num(t206468) - num(get(c2_82221, NM(1023), SITE(128794)))); }) * 0.014);
(void)(v_82222 = ({ const Value t206469[] = {v_82222, Value((num(get(c2_82221, NM(1023), SITE(128795))) - e_82223)), add(get(c2_82221, NM(587), SITE(128796)), Value(e_82223))}; call(G.clamp11_3601, undefined, t206469, uint32_t(3)); }));
if (truthy(get(c2_82221, NM(303), SITE(128797)))) {
{
Value b_82224 = get(c2_82221, NM(303), SITE(128798));
{ double i_82225 = 1.0;
for (; ({ double t206471 = i_82225; less(Value(t206471), lengthOf(b_82224, SITE(128799)), 0); }); (i_82225 = (i_82225 + 1.0))) {
if ((({ Value t206472 = v_82222; less(t206472, element(element(b_82224, i_82225), 0.0), 2); }) || ({ double t206473 = i_82225; (t206473 == (num(lengthOf(b_82224, SITE(128800))) - 1.0)); }))) {
return ({ const Value t206474[] = {({ const Value t206475[] = {element(element(b_82224, (i_82225 - 1.0)), 1.0), element(element(b_82224, i_82225), 1.0), Value(({ double t206478 = ({ Value t206476 = v_82222; (num(t206476) - num(element(element(b_82224, (i_82225 - 1.0)), 0.0))); }); (t206478 / ({ Value t206477 = element(element(b_82224, i_82225), 0.0); (num(t206477) - num(element(element(b_82224, (i_82225 - 1.0)), 0.0))); })); }))}; call(G.mix8_3602, undefined, t206475, uint32_t(3)); })}; call(G.rad_3603, undefined, t206474, uint32_t(1)); });
}
} }
}
}
return ({ const Value t206479[] = {({ const Value t206480[] = {element(get(c2_82221, NM(100), SITE(128801)), 0.0), element(get(c2_82221, NM(100), SITE(128802)), 1.0), Value(({ double t206483 = ({ Value t206481 = v_82222; (num(t206481) - num(get(c2_82221, NM(1023), SITE(128803)))); }); (t206483 / ({ Value t206482 = get(c2_82221, NM(587), SITE(128804)); (num(t206482) - num(get(c2_82221, NM(1023), SITE(128805)))); })); }))}; call(G.mix8_3602, undefined, t206480, uint32_t(3)); })}; call(G.rad_3603, undefined, t206479, uint32_t(1)); });
}
// function 123871
Value w13999(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82552 = c.fn->held_()[0];  const Value t207240 = listOf(c[0]); Value b_82554 = element(t207240, 0.0); Value h4_82555 = element(t207240, 1.0); 
return element(({ const Value t207241 = self; ({ const Value t207242[] = {b_82554, h4_82555, o_82552}; invoke(t207241, NM(6), SITE(129492), t207242, uint32_t(3)); }); }), 1.0);
}
// door 124087
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82750 = c[0]; 
(void)({ const Value t207644 = D9_82750; ({ const Value t207645[] = {TX(12759), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t207644, NM(156), SITE(129716), t207645, uint32_t(4)); }); });
(void)({ const Value t207646 = D9_82750; ({ const Value t207647[] = {({ const Value t207648 = D9_82750; ({ const Value t207649[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207648, NM(204), SITE(129717), t207649, uint32_t(5)); }); }), TX(1408)}; invoke(t207646, NM(154), SITE(129718), t207647, uint32_t(2)); }); });
(void)({ const Value t207650 = D9_82750; ({ const Value t207651[] = {({ const Value t207652 = D9_82750; ({ const Value t207653[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207652, NM(204), SITE(129719), t207653, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t207650, NM(306), SITE(129720), t207651, uint32_t(4)); }); });
(void)({ const Value t207654 = D9_82750; ({ const Value t207655[] = {({ const Value t207656 = D9_82750; ({ const Value t207657[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t207656, NM(204), SITE(129721), t207657, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t207654, NM(154), SITE(129722), t207655, uint32_t(4)); }); });
{ double h4_82753 = 8.6;
for (; (h4_82753 < 17.0); (void)(h4_82753 = (h4_82753 + 1.5))) {
(void)({ const Value t207659 = D9_82750; ({ const Value t207660[] = {listed({listed({Value(2.0), Value(h4_82753)}), listed({Value(11.4), Value(h4_82753)})}), Value(0.45), TX(1408), Value(0.8)}; invoke(t207659, NM(156), SITE(129723), t207660, uint32_t(4)); }); });
} }
Value I2_82751 = TX(12763);
(void)({ const Value t207661 = D9_82750; ({ const Value t207662[] = {I2_82751, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t207661, NM(154), SITE(129724), t207662, uint32_t(2)); }); });
(void)({ const Value t207663 = D9_82750; ({ const Value t207664[] = {I2_82751, listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207663, NM(192), SITE(129725), t207664, uint32_t(2)); }); });
(void)({ const Value t207665 = D9_82750; ({ const Value t207666[] = {I2_82751, Value(0.35), TX(1408), Value(0.7)}; invoke(t207665, NM(306), SITE(129726), t207666, uint32_t(4)); }); });
(void)({ const Value t207667 = D9_82750; ({ const Value t207668[] = {TX(12764), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t207667, NM(154), SITE(129727), t207668, uint32_t(4)); }); });
(void)({ const Value t207669 = D9_82750; ({ const Value t207670[] = {TX(12765), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t207669, NM(156), SITE(129728), t207670, uint32_t(5)); }); });
Value C3_82752 = TX(12766);
(void)({ const Value t207671 = D9_82750; ({ const Value t207672[] = {C3_82752, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t207671, NM(154), SITE(129729), t207672, uint32_t(2)); }); });
(void)({ const Value t207673 = D9_82750; ({ const Value t207674[] = {C3_82752, listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t207673, NM(192), SITE(129730), t207674, uint32_t(2)); }); });
(void)({ const Value t207675 = D9_82750; ({ const Value t207676[] = {TX(12767), Value(0.4), TX(1408), Value(0.8)}; invoke(t207675, NM(156), SITE(129731), t207676, uint32_t(4)); }); });
(void)({ const Value t207677[] = {D9_82750, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_3649, undefined, t207677, uint32_t(4)); });
return undefined;
}
// Wreck 126053
Value w14178(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_3904;
}
// r 126237
Value w14265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83277 = c[0]; Value b_83278 = c[1]; Value w_83279 = c[2]; Value h4_83280 = c[3]; Value f3_83281 = c[4]; Value t209968 = c[5]; if (t209968.undef()) t209968 = Value(1.0); Value s2_83282 = t209968; Value t209969 = c[6]; if (t209969.undef()) t209969 = Value(0.0); Value r_83283 = t209969; Value lw_83284 = c[7]; 
Value x_83285 = get(self, NM(0), SITE(131080));
(void)({ const Value t209970 = x_83285; invoke(t209970, NM(132), SITE(131081), nullptr, uint32_t(0)); });
if (truthy(r_83283)) {
(void)({ const Value t209971 = x_83285; ({ const Value t209972[] = {a2_83277, b_83278, w_83279, h4_83280, r_83283}; invoke(t209971, NM(1468), SITE(131082), t209972, uint32_t(5)); }); });
} else {
(void)({ const Value t209973 = x_83285; ({ const Value t209974[] = {a2_83277, b_83278, w_83279, h4_83280}; invoke(t209973, NM(227), SITE(131083), t209974, uint32_t(4)); }); });
}
if (truthy(f3_83281)) {
{
(void)({ const Value t209975 = f3_83281; set(x_83285, NM(49), t209975, SITE(131084)); t209975; });
(void)({ const Value t209976 = x_83285; invoke(t209976, NM(134), SITE(131085), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209977 = self; ({ const Value t209978[] = {s2_83282, lw_83284}; invoke(t209977, NM(196), SITE(131086), t209978, uint32_t(2)); }); });
return undefined;
}
// gearbox 126552
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value p_83424 = c[0]; Value t210229 = c[1]; if (t210229.undef()) t210229 = Value(object()); Value s2_83425 = t210229; 
if (truthy(get(s2_83425, NM(87), SITE(131244)))) {
{
(void)({ const Value t210230 = p_83424; ({ const Value t210231[] = {TX(13035), ({ const Value t210232 = p_83424; ({ const Value t210233[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(13036)}), listed({Value(1.0), TX(2403)})}; invoke(t210232, NM(192), SITE(131245), t210233, uint32_t(6)); }); })}; invoke(t210230, NM(755), SITE(131246), t210231, uint32_t(2)); }); });
(void)({ const Value t210234 = p_83424; ({ const Value t210235[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(2396)}; invoke(t210234, NM(80), SITE(131247), t210235, uint32_t(4)); }); });
(void)({ const Value t210236 = p_83424; ({ const Value t210237[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(2400)}; invoke(t210236, NM(80), SITE(131248), t210237, uint32_t(4)); }); });
(void)({ const Value t210238 = p_83424; ({ const Value t210239[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(2407)}; invoke(t210238, NM(97), SITE(131249), t210239, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t210240 = p_83424; ({ const Value t210241[] = {TX(13037), ({ const Value t210242 = p_83424; ({ const Value t210243[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(13036)}), listed({Value(1.0), TX(2403)})}; invoke(t210242, NM(192), SITE(131250), t210243, uint32_t(6)); }); })}; invoke(t210240, NM(755), SITE(131251), t210241, uint32_t(2)); }); });
(void)({ const Value t210244 = p_83424; ({ const Value t210245[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL6_3715}; invoke(t210244, NM(97), SITE(131252), t210245, uint32_t(5)); }); });
for (Walk t210246(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t210246.next();) { Value a2_83426 = t210246.now();
(void)({ const Value t210247 = p_83424; ({ const Value t210248[] = {listed({listed({a2_83426, Value(0.09)}), listed({a2_83426, Value(0.28)})}), TX(13038), Value(0.01)}; invoke(t210247, NM(156), SITE(131253), t210248, uint32_t(3)); }); });
}
(void)({ const Value t210249 = p_83424; ({ const Value t210250[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(2407)}; invoke(t210249, NM(97), SITE(131254), t210250, uint32_t(5)); }); });
(void)({ const Value t210251 = p_83424; ({ const Value t210252[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL6_3715, Value(0.016)}; invoke(t210251, NM(215), SITE(131255), t210252, uint32_t(3)); }); });
(void)({ const Value t210253 = p_83424; ({ const Value t210254[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK21_3720}; invoke(t210253, NM(80), SITE(131256), t210254, uint32_t(4)); }); });
}
}
if (truthy(get(s2_83425, NM(425), SITE(131257)))) {
{
double X_83427 = (truthy(get(s2_83425, NM(87), SITE(131258))) ? 0.2 : 0.3);
(void)({ const Value t210255 = p_83424; ({ const Value t210256[] = {Value(X_83427), Value(0.16), Value(0.045), Value(0.035), G.STEEL6_3715}; invoke(t210255, NM(97), SITE(131259), t210256, uint32_t(5)); }); });
}
}
return undefined;
}
// boxjack 126622
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value p_83459 = c[0]; Value t210338 = c[1]; if (t210338.undef()) t210338 = Value(0.95); Value h4_83460 = t210338; 
(void)({ const Value t210339 = p_83459; ({ const Value t210340[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t210339, NM(281), SITE(131301), t210340, uint32_t(3)); }); });
for (Walk t210341(listed({Value((-1.0)), Value(1.0)})); t210341.next();) { Value d_83461 = t210341.now();
{
(void)({ const Value t210342 = p_83459; ({ const Value t210343[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_83461) * 0.3)), Value(0.07)})}), TX(13016), Value(0.045)}; invoke(t210342, NM(215), SITE(131302), t210343, uint32_t(3)); }); });
(void)({ const Value t210344 = p_83459; ({ const Value t210345[] = {Value((num(d_83461) * 0.3)), Value(0.035), Value(0.035), TX(197)}; invoke(t210344, NM(80), SITE(131303), t210345, uint32_t(4)); }); });
}
}
(void)({ const Value t210346 = p_83459; ({ const Value t210347[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(13016), Value(1.0), Value(0.01)}; invoke(t210346, NM(97), SITE(131304), t210347, uint32_t(7)); }); });
(void)({ const Value t210348 = p_83459; ({ const Value t210349[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_83460) - 0.86))), TX(13022)}; invoke(t210348, NM(97), SITE(131305), t210349, uint32_t(5)); }); });
(void)({ const Value t210350 = p_83459; ({ const Value t210351[] = {Value((-0.19)), Value((num(h4_83460) - 0.06)), Value(0.38), Value(0.045), TX(2407), Value(1.0), Value(0.01)}; invoke(t210350, NM(97), SITE(131306), t210351, uint32_t(7)); }); });
(void)({ const Value t210352 = p_83459; ({ const Value t210353[] = {listed({listed({Value((-0.18)), Value((num(h4_83460) - 0.02))}), listed({Value((-0.2)), add(h4_83460, Value(0.03))})}), TX(2407), Value(0.02)}; invoke(t210352, NM(156), SITE(131307), t210353, uint32_t(3)); }); });
(void)({ const Value t210354 = p_83459; ({ const Value t210355[] = {listed({listed({Value(0.18), Value((num(h4_83460) - 0.02))}), listed({Value(0.2), add(h4_83460, Value(0.03))})}), TX(2407), Value(0.02)}; invoke(t210354, NM(156), SITE(131308), t210355, uint32_t(3)); }); });
(void)({ const Value t210356 = p_83459; ({ const Value t210357[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL6_3715, Value(0.018)}; invoke(t210356, NM(215), SITE(131309), t210357, uint32_t(3)); }); });
return undefined;
}
// function 126649
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83467 = c[0]; 
{ double n3_83468 = 0.0;
for (; (n3_83468 < 4.0); (n3_83468 = (n3_83468 + 1.0))) {
(void)({ const Value t210395 = p3_83467; ({ const Value t210396[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t210397 = n3_83468; (t210397 * G.TAU58_3706); }) / 4.0)) * 0.11)), Value((std::sin((({ double t210398 = n3_83468; (t210398 * G.TAU58_3706); }) / 4.0)) * 0.11))})}), TX(2399), Value(0.02)}; invoke(t210395, NM(156), SITE(131332), t210396, uint32_t(3)); }); });
} }
return undefined;
}
// hot 127813
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value o_83963 = c[0]; Value u_83964 = c[1]; 
(void)({ const Value t211578[] = {o_83963, Value(G.STAND2_3835), Value((-7.0)), Value((-4.0)), TX(490), TX(490)}; call(G.pose2_3851, undefined, t211578, uint32_t(6)); });
(void)({ const Value t211579 = o_83963; const Value t211580 = Value(9.0); const Value t211581 = element(t211579, t211580); const Value t211582 = add(t211581, Value(0.14)); put(t211579, t211580, t211582); t211582; });
(void)({ const Value t211583 = o_83963; const Value t211584 = Value(10.0); const Value t211585 = element(t211583, t211584); const Value t211586 = add(t211585, Value((0.1 * std::sin(((num(u_83964) * G.TAU60_3810) * 3.2))))); put(t211583, t211584, t211586); t211586; });
return undefined;
}
// beckon 127887
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value o_83992 = c[0]; Value u_83993 = c[1]; 
(void)({ const Value t211660[] = {o_83992, Value(G.STAND2_3835), Value(0.0), Value(0.0), TX(940), TX(940)}; call(G.pose2_3851, undefined, t211660, uint32_t(6)); });
double s2_83994 = std::sin(((num(u_83993) * G.TAU60_3810) * 0.9));
(void)({ const Value t211661 = o_83992; const Value t211662 = Value(10.0); const Value t211663 = element(t211661, t211662); const double t211664 = (num(t211663) - (0.16 + (0.16 * s2_83994))); put(t211661, t211662, Value(t211664)); t211664; });
(void)({ const Value t211665 = o_83992; const Value t211666 = Value(12.0); const Value t211667 = element(t211665, t211666); const double t211668 = (num(t211667) - (0.16 + (0.16 * s2_83994))); put(t211665, t211666, Value(t211668)); t211668; });
(void)({ const Value t211669 = o_83992; const Value t211670 = Value(9.0); const Value t211671 = element(t211669, t211670); const Value t211672 = add(t211671, Value(0.1)); put(t211669, t211670, t211672); t211672; });
(void)({ const Value t211673 = o_83992; const Value t211674 = Value(11.0); const Value t211675 = element(t211673, t211674); const Value t211676 = add(t211675, Value(0.1)); put(t211673, t211674, t211676); t211676; });
return undefined;
}
// apart3 127917
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84005 = c[0]; Value b_84006 = c[1]; 
Value p_84007 = ({ const Value t211702[] = {a2_84005}; call(G.rgb6_3857, undefined, t211702, uint32_t(1)); }); Value q2_84008 = ({ const Value t211703[] = {b_84006}; call(G.rgb6_3857, undefined, t211703, uint32_t(1)); });
return Value(({ double t211707 = ({ Value t211704 = element(p_84007, 0.0); (num(t211704) - num(element(q2_84008, 0.0))); }); double t211708 = ({ Value t211705 = element(p_84007, 1.0); (num(t211705) - num(element(q2_84008, 1.0))); }); Jhypot({t211707, t211708, ({ Value t211706 = element(p_84007, 2.0); (num(t211706) - num(element(q2_84008, 2.0))); })}); }));
}
// card 130727
Value w14639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85354 = c[0]; Value key7_85355 = c[1]; Value W6_85356 = c[2]; Value H5_85357 = c[3]; Value m3_85358 = c[4]; Value draw4_85359 = c[5]; Value p_85360 = c[6]; Value lit6_85361 = c[7]; Value over18_85362 = c[8]; 
Value gl_85363 = get(A3_85354, NM(278), SITE(135511)); Value g_85364 = get(gl_85363, NM(192), SITE(135512)); Value o_85365 = ({ const Value t215746 = ({ const Value t215749 = A3_85354; Value t215748 = get(t215749, NM(2293), SITE(135513)); if (!truthy(t215748)) { t215748 = Value(object()); set(t215749, NM(2293), t215748, SITE(135514)); } t215748; }); const Value t215747 = key7_85355; Value t215745 = element(t215746, t215747); if (!truthy(t215745)) { t215745 = made(SHAPE(2023), {({ const Value t215750 = gl_85363; ({ const Value t215751[] = {W6_85356, H5_85357}; invoke(t215750, NM(1283), SITE(135515), t215751, uint32_t(2)); }); }), ({ const Value t215756 = ({ const Value t215752 = global(NM(2), SITE(135516)); ({ const Value t215753[] = {({ const Value t215754 = global(NM(30), SITE(135517)); ({ const Value t215755[] = {TX(303)}; invoke(t215754, NM(591), SITE(135518), t215755, uint32_t(1)); }); }), made(SHAPE(569), {W6_85356, H5_85357})}; invoke(t215752, NM(400), SITE(135519), t215753, uint32_t(2)); }); }); ({ const Value t215757[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t215756, NM(592), SITE(135520), t215757, uint32_t(2)); }); }), Value(0.0)}); put(t215746, t215747, t215745); } t215745; });
if ((Jmod(({ const Value t215758 = o_85365; const double t215760 = num(get(t215758, NM(86), SITE(135521))); const double t215761 = (t215760 + 1.0); set(t215758, NM(86), Value(t215761), SITE(135522)); t215760; }), 2.0) == 0.0)) {
{
(void)({ const Value t215762 = get(o_85365, NM(99), SITE(135523)); ({ const Value t215763[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t215762, NM(1008), SITE(135524), t215763, uint32_t(6)); }); });
(void)({ const Value t215764 = get(o_85365, NM(99), SITE(135525)); ({ const Value t215765[] = {Value(0.0), Value(0.0), W6_85356, H5_85357}; invoke(t215764, NM(1687), SITE(135526), t215765, uint32_t(4)); }); });
(void)({ const Value t215766[] = {get(o_85365, NM(99), SITE(135527))}; call(draw4_85359, undefined, t215766, uint32_t(1)); });
(void)({ const Value t215767 = gl_85363; ({ const Value t215768[] = {get(o_85365, NM(93), SITE(135528)), get(get(o_85365, NM(99), SITE(135529)), NM(1461), SITE(135530))}; invoke(t215767, NM(134), SITE(135531), t215768, uint32_t(2)); }); });
}
}
Value e_85366 = get(A3_85354, NM(772), SITE(135532)); double x_85367 = ({ Value t215769 = element(p_85360, 0.0); (num(t215769) - num(element(e_85366, 0.0))); }); double y_85368 = ({ Value t215770 = element(p_85360, 1.0); (num(t215770) - num(element(e_85366, 1.0))); }); double z_85369 = ({ Value t215771 = element(p_85360, 2.0); (num(t215771) - num(element(e_85366, 2.0))); }); double deep4_85370 = ({ double t215772 = (x_85367 * num(element(get(A3_85354, NM(2226), SITE(135533)), 0.0))); (t215772 + (z_85369 * num(element(get(A3_85354, NM(2226), SITE(135534)), 2.0)))); });
if ((deep4_85370 < 0.3)) {
return undefined;
}
double far6_85371 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_85370))); Value X_85372 = get(A3_85354, NM(1438), SITE(135535)); double w_85373 = ((num(W6_85356) / num(m3_85358)) / 2.0); double h4_85374 = (num(H5_85357) / num(m3_85358)); Value l_85375 = ({ const Value t215774 = self; Value t215773 = get(t215774, NM(3263), SITE(135536)); if (!truthy(t215773)) { t215773 = ({ const Value t215775[] = {Value(30.0)}; construct(global(NM(485), SITE(135538)), t215775, uint32_t(1)); }); set(t215774, NM(3263), t215773, SITE(135537)); } t215773; });
double j_85376 = 0.0;
for (Walk t215776(G.CORN3_3903); t215776.next();) { const Value t215777 = listOf(t215776.now()); Value u_85377 = element(t215777, 0.0); Value v_85378 = element(t215777, 1.0);
{
double s2_85379 = (less(v_85378, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t215780 = ({ const double t215778 = j_85376; j_85376 = (t215778 + 1.0); t215778; }); ({ const double t215779 = ((x_85367 + ((num(element(X_85372, 0.0)) * num(u_85377)) * w_85373)) * far6_85371); put(l_85375, Value(t215780), Value(t215779)); t215779; }); });
(void)({ const double t215782 = ((y_85368 + (s2_85379 * h4_85374)) * far6_85371); put(l_85375, Value(({ const double t215781 = j_85376; j_85376 = (t215781 + 1.0); t215781; })), Value(t215782)); t215782; });
(void)({ double t215785 = ({ const double t215783 = j_85376; j_85376 = (t215783 + 1.0); t215783; }); ({ const double t215784 = ((z_85369 + ((num(element(X_85372, 2.0)) * num(u_85377)) * w_85373)) * far6_85371); put(l_85375, Value(t215785), Value(t215784)); t215784; }); });
(void)({ double t215788 = ({ const double t215786 = j_85376; j_85376 = (t215786 + 1.0); t215786; }); ({ const double t215787 = (0.5 + (num(u_85377) * 0.5)); put(l_85375, Value(t215788), Value(t215787)); t215787; }); });
(void)({ const double t215790 = (1.0 - s2_85379); put(l_85375, Value(({ const double t215789 = j_85376; j_85376 = (t215789 + 1.0); t215789; })), Value(t215790)); t215790; });
}
}
(void)({ const Value t215791 = g_85364; ({ const Value t215792[] = {get(g_85364, NM(1675), SITE(135539))}; invoke(t215791, NM(1676), SITE(135540), t215792, uint32_t(1)); }); });
(void)({ const Value t215793 = g_85364; ({ const Value t215794[] = {Value(false)}; invoke(t215793, NM(1677), SITE(135541), t215794, uint32_t(1)); }); });
if (truthy(over18_85362)) {
(void)({ const Value t215795 = g_85364; ({ const Value t215796[] = {get(g_85364, NM(2981), SITE(135542))}; invoke(t215795, NM(2980), SITE(135543), t215796, uint32_t(1)); }); });
}
(void)({ const Value t215797 = gl_85363; ({ const Value t215798[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value((truthy(lit6_85361) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t215799 = lit6_85361; truthy(t215799) ? t215799 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t215797, NM(568), SITE(135544), t215798, uint32_t(2)); }); });
(void)({ const Value t215800 = g_85364; ({ const Value t215801[] = {element(get(get(get(get(gl_85363, NM(571), SITE(135545)), NM(1653), SITE(135546)), NM(818), SITE(135547)), NM(613), SITE(135548)), 0.0), Value(0.0), Value(0.0)}; invoke(t215800, NM(3264), SITE(135549), t215801, uint32_t(3)); }); });
(void)({ const Value t215802 = g_85364; ({ const Value t215803[] = {element(get(get(get(get(gl_85363, NM(571), SITE(135550)), NM(1653), SITE(135551)), NM(818), SITE(135552)), NM(6), SITE(135553)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t215802, NM(1678), SITE(135554), t215803, uint32_t(4)); }); });
(void)({ const Value t215804 = gl_85363; ({ const Value t215805[] = {get(o_85365, NM(93), SITE(135555))}; invoke(t215804, NM(887), SITE(135556), t215805, uint32_t(1)); }); });
(void)({ const Value t215806 = gl_85363; ({ const Value t215807[] = {TX(2248), l_85375, Value(30.0)}; invoke(t215806, NM(757), SITE(135557), t215807, uint32_t(3)); }); });
(void)({ const Value t215808 = g_85364; ({ const Value t215809[] = {Value(true)}; invoke(t215808, NM(1677), SITE(135558), t215809, uint32_t(1)); }); });
if (truthy(over18_85362)) {
(void)({ const Value t215810 = g_85364; ({ const Value t215811[] = {get(g_85364, NM(2981), SITE(135559))}; invoke(t215810, NM(1676), SITE(135560), t215811, uint32_t(1)); }); });
}
return undefined;
}
// function 131925
Value w14775(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_85825 = c.fn->held_()[0]; const Value i_85823 = c.fn->held_()[1];  Value c3_85838 = c[0]; 
Value b2_85839 = ({ const Value t217345[] = {get(c3_85838, NM(78), SITE(137192))}; call(best2_85825, undefined, t217345, uint32_t(1)); });
return glue({TX(13410), get(c3_85838, NM(78), SITE(137193)), TX(4447), (equal(get(c3_85838, NM(78), SITE(137194)), i_85823) ? TX(2241) : TX(26)), TX(13411), ({ const Value t217346[] = {({ const Value t217347[] = {c3_85838}; call(G.called_3948, undefined, t217347, uint32_t(1)); })}; call(G.h_3951, undefined, t217346, uint32_t(1)); }), TX(13412), ({ ({ const Value t217348 = G.U_107; ({ const Value t217349[] = {null, c3_85838}; invoke(t217348, NM(150), SITE(137195), t217349, uint32_t(2)); }); }); (({ const Value t217350 = G.U_107; ({ const Value t217351[] = {TX(4354), get(c3_85838, NM(1741), SITE(137196))}; invoke(t217350, NM(81), SITE(137197), t217351, uint32_t(2)); }); })); }), TX(13413), (less(get(get(c3_85838, NM(1175), SITE(137203)), NM(495), SITE(137204)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_85838, NM(1175), SITE(137198)), NM(495), SITE(137199))) * 1000.0))), TX(13414)) : add(({ const Value t217352 = get(get(c3_85838, NM(1175), SITE(137200)), NM(495), SITE(137201)); ({ const Value t217353[] = {Value(1.0)}; invoke(t217352, NM(145), SITE(137202), t217353, uint32_t(1)); }); }), TX(2296))), TX(13415), (truthy(b2_85839) ? add(TX(13416), ({ const Value t217354 = get(b2_85839, NM(1919), SITE(137205)); ({ const Value t217355[] = {Value(2.0)}; invoke(t217354, NM(145), SITE(137206), t217355, uint32_t(1)); }); })) : add(TX(13417), ({ const Value t217357 = get(({ Value t217356 = get(c3_85838, NM(1300), SITE(137207)); element(t217356, get(get(get(self, NM(3285), SITE(137208)), NM(3303), SITE(137209)), NM(1300), SITE(137210))); }), NM(1774), SITE(137211)); ({ const Value t217358[] = {Value(2.0)}; invoke(t217357, NM(145), SITE(137212), t217358, uint32_t(1)); }); }))), TX(13418)});
}
// function 133369
Value w14976(const Call& c) { Globals& G = *now_; (void)c;     Value e_86337 = c[0]; 
return Value(({ double t219588 = ({ double t219587 = ({ double t219584 = ({ Value t219582 = ({ const Value t219579 = e_86337; ({ const Value t219580[] = {TX(97), TX(1904)}; invoke(t219579, NM(6), SITE(139199), t219580, uint32_t(2)); }); }); (num(t219582) * (truthy(({ const Value t219581[] = {e_86337, TX(1912), TX(7616), TX(13517)}; call(G.at9_3983, undefined, t219581, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t219584 * num(({ Value t219583 = get(e_86337, NM(292), SITE(139200)); add(t219583, Value((0.5 * num(get(e_86337, NM(3417), SITE(139201)))))); }))); }); (t219587 * num(({ const Value t219585 = e_86337; ({ const Value t219586[] = {Value(60.0), Value(270.0)}; invoke(t219585, NM(368), SITE(139202), t219586, uint32_t(2)); }); }))); }); (t219588 * (truthy(get(e_86337, NM(1290), SITE(139203))) ? 1.5 : 0.5)); }));
}
// function 133373
Value w14980(const Call& c) { (void)c;     Value e_86341 = c[0]; 
return Value((({ Value t219614 = ({ const Value t219610 = e_86341; ({ const Value t219611[] = {TX(1904), TX(97), TX(13515)}; invoke(t219610, NM(6), SITE(139212), t219611, uint32_t(3)); }); }); (num(t219614) * num(({ const Value t219612 = e_86341; ({ const Value t219613[] = {Value(0.0), Value(5.0)}; invoke(t219612, NM(350), SITE(139213), t219613, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133397
Value w15003(const Call& c) { Globals& G = *now_; (void)c;     Value e_86364 = c[0]; 
return Value((({ Value t219755 = ({ const Value t219752[] = {e_86364, TX(13524)}; call(G.at9_3983, undefined, t219752, uint32_t(2)); }); (num(t219755) * num(({ const Value t219753 = e_86364; ({ const Value t219754[] = {Value(0.0), Value(5.0)}; invoke(t219753, NM(350), SITE(139274), t219754, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133453
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value e_86415 = c[0]; 
return Value(({ double t220109 = (({ double t220108 = ({ double t220107 = ({ Value t220105 = get(e_86415, NM(816), SITE(139437)); (num(t220105) * (truthy(({ const Value t220104 = ({ const Value t220101 = e_86415; ({ const Value t220102[] = {TX(1708)}; invoke(t220101, NM(6), SITE(139438), t220102, uint32_t(1)); }); }); truthy(t220104) ? t220104 : ({ const Value t220103[] = {e_86415, TX(1764), TX(1765), TX(2212)}; call(G.at9_3983, undefined, t220103, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t220107 * num(({ const Value t220106[] = {get(e_86415, NM(70), SITE(139439)), Value((-9.0)), Value((-2.0))}; call(G.up3_3981, undefined, t220106, uint32_t(3)); }))); }); (t220108 * (0.4 + (0.8 * num(get(e_86415, NM(223), SITE(139440)))))); }) * 0.7); (t220109 * double(less(get(e_86415, NM(155), SITE(139441)), Value(2100.0), 0))); }));
}
// function 133653
Value w15192(const Call& c) { (void)c;     Value e_86561 = c[0]; 
return Value((({ double t220968 = ({ double t220967 = ({ Value t220964 = ({ Value t220961 = get(e_86561, NM(292), SITE(139851)); add(t220961, Value((0.6 * num(get(e_86561, NM(3417), SITE(139852)))))); }); (num(t220964) * num(({ const Value t220962 = e_86561; ({ const Value t220963[] = {TX(1617), TX(13505), TX(1684)}; invoke(t220962, NM(6), SITE(139853), t220963, uint32_t(3)); }); }))); }); (t220967 * num(({ const Value t220965 = e_86561; ({ const Value t220966[] = {Value(75.0), Value(280.0)}; invoke(t220965, NM(368), SITE(139854), t220966, uint32_t(2)); }); }))); }); (t220968 * double(less(get(e_86561, NM(70), SITE(139855)), Value(8.0), 1))); }) * 1.4));
}
// function 133654
Value w15193(const Call& c) { (void)c;     Value e_86562 = c[0]; 
return Value((({ Value t220972 = ({ Value t220969 = get(e_86562, NM(292), SITE(139856)); add(t220969, Value((0.4 * num(get(e_86562, NM(3417), SITE(139857)))))); }); (num(t220972) * num(add(Value(0.5), ({ const Value t220970 = e_86562; ({ const Value t220971[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t220970, NM(368), SITE(139858), t220971, uint32_t(3)); }); })))); }) * 0.9));
}
// function 133674
Value w15211(const Call& c) { (void)c;     Value e_86580 = c[0]; 
return Value((({ Value t221083 = get(e_86580, NM(292), SITE(139916)); (num(t221083) * num(({ Value t221082 = ({ const Value t221078 = e_86580; ({ const Value t221079[] = {TX(77), TX(1760)}; invoke(t221078, NM(6), SITE(139917), t221079, uint32_t(2)); }); }); add(t221082, Value((0.4 * num(({ const Value t221080 = e_86580; ({ const Value t221081[] = {TX(1573)}; invoke(t221080, NM(6), SITE(139918), t221081, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 133706
Value w15240(const Call& c) { (void)c;     Value e_86609 = c[0]; 
return Value(({ double t221264 = ({ double t221263 = ({ Value t221260 = ({ const Value t221256 = e_86609; ({ const Value t221257[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t221256, NM(368), SITE(140022), t221257, uint32_t(3)); }); }); (num(t221260) * ({ double t221259 = ({ double t221258 = (num(get(e_86609, NM(3417), SITE(140023))) * 1.8); (t221258 + (num(get(e_86609, NM(3416), SITE(140024))) * 1.4)); }); (t221259 + (0.25 * num(get(e_86609, NM(69), SITE(140025))))); })); }); (t221263 * num(({ const Value t221261 = e_86609; ({ const Value t221262[] = {TX(1708), TX(44)}; invoke(t221261, NM(6), SITE(140026), t221262, uint32_t(2)); }); }))); }); (t221264 * double(less(get(e_86609, NM(70), SITE(140027)), Value(17.0), 1))); }));
}
// function 134031
Value w15327(const Call& c) { (void)c;   const Value spl_86784 = c.fn->held_()[0];  Value q2_86794 = c[0]; 
return Value((({ Value t222249 = get(q2_86794, NM(3445), SITE(140813)); less(t222249, Value((num(spl_86784) - 9.0)), 1); }) && less(get(q2_86794, NM(3445), SITE(140814)), Value(40.0), 1)));
}
// function 134991
Value w15440(const Call& c) { (void)c;   const Value c2_87215 = c.fn->held_()[0];  Value b_87216 = c[0]; 
return ({ const Value t223748 = b_87216; !truthy(t223748) ? t223748 : ({ const Value t223747[] = {Value(function(w15441, "", 2, {c2_87215, b_87216}, 2))}; construct(global(NM(1742), SITE(142231)), t223747, uint32_t(1)); }); });
}
// function 136962
Value w15630(const Call& c) { (void)c;   const Value b_88084 = c.fn->held_()[0]; const Value x_88075 = c.fn->held_()[1]; const Value k_88076 = c.fn->held_()[2];  Value h4_88109 = c[0]; Value n3_88110 = c[1]; 
for (Walk t226431(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t226431.next();) { const Value t226432 = listOf(t226431.now()); Value part_88111 = element(t226432, 0.0); Value al_88112 = element(t226432, 1.0);
{
(void)({ const Value t226434 = glue({TX(13685), Value(({ double t226433 = (num(al_88112) * num(add(n3_88110, Value(1.0)))); (t226433 * (0.85 - (0.3 * num(b_88084)))); })), TX(74)}); set(x_88075, NM(131), t226434, SITE(144631)); t226434; });
(void)({ const double t226435 = Jmax(0.7, (0.013 * num(k_88076))); set(x_88075, NM(135), Value(t226435), SITE(144632)); t226435; });
(void)({ const Value t226436 = x_88075; invoke(t226436, NM(132), SITE(144633), nullptr, uint32_t(0)); });
{ double i_88113 = 0.0;
for (; ({ double t226438 = i_88113; less(Value(t226438), lengthOf(h4_88109, SITE(144634)), 0); }); (void)(i_88113 = (i_88113 + 4.0))) {
{
const Value t226439 = listOf(listed({element(h4_88109, i_88113), element(h4_88109, (i_88113 + 1.0)), element(h4_88109, (i_88113 + 2.0)), element(h4_88109, (i_88113 + 3.0))})); Value a2_88114 = element(t226439, 0.0); Value c2_88115 = element(t226439, 1.0); Value w_88116 = element(t226439, 2.0); Value d_88117 = element(t226439, 3.0); double o_88118 = ((1.0 - num(part_88111)) / 2.0);
(void)({ const Value t226440 = x_88075; ({ const Value t226441[] = {add(a2_88114, Value((num(w_88116) * o_88118))), Value((num(c2_88115) - (num(d_88117) * o_88118)))}; invoke(t226440, NM(139), SITE(144635), t226441, uint32_t(2)); }); });
(void)({ const Value t226442 = x_88075; ({ const Value t226443[] = {add(a2_88114, Value((num(w_88116) * num(add(Value(o_88118), part_88111))))), Value((num(c2_88115) - (num(d_88117) * num(add(Value(o_88118), part_88111)))))}; invoke(t226442, NM(138), SITE(144636), t226443, uint32_t(2)); }); });
}
} }
(void)({ const Value t226444 = x_88075; invoke(t226444, NM(136), SITE(144637), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 137146
Value w15642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_88190 = c[0]; 
(void)({ const Value t226699 = tour2_88190; set(self, NM(3277), t226699, SITE(144865)); t226699; });
(void)({ const double t226700 = 0.0; set(self, NM(94), Value(t226700), SITE(144866)); t226700; });
(void)({ const Value t226701 = null; set(self, NM(91), t226701, SITE(144867)); t226701; });
(void)({ const Value t226702 = construct(G.Lamp_1361, nullptr, uint32_t(0)); set(self, NM(217), t226702, SITE(144868)); t226702; });
(void)({ const double t226703 = 0.0; set(self, NM(86), Value(t226703), SITE(144869)); t226703; });
(void)({ const Value t226704 = null; set(self, NM(288), t226704, SITE(144870)); t226704; });
(void)({ const bool t226705 = true; set(self, NM(1167), Value(t226705), SITE(144871)); t226705; });
(void)({ const double t226706 = 1.0; set(self, NM(2620), Value(t226706), SITE(144872)); t226706; });
return self;
}
// function 138025
Value w15714(const Call& c) { (void)c;   const Value w_88600 = c.fn->held_()[0];  Value d_88601 = c[0]; 
return ({ const Value t227896 = w_88600; ({ const Value t227897[] = {d_88601}; invoke(t227896, NM(1223), SITE(146082), t227897, uint32_t(1)); }); });
}
// see 138104
Value w15722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88617 = c[0]; 
if (truthy(on13_88617)) {
(void)({ const Value t227948 = TX(26); set(self, NM(3278), t227948, SITE(146165)); t227948; });
}
(void)({ const Value t227949 = self; ({ const Value t227950[] = {TX(3332), Value((truthy(on13_88617) ? 1.0 : 0.0))}; invoke(t227949, NM(421), SITE(146166), t227950, uint32_t(2)); }); });
if (!truthy(on13_88617)) {
(void)({ Value t227952; t227952 = ({ const Value t227953 = get(self, NM(1441), SITE(146167)); if (t227953.none()) goto L227951; ({ const Value t227954[] = {Value(0.0)}; invoke(t227953, NM(433), SITE(146168), t227954, uint32_t(1)); }); }); L227951: t227952; });
}
return undefined;
}
// settle 138168
Value w15737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88631 = c[0]; Value dt_88632 = c[1]; 
(void)({ const bool t228013 = ((!!truthy(({ Value t228011; t228011 = ({ const Value t228012 = get(self, NM(850), SITE(146238)); if (t228012.none()) goto L228010; get(t228012, NM(404), SITE(146239)); }); L228010: t228011; })) && (std::fabs(num(v_88631)) < 0.3)) && less(get(get(self, NM(850), SITE(146240)), NM(820), SITE(146241)), Value(9.0), 1)); set(self, NM(2621), Value(t228013), SITE(146242)); t228013; });
if (!truthy(get(self, NM(2621), SITE(146243)))) {
{
(void)({ const double t228014 = 0.0; set(self, NM(3535), Value(t228014), SITE(146244)); t228014; });
(void)({ const double t228015 = 0.0; set(self, NM(1066), Value(t228015), SITE(146245)); t228015; });
}
}
{
Value o_88634 = get(self, NM(892), SITE(146246)); Value a2_88635 = ({ Value t228017; t228017 = ({ const Value t228018 = o_88634; if (t228018.none()) goto L228016; get(t228018, NM(100), SITE(146247)); }); L228016: t228017; }); Value V3_88636 = ({ Value t228020; t228020 = ({ const Value t228021 = get(self, NM(839), SITE(146248)); if (t228021.none()) goto L228019; get(t228021, NM(288), SITE(146249)); }); L228019: t228020; });
if (truthy(({ const Value t228025 = ({ const Value t228022 = a2_88635; !truthy(t228022) ? t228022 : V3_88636; }); !truthy(t228025) ? t228025 : ({ const bool t228024 = ({ Value t228023 = get(a2_88635, NM(79), SITE(146250)); !equal(t228023, ({ 0.0; undefined; })); }); t228024 ? Value(t228024) : get(a2_88635, NM(919), SITE(146251)); }); }))) {
{
Value lo_88637 = add(element(V3_88636, 0.0), Value(4.5)); double hi_88638 = (num(element(V3_88636, 1.0)) - 4.5); double d_88639 = (less(get(a2_88635, NM(0), SITE(146255)), lo_88637, 0) ? (num(get(a2_88635, NM(0), SITE(146252))) - num(lo_88637)) : (less(get(a2_88635, NM(0), SITE(146254)), Value(hi_88638), 1) ? (num(get(a2_88635, NM(0), SITE(146253))) - hi_88638) : 0.0));
(void)({ const Value t228029 = ({ const Value t228026[] = {({ Value t228028 = get(self, NM(3535), SITE(146256)); add(t228028, Value(((num(({ const Value t228027[] = {Value(d_88639), Value((-3.0)), Value(3.0)}; call(G.clamp25_4106, undefined, t228027, uint32_t(3)); })) * num(dt_88632)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp25_4106, undefined, t228026, uint32_t(3)); }); set(self, NM(3535), t228029, SITE(146257)); t228029; });
(void)({ const bool t228030 = true; set(self, NM(3538), Value(t228030), SITE(146258)); t228030; });
}
} else {
if (truthy(({ const bool t228031 = !truthy(o_88634); !t228031 ? Value(t228031) : get(self, NM(3538), SITE(146259)); }))) {
{
(void)({ const bool t228032 = false; set(self, NM(3538), Value(t228032), SITE(146260)); t228032; });
(void)({ const double t228033 = 0.0; set(self, NM(3535), Value(t228033), SITE(146261)); t228033; });
}
}
}
}

(void)({ const Value t228035 = (truthy(get(self, NM(2621), SITE(146263))) ? add(({ const Value t228034 = get(self, NM(497), SITE(146262)); truthy(t228034) ? t228034 : Value(0.0); }), dt_88632) : Value(0.0)); set(self, NM(497), t228035, SITE(146264)); t228035; });
(void)({ const Value t228043 = ({ Value t228041 = get(self, NM(802), SITE(146265)); double t228042 = (less(get(self, NM(497), SITE(146270)), Value(0.8), 1) ? (truthy(({ const Value t228040 = ({ const Value t228039 = ({ Value t228037; t228037 = ({ const Value t228038 = get(self, NM(839), SITE(146266)); if (t228038.none()) goto L228036; get(t228038, NM(263), SITE(146267)); }); L228036: t228037; }); !truthy(t228039) ? t228039 : Value(!truthy(get(self, NM(1066), SITE(146268)))); }); !truthy(t228040) ? t228040 : Value((std::fabs(num(get(self, NM(351), SITE(146269)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f15738(t228041, Value(t228042), (truthy(get(self, NM(2621), SITE(146271))) ? 1.3 : 0.9), dt_88632); }); set(self, NM(802), t228043, SITE(146272)); t228043; });
(void)({ const Value t228046 = ({ Value t228044 = get(self, NM(351), SITE(146273)); Value t228045 = get(self, NM(3535), SITE(146274)); f15738(t228044, t228045, (truthy(get(self, NM(2621), SITE(146275))) ? 0.12 : 0.6), dt_88632); }); set(self, NM(351), t228046, SITE(146276)); t228046; });
return undefined;
}
// movesText 140087
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value l_89182 = c[0]; 
return ({ const Value t229679 = ({ const Value t229677 = ({ const Value t229676[] = {l_89182}; call(G.added_4218, undefined, t229676, uint32_t(1)); }); ({ const Value t229678[] = {Value(function(w15907, "", 1, {}, 2))}; invoke(t229677, NM(41), SITE(147968), t229678, uint32_t(1)); }); }); ({ const Value t229680[] = {TX(2680)}; invoke(t229679, NM(42), SITE(147969), t229680, uint32_t(1)); }); });
}
// mixJob 141606
Value w16176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89690 = c[0]; Value c2_89691 = c[1]; Value who4_89692 = c[2]; 
return made(SHAPE(2245), {(equal(who4_89692, TX(2704)) ? Value(0.0) : ({ const Value t231244[] = {Value((1.6 * num(get(element(G.HANDS_4185, who4_89692), NM(1552), SITE(149161)))))}; call(G.round52_4151, undefined, t231244, uint32_t(1)); })), (equal(who4_89692, TX(2704)) ? (truthy(({ Value t231247; t231247 = ({ const Value t231248 = c2_89691; if (t231248.none()) goto L231246; get(t231248, NM(1812), SITE(149163)); }); L231246: t231247; })) ? Value(0.03) : ({ const Value t231245[] = {Value((0.4 * (1.0 - (num(get(s2_89690, NM(1862), SITE(149162))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp28_4146, undefined, t231245, uint32_t(3)); })) : Value((equal(who4_89692, TX(2710)) ? 0.01 : 0.2)))});
}
// function 142838
Value w16368(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232629 = self; invoke(t232629, NM(2273), SITE(150636), nullptr, uint32_t(0)); });
}
// honk 143025
Value w16396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_90137 = c[0]; 
const Value t232895 = get(self, NM(3285), SITE(151013)); needObject(t232895); Value host4_90138 = get(t232895, NM(2052), SITE(151014)); Value S37_90139 = get(t232895, NM(616), SITE(151015));
if ((!truthy(n3_90137) && !truthy(get(self, NM(3647), SITE(151016))))) {
return undefined;
}
(void)({ const Value t232896[] = {get(self, NM(3648), SITE(151018))}; call(global(NM(1219), SITE(151017)), undefined, t232896, uint32_t(1)); });
if (truthy(n3_90137)) {
{
(void)({ const Value t232898 = ({ const Value t232897 = global(NM(997), SITE(151019)); invoke(t232897, NM(907), SITE(151020), nullptr, uint32_t(0)); }); set(self, NM(3647), t232898, SITE(151021)); t232898; });
(void)f16397(76.0, n3_90137, host4_90138);
(void)f16397(75.0, Value(1.0), host4_90138);
}
} else {
if (truthy(get(self, NM(3647), SITE(151022)))) {
{
double t_90143 = ({ Value t232900 = add(get(self, NM(3647), SITE(151023)), Value(450.0)); (num(t232900) - num(({ const Value t232899 = global(NM(997), SITE(151024)); invoke(t232899, NM(907), SITE(151025), nullptr, uint32_t(0)); }))); });
if ((t_90143 > 0.0)) {
{
(void)({ const Value t232902 = ({ const Value t232901[] = {Value(function(w16398, "", 0, {self}, 2)), Value(t_90143)}; call(global(NM(999), SITE(151026)), undefined, t232901, uint32_t(2)); }); set(self, NM(3648), t232902, SITE(151027)); t232902; });
return undefined;
}
}
(void)({ const double t232903 = 0.0; set(self, NM(3647), Value(t232903), SITE(151028)); t232903; });
(void)f16397(75.0, Value(0.0), host4_90138);
(void)({ const Value t232905 = ({ const Value t232904[] = {Value(function(w16399, "", 0, {S37_90139, host4_90138}, 2)), Value(900.0)}; call(global(NM(999), SITE(151029)), undefined, t232904, uint32_t(2)); }); set(self, NM(3648), t232905, SITE(151030)); t232905; });
}
}
}
return undefined;
}
// blip 143128
Value w16416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_90208 = c[0]; 
if (truthy(({ Value t233076; t233076 = ({ const Value t233077 = get(get(get(self, NM(3285), SITE(151269)), NM(616), SITE(151270)), NM(2158), SITE(151271)); if (t233077.none()) goto L233075; get(t233077, NM(1855), SITE(151272)); }); L233075: t233076; }))) {
(void)({ const Value t233078 = get(get(self, NM(3285), SITE(151273)), NM(2052), SITE(151274)); ({ const Value t233079[] = {TX(4356), made(SHAPE(954), {Value((truthy(on13_90208) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t233078, NM(2174), SITE(151275), t233079, uint32_t(2)); }); });
}
return undefined;
}
// function 144219
Value w16524(const Call& c) { (void)c;     Value c2_90472 = c[0]; 
if (truthy(({ Value t233742; t233742 = ({ const Value t233743 = get(get(c2_90472, NM(81), SITE(151945)), NM(1417), SITE(151946)); if (t233743.none()) goto L233741; ({ const Value t233744[] = {TX(3619)}; invoke(t233743, NM(241), SITE(151947), t233744, uint32_t(1)); }); }); L233741: t233742; }))) {
return undefined;
}
(void)({ const Value t233745 = get(c2_90472, NM(1459), SITE(151948)); ({ const Value t233746[] = {get(c2_90472, NM(0), SITE(151949)), made(SHAPE(2336), {Value((1200.0 + (900.0 * std::sin((num(get(c2_90472, NM(93), SITE(151950))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t233745, NM(3523), SITE(151951), t233746, uint32_t(2)); }); });
return undefined;
}
// function 145142
Value w16647(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90729 = c.fn->held_()[0];  Value m3_90730 = c[0]; Value n3_90731 = c[1]; 
Value o_90732 = ({ const Value t234395 = ({ Value t234394 = get(c2_90729, NM(81), SITE(152363)); element(t234394, add(TX(1318), n3_90731)); }); !t234395.none() ? t234395 : Value(1.0); }); double a2_90733 = ({ double t234400 = (0.012 * std::sin(({ double t234396 = (num(get(c2_90729, NM(93), SITE(152364))) * 0.9); (t234396 + (num(n3_90731) * 2.0)); }))); (t234400 + (({ Value t234399 = ({ const Value t234398 = ({ Value t234397 = get(c2_90729, NM(81), SITE(152365)); element(t234397, add(TX(2799), n3_90731)); }); truthy(t234398) ? t234398 : Value(0.0); }); (num(t234399) * std::sin((num(get(c2_90729, NM(93), SITE(152366))) * 5.0))); }) * 0.3)); });
(void)({ const Value t234401 = get(c2_90729, NM(571), SITE(152367)); ({ const Value t234402[] = {({ const Value t234403 = c2_90729; ({ const Value t234404[] = {m3_90730}; invoke(t234403, NM(76), SITE(152368), t234404, uint32_t(1)); }); }), Value(({ Value t234406 = get(get(c2_90729, NM(2067), SITE(152369)), NM(799), SITE(152370)); (num(t234406) - ({ double t234405 = (G.HIGH5_4448 - 0.1); (t234405 * num(get(get(c2_90729, NM(2067), SITE(152371)), NM(107), SITE(152372)))); })); })), Value(function(w16648, "", 1, {o_90732, Value(a2_90733)}, 2))}; invoke(t234401, NM(6), SITE(152373), t234402, uint32_t(3)); }); });
return undefined;
}
// blockAt 145228
Value w16674(const Call& c) { (void)c;     Value p_90791 = c[0]; Value hook_90792 = c[1]; Value t234532 = c[2]; if (t234532.undef()) t234532 = Value(0.0); Value a2_90793 = t234532; Value t234533 = c[3]; if (t234533.undef()) t234533 = Value(0.0); Value t_90794 = t234533; Value t234534 = c[4]; if (t234534.undef()) t234534 = Value(0.0); Value pull2_90795 = t234534; Value t234535 = c[5]; if (t234535.undef()) t234535 = Value(1.0); Value side7_90796 = t234535; 
for (Walk t234536(listed({Value((-0.07)), Value(0.07)})); t234536.next();) { Value d_90797 = t234536.now();
(void)({ const Value t234537 = p_90791; ({ const Value t234538[] = {d_90797, Value(0.035), Value(0.035), TX(2396)}; invoke(t234537, NM(80), SITE(152502), t234538, uint32_t(4)); }); });
}
(void)({ const Value t234539 = p_90791; ({ const Value t234540[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3693)}; invoke(t234539, NM(97), SITE(152503), t234540, uint32_t(5)); }); });
(void)({ const Value t234541 = p_90791; ({ const Value t234542[] = {Value(0.0), Value(0.0), Value(function(w16675, "", 1, {hook_90792, t_90794, pull2_90795, side7_90796}, 2)), a2_90793}; invoke(t234541, NM(404), SITE(152504), t234542, uint32_t(4)); }); });
return undefined;
}
// function 145433
Value w16698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90879 = c[0]; 
const Value t234671 = c2_90879; needObject(t234671); Value P14_90880 = get(t234671, NM(601), SITE(152611)); Value w_90881 = ({ const Value t234672[] = {TX(2709), get(P14_90880, NM(420), SITE(152612))}; construct(G.Way2_4423, t234672, uint32_t(2)); }); Value x_90882 = add(get(P14_90880, NM(97), SITE(152613)), Value(0.02));
(void)({ const Value t234677 = ({ const Value t234675 = ({ const Value t234673 = w_90881; ({ const Value t234674[] = {x_90882, Value(1.0)}; invoke(t234673, NM(886), SITE(152614), t234674, uint32_t(2)); }); }); ({ const Value t234676[] = {Value(1.0)}; invoke(t234675, NM(613), SITE(152615), t234676, uint32_t(1)); }); }); ({ const Value t234678[] = {TX(3795), Value(1.2), made(SHAPE(795), {made(SHAPE(844), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t234677, NM(890), SITE(152616), t234678, uint32_t(3)); }); });
Value t0_90883 = get(w_90881, NM(93), SITE(152617));
(void)({ const Value t234689 = ({ const Value t234687 = ({ const Value t234685 = ({ const Value t234683 = ({ const Value t234681 = ({ const Value t234679 = w_90881; ({ const Value t234680[] = {TX(328), Value(2.4)}; invoke(t234679, NM(890), SITE(152618), t234680, uint32_t(2)); }); }); ({ const Value t234682[] = {TX(655), Value(2.4), made(SHAPE(95), {TX(606), TX(3786)})}; invoke(t234681, NM(890), SITE(152619), t234682, uint32_t(3)); }); }); ({ const Value t234684[] = {get(P14_90880, NM(420), SITE(152620)), Value(0.95), made(SHAPE(95), {TX(606), TX(3786)})}; invoke(t234683, NM(886), SITE(152621), t234684, uint32_t(3)); }); }); ({ const Value t234686[] = {Value(1.0)}; invoke(t234685, NM(613), SITE(152622), t234686, uint32_t(1)); }); }); ({ const Value t234688[] = {TX(743), Value(1.0)}; invoke(t234687, NM(890), SITE(152623), t234688, uint32_t(2)); }); }); invoke(t234689, NM(82), SITE(152624), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90881, NM(93), SITE(152625)), listed({listed({add(t0_90883, Value(2.6)), TX(2709), TX(14763)})}), listed({listed({t0_90883, TX(1187), Value(3.0), Value(0.8), add(t0_90883, Value(2.4))})}), Value(function(w16699, "at", 1, {w_90881, t0_90883, x_90882}, 2))});
}
// plan 145617
Value w16786(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6077;
}
// function 146734
Value w16876(const Call& c) { (void)c;   const Value f3_91211 = c.fn->held_()[0];  Value c2_91212 = c[0]; 
if (!truthy(get(get(c2_91212, NM(601), SITE(153349)), NM(892), SITE(153350)))) {
(void)({ const Value t235717[] = {c2_91212}; call(f3_91211, undefined, t235717, uint32_t(1)); });
}
return undefined;
}
// talk 146945
Value w16914(const Call& c) { (void)c;     Value a2_91298 = c[0]; 
return ({ Obj* t235935 = object(3); copyInto(t235935, a2_91298); t235935->put(NM(205), ({ const Value t235938 = ({ const Value t235936 = get(a2_91298, NM(205), SITE(153572)); ({ const Value t235937[] = {Value(function(w16915, "", 1, {}, 2))}; invoke(t235936, NM(4), SITE(153573), t235937, uint32_t(1)); }); }); ({ const Value t235939[] = {Value(function(w16916, "", 1, {}, 2))}; invoke(t235938, NM(41), SITE(153574), t235939, uint32_t(1)); }); })); t235935->put(NM(6), Value(function(w16917, "at", 1, {a2_91298}, 2))); Value{t235935}; });
}
// function 146976
Value w16923(const Call& c) { (void)c;   const Value a2_91320 = c.fn->held_()[0]; const Value t_91317 = c.fn->held_()[1]; const Value run9_91319 = c.fn->held_()[2]; const Value t1_91316 = c.fn->held_()[3];  Value p_91321 = c[0]; 
return ({ const Value t235993 = p_91321; ({ const Value t235994[] = {a2_91320, Value(0.0), Value(function(w16924, "", 1, {t_91317, run9_91319}, 2)), Value(0.0), Value((less(t_91317, t1_91316, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t235993, NM(404), SITE(153609), t235994, uint32_t(6)); }); });
}
// function 147626
Value w17041(const Call& c) { (void)c;     Value q3_91653 = c[0]; 
return Value(less(element(q3_91653, 0.0), Value(0.3), 1));
}
// function 147633
Value w17048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91664 = c[0]; 
(void)({ const Value t237003 = p2_91664; ({ const Value t237004[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4110), G.INK14_4581, Value(0.004)}; invoke(t237003, NM(97), SITE(154210), t237004, uint32_t(7)); }); });
return undefined;
}
// echoOf 149604
Value w17274(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_92227 = c[0]; 
return (truthy(element(G.ROOMS3_4684, kind3_92227)) ? kind3_92227 : ({ const Value t238140 = element(G.SAME2_4682, kind3_92227); truthy(t238140) ? t238140 : TX(2672); }));
}
// function 150217
Value w17340(const Call& c) { (void)c;      
return Value(0.22);
}
// fire4 150389
Value w17365(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_92494 = c[0]; Value a2_92495 = c[1]; Value b_92496 = c[2]; 
for (Walk t239235(get(o_92494, NM(205), SITE(156120))); t239235.next();) { Value l_92497 = t239235.now();
if ((less(element(l_92497, 0.0), a2_92495, 1) && less(element(l_92497, 0.0), b_92496, 2))) {
(void)({ const Value t239236 = self; ({ const Value t239237[] = {element(l_92497, 1.0), element(l_92497, 2.0)}; invoke(t239236, NM(195), SITE(156121), t239237, uint32_t(2)); }); });
}
}
return undefined;
}
// floor9 150641
Value f17409(Value f3_92632, Value p_92615, Value X_92616, Value V3_92595) { 
return ({ const Value t239894 = p_92615; ({ const Value t239895[] = {({ const Value t239896[] = {Value(0.0)}; call(X_92616, undefined, t239896, uint32_t(1)); }), get(V3_92595, NM(33), SITE(156758)), f3_92632}; invoke(t239894, NM(6), SITE(156759), t239895, uint32_t(3)); }); });
}
Value w17409(const Call& c) { (void)c; const Value p_92615 = c.fn->held_()[0]; const Value X_92616 = c.fn->held_()[1]; const Value V3_92595 = c.fn->held_()[2]; return Value(f17409(c[0], p_92615, X_92616, V3_92595)); }
// function 150653
Value w17412(const Call& c) { (void)c;   const Value P14_92596 = c.fn->held_()[0];  Value p2_92638 = c[0]; 
return f4684(p2_92638, P14_92596, Value(true));
}
// pushed2 151279
Value w17535(const Call& c) { (void)c;     Value G14_92973 = c[0]; 
return get(G14_92973, NM(1140), SITE(157504));
}
// function 151545
Value w17566(const Call& c) { Globals& G = *now_; (void)c;   const double w_93049 = num(c.fn->held_()[0]); const double l_93048 = num(c.fn->held_()[1]);  Value p3_93050 = c[0]; 
return ({ const Value t240806 = p3_93050; ({ const Value t240807[] = {Value(0.0), Value(((-w_93049) / 2.0)), Value(l_93048), Value(w_93049), TX(3856), G.INK16_4751, Value((w_93049 / 2.0))}; invoke(t240806, NM(97), SITE(157595), t240807, uint32_t(7)); }); });
}
// function 152562
Value w17717(const Call& c) { (void)c;     Value u_93614 = c[0]; 
return listed({Value(({ double t242228 = ((-0.046) + (num(u_93614) * 0.078)); (t242228 + (0.007 * std::sin((num(u_93614) * 31.0)))); })), Value(({ double t242231 = (0.0025 + ({ double t242230 = ({ double t242229 = (0.011 * (1.0 - (0.55 * num(u_93614)))); (t242229 + (less(u_93614, Value(0.16), 0) ? 0.008 : 0.0)); }); (t242230 * std::sin(((num(u_93614) * 31.0) + 1.2))); })); (t242231 + (0.004 * std::sin((num(u_93614) * 9.0)))); }))});
}
// box10 152908
Value f17756(Value a2_93755, Value b_93756, Value c3_93757, Value d_93758, Value col_93759, Value x_93737) { Globals& G = *now_; 
(void)({ const Value t242781 = col_93759; set(x_93737, NM(49), t242781, SITE(159040)); t242781; });
(void)({ const Value t242782 = x_93737; ({ const Value t242783[] = {a2_93755, b_93756, c3_93757, d_93758}; invoke(t242782, NM(235), SITE(159041), t242783, uint32_t(4)); }); });
(void)({ const Value t242784 = G.INK18_4832; set(x_93737, NM(131), t242784, SITE(159042)); t242784; });
(void)({ const double t242785 = 1.0; set(x_93737, NM(135), Value(t242785), SITE(159043)); t242785; });
(void)({ const Value t242786 = x_93737; ({ const Value t242787[] = {a2_93755, b_93756, c3_93757, d_93758}; invoke(t242786, NM(332), SITE(159044), t242787, uint32_t(4)); }); });
return undefined;
}
// function 153156
Value w17768(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93884 = c.fn->held_()[0];  Value p2_93888 = c[0]; 
(void)({ const Value t243133 = p2_93888; ({ const Value t243134[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t243135 = p2_93888; ({ const Value t243136[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(15478)}), listed({Value(0.5), TX(15479)}), listed({Value(1.0), TX(15480)})}; invoke(t243135, NM(192), SITE(159388), t243136, uint32_t(7)); }); })}; invoke(t243133, NM(571), SITE(159389), t243134, uint32_t(2)); }); });
(void)({ const Value t243137 = p2_93888; ({ const Value t243138[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(15481)}; invoke(t243137, NM(97), SITE(159390), t243138, uint32_t(5)); }); });
{ double i_93889 = 0.0;
for (; (i_93889 < 11.0); (i_93889 = (i_93889 + 1.0))) {
{
double a2_93890 = ({ double t243141 = ((-1.0) + (i_93889 * 0.2)); (t243141 + (0.02 * std::sin(({ double t243140 = (num(T4_93884) * 0.6); (t243140 + i_93889); })))); }); double l_93891 = (0.07 + (0.05 * num(({ const Value t243142[] = {Value(4.0), Value(i_93889)}; call(G.hash_29, undefined, t243142, uint32_t(2)); })))); Value e_93892 = listed({Value((std::sin(a2_93890) * l_93891)), Value((0.1 + (std::cos(a2_93890) * l_93891)))});
(void)({ const Value t243143 = p2_93888; ({ const Value t243144[] = {listed({listed({Value((std::sin(a2_93890) * 0.015)), Value(0.095)}), e_93892}), TX(15482), Value(0.006)}; invoke(t243143, NM(156), SITE(159391), t243144, uint32_t(3)); }); });
for (Walk t243145(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t243145.next();) { const Value t243146 = listOf(t243145.now()); Value u_93893 = element(t243146, 0.0); Value v_93894 = element(t243146, 1.0);
(void)({ const Value t243147 = p2_93888; ({ const Value t243148[] = {add(element(e_93892, 0.0), u_93893), add(element(e_93892, 1.0), v_93894), Value(0.0125), ({ Value t243149 = listed({TX(15483), TX(15484), TX(15485)}); element(t243149, Jmod(i_93889, 3.0)); }), Value(0.0)}; invoke(t243147, NM(80), SITE(159392), t243148, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 153186
Value w17774(const Call& c) { (void)c;     Value p2_93922 = c[0]; 
return ({ const Value t243176 = p2_93922; ({ const Value t243177[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(15486), Value(0.0)}; invoke(t243176, NM(97), SITE(159425), t243177, uint32_t(6)); }); });
}
// things 153284
Value w17785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243353 = self; invoke(t243353, NM(167), SITE(159541), nullptr, uint32_t(0)); });
(void)({ const Value t243354 = self; invoke(t243354, NM(1948), SITE(159542), nullptr, uint32_t(0)); });
(void)({ const Value t243355 = self; invoke(t243355, NM(666), SITE(159543), nullptr, uint32_t(0)); });
return undefined;
}
// paper 153388
Value w17814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_94080 = equal(get(self, NM(171), SITE(159622)), TX(2788)); Value t_94081 = (on13_94080 ? get(self, NM(93), SITE(159623)) : Value(0.0)); Value u_94082 = (on13_94080 ? ({ const Value t243533[] = {t_94081, Value(0.55), Value(1.5)}; call(G.st2_4836, undefined, t243533, uint32_t(3)); }) : Value(0.0)); Value k_94083 = get(get(self, NM(190), SITE(159624)), NM(107), SITE(159625)); double w_94084 = 0.15; double h4_94085 = 0.196;
(void)({ const Value t243534 = self; ({ const Value t243535[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t243534, NM(3755), SITE(159626), t243535, uint32_t(6)); }); });
Value sheet9_94086 = Value(function(w17815, "sheet9", 4, {Value(w_94084), Value(h4_94085), self}, 2));
(void)({ const Value t243536[] = {Value(0.05), TX(15543), Value(0.0)}; call(sheet9_94086, undefined, t243536, uint32_t(3)); });
(void)({ const Value t243537[] = {Value((-0.035)), TX(15544), Value(0.002), Value(function(w17818, "", 1, {Value(w_94084), Value(h4_94085), u_94082, self}, 2))}; call(sheet9_94086, undefined, t243537, uint32_t(4)); });
double c2_94087 = std::cos((-0.035)); double s2_94088 = std::sin((-0.035)); Value q2_94089 = ({ const Value t243538 = get(self, NM(196), SITE(159627)); truthy(t243538) ? t243538 : listed({Value(0.0), Value(0.0)}); }); Value px3_94090 = add(element(q2_94089, 0.0), Value(0.004)); double py2_94091 = ((num(element(q2_94089, 1.0)) - (h4_94085 / 2.0)) + 0.03); Value tip2_94092 = listed({Value((((num(px3_94090) * c2_94087) - (py2_94091 * s2_94088)) - 0.012)), Value(((num(px3_94090) * s2_94088) + (py2_94091 * c2_94087))), Value(0.003)}); Value end_94093 = listed({add(element(tip2_94092, 0.0), Value(0.055)), add(element(tip2_94092, 1.0), Value(0.03)), Value(0.118)}); Value lie2_94094 = (on13_94080 ? ({ const Value t243539[] = {t_94081, Value(1.55), Value(1.95)}; call(G.st2_4836, undefined, t243539, uint32_t(3)); }) : Value(0.0)); double up6_94095 = (on13_94080 ? ({ Value t243541 = ({ const Value t243540[] = {t_94081, Value(0.15), Value(0.55)}; call(G.st2_4836, undefined, t243540, uint32_t(3)); }); (num(t243541) * (1.0 - num(lie2_94094))); }) : 0.0); Value A3_94096 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B8_94097 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_94099 = f17820(A3_94096, tip2_94092, up6_94095); Value b_94100 = f17820(B8_94097, end_94093, up6_94095); Value P14_94101 = Value(function(w17822, "P14", 1, {self}, 2)); Value x_94102 = get(self, NM(0), SITE(159628)); const Value t243543 = listOf(({ const Value t243542[] = {a2_94099}; call(P14_94101, undefined, t243542, uint32_t(1)); })); Value x02_94103 = element(t243543, 0.0); Value y02_94104 = element(t243543, 1.0); const Value t243545 = listOf(({ const Value t243544[] = {b_94100}; call(P14_94101, undefined, t243544, uint32_t(1)); })); Value x12_94105 = element(t243545, 0.0); Value y12_94106 = element(t243545, 1.0); const Value t243547 = listOf(({ const Value t243546[] = {listed({element(a2_94099, 0.0), element(a2_94099, 1.0), Value(0.0)})}; call(P14_94101, undefined, t243546, uint32_t(1)); })); Value g0_94107 = element(t243547, 0.0); Value h0_94108 = element(t243547, 1.0); const Value t243549 = listOf(({ const Value t243548[] = {listed({add(add(element(b_94100, 0.0), Value(0.012)), Value((0.02 * up6_94095))), Value((num(element(b_94100, 1.0)) - (0.02 * up6_94095))), Value(0.0)})}; call(P14_94101, undefined, t243548, uint32_t(1)); })); Value g1_94109 = element(t243549, 0.0); Value h1_94110 = element(t243549, 1.0);
(void)({ const Value t243550 = TX(70); set(x_94102, NM(130), t243550, SITE(159629)); t243550; });
(void)({ const Value t243551 = TX(15545); set(x_94102, NM(131), t243551, SITE(159630)); t243551; });
(void)({ const double t243552 = (0.009 * num(k_94083)); set(x_94102, NM(135), Value(t243552), SITE(159631)); t243552; });
(void)({ const Value t243553 = x_94102; invoke(t243553, NM(132), SITE(159632), nullptr, uint32_t(0)); });
(void)({ const Value t243554 = x_94102; ({ const Value t243555[] = {add(g0_94107, Value(1.0)), add(h0_94108, Value(1.0))}; invoke(t243554, NM(139), SITE(159633), t243555, uint32_t(2)); }); });
(void)({ const Value t243556 = x_94102; ({ const Value t243557[] = {add(g1_94109, Value(1.0)), add(h1_94110, Value(1.0))}; invoke(t243556, NM(138), SITE(159634), t243557, uint32_t(2)); }); });
(void)({ const Value t243558 = x_94102; invoke(t243558, NM(136), SITE(159635), nullptr, uint32_t(0)); });

(void)({ const Value t243559 = TX(647); set(x_94102, NM(130), t243559, SITE(159636)); t243559; });
(void)f17824(0.0, 0.12, 0.0065, G.INK18_4832, x_94102, k_94083, x02_94103, x12_94105, y02_94104, y12_94106);
(void)f17824(0.02, 0.12, 0.004, TX(3564), x_94102, k_94083, x02_94103, x12_94105, y02_94104, y12_94106);
(void)({ const Value t243560 = TX(70); set(x_94102, NM(130), t243560, SITE(159637)); t243560; });
(void)f17824(0.13, 0.97, 0.0135, G.INK18_4832, x_94102, k_94083, x02_94103, x12_94105, y02_94104, y12_94106);
(void)f17824(0.13, 0.97, 0.0105, TX(15546), x_94102, k_94083, x02_94103, x12_94105, y02_94104, y12_94106);
(void)f17824(0.16, 0.94, 0.003, TX(15547), x_94102, k_94083, x02_94103, x12_94105, y02_94104, y12_94106);
(void)({ const Value t243561 = TX(647); set(x_94102, NM(130), t243561, SITE(159638)); t243561; });
(void)f17824(0.5, 0.54, 0.0125, TX(3564), x_94102, k_94083, x02_94103, x12_94105, y02_94104, y12_94106);
(void)f17824(0.58, 0.92, 0.003, TX(3564), x_94102, k_94083, x02_94103, x12_94105, y02_94104, y12_94106);
return undefined;
}
// function 155179
Value w18079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95013 = c[0]; 
(void)({ const Value t245856 = p2_95013; ({ const Value t245857[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t245856, NM(281), SITE(160907), t245857, uint32_t(3)); }); });
(void)({ const Value t245858 = p2_95013; ({ const Value t245859[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(2432)}; invoke(t245858, NM(571), SITE(160908), t245859, uint32_t(2)); }); });
(void)({ const Value t245860 = p2_95013; ({ const Value t245861[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(3757), G.INK21_4904, Value(0.02)}; invoke(t245860, NM(97), SITE(160909), t245861, uint32_t(7)); }); });
(void)({ const Value t245862 = p2_95013; ({ const Value t245863[] = {Value(0.12), Value(0.1), Value(0.05), TX(3564)}; invoke(t245862, NM(80), SITE(160910), t245863, uint32_t(4)); }); });
(void)({ const Value t245864 = p2_95013; ({ const Value t245865[] = {Value(0.26), Value(0.08), Value(0.03), TX(2407)}; invoke(t245864, NM(80), SITE(160911), t245865, uint32_t(4)); }); });
(void)({ const Value t245866 = p2_95013; ({ const Value t245867[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(2431), Value(0.025)}; invoke(t245866, NM(156), SITE(160912), t245867, uint32_t(3)); }); });
(void)({ const Value t245868 = p2_95013; ({ const Value t245869[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3564)}; invoke(t245868, NM(97), SITE(160913), t245869, uint32_t(5)); }); });
return undefined;
}
// leave 155777
Value w18188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246662 = get(self, NM(3760), SITE(161375)); invoke(t246662, NM(901), SITE(161376), nullptr, uint32_t(0)); });
return undefined;
}
// function 156167
Value w18274(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95439 = c[0]; 
return ({ const Value t247415 = self; ({ const Value t247416[] = {c2_95439}; invoke(t247415, NM(1345), SITE(162211), t247416, uint32_t(1)); }); });
}
// function 156272
Value w18329(const Call& c) { Globals& G = *now_; (void)c;     Value r_95564 = c[0]; 
return glue({TX(16137), (truthy(element(r_95564, 3.0)) ? TX(613) : TX(26)), TX(16149), element(r_95564, 0.0), TX(4405), ({ const Value t247742[] = {element(r_95564, 1.0)}; call(G.h3_4949, undefined, t247742, uint32_t(1)); }), TX(4405), element(r_95564, 2.0), TX(4408)});
}
// function 156326
Value w18342(const Call& c) { (void)c;     Value r_95585 = c[0]; 
return ({ const Value t247886 = r_95585; invoke(t247886, NM(1221), SITE(162695), nullptr, uint32_t(0)); });
}
// function 156687
Value w18380(const Call& c) { (void)c;     Value q2_95635 = c[0]; 
return Value(equal(element(q2_95635, 0.0), Value(3.0)));
}
// function 157201
Value w18423(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5059 = Value(0.0));
(void)({ const Value t248412[] = {Value(true)}; call(G.crank6_5072, undefined, t248412, uint32_t(1)); });
return undefined;
}
// bUp 157275
Value w18442(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t248468 = G.cranking_5071; !truthy(t248468) ? t248468 : Value(!truthy(call(G.easy_5074, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t248469[] = {Value(false)}; call(G.crank6_5072, undefined, t248469, uint32_t(1)); });
}
if (truthy(G.spraying_5026)) {
(void)f5411(Value(false));
}
return undefined;
}
// onScreen 157642
Value w18537(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248920[] = {TX(16518), TX(16519), G.MUCH_5091, get(get(G.S36_4984, NM(1003), SITE(163710)), NM(3787), SITE(163711)), ({ Value t248921 = G.MUCHLINE_5131; element(t248921, get(get(G.S36_4984, NM(1003), SITE(163712)), NM(3787), SITE(163713))); })}; call(G.ask_5119, undefined, t248920, uint32_t(5)); }), ({ const Value t248922[] = {TX(16520), TX(16521), G.MUCH_5091, get(get(G.S36_4984, NM(1003), SITE(163714)), NM(3788), SITE(163715)), add(({ Value t248923 = G.MUCHLINE_5131; element(t248923, get(get(G.S36_4984, NM(1003), SITE(163716)), NM(3788), SITE(163717))); }), TX(16522))}; call(G.ask_5119, undefined, t248922, uint32_t(5)); }), TX(16523), (truthy(get(G.pad_5175, NM(171), SITE(163722))) ? glue({TX(16524), ({ const Value t248928 = ({ const Value t248927 = ({ const Value t248924 = G.pad_5175; ({ const Value t248925[] = {element(({ const Value t248926[] = {get(get(G.pad_5175, NM(41), SITE(163718)), NM(1545), SITE(163719))}; call(G.codes_4122, undefined, t248926, uint32_t(1)); }), 0.0)}; invoke(t248924, NM(18), SITE(163720), t248925, uint32_t(1)); }); }); invoke(t248927, NM(1872), SITE(163721), nullptr, uint32_t(0)); }); truthy(t248928) ? t248928 : TX(16525); }), TX(2624)}) : TX(26)), TX(15956), ({ const Value t248929[] = {TX(16526), TX(16527), listed({TX(16528), TX(16529), TX(16530)}), get(get(G.S36_4984, NM(2221), SITE(163723)), NM(843), SITE(163724)), ({ Value t248930 = listed({TX(26), TX(16531), TX(16532)}); element(t248930, get(get(G.S36_4984, NM(2221), SITE(163725)), NM(843), SITE(163726))); })}; call(G.ask_5119, undefined, t248929, uint32_t(5)); }), ({ const Value t248931[] = {TX(16533), TX(16534), listed({TX(16491), TX(16312), TX(16492)}), get(get(G.S36_4984, NM(2221), SITE(163727)), NM(148), SITE(163728))}; call(G.ask_5119, undefined, t248931, uint32_t(4)); }), ({ const Value t248932[] = {TX(16535), TX(16536), listed({TX(16537), TX(16312), TX(16538)}), get(get(G.S36_4984, NM(2221), SITE(163729)), NM(263), SITE(163730)), (equal(get(get(G.S36_4984, NM(2221), SITE(163731)), NM(263), SITE(163732)), Value(2.0)) ? TX(16539) : TX(26))}; call(G.ask_5119, undefined, t248932, uint32_t(5)); })});
}
// road 157721
Value w18563(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249090 = ({ const Value t249088 = global(NM(2), SITE(163822)); ({ const Value t249089[] = {G.TOUR_4097}; invoke(t249088, NM(415), SITE(163823), t249089, uint32_t(1)); }); }); ({ const Value t249091[] = {Value(function(w18564, "", 1, {}, 2))}; invoke(t249090, NM(268), SITE(163824), t249091, uint32_t(1)); }); });
}
// function 157967
Value w18599(const Call& c) { Globals& G = *now_; (void)c;     Value e_95883 = c[0]; 
if (equal(get(get(e_95883, NM(3301), SITE(164099)), NM(1), SITE(164100)), TX(16652))) {
{
(void)({ const Value t249398 = G.drivers_3943; ({ const Value t249399[] = {get(get(e_95883, NM(3301), SITE(164101)), NM(470), SITE(164102))}; invoke(t249398, NM(3795), SITE(164103), t249399, uint32_t(1)); }); });
(void)f5421();
(void)f5419(G.sheet8_5110, Value(true));
}
}
return undefined;
}
// function 157996
Value w18607(const Call& c) { (void)c;     Value e_95886 = c[0]; 
if (truthy(get(get(get(e_95886, NM(3301), SITE(164115)), NM(2223), SITE(164116)), NM(886), SITE(164117)))) {
(void)f5426(get(get(get(e_95886, NM(3301), SITE(164118)), NM(2223), SITE(164119)), NM(886), SITE(164120)));
}
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f54, "sightnames.js:81 icon"},
{(const void*)w103, "germanykit.js:18 dimBox"},
{(const void*)f169, "germanyview.js:119 vines"},
{(const void*)f190, "germanydom.js:38 r"},
{(const void*)f203, "alpsview.js:27 Y"},
{(const void*)f219, "alpsview.js:181 rise"},
{(const void*)f445, "roaddrivers.js:69 manners"},
{(const void*)w502, "figure.js:191 can"},
{(const void*)w528, "figure.js:196 map"},
{(const void*)w574, "figure.js:200 pipe"},
{(const void*)w695, "stationroom.js:15 function"},
{(const void*)w697, "stationroom.js:71 r"},
{(const void*)w708, "stationroom.js:83 function"},
{(const void*)w747, "roadstop.js:39 text"},
{(const void*)g831, "stationlocal.js:55 function"}, {(const void*)w831, "stationlocal.js:55 function"},
{(const void*)w835, "stationlocal.js:57 function"},
{(const void*)w878, "stationlocal.js:80 function"},
{(const void*)w964, "stationlocal.js:131 function"},
{(const void*)w1053, "stationwild.js:24 function"},
{(const void*)w1084, "stationwild.js:39 function"},
{(const void*)g1108, "stationwild.js:53 function"}, {(const void*)w1108, "stationwild.js:53 function"},
{(const void*)w1141, "stationwild.js:60 function"},
{(const void*)g1147, "stationwild.js:61 function"}, {(const void*)w1147, "stationwild.js:61 function"},
{(const void*)w1163, "stationwild.js:65 function"},
{(const void*)g1240, "stationrest.js:73 function"}, {(const void*)w1240, "stationrest.js:73 function"},
{(const void*)w1287, "stationmoonrest.js:40 function"},
{(const void*)g1298, "stationplays.js:18 pee"}, {(const void*)w1298, "stationplays.js:18 pee"},
{(const void*)f1392, "stationway.js:27 round2"},
{(const void*)w1469, "bodylight.js:34 function"},
{(const void*)w1574, "carart.js:1354 function"},
{(const void*)w1636, "roadcut.js:30 function"},
{(const void*)f1753, "roadpaint.js:92 arrows"},
{(const void*)w1766, "cloudpaint.js:28 heaps"},
{(const void*)f1787, "clouds.js:99 family"},
{(const void*)w1939, "roadview.js:391 function"},
{(const void*)w1951, "roadview.js:405 function"},
{(const void*)f1956, "roadview.js:407 winter3"},
{(const void*)f2031, "roadview.js:574 z"},
{(const void*)w2035, "roadview.js:576 function"},
{(const void*)f2046, "roadview.js:593 posts3"}, {(const void*)w2046, "roadview.js:593 posts3"},
{(const void*)f2115, "roadview.js:167 big3"}, {(const void*)w2115, "roadview.js:167 big3"},
{(const void*)w2142, "roadview.js:252 function"},
{(const void*)w2236, "alpsland.js:65 function"},
{(const void*)f2245, "alpsland.js:70 P14"},
{(const void*)f2293, "nevadaview.js:305 block"},
{(const void*)f2340, "nevadaland.js:86 X"},
{(const void*)w2357, "nevadaland.js:125 function"},
{(const void*)f2600, "asiaview.js:155 wave"},
{(const void*)w2620, "asiaview.js:384 function"},
{(const void*)f2690, "africaplaces.js:35 at11"},
{(const void*)w2777, "floridaview.js:314 function"},
{(const void*)f2831, "floridaplaces.js:125 mover"},
{(const void*)w2931, "mooncity.js:84 function"},
{(const void*)f2988, "mooncity.js:131 welders"}, {(const void*)w2988, "mooncity.js:131 welders"},
{(const void*)w3005, "mooncity.js:150 function"},
{(const void*)f3072, "mooncity.js:234 add9"},
{(const void*)w3106, "moonsky.js:67 function"},
{(const void*)f3147, "moonlockview.js:111 G14"},
{(const void*)f3261, "japankit.js:181 mist3"},
{(const void*)f3314, "japantokyo.js:137 office_"}, {(const void*)w3314, "japantokyo.js:137 office_"},
{(const void*)f3324, "japantokyo.js:145 screen2"},
{(const void*)f3489, "mould.js:11 go4"},
{(const void*)w3631, "form3.js:103 function"},
{(const void*)w3649, "form3.js:114 function"},
{(const void*)f3664, "form3.js:151 root"},
{(const void*)f3680, "form3.js:158 spread2"},
{(const void*)w3682, "form3.js:168 function"},
{(const void*)f3748, "fans.js:29 sheetOf"},
{(const void*)w3771, "meet.js:9 blind"},
{(const void*)f3911, "solid.js:49 thin2"},
{(const void*)f3962, "solid.js:72 first3"},
{(const void*)w3972, "solid.js:76 function"},
{(const void*)f3992, "solid.js:100 ink"},
{(const void*)w4034, "traffic.js:28 function"},
{(const void*)f4074, "traffic.js:438 stripes2"},
{(const void*)f4143, "fork.js:14 dim6"},
{(const void*)w4168, "shopwrecks.js:56 function"},
{(const void*)w4193, "crash.js:135 pane8"},
{(const void*)f4215, "names.js:8 rename"},
{(const void*)f4248, "stage.js:18 print"},
{(const void*)f4249, "echo.js:9 echo"},
{(const void*)w4351, "builder.js:54 function"},
{(const void*)f4364, "builder.js:93 late"}, {(const void*)w4364, "builder.js:93 late"},
{(const void*)w4494, "career.js:652 function"},
{(const void*)w4558, "career.js:816 function"},
{(const void*)w4703, "shopmarta.js:22 function"},
{(const void*)w4768, "shopollie.js:67 function"},
{(const void*)w4851, "shopdrive.js:41 function"},
{(const void*)w4865, "shopdrive.js:50 function"},
{(const void*)w4926, "shophome.js:72 function"},
{(const void*)w4991, "shopshed.js:165 function"},
{(const void*)f5013, "shopshed.js:198 x"},
{(const void*)w5036, "shopshed.js:224 view"},
{(const void*)w5053, "shopshed.js:240 function"},
{(const void*)w5069, "shopshed.js:259 view"},
{(const void*)w5097, "shopshed.js:280 function"},
{(const void*)w5152, "shopacts.js:23 function"},
{(const void*)w5200, "shopacts.js:84 function"},
{(const void*)f5213, "shopacts.js:101 fit2"}, {(const void*)w5213, "shopacts.js:101 fit2"},
{(const void*)w5254, "shoplife.js:72 function"},
{(const void*)w5305, "shopdeal.js:112 function"},
{(const void*)w5343, "shopbig.js:52 view"},
{(const void*)w5373, "main.js:19 function"},
{(const void*)w5402, "main.js:178 function"},
{(const void*)f5428, "main.js:406 getOut"},
{(const void*)w5804, "dials2.js:255 live"},
{(const void*)w5914, "dials.js:68 lin"},
{(const void*)w6003, "dials.js:267 back"},
{(const void*)w6009, "dials.js:277 function"},
{(const void*)w6026, "dials.js:322 arc"},
{(const void*)w6085, "dials.js:383 back"},
{(const void*)w6204, "form.js:45 scale"},
{(const void*)w6205, "form.js:46 fillRect"},
{(const void*)w6264, "germanyview.js:86 function"},
{(const void*)w6460, "alpsview.js:140 alphorn"},
{(const void*)w6645, "germanyland.js:157 function"},
{(const void*)w6701, "germanylittles.js:43 fruitstall"},
{(const void*)w6777, "road.js:233 clock2"},
{(const void*)w6823, "roadhorn.js:13 pickWay"},
{(const void*)w7011, "roadhand.js:121 meets"},
{(const void*)w7044, "traffic.js:140 free"},
{(const void*)w7075, "figure.js:24 work"},
{(const void*)w7093, "figure.js:43 drive"},
{(const void*)w7098, "figure.js:48 lie"},
{(const void*)w7134, "figure.js:84 low"},
{(const void*)w7160, "figure.js:110 scratch"},
{(const void*)w7248, "roadside.js:15 signOff"},
{(const void*)w7318, "moonsuit.js:20 outfit"},
{(const void*)w7328, "stationroom.js:23 locked"},
{(const void*)f7405, "roadstop.js:158 past"},
{(const void*)g7444, "stationlocal.js:19 function"}, {(const void*)w7444, "stationlocal.js:19 function"},
{(const void*)g7518, "stationplays.js:86 roll4"}, {(const void*)w7518, "stationplays.js:86 roll4"},
{(const void*)g7566, "stationplays.js:113 function"}, {(const void*)w7566, "stationplays.js:113 function"},
{(const void*)w7702, "stationlife.js:174 function"},
{(const void*)w7811, "stationlife.js:257 skateboard"},
{(const void*)w7812, "stationlife.js:257 trolley"},
{(const void*)w7904, "bodylight.js:6 run3"},
{(const void*)w7987, "carart.js:1329 function"},
{(const void*)w8053, "roadage.js:81 function"},
{(const void*)w8163, "cloudpaint.js:155 frac"},
{(const void*)w8183, "cloudpaint.js:182 nlc"},
{(const void*)w8259, "wild.js:17 when"},
{(const void*)w8271, "wild.js:45 fly"},
{(const void*)w8529, "alpssights.js:21 casa"},
{(const void*)w8545, "alpssights.js:44 woodbridge"},
{(const void*)w8579, "alpssights.js:100 function"},
{(const void*)w8747, "alpslittles.js:56 iceposts"},
{(const void*)w8831, "nevadaview.js:39 sage"},
{(const void*)w8972, "nevadaland.js:17 badlands"},
{(const void*)w9095, "nevadasights.js:15 block2"},
{(const void*)w9174, "nevadasights.js:106 oldsawmill"},
{(const void*)w9183, "nevadasights.js:117 shorehouses"},
{(const void*)w9185, "nevadasights.js:122 boneyard"},
{(const void*)w9295, "nevadalittles.js:89 parade"},
{(const void*)w9341, "nevadalittles.js:138 function"},
{(const void*)w9384, "nevadacity.js:6 atRoad"},
{(const void*)f9400, "nevadacity.js:36 show3"},
{(const void*)w9527, "africahouses.js:6 day10"},
{(const void*)w9651, "africaview.js:7 wheel3"},
{(const void*)w9858, "asiaview.js:17 text"},
{(const void*)w9870, "asiaview.js:34 stick3"},
{(const void*)w9888, "asiaview.js:53 banana"},
{(const void*)w9939, "asiaview.js:274 fleet"},
{(const void*)w10025, "asiaplaces.js:18 oilpalm"},
{(const void*)w10044, "asiaplaces.js:161 function"},
{(const void*)f10078, "asiaplaces.js:197 r"},
{(const void*)w10190, "africaplaces.js:156 minaret"},
{(const void*)w10236, "africaplaces.js:211 function"},
{(const void*)f10383, "asiabazaar.js:72 roof4"},
{(const void*)w10428, "asia.js:91 species"},
{(const void*)w10574, "floridaview.js:243 jogger"},
{(const void*)w10604, "floridaview.js:276 fruitstand"},
{(const void*)w10709, "floridaplaces.js:190 trainingtrack"},
{(const void*)w10790, "floridaplaces.js:268 paddleboards"},
{(const void*)w10880, "florida.js:65 function"},
{(const void*)w11063, "moontown.js:73 cloth2"},
{(const void*)w11166, "mooncity.js:239 function"},
{(const void*)w11180, "mooncity.js:244 set"},
{(const void*)w11253, "moonsights.js:34 function"},
{(const void*)f11283, "moonstation.js:66 H5"}, {(const void*)w11283, "moonstation.js:66 H5"},
{(const void*)w11401, "japankit.js:16 maple"},
{(const void*)w11405, "japankit.js:16 koi"},
{(const void*)w11407, "japankit.js:16 yukata"},
{(const void*)w11505, "japantokyo.js:150 pair"},
{(const void*)w11578, "japanplaces.js:39 toriipath"},
{(const void*)w11801, "japan.js:4 night8"},
{(const void*)w11860, "mould.js:8 function"},
{(const void*)w11915, "rails.js:19 function"},
{(const void*)f12005, "close.js:27 at11"},
{(const void*)f12006, "close.js:28 add9"},
{(const void*)f12085, "moon.js:77 stopNear"}, {(const void*)w12085, "moon.js:77 stopNear"},
{(const void*)w12128, "moon.js:116 function"},
{(const void*)w12155, "moon.js:138 front"},
{(const void*)w12209, "moon.js:149 function"},
{(const void*)f12264, "moon.js:210 v"},
{(const void*)w12291, "form3.js:11 lum"},
{(const void*)w12301, "form3.js:82 ccw"},
{(const void*)w12303, "form3.js:84 half"},
{(const void*)w12305, "form3.js:86 without2"},
{(const void*)w12315, "form3.js:95 dark3"},
{(const void*)w12363, "loose.js:26 blow"},
{(const void*)w12392, "scene.js:26 drop"},
{(const void*)w12418, "scene.js:68 piece"},
{(const void*)w12450, "scene.js:90 function"},
{(const void*)w12461, "scene.js:95 function"},
{(const void*)w12481, "scene.js:114 function"},
{(const void*)w12546, "scene.js:184 function"},
{(const void*)w12586, "scene.js:242 function"},
{(const void*)w12652, "skin.js:8 round8"},
{(const void*)w12710, "traffic.js:105 back"},
{(const void*)w12730, "traffic.js:142 back"},
{(const void*)w12826, "traffic.js:299 keip"},
{(const void*)w13013, "traffic.js:642 first"},
{(const void*)w13076, "eight.js:123 front"},
{(const void*)w13101, "eight.js:387 rear"},
{(const void*)w13160, "young.js:28 stalks"},
{(const void*)w13223, "young.js:590 dash"},
{(const void*)w13257, "street.js:13 under5"},
{(const void*)w13339, "icons.js:33 pillar"},
{(const void*)w13566, "hoods.js:73 draw"},
{(const void*)w13649, "mirror.js:41 done"},
{(const void*)w13663, "herd.js:6 beat"},
{(const void*)w13756, "others.js:19 stands2"},
{(const void*)w13787, "fall.js:10 draw"},
{(const void*)w13929, "clocks.js:207 function"},
{(const void*)w13937, "clocks.js:215 chief"},
{(const void*)w13951, "clocks.js:231 angle"},
{(const void*)w13999, "room.js:27 function"},
{(const void*)w14039, "young.js:21 door"},
{(const void*)w14178, "crash.js:1 Wreck"},
{(const void*)w14265, "shopthings.js:25 r"},
{(const void*)w14297, "shopthings.js:81 gearbox"},
{(const void*)w14305, "shopthings.js:94 boxjack"},
{(const void*)w14308, "shopthings.js:95 function"},
{(const void*)w14450, "scene.js:140 hot"},
{(const void*)w14461, "scene.js:151 beckon"},
{(const void*)w14466, "scene.js:156 apart3"},
{(const void*)w14639, "crash.js:116 card"},
{(const void*)w14775, "garage.js:48 function"},
{(const void*)w14976, "surroundlife.js:66 function"},
{(const void*)w14980, "surroundlife.js:70 function"},
{(const void*)w15003, "surroundlife.js:94 function"},
{(const void*)w15054, "surroundlife.js:148 function"},
{(const void*)w15192, "surround.js:82 function"},
{(const void*)w15193, "surround.js:83 function"},
{(const void*)w15211, "surround.js:102 function"},
{(const void*)w15240, "surround.js:133 function"},
{(const void*)w15327, "surround.js:229 function"},
{(const void*)w15440, "station.js:155 function"},
{(const void*)w15630, "stage.js:153 function"},
{(const void*)w15642, "venue.js:9 constructor"},
{(const void*)w15714, "tour.js:38 function"},
{(const void*)w15722, "tour.js:52 see"},
{(const void*)w15737, "tour.js:69 settle"},
{(const void*)w15906, "career.js:180 movesText"},
{(const void*)w16176, "career.js:596 mixJob"},
{(const void*)w16368, "careerrun.js:18 function"},
{(const void*)w16396, "careerrun.js:73 honk"},
{(const void*)w16416, "careerrun.js:104 blip"},
{(const void*)w16524, "shopmarta.js:43 function"},
{(const void*)w16647, "shopollie.js:103 function"},
{(const void*)w16674, "shopollie.js:116 blockAt"},
{(const void*)w16698, "shopollie.js:177 function"},
{(const void*)w16786, "shopdrive.js:1 plan"},
{(const void*)w16876, "shophome.js:85 function"},
{(const void*)w16914, "shophome.js:122 talk"},
{(const void*)w16923, "shophome.js:130 function"},
{(const void*)w17041, "shopshed.js:101 function"},
{(const void*)w17048, "shopshed.js:102 function"},
{(const void*)w17274, "shopvoice.js:28 echoOf"},
{(const void*)w17340, "shopsound.js:66 function"},
{(const void*)w17365, "shop.js:38 fire4"},
{(const void*)f17409, "shop.js:84 floor9"}, {(const void*)w17409, "shop.js:84 floor9"},
{(const void*)w17412, "shop.js:86 function"},
{(const void*)w17535, "shopdeal.js:81 pushed2"},
{(const void*)w17566, "shopbig.js:57 function"},
{(const void*)w17717, "firstevening.js:29 function"},
{(const void*)f17756, "firstevening.js:103 box10"},
{(const void*)w17768, "firstevening.js:141 function"},
{(const void*)w17774, "firstevening.js:146 function"},
{(const void*)w17785, "firstevening.js:163 things"},
{(const void*)w17814, "firstevening.js:183 paper"},
{(const void*)w18079, "weekcard.js:144 function"},
{(const void*)w18188, "careerview.js:75 leave"},
{(const void*)w18274, "careerview.js:183 function"},
{(const void*)w18329, "careerview.js:240 function"},
{(const void*)w18342, "main.js:20 function"},
{(const void*)w18380, "main.js:121 function"},
{(const void*)w18423, "main.js:233 function"},
{(const void*)w18442, "main.js:242 bUp"},
{(const void*)w18537, "main.js:327 onScreen"},
{(const void*)w18563, "main.js:350 road"},
{(const void*)w18599, "main.js:381 function"},
{(const void*)w18607, "main.js:388 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
