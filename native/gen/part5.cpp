#include "game.hpp"
// dyke 9955
Value f159(Value K_7816, Value i0_7817, Value N8_7818, Value x02_7819, Value dx_7820, Value SP_7821, Value Y_7822) { Globals& G = *now_; 
const Value t2076 = K_7816; needObject(t2076); Value c2_7823 = get(t2076, NM(110), SITE(1408)); Value L2_7824 = get(t2076, NM(154), SITE(1409)); Value world_7825 = get(t2076, NM(101), SITE(1410)); Value land_7826 = get(t2076, NM(63), SITE(1411)); Value PX_7827 = get(t2076, NM(268), SITE(1412)); Value PY_7828 = get(t2076, NM(269), SITE(1413)); Value css11_7829 = get(t2076, NM(198), SITE(1414)); Value mixc14_7830 = get(t2076, NM(199), SITE(1415)); Value tone3_7831 = get(t2076, NM(256), SITE(1416)); Value on13_7833 = Value(array());
{ double i_7838 = double(i32(num(i0_7817)) & i32(1.0));
for (; less(Value(i_7838), N8_7818, 0); (void)(i_7838 = (i_7838 + 2.0))) {
{
double X_7839 = (num(add(i0_7817, Value(i_7838))) * num(dx_7820));
(void)({ const Value t2078 = on13_7833; ({ const Value t2079[] = {listed({add(x02_7819, Value((i_7838 * num(SP_7821)))), element(Y_7822, i_7838), Value(({ Value t2084 = ({ const Value t2080 = land_7826; ({ const Value t2081[] = {Value(X_7839)}; invoke(t2080, NM(17), SITE(1417), t2081, uint32_t(1)); }); }); (num(t2084) * num(({ const Value t2082 = world_7825; ({ const Value t2083[] = {Value(X_7839), Value(function(w161, "", 1, {}, 2))}; invoke(t2082, NM(274), SITE(1418), t2083, uint32_t(2)); }); }))); })), ({ const Value t2085[] = {Value(X_7839), Value(112.0)}; call(PX_7827, undefined, t2085, uint32_t(2)); }), f160(X_7839, PY_7828, land_7826)})}; invoke(t2078, NM(5), SITE(1419), t2079, uint32_t(1)); }); });
}
} }
double a2_7834 = (-1.0);
{ double i_7841 = 0.0;
for (; ({ double t2087 = i_7841; less(Value(t2087), lengthOf(on13_7833, SITE(1420)), 2); }); (i_7841 = (i_7841 + 1.0))) {
{
Value q2_7842 = ({ const Value t2088 = element(on13_7833, i_7841); !truthy(t2088) ? t2088 : Value(less(element(element(on13_7833, i_7841), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2089 = q2_7842; !truthy(t2089) ? t2089 : Value((a2_7834 < 0.0)); }))) {
(void)(a2_7834 = i_7841);
}
if (truthy(({ const Value t2090 = q2_7842; truthy(t2090) ? t2090 : Value((a2_7834 < 0.0)); }))) {
continue;
}
Value l_7843 = ({ const Value t2091 = on13_7833; ({ const Value t2092[] = {Value(a2_7834), Value(i_7841)}; invoke(t2091, NM(197), SITE(1421), t2092, uint32_t(2)); }); });
(void)(a2_7834 = (-1.0));
if (less(lengthOf(l_7843, SITE(1422)), Value(3.0), 0)) {
continue;
}
Value col_7844 = ({ const Value t2093[] = {Value(150.0), ({ const Value t2094 = K_7816; ({ const Value t2095[] = {({ const Value t2096 = L2_7824; ({ const Value t2097[] = {({ const Value t2098 = K_7816; ({ const Value t2099[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2098, NM(326), SITE(1423), t2099, uint32_t(1)); }); })}; invoke(t2096, NM(237), SITE(1424), t2097, uint32_t(1)); }); })}; invoke(t2094, NM(253), SITE(1425), t2095, uint32_t(1)); }); })}; call(tone3_7831, undefined, t2093, uint32_t(2)); });
(void)({ const Value t2100 = c2_7823; invoke(t2100, NM(141), SITE(1426), nullptr, uint32_t(0)); });
(void)({ const Value t2101 = l_7843; ({ const Value t2102[] = {Value(function(w162, "", 2, {c2_7823}, 2))}; invoke(t2101, NM(12), SITE(1427), t2102, uint32_t(1)); }); });
for (Walk t2103(({ const Value t2105 = ({ const Value t2104 = l_7843; invoke(t2104, NM(197), SITE(1428), nullptr, uint32_t(0)); }); invoke(t2105, NM(187), SITE(1429), nullptr, uint32_t(0)); })); t2103.next();) { Value p_7851 = t2103.now();
(void)({ const Value t2106 = c2_7823; ({ const Value t2107[] = {element(p_7851, 3.0), element(p_7851, 4.0)}; invoke(t2106, NM(147), SITE(1430), t2107, uint32_t(2)); }); });
}
(void)({ const Value t2108 = c2_7823; invoke(t2108, NM(146), SITE(1431), nullptr, uint32_t(0)); });
double y02_7845 = num(({ const Value t2109 = global(NM(39), SITE(1432)); ({ Arr* t2110 = array(1); spread(t2110, ({ const Value t2111 = l_7843; ({ const Value t2112[] = {Value(function(w163, "", 1, {}, 2))}; invoke(t2111, NM(41), SITE(1433), t2112, uint32_t(1)); }); })); const Value t2110r = invoke(t2109, NM(259), SITE(1434), t2110->a, uint32_t(t2110->n)); keep(t2110); t2110r; }); })); double y12_7846 = num(({ const Value t2113 = global(NM(39), SITE(1435)); ({ Arr* t2114 = array(1); spread(t2114, ({ const Value t2115 = l_7843; ({ const Value t2116[] = {Value(function(w164, "", 1, {}, 2))}; invoke(t2115, NM(41), SITE(1436), t2116, uint32_t(1)); }); })); const Value t2114r = invoke(t2113, NM(260), SITE(1437), t2114->a, uint32_t(t2114->n)); keep(t2114); t2114r; }); })); Value g_7847 = ({ const Value t2117 = c2_7823; ({ const Value t2118[] = {Value(0.0), Value(y02_7845), Value(0.0), Value(y12_7846)}; invoke(t2117, NM(233), SITE(1438), t2118, uint32_t(4)); }); });
(void)({ const Value t2119 = g_7847; ({ const Value t2120[] = {Value(0.0), ({ const Value t2121[] = {({ const Value t2122[] = {col_7844, get(L2_7824, NM(204), SITE(1439)), Value(0.1)}; call(mixc14_7830, undefined, t2122, uint32_t(3)); })}; call(css11_7829, undefined, t2121, uint32_t(1)); })}; invoke(t2119, NM(234), SITE(1440), t2120, uint32_t(2)); }); });
(void)({ const Value t2123 = g_7847; ({ const Value t2124[] = {Value(1.0), ({ const Value t2125[] = {({ const Value t2126[] = {col_7844, get(L2_7824, NM(63), SITE(1441)), Value(0.22)}; call(mixc14_7830, undefined, t2126, uint32_t(3)); })}; call(css11_7829, undefined, t2125, uint32_t(1)); })}; invoke(t2123, NM(234), SITE(1442), t2124, uint32_t(2)); }); });
(void)({ const Value t2127 = g_7847; set(c2_7823, NM(49), t2127, SITE(1443)); t2127; });
(void)({ const Value t2128 = c2_7823; invoke(t2128, NM(143), SITE(1444), nullptr, uint32_t(0)); });
(void)({ const Value t2129 = c2_7823; invoke(t2129, NM(141), SITE(1445), nullptr, uint32_t(0)); });
(void)({ const Value t2130 = l_7843; ({ const Value t2131[] = {Value(function(w165, "", 2, {c2_7823}, 2))}; invoke(t2130, NM(12), SITE(1446), t2131, uint32_t(1)); }); });
(void)({ const Value t2136 = ({ const Value t2132[] = {({ const Value t2133[] = {get(K_7816, NM(204), SITE(1447)), ({ const Value t2134 = L2_7824; ({ const Value t2135[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2134, NM(237), SITE(1448), t2135, uint32_t(1)); }); }), Value(0.4)}; call(mixc14_7830, undefined, t2133, uint32_t(3)); }), Value(0.9)}; call(css11_7829, undefined, t2132, uint32_t(2)); }); set(c2_7823, NM(140), t2136, SITE(1449)); t2136; });
(void)({ const double t2137 = 1.2; set(c2_7823, NM(144), Value(t2137), SITE(1450)); t2137; });
(void)({ const Value t2138 = c2_7823; invoke(t2138, NM(145), SITE(1451), nullptr, uint32_t(0)); });
(void)({ const Value t2139 = c2_7823; invoke(t2139, NM(141), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t2140 = l_7843; ({ const Value t2141[] = {Value(function(w166, "", 2, {c2_7823}, 2))}; invoke(t2140, NM(12), SITE(1453), t2141, uint32_t(1)); }); });
(void)({ const Value t2144 = ({ const Value t2142[] = {({ const Value t2143[] = {col_7844, get(L2_7824, NM(63), SITE(1454)), Value(0.5)}; call(mixc14_7830, undefined, t2143, uint32_t(3)); }), Value(0.45)}; call(css11_7829, undefined, t2142, uint32_t(2)); }); set(c2_7823, NM(140), t2144, SITE(1455)); t2144; });
(void)({ const double t2145 = 0.7; set(c2_7823, NM(144), Value(t2145), SITE(1456)); t2145; });
(void)({ const Value t2146 = c2_7823; invoke(t2146, NM(145), SITE(1457), nullptr, uint32_t(0)); });
}
} }
double G15_7835 = 640.0; Value s2_7836 = get(K_7816, NM(64), SITE(1458));
{ double i_7859 = std::floor(((num(s2_7836) - 160.0) / G15_7835));
for (; ({ double t2148 = i_7859; (t2148 <= std::ceil((num(add(s2_7836, Value(420.0))) / G15_7835))); }); (i_7859 = (i_7859 + 1.0))) {
{
double X_7860 = (({ double t2150 = i_7859; (t2150 + (0.7 * num(({ const Value t2149[] = {get(world_7825, NM(86), SITE(1459)), Value(1500.0), Value(i_7859)}; call(G.hash_29, undefined, t2149, uint32_t(3)); })))); }) * G15_7835);
if ((less(({ const Value t2151 = land_7826; ({ const Value t2152[] = {Value(X_7860)}; invoke(t2151, NM(17), SITE(1460), t2152, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2153 = world_7825; ({ const Value t2154[] = {Value(X_7860), Value(function(w167, "", 1, {}, 2))}; invoke(t2153, NM(274), SITE(1461), t2154, uint32_t(2)); }); })))) {
continue;
}
Value xa_7861 = ({ const Value t2155[] = {Value(X_7860), Value(149.0)}; call(PX_7827, undefined, t2155, uint32_t(2)); }); Value xb_7862 = ({ const Value t2156[] = {Value(X_7860), Value(112.0)}; call(PX_7827, undefined, t2156, uint32_t(2)); }); Value ya_7863 = ({ const Value t2157[] = {({ const Value t2158 = land_7826; ({ const Value t2159[] = {Value(X_7860), Value(149.0)}; invoke(t2158, NM(6), SITE(1462), t2159, uint32_t(2)); }); }), Value(149.0)}; call(PY_7828, undefined, t2157, uint32_t(2)); }); Value yb_7864 = f160(X_7860, PY_7828, land_7826);
(void)({ const Value t2160 = c2_7823; invoke(t2160, NM(141), SITE(1463), nullptr, uint32_t(0)); });
for (Walk t2161(listed({Value((-1.0)), Value(1.0)})); t2161.next();) { Value d_7866 = t2161.now();
{
(void)({ const Value t2162 = c2_7823; ({ const Value t2163[] = {add(xa_7861, Value((num(d_7866) * 2.0))), ya_7863}; invoke(t2162, NM(148), SITE(1464), t2163, uint32_t(2)); }); });
(void)({ const Value t2164 = c2_7823; ({ const Value t2165[] = {add(xb_7862, Value((num(d_7866) * 2.8))), yb_7864}; invoke(t2164, NM(147), SITE(1465), t2165, uint32_t(2)); }); });
}
}
{ double e_7867 = 1.0;
for (; (e_7867 < 9.0); (e_7867 = (e_7867 + 1.0))) {
{
double u_7868 = (e_7867 / 9.0); Value w_7869 = ({ const Value t2167[] = {Value(2.0), Value(2.8), Value(u_7868)}; call(G.mix_26, undefined, t2167, uint32_t(3)); });
(void)({ const Value t2168 = c2_7823; ({ const Value t2169[] = {Value((num(({ const Value t2170[] = {xa_7861, xb_7862, Value(u_7868)}; call(G.mix_26, undefined, t2170, uint32_t(3)); })) - num(w_7869))), ({ const Value t2171[] = {ya_7863, yb_7864, Value(u_7868)}; call(G.mix_26, undefined, t2171, uint32_t(3)); })}; invoke(t2168, NM(148), SITE(1466), t2169, uint32_t(2)); }); });
(void)({ const Value t2172 = c2_7823; ({ const Value t2173[] = {add(({ const Value t2174[] = {xa_7861, xb_7862, Value(u_7868)}; call(G.mix_26, undefined, t2174, uint32_t(3)); }), w_7869), ({ const Value t2175[] = {ya_7863, yb_7864, Value(u_7868)}; call(G.mix_26, undefined, t2175, uint32_t(3)); })}; invoke(t2172, NM(147), SITE(1467), t2173, uint32_t(2)); }); });
}
} }
(void)({ const Value t2179 = ({ const Value t2176[] = {({ const Value t2177[] = {get(L2_7824, NM(204), SITE(1468)), ({ const Value t2178[] = {Value(150.0)}; call(tone3_7831, undefined, t2178, uint32_t(1)); }), Value(0.3)}; call(mixc14_7830, undefined, t2177, uint32_t(3)); }), Value(0.75)}; call(css11_7829, undefined, t2176, uint32_t(2)); }); set(c2_7823, NM(140), t2179, SITE(1469)); t2179; });
(void)({ const double t2180 = 0.8; set(c2_7823, NM(144), Value(t2180), SITE(1470)); t2180; });
(void)({ const Value t2181 = c2_7823; invoke(t2181, NM(145), SITE(1471), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 12960
Value w226(const Call& c) { Globals& G = *now_; (void)c;   const double up6_8374 = num(c.fn->held_()[0]);  Value v_8377 = c[0]; Value i_8378 = c[1]; 
return Value((((num(v_8377) * num(element(G.LAMP_441, i_8378))) / 255.0) * up6_8374));
}
// build8 16942
Value f267(Value id_8725, Box* REG_8661, Box* seed2_8658, Box* NAMES13_8663, Box* land_8660, Box* N8_8676, Box* journeys9_8668, Box* JOURNEYS_8662, Box* levels_8669, Box* wished_8682, Box* owners_8685) { Globals& G = *now_; 
Value c2_8726 = f337(id_8725, N8_8676, journeys9_8668, JOURNEYS_8662, seed2_8658); Value R3_8727 = element(REG_8661->v, get(c2_8726, NM(68), SITE(2554))); Value r_8728 = ({ const Value t4008[] = {seed2_8658->v, add(Value(100.0), get(c2_8726, NM(92), SITE(2555))), get(c2_8726, NM(333), SITE(2556))}; call(G.dice2_541, undefined, t4008, uint32_t(3)); }); Value n3_8729 = f338(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658); Value L2_8730 = get(c2_8726, NM(154), SITE(2557)); Value Ha_8731 = f352(c2_8726, levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658); Value Hb_8732 = f352(n3_8729, levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658); Value out8_8733 = ({ Obj* t4009 = object(4); copyInto(t4009, c2_8726); t4009->put(NM(1), id_8725); t4009->put(NM(69), R3_8727); t4009->put(NM(65), add(get(c2_8726, NM(78), SITE(2558)), L2_8730)); Value{t4009}; });
(void)({ const Value t4012 = ({ const Value t4010 = r_8728; ({ const Value t4011[] = {get(R3_8727, NM(391), SITE(2559))}; invoke(t4010, NM(274), SITE(2560), t4011, uint32_t(1)); }); }); set(out8_8733, NM(392), t4012, SITE(2561)); t4012; });
if (truthy(get(R3_8727, NM(393), SITE(2562)))) {
(void)({ const Value t4013 = TX(167); set(out8_8733, NM(392), t4013, SITE(2563)); t4013; });
}
double lim9_8734 = (num((equal(get(out8_8733, NM(392), SITE(2566)), TX(167)) ? Value(Jmin(num(get(R3_8727, NM(260), SITE(2564))), 4.5)) : get(R3_8727, NM(260), SITE(2565)))) / 100.0); Value Kc_8735 = get(R3_8727, NM(394), SITE(2567)); Value Ks_8736 = get(R3_8727, NM(395), SITE(2568)); double mean_8737 = ((num(Hb_8732) - num(Ha_8731)) / num(L2_8730));
Box* peak3_8738 = box(Value(0.0)); Box* top2_8739 = box(Value(0.0)); Value foot7_8740 = listed({Value(0.0), Value(0.0)}); Box* trend_8741 = box(undefined);
if (truthy(get(R3_8727, NM(396), SITE(2569)))) {
{
const Value t4014 = get(R3_8727, NM(396), SITE(2570)); needObject(t4014); Value sl_8786 = get(t4014, NM(397), SITE(2571)); Value rm_8787 = get(t4014, NM(398), SITE(2572)); Value pk_8788 = get(t4014, NM(399), SITE(2573));
(void)(top2_8739->v = Value((num(L2_8730) * num(({ const Value t4015[] = {Value(0.46), Value(0.54), call(r_8728, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t4015, uint32_t(3)); })))));
Value slope2_8789 = listed({({ Arr* t4016 = array(2); spread(t4016, sl_8786); t4016->push(call(r_8728, undefined, nullptr, uint32_t(0))); const Value t4016r = call(G.mix_26, undefined, t4016->a, uint32_t(t4016->n)); keep(t4016); t4016r; }), ({ Arr* t4017 = array(2); spread(t4017, sl_8786); t4017->push(call(r_8728, undefined, nullptr, uint32_t(0))); const Value t4017r = call(G.mix_26, undefined, t4017->a, uint32_t(t4017->n)); keep(t4017); t4017r; })}); Value room7_8790 = listed({Value((num(top2_8739->v) - num(rm_8787))), Value(((num(L2_8730) - num(top2_8739->v)) - num(rm_8787)))});
(void)(peak3_8738->v = Value(({ Value t4021 = ({ Arr* t4018 = array(2); spread(t4018, pk_8788); t4018->push(call(r_8728, undefined, nullptr, uint32_t(0))); const Value t4018r = call(G.mix_26, undefined, t4018->a, uint32_t(t4018->n)); keep(t4018); t4018r; }); Value t4022 = add(Ha_8731, Value(({ Value t4019 = element(slope2_8789, 0.0); (num(t4019) * num(element(room7_8790, 0.0))); }))); Jmin(Jmin(num(t4021), num(t4022)), num(add(Hb_8732, Value(({ Value t4020 = element(slope2_8789, 1.0); (num(t4020) * num(element(room7_8790, 1.0))); }))))); })));
Value run9_8791 = listed({Value(({ double t4023 = (num(peak3_8738->v) - num(Ha_8731)); (t4023 / num(element(slope2_8789, 0.0))); })), Value(({ double t4024 = (num(peak3_8738->v) - num(Hb_8732)); (t4024 / num(element(slope2_8789, 1.0))); }))});
(void)(foot7_8740 = listed({Value(({ Value t4025 = top2_8739->v; (num(t4025) - num(element(run9_8791, 0.0))); })), ({ Value t4026 = top2_8739->v; add(t4026, element(run9_8791, 1.0)); })}));
(void)(trend_8741->v = Value(function(w270, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_8739), 0), Ha_8731, Value(reinterpret_cast<uint64_t>(peak3_8738), 0), run9_8791, Hb_8732}, 2)));
}
} else {
if (truthy(get(R3_8727, NM(400), SITE(2574)))) {
{
Value V3_8797 = get(R3_8727, NM(401), SITE(2575)); double a2_8799 = ({ double t4027 = f271(Ha_8731, V3_8797, R3_8727); Jmin(t4027, (num(L2_8730) * 0.45)); }); double b_8800 = ({ double t4028 = f271(Hb_8732, V3_8797, R3_8727); Jmin(t4028, (num(L2_8730) * 0.45)); });
(void)(trend_8741->v = Value(function(w272, "trend", 1, {V3_8797, Ha_8731, Value(a2_8799), Hb_8732, L2_8730, Value(b_8800)}, 2)));
}
} else {
{
Value level2_8803 = (truthy(({ const Value t4029 = get(R3_8727, NM(79), SITE(2576)); truthy(t4029) ? t4029 : get(R3_8727, NM(15), SITE(2577)); })) ? Value((num(add(Ha_8731, Hb_8732)) / 2.0)) : f340(c2_8726, REG_8661, seed2_8658)); double bulge_8804 = ((num(level2_8803) - (num(add(Ha_8731, Hb_8732)) / 2.0)) * 1.9);
(void)(trend_8741->v = Value(function(w273, "trend", 1, {L2_8730, Ha_8731, Hb_8732, Value(bulge_8804)}, 2)));
}
}
}
Value floor9_8742 = ({ const Value t4030 = get(R3_8727, NM(402), SITE(2578)); !t4030.none() ? t4030 : Value(20.0); });
Value X_8744 = listed({Value(0.0)});
while (less(({ const Value t4031 = X_8744; ({ const Value t4032[] = {Value((-1.0))}; invoke(t4031, NM(6), SITE(2579), t4032, uint32_t(1)); }); }), L2_8730, 0)) {
(void)({ const Value t4033 = X_8744; ({ const Value t4034[] = {({ Value t4039 = ({ Value t4037 = ({ const Value t4035 = X_8744; ({ const Value t4036[] = {Value((-1.0))}; invoke(t4035, NM(6), SITE(2580), t4036, uint32_t(1)); }); }); add(t4037, element(get(R3_8727, NM(376), SITE(2581)), 0.0)); }); add(t4039, Value((({ Value t4038 = element(get(R3_8727, NM(376), SITE(2582)), 1.0); (num(t4038) * (-std::log((1.0 - (0.97 * num(call(r_8728, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4033, NM(5), SITE(2583), t4034, uint32_t(1)); }); });
}
double k_8745 = (num(L2_8730) / num(({ const Value t4040 = X_8744; ({ const Value t4041[] = {Value((-1.0))}; invoke(t4040, NM(6), SITE(2584), t4041, uint32_t(1)); }); })));
{ double i_8808 = 1.0;
for (; ({ double t4043 = i_8808; less(Value(t4043), lengthOf(X_8744, SITE(2585)), 0); }); (i_8808 = (i_8808 + 1.0))) {
(void)({ const Value t4044 = X_8744; const Value t4045 = Value(i_8808); const Value t4046 = element(t4044, t4045); const double t4047 = (num(t4046) * k_8745); put(t4044, t4045, Value(t4047)); t4047; });
} }
(void)({ const Value t4048 = L2_8730; put(X_8744, Value((num(lengthOf(X_8744, SITE(2586))) - 1.0)), t4048); t4048; });
double m3_8746 = (num(lengthOf(X_8744, SITE(2587))) - 1.0);
Value ga_8748 = ({ const Value t4049[] = {Value(((mean_8737 + ({ double t4050 = (num(Ha_8731) - num(f352(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658))); (t4050 / num(get(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), NM(154), SITE(2588)))); })) / 2.0)), Value((-f275(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), c2_8726, REG_8661))), Value(f275(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), c2_8726, REG_8661))}; call(G.clamp_25, undefined, t4049, uint32_t(3)); }); Value gb_8749 = ({ const Value t4051[] = {Value(((mean_8737 + ({ double t4052 = (num(f352(f338(n3_8729, journeys9_8668, JOURNEYS_8662, seed2_8658), levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658)) - num(Hb_8732)); (t4052 / num(get(n3_8729, NM(154), SITE(2589)))); })) / 2.0)), Value((-f275(c2_8726, n3_8729, REG_8661))), Value(f275(c2_8726, n3_8729, REG_8661))}; call(G.clamp_25, undefined, t4051, uint32_t(3)); });
Value H6_8750 = ({ const Value t4053 = X_8744; ({ const Value t4054[] = {Value(function(w276, "", 2, {L2_8730, floor9_8742, Value(reinterpret_cast<uint64_t>(trend_8741), 0), R3_8727, Value(reinterpret_cast<uint64_t>(seed2_8658), 0), id_8725}, 2))}; invoke(t4053, NM(41), SITE(2590), t4054, uint32_t(1)); }); });
if (truthy(get(R3_8727, NM(396), SITE(2591)))) {
{
Box* b_8814 = box(Value(0.0));
(void)({ const Value t4055 = X_8744; ({ const Value t4056[] = {Value(function(w277, "", 2, {Value(reinterpret_cast<uint64_t>(top2_8739), 0), X_8744, Value(reinterpret_cast<uint64_t>(b_8814), 0)}, 2))}; invoke(t4055, NM(12), SITE(2592), t4056, uint32_t(1)); }); });
(void)({ Value t4058 = b_8814->v; ({ const Value t4057 = peak3_8738->v; put(H6_8750, t4058, t4057); t4057; }); });
(void)(top2_8739->v = element(X_8744, b_8814->v));
}
}
(void)({ const Value t4059 = Ha_8731; put(H6_8750, Value(0.0), t4059); t4059; });
(void)({ const Value t4060 = Hb_8732; put(H6_8750, Value(m3_8746), t4060); t4060; });
(void)({ const Value t4061 = add(Ha_8731, Value((num(ga_8748) * num(element(X_8744, 1.0))))); put(H6_8750, Value(1.0), t4061); t4061; });
(void)({ const double t4062 = (num(Hb_8732) - (num(gb_8749) * (num(L2_8730) - num(element(X_8744, (m3_8746 - 1.0)))))); put(H6_8750, Value((m3_8746 - 1.0)), Value(t4062)); t4062; });
Value G15_8751 = ({ const Value t4063[] = {Value(m3_8746)}; construct(global(NM(403), SITE(2593)), t4063, uint32_t(1)); }); Value E2_8752 = ({ const Value t4064[] = {Value((m3_8746 + 1.0))}; construct(global(NM(403), SITE(2594)), t4064, uint32_t(1)); });

{ double round13_8823 = 0.0;
for (; (round13_8823 < 60.0); (round13_8823 = (round13_8823 + 1.0))) {
{
(void)f279(0.985, m3_8746, lim9_8734, X_8744, H6_8750);
(void)f278(m3_8746, H6_8750, X_8744, G15_8751);
double tight2_8824 = 0.0;
{ double i_8825 = 1.0;
for (; (i_8825 < m3_8746); (i_8825 = (i_8825 + 1.0))) {
{
double A3_8826 = (({ Value t4067 = element(G15_8751, i_8825); (num(t4067) - num(element(G15_8751, (i_8825 - 1.0)))); }) * 100.0); double need3_8827 = ((1.5 * num(((A3_8826 < 0.0) ? Kc_8735 : Ks_8736))) * std::fabs(A3_8826)); double have2_8828 = ({ double t4070 = ({ Value t4068 = element(X_8744, i_8825); (num(t4068) - num(element(X_8744, (i_8825 - 1.0)))); }); Jmin(t4070, ({ Value t4069 = element(X_8744, (i_8825 + 1.0)); (num(t4069) - num(element(X_8744, i_8825))); })); });
if ((need3_8827 > (have2_8828 * 1.0001))) {
{
(tight2_8824 = (tight2_8824 + 1.0));
double u_8829 = ({ double t4073 = ({ Value t4071 = element(X_8744, i_8825); (num(t4071) - num(element(X_8744, (i_8825 - 1.0)))); }); (t4073 / ({ Value t4072 = element(X_8744, (i_8825 + 1.0)); (num(t4072) - num(element(X_8744, (i_8825 - 1.0)))); })); }); Value chord_8830 = ({ const Value t4074[] = {element(H6_8750, (i_8825 - 1.0)), element(H6_8750, (i_8825 + 1.0)), Value(u_8829)}; call(G.mix_26, undefined, t4074, uint32_t(3)); }); double q2_8831 = (1.0 - ((0.97 * have2_8828) / need3_8827));
if (((i_8825 > 1.0) && (i_8825 < (m3_8746 - 1.0)))) {
(void)({ double t4077 = i_8825; ({ const Value t4076 = ({ const Value t4075[] = {element(H6_8750, i_8825), chord_8830, Value(q2_8831)}; call(G.mix_26, undefined, t4075, uint32_t(3)); }); put(H6_8750, Value(t4077), t4076); t4076; }); });
} else {
if (((i_8825 == 1.0) && (m3_8746 > 3.0))) {
(void)({ const Value t4082 = ({ const Value t4078[] = {element(H6_8750, 2.0), ({ Value t4081 = element(H6_8750, 1.0); add(t4081, Value(({ Value t4080 = element(G15_8751, 0.0); (num(t4080) * ({ Value t4079 = element(X_8744, 2.0); (num(t4079) - num(element(X_8744, 1.0))); })); }))); }), Value(q2_8831)}; call(G.mix_26, undefined, t4078, uint32_t(3)); }); put(H6_8750, Value(2.0), t4082); t4082; });
} else {
if ((m3_8746 > 3.0)) {
(void)({ const Value t4087 = ({ const Value t4083[] = {element(H6_8750, (m3_8746 - 2.0)), Value(({ Value t4086 = element(H6_8750, (m3_8746 - 1.0)); (num(t4086) - ({ Value t4085 = element(G15_8751, (m3_8746 - 1.0)); (num(t4085) * ({ Value t4084 = element(X_8744, (m3_8746 - 1.0)); (num(t4084) - num(element(X_8744, (m3_8746 - 2.0)))); })); })); })), Value(q2_8831)}; call(G.mix_26, undefined, t4083, uint32_t(3)); }); put(H6_8750, Value((m3_8746 - 2.0)), t4087); t4087; });
}
}
}
}
}
}
} }
if (!truthy(tight2_8824)) {
break;
}
}
} }
(void)f279(0.985, m3_8746, lim9_8734, X_8744, H6_8750);
(void)f278(m3_8746, H6_8750, X_8744, G15_8751);
{ double i_8832 = 1.0;
for (; (i_8832 < m3_8746); (i_8832 = (i_8832 + 1.0))) {
{
double A3_8833 = (std::fabs(({ Value t4089 = element(G15_8751, i_8832); (num(t4089) - num(element(G15_8751, (i_8832 - 1.0)))); })) * 100.0); Value K_8834 = (({ Value t4090 = element(G15_8751, i_8832); less(t4090, element(G15_8751, (i_8832 - 1.0)), 0); }) ? Kc_8735 : Ks_8736); double have2_8835 = ({ double t4093 = ({ Value t4091 = element(X_8744, i_8832); (num(t4091) - num(element(X_8744, (i_8832 - 1.0)))); }); Jmin(t4093, ({ Value t4092 = element(X_8744, (i_8832 + 1.0)); (num(t4092) - num(element(X_8744, i_8832))); })); });
(void)({ double t4098 = i_8832; ({ const double t4097 = (num(({ const Value t4094[] = {Value(({ double t4096 = ((1.5 * num(K_8834)) * A3_8833); (t4096 * num(({ const Value t4095[] = {Value(1.0), Value(2.2), call(r_8728, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t4095, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_8835)), Value(have2_8835)}; call(G.clamp_25, undefined, t4094, uint32_t(3)); })) / 2.0); put(E2_8752, Value(t4098), Value(t4097)); t4097; }); });
}
} }
(void)({ const Value t4099 = global(NM(2), SITE(2595)); ({ const Value t4100[] = {out8_8733, made(SHAPE(42), {X_8744, H6_8750, G15_8751, E2_8752, Value(m3_8746), top2_8739->v, peak3_8738->v})}; invoke(t4099, NM(406), SITE(2596), t4100, uint32_t(2)); }); });
Value humps_8755 = Value(array());
Value high4_8757 = Value(function(w281, "high4", 1, {humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2));
(void)({ const Value t4101 = high4_8757; set(out8_8733, NM(407), t4101, SITE(2597)); t4101; });
Value arcs_8758 = Value(array()); Value want_8759 = listed({Value(f366(c2_8726, seed2_8658)), Value(f366(n3_8729, seed2_8658))}); double turn4_8760 = ({ Value t4102 = element(want_8759, 1.0); (num(t4102) - num(element(want_8759, 0.0))); }); double tail3_8761 = Jmin(2400.0, (num(L2_8730) * 0.3)); double stop2_8762 = ((num(L2_8730) - tail3_8761) - 60.0);
Value x_8763 = Value(200.0); double psi_8764 = 0.0; Value side7_8765 = ({ const Value t4103 = r_8728; invoke(t4103, NM(359), SITE(2598), nullptr, uint32_t(0)); }); double pins_8766 = 0.0;
while (true) {
{
Value pin_8852 = ({ const Value t4130 = ({ const Value t4122 = ({ const Value t4115 = ({ const Value t4109 = get(R3_8727, NM(396), SITE(2599)); !truthy(t4109) ? t4109 : Value(({ Value t4108 = x_8763; less(t4108, ({ const Value t4107 = ({ Value t4105; t4105 = ({ const Value t4106 = get(get(R3_8727, NM(396), SITE(2600)), NM(408), SITE(2601)); if (t4106.none()) goto L4104; element(t4106, 0.0); }); L4104: t4105; }); !t4107.none() ? t4107 : Value(6000.0); }), 1); })); }); !truthy(t4115) ? t4115 : Value(({ double t4114 = (num(L2_8730) - num(x_8763)); less(Value(t4114), ({ const Value t4113 = ({ Value t4111; t4111 = ({ const Value t4112 = get(get(R3_8727, NM(396), SITE(2602)), NM(408), SITE(2603)); if (t4112.none()) goto L4110; element(t4112, 0.0); }); L4110: t4111; }); !t4113.none() ? t4113 : Value(7000.0); }), 1); })); }); !truthy(t4122) ? t4122 : Value(({ double t4121 = std::fabs(({ Value t4116 = x_8763; (num(t4116) - num(top2_8739->v)); })); less(Value(t4121), ({ const Value t4120 = ({ Value t4118; t4118 = ({ const Value t4119 = get(get(R3_8727, NM(396), SITE(2604)), NM(408), SITE(2605)); if (t4119.none()) goto L4117; element(t4119, 1.0); }); L4117: t4118; }); !t4120.none() ? t4120 : Value(1300.0); }), 1); })); }); !truthy(t4130) ? t4130 : ({ const bool t4129 = (pins_8766 > 0.0); t4129 ? Value(t4129) : ({ const Value t4123 = r_8728; ({ const Value t4124[] = {({ const Value t4128 = ({ Value t4126; t4126 = ({ const Value t4127 = get(get(R3_8727, NM(396), SITE(2606)), NM(408), SITE(2607)); if (t4127.none()) goto L4125; element(t4127, 2.0); }); L4125: t4126; }); !t4128.none() ? t4128 : Value(0.16); })}; invoke(t4123, NM(409), SITE(2608), t4124, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4131 = pin_8852; !truthy(t4131) ? t4131 : Value(!truthy(pins_8766)); }))) {
(void)(pins_8766 = (2.0 + std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_8852)) {
(pins_8766 = (pins_8766 - 1.0));
} else {
(void)(pins_8766 = 0.0);
}
Value rad2_8853 = (truthy(pin_8852) ? ({ const Value t4132 = r_8728; ({ const Value t4133[] = {Value(13.0), Value(19.0)}; invoke(t4132, NM(410), SITE(2609), t4133, uint32_t(2)); }); }) : Value(({ Value t4136 = element(get(R3_8727, NM(108), SITE(2610)), 0.0); (num(t4136) * ({ double t4135 = ({ Value t4134 = element(get(R3_8727, NM(108), SITE(2611)), 1.0); (num(t4134) / num(element(get(R3_8727, NM(108), SITE(2612)), 0.0))); }); Jpow(t4135, num(call(r_8728, undefined, nullptr, uint32_t(0)))); })); }))); double want2_8854 = (turn4_8760 * num(({ const Value t4137[] = {Value((num(x_8763) / stop2_8762))}; call(G.clamp_25, undefined, t4137, uint32_t(1)); }))); double err_8855 = (want2_8854 - psi_8764); Value free4_8856 = (truthy(pin_8852) ? side7_8765 : ((std::fabs(err_8855) > 0.5) ? Value(Jsign(err_8855)) : (truthy(({ const Value t4138 = r_8728; ({ const Value t4139[] = {Value(0.62)}; invoke(t4138, NM(409), SITE(2613), t4139, uint32_t(1)); }); })) ? Value((-num(side7_8765))) : side7_8765)));
(void)(side7_8765 = free4_8856);
Value angle_8857 = (truthy(pin_8852) ? ({ const Value t4140 = r_8728; ({ const Value t4141[] = {Value(2.5), Value(3.0)}; invoke(t4140, NM(410), SITE(2614), t4141, uint32_t(2)); }); }) : Value(({ double t4145 = ({ Value t4144 = ({ const Value t4142 = r_8728; ({ const Value t4143[] = {Value(0.1), Value(0.62)}; invoke(t4142, NM(410), SITE(2615), t4143, uint32_t(2)); }); }); (num(t4144) * (truthy(get(R3_8727, NM(411), SITE(2616))) ? 1.6 : 1.0)); }); Jmin(t4145, (900.0 / num(rad2_8853))); }))); Value ramp_8858 = (truthy(pin_8852) ? Value(14.0) : ({ const Value t4146[] = {Value((num(rad2_8853) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp_25, undefined, t4146, uint32_t(3)); })); double len_8859 = ({ double t4148 = ({ double t4147 = ((num(angle_8857) * num(rad2_8853)) - num(ramp_8858)); Jmax(t4147, (num(ramp_8858) * 0.2)); }); (t4148 + (2.0 * num(ramp_8858))); });
if (less(add(x_8763, Value(len_8859)), Value(stop2_8762), 1)) {
break;
}
(void)({ const Value t4149 = arcs_8758; ({ const Value t4150[] = {made(SHAPE(43), {x_8763, Value(len_8859), ramp_8858, Value((num(side7_8765) / num(rad2_8853))), Value(psi_8764), rad2_8853, pin_8852})}; invoke(t4149, NM(5), SITE(2617), t4150, uint32_t(1)); }); });
(void)(psi_8764 = ({ double t4152 = psi_8764; (t4152 + ({ double t4151 = (num(side7_8765) / num(rad2_8853)); (t4151 * (len_8859 - num(ramp_8858))); })); }));
if (truthy(pin_8852)) {
(void)(side7_8765 = Value((-num(side7_8765))));
}
(void)(x_8763 = ({ Value t4159 = x_8763; add(t4159, add(Value(len_8859), (truthy(pin_8852) ? ({ const Value t4153 = r_8728; ({ const Value t4154[] = {Value(90.0), Value(260.0)}; invoke(t4153, NM(410), SITE(2618), t4154, uint32_t(2)); }); }) : Value(({ double t4158 = ({ double t4157 = (num(({ const Value t4155 = r_8728; ({ const Value t4156[] = {Value(0.2), Value(1.8)}; invoke(t4155, NM(410), SITE(2619), t4156, uint32_t(2)); }); })) * len_8859); (t4157 * num(get(R3_8727, NM(416), SITE(2620)))); }); (t4158 / (1.0 - num(get(R3_8727, NM(416), SITE(2621))))); }))))); }));
}
}
{
double ramp_8860 = Jmin(300.0, (tail3_8761 / 4.0)); double len_8861 = (tail3_8761 - 100.0);
(void)({ const Value t4160 = arcs_8758; ({ const Value t4161[] = {made(SHAPE(44), {Value((num(L2_8730) - tail3_8761)), Value(len_8861), Value(ramp_8860), Value(((turn4_8760 - psi_8764) / (len_8861 - ramp_8860))), Value(psi_8764), Value(std::fabs(((len_8861 - ramp_8860) / ({ const double t4162 = (turn4_8760 - psi_8764); truthy(t4162) ? t4162 : 1e-9; }))))})}; invoke(t4160, NM(5), SITE(2622), t4161, uint32_t(1)); }); });
}
if (((!truthy(get(R3_8727, NM(79), SITE(2623))) && !equal(get(out8_8733, NM(392), SITE(2624)), TX(40))) && !truthy(({ const Value t4163 = arcs_8758; ({ const Value t4164[] = {Value(function(w282, "", 1, {}, 2))}; invoke(t4163, NM(8), SITE(2625), t4164, uint32_t(1)); }); })))) {
{
Value d_8863 = ({ const Value t4165[] = {seed2_8658->v, add(Value(9100.0), get(c2_8726, NM(92), SITE(2626))), get(c2_8726, NM(333), SITE(2627))}; call(G.dice2_541, undefined, t4165, uint32_t(3)); }); bool hilly_8864 = (!!truthy(({ const Value t4166 = get(R3_8727, NM(411), SITE(2628)); truthy(t4166) ? t4166 : get(R3_8727, NM(396), SITE(2629)); })) && !truthy(get(R3_8727, NM(393), SITE(2630)))); bool vast_8865 = (!hilly_8864 && less(get(R3_8727, NM(416), SITE(2631)), Value(0.64), 3)); const Value t4167 = listOf((equal(get(out8_8733, NM(392), SITE(2632)), TX(167)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_8864 ? listed({Value(640.0), Value(1500.0)}) : (vast_8865 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_8866 = element(t4167, 0.0); Value hi_8867 = element(t4167, 1.0); double most_8868 = 1.0;
(void)({ const double t4168 = 0.0; set(arcs_8758, NM(7), Value(t4168), SITE(2633)); t4168; });
Value x2_8869 = ({ const Value t4169 = d_8863; ({ const Value t4170[] = {Value(120.0), Value(500.0)}; invoke(t4169, NM(410), SITE(2634), t4170, uint32_t(2)); }); }); double psi2_8870 = 0.0; Value side8_8871 = ({ const Value t4171 = d_8863; invoke(t4171, NM(359), SITE(2635), nullptr, uint32_t(0)); }); double run9_8872 = 0.0;
double room7_8873 = (hilly_8864 ? 0.62 : 0.55);
{ double n4_8878 = 0.0;
for (; (n4_8878 < 400.0); (n4_8878 = (n4_8878 + 1.0))) {
{
double rad2_8879 = (num(lo_8866) * ({ double t4173 = (num(hi_8867) / num(lo_8866)); Jpow(t4173, num(call(d_8863, undefined, nullptr, uint32_t(0)))); })); double err_8880 = ({ double t4175 = (turn4_8760 * num(({ const Value t4174[] = {Value((num(x2_8869) / stop2_8762))}; call(G.clamp_25, undefined, t4174, uint32_t(1)); }))); (t4175 - psi2_8870); });
(void)(side8_8871 = ((std::fabs(err_8880) > 0.3) ? Value(Jsign(err_8880)) : (truthy(({ const Value t4176 = d_8863; ({ const Value t4177[] = {Value(0.72)}; invoke(t4176, NM(409), SITE(2636), t4177, uint32_t(1)); }); })) ? Value((-num(side8_8871))) : side8_8871)));
if (((room7_8873 + (num(side8_8871) * err_8880)) < 0.16)) {
(void)(side8_8871 = Value((-num(side8_8871))));
}
double angle_8881 = ({ double t4182 = (room7_8873 + (num(side8_8871) * err_8880)); Jmin(Jmin(t4182, num((hilly_8864 ? ({ const Value t4178 = d_8863; ({ const Value t4179[] = {Value(0.3), Value(most_8868)}; invoke(t4178, NM(410), SITE(2637), t4179, uint32_t(2)); }); }) : ({ const Value t4180 = d_8863; ({ const Value t4181[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_8863, undefined, nullptr, uint32_t(0))))))}; invoke(t4180, NM(410), SITE(2638), t4181, uint32_t(2)); }); })))), (2100.0 / rad2_8879)); }); Value ramp2_8882 = ({ const Value t4183[] = {Value(((rad2_8879 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_8879))), Value(Jmax(330.0, (80000.0 / rad2_8879)))}; call(G.clamp_25, undefined, t4183, uint32_t(3)); }); double len2_8883 = ({ Value t4184 = add(Value((angle_8881 * rad2_8879)), ramp2_8882); Jmax(num(t4184), (2.2 * num(ramp2_8882))); });
if (less(add(x2_8869, Value(len2_8883)), Value(stop2_8762), 1)) {
break;
}
(void)({ const Value t4185 = arcs_8758; ({ const Value t4186[] = {made(SHAPE(44), {x2_8869, Value(len2_8883), ramp2_8882, Value((num(side8_8871) / rad2_8879)), Value(psi2_8870), Value(rad2_8879)})}; invoke(t4185, NM(5), SITE(2639), t4186, uint32_t(1)); }); });
(void)(psi2_8870 = ({ double t4188 = psi2_8870; (t4188 + ({ double t4187 = (num(side8_8871) / rad2_8879); (t4187 * (len2_8883 - num(ramp2_8882))); })); }));
if ((run9_8872 <= 0.0)) {
(void)(run9_8872 = (1.0 + std::floor((num(call(d_8863, undefined, nullptr, uint32_t(0))) * (vast_8865 ? 1.7 : 4.5)))));
}
(void)(x2_8869 = ({ Value t4195 = x2_8869; add(t4195, add(Value(len2_8883), (((run9_8872 = (run9_8872 - 1.0)) > 0.0) ? ({ const Value t4189 = d_8863; ({ const Value t4190[] = {Value(20.0), Value(170.0)}; invoke(t4189, NM(410), SITE(2640), t4190, uint32_t(2)); }); }) : (vast_8865 ? ({ const Value t4191 = d_8863; ({ const Value t4192[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_8727, NM(416), SITE(2641))) - 0.6)))))}; invoke(t4191, NM(410), SITE(2642), t4192, uint32_t(2)); }); }) : ({ const Value t4193 = d_8863; ({ const Value t4194[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_8727, NM(416), SITE(2643))))))}; invoke(t4193, NM(410), SITE(2644), t4194, uint32_t(2)); }); }))))); }));
}
} }
double from3_8874 = Jmax(num((less(x2_8869, Value(stop2_8762), 1) ? Value((num(L2_8730) - tail3_8761)) : x2_8869)), (stop2_8762 - 1500.0)); double rest5_8875 = ((num(L2_8730) - from3_8874) - 120.0); double ramp_8876 = Jmin(320.0, (rest5_8875 / 4.0)); double len_8877 = rest5_8875;
(void)({ const Value t4196 = arcs_8758; ({ const Value t4197[] = {made(SHAPE(44), {Value(from3_8874), Value(len_8877), Value(ramp_8876), Value(((turn4_8760 - psi2_8870) / (len_8877 - ramp_8876))), Value(psi2_8870), Value(std::fabs(((len_8877 - ramp_8876) / ({ const double t4198 = (turn4_8760 - psi2_8870); truthy(t4198) ? t4198 : 1e-9; }))))})}; invoke(t4196, NM(5), SITE(2645), t4197, uint32_t(1)); }); });
}
}
Value bend3_8767 = Value(function(w283, "bend3", 1, {arcs_8758, want_8759}, 2));
(void)({ const Value t4199 = bend3_8767; set(out8_8733, NM(417), t4199, SITE(2646)); t4199; });
(void)({ const Value t4200 = arcs_8758; set(out8_8733, NM(418), t4200, SITE(2647)); t4200; });
Value items_8768 = Value(array()); Value taken_8769 = Value(array());
(void)({ const Value t4201 = items_8768; set(out8_8733, NM(419), t4201, SITE(2648)); t4201; });

Value put5_8771 = Value(function(w286, "put5", 2, {c2_8726, items_8768}, 2));
Value fuelAt_8772 = ((!truthy(get(R3_8727, NM(420), SITE(2656))) && !truthy(get(R3_8727, NM(396), SITE(2657)))) ? Value(array()) : (truthy(get(R3_8727, NM(396), SITE(2655))) ? listed({Value(Jmax(1900.0, ({ Value t4204 = element(foot7_8740, 0.0); (num(t4204) - num(({ const Value t4202 = r_8728; ({ const Value t4203[] = {Value(900.0), Value(1800.0)}; invoke(t4202, NM(410), SITE(2649), t4203, uint32_t(2)); }); }))); }))), Value(({ double t4208 = (num(L2_8730) - 1900.0); Jmin(t4208, num(({ Value t4207 = element(foot7_8740, 1.0); add(t4207, ({ const Value t4205 = r_8728; ({ const Value t4206[] = {Value(900.0), Value(1800.0)}; invoke(t4205, NM(410), SITE(2650), t4206, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4213 = ({ Arr* t4209 = array(1); spread(t4209, ({ const Value t4212 = ({ const Value t4210[] = {Value(Jmax(1.0, Jround((({ double t4211 = (num(L2_8730) / G.KM_540); (t4211 / num(get(R3_8727, NM(420), SITE(2652)))); }) + 0.15))))}; call(global(NM(136), SITE(2651)), undefined, t4210, uint32_t(1)); }); invoke(t4212, NM(421), SITE(2653), nullptr, uint32_t(0)); })); Value{t4209}; }); ({ const Value t4214[] = {Value(function(w287, "", 3, {r_8728, L2_8730}, 2))}; invoke(t4213, NM(41), SITE(2654), t4214, uint32_t(1)); }); })));
(void)({ const Value t4215 = fuelAt_8772; ({ const Value t4216[] = {Value(function(w288, "", 2, {L2_8730, high4_8757, taken_8769, R3_8727, put5_8771, r_8728, c2_8726, out8_8733, Value(reinterpret_cast<uint64_t>(NAMES13_8663), 0), items_8768, humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4215, NM(12), SITE(2658), t4216, uint32_t(1)); }); });
if (truthy(get(R3_8727, NM(396), SITE(2659)))) {
{
(void)({ Value t4223 = top2_8739->v; f286(TX(168), t4223, made(SHAPE(45), {({ Value t4222 = ({ const Value t4217 = r_8728; ({ const Value t4218[] = {({ const Value t4219 = get(NAMES13_8663->v, NM(396), SITE(2660)); truthy(t4219) ? t4219 : get(NAMES13_8663->v, NM(75), SITE(2661)); })}; invoke(t4217, NM(274), SITE(2662), t4218, uint32_t(1)); }); }); add(t4222, (truthy(({ const Value t4220 = r_8728; ({ const Value t4221[] = {Value(0.7)}; invoke(t4220, NM(409), SITE(2665), t4221, uint32_t(1)); }); })) ? element(get(NAMES13_8663->v, NM(422), SITE(2663)), 0.0) : element(get(NAMES13_8663->v, NM(422), SITE(2664)), 1.0))); }), Value(Jround(num(element(f281(top2_8739->v, humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 0.0))))}), c2_8726, items_8768); });
(void)({ Value t4224 = add(top2_8739->v, Value(130.0)); f286(TX(169), t4224, made(SHAPE(46), {TX(170)}), c2_8726, items_8768); });
if (truthy(get(get(R3_8727, NM(396), SITE(2666)), NM(423), SITE(2667)))) {
(void)({ Value t4228 = add(top2_8739->v, Value(40.0)); f286(TX(165), t4228, made(SHAPE(47), {get(get(R3_8727, NM(396), SITE(2668)), NM(423), SITE(2669)), Value(62.0), Value(std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4225 = r_8728; ({ const Value t4226[] = {({ const Value t4227 = get(NAMES13_8663->v, NM(396), SITE(2670)); truthy(t4227) ? t4227 : get(NAMES13_8663->v, NM(75), SITE(2671)); })}; invoke(t4225, NM(274), SITE(2672), t4226, uint32_t(1)); }); })}), c2_8726, items_8768); });
}
(void)({ const Value t4229 = taken_8769; ({ const Value t4230[] = {listed({Value((num(top2_8739->v) - 500.0)), add(top2_8739->v, Value(500.0))})}; invoke(t4229, NM(5), SITE(2673), t4230, uint32_t(1)); }); });
}
}
if (truthy(get(R3_8727, NM(396), SITE(2674)))) {
{
Value pins2_8920 = ({ const Value t4231 = arcs_8758; ({ const Value t4232[] = {Value(function(w292, "", 1, {}, 2))}; invoke(t4231, NM(4), SITE(2675), t4232, uint32_t(1)); }); });
(void)({ const Value t4233 = pins2_8920; ({ const Value t4234[] = {Value(function(w293, "", 2, {put5_8771, Value(reinterpret_cast<uint64_t>(top2_8739), 0), pins2_8920, high4_8757, humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751, c2_8726, items_8768}, 2))}; invoke(t4233, NM(12), SITE(2676), t4234, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4235 = get(R3_8727, NM(79), SITE(2677)); !truthy(t4235) ? t4235 : Value(!truthy(get(R3_8727, NM(424), SITE(2678)))); }))) {
{
Value name_8926 = f330(r_8728, ({ const Value t4236 = get(R3_8727, NM(425), SITE(2679)); truthy(t4236) ? t4236 : get(NAMES13_8663->v, NM(426), SITE(2680)); }), NAMES13_8663);
const Value t4242 = listOf((truthy(({ const Value t4241 = get(land_8660->v, NM(72), SITE(2681)); !truthy(t4241) ? t4241 : get(R3_8727, NM(70), SITE(2682)); })) ? listed({Value(({ double t4238 = ({ double t4237 = G.OPEN_207; (t4237 - num(element(G.PAVED_208, 0.0))); }); (t4238 - (truthy(f325(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), TX(171), REG_8661)) ? G.OPEN_207 : 0.0)); })), Value(({ double t4240 = ({ double t4239 = G.OPEN_207; (t4239 - num(element(G.PAVED_208, 1.0))); }); (t4240 - (truthy(f325(f338(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), TX(171), REG_8661)) ? G.OPEN_207 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_8927 = element(t4242, 0.0); Value b_8928 = element(t4242, 1.0);
(void)f286(TX(40), a2_8927, made(SHAPE(48), {name_8926, Value((num(add(get(c2_8726, NM(78), SITE(2683)), L2_8730)) - num(b_8928)))}), c2_8726, items_8768);
}
}
if (truthy(get(R3_8727, NM(424), SITE(2684)))) {
(void)({ const Value t4243 = R3_8727; ({ const Value t4244[] = {out8_8733, made(SHAPE(49), {put5_8771, r_8728, seed2_8658->v, Value(function(w296, "name", 0, {r_8728, c2_8726, Value(reinterpret_cast<uint64_t>(NAMES13_8663), 0)}, 2)), Value(function(w297, "fuel", 2, {taken_8769, put5_8771, r_8728, c2_8726, Value(reinterpret_cast<uint64_t>(NAMES13_8663), 0), items_8768}, 2))})}; invoke(t4243, NM(424), SITE(2685), t4244, uint32_t(2)); }); });
}
Value build9_8773 = ({ const Value t4245 = get(R3_8727, NM(428), SITE(2686)); truthy(t4245) ? t4245 : Value(array()); });
for (Walk t4246(build9_8773); t4246.next();) { const Value t4247 = listOf(t4246.now()); Value kind4_8931 = element(t4247, 0.0); Value n4_8932 = element(t4247, 1.0); Value a2_8933 = element(t4247, 2.0); Value b_8934 = element(t4247, 3.0); Value da_8935 = element(t4247, 4.0); Value db5_8936 = element(t4247, 5.0);
{ double q2_8937 = std::floor(num(add(n4_8932, call(r_8728, undefined, nullptr, uint32_t(0)))));
for (; (q2_8937 > 0.0); (q2_8937 = (q2_8937 - 1.0))) {
{ double t_8938 = 0.0;
for (; (t_8938 < 14.0); (t_8938 = (t_8938 + 1.0))) {
{
Value len_8939 = ({ const Value t4250 = r_8728; ({ const Value t4251[] = {a2_8933, b_8934}; invoke(t4250, NM(410), SITE(2687), t4251, uint32_t(2)); }); }); Value x2_8940 = ({ const Value t4252 = r_8728; ({ const Value t4253[] = {Value(900.0), Value((num(L2_8730) - 900.0))}; invoke(t4252, NM(410), SITE(2688), t4253, uint32_t(2)); }); });
if (truthy(({ const Value t4256 = ({ const Value t4254 = arcs_8758; ({ const Value t4255[] = {Value(function(w298, "", 1, {x2_8940, len_8939}, 2))}; invoke(t4254, NM(8), SITE(2689), t4255, uint32_t(1)); }); }); truthy(t4256) ? t4256 : Value(!f284(x2_8940, len_8939, 260.0, L2_8730, taken_8769)); }))) {
continue;
}
if (equal(kind4_8931, TX(44))) {
{
double depth2_8942 = ({ Value t4261 = ({ const Value t4257 = r_8728; ({ const Value t4258[] = {da_8935, db5_8936}; invoke(t4257, NM(410), SITE(2690), t4258, uint32_t(2)); }); }); Jmin(num(t4261), ({ Value t4260 = element(f281(x2_8940, humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 0.0); (num(t4260) - num(({ const Value t4259 = get(R3_8727, NM(429), SITE(2691)); !t4259.none() ? t4259 : Value((-99.0)); }))); })); });
Value it_8943 = ({ double t4265 = (num(x2_8940) - (num(len_8939) / 2.0)); f286(kind4_8931, Value(t4265), made(SHAPE(50), {len_8939, Value(depth2_8942), ({ Value t4262 = add(get(c2_8726, NM(78), SITE(2692)), x2_8940); add(t4262, Value((num(len_8939) / 2.0))); }), ({ const Value t4263 = r_8728; ({ const Value t4264[] = {get(NAMES13_8663->v, NM(400), SITE(2693))}; invoke(t4263, NM(274), SITE(2694), t4264, uint32_t(1)); }); })}), c2_8726, items_8768); });
if (truthy(get(R3_8727, NM(16), SITE(2695)))) {
{
(void)({ const bool t4266 = true; set(it_8943, NM(350), Value(t4266), SITE(2696)); t4266; });
if (less(len_8939, Value(1450.0), 1)) {
{
Value H7_8944 = ({ const Value t4267 = r_8728; ({ Arr* t4268 = array(1); spread(t4268, get(R3_8727, NM(16), SITE(2697))); const Value t4268r = invoke(t4267, NM(410), SITE(2698), t4268->a, uint32_t(t4268->n)); keep(t4268); t4268r; }); }); double half5_8945 = Jmax(((num(H7_8944) * G.PI2_538) / 0.084), 500.0);
(void)({ const Value t4269 = humps_8755; ({ const Value t4270[] = {listed({add(x2_8940, Value(({ double t4271 = (((num(len_8939) / 2.0) - half5_8945) - 60.0); (t4271 * ((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_8945), H7_8944})}; invoke(t4269, NM(5), SITE(2699), t4270, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4276 = (num(x2_8940) - (num(len_8939) / 2.0)); f286(kind4_8931, Value(t4276), made(SHAPE(51), {len_8939, ({ Value t4272 = add(get(c2_8726, NM(78), SITE(2700)), x2_8940); add(t4272, Value((num(len_8939) / 2.0))); }), ({ Value t4275 = f330(r_8728, ({ const Value t4273 = get(R3_8727, NM(431), SITE(2701)); truthy(t4273) ? t4273 : get(c2_8726, NM(68), SITE(2702)); }), NAMES13_8663); add(t4275, ({ const Value t4274 = get(land_8660->v, NM(432), SITE(2703)); !t4274.none() ? t4274 : TX(172); })); })}), c2_8726, items_8768); });
}
break;
}
} }
} }
}
Value seen2_8774 = construct(global(NM(433), SITE(2704)), nullptr, uint32_t(0)); Value sights8_8775 = ({ const Value t4277 = get(R3_8727, NM(434), SITE(2705)); ({ const Value t4278[] = {Value(function(w299, "", 1, {c2_8726, Value(reinterpret_cast<uint64_t>(owners_8685), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0)}, 2))}; invoke(t4277, NM(4), SITE(2706), t4278, uint32_t(1)); }); });
Value was_8776 = Value(array());
Value put__8777 = Value(array());
if (truthy(lengthOf(sights8_8775, SITE(2707)))) {
{ Box* x2_8950 = box((truthy(get(R3_8727, NM(436), SITE(2715))) ? ({ const Value t4287 = r_8728; ({ Arr* t4288 = array(1); spread(t4288, get(R3_8727, NM(436), SITE(2712))); const Value t4288r = invoke(t4287, NM(410), SITE(2713), t4288->a, uint32_t(t4288->n)); keep(t4288); t4288r; }); }) : ({ const Value t4289 = r_8728; ({ const Value t4290[] = {Value(2500.0), Value(7000.0)}; invoke(t4289, NM(410), SITE(2714), t4290, uint32_t(2)); }); })));
for (bool t4286 = false;; t4286 = true) { if (t4286) { x2_8950 = box(x2_8950->v); (void)(x2_8950->v = ({ Value t4285 = x2_8950->v; add(t4285, (truthy(get(R3_8727, NM(79), SITE(2711))) ? ({ const Value t4279 = r_8728; ({ const Value t4280[] = {Value(1400.0), Value(2400.0)}; invoke(t4279, NM(410), SITE(2708), t4280, uint32_t(2)); }); }) : ({ Value t4284 = ({ const Value t4281 = get(R3_8727, NM(275), SITE(2709)); truthy(t4281) ? t4281 : Value(3200.0); }); add(t4284, Value(({ Value t4283 = ({ const Value t4282 = get(R3_8727, NM(435), SITE(2710)); truthy(t4282) ? t4282 : Value(5200.0); }); (num(t4283) * (-std::log((1.0 - (0.95 * num(call(r_8728, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4291 = x2_8950->v; less(t4291, Value((num(L2_8730) - (truthy(get(R3_8727, NM(436), SITE(2716))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f302(sights8_8775, seen2_8774, x2_8950, was_8776, put__8777), SITE(2717)))) {
{
if (truthy(({ const Value t4292 = sights8_8775; ({ const Value t4293[] = {Value(function(w305, "", 1, {seen2_8774}, 2))}; invoke(t4292, NM(276), SITE(2718), t4293, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4296 = listOf(({ const Value t4294 = r_8728; ({ const Value t4295[] = {f302(sights8_8775, seen2_8774, x2_8950, was_8776, put__8777)}; invoke(t4294, NM(274), SITE(2719), t4295, uint32_t(1)); }); })); Value what_8952 = element(t4296, 0.0); Value a2_8953 = element(t4296, 1.0); Value b_8954 = element(t4296, 2.0); Value flat9_8955 = element(t4296, 3.0); Value z_8956 = ({ const Value t4297 = r_8728; ({ const Value t4298[] = {a2_8953, b_8954}; invoke(t4297, NM(410), SITE(2720), t4298, uint32_t(2)); }); });
(void)({ const Value t4299 = was_8776; ({ const Value t4300[] = {what_8952}; invoke(t4299, NM(5), SITE(2721), t4300, uint32_t(1)); }); });
if (truthy(({ const bool t4303 = !truthy(({ const Value t4301 = G.MANY3_259; ({ const Value t4302[] = {what_8952}; invoke(t4301, NM(10), SITE(2722), t4302, uint32_t(1)); }); })); t4303 ? Value(t4303) : get(R3_8727, NM(79), SITE(2723)); }))) {
(void)({ const Value t4304 = seen2_8774; ({ const Value t4305[] = {what_8952}; invoke(t4304, NM(437), SITE(2724), t4305, uint32_t(1)); }); });
}
if (truthy(({ const Value t4309 = ({ const Value t4306 = get(R3_8727, NM(16), SITE(2725)); !truthy(t4306) ? t4306 : Value(less(z_8956, Value(130.0), 0)); }); !truthy(t4309) ? t4309 : ({ const Value t4307 = items_8768; ({ const Value t4308[] = {Value(function(w306, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8950), 0)}, 2))}; invoke(t4307, NM(8), SITE(2726), t4308, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4310 = was_8776; invoke(t4310, NM(188), SITE(2727), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat9_8955, TX(173))) {
{
if (({ Value t4311 = element(f281(x2_8950->v, humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 0.0); less(t4311, add(get(get(R3_8727, NM(400), SITE(2728)), NM(401), SITE(2729)), Value(14.0)), 1); })) {
{
(void)({ const Value t4312 = was_8776; invoke(t4312, NM(188), SITE(2730), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat9_8955)) {
{
double low9_8963 = 9.0; Value x12_8964 = x2_8950->v;
{ double q2_8965 = (-10.0);
for (; (q2_8965 <= 10.0); (q2_8965 = (q2_8965 + 1.0))) {
{
Value e_8966 = ({ const Value t4314[] = {({ Value t4315 = x2_8950->v; add(t4315, Value((q2_8965 * 120.0))); }), Value(Jmin(1500.0, num(x2_8950->v))), Value(({ double t4316 = (num(L2_8730) - 1500.0); Jmax(t4316, num(x2_8950->v)); }))}; call(G.clamp_25, undefined, t4314, uint32_t(3)); }); double v_8967 = num(({ Value t4321 = ({ const Value t4317 = global(NM(39), SITE(2731)); ({ Arr* t4318 = array(1); spread(t4318, ({ const Value t4319 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4320[] = {Value(function(w307, "", 1, {high4_8757, e_8966, humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4319, NM(41), SITE(2732), t4320, uint32_t(1)); }); })); const Value t4318r = invoke(t4317, NM(260), SITE(2733), t4318->a, uint32_t(t4318->n)); keep(t4318); t4318r; }); }); add(t4321, Value((std::fabs(q2_8965) * 0.0004))); }));
if ((v_8967 < low9_8963)) {
{
(void)(low9_8963 = v_8967);
(void)(x12_8964 = e_8966);
}
}
}
} }
if ((low9_8963 > 0.034)) {
{
(void)({ const Value t4322 = was_8776; invoke(t4322, NM(188), SITE(2734), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_8950->v = x12_8964);
}
}
}
if (({ Value t4326 = lengthOf(was_8776, SITE(2735)); less(t4326, Value(Jmin(4.0, (num(get(({ const Value t4323[] = {({ const Value t4324 = sights8_8775; ({ const Value t4325[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4324, NM(41), SITE(2736), t4325, uint32_t(1)); }); })}; construct(global(NM(433), SITE(2737)), t4323, uint32_t(1)); }), NM(160), SITE(2738))) - 1.0))), 1); })) {
(void)({ const Value t4327 = was_8776; invoke(t4327, NM(208), SITE(2739), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4330 = f300(what_8952, x2_8950->v, put__8777); truthy(t4330) ? t4330 : ({ const Value t4328 = put__8777; ({ const Value t4329[] = {Value(function(w309, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8950), 0)}, 2))}; invoke(t4328, NM(8), SITE(2740), t4329, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4331 = was_8776; invoke(t4331, NM(188), SITE(2741), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4332 = x2_8950->v; add(t4332, Value((num(z_8956) * 0.9))); }), L2_8730, 0) && !(equal(what_8952, TX(174)) && !f284(x2_8950->v, Value(900.0), 100.0, L2_8730, taken_8769)))) {
(void)({ const Value t4333 = put__8777; ({ const Value t4334[] = {listed({what_8952, x2_8950->v})}; invoke(t4333, NM(5), SITE(2742), t4334, uint32_t(1)); }); });
(void)({ Value t4337 = x2_8950->v; f286(TX(165), t4337, made(SHAPE(47), {what_8952, z_8956, Value(std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4335 = listed({TX(175), TX(176), TX(177), TX(178), TX(179), TX(180)}); ({ const Value t4336[] = {what_8952}; invoke(t4335, NM(249), SITE(2744), t4336, uint32_t(1)); }); })) ? f330(r_8728, get(c2_8726, NM(68), SITE(2743)), NAMES13_8663) : TX(26))}), c2_8726, items_8768); });
}
}
} }
}
{ double x2_8971 = ({ Value t4345 = ({ const Value t4343 = r_8728; ({ const Value t4344[] = {Value(3.0), Value(7.0)}; invoke(t4343, NM(410), SITE(2746), t4344, uint32_t(2)); }); }); (num(t4345) * G.KM_540); });
for (; ({ double t4346 = x2_8971; (t4346 < (num(L2_8730) - 2000.0)); }); (void)(x2_8971 = ({ double t4341 = x2_8971; (t4341 + ({ Value t4340 = ({ const Value t4338 = r_8728; ({ const Value t4339[] = {Value(9.0), Value(15.0)}; invoke(t4338, NM(410), SITE(2745), t4339, uint32_t(2)); }); }); (num(t4340) * G.KM_540); })); }))) {
{
double at15_8972 = 0.0; double low9_8973 = 1.0;
if (!equal(get(land_8660->v, NM(438), SITE(2747)), Value(false))) {
{ double q2_8974 = 0.0;
for (; (q2_8974 < 17.0); (q2_8974 = (q2_8974 + 1.0))) {
{
double y_8975 = ({ double t4349 = x2_8971; (t4349 + (({ double t4348 = (truthy(double(i32(q2_8974) & i32(1.0))) ? 1.0 : (-1.0)); (t4348 * double(i32((q2_8974 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_8975 < 1500.0) || (y_8975 > (num(L2_8730) - 1500.0))) || equal(({ Value t4351; t4351 = ({ const Value t4352 = land_8660->v; const Value t4353 = get(t4352, NM(398), SITE(2748)); if (t4353.none()) goto L4350; ({ const Value t4354[] = {out8_8733, Value(y_8975)}; call(t4353, t4352, t4354, uint32_t(2)); }); }); L4350: t4351; }), Value(false)))) {
continue;
}
double v_8976 = num(({ Value t4359 = ({ const Value t4355 = global(NM(39), SITE(2749)); ({ Arr* t4356 = array(1); spread(t4356, ({ const Value t4357 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4358[] = {Value(function(w310, "", 1, {high4_8757, Value(y_8975), humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4357, NM(41), SITE(2750), t4358, uint32_t(1)); }); })); const Value t4356r = invoke(t4355, NM(260), SITE(2751), t4356->a, uint32_t(t4356->n)); keep(t4356); t4356r; }); }); add(t4359, Value((q2_8974 * 0.0004))); }));
if (((v_8976 < low9_8973) && !truthy(({ const Value t4360 = taken_8769; ({ const Value t4361[] = {Value(function(w311, "", 1, {Value(y_8975)}, 2))}; invoke(t4360, NM(8), SITE(2752), t4361, uint32_t(1)); }); })))) {
{
(void)(low9_8973 = v_8976);
(void)(at15_8972 = y_8975);
}
}
}
} }
}
if (truthy(({ const Value t4363 = ({ const double t4362 = at15_8972; !truthy(t4362) ? Value(t4362) : Value((low9_8973 < 0.06)); }); !truthy(t4363) ? t4363 : Value(f284(Value(at15_8972), Value(200.0), 200.0, L2_8730, taken_8769)); }))) {
(void)({ double t4365 = at15_8972; f286(TX(18), Value(t4365), made(SHAPE(52), {f330(r_8728, get(c2_8726, NM(68), SITE(2753)), NAMES13_8663), Value(std::floor((num(({ const Value t4364[] = {seed2_8658->v, Value(77.0), Value(Jround(at15_8972))}; call(G.hash_29, undefined, t4364, uint32_t(3)); })) * 1000000.0)))}), c2_8726, items_8768); });
}
}
} }
if (truthy(get(R3_8727, NM(439), SITE(2754)))) {
{ double q2_8979 = 0.0;
for (; (q2_8979 < 2.0); (q2_8979 = (q2_8979 + 1.0))) {
{
Value x2_8980 = ({ const Value t4367 = r_8728; ({ const Value t4368[] = {Value(3000.0), Value((num(L2_8730) - 2500.0))}; invoke(t4367, NM(410), SITE(2755), t4368, uint32_t(2)); }); });
if (f284(x2_8980, Value(100.0), 150.0, L2_8730, taken_8769)) {
(void)f286(TX(169), x2_8980, made(SHAPE(46), {f330(r_8728, get(c2_8726, NM(68), SITE(2756)), NAMES13_8663)}), c2_8726, items_8768);
}
}
} }
}
(void)({ const Value t4369 = Value(array()); set(out8_8733, NM(387), t4369, SITE(2757)); t4369; });
{ double x2_8981 = ({ Value t4373 = ({ const Value t4371 = r_8728; ({ const Value t4372[] = {Value(1.0), Value(9.0)}; invoke(t4371, NM(410), SITE(2758), t4372, uint32_t(2)); }); }); (num(t4373) * G.KM_540); });
for (; ({ double t4374 = x2_8981; (t4374 < (num(L2_8730) - 3000.0)); }); ) {
{
double len_8982 = ({ Value t4377 = ({ const Value t4375 = r_8728; ({ const Value t4376[] = {Value(3.0), Value(11.0)}; invoke(t4375, NM(410), SITE(2759), t4376, uint32_t(2)); }); }); (num(t4377) * G.KM_540); });
(void)({ const Value t4378 = get(out8_8733, NM(387), SITE(2760)); ({ const Value t4379[] = {made(SHAPE(53), {Value(x2_8981), Value(({ double t4380 = (num(L2_8730) - 500.0); Jmin(t4380, (x2_8981 + len_8982)); })), ({ const bool t4383 = !!truthy(get(R3_8727, NM(441), SITE(2761))); t4383 ? Value(t4383) : ({ const Value t4381 = r_8728; ({ const Value t4382[] = {Value(0.3)}; invoke(t4381, NM(409), SITE(2762), t4382, uint32_t(1)); }); }); })})}; invoke(t4378, NM(5), SITE(2763), t4379, uint32_t(1)); }); });
(void)(x2_8981 = ({ double t4387 = x2_8981; (t4387 + (len_8982 + ({ Value t4386 = ({ const Value t4384 = r_8728; ({ const Value t4385[] = {Value(4.0), Value(16.0)}; invoke(t4384, NM(410), SITE(2764), t4385, uint32_t(2)); }); }); (num(t4386) * G.KM_540); }))); }));
}
} }
if (truthy(({ const Value t4389 = ({ const Value t4388 = get(R3_8727, NM(396), SITE(2765)); truthy(t4388) ? t4388 : get(R3_8727, NM(79), SITE(2766)); }); truthy(t4389) ? t4389 : get(R3_8727, NM(442), SITE(2767)); }))) {
(void)({ const double t4390 = 0.0; set(get(out8_8733, NM(387), SITE(2768)), NM(7), Value(t4390), SITE(2769)); t4390; });
}
(void)({ const Value t4391 = Value(array()); set(out8_8733, NM(443), t4391, SITE(2770)); t4391; });
{ double x2_8983 = 0.0;
for (; less(Value(x2_8983), L2_8730, 0); (void)(x2_8983 = ({ double t4395 = x2_8983; (t4395 + ({ Value t4394 = ({ const Value t4392 = r_8728; ({ const Value t4393[] = {Value(3.0), Value(12.0)}; invoke(t4392, NM(410), SITE(2771), t4393, uint32_t(2)); }); }); (num(t4394) * G.KM_540); })); }))) {
(void)({ const Value t4397 = get(out8_8733, NM(443), SITE(2772)); ({ const Value t4398[] = {({ Obj* t4399 = object(2); t4399->put(NM(0), Value(x2_8983)); copyInto(t4399, ({ const Value t4400 = r_8728; ({ const Value t4401[] = {(equal(get(out8_8733, NM(392), SITE(2775)), TX(167)) ? listed({G.ASPHALT_544, G.ASPHALT_544, G.CONCRETE_545}) : (truthy(get(R3_8727, NM(445), SITE(2774))) ? listed({G.WORN_546, G.BROKEN_547, G.BROKEN_547}) : (truthy(get(R3_8727, NM(444), SITE(2773))) ? listed({G.ASPHALT_544, G.WORN_546, G.WORN_546}) : listed({G.ASPHALT_544, G.ASPHALT_544, G.WORN_546}))))}; invoke(t4400, NM(274), SITE(2776), t4401, uint32_t(1)); }); })); Value{t4399}; })}; invoke(t4397, NM(5), SITE(2777), t4398, uint32_t(1)); }); });
} }
if (truthy(get(R3_8727, NM(446), SITE(2778)))) {
(void)({ const Value t4402 = get(out8_8733, NM(443), SITE(2779)); ({ const Value t4403[] = {Value(function(w312, "", 2, {r_8728, R3_8727}, 2))}; invoke(t4402, NM(12), SITE(2780), t4403, uint32_t(1)); }); });
}
(void)({ const Value t4406 = ({ Value t4404 = get(out8_8733, NM(443), SITE(2781)); Value t4405 = get(out8_8733, NM(392), SITE(2782)); f7(t4404, land_8660->v, R3_8727, t4405, seed2_8658->v, id_8725, L2_8730, items_8768); }); set(out8_8733, NM(443), t4406, SITE(2783)); t4406; });
for (Walk t4407(get(out8_8733, NM(443), SITE(2784))); t4407.next();) { Value q2_8986 = t4407.now();
if (less(get(q2_8986, NM(0), SITE(2785)), Value(0.0), 1)) {
(void)({ const double t4410 = ({ double t4409 = (Jround((num(({ Value t4408 = get(c2_8726, NM(78), SITE(2786)); add(t4408, get(q2_8986, NM(0), SITE(2787))); })) / 10.0)) * 10.0); (t4409 - num(get(c2_8726, NM(78), SITE(2788)))); }); set(q2_8986, NM(0), Value(t4410), SITE(2789)); t4410; });
}
}
(void)({ const Value t4412 = ({ Value t4411 = get(out8_8733, NM(392), SITE(2790)); f1(land_8660->v, R3_8727, t4411, seed2_8658->v, id_8725, L2_8730, items_8768); }); set(out8_8733, NM(447), t4412, SITE(2791)); t4412; });
if (truthy(get(R3_8727, NM(26), SITE(2792)))) {
(void)f322(out8_8733, put5_8771, seed2_8658);
}
Value tunnels_8779 = ({ const Value t4413 = items_8768; ({ const Value t4414[] = {Value(function(w313, "", 1, {}, 2))}; invoke(t4413, NM(4), SITE(2793), t4414, uint32_t(1)); }); }); Value base9_8780 = (equal(get(out8_8733, NM(392), SITE(2807)), TX(167)) ? ({ const Value t4421 = ({ Value t4416; t4416 = ({ const Value t4417 = get(land_8660->v, NM(448), SITE(2794)); if (t4417.none()) goto L4415; get(t4417, NM(449), SITE(2795)); }); L4415: t4416; }); !t4421.none() ? t4421 : Value((truthy(({ const Value t4420 = ({ const Value t4418 = r_8728; ({ const Value t4419[] = {Value((truthy(get(R3_8727, NM(350), SITE(2797))) ? 0.6 : 0.35))}; invoke(t4418, NM(409), SITE(2798), t4419, uint32_t(1)); }); }); !truthy(t4420) ? t4420 : get(land_8660->v, NM(450), SITE(2799)); })) ? 0.0 : (truthy(get(R3_8727, NM(350), SITE(2796))) ? 130.0 : 120.0))); }) : (equal(get(out8_8733, NM(392), SITE(2806)), TX(40)) ? ({ const Value t4425 = ({ Value t4423; t4423 = ({ const Value t4424 = get(land_8660->v, NM(448), SITE(2800)); if (t4424.none()) goto L4422; get(t4424, NM(79), SITE(2801)); }); L4422: t4423; }); !t4425.none() ? t4425 : Value(50.0); }) : ({ const Value t4430 = get(R3_8727, NM(448), SITE(2802)); !t4430.none() ? t4430 : (equal(get(out8_8733, NM(392), SITE(2805)), TX(168)) ? Value(80.0) : ({ const Value t4429 = ({ Value t4427; t4427 = ({ const Value t4428 = get(land_8660->v, NM(448), SITE(2803)); if (t4428.none()) goto L4426; get(t4428, NM(451), SITE(2804)); }); L4426: t4427; }); !t4429.none() ? t4429 : Value(100.0); })); })));
Value zones_8781 = listed({listed({Value(0.0), base9_8780})});
for (Walk t4431(arcs_8758); t4431.next();) { Value o_8991 = t4431.now();
if (truthy(({ const bool t4432 = less(get(o_8991, NM(414), SITE(2808)), Value(900.0), 0); !t4432 ? Value(t4432) : base9_8780; }))) {
{
double v_8992 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_8991, NM(414), SITE(2809))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_8992), base9_8780, 0)) {
(void)({ double t4434 = (num(get(o_8991, NM(0), SITE(2810))) - 120.0); f314(Value(t4434), ({ Value t4433 = get(o_8991, NM(0), SITE(2811)); add(t4433, get(o_8991, NM(11), SITE(2812))); }), Jmax(30.0, v_8992), zones_8781); });
}
}
}
}
for (Walk t4435(tunnels_8779); t4435.next();) { Value t_8993 = t4435.now();
(void)({ double t4437 = (num(get(t_8993, NM(0), SITE(2813))) - 250.0); Value t4438 = ({ Value t4436 = get(t_8993, NM(0), SITE(2814)); add(t4436, get(t_8993, NM(11), SITE(2815))); }); f314(Value(t4437), t4438, (equal(get(out8_8733, NM(392), SITE(2816)), TX(167)) ? 100.0 : 70.0), zones_8781); });
}
(void)({ const Value t4439 = get(out8_8733, NM(443), SITE(2817)); ({ const Value t4440[] = {Value(function(w315, "", 2, {out8_8733, L2_8730, zones_8781}, 2))}; invoke(t4439, NM(12), SITE(2818), t4440, uint32_t(1)); }); });
if (equal(get(out8_8733, NM(392), SITE(2819)), TX(40))) {
{
(void)f314(Value(0.0), Value(600.0), 70.0, zones_8781);
(void)f314(Value((num(L2_8730) - 600.0)), L2_8730, 70.0, zones_8781);
}
}
Value cuts2_8783 = ({ const Value t4441 = zones_8781; ({ const Value t4442[] = {Value(1.0)}; invoke(t4441, NM(197), SITE(2820), t4442, uint32_t(1)); }); }); Value marks5_8784 = ({ const Value t4450 = ({ const Value t4448 = ({ Arr* t4443 = array(1); spread(t4443, ({ const Value t4444[] = {({ Arr* t4445 = array(2); t4445->push(Value(0.0)); spread(t4445, ({ const Value t4446 = cuts2_8783; ({ const Value t4447[] = {Value(function(w316, "", 1, {}, 2))}; invoke(t4446, NM(452), SITE(2821), t4447, uint32_t(1)); }); })); Value{t4445}; })}; construct(global(NM(433), SITE(2822)), t4444, uint32_t(1)); })); Value{t4443}; }); ({ const Value t4449[] = {Value(function(w317, "", 2, {}, 2))}; invoke(t4448, NM(21), SITE(2823), t4449, uint32_t(1)); }); }); ({ const Value t4451[] = {Value(function(w318, "", 1, {L2_8730}, 2))}; invoke(t4450, NM(4), SITE(2824), t4451, uint32_t(1)); }); }); Value lim22_8785 = ({ const Value t4452 = marks5_8784; ({ const Value t4453[] = {Value(function(w319, "", 1, {base9_8780, cuts2_8783}, 2))}; invoke(t4452, NM(41), SITE(2825), t4453, uint32_t(1)); }); });
(void)({ const Value t4454 = Value(array()); set(out8_8733, NM(453), t4454, SITE(2826)); t4454; });
{ double i_9005 = 0.0;
for (; ({ double t4456 = i_9005; less(Value(t4456), lengthOf(marks5_8784, SITE(2827)), 0); }); (i_9005 = (i_9005 + 1.0))) {
{
Value l_9006 = ({ const Value t4457 = get(out8_8733, NM(453), SITE(2828)); ({ const Value t4458[] = {Value((-1.0))}; invoke(t4457, NM(6), SITE(2829), t4458, uint32_t(1)); }); });
if (truthy(({ const Value t4468 = l_9006; !truthy(t4468) ? t4468 : ({ const bool t4467 = ({ Value t4459 = get(l_9006, NM(150), SITE(2830)); equal(t4459, element(lim22_8785, i_9005)); }); t4467 ? Value(t4467) : ({ const Value t4466 = ({ const Value t4464 = ({ const bool t4461 = (({ Value t4460 = element(lim22_8785, i_9005); less(t4460, get(l_9006, NM(150), SITE(2831)), 1); }) || !truthy(element(lim22_8785, i_9005))); !t4461 ? Value(t4461) : get(l_9006, NM(150), SITE(2832)); }); !truthy(t4464) ? t4464 : Value((({ Value t4463 = ({ const Value t4462 = element(marks5_8784, (i_9005 + 1.0)); !t4462.none() ? t4462 : L2_8730; }); (num(t4463) - num(element(marks5_8784, i_9005))); }) < 400.0)); }); !truthy(t4466) ? t4466 : Value(({ double t4465 = (i_9005 + 1.0); less(Value(t4465), lengthOf(marks5_8784, SITE(2833)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4469 = get(out8_8733, NM(453), SITE(2834)); ({ const Value t4470[] = {made(SHAPE(54), {element(marks5_8784, i_9005), element(lim22_8785, i_9005)})}; invoke(t4469, NM(5), SITE(2835), t4470, uint32_t(1)); }); });
}
} }
(void)({ const Value t4471 = get(out8_8733, NM(453), SITE(2836)); ({ const Value t4472[] = {Value(function(w320, "", 2, {c2_8726, put5_8771, items_8768, Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0)}, 2))}; invoke(t4471, NM(12), SITE(2837), t4472, uint32_t(1)); }); });
(void)({ const Value t4473 = items_8768; ({ const Value t4474[] = {Value(function(w321, "", 2, {}, 2))}; invoke(t4473, NM(21), SITE(2838), t4474, uint32_t(1)); }); });
return out8_8733;
}
Value w267(const Call& c) { (void)c; Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES13_8663 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_8669 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_8682 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_8685 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f267(c[0], REG_8661, seed2_8658, NAMES13_8663, land_8660, N8_8676, journeys9_8668, JOURNEYS_8662, levels_8669, wished_8682, owners_8685)); }
// bend3 17091
Value f283(Value q2_8884, Value arcs_8758, Value want_8759) { Globals& G = *now_; 
double a2_8885 = (-1.0); Value b_8886 = lengthOf(arcs_8758, SITE(2844));
while ((({ Value t4558 = b_8886; (num(t4558) - a2_8885); }) > 1.0)) {
{
double h4_8893 = double(i32(num(({ double t4559 = a2_8885; add(Value(t4559), b_8886); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_8758, h4_8893), NM(0), SITE(2845)), q2_8884, 2)) {
(void)(a2_8885 = h4_8893);
} else {
(void)(b_8886 = Value(h4_8893));
}
}
}
if ((a2_8885 < 0.0)) {
return listed({Value(0.0), element(want_8759, 0.0)});
}
Value o_8887 = element(arcs_8758, a2_8885); double u_8888 = (num(q2_8884) - num(get(o_8887, NM(0), SITE(2846))));
if (less(Value(u_8888), get(o_8887, NM(11), SITE(2847)), 3)) {
return listed({Value(0.0), ({ Value t4563 = ({ Value t4560 = element(want_8759, 0.0); add(t4560, get(o_8887, NM(413), SITE(2848))); }); add(t4563, Value(({ Value t4562 = get(o_8887, NM(117), SITE(2849)); (num(t4562) * ({ Value t4561 = get(o_8887, NM(11), SITE(2850)); (num(t4561) - num(get(o_8887, NM(412), SITE(2851)))); })); }))); })});
}
double end_8889 = (u_8888 - ({ Value t4564 = get(o_8887, NM(11), SITE(2852)); (num(t4564) - num(get(o_8887, NM(412), SITE(2853)))); })); double v_8890 = Jmin(u_8888, ({ Value t4565 = get(o_8887, NM(11), SITE(2854)); (num(t4565) - num(get(o_8887, NM(412), SITE(2855)))); })); double into2_8891 = (less(Value(v_8890), get(o_8887, NM(412), SITE(2859)), 0) ? ({ Value t4567 = get(o_8887, NM(412), SITE(2856)); (num(t4567) * num(({ const Value t4566[] = {Value((v_8890 / num(get(o_8887, NM(412), SITE(2857)))))}; call(G.area2_537, undefined, t4566, uint32_t(1)); }))); }) : (v_8890 - (num(get(o_8887, NM(412), SITE(2858))) / 2.0))); double away3_8892 = ((end_8889 > 0.0) ? (end_8889 - ({ Value t4569 = get(o_8887, NM(412), SITE(2860)); (num(t4569) * num(({ const Value t4568[] = {Value((end_8889 / num(get(o_8887, NM(412), SITE(2861)))))}; call(G.area2_537, undefined, t4568, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4572 = get(o_8887, NM(117), SITE(2862)); (num(t4572) * num((less(Value(u_8888), get(o_8887, NM(412), SITE(2865)), 0) ? ({ const Value t4570[] = {Value((u_8888 / num(get(o_8887, NM(412), SITE(2863)))))}; call(G.S_27, undefined, t4570, uint32_t(1)); }) : Value(((end_8889 > 0.0) ? (1.0 - num(({ const Value t4571[] = {Value((end_8889 / num(get(o_8887, NM(412), SITE(2864)))))}; call(G.S_27, undefined, t4571, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4574 = ({ Value t4573 = element(want_8759, 0.0); add(t4573, get(o_8887, NM(413), SITE(2866))); }); add(t4574, Value((num(get(o_8887, NM(117), SITE(2867))) * (into2_8891 + away3_8892)))); })});
}
Value w283(const Call& c) { (void)c; const Value arcs_8758 = c.fn->held_()[0]; const Value want_8759 = c.fn->held_()[1]; return Value(f283(c[0], arcs_8758, want_8759)); }
// function 17530
Value w414(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_9315 = c.fn->held_()[0]; const Value E2_9316 = c.fn->held_()[1]; const double e_9307 = num(c.fn->held_()[2]); const double lst_9310 = num(c.fn->held_()[3]); const double lat2_9290 = num(c.fn->held_()[4]);  const Value t5067 = listOf(c[0]); Value name_9329 = element(t5067, 0.0); Value col_9330 = element(t5067, 1.0); Value mag_9331 = element(t5067, 2.0); Value o_9332 = tail(t5067, 3); 
Value p_9333 = ({ const Value t5068[] = {o_9332}; call(orbit_9315, undefined, t5068, uint32_t(1)); }); double x_9334 = ({ Value t5069 = element(p_9333, 0.0); (num(t5069) - num(element(E2_9316, 0.0))); }); double y__9335 = ({ Value t5070 = element(p_9333, 1.0); (num(t5070) - num(element(E2_9316, 1.0))); }); Value z_9336 = element(p_9333, 2.0); double far6_9337 = Jhypot({x_9334, y__9335, num(z_9336)}); double l_9338 = std::atan2(y__9335, x_9334); double b_9339 = std::asin((num(z_9336) / far6_9337)); double pr_9340 = std::atan2(((std::sin(l_9338) * std::cos(e_9307)) - (std::tan(b_9339) * std::sin(e_9307))), std::cos(l_9338)); double pd_9341 = std::asin(((std::sin(b_9339) * std::cos(e_9307)) + ((std::cos(b_9339) * std::sin(e_9307)) * std::sin(l_9338))));
return ({ Obj* t5071 = object(4); t5071->put(NM(18), name_9329); t5071->put(NM(156), col_9330); t5071->put(NM(496), (equal(name_9329, TX(195)) ? mag_9331 : add(mag_9331, Value((5.0 * std::log10((num(element(p_9333, 3.0)) * far6_9337))))))); copyInto(t5071, ({ const Value t5072[] = {Value((lst_9310 - pr_9340)), Value(pd_9341), Value(lat2_9290)}; call(G.altaz_551, undefined, t5072, uint32_t(3)); })); Value{t5071}; });
}
// crest 17572
Value f417(Value c2_9358, Value q2_9359, double d_9360, Value x_9361, Value y_9362, Value style_9363, double a2_9364) { Globals& G = *now_; 
if (((!truthy(q2_9359) || !equal(Value(kindOf(q2_9359)), TX(200))) || (a2_9364 < 0.02))) {
return undefined;
}
(void)({ const Value t5086 = c2_9358; invoke(t5086, NM(54), SITE(3285), nullptr, uint32_t(0)); });
(void)({ const Value t5087 = c2_9358; ({ const Value t5088[] = {q2_9359}; invoke(t5087, NM(262), SITE(3286), t5088, uint32_t(1)); }); });
(void)({ const Value t5089 = c2_9358; ({ const Value t5090[] = {Value(((-num(x_9361)) * d_9360)), Value(((-num(y_9362)) * d_9360))}; invoke(t5089, NM(165), SITE(3287), t5090, uint32_t(2)); }); });
(void)({ const double t5091 = a2_9364; set(c2_9358, NM(163), Value(t5091), SITE(3288)); t5091; });
(void)({ const Value t5092 = style_9363; set(c2_9358, NM(49), t5092, SITE(3289)); t5092; });
(void)({ const Value t5093 = c2_9358; ({ const Value t5094[] = {({ const Value t5095[] = {q2_9359}; call(G.hole_558, undefined, t5095, uint32_t(1)); }), TX(201)}; invoke(t5093, NM(143), SITE(3290), t5094, uint32_t(2)); }); });
(void)({ const Value t5096 = c2_9358; invoke(t5096, NM(61), SITE(3291), nullptr, uint32_t(0)); });
return undefined;
}
// function 18046
Value w434(const Call& c) { (void)c;     Value e_9515 = c[0]; 
return get(e_9515, NM(407), SITE(3571));
}
// function 22508
Value w495(const Call& c) { (void)c;   const Value q2_10122 = c.fn->held_()[0];  Value e_10123 = c[0]; 
return Value(equal(element(e_10123, 2.0), q2_10122));
}
// straw 22846
Value f518(Value a2_10223, Value b_10224, Value S37_10202, Value tint4_10197, Value c2_10194, Value w_10195, Value line8_10198) { Globals& G = *now_; 
Value p_10225 = listed({add(element(S37_10202, 0.0), Value(0.13)), add(element(S37_10202, 1.0), Value(0.1))}); Value d_10226 = ({ const Value t7306[] = {Value((num(element(p_10225, 0.0)) - num(a2_10223))), Value((num(element(p_10225, 1.0)) - num(b_10224)))}; call(G.hypot2_714, undefined, t7306, uint32_t(2)); });
if (less(d_10226, Value(0.36), 1)) {
{
(void)({ Value t7308 = listed({listed({a2_10223, b_10224}), listed({add(a2_10223, Value(0.02)), add(b_10224, Value(0.1))})}); f516(t7308, 0.014, ({ const Value t7307[] = {TX(330)}; call(tint4_10197, undefined, t7307, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
}
(void)({ const Value t7310 = ({ const Value t7309[] = {TX(330)}; call(tint4_10197, undefined, t7309, uint32_t(1)); }); set(c2_10194, NM(140), t7310, SITE(4997)); t7310; });
(void)({ const Value t7312 = ({ const Value t7311[] = {Value(0.014), Value((0.9 * num(w_10195)))}; call(G.max2_711, undefined, t7311, uint32_t(2)); }); set(c2_10194, NM(144), t7312, SITE(4998)); t7312; });
(void)({ const Value t7313 = c2_10194; invoke(t7313, NM(141), SITE(4999), nullptr, uint32_t(0)); });
(void)({ const Value t7314 = c2_10194; ({ const Value t7315[] = {a2_10223, b_10224}; invoke(t7314, NM(148), SITE(5000), t7315, uint32_t(2)); }); });
(void)({ const Value t7316 = c2_10194; ({ const Value t7317[] = {add(a2_10223, Value(0.01)), add(b_10224, Value(0.09)), element(p_10225, 0.0), element(p_10225, 1.0)}; invoke(t7316, NM(329), SITE(5001), t7317, uint32_t(4)); }); });
(void)({ const Value t7318 = c2_10194; invoke(t7318, NM(145), SITE(5002), nullptr, uint32_t(0)); });
return undefined;
}
// banana 22909
Value w529(const Call& c) { (void)c;   const Value tint4_10197 = c.fn->held_()[0]; const Value c2_10194 = c.fn->held_()[1]; const Value x_10205 = c.fn->held_()[2]; const Value y_10206 = c.fn->held_()[3];   
(void)({ const Value t7381 = ({ const Value t7380[] = {TX(343)}; call(tint4_10197, undefined, t7380, uint32_t(1)); }); set(c2_10194, NM(140), t7381, SITE(5020)); t7381; });
(void)({ const double t7382 = 0.04; set(c2_10194, NM(144), Value(t7382), SITE(5021)); t7382; });
(void)({ const Value t7383 = c2_10194; invoke(t7383, NM(141), SITE(5022), nullptr, uint32_t(0)); });
(void)({ const Value t7384 = c2_10194; ({ const Value t7385[] = {add(x_10205, Value(0.02)), add(y_10206, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7384, NM(158), SITE(5023), t7385, uint32_t(5)); }); });
(void)({ const Value t7386 = c2_10194; invoke(t7386, NM(145), SITE(5024), nullptr, uint32_t(0)); });
return undefined;
}
// camera 22930
Value w535(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7410 = (num(x_10205) - 0.02); double t7411 = (num(y_10206) - 0.02); f515(Value(t7410), Value(t7411), 0.13, 0.09, ({ const Value t7409[] = {TX(65)}; call(tint4_10197, undefined, t7409, uint32_t(1)); }), undefined, area5_10200); });
(void)({ Value t7413 = add(x_10205, Value(0.11)); f515(t7413, y_10206, 0.05, 0.05, ({ const Value t7412[] = {TX(350)}; call(tint4_10197, undefined, t7412, uint32_t(1)); }), Value(false), area5_10200); });
return undefined;
}
// pipe 23157
Value w595(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7675 = listed({listed({Value((num(x_10205) - 0.13)), add(y_10206, Value(0.05))}), listed({add(x_10205, Value(0.34)), Value((num(y_10206) - 0.12))})}); f516(t7675, 0.032, ({ const Value t7674[] = {TX(416)}; call(tint4_10197, undefined, t7674, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// trace_ 23850
Value f628(Value l_10517, Box* c2_10279) { 
(void)({ const Value t8553 = c2_10279->v; ({ const Value t8554[] = {element(element(l_10517, 0.0), 0.0), element(element(l_10517, 0.0), 1.0)}; invoke(t8553, NM(148), SITE(5537), t8554, uint32_t(2)); }); });
{ double i_10518 = 1.0;
for (; ({ double t8556 = i_10518; less(Value(t8556), lengthOf(l_10517, SITE(5538)), 2); }); (i_10518 = (i_10518 + 1.0))) {
{
Value a2_10519 = element(l_10517, ({ double t8557 = i_10518; Jmod(t8557, num(lengthOf(l_10517, SITE(5539)))); })); Value b_10520 = element(l_10517, ({ double t8558 = (i_10518 + 1.0); Jmod(t8558, num(lengthOf(l_10517, SITE(5540)))); }));
if ((i_10518 < 7.0)) {
(void)({ const Value t8559 = c2_10279->v; ({ const Value t8560[] = {element(a2_10519, 0.0), element(a2_10519, 1.0), Value((num(({ Value t8561 = element(a2_10519, 0.0); add(t8561, element(b_10520, 0.0)); })) / 2.0)), Value((num(({ Value t8562 = element(a2_10519, 1.0); add(t8562, element(b_10520, 1.0)); })) / 2.0))}; invoke(t8559, NM(329), SITE(5541), t8560, uint32_t(4)); }); });
} else {
(void)({ const Value t8563 = c2_10279->v; ({ const Value t8564[] = {element(a2_10519, 0.0), element(a2_10519, 1.0)}; invoke(t8563, NM(147), SITE(5542), t8564, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t8565 = c2_10279->v; invoke(t8565, NM(146), SITE(5543), nullptr, uint32_t(0)); });
return undefined;
}
// veil 25187
Value w668(const Call& c) { (void)c;   const bool fine_10831 = truthy(c.fn->held_()[0]); Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_10840 = c[0]; Value t10100 = c[1]; if (t10100.undef()) t10100 = Value(0.26); Value low9_10841 = t10100; Value t10101 = c[2]; if (t10101.undef()) t10101 = Value(0.0); Value hi_10842 = t10101; 
if (!fine_10831) {
return undefined;
}
Value g_10843 = ({ const Value t10102 = c2_10818->v; ({ const Value t10103[] = {Value(0.0), top2_10840, Value(0.0), Value(0.0)}; invoke(t10102, NM(233), SITE(6506), t10103, uint32_t(4)); }); });
(void)({ const Value t10104 = g_10843; ({ const Value t10105[] = {Value(0.0), glue({TX(556), hi_10842, TX(76)})}; invoke(t10104, NM(234), SITE(6507), t10105, uint32_t(2)); }); });
(void)({ const Value t10106 = g_10843; ({ const Value t10107[] = {Value(0.34), TX(489)}; invoke(t10106, NM(234), SITE(6508), t10107, uint32_t(2)); }); });
(void)({ const Value t10108 = g_10843; ({ const Value t10109[] = {Value(0.45), TX(451)}; invoke(t10108, NM(234), SITE(6509), t10109, uint32_t(2)); }); });
(void)({ const Value t10110 = g_10843; ({ const Value t10111[] = {Value(1.0), glue({TX(557), low9_10841, TX(76)})}; invoke(t10110, NM(234), SITE(6510), t10111, uint32_t(2)); }); });
(void)({ const Value t10112 = g_10843; set(c2_10818->v, NM(49), t10112, SITE(6511)); t10112; });
(void)({ const Value t10113 = c2_10818->v; invoke(t10113, NM(143), SITE(6512), nullptr, uint32_t(0)); });
return undefined;
}
// function 27116
Value w733(const Call& c) { (void)c;     Value v_11433 = c[0]; 
return Value((num(v_11433) * 0.8));
}
// function 28186
Value w817(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value x_11867 = c.fn->held_()[2]; const Value r_11839 = c.fn->held_()[3]; const Value q2_11868 = c.fn->held_()[4]; const Value i_11826 = c.fn->held_()[5];  Value K2_11871 = c[0]; Value B12_11872 = c[1]; 
return f840(B12_11872, look7_11837, P14_11838, x_11867, f806(add(Value(20.0), q2_11868), i_11826));
}
// function 28189
Value w820(const Call& c) { (void)c;   const Value x_11875 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value q2_11876 = c.fn->held_()[2]; const Value css11_11829 = c.fn->held_()[3]; const Value mixc14_11830 = c.fn->held_()[4]; const Value n3_11840 = c.fn->held_()[5]; const Value c2_11827 = c.fn->held_()[6]; const Value look7_11837 = c.fn->held_()[7]; const Value K_11825 = c.fn->held_()[8];  Value B12_11877 = c[0]; 
Value m3_11878 = get(B12_11877, NM(200), SITE(8264));
(void)({ const Value t12859 = B12_11877; ({ const Value t12860[] = {Value((num(x_11875) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t12861[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_11838, undefined, t12861, uint32_t(1)); })}; invoke(t12859, NM(235), SITE(8265), t12860, uint32_t(5)); }); });
(void)({ const Value t12862 = B12_11877; ({ const Value t12863[] = {listed({listed({listed({x_11875, Value(4.3)}), listed({add(x_11875, Value((truthy(q2_11876) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_11878)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t12862, NM(213), SITE(8266), t12863, uint32_t(4)); }); });
Value xl_11879 = add(x_11875, Value((truthy(q2_11876) ? 0.75 : (-0.75)))); Value X_11880 = ({ const Value t12864 = B12_11877; ({ const Value t12865[] = {xl_11879}; invoke(t12864, NM(90), SITE(8267), t12865, uint32_t(1)); }); }); Value Y_11881 = ({ const Value t12866 = B12_11877; ({ const Value t12867[] = {Value(4.42), xl_11879}; invoke(t12866, NM(207), SITE(8268), t12867, uint32_t(2)); }); });
(void)({ const Value t12871 = ({ const Value t12868[] = {({ const Value t12869[] = {({ const Value t12870[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_11838, undefined, t12870, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_11840}; call(mixc14_11830, undefined, t12869, uint32_t(3)); })}; call(css11_11829, undefined, t12868, uint32_t(1)); }); set(c2_11827, NM(49), t12871, SITE(8269)); t12871; });
(void)({ const Value t12872 = c2_11827; ({ const Value t12873[] = {Value((num(X_11880) - (0.24 * num(m3_11878)))), Y_11881, Value((0.48 * num(m3_11878))), Value((0.1 * num(m3_11878)))}; invoke(t12872, NM(243), SITE(8270), t12873, uint32_t(4)); }); });
if (less(n3_11840, Value(0.01), 1)) {
{
Value g_11882 = ({ const Value t12874 = c2_11827; ({ const Value t12875[] = {X_11880, Y_11881, Value(0.0), X_11880, Y_11881, Value((3.0 * num(m3_11878)))}; invoke(t12874, NM(244), SITE(8271), t12875, uint32_t(6)); }); });
(void)({ const Value t12876 = g_11882; ({ const Value t12877[] = {Value(0.0), ({ const Value t12878[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_11840)))}; call(css11_11829, undefined, t12878, uint32_t(2)); })}; invoke(t12876, NM(234), SITE(8272), t12877, uint32_t(2)); }); });
(void)({ const Value t12879 = g_11882; ({ const Value t12880[] = {Value(1.0), ({ const Value t12881[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11829, undefined, t12881, uint32_t(2)); })}; invoke(t12879, NM(234), SITE(8273), t12880, uint32_t(2)); }); });
(void)({ const Value t12882 = g_11882; set(c2_11827, NM(49), t12882, SITE(8274)); t12882; });
(void)({ const Value t12883 = c2_11827; ({ const Value t12884[] = {Value((num(X_11880) - (3.0 * num(m3_11878)))), Value((num(Y_11881) - (3.0 * num(m3_11878)))), Value((6.0 * num(m3_11878))), Value((6.0 * num(m3_11878)))}; invoke(t12883, NM(243), SITE(8275), t12884, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t12885 = q2_11876; !truthy(t12885) ? t12885 : get(look7_11837, NM(874), SITE(8276)); }))) {
(void)({ const Value t12886 = look7_11837; ({ const Value t12887[] = {K_11825, B12_11877, P14_11838, x_11875}; invoke(t12886, NM(874), SITE(8277), t12887, uint32_t(4)); }); });
} else {
if (truthy(q2_11876)) {
{
(void)({ const Value t12888 = B12_11877; ({ const Value t12889[] = {listed({listed({Value((num(x_11875) - 0.06)), Value(3.2)}), listed({Value((num(x_11875) - 0.62)), Value(3.44)}), listed({Value((num(x_11875) - 0.62)), Value(2.94)})}), ({ const Value t12890[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11838, undefined, t12890, uint32_t(1)); })}; invoke(t12888, NM(250), SITE(8278), t12889, uint32_t(2)); }); });
(void)({ const Value t12891 = B12_11877; ({ const Value t12892[] = {Value((num(x_11875) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t12893[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_11838, undefined, t12893, uint32_t(1)); })}; invoke(t12891, NM(235), SITE(8279), t12892, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 29313
Value w961(const Call& c) { (void)c;     Value a2_12276 = c[0]; 
return ({ const Value t14858 = a2_12276; ({ const Value t14859[] = {TX(898), Value(3.0)}; invoke(t14858, NM(902), SITE(9480), t14859, uint32_t(2)); }); });
}
// function 29598
Value w1014(const Call& c) { (void)c;     Value a2_12381 = c[0]; 
return ({ const Value t15512 = ({ 0.0; undefined; }); set(a2_12381, NM(10), t15512, SITE(9939)); t15512; });
}
// function 29762
static Sleeper g1044(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12444 = c[0]; 
Value a2_12445 = ({ const Value t15911 = S37_12444; ({ const Value t15912[] = {TX(662)}; invoke(t15911, NM(900), SITE(10183), t15912, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15913 = a2_12445; ({ const Value t15914[] = {Value((num(get(S37_12444, NM(0), SITE(10184))) - 0.5)), get(S37_12444, NM(88), SITE(10185)), made(SHAPE(175), {Value(0.8)})}; invoke(t15913, NM(898), SITE(10186), t15914, uint32_t(3)); }); })});
(void)({ const Value t15915 = S37_12444; ({ const Value t15916[] = {TX(1050), get(S37_12444, NM(0), SITE(10187)), get(S37_12444, NM(88), SITE(10188)), Value(200.0), made(SHAPE(183), {({ const Value t15917 = S37_12444; ({ const Value t15918[] = {TX(828), TX(1051), TX(827)}; invoke(t15917, NM(899), SITE(10189), t15918, uint32_t(3)); }); })})}; invoke(t15915, NM(913), SITE(10190), t15916, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15919 = a2_12445; ({ const Value t15920[] = {TX(672), Value(3.0)}; invoke(t15919, NM(902), SITE(10191), t15920, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15921 = a2_12445; ({ const Value t15922[] = {TX(610), Value(3.0), made(SHAPE(98), {TX(614)})}; invoke(t15921, NM(902), SITE(10192), t15922, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15923 = a2_12445; ({ const Value t15924[] = {Value(0.0), made(SHAPE(175), {Value(0.8)})}; invoke(t15923, NM(904), SITE(10193), t15924, uint32_t(2)); }); })});
co_return undefined;
}
Value w1044(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1044(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30055
Value w1083(const Call& c) { (void)c;     Value b_12534 = c[0]; 
return ({ const Value t16582 = b_12534; invoke(t16582, NM(904), SITE(10602), nullptr, uint32_t(0)); });
}
// function 30589
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12665 = c[0]; 
Value w_12666 = ({ const Value t17642 = S37_12665; ({ const Value t17643[] = {TX(661), TX(35)}; invoke(t17642, NM(900), SITE(11351), t17643, uint32_t(2)); }); }); Value t_12667 = ({ const Value t17644 = S37_12665; ({ const Value t17645[] = {({ Obj* t17646 = object(2); copyInto(t17646, ({ const Value t17647 = S37_12665; ({ const Value t17648[] = {TX(1127)}; invoke(t17647, NM(889), SITE(11352), t17648, uint32_t(1)); }); })); t17646->put(NM(647), Value(0.0)); Value{t17646}; }), TX(32)}; invoke(t17644, NM(900), SITE(11353), t17645, uint32_t(2)); }); });
(void)({ const double t17649 = 1.0; set(w_12666, NM(127), Value(t17649), SITE(11354)); t17649; });
(void)(co_await Each{({ const Value t17650 = S37_12665; ({ const Value t17651[] = {({ const Value t17652 = w_12666; ({ const Value t17653[] = {get(S37_12665, NM(0), SITE(11355)), get(S37_12665, NM(88), SITE(11356))}; invoke(t17652, NM(898), SITE(11357), t17653, uint32_t(2)); }); }), ({ const Value t17654 = t_12667; ({ const Value t17655[] = {add(get(S37_12665, NM(0), SITE(11358)), Value(1.2)), get(S37_12665, NM(88), SITE(11359))}; invoke(t17654, NM(898), SITE(11360), t17655, uint32_t(2)); }); })}; invoke(t17650, NM(240), SITE(11361), t17651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17656 = t_12667; ({ const Value t17657[] = {add(get(S37_12665, NM(0), SITE(11362)), Value(0.5)), get(S37_12665, NM(88), SITE(11363)), made(SHAPE(185), {Value(true)})}; invoke(t17656, NM(898), SITE(11364), t17657, uint32_t(3)); }); })});
(void)({ const Value t17658 = S37_12665; ({ const Value t17659[] = {TX(976), Value((-10.0)), w_12666}; invoke(t17658, NM(882), SITE(11365), t17659, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17660 = S37_12665; ({ const Value t17661[] = {({ const Value t17662 = t_12667; ({ const Value t17663[] = {TX(917), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t17662, NM(902), SITE(11366), t17663, uint32_t(3)); }); }), ({ const Value t17664 = w_12666; ({ const Value t17665[] = {TX(917), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t17664, NM(902), SITE(11367), t17665, uint32_t(3)); }); })}; invoke(t17660, NM(240), SITE(11368), t17661, uint32_t(2)); }); })});
if (truthy(({ const Value t17666 = S37_12665; ({ const Value t17667[] = {Value(0.55)}; invoke(t17666, NM(584), SITE(11369), t17667, uint32_t(1)); }); }))) {
{
(void)({ const Value t17668 = S37_12665; ({ const Value t17669[] = {TX(974), Value((-12.0)), w_12666}; invoke(t17668, NM(882), SITE(11370), t17669, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17670 = S37_12665; ({ const Value t17671[] = {({ const Value t17672 = w_12666; ({ const Value t17673[] = {TX(1138), Value(1.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17672, NM(902), SITE(11371), t17673, uint32_t(3)); }); }), ({ const Value t17674 = t_12667; ({ const Value t17675[] = {TX(916), Value(1.0)}; invoke(t17674, NM(902), SITE(11372), t17675, uint32_t(2)); }); })}; invoke(t17670, NM(240), SITE(11373), t17671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17676 = S37_12665; ({ const Value t17677[] = {({ const Value t17678 = w_12666; ({ const Value t17679[] = {TX(1138), Value(1.2), made(SHAPE(177), {Value(1.0)})}; invoke(t17678, NM(902), SITE(11374), t17679, uint32_t(3)); }); }), ({ const Value t17680 = t_12667; ({ const Value t17681[] = {TX(995), Value(1.6)}; invoke(t17680, NM(902), SITE(11375), t17681, uint32_t(2)); }); })}; invoke(t17676, NM(240), SITE(11376), t17677, uint32_t(2)); }); })});
(void)({ const Value t17682 = S37_12665; ({ const Value t17683[] = {({ const Value t17684 = t_12667; ({ const Value t17685[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17684, NM(904), SITE(11377), t17685, uint32_t(2)); }); })}; invoke(t17682, NM(291), SITE(11378), t17683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17686 = w_12666; ({ const Value t17687[] = {TX(676), Value(2.0)}; invoke(t17686, NM(902), SITE(11379), t17687, uint32_t(2)); }); })});
(void)({ const Value t17688 = S37_12665; ({ const Value t17689[] = {TX(955), Value((-14.0)), w_12666}; invoke(t17688, NM(882), SITE(11380), t17689, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17690 = w_12666; ({ const Value t17691[] = {TX(752), Value(3.0)}; invoke(t17690, NM(902), SITE(11381), t17691, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17692 = w_12666; ({ const Value t17693[] = {Value(1.0)}; invoke(t17692, NM(904), SITE(11382), t17693, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t17694 = 0.0; set(w_12666, NM(127), Value(t17694), SITE(11383)); t17694; });
(void)({ const double t17695 = 1.0; set(t_12667, NM(127), Value(t17695), SITE(11384)); t17695; });
Value h4_12668 = ({ const Value t17696 = S37_12665; ({ const Value t17697[] = {({ const Value t17698 = S37_12665; ({ const Value t17699[] = {TX(933), TX(662), TX(749), TX(708)}; invoke(t17698, NM(899), SITE(11385), t17699, uint32_t(4)); }); }), TX(32), get(S37_12665, NM(88), SITE(11386))}; invoke(t17696, NM(900), SITE(11387), t17697, uint32_t(3)); }); }); Value d_12669 = ({ const Value t17705 = ({ const Value t17700 = S37_12665; ({ const Value t17701[] = {Value(0.5)}; invoke(t17700, NM(584), SITE(11388), t17701, uint32_t(1)); }); }); !truthy(t17705) ? t17705 : ({ const Value t17702 = S37_12665; ({ const Value t17703[] = {({ const Value t17704[] = {S37_12665}; call(G.breed_989, undefined, t17704, uint32_t(1)); }), h4_12668}; invoke(t17702, NM(901), SITE(11389), t17703, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t17706 = S37_12665; ({ const Value t17707[] = {({ const Value t17708 = t_12667; ({ const Value t17709[] = {Value((num(element(get(S37_12665, NM(296), SITE(11390)), 1.0)) - 1.0)), get(S37_12665, NM(88), SITE(11391)), made(SHAPE(185), {Value(true)})}; invoke(t17708, NM(898), SITE(11392), t17709, uint32_t(3)); }); }), ({ const Value t17710 = h4_12668; ({ const Value t17711[] = {Value((num(element(get(S37_12665, NM(296), SITE(11393)), 1.0)) - 2.4)), get(S37_12665, NM(88), SITE(11394))}; invoke(t17710, NM(898), SITE(11395), t17711, uint32_t(2)); }); })}; invoke(t17706, NM(240), SITE(11396), t17707, uint32_t(2)); }); })});
if (truthy(d_12669)) {
{
(void)({ const bool t17713 = ({ const bool t17712 = true; set(d_12669, NM(450), Value(t17712), SITE(11397)); t17712; }); set(d_12669, NM(903), Value(t17713), SITE(11398)); t17713; });
(void)({ const Value t17714[] = {S37_12665, d_12669, Value((-8.0))}; call(G.bark_990, undefined, t17714, uint32_t(3)); });
}
}
(void)({ const Value t17715 = S37_12665; ({ const Value t17716[] = {TX(1043), Value((-8.0)), h4_12668}; invoke(t17715, NM(882), SITE(11399), t17716, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17717 = S37_12665; ({ const Value t17718[] = {({ const Value t17719 = t_12667; ({ const Value t17720[] = {TX(995), Value(2.0)}; invoke(t17719, NM(902), SITE(11400), t17720, uint32_t(2)); }); }), ({ const Value t17721 = h4_12668; ({ const Value t17722[] = {TX(752), Value(2.0)}; invoke(t17721, NM(902), SITE(11401), t17722, uint32_t(2)); }); })}; invoke(t17717, NM(240), SITE(11402), t17718, uint32_t(2)); }); })});
(void)({ const double t17723 = 0.0; set(t_12667, NM(127), Value(t17723), SITE(11403)); t17723; });
(void)({ const double t17724 = 1.0; set(h4_12668, NM(127), Value(t17724), SITE(11404)); t17724; });
(void)({ const Value t17725 = S37_12665; ({ const Value t17726[] = {({ const Value t17727 = t_12667; ({ const Value t17728[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17727, NM(904), SITE(11405), t17728, uint32_t(2)); }); })}; invoke(t17725, NM(291), SITE(11406), t17726, uint32_t(1)); }); });
if (truthy(d_12669)) {
(void)({ const bool t17730 = ({ const bool t17729 = false; set(d_12669, NM(450), Value(t17729), SITE(11407)); t17729; }); set(d_12669, NM(903), Value(t17730), SITE(11408)); t17730; });
}
(void)(co_await Each{({ const Value t17731 = h4_12668; ({ const Value t17732[] = {add(get(S37_12665, NM(0), SITE(11409)), Value(0.8)), get(S37_12665, NM(88), SITE(11410))}; invoke(t17731, NM(898), SITE(11411), t17732, uint32_t(2)); }); })});
(void)({ const double t17733 = 0.0; set(h4_12668, NM(127), Value(t17733), SITE(11412)); t17733; });
(void)({ const double t17734 = 1.0; set(w_12666, NM(127), Value(t17734), SITE(11413)); t17734; });
(void)(co_await Each{({ const Value t17735 = S37_12665; ({ const Value t17736[] = {({ const Value t17737 = w_12666; ({ const Value t17738[] = {TX(1106), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17737, NM(902), SITE(11414), t17738, uint32_t(3)); }); }), ({ const Value t17739 = h4_12668; ({ const Value t17740[] = {TX(1106), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17739, NM(902), SITE(11415), t17740, uint32_t(3)); }); })}; invoke(t17735, NM(240), SITE(11416), t17736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17741 = S37_12665; ({ const Value t17742[] = {({ const Value t17743 = w_12666; ({ const Value t17744[] = {Value((-1.0))}; invoke(t17743, NM(904), SITE(11417), t17744, uint32_t(1)); }); }), ({ const Value t17745 = h4_12668; ({ const Value t17746[] = {Value(1.0)}; invoke(t17745, NM(904), SITE(11418), t17746, uint32_t(1)); }); })}; invoke(t17741, NM(240), SITE(11419), t17742, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30676
Value w1141(const Call& c) { (void)c;   const Value S37_12677 = c.fn->held_()[0]; const Value s2_12678 = c.fn->held_()[1];  Value a2_12686 = c[0]; 
return (({ Value t17906 = get(get(S37_12677, NM(909), SITE(11527)), NM(839), SITE(11528)); !equal(t17906, ({ 0.0; undefined; })); }) ? ({ const Value t17902 = a2_12686; ({ const Value t17903[] = {made(SHAPE(185), {Value(true)})}; invoke(t17902, NM(426), SITE(11525), t17903, uint32_t(1)); }); }) : ({ const Value t17904 = a2_12686; ({ const Value t17905[] = {s2_12678, made(SHAPE(185), {Value(true)})}; invoke(t17904, NM(904), SITE(11526), t17905, uint32_t(2)); }); }));
}
// function 30692
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_12681 = c.fn->held_()[0]; const Value s2_12678 = c.fn->held_()[1]; const Value S37_12677 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17910 = g_12681; ({ const Value t17911[] = {(less(s2_12678, Value(0.0), 1) ? Value((num(element(get(S37_12677, NM(296), SITE(11534)), 0.0)) - 4.0)) : add(element(get(S37_12677, NM(296), SITE(11535)), 1.0), Value(4.0))), get(g_12681, NM(88), SITE(11536)), made(SHAPE(175), {Value(4.4)})}; invoke(t17910, NM(898), SITE(11537), t17911, uint32_t(3)); }); })});
(void)({ const bool t17912 = true; set(g_12681, NM(908), Value(t17912), SITE(11538)); t17912; });
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31195
static Sleeper g1206(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_12812 = c.fn->held_()[0]; const Value q2_12815 = c.fn->held_()[1]; const Value i_12816 = c.fn->held_()[2]; const Value S37_12809 = c.fn->held_()[3]; const Value T4_12811 = c.fn->held_()[4];  
bool flies_12817 = (equal(k_12812, TX(987)) || equal(k_12812, TX(553))); Value X_12818 = get(q2_12815, NM(0), SITE(12168));
if (flies_12817) {
{
(void)({ const Value t18842 = add(add(X_12818, Value(11.0)), i_12816); set(q2_12815, NM(0), t18842, SITE(12169)); t18842; });
(void)({ const double t18843 = 5.0; set(q2_12815, NM(616), Value(t18843), SITE(12170)); t18843; });
(void)({ const double t18844 = (-1.0); set(q2_12815, NM(96), Value(t18844), SITE(12171)); t18844; });
(void)(co_await Each{({ const Value t18845 = q2_12815; ({ const Value t18846[] = {X_12818, Value(0.0), made(SHAPE(249), {Value(true)})}; invoke(t18845, NM(920), SITE(12172), t18846, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18848 = ({ Value t18847 = add(element(get(S37_12809, NM(296), SITE(12173)), 1.0), Value(1.0)); add(t18847, Value((num(i_12816) * 0.7))); }); set(q2_12815, NM(0), t18848, SITE(12174)); t18848; });
(void)(co_await Each{({ const Value t18849 = q2_12815; ({ const Value t18850[] = {X_12818, get(q2_12815, NM(88), SITE(12175)), made(SHAPE(175), {Value(1.0)})}; invoke(t18849, NM(898), SITE(12176), t18850, uint32_t(3)); }); })});
}
}
{ double n3_12819 = 0.0;
for (; (n3_12819 < 5.0); (n3_12819 = (n3_12819 + 1.0))) {
{
(void)(co_await Each{({ const Value t18852 = q2_12815; ({ const Value t18853[] = {({ Value t18856 = add(get(T4_12811, NM(0), SITE(12177)), Value(1.4)); add(t18856, ({ const Value t18854 = S37_12809; ({ const Value t18855[] = {Value(0.0), Value(1.4)}; invoke(t18854, NM(97), SITE(12178), t18855, uint32_t(2)); }); })); }), Value(({ double t18857 = (G.TZ_943 - 0.5); (t18857 + (num(i_12816) * 0.14)); })), made(SHAPE(175), {Value(0.6)})}; invoke(t18852, NM(898), SITE(12179), t18853, uint32_t(3)); }); })});
(void)({ const double t18858 = 1.0; set(q2_12815, NM(738), Value(t18858), SITE(12180)); t18858; });
(void)(co_await Each{({ const Value t18859 = S37_12809; ({ const Value t18860[] = {({ const Value t18861 = S37_12809; ({ const Value t18862[] = {Value(1.0), Value(2.5)}; invoke(t18861, NM(97), SITE(12181), t18862, uint32_t(2)); }); })}; invoke(t18859, NM(835), SITE(12182), t18860, uint32_t(1)); }); })});
(void)({ const double t18863 = 0.0; set(q2_12815, NM(738), Value(t18863), SITE(12183)); t18863; });
}
} }
if (flies_12817) {
{
(void)(co_await Each{({ const Value t18864 = q2_12815; ({ const Value t18865[] = {add(get(q2_12815, NM(0), SITE(12184)), Value(13.0)), Value(7.0), made(SHAPE(250), {Value(false)})}; invoke(t18864, NM(920), SITE(12185), t18865, uint32_t(3)); }); })});
(void)({ const bool t18866 = true; set(q2_12815, NM(908), Value(t18866), SITE(12186)); t18866; });
}
} else {
(void)(co_await Each{({ const Value t18867 = q2_12815; ({ const Value t18868[] = {Value(1.0), made(SHAPE(175), {Value(1.6)})}; invoke(t18867, NM(904), SITE(12187), t18868, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1206(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1206(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33857
Value w1389(const Call& c) { (void)c;     Value a2_13389 = c[0]; 
return ({ const Value t22434 = a2_13389; ({ const Value t22435[] = {TX(50), Value(4.0)}; invoke(t22434, NM(902), SITE(14492), t22435, uint32_t(2)); }); });
}
// function 33956
Value w1413(const Call& c) { (void)c;     Value a2_13438 = c[0]; Value i_13439 = c[1]; 
return ({ const Value t22672 = a2_13438; ({ const Value t22673[] = {(truthy(i_13439) ? TX(50) : TX(459)), Value(3.0)}; invoke(t22672, NM(902), SITE(14642), t22673, uint32_t(2)); }); });
}
// function 42736
Value w1633(const Call& c) { (void)c;   const Value g_15049 = c.fn->held_()[0]; const Value S37_15048 = c.fn->held_()[1]; const Value tone3_14767 = c.fn->held_()[2];  Value h4_15050 = c[0]; Value n3_15051 = c[1]; 
return ({ const Value t26636 = g_15049; ({ const Value t26637[] = {Value((num(n3_15051) / (num(lengthOf(S37_15048, SITE(17643))) - 1.0))), ({ const Value t26638[] = {h4_15050}; call(tone3_14767, undefined, t26638, uint32_t(1)); })}; invoke(t26636, NM(234), SITE(17644), t26637, uint32_t(2)); }); });
}
// function 48975
Value w1733(const Call& c) { (void)c;     Value p2_16248 = c[0]; 
return ({ const Value t28922 = p2_16248; ({ const Value t28923[] = {TX(1665), Value(0.0), TX(1666), Value(0.012)}; invoke(t28922, NM(766), SITE(18846), t28923, uint32_t(4)); }); });
}
// kAt 49911
Value f1795(Value X_16722, Value parts3_16699) { 
return get(({ const Value t29866 = ({ const Value t29864 = parts3_16699; ({ const Value t29865[] = {Value(function(w1796, "", 1, {X_16722}, 2))}; invoke(t29864, NM(332), SITE(19407), t29865, uint32_t(1)); }); }); truthy(t29866) ? t29866 : element(parts3_16699, 0.0); }), NM(117), SITE(19408));
}
// function 50015
Value w1809(const Call& c) { (void)c;   const Value R3_16788 = c.fn->held_()[0]; const Value a2_16789 = c.fn->held_()[1]; const Value b_16790 = c.fn->held_()[2];  Value i_16803 = c[0]; 
Value X_16804 = ({ Value t29936 = get(R3_16788, NM(99), SITE(19458)); add(t29936, Value((num(i_16803) * num(get(R3_16788, NM(1280), SITE(19459)))))); });
return Value((less(X_16804, a2_16789, 3) && less(X_16804, b_16790, 2)));
}
// dashes 50135
Value f1830(Value z_16952, Value k_16953, double a2_16954, Value on13_16955, double w_16956, Value kinds4_16910, Value parts3_16905, Value S37_16896, Value smear_16886, Value v_16888, Value c2_16877, Value at14_16902, Value X02_16891, Value dX_16893, Value M7_16890, Value bare6_16903, Value kindOf6_16909, Value PX_16878, Value PY_16879, Value H6_16895, Value css11_16881, Value A_2_16904, Value Q_16889, Value mixc14_16882, Value WHITE30_16884, Value L2_16883, Value white2_16900) { Globals& G = *now_; if (missing(w_16956)) w_16956 = 1.0; 
for (Walk t30203(kinds4_16910); t30203.next();) { Value kind3_16957 = t30203.now();
for (Walk t30204(parts3_16905); t30204.next();) { Value u_16958 = t30204.now();
{
if (equal(get(get(u_16958, NM(117), SITE(19624)), NM(9), SITE(19625)), TX(5))) {
continue;
}
const Value t30205 = listOf(element(S37_16896, kind3_16957)); Value on__16959 = element(t30205, 0.0); Value off__16960 = element(t30205, 1.0); Value per_16961 = add(on__16959, off__16960); double soft9_16962 = (num(smear_16886) * 0.8); double thin2_16963 = ({ double t30207 = (num(on__16959) / num(add(on__16959, Value((soft9_16962 * 1.4))))); (t30207 * (1.0 - (0.45 * num(({ const Value t30206[] = {Value((num(v_16888) / 95.0))}; call(G.clamp10_1448, undefined, t30206, uint32_t(1)); }))))); }); Value l_16964 = ({ double t30208 = (num(get(u_16958, NM(75), SITE(19626))) - num(on__16959)); f1825(w_16956, Value(t30208), add(get(u_16958, NM(76), SITE(19627)), on__16959), smear_16886, A_2_16904); });
bool any2_16965 = false;
(void)({ const Value t30209 = c2_16877; invoke(t30209, NM(141), SITE(19628), nullptr, uint32_t(0)); });
{ double j_16966 = std::floor((num(get(u_16958, NM(75), SITE(19629))) / num(per_16961)));
for (; ({ double t30211 = (j_16966 * num(per_16961)); less(Value(t30211), get(u_16958, NM(76), SITE(19630)), 0); }); (j_16966 = (j_16966 + 1.0))) {
{
double X_16967 = (j_16966 * num(per_16961)); double mid__16968 = (X_16967 + (num(on__16959) / 2.0));
if ((less(Value(mid__16968), get(u_16958, NM(75), SITE(19631)), 0) || less(Value(mid__16968), get(u_16958, NM(76), SITE(19632)), 3))) {
continue;
}
Value A3_16969 = f1823(Value(mid__16968), Q_16889, X02_16891, dX_16893, M7_16890); Value i_16970 = ({ const Value t30212[] = {Value(Jround(((mid__16968 - num(X02_16891)) / num(dX_16893)))), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30212, uint32_t(3)); });
if (truthy(({ const Value t30215 = ({ const Value t30213 = element(bare6_16903, i_16970); truthy(t30213) ? t30213 : Value((less(lengthOf(kinds4_16910, SITE(19633)), Value(1.0), 1) && !equal(f1828(A3_16969), kind3_16957))); }); truthy(t30215) ? t30215 : Value(!truthy(({ const Value t30214[] = {A3_16969, i_16970}; call(on13_16955, undefined, t30214, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_16971 = ({ const Value t30216[] = {A3_16969}; call(z_16952, undefined, t30216, uint32_t(1)); });
double from3_16972 = (X_16967 - soft9_16962);
for (Walk t30217(({ Arr* t30219 = array(2); spread(t30219, l_16964); t30219->push(listed({add(add(Value(X_16967), on__16959), Value(soft9_16962)), Value(1000000000000.0)})); Value{t30219}; })); t30217.next();) { const Value t30218 = listOf(t30217.now()); Value g0_16973 = element(t30218, 0.0); Value g1_16974 = element(t30218, 1.0);
{
if ((less(g1_16974, Value(from3_16972), 2) || less(g0_16973, add(add(Value(X_16967), on__16959), Value(soft9_16962)), 1))) {
continue;
}
if (less(g0_16973, Value((from3_16972 + 0.1)), 1)) {
{
(void)({ const Value t30220 = c2_16877; ({ const Value t30221[] = {({ const Value t30222[] = {Value(from3_16972), Z6_16971}; call(PX_16878, undefined, t30222, uint32_t(2)); }), ({ const Value t30223[] = {({ const Value t30224[] = {Value(from3_16972)}; call(H6_16895, undefined, t30224, uint32_t(1)); }), Z6_16971}; call(PY_16879, undefined, t30223, uint32_t(2)); })}; invoke(t30220, NM(148), SITE(19634), t30221, uint32_t(2)); }); });
(void)({ const Value t30225 = c2_16877; ({ const Value t30226[] = {({ const Value t30227[] = {g0_16973, Z6_16971}; call(PX_16878, undefined, t30227, uint32_t(2)); }), ({ const Value t30228[] = {({ const Value t30229[] = {g0_16973}; call(H6_16895, undefined, t30229, uint32_t(1)); }), Z6_16971}; call(PY_16879, undefined, t30228, uint32_t(2)); })}; invoke(t30225, NM(147), SITE(19635), t30226, uint32_t(2)); }); });
(void)(any2_16965 = true);
}
}
(void)(from3_16972 = Jmax(from3_16972, num(g1_16974)));
}
}
}
} }
if (!any2_16965) {
continue;
}
(void)({ const Value t30231 = ({ const Value t30230[] = {f1822(k_16953, mixc14_16882, WHITE30_16884, L2_16883, white2_16900), Value(((a2_16954 * thin2_16963) * f1824(get(get(u_16958, NM(117), SITE(19636)), NM(237), SITE(19637)))))}; call(css11_16881, undefined, t30230, uint32_t(2)); }); set(c2_16877, NM(140), t30231, SITE(19638)); t30231; });
(void)({ const double t30232 = 1.5; set(c2_16877, NM(144), Value(t30232), SITE(19639)); t30232; });
(void)({ const Value t30233 = c2_16877; invoke(t30233, NM(145), SITE(19640), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// grass2 50222
bool f1863(Value q2_17041) { 
return (less(get(q2_17041, NM(485), SITE(19670)), Value(0.55), 1) && less(get(q2_17041, NM(1289), SITE(19671)), Value(3.4), 1));
}
Value w1863(const Call& c) { (void)c;  return Value(f1863(c[0])); }
// function 53335
Value w1988(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18511 = c.fn->held_()[0]; Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_18512 = c.fn->held_()[2]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_18533 = c[0]; 
if (truthy(get(element(l_18511, i_18533), NM(209), SITE(22094)))) {
{
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34306 = WX_17772->v; ({ const Value t34307[] = {element(l_18511, add(i_18533, Value(1.0))), element(l_18511, add(i_18533, Value(4.0))), name_18512}; invoke(t34306, NM(417), SITE(22095), t34307, uint32_t(3)); }); }));
}
for (Walk t34308(get(element(l_18511, i_18533), NM(209), SITE(22096))); t34308.next();) { Value q2_18534 = t34308.now();
(void)({ const Value t34309[] = {c2_17714->v, q2_18534, element(l_18511, add(i_18533, Value(1.0))), element(l_18511, add(i_18533, Value(2.0))), element(l_18511, add(i_18533, Value(3.0)))}; call(G.poly_1582, undefined, t34309, uint32_t(5)); });
}
}
}
return undefined;
}
// function 60852
Value w2403(const Call& c) { (void)c;   Box* e_21185 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_21193 = c[0]; 
return Value((num(v_21193) * (1.0 - (0.05 * num(e_21185->v)))));
}
// r 66869
Value f2528(Value e_21991, Value q2_21966, Box* j_21973) { Globals& G = *now_; 
return ({ const Value t42089[] = {get(q2_21966, NM(92), SITE(26871)), add(Value(340.0), e_21991), j_21973->v}; call(G.hash_29, undefined, t42089, uint32_t(3)); });
}
Value w2528(const Call& c) { (void)c; const Value q2_21966 = c.fn->held_()[0]; Box* j_21973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2528(c[0], q2_21966, j_21973)); }
// function 69787
Value w2626(const Call& c) { (void)c;   const Value c2_22643 = c.fn->held_()[0];   
return ({ const Value t43502 = c2_22643; invoke(t43502, NM(143), SITE(27776), nullptr, uint32_t(0)); });
}
// r 70143
Value f2660(double n3_22973, Value sd_22914, Value q2_22967, Box* e_22968) { Globals& G = *now_; 
return ({ const Value t44068[] = {sd_22914, Value((1930.0 + n3_22973)), element(q2_22967, 3.0), e_22968->v}; call(G.hash_29, undefined, t44068, uint32_t(4)); });
}
// function 72684
Value w2744(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23798 = num(c.fn->held_()[0]); const double D9_23800 = num(c.fn->held_()[1]);  Value __23804 = c[0]; Value e_23805 = c[1]; 
return listed({Value((((-h4_23798) + 5.0) + ((num(e_23805) * (G.STOPS_2171 - 10.0)) / 7.0))), Value((D9_23800 + 5.0))});
}
// robed 74956
Value f2794(Value K_24209, Value X_24210, Value z_24211, Value i_24212, Value dir_24213, Value walk4_24214) { Globals& G = *now_; if (missing(dir_24213)) dir_24213 = Value(1.0); 
double s2_24215 = (equal(walk4_24214, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_24214)) * 0.07)); Value q2_24216 = ({ Value t46772 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t46772, Jmod(double(i32(num(i_24212)) & i32(255.0)), 6.0)); });
(void)({ const Value t46773 = K_24209; ({ const Value t46774[] = {X_24210, z_24211, ({ Obj* t46775 = object(4); copyInto(t46775, ({ const Value t46776 = K_24209; ({ const Value t46777[] = {i_24212}; invoke(t46776, NM(330), SITE(29588), t46777, uint32_t(1)); }); })); t46775->put(NM(96), dir_24213); t46775->put(NM(93), walk4_24214); t46775->put(NM(113), TX(2026)); Value{t46775}; })}; invoke(t46773, NM(107), SITE(29589), t46774, uint32_t(3)); }); });
Value P14_24217 = ({ const Value t46778[] = {K_24209, X_24210, z_24211, dir_24213, listed({listed({Value(((-0.27) - s2_24215)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_24215)), Value(0.1)})}), q2_24216}; call(G.cloth_2211, undefined, t46778, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_24212)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_24217, NM(200), SITE(29590)), Value(3.0), 1))) {
(void)({ const Value t46779 = P14_24217; ({ const Value t46780[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t46781 = K_24209; ({ const Value t46782[] = {({ const Value t46783 = K_24209; ({ const Value t46784[] = {({ const Value t46785 = get(K_24209, NM(154), SITE(29591)); ({ const Value t46786[] = {(truthy(Jmod(double(i32(num(i_24212)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_24216)}; invoke(t46785, NM(237), SITE(29592), t46786, uint32_t(1)); }); }), get(get(K_24209, NM(154), SITE(29593)), NM(63), SITE(29594)), Value((0.3 * num(get(get(K_24209, NM(154), SITE(29595)), NM(189), SITE(29596)))))}; invoke(t46783, NM(199), SITE(29597), t46784, uint32_t(3)); }); })}; invoke(t46781, NM(198), SITE(29598), t46782, uint32_t(1)); }); })}; invoke(t46779, NM(211), SITE(29599), t46780, uint32_t(2)); }); });
}
return undefined;
}
// function 80058
Value w2847(const Call& c) { (void)c;   const double a2_24728 = num(c.fn->held_()[0]); const double w_24729 = num(c.fn->held_()[1]); const double top2_24727 = num(c.fn->held_()[2]);  Value e_24761 = c[0]; 
return listed({listed({Value(((a2_24728 + 1.0) + ((num(e_24761) * (w_24729 - 4.0)) / 4.0))), Value((top2_24727 + 0.3))}), listed({Value(((a2_24728 + 1.0) + ((num(e_24761) * (w_24729 - 4.0)) / 4.0))), Value((top2_24727 + 1.1))})});
}
// r 86528
Value f3070(double n3_26379, Value Q_26367, double z_26368, Box* i_26373) { Globals& G = *now_; 
return ({ const Value t51734[] = {get(Q_26367, NM(86), SITE(32527)), Value((7600.0 + n3_26379)), Value(double(i32(z_26368) | i32(0.0))), i_26373->v}; call(G.hash_29, undefined, t51734, uint32_t(4)); });
}
// function 86975
Value w3114(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26711 = c.fn->held_()[0]; const double u_26712 = num(c.fn->held_()[1]);  Value v_26714 = c[0]; Value i_26715 = c[1]; 
return ({ const Value t52704[] = {v_26714, element(q2_26711, i_26715), Value(u_26712)}; call(G.mix_26, undefined, t52704, uint32_t(3)); });
}
// stands 88211
Value f3204(Value K_27405, Value w_27406) { Globals& G = *now_; 
double m3_27407 = ({ Value t54031 = get(K_27405, NM(166), SITE(33946)); (num(t54031) / num(({ Value t54030 = get(w_27406, NM(88), SITE(33947)); add(t54030, get(K_27405, NM(257), SITE(33948))); }))); }); Value x_27408 = ({ const Value t54032 = K_27405; ({ const Value t54033[] = {get(w_27406, NM(90), SITE(33949)), get(w_27406, NM(88), SITE(33950))}; invoke(t54032, NM(268), SITE(33951), t54033, uint32_t(2)); }); });
if ((less(x_27408, Value((num(get(get(K_27405, NM(212), SITE(33952)), NM(0), SITE(33953))) - 20.0)), 0) || less(x_27408, add(get(K_27405, NM(272), SITE(33954)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_27406, NM(622), SITE(33955)))) {
(void)({ Value t54040 = ({ const Value t54034 = K_27405; ({ const Value t54035[] = {add(({ const Value t54036 = get(K_27405, NM(101), SITE(33956)); ({ const Value t54037[] = {get(w_27406, NM(90), SITE(33957))}; invoke(t54036, NM(344), SITE(33958), t54037, uint32_t(1)); }); }), Value(0.22)), get(w_27406, NM(88), SITE(33959))}; invoke(t54034, NM(269), SITE(33960), t54035, uint32_t(2)); }); }); f3232(K_27405, x_27408, t54040, m3_27407, made(SHAPE(504), {get(w_27406, NM(1), SITE(33961)), get(w_27406, NM(96), SITE(33962)), get(w_27406, NM(95), SITE(33963)), ({ const Value t54038 = K_27405; ({ const Value t54039[] = {G.BLACK17_2647, Value(0.55)}; invoke(t54038, NM(198), SITE(33964), t54039, uint32_t(2)); }); }), Value(function(w3205, "tone", 1, {K_27405}, 2))})); });
} else {
(void)({ Value t54042 = get(w_27406, NM(90), SITE(33965)); Value t54043 = get(w_27406, NM(88), SITE(33966)); f2979(K_27405, t54042, t54043, ({ Obj* t54041 = object(7); copyInto(t54041, f2976(get(w_27406, NM(1), SITE(33967)))); copyInto(t54041, (truthy(get(w_27406, NM(1606), SITE(33968))) ? made(SHAPE(505), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t54041, (truthy(get(w_27406, NM(525), SITE(33969))) ? made(SHAPE(506), {Value(4.0), TX(2174), TX(1320)}) : Value(0.0))); t54041->put(NM(96), get(w_27406, NM(96), SITE(33970))); t54041->put(NM(95), get(w_27406, NM(95), SITE(33971))); t54041->put(NM(1), Value(Jmod(num(get(w_27406, NM(1), SITE(33972))), 97.0))); t54041->put(NM(1036), Value(0.8)); Value{t54041}; }), 0.22); });
}
return undefined;
}
// there2 91216
Value f3318(double i_28236, double q2_28237, double a2_28187, double b_28188, Value TH2_28196, Value all6_28195, Value sd_28185, Value n3_28167, Value top2_28193) { Globals& G = *now_; 
Value o_28238 = ({ const Value t55859[] = {Value((i_28236 - a2_28187)), Value(0.0), Value((b_28188 - a2_28187))}; call(G.clamp_25, undefined, t55859, uint32_t(3)); }); double at14_28239 = ((((q2_28237 * ((b_28188 - a2_28187) + 3.0)) + i_28236) - a2_28187) + 1.0);
if (({ Value t55860 = element(TH2_28196, at14_28239); !equal(t55860, ({ 0.0; undefined; })); })) {
return element(TH2_28196, at14_28239);
}
Value D9_28240 = element(all6_28195, o_28238); Value way2_28241 = (((i_28236 < a2_28187) || (i_28236 > b_28188)) ? ({ const Value t55861[] = {sd_28185, add(Value(3587.0), n3_28167), Value(((i_28236 * 0.09) + (q2_28237 * 1.3)))}; call(G.noise_30, undefined, t55861, uint32_t(3)); }) : ({ const Value t55863 = get(D9_28240, NM(1180), SITE(35111)); const Value t55864 = Value(q2_28237); Value t55862 = element(t55863, t55864); if (t55862.none()) { t55862 = ({ const Value t55865[] = {sd_28185, add(Value(3587.0), n3_28167), Value(((i_28236 * 0.09) + (q2_28237 * 1.3)))}; call(G.noise_30, undefined, t55865, uint32_t(3)); }); put(t55863, t55864, t55862); } t55862; }));
return Value(({ const double t55872 = ({ double t55871 = ({ Value t55867 = element(top2_28193, o_28238); Jmin(num(t55867), num(element(top2_28193, ({ const Value t55866[] = {add(o_28238, Value(Jround((11.0 * num(way2_28241))))), Value(0.0), Value((b_28188 - a2_28187))}; call(G.clamp_25, undefined, t55866, uint32_t(3)); })))); }); (t55871 * (truthy(q2_28237) ? 1.0 : ({ double t55870 = (0.55 + (0.45 * num(({ const Value t55868 = element(top2_28193, Jmax(0.0, (num(o_28238) - 2.0))); truthy(t55868) ? t55868 : Value(0.0); })))); Jmin(Jmin(1.0, t55870), (0.55 + (0.45 * num(({ const Value t55869 = element(top2_28193, Jmin((b_28188 - a2_28187), num(add(o_28238, Value(2.0))))); truthy(t55869) ? t55869 : Value(0.0); }))))); }))); }); put(TH2_28196, Value(at14_28239), Value(t55872)); t55872; }));
}
// function 91355
Value w3327(const Call& c) { (void)c;   const double mid6_28334 = num(c.fn->held_()[0]); const Value B12_28325 = c.fn->held_()[1]; const double G15_28306 = num(c.fn->held_()[2]);  Value q2_28337 = c[0]; 
return Value(({ double t55966 = std::fabs((mid6_28334 - num(get(q2_28337, NM(64), SITE(35181))))); (t55966 < (((num(({ const Value t55965 = ({ Value t55963; t55963 = element(({ const Value t55964 = element(B12_28325, get(q2_28337, NM(149), SITE(35182))); if (t55964.none()) goto L55962; get(t55964, NM(160), SITE(35183)); }), 0.0); L55962: t55963; }); truthy(t55965) ? t55965 : Value(14.0); })) / 2.0) + (G15_28306 / 2.0)) + 0.5)); }));
}
// function 91823
Value w3360(const Call& c) { (void)c;     Value v_28652 = c[0]; 
return Value((num(v_28652) * 0.72));
}
// function 92513
Value w3443(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29162 = c.fn->held_()[0];  Value X_29164 = c[0]; 
return ({ Value t58042; t58042 = ({ const Value t58044 = ({ const Value t58043[] = {K_29162, X_29164}; call(G.lookAt2_2858, undefined, t58043, uint32_t(2)); }); if (t58044.none()) goto L58041; get(t58044, NM(70), SITE(36213)); }); L58041: t58042; });
}
// function 93548
Value w3521(const Call& c) { Globals& G = *now_; (void)c;   const double a2_29797 = num(c.fn->held_()[0]); const Value wheel5_29802 = c.fn->held_()[1]; const double h4_29798 = num(c.fn->held_()[2]);  Value e_29803 = c[0]; 
return listed({listed({Value((a2_29797 - (0.5 * std::cos(num(add(wheel5_29802, Value(((num(e_29803) * G.TAU52_2780) / 6.0)))))))), Value(((h4_29798 + 0.3) - (0.5 * std::sin(num(add(wheel5_29802, Value(((num(e_29803) * G.TAU52_2780) / 6.0))))))))}), listed({Value((a2_29797 + (0.5 * std::cos(num(add(wheel5_29802, Value(((num(e_29803) * G.TAU52_2780) / 6.0)))))))), Value(((h4_29798 + 0.3) + (0.5 * std::sin(num(add(wheel5_29802, Value(((num(e_29803) * G.TAU52_2780) / 6.0))))))))})});
}
// f3 95779
Value f3545(Value q2_30000, double d_30001, Value K_29984) { Globals& G = *now_; if (missing(d_30001)) d_30001 = 0.3; 
return ({ const Value t60572 = K_29984; ({ const Value t60573[] = {({ const Value t60574 = K_29984; ({ const Value t60575[] = {({ const Value t60576 = get(K_29984, NM(154), SITE(37443)); ({ const Value t60577[] = {q2_30000}; invoke(t60576, NM(237), SITE(37444), t60577, uint32_t(1)); }); }), G.BLACK20_2784, Value(d_30001)}; invoke(t60574, NM(199), SITE(37445), t60575, uint32_t(3)); }); })}; invoke(t60572, NM(198), SITE(37446), t60573, uint32_t(1)); }); });
}
// plot2 97552
Value f3578(Value sc_30228, Value X_30229, Value n3_30230, Value side7_30231) { Globals& G = *now_; 
Value w_30232 = get(sc_30228, NM(30), SITE(37558)); Value id_30233 = get(get(w_30232, NM(63), SITE(37559)), NM(1), SITE(37560)); Value T4_30234 = element(G.PLOTS_3045, id_30233); Value W8_30235 = ({ Value t60837; t60837 = ({ const Value t60838 = T4_30234; if (t60838.none()) goto L60836; element(t60838, element(G.Z4_3042, n3_30230)); }); L60836: t60837; });
if (((!truthy(W8_30235) || less(element(G.Z4_3042, n3_30230), Value(900.0), 1)) || less(({ const Value t60839 = w_30232; ({ const Value t60840[] = {X_30229, Value(function(w3579, "", 1, {}, 2))}; invoke(t60839, NM(274), SITE(37561), t60840, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_30236 = equal(id_30233, TX(60)); double k_30237 = (less(side7_30231, Value(0.0), 1) ? G.OTHER_3043 : 0.0); Value sd_30238 = get(w_30232, NM(86), SITE(37562));
Box* i_30239 = box(Value(std::floor((num(X_30229) / num(W8_30235)))));
if (less(({ const Value t60841[] = {w_30232, i_30239->v, W8_30235, n3_30230, Value(asia2_30236), Value(k_30237)}; call(G.cross2_3048, undefined, t60841, uint32_t(6)); }), X_30229, 1)) {
(i_30239->v = Value((num(i_30239->v) - 1.0)));
}

Value a2_30241 = ({ const Value t60842[] = {w_30232, i_30239->v, W8_30235, n3_30230, Value(asia2_30236), Value(k_30237)}; call(G.cross2_3048, undefined, t60842, uint32_t(6)); }); Value b_30242 = ({ const Value t60843[] = {w_30232, add(i_30239->v, Value(1.0)), W8_30235, n3_30230, Value(asia2_30236), Value(k_30237)}; call(G.cross2_3048, undefined, t60843, uint32_t(6)); });
if ((less(f3580(0.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230), Value((asia2_30236 ? 0.93 : 0.9)), 1) || less(({ const Value t60844 = get(sc_30228, NM(63), SITE(37563)); ({ const Value t60845[] = {X_30229, element(G.Z4_3042, n3_30230)}; invoke(t60844, NM(278), SITE(37564), t60845, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t60849 = listOf(({ const Value t60846 = (asia2_30236 ? G.crop_5772 : G.crop2_2795); ({ const Value t60847[] = {({ Value t60848 = get(sc_30228, NM(308), SITE(37565)); add(t60848, Value(((num(f3580(1.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) - 0.5) * (asia2_30236 ? 34.0 : 16.0)))); })}; call(t60846, undefined, t60847, uint32_t(1)); }); })); Value c2_30243 = element(t60849, 0.0); Value u_30244 = element(t60849, 1.0);
if ((!asia2_30236 && less(f3580(7.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230), Value(0.1), 0))) {
(void)(c2_30243 = TX(2187));
}
Value q2_30245 = (equal(c2_30243, TX(2187)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_30243, TX(47)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_30243, TX(13)) ? ({ const Value t60850[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_30244))))}; call(G.mixc4_3044, undefined, t60850, uint32_t(3)); }) : (equal(c2_30243, TX(20)) ? (asia2_30236 ? ({ const Value t60851[] = {({ const Value t60852[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_30244}; call(G.mixc4_3044, undefined, t60852, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3580(3.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) * 0.5))}; call(G.mixc4_3044, undefined, t60851, uint32_t(3)); }) : ({ const Value t60853[] = {({ const Value t60854[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t60855[] = {u_30244, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t60855, uint32_t(3)); })}; call(G.mixc4_3044, undefined, t60854, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t60857 = (num(({ const Value t60856[] = {u_30244, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t60856, uint32_t(3)); })) * 0.7); (t60857 + (num(f3580(3.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) * 0.12)); }))}; call(G.mixc4_3044, undefined, t60853, uint32_t(3)); })) : (equal(c2_30243, TX(1967)) ? (asia2_30236 ? ({ const Value t60858[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t60859[] = {add(u_30244, Value((0.3 * (num(f3580(3.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t60859, uint32_t(3)); })}; call(G.mixc4_3044, undefined, t60858, uint32_t(3)); }) : ({ const Value t60860[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t60861[] = {add(u_30244, Value((0.3 * (num(f3580(3.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t60861, uint32_t(3)); })}; call(G.mixc4_3044, undefined, t60860, uint32_t(3)); })) : (asia2_30236 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t60862[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3580(4.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)}; call(G.mixc4_3044, undefined, t60862, uint32_t(3)); })))))));
return listed({(asia2_30236 ? ({ const Value t60863 = sc_30228; ({ const Value t60864[] = {f699(q2_30245, undefined)}; invoke(t60863, NM(326), SITE(37566), t60864, uint32_t(1)); }); }) : f699(q2_30245, undefined)), Value((equal(c2_30243, TX(47)) && less(get(sc_30228, NM(307), SITE(37567)), Value(0.35), 0))), a2_30241, b_30242});
}
// function 97929
Value w3629(const Call& c) { (void)c;   const Value out8_30522 = c.fn->held_()[0];  Value p2_30580 = c[0]; Value o_30581 = c[1]; Value y2_30582 = c[2]; 
return f3617(p2_30580, o_30581, (num(y2_30582) - num(get(p2_30580, NM(186), SITE(37794)))), out8_30522);
}
// P14 98648
Value f3676(Value t_30949, double h4_30950, Value out8_30909) { 
return listed({get(t_30949, NM(0), SITE(38066)), Value((h4_30950 - num(get(out8_30909, NM(33), SITE(38067))))), get(t_30949, NM(88), SITE(38068))});
}
// on13 99887
Value f3724(Value s2_31249, Value o_31250, Value P14_31232, double S03_31234, double step4_31239, Value at14_31233) { Globals& G = *now_; 
Value i_31251 = ({ const Value t62344[] = {Value(0.0), ({ const Value t62345[] = {Value((num(lengthOf(P14_31232, SITE(38329))) - 2.0)), ({ const Value t62346[] = {Value(((num(s2_31249) - S03_31234) / step4_31239))}; call(G.floor7_3144, undefined, t62346, uint32_t(1)); })}; call(G.min10_3142, undefined, t62345, uint32_t(2)); })}; call(G.max10_3143, undefined, t62344, uint32_t(2)); }); double u_31252 = ((num(s2_31249) - num(get(element(P14_31232, i_31251), NM(64), SITE(38330)))) / step4_31239); Value a2_31253 = ({ const Value t62347[] = {element(P14_31232, i_31251), Value((-num(o_31250))), get(element(P14_31232, i_31251), NM(186), SITE(38331))}; call(at14_31233, undefined, t62347, uint32_t(3)); }); Value b_31254 = ({ const Value t62348[] = {element(P14_31232, add(i_31251, Value(1.0))), Value((-num(o_31250))), get(element(P14_31232, add(i_31251, Value(1.0))), NM(186), SITE(38332))}; call(at14_31233, undefined, t62348, uint32_t(3)); });
return listed({({ Value t62350 = element(a2_31253, 0.0); add(t62350, Value((({ Value t62349 = element(b_31254, 0.0); (num(t62349) - num(element(a2_31253, 0.0))); }) * u_31252))); }), ({ Value t62352 = element(a2_31253, 1.0); add(t62352, Value((({ Value t62351 = element(b_31254, 1.0); (num(t62351) - num(element(a2_31253, 1.0))); }) * u_31252))); }), ({ Value t62354 = element(a2_31253, 2.0); add(t62354, Value((({ Value t62353 = element(b_31254, 2.0); (num(t62353) - num(element(a2_31253, 2.0))); }) * u_31252))); })});
}
// function 100118
Value w3751(const Call& c) { Globals& G = *now_; (void)c;   const Value i_31387 = c.fn->held_()[0]; const Value sc_31385 = c.fn->held_()[1]; const Value out8_31389 = c.fn->held_()[2];  Value s2_31431 = c[0]; 
Value z_31432 = ({ double t62614 = ({ Value t62612 = ({ const Value t62610[] = {i_31387, s2_31431}; call(G.tar4_3168, undefined, t62610, uint32_t(2)); }); (num(t62612) - num(({ const Value t62611[] = {Value((num(s2_31431) - num(get(i_31387, NM(64), SITE(38439)))))}; call(G.tarmac_869, undefined, t62611, uint32_t(1)); }))); }); add(Value(t62614), ({ const Value t62613[] = {Value((num(s2_31431) - num(get(i_31387, NM(64), SITE(38440)))))}; call(G.verge_870, undefined, t62613, uint32_t(1)); })); });
return (less(z_31432, add(f3747(s2_31431, sc_31385, out8_31389), Value(0.3)), 0) ? null : Value((num(z_31432) - 0.35)));
}
// top2 102472
Value f3866(Value s2_32109) { 
return (truthy(get(s2_32109, NM(217), SITE(39696))) ? get(get(s2_32109, NM(217), SITE(39689)), NM(612), SITE(39690)) : (truthy(get(s2_32109, NM(1150), SITE(39695))) ? Value(({ Value t64030 = get(s2_32109, NM(612), SITE(39691)); Jmax(num(t64030), num(get(get(s2_32109, NM(1150), SITE(39692)), NM(612), SITE(39693)))); })) : get(s2_32109, NM(612), SITE(39694))));
}
// loose 102553
Value f3885(Value c2_32172, Value card3_32173, Value f3_32174, Value sheet9_32175, Value hint3_32176) { Globals& G = *now_; if (missing(hint3_32176)) hint3_32176 = Value(object()); 
if (truthy(get(hint3_32176, NM(248), SITE(39785)))) {
return Value(array());
}
double W8_32177 = ({ Value t64090 = get(card3_32173, NM(610), SITE(39786)); (num(t64090) - num(get(card3_32173, NM(304), SITE(39787)))); }); double H6_32178 = ({ Value t64091 = get(card3_32173, NM(612), SITE(39788)); (num(t64091) - num(get(card3_32173, NM(611), SITE(39789)))); }); double k_32179 = Jmin(Jmin((420.0 / W8_32177), (320.0 / H6_32178)), 12.0); double w_32180 = std::ceil((W8_32177 * k_32179)); double h4_32181 = std::ceil((H6_32178 * k_32179)); Value g_32182 = ({ const Value t64092[] = {Value(w_32180), Value(h4_32181)}; call(sheet9_32175, undefined, t64092, uint32_t(2)); });
(void)({ const Value t64093 = g_32182; ({ const Value t64094[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t64093, NM(1020), SITE(39790), t64094, uint32_t(6)); }); });
(void)({ const Value t64095 = TX(2379); set(g_32182, NM(281), t64095, SITE(39791)); t64095; });
(void)({ const Value t64096 = g_32182; ({ const Value t64097[] = {get(c2_32172, NM(1476), SITE(39792)), Value(0.0), Value(0.0), Value(w_32180), Value(h4_32181)}; invoke(t64096, NM(164), SITE(39793), t64097, uint32_t(5)); }); });
(void)({ const Value t64098 = TX(2380); set(g_32182, NM(281), t64098, SITE(39794)); t64098; });
(void)({ const double t64100 = Jmax(Jmax(4.5, (0.55 * k_32179)), ((3.0 / num(({ const Value t64099 = get(card3_32173, NM(1483), SITE(39795)); truthy(t64099) ? t64099 : Value(9.0); }))) * k_32179)); set(g_32182, NM(144), Value(t64100), SITE(39796)); t64100; });
(void)({ const Value t64101 = TX(72); set(g_32182, NM(138), t64101, SITE(39797)); t64101; });
(void)({ const Value t64103 = ({ const Value t64102 = TX(2381); set(g_32182, NM(140), t64102, SITE(39798)); t64102; }); set(g_32182, NM(49), t64103, SITE(39799)); t64103; });
Value line8_32183 = get(g_32182, NM(144), SITE(39800));
for (Walk t64104(get(f3_32174, NM(168), SITE(39801))); t64104.next();) { Value s2_32193 = t64104.now();
for (Walk t64105(listed({listed({get(s2_32193, NM(584), SITE(39802)), get(s2_32193, NM(40), SITE(39803))}), listed({({ Value t64108; t64108 = ({ const Value t64109 = get(s2_32193, NM(217), SITE(39804)); if (t64109.none()) goto L64107; get(t64109, NM(584), SITE(39805)); }); L64107: t64108; }), ({ Value t64111; t64111 = ({ const Value t64112 = get(s2_32193, NM(217), SITE(39806)); if (t64112.none()) goto L64110; get(t64112, NM(40), SITE(39807)); }); L64110: t64111; })}), listed({({ Value t64114; t64114 = ({ const Value t64115 = get(s2_32193, NM(1150), SITE(39808)); if (t64115.none()) goto L64113; get(t64115, NM(584), SITE(39809)); }); L64113: t64114; }), ({ Value t64117; t64117 = ({ const Value t64118 = get(s2_32193, NM(1150), SITE(39810)); if (t64118.none()) goto L64116; get(t64118, NM(40), SITE(39811)); }); L64116: t64117; })})})); t64105.next();) { const Value t64106 = listOf(t64105.now()); Value p_32194 = element(t64106, 0.0); Value r_32195 = element(t64106, 1.0);
if (truthy(p_32194)) {
{
(void)({ const Value t64119 = (truthy(r_32195) ? Value(Jmax(num(line8_32183), ((0.06 * num(get(s2_32193, NM(30), SITE(39812)))) * k_32179))) : line8_32183); set(g_32182, NM(144), t64119, SITE(39813)); t64119; });
(void)({ const Value t64120 = g_32182; invoke(t64120, NM(141), SITE(39814), nullptr, uint32_t(0)); });
(void)({ const Value t64121 = p_32194; ({ const Value t64122[] = {Value(function(w3886, "", 2, {g_32182, card3_32173, Value(k_32179)}, 2))}; invoke(t64121, NM(12), SITE(39815), t64122, uint32_t(1)); }); });
(void)({ const Value t64123 = g_32182; invoke(t64123, NM(146), SITE(39816), nullptr, uint32_t(0)); });
(void)({ const Value t64124 = g_32182; invoke(t64124, NM(143), SITE(39817), nullptr, uint32_t(0)); });
(void)({ const Value t64125 = g_32182; invoke(t64125, NM(145), SITE(39818), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64126 = TX(99); set(g_32182, NM(281), t64126, SITE(39819)); t64126; });
Value d_32184 = get(({ const Value t64127 = g_32182; ({ const Value t64128[] = {Value(0.0), Value(0.0), Value(w_32180), Value(h4_32181)}; invoke(t64127, NM(1021), SITE(39820), t64128, uint32_t(4)); }); }), NM(607), SITE(39821)); double q2_32185 = 4.0; double nx_32186 = std::ceil((w_32180 / q2_32185)); double ny_32187 = std::ceil((h4_32181 / q2_32185)); Value on13_32188 = ({ const Value t64129[] = {Value((nx_32186 * ny_32187))}; construct(global(NM(1118), SITE(39822)), t64129, uint32_t(1)); });
{ double y_32199 = 0.0;
for (; (y_32199 < h4_32181); (y_32199 = (y_32199 + 1.0))) {
{ double x_32200 = 0.0;
for (; (x_32200 < w_32180); (x_32200 = (x_32200 + 1.0))) {
if (less(element(d_32184, ((({ double t64132 = (y_32199 * w_32180); (t64132 + x_32200); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t64134 = 1.0; put(on13_32188, Value(({ double t64133 = (double(i32((y_32199 / q2_32185)) | i32(0.0)) * nx_32186); (t64133 + double(i32((x_32200 / q2_32185)) | i32(0.0))); })), Value(t64134)); t64134; });
}
} }
} }
Value id_32189 = ({ const Value t64135[] = {Value((nx_32186 * ny_32187))}; construct(global(NM(1267), SITE(39823)), t64135, uint32_t(1)); }); Value out8_32190 = Value(array()); Value lumps_32191 = Value(array());
double n3_32192 = 0.0;
{ double i_32201 = 0.0;
for (; ({ double t64137 = i_32201; less(Value(t64137), lengthOf(on13_32188, SITE(39824)), 0); }); (i_32201 = (i_32201 + 1.0))) {
{
if (truthy(({ const bool t64138 = !truthy(element(on13_32188, i_32201)); t64138 ? Value(t64138) : element(id_32189, i_32201); }))) {
continue;
}
Value st4_32202 = listed({Value(i_32201)}); Value l_32203 = Value(array());
(void)({ double t64140 = i_32201; ({ const double t64139 = (n3_32192 = (n3_32192 + 1.0)); put(id_32189, Value(t64140), Value(t64139)); t64139; }); });
while (truthy(lengthOf(st4_32202, SITE(39825)))) {
{
Value e_32223 = ({ const Value t64141 = st4_32202; invoke(t64141, NM(188), SITE(39826), nullptr, uint32_t(0)); }); double x_32224 = Jmod(num(e_32223), nx_32186); double y_32225 = double(i32((num(e_32223) / nx_32186)) | i32(0.0));
(void)({ const Value t64142 = l_32203; ({ const Value t64143[] = {e_32223}; invoke(t64142, NM(5), SITE(39827), t64143, uint32_t(1)); }); });
{ double dy_32226 = (-1.0);
for (; (dy_32226 < 2.0); (dy_32226 = (dy_32226 + 1.0))) {
{ double dx_32227 = (-1.0);
for (; (dx_32227 < 2.0); (dx_32227 = (dx_32227 + 1.0))) {
{
double X_32228 = (x_32224 + dx_32227); double Y2_32229 = (y_32225 + dy_32226);
if (((((X_32228 < 0.0) || (Y2_32229 < 0.0)) || (X_32228 >= nx_32186)) || (Y2_32229 >= ny_32187))) {
continue;
}
double o_32230 = ((Y2_32229 * nx_32186) + X_32228);
if (truthy(({ const Value t64146 = element(on13_32188, o_32230); !truthy(t64146) ? t64146 : Value(!truthy(element(id_32189, o_32230))); }))) {
{
(void)({ const double t64147 = n3_32192; put(id_32189, Value(o_32230), Value(t64147)); t64147; });
(void)({ const Value t64148 = st4_32202; ({ const Value t64149[] = {Value(o_32230)}; invoke(t64148, NM(5), SITE(39828), t64149, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_32204 = box(Value(nx_32186)); Box* x12_32205 = box(Value(0.0)); Box* y02_32206 = box(Value(ny_32187)); Box* y12_32207 = box(Value(0.0));
for (Walk t64150(l_32203); t64150.next();) { Value e_32231 = t64150.now();
{
double x_32232 = Jmod(num(e_32231), nx_32186); double y_32233 = double(i32((num(e_32231) / nx_32186)) | i32(0.0));
(void)(x02_32204->v = Value(Jmin(num(x02_32204->v), x_32232)));
(void)(x12_32205->v = Value(Jmax(num(x12_32205->v), (x_32232 + 1.0))));
(void)(y02_32206->v = Value(Jmin(num(y02_32206->v), y_32233)));
(void)(y12_32207->v = Value(Jmax(num(y12_32207->v), (y_32233 + 1.0))));
}
}
double low9_32210 = f3888(num(y12_32207->v), card3_32173, q2_32185, k_32179); double top2_32211 = f3888(num(y02_32206->v), card3_32173, q2_32185, k_32179); double wide4_32212 = ({ Value t64151 = f3887(x12_32205->v, card3_32173, q2_32185, k_32179); (num(t64151) - num(f3887(x02_32204->v, card3_32173, q2_32185, k_32179))); });
if (((top2_32211 < 0.45) || ((((top2_32211 - low9_32210) * wide4_32212) < 0.12) && less(lengthOf(l_32203, SITE(39829)), Value(2.0), 0)))) {
continue;
}
Value b_32213 = Value(0.0);
double mid6_32214 = (num(({ Value t64152 = f3887(x02_32204->v, card3_32173, q2_32185, k_32179); add(t64152, f3887(x12_32205->v, card3_32173, q2_32185, k_32179)); })) / 2.0);
if ((low9_32210 < 1.4)) {
{
(void)(b_32213 = Value((num(({ const Value t64153 = global(NM(39), SITE(39830)); ({ Arr* t64154 = array(2); t64154->push(Value(0.0)); spread(t64154, ({ const Value t64157 = ({ const Value t64155 = get(f3_32174, NM(168), SITE(39831)); ({ const Value t64156[] = {Value(function(w3889, "", 1, {Value(reinterpret_cast<uint64_t>(x02_32204), 0), Value(reinterpret_cast<uint64_t>(x12_32205), 0), card3_32173, Value(q2_32185), Value(k_32179)}, 2))}; invoke(t64155, NM(4), SITE(39832), t64156, uint32_t(1)); }); }); ({ const Value t64158[] = {Value(function(w3890, "", 1, {}, 2))}; invoke(t64157, NM(41), SITE(39833), t64158, uint32_t(1)); }); })); const Value t64154r = invoke(t64153, NM(259), SITE(39834), t64154->a, uint32_t(t64154->n)); keep(t64154); t64154r; }); })) - 0.12)));
}
} else {
{
Value t_32238 = Value((-9.0));
for (Walk t64159(get(f3_32174, NM(168), SITE(39835))); t64159.next();) { Value s2_32239 = t64159.now();
{
Value y_32240 = (truthy(get(s2_32239, NM(217), SITE(39839))) ? get(get(s2_32239, NM(217), SITE(39836)), NM(612), SITE(39837)) : get(s2_32239, NM(612), SITE(39838)));
if (((((mid6_32214 > (num(get(s2_32239, NM(304), SITE(39840))) - 0.5)) && less(Value(mid6_32214), add(get(s2_32239, NM(610), SITE(39841)), Value(0.5)), 0)) && less(y_32240, t_32238, 1)) && less(Value(low9_32210), get(s2_32239, NM(611), SITE(39842)), 1))) {
{
(void)(t_32238 = y_32240);
(void)(b_32213 = (((equal(get(s2_32239, NM(9), SITE(39845)), TX(2378)) || equal(get(s2_32239, NM(9), SITE(39846)), TX(1838))) || ((low9_32210 > (num(y_32240) - 0.7)) && !equal(get(s2_32239, NM(9), SITE(39847)), TX(621)))) ? ({ Value t64160 = get(s2_32239, NM(76), SITE(39843)); add(t64160, Value((num(get(s2_32239, NM(840), SITE(39844))) / 2.0))); }) : Value((num(({ const Value t64161[] = {s2_32239, Value(low9_32210)}; call(G.lean2_3225, undefined, t64161, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
bool thick_32215 = (({ Value t64165 = lengthOf(l_32203, SITE(39848)); (num(t64165) / ({ double t64164 = ({ Value t64162 = x12_32205->v; (num(t64162) - num(x02_32204->v)); }); (t64164 * ({ Value t64163 = y12_32207->v; (num(t64163) - num(y02_32206->v)); })); })); }) > 0.42); Value plant4_32216 = ({ const Value t64166 = Value(function(w3891, "", 0, {Value(nx_32186), Value(reinterpret_cast<uint64_t>(y12_32207), 0), Value(reinterpret_cast<uint64_t>(y02_32206), 0), l_32203}, 2)); call(t64166, undefined, nullptr, uint32_t(0)); }); Value twin_32217 = ((((((((!truthy(get(hint3_32176, NM(1689), SITE(39849))) && !thick_32215) && !truthy(plant4_32216)) && (wide4_32212 > (0.42 * (top2_32211 - low9_32210)))) && (low9_32210 < 1.4)) && ((top2_32211 - low9_32210) > 9.0)) && (wide4_32212 > 5.0)) && (wide4_32212 < (6.0 * (top2_32211 - low9_32210)))) ? ({ const Value t64167[] = {Value((0.2 * wide4_32212)), Value(1.6), Value(9.0)}; call(G.clamp_25, undefined, t64167, uint32_t(3)); }) : Value(0.0)); Value leafy_32218 = ({ const Value t64171 = ({ const Value t64170 = ({ const Value t64169 = ({ const bool t64168 = thick_32215; t64168 ? Value(t64168) : plant4_32216; }); !truthy(t64169) ? t64169 : Value((low9_32210 < 1.4)); }); !truthy(t64170) ? t64170 : Value((wide4_32212 < 15.0)); }); !truthy(t64171) ? t64171 : Value((top2_32211 > 0.8)); }); bool turn4_32219 = (((!truthy(twin_32217) && !truthy(leafy_32218)) && ((top2_32211 - low9_32210) > 3.5)) && (wide4_32212 < (0.42 * (top2_32211 - low9_32210)))); Value row7_32220 = construct(global(NM(375), SITE(39850)), nullptr, uint32_t(0)); Value from3_32221 = lengthOf(out8_32190, SITE(39851));
for (Walk t64172(l_32203); t64172.next();) { Value e_32249 = t64172.now();
{
double y_32250 = double(i32((num(e_32249) / nx_32186)) | i32(0.0));
(void)({ const Value t64180 = ({ const Value t64179 = ({ const Value t64173 = row7_32220; ({ const Value t64174[] = {Value(y_32250)}; invoke(t64173, NM(159), SITE(39852), t64174, uint32_t(1)); }); }); truthy(t64179) ? t64179 : ({ const Value t64177 = ({ const Value t64175 = row7_32220; ({ const Value t64176[] = {Value(y_32250), Value(array())}; invoke(t64175, NM(162), SITE(39853), t64176, uint32_t(2)); }); }); ({ const Value t64178[] = {Value(y_32250)}; invoke(t64177, NM(159), SITE(39854), t64178, uint32_t(1)); }); }); }); ({ const Value t64181[] = {Value(Jmod(num(e_32249), nx_32186))}; invoke(t64180, NM(5), SITE(39855), t64181, uint32_t(1)); }); });
}
}
Value open10_32222 = Value(array());
{ double y_32251 = num(y02_32206->v);
for (; ({ double t64183 = y_32251; less(Value(t64183), y12_32207->v, 2); }); (y_32251 = (y_32251 + 1.0))) {
{
Value xs_32252 = ({ const Value t64187 = ({ const Value t64186 = ({ const Value t64184 = row7_32220; ({ const Value t64185[] = {Value(y_32251)}; invoke(t64184, NM(159), SITE(39856), t64185, uint32_t(1)); }); }); truthy(t64186) ? t64186 : Value(array()); }); ({ const Value t64188[] = {Value(function(w3892, "", 2, {}, 2))}; invoke(t64187, NM(21), SITE(39857), t64188, uint32_t(1)); }); }); Value runs4_32253 = Value(array());
for (Walk t64189(xs_32252); t64189.next();) { Value x_32257 = t64189.now();
{
Value r_32258 = element(runs4_32253, (num(lengthOf(runs4_32253, SITE(39858))) - 1.0));
if (truthy(({ const Value t64190 = r_32258; !truthy(t64190) ? t64190 : Value(less(x_32257, add(element(r_32258, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t64191 = add(x_32257, Value(1.0)); put(r_32258, Value(1.0), t64191); t64191; });
} else {
(void)({ const Value t64192 = runs4_32253; ({ const Value t64193[] = {listed({x_32257, add(x_32257, Value(1.0))})}; invoke(t64192, NM(5), SITE(39859), t64193, uint32_t(1)); }); });
}
}
}
Value next3_32254 = Value(array());
for (Walk t64194(runs4_32253); t64194.next();) { Value r_32259 = t64194.now();
{
Value i2_32260 = ({ const Value t64195 = open10_32222; ({ const Value t64196[] = {Value(function(w3893, "", 1, {r_32259}, 2))}; invoke(t64195, NM(480), SITE(39860), t64196, uint32_t(1)); }); });
if (less(i2_32260, Value(0.0), 3)) {
(void)({ const Value t64197 = next3_32254; ({ const Value t64198[] = {element(({ const Value t64199 = open10_32222; ({ const Value t64200[] = {i2_32260, Value(1.0)}; invoke(t64199, NM(292), SITE(39861), t64200, uint32_t(2)); }); }), 0.0)}; invoke(t64197, NM(5), SITE(39862), t64198, uint32_t(1)); }); });
} else {
(void)({ const Value t64201 = next3_32254; ({ const Value t64202[] = {listed({element(r_32259, 0.0), element(r_32259, 1.0), Value(y_32251)})}; invoke(t64201, NM(5), SITE(39863), t64202, uint32_t(1)); }); });
}
}
}
for (Walk t64203(open10_32222); t64203.next();) { Value o_32262 = t64203.now();
(void)({ const Value t64204 = out8_32190; ({ const Value t64205[] = {listed({f3887(element(o_32262, 0.0), card3_32173, q2_32185, k_32179), Value(f3888((y_32251 + 0.2), card3_32173, q2_32185, k_32179)), f3887(element(o_32262, 1.0), card3_32173, q2_32185, k_32179), Value(f3888((num(element(o_32262, 2.0)) - 0.2), card3_32173, q2_32185, k_32179)), b_32213, (truthy(({ const bool t64206 = turn4_32219; t64206 ? Value(t64206) : leafy_32218; })) ? Value(mid6_32214) : null), Value((low9_32210 < 1.4)), leafy_32218})}; invoke(t64204, NM(5), SITE(39864), t64205, uint32_t(1)); }); });
if (truthy(twin_32217)) { (void)({ const Value t64207 = out8_32190; ({ const Value t64208[] = {listed({f3887(element(o_32262, 0.0), card3_32173, q2_32185, k_32179), Value(f3888((y_32251 + 0.2), card3_32173, q2_32185, k_32179)), f3887(element(o_32262, 1.0), card3_32173, q2_32185, k_32179), Value(f3888((num(element(o_32262, 2.0)) - 0.2), card3_32173, q2_32185, k_32179)), add(b_32213, twin_32217), null, Value(true)})}; invoke(t64207, NM(5), SITE(39865), t64208, uint32_t(1)); }); });
 }
}
(void)(open10_32222 = next3_32254);
}
} }
(void)({ const Value t64209 = lumps_32191; ({ const Value t64210[] = {made(SHAPE(590), {({ const Value t64211 = out8_32190; ({ const Value t64212[] = {from3_32221}; invoke(t64211, NM(197), SITE(39866), t64212, uint32_t(1)); }); }), b_32213, Value((low9_32210 < 1.4))})}; invoke(t64209, NM(5), SITE(39867), t64210, uint32_t(1)); }); });
}
} }
(void)f3864(f3_32174, lumps_32191, ((((num(line8_32183) / 2.0) / k_32179) + ((1.5 * q2_32185) / k_32179)) + 0.1), ((2.2 * q2_32185) / k_32179));
return out8_32190;
}
// of2 102719
Value f3898(Value s2_32278) { 
Value u_32279 = s2_32278;
while (truthy(get(u_32279, NM(1271), SITE(39918)))) {
(void)(u_32279 = get(u_32279, NM(1271), SITE(39919)));
}
return get(u_32279, NM(1691), SITE(39920));
}
// own8 103534
bool f3977(Value X_32743, double a2_32651, Value b_32652) { 
return (less(X_32743, Value(a2_32651), 3) && less(X_32743, b_32652, 0));
}
// function 103935
Value w4011(const Call& c) { (void)c;   const Value g_32993 = c.fn->held_()[0]; const double x02_32989 = num(c.fn->held_()[1]); const double u_32990 = num(c.fn->held_()[2]);  const Value t65483 = listOf(c[0]); Value a2_33004 = element(t65483, 0.0); Value b_33005 = element(t65483, 1.0); Value i_33006 = c[1]; 
return ({ const Value t65484 = g_32993; const Value t65485 = element(t65484, (truthy(i_33006) ? TX(89) : TX(90))); ({ const Value t65486[] = {Value(f4007(a2_33004, x02_32989, u_32990)), Value(f4006(b_33005, u_32990))}; call(t65485, t65484, t65486, uint32_t(2)); }); });
}
// function 104185
Value w4044(const Call& c) { (void)c;     const Value t65787 = listOf(c[0]); Value s3_33229 = element(t65787, 0.0); Value z_33230 = element(t65787, 1.0); Value size2_33231 = element(t65787, 2.0); Value paint4_33232 = element(t65787, 3.0); Value H6_33233 = element(t65787, 4.0); 
return made(SHAPE(608), {s3_33229, z_33230, size2_33231, paint4_33232, H6_33233});
}
// uR 106876
Value f4186(Value x_34014, Value y_34015, Value r_34016, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
return listed({Value((((tw_33833 / 2.0) + (num(x_34014) * kE_33835)) / S37_33823)), Value((({ double t67250 = (((sideY_33832 + (num(r_34016) * th_33834)) + th_33834) - 2.0); (t67250 - (num(y_34015) * kE_33835)); }) / TT_33825))});
}
// W8 106888
Value f4190(Value y_34073, Value E2_33818) { Globals& G = *now_; 
Value s2_34074 = get(E2_33818, NM(1738), SITE(41750));
if (less(y_34073, element(element(s2_34074, 0.0), 1.0), 2)) {
return element(element(s2_34074, 0.0), 0.0);
}
{ double i_34075 = 1.0;
for (; ({ double t67257 = i_34075; less(Value(t67257), lengthOf(s2_34074, SITE(41751)), 0); }); (i_34075 = (i_34075 + 1.0))) {
if (less(y_34073, element(element(s2_34074, i_34075), 1.0), 2)) {
return ({ const Value t67258[] = {element(element(s2_34074, (i_34075 - 1.0)), 0.0), element(element(s2_34074, i_34075), 0.0), Value(({ double t67260 = (num(y_34073) - num(element(element(s2_34074, (i_34075 - 1.0)), 1.0))); (t67260 / Jmax(0.01, ({ Value t67259 = element(element(s2_34074, i_34075), 1.0); (num(t67259) - num(element(element(s2_34074, (i_34075 - 1.0)), 1.0))); }))); }))}; call(G.mix_26, undefined, t67258, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4190(const Call& c) { (void)c; const Value E2_33818 = c.fn->held_()[0]; return Value(f4190(c[0], E2_33818)); }
// function 107143
Value w4256(const Call& c) { (void)c;   const Value p_34318 = c.fn->held_()[0]; const Value a2_34326 = c.fn->held_()[1]; const double kS_33831 = num(c.fn->held_()[2]); const double S37_33823 = num(c.fn->held_()[3]); const double sideY_33832 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value v_34368 = c[0]; 
return (truthy(get(p_34318, NM(616), SITE(41877))) ? ({ Value t67579 = add(a2_34326, Value(3.0)); f4185(t67579, element(v_34368, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); }) : listed({Value(0.0), Value(0.0)}));
}
// screen3 108140
Value f4330(Value P14_34732, Value v_34733, Value side7_34734, Value o_34735) { Globals& G = *now_; if (missing(o_34735)) o_34735 = Value(object()); 
Value d_34736 = ({ Arr* t68106 = array(1); spread(t68106, v_34733); const Value t68106r = call(G.pan2_3415, undefined, t68106->a, uint32_t(t68106->n)); keep(t68106); t68106r; }); Value k_34737 = ({ const Value t68107 = get(o_34735, NM(64), SITE(42123)); truthy(t68107) ? t68107 : Value(0.9); });
(void)({ Value t68111 = element(v_34733, 0.0); Value t68112 = ({ Value t68109 = element(v_34733, 2.0); add(t68109, ({ const Value t68108 = element(v_34733, 6.0); truthy(t68108) ? t68108 : Value(0.0); })); }); f4298(P14_34732, d_34736, t68111, t68112, ({ const Value t68110 = get(o_34735, NM(166), SITE(42124)); !t68110.none() ? t68110 : Value(2.0); })); });
(void)({ const Value t68113[] = {P14_34732, d_34736, Value(function(w4331, "", 0, {o_34735, P14_34732, v_34733, k_34737, side7_34734}, 2))}; call(G.inside9_3420, undefined, t68113, uint32_t(3)); });
if (!equal(get(o_34735, NM(1764), SITE(42125)), Value(0.0))) {
(void)({ const Value t68114[] = {P14_34732, add(element(v_34733, 0.0), Value(1.6)), Value((num(element(v_34733, 1.0)) * 0.96))}; call(G.wipe2_3430, undefined, t68114, uint32_t(3)); });
}
return undefined;
}
// function 108143
Value w4331(const Call& c) { Globals& G = *now_; (void)c;   const Value o_34735 = c.fn->held_()[0]; const Value P14_34732 = c.fn->held_()[1]; const Value v_34733 = c.fn->held_()[2]; const Value k_34737 = c.fn->held_()[3]; const Value side7_34734 = c.fn->held_()[4];   
if (!equal(get(o_34735, NM(517), SITE(42126)), Value(0.0))) {
(void)({ const Value t68115[] = {P14_34732, ({ const Value t68116 = get(o_34735, NM(0), SITE(42127)); !t68116.none() ? t68116 : Value((num(element(v_34733, 1.0)) * 0.5)); }), add(element(v_34733, 0.0), Value(9.0)), k_34737, Value(0.3)}; call(G.seat_3424, undefined, t68115, uint32_t(5)); });
}
(void)({ double t68122 = ({ double t68119 = (-num(({ const Value t68117[] = {P14_34732, made(SHAPE(637), {side7_34734})}; call(G.drv_3425, undefined, t68117, uint32_t(2)); }))); (t68119 * num(({ const Value t68118 = get(o_34735, NM(0), SITE(42128)); !t68118.none() ? t68118 : Value((num(element(v_34733, 1.0)) * 0.5)); }))); }); f4299(P14_34732, Value(t68122), ({ const Value t68121 = get(o_34735, NM(33), SITE(42129)); !t68121.none() ? t68121 : ({ const Value t68120[] = {element(v_34733, 0.0), element(v_34733, 2.0), Value(0.5)}; call(G.I_3411, undefined, t68120, uint32_t(3)); }); }), k_34737, 0.6); });
return undefined;
}
// fun 135145
bool f4467(Value c2_35642) { Globals& G = *now_; 
return ({ Value t70051 = ({ const Value t70050[] = {c2_35642}; call(G.headOf_4094, undefined, t70050, uint32_t(1)); }); equal(t70051, G.FUN_4092); });
}
Value w4467(const Call& c) { (void)c;  return Value(f4467(c[0])); }
// function 135317
Value w4483(const Call& c) { (void)c;   const Value el2_35688 = c.fn->held_()[0]; const Value i_35689 = c.fn->held_()[1]; const Value o_35690 = c.fn->held_()[2];   
return f4481(el2_35688, i_35689, o_35690);
}
// function 135740
Value w4491(const Call& c) { (void)c;   const Value finish2_35737 = c.fn->held_()[0];  Value p2_35744 = c[0]; 
return Value(less(p2_35744, finish2_35737, 3));
}
// builder 143359
Value f4524(Value K_35929) { Globals& G = *now_; 
Box* HANDS2_35931 = box();
Box* FAULTS2_35932 = box();
Box* GEAR2_35933 = box();
Box* RIVALS2_35934 = box();
Box* note2_35935 = box();
Box* pay2_35936 = box();
Box* cash3_35937 = box();
Box* known4_35940 = box();
Box* stamp3_35942 = box();
Box* own8_35943 = box();
Box* ready7_35944 = box();
Box* between6_35946 = box();
Box* pick7_35947 = box();
Box* die2_35948 = box();
Box* ch2_35949 = box();
Box* go4_35950 = box();
Box* cond2_35951 = box();
Box* carName2_35952 = box();
Box* ours3_35953 = box();
Box* the2_35954 = box();
Box* a2_35956 = box();
Box* makeCar2_35957 = box();
Box* he2_35958 = box();
Box* his2_35959 = box();
Box* cap3_35960 = box();
Box* low9_35961 = box();
Box* money2_35962 = box();
Box* round53_35963 = box();
Box* clamp51_35964 = box();
Box* sec6_35965 = box();
Box* par_35966 = box();
Box* needs2_35967 = box();
Box* worth3_35969 = box();
Box* canHave2_35970 = box();
Box* show3_35971 = box();
Box* sponsorOffers2_35972 = box();
Box* OWNED2_35989 = box();
Box* bodily_35990 = box();
Box* fell_35998 = box();
Value did_35993 = Value(function(w4529, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0), Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_35972), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0)}, 0));
fell_35998->v = Value(function(w4538, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0)}, 0));
Value answer3_36003 = Value(function(w4543, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(a2_35956), 0), Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), Value(reinterpret_cast<uint64_t>(worth3_35969), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(between6_35946), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0), Value(reinterpret_cast<uint64_t>(makeCar2_35957), 0), Value(reinterpret_cast<uint64_t>(pick7_35947), 0), Value(reinterpret_cast<uint64_t>(carName2_35952), 0), Value(reinterpret_cast<uint64_t>(low9_35961), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 0));
Value week2_36004 = Value(function(w4545, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(die2_35948), 0), Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(fell_35998), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_35934), 0), Value(reinterpret_cast<uint64_t>(he2_35958), 0), Value(reinterpret_cast<uint64_t>(his2_35959), 0), Value(reinterpret_cast<uint64_t>(a2_35956), 0)}, 0));
Value door4_36010 = Value(function(w4551, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(die2_35948), 0)}, 0));
Value page4_36011 = Value(function(w4556, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_35943), 0), K_35929, Value(reinterpret_cast<uint64_t>(ours3_35953), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(sec6_35965), 0), Value(reinterpret_cast<uint64_t>(par_35966), 0), Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(go4_35950), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(low9_35961), 0), Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0), Value(reinterpret_cast<uint64_t>(ready7_35944), 0), Value(reinterpret_cast<uint64_t>(cond2_35951), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0), Value(reinterpret_cast<uint64_t>(clamp51_35964), 0), Value(reinterpret_cast<uint64_t>(needs2_35967), 0), Value(reinterpret_cast<uint64_t>(GEAR2_35933), 0), Value(reinterpret_cast<uint64_t>(die2_35948), 0)}, 0));
Value wonder_36015 = Value(function(w4572, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(ours3_35953), 0), K_35929, Value(reinterpret_cast<uint64_t>(ch2_35949), 0)}, 0));
const Value t70582 = K_35929; needObject(t70582); Value CARS5_35930 = get(t70582, NM(1794), SITE(43441)); HANDS2_35931->v = get(t70582, NM(1795), SITE(43442)); FAULTS2_35932->v = get(t70582, NM(1796), SITE(43443)); GEAR2_35933->v = get(t70582, NM(1797), SITE(43444)); RIVALS2_35934->v = get(t70582, NM(1798), SITE(43445)); note2_35935->v = get(t70582, NM(456), SITE(43446)); pay2_35936->v = get(t70582, NM(841), SITE(43447)); cash3_35937->v = get(t70582, NM(681), SITE(43448)); Value evening2_35938 = get(t70582, NM(1799), SITE(43449)); Value need3_35939 = get(t70582, NM(1354), SITE(43450)); known4_35940->v = get(t70582, NM(1800), SITE(43451)); Value learn2_35941 = get(t70582, NM(1801), SITE(43452)); stamp3_35942->v = get(t70582, NM(1325), SITE(43453)); own8_35943->v = get(t70582, NM(74), SITE(43454)); ready7_35944->v = get(t70582, NM(1802), SITE(43455)); Value hit2_35945 = get(t70582, NM(836), SITE(43456)); between6_35946->v = get(t70582, NM(1360), SITE(43457)); pick7_35947->v = get(t70582, NM(899), SITE(43458)); die2_35948->v = get(t70582, NM(1803), SITE(43459)); ch2_35949->v = get(t70582, NM(1134), SITE(43460)); go4_35950->v = get(t70582, NM(898), SITE(43461)); cond2_35951->v = get(t70582, NM(1804), SITE(43462)); carName2_35952->v = get(t70582, NM(1805), SITE(43463)); ours3_35953->v = get(t70582, NM(85), SITE(43464)); the2_35954->v = get(t70582, NM(1806), SITE(43465)); Value The2_35955 = get(t70582, NM(1807), SITE(43466)); a2_35956->v = get(t70582, NM(75), SITE(43467)); makeCar2_35957->v = get(t70582, NM(1808), SITE(43468)); he2_35958->v = get(t70582, NM(752), SITE(43469)); his2_35959->v = get(t70582, NM(1809), SITE(43470)); cap3_35960->v = get(t70582, NM(570), SITE(43471)); low9_35961->v = get(t70582, NM(429), SITE(43472)); money2_35962->v = get(t70582, NM(864), SITE(43473)); round53_35963->v = get(t70582, NM(1810), SITE(43474)); clamp51_35964->v = get(t70582, NM(1460), SITE(43475)); sec6_35965->v = get(t70582, NM(1738), SITE(43476)); par_35966->v = get(t70582, NM(1811), SITE(43477)); needs2_35967->v = get(t70582, NM(1812), SITE(43478)); Value free4_35968 = get(t70582, NM(450), SITE(43479)); worth3_35969->v = get(t70582, NM(1813), SITE(43480)); canHave2_35970->v = get(t70582, NM(1814), SITE(43481)); show3_35971->v = get(t70582, NM(1015), SITE(43482)); sponsorOffers2_35972->v = get(t70582, NM(1815), SITE(43483));





OWNED2_35989->v = listed({TX(2569), TX(1100), TX(2570), TX(2571), TX(2572), TX(2573), TX(2359), TX(2479), TX(2574), TX(2421), TX(2575), TX(2576), TX(2577), TX(2578), TX(2579), TX(2580), TX(2581), TX(2582)}); bodily_35990->v = Value(function(w4594, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2));



Value A3_35996 = made(SHAPE(659), {Value(function(w4600, "rumour", 2, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, evening2_35938, Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0)}, 0)), Value(function(w4602, "engine", 4, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(ready7_35944), 0), evening2_35938, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), Value(reinterpret_cast<uint64_t>(between6_35946), 0), Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), hit2_35945, Value(reinterpret_cast<uint64_t>(pick7_35947), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0)}, 0)), Value(function(w4607, "begin", 3, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(ready7_35944), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), K_35929, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 0)), Value(function(w4613, "step", 4, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), K_35929, Value(reinterpret_cast<uint64_t>(note2_35935), 0), The2_35955, hit2_35945, did_35993, Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(clamp51_35964), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0), Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_35972), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0)}, 0)), Value(function(w4614, "rest", 2, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), did_35993, hit2_35945, Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(carName2_35952), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0), Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_35972), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0)}, 0)), Value(function(w4617, "unswap", 2, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), K_35929}, 0)), Value(function(w4619, "sellengine", 2, {free4_35968, need3_35939, Value(reinterpret_cast<uint64_t>(pay2_35936), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0)}, 0)), Value(function(w4622, "dream", 3, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(between6_35946), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(die2_35948), 0)}, 0)), Value(function(w4623, "idle", 2, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(ready7_35944), 0), Value(reinterpret_cast<uint64_t>(fell_35998), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0)}, 0))});

Value SITS3_36001 = made(SHAPE(660), {made(SHAPE(661), {Value(2.0), Value(function(w4628, "ok", 0, {}, 2))}), made(SHAPE(661), {Value(2.0), Value(function(w4629, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0)}, 2))}), made(SHAPE(661), {Value(2.0), Value(function(w4630, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0)}, 2))}), made(SHAPE(661), {Value(2.0), Value(function(w4631, "ok", 0, {}, 2))})});

Value late_36005 = Value(function(w4633, "late", 1, {answer3_36003, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(a2_35956), 0), Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), Value(reinterpret_cast<uint64_t>(worth3_35969), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(between6_35946), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0), Value(reinterpret_cast<uint64_t>(makeCar2_35957), 0), Value(reinterpret_cast<uint64_t>(pick7_35947), 0), Value(reinterpret_cast<uint64_t>(carName2_35952), 0), Value(reinterpret_cast<uint64_t>(low9_35961), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2));
Value seen2_36006 = Value(function(w4634, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_35951), 0)}, 2));


Value shelfGroup_36016 = Value(function(w4640, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(cond2_35951), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0)}, 2));
return made(SHAPE(662), {A3_35996, SITS3_36001, week2_36004, late_36005, answer3_36003, did_35993, fell_35998->v, seen2_36006, door4_36010, page4_36011, wonder_36015, shelfGroup_36016, Value(function(w4645, "price", 1, {}, 2)), Value(function(w4646, "stepOf", 1, {}, 2)), G.kitOf_165, G.doomOf_166, G.bodyOf_160, G.engineOf_161});
}
// function 143504
Value w4610(const Call& c) { (void)c;     Value x_36256 = c[0]; 
return Value(!equal(x_36256, TX(2587)));
}
// makeCar 144080
Value f4662(Value s2_36387, Value i_36388, Value wear3_36389) { Globals& G = *now_; if (missing(wear3_36389)) wear3_36389 = Value(0.5); 
Value c2_36390 = element(G.CARS4_4344, i_36388); Value car3_36392 = made(SHAPE(717), {Value(({ const Value t71687 = s2_36387; const double t71689 = num(get(t71687, NM(1), SITE(44595))); const double t71690 = (t71689 + 1.0); set(t71687, NM(1), Value(t71690), SITE(44596)); t71689; })), i_36388, f4663(wear3_36389, s2_36387), f4663(wear3_36389, s2_36387), f4663(wear3_36389, s2_36387), (truthy(get(c2_36390, NM(1844), SITE(44597))) ? f4663(wear3_36389, s2_36387) : Value(100.0)), ({ const Value t71691[] = {Value((100.0 - (num(wear3_36389) * num(({ const Value t71692[] = {s2_36387, Value(20.0), Value(60.0)}; call(G.between5_4339, undefined, t71692, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp29_4329, undefined, t71691, uint32_t(3)); }), made(SHAPE(714), {get(c2_36390, NM(74), SITE(44598)), ({ const Value t71693[] = {Value((100.0 - (70.0 * f4648(s2_36387)))), Value(8.0), Value(95.0)}; call(G.clamp29_4329, undefined, t71693, uint32_t(3)); })}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), Value(object()), Value(0.0), null, Value(array()), Value(0.0)});
if (equal(get(c2_36390, NM(9), SITE(44599)), TX(2819))) {
(void)({ const Value t71694 = made(SHAPE(718), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_36392, NM(1950), t71694, SITE(44600)); t71694; });
}
(void)({ const double t71701 = ({ const double t71700 = (Jround((({ double t71699 = ({ Value t71697 = ({ const Value t71696 = element(G.ODO_4408, i_36388); !t71696.none() ? t71696 : Value((9000.0 * num(({ const Value t71695[] = {Value((2026.0 - num(get(c2_36390, NM(374), SITE(44601))))), Value(2.0), Value(18.0)}; call(G.clamp29_4329, undefined, t71695, uint32_t(3)); })))); }); (num(t71697) * (0.65 + (0.7 * num(wear3_36389)))); }); (t71699 * num(({ const Value t71698[] = {s2_36387, Value(0.85), Value(1.15)}; call(G.between5_4339, undefined, t71698, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_36392, NM(1181), Value(t71700), SITE(44602)); t71700; }); set(car3_36392, NM(1859), Value(t71701), SITE(44603)); t71701; });
(void)({ const double t71702 = 0.0; set(car3_36392, NM(1900), Value(t71702), SITE(44604)); t71702; });
for (Walk t71703(({ const Value t71704[] = {s2_36387, ({ const Value t71705[] = {i_36388}; call(G.canHave_4365, undefined, t71705, uint32_t(1)); })}; call(G.shuffle_4341, undefined, t71704, uint32_t(2)); })); t71703.next();) { Value f3_36393 = t71703.now();
if (truthy(({ const bool t71707 = less(lengthOf(get(car3_36392, NM(1838), SITE(44605)), SITE(44606)), Value(3.0), 0); !t71707 ? Value(t71707) : ({ const Value t71706[] = {s2_36387, Value((0.1 + (0.16 * num(wear3_36389))))}; call(G.hit_4340, undefined, t71706, uint32_t(2)); }); }))) {
{
(void)({ const Value t71708 = get(car3_36392, NM(1838), SITE(44607)); ({ const Value t71709[] = {made(SHAPE(667), {f3_36393, Value(false)})}; invoke(t71708, NM(5), SITE(44608), t71709, uint32_t(1)); }); });
if (equal(f3_36393, TX(2592))) {
(void)({ const double t71710 = Jmin(num(get(car3_36392, NM(1845), SITE(44609))), 18.0); set(car3_36392, NM(1845), Value(t71710), SITE(44610)); t71710; });
}
if (equal(f3_36393, TX(1210))) {
(void)({ const double t71711 = Jmin(num(get(car3_36392, NM(1847), SITE(44611))), 24.0); set(car3_36392, NM(1847), Value(t71711), SITE(44612)); t71711; });
}
if (equal(f3_36393, TX(2820))) {
(void)({ const double t71712 = Jmin(num(get(car3_36392, NM(1817), SITE(44613))), 40.0); set(car3_36392, NM(1817), Value(t71712), SITE(44614)); t71712; });
}
}
}
}
for (Walk t71713(listed({TX(1100), TX(2571), TX(2572), TX(2570), TX(1436)})); t71713.next();) { Value k_36394 = t71713.now();
(void)({ const double t71714 = Jround(num(element(car3_36392, k_36394))); put(car3_36392, k_36394, Value(t71714)); t71714; });
}
(void)({ Value t71716 = get(car3_36392, NM(1664), SITE(44617)); ({ const double t71715 = Jround(num(get(get(car3_36392, NM(1664), SITE(44615)), NM(37), SITE(44616)))); set(t71716, NM(37), Value(t71715), SITE(44618)); t71715; }); });
(void)({ const Value t71719 = ({ const Value t71717[] = {({ const Value t71718 = get(s2_36387, NM(86), SITE(44619)); truthy(t71718) ? t71718 : Value(1.0); }), i_36388, get(car3_36392, NM(1), SITE(44620))}; call(G.coatFor_4412, undefined, t71717, uint32_t(3)); }); set(car3_36392, NM(1002), t71719, SITE(44621)); t71719; });
return car3_36392;
}
Value w4662(const Call& c) { (void)c;  return Value(f4662(c[0], c[1], c[2])); }
// grudgeOffers 144586
Value f4724(Value s2_36612) { Globals& G = *now_; 
Value car3_36613 = element(({ const Value t72456 = ({ const Value t72454 = get(s2_36612, NM(1375), SITE(45235)); ({ const Value t72455[] = {Value(function(w4725, "", 1, {s2_36612}, 2))}; invoke(t72454, NM(4), SITE(45236), t72455, uint32_t(1)); }); }); ({ const Value t72457[] = {Value(function(w4726, "", 2, {}, 2))}; invoke(t72456, NM(21), SITE(45237), t72457, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_36613)) {
return Value(array());
}
Value now3_36614 = ({ const Value t72458[] = {s2_36612}; call(G.stamp2_4429, undefined, t72458, uint32_t(1)); }); Value out8_36615 = Value(array());
for (Walk t72459(({ const Value t72460[] = {s2_36612, ({ const Value t72461 = global(NM(2), SITE(45238)); ({ const Value t72462[] = {G.RIVALS_4387}; invoke(t72461, NM(421), SITE(45239), t72462, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t72460, uint32_t(2)); })); t72459.next();) { Value id_36619 = t72459.now();
{
Value r_36620 = element(G.RIVALS_4387, id_36619); Value m3_36621 = element(get(s2_36612, NM(1877), SITE(45240)), id_36619);
if ((((less(lengthOf(out8_36615, SITE(45241)), Value(2.0), 3) || less(get(m3_36621, NM(904), SITE(45242)), now3_36614, 1)) || less(get(m3_36621, NM(1918), SITE(45243)), Value(50.0), 0)) || less(get(m3_36621, NM(1946), SITE(45244)), now3_36614, 1))) {
continue;
}
double theirs_36622 = ({ Value t72464 = element(get(({ Value t72463 = G.T3_4349; element(t72463, get(r_36620, NM(92), SITE(45245))); }), NM(1811), SITE(45246)), 0.0); (num(t72464) * num(get(r_36620, NM(833), SITE(45247)))); }); double mine5_36623 = f4665(car3_36613, Value(0.0), undefined); double gap3_36624 = (theirs_36622 - mine5_36623);
if (((std::fabs(gap3_36624) > 1.6) && ({ Value t72465 = get(r_36620, NM(92), SITE(45248)); !equal(t72465, get(car3_36613, NM(92), SITE(45249))); }))) {
continue;
}
if (!truthy(({ const Value t72466[] = {s2_36612, Value(({ double t72469 = ({ double t72467 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_36621, NM(1944), SITE(45250)))))); (t72467 + (num(get(s2_36612, NM(18), SITE(45251))) / 500.0)); }); (t72469 + (((num(now3_36614) - num(({ const Value t72468 = get(get(s2_36612, NM(1852), SITE(45252)), NM(1106), SITE(45253)); truthy(t72468) ? t72468 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4340, undefined, t72466, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t72470 = out8_36615; ({ const Value t72471[] = {f4723(s2_36612, id_36619, car3_36613)}; invoke(t72470, NM(5), SITE(45254), t72471, uint32_t(1)); }); });
}
}
return out8_36615;
}
// function 145727
Value w4761(const Call& c) { (void)c;     Value x_36753 = c[0]; 
return element(x_36753, 1.0);
}
// function 146370
Value w4817(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36970 = c.fn->held_()[0];  Value id_36987 = c[0]; 
return ({ const Value t73989[] = {s2_36970, id_36987}; call(G.nameOf_4435, undefined, t73989, uint32_t(2)); });
}
// today2 146590
Value f4843(Value s2_37047) { Globals& G = *now_; 
Value refs_37048 = ({ Arr* t74290 = array(3); spread(t74290, ({ const Value t74291 = get(s2_37047, NM(1375), SITE(47113)); ({ const Value t74292[] = {Value(function(w4844, "", 1, {}, 2))}; invoke(t74291, NM(41), SITE(47114), t74292, uint32_t(1)); }); })); spread(t74290, (truthy(get(s2_37047, NM(1926), SITE(47115))) ? listed({TX(3069)}) : Value(array()))); spread(t74290, ({ const Value t74293 = get(s2_37047, NM(1932), SITE(47116)); ({ const Value t74294[] = {Value(function(w4845, "", 2, {}, 2))}; invoke(t74293, NM(41), SITE(47117), t74294, uint32_t(1)); }); })); Value{t74290}; }); Value car3_37049 = ({ const Value t74301 = ({ const Value t74300 = ({ const Value t74299 = get(s2_37047, NM(1926), SITE(47118)); truthy(t74299) ? t74299 : element(({ const Value t74297 = ({ const Value t74295 = get(s2_37047, NM(1375), SITE(47119)); ({ const Value t74296[] = {Value(function(w4846, "", 1, {s2_37047}, 2))}; invoke(t74295, NM(4), SITE(47120), t74296, uint32_t(1)); }); }); ({ const Value t74298[] = {Value(function(w4847, "", 2, {}, 2))}; invoke(t74297, NM(21), SITE(47121), t74298, uint32_t(1)); }); }), 0.0); }); truthy(t74300) ? t74300 : element(get(s2_37047, NM(1375), SITE(47122)), 0.0); }); truthy(t74301) ? t74301 : null; }); Value days_37050 = Value(array()); Value asks_37051 = Value(array());
Value rows3_37052 = ({ const Value t74308 = ({ const Value t74306 = ({ const Value t74304 = ({ const Value t74302 = f4751(s2_37047); ({ const Value t74303[] = {Value(function(w4848, "", 1, {s2_37047}, 2))}; invoke(t74302, NM(41), SITE(47123), t74303, uint32_t(1)); }); }); ({ const Value t74305[] = {global(NM(481), SITE(47124))}; invoke(t74304, NM(4), SITE(47125), t74305, uint32_t(1)); }); }); ({ const Value t74307[] = {Value(function(w4849, "", 1, {refs_37048, s2_37047}, 2))}; invoke(t74306, NM(41), SITE(47126), t74307, uint32_t(1)); }); }); ({ const Value t74309[] = {Value(function(w4857, "", 2, {}, 2))}; invoke(t74308, NM(21), SITE(47127), t74309, uint32_t(1)); }); });
for (Walk t74310(listed({TX(3021), TX(3016)})); t74310.next();) { Value day17_37082 = t74310.now();
{
Value l2_37083 = ({ const Value t74311 = rows3_37052; ({ const Value t74312[] = {Value(function(w4858, "", 1, {day17_37082}, 2))}; invoke(t74311, NM(4), SITE(47128), t74312, uint32_t(1)); }); }); Value row7_37084 = Value(function(w4859, "row7", 1, {s2_37047}, 2)); Value can5_37085 = ({ const Value t74313 = l2_37083; ({ const Value t74314[] = {Value(function(w4860, "", 1, {}, 2))}; invoke(t74313, NM(4), SITE(47129), t74314, uint32_t(1)); }); });
(void)({ const Value t74315 = days_37050; ({ const Value t74316[] = {made(SHAPE(780), {day17_37082, (equal(day17_37082, TX(3021)) ? ({ const Value t74317 = get(s2_37047, NM(1924), SITE(47130)); truthy(t74317) ? t74317 : get(s2_37047, NM(1925), SITE(47131)); }) : get(s2_37047, NM(1925), SITE(47132))), (truthy(element(can5_37085, 0.0)) ? f4859(element(can5_37085, 0.0), s2_37047) : null), ({ const Value t74320 = (truthy(element(can5_37085, 0.0)) ? ({ const Value t74318 = l2_37083; ({ const Value t74319[] = {Value(function(w4861, "", 1, {can5_37085}, 2))}; invoke(t74318, NM(4), SITE(47133), t74319, uint32_t(1)); }); }) : l2_37083); ({ const Value t74321[] = {row7_37084}; invoke(t74320, NM(41), SITE(47134), t74321, uint32_t(1)); }); }), (!truthy(lengthOf(refs_37048, SITE(47137))) ? TX(3370) : (truthy(({ Value t74324; t74324 = ({ const Value t74325 = element(l2_37083, 0.0); if (t74325.none()) goto L74323; get(t74325, NM(833), SITE(47136)); }); L74323: t74324; })) ? ({ const Value t74322[] = {get(element(l2_37083, 0.0), NM(833), SITE(47135))}; call(G.low6_4398, undefined, t74322, uint32_t(1)); }) : TX(3371)))})}; invoke(t74315, NM(5), SITE(47138), t74316, uint32_t(1)); }); });
}
}
if (truthy(get(s2_37047, NM(746), SITE(47139)))) {
(void)({ const Value t74326 = asks_37051; ({ const Value t74327[] = {made(SHAPE(781), {TX(856), get(get(s2_37047, NM(746), SITE(47140)), NM(1865), SITE(47141)), get(get(s2_37047, NM(746), SITE(47142)), NM(60), SITE(47143)), get(element(get(({ const Value t74328 = G.V2_4556; ({ const Value t74329[] = {s2_37047}; invoke(t74328, NM(1826), SITE(47144), t74329, uint32_t(1)); }); }), NM(1883), SITE(47145)), 0.0), NM(1879), SITE(47146))})}; invoke(t74326, NM(5), SITE(47147), t74327, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_37047, NM(1853), SITE(47148)), SITE(47149)))) {
(void)({ const Value t74330 = asks_37051; ({ const Value t74331[] = {({ Obj* t74332 = object(2); t74332->put(NM(9), TX(3372)); copyInto(t74332, ({ const Value t74335 = get(({ const Value t74333 = G.V2_4556; ({ const Value t74334[] = {s2_37047}; invoke(t74333, NM(1826), SITE(47150), t74334, uint32_t(1)); }); }), NM(1883), SITE(47151)); ({ const Value t74336[] = {Value(function(w4862, "", 1, {}, 2))}; invoke(t74335, NM(332), SITE(47152), t74336, uint32_t(1)); }); })); Value{t74332}; })}; invoke(t74330, NM(5), SITE(47153), t74331, uint32_t(1)); }); });
}
Value sat_37053 = element(days_37050, 1.0); bool none2_37054 = (!truthy(lengthOf(get(s2_37047, NM(1375), SITE(47154)), SITE(47155))) && !truthy(get(s2_37047, NM(1926), SITE(47156)))); Value l_37055 = f4733(s2_37047); Value rest5_37056 = ({ const Value t74341 = ({ const Value t74339 = listed({(truthy(lengthOf(get(l_37055, NM(1992), SITE(47161)), SITE(47162))) ? glue({lengthOf(get(l_37055, NM(1992), SITE(47157)), SITE(47158)), TX(2796), (less(lengthOf(get(l_37055, NM(1992), SITE(47159)), SITE(47160)), Value(1.0), 1) ? TX(483) : TX(26)), TX(3373)}) : TX(26)), ({ const Value t74337[] = {({ const Value t74338[] = {s2_37047}; call(G.weekSum_4503, undefined, t74338, uint32_t(1)); })}; call(G.movesText_4403, undefined, t74337, uint32_t(1)); })}); ({ const Value t74340[] = {global(NM(481), SITE(47163))}; invoke(t74339, NM(4), SITE(47164), t74340, uint32_t(1)); }); }); ({ const Value t74342[] = {TX(2701)}; invoke(t74341, NM(42), SITE(47165), t74342, uint32_t(1)); }); }); Value next3_37057 = ({ const Value t74343[] = {(({ Value t74344 = get(s2_37047, NM(1826), SITE(47166)); less(t74344, Value(G.WEEKS_4327), 3); }) ? TX(3374) : TX(3375)), listed({TX(2738)}), ({ Obj* t74345 = object(2); t74345->put(NM(1114), rest5_37056); copyInto(t74345, ({ const Value t74346[] = {({ const Value t74347[] = {({ const Value t74349 = ({ const Value t74348[] = {s2_37047}; call(G.weekSum_4503, undefined, t74348, uint32_t(1)); }); ({ const Value t74350[] = {Value(function(w4863, "", 1, {}, 2))}; invoke(t74349, NM(41), SITE(47167), t74350, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t74347, uint32_t(1)); })}; call(G.net3_4504, undefined, t74346, uint32_t(1)); })); Value{t74345}; })}; call(G.ch_4550, undefined, t74343, uint32_t(3)); });
Value main_37058 = (less(get(s2_37047, NM(864), SITE(47177)), Value(0.0), 0) ? ({ Obj* t74351 = object(2); copyInto(t74351, ({ const Value t74352[] = {TX(3376), listed({TX(2817)})}; call(G.go_4551, undefined, t74352, uint32_t(2)); })); t74351->put(NM(1114), TX(3377)); Value{t74351}; }) : (none2_37054 ? ({ Obj* t74353 = object(2); copyInto(t74353, ({ const Value t74354[] = {TX(3378), listed({TX(3379)})}; call(G.go_4551, undefined, t74354, uint32_t(2)); })); t74353->put(NM(1114), glue({lengthOf(get(s2_37047, NM(1691), SITE(47168)), SITE(47169)), TX(3380)})); Value{t74353}; }) : (truthy(({ const bool t74359 = !truthy(get(sat_37053, NM(838), SITE(47175))); !t74359 ? Value(t74359) : get(sat_37053, NM(1943), SITE(47176)); })) ? ({ Obj* t74355 = object(2); copyInto(t74355, ({ const Value t74356[] = {get(get(sat_37053, NM(1943), SITE(47170)), NM(1880), SITE(47171)), get(get(sat_37053, NM(1943), SITE(47172)), NM(484), SITE(47173))}; call(G.go_4551, undefined, t74356, uint32_t(2)); })); t74355->put(NM(1114), (truthy(({ const Value t74357 = rows3_37052; ({ const Value t74358[] = {Value(function(w4864, "", 1, {}, 2))}; invoke(t74357, NM(8), SITE(47174), t74358, uint32_t(1)); }); })) ? TX(3381) : TX(3016))); Value{t74355}; }) : next3_37057)));
Value best2_37059 = ({ const Value t74360[] = {s2_37047}; call(G.place5_4540, undefined, t74360, uint32_t(1)); }); Value work2_37060 = ({ const Value t74367 = ({ const Value t74365 = get(({ const Value t74363 = get(({ const Value t74361 = G.V2_4556; ({ const Value t74362[] = {s2_37047}; invoke(t74361, NM(1826), SITE(47178), t74362, uint32_t(1)); }); }), NM(1883), SITE(47179)); ({ const Value t74364[] = {Value(function(w4865, "", 1, {}, 2))}; invoke(t74363, NM(332), SITE(47180), t74364, uint32_t(1)); }); }), NM(1879), SITE(47181)); ({ const Value t74366[] = {Value(function(w4866, "", 1, {}, 2))}; invoke(t74365, NM(4), SITE(47182), t74366, uint32_t(1)); }); }); ({ const Value t74368[] = {Value(function(w4867, "", 1, {s2_37047}, 2))}; invoke(t74367, NM(41), SITE(47183), t74368, uint32_t(1)); }); });
return made(SHAPE(782), {car3_37049, (!truthy(car3_37049) ? TX(26) : (equal(get(s2_37047, NM(1926), SITE(47192)), car3_37049) ? TX(3382) : (({ Value t74378 = get(car3_37049, NM(904), SITE(47191)); less(t74378, ({ const Value t74377[] = {s2_37047}; call(G.stamp2_4429, undefined, t74377, uint32_t(1)); }), 1); }) ? TX(3383) : (truthy(get(car3_37049, NM(1841), SITE(47190))) ? TX(3384) : (((less(get(car3_37049, NM(1817), SITE(47187)), Value(0.0), 2) || less(get(car3_37049, NM(1837), SITE(47188)), Value(0.0), 2)) || less(get(car3_37049, NM(1845), SITE(47189)), Value(0.0), 2)) ? TX(3385) : (truthy(lengthOf(({ const Value t74376[] = {car3_37049}; call(G.lastRuns_4425, undefined, t74376, uint32_t(1)); }), SITE(47186))) ? glue({TX(3386), ({ const Value t74369[] = {({ const Value t74370[] = {car3_37049}; call(G.expected_4426, undefined, t74370, uint32_t(1)); })}; call(G.sec4_4335, undefined, t74369, uint32_t(1)); }), TX(2645)}) : ({ const Value t74375 = element(({ const Value t74373 = ({ const Value t74371 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t74372[] = {Value(function(w4868, "", 1, {car3_37049}, 2))}; invoke(t74371, NM(4), SITE(47184), t74372, uint32_t(1)); }); }); ({ const Value t74374[] = {Value(function(w4869, "", 1, {car3_37049}, 2))}; invoke(t74373, NM(41), SITE(47185), t74374, uint32_t(1)); }); }), 0.0); truthy(t74375) ? t74375 : TX(3387); }))))))), ({ const Value t74379 = asks_37051; ({ const Value t74380[] = {Value(function(w4870, "", 1, {s2_37047}, 2))}; invoke(t74379, NM(41), SITE(47193), t74380, uint32_t(1)); }); }), days_37050, work2_37060, get(s2_37047, NM(1854), SITE(47194)), main_37058, ((equal(main_37058, next3_37057) || (none2_37054 && !truthy(lengthOf(get(s2_37047, NM(1691), SITE(47195)), SITE(47196))))) ? null : next3_37057), listed({listed({TX(3379), glue({lengthOf(get(s2_37047, NM(1691), SITE(47197)), SITE(47198)), TX(3388)}), TX(3389)}), listed({TX(3390), TX(3391), TX(3392)}), listed({TX(653), (truthy(best2_37059) ? element(({ const Value t74381 = best2_37059; ({ const Value t74382[] = {TX(190)}; invoke(t74381, NM(45), SITE(47199), t74382, uint32_t(1)); }); }), 0.0) : TX(3393)), TX(3394)}), listed({TX(2817), (truthy(get(s2_37047, NM(1887), SITE(47202))) ? ({ const Value t74383[] = {Value((-num(get(get(s2_37047, NM(1887), SITE(47200)), NM(37), SITE(47201)))))}; call(G.money_4333, undefined, t74383, uint32_t(1)); }) : TX(3395)), TX(3396)}), listed({TX(3397), glue({TX(3398), ({ const Value t74389 = ({ Value t74385; t74385 = ({ const Value t74388 = ({ const Value t74386 = get(s2_37047, NM(1936), SITE(47203)); ({ const Value t74387[] = {Value((-1.0))}; invoke(t74386, NM(6), SITE(47204), t74387, uint32_t(1)); }); }); if (t74388.none()) goto L74384; get(t74388, NM(30), SITE(47205)); }); L74384: t74385; }); !t74389.none() ? t74389 : Value(1.0); })}), TX(3399)})})});
}
// under10 147217
Value f4884(Value p2_37132, double x02_37126, double W8_37124, double g_37135, Value A3_37122, double S37_37123) { 
return ({ const Value t74689 = p2_37132; ({ const Value t74690[] = {Value((x02_37126 + (W8_37124 / 2.0))), Value(g_37135), Value(((num(lengthOf(A3_37122, SITE(47438))) * S37_37123) * 0.52)), Value(0.008), TX(3511), Value(0.0)}; invoke(t74689, NM(599), SITE(47439), t74690, uint32_t(6)); }); });
}
// function 148506
Value w4991(const Call& c) { (void)c;   const Value X_37569 = c.fn->held_()[0]; const Value G15_37568 = c.fn->held_()[1]; const Value mx_37571 = c.fn->held_()[2]; const bool clu_37570 = truthy(c.fn->held_()[3]); const Value t_37572 = c.fn->held_()[4];  Value p_37575 = c[0]; 
(void)({ const Value t75513 = p_37575; ({ const Value t75514[] = {X_37569, Value(0.0), Value(function(w4992, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t75513, NM(410), SITE(47967), t75514, uint32_t(6)); }); });
(void)({ const Value t75515 = p_37575; ({ const Value t75516[] = {X_37569, Value(0.195), Value(function(w4993, "", 1, {G15_37568}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t75515, NM(410), SITE(47968), t75516, uint32_t(6)); }); });
(void)({ const Value t75517 = p_37575; ({ const Value t75518[] = {Value((num(mx_37571) - 0.44)), Value(0.76), Value(function(w4994, "", 1, {Value(clu_37570), t_37572}, 2)), Value((clu_37570 ? 0.0 : (0.1 * std::sin((num(t_37572) * 2.0))))), Value(1.4)}; invoke(t75517, NM(410), SITE(47969), t75518, uint32_t(5)); }); });
return undefined;
}
// put5 149694
Value f5095(Value id_37943, double x_37944, double y_37945, Value on13_37946, Value more7_37947, Value W8_37940) { if (missing(more7_37947)) more7_37947 = Value(object()); 
return ({ const Value t76336 = W8_37940; ({ const Value t76337[] = {({ Obj* t76338 = object(7); t76338->put(NM(1), id_37943); t76338->put(NM(0), Value(x_37944)); t76338->put(NM(33), Value(y_37945)); t76338->put(NM(30), element(get(more7_37947, NM(160), SITE(48394)), 0.0)); t76338->put(NM(167), element(get(more7_37947, NM(160), SITE(48395)), 1.0)); t76338->put(NM(81), on13_37946); copyInto(t76338, more7_37947); Value{t76338}; })}; invoke(t76336, NM(5), SITE(48396), t76337, uint32_t(1)); }); });
}
// function 149934
Value w5127(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38063 = c[0]; 
(void)({ const Value t76810 = p2_38063; ({ const Value t76811[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t76812[] = {TX(3579)}; call(dim10_37963, undefined, t76812, uint32_t(1)); }), Value(0.04)}; invoke(t76810, NM(168), SITE(48628), t76811, uint32_t(3)); }); });
(void)({ const Value t76813 = p2_38063; ({ const Value t76814[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t76815[] = {TX(3579)}; call(dim10_37963, undefined, t76815, uint32_t(1)); }), Value(0.04)}; invoke(t76813, NM(168), SITE(48629), t76814, uint32_t(3)); }); });
(void)({ const Value t76816 = p2_38063; ({ const Value t76817[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t76818[] = {TX(3901)}; call(dim10_37963, undefined, t76818, uint32_t(1)); }), G.INK12_4702, Value(0.02)}; invoke(t76816, NM(108), SITE(48630), t76817, uint32_t(7)); }); });
(void)({ const Value t76819 = p2_38063; ({ const Value t76820[] = {TX(3902), Value(0.4), Value(1.06), Value(0.1), TX(3903)}; invoke(t76819, NM(104), SITE(48631), t76820, uint32_t(5)); }); });
(void)({ const Value t76821 = p2_38063; ({ const Value t76822[] = {TX(3904), Value(0.4), Value(0.9), Value(0.07), TX(3903)}; invoke(t76821, NM(104), SITE(48632), t76822, uint32_t(5)); }); });
(void)({ const Value t76823 = p2_38063; ({ const Value t76824[] = {TX(3905), Value(0.4), Value(0.77), Value(0.07), TX(3903)}; invoke(t76823, NM(104), SITE(48633), t76824, uint32_t(5)); }); });
(void)({ const Value t76825 = p2_38063; ({ const Value t76826[] = {TX(3906), Value(0.4), Value(0.64), Value(0.07), TX(3854)}; invoke(t76825, NM(104), SITE(48634), t76826, uint32_t(5)); }); });
return undefined;
}
// function 150579
Value w5157(const Call& c) { (void)c;   const Value s2_38112 = c.fn->held_()[0];  Value p3_38169 = c[0]; 
(void)({ Value t77224 = ({ const Value t77223 = get(s2_38112, NM(2067), SITE(48855)); !t77223.none() ? t77223 : Value(0.0); }); f4878(p3_38169, t77224, made(SHAPE(838), {get(s2_38112, NM(2121), SITE(48856))})); });
return undefined;
}
// function 150958
Value w5205(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p3_38258 = c[0]; 
(void)({ const Value t77519 = p3_38258; ({ const Value t77520[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4072), Value(0.008)}; invoke(t77519, NM(168), SITE(49025), t77520, uint32_t(3)); }); });
(void)({ const Value t77521 = p3_38258; ({ const Value t77522[] = {TX(4073), TX(4072)}; invoke(t77521, NM(766), SITE(49026), t77522, uint32_t(2)); }); });
(void)({ const Value t77523 = p3_38258; ({ const Value t77524[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4074), Value(0.0)}; invoke(t77523, NM(94), SITE(49027), t77524, uint32_t(5)); }); });
(void)({ const Value t77525 = p3_38258; ({ const Value t77526[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4074), Value(0.0)}; invoke(t77525, NM(584), SITE(49028), t77526, uint32_t(3)); }); });
(void)({ const Value t77527 = p3_38258; ({ const Value t77528[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4074), Value(0.0)}; invoke(t77527, NM(584), SITE(49029), t77528, uint32_t(3)); }); });
if ((Jmod(num(t_38248), 6.0) < 0.2)) {
for (Walk t77529(listed({Value((-0.008)), Value(0.008)})); t77529.next();) { Value d_38259 = t77529.now();
(void)({ const Value t77530 = p3_38258; ({ const Value t77531[] = {d_38259, Value((-0.168)), Value(0.004), TX(3922), Value(0.0)}; invoke(t77530, NM(94), SITE(49030), t77531, uint32_t(5)); }); });
}
}
return undefined;
}
// view 151961
Value w5286(const Call& c) { (void)c;   const bool v_38502 = truthy(c.fn->held_()[0]); const Value G15_38501 = c.fn->held_()[1]; const Value P14_38500 = c.fn->held_()[2];  Value t_38510 = c[0]; 
return ((v_38502 && less(t_38510, Value(7.0), 1)) ? listed({Value((num(get(G15_38501, NM(1842), SITE(49350))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_38500, NM(110), SITE(49351)), Value(1.15), Value(1.35)}));
}
// function 152393
Value w5410(const Call& c) { (void)c;   const Value X_38921 = c.fn->held_()[0]; const double py2_38922 = num(c.fn->held_()[1]); const Value hot3_38920 = c.fn->held_()[2]; const Value G15_38897 = c.fn->held_()[3];  Value p_38927 = c[0]; 
return f5412(p_38927, X_38921, py2_38922, hot3_38920, G15_38897);
}
// function 152618
Value w5452(const Call& c) { (void)c;   const Value G15_39086 = c.fn->held_()[0];  Value p3_39100 = c[0]; 
return ({ Value t79202 = get(G15_39086, NM(92), SITE(50052)); f1717(p3_39100, t79202, made(SHAPE(792), {Value(0.0)})); });
}
// blower 152679
Value f5469(Value c2_39160) { Globals& G = *now_; 
const Value t79285 = c2_39160; needObject(t79285); Value G15_39161 = get(t79285, NM(404), SITE(50107)); Value d_39162 = ({ const Value t79286[] = {G15_39161}; call(G.side6_4838, undefined, t79286, uint32_t(1)); }); Value mx_39163 = ({ Value t79288 = ({ const Value t79287[] = {G15_39161}; call(G.lean4_4839, undefined, t79287, uint32_t(1)); }); add(t79288, Value((num(d_39162) * 0.1))); }); double gx_39164 = (num(mx_39163) - (num(d_39162) * 0.5));
return made(SHAPE(805), {TX(2570), listed({Value((num(mx_39163) - (num(d_39162) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_39160, NM(889), SITE(50108)), TX(2570)})}), ({ Arr* t79289 = array(4); t79289->push(listed({Value(0.08), TX(4259)})); t79289->push(listed({Value(0.38), TX(3677)})); spread(t79289, ({ const Value t79290[] = {({ const Value t79291[] = {Value(3.25), Value(4.0)}; call(G.backs2_4609, undefined, t79291, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79290, uint32_t(2)); })); t79289->push(listed({Value(4.43), TX(4253)})); Value{t79289}; }), Value(function(w5470, "at", 1, {G15_39161, c2_39160, mx_39163, d_39162, Value(gx_39164)}, 0))});
}
Value w5469(const Call& c) { (void)c;  return Value(f5469(c[0])); }
// at 155308
Value w5552(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_39531 = c.fn->held_()[0]; const Value y_39524 = c.fn->held_()[1]; const Value back4_39527 = c.fn->held_()[2]; const Value a2_39521 = c.fn->held_()[3]; const Value q2_39520 = c.fn->held_()[4]; const Value kick_39526 = c.fn->held_()[5]; const Value c2_39516 = c.fn->held_()[6]; const Value G15_39519 = c.fn->held_()[7]; const Value d_39517 = c.fn->held_()[8]; const Value A3_39528 = c.fn->held_()[9]; const Value B12_39529 = c.fn->held_()[10]; const Value f3_39522 = c.fn->held_()[11];  Value t_39535 = c[0]; 
Value m3_39536 = (less(t_39535, D9_39531, 0) ? ({ const Value t79948 = y_39524; ({ const Value t79949[] = {Value(Jmin(num(t_39535), num(back4_39527)))}; invoke(t79948, NM(6), SITE(50540), t79949, uint32_t(1)); }); }) : made(SHAPE(878), {TX(2726), a2_39521, Value(1.0), (less(t_39535, add(D9_39531, Value(1.7)), 0) ? TX(931) : TX(978)), Value((num(t_39535) - num(D9_39531)))})); Value s2_39537 = ({ Obj* t79950 = object(7); t79950->put(NM(889), get(q2_39520, NM(889), SITE(50541))); t79950->put(NM(0), add(a2_39521, Value(1.0))); t79950->put(NM(96), Value((-1.0))); t79950->put(NM(95), (truthy(({ const Value t79951[] = {t_39535, add(kick_39526, Value(0.2)), add(kick_39526, Value(2.6))}; call(G.on10_4918, undefined, t79951, uint32_t(3)); })) ? get(q2_39520, NM(2173), SITE(50542)) : get(q2_39520, NM(438), SITE(50543)))); t79950->put(NM(104), t_39535); copyInto(t79950, (truthy(get(q2_39520, NM(479), SITE(50546))) ? made(SHAPE(101), {get(q2_39520, NM(479), SITE(50544)), get(q2_39520, NM(131), SITE(50545))}) : Value(0.0))); copyInto(t79950, (truthy(get(q2_39520, NM(642), SITE(50547))) ? made(SHAPE(253), {Value(1.0)}) : Value(0.0))); Value{t79950}; }); Value o_39538 = ({ const Value t79952[] = {q2_39520, c2_39516, t_39535, kick_39526}; call(G.props_4926, undefined, t79952, uint32_t(4)); }); Value z_39539 = ({ const Value t79953[] = {G15_39519, get(d_39517, NM(200), SITE(50548)), t_39535}; call(G.see2_4931, undefined, t79953, uint32_t(3)); });
if (truthy(({ const Value t79955 = ({ const Value t79954[] = {t_39535, A3_39528, D9_39531}; call(G.on10_4918, undefined, t79954, uint32_t(3)); }); !truthy(t79955) ? t79955 : m3_39536; }))) {
(void)({ const double t79956 = 1.0; set(m3_39536, NM(908), Value(t79956), SITE(50549)); t79956; });
}
return made(SHAPE(960), {made(SHAPE(961), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_39535) - num(kick_39526))) * 0.06))))}), ({ Arr* t79957 = array(3); spread(t79957, get(o_39538, NM(2084), SITE(50550))); t79957->push(s2_39537); spread(t79957, (truthy(({ const Value t79958 = m3_39536; !truthy(t79958) ? t79958 : Value(!truthy(get(m3_39536, NM(908), SITE(50551)))); })) ? listed({m3_39536}) : Value(array()))); Value{t79957}; }), get(o_39538, NM(513), SITE(50552)), get(z_39539, NM(429), SITE(50553)), ({ Arr* t79959 = array(3); spread(t79959, get(z_39539, NM(459), SITE(50554))); spread(t79959, (truthy(({ const Value t79960[] = {t_39535, A3_39528, B12_39529}; call(G.on10_4918, undefined, t79960, uint32_t(3)); })) ? listed({Value(function(w5553, "", 1, {f3_39522, d_39517}, 2))}) : Value(array()))); spread(t79959, get(o_39538, NM(336), SITE(50555))); Value{t79959}; })});
}
// filmsFor 155817
Value f5629(Value a2_39825, Value s2_39826, Value n3_39827, Value show3_39828) { 
Value l_39829 = Value(array());
for (Walk t80436(listed({Value(function(w5630, "", 0, {a2_39825, s2_39826, n3_39827, show3_39828}, 2)), Value(function(w5631, "", 0, {a2_39825, s2_39826, n3_39827}, 2)), Value(function(w5632, "", 0, {a2_39825, s2_39826, n3_39827}, 2))})); t80436.next();) { Value f3_39830 = t80436.now();
{ try {
Value q2_39831 = call(f3_39830, undefined, nullptr, uint32_t(0));
if (truthy(q2_39831)) {
(void)({ const Value t80438 = l_39829; ({ const Value t80439[] = {q2_39831}; invoke(t80438, NM(5), SITE(50943), t80439, uint32_t(1)); }); });
}
}
 catch (Thrown& t80437) { (void)t80437; Value e_39832 = t80437.v;
(void)({ const Value t80440 = global(NM(2184), SITE(50944)); ({ const Value t80441[] = {TX(4366), e_39832}; invoke(t80440, NM(58), SITE(50945), t80441, uint32_t(2)); }); });
} }
}
for (Walk t80442(l_39829); t80442.next();) { Value f3_39833 = t80442.now();
{
Value c2_39834 = (equal(get(f3_39833, NM(1), SITE(50956)), TX(4205)) ? ({ const Value t80443 = get(n3_39827, NM(1375), SITE(50946)); ({ const Value t80444[] = {Value((-1.0))}; invoke(t80443, NM(6), SITE(50947), t80444, uint32_t(1)); }); }) : (equal(get(f3_39833, NM(1), SITE(50955)), TX(4333)) ? ({ const Value t80445 = get(n3_39827, NM(1375), SITE(50948)); ({ const Value t80446[] = {Value((-1.0))}; invoke(t80445, NM(6), SITE(50949), t80446, uint32_t(1)); }); }) : (equal(get(f3_39833, NM(1), SITE(50954)), TX(2594)) ? ({ const Value t80447 = get(n3_39827, NM(1375), SITE(50950)); ({ const Value t80448[] = {Value(function(w5633, "", 1, {f3_39833}, 2))}; invoke(t80447, NM(332), SITE(50951), t80448, uint32_t(1)); }); }) : ({ const Value t80449 = get(s2_39826, NM(1375), SITE(50952)); ({ const Value t80450[] = {Value(function(w5634, "", 1, {f3_39833}, 2))}; invoke(t80449, NM(332), SITE(50953), t80450, uint32_t(1)); }); }))));
if (less(({ Value t80452; t80452 = ({ const Value t80453 = c2_39834; if (t80453.none()) goto L80451; get(t80453, NM(1817), SITE(50957)); }); L80451: t80452; }), Value(0.0), 1)) {
(void)({ const Value t80454 = f4782(n3_39827, c2_39834); set(f3_39833, NM(2185), t80454, SITE(50958)); t80454; });
}
}
}
return l_39829;
}
// setCar 1891
Value w5950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41128 = c[0]; 
(void)({ const Value t84443 = car3_41128; set(self, NM(910), t84443, SITE(54906)); t84443; });
(void)({ const double t84444 = 40.0; set(self, NM(38), Value(t84444), SITE(54907)); t84444; });
(void)({ const bool t84445 = true; set(get(self, NM(64), SITE(54908)), NM(2260), Value(t84445), SITE(54909)); t84445; });
return undefined;
}
// max 2143
Value w5991(const Call& c) { (void)c;     Value r_41343 = c[0]; 
return Value(((std::ceil(((num(r_41343) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// live 3063
Value w6059(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value SANS3_41255 = c.fn->held_()[5]; const Value SOFT7_41259 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41810 = c[0]; Value S37_41811 = c[1]; Value D9_41812 = c[2]; Value v_41813 = c[3]; 
Value t_41814 = get(v_41813, NM(104), SITE(55971)); Value N8_41815 = TX(5173); const Value t86151 = listOf(get(self, NM(154), SITE(55972))); Value l_41816 = element(t86151, 0.0); Value m3_41817 = element(t86151, 1.0); Value q2_41818 = element(t86151, 2.0); const Value t86152 = listOf(get(self, NM(69), SITE(55973))); Value a2_41819 = element(t86152, 0.0); Value b_41820 = element(t86152, 1.0); Value r_41821 = element(t86152, 2.0);
(void)({ const Value t86158 = listed({listed({TX(5132), ({ const Value t86153 = get(v_41813, NM(81), SITE(55974)); !truthy(t86153) ? t86153 : Value(!truthy(get(t_41814, NM(2211), SITE(55975)))); })}), listed({TX(5132), ({ const Value t86156 = ({ const Value t86154 = get(v_41813, NM(81), SITE(55976)); !truthy(t86154) ? t86154 : get(t_41814, NM(2211), SITE(55977)); }); !truthy(t86156) ? t86156 : Value(less(({ const Value t86155 = get(t_41814, NM(2453), SITE(55978)); truthy(t86155) ? t86155 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86157 = get(v_41813, NM(81), SITE(55979)); !truthy(t86157) ? t86157 : Value(!!truthy(get(t_41814, NM(2478), SITE(55980)))); })}), listed({TX(5132), Value(!!truthy(get(t_41814, NM(527), SITE(55981))))})}); ({ const Value t86159[] = {Value(function(w6060, "", 2, {p_41810}, 2))}; invoke(t86158, NM(12), SITE(55982), t86159, uint32_t(1)); }); });
(void)({ const Value t86163 = listed({listed({({ const Value t86160[] = {t_41814}; call(water5_41247, undefined, t86160, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t86161[] = {t_41814, D9_41812}; call(fuel2_41248, undefined, t86161, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t86162[] = {t_41814}; call(oilP2_41245, undefined, t86162, uint32_t(1)); }), Value(72.0)})}); ({ const Value t86164[] = {Value(function(w6061, "", 1, {clk2_41242, clamp51_41244, p_41810, N8_41815, l_41816, q2_41818, m3_41817}, 2))}; invoke(t86163, NM(12), SITE(55983), t86164, uint32_t(1)); }); });
(void)({ Value t86165 = get(v_41813, NM(879), SITE(55984)); f5979(p_41810, t86165, a2_41819, add(b_41820, Value(20.0)), 11.0, 3.0, undefined, undefined, SOFT7_41259); });
(void)({ const Value t86166 = p_41810; ({ const Value t86167[] = {get(v_41813, NM(57), SITE(55985)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t86168 = v_41813; ({ const Value t86169[] = {TX(5163), TX(5174)}; invoke(t86168, NM(205), SITE(55986), t86169, uint32_t(2)); }); }), ({ Obj* t86170 = object(2); copyInto(t86170, SANS3_41255); t86170->put(NM(2435), Value(18.0)); Value{t86170}; })}; invoke(t86166, NM(2464), SITE(55987), t86167, uint32_t(6)); }); });
for (Walk t86171(listed({listed({a2_41819, b_41820, ({ const Value t86173[] = {Value(((-132.0) + (264.0 * num(f5984(v_41813, 400.0, clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86173, uint32_t(1)); }), Value((num(r_41821) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t86174 = p_41810; ({ const Value t86175[] = {S37_41811, get(v_41813, NM(28), SITE(55988))}; invoke(t86174, NM(1369), SITE(55989), t86175, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t86171.next();) { const Value t86172 = listOf(t86171.now()); Value X_41828 = element(t86172, 0.0); Value y_41829 = element(t86172, 1.0); Value w_41830 = element(t86172, 2.0); Value n3_41831 = element(t86172, 3.0); Value h4_41832 = element(t86172, 4.0);
{
(void)({ const Value t86176 = p_41810; ({ const Value t86177[] = {X_41828, y_41829, w_41830, TX(4837), n3_41831, Value(3.6), N8_41815, Value(10.0)}; invoke(t86176, NM(527), SITE(55990), t86177, uint32_t(8)); }); });
(void)({ const Value t86178 = p_41810; ({ const Value t86179[] = {X_41828, y_41829, h4_41832, TX(238)}; invoke(t86178, NM(215), SITE(55991), t86179, uint32_t(4)); }); });
(void)({ const Value t86180 = p_41810; ({ const Value t86181[] = {X_41828, y_41829, h4_41832, Value(1.0), TX(3852)}; invoke(t86180, NM(313), SITE(55992), t86181, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3181
Value w6070(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1];  Value p_41873 = c[0]; Value S37_41874 = c[1]; Value D9_41875 = c[2]; 
Value I2_41876 = TX(4884); Value st4_41877 = made(SHAPE(1042), {Value(0.6), Value(0.15), Value(0.9)}); const Value t86329 = listOf(get(self, NM(747), SITE(56071))); Value X_41878 = element(t86329, 0.0); Value Y_41879 = element(t86329, 1.0); Value w_41880 = element(t86329, 2.0); Value h4_41881 = element(t86329, 3.0);
(void)({ const Value t86330 = p_41873; ({ const Value t86331[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t86332 = p_41873; ({ const Value t86333[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5204), TX(5205), TX(4945)}; invoke(t86332, NM(1043), SITE(56072), t86333, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t86330, NM(250), SITE(56073), t86331, uint32_t(5)); }); });
(void)({ const Value t86334 = p_41873; ({ const Value t86335[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t86336 = p_41873; ({ const Value t86337[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5206), TX(5207), TX(5208)}; invoke(t86336, NM(1043), SITE(56074), t86337, uint32_t(7)); }); }), TX(4818), Value(1.2)}; invoke(t86334, NM(250), SITE(56075), t86335, uint32_t(5)); }); });
for (Walk t86338(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(69), SITE(56076))})); t86338.next();) { const Value t86339 = listOf(t86338.now()); Value x_41885 = element(t86339, 0.0); Value y_41886 = element(t86339, 1.0); Value r4_41887 = element(t86339, 2.0);
{
(void)({ const Value t86340 = p_41873; ({ const Value t86341[] = {x_41885, y_41886, add(r4_41887, Value(3.4)), TX(5209)}; invoke(t86340, NM(215), SITE(56077), t86341, uint32_t(4)); }); });
(void)({ const Value t86342 = p_41873; ({ const Value t86343[] = {x_41885, y_41886, add(r4_41887, Value(2.0)), ({ const Value t86344 = p_41873; ({ const Value t86345[] = {x_41885, y_41886, add(r4_41887, Value(2.0))}; invoke(t86344, NM(1667), SITE(56078), t86345, uint32_t(3)); }); })}; invoke(t86342, NM(215), SITE(56079), t86343, uint32_t(4)); }); });
(void)({ const Value t86346 = p_41873; ({ const Value t86347[] = {x_41885, y_41886, r4_41887, TX(5210), TX(5211)}; invoke(t86346, NM(661), SITE(56080), t86347, uint32_t(5)); }); });
}
}
(void)({ const Value t86348 = p_41873; ({ const Value t86349[] = {S37_41874, get(S37_41874, NM(1079), SITE(56081)), get(S37_41874, NM(260), SITE(56082)), Value(63.0), Value(5.0), TX(5212)}; invoke(t86348, NM(881), SITE(56083), t86349, uint32_t(6)); }); });
(void)({ const Value t86350 = p_41873; ({ const Value t86351[] = {S37_41874, Value(65.0), made(SHAPE(1067), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_41876, I2_41876, I2_41876}), TX(5213)})}; invoke(t86350, NM(2465), SITE(56084), t86351, uint32_t(3)); }); });
(void)({ const Value t86352 = p_41873; ({ const Value t86353[] = {S37_41874, Value(45.0), Value(11.4), I2_41876, made(SHAPE(1068), {st4_41877, TX(5214)})}; invoke(t86352, NM(2466), SITE(56085), t86353, uint32_t(5)); }); });
(void)({ const Value t86354 = p_41873; ({ const Value t86355[] = {TX(4761), Value((-76.0)), Value(14.0), Value(6.6), TX(5215), made(SHAPE(1071), {Value(34.0)})}; invoke(t86354, NM(570), SITE(56086), t86355, uint32_t(6)); }); });
(void)({ const Value t86356 = p_41873; ({ const Value t86357[] = {add(TX(4834), get(S37_41874, NM(2467), SITE(56087))), Value((-76.0)), Value(22.6), Value(6.0), TX(5215), made(SHAPE(1071), {Value(34.0)})}; invoke(t86356, NM(570), SITE(56088), t86357, uint32_t(6)); }); });
const Value t86358 = listOf(get(self, NM(69), SITE(56089))); Value a2_41882 = element(t86358, 0.0); Value b_41883 = element(t86358, 1.0); Value r_41884 = element(t86358, 2.0);
(void)({ const Value t86359[] = {p_41873, a2_41882, b_41883, r_41884, Value(280.0), made(SHAPE(1095), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_41877, I2_41876, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_41270, undefined, t86359, uint32_t(6)); });
(void)({ const Value t86360 = p_41873; ({ const Value t86361[] = {get(U2_41253, NM(97), SITE(56090)), a2_41882, add(b_41883, Value(27.0)), Value(6.6), TX(5215), made(SHAPE(1071), {Value(34.0)})}; invoke(t86360, NM(570), SITE(56091), t86361, uint32_t(6)); }); });
(void)({ const Value t86362 = p_41873; ({ const Value t86363[] = {Value(((num(X_41878) - (num(w_41880) / 2.0)) - 3.0)), Value(((num(Y_41879) - (num(h4_41881) / 2.0)) - 3.0)), add(w_41880, Value(6.0)), add(h4_41881, Value(6.0)), Value(5.0), TX(4884), TX(4844)}; invoke(t86362, NM(212), SITE(56092), t86363, uint32_t(7)); }); });
(void)({ const Value t86364 = p_41873; ({ const Value t86365[] = {Value((num(X_41878) - (num(w_41880) / 2.0))), Value((num(Y_41879) - (num(h4_41881) / 2.0))), w_41880, h4_41881, Value(3.0), TX(5216), TX(5217)}; invoke(t86364, NM(212), SITE(56093), t86365, uint32_t(7)); }); });
return undefined;
}
// wood 5031
Value w6194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42753 = c[0]; Value t_42754 = c[1]; Value w_42755 = c[2]; Value h4_42756 = c[3]; Value r_42757 = c[4]; Value dark4_42758 = c[5]; Value light4_42759 = c[6]; Value t88173 = c[7]; if (t88173.undef()) t88173 = Value(5.0); Value seed2_42760 = t88173; 
Value x_42761 = get(self, NM(0), SITE(57159));
(void)({ const Value t88174 = self; ({ const Value t88175[] = {l_42753, t_42754, w_42755, h4_42756, r_42757, ({ const Value t88176 = self; ({ const Value t88177[] = {l_42753, t_42754, add(l_42753, Value((num(w_42755) * 0.3))), add(t_42754, h4_42756), light4_42759, dark4_42758, light4_42759, dark4_42758}; invoke(t88176, NM(1043), SITE(57160), t88177, uint32_t(8)); }); })}; invoke(t88174, NM(212), SITE(57161), t88175, uint32_t(6)); }); });
(void)({ const Value t88178 = x_42761; invoke(t88178, NM(54), SITE(57162), nullptr, uint32_t(0)); });
(void)({ const Value t88179 = x_42761; invoke(t88179, NM(262), SITE(57163), nullptr, uint32_t(0)); });
Box* s2_42762 = box(seed2_42760);

{ double i_42764 = 0.0;
for (; (i_42764 < 46.0); (i_42764 = (i_42764 + 1.0))) {
{
Value y_42765 = add(t_42754, Value(((num(h4_42756) * i_42764) / 45.0))); double a2_42766 = (2.0 + (f6195(s2_42762) * 5.0)); double f3_42767 = (0.02 + (f6195(s2_42762) * 0.03)); double p_42768 = (f6195(s2_42762) * 9.0);
(void)({ const Value t88181 = (truthy(double(i32(i_42764) & i32(1.0))) ? TX(5430) : TX(5431)); set(x_42761, NM(140), t88181, SITE(57164)); t88181; });
(void)({ const double t88182 = (0.5 + (f6195(s2_42762) * 1.6)); set(x_42761, NM(144), Value(t88182), SITE(57165)); t88182; });
(void)({ const Value t88183 = x_42761; invoke(t88183, NM(141), SITE(57166), nullptr, uint32_t(0)); });
{ Value q2_42769 = l_42753;
for (; ({ Value t88185 = q2_42769; less(t88185, add(l_42753, w_42755), 2); }); (void)(q2_42769 = add(q2_42769, Value(5.0)))) {
(void)({ const Value t88186 = x_42761; ({ const Value t88187[] = {q2_42769, ({ Value t88188 = add(y_42765, Value((std::sin(((num(q2_42769) * f3_42767) + p_42768)) * a2_42766))); add(t88188, Value(((std::sin((((num(q2_42769) * f3_42767) * 2.7) + (p_42768 * 2.0))) * a2_42766) * 0.4))); })}; invoke(t88186, NM(147), SITE(57167), t88187, uint32_t(2)); }); });
} }
(void)({ const Value t88189 = x_42761; invoke(t88189, NM(145), SITE(57168), nullptr, uint32_t(0)); });
}
} }
{ double i_42770 = 0.0;
for (; (i_42770 < 9.0); (i_42770 = (i_42770 + 1.0))) {
{
Value px3_42771 = add(l_42753, Value((f6195(s2_42762) * num(w_42755)))); Value py2_42772 = add(t_42754, Value((f6195(s2_42762) * num(h4_42756)))); double q2_42773 = (2.0 + (f6195(s2_42762) * 4.0));
{ double j_42774 = 3.0;
for (; (j_42774 > 0.0); (j_42774 = (j_42774 - 1.0))) {
(void)({ const Value t88192 = self; ({ const Value t88193[] = {px3_42771, py2_42772, Value(((q2_42773 * j_42774) * 0.7)), Value(0.8), glue({TX(5432), Value((0.5 - (j_42774 * 0.1))), TX(76)})}; invoke(t88192, NM(313), SITE(57169), t88193, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t88194 = x_42761; invoke(t88194, NM(61), SITE(57170), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6814
Value w6359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43588 = c[0]; Value r_43589 = c[1]; 
return listed({({ const Value t90819 = self; ({ const Value t90820[] = {({ const Value t90821[] = {Value((num(r_43589) / num(get(S37_43588, NM(260), SITE(58850)))))}; call(G.clamp3_169, undefined, t90821, uint32_t(1)); })}; invoke(t90819, NM(90), SITE(58851), t90820, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// function 6901
Value w6366(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43619 = c.fn->held_()[0]; const Value S37_43620 = c.fn->held_()[1];  Value i_43624 = c[0]; Value f3_43625 = c[1]; 
return ({ const Value t90953 = self; ({ const Value t90954[] = {p_43619, f3_43625, (({ double t90955 = (num(f3_43625) * num(get(S37_43620, NM(260), SITE(58932)))); less(Value(t90955), get(S37_43620, NM(1079), SITE(58933)), 3); }) ? TX(5925) : TX(5926))}; invoke(t90953, NM(1581), SITE(58934), t90954, uint32_t(3)); }); });
}
// live 7017
Value w6381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43684 = c[0]; Value S37_43685 = c[1]; Value D9_43686 = c[2]; Value v_43687 = c[3]; 
Value x_43688 = get(p_43684, NM(0), SITE(59049));
(void)({ const Value t91110 = x_43688; invoke(t91110, NM(54), SITE(59050), nullptr, uint32_t(0)); });
(void)({ const Value t91111 = x_43688; invoke(t91111, NM(141), SITE(59051), nullptr, uint32_t(0)); });
(void)({ const Value t91112 = x_43688; ({ const Value t91113[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU3_168)}; invoke(t91112, NM(158), SITE(59052), t91113, uint32_t(5)); }); });
(void)({ const Value t91114 = x_43688; invoke(t91114, NM(262), SITE(59053), nullptr, uint32_t(0)); });
(void)({ const Value t91115 = p_43684; ({ const Value t91116[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t91117 = p_43684; ({ const Value t91118[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(4989), TX(5951), TX(5952), TX(5951), TX(4989)}; invoke(t91117, NM(1043), SITE(59054), t91118, uint32_t(9)); }); })}; invoke(t91115, NM(235), SITE(59055), t91116, uint32_t(5)); }); });
{ double q2_43690 = 0.0;
for (; ({ double t91121 = q2_43690; less(Value(t91121), add(get(S37_43685, NM(260), SITE(59057)), Value(1.0)), 2); }); (void)(q2_43690 = ({ double t91119 = q2_43690; (t91119 + (num(get(S37_43685, NM(2485), SITE(59056))) / 10.0)); }))) {
{
const Value t91124 = listOf(({ const Value t91122 = self; ({ const Value t91123[] = {S37_43685, Value(q2_43690), get(v_43687, NM(28), SITE(59058))}; invoke(t91122, NM(614), SITE(59059), t91123, uint32_t(3)); }); })); Value a2_43691 = element(t91124, 0.0); Value px3_43692 = element(t91124, 1.0);
if ((std::fabs(num(a2_43691)) > 1.45)) {
continue;
}
double c2_43693 = std::cos(num(a2_43691)); double i_43694 = Jround(({ double t91125 = q2_43690; (t91125 / (num(get(S37_43685, NM(2485), SITE(59060))) / 10.0)); })); bool red_43695 = ({ double t91126 = q2_43690; (t91126 >= (num(get(S37_43685, NM(1079), SITE(59061))) - 1.0)); }); double h4_43696 = ((Jmod(i_43694, 10.0) == 0.0) ? 14.0 : ((Jmod(i_43694, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t91127 = p_43684; ({ const Value t91128[] = {Value((num(px3_43692) - (1.2 * c2_43693))), Value((-34.0)), Value((2.4 * c2_43693)), Value(h4_43696), (red_43695 ? TX(4927) : TX(5953))}; invoke(t91127, NM(235), SITE(59062), t91128, uint32_t(5)); }); });
if ((Jmod(i_43694, 10.0) == 0.0)) {
{
(void)({ const Value t91129 = x_43688; invoke(t91129, NM(54), SITE(59063), nullptr, uint32_t(0)); });
(void)({ const Value t91130 = x_43688; ({ const Value t91131[] = {px3_43692, Value(7.0)}; invoke(t91130, NM(165), SITE(59064), t91131, uint32_t(2)); }); });
(void)({ const Value t91132 = x_43688; ({ const Value t91133[] = {Value((Jmax(0.25, c2_43693) * (1.0 + (0.12 * c2_43693)))), Value((1.0 + (0.12 * c2_43693)))}; invoke(t91132, NM(137), SITE(59065), t91133, uint32_t(2)); }); });
(void)({ const Value t91134 = p_43684; ({ const Value t91135[] = {Value(({ double t91136 = q2_43690; (t91136 / num(get(S37_43685, NM(2467), SITE(59066)))); })), Value(0.0), Value(0.0), Value(30.0), (red_43695 ? TX(4927) : TX(5953)), ({ Obj* t91137 = object(2); copyInto(t91137, G.AIR2_196); t91137->put(NM(2435), Value(44.0)); Value{t91137}; })}; invoke(t91134, NM(2464), SITE(59067), t91135, uint32_t(6)); }); });
(void)({ const Value t91138 = x_43688; invoke(t91138, NM(61), SITE(59068), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_43689 = ({ const Value t91139 = x_43688; ({ const Value t91140[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t91139, NM(244), SITE(59069), t91140, uint32_t(6)); }); });
(void)({ const Value t91141 = g_43689; ({ const Value t91142[] = {Value(0.0), TX(5954)}; invoke(t91141, NM(234), SITE(59070), t91142, uint32_t(2)); }); });
(void)({ const Value t91143 = g_43689; ({ const Value t91144[] = {Value(0.45), TX(5955)}; invoke(t91143, NM(234), SITE(59071), t91144, uint32_t(2)); }); });
(void)({ const Value t91145 = g_43689; ({ const Value t91146[] = {Value(1.0), TX(3856)}; invoke(t91145, NM(234), SITE(59072), t91146, uint32_t(2)); }); });
(void)({ const Value t91147 = g_43689; set(x_43688, NM(49), t91147, SITE(59073)); t91147; });
(void)({ const Value t91148 = x_43688; ({ const Value t91149[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t91148, NM(243), SITE(59074), t91149, uint32_t(4)); }); });
(void)({ const Value t91150 = x_43688; invoke(t91150, NM(61), SITE(59075), nullptr, uint32_t(0)); });
(void)({ const Value t91151 = p_43684; ({ const Value t91152[] = {TX(4862), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t91151, NM(204), SITE(59076), t91152, uint32_t(6)); }); });
(void)({ const Value t91153 = p_43684; ({ const Value t91154[] = {TX(4862), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t91153, NM(204), SITE(59077), t91154, uint32_t(6)); }); });
(void)({ const Value t91155 = p_43684; ({ const Value t91156[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5144)}; invoke(t91155, NM(212), SITE(59078), t91156, uint32_t(6)); }); });
(void)({ const Value t91157 = p_43684; ({ const Value t91158[] = {get(v_43687, NM(879), SITE(59079)), Value(66.0), Value((-17.0)), Value(20.0), TX(5953), ({ Obj* t91159 = object(2); copyInto(t91159, G.AIR2_196); t91159->put(NM(2435), Value(50.0)); Value{t91159}; })}; invoke(t91157, NM(2464), SITE(59080), t91158, uint32_t(6)); }); });
(void)({ const Value t91160 = p_43684; ({ const Value t91161[] = {get(v_43687, NM(2473), SITE(59081)), Value(66.0), Value(6.0), Value(8.4), TX(5950), made(SHAPE(1071), {Value(40.0)})}; invoke(t91160, NM(60), SITE(59082), t91161, uint32_t(6)); }); });
(void)({ const Value t91162 = p_43684; ({ const Value t91163[] = {get(v_43687, NM(57), SITE(59083)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t91164 = v_43687; ({ const Value t91165[] = {TX(5956), TX(5957)}; invoke(t91164, NM(205), SITE(59084), t91165, uint32_t(2)); }); }), ({ Obj* t91166 = object(1); copyInto(t91166, G.AIR2_196); Value{t91166}; })}; invoke(t91162, NM(2464), SITE(59085), t91163, uint32_t(6)); }); });
return undefined;
}
// homeAt 7387
Value w6409(const Call& c) { (void)c;     Value K_43881 = c[0]; Value X_43882 = c[1]; Value t91623 = c[2]; if (t91623.undef()) t91623 = X_43882; Value X2_43883 = t91623; 
return ({ const Value t91624 = get(K_43881, NM(183), SITE(59548)); ({ const Value t91625[] = {Value(function(w6410, "", 1, {K_43881, X_43882, X2_43883}, 2))}; invoke(t91624, NM(332), SITE(59549), t91625, uint32_t(1)); }); });
}
// n 7720
Value w6426(const Call& c) { (void)c;     Value r_43917 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t91686[] = {Value(4.0)}; call(r_43917, undefined, t91686, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// lines 9530
Value w6521(const Call& c) { (void)c;   const Value c2_44274 = c.fn->held_()[0]; const Value X_44275 = c.fn->held_()[1]; const Value Y_44276 = c.fn->held_()[2]; const Value x_44269 = c.fn->held_()[3]; const Value m3_44271 = c.fn->held_()[4]; const Value dir_44273 = c.fn->held_()[5]; const Value y_44270 = c.fn->held_()[6];  Value l_44286 = c[0]; Value col_44287 = c[1]; Value w_44288 = c[2]; 
(void)({ const Value t92243 = c2_44274; invoke(t92243, NM(141), SITE(60035), nullptr, uint32_t(0)); });
for (Walk t92244(l_44286); t92244.next();) { Value q2_44289 = t92244.now();
(void)({ const Value t92245 = q2_44289; ({ const Value t92246[] = {Value(function(w6522, "", 2, {c2_44274, X_44275, Y_44276, x_44269, m3_44271, dir_44273, y_44270}, 2))}; invoke(t92245, NM(12), SITE(60036), t92246, uint32_t(1)); }); });
}
(void)({ const Value t92247 = col_44287; set(c2_44274, NM(140), t92247, SITE(60037)); t92247; });
(void)({ const Value t92248 = w_44288; set(c2_44274, NM(144), t92248, SITE(60038)); t92248; });
(void)({ const Value t92249 = c2_44274; invoke(t92249, NM(145), SITE(60039), nullptr, uint32_t(0)); });
return undefined;
}
// blocks 10664
Value w6615(const Call& c) { Globals& G = *now_; (void)c;     Value K_44879 = c[0]; Value l_44880 = c[1]; Value T4_44881 = c[2]; 
Value p_44882 = element(l_44880, 0.0); Value P14_44883 = f92(K_44879, made(SHAPE(31), {get(p_44882, NM(0), SITE(60987)), get(p_44882, NM(33), SITE(60988)), get(T4_44881, NM(200), SITE(60989)), ({ const Value t93804[] = {K_44879, get(T4_44881, NM(88), SITE(60990))}; call(G.matAt_394, undefined, t93804, uint32_t(2)); }), get(T4_44881, NM(205), SITE(60991)), get(T4_44881, NM(108), SITE(60992))}), undefined); Value k_44884 = ({ const Value t93805 = T4_44881; ({ const Value t93806[] = {Value(4.0)}; invoke(t93805, NM(108), SITE(60993), t93806, uint32_t(1)); }); }); Value church2_44885 = ({ const bool t93808 = !truthy(get(K_44879, NM(1573), SITE(60994))); !t93808 ? Value(t93808) : ({ const Value t93807[] = {K_44879, get(T4_44881, NM(88), SITE(60995)), get(T4_44881, NM(201), SITE(60996)), Value(104.0)}; call(G.kindAt_386, undefined, t93807, uint32_t(4)); }); });
if (truthy(church2_44885)) {
(void)({ const Value t93809[] = {P14_44883, church2_44885, Value(104.0), get(T4_44881, NM(108), SITE(60997)), Value(double(i32(num(get(T4_44881, NM(201), SITE(60998)))) & i32(511.0)))}; call(G.paintChurch_384, undefined, t93809, uint32_t(5)); });
} else {
if (less(k_44884, Value(0.1), 0)) {
{
(void)({ const Value t93810 = P14_44883; ({ const Value t93811[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t93810, NM(212), SITE(60999), t93811, uint32_t(5)); }); });
(void)({ const Value t93812 = P14_44883; ({ const Value t93813[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_44881, NM(201), SITE(61000)))) & i32(511.0))), made(SHAPE(1158), {Value(0.92)})}; invoke(t93812, NM(222), SITE(61001), t93813, uint32_t(10)); }); });
(void)({ const Value t93814 = P14_44883; ({ const Value t93815[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t93814, NM(225), SITE(61002), t93815, uint32_t(4)); }); });
}
} else {
{ Box* e_44886 = box(Value(0.0));
for (bool t93816 = false;; t93816 = true) { if (t93816) { e_44886 = box(e_44886->v); (e_44886->v = Value((num(e_44886->v) + 1.0)));
 } if (!less(e_44886->v, Value(4.0), 0)) break;
{
double a2_44888 = (num(e_44886->v) * 24.0); double H6_44889 = (17.0 + (7.0 * num(f6616(1.0, T4_44881, e_44886)))); Value q2_44890 = ({ Value t93817 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t93817, double(i32((num(f6616(2.0, T4_44881, e_44886)) * 4.0)) | i32(0.0))); });
(void)({ const Value t93818 = P14_44883; ({ const Value t93819[] = {Value(a2_44888), Value((-3.0)), Value(23.6), Value((H6_44889 + 3.0)), q2_44890}; invoke(t93818, NM(212), SITE(61003), t93819, uint32_t(5)); }); });
if (less(f6616(3.0, T4_44881, e_44886), Value(0.6), 0)) {
(void)({ const Value t93820 = P14_44883; ({ const Value t93821[] = {listed({listed({Value((a2_44888 - 0.4)), Value(H6_44889)}), listed({Value((a2_44888 + 3.0)), Value((H6_44889 + 5.0))}), listed({Value((a2_44888 + 20.6)), Value((H6_44889 + 5.0))}), listed({Value((a2_44888 + 24.0)), Value(H6_44889)})}), ({ const Value t93822 = P14_44883; ({ const Value t93823[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t93822, NM(217), SITE(61004), t93823, uint32_t(1)); }); })}; invoke(t93820, NM(211), SITE(61005), t93821, uint32_t(2)); }); });
}
(void)({ const Value t93824 = P14_44883; ({ const Value t93825[] = {Value((a2_44888 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_44889 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t93826 = (num(get(T4_44881, NM(201), SITE(61006))) * 5.0); add(Value(t93826), e_44886->v); }))) & i32(1023.0)))}; invoke(t93824, NM(222), SITE(61007), t93825, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// dep 10887
double f6646(Value e_45077) { 
return (1.0 - (1.0 / (1.0 + (num(e_45077) * 0.34))));
}
// rim4 11682
Value f6706(Value q2_45459, double d_45460, double n3_45446, Value c2_45434, Value X_45438, double w_45442, Value m3_45437, Value y_45439) { 
{ double e_45461 = 0.0;
for (; (e_45461 <= n3_45446); (e_45461 = (e_45461 + 1.0))) {
{
double u_45462 = (((((d_45460 > 0.0) ? e_45461 : (n3_45446 - e_45461)) / n3_45446) * 2.0) - 1.0);
(void)({ const Value t95326 = c2_45434; ({ const Value t95327[] = {add(X_45438, Value(((u_45462 * w_45442) * num(m3_45437)))), Value((num(y_45439) - (num(({ const Value t95328[] = {Value(u_45462)}; call(q2_45459, undefined, t95328, uint32_t(1)); })) * num(m3_45437))))}; invoke(t95326, NM(147), SITE(62041), t95327, uint32_t(2)); }); });
}
} }
return undefined;
}
// launch 13343
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value K_46124 = c[0]; Value i_46125 = c[1]; Value T4_46126 = c[2]; 
Value A3_46127 = ({ const Value t97407[] = {K_46124, i_46125, T4_46126, Value(6.0), Value(620.0)}; call(G.afloat_457, undefined, t97407, uint32_t(5)); });
if (!truthy(A3_46127)) {
return undefined;
}
Value P14_46128 = ({ Value t97408 = get(A3_46127, NM(809), SITE(63562)); f92(K_46124, t97408, made(SHAPE(177), {get(A3_46127, NM(96), SITE(63563))})); }); bool f3_46129 = less(({ const Value t97409 = T4_46126; ({ const Value t97410[] = {Value(5.0)}; invoke(t97409, NM(108), SITE(63564), t97410, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t97411[] = {K_46124, P14_46128, Value((-14.0)), Value(24.0)}; call(G.wake2_456, undefined, t97411, uint32_t(4)); });
if (f3_46129) {
{
(void)({ const Value t97412 = P14_46128; ({ const Value t97413[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t97412, NM(211), SITE(63565), t97413, uint32_t(2)); }); });
(void)({ const Value t97414 = P14_46128; ({ const Value t97415[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t97414, NM(212), SITE(63566), t97415, uint32_t(5)); }); });
(void)({ const Value t97416 = P14_46128; ({ const Value t97417[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t97416, NM(212), SITE(63567), t97417, uint32_t(5)); }); });
(void)({ const Value t97418 = P14_46128; ({ const Value t97419[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_46125, NM(86), SITE(63568)), made(SHAPE(423), {Value(1.0)})}; invoke(t97418, NM(222), SITE(63569), t97419, uint32_t(10)); }); });
(void)({ const Value t97420 = P14_46128; ({ const Value t97421[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t97420, NM(212), SITE(63570), t97421, uint32_t(5)); }); });
{ double e_46130 = 0.0;
for (; (e_46130 < 9.0); (e_46130 = (e_46130 + 1.0))) {
if (((less(({ const Value t97423 = T4_46126; ({ const Value t97424[] = {Value(6.0), Value(e_46130)}; invoke(t97423, NM(108), SITE(63571), t97424, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_46124, NM(102), SITE(63572)), NM(83), SITE(63573)), Value(0.1), 0)) && less(get(get(K_46124, NM(154), SITE(63574)), NM(328), SITE(63575)), Value((-4.0)), 1))) {
(void)({ const Value t97425 = P14_46128; ({ const Value t97426[] = {Value(((-11.0) + (e_46130 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t97427 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t97427, Jmod(e_46130, 3.0)); }), Value(false)}; invoke(t97425, NM(212), SITE(63576), t97426, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t97428 = P14_46128; ({ const Value t97429[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t97428, NM(211), SITE(63577), t97429, uint32_t(2)); }); });
(void)({ const Value t97430 = P14_46128; ({ const Value t97431[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t97430, NM(212), SITE(63578), t97431, uint32_t(5)); }); });
(void)({ const Value t97432 = P14_46128; ({ const Value t97433[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t97432, NM(211), SITE(63579), t97433, uint32_t(2)); }); });
(void)({ const Value t97434 = P14_46128; ({ const Value t97435[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_46125, NM(86), SITE(63580)), made(SHAPE(423), {Value(1.0)})}; invoke(t97434, NM(222), SITE(63581), t97435, uint32_t(10)); }); });
(void)({ const Value t97436 = P14_46128; ({ const Value t97437[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_46128, NM(205), SITE(63582)), Value(0.8)}; invoke(t97436, NM(213), SITE(63583), t97437, uint32_t(3)); }); });
}
}
(void)({ const Value t97438[] = {K_46124, P14_46128, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_286, undefined, t97438, uint32_t(5)); });
return undefined;
}
// oldskyline 13616
Value w6805(const Call& c) { Globals& G = *now_; (void)c;     Value K_46268 = c[0]; Value i_46269 = c[1]; Value T4_46270 = c[2]; 
Value g_46271 = ({ const Value t97868 = K_46268; ({ const Value t97869[] = {Value(0.5), get(T4_46270, NM(200), SITE(63844))}; invoke(t97868, NM(356), SITE(63845), t97869, uint32_t(2)); }); }); Value P14_46272 = f92(K_46268, T4_46270, made(SHAPE(765), {g_46271})); Value sand3_46273 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_46274 = (less(get(K_46268, NM(307), SITE(63846)), Value(0.4), 1) ? null : G.TILE_279);
for (Walk t97870(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t97870.next();) { const Value t97871 = listOf(t97870.now()); Value h0_46275 = element(t97871, 0.0); Value k_46276 = element(t97871, 1.0);
{ double e_46277 = 0.0;
for (; (e_46277 < 26.0); (e_46277 = (e_46277 + 1.0))) {
{
double a2_46278 = ({ double t97875 = ((e_46277 - 13.0) * 13.0); (t97875 + (6.0 * num(({ const Value t97873 = T4_46270; ({ const Value t97874[] = {add(Value(1.0), k_46276), Value(e_46277)}; invoke(t97873, NM(108), SITE(63847), t97874, uint32_t(2)); }); })))); }); double w_46279 = (9.0 + (5.0 * num(({ const Value t97876 = T4_46270; ({ const Value t97877[] = {add(Value(2.0), k_46276), Value(e_46277)}; invoke(t97876, NM(108), SITE(63848), t97877, uint32_t(2)); }); })))); double h4_46280 = (8.0 + (5.0 * num(({ const Value t97878 = T4_46270; ({ const Value t97879[] = {add(Value(3.0), k_46276), Value(e_46277)}; invoke(t97878, NM(108), SITE(63849), t97879, uint32_t(2)); }); }))));
(void)({ const Value t97880 = P14_46272; ({ const Value t97881[] = {Value(a2_46278), Value((-2.0)), Value(w_46279), add(Value(h4_46280), h0_46275), ({ Value t97884 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t97884, double(i32((num(({ const Value t97882 = T4_46270; ({ const Value t97883[] = {add(Value(4.0), k_46276), Value(e_46277)}; invoke(t97882, NM(108), SITE(63850), t97883, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t97880, NM(212), SITE(63851), t97881, uint32_t(5)); }); });
(void)({ const Value t97885 = P14_46272; ({ const Value t97886[] = {listed({listed({Value((a2_46278 - 0.5)), Value((num(add(Value(h4_46280), h0_46275)) - 2.0))}), listed({Value((a2_46278 + (w_46279 / 2.0))), add(add(Value(h4_46280), h0_46275), Value(6.0))}), listed({Value(((a2_46278 + w_46279) + 0.5)), Value((num(add(Value(h4_46280), h0_46275)) - 2.0))})}), ({ const Value t97887 = P14_46272; ({ const Value t97888[] = {({ const Value t97889 = q2_46274; truthy(t97889) ? t97889 : G.TILE_279; })}; invoke(t97887, NM(217), SITE(63852), t97888, uint32_t(1)); }); })}; invoke(t97885, NM(211), SITE(63853), t97886, uint32_t(2)); }); });
if (((num(get(T4_46270, NM(200), SITE(63854))) * num(g_46271)) > 0.4)) {
(void)({ const Value t97890 = P14_46272; ({ const Value t97891[] = {Value((a2_46278 + 1.6)), add(h0_46275, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t97892 = get(i_46269, NM(86), SITE(63855)); add(t97892, Value(e_46277)); }), k_46276), made(SHAPE(1158), {Value(0.8)})}; invoke(t97890, NM(222), SITE(63856), t97891, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t97893 = P14_46272; ({ const Value t97894[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_46268, NM(307), SITE(63858)), Value(0.4), 1) ? get(T4_46270, NM(1269), SITE(63857)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t97893, NM(211), SITE(63859), t97894, uint32_t(2)); }); });
(void)({ const Value t97895 = P14_46272; ({ const Value t97896[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_46273}; invoke(t97895, NM(212), SITE(63860), t97896, uint32_t(5)); }); });
(void)({ const Value t97897 = P14_46272; ({ const Value t97898[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t97899 = P14_46272; ({ const Value t97900[] = {G.TILE_279}; invoke(t97899, NM(217), SITE(63861), t97900, uint32_t(1)); }); })}; invoke(t97897, NM(211), SITE(63862), t97898, uint32_t(2)); }); });
(void)({ const Value t97901 = P14_46272; ({ const Value t97902[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_46273}; invoke(t97901, NM(223), SITE(63863), t97902, uint32_t(5)); }); });
(void)({ const Value t97903 = P14_46272; ({ const Value t97904[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t97905 = P14_46272; ({ const Value t97906[] = {G.TILE_279}; invoke(t97905, NM(217), SITE(63864), t97906, uint32_t(1)); }); })}; invoke(t97903, NM(211), SITE(63865), t97904, uint32_t(2)); }); });
(void)({ const Value t97907 = P14_46272; ({ const Value t97908[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_46269, NM(86), SITE(63866)), Value(7.0))}; invoke(t97907, NM(222), SITE(63867), t97908, uint32_t(9)); }); });
for (Walk t97909(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t97909.next();) { const Value t97910 = listOf(t97909.now()); Value a2_46281 = element(t97910, 0.0); Value h4_46282 = element(t97910, 1.0);
{
(void)({ const Value t97911 = P14_46272; ({ const Value t97912[] = {add(a2_46281, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_46273}; invoke(t97911, NM(212), SITE(63868), t97912, uint32_t(5)); }); });
(void)({ const Value t97913 = P14_46272; ({ const Value t97914[] = {listed({listed({add(a2_46281, Value(12.0)), Value(23.0)}), listed({add(a2_46281, Value(15.0)), Value(40.0)}), listed({add(a2_46281, Value(46.0)), Value(40.0)}), listed({add(a2_46281, Value(47.0)), Value(23.0)})}), ({ const Value t97915 = P14_46272; ({ const Value t97916[] = {G.TILE_279}; invoke(t97915, NM(217), SITE(63869), t97916, uint32_t(1)); }); })}; invoke(t97913, NM(211), SITE(63870), t97914, uint32_t(2)); }); });
for (Walk t97917((less(a2_46281, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t97917.next();) { Value d_46283 = t97917.now();
{
(void)({ const Value t97918 = P14_46272; ({ const Value t97919[] = {add(a2_46281, d_46283), Value(0.0), Value(8.4), Value((num(h4_46282) * 0.62)), sand3_46273}; invoke(t97918, NM(212), SITE(63871), t97919, uint32_t(5)); }); });
(void)({ const Value t97920 = P14_46272; ({ const Value t97921[] = {listed({listed({Value((num(add(a2_46281, d_46283)) - 0.4)), Value((num(h4_46282) * 0.62))}), listed({add(add(a2_46281, d_46283), Value(4.2)), h4_46282}), listed({add(add(a2_46281, d_46283), Value(8.8)), Value((num(h4_46282) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t97920, NM(211), SITE(63872), t97921, uint32_t(2)); }); });
}
}
(void)({ const Value t97922 = P14_46272; ({ const Value t97923[] = {listed({listed({a2_46281, Value(0.0)}), listed({a2_46281, Value((num(h4_46282) * 0.62))}), listed({add(a2_46281, Value((less(a2_46281, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_46282) * 0.62))}), listed({add(a2_46281, Value((less(a2_46281, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t97922, NM(220), SITE(63873), t97923, uint32_t(3)); }); });
}
}
(void)({ const Value t97924 = P14_46272; ({ const Value t97925[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t97924, NM(220), SITE(63874), t97925, uint32_t(3)); }); });
(void)({ const Value t97926 = P14_46272; ({ const Value t97927[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t97926, NM(212), SITE(63875), t97927, uint32_t(5)); }); });
{ double e_46284 = 0.0;
for (; (e_46284 < 5.0); (e_46284 = (e_46284 + 1.0))) {
{
double a2_46285 = ((-160.0) + (e_46284 * 78.0));
(void)({ const Value t97929 = P14_46272; ({ const Value t97930[] = {Value(a2_46285), Value((-4.0)), Value(11.0), Value(22.0), sand3_46273}; invoke(t97929, NM(223), SITE(63876), t97930, uint32_t(5)); }); });
(void)({ const Value t97931 = P14_46272; ({ const Value t97932[] = {listed({listed({Value((a2_46285 - 1.0)), Value(18.0)}), listed({Value((a2_46285 + 5.5)), Value(28.0)}), listed({Value((a2_46285 + 12.0)), Value(18.0)})}), ({ const Value t97933 = P14_46272; ({ const Value t97934[] = {G.TILE_279}; invoke(t97933, NM(217), SITE(63877), t97934, uint32_t(1)); }); })}; invoke(t97931, NM(211), SITE(63878), t97932, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 14210
Value w6845(const Call& c) { Globals& G = *now_; (void)c;     Value K_46621 = c[0]; Value i_46622 = c[1]; Value T4_46623 = c[2]; 
Value P14_46624 = f92(K_46621, T4_46623, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t99000 = T4_46623; ({ const Value t99001[] = {Value(1.0)}; invoke(t99000, NM(108), SITE(64518), t99001, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_46625 = ({ Value t99004 = G.PALE_461; element(t99004, double(i32((num(({ const Value t99002 = T4_46623; ({ const Value t99003[] = {Value(2.0)}; invoke(t99002, NM(108), SITE(64519), t99003, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_46626 = (less(({ const Value t99005 = T4_46623; ({ const Value t99006[] = {Value(3.0)}; invoke(t99005, NM(108), SITE(64520), t99006, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_279 : G.SLATE_278); double w_46627 = (9.0 + (2.0 * num(({ const Value t99007 = T4_46623; ({ const Value t99008[] = {Value(4.0)}; invoke(t99007, NM(108), SITE(64521), t99008, uint32_t(1)); }); })))); bool cap3_46628 = less(({ const Value t99009 = T4_46623; ({ const Value t99010[] = {Value(5.0)}; invoke(t99009, NM(108), SITE(64522), t99010, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t99011 = P14_46624; ({ const Value t99012[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t99013 = T4_46623; ({ const Value t99014[] = {Value(6.0)}; invoke(t99013, NM(108), SITE(64523), t99014, uint32_t(1)); }); }))))), TX(72), Value(Jmod(num(get(i_46622, NM(86), SITE(64524))), 5.0))}; invoke(t99011, NM(229), SITE(64525), t99012, uint32_t(5)); }); });
(void)({ const Value t99015 = P14_46624; ({ const Value t99016[] = {Value(0.0), Value((-0.3)), Value(w_46627), Value(4.4), Value(4.0), wall4_46625, roof4_46626, Value(0.0)}; invoke(t99015, NM(133), SITE(64526), t99016, uint32_t(8)); }); });
(void)({ const Value t99017 = P14_46624; ({ const Value t99018[] = {listed({listed({Value((w_46627 - 0.2)), Value((-0.3))}), listed({Value((w_46627 - 0.2)), Value(3.8)}), listed({Value((w_46627 + 2.4)), Value(3.4)}), listed({Value((w_46627 + 3.0)), Value((-0.3))})}), wall4_46625}; invoke(t99017, NM(211), SITE(64527), t99018, uint32_t(2)); }); });
(void)({ const Value t99019 = P14_46624; ({ const Value t99020[] = {listed({listed({Value((w_46627 - 0.4)), Value(3.7)}), listed({Value((w_46627 - 0.2)), Value(6.6)}), listed({Value((w_46627 + 1.4)), Value(5.4)}), listed({Value((w_46627 + 3.3)), Value(3.2)})}), ({ const Value t99021 = P14_46624; ({ const Value t99022[] = {roof4_46626}; invoke(t99021, NM(217), SITE(64528), t99022, uint32_t(1)); }); })}; invoke(t99019, NM(211), SITE(64529), t99020, uint32_t(2)); }); });
(void)({ const Value t99023 = P14_46624; ({ const Value t99024[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_46625}; invoke(t99023, NM(212), SITE(64530), t99024, uint32_t(5)); }); });
(void)({ const Value t99025 = P14_46624; ({ const Value t99026[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t99025, NM(212), SITE(64531), t99026, uint32_t(6)); }); });
if (cap3_46628) {
(void)({ const Value t99027 = P14_46624; ({ const Value t99028[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t99029 = P14_46624; ({ const Value t99030[] = {G.COPPER2_458}; invoke(t99029, NM(217), SITE(64532), t99030, uint32_t(1)); }); })}; invoke(t99027, NM(211), SITE(64533), t99028, uint32_t(2)); }); });
} else {
(void)({ const Value t99031 = P14_46624; ({ const Value t99032[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t99033 = P14_46624; ({ const Value t99034[] = {G.SLATE_278}; invoke(t99033, NM(217), SITE(64534), t99034, uint32_t(1)); }); })}; invoke(t99031, NM(211), SITE(64535), t99032, uint32_t(2)); }); });
}
(void)({ const Value t99035 = P14_46624; ({ const Value t99036[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_46624, NM(205), SITE(64536)), Value(1.0)}; invoke(t99035, NM(213), SITE(64537), t99036, uint32_t(3)); }); });
(void)({ const Value t99037 = P14_46624; ({ const Value t99038[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t99037, NM(211), SITE(64538), t99038, uint32_t(2)); }); });
(void)({ const Value t99039 = P14_46624; ({ const Value t99040[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_46627 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_46622, NM(86), SITE(64539)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t99039, NM(222), SITE(64540), t99040, uint32_t(10)); }); });
(void)({ const Value t99041 = P14_46624; ({ const Value t99042[] = {Value((w_46627 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t99043 = T4_46623; ({ const Value t99044[] = {Value(7.0)}; invoke(t99043, NM(108), SITE(64541), t99044, uint32_t(1)); }); }))))), TX(72), Value((2.0 + Jmod(num(get(i_46622, NM(86), SITE(64542))), 3.0)))}; invoke(t99041, NM(229), SITE(64543), t99042, uint32_t(5)); }); });
(void)({ const Value t99045 = P14_46624; ({ const Value t99046[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t99045, NM(212), SITE(64544), t99046, uint32_t(6)); }); });
(void)({ const Value t99047 = P14_46624; ({ const Value t99048[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t99047, NM(212), SITE(64545), t99048, uint32_t(6)); }); });
(void)({ const Value t99049 = P14_46624; ({ const Value t99050[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t99049, NM(212), SITE(64546), t99050, uint32_t(6)); }); });
(void)({ const Value t99051 = P14_46624; ({ const Value t99052[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_46627), Value(4.0)}), listed({Value(w_46627), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t99051, NM(220), SITE(64547), t99052, uint32_t(3)); }); });
return undefined;
}
// function 16851
Value w7054(const Call& c) { (void)c;   const Value r_47718 = c.fn->held_()[0]; const Value a2_47714 = c.fn->held_()[1]; const Value b_47715 = c.fn->held_()[2]; const Value c2_47716 = c.fn->held_()[3]; Box* n3_47717 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_47721 = c[0]; 
return element(l_47721, std::floor(({ Value t101631 = f7052(a2_47714, b_47715, c2_47716, n3_47717); (num(t101631) * num(lengthOf(l_47721, SITE(66125)))); })));
}
// now3 18739
bool f7114(Value l_47896, Value was_47893, double ttc_47892) { 
return (less(was_47893, l_47896, 1) && less(Value(ttc_47892), l_47896, 2));
}
// at 19055
Value w7134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47956 = c[0]; 
double k_47957 = std::floor((num(s2_47956) / G.STEP_643));
Value q2_47958 = ({ const Value t102186 = get(self, NM(200), SITE(66600)); ({ const Value t102187[] = {Value(k_47957)}; invoke(t102186, NM(159), SITE(66601), t102187, uint32_t(1)); }); });
if (!truthy(q2_47958)) {
{
if (less(get(get(self, NM(200), SITE(66602)), NM(160), SITE(66603)), Value(1500.0), 1)) {
for (Walk t102188(({ const Value t102189 = get(self, NM(200), SITE(66604)); invoke(t102189, NM(421), SITE(66605), nullptr, uint32_t(0)); })); t102188.next();) { Value n3_47961 = t102188.now();
{
(void)({ const Value t102190 = get(self, NM(200), SITE(66606)); ({ const Value t102191[] = {n3_47961}; invoke(t102190, NM(476), SITE(66607), t102191, uint32_t(1)); }); });
if (less(get(get(self, NM(200), SITE(66608)), NM(160), SITE(66609)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_47959 = ({ const Value t102192 = get(self, NM(30), SITE(66610)); ({ const Value t102193[] = {Value(((k_47957 + 0.5) * G.STEP_643)), Value(0.0)}; invoke(t102192, NM(6), SITE(66611), t102193, uint32_t(2)); }); }); Value c2_47960 = ({ const Value t102194 = get(self, NM(30), SITE(66612)); ({ const Value t102195[] = {Value(((k_47957 + 0.5) * G.STEP_643))}; invoke(t102194, NM(98), SITE(66613), t102195, uint32_t(1)); }); });
(void)(q2_47958 = made(SHAPE(1234), {Value(std::floor(num(add(get(c2_47960, NM(97), SITE(66614)), Value(0.02))))), Value(std::floor(num(add(get(c2_47960, NM(200), SITE(66615)), Value(0.02))))), ({ const Value t102196 = get(self, NM(30), SITE(66616)); ({ const Value t102197[] = {Value(((k_47957 + 0.5) * G.STEP_643))}; invoke(t102196, NM(382), SITE(66617), t102197, uint32_t(1)); }); }), get(p_47959, NM(448), SITE(66618)), get(p_47959, NM(391), SITE(66619)), Value(equal(get(p_47959, NM(391), SITE(66620)), TX(167))), get(p_47959, NM(355), SITE(66621)), get(p_47959, NM(79), SITE(66622)), get(p_47959, NM(432), SITE(66623)), get(p_47959, NM(370), SITE(66624)), Value(std::fabs(num(get(p_47959, NM(461), SITE(66625))))), Value(k_47957), Value(false)}));
(void)({ const Value t102198 = get(self, NM(200), SITE(66626)); ({ const Value t102199[] = {Value(k_47957), q2_47958}; invoke(t102198, NM(162), SITE(66627), t102199, uint32_t(2)); }); });
}
}
return q2_47958;
}
// function 19639
Value w7202(const Call& c) { (void)c;   const double u_48280 = num(c.fn->held_()[0]);  Value o2_48288 = c[0]; 
(void)({ const double t103097 = Jmax(num(get(o2_48288, NM(570), SITE(67587))), u_48280); set(o2_48288, NM(570), Value(t103097), SITE(67588)); t103097; });
return undefined;
}
// thin 19743
Value w7209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_48343 = c[0]; Value tm_48344 = c[1]; 
if (equal(E2_48343, get(self, NM(809), SITE(67710)))) {
{
if (less(tm_48344, Value(1.0), 0)) {
(void)({ const Value t103221 = made(SHAPE(1247), {Value((-0.25)), Value(true)}); set(self, NM(2574), t103221, SITE(67711)); t103221; });
}
return undefined;
}
}
(void)({ const Value t103222 = self; ({ const Value t103223[] = {E2_48343, Value((-0.2)), Value(0.4), get(E2_48343, NM(1003), SITE(67712))}; invoke(t103222, NM(1935), SITE(67713), t103223, uint32_t(4)); }); });
(void)({ const double t103225 = Jmax(num(({ const Value t103224 = get(E2_48343, NM(1846), SITE(67714)); truthy(t103224) ? t103224 : Value(0.0); })), 0.3); set(E2_48343, NM(1846), Value(t103225), SITE(67715)); t103225; });
return undefined;
}
// partsOf 19962
Value w7225(const Call& c) { Globals& G = *now_; (void)c;     Value o_48408 = c[0]; 
if (truthy(get(o_48408, NM(1377), SITE(67946)))) {
return null;
}
Value id_48409 = ({ Value t103432 = get(o_48408, NM(117), SITE(67947)); add(t103432, ({ const Value t103431 = get(o_48408, NM(530), SITE(67948)); truthy(t103431) ? t103431 : TX(26); })); });
Value p_48410 = ({ const Value t103433 = G.kinds2_662; ({ const Value t103434[] = {id_48409}; invoke(t103433, NM(159), SITE(67949), t103434, uint32_t(1)); }); });
if (!truthy(p_48410)) {
(void)({ const Value t103435 = G.kinds2_662; ({ const Value t103436[] = {id_48409, (p_48410 = ({ const Value t103438 = get(({ Value t103437 = get(o_48408, NM(117), SITE(67950)); f433(t103437, get(o_48408, NM(530), SITE(67951))); }), NM(511), SITE(67952)); ({ const Value t103439[] = {Value(function(w7226, "", 3, {}, 2))}; invoke(t103438, NM(41), SITE(67953), t103439, uint32_t(1)); }); }))}; invoke(t103435, NM(162), SITE(67954), t103436, uint32_t(2)); }); });
}
return p_48410;
}
// knees 22389
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value t_49472 = c[0]; 
return made(SHAPE(1313), {Value((0.74 + (0.1 * num(({ const Value t106409[] = {Value((num(t_49472) * 2.4))}; call(G.sin2_708, undefined, t106409, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// function 23224
Value w7491(const Call& c) { (void)c;   const Value s2_49517 = c.fn->held_()[0];  Value i_49520 = c[0]; 
return ({ const Value t106498[] = {({ const Value t106499 = s2_49517; ({ const Value t106500[] = {i_49520, add(i_49520, Value(2.0))}; invoke(t106499, NM(197), SITE(71132), t106500, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(71131)), undefined, t106498, uint32_t(2)); });
}
// function 26515
Value w7589(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49968 = c[0]; Value q2_49969 = c[1]; 
return add(a2_49968, ({ const Value t107304[] = {q2_49969}; call(G.much_851, undefined, t107304, uint32_t(1)); }));
}
// function 27567
Value w7670(const Call& c) { (void)c;   const Value w_50196 = c.fn->held_()[0]; const Value th_50195 = c.fn->held_()[1];  Value K_50197 = c[0]; Value i_50198 = c[1]; Value B12_50199 = c[2]; Value T4_50200 = c[3]; Value box10_50201 = c[4]; 
const Value t107989 = K_50197; needObject(t107989); Value css11_50202 = get(t107989, NM(198), SITE(72195)); Value L2_50203 = get(t107989, NM(154), SITE(72196)); Value c2_50204 = get(t107989, NM(110), SITE(72197)); Value F6_50205 = ({ const Value t107990[] = {Value(22.0)}; call(box10_50201, undefined, t107990, uint32_t(1)); }); double y_50206 = 4.75;
(void)({ const Value t107991 = c2_50204; invoke(t107991, NM(141), SITE(72198), nullptr, uint32_t(0)); });
(void)({ const Value t107992 = c2_50204; ({ const Value t107993[] = {({ const Value t107994 = B12_50199; ({ const Value t107995[] = {Value((-num(w_50196)))}; invoke(t107994, NM(90), SITE(72199), t107995, uint32_t(1)); }); }), ({ const Value t107996 = B12_50199; ({ const Value t107997[] = {Value(y_50206)}; invoke(t107996, NM(207), SITE(72200), t107997, uint32_t(1)); }); })}; invoke(t107992, NM(148), SITE(72201), t107993, uint32_t(2)); }); });
(void)({ const Value t107998 = c2_50204; ({ const Value t107999[] = {({ const Value t108000 = B12_50199; ({ const Value t108001[] = {w_50196}; invoke(t108000, NM(90), SITE(72202), t108001, uint32_t(1)); }); }), ({ const Value t108002 = B12_50199; ({ const Value t108003[] = {Value(y_50206)}; invoke(t108002, NM(207), SITE(72203), t108003, uint32_t(1)); }); })}; invoke(t107998, NM(147), SITE(72204), t107999, uint32_t(2)); }); });
(void)({ const Value t108004 = c2_50204; ({ const Value t108005[] = {({ const Value t108006 = F6_50205; ({ const Value t108007[] = {w_50196}; invoke(t108006, NM(90), SITE(72205), t108007, uint32_t(1)); }); }), ({ const Value t108008 = F6_50205; ({ const Value t108009[] = {Value(y_50206)}; invoke(t108008, NM(207), SITE(72206), t108009, uint32_t(1)); }); })}; invoke(t108004, NM(147), SITE(72207), t108005, uint32_t(2)); }); });
(void)({ const Value t108010 = c2_50204; ({ const Value t108011[] = {({ const Value t108012 = F6_50205; ({ const Value t108013[] = {Value((-num(w_50196)))}; invoke(t108012, NM(90), SITE(72208), t108013, uint32_t(1)); }); }), ({ const Value t108014 = F6_50205; ({ const Value t108015[] = {Value(y_50206)}; invoke(t108014, NM(207), SITE(72209), t108015, uint32_t(1)); }); })}; invoke(t108010, NM(147), SITE(72210), t108011, uint32_t(2)); }); });
(void)({ const Value t108016 = c2_50204; invoke(t108016, NM(146), SITE(72211), nullptr, uint32_t(0)); });
(void)({ const Value t108022 = ({ const Value t108017[] = {({ const Value t108018 = K_50197; ({ const Value t108019[] = {({ const Value t108020 = T4_50200; ({ const Value t108021[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t108020, NM(614), SITE(72212), t108021, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L2_50203, NM(189), SITE(72213)))))}; invoke(t108018, NM(199), SITE(72214), t108019, uint32_t(3)); }); })}; call(css11_50202, undefined, t108017, uint32_t(1)); }); set(c2_50204, NM(49), t108022, SITE(72215)); t108022; });
(void)({ const Value t108023 = c2_50204; invoke(t108023, NM(143), SITE(72216), nullptr, uint32_t(0)); });
(void)({ const Value t108024 = B12_50199; ({ const Value t108025[] = {Value((-num(w_50196))), Value(y_50206), Value((2.0 * num(w_50196))), th_50195, ({ const Value t108026 = T4_50200; ({ const Value t108027[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t108026, NM(614), SITE(72217), t108027, uint32_t(1)); }); })}; invoke(t108024, NM(235), SITE(72218), t108025, uint32_t(5)); }); });
(void)({ const Value t108028 = B12_50199; ({ const Value t108029[] = {Value((-num(w_50196))), Value((y_50206 + (num(th_50195) * 0.32))), Value((2.0 * num(w_50196))), Value((num(th_50195) * 0.36)), ({ const Value t108030[] = {({ const Value t108031 = T4_50200; ({ const Value t108032[] = {get(T4_50200, NM(846), SITE(72219))}; invoke(t108031, NM(614), SITE(72220), t108032, uint32_t(1)); }); })}; call(css11_50202, undefined, t108030, uint32_t(1)); }), Value(false)}; invoke(t108028, NM(235), SITE(72221), t108029, uint32_t(6)); }); });
if (less(get(L2_50203, NM(189), SITE(72222)), Value(0.01), 1)) {
{
(void)({ const Value t108036 = ({ const Value t108033[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t108034 = L2_50203; ({ const Value t108035[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t108034, NM(81), SITE(72223), t108035, uint32_t(4)); }); }))))}; call(css11_50202, undefined, t108033, uint32_t(2)); }); set(c2_50204, NM(49), t108036, SITE(72224)); t108036; });
(void)({ const Value t108037 = c2_50204; ({ const Value t108038[] = {({ const Value t108039 = B12_50199; ({ const Value t108040[] = {Value((-num(w_50196)))}; invoke(t108039, NM(90), SITE(72225), t108040, uint32_t(1)); }); }), Value((num(({ const Value t108041 = B12_50199; ({ const Value t108042[] = {Value(y_50206)}; invoke(t108041, NM(207), SITE(72226), t108042, uint32_t(1)); }); })) - 1.0)), Value(({ double t108043 = (2.0 * num(w_50196)); (t108043 * num(get(B12_50199, NM(200), SITE(72227)))); })), Value(1.4)}; invoke(t108037, NM(243), SITE(72228), t108038, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 27662
Value w7678(const Call& c) { Globals& G = *now_; (void)c;     Value K_50244 = c[0]; Value i_50245 = c[1]; Value B12_50246 = c[2]; Value T4_50247 = c[3]; 
(void)({ const Value t108181 = B12_50246; ({ const Value t108182[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t108183 = T4_50247; ({ const Value t108184[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t108183, NM(614), SITE(72291), t108184, uint32_t(1)); }); })}; invoke(t108181, NM(235), SITE(72292), t108182, uint32_t(5)); }); });
(void)({ const Value t108185 = B12_50246; ({ const Value t108186[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t108187 = T4_50247; ({ const Value t108188[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t108187, NM(614), SITE(72293), t108188, uint32_t(1)); }); })}; invoke(t108185, NM(250), SITE(72294), t108186, uint32_t(2)); }); });
(void)({ const Value t108189 = B12_50246; ({ const Value t108190[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t108191 = T4_50247; ({ const Value t108192[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t108191, NM(614), SITE(72295), t108192, uint32_t(1)); }); })}; invoke(t108189, NM(235), SITE(72296), t108190, uint32_t(5)); }); });
(void)({ const Value t108193 = B12_50246; ({ const Value t108194[] = {({ const Value t108195 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t108196[] = {Value(function(w7679, "", 1, {}, 2))}; invoke(t108195, NM(41), SITE(72297), t108196, uint32_t(1)); }); })}; invoke(t108193, NM(213), SITE(72298), t108194, uint32_t(1)); }); });
(void)({ const Value t108197 = B12_50246; ({ const Value t108198[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t108199 = T4_50247; ({ const Value t108200[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t108199, NM(614), SITE(72299), t108200, uint32_t(1)); }); })}; invoke(t108197, NM(235), SITE(72300), t108198, uint32_t(5)); }); });
(void)({ const Value t108201 = B12_50246; ({ const Value t108202[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t108203 = T4_50247; ({ const Value t108204[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t108203, NM(614), SITE(72301), t108204, uint32_t(1)); }); })}; invoke(t108201, NM(235), SITE(72302), t108202, uint32_t(5)); }); });
(void)({ const Value t108205 = T4_50247; ({ const Value t108206[] = {B12_50246}; invoke(t108205, NM(398), SITE(72303), t108206, uint32_t(1)); }); });
(void)({ const Value t108207 = B12_50246; ({ const Value t108208[] = {TX(6251), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t108209 = K_50244; ({ const Value t108210[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t108209, NM(198), SITE(72304), t108210, uint32_t(2)); }); })}; invoke(t108207, NM(60), SITE(72305), t108208, uint32_t(5)); }); });
{ double q2_50249 = 0.0;
for (; (q2_50249 < 4.0); (q2_50249 = (q2_50249 + 1.0))) {
(void)({ const Value t108212 = B12_50246; ({ const Value t108213[] = {Value(11.6), Value((q2_50249 * 0.24)), Value(0.8), Value(0.24), ({ const Value t108214 = T4_50247; ({ const Value t108215[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t108214, NM(614), SITE(72306), t108215, uint32_t(1)); }); })}; invoke(t108212, NM(235), SITE(72307), t108213, uint32_t(5)); }); });
} }
(void)({ const Value t108216[] = {B12_50246, T4_50247, listed({listed({TX(6248), Value((-7.4))}), listed({TX(6247), Value(2.3)}), listed({TX(920), Value(5.0)})})}; call(G.front_923, undefined, t108216, uint32_t(3)); });
return undefined;
}
// function 28033
Value w7726(const Call& c) { (void)c;   const Value K_50441 = c.fn->held_()[0]; const Value g_50443 = c.fn->held_()[1]; const Value z_50444 = c.fn->held_()[2]; const double k_50445 = num(c.fn->held_()[3]);   
Value X_50447 = ({ const Value t108959 = K_50441; ({ const Value t108960[] = {get(g_50443, NM(64), SITE(73117)), z_50444}; invoke(t108959, NM(268), SITE(73118), t108960, uint32_t(2)); }); });
(void)({ const Value t108961 = get(K_50441, NM(110), SITE(73119)); invoke(t108961, NM(54), SITE(73120), nullptr, uint32_t(0)); });
(void)({ const Value t108962 = get(K_50441, NM(110), SITE(73121)); ({ const Value t108963[] = {X_50447, Value(0.0)}; invoke(t108962, NM(165), SITE(73122), t108963, uint32_t(2)); }); });
(void)({ const Value t108964 = get(K_50441, NM(110), SITE(73123)); ({ const Value t108965[] = {Value(k_50445), Value(1.0)}; invoke(t108964, NM(137), SITE(73124), t108965, uint32_t(2)); }); });
(void)({ const Value t108966 = get(K_50441, NM(110), SITE(73125)); ({ const Value t108967[] = {Value((-num(X_50447))), Value(0.0)}; invoke(t108966, NM(165), SITE(73126), t108967, uint32_t(2)); }); });
(void)({ const Value t108968 = K_50441; ({ const Value t108969[] = {g_50443, z_50444}; invoke(t108968, NM(1453), SITE(73127), t108969, uint32_t(2)); }); });
(void)({ const Value t108970 = get(K_50441, NM(110), SITE(73128)); invoke(t108970, NM(61), SITE(73129), nullptr, uint32_t(0)); });
return undefined;
}
// function 28608
Value w7766(const Call& c) { (void)c;   const Value S37_50563 = c.fn->held_()[0]; const Value o_50562 = c.fn->held_()[1];  Value a2_50577 = c[0]; 
const Value t109552 = listOf(({ const Value t109549 = S37_50563; ({ const Value t109550[] = {({ const Value t109551 = get(o_50562, NM(943), SITE(73550)); truthy(t109551) ? t109551 : listed({listed({TX(1156), TX(666)}), listed({TX(999), TX(613)}), listed({TX(1000), ({ 0.0; undefined; })}), listed({TX(856), ({ 0.0; undefined; })}), listed({TX(1156), TX(666)})}); })}; invoke(t109549, NM(899), SITE(73551), t109550, uint32_t(1)); }); })); Value p_50578 = element(t109552, 0.0); Value h4_50579 = element(t109552, 1.0);
return ({ const Value t109553 = a2_50577; ({ const Value t109554[] = {p_50578, ({ const Value t109555 = S37_50563; ({ const Value t109556[] = {Value(4.0), Value(9.0)}; invoke(t109555, NM(97), SITE(73552), t109556, uint32_t(2)); }); }), made(SHAPE(101), {h4_50579, (equal(h4_50579, TX(666)) ? TX(1157) : ({ 0.0; undefined; }))})}; invoke(t109553, NM(902), SITE(73553), t109554, uint32_t(3)); }); });
}
// function 31176
Value w7791(const Call& c) { (void)c;   const Value S37_50632 = c.fn->held_()[0];  Value g_50633 = c[0]; 
return ({ const Value t109745 = get(g_50633, NM(2651), SITE(73691)); !truthy(t109745) ? t109745 : Value(({ Value t109744 = get(g_50633, NM(64), SITE(73692)); less(t109744, get(get(S37_50632, NM(909), SITE(73693)), NM(64), SITE(73694)), 1); })); });
}
// side 34687
Value w7954(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51142 = c.fn->held_()[0]; const bool near13_51145 = truthy(c.fn->held_()[1]);   
double w_51146 = ((num(({ const Value t112469[] = {g_51142}; call(G.width_873, undefined, t112469, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t112472 = f7951(g_51142); add(Value(t112472), (near13_51145 ? Value((-num(({ const Value t112470[] = {Value(1.35), Value(w_51146)}; call(G.max8_1022, undefined, t112470, uint32_t(2)); })))) : ({ const Value t112471[] = {Value(1.45), Value(w_51146)}; call(G.max8_1022, undefined, t112471, uint32_t(2)); }))); });
}
// locked 35213
Value w8047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t113380 = ({ const Value t113378 = ({ const Value t113377 = self; invoke(t113377, NM(240), SITE(76580), nullptr, uint32_t(0)); }); ({ const Value t113379[] = {Value(function(w8048, "", 1, {}, 2))}; invoke(t113378, NM(4), SITE(76581), t113379, uint32_t(1)); }); }); ({ const Value t113381[] = {Value(function(w8049, "", 1, {self}, 2))}; invoke(t113380, NM(41), SITE(76582), t113381, uint32_t(1)); }); });
}
// function 38679
Value w8239(const Call& c) { (void)c;   const Value v_52571 = c.fn->held_()[0];  Value p_52572 = c[0]; 
return Value(equal(get(p_52572, NM(110), SITE(78112)), v_52571));
}
// boxstand 43236
Value w8329(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1346;
}
// plant 43270
Value w8363(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant_1388;
}
// by2 43373
Value f8391(Value f3_52810, Value l_52808) { 
return ({ const Value t116134 = l_52808; ({ const Value t116135[] = {f3_52810}; invoke(t116134, NM(4), SITE(78403), t116135, uint32_t(1)); }); });
}
// kind 45665
Value w8582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t118301 = ({ Value t118298; t118298 = ({ const Value t118300 = ({ Value t118299 = G.KINDS__1288; element(t118299, get(get(self, NM(74), SITE(79413)), NM(295), SITE(79414))); }); if (t118300.none()) goto L118297; element(t118300, 0.0); }); L118297: t118298; }); truthy(t118301) ? t118301 : TX(26); });
}
// wide4 47021
double f8686(Value h4_54590, Value q2_54557, double slim2_54572, double H6_54568, Value time_54563, double tip2_54571) { Globals& G = *now_; 
return ({ double t120436 = ({ double t120434 = ({ double t120431 = ({ double t120430 = ({ double t120429 = (num(get(q2_54557, NM(108), SITE(81190))) * slim2_54572); (t120429 * (0.55 + (0.45 * num(get(q2_54557, NM(832), SITE(81191)))))); }); (t120430 + (95.0 * Jpow((num(h4_54590) / H6_54568), 3.1))); }); (t120431 + (26.0 * Jpow((num(h4_54590) / H6_54568), 1.2))); }); (t120434 * (1.0 + (0.07 * num(({ const Value t120432[] = {Value(8.0), Value(2.0), Value(({ double t120433 = (num(h4_54590) / 24.0); (t120433 - (num(time_54563) * 1.8)); }))}; call(G.noise_30, undefined, t120432, uint32_t(3)); }))))); }); (t120436 * num(({ const Value t120435[] = {Value((num(h4_54590) - tip2_54571)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_54557, NM(832), SITE(81192))))) + 8.0))}; call(G.ease_28, undefined, t120435, uint32_t(3)); }))); });
}
// things 47277
Value w8706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54725 = c[0]; 
if (truthy(get(self, NM(1254), SITE(81399)))) {
{
(void)({ const bool t120664 = false; set(self, NM(1254), Value(t120664), SITE(81400)); t120664; });
Value W8_54726 = get(self, NM(1022), SITE(81401));
(void)({ const Value t120665 = W8_54726; ({ const Value t120666[] = {K_54725, get(self, NM(2309), SITE(81402))}; invoke(t120665, NM(376), SITE(81403), t120666, uint32_t(2)); }); });
if (truthy(lengthOf(get(W8_54726, NM(1319), SITE(81404)), SITE(81405)))) {
(void)({ const Value t120669 = ({ const Value t120668 = get(K_54725, NM(63), SITE(81408)); Value t120667 = get(t120668, NM(1319), SITE(81406)); if (!truthy(t120667)) { t120667 = Value(array()); set(t120668, NM(1319), t120667, SITE(81407)); } t120667; }); ({ Arr* t120670 = array(1); spread(t120670, ({ const Value t120671 = get(W8_54726, NM(1319), SITE(81409)); ({ const Value t120672[] = {Value(0.0)}; invoke(t120671, NM(292), SITE(81410), t120672, uint32_t(1)); }); })); const Value t120670r = invoke(t120669, NM(5), SITE(81411), t120670->a, uint32_t(t120670->n)); keep(t120670); t120670r; }); });
}
}
}
return ({ const Value t120673 = get(self, NM(1022), SITE(81412)); ({ const Value t120674[] = {K_54725}; invoke(t120673, NM(1344), SITE(81413), t120674, uint32_t(1)); }); });
}
// look 47712
Value w8742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55130 = c[0]; 
double m3_55131 = ({ Value t121413 = get(K_55130, NM(166), SITE(82039)); (num(t121413) / num(add(Value(30.0), get(K_55130, NM(257), SITE(82040))))); }); Value X_55132 = ({ Value t121418 = get(K_55130, NM(64), SITE(82041)); add(t121418, Value((({ Value t121417 = ({ Value t121414 = get(get(K_55130, NM(212), SITE(82042)), NM(0), SITE(82043)); add(t121414, Value((num(get(get(K_55130, NM(212), SITE(82044)), NM(30), SITE(82045))) / 2.0))); }); (num(t121417) - num(({ const Value t121415 = K_55130; ({ const Value t121416[] = {get(K_55130, NM(64), SITE(82046)), Value(30.0)}; invoke(t121415, NM(268), SITE(82047), t121416, uint32_t(2)); }); }))); }) / m3_55131))); }); Value own8_55133 = ({ const Value t121419 = get(get(K_55130, NM(103), SITE(82048)), NM(150), SITE(82049)); truthy(t121419) ? t121419 : Value(0.0); }); double d_55134 = ((({ Value t121421 = get(self, NM(2761), SITE(82052)); equal(t121421, ({ 0.0; undefined; })); }) || !less(get(self, NM(2309), SITE(82053)), Value(0.002), 1)) ? 0.0 : (({ double t121420 = (num(X_55132) - num(get(self, NM(2761), SITE(82050)))); (t121420 / num(get(self, NM(2309), SITE(82051)))); }) - num(own8_55133)));
(void)({ const Value t121422 = X_55132; set(self, NM(2761), t121422, SITE(82054)); t121422; });
(void)({ const Value t121427 = ((std::fabs(d_55134) > 25.0) ? Value(0.0) : ({ Value t121426 = ({ const Value t121423 = get(self, NM(906), SITE(82055)); truthy(t121423) ? t121423 : Value(0.0); }); add(t121426, Value(({ double t121425 = (d_55134 - num(({ const Value t121424 = get(self, NM(906), SITE(82056)); truthy(t121424) ? t121424 : Value(0.0); }))); (t121425 * Jmin(1.0, (num(get(self, NM(2309), SITE(82057))) * 10.0))); }))); })); set(self, NM(906), t121427, SITE(82058)); t121427; });
return undefined;
}
// jack 48289
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value p_55657 = c[0]; Value t122247 = c[1]; if (t122247.undef()) t122247 = Value(0.14); Value h4_55658 = t122247; Value t122248 = c[2]; if (t122248.undef()) t122248 = Value(0.0); Value u_55659 = t122248; 
(void)({ const Value t122249 = p_55657; ({ const Value t122250[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(6492), Value(1.0), Value(0.02)}; invoke(t122249, NM(108), SITE(82691), t122250, uint32_t(7)); }); });
(void)({ const Value t122251 = p_55657; ({ const Value t122252[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5232)}; invoke(t122251, NM(94), SITE(82692), t122252, uint32_t(4)); }); });
(void)({ const Value t122253 = p_55657; ({ const Value t122254[] = {Value(0.47), Value(0.04), Value(0.035), TX(5232)}; invoke(t122253, NM(94), SITE(82693), t122254, uint32_t(4)); }); });
(void)({ const Value t122255 = p_55657; ({ const Value t122256[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_55658) - 0.03))})}), TX(3567), Value(0.045)}; invoke(t122255, NM(223), SITE(82694), t122256, uint32_t(3)); }); });
(void)({ const Value t122257 = p_55657; ({ const Value t122258[] = {Value((-0.03)), Value((num(h4_55658) - 0.012)), Value(0.06), Value(0.02), TX(1618)}; invoke(t122257, NM(599), SITE(82695), t122258, uint32_t(5)); }); });
(void)({ const Value t122259 = p_55657; ({ const Value t122260[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_55659))))})}), G.STEEL3_1336, Value(0.022)}; invoke(t122259, NM(223), SITE(82696), t122260, uint32_t(3)); }); });
(void)({ const Value t122261 = p_55657; ({ const Value t122262[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_55659))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_55659))))})}), G.BLACK5_1341, Value(0.034)}; invoke(t122261, NM(168), SITE(82697), t122262, uint32_t(3)); }); });
return undefined;
}
// mesh 49233
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value p_56029 = c[0]; Value x_56030 = c[1]; Value push_56031 = c[2]; Value near13_56032 = c[3]; 
double y12_56033 = 2.0;
for (Walk t123324((truthy(near13_56032) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t123324.next();) { Value q2_56036 = t123324.now();
{
Value l_56037 = Value(array());
{ double y_56038 = 0.0;
for (; (y_56038 <= (y12_56033 + 0.01)); (void)(y_56038 = (y_56038 + 0.1))) {
(void)({ const Value t123326 = l_56037; ({ const Value t123327[] = {listed({({ Value t123328 = f8917(y_56038, x_56030, push_56031, y12_56033, near13_56032); add(t123328, Value((num(q2_56036) * (1.0 - (0.25 * num(push_56031)))))); }), Value(y_56038)})}; invoke(t123326, NM(5), SITE(83280), t123327, uint32_t(1)); }); });
} }
(void)({ const Value t123329 = p_56029; ({ const Value t123330[] = {l_56037, TX(6742), Value(0.04)}; invoke(t123329, NM(168), SITE(83281), t123330, uint32_t(3)); }); });
(void)({ const Value t123331 = p_56029; ({ const Value t123332[] = {l_56037, TX(1701), Value(0.026)}; invoke(t123331, NM(168), SITE(83282), t123332, uint32_t(3)); }); });
}
}
{ double y_56039 = 0.12;
for (; (y_56039 < y12_56033); (void)(y_56039 = (y_56039 + 0.22))) {
(void)({ const Value t123334 = p_56029; ({ const Value t123335[] = {listed({listed({f8917(y_56039, x_56030, push_56031, y12_56033, near13_56032), Value(y_56039)}), listed({({ Value t123337 = f8917(y_56039, x_56030, push_56031, y12_56033, near13_56032); add(t123337, Value(({ double t123336 = (truthy(near13_56032) ? 0.52 : 0.4); (t123336 * (1.0 - (0.25 * num(push_56031)))); }))); }), Value((y_56039 + 0.02))})}), TX(1702), Value(0.02)}; invoke(t123334, NM(168), SITE(83283), t123335, uint32_t(3)); }); });
} }
if (truthy(near13_56032)) {
{
(void)({ const Value t123338 = p_56029; ({ const Value t123339[] = {add(x_56030, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1716), G.INK4_1400, Value(0.02)}; invoke(t123338, NM(108), SITE(83284), t123339, uint32_t(7)); }); });
{ double y_56040 = 0.2;
for (; (y_56040 < 2.1); (void)(y_56040 = (y_56040 + 0.4))) {
(void)({ const Value t123341 = p_56029; ({ const Value t123342[] = {add(x_56030, Value(0.56)), Value(y_56040), Value(0.1), Value(0.16), TX(1692), Value(0.0)}; invoke(t123341, NM(108), SITE(83285), t123342, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// packed 49247
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value p_56041 = c[0]; Value t123345 = c[1]; if (t123345.undef()) t123345 = Value(0.34); Value w_56042 = t123345; 
(void)({ const Value t123346 = p_56041; ({ const Value t123347[] = {Value(((-num(w_56042)) / 2.0)), Value(0.0), w_56042, Value((num(w_56042) * 0.72)), TX(6719), G.INK4_1400, Value(0.05)}; invoke(t123346, NM(108), SITE(83286), t123347, uint32_t(7)); }); });
(void)({ const Value t123348 = p_56041; ({ const Value t123349[] = {listed({listed({Value(((-num(w_56042)) / 2.0)), Value((num(w_56042) * 0.5))}), listed({Value((num(w_56042) / 2.0)), Value((num(w_56042) * 0.5))})}), TX(6743), Value(0.012)}; invoke(t123348, NM(168), SITE(83287), t123349, uint32_t(3)); }); });
for (Walk t123350(listed({Value((-0.28)), Value(0.28)})); t123350.next();) { Value a2_56043 = t123350.now();
(void)({ const Value t123351 = p_56041; ({ const Value t123352[] = {Value(((num(a2_56043) * num(w_56042)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_56042) * 0.72)), TX(6743), Value(0.0)}; invoke(t123351, NM(108), SITE(83288), t123352, uint32_t(6)); }); });
}
(void)({ const Value t123353 = p_56041; ({ const Value t123354[] = {Value(((-num(w_56042)) * 0.2)), Value((num(w_56042) * 0.16)), Value((num(w_56042) * 0.4)), Value((num(w_56042) * 0.2)), TX(4140), G.INK4_1400, Value(0.004)}; invoke(t123353, NM(108), SITE(83289), t123354, uint32_t(7)); }); });
(void)({ const Value t123355 = p_56041; ({ const Value t123356[] = {TX(6744), Value(0.0), Value((num(w_56042) * 0.2)), Value((num(w_56042) * 0.13)), TX(1610)}; invoke(t123355, NM(104), SITE(83290), t123356, uint32_t(5)); }); });
(void)({ const Value t123357 = p_56041; ({ const Value t123358[] = {glue({TX(1625), Value((num(w_56042) * 0.5)), TX(190), Value((num(w_56042) * 0.3)), TX(6745)}), Value(0.0), TX(1701), Value(0.012)}; invoke(t123357, NM(766), SITE(83291), t123358, uint32_t(4)); }); });
return undefined;
}
// css 50440
Value w8956(const Call& c) { (void)c;     Value c2_56254 = c[0]; Value t123718 = c[1]; if (t123718.undef()) t123718 = Value(1.0); Value a2_56255 = t123718; 
return glue({TX(75), Value(double(i32(num(element(c2_56254, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_56254, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_56254, 2.0))) | i32(0.0))), TX(25), (less(a2_56255, Value(0.004), 0) ? Value(0.0) : ({ const Value t123719 = a2_56255; ({ const Value t123720[] = {Value(3.0)}; invoke(t123719, NM(157), SITE(83602), t123720, uint32_t(1)); }); })), TX(76)});
}
// rgb2 50465
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56272 = c[0]; Value a2_56273 = c[1]; Value b_56274 = c[2]; 
double l_56275 = Jpow(num(({ Value t123735 = add(L2_56272, Value((0.3963377774 * num(a2_56273)))); add(t123735, Value((0.2158037573 * num(b_56274)))); })), 3.0); double m3_56276 = Jpow(({ double t123736 = (num(L2_56272) - (0.1055613458 * num(a2_56273))); (t123736 - (0.0638541728 * num(b_56274))); }), 3.0); double s2_56277 = Jpow(({ double t123737 = (num(L2_56272) - (0.0894841775 * num(a2_56273))); (t123737 - (1.291485548 * num(b_56274))); }), 3.0);
return listed({({ const Value t123738[] = {Value((((4.0767416621 * l_56275) - (3.3077115913 * m3_56276)) + (0.2309699292 * s2_56277)))}; call(G.s8_1477, undefined, t123738, uint32_t(1)); }), ({ const Value t123739[] = {Value(((((-1.2684380046) * l_56275) + (2.6097574011 * m3_56276)) - (0.3413193965 * s2_56277)))}; call(G.s8_1477, undefined, t123739, uint32_t(1)); }), ({ const Value t123740[] = {Value(((((-0.0041960863) * l_56275) - (0.7034186147 * m3_56276)) + (1.707614701 * s2_56277)))}; call(G.s8_1477, undefined, t123740, uint32_t(1)); })});
}
// curve 50500
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value X_56303 = c[0]; Value Y_56304 = c[1]; Value x_56305 = c[2]; 
Value i_56306 = ({ const Value t123788[] = {X_56303, x_56305, G.W4_1482}; call(G.near4_1481, undefined, t123788, uint32_t(3)); }); Value n3_56307 = lengthOf(element(Y_56304, 0.0), SITE(83604)); Value out8_56308 = ({ const Value t123790 = ({ const Value t123789[] = {n3_56307}; construct(global(NM(136), SITE(83605)), t123789, uint32_t(1)); }); ({ const Value t123791[] = {Value(0.0)}; invoke(t123790, NM(143), SITE(83606), t123791, uint32_t(1)); }); });
{ double k_56309 = 0.0;
for (; (k_56309 < 4.0); (k_56309 = (k_56309 + 1.0))) {
{
Value w_56310 = ({ Value t123793 = G.W4_1482; element(t123793, k_56309); }); double j_56311 = ({ double t123794 = (num(i_56306) - 1.0); (t123794 + k_56309); });
if (truthy(w_56310)) {
{ double e_56312 = 0.0;
for (; less(Value(e_56312), n3_56307, 0); (e_56312 = (e_56312 + 1.0))) {
(void)({ const Value t123796 = out8_56308; const Value t123797 = Value(e_56312); const Value t123798 = element(t123796, t123797); const Value t123799 = add(t123798, Value((num(w_56310) * num(({ Value t123800 = element(Y_56304, j_56311); element(t123800, e_56312); }))))); put(t123796, t123797, t123799); t123799; });
} }
}
}
} }
return out8_56308;
}
// fivetowers 56375
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value K_57096 = c[0]; Value i_57097 = c[1]; Value T4_57098 = c[2]; 
Value g_57099 = ({ const Value t125583 = K_57096; ({ const Value t125584[] = {Value(0.42), get(T4_57098, NM(200), SITE(84690)), Value(2.2)}; invoke(t125583, NM(356), SITE(84691), t125584, uint32_t(3)); }); }); Value P14_57100 = f92(K_57096, T4_57098, made(SHAPE(1195), {g_57099, Value((less(({ const Value t125585 = T4_57098; ({ const Value t125586[] = {Value(1.0)}; invoke(t125585, NM(108), SITE(84692), t125586, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t125587[] = {K_57096, P14_57100, Value(190.0), Value(24.0), get(i_57097, NM(86), SITE(84693))}; call(G.scree_1618, undefined, t125587, uint32_t(5)); });
for (Walk t125588(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t125588.next();) { const Value t125589 = listOf(t125588.now()); Value a2_57101 = element(t125589, 0.0); Value w_57102 = element(t125589, 1.0); Value h4_57103 = element(t125589, 2.0);
(void)({ const Value t125590[] = {K_57096, P14_57100, a2_57101, Value((num(w_57102) * (0.9 + (0.3 * num(({ const Value t125591 = T4_57098; ({ const Value t125592[] = {Value(4.0), a2_57101}; invoke(t125591, NM(108), SITE(84694), t125592, uint32_t(2)); }); })))))), Value((num(h4_57103) * (0.85 + (0.3 * num(({ const Value t125593 = T4_57098; ({ const Value t125594[] = {Value(5.0), a2_57101}; invoke(t125593, NM(108), SITE(84695), t125594, uint32_t(2)); }); })))))), add(get(i_57097, NM(86), SITE(84696)), a2_57101)}; call(G.tower2_1617, undefined, t125590, uint32_t(6)); });
}
(void)({ const Value t125595[] = {K_57096, P14_57100, Value(185.0), Value(15.0), add(get(i_57097, NM(86), SITE(84697)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1618, undefined, t125595, uint32_t(6)); });
return undefined;
}
// function 56795
Value w9134(const Call& c) { (void)c;   const double a2_57374 = num(c.fn->held_()[0]); const double W8_57375 = num(c.fn->held_()[1]); Box* e_57373 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_57376 = c[0]; 
return listed({listed({Value((a2_57374 + ((W8_57375 * num(add(q2_57376, Value(0.5)))) / 4.0))), Value(((num(e_57373->v) * 13.0) - 3.0))}), listed({Value((a2_57374 + ((W8_57375 * num(add(q2_57376, Value(0.5)))) / 4.0))), Value(((num(e_57373->v) * 13.0) + 9.0))})});
}
// y 56880
Value w9159(const Call& c) { Globals& G = *now_; (void)c;   const Value l_57454 = c.fn->held_()[0];  Value z_57458 = c[0]; 
double e_57459 = 0.0;
while ((({ double t126536 = e_57459; (t126536 < (num(lengthOf(l_57454, SITE(85305))) - 2.0)); }) && less(z_57458, element(element(l_57454, (e_57459 + 1.0)), 0.0), 1))) {
(e_57459 = (e_57459 + 1.0));
}
const Value t126537 = listOf(element(l_57454, e_57459)); Value a2_57460 = element(t126537, 0.0); Value p_57461 = element(t126537, 1.0); const Value t126538 = listOf(element(l_57454, (e_57459 + 1.0))); Value b_57462 = element(t126538, 0.0); Value q2_57463 = element(t126538, 1.0); Value u_57464 = ({ const Value t126539[] = {Value(({ double t126540 = (num(z_57458) - num(a2_57460)); (t126540 / (num(b_57462) - num(a2_57460))); }))}; call(G.clamp_25, undefined, t126539, uint32_t(1)); });
return Value(({ Value t126544 = ({ const Value t126541[] = {p_57461, q2_57463, u_57464}; call(G.mix_26, undefined, t126541, uint32_t(3)); }); (num(t126544) - ({ double t126543 = ({ double t126542 = (4.0 * num(u_57464)); (t126542 * (1.0 - num(u_57464))); }); (t126543 * Jmin(7.0, ((num(b_57462) - num(a2_57460)) * 0.02))); })); }));
}
// function 57073
Value w9173(const Call& c) { (void)c;   const Value a2_57536 = c.fn->held_()[0];  Value __57537 = c[0]; Value e_57538 = c[1]; 
return listed({listed({({ Value t126869 = add(a2_57536, Value(0.3)); add(t126869, Value((num(e_57538) * 0.27))); }), Value(0.0)}), listed({({ Value t126870 = add(a2_57536, Value(0.2)); add(t126870, Value((num(e_57538) * 0.28))); }), Value(1.72)})});
}
// open2 57209
Value w9190(const Call& c) { (void)c;     Value e_57620 = c[0]; 
return Value((less(get(e_57620, NM(307), SITE(85627)), Value(0.25), 0) && less(get(e_57620, NM(189), SITE(85628)), Value(0.6), 0)));
}
// has3 57267
Value w9203(const Call& c) { (void)c;     Value K_57680 = c[0]; Value k_57681 = c[1]; 
return ({ const Value t127138 = element(({ Value t127136 = get(K_57680, NM(351), SITE(85632)); element(t127136, get(K_57680, NM(352), SITE(85633))); }), k_57681); truthy(t127138) ? t127138 : element(({ Value t127137 = get(K_57680, NM(351), SITE(85634)); element(t127137, get(K_57680, NM(354), SITE(85635))); }), k_57681); });
}
// function 57474
Value w9232(const Call& c) { (void)c;   const Value w_57810 = c.fn->held_()[0]; const double H6_57811 = num(c.fn->held_()[1]);  Value __57823 = c[0]; Value e_57824 = c[1]; 
return listed({Value(((num(w_57810) * num(e_57824)) / 40.0)), Value(((H6_57811 * 0.62) + (double(i32(num(e_57824)) & i32(1.0)) * 0.35)))});
}
// species 57693
Value w9253(const Call& c) { (void)c;     Value r_57870 = c[0]; 
return (less(r_57870, Value(0.5), 0) ? listed({TX(72), Value(6.0), Value(12.0)}) : (less(r_57870, Value(0.8), 0) ? listed({TX(1755), Value(12.0), Value(22.0)}) : listed({TX(79), Value(1.2), Value(3.0)})));
}
// function 57806
Value w9260(const Call& c) { Globals& G = *now_; (void)c;     Value e_57879 = c[0]; 
return ({ const Value t127498 = ({ const Value t127497[] = {e_57879}; call(G.day2_1679, undefined, t127497, uint32_t(1)); }); !truthy(t127498) ? t127498 : Value(less(get(get(e_57879, NM(102), SITE(85908)), NM(344), SITE(85909)), Value(1700.0), 1)); });
}
// netboats 57873
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value K_57925 = c[0]; Value q2_57926 = c[1]; Value T4_57927 = c[2]; 
Value P14_57928 = f92(K_57925, T4_57927, undefined);
{ double e_57930 = 0.0;
for (; (e_57930 < 2.0); (e_57930 = (e_57930 + 1.0))) {
{
double a2_57931 = ((-5.0) + (e_57930 * 5.4)); Value c2_57932 = ({ Value t127549 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t127549, Jmod(double(i32(num(({ double t127548 = e_57930; add(Value(t127548), get(q2_57926, NM(92), SITE(85952))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t127550 = P14_57928; ({ const Value t127551[] = {listed({listed({Value((a2_57931 - 2.2)), Value(0.95)}), listed({Value((a2_57931 - 1.6)), Value(0.0)}), listed({Value((a2_57931 + 1.5)), Value(0.0)}), listed({Value((a2_57931 + 2.4)), Value(1.1)}), listed({Value((a2_57931 + 0.4)), Value(0.78)})}), c2_57932}; invoke(t127550, NM(211), SITE(85953), t127551, uint32_t(2)); }); });
(void)({ const Value t127552 = P14_57928; ({ const Value t127553[] = {listed({listed({listed({Value((a2_57931 - 2.1)), Value(0.82)}), listed({Value((a2_57931 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t127552, NM(213), SITE(85954), t127553, uint32_t(3)); }); });
}
} }
(void)({ const Value t127554 = P14_57928; ({ const Value t127555[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t127554, NM(213), SITE(85955), t127555, uint32_t(3)); }); });
Value l_57929 = Value(array());
{ double e_57933 = 0.0;
for (; (e_57933 <= 12.0); (e_57933 = (e_57933 + 1.0))) {
(void)({ const Value t127557 = l_57929; ({ const Value t127558[] = {listed({listed({Value((4.0 + (e_57933 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_57933 * 0.4))), Value((0.55 + (0.2 * std::sin(e_57933))))})})}; invoke(t127557, NM(5), SITE(85956), t127558, uint32_t(1)); }); });
} }
(void)({ const Value t127559 = P14_57928; ({ const Value t127560[] = {l_57929, ({ const Value t127561 = K_57925; ({ const Value t127562[] = {({ const Value t127563 = get(K_57925, NM(154), SITE(85957)); ({ const Value t127564[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t127563, NM(237), SITE(85958), t127564, uint32_t(1)); }); }), Value(0.8)}; invoke(t127561, NM(198), SITE(85959), t127562, uint32_t(2)); }); }), Value(0.8)}; invoke(t127559, NM(213), SITE(85960), t127560, uint32_t(3)); }); });
if (truthy(({ const Value t127565[] = {K_57925}; call(G.out4_1694, undefined, t127565, uint32_t(1)); }))) {
{
(void)({ const Value t127566[] = {K_57925, q2_57926, Value(7.0), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(370)})}; call(G.one3_1697, undefined, t127566, uint32_t(4)); });
(void)({ const Value t127567 = K_57925; ({ const Value t127568[] = {add(get(q2_57926, NM(64), SITE(85961)), Value(8.4)), get(q2_57926, NM(88), SITE(85962)), ({ const Value t127569[] = {K_57925, get(q2_57926, NM(92), SITE(85963)), made(SHAPE(177), {Value((-1.0))})}; call(G.kids_284, undefined, t127569, uint32_t(3)); })}; invoke(t127567, NM(107), SITE(85964), t127568, uint32_t(3)); }); });
}
}
return undefined;
}
// flock 58236
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_58130 = c[0]; Value q2_58131 = c[1]; Value T4_58132 = c[2]; 
if (!truthy(({ const Value t128007[] = {K_58130}; call(G.out4_1694, undefined, t128007, uint32_t(1)); }))) {
return undefined;
}
Value g_58133 = ({ const Value t128008[] = {K_58130, Value(40.0), Value(0.35), Value((num(({ const Value t128009 = T4_58132; ({ const Value t128010[] = {Value(1.0)}; invoke(t128009, NM(108), SITE(86206), t128010, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t128008, uint32_t(4)); });
{ double e_58134 = 0.0;
for (; (e_58134 < 16.0); (e_58134 = (e_58134 + 1.0))) {
(void)({ const Value t128012 = K_58130; ({ const Value t128013[] = {TX(1225), Value(({ Value t128018 = ({ Value t128014 = get(q2_58131, NM(64), SITE(86207)); add(t128014, get(g_58133, NM(0), SITE(86208))); }); (num(t128018) - ({ Value t128017 = get(g_58133, NM(96), SITE(86209)); (num(t128017) * ({ double t128016 = (2.0 + (e_58134 * 0.95)); (t128016 + (0.5 * num(({ const Value t128015[] = {get(q2_58131, NM(92), SITE(86210)), Value(e_58134)}; call(G.hash_29, undefined, t128015, uint32_t(2)); })))); })); })); })), get(q2_58131, NM(88), SITE(86211)), made(SHAPE(1512), {get(g_58133, NM(96), SITE(86212)), Value(({ double t128019 = (num(get(g_58133, NM(1180), SITE(86213))) * 3.0); (t128019 + (e_58134 * 1.7)); })), ((Jmod(e_58134, 5.0) == 0.0) ? TX(2026) : TX(1023))})}; invoke(t128012, NM(926), SITE(86214), t128013, uint32_t(4)); }); });
} }
(void)({ const Value t128020[] = {K_58130, q2_58131, ({ Value t128021 = get(g_58133, NM(0), SITE(86215)); add(t128021, Value((num(get(g_58133, NM(96), SITE(86216))) * 1.6))); }), made(SHAPE(1513), {Value((num(get(g_58133, NM(1180), SITE(86217))) * 4.4)), get(g_58133, NM(96), SITE(86218)), TX(924), Value(2.0), TX(1131)})}; call(G.one3_1697, undefined, t128020, uint32_t(4)); });
(void)({ const Value t128022 = K_58130; ({ const Value t128023[] = {TX(502), Value(({ Value t128025 = ({ Value t128024 = get(q2_58131, NM(64), SITE(86219)); add(t128024, get(g_58133, NM(0), SITE(86220))); }); (num(t128025) - (num(get(g_58133, NM(96), SITE(86221))) * 19.5)); })), get(q2_58131, NM(88), SITE(86222)), made(SHAPE(393), {get(g_58133, NM(96), SITE(86223)), Value((num(get(g_58133, NM(1180), SITE(86224))) * 5.0)), TX(1800), Value((num(get(K_58130, NM(105), SITE(86225))) * 5.0))})}; invoke(t128022, NM(926), SITE(86226), t128023, uint32_t(4)); }); });
return undefined;
}
// skischool 58273
Value w9315(const Call& c) { Globals& G = *now_; (void)c;     Value K_58153 = c[0]; Value q2_58154 = c[1]; Value T4_58155 = c[2]; 
if ((!truthy(({ const Value t128071[] = {K_58153}; call(G.snowy3_1696, undefined, t128071, uint32_t(1)); })) || !truthy(({ const Value t128072[] = {K_58153}; call(G.out4_1694, undefined, t128072, uint32_t(1)); })))) {
return undefined;
}
Value g_58156 = ({ const Value t128073[] = {K_58153, Value(16.0), Value(0.7), Value((num(({ const Value t128074 = T4_58155; ({ const Value t128075[] = {Value(1.0)}; invoke(t128074, NM(108), SITE(86257), t128075, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t128073, uint32_t(4)); });
{ double e_58157 = 0.0;
for (; (e_58157 < 7.0); (e_58157 = (e_58157 + 1.0))) {
{
double X_58158 = ({ Value t128079 = ({ Value t128077 = get(q2_58154, NM(64), SITE(86258)); add(t128077, get(g_58156, NM(0), SITE(86259))); }); (num(t128079) - (({ Value t128078 = get(g_58156, NM(96), SITE(86260)); (num(t128078) * e_58157); }) * 1.5)); }); const Value t128082 = listOf(({ const Value t128080 = T4_58155; ({ const Value t128081[] = {Value(X_58158)}; invoke(t128080, NM(6), SITE(86261), t128081, uint32_t(1)); }); })); Value x_58159 = element(t128082, 0.0); Value y_58160 = element(t128082, 1.0); const Value t128083 = K_58153; needObject(t128083); Value c2_58161 = get(t128083, NM(110), SITE(86262));
(void)({ const Value t128084 = c2_58161; invoke(t128084, NM(141), SITE(86263), nullptr, uint32_t(0)); });
(void)({ const Value t128085 = c2_58161; ({ const Value t128086[] = {Value((num(x_58159) - (0.6 * num(get(T4_58155, NM(200), SITE(86264)))))), y_58160}; invoke(t128085, NM(148), SITE(86265), t128086, uint32_t(2)); }); });
(void)({ const Value t128087 = c2_58161; ({ const Value t128088[] = {add(x_58159, Value((0.65 * num(get(T4_58155, NM(200), SITE(86266)))))), y_58160}; invoke(t128087, NM(147), SITE(86267), t128088, uint32_t(2)); }); });
(void)({ const Value t128091 = ({ const Value t128089 = T4_58155; ({ const Value t128090[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t128089, NM(143), SITE(86268), t128090, uint32_t(1)); }); }); set(c2_58161, NM(140), t128091, SITE(86269)); t128091; });
(void)({ const double t128092 = 1.4; set(c2_58161, NM(144), Value(t128092), SITE(86270)); t128092; });
(void)({ const Value t128093 = c2_58161; invoke(t128093, NM(145), SITE(86271), nullptr, uint32_t(0)); });
(void)({ const Value t128094 = K_58153; ({ const Value t128095[] = {Value(X_58158), get(q2_58154, NM(88), SITE(86272)), (truthy(e_58157) ? ({ Obj* t128096 = object(7); copyInto(t128096, ({ const Value t128097 = K_58153; ({ const Value t128098[] = {({ Value t128099 = get(q2_58154, NM(92), SITE(86273)); add(t128099, Value(e_58157)); })}; invoke(t128097, NM(330), SITE(86274), t128098, uint32_t(1)); }); })); t128096->put(NM(117), Value(0.6)); t128096->put(NM(125), Value(1.0)); t128096->put(NM(126), ({ Value t128100 = listed({TX(6896), TX(6897), TX(6906)}); element(t128100, Jmod(e_58157, 3.0)); })); t128096->put(NM(112), TX(6907)); t128096->put(NM(96), get(g_58156, NM(96), SITE(86275))); t128096->put(NM(95), TX(949)); Value{t128096}; }) : ({ Obj* t128101 = object(5); copyInto(t128101, ({ const Value t128102 = K_58153; ({ const Value t128103[] = {get(q2_58154, NM(92), SITE(86276))}; invoke(t128102, NM(330), SITE(86277), t128103, uint32_t(1)); }); })); t128101->put(NM(112), TX(6908)); t128101->put(NM(96), get(g_58156, NM(96), SITE(86278))); t128101->put(NM(125), Value(3.0)); t128101->put(NM(126), TX(6908)); Value{t128101}; }))}; invoke(t128094, NM(107), SITE(86279), t128095, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 58507
Value w9335(const Call& c) { (void)c;     Value e_58214 = c[0]; 
return Value(less(get(get(e_58214, NM(102), SITE(86326)), NM(344), SITE(86327)), Value(1700.0), 0));
}
// slide 58711
Value w9347(const Call& c) { (void)c;     Value d_58264 = c[0]; Value dx_58265 = c[1]; 
return ({ const Value t128362 = d_58264; ({ const Value t128363[] = {regex(TX(6915), "g"), Value(function(w9348, "", 3, {dx_58265}, 2))}; invoke(t128362, NM(1515), SITE(86430), t128363, uint32_t(2)); }); });
}
// flick 58839
Value w9368(const Call& c) { Globals& G = *now_; (void)c;     Value K_58348 = c[0]; Value id_58349 = c[1]; 
if (less(({ const Value t128523[] = {id_58349, Value(3.0)}; call(G.hash_29, undefined, t128523, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_58350 = ({ double t128524 = (num(get(K_58348, NM(105), SITE(86536))) * 1.1); (t128524 + (num(id_58349) * 7.0)); }); double n3_58351 = std::floor((t_58350 * 9.0));
return Value(((less(({ const Value t128525[] = {id_58349, Value(5.0), Value((t_58350 * 0.4))}; call(G.noise_30, undefined, t128525, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t128526[] = {id_58349, Value(6.0), Value(n3_58351)}; call(G.hash_29, undefined, t128526, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// function 59781
Value w9428(const Call& c) { (void)c;   const Value K_58704 = c.fn->held_()[0]; const Value i_58705 = c.fn->held_()[1];  Value X_58726 = c[0]; 
return ({ const Value t129636 = get(K_58704, NM(63), SITE(87145)); ({ const Value t129637[] = {X_58726, Value((num(get(i_58705, NM(88), SITE(87146))) - 9.0))}; invoke(t129636, NM(6), SITE(87147), t129637, uint32_t(2)); }); });
}
// golden 60530
Value w9514(const Call& c) { (void)c;     Value a2_59178 = c[0]; Value b_59179 = c[1]; 
return Value(function(w9515, "", 1, {a2_59178, b_59179}, 2));
}
// tamarisk 60649
Value w9545(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131156[] = {Value(6.0), G.feather_1803}; call(G.set4_1795, undefined, t131156, uint32_t(2)); });
}
// night2 62139
Value w9624(const Call& c) { (void)c;     Value e_59556 = c[0]; 
return Value(less(get(e_59556, NM(189), SITE(88355)), Value(0.75), 1));
}
// function 62443
Value w9655(const Call& c) { (void)c;   const Value R3_59699 = c.fn->held_()[0];  Value p_59703 = c[0]; 
return ({ Arr* t131745 = array(1); spread(t131745, p_59703); const Value t131745r = call(R3_59699, undefined, t131745->a, uint32_t(t131745->n)); keep(t131745); t131745r; });
}
// function 63300
Value w9731(const Call& c) { Globals& G = *now_; (void)c;   const double w_60199 = num(c.fn->held_()[0]);  Value __60207 = c[0]; Value e_60208 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_60199 + ((num(e_60208) * G.TAU6_273) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_60199 + ((num(e_60208) * G.TAU6_273) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_60199 + ((num(e_60208) * G.TAU6_273) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_60199 + ((num(e_60208) * G.TAU6_273) / 12.0))))))})});
}
// bale 63684
Value f9768(double a2_60460, double b_60461, double w_60462, double H6_60463, Value P14_60457) { 
(void)({ const Value t133951 = P14_60457; ({ const Value t133952[] = {Value(a2_60460), Value(b_60461), Value(w_60462), Value(H6_60463), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t133951, NM(212), SITE(89807), t133952, uint32_t(5)); }); });
Value l_60464 = Value(array());
{ double y_60465 = (b_60461 + 1.2);
for (; (y_60465 < (b_60461 + H6_60463)); (void)(y_60465 = (y_60465 + 1.2))) {
(void)({ const Value t133954 = l_60464; ({ const Value t133955[] = {listed({listed({Value(a2_60460), Value(y_60465)}), listed({Value((a2_60460 + w_60462)), Value(y_60465)})})}; invoke(t133954, NM(5), SITE(89808), t133955, uint32_t(1)); }); });
} }
{ double x_60466 = (a2_60460 + 2.4);
for (; (x_60466 < (a2_60460 + w_60462)); (void)(x_60466 = (x_60466 + 2.4))) {
(void)({ const Value t133957 = l_60464; ({ const Value t133958[] = {listed({listed({Value(x_60466), Value(b_60461)}), listed({Value(x_60466), Value((b_60461 + H6_60463))})})}; invoke(t133957, NM(5), SITE(89809), t133958, uint32_t(1)); }); });
} }
(void)({ const Value t133959 = P14_60457; ({ const Value t133960[] = {l_60464, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t133959, NM(213), SITE(89810), t133960, uint32_t(3)); }); });
return undefined;
}
// creek 63867
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value K_60576 = c[0]; Value P14_60577 = c[1]; Value a2_60578 = c[2]; Value b_60579 = c[3]; Value s2_60580 = c[4]; 
double n3_60581 = 16.0; Value up6_60582 = Value(array()); Value low9_60583 = Value(array());
{ double e_60584 = 0.0;
for (; (e_60584 <= n3_60581); (e_60584 = (e_60584 + 1.0))) {
{
double u_60585 = (e_60584 / n3_60581); Value x_60586 = add(a2_60578, Value(((num(b_60579) - num(a2_60578)) * u_60585))); double w_60587 = (0.17 * Jpow(std::sin((M_PI * u_60585)), 0.5));
(void)({ const Value t134272 = up6_60582; ({ const Value t134273[] = {listed({x_60586, Value((0.05 + (w_60587 * (0.7 + (0.6 * num(({ const Value t134274[] = {s2_60580, Value(e_60584), Value(1.0)}; call(G.hash_29, undefined, t134274, uint32_t(3)); })))))))})}; invoke(t134272, NM(5), SITE(90034), t134273, uint32_t(1)); }); });
(void)({ const Value t134275 = low9_60583; ({ const Value t134276[] = {listed({x_60586, Value((0.02 - (w_60587 * (0.7 + (0.6 * num(({ const Value t134277[] = {s2_60580, Value(e_60584), Value(2.0)}; call(G.hash_29, undefined, t134277, uint32_t(3)); })))))))})}; invoke(t134275, NM(5), SITE(90035), t134276, uint32_t(1)); }); });
}
} }
(void)({ const Value t134278 = P14_60577; ({ const Value t134279[] = {({ Arr* t134280 = array(2); spread(t134280, up6_60582); spread(t134280, ({ const Value t134281 = low9_60583; invoke(t134281, NM(187), SITE(90036), nullptr, uint32_t(0)); })); Value{t134280}; }), ({ const Value t134282 = K_60576; ({ const Value t134283[] = {({ const Value t134284 = K_60576; ({ const Value t134285[] = {get(get(K_60576, NM(154), SITE(90037)), NM(246), SITE(90038)), get(get(K_60576, NM(154), SITE(90039)), NM(63), SITE(90040)), Value(0.4)}; invoke(t134284, NM(199), SITE(90041), t134285, uint32_t(3)); }); })}; invoke(t134282, NM(198), SITE(90042), t134283, uint32_t(1)); }); }), Value(false)}; invoke(t134278, NM(211), SITE(90043), t134279, uint32_t(3)); }); });
(void)({ const Value t134286 = P14_60577; ({ const Value t134287[] = {listed({listed({listed({add(a2_60578, Value(((num(b_60579) - num(a2_60578)) * 0.2))), Value(0.06)}), listed({add(a2_60578, Value(((num(b_60579) - num(a2_60578)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_60578, Value(((num(b_60579) - num(a2_60578)) * 0.55))), Value((-0.03))}), listed({add(a2_60578, Value(((num(b_60579) - num(a2_60578)) * 0.8))), Value(0.0)})})}), ({ const Value t134288 = K_60576; ({ const Value t134289[] = {({ const Value t134290 = K_60576; ({ const Value t134291[] = {get(get(K_60576, NM(154), SITE(90044)), NM(246), SITE(90045)), G.WHITE2_274, Value((0.4 * num(get(get(K_60576, NM(154), SITE(90046)), NM(231), SITE(90047)))))}; invoke(t134290, NM(199), SITE(90048), t134291, uint32_t(3)); }); }), Value(0.7)}; invoke(t134288, NM(198), SITE(90049), t134289, uint32_t(2)); }); }), Value(0.8)}; invoke(t134286, NM(213), SITE(90050), t134287, uint32_t(3)); }); });
{ double e_60588 = 0.0;
for (; (e_60588 < 7.0); (e_60588 = (e_60588 + 1.0))) {
{
Value x_60589 = add(a2_60578, Value(({ double t134294 = (num(b_60579) - num(a2_60578)); (t134294 * (0.06 + (0.88 * num(({ const Value t134293[] = {s2_60580, Value(e_60588), Value(3.0)}; call(G.hash_29, undefined, t134293, uint32_t(3)); }))))); }))); double y_60590 = (truthy(double(i32(e_60588) & i32(1.0))) ? 0.12 : (-0.16)); double k_60591 = (0.14 + (0.16 * num(({ const Value t134295[] = {s2_60580, Value(e_60588), Value(4.0)}; call(G.hash_29, undefined, t134295, uint32_t(3)); }))));
(void)({ const Value t134296 = P14_60577; ({ const Value t134297[] = {listed({listed({Value((num(x_60589) - k_60591)), Value(y_60590)}), listed({Value((num(x_60589) - (k_60591 * 0.6))), Value((y_60590 + (k_60591 * 0.8)))}), listed({add(x_60589, Value((k_60591 * 0.5))), Value((y_60590 + (k_60591 * 0.7)))}), listed({add(x_60589, Value(k_60591)), Value(y_60590)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t134296, NM(211), SITE(90051), t134297, uint32_t(2)); }); });
}
} }
return undefined;
}
// dogwalk 64340
Value w9849(const Call& c) { (void)c;     Value K_60892 = c[0]; Value q2_60893 = c[1]; Value T4_60894 = c[2]; 
if (less(get(get(K_60892, NM(102), SITE(90494)), NM(83), SITE(90495)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t134960 = K_60892; ({ const Value t134961[] = {q2_60893, Value(26.0), Value(1.2), ({ Obj* t134962 = object(2); copyInto(t134962, ({ const Value t134963 = K_60892; ({ const Value t134964[] = {get(q2_60893, NM(92), SITE(90496))}; invoke(t134963, NM(330), SITE(90497), t134964, uint32_t(1)); }); })); t134962->put(NM(125), Value(1.0)); Value{t134962}; }), TX(502), (less(({ const Value t134967 = T4_60894; ({ const Value t134968[] = {Value(2.0)}; invoke(t134967, NM(108), SITE(90500), t134968, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t134965 = K_60892; ({ const Value t134966[] = {add(get(q2_60893, NM(92), SITE(90498)), Value(9.0))}; invoke(t134965, NM(330), SITE(90499), t134966, uint32_t(1)); }); }) : Value(0.0))}; invoke(t134960, NM(1456), SITE(90501), t134961, uint32_t(6)); }); });
return undefined;
}
// lakeanglers 64445
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K_60955 = c[0]; Value q2_60956 = c[1]; Value T4_60957 = c[2]; 
if (!truthy(({ const Value t135149[] = {K_60955, q2_60956}; call(G.byWater_1900, undefined, t135149, uint32_t(2)); }))) {
return undefined;
}
Value P14_60958 = f92(K_60955, T4_60957, undefined); double n3_60959 = (2.0 + double(i32((num(({ const Value t135150 = T4_60957; ({ const Value t135151[] = {Value(1.0)}; invoke(t135150, NM(108), SITE(90597), t135151, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_60960 = 0.0;
for (; (e_60960 < n3_60959); (e_60960 = (e_60960 + 1.0))) {
{
double a2_60961 = (((e_60960 - (n3_60959 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_60960) & i32(1.0)))) {
(void)({ const Value t135153[] = {K_60955, add(get(q2_60956, NM(64), SITE(90598)), Value(a2_60961)), get(q2_60956, NM(88), SITE(90599)), Value(1.0), ({ Value t135154 = get(q2_60956, NM(92), SITE(90600)); add(t135154, Value(e_60960)); })}; call(G.chair_1899, undefined, t135153, uint32_t(5)); });
}
double y12_60962 = (truthy(double(i32(e_60960) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t135155[] = {K_60955, q2_60956, Value(a2_60961), ({ Obj* t135156 = object(5); t135156->put(NM(95), (truthy(double(i32(e_60960) & i32(1.0))) ? TX(2185) : TX(51))); t135156->put(NM(96), Value(1.0)); t135156->put(NM(125), Value(2.0)); t135156->put(NM(126), TX(6874)); copyInto(t135156, (truthy(double(i32(e_60960) & i32(1.0))) ? Value(object()) : made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t135156}; }), Value(e_60960)}; call(G.doer_1907, undefined, t135155, uint32_t(5)); });
Value at14_60963 = ({ const Value t135157[] = {K_60955, add(add(get(q2_60956, NM(64), SITE(90601)), Value(a2_60961)), Value(2.6)), T4_60957, P14_60958}; call(G.shore3_1901, undefined, t135157, uint32_t(4)); });
if (!truthy(at14_60963)) {
continue;
}
(void)({ const Value t135158 = P14_60958; ({ const Value t135159[] = {listed({listed({listed({Value((a2_60961 + 0.3)), Value(y12_60962)}), listed({Value((a2_60961 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t135160 = get(K_60955, NM(105), SITE(90602)); add(t135160, Value(e_60960)); }))))))})}), listed({listed({Value((a2_60961 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t135161 = get(K_60955, NM(105), SITE(90603)); add(t135161, Value(e_60960)); }))))))}), at14_60963})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t135158, NM(213), SITE(90604), t135159, uint32_t(3)); }); });
}
} }
(void)({ const Value t135162 = P14_60958; ({ const Value t135163[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t135162, NM(212), SITE(90605), t135163, uint32_t(5)); }); });
return undefined;
}
// boattrailer 64470
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K_60969 = c[0]; Value q2_60970 = c[1]; Value T4_60971 = c[2]; 
Value P14_60972 = f92(K_60969, T4_60971, undefined);
(void)({ const Value t135176[] = {K_60969, q2_60970, Value(3.6), TX(2040), Value(4.9), ({ Value t135177 = G.PAINT2_1909; element(t135177, Jmod((std::fabs(num(get(q2_60970, NM(92), SITE(90614)))) + 2.0), 7.0)); })}; call(G.lying2_1910, undefined, t135176, uint32_t(6)); });
(void)({ const Value t135178 = P14_60972; ({ const Value t135179[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_60972, NM(205), SITE(90615)), Value(1.6)}; invoke(t135178, NM(213), SITE(90616), t135179, uint32_t(3)); }); });
(void)({ const Value t135180 = P14_60972; ({ const Value t135181[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135180, NM(215), SITE(90617), t135181, uint32_t(4)); }); });
(void)({ const Value t135182 = P14_60972; ({ const Value t135183[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t135182, NM(211), SITE(90618), t135183, uint32_t(2)); }); });
(void)({ const Value t135184 = P14_60972; ({ const Value t135185[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_60971, NM(200), SITE(90619))))))}; invoke(t135184, NM(213), SITE(90620), t135185, uint32_t(3)); }); });
(void)({ const Value t135186 = P14_60972; ({ const Value t135187[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t135186, NM(211), SITE(90621), t135187, uint32_t(2)); }); });
if (truthy(({ const Value t135188[] = {K_60969}; call(G.out5_1902, undefined, t135188, uint32_t(1)); }))) {
(void)({ const Value t135189[] = {K_60969, q2_60970, Value(6.8), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.one4_1905, undefined, t135189, uint32_t(4)); });
}
return undefined;
}
// cars3 65087
Value w9939(const Call& c) { (void)c;     Value K_61364 = c[0]; Value i_61365 = c[1]; Value z_61366 = c[2]; Value l_61367 = c[3]; 
for (Walk t136170(l_61367); t136170.next();) { const Value t136171 = listOf(t136170.now()); Value d_61368 = element(t136171, 0.0); Value k_61369 = element(t136171, 1.0); Value paint4_61370 = element(t136171, 2.0); Value t136172 = element(t136171, 3.0); if (t136172.undef()) t136172 = Value(1.0); Value dir_61371 = t136172; Value t136173 = element(t136171, 4.0); if (t136173.undef()) t136173 = Value(4.7); Value len_61372 = t136173;
(void)({ const Value t136174 = K_61364; ({ const Value t136175[] = {made(SHAPE(430), {k_61369, add(get(i_61365, NM(64), SITE(91246)), d_61368), dir_61371, Value(0.0), len_61372, paint4_61370, Value(0.0), Value(1.0), Value(true)}), z_61366, Value(function(w9940, "", 1, {z_61366, K_61364}, 2))}; invoke(t136174, NM(1454), SITE(91247), t136175, uint32_t(3)); }); });
}
return undefined;
}
// hyenas 67020
Value w10130(const Call& c) { Globals& G = *now_; (void)c;     Value K_62315 = c[0]; Value q2_62316 = c[1]; Value T4_62317 = c[2]; 
(void)f2529(K_62315, q2_62316, T4_62317, TX(1087), ({ const Value t138054[] = {T4_62317, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138054, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_62318 = 0.0;
for (; (j_62318 < 1.0); (j_62318 = (j_62318 + 1.0))) {
(void)f2535(K_62315, q2_62316, T4_62317, 10.0, 0.8);
} }
return undefined;
}
// function 67051
Value w10141(const Call& c) { (void)c;   const Value T4_62345 = c.fn->held_()[0];  Value o_62348 = c[0]; 
return ({ const Value t138101 = T4_62345; ({ const Value t138102[] = {o_62348}; invoke(t138101, NM(143), SITE(92272), t138102, uint32_t(1)); }); });
}
// kraal 67621
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K_62767 = c[0]; Value i_62768 = c[1]; Value T4_62769 = c[2]; 
if (!truthy(({ const Value t139314[] = {K_62767, i_62768, Value((-46.0)), Value(46.0)}; call(G.wide2_2019, undefined, t139314, uint32_t(4)); }))) {
return undefined;
}
double n3_62770 = (3.0 + double(i32((num(({ const Value t139315 = T4_62769; ({ const Value t139316[] = {Value(1.0)}; invoke(t139315, NM(108), SITE(93037), t139316, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_62771 = ({ const Value t139317[] = {K_62767}; call(G.lampOn2_2016, undefined, t139317, uint32_t(1)); }); Value wall4_62772 = ({ Value t139320 = G.CLAY2_1990; element(t139320, double(i32((num(({ const Value t139318 = T4_62769; ({ const Value t139319[] = {Value(2.0)}; invoke(t139318, NM(108), SITE(93038), t139319, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_62773 = (equal(get(get(K_62767, NM(102), SITE(93039)), NM(355), SITE(93040)), TX(7508)) || equal(get(K_62767, NM(352), SITE(93041)), TX(7508)));
{
double x_62779 = (f10217((n3_62770 - 1.0), n3_62770, T4_62769) + 15.0); Value P14_62780 = ({ const Value t139321[] = {K_62767, i_62768, T4_62769, Value(x_62779)}; call(G.at5_2018, undefined, t139321, uint32_t(4)); }); Value R3_62781 = ({ Value t139322 = get(T4_62769, NM(206), SITE(93042)); f2521(K_62767, P14_62780, t139322, 0.0, 8.5, get(i_62768, NM(86), SITE(93043))); });
(void)({ const Value t139323 = R3_62781; invoke(t139323, NM(513), SITE(93044), nullptr, uint32_t(0)); });
{ double j_62782 = 0.0;
for (; (j_62782 < 4.0); (j_62782 = (j_62782 + 1.0))) {
(void)({ const Value t139325 = K_62767; ({ const Value t139326[] = {(home2_62773 ? TX(1146) : (less(({ const Value t139327 = T4_62769; ({ const Value t139328[] = {Value(9.0)}; invoke(t139327, NM(108), SITE(93045), t139328, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1146) : TX(686))), Value(({ double t139329 = (num(add(get(i_62768, NM(64), SITE(93046)), Value(x_62779))) - 5.0); (t139329 + (j_62782 * 3.2)); })), get(i_62768, NM(88), SITE(93047)), made(SHAPE(1651), {Value((truthy(double(i32(j_62782) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t139330 = get(K_62767, NM(105), SITE(93048)); add(t139330, Value(j_62782)); }), Value(((j_62782 == 2.0) ? 0.8 : 0.1)), TX(7509), Value(double(i32(j_62782) & i32(3.0)))})}; invoke(t139325, NM(926), SITE(93049), t139326, uint32_t(4)); }); });
} }
(void)({ const Value t139331 = R3_62781; invoke(t139331, NM(336), SITE(93050), nullptr, uint32_t(0)); });
}
{ double e_62783 = 0.0;
for (; (e_62783 < n3_62770); (e_62783 = (e_62783 + 1.0))) {
{
Value P14_62784 = ({ const Value t139333[] = {K_62767, i_62768, T4_62769, Value(f10217(e_62783, n3_62770, T4_62769))}; call(G.at5_2018, undefined, t139333, uint32_t(4)); });
if (truthy(({ const bool t139336 = less(({ const Value t139334 = T4_62769; ({ const Value t139335[] = {Value((40.0 + e_62783))}; invoke(t139334, NM(108), SITE(93051), t139335, uint32_t(1)); }); }), Value(0.24), 0); !t139336 ? Value(t139336) : Value(e_62783); }))) { (void)({ const Value t139337[] = {K_62767, P14_62784, get(T4_62769, NM(206), SITE(93052)), ({ Value t139338 = get(i_62768, NM(86), SITE(93053)); add(t139338, Value(e_62783)); }), made(SHAPE(433), {Value((-3.0)), Value(6.2), lit6_62771, Value(false)})}; call(G.tinhouse_5741, undefined, t139337, uint32_t(5)); });
 } else { (void)({ const Value t139339[] = {K_62767, P14_62784, get(T4_62769, NM(206), SITE(93054)), ({ Value t139340 = get(i_62768, NM(86), SITE(93055)); add(t139340, Value((e_62783 * 3.0))); }), made(SHAPE(1652), {Value((2.1 + (0.7 * num(({ const Value t139341 = T4_62769; ({ const Value t139342[] = {Value((50.0 + e_62783))}; invoke(t139341, NM(108), SITE(93056), t139342, uint32_t(1)); }); }))))), (less(({ const Value t139343 = T4_62769; ({ const Value t139344[] = {Value((60.0 + e_62783))}; invoke(t139343, NM(108), SITE(93057), t139344, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_62772 : ({ 0.0; undefined; })), lit6_62771})}; call(G.rondavel_5740, undefined, t139339, uint32_t(5)); });
 }
}
} }
Value Q_62775 = ({ const Value t139345[] = {K_62767, i_62768, T4_62769, Value((f10217(0.0, n3_62770, T4_62769) - 6.0))}; call(G.at5_2018, undefined, t139345, uint32_t(4)); });
if (less(({ const Value t139346 = T4_62769; ({ const Value t139347[] = {Value(3.0)}; invoke(t139346, NM(108), SITE(93058), t139347, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2520(K_62767, Q_62775, get(T4_62769, NM(206), SITE(93059)), 0.0, MISSING);
} else {
(void)({ double t139349 = (num(({ Value t139348 = get(i_62768, NM(64), SITE(93060)); add(t139348, Value(f10217(0.0, n3_62770, T4_62769))); })) - 7.0); Value t139350 = get(i_62768, NM(88), SITE(93061)); Value t139351 = get(i_62768, NM(86), SITE(93062)); f2526(K_62767, TX(7510), Value(t139349), t139350, Value(7.0), t139351, get(T4_62769, NM(206), SITE(93063)), undefined, undefined); });
}
Value W8_62776 = ({ const Value t139352[] = {K_62767, i_62768, T4_62769, Value((f10217(1.0, n3_62770, T4_62769) - 3.6))}; call(G.at5_2018, undefined, t139352, uint32_t(4)); });
(void)({ const Value t139353[] = {K_62767, ({ const Value t139354[] = {K_62767, get(i_62768, NM(86), SITE(93064)), Value(0.0)}; call(G.day10_1981, undefined, t139354, uint32_t(3)); }), Value(function(w10218, "", 0, {W8_62776, T4_62769, i_62768}, 2))}; call(G.show_1983, undefined, t139353, uint32_t(3)); });
Value nite_62777 = ({ const Value t139355[] = {K_62767, get(i_62768, NM(86), SITE(93065))}; call(G.lamp4_1982, undefined, t139355, uint32_t(2)); });
(void)({ const Value t139356[] = {K_62767, nite_62777, Value(function(w10219, "", 0, {K_62767, i_62768, T4_62769, Value(n3_62770)}, 2))}; call(G.show_1983, undefined, t139356, uint32_t(3)); });
(void)({ const Value t139357[] = {K_62767, Value((1.0 - num(nite_62777))), Value(function(w10220, "", 0, {K_62767, i_62768, Value(n3_62770), T4_62769}, 2))}; call(G.show_1983, undefined, t139357, uint32_t(3)); });
return undefined;
}
// market 67932
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value K_62960 = c[0]; Value i_62961 = c[1]; Value T4_62962 = c[2]; 
if (!truthy(({ const Value t140028[] = {K_62960, i_62961, Value((-26.0)), Value(26.0)}; call(G.wide2_2019, undefined, t140028, uint32_t(4)); }))) {
return undefined;
}
Value wood4_62963 = ({ const Value t140029 = T4_62962; ({ const Value t140030[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t140029, NM(206), SITE(93570), t140030, uint32_t(1)); }); }); Value on13_62964 = ({ const Value t140031[] = {K_62960, get(i_62961, NM(86), SITE(93571)), Value((-2.0))}; call(G.day10_1981, undefined, t140031, uint32_t(3)); }); Value nite_62965 = ({ const Value t140032[] = {K_62960, get(i_62961, NM(86), SITE(93572))}; call(G.lamp4_1982, undefined, t140032, uint32_t(2)); });
for (Walk t140033(listed({Value((-23.0)), Value(24.0)})); t140033.next();) { Value a2_62966 = t140033.now();
(void)({ Value t140034 = add(get(i_62961, NM(64), SITE(93573)), a2_62966); Value t140035 = add(get(i_62961, NM(88), SITE(93574)), Value(1.0)); Value t140036 = add(get(i_62961, NM(86), SITE(93575)), a2_62966); f2526(K_62960, TX(1963), t140034, t140035, Value(8.0), t140036, get(T4_62962, NM(206), SITE(93576)), undefined, undefined); });
}
{ Box* e_62967 = box(Value(0.0));
for (bool t140037 = false;; t140037 = true) { if (t140037) { e_62967 = box(e_62967->v); (e_62967->v = Value((num(e_62967->v) + 1.0)));
 } if (!less(e_62967->v, Value(7.0), 0)) break;
{
Value P14_62968 = ({ const Value t140038[] = {K_62960, i_62961, T4_62962, Value(((-18.0) + (num(e_62967->v) * 5.6)))}; call(G.at5_2018, undefined, t140038, uint32_t(4)); }); double h4_62969 = (2.0 + (0.5 * num(({ const Value t140039 = T4_62962; ({ const Value t140040[] = {e_62967->v}; invoke(t140039, NM(108), SITE(93577), t140040, uint32_t(1)); }); })))); Value cl_62970 = ({ Value t140042 = G.STRONG_1989; element(t140042, Jmod(num(({ Value t140041 = get(i_62961, NM(86), SITE(93578)); add(t140041, Value((num(e_62967->v) * 4.0))); })), 9.0)); });
(void)({ const Value t140043 = P14_62968; ({ const Value t140044[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_62969)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_62969 + 0.2))})})}), wood4_62963, Value(Jmax(1.1, (0.08 * num(get(P14_62968, NM(200), SITE(93579))))))}; invoke(t140043, NM(213), SITE(93580), t140044, uint32_t(3)); }); });
if (truthy(double(i32(num(e_62967->v)) & i32(1.0)))) {
{
Value l_62971 = listed({listed({Value((-2.6)), Value((h4_62969 - 0.1))}), listed({Value(0.0), Value((h4_62969 + 0.9))}), listed({Value(2.7), Value((h4_62969 + 0.1))})});
{ double q2_62972 = 6.0;
for (; (q2_62972 >= 0.0); (q2_62972 = (q2_62972 - 1.0))) {
(void)({ const Value t140046 = l_62971; ({ const Value t140047[] = {listed({Value(((-2.6) + (q2_62972 * 0.88))), Value(((h4_62969 - 0.3) + (truthy(double(i32(q2_62972) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t140046, NM(5), SITE(93581), t140047, uint32_t(1)); }); });
} }
(void)({ const Value t140048 = P14_62968; ({ const Value t140049[] = {l_62971, ({ const Value t140050 = T4_62962; ({ const Value t140051[] = {cl_62970}; invoke(t140050, NM(206), SITE(93582), t140051, uint32_t(1)); }); })}; invoke(t140048, NM(211), SITE(93583), t140049, uint32_t(2)); }); });
}
} else {
(void)({ const Value t140052 = P14_62968; ({ const Value t140053[] = {listed({listed({Value((-2.5)), Value((h4_62969 - 0.15))}), listed({Value((-2.3)), Value((h4_62969 + 0.15))}), listed({Value(2.4), Value((h4_62969 + 0.35))}), listed({Value(2.6), Value(h4_62969)})}), ({ const Value t140054 = T4_62962; ({ const Value t140055[] = {cl_62970}; invoke(t140054, NM(206), SITE(93584), t140055, uint32_t(1)); }); })}; invoke(t140052, NM(211), SITE(93585), t140053, uint32_t(2)); }); });
}
(void)({ const Value t140056[] = {K_62960, on13_62964, Value(function(w10256, "", 0, {P14_62968, wood4_62963, T4_62962, Value(reinterpret_cast<uint64_t>(e_62967), 0)}, 2))}; call(G.show_1983, undefined, t140056, uint32_t(3)); });
if (less(nite_62965, Value(0.01), 1)) {
{
(void)({ const Value t140057 = P14_62968; ({ const Value t140058[] = {Value(0.0), Value((h4_62969 - 0.3)), Value(0.09), ({ const Value t140059 = K_62960; ({ const Value t140060[] = {G.WARM9_1987, Value((0.95 * num(nite_62965)))}; invoke(t140059, NM(198), SITE(93586), t140060, uint32_t(2)); }); })}; invoke(t140057, NM(215), SITE(93587), t140058, uint32_t(4)); }); });
(void)({ const Value t140061[] = {K_62960, ({ const Value t140062 = P14_62968; ({ const Value t140063[] = {Value(0.0)}; invoke(t140062, NM(90), SITE(93588), t140063, uint32_t(1)); }); }), ({ const Value t140064 = P14_62968; ({ const Value t140065[] = {Value((h4_62969 - 0.4))}; invoke(t140064, NM(207), SITE(93589), t140065, uint32_t(1)); }); }), Value((2.4 * num(get(P14_62968, NM(200), SITE(93590))))), G.WARM9_1987, Value((0.4 * num(nite_62965)))}; call(G.glow_1731, undefined, t140061, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t140066[] = {K_62960, on13_62964, Value(function(w10257, "", 0, {K_62960, i_62961}, 2))}; call(G.show_1983, undefined, t140066, uint32_t(3)); });
return undefined;
}
// function 68912
Value w10328(const Call& c) { (void)c;   const Value S37_63334 = c.fn->held_()[0]; const Value x_63335 = c.fn->held_()[1]; const Value e_63336 = c.fn->held_()[2];   
const Value t141130 = S37_63334; needObject(t141130); Value K_63337 = get(t141130, NM(968), SITE(94285)); Value r_63338 = get(t141130, NM(108), SITE(94286));
if (less(({ const Value t141131[] = {Value(70.0)}; call(r_63338, undefined, t141131, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t141134 = add(get(S37_63334, NM(90), SITE(94287)), x_63335); Value t141135 = add(get(S37_63334, NM(88), SITE(94288)), Value(0.4)); Value t141136 = add(get(S37_63334, NM(92), SITE(94289)), e_63336); f2530(K_63337, t141134, t141135, t141136, made(SHAPE(3), {(less(({ const Value t141132[] = {Value(71.0)}; call(r_63338, undefined, t141132, uint32_t(1)); }), Value(0.3), 0) ? TX(615) : TX(51)), Value((less(({ const Value t141133[] = {Value(72.0)}; call(r_63338, undefined, t141133, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t141137 = S37_63334; ({ const Value t141138[] = {x_63335, made(SHAPE(1666), {Value((-0.4)), Value((less(({ const Value t141139[] = {Value(72.0)}; call(r_63338, undefined, t141139, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t141140[] = {Value(71.0)}; call(r_63338, undefined, t141140, uint32_t(1)); }), Value(0.4), 0) ? TX(615) : TX(51))}), e_63336}; invoke(t141137, NM(107), SITE(94290), t141138, uint32_t(3)); }); });
}
return undefined;
}
// function 69116
Value w10363(const Call& c) { (void)c;   const Value P14_63437 = c.fn->held_()[0]; const Value S37_63436 = c.fn->held_()[1]; const Value K_63439 = c.fn->held_()[2];   
(void)({ const Value t141485 = P14_63437; ({ const Value t141486[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_63436, NM(596), SITE(94502))}; invoke(t141485, NM(212), SITE(94503), t141486, uint32_t(5)); }); });
{ double e_63440 = 0.0;
for (; (e_63440 < 3.0); (e_63440 = (e_63440 + 1.0))) {
(void)({ const Value t141488 = K_63439; ({ const Value t141489[] = {({ Value t141490 = add(get(S37_63436, NM(90), SITE(94504)), Value(0.5)); add(t141490, Value((e_63440 * 0.62))); }), Value((num(get(S37_63436, NM(88), SITE(94505))) - 0.1)), ({ Obj* t141491 = object(5); copyInto(t141491, ({ const Value t141492 = K_63439; ({ const Value t141493[] = {Value(double(i32(num(({ Value t141494 = get(S37_63436, NM(92), SITE(94506)); add(t141494, Value(e_63440)); }))) & i32(1023.0)))}; invoke(t141492, NM(330), SITE(94507), t141493, uint32_t(1)); }); })); t141491->put(NM(95), TX(856)); t141491->put(NM(517), TX(918)); t141491->put(NM(96), Value((truthy(double(i32(e_63440) & i32(1.0))) ? 1.0 : (-1.0)))); t141491->put(NM(10), (truthy(e_63440) ? TX(613) : ({ 0.0; undefined; }))); Value{t141491}; })}; invoke(t141488, NM(107), SITE(94508), t141489, uint32_t(3)); }); });
} }
(void)({ const Value t141495 = S37_63436; ({ const Value t141496[] = {Value((-1.3)), made(SHAPE(1671), {Value((-0.2)), TX(615), Value(1.0)}), Value(5.0)}; invoke(t141495, NM(107), SITE(94509), t141496, uint32_t(3)); }); });
return undefined;
}
// goatmarket 69361
Value w10390(const Call& c) { Globals& G = *now_; (void)c;     Value K_63522 = c[0]; Value i_63523 = c[1]; Value T4_63524 = c[2]; 
Value r_63525 = get(T4_63524, NM(108), SITE(94639)); Value z_63526 = get(i_63523, NM(88), SITE(94640)); Value mat5_63527 = get(T4_63524, NM(206), SITE(94641)); Value P14_63528 = ({ const Value t141750[] = {K_63522, ({ const Value t141751 = K_63522; ({ const Value t141752[] = {get(i_63523, NM(64), SITE(94642)), z_63526}; invoke(t141751, NM(268), SITE(94643), t141752, uint32_t(2)); }); }), add(({ const Value t141753 = K_63522; ({ const Value t141754[] = {({ const Value t141755 = get(K_63522, NM(63), SITE(94644)); ({ const Value t141756[] = {get(i_63523, NM(64), SITE(94645)), z_63526}; invoke(t141755, NM(6), SITE(94646), t141756, uint32_t(2)); }); }), z_63526}; invoke(t141753, NM(269), SITE(94647), t141754, uint32_t(2)); }); }), Value(1.0)), get(T4_63524, NM(200), SITE(94648)), get(T4_63524, NM(204), SITE(94649))}; call(G.pen4_1730, undefined, t141750, uint32_t(5)); }); Value wood4_63529 = ({ const Value t141757[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_63527, undefined, t141757, uint32_t(1)); });
if ((({ Value t141760 = ({ const Value t141758 = P14_63528; ({ const Value t141759[] = {Value((-34.0))}; invoke(t141758, NM(90), SITE(94650), t141759, uint32_t(1)); }); }); less(t141760, get(K_63522, NM(272), SITE(94651)), 1); }) || ({ Value t141763 = ({ const Value t141761 = P14_63528; ({ const Value t141762[] = {Value(34.0)}; invoke(t141761, NM(90), SITE(94652), t141762, uint32_t(1)); }); }); less(t141763, get(get(K_63522, NM(212), SITE(94653)), NM(0), SITE(94654)), 0); }))) {
return undefined;
}
for (Walk t141764(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t141764.next();) { Value a2_63532 = t141764.now();
(void)({ Value t141766 = add(get(i_63523, NM(64), SITE(94655)), a2_63532); Value t141767 = add(z_63526, Value(2.5)); Value t141768 = add(Value(6.0), ({ const Value t141765[] = {Value(1.0)}; call(r_63525, undefined, t141765, uint32_t(1)); })); f2526(K_63522, TX(2021), t141766, t141767, t141768, Value(double(i32(num(add(get(i_63523, NM(86), SITE(94656)), a2_63532))) & i32(15.0))), mat5_63527, undefined, undefined); });
}
Value back4_63530 = Value(array()); Value front6_63531 = Value(array());
{ double e_63533 = 0.0;
for (; (e_63533 <= 12.0); (e_63533 = (e_63533 + 1.0))) {
(void)({ const Value t141770 = back4_63530; ({ const Value t141771[] = {listed({listed({Value(((-24.0) + (e_63533 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_63533 * 4.0))), Value(1.5)})})}; invoke(t141770, NM(5), SITE(94657), t141771, uint32_t(1)); }); });
} }
(void)({ const Value t141772 = back4_63530; ({ const Value t141773[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t141772, NM(5), SITE(94658), t141773, uint32_t(2)); }); });
(void)({ const Value t141774 = P14_63528; ({ const Value t141775[] = {back4_63530, wood4_63529, Value(1.2)}; invoke(t141774, NM(213), SITE(94659), t141775, uint32_t(3)); }); });
(void)({ const Value t141776[] = {K_63522, ({ const Value t141777[] = {K_63522, get(i_63523, NM(86), SITE(94660)), Value((-1.0))}; call(G.day10_1981, undefined, t141777, uint32_t(3)); }), Value(function(w10391, "", 0, {K_63522, i_63523, z_63526, P14_63528, mat5_63527}, 2))}; call(G.show_1983, undefined, t141776, uint32_t(3)); });
(void)({ const Value t141778 = K_63522; ({ const Value t141779[] = {made(SHAPE(1655), {TX(1277), add(get(i_63523, NM(64), SITE(94661)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7493), Value(0.0), Value(1.0), Value(true), TX(6861)}), Value((num(z_63526) - 1.4)), Value(function(w10393, "", 1, {K_63522, z_63526}, 2))}; invoke(t141778, NM(1454), SITE(94662), t141779, uint32_t(3)); }); });
(void)({ front6_63531; undefined; });
return undefined;
}
// areca 69718
Value w10439(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142239[] = {Value(4.0), ({ const Value t142240[] = {G.areca_2095}; call(G.mid3_2103, undefined, t142240, uint32_t(1)); })}; call(G.set6_2086, undefined, t142239, uint32_t(2)); });
}
// spirit 71232
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value K_64446 = c[0]; Value q2_64447 = c[1]; Value T4_64448 = c[2]; 
const Value t144292 = T4_64448; needObject(t144292); Value m3_64449 = get(t144292, NM(200), SITE(96215)); Value P14_64450 = ({ const Value t144293[] = {K_64446, get(T4_64448, NM(0), SITE(96216)), get(T4_64448, NM(33), SITE(96217)), m3_64449, get(T4_64448, NM(205), SITE(96218))}; call(G.pen5_2078, undefined, t144293, uint32_t(5)); }); Value f3_64451 = get(T4_64448, NM(143), SITE(96219)); const Value t144294 = K_64446; needObject(t144294); Value c2_64452 = get(t144294, NM(110), SITE(96220)); Value time_64453 = get(t144294, NM(105), SITE(96221));
(void)({ const Value t144295 = T4_64448; ({ const Value t144296[] = {get(T4_64448, NM(0), SITE(96222)), get(T4_64448, NM(33), SITE(96223)), Value(0.7)}; invoke(t144295, NM(289), SITE(96224), t144296, uint32_t(3)); }); });
(void)({ const double t144297 = 0.9; set(c2_64452, NM(144), Value(t144297), SITE(96225)); t144297; });
(void)({ const Value t144298 = P14_64450; ({ const Value t144299[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t144300[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_64451, undefined, t144300, uint32_t(1)); })}; invoke(t144298, NM(212), SITE(96226), t144299, uint32_t(5)); }); });
(void)({ const Value t144301 = P14_64450; ({ const Value t144302[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t144303[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_64451, undefined, t144303, uint32_t(1)); })}; invoke(t144301, NM(212), SITE(96227), t144302, uint32_t(5)); }); });
(void)({ const Value t144304 = P14_64450; ({ const Value t144305[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t144306[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_64451, undefined, t144306, uint32_t(1)); })}; invoke(t144304, NM(212), SITE(96228), t144305, uint32_t(5)); }); });
(void)({ const Value t144307 = P14_64450; ({ const Value t144308[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t144309 = K_64446; ({ const Value t144310[] = {({ const Value t144311 = K_64446; ({ const Value t144312[] = {({ const Value t144313 = get(K_64446, NM(154), SITE(96229)); ({ const Value t144314[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t144313, NM(237), SITE(96230), t144314, uint32_t(1)); }); }), G.WARM11_2069, Value((0.8 * num(get(get(K_64446, NM(154), SITE(96231)), NM(189), SITE(96232)))))}; invoke(t144311, NM(199), SITE(96233), t144312, uint32_t(3)); }); })}; invoke(t144309, NM(198), SITE(96234), t144310, uint32_t(1)); }); })}; invoke(t144307, NM(212), SITE(96235), t144308, uint32_t(5)); }); });
(void)({ const Value t144315 = P14_64450; ({ const Value t144316[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t144317[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_64451, undefined, t144317, uint32_t(1)); })}; invoke(t144315, NM(461), SITE(96236), t144316, uint32_t(2)); }); });
(void)({ const Value t144318 = P14_64450; ({ const Value t144319[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t144320[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_64451, undefined, t144320, uint32_t(1)); })}; invoke(t144318, NM(461), SITE(96237), t144319, uint32_t(3)); }); });
(void)({ const Value t144321 = P14_64450; ({ const Value t144322[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t144323[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_64451, undefined, t144323, uint32_t(1)); }), Value(false)}; invoke(t144321, NM(215), SITE(96238), t144322, uint32_t(5)); }); });
if (less(get(get(K_64446, NM(154), SITE(96239)), NM(189), SITE(96240)), Value(0.01), 1)) {
(void)({ const Value t144324[] = {K_64446, ({ const Value t144325 = P14_64450; ({ const Value t144326[] = {Value(0.0)}; invoke(t144325, NM(90), SITE(96241), t144326, uint32_t(1)); }); }), ({ const Value t144327 = P14_64450; ({ const Value t144328[] = {Value(1.6)}; invoke(t144327, NM(207), SITE(96242), t144328, uint32_t(1)); }); }), Value((1.6 * num(m3_64449))), G.WARM11_2069, Value((0.4 * num(get(get(K_64446, NM(154), SITE(96243)), NM(189), SITE(96244)))))}; call(G.glow2_2079, undefined, t144324, uint32_t(6)); });
}
{ double e_64454 = 0.0;
for (; (e_64454 < 3.0); (e_64454 = (e_64454 + 1.0))) {
{
Value u_64455 = f47(time_64453, 0.2, e_64454, Value(3.0), undefined);
(void)({ Value t144337 = ({ const Value t144330 = P14_64450; ({ const Value t144331[] = {Value((0.55 + (std::sin(({ double t144332 = (num(u_64455) * 6.0); (t144332 + e_64454); })) * 0.1)))}; invoke(t144330, NM(90), SITE(96245), t144331, uint32_t(1)); }); }); Value t144338 = ({ const Value t144333 = P14_64450; ({ const Value t144334[] = {Value((1.4 + (num(u_64455) * 1.5)))}; invoke(t144333, NM(207), SITE(96246), t144334, uint32_t(1)); }); }); double t144339 = ((0.05 + (num(u_64455) * 0.18)) * num(m3_64449)); Value t144340 = ({ const Value t144335 = K_64446; ({ const Value t144336[] = {get(get(K_64446, NM(154), SITE(96247)), NM(246), SITE(96248)), G.WHITE12_2068, Value(0.3)}; invoke(t144335, NM(199), SITE(96249), t144336, uint32_t(3)); }); }); double t144341 = (0.3 * (1.0 - num(u_64455))); f55(c2_64452, t144337, t144338, t144339, t144340, Value(t144341), Value(e_64454)); });
}
} }
return undefined;
}
// kite 71372
Value w10530(const Call& c) { (void)c;     Value K_64575 = c[0]; Value q2_64576 = c[1]; Value T4_64577 = c[2]; 
const Value t144607 = T4_64577; needObject(t144607); Value m3_64578 = get(t144607, NM(200), SITE(96436)); const Value t144608 = K_64575; needObject(t144608); Value c2_64579 = get(t144608, NM(110), SITE(96437)); Value time_64580 = get(t144608, NM(105), SITE(96438)); Value x12_64581 = ({ Value t144609 = get(T4_64577, NM(0), SITE(96439)); add(t144609, Value(((9.0 + (1.5 * std::sin((num(time_64580) * 0.31)))) * num(m3_64578)))); }); double y12_64582 = ({ Value t144611 = add(get(get(K_64575, NM(212), SITE(96440)), NM(33), SITE(96441)), Value(96.0)); Jmax(num(t144611), ({ Value t144610 = get(T4_64577, NM(33), SITE(96442)); (num(t144610) - ((17.0 + (1.2 * std::sin((num(time_64580) * 0.47)))) * num(m3_64578))); })); }); double a2_64583 = ((-0.3) + (0.16 * std::sin((num(time_64580) * 0.8)))); double s2_64584 = Jmax((1.5 * num(m3_64578)), 7.0);
for (Walk t144612(listed({Value(0.0), Value(1.0)})); t144612.next();) { Value e_64585 = t144612.now();
(void)({ const Value t144613 = K_64575; ({ const Value t144614[] = {({ Value t144615 = get(q2_64576, NM(64), SITE(96443)); add(t144615, Value((num(e_64585) * 0.9))); }), get(q2_64576, NM(88), SITE(96444)), ({ Obj* t144616 = object(4); copyInto(t144616, ({ const Value t144617 = K_64575; ({ const Value t144618[] = {add(get(q2_64576, NM(92), SITE(96445)), e_64585)}; invoke(t144617, NM(330), SITE(96446), t144618, uint32_t(1)); }); })); t144616->put(NM(117), Value(0.7)); t144616->put(NM(95), (truthy(e_64585) ? TX(949) : TX(51))); t144616->put(NM(96), Value(1.0)); Value{t144616}; })}; invoke(t144613, NM(107), SITE(96447), t144614, uint32_t(3)); }); });
}
(void)({ const Value t144619 = c2_64579; invoke(t144619, NM(141), SITE(96448), nullptr, uint32_t(0)); });
(void)({ const Value t144620 = c2_64579; ({ const Value t144621[] = {({ Value t144622 = get(T4_64577, NM(0), SITE(96449)); add(t144622, Value((0.3 * num(m3_64578)))); }), Value(({ Value t144623 = get(T4_64577, NM(33), SITE(96450)); (num(t144623) - (0.8 * num(m3_64578))); }))}; invoke(t144620, NM(148), SITE(96451), t144621, uint32_t(2)); }); });
(void)({ const Value t144624 = c2_64579; ({ const Value t144625[] = {Value(({ double t144626 = (num(add(get(T4_64577, NM(0), SITE(96452)), x12_64581)) / 2.0); (t144626 + (2.0 * num(m3_64578))); })), Value(({ double t144627 = (num(add(get(T4_64577, NM(33), SITE(96453)), Value(y12_64582))) / 2.0); (t144627 + (3.0 * num(m3_64578))); })), x12_64581, Value(y12_64582)}; invoke(t144624, NM(329), SITE(96454), t144625, uint32_t(4)); }); });
(void)({ const Value t144630 = ({ const Value t144628 = K_64575; ({ const Value t144629[] = {get(get(K_64575, NM(154), SITE(96455)), NM(204), SITE(96456)), Value(0.4)}; invoke(t144628, NM(198), SITE(96457), t144629, uint32_t(2)); }); }); set(c2_64579, NM(140), t144630, SITE(96458)); t144630; });
(void)({ const double t144631 = 0.7; set(c2_64579, NM(144), Value(t144631), SITE(96459)); t144631; });
(void)({ const Value t144632 = c2_64579; invoke(t144632, NM(145), SITE(96460), nullptr, uint32_t(0)); });
(void)({ const Value t144633 = c2_64579; invoke(t144633, NM(54), SITE(96461), nullptr, uint32_t(0)); });
(void)({ const Value t144634 = c2_64579; ({ const Value t144635[] = {x12_64581, Value(y12_64582)}; invoke(t144634, NM(165), SITE(96462), t144635, uint32_t(2)); }); });
(void)({ const Value t144636 = c2_64579; ({ const Value t144637[] = {Value(a2_64583)}; invoke(t144636, NM(531), SITE(96463), t144637, uint32_t(1)); }); });
(void)({ const Value t144638 = c2_64579; invoke(t144638, NM(141), SITE(96464), nullptr, uint32_t(0)); });
(void)({ const Value t144639 = c2_64579; ({ const Value t144640[] = {Value(0.0), Value((-s2_64584))}; invoke(t144639, NM(148), SITE(96465), t144640, uint32_t(2)); }); });
(void)({ const Value t144641 = c2_64579; ({ const Value t144642[] = {Value((s2_64584 * 1.5)), Value(((-s2_64584) * 0.3)), Value((s2_64584 * 1.2)), Value((s2_64584 * 0.5))}; invoke(t144641, NM(329), SITE(96466), t144642, uint32_t(4)); }); });
(void)({ const Value t144643 = c2_64579; ({ const Value t144644[] = {Value((s2_64584 * 0.4)), Value((s2_64584 * 0.1)), Value(0.0), Value((s2_64584 * 0.7))}; invoke(t144643, NM(329), SITE(96467), t144644, uint32_t(4)); }); });
(void)({ const Value t144645 = c2_64579; ({ const Value t144646[] = {Value(((-s2_64584) * 0.4)), Value((s2_64584 * 0.1)), Value(((-s2_64584) * 1.2)), Value((s2_64584 * 0.5))}; invoke(t144645, NM(329), SITE(96468), t144646, uint32_t(4)); }); });
(void)({ const Value t144647 = c2_64579; ({ const Value t144648[] = {Value(((-s2_64584) * 1.5)), Value(((-s2_64584) * 0.3)), Value(0.0), Value((-s2_64584))}; invoke(t144647, NM(329), SITE(96469), t144648, uint32_t(4)); }); });
(void)({ const Value t144656 = ({ const Value t144649 = K_64575; ({ const Value t144650[] = {({ const Value t144651 = get(K_64575, NM(154), SITE(96470)); ({ const Value t144652[] = {({ Value t144655 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t144655, double(i32((num(({ const Value t144653 = T4_64577; ({ const Value t144654[] = {Value(3.0)}; invoke(t144653, NM(108), SITE(96471), t144654, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t144651, NM(237), SITE(96472), t144652, uint32_t(1)); }); }), Value(0.95)}; invoke(t144649, NM(198), SITE(96473), t144650, uint32_t(2)); }); }); set(c2_64579, NM(49), t144656, SITE(96474)); t144656; });
(void)({ const Value t144657 = c2_64579; invoke(t144657, NM(143), SITE(96475), nullptr, uint32_t(0)); });
(void)({ const Value t144660 = ({ const Value t144658 = K_64575; ({ const Value t144659[] = {get(K_64575, NM(204), SITE(96476)), Value(0.7)}; invoke(t144658, NM(198), SITE(96477), t144659, uint32_t(2)); }); }); set(c2_64579, NM(140), t144660, SITE(96478)); t144660; });
(void)({ const Value t144661 = c2_64579; invoke(t144661, NM(145), SITE(96479), nullptr, uint32_t(0)); });
(void)({ const Value t144662 = c2_64579; invoke(t144662, NM(141), SITE(96480), nullptr, uint32_t(0)); });
(void)({ const Value t144663 = c2_64579; ({ const Value t144664[] = {Value(0.0), Value((s2_64584 * 0.7))}; invoke(t144663, NM(148), SITE(96481), t144664, uint32_t(2)); }); });
{ double e_64586 = 1.0;
for (; (e_64586 < 9.0); (e_64586 = (e_64586 + 1.0))) {
(void)({ const Value t144666 = c2_64579; ({ const Value t144667[] = {Value(((std::sin(({ double t144668 = (num(time_64580) * 3.0); (t144668 + e_64586); })) * s2_64584) * 0.14)), Value((s2_64584 * (0.7 + (e_64586 * 0.3))))}; invoke(t144666, NM(147), SITE(96482), t144667, uint32_t(2)); }); });
} }
(void)({ const Value t144669 = c2_64579; invoke(t144669, NM(145), SITE(96483), nullptr, uint32_t(0)); });
(void)({ const Value t144670 = c2_64579; invoke(t144670, NM(61), SITE(96484), nullptr, uint32_t(0)); });
return undefined;
}
// function 72879
Value w10602(const Call& c) { (void)c;   const Value a2_65087 = c.fn->held_()[0];  Value __65088 = c[0]; Value e_65089 = c[1]; 
return listed({listed({add(Value((num(a2_65087) - 4.0)), e_65089), Value(0.15)}), listed({add(Value((num(a2_65087) - 4.0)), e_65089), Value(1.0)})});
}
// up6 75061
Value f10787(Value a2_66459, Value b_66460, Value k_66461, Value j_66462, Value K_66451, Value q2_66452) { 
Value w_66463 = add(get(K_66451, NM(105), SITE(99776)), j_66462);
(void)({ const Value t150054 = K_66451; ({ const Value t150055[] = {TX(686), add(get(q2_66452, NM(64), SITE(99777)), a2_66459), get(q2_66452, NM(88), SITE(99778)), made(SHAPE(1704), {Value((truthy(double(i32(num(j_66462)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_66463, k_66461, ({ Value t150056 = listed({TX(1800), TX(6964), TX(7637), TX(7021)}); element(t150056, Jmod(num(j_66462), 4.0)); }), b_66460})}; invoke(t150054, NM(926), SITE(99779), t150055, uint32_t(4)); }); });
return undefined;
}
// species 75885
Value w10849(const Call& c) { (void)c;     Value r_66721 = c[0]; 
return (less(r_66721, Value(0.8), 0) ? listed({TX(1724), Value(0.4), Value(0.9)}) : listed({TX(97), Value(0.5), Value(1.6)}));
}
// function 77016
Value w10941(const Call& c) { (void)c;     Value e_67008 = c[0]; 
return Value(less(get(e_67008, NM(189), SITE(100488)), Value(0.4), 1));
}
// species 77564
Value w10977(const Call& c) { (void)c;     Value r_67105 = c[0]; 
return (less(r_67105, Value(0.5), 0) ? listed({TX(7034), Value(7.0), Value(12.0)}) : (less(r_67105, Value(0.7), 0) ? listed({TX(1026), Value(2.4), Value(4.0)}) : listed({TX(7673), Value(7.0), Value(12.0)})));
}
// function 77858
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_67112 = c[0]; Value n3_67113 = c[1]; Value z_67114 = c[2]; Value l_67115 = restArgs(c, 3); 
(void)({ const Value t151408 = G.more4_2176; ({ Arr* t151409 = array(4); t151409->push(K_67112); t151409->push(n3_67113); t151409->push(z_67114); spread(t151409, l_67115); const Value t151409r = invoke(t151408, NM(459), SITE(100502), t151409->a, uint32_t(t151409->n)); keep(t151409); t151409r; }); });
if ((equal(get(({ Value t151410 = get(K_67112, NM(351), SITE(100503)); element(t151410, get(K_67112, NM(352), SITE(100504))); }), NM(70), SITE(100505)), TX(1965)) || equal(get(({ Value t151411 = get(K_67112, NM(351), SITE(100506)); element(t151411, get(K_67112, NM(354), SITE(100507))); }), NM(70), SITE(100508)), TX(1965)))) {
(void)({ const Value t151412[] = {K_67112, z_67114}; call(G.back_2266, undefined, t151412, uint32_t(2)); });
}
return undefined;
}
// wave 78649
double f11047(double q2_67459, Value time_67441) { 
return (0.35 * std::sin(((q2_67459 * 0.5) + (num(time_67441) * 5.0))));
}
// chickees 78929
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value K_67659 = c[0]; Value i_67660 = c[1]; Value T4_67661 = c[2]; 
const Value t152882 = T4_67661; needObject(t152882); Value r_67662 = get(t152882, NM(108), SITE(101368)); Value P14_67663 = ({ const Value t152883[] = {K_67659, i_67660, T4_67661}; call(G.begin_2315, undefined, t152883, uint32_t(3)); }); Value straw_67664 = ({ const Value t152884 = T4_67661; ({ const Value t152885[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t152884, NM(206), SITE(101369), t152885, uint32_t(1)); }); }); Value dk_67665 = ({ const Value t152886 = T4_67661; ({ const Value t152887[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t152886, NM(206), SITE(101370), t152887, uint32_t(1)); }); }); Value wood4_67666 = ({ const Value t152888 = T4_67661; ({ const Value t152889[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t152888, NM(206), SITE(101371), t152889, uint32_t(1)); }); });
for (Walk t152890(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t152890.next();) { const Value t152891 = listOf(t152890.now()); Value a2_67667 = element(t152891, 0.0); Value w_67668 = element(t152891, 1.0); Value h4_67669 = element(t152891, 2.0);
{
(void)({ const Value t152892 = P14_67663; ({ const Value t152893[] = {listed({listed({listed({Value((num(a2_67667) - (num(w_67668) * 0.4))), Value(0.0)}), listed({Value((num(a2_67667) - (num(w_67668) * 0.4))), Value(3.0)})}), listed({listed({add(a2_67667, Value((num(w_67668) * 0.4))), Value(0.0)}), listed({add(a2_67667, Value((num(w_67668) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_67667) - (num(w_67668) * 0.12))), Value(0.0)}), listed({Value((num(a2_67667) - (num(w_67668) * 0.12))), Value(3.0)})}), listed({listed({add(a2_67667, Value((num(w_67668) * 0.16))), Value(0.0)}), listed({add(a2_67667, Value((num(w_67668) * 0.16))), Value(3.0)})})}), wood4_67666, Value(Jmax(1.2, (0.2 * num(get(P14_67663, NM(200), SITE(101372))))))}; invoke(t152892, NM(213), SITE(101373), t152893, uint32_t(3)); }); });
(void)({ const Value t152894 = P14_67663; ({ const Value t152895[] = {Value((num(a2_67667) - (num(w_67668) * 0.42))), Value(0.7), Value((num(w_67668) * 0.84)), Value(0.2), wood4_67666}; invoke(t152894, NM(212), SITE(101374), t152895, uint32_t(5)); }); });
(void)({ const Value t152896 = P14_67663; ({ const Value t152897[] = {listed({listed({Value((num(a2_67667) - (num(w_67668) * 0.62))), Value((2.4 * num(h4_67669)))}), listed({Value((num(a2_67667) - (num(w_67668) * 0.3))), Value((4.6 * num(h4_67669)))}), listed({Value((num(a2_67667) - (num(w_67668) * 0.12))), Value((5.7 * num(h4_67669)))}), listed({add(a2_67667, Value((num(w_67668) * 0.12))), Value((5.7 * num(h4_67669)))}), listed({add(a2_67667, Value((num(w_67668) * 0.3))), Value((4.6 * num(h4_67669)))}), listed({add(a2_67667, Value((num(w_67668) * 0.62))), Value((2.4 * num(h4_67669)))})}), straw_67664}; invoke(t152896, NM(211), SITE(101375), t152897, uint32_t(2)); }); });
if (less(get(P14_67663, NM(200), SITE(101376)), Value(2.0), 1)) {
(void)({ const Value t152898 = P14_67663; ({ const Value t152899[] = {({ const Value t152902 = ({ const Value t152900 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t152901[] = {Value(function(w11073, "", 1, {a2_67667, w_67668, h4_67669}, 2))}; invoke(t152900, NM(41), SITE(101377), t152901, uint32_t(1)); }); }); ({ const Value t152903[] = {({ const Value t152904 = global(NM(136), SITE(101378)); ({ const Value t152905[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11074, "", 2, {a2_67667, w_67668, h4_67669}, 2))}; invoke(t152904, NM(80), SITE(101379), t152905, uint32_t(2)); }); })}; invoke(t152902, NM(366), SITE(101380), t152903, uint32_t(1)); }); }), dk_67665, Value(0.7)}; invoke(t152898, NM(213), SITE(101381), t152899, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t152906[] = {Value(1.0)}; call(r_67662, undefined, t152906, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t152907 = K_67659; ({ const Value t152908[] = {Value((num(get(i_67660, NM(64), SITE(101382))) - 2.0)), Value((num(get(i_67660, NM(88), SITE(101383))) - 1.0)), ({ Obj* t152909 = object(2); copyInto(t152909, ({ const Value t152910 = K_67659; ({ const Value t152911[] = {get(i_67660, NM(86), SITE(101384))}; invoke(t152910, NM(330), SITE(101385), t152911, uint32_t(1)); }); })); t152909->put(NM(95), TX(856)); Value{t152909}; })}; invoke(t152907, NM(107), SITE(101386), t152908, uint32_t(3)); }); });
(void)({ const Value t152912 = K_67659; ({ const Value t152913[] = {add(get(i_67660, NM(64), SITE(101387)), Value(5.0)), Value((num(get(i_67660, NM(88), SITE(101388))) - 1.0)), ({ Obj* t152914 = object(2); copyInto(t152914, ({ const Value t152915 = K_67659; ({ const Value t152916[] = {add(get(i_67660, NM(86), SITE(101389)), Value(1.0))}; invoke(t152915, NM(330), SITE(101390), t152916, uint32_t(1)); }); })); t152914->put(NM(95), TX(615)); Value{t152914}; })}; invoke(t152912, NM(107), SITE(101391), t152913, uint32_t(3)); }); });
}
}
{ double e_67673 = 0.0;
for (; (e_67673 < 3.0); (e_67673 = (e_67673 + 1.0))) {
{
Value u_67674 = ({ Value t152918 = get(K_67659, NM(105), SITE(101392)); f47(t152918, 0.1, e_67673, Value(3.0), undefined); });
(void)({ Value t152926 = get(K_67659, NM(110), SITE(101393)); Value t152927 = ({ const Value t152919 = P14_67663; ({ const Value t152920[] = {Value((4.6 + (num(u_67674) * 3.0)))}; invoke(t152919, NM(90), SITE(101394), t152920, uint32_t(1)); }); }); Value t152928 = ({ const Value t152921 = P14_67663; ({ const Value t152922[] = {Value((0.8 + (num(u_67674) * 5.0)))}; invoke(t152921, NM(207), SITE(101395), t152922, uint32_t(1)); }); }); double t152929 = ({ double t152923 = (0.25 + (0.8 * num(u_67674))); (t152923 * num(get(P14_67663, NM(200), SITE(101396)))); }); Value t152930 = ({ const Value t152924 = K_67659; ({ const Value t152925[] = {get(get(K_67659, NM(154), SITE(101397)), NM(246), SITE(101398)), G.WHITE15_2304, Value(0.25)}; invoke(t152924, NM(199), SITE(101399), t152925, uint32_t(3)); }); }); double t152931 = (0.4 * (1.0 - num(u_67674))); f55(t152926, t152927, t152928, t152929, t152930, Value(t152931), Value(e_67673)); });
}
} }
if (less(get(get(K_67659, NM(154), SITE(101400)), NM(189), SITE(101401)), Value(0.02), 1)) {
(void)({ const Value t152932[] = {K_67659, ({ const Value t152933 = P14_67663; ({ const Value t152934[] = {Value(4.6)}; invoke(t152933, NM(90), SITE(101402), t152934, uint32_t(1)); }); }), ({ const Value t152935 = P14_67663; ({ const Value t152936[] = {Value(0.4)}; invoke(t152935, NM(207), SITE(101403), t152936, uint32_t(1)); }); }), Value((4.6 * num(get(P14_67663, NM(200), SITE(101404))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_67659, NM(154), SITE(101405)), NM(189), SITE(101406)))))}; call(G.glow2_2079, undefined, t152932, uint32_t(6)); });
}
(void)({ const Value t152937[] = {K_67659, P14_67663, Value(19.0), Value(6.0), wood4_67666, made(SHAPE(485), {Value(0.5)})}; call(G.boat2_2302, undefined, t152937, uint32_t(6)); });
return undefined;
}
// tippedhouse 81997
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value K_69348 = c[0]; Value i_69349 = c[1]; Value T4_69350 = c[2]; 
Value P14_69351 = ({ const Value t158090[] = {K_69348, T4_69350}; call(G.P04_2379, undefined, t158090, uint32_t(2)); }); const Value t158091 = T4_69350; needObject(t158091); Value mat5_69352 = get(t158091, NM(206), SITE(104414)); Value r_69353 = get(t158091, NM(108), SITE(104415)); Value w_69354 = ({ const Value t158092[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_69352, undefined, t158092, uint32_t(1)); }); Value g_69355 = ({ const Value t158093[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_69352, undefined, t158093, uint32_t(1)); }); Value br_69356 = ({ const Value t158094[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_69352, undefined, t158094, uint32_t(1)); });
(void)({ const Value t158095 = P14_69351; ({ const Value t158096[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_69356}; invoke(t158095, NM(211), SITE(104416), t158096, uint32_t(2)); }); });

(void)({ const Value t158097 = P14_69351; ({ const Value t158098[] = {f11319(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_69354}; invoke(t158097, NM(211), SITE(104417), t158098, uint32_t(2)); }); });
(void)({ const Value t158099 = P14_69351; ({ const Value t158100[] = {f11319(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_69354}; invoke(t158099, NM(211), SITE(104418), t158100, uint32_t(2)); }); });
(void)({ const Value t158101 = P14_69351; ({ const Value t158102[] = {({ const Value t158103 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t158104[] = {Value(function(w11321, "", 1, {}, 2))}; invoke(t158103, NM(41), SITE(104419), t158104, uint32_t(1)); }); }), w_69354, Value(Jmax(2.0, (0.9 * num(get(P14_69351, NM(200), SITE(104420))))))}; invoke(t158101, NM(213), SITE(104421), t158102, uint32_t(3)); }); });
(void)({ const Value t158105 = P14_69351; ({ const Value t158106[] = {({ const Value t158107 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t158108[] = {Value(function(w11322, "", 1, {}, 2))}; invoke(t158107, NM(41), SITE(104422), t158108, uint32_t(1)); }); }), g_69355, Value(1.0)}; invoke(t158105, NM(213), SITE(104423), t158106, uint32_t(3)); }); });
{ double f3_69366 = 0.0;
for (; (f3_69366 < 3.0); (f3_69366 = (f3_69366 + 1.0))) {
for (Walk t158110(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t158110.next();) { Value x_69367 = t158110.now();
(void)({ const Value t158111 = P14_69351; ({ const Value t158112[] = {f11319(listed({listed({Value((num(x_69367) - 0.9)), Value((1.6 + (f3_69366 * 4.0)))}), listed({add(x_69367, Value(0.9)), Value((1.6 + (f3_69366 * 4.0)))}), listed({add(x_69367, Value(0.9)), Value((4.0 + (f3_69366 * 4.0)))}), listed({Value((num(x_69367) - 0.9)), Value((4.0 + (f3_69366 * 4.0)))})})), ({ const Value t158113[] = {K_69348, ({ const Value t158114[] = {get(i_69349, NM(86), SITE(104424)), Value(f3_69366), x_69367}; call(G.hash_29, undefined, t158114, uint32_t(3)); })}; call(G.pane3_2077, undefined, t158113, uint32_t(2)); })}; invoke(t158111, NM(211), SITE(104425), t158112, uint32_t(2)); }); });
}
} }
(void)({ const Value t158115 = P14_69351; ({ const Value t158116[] = {f11319(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_69355}; invoke(t158115, NM(211), SITE(104426), t158116, uint32_t(2)); }); });
(void)({ const Value t158117 = P14_69351; ({ const Value t158118[] = {f11319(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t158119[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_69352, undefined, t158119, uint32_t(1)); })}; invoke(t158117, NM(211), SITE(104427), t158118, uint32_t(2)); }); });
(void)({ const Value t158120 = P14_69351; ({ const Value t158121[] = {listed({f11319(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f11319(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t158122[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_69352, undefined, t158122, uint32_t(1)); }), Value(1.4)}; invoke(t158120, NM(213), SITE(104428), t158121, uint32_t(3)); }); });
(void)({ const Value t158123 = P14_69351; ({ const Value t158124[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t158125[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_69352, undefined, t158125, uint32_t(1)); })}; invoke(t158123, NM(212), SITE(104429), t158124, uint32_t(5)); }); });
(void)({ const Value t158126 = P14_69351; ({ const Value t158127[] = {({ Value t158128 = listed({TX(7881), TX(7882)}); element(t158128, double(i32(num(get(i_69349, NM(86), SITE(104430)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t158129[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_69352, undefined, t158129, uint32_t(1)); })}; invoke(t158126, NM(60), SITE(104431), t158127, uint32_t(5)); }); });
(void)({ const Value t158130[] = {K_69348, P14_69351, ({ Value t158131 = listed({TX(7881), TX(7882)}); element(t158131, double(i32(num(get(i_69349, NM(86), SITE(104432)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2073, NM(876), SITE(104433)), Value((less(get(get(K_69348, NM(154), SITE(104434)), NM(189), SITE(104435)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2081, undefined, t158130, uint32_t(8)); });
if (less(get(get(K_69348, NM(154), SITE(104436)), NM(189), SITE(104437)), Value(0.01), 1)) {
(void)({ const Value t158132[] = {K_69348, ({ const Value t158133 = P14_69351; ({ const Value t158134[] = {Value(0.0)}; invoke(t158133, NM(90), SITE(104438), t158134, uint32_t(1)); }); }), ({ const Value t158135 = P14_69351; ({ const Value t158136[] = {Value(9.0)}; invoke(t158135, NM(207), SITE(104439), t158136, uint32_t(1)); }); }), Value((22.0 * num(get(P14_69351, NM(200), SITE(104440))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_69348, NM(154), SITE(104441)), NM(189), SITE(104442)))))}; call(G.glow2_2079, undefined, t158132, uint32_t(6)); });
}
{ double e_69368 = 0.0;
for (; (e_69368 < 4.0); (e_69368 = (e_69368 + 1.0))) {
(void)({ const Value t158138 = K_69348; ({ const Value t158139[] = {Value(({ double t158140 = (num(get(i_69349, NM(64), SITE(104443))) - 20.0); (t158140 + (e_69368 * 2.2)); })), Value((num(get(i_69349, NM(88), SITE(104444))) - 2.0)), ({ Obj* t158141 = object(5); copyInto(t158141, ({ const Value t158142 = K_69348; ({ const Value t158143[] = {({ Value t158144 = get(i_69349, NM(86), SITE(104445)); add(t158144, Value(e_69368)); })}; invoke(t158142, NM(330), SITE(104446), t158143, uint32_t(1)); }); })); t158141->put(NM(117), Value((truthy(double(i32(e_69368) & i32(1.0))) ? 0.7 : 1.0))); t158141->put(NM(95), ((e_69368 == 2.0) ? TX(949) : TX(51))); t158141->put(NM(96), Value(1.0)); t158141->put(NM(10), ((e_69368 == 0.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t158141}; })}; invoke(t158138, NM(107), SITE(104447), t158139, uint32_t(3)); }); });
} }
for (Walk t158145(listed({Value(22.0), Value(28.0)})); t158145.next();) { Value x_69369 = t158145.now();
(void)({ double t158148 = (9.0 + (3.0 * num(({ const Value t158146[] = {x_69369}; call(r_69353, undefined, t158146, uint32_t(1)); })))); double t158149 = double(i32(num(add(get(i_69349, NM(86), SITE(104448)), x_69369))) & i32(1023.0)); f2823(K_69348, P14_69351, x_69369, Value(t158148), Value(t158149), ({ const Value t158147[] = {G.LEAF2_2375}; call(mat5_69352, undefined, t158147, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 82133
Value w11333(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69441 = c.fn->held_()[0]; const double dir_69446 = num(c.fn->held_()[1]); const Value u_69444 = c.fn->held_()[2]; const Value K_69440 = c.fn->held_()[3]; const Value T4_69442 = c.fn->held_()[4]; const Value f3_69443 = c.fn->held_()[5];   
{ double e_69447 = 0.0;
for (; (e_69447 < 2.0); (e_69447 = (e_69447 + 1.0))) {
{
Value X_69448 = ({ Value t158410 = get(q2_69441, NM(64), SITE(104591)); add(t158410, Value((dir_69446 * (num(u_69444) - (e_69447 * 7.0))))); }); Value P14_69449 = ({ const Value t158411[] = {K_69440, T4_69442, X_69448, Value(({ Value t158412 = add(get(q2_69441, NM(88), SITE(104592)), Value(2.0)); (num(t158412) - (e_69447 * 2.0)); })), Value(dir_69446)}; call(G.afloat3_2424, undefined, t158411, uint32_t(5)); }); double s2_69450 = std::sin(({ double t158413 = (num(get(K_69440, NM(105), SITE(104593))) * 2.0); (t158413 + e_69447); }));
(void)({ const Value t158414 = P14_69449; ({ const Value t158415[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t158416[] = {(truthy(e_69447) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_69443, undefined, t158416, uint32_t(1)); })}; invoke(t158414, NM(461), SITE(104594), t158415, uint32_t(2)); }); });
for (Walk t158417(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t158417.next();) { const Value t158418 = listOf(t158417.now()); Value x_69451 = element(t158418, 0.0); Value k_69452 = element(t158418, 1.0);
{
(void)({ const Value t158419[] = {K_69440, P14_69449, x_69451, Value(0.2), ({ const Value t158420[] = {({ Value t158422 = G.SHADE_2311; element(t158422, Jmod(double(i32(num(add(({ Value t158421 = get(q2_69441, NM(92), SITE(104595)); add(t158421, Value((e_69447 * 2.0))); }), k_69452))) & i32(1023.0)), 6.0)); })}; call(f3_69443, undefined, t158420, uint32_t(1)); }), ({ const Value t158423[] = {(truthy(k_69452) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_69443, undefined, t158423, uint32_t(1)); })}; call(G.body_2389, undefined, t158419, uint32_t(6)); });
(void)({ const Value t158424 = P14_69449; ({ const Value t158425[] = {listed({listed({listed({add(add(x_69451, Value(0.5)), Value((0.2 * s2_69450))), Value(1.3)}), listed({Value((num(add(x_69451, Value(0.2))) - (0.2 * s2_69450))), Value((-0.1))})})}), ({ const Value t158426[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_69443, undefined, t158426, uint32_t(1)); }), Value(1.3)}; invoke(t158424, NM(213), SITE(104596), t158425, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 82406
Value w11363(const Call& c) { (void)c;   const Value a2_69652 = c.fn->held_()[0]; const double d_69654 = num(c.fn->held_()[1]); const double b_69653 = num(c.fn->held_()[2]);  Value u_69658 = c[0]; 
return listed({listed({Value((num(a2_69652) - (num(u_69658) * d_69654))), Value(((b_69653 + 0.11) + ((num(u_69658) - 0.3) * 0.15)))}), listed({Value((num(a2_69652) - (num(add(u_69658, Value(0.05))) * d_69654))), Value(((b_69653 + 0.12) + ((num(u_69658) - 0.3) * 0.15)))})});
}
// terrace3 82663
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_69737 = c[0]; Value i_69738 = c[1]; Value X_69739 = c[2]; Value m3_69740 = c[3]; 

if ((less(f11388(Value(1.0), K_69737, i_69738), Value(0.62), 1) || less(get(get(K_69737, NM(102), SITE(105038)), NM(83), SITE(105039)), Value(0.4), 1))) {
return undefined;
}
Value mat5_69742 = ({ const Value t159182[] = {K_69737}; call(G.near6_2075, undefined, t159182, uint32_t(1)); }); Value P14_69743 = ({ const Value t159183[] = {K_69737, ({ const Value t159184 = K_69737; ({ const Value t159185[] = {X_69739, Value(56.6)}; invoke(t159184, NM(268), SITE(105040), t159185, uint32_t(2)); }); }), add(({ const Value t159186 = K_69737; ({ const Value t159187[] = {({ const Value t159188 = get(K_69737, NM(101), SITE(105041)); ({ const Value t159189[] = {add(X_69739, Value(9.0))}; invoke(t159188, NM(344), SITE(105042), t159189, uint32_t(1)); }); }), Value(56.6)}; invoke(t159186, NM(269), SITE(105043), t159187, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t159190 = get(K_69737, NM(166), SITE(105044)); (num(t159190) / num(add(Value(56.6), get(K_69737, NM(257), SITE(105045))))); })), ({ const Value t159191 = K_69737; ({ const Value t159192[] = {get(K_69737, NM(204), SITE(105046)), Value(0.7)}; invoke(t159191, NM(198), SITE(105047), t159192, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t159183, uint32_t(5)); }); Value q2_69744 = ({ const Value t159193[] = {({ Value t159194 = G.SHADE_2311; element(t159194, double(i32((num(f11388(Value(2.0), K_69737, i_69738)) * 6.0)) | i32(0.0))); })}; call(mat5_69742, undefined, t159193, uint32_t(1)); });
(void)({ const double t159195 = 0.9; set(get(K_69737, NM(110), SITE(105048)), NM(144), Value(t159195), SITE(105049)); t159195; });
{ double e_69746 = 0.0;
for (; (e_69746 < 4.0); (e_69746 = (e_69746 + 1.0))) {
{
double a2_69747 = (2.4 + (e_69746 * 4.0));
(void)({ const Value t159197[] = {K_69737, P14_69743, Value(a2_69747), Value(2.5), q2_69744, Value(0.0)}; call(G.parasol2_2352, undefined, t159197, uint32_t(6)); });
(void)({ const Value t159198 = P14_69743; ({ const Value t159199[] = {Value((a2_69747 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t159200[] = {G.CREAM4_2432}; call(mat5_69742, undefined, t159200, uint32_t(1)); })}; invoke(t159198, NM(212), SITE(105050), t159199, uint32_t(5)); }); });
(void)({ const Value t159201 = P14_69743; ({ const Value t159202[] = {listed({listed({listed({Value(a2_69747), Value(0.0)}), listed({Value(a2_69747), Value(0.7)})})}), get(P14_69743, NM(205), SITE(105051)), Value(1.0)}; invoke(t159201, NM(213), SITE(105052), t159202, uint32_t(3)); }); });
if ((less(get(get(K_69737, NM(154), SITE(105053)), NM(328), SITE(105054)), Value((-22.0)), 1) && less(get(K_69737, NM(82), SITE(105055)), Value(8.0), 1))) {
{
for (Walk t159203(listed({Value((-1.0)), Value(1.0)})); t159203.next();) { Value d_69748 = t159203.now();
if (less(f11388(add(Value((10.0 + (e_69746 * 2.0))), d_69748), K_69737, i_69738), Value(0.72), 0)) {
(void)({ const Value t159204 = K_69737; ({ const Value t159205[] = {({ Value t159206 = add(X_69739, Value(a2_69747)); add(t159206, Value((num(d_69748) * 0.85))); }), Value(56.4), ({ Obj* t159207 = object(5); copyInto(t159207, ({ const Value t159208 = K_69737; ({ const Value t159209[] = {Value(double(i32(num(add(Value(({ double t159210 = (num(i_69738) * 11.0); (t159210 + (e_69746 * 2.0)); })), d_69748))) & i32(4095.0)))}; invoke(t159208, NM(330), SITE(105056), t159209, uint32_t(1)); }); })); t159207->put(NM(95), TX(856)); t159207->put(NM(517), TX(996)); t159207->put(NM(96), Value((-num(d_69748)))); t159207->put(NM(10), (less(d_69748, Value(0.0), 1) ? TX(613) : ({ 0.0; undefined; }))); Value{t159207}; })}; invoke(t159204, NM(107), SITE(105057), t159205, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t159211 = P14_69743; ({ const Value t159212[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t159213[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_69742, undefined, t159213, uint32_t(1)); })}; invoke(t159211, NM(211), SITE(105058), t159212, uint32_t(2)); }); });
(void)({ m3_69740; undefined; });
return undefined;
}
// hives 84883
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70567 = c[0]; 
for (Walk t160700(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t160700.next();) { const Value t160701 = listOf(t160700.now()); Value x_70568 = element(t160701, 0.0); Value q2_70569 = element(t160701, 1.0);
{
for (Walk t160702(listed({Value((-0.3)), Value(0.3)})); t160702.next();) { Value e_70570 = t160702.now();
(void)({ const Value t160703 = B12_70567; ({ const Value t160704[] = {Value((num(add(x_70568, e_70570)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2559}; invoke(t160703, NM(212), SITE(105862), t160704, uint32_t(5)); }); });
}
{ double i_70571 = 0.0;
for (; (i_70571 < 3.0); (i_70571 = (i_70571 + 1.0))) {
(void)({ const Value t160706 = B12_70567; ({ const Value t160707[] = {Value((num(x_70568) - 0.42)), Value((0.3 + (i_70571 * 0.32))), Value(0.84), Value(0.3), q2_70569}; invoke(t160706, NM(212), SITE(105863), t160707, uint32_t(5)); }); });
} }
(void)({ const Value t160708 = B12_70567; ({ const Value t160709[] = {Value((num(x_70568) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t160708, NM(212), SITE(105864), t160709, uint32_t(5)); }); });
(void)({ const Value t160710 = B12_70567; ({ const Value t160711[] = {Value((num(x_70568) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t160710, NM(212), SITE(105865), t160711, uint32_t(6)); }); });
}
}
return undefined;
}
// haze 85585
Value w11683(const Call& c) { (void)c;     Value K_70882 = c[0]; Value col_70883 = c[1]; Value a2_70884 = c[2]; 
if (truthy(get(K_70882, NM(1574), SITE(106345)))) {
return undefined;
}
(void)({ Value t161439 = get(K_70882, NM(110), SITE(106347)); ({ const Value t161438 = ({ const Value t161436 = K_70882; ({ const Value t161437[] = {col_70883, a2_70884}; invoke(t161436, NM(198), SITE(106346), t161437, uint32_t(2)); }); }); set(t161439, NM(49), t161438, SITE(106348)); t161438; }); });
(void)({ const Value t161440 = get(K_70882, NM(110), SITE(106349)); ({ const Value t161441[] = {get(get(K_70882, NM(212), SITE(106350)), NM(0), SITE(106351)), get(get(K_70882, NM(212), SITE(106352)), NM(33), SITE(106353)), Value(({ Value t161442 = get(K_70882, NM(272), SITE(106354)); (num(t161442) - num(get(get(K_70882, NM(212), SITE(106355)), NM(0), SITE(106356)))); })), Value(({ Value t161443 = get(K_70882, NM(266), SITE(106357)); (num(t161443) - num(get(get(K_70882, NM(212), SITE(106358)), NM(33), SITE(106359)))); }))}; invoke(t161440, NM(243), SITE(106360), t161441, uint32_t(4)); }); });
return undefined;
}
// p 88003
Value f11770(Value z_71173, Value h4_71174, Value d_71175, Value K_71169, Value X_71170, Value G15_71171) { if (missing(d_71175)) d_71175 = Value(0.0); 
return listed({({ const Value t162072 = K_71169; ({ const Value t162073[] = {add(X_71170, d_71175), z_71173}; invoke(t162072, NM(268), SITE(106707), t162073, uint32_t(2)); }); }), ({ const Value t162074 = K_71169; ({ const Value t162075[] = {add(G15_71171, h4_71174), z_71173}; invoke(t162074, NM(269), SITE(106708), t162075, uint32_t(2)); }); })});
}
Value w11770(const Call& c) { (void)c; const Value K_71169 = c.fn->held_()[0]; const Value X_71170 = c.fn->held_()[1]; const Value G15_71171 = c.fn->held_()[2]; return Value(f11770(c[0], c[1], c[2], K_71169, X_71170, G15_71171)); }
// function 88281
Value w11788(const Call& c) { (void)c;   const double k_71217 = num(c.fn->held_()[0]); const Value B12_71214 = c.fn->held_()[1];  Value q2_71218 = c[0]; 
return listed({Value((num(element(q2_71218, 0.0)) * k_71217)), Value((num(element(q2_71218, 1.0)) * k_71217)), Value(({ Value t162130 = element(q2_71218, 2.0); (num(t162130) * (k_71217 + (0.06 * num(get(B12_71214, NM(97), SITE(106735)))))); }))});
}
// small7 89267
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value K_71678 = c[0]; Value T4_71679 = c[1]; 
(void)({ const double t163549 = 0.9; set(get(K_71678, NM(110), SITE(107571)), NM(144), Value(t163549), SITE(107572)); t163549; });
return ({ const Value t163550[] = {K_71678, get(T4_71679, NM(0), SITE(107573)), get(T4_71679, NM(33), SITE(107574)), get(T4_71679, NM(200), SITE(107575)), get(T4_71679, NM(205), SITE(107576))}; call(G.pen5_2078, undefined, t163550, uint32_t(5)); });
}
// function 89975
Value w11905(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71985 = c.fn->held_()[0];  Value v_71990 = c[0]; 
return ({ const Value t164337 = ({ const Value t164336[] = {K_71985}; call(G.near6_2075, undefined, t164336, uint32_t(1)); }); ({ const Value t164338[] = {v_71990}; call(t164337, undefined, t164338, uint32_t(1)); }); });
}
// rope 90701
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_72359 = c[0]; Value P14_72360 = c[1]; Value a2_72361 = c[2]; Value b_72362 = c[3]; Value y_72363 = c[4]; Value sag_72364 = c[5]; Value t165065 = c[6]; if (t165065.undef()) t165065 = y_72363; Value y2_72365 = t165065; 
Value f3_72366 = ({ const Value t165066[] = {K_72359}; call(G.near6_2075, undefined, t165066, uint32_t(1)); });
(void)({ const Value t165067 = P14_72360; ({ const Value t165068[] = {listed({listed({a2_72361, y_72363}), listed({Value((num(add(a2_72361, b_72362)) / 2.0)), Value(({ double t165069 = (num(add(y_72363, y2_72365)) / 2.0); (t165069 - (num(sag_72364) * 2.0)); })), b_72362, y2_72365})}), null, ({ const Value t165070[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_72366, undefined, t165070, uint32_t(1)); })}; invoke(t165067, NM(461), SITE(108454), t165068, uint32_t(3)); }); });
Value l_72367 = Value(array());
{ double i_72368 = 1.0;
for (; (i_72368 < 4.0); (i_72368 = (i_72368 + 1.0))) {
{
double u_72369 = (i_72368 / 4.0); Value x_72370 = ({ const Value t165072[] = {a2_72361, b_72362, Value(u_72369)}; call(G.mix_26, undefined, t165072, uint32_t(3)); }); double t_72371 = ({ Value t165074 = ({ const Value t165073[] = {y_72363, y2_72365, Value(u_72369)}; call(G.mix_26, undefined, t165073, uint32_t(3)); }); (num(t165074) - (((num(sag_72364) * 4.0) * u_72369) * (1.0 - u_72369))); }); double k_72372 = Jmin(0.5, ((num(b_72362) - num(a2_72361)) * 0.07));
(void)({ const Value t165075 = l_72367; ({ const Value t165076[] = {listed({listed({x_72370, Value(t_72371)}), listed({add(x_72370, Value((k_72372 * 0.4))), Value((t_72371 - (k_72372 * 0.5)))}), listed({Value((num(x_72370) - (k_72372 * 0.1))), Value((t_72371 - (k_72372 * 0.6)))}), listed({add(x_72370, Value((k_72372 * 0.4))), Value((t_72371 - (k_72372 * 1.2)))})})}; invoke(t165075, NM(5), SITE(108455), t165076, uint32_t(1)); }); });
}
} }
(void)({ const Value t165077 = P14_72360; ({ const Value t165078[] = {l_72367, ({ const Value t165079[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_72366, undefined, t165079, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_72360, NM(200), SITE(108456))))))}; invoke(t165077, NM(213), SITE(108457), t165078, uint32_t(3)); }); });
return undefined;
}
// shoji 92550
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_72830 = c[0]; Value P14_72831 = c[1]; Value a2_72832 = c[2]; Value b_72833 = c[3]; Value w_72834 = c[4]; Value h4_72835 = c[5]; Value n3_72836 = c[6]; Value s2_72837 = c[7]; Value wood4_72838 = c[8]; 
Value on13_72839 = ({ const Value t165780[] = {K_72830, ({ const Value t165781[] = {s2_72837, Value(3.0)}; call(G.hash_29, undefined, t165781, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2802, undefined, t165780, uint32_t(3)); });
(void)({ const Value t165782 = P14_72831; ({ const Value t165783[] = {a2_72832, b_72833, w_72834, h4_72835, ({ const Value t165784 = K_72830; ({ const Value t165785[] = {({ const Value t165786 = K_72830; ({ const Value t165787[] = {({ const Value t165788 = get(K_72830, NM(154), SITE(108747)); ({ const Value t165789[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t165788, NM(237), SITE(108748), t165789, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_72839)))}; invoke(t165786, NM(199), SITE(108749), t165787, uint32_t(3)); }); })}; invoke(t165784, NM(198), SITE(108750), t165785, uint32_t(1)); }); })}; invoke(t165782, NM(212), SITE(108751), t165783, uint32_t(5)); }); });
if (less(get(P14_72831, NM(200), SITE(108752)), Value(2.4), 0)) {
return undefined;
}
Value l_72840 = Value(array());
{ double e_72841 = 0.0;
for (; less(Value(e_72841), n3_72836, 2); (e_72841 = (e_72841 + 1.0))) {
(void)({ const Value t165791 = l_72840; ({ const Value t165792[] = {listed({listed({add(a2_72832, Value(((num(w_72834) * e_72841) / num(n3_72836)))), b_72833}), listed({add(a2_72832, Value(((num(w_72834) * e_72841) / num(n3_72836)))), add(b_72833, h4_72835)})})}; invoke(t165791, NM(5), SITE(108753), t165792, uint32_t(1)); }); });
} }
{ double e_72842 = 1.0;
for (; (e_72842 < 3.0); (e_72842 = (e_72842 + 1.0))) {
(void)({ const Value t165794 = l_72840; ({ const Value t165795[] = {listed({listed({a2_72832, add(b_72833, Value(((num(h4_72835) * e_72842) / 3.0)))}), listed({add(a2_72832, w_72834), add(b_72833, Value(((num(h4_72835) * e_72842) / 3.0)))})})}; invoke(t165794, NM(5), SITE(108754), t165795, uint32_t(1)); }); });
} }
(void)({ const Value t165796 = P14_72831; ({ const Value t165797[] = {l_72840, wood4_72838, Value(Jmax(0.7, (0.06 * num(get(P14_72831, NM(200), SITE(108755))))))}; invoke(t165796, NM(213), SITE(108756), t165797, uint32_t(3)); }); });
if (less(on13_72839, Value(0.1), 1)) {
(void)({ const Value t165798[] = {K_72830, P14_72831, a2_72832, b_72833, w_72834, h4_72835, G.WARM21_2782, Value((0.22 * num(on13_72839)))}; call(G.halo4_2806, undefined, t165798, uint32_t(8)); });
}
return undefined;
}
// quay3 93332
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value K_73021 = c[0]; Value P14_73022 = c[1]; Value w_73023 = c[2]; Value T4_73024 = c[3]; Value s2_73025 = c[4]; 
(void)({ const Value t166138 = P14_73022; ({ const Value t166139[] = {Value((-num(w_73023))), Value((-9.0)), Value((2.0 * num(w_73023))), Value(11.0), ({ const Value t166140 = T4_73024; ({ const Value t166141[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t166140, NM(206), SITE(108913), t166141, uint32_t(1)); }); })}; invoke(t166138, NM(212), SITE(108914), t166139, uint32_t(5)); }); });
(void)({ const Value t166142 = P14_73022; ({ const Value t166143[] = {Value((-num(w_73023))), Value(0.6), Value((2.0 * num(w_73023))), Value(1.6), ({ const Value t166144 = T4_73024; ({ const Value t166145[] = {(equal(s2_73025, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t166144, NM(206), SITE(108915), t166145, uint32_t(1)); }); }), Value(false)}; invoke(t166142, NM(212), SITE(108916), t166143, uint32_t(6)); }); });
if (!equal(s2_73025, ({ 0.0; undefined; }))) {
{
{ double e_73026 = 0.0;
for (; (e_73026 < 14.0); (e_73026 = (e_73026 + 1.0))) {
if ((std::fabs((e_73026 - 6.5)) > 2.4)) {
(void)({ const Value t166147[] = {K_73021, P14_73022, Value(({ double t166149 = ((-num(w_73023)) + 8.0); (t166149 + (({ double t166148 = e_73026; (t166148 * ((2.0 * num(w_73023)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t166150[] = {s2_73025, Value(e_73026)}; call(G.hash_29, undefined, t166150, uint32_t(2)); }))))), TX(2245), Value(Jmod(e_73026, 6.0)), null, Value(1.6)}; call(G.grow2_2842, undefined, t166147, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// line3 93562
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K_73027 = c[0]; Value i_73028 = c[1]; Value T4_73029 = c[2]; Value low9_73030 = c[3]; 
Value P14_73031 = ({ const Value t166151[] = {K_73027, T4_73029}; call(G.at6_2906, undefined, t166151, uint32_t(2)); }); Value m3_73032 = get(T4_73029, NM(200), SITE(108917)); const Value t166152 = K_73027; needObject(t166152); Value c2_73033 = get(t166152, NM(110), SITE(108918)); Value L2_73034 = get(t166152, NM(154), SITE(108919)); double H6_73035 = 9.5; double A3_73036 = 1500.0; Value f3_73037 = get(T4_73029, NM(206), SITE(108920)); double P05_73038 = Jmax((-A3_73036), (truthy(get(P14_73031, NM(2900), SITE(108924))) ? 0.0 : ((({ Value t166153 = get(get(K_73027, NM(212), SITE(108921)), NM(0), SITE(108922)); (num(t166153) - num(get(T4_73029, NM(90), SITE(108923)))); }) / num(m3_73032)) - 30.0))); double P1_73039 = Jmin(A3_73036, ((({ Value t166154 = get(K_73027, NM(272), SITE(108925)); (num(t166154) - num(get(T4_73029, NM(90), SITE(108926)))); }) / num(m3_73032)) + 30.0));
if ((P1_73039 > P05_73038)) {
{
(void)({ const Value t166155 = c2_73033; invoke(t166155, NM(141), SITE(108927), nullptr, uint32_t(0)); });
{ double e_73042 = std::floor((P05_73038 / 25.0));
for (; (e_73042 <= (P1_73039 / 25.0)); (e_73042 = (e_73042 + 1.0))) {
(void)({ const Value t166157 = c2_73033; ({ const Value t166158[] = {({ const Value t166159 = P14_73031; ({ const Value t166160[] = {Value(((e_73042 * 25.0) - 1.6))}; invoke(t166159, NM(90), SITE(108928), t166160, uint32_t(1)); }); }), ({ const Value t166161 = P14_73031; ({ const Value t166162[] = {Value((H6_73035 - 1.8))}; invoke(t166161, NM(207), SITE(108929), t166162, uint32_t(1)); }); }), Value((3.2 * num(m3_73032))), Value((((H6_73035 - 1.8) - num(({ const Value t166163[] = {Value((e_73042 * 25.0))}; call(low9_73030, undefined, t166163, uint32_t(1)); }))) * num(m3_73032)))}; invoke(t166157, NM(235), SITE(108930), t166158, uint32_t(4)); }); });
} }
(void)({ const Value t166165 = ({ const Value t166164[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_73037, undefined, t166164, uint32_t(1)); }); set(c2_73033, NM(49), t166165, SITE(108931)); t166165; });
(void)({ const Value t166166 = c2_73033; invoke(t166166, NM(143), SITE(108932), nullptr, uint32_t(0)); });
(void)({ const Value t166167 = P14_73031; ({ const Value t166168[] = {Value(P05_73038), Value((H6_73035 - 1.9)), Value((P1_73039 - P05_73038)), Value(1.9), ({ const Value t166169[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_73037, undefined, t166169, uint32_t(1)); }), Value(false)}; invoke(t166167, NM(212), SITE(108933), t166168, uint32_t(6)); }); });
(void)({ const Value t166170 = P14_73031; ({ const Value t166171[] = {Value(P05_73038), Value(H6_73035), Value((P1_73039 - P05_73038)), Value(1.1), ({ const Value t166172[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_73037, undefined, t166172, uint32_t(1)); }), Value(false)}; invoke(t166170, NM(212), SITE(108934), t166171, uint32_t(6)); }); });
(void)({ const Value t166173 = P14_73031; ({ const Value t166174[] = {listed({listed({listed({Value(P05_73038), Value((H6_73035 + 1.1))}), listed({Value(P1_73039), Value((H6_73035 + 1.1))})}), listed({listed({Value(P05_73038), Value((H6_73035 - 1.9))}), listed({Value(P1_73039), Value((H6_73035 - 1.9))})})}), get(T4_73029, NM(204), SITE(108935)), Value(0.8)}; invoke(t166173, NM(213), SITE(108936), t166174, uint32_t(3)); }); });
Value po_73040 = Value(array());
{ double e_73043 = std::floor((P05_73038 / 50.0));
for (; (e_73043 <= (P1_73039 / 50.0)); (e_73043 = (e_73043 + 1.0))) {
(void)({ const Value t166176 = po_73040; ({ const Value t166177[] = {listed({listed({Value((e_73043 * 50.0)), Value((H6_73035 + 1.0))}), listed({Value((e_73043 * 50.0)), Value((H6_73035 + 7.6))}), listed({Value(((e_73043 * 50.0) + 3.0)), Value((H6_73035 + 7.4))})})}; invoke(t166176, NM(5), SITE(108937), t166177, uint32_t(1)); }); });
} }
(void)({ const Value t166178 = P14_73031; ({ const Value t166179[] = {po_73040, ({ const Value t166180[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_73037, undefined, t166180, uint32_t(1)); }), Value(1.0)}; invoke(t166178, NM(213), SITE(108938), t166179, uint32_t(3)); }); });
(void)({ const Value t166181 = P14_73031; ({ const Value t166182[] = {listed({listed({listed({Value(P05_73038), Value((H6_73035 + 6.6))}), listed({Value(P1_73039), Value((H6_73035 + 6.6))})}), listed({listed({Value(P05_73038), Value((H6_73035 + 7.6))}), listed({Value(P1_73039), Value((H6_73035 + 7.6))})})}), get(T4_73029, NM(204), SITE(108939)), Value(0.5)}; invoke(t166181, NM(213), SITE(108940), t166182, uint32_t(3)); }); });
Value t_73041 = f52(i_73028, get(K_73027, NM(105), SITE(108941)));
if (truthy(t_73041)) {
{
Value d_73044 = get(t_73041, NM(96), SITE(108942)); double x_73045 = ({ Value t166183 = get(t_73041, NM(0), SITE(108943)); (num(t166183) - num(get(i_73028, NM(64), SITE(108944)))); }); Value L__73046 = get(t_73041, NM(11), SITE(108945)); double a2_73047 = (less(d_73044, Value(0.0), 1) ? (x_73045 - num(L__73046)) : x_73045); Value b_73048 = (less(d_73044, Value(0.0), 1) ? Value(x_73045) : add(Value(x_73045), L__73046)); double a1_73049 = Jmax(a2_73047, P05_73038); double b1_73050 = Jmin(num(b_73048), P1_73039);
if ((b1_73050 > a1_73049)) {
{
double N8_73051 = 13.0; Value w_73052 = ({ const Value t166184[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_73037, undefined, t166184, uint32_t(1)); }); Value body3_73053 = listed({listed({Value((a2_73047 + (less(d_73044, Value(0.0), 1) ? 0.0 : N8_73051))), Value((H6_73035 + 4.4))}), listed({Value((num(b_73048) - (less(d_73044, Value(0.0), 1) ? N8_73051 : 0.0))), Value((H6_73035 + 4.4))})});
(void)({ const Value t166185 = c2_73033; invoke(t166185, NM(54), SITE(108946), nullptr, uint32_t(0)); });
(void)({ const Value t166186 = c2_73033; invoke(t166186, NM(141), SITE(108947), nullptr, uint32_t(0)); });
(void)({ const Value t166187 = c2_73033; ({ const Value t166188[] = {({ const Value t166189 = P14_73031; ({ const Value t166190[] = {Value(P05_73038)}; invoke(t166189, NM(90), SITE(108948), t166190, uint32_t(1)); }); }), Value(0.0), Value(((P1_73039 - P05_73038) * num(m3_73032))), Value(9999.0)}; invoke(t166187, NM(235), SITE(108949), t166188, uint32_t(4)); }); });
(void)({ const Value t166191 = c2_73033; invoke(t166191, NM(262), SITE(108950), nullptr, uint32_t(0)); });

(void)({ const Value t166192 = P14_73031; ({ const Value t166193[] = {element(element(body3_73053, 0.0), 0.0), Value((H6_73035 + 0.9)), Value(({ Value t166194 = element(element(body3_73053, 1.0), 0.0); (num(t166194) - num(element(element(body3_73053, 0.0), 0.0))); })), Value(3.5), w_73052, Value(false)}; invoke(t166192, NM(212), SITE(108951), t166193, uint32_t(6)); }); });
(void)f12107((num(b_73048) - N8_73051), 1.0, P14_73031, H6_73035, N8_73051, w_73052);
(void)f12107((a2_73047 + N8_73051), (-1.0), P14_73031, H6_73035, N8_73051, w_73052);
(void)({ const Value t166195 = P14_73031; ({ const Value t166196[] = {Value((a2_73047 + 3.0)), Value((H6_73035 + 1.5)), Value((num(L__73046) - 6.0)), Value(0.5), ({ const Value t166197[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_73037, undefined, t166197, uint32_t(1)); }), Value(false)}; invoke(t166195, NM(212), SITE(108952), t166196, uint32_t(6)); }); });
(void)({ const Value t166198 = c2_73033; invoke(t166198, NM(141), SITE(108953), nullptr, uint32_t(0)); });
{ double q2_73058 = std::floor((a1_73049 / 1.3));
for (; (q2_73058 <= (b1_73050 / 1.3)); (q2_73058 = (q2_73058 + 1.0))) {
{
double X_73059 = (q2_73058 * 1.3);
if ((((X_73059 > (a2_73047 + (N8_73051 * 0.8))) && (X_73059 < (num(b_73048) - (N8_73051 * 0.8)))) && (std::fabs(Jmod((X_73059 - a2_73047), 25.0)) > 2.4))) {
(void)({ const Value t166200 = c2_73033; ({ const Value t166201[] = {({ const Value t166202 = P14_73031; ({ const Value t166203[] = {Value(X_73059)}; invoke(t166202, NM(90), SITE(108954), t166203, uint32_t(1)); }); }), ({ const Value t166204 = P14_73031; ({ const Value t166205[] = {Value((H6_73035 + 3.5))}; invoke(t166204, NM(207), SITE(108955), t166205, uint32_t(1)); }); }), Value((0.75 * num(m3_73032))), Value(Jmax(1.0, (0.75 * num(m3_73032))))}; invoke(t166200, NM(235), SITE(108956), t166201, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t166213 = ({ const Value t166206 = K_73027; ({ const Value t166207[] = {({ const Value t166208 = K_73027; ({ const Value t166209[] = {({ const Value t166210 = L2_73034; ({ const Value t166211[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t166210, NM(237), SITE(108957), t166211, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t166212[] = {K_73027}; call(G.eve3_2801, undefined, t166212, uint32_t(1)); })}; invoke(t166208, NM(199), SITE(108958), t166209, uint32_t(3)); }); })}; invoke(t166206, NM(198), SITE(108959), t166207, uint32_t(1)); }); }); set(c2_73033, NM(49), t166213, SITE(108960)); t166213; });
(void)({ const Value t166214 = c2_73033; invoke(t166214, NM(143), SITE(108961), nullptr, uint32_t(0)); });
double hx7_73055 = (less(d_73044, Value(0.0), 1) ? (num(b_73048) - 2.0) : (a2_73047 + 2.0));
if (less(({ const Value t166215[] = {K_73027}; call(G.eve3_2801, undefined, t166215, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t166216[] = {K_73027, ({ const Value t166217 = P14_73031; ({ const Value t166218[] = {Value(hx7_73055)}; invoke(t166217, NM(90), SITE(108962), t166218, uint32_t(1)); }); }), ({ const Value t166219 = P14_73031; ({ const Value t166220[] = {Value((H6_73035 + 1.7))}; invoke(t166219, NM(207), SITE(108963), t166220, uint32_t(1)); }); }), Value((9.0 * num(m3_73032))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t166221[] = {K_73027}; call(G.eve3_2801, undefined, t166221, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t166216, uint32_t(6)); });
}
(void)({ const Value t166222 = c2_73033; invoke(t166222, NM(61), SITE(108964), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t166223(listed({Value((-1.0)), Value(1.0)})); t166223.next();) { Value e_73060 = t166223.now();
if ((({ Value t166227 = ({ const Value t166224 = P14_73031; ({ const Value t166225[] = {Value((num(e_73060) * A3_73036))}; invoke(t166224, NM(90), SITE(108965), t166225, uint32_t(1)); }); }); less(t166227, Value(({ Value t166226 = get(get(K_73027, NM(212), SITE(108966)), NM(0), SITE(108967)); (num(t166226) - (90.0 * num(m3_73032))); })), 1); }) && ({ Value t166231 = ({ const Value t166228 = P14_73031; ({ const Value t166229[] = {Value((num(e_73060) * A3_73036))}; invoke(t166228, NM(90), SITE(108968), t166229, uint32_t(1)); }); }); less(t166231, ({ Value t166230 = get(K_73027, NM(272), SITE(108969)); add(t166230, Value((90.0 * num(m3_73032)))); }), 0); }))) {
{
double y02_73061 = ({ Value t166234 = ({ const Value t166232[] = {Value(((num(e_73060) * A3_73036) - 60.0))}; call(low9_73030, undefined, t166232, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t166234)), num(({ const Value t166233[] = {Value(((num(e_73060) * A3_73036) + 60.0))}; call(low9_73030, undefined, t166233, uint32_t(1)); }))); });
(void)({ const Value t166235 = P14_73031; ({ const Value t166236[] = {listed({listed({Value(((num(e_73060) * A3_73036) - 60.0)), Value(y02_73061)}), listed({Value(((num(e_73060) * A3_73036) - 46.0)), Value(14.0), Value(((num(e_73060) * A3_73036) - 20.0)), Value(22.0)}), listed({Value((num(e_73060) * A3_73036)), Value(30.0), Value(((num(e_73060) * A3_73036) + 24.0)), Value(21.0)}), listed({Value(((num(e_73060) * A3_73036) + 50.0)), Value(14.0), Value(((num(e_73060) * A3_73036) + 62.0)), Value(y02_73061)})}), ({ const Value t166237[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_73037, undefined, t166237, uint32_t(1)); })}; invoke(t166235, NM(461), SITE(108970), t166236, uint32_t(2)); }); });
(void)({ const Value t166238 = P14_73031; ({ const Value t166239[] = {listed({listed({Value((({ double t166240 = (num(e_73060) * A3_73036); (t166240 - (num(e_73060) * 34.0)); }) - 5.0)), Value((H6_73035 - 0.5))}), listed({Value((({ double t166241 = (num(e_73060) * A3_73036); (t166241 - (num(e_73060) * 34.0)); }) - 5.0)), Value((H6_73035 + 5.0))}), listed({Value(({ double t166242 = (num(e_73060) * A3_73036); (t166242 - (num(e_73060) * 34.0)); })), Value((H6_73035 + 7.4))}), listed({Value((({ double t166243 = (num(e_73060) * A3_73036); (t166243 - (num(e_73060) * 34.0)); }) + 5.0)), Value((H6_73035 + 5.0))}), listed({Value((({ double t166244 = (num(e_73060) * A3_73036); (t166244 - (num(e_73060) * 34.0)); }) + 5.0)), Value((H6_73035 - 0.5))})}), ({ const Value t166245[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_73037, undefined, t166245, uint32_t(1)); })}; invoke(t166238, NM(211), SITE(108971), t166239, uint32_t(2)); }); });
{ double k_73062 = 0.0;
for (; (k_73062 < 16.0); (k_73062 = (k_73062 + 1.0))) {
(void)({ const Value t166247[] = {K_73027, P14_73031, Value(({ double t166248 = ((num(e_73060) * A3_73036) - 54.0); (t166248 + (k_73062 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t166249 = T4_73029; ({ const Value t166250[] = {Value((50.0 + k_73062))}; invoke(t166249, NM(108), SITE(108972), t166250, uint32_t(1)); }); }))))), (truthy(Jmod(k_73062, 3.0)) ? TX(2314) : TX(8064)), ({ const Value t166251[] = {({ Value t166252 = get(i_73028, NM(86), SITE(108973)); add(t166252, Value(k_73062)); }), Value(6.0)}; call(G.mod2_2855, undefined, t166251, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_73062 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_2842, undefined, t166247, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// koiriver 93727
Value w12119(const Call& c) { Globals& G = *now_; (void)c;     Value K_73148 = c[0]; Value i_73149 = c[1]; Value T4_73150 = c[2]; 
Value P14_73151 = ({ const Value t166534[] = {K_73148, T4_73150}; call(G.at6_2906, undefined, t166534, uint32_t(2)); }); Value f3_73152 = ({ const Value t166535[] = {K_73148}; call(G.near6_2075, undefined, t166535, uint32_t(1)); }); Value s2_73153 = get(i_73149, NM(86), SITE(109136));
(void)({ const Value t166536 = P14_73151; ({ const Value t166537[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t166538[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_73152, undefined, t166538, uint32_t(1)); })}; invoke(t166536, NM(211), SITE(109137), t166537, uint32_t(2)); }); });
(void)({ const Value t166539 = P14_73151; ({ const Value t166540[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t166541[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_73152, undefined, t166541, uint32_t(1)); }), Value(false)}; invoke(t166539, NM(212), SITE(109138), t166540, uint32_t(6)); }); });
{ double e_73155 = 0.0;
for (; (e_73155 < 13.0); (e_73155 = (e_73155 + 1.0))) {
(void)({ const Value t166543[] = {K_73148, P14_73151, Value(({ double t166546 = ((-64.0) + (e_73155 * 10.6)); (t166546 + (2.0 * num(({ const Value t166544 = T4_73150; ({ const Value t166545[] = {Value(e_73155)}; invoke(t166544, NM(108), SITE(109139), t166545, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t166547 = T4_73150; ({ const Value t166548[] = {Value((20.0 + e_73155))}; invoke(t166547, NM(108), SITE(109140), t166548, uint32_t(1)); }); }))))), TX(2297), ({ const Value t166549[] = {add(s2_73153, Value(e_73155)), Value(6.0)}; call(G.mod2_2855, undefined, t166549, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_2842, undefined, t166543, uint32_t(8)); });
} }
Value d_73154 = ({ const Value t166550[] = {K_73148}; call(G.dayOf2_2789, undefined, t166550, uint32_t(1)); });
if (truthy(({ const Value t166551 = G.WHEN_2794; ({ const Value t166552[] = {d_73154}; invoke(t166551, NM(1636), SITE(109141), t166552, uint32_t(1)); }); }))) {
{
Value w_73156 = ({ const Value t166553[] = {Value((num(({ const Value t166554 = get(get(K_73148, NM(102), SITE(109142)), NM(245), SITE(109143)); truthy(t166554) ? t166554 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp_25, undefined, t166553, uint32_t(3)); });
(void)({ const Value t166555 = P14_73151; ({ const Value t166556[] = {({ const Value t166557 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t166558[] = {Value(function(w12120, "", 1, {}, 2))}; invoke(t166557, NM(41), SITE(109144), t166558, uint32_t(1)); }); }), ({ const Value t166559[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_73152, undefined, t166559, uint32_t(1)); }), Value(1.6)}; invoke(t166555, NM(213), SITE(109145), t166556, uint32_t(3)); }); });
Value l_73157 = Value(array());
{ Box* q2_73159 = box(Value(0.0));
for (bool t166560 = false;; t166560 = true) { if (t166560) { q2_73159 = box(q2_73159->v); (q2_73159->v = Value((num(q2_73159->v) + 1.0)));
 } if (!less(q2_73159->v, Value(2.0), 0)) break;
{

(void)({ const Value t166561 = l_73157; ({ const Value t166562[] = {({ const Value t166563 = global(NM(136), SITE(109146)); ({ const Value t166564[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12122, "", 2, {Value(reinterpret_cast<uint64_t>(q2_73159), 0)}, 2))}; invoke(t166563, NM(80), SITE(109147), t166564, uint32_t(2)); }); })}; invoke(t166561, NM(5), SITE(109148), t166562, uint32_t(1)); }); });
{ double e_73164 = 0.0;
for (; (e_73164 < 17.0); (e_73164 = (e_73164 + 1.0))) {
{
double u_73165 = ((e_73164 + 0.5) / 17.0); double x_73166 = ((-66.0) + (132.0 * u_73165)); double y_73167 = f12121(u_73165, q2_73159); double Ln_73168 = 3.2; double a2_73169 = ({ double t166568 = ((-(1.0 - num(w_73156))) * 1.1); (t166568 + (0.16 * std::sin(num(({ double t166567 = ({ double t166566 = (num(get(K_73148, NM(105), SITE(109149))) * 2.0); (t166566 + (e_73164 * 1.7)); }); add(Value(t166567), q2_73159->v); }))))); });
double ex_73170 = (x_73166 + (std::cos(a2_73169) * Ln_73168)); double ey_73171 = ((y_73167 - 0.3) + (std::sin(a2_73169) * Ln_73168));
(void)({ const Value t166569 = P14_73151; ({ const Value t166570[] = {listed({listed({Value(x_73166), Value(y_73167)}), listed({({ const Value t166571[] = {Value(x_73166), Value(ex_73170), Value(0.6)}; call(G.mix_26, undefined, t166571, uint32_t(3)); }), add(({ const Value t166572[] = {Value(y_73167), Value(ey_73171), Value(0.6)}; call(G.mix_26, undefined, t166572, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_73170), Value((ey_73171 + 0.4))}), listed({({ const Value t166573[] = {Value(x_73166), Value(ex_73170), Value(0.94)}; call(G.mix_26, undefined, t166573, uint32_t(3)); }), Value(ey_73171)}), listed({Value(ex_73170), Value((ey_73171 - 0.4))}), listed({({ const Value t166574[] = {Value(x_73166), Value(ex_73170), Value(0.6)}; call(G.mix_26, undefined, t166574, uint32_t(3)); }), Value((num(({ const Value t166575[] = {Value(y_73167), Value(ey_73171), Value(0.6)}; call(G.mix_26, undefined, t166575, uint32_t(3)); })) - 0.45))}), listed({Value(x_73166), Value((y_73167 - 0.7))})}), ({ const Value t166576[] = {({ Value t166578 = G.BAND_2788; element(t166578, Jmod(({ double t166577 = (e_73164 * 3.0); (t166577 + (num(q2_73159->v) * 2.0)); }), 8.0)); })}; call(f3_73152, undefined, t166576, uint32_t(1)); }), Value(less(get(P14_73151, NM(200), SITE(109150)), Value(4.0), 1))}; invoke(t166569, NM(211), SITE(109151), t166570, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t166579 = P14_73151; ({ const Value t166580[] = {l_73157, get(T4_73150, NM(204), SITE(109152)), Value(0.8)}; invoke(t166579, NM(213), SITE(109153), t166580, uint32_t(3)); }); });
}
}
if ((less(({ const Value t166581 = G.WHEN_2794; ({ const Value t166582[] = {d_73154}; invoke(t166581, NM(2882), SITE(109154), t166582, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_73148, NM(154), SITE(109155)), NM(231), SITE(109156)), Value(0.4), 1))) {
(void)({ const Value t166583[] = {K_73148, get(i_73149, NM(64), SITE(109157)), get(i_73149, NM(88), SITE(109158)), Value(6.0), s2_73153, Value(70.0), made(SHAPE(1814), {Value(1.0)})}; call(G.crowd_2908, undefined, t166583, uint32_t(7)); });
}
return undefined;
}
// waterfall 93828
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value K_73232 = c[0]; Value i_73233 = c[1]; Value T4_73234 = c[2]; 
Value P14_73235 = ({ const Value t166740[] = {K_73232, T4_73234}; call(G.at6_2906, undefined, t166740, uint32_t(2)); }); const Value t166741 = K_73232; needObject(t166741); Value c2_73236 = get(t166741, NM(110), SITE(109243)); Value L2_73237 = get(t166741, NM(154), SITE(109244)); Value q2_73238 = get(T4_73234, NM(206), SITE(109245)); double H6_73239 = (34.0 + (26.0 * num(({ const Value t166742 = T4_73234; ({ const Value t166743[] = {Value(1.0)}; invoke(t166742, NM(108), SITE(109246), t166743, uint32_t(1)); }); })))); double W8_73240 = (5.0 + (4.0 * num(({ const Value t166744 = T4_73234; ({ const Value t166745[] = {Value(2.0)}; invoke(t166744, NM(108), SITE(109247), t166745, uint32_t(1)); }); })))); Value white2_73241 = ({ const Value t166746 = K_73232; ({ const Value t166747[] = {({ const Value t166748 = K_73232; ({ const Value t166749[] = {get(i_73233, NM(88), SITE(109248)), ({ const Value t166750 = get(K_73232, NM(154), SITE(109249)); ({ const Value t166751[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t166750, NM(237), SITE(109250), t166751, uint32_t(1)); }); })}; invoke(t166748, NM(256), SITE(109251), t166749, uint32_t(2)); }); }), Value(0.92)}; invoke(t166746, NM(198), SITE(109252), t166747, uint32_t(2)); }); });
(void)({ const Value t166752 = P14_73235; ({ const Value t166753[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_73239 * 0.3)), Value((-40.0)), Value((H6_73239 * 0.62))}), listed({Value((-20.0)), Value((H6_73239 * 1.16)), Value((-4.0)), Value((H6_73239 * 1.12))}), listed({Value(16.0), Value((H6_73239 * 1.2)), Value(40.0), Value((H6_73239 * 0.6))}), listed({Value(54.0), Value((H6_73239 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t166754[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_73238, undefined, t166754, uint32_t(1)); })}; invoke(t166752, NM(461), SITE(109253), t166753, uint32_t(2)); }); });
{ double e_73243 = 0.0;
for (; (e_73243 < 26.0); (e_73243 = (e_73243 + 1.0))) {
{
double x_73244 = ((-66.0) + (e_73243 * 5.3));
if ((std::fabs(x_73244) > 17.0)) {
(void)({ const Value t166756[] = {K_73232, P14_73235, Value(x_73244), Value((10.0 + (7.0 * num(({ const Value t166757 = T4_73234; ({ const Value t166758[] = {Value((60.0 + e_73243))}; invoke(t166757, NM(108), SITE(109254), t166758, uint32_t(1)); }); }))))), (truthy(Jmod(e_73243, 3.0)) ? TX(2314) : TX(8064)), ({ const Value t166759[] = {({ Value t166760 = get(i_73233, NM(86), SITE(109255)); add(t166760, Value(e_73243)); }), Value(6.0)}; call(G.mod2_2855, undefined, t166759, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_73239 * 1.02) * std::exp((-Jpow((x_73244 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t166761 = T4_73234; ({ const Value t166762[] = {Value((90.0 + e_73243))}; invoke(t166761, NM(108), SITE(109256), t166762, uint32_t(1)); }); }))))))}; call(G.grow2_2842, undefined, t166756, uint32_t(8)); });
}
}
} }
(void)({ const Value t166763 = P14_73235; ({ const Value t166764[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_73239 * 0.4))}), listed({Value((-12.0)), Value((H6_73239 * 0.8))}), listed({Value((-6.0)), Value((H6_73239 + 3.0))}), listed({Value(7.0), Value((H6_73239 + 4.0))}), listed({Value(14.0), Value((H6_73239 * 0.82))}), listed({Value(17.0), Value((H6_73239 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t166765[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_73238, undefined, t166765, uint32_t(1)); })}; invoke(t166763, NM(211), SITE(109257), t166764, uint32_t(2)); }); });
(void)({ const Value t166766 = P14_73235; ({ const Value t166767[] = {listed({listed({listed({Value((-12.0)), Value((H6_73239 * 0.7))}), listed({Value((-9.0)), Value((H6_73239 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_73239 * 0.74))}), listed({Value(10.0), Value((H6_73239 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_73239 * 0.4))}), listed({Value((-12.0)), Value((H6_73239 * 0.2))})})}), ({ const Value t166768[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_73238, undefined, t166768, uint32_t(1)); }), Value(1.0)}; invoke(t166766, NM(213), SITE(109258), t166767, uint32_t(3)); }); });
(void)({ const Value t166769 = P14_73235; ({ const Value t166770[] = {listed({listed({Value(((-W8_73240) / 2.0)), Value(H6_73239)}), listed({Value((W8_73240 / 2.0)), Value(H6_73239)}), listed({Value((W8_73240 * 0.62)), Value((H6_73239 * 0.5))}), listed({Value((W8_73240 * 0.8)), Value(0.0)}), listed({Value(((-W8_73240) * 0.8)), Value(0.0)}), listed({Value(((-W8_73240) * 0.56)), Value((H6_73239 * 0.5))})}), white2_73241, Value(false)}; invoke(t166769, NM(211), SITE(109259), t166770, uint32_t(3)); }); });
Value l_73242 = Value(array());
{ double e_73245 = 0.0;
for (; (e_73245 < 16.0); (e_73245 = (e_73245 + 1.0))) {
{
Value u_73246 = ({ Value t166772 = get(K_73232, NM(105), SITE(109260)); double t166773 = e_73245; f47(t166772, 0.5, t166773, Value(16.0), get(i_73233, NM(86), SITE(109261))); }); double x_73247 = (((num(({ const Value t166774 = T4_73234; ({ const Value t166775[] = {Value((20.0 + e_73245))}; invoke(t166774, NM(108), SITE(109262), t166775, uint32_t(1)); }); })) - 0.5) * W8_73240) * 1.1);
(void)({ const Value t166776 = l_73242; ({ const Value t166777[] = {listed({listed({Value(x_73247), Value((H6_73239 * (1.0 - num(u_73246))))}), listed({Value((x_73247 * 1.05)), Value(Jmax(0.0, ((H6_73239 * (1.0 - num(u_73246))) - 4.0)))})})}; invoke(t166776, NM(5), SITE(109263), t166777, uint32_t(1)); }); });
}
} }
(void)({ const Value t166778 = P14_73235; ({ const Value t166779[] = {l_73242, ({ const Value t166780 = K_73232; ({ const Value t166781[] = {({ const Value t166782 = K_73232; ({ const Value t166783[] = {get(i_73233, NM(88), SITE(109264)), ({ const Value t166784 = get(K_73232, NM(154), SITE(109265)); ({ const Value t166785[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t166784, NM(237), SITE(109266), t166785, uint32_t(1)); }); })}; invoke(t166782, NM(256), SITE(109267), t166783, uint32_t(2)); }); }), Value(0.7)}; invoke(t166780, NM(198), SITE(109268), t166781, uint32_t(2)); }); }), Value(1.0)}; invoke(t166778, NM(213), SITE(109269), t166779, uint32_t(3)); }); });
(void)({ const Value t166786[] = {K_73232, P14_73235, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_73233, NM(86), SITE(109270))}; call(G.steam_2850, undefined, t166786, uint32_t(8)); });
{ double e_73248 = 0.0;
for (; (e_73248 < 10.0); (e_73248 = (e_73248 + 1.0))) {
{
double x_73249 = ((e_73248 < 5.0) ? ((-26.0) + (e_73248 * 4.0)) : (10.0 + ((e_73248 - 5.0) * 4.0)));
(void)({ const Value t166788[] = {K_73232, P14_73235, Value(x_73249), Value((8.0 + (6.0 * num(({ const Value t166789 = T4_73234; ({ const Value t166790[] = {Value((40.0 + e_73248))}; invoke(t166789, NM(108), SITE(109271), t166790, uint32_t(1)); }); }))))), (truthy(Jmod(e_73248, 3.0)) ? TX(2314) : TX(2277)), ({ const Value t166791[] = {({ Value t166792 = get(i_73233, NM(86), SITE(109272)); add(t166792, Value(e_73248)); }), Value(6.0)}; call(G.mod2_2855, undefined, t166791, uint32_t(2)); }), null, Value((H6_73239 * (0.1 + (0.72 * ((e_73248 < 5.0) ? (e_73248 / 5.0) : (1.0 - ((e_73248 - 5.0) / 5.0)))))))}; call(G.grow2_2842, undefined, t166788, uint32_t(8)); });
}
} }
if (less(({ const Value t166793 = T4_73234; ({ const Value t166794[] = {Value(5.0)}; invoke(t166793, NM(108), SITE(109273), t166794, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t166795[] = {K_73232, P14_73235, Value(((-W8_73240) - 6.0)), Value(4.0), G.VERM_2786, Value(object())}; call(G.torii_2812, undefined, t166795, uint32_t(6)); });
}
}
return undefined;
}
// limitOf 94727
Value w12214(const Call& c) { (void)c;     Value K_73823 = c[0]; Value X_73824 = c[1]; 
Value w_73825 = get(K_73823, NM(101), SITE(110096)); Value t_73826 = ({ const Value t168410 = w_73825; ({ const Value t168411[] = {X_73824}; invoke(t168410, NM(66), SITE(110097), t168411, uint32_t(1)); }); }); Value R3_73827 = get(t_73826, NM(69), SITE(110098));
return ({ const Value t168415 = get(R3_73827, NM(448), SITE(110099)); truthy(t168415) ? t168415 : (truthy(get(R3_73827, NM(79), SITE(110110))) ? get(get(get(w_73825, NM(63), SITE(110100)), NM(448), SITE(110101)), NM(79), SITE(110102)) : (equal(({ Value t168413; t168413 = ({ const Value t168414 = get(R3_73827, NM(391), SITE(110109)); if (t168414.none()) goto L168412; element(t168414, 0.0); }); L168412: t168413; }), TX(167)) ? get(get(get(w_73825, NM(63), SITE(110103)), NM(448), SITE(110104)), NM(449), SITE(110105)) : get(get(get(w_73825, NM(63), SITE(110106)), NM(448), SITE(110107)), NM(451), SITE(110108)))); });
}
// lavender 95616
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value K_74466 = c[0]; Value q2_74467 = c[1]; Value T4_74468 = c[2]; 
(void)({ const Value t170368[] = {K_74466, q2_74467, T4_74468, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t170373 = ({ const Value t170369[] = {({ const Value t170370[] = {K_74466}; call(G.dayOf2_2789, undefined, t170370, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_28, undefined, t170369, uint32_t(3)); }); (num(t170373) * (1.0 - num(({ const Value t170371[] = {({ const Value t170372[] = {K_74466}; call(G.dayOf2_2789, undefined, t170372, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_28, undefined, t170371, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_2966, undefined, t170368, uint32_t(6)); });
return undefined;
}
// roofed 97879
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value w_75072 = c[0]; Value s2_75073 = c[1]; 
return ({ const Value t171546 = ({ const Value t171545[] = {w_75072, s2_75073}; call(G.near8_3066, undefined, t171545, uint32_t(2)); }); ({ const Value t171547[] = {Value(function(w12466, "", 1, {s2_75073}, 2))}; invoke(t171546, NM(332), SITE(111986), t171547, uint32_t(1)); }); });
}
// wall 98880
Value w12533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75464 = c[0]; Value X12_75465 = c[1]; Value y02_75466 = c[2]; Value y12_75467 = c[3]; Value d_75468 = c[4]; Value c2_75469 = c[5]; Value k_75470 = c[6]; 
(void)({ const Value t172062 = self; ({ const Value t172063[] = {listed({listed({X02_75464, y02_75466, d_75468}), listed({X12_75465, y02_75466, d_75468}), listed({X12_75465, y12_75467, d_75468}), listed({X02_75464, y12_75467, d_75468})}), c2_75469, k_75470}; invoke(t172062, NM(625), SITE(112359), t172063, uint32_t(3)); }); });
return undefined;
}
// box 100081
Value w12615(const Call& c) { (void)c;   const Value L2_75946 = c.fn->held_()[0]; const Value a2_75949 = c.fn->held_()[1]; const Value sc_75945 = c.fn->held_()[2]; const Value out8_75948 = c.fn->held_()[3]; const Value at14_75947 = c.fn->held_()[4];  Value s0_75967 = c[0]; Value s1_75968 = c[1]; Value o0_75969 = c[2]; Value o1_75970 = c[3]; Value y02_75971 = c[4]; Value y12_75972 = c[5]; Value c2_75973 = c[6]; Value t173352 = c[7]; if (t173352.undef()) t173352 = Value(3.0); Value k_75974 = t173352; 
(void)({ const Value t173353 = L2_75946; ({ const Value t173354[] = {f12612(s0_75967, o0_75969, y02_75971, sc_75945, out8_75948, at14_75947), f12612(s0_75967, o1_75970, y02_75971, sc_75945, out8_75948, at14_75947), f12612(s0_75967, o1_75970, y12_75972, sc_75945, out8_75948, at14_75947), f12612(s0_75967, o0_75969, y12_75972, sc_75945, out8_75948, at14_75947), f12613(c2_75973, 0.86, k_75974), k_75974}; invoke(t173353, NM(1605), SITE(113074), t173354, uint32_t(6)); }); });
(void)({ const Value t173355 = L2_75946; ({ const Value t173356[] = {f12612(s1_75968, o0_75969, y02_75971, sc_75945, out8_75948, at14_75947), f12612(s0_75967, o0_75969, y02_75971, sc_75945, out8_75948, at14_75947), f12612(s0_75967, o0_75969, y12_75972, sc_75945, out8_75948, at14_75947), f12612(s1_75968, o0_75969, y12_75972, sc_75945, out8_75948, at14_75947), f12613(c2_75973, 0.76, k_75974), k_75974}; invoke(t173355, NM(1605), SITE(113075), t173356, uint32_t(6)); }); });
if (less(y12_75972, Value(0.5), 1)) {
(void)({ const Value t173357 = L2_75946; ({ const Value t173358[] = {f12612(s0_75967, o1_75970, y02_75971, sc_75945, out8_75948, at14_75947), f12612(s1_75968, o1_75970, y02_75971, sc_75945, out8_75948, at14_75947), f12612(s1_75968, o1_75970, y12_75972, sc_75945, out8_75948, at14_75947), f12612(s0_75967, o1_75970, y12_75972, sc_75945, out8_75948, at14_75947), f12613(c2_75973, 0.92, k_75974), k_75974}; invoke(t173357, NM(1605), SITE(113076), t173358, uint32_t(6)); }); });
}
(void)({ const Value t173359 = L2_75946; ({ const Value t173360[] = {f12612(s0_75967, o0_75969, y12_75972, sc_75945, out8_75948, at14_75947), f12612(s0_75967, o1_75970, y12_75972, sc_75945, out8_75948, at14_75947), f12612(s1_75968, o1_75970, y12_75972, sc_75945, out8_75948, at14_75947), f12612(s1_75968, o0_75969, y12_75972, sc_75945, out8_75948, at14_75947), f12613(c2_75973, 1.05, k_75974), k_75974}; invoke(t173359, NM(1605), SITE(113077), t173360, uint32_t(6)); }); });
if (less(y02_75971, Value(1.0), 1)) {
(void)({ const Value t173361 = L2_75946; ({ const Value t173362[] = {f12612(s1_75968, o0_75969, y02_75971, sc_75945, out8_75948, at14_75947), f12612(s1_75968, o1_75970, y02_75971, sc_75945, out8_75948, at14_75947), f12612(s0_75967, o1_75970, y02_75971, sc_75945, out8_75948, at14_75947), f12612(s0_75967, o0_75969, y02_75971, sc_75945, out8_75948, at14_75947), f12613(c2_75973, 0.55, k_75974), k_75974}; invoke(t173361, NM(1605), SITE(113078), t173362, uint32_t(6)); }); });
}
return undefined;
}
// share5 100598
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value t_76202 = c[0]; Value s2_76203 = c[1]; 
double v_76204 = G.BORE_3197;
for (Walk t173796(get(t_76202, NM(1315), SITE(113399))); t173796.next();) { Value h4_76205 = t173796.now();
(void)(v_76204 = ({ double t173802 = v_76204; Jmax(t173802, num(({ const Value t173797[] = {Value(G.BORE_3197), ({ Value t173798 = G.SHARE2_3196; element(t173798, get(h4_76205, NM(9), SITE(113400))); }), Value(({ Value t173801 = ({ const Value t173799[] = {Value((num(s2_76203) - num(get(h4_76205, NM(75), SITE(113401))))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t173799, uint32_t(3)); }); (num(t173801) * num(({ const Value t173800[] = {Value((num(get(h4_76205, NM(76), SITE(113402))) - num(s2_76203))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t173800, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t173797, uint32_t(3)); }))); }));
}
return Value(v_76204);
}
// function 100788
Value w12722(const Call& c) { (void)c;   const Value fine_76388 = c.fn->held_()[0];  Value f3_76415 = c[0]; 
return f12705(f3_76415, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_76388);
}
// function 100831
Value w12736(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_76462 = c.fn->held_()[0]; const Value h4_76444 = c.fn->held_()[1]; const Value F6_76449 = c.fn->held_()[2]; const Value side7_76470 = c.fn->held_()[3];  Value s2_76473 = c[0]; 
return ({ const Value t174387 = lats_76462; ({ const Value t174388[] = {Value(function(w12737, "", 1, {h4_76444, F6_76449, s2_76473, side7_76470, self}, 2))}; invoke(t174387, NM(41), SITE(113757), t174388, uint32_t(1)); }); });
}
// o 101197
Value w12836(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_77022 = c.fn->held_()[0]; const Value z_77024 = c.fn->held_()[1];  Value f3_77030 = c[0]; 
return ({ const Value t175004 = self; ({ const Value t175005[] = {get(Q_77022, NM(91), SITE(114111)), f3_77030, z_77024}; invoke(t175004, NM(373), SITE(114112), t175005, uint32_t(3)); }); });
}
// darkAt 101357
Value w12883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_77250 = c[0]; 
Box* d_77251 = box(Value(0.0));
(void)({ const Value t175245 = get(self, NM(103), SITE(114298)); ({ const Value t175246[] = {s2_77250, Value(function(w12884, "", 1, {Value(reinterpret_cast<uint64_t>(d_77251), 0)}, 2))}; invoke(t175245, NM(1728), SITE(114299), t175246, uint32_t(2)); }); });
return d_77251->v;
}
// function 102214
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77636 = c[0]; Value b_77637 = c[1]; 
return Value(({ Value t175894 = ({ const Value t175892[] = {a2_77636}; call(G.lum_3216, undefined, t175892, uint32_t(1)); }); (num(t175894) - num(({ const Value t175893[] = {b_77637}; call(G.lum_3216, undefined, t175893, uint32_t(1)); }))); }));
}
// hang 103956
Value w13030(const Call& c) { (void)c;     Value sc_77848 = c[0]; Value out8_77849 = c[1]; Value V3_77850 = c[2]; 
if (truthy(lengthOf(V3_77850, SITE(115184)))) {
(void)({ const Value t176398 = get(out8_77849, NM(419), SITE(115185)); ({ const Value t176399[] = {made(SHAPE(1880), {TX(501), get(out8_77849, NM(64), SITE(115186)), Value(true), Value(true), ({ const Value t176400 = get(sc_77848, NM(286), SITE(115187)); ({ const Value t176401[] = {TX(2382), ({ const Value t176402[] = {V3_77850}; construct(global(NM(490), SITE(115188)), t176402, uint32_t(1)); })}; invoke(t176400, NM(1694), SITE(115189), t176401, uint32_t(2)); }); }), made(SHAPE(1869), {f4013(sc_77848), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w13031, "free", 0, {}, 0))})})}; invoke(t176398, NM(5), SITE(115190), t176399, uint32_t(1)); }); });
}
return undefined;
}
// rightAt 104501
Value w13076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77980 = c[0]; Value z_77981 = c[1]; 
return ({ Value t176689 = get(self, NM(30), SITE(115460)); Value t176690 = get(self, NM(63), SITE(115461)); f708(t176689, t176690, X_77980, z_77981, get(self, NM(299), SITE(115462))); });
}
// cut3 104710
Value f13119(Value q3_78234, Value r_78235, Value p_78236, double u_78225, double w0_78224, Value at14_78139, Value side7_78180, Value oy_78119) { Globals& G = *now_; 
Value h4_78237 = ({ const Value t177349[] = {get(q3_78234, NM(167), SITE(116072)), get(r_78235, NM(167), SITE(116073)), Value(u_78225)}; call(G.mix_26, undefined, t177349, uint32_t(3)); });
return ({ Obj* t177350 = object(4); copyInto(t177350, q3_78234); t177350->put(NM(766), Value(w0_78224)); t177350->put(NM(167), h4_78237); t177350->put(NM(584), f13112(p_78236, Value((num(side7_78180) * num(add((less(side7_78180, Value(0.0), 0) ? get(p_78236, NM(1646), SITE(116074)) : get(p_78236, NM(1647), SITE(116075))), Value(w0_78224))))), h4_78237, oy_78119)); Value{t177350}; });
}
// function 104828
Value w13155(const Call& c) { (void)c;   const Value X2_78317 = c.fn->held_()[0]; const Value r_78318 = c.fn->held_()[1];  Value q2_78321 = c[0]; 
return Value((less(X2_78317, Value((num(get(q2_78321, NM(64), SITE(116143))) - num(r_78318))), 1) && less(X2_78317, add(get(q2_78321, NM(65), SITE(116144)), r_78318), 0)));
}
// put5 104861
Value f13163(Value p_78348, Value u_78349, Value lights3_78146, Value V3_78145, Value at14_78139, Value race_78341, double lap2_78343, Value off3_78143, Value w_78114, Value P14_78124, Box* i_78339, Value step4_78111, Value M7_78125, Value C4_78344, Value oy_78119) { Globals& G = *now_; 
double o_78350 = (less(u_78349, Value(0.0), 0) ? ({ double t177408 = (-num(get(p_78348, NM(1646), SITE(116159)))); (t177408 * (-num(u_78349))); }) : (num(get(p_78348, NM(1647), SITE(116160))) * num(u_78349))); double base9_78351 = (30.0 - num(({ const Value t177409[] = {get(p_78348, NM(529), SITE(116161))}; call(G.nearOf_42, undefined, t177409, uint32_t(1)); }))); Value li_78352 = ({ const Value t177410 = lights3_78146; ({ const Value t177411[] = {Value(function(w13164, "", 1, {p_78348}, 2))}; invoke(t177410, NM(332), SITE(116162), t177411, uint32_t(1)); }); });
(void)({ const Value t177412 = V3_78145; ({ Arr* t177413 = array(18); spread(t177413, f13112(p_78348, Value(o_78350), get(p_78348, NM(186), SITE(116163)), oy_78119)); t177413->push(Value(o_78350)); t177413->push(Value((truthy(race_78341) ? ({ Value t177414 = get(p_78348, NM(64), SITE(116164)); (num(t177414) - num(get(race_78341, NM(64), SITE(116165)))); }) : (num(get(p_78348, NM(64), SITE(116166))) - lap2_78343)))); t177413->push(get(get(p_78348, NM(529), SITE(116167)), NM(97), SITE(116168))); t177413->push(get(get(p_78348, NM(529), SITE(116169)), NM(200), SITE(116170))); t177413->push(get(get(p_78348, NM(529), SITE(116171)), NM(1289), SITE(116172))); t177413->push(get(get(p_78348, NM(529), SITE(116173)), NM(485), SITE(116174))); t177413->push(get(get(p_78348, NM(529), SITE(116175)), NM(1288), SITE(116176))); t177413->push(get(get(p_78348, NM(529), SITE(116177)), NM(312), SITE(116178))); t177413->push(get(get(p_78348, NM(529), SITE(116179)), NM(528), SITE(116180))); t177413->push((truthy(({ const Value t177415 = lengthOf(off3_78143, SITE(116183)); !truthy(t177415) ? t177415 : f13159(p_78348, off3_78143); })) ? Value(3.0) : get(get(p_78348, NM(529), SITE(116181)), NM(172), SITE(116182)))); t177413->push((truthy(race_78341) ? get(race_78341, NM(1704), SITE(116184)) : Value((truthy(({ const Value t177416 = w_78114; ({ const Value t177417[] = {get(p_78348, NM(64), SITE(116185))}; invoke(t177416, NM(382), SITE(116186), t177417, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t177413->push((truthy(race_78341) ? ({ const Value t177418 = get(get(w_78114, NM(1702), SITE(116187)), NM(20), SITE(116188)); !t177418.none() ? t177418 : Value(3.0); }) : Value(f13162(({ Value t177419 = get(element(P14_78124, i_78339->v), NM(64), SITE(116189)); add(t177419, Value((num(step4_78111) / 2.0))); }), w_78114)))); t177413->push(Value((truthy(li_78352) ? ({ Value t177420 = add(Value(50.0), get(p_78348, NM(64), SITE(116190))); (num(t177420) - num(get(li_78352, NM(64), SITE(116191)))); }) : 0.0))); t177413->push((truthy(get(p_78348, NM(1733), SITE(116199))) ? (truthy(({ Value t177423; t177423 = ({ const Value t177424 = M7_78125; if (t177424.none()) goto L177422; get(t177424, NM(104), SITE(116194)); }); L177422: t177423; })) ? ({ const Value t177421[] = {get(M7_78125, NM(104), SITE(116192)), get(p_78348, NM(64), SITE(116193))}; call(G.share5_3207, undefined, t177421, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t177428; t177428 = ({ const Value t177430 = ({ const Value t177429 = M7_78125; if (t177429.none()) goto L177427; get(t177429, NM(2864), SITE(116197)); }); ({ const Value t177431[] = {Value(function(w13165, "", 1, {p_78348}, 2))}; invoke(t177430, NM(8), SITE(116198), t177431, uint32_t(1)); }); }); L177427: t177428; })) ? 0.5 : (truthy(({ const bool t177426 = !truthy(get(p_78348, NM(1733), SITE(116195))); !t177426 ? Value(t177426) : ({ const Value t177425[] = {w_78114, get(p_78348, NM(64), SITE(116196))}; call(G.roofed_3067, undefined, t177425, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t177413->push(element(C4_78344, 0.0)); t177413->push(element(C4_78344, 1.0)); t177413->push(element(C4_78344, 2.0)); const Value t177413r = invoke(t177412, NM(5), SITE(116200), t177413->a, uint32_t(t177413->n)); keep(t177413); t177413r; }); });
(void)({ base9_78351; undefined; });
return undefined;
}
// up6 105075
Value f13211(Value X_78584, Box* gb_78573, Value g_78571, Box* ga_78572) { 
return (((({ Value t177944 = gb_78573->v; less(t177944, get(g_78571, NM(76), SITE(116567)), 1); }) && less(X_78584, Value((num(get(g_78571, NM(76), SITE(116568))) - 12.0)), 1)) || (({ Value t177945 = ga_78572->v; less(t177945, get(g_78571, NM(75), SITE(116569)), 0); }) && less(X_78584, add(get(g_78571, NM(75), SITE(116570)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t177942 = g_78571; ({ const Value t177943[] = {X_78584}; invoke(t177942, NM(616), SITE(116566), t177943, uint32_t(1)); }); }));
}
// function 105396
Value w13265(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_78907 = c.fn->held_()[0]; const Value H7_78963 = c.fn->held_()[1];  Value x_78969 = c[0]; 
return Value((num(({ const Value t178720 = get(self, NM(2917), SITE(117480)); ({ const Value t178721[] = {add(get(i_78907, NM(1729), SITE(117481)), x_78969), get(i_78907, NM(88), SITE(117482))}; invoke(t178720, NM(6), SITE(117483), t178721, uint32_t(2)); }); })) - num(H7_78963)));
}
// stand 105526
Value w13277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79037 = c[0]; Value out8_79038 = c[1]; Value p_79039 = c[2]; Value o_79040 = c[3]; Value H6_79041 = c[4]; Value flip4_79042 = c[5]; 
Value far0_79043 = o_79040;
(void)(o_79040 = ({ const Value t178790[] = {p_79039, o_79040}; call(G.bow2_3027, undefined, t178790, uint32_t(2)); }));
Value c2_79044 = get(i_79037, NM(1690), SITE(117600)); Value y02_79045 = ({ double t178791 = (num(H6_79041) - num(get(out8_79038, NM(33), SITE(117601)))); add(Value(t178791), get(c2_79044, NM(611), SITE(117602))); }); Value y12_79046 = ({ double t178792 = (num(H6_79041) - num(get(out8_79038, NM(33), SITE(117603)))); add(Value(t178792), get(c2_79044, NM(612), SITE(117604))); }); Value a2_79047 = listed({({ Value t178795 = get(p_79039, NM(0), SITE(117605)); add(t178795, Value(({ Value t178794 = get(p_79039, NM(110), SITE(117606)); (num(t178794) * num(({ Value t178793 = o_79040; add(t178793, get(c2_79044, NM(304), SITE(117607))); }))); }))); }), ({ Value t178798 = get(p_79039, NM(88), SITE(117608)); add(t178798, Value(({ Value t178797 = get(p_79039, NM(97), SITE(117609)); (num(t178797) * num(({ Value t178796 = o_79040; add(t178796, get(c2_79044, NM(304), SITE(117610))); }))); }))); })}); Value b_79048 = listed({({ Value t178801 = get(p_79039, NM(0), SITE(117611)); add(t178801, Value(({ Value t178800 = get(p_79039, NM(110), SITE(117612)); (num(t178800) * num(({ Value t178799 = o_79040; add(t178799, get(c2_79044, NM(610), SITE(117613))); }))); }))); }), ({ Value t178804 = get(p_79039, NM(88), SITE(117614)); add(t178804, Value(({ Value t178803 = get(p_79039, NM(97), SITE(117615)); (num(t178803) * num(({ Value t178802 = o_79040; add(t178802, get(c2_79044, NM(610), SITE(117616))); }))); }))); })}); double u0_79049 = (truthy(flip4_79042) ? 1.0 : 0.0); double u1_79050 = (1.0 - u0_79049);
(void)({ const Value t178805 = self; ({ const Value t178806[] = {i_79037, out8_79038, p_79039, far0_79043, H6_79041, a2_79047, b_79048, y02_79045, Value(u0_79049), Value(u1_79050)}; invoke(t178805, NM(3007), SITE(117617), t178806, uint32_t(10)); }); });
(void)({ const Value t178810 = ({ const Value t178807 = get(self, NM(286), SITE(117618)); ({ const Value t178808[] = {TX(2382), ({ const Value t178809[] = {listed({element(a2_79047, 0.0), y02_79045, element(a2_79047, 1.0), Value(u0_79049), Value(1.0), element(b_79048, 0.0), y02_79045, element(b_79048, 1.0), Value(u1_79050), Value(1.0), element(b_79048, 0.0), y12_79046, element(b_79048, 1.0), Value(u1_79050), Value(0.0), element(a2_79047, 0.0), y02_79045, element(a2_79047, 1.0), Value(u0_79049), Value(1.0), element(b_79048, 0.0), y12_79046, element(b_79048, 1.0), Value(u1_79050), Value(0.0), element(a2_79047, 0.0), y12_79046, element(a2_79047, 1.0), Value(u0_79049), Value(0.0)})}; construct(global(NM(490), SITE(117619)), t178809, uint32_t(1)); })}; invoke(t178807, NM(1694), SITE(117620), t178808, uint32_t(2)); }); }); set(i_79037, NM(200), t178810, SITE(117621)); t178810; });
return undefined;
}
// quad2 105551
Value f13284(Value a2_79107, Value b_79108, Value d_79109, Value e_79110, double k_79111, Value L2_79080, Value pt_79089, Value C4_79086, Value W8_79090) { 
return ({ const Value t178890 = L2_79080; ({ const Value t178891[] = {({ Arr* t178892 = array(1); spread(t178892, a2_79107); const Value t178892r = call(pt_79089, undefined, t178892->a, uint32_t(t178892->n)); keep(t178892); t178892r; }), ({ Arr* t178893 = array(1); spread(t178893, b_79108); const Value t178893r = call(pt_79089, undefined, t178893->a, uint32_t(t178893->n)); keep(t178893); t178893r; }), ({ Arr* t178894 = array(1); spread(t178894, d_79109); const Value t178894r = call(pt_79089, undefined, t178894->a, uint32_t(t178894->n)); keep(t178894); t178894r; }), ({ Arr* t178895 = array(1); spread(t178895, e_79110); const Value t178895r = call(pt_79089, undefined, t178895->a, uint32_t(t178895->n)); keep(t178895); t178895r; }), ({ const Value t178896 = C4_79086; ({ const Value t178897[] = {Value(function(w13285, "", 1, {Value(k_79111)}, 2))}; invoke(t178896, NM(41), SITE(117696), t178897, uint32_t(1)); }); }), Value(0.0), ({ Arr* t178898 = array(1); spread(t178898, a2_79107); const Value t178898r = call(W8_79090, undefined, t178898->a, uint32_t(t178898->n)); keep(t178898); t178898r; }), ({ Arr* t178899 = array(1); spread(t178899, b_79108); const Value t178899r = call(W8_79090, undefined, t178899->a, uint32_t(t178899->n)); keep(t178899); t178899r; }), ({ Arr* t178900 = array(1); spread(t178900, d_79109); const Value t178900r = call(W8_79090, undefined, t178900->a, uint32_t(t178900->n)); keep(t178900); t178900r; }), ({ Arr* t178901 = array(1); spread(t178901, e_79110); const Value t178901r = call(W8_79090, undefined, t178901->a, uint32_t(t178901->n)); keep(t178901); t178901r; })}; invoke(t178890, NM(1605), SITE(117697), t178891, uint32_t(10)); }); });
}
// back 109029
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80049 = c[0]; 
Value top2_80050 = ({ const Value t181869[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t181869, uint32_t(7)); });
(void)({ const Value t181870 = P14_80049; ({ const Value t181871[] = {top2_80050, Value(0.5), TX(2429), Value(0.4)}; invoke(t181870, NM(168), SITE(119363), t181871, uint32_t(4)); }); });
(void)({ const Value t181872 = P14_80049; ({ const Value t181873[] = {({ const Value t181874[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3413, undefined, t181874, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181872, NM(166), SITE(119364), t181873, uint32_t(2)); }); });
(void)({ const Value t181875 = P14_80049; ({ const Value t181876[] = {({ const Value t181877[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3413, undefined, t181877, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1436), Value(0.35)}), listed({Value(1.0), TX(1436), Value(0.35)})})}; invoke(t181875, NM(201), SITE(119365), t181876, uint32_t(4)); }); });
for (Walk t181878(listed({listed({TX(148), Value(88.0)}), listed({TX(1838), Value(64.0)})})); t181878.next();) { const Value t181879 = listOf(t181878.now()); Value k_80051 = element(t181879, 0.0); Value x_80052 = element(t181879, 1.0);
{
(void)({ const Value t181880 = P14_80049; ({ const Value t181881[] = {({ const Value t181882[] = {x_80052, Value(279.0), Value(11.6)}; call(G.ov_3414, undefined, t181882, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181880, NM(76), SITE(119366), t181881, uint32_t(2)); }); });
(void)({ const Value t181883 = P14_80049; ({ const Value t181884[] = {({ const Value t181885[] = {x_80052, Value(279.0), Value(9.0)}; call(G.ov_3414, undefined, t181885, uint32_t(3)); }), (equal(k_80051, TX(148)) ? TX(22) : TX(1416))}; invoke(t181883, NM(76), SITE(119367), t181884, uint32_t(2)); }); });
(void)({ const Value t181886 = P14_80049; ({ const Value t181887[] = {({ const Value t181888[] = {x_80052, Value(279.0), Value(9.0)}; call(G.ov_3414, undefined, t181888, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181886, NM(1754), SITE(119368), t181887, uint32_t(4)); }); });
}
}
(void)({ const Value t181889 = P14_80049; ({ const Value t181890[] = {({ const Value t181891[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3413, undefined, t181891, uint32_t(5)); }), Value(1.0), TX(2429), Value(0.9)}; invoke(t181889, NM(168), SITE(119369), t181890, uint32_t(4)); }); });
(void)({ const Value t181892[] = {P14_80049, ({ const Value t181893[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3413, undefined, t181893, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one5_3456, undefined, t181892, uint32_t(5)); });
(void)({ const Value t181894[] = {P14_80049, ({ const Value t181895[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3413, undefined, t181895, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one5_3456, undefined, t181894, uint32_t(5)); });
(void)({ const Value t181896 = P14_80049; ({ const Value t181897[] = {({ const Value t181898[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3413, undefined, t181898, uint32_t(4)); }), TX(1436)}; invoke(t181896, NM(166), SITE(119370), t181897, uint32_t(2)); }); });
(void)({ const Value t181899 = P14_80049; ({ const Value t181900[] = {({ const Value t181901[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3413, undefined, t181901, uint32_t(5)); }), TX(2434)}; invoke(t181899, NM(166), SITE(119371), t181900, uint32_t(2)); }); });
(void)({ const Value t181902[] = {P14_80049, ({ const Value t181903[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3413, undefined, t181903, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3455, undefined, t181902, uint32_t(5)); });
for (Walk t181904(listed({listed({TX(23), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1838), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2459), Value(82.0), Value(146.0), Value(6.4)})})); t181904.next();) { const Value t181905 = listOf(t181904.now()); Value k_80053 = element(t181905, 0.0); Value x_80054 = element(t181905, 1.0); Value y_80055 = element(t181905, 2.0); Value r_80056 = element(t181905, 3.0);
{
(void)({ const Value t181906 = P14_80049; ({ const Value t181907[] = {({ const Value t181908[] = {x_80054, y_80055, add(r_80056, Value(1.4))}; call(G.ov_3414, undefined, t181908, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181906, NM(76), SITE(119372), t181907, uint32_t(2)); }); });
(void)({ const Value t181909 = P14_80049; ({ const Value t181910[] = {k_80053, ({ const Value t181911[] = {x_80054, y_80055, r_80056}; call(G.ov_3414, undefined, t181911, uint32_t(3)); })}; invoke(t181909, NM(225), SITE(119373), t181910, uint32_t(2)); }); });
if (truthy(({ const Value t181912[] = {P14_80049}; call(G.dim7_3422, undefined, t181912, uint32_t(1)); }))) {
(void)({ const Value t181913 = P14_80049; ({ const Value t181914[] = {({ const Value t181915[] = {x_80054, y_80055, r_80056}; call(G.ov_3414, undefined, t181915, uint32_t(3)); }), Value((num(y_80055) - num(r_80056))), add(y_80055, r_80056), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181913, NM(1754), SITE(119374), t181914, uint32_t(4)); }); });
}
}
}
(void)({ const Value t181916 = P14_80049; ({ const Value t181917[] = {({ const Value t181918[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3414, undefined, t181918, uint32_t(3)); }), TX(22)}; invoke(t181916, NM(76), SITE(119375), t181917, uint32_t(2)); }); });
(void)({ const Value t181919 = P14_80049; ({ const Value t181920[] = {({ const Value t181921[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3413, undefined, t181921, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181919, NM(166), SITE(119376), t181920, uint32_t(2)); }); });
(void)({ const Value t181922 = P14_80049; ({ const Value t181923[] = {({ const Value t181924[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3413, undefined, t181924, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.8), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181922, NM(201), SITE(119377), t181923, uint32_t(4)); }); });
(void)({ const Value t181925 = P14_80049; ({ const Value t181926[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t181925, NM(547), SITE(119378), t181926, uint32_t(4)); }); });
(void)({ const Value t181927 = P14_80049; ({ const Value t181928[] = {({ const Value t181929[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3413, undefined, t181929, uint32_t(5)); }), TX(22)}; invoke(t181927, NM(166), SITE(119379), t181928, uint32_t(2)); }); });
(void)({ const Value t181930[] = {P14_80049, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3428, undefined, t181930, uint32_t(4)); });
return undefined;
}
// TR 109572
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value t182471 = c[0]; if (t182471.undef()) t182471 = Value(127.5); Value x_80131 = t182471; Value t182472 = c[1]; if (t182472.undef()) t182472 = Value(400.0); Value h4_80132 = t182472; Value t182473 = c[2]; if (t182473.undef()) t182473 = Value(118.0); Value y_80133 = t182473; Value t182474 = c[3]; if (t182474.undef()) t182474 = Value(3.0); Value r_80134 = t182474; 
return ({ const Value t182475[] = {listed({Value((num(x_80131) - 2.0)), y_80133}), listed({x_80131, add(y_80133, Value(2.0)), Value(2.0)}), listed({x_80131, Value((num(h4_80132) - 2.0)), r_80134}), listed({Value((num(x_80131) - 4.0)), h4_80132, r_80134}), listed({Value(0.0), h4_80132})}; call(G.sec_3416, undefined, t182475, uint32_t(5)); });
}
// first 110516
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80311 = c[0]; 
(void)({ const Value t183326[] = {P14_80311, Value(118.0), Value(118.0), TX(2448)}; call(G.deck3_3497, undefined, t183326, uint32_t(4)); });
Value O2_80312 = TX(8504);
(void)({ const Value t183327 = P14_80311; ({ const Value t183328[] = {O2_80312, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t183327, NM(166), SITE(119793), t183328, uint32_t(2)); }); });
(void)({ const Value t183329[] = {P14_80311, O2_80312, Value(function(w13642, "", 0, {P14_80311, O2_80312}, 2))}; call(G.inside9_3420, undefined, t183329, uint32_t(3)); });
return undefined;
}
// function 112044
Value w13753(const Call& c) { (void)c;   const Value P14_80612 = c.fn->held_()[0];   
return f4348(P14_80612, 48.0, 60.0, 82.0);
}
// m 112371
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value t_80675 = c[0]; 
return ({ const Value t185540[] = {add(TX(1383), t_80675), Value(function(w13788, "", 0, {t_80675}, 2))}; call(G.memo_3539, undefined, t185540, uint32_t(2)); });
}
// k 113248
Value f13821(Value q2_80895, Value x_80893) { Globals& G = *now_; 
return ({ const Value t187426[] = {Value((num(x_80893) * (0.94 + ((num(q2_80895) - 21.0) * 0.0019))))}; call(G.n2_3540, undefined, t187426, uint32_t(1)); });
}
// draw 113950
Value w13843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81067 = c[0]; 
Value R3_81068 = ({ const Value t188859[] = {TX(9334)}; call(G.m_3543, undefined, t188859, uint32_t(1)); });
(void)({ const Value t188860 = P14_81067; ({ const Value t188861[] = {R3_81068, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t188860, NM(168), SITE(121656), t188861, uint32_t(4)); }); });
(void)({ const Value t188862 = P14_81067; ({ const Value t188863[] = {({ const Value t188864[] = {TX(9335)}; call(G.s_3542, undefined, t188864, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t188862, NM(1753), SITE(121657), t188863, uint32_t(4)); }); });
(void)({ const Value t188865 = P14_81067; ({ const Value t188866[] = {({ const Value t188867[] = {TX(9336)}; call(G.s_3542, undefined, t188867, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t188865, NM(1753), SITE(121658), t188866, uint32_t(4)); }); });
(void)({ const Value t188868 = P14_81067; ({ const Value t188869[] = {TX(9337), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t188868, NM(1753), SITE(121659), t188869, uint32_t(4)); }); });
Value F6_81069 = ({ const Value t188870[] = {TX(9338)}; call(G.m_3543, undefined, t188870, uint32_t(1)); });
(void)({ const Value t188871 = P14_81067; ({ const Value t188872[] = {F6_81069, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188871, NM(166), SITE(121660), t188872, uint32_t(2)); }); });
(void)({ const Value t188873 = P14_81067; ({ const Value t188874[] = {F6_81069, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t188873, NM(201), SITE(121661), t188874, uint32_t(4)); }); });
(void)({ const Value t188875 = P14_81067; ({ const Value t188876[] = {F6_81069, Value(0.35), TX(1414), Value(0.8)}; invoke(t188875, NM(168), SITE(121662), t188876, uint32_t(4)); }); });
for (Walk t188877(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t188877.next();) { const Value t188878 = listOf(t188877.now()); Value x_81072 = element(t188878, 0.0); Value w_81073 = element(t188878, 1.0);
{
(void)({ const Value t188879 = P14_81067; ({ const Value t188880[] = {({ const Value t188881[] = {x_81072, Value(11.7), w_81073, Value(1.8), Value(0.3)}; call(G.box5_3546, undefined, t188881, uint32_t(5)); }), TX(1414)}; invoke(t188879, NM(166), SITE(121663), t188880, uint32_t(2)); }); });
(void)({ const Value t188882 = P14_81067; ({ const Value t188883[] = {({ const Value t188884[] = {x_81072, Value(11.7), w_81073, Value(1.8), Value(0.3)}; call(G.box5_3546, undefined, t188884, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t188882, NM(168), SITE(121664), t188883, uint32_t(4)); }); });
}
}
(void)({ const Value t188885 = P14_81067; ({ const Value t188886[] = {({ const Value t188887[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3546, undefined, t188887, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t188885, NM(166), SITE(121665), t188886, uint32_t(2)); }); });
(void)({ const Value t188888 = P14_81067; ({ const Value t188889[] = {({ const Value t188890[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3546, undefined, t188890, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t188888, NM(168), SITE(121666), t188889, uint32_t(4)); }); });
(void)({ const Value t188891 = P14_81067; ({ const Value t188892[] = {({ const Value t188893[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3546, undefined, t188893, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t188891, NM(166), SITE(121667), t188892, uint32_t(2)); }); });
(void)({ const Value t188894 = P14_81067; ({ const Value t188895[] = {({ const Value t188896[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3546, undefined, t188896, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t188894, NM(168), SITE(121668), t188895, uint32_t(4)); }); });

(void)f13845((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_81067);
(void)f13845(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_81067);
(void)f13845((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_81067);
(void)f13845(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_81067);
(void)f13845((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_81067);
(void)f13845(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_81067);
(void)f13844((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_81067);
(void)f13844((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_81067);
(void)f13844((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_81067);
(void)f13844(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_81067);
(void)f13844(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_81067);
(void)f13844((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_81067);
(void)f13844((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_81067);
(void)f13844(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_81067);
(void)f13844(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_81067);
(void)f13845((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_81067);
(void)f13845(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_81067);
(void)f13844(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_81067);
return undefined;
}
// list 114538
Value w13861(const Call& c) { (void)c;     Value s2_81227 = c[0]; 
return ({ const Value t190000 = ({ const Value t189998 = ({ const Value t189997 = s2_81227; invoke(t189997, NM(1037), SITE(122051), nullptr, uint32_t(0)); }); ({ const Value t189999[] = {regex(TX(1378), "")}; invoke(t189998, NM(45), SITE(122052), t189999, uint32_t(1)); }); }); ({ const Value t190001[] = {Value(function(w13862, "", 1, {}, 2))}; invoke(t190000, NM(41), SITE(122053), t190001, uint32_t(1)); }); });
}
// front 115251
Value w13912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81514 = c[0]; 
(void)({ const Value t191462 = P14_81514; ({ const Value t191463[] = {({ const Value t191464[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_3572, undefined, t191464, uint32_t(4)); }), TX(1414)}; invoke(t191462, NM(166), SITE(122538), t191463, uint32_t(2)); }); });
(void)({ const Value t191465 = P14_81514; ({ const Value t191466[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t191465, NM(518), SITE(122539), t191466, uint32_t(3)); }); });
(void)({ const Value t191467 = P14_81514; ({ const Value t191468[] = {({ const Value t191469[] = {G.E56f_3601}; call(G.half2_3567, undefined, t191469, uint32_t(1)); }), TX(1436)}; invoke(t191467, NM(166), SITE(122540), t191468, uint32_t(2)); }); });
(void)({ const Value t191470[] = {P14_81514, ({ const Value t191471[] = {TX(9780)}; call(G.half2_3567, undefined, t191471, uint32_t(1)); }), ({ const Value t191472[] = {TX(9781)}; call(G.half2_3567, undefined, t191472, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3576, undefined, t191470, uint32_t(5)); });
(void)({ const Value t191473 = P14_81514; ({ const Value t191474[] = {({ const Value t191475[] = {TX(9782)}; call(G.shut_3569, undefined, t191475, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t191473, NM(76), SITE(122541), t191474, uint32_t(3)); }); });
(void)({ const Value t191476 = P14_81514; ({ const Value t191477[] = {({ const Value t191478[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3572, undefined, t191478, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t191476, NM(166), SITE(122542), t191477, uint32_t(3)); }); });
Value b_81515 = ({ const Value t191479[] = {TX(9783)}; call(G.half2_3567, undefined, t191479, uint32_t(1)); });
(void)({ const Value t191480 = P14_81514; ({ const Value t191481[] = {b_81515}; invoke(t191480, NM(166), SITE(122543), t191481, uint32_t(1)); }); });
(void)({ const Value t191482 = P14_81514; ({ const Value t191483[] = {b_81515, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.18), TX(1748), Value(0.42)}), listed({Value(0.4), TX(1748), Value(0.04)}), listed({Value(0.62), TX(1345), Value(0.05)}), listed({Value(0.66), TX(1345), Value(0.4)}), listed({Value(0.86), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.02)})})}; invoke(t191482, NM(201), SITE(122544), t191483, uint32_t(4)); }); });
(void)({ const Value t191484 = P14_81514; ({ const Value t191485[] = {b_81515, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.09), TX(1748), Value(0.2)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(0.91), TX(1748), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t191484, NM(1752), SITE(122545), t191485, uint32_t(4)); }); });
(void)({ const Value t191486 = P14_81514; ({ const Value t191487[] = {({ const Value t191488[] = {TX(9784)}; call(G.half2_3567, undefined, t191488, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t191486, NM(166), SITE(122546), t191487, uint32_t(3)); }); });
(void)({ const Value t191489 = P14_81514; ({ const Value t191490[] = {({ const Value t191491[] = {TX(9785)}; call(G.run4_3570, undefined, t191491, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t191489, NM(1753), SITE(122547), t191490, uint32_t(4)); }); });
(void)({ const Value t191492 = P14_81514; ({ const Value t191493[] = {({ const Value t191494[] = {TX(9786)}; call(G.arch2_3568, undefined, t191494, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t191492, NM(168), SITE(122548), t191493, uint32_t(4)); }); });
(void)({ const Value t191495 = P14_81514; ({ const Value t191496[] = {({ const Value t191497[] = {TX(9787)}; call(G.run4_3570, undefined, t191497, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t191495, NM(1753), SITE(122549), t191496, uint32_t(4)); }); });
(void)({ const Value t191498 = P14_81514; ({ const Value t191499[] = {({ const Value t191500[] = {TX(9788)}; call(G.run4_3570, undefined, t191500, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.28)}; invoke(t191498, NM(1753), SITE(122550), t191499, uint32_t(4)); }); });
(void)({ const Value t191501 = P14_81514; ({ const Value t191502[] = {({ const Value t191503[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3571, undefined, t191503, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t191501, NM(201), SITE(122551), t191502, uint32_t(4)); }); });
Value lid6_81516 = ({ const Value t191504[] = {TX(9789)}; call(G.shut_3569, undefined, t191504, uint32_t(1)); });
(void)({ const Value t191505 = P14_81514; ({ const Value t191506[] = {lid6_81516, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.02)})})}; invoke(t191505, NM(1754), SITE(122552), t191506, uint32_t(4)); }); });
(void)({ const Value t191507 = P14_81514; ({ const Value t191508[] = {lid6_81516, Value(0.5), TX(2429), Value(0.75)}; invoke(t191507, NM(1753), SITE(122553), t191508, uint32_t(4)); }); });
if (truthy(({ const Value t191509[] = {P14_81514}; call(G.LIT4_3582, undefined, t191509, uint32_t(1)); }))) {
{
(void)({ const Value t191510 = P14_81514; ({ const Value t191511[] = {({ const Value t191512[] = {TX(9790)}; call(G.shut_3569, undefined, t191512, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t191510, NM(1754), SITE(122554), t191511, uint32_t(4)); }); });
(void)({ const Value t191513 = P14_81514; ({ const Value t191514[] = {({ const Value t191515[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3571, undefined, t191515, uint32_t(3)); }), TX(1414)}; invoke(t191513, NM(76), SITE(122555), t191514, uint32_t(2)); }); });
(void)({ const Value t191516 = P14_81514; ({ const Value t191517[] = {TX(173), ({ const Value t191518[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3571, undefined, t191518, uint32_t(3)); })}; invoke(t191516, NM(225), SITE(122556), t191517, uint32_t(2)); }); });
}
} else {
(void)({ Value t191520; t191520 = ({ const Value t191521 = get(get(P14_81514, NM(94), SITE(122557)), NM(456), SITE(122558)); if (t191521.none()) goto L191519; ({ const Value t191522[] = {made(SHAPE(1928), {TX(173), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t191521, NM(5), SITE(122559), t191522, uint32_t(1)); }); }); L191519: t191520; });
}
(void)({ const Value t191523 = P14_81514; ({ const Value t191524[] = {({ const Value t191525[] = {TX(9791)}; call(G.arch2_3568, undefined, t191525, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.8)}; invoke(t191523, NM(168), SITE(122560), t191524, uint32_t(4)); }); });
(void)({ const Value t191526 = P14_81514; ({ const Value t191527[] = {({ const Value t191528[] = {TX(9792)}; call(G.half2_3567, undefined, t191528, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t191526, NM(201), SITE(122561), t191527, uint32_t(4)); }); });
Value lamp8_81517 = TX(9793);
(void)({ const Value t191529 = P14_81514; ({ const Value t191530[] = {({ const Value t191531[] = {TX(9794)}; call(G.shut_3569, undefined, t191531, uint32_t(1)); }), TX(1414), Value(0.8)}; invoke(t191529, NM(76), SITE(122562), t191530, uint32_t(3)); }); });
(void)({ const Value t191532 = P14_81514; ({ const Value t191533[] = {TX(1838), ({ const Value t191534[] = {lamp8_81517}; call(G.shut_3569, undefined, t191534, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t191532, NM(225), SITE(122563), t191533, uint32_t(3)); }); });
(void)({ const Value t191535 = P14_81514; ({ const Value t191536[] = {TX(8301), ({ const Value t191537[] = {TX(9795)}; call(G.shut_3569, undefined, t191537, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t191535, NM(225), SITE(122564), t191536, uint32_t(3)); }); });
for (Walk t191538(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t191538.next();) { Value x_81518 = t191538.now();
(void)({ const Value t191539 = P14_81514; ({ const Value t191540[] = {glue({TX(1625), x_81518, TX(9796)}), Value(0.3), TX(2448), Value(0.5)}; invoke(t191539, NM(1753), SITE(122565), t191540, uint32_t(4)); }); });
}
(void)({ const Value t191541 = P14_81514; ({ const Value t191542[] = {({ const Value t191543[] = {TX(9797)}; call(G.half2_3567, undefined, t191543, uint32_t(1)); }), TX(1414)}; invoke(t191541, NM(166), SITE(122566), t191542, uint32_t(2)); }); });
(void)({ const Value t191544 = P14_81514; ({ const Value t191545[] = {({ const Value t191546[] = {TX(9798)}; call(G.half2_3567, undefined, t191546, uint32_t(1)); }), TX(2434)}; invoke(t191544, NM(166), SITE(122567), t191545, uint32_t(2)); }); });
(void)({ const Value t191547 = P14_81514; ({ const Value t191548[] = {({ const Value t191549[] = {TX(9799)}; call(G.arch2_3568, undefined, t191549, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t191547, NM(168), SITE(122568), t191548, uint32_t(4)); }); });
(void)({ const Value t191550 = P14_81514; ({ const Value t191551[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t191550, NM(547), SITE(122569), t191551, uint32_t(4)); }); });
(void)({ const Value t191552 = P14_81514; ({ const Value t191553[] = {({ const Value t191554[] = {TX(9800)}; call(G.shut_3569, undefined, t191554, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t191552, NM(76), SITE(122570), t191553, uint32_t(2)); }); });
(void)({ const Value t191555 = P14_81514; ({ const Value t191556[] = {({ const Value t191557[] = {TX(9801)}; call(G.run4_3570, undefined, t191557, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.75)}; invoke(t191555, NM(1753), SITE(122571), t191556, uint32_t(4)); }); });
return undefined;
}
// front 115684
Value w13927(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81574 = c[0]; 
(void)({ const Value t192393 = P14_81574; ({ const Value t192394[] = {({ const Value t192395[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_3572, undefined, t192395, uint32_t(4)); }), TX(1414)}; invoke(t192393, NM(166), SITE(122842), t192394, uint32_t(2)); }); });
(void)({ const Value t192396 = P14_81574; ({ const Value t192397[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t192396, NM(518), SITE(122843), t192397, uint32_t(3)); }); });
(void)({ const Value t192398 = P14_81574; ({ const Value t192399[] = {({ const Value t192400[] = {TX(9988)}; call(G.half2_3567, undefined, t192400, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2434)})})}; invoke(t192398, NM(201), SITE(122844), t192399, uint32_t(4)); }); });
(void)({ const Value t192401[] = {P14_81574, ({ const Value t192402[] = {G.E59f_3607}; call(G.half2_3567, undefined, t192402, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3574, undefined, t192401, uint32_t(6)); });
(void)({ const Value t192403[] = {P14_81574, ({ const Value t192404[] = {TX(9989)}; call(G.half2_3567, undefined, t192404, uint32_t(1)); }), ({ const Value t192405[] = {TX(9990)}; call(G.half2_3567, undefined, t192405, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3576, undefined, t192403, uint32_t(5)); });
(void)({ const Value t192406 = P14_81574; ({ const Value t192407[] = {({ const Value t192408[] = {TX(9991)}; call(G.shut_3569, undefined, t192408, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192406, NM(76), SITE(122845), t192407, uint32_t(3)); }); });
(void)({ const Value t192409 = P14_81574; ({ const Value t192410[] = {({ const Value t192411[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_3572, undefined, t192411, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t192409, NM(166), SITE(122846), t192410, uint32_t(3)); }); });
(void)({ const Value t192412 = P14_81574; ({ const Value t192413[] = {({ const Value t192414[] = {TX(9992)}; call(G.run4_3570, undefined, t192414, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192412, NM(168), SITE(122847), t192413, uint32_t(4)); }); });
(void)({ const Value t192415 = P14_81574; ({ const Value t192416[] = {({ const Value t192417[] = {TX(9993)}; call(G.run4_3570, undefined, t192417, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192415, NM(168), SITE(122848), t192416, uint32_t(4)); }); });
(void)({ const Value t192418 = P14_81574; ({ const Value t192419[] = {({ const Value t192420[] = {TX(9994)}; call(G.half2_3567, undefined, t192420, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(0.45), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t192418, NM(201), SITE(122849), t192419, uint32_t(4)); }); });
(void)({ const Value t192421 = P14_81574; ({ const Value t192422[] = {({ const Value t192423[] = {TX(9995)}; call(G.run4_3570, undefined, t192423, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t192421, NM(1753), SITE(122850), t192422, uint32_t(4)); }); });
(void)({ const Value t192424 = P14_81574; ({ const Value t192425[] = {({ const Value t192426[] = {TX(9996)}; call(G.run4_3570, undefined, t192426, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.4)}; invoke(t192424, NM(1753), SITE(122851), t192425, uint32_t(4)); }); });
(void)({ const Value t192427 = P14_81574; ({ const Value t192428[] = {({ const Value t192429[] = {TX(9997)}; call(G.shut_3569, undefined, t192429, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192427, NM(1754), SITE(122852), t192428, uint32_t(4)); }); });
(void)({ const Value t192430 = P14_81574; ({ const Value t192431[] = {({ const Value t192432[] = {TX(9998)}; call(G.arch2_3568, undefined, t192432, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t192430, NM(168), SITE(122853), t192431, uint32_t(4)); }); });
(void)({ const Value t192433 = P14_81574; ({ const Value t192434[] = {({ const Value t192435[] = {TX(9999)}; call(G.half2_3567, undefined, t192435, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t192433, NM(166), SITE(122854), t192434, uint32_t(3)); }); });
Value o_81575 = TX(10000);
(void)({ const Value t192436 = P14_81574; ({ const Value t192437[] = {({ const Value t192438[] = {o_81575}; call(G.shut_3569, undefined, t192438, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t192436, NM(76), SITE(122855), t192437, uint32_t(3)); }); });
(void)({ const Value t192439 = P14_81574; ({ const Value t192440[] = {TX(8301), ({ const Value t192441[] = {TX(10001)}; call(G.shut_3569, undefined, t192441, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t192439, NM(225), SITE(122856), t192440, uint32_t(3)); }); });
(void)({ const Value t192442 = P14_81574; ({ const Value t192443[] = {TX(173), ({ const Value t192444[] = {TX(10002)}; call(G.shut_3569, undefined, t192444, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t192442, NM(225), SITE(122857), t192443, uint32_t(3)); }); });
(void)({ const Value t192445 = P14_81574; ({ const Value t192446[] = {({ const Value t192447[] = {TX(10002)}; call(G.shut_3569, undefined, t192447, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.26)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t192445, NM(1754), SITE(122858), t192446, uint32_t(4)); }); });
(void)({ const Value t192448 = P14_81574; ({ const Value t192449[] = {TX(1838), ({ const Value t192450[] = {TX(10003)}; call(G.shut_3569, undefined, t192450, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t192448, NM(225), SITE(122859), t192449, uint32_t(3)); }); });
for (Walk t192451(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t192451.next();) { Value x_81576 = t192451.now();
(void)({ const Value t192452 = P14_81574; ({ const Value t192453[] = {glue({TX(1625), x_81576, TX(10004)}), Value(0.25), TX(2434), Value(0.4)}; invoke(t192452, NM(1753), SITE(122860), t192453, uint32_t(4)); }); });
}
(void)({ const Value t192454 = P14_81574; ({ const Value t192455[] = {({ const Value t192456[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3571, undefined, t192456, uint32_t(3)); }), Value(0.35), TX(2434), Value(0.3)}; invoke(t192454, NM(1753), SITE(122861), t192455, uint32_t(4)); }); });
for (Walk t192457(listed({Value(36.0), Value(39.6)})); t192457.next();) { Value x_81577 = t192457.now();
(void)({ const Value t192458 = P14_81574; ({ const Value t192459[] = {glue({TX(1625), x_81577, TX(10005), Value((less(x_81577, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2434), Value(0.4)}; invoke(t192458, NM(1753), SITE(122862), t192459, uint32_t(4)); }); });
}
(void)({ const Value t192460 = P14_81574; ({ const Value t192461[] = {({ const Value t192462[] = {TX(10006)}; call(G.half2_3567, undefined, t192462, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.02)}), listed({Value(0.86), TX(1345), Value(0.42)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192460, NM(201), SITE(122863), t192461, uint32_t(4)); }); });
(void)({ const Value t192463 = P14_81574; ({ const Value t192464[] = {({ const Value t192465[] = {TX(10007)}; call(G.arch2_3568, undefined, t192465, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.8)}; invoke(t192463, NM(168), SITE(122864), t192464, uint32_t(4)); }); });
for (Walk t192466(listed({Value(53.6), Value(50.4), Value(47.0)})); t192466.next();) { Value y_81578 = t192466.now();
(void)({ const Value t192467 = P14_81574; ({ const Value t192468[] = {({ const Value t192469[] = {glue({TX(8913), y_81578, TX(10008), y_81578, TX(9983), Value((num(y_81578) - 1.0))})}; call(G.arch2_3568, undefined, t192469, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t192467, NM(168), SITE(122865), t192468, uint32_t(4)); }); });
}
(void)({ const Value t192470 = P14_81574; ({ const Value t192471[] = {({ const Value t192472[] = {TX(10009)}; call(G.half2_3567, undefined, t192472, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2434)}), listed({Value(0.5), TX(1414)}), listed({Value(1.0), TX(1414)})})}; invoke(t192470, NM(201), SITE(122866), t192471, uint32_t(4)); }); });
(void)({ const Value t192473 = P14_81574; ({ const Value t192474[] = {({ const Value t192475[] = {TX(10009)}; call(G.half2_3567, undefined, t192475, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t192473, NM(168), SITE(122867), t192474, uint32_t(4)); }); });
(void)({ const Value t192476 = P14_81574; ({ const Value t192477[] = {TX(10010), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t192476, NM(168), SITE(122868), t192477, uint32_t(4)); }); });
(void)({ const Value t192478 = P14_81574; ({ const Value t192479[] = {({ const Value t192480[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3571, undefined, t192480, uint32_t(3)); }), TX(1406)}; invoke(t192478, NM(76), SITE(122869), t192479, uint32_t(2)); }); });
(void)({ const Value t192481 = P14_81574; ({ const Value t192482[] = {({ const Value t192483[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3571, undefined, t192483, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1748), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t192481, NM(1754), SITE(122870), t192482, uint32_t(4)); }); });
(void)({ const Value t192484 = P14_81574; ({ const Value t192485[] = {({ const Value t192486[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3571, undefined, t192486, uint32_t(3)); }), TX(1414)}; invoke(t192484, NM(76), SITE(122871), t192485, uint32_t(2)); }); });
(void)({ const Value t192487 = P14_81574; ({ const Value t192488[] = {({ const Value t192489[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3571, undefined, t192489, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t192487, NM(76), SITE(122872), t192488, uint32_t(2)); }); });
(void)({ const Value t192490 = P14_81574; ({ const Value t192491[] = {({ const Value t192492[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3571, undefined, t192492, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t192490, NM(1754), SITE(122873), t192491, uint32_t(4)); }); });
(void)({ const Value t192493 = P14_81574; ({ const Value t192494[] = {TX(10011), Value(0.25), TX(2434), Value(0.5)}; invoke(t192493, NM(1753), SITE(122874), t192494, uint32_t(4)); }); });
(void)({ const Value t192495 = P14_81574; ({ const Value t192496[] = {({ const Value t192497[] = {TX(10012)}; call(G.shut_3569, undefined, t192497, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1414)})})}; invoke(t192495, NM(1754), SITE(122875), t192496, uint32_t(4)); }); });
(void)({ const Value t192498 = P14_81574; ({ const Value t192499[] = {({ const Value t192500[] = {TX(10012)}; call(G.shut_3569, undefined, t192500, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t192498, NM(1753), SITE(122876), t192499, uint32_t(4)); }); });
(void)({ const Value t192501 = P14_81574; ({ const Value t192502[] = {({ const Value t192503[] = {TX(10013)}; call(G.half2_3567, undefined, t192503, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192501, NM(201), SITE(122877), t192502, uint32_t(4)); }); });
(void)({ const Value t192504 = P14_81574; ({ const Value t192505[] = {({ const Value t192506[] = {TX(10014)}; call(G.arch2_3568, undefined, t192506, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t192504, NM(168), SITE(122878), t192505, uint32_t(4)); }); });
(void)({ const Value t192507 = P14_81574; ({ const Value t192508[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t192507, NM(547), SITE(122879), t192508, uint32_t(4)); }); });
(void)({ const Value t192509 = P14_81574; ({ const Value t192510[] = {({ const Value t192511[] = {TX(10015)}; call(G.run4_3570, undefined, t192511, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192509, NM(1753), SITE(122880), t192510, uint32_t(4)); }); });
return undefined;
}
// draw 115920
Value w13938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81606 = c[0]; 
Value c2_81607 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t192920[] = {P14_81606, Value(5.0), Value(25.0)}; call(G.stalks_3581, undefined, t192920, uint32_t(3)); });
Value h4_81608 = ({ const Value t192921[] = {TX(10098)}; call(G.half2_3567, undefined, t192921, uint32_t(1)); });
(void)({ const Value t192922 = P14_81606; ({ const Value t192923[] = {h4_81608, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_81607}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t192922, NM(201), SITE(123017), t192923, uint32_t(4)); }); });
(void)({ const Value t192924 = P14_81606; ({ const Value t192925[] = {({ const Value t192926[] = {TX(10099)}; call(G.run4_3570, undefined, t192926, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.5)}; invoke(t192924, NM(1753), SITE(123018), t192925, uint32_t(4)); }); });
(void)({ const Value t192927 = P14_81606; ({ const Value t192928[] = {({ const Value t192929[] = {TX(10100)}; call(G.arch2_3568, undefined, t192929, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.4)}; invoke(t192927, NM(168), SITE(123019), t192928, uint32_t(4)); }); });
(void)({ const Value t192930[] = {P14_81606, Value(18.8), Value(3.2), c2_81607}; call(G.rim2_3578, undefined, t192930, uint32_t(4)); });
(void)({ const Value t192931 = P14_81606; ({ const Value t192932[] = {({ const Value t192933[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3571, undefined, t192933, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t192931, NM(168), SITE(123020), t192932, uint32_t(4)); }); });
(void)({ const Value t192934 = P14_81606; ({ const Value t192935[] = {({ const Value t192936[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3571, undefined, t192936, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t192934, NM(201), SITE(123021), t192935, uint32_t(4)); }); });
return undefined;
}
// draw 124285
Value w14314(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83945 = c[0]; Value L2_83946 = c[1]; Value X_83947 = c[2]; 
const Value t208026 = listOf(({ const Value t208025[] = {P14_83945, L2_83946, X_83947, made(SHAPE(1962), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3732, undefined, t208025, uint32_t(4)); })); Value x_83948 = element(t208026, 0.0); Value y_83949 = element(t208026, 1.0);
(void)({ const Value t208027[] = {P14_83945, ({ const Value t208028[] = {Value((num(x_83948) * 0.56)), Value(0.0), Value((num(x_83948) * 0.5)), Value((num(y_83949) - 3.0))}; call(G.between4_3742, undefined, t208028, uint32_t(4)); }), Value(0.0), y_83949, Value(0.08)}; call(G.raise_3735, undefined, t208027, uint32_t(5)); });
(void)({ const Value t208029[] = {P14_83945, ({ const Value t208030[] = {Value((num(x_83948) * 0.56)), Value(0.0), Value((num(x_83948) * 0.5)), Value((num(y_83949) - 3.0))}; call(G.two5_3740, undefined, t208030, uint32_t(4)); }), Value(0.34)}; call(G.fold_3734, undefined, t208029, uint32_t(3)); });
(void)({ const Value t208031[] = {P14_83945, Value((num(x_83948) * 0.34)), Value(14.0)}; call(G.jets_3739, undefined, t208031, uint32_t(3)); });
return undefined;
}
// moves 125688
Value w14500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_84732 = c[0]; Value s2_84733 = c[1]; Value time_84734 = c[2]; 
Value w_84735 = get(self, NM(30), SITE(129895)); Value t_84736 = get(self, NM(104), SITE(129896)); Value halls_84737 = (truthy(t_84736) ? get(t_84736, NM(1315), SITE(129897)) : Value(array())); Value M7_84738 = ({ const Value t209757 = self; Value t209756 = get(t209757, NM(3082), SITE(129898)); if (!truthy(t209756)) { t209756 = construct(G.Movers_3798, nullptr, uint32_t(0)); set(t209757, NM(3082), t209756, SITE(129899)); } t209756; }); Value n3_84739 = ({ const Value t209758 = M7_84738; ({ const Value t209759[] = {get(self, NM(1369), SITE(129900)), w_84735, halls_84737, ({ const Value t209760[] = {w_84735, Value((num(s2_84733) - 100.0)), add(s2_84733, Value(2400.0))}; call(G.domesNear_2512, undefined, t209760, uint32_t(3)); }), s2_84733, time_84734, (truthy(({ const Value t209769 = t_84736; !truthy(t209769) ? t209769 : ({ const Value t209768[] = {w_84735, s2_84733}; call(G.underAt_2501, undefined, t209768, uint32_t(2)); }); })) ? ({ const Value t209761[] = {Value(Jmod((Jmod(num(get(st4_84732, NM(104), SITE(129901))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2577, undefined, t209761, uint32_t(1)); }) : ({ const Value t209762[] = {Value(((num(({ const Value t209767 = ({ Value t209764; t209764 = ({ const Value t209766 = ({ const Value t209765 = get(get(self, NM(286), SITE(129902)), NM(3080), SITE(129903)); if (t209765.none()) goto L209763; get(t209765, NM(3081), SITE(129904)); }); if (t209766.none()) goto L209763; element(t209766, 1.0); }); L209763: t209764; }); !t209767.none() ? t209767 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp_25, undefined, t209762, uint32_t(1)); }))}; invoke(t209758, NM(279), SITE(129905), t209759, uint32_t(7)); }); }); Value gl_84740 = get(self, NM(286), SITE(129906));
if (truthy(n3_84739)) {
{
(void)({ const Value t209770 = gl_84740; ({ const Value t209771[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209770, NM(162), SITE(129907), t209771, uint32_t(2)); }); });
(void)({ const Value t209772 = gl_84740; ({ const Value t209773[] = {TX(2420), Value(1.0)}; invoke(t209772, NM(162), SITE(129908), t209773, uint32_t(2)); }); });
(void)({ const Value t209774 = gl_84740; ({ const Value t209775[] = {TX(1745), get(get(M7_84738, NM(154), SITE(129909)), NM(166), SITE(129910)), Value((num(n3_84739) * 6.0))}; invoke(t209774, NM(768), SITE(129911), t209775, uint32_t(3)); }); });
}
}
return undefined;
}
// function 126506
Value w14545(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85113 = c.fn->held_()[0]; const Value H6_85109 = c.fn->held_()[1];   
return ({ const Value t210977[] = {o_85113, H6_85109}; call(G.stands2_3840, undefined, t210977, uint32_t(2)); });
}
// function 126693
Value w14571(const Call& c) { (void)c;   const Value l_85269 = c.fn->held_()[0]; const Value blow3_85275 = c.fn->held_()[1]; const double green4_85277 = num(c.fn->held_()[2]); const Value L2_85258 = c.fn->held_()[3];  Value c2_85290 = c[0]; Value i_85291 = c[1]; 
return ({ const Value t211327 = l_85269; ({ const Value t211328[] = {listed({add(TX(6178), i_85291), Value(((0.0015 + (0.012 * num(blow3_85275))) * green4_85277)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t211329 = L2_85258; ({ const Value t211330[] = {c2_85290}; invoke(t211329, NM(237), SITE(131296), t211330, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t211327, NM(5), SITE(131297), t211328, uint32_t(1)); }); });
}
// on 127854
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value p_85982 = c[0]; Value v_85983 = c[1]; Value t_85984 = c[2]; Value c2_85985 = c[3]; Value D9_85986 = c[4]; 
Value I2_85987 = TX(12967); Value G15_85988 = TX(12968);
(void)({ const Value t213145 = p_85982; ({ const Value t213146[] = {get(v_85983, NM(879), SITE(132921)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_85987, G15_85988, made(SHAPE(2034), {Value(3.0), Value(0.06)})}; invoke(t213145, NM(2472), SITE(132922), t213146, uint32_t(7)); }); });
(void)({ const Value t213147 = p_85982; ({ const Value t213148[] = {get(G.U_107, NM(97), SITE(132923)), Value(6.6), Value(2.1), Value(1.1), I2_85987}; invoke(t213147, NM(3092), SITE(132924), t213148, uint32_t(5)); }); });
(void)({ const Value t213149 = D9_85986; ({ const Value t213150[] = {p_85982, TX(12969), Value((-4.0)), Value(4.6), Value(1.9), I2_85987}; invoke(t213149, NM(1015), SITE(132925), t213150, uint32_t(6)); }); });
(void)({ const Value t213151 = D9_85986; ({ const Value t213152[] = {p_85982, TX(12951), Value(4.8), Value(4.6), Value(1.5), I2_85987}; invoke(t213151, NM(1015), SITE(132926), t213152, uint32_t(6)); }); });
return undefined;
}
// U 128743
Value w14803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86553 = c[0]; Value k_86554 = c[1]; 
Value q2_86555 = get(self, NM(529), SITE(133946)); const Value t214337 = listOf(get(q2_86555, NM(173), SITE(133947))); Value uf_86556 = element(t214337, 0.0); Value vf_86557 = element(t214337, 1.0); const Value t214338 = listOf(get(q2_86555, NM(38), SITE(133948))); Value ut_86558 = element(t214338, 0.0); Value vt_86559 = element(t214338, 1.0); const Value t214340 = listOf(({ const Value t214339 = get(q2_86555, NM(271), SITE(133949)); truthy(t214339) ? t214339 : listed({Value(9.0), Value(12.0)}); })); Value wf_86560 = element(t214340, 0.0); Value wt_86561 = element(t214340, 1.0);
return listed({Value(({ Value t214346 = ({ Value t214344 = ({ const Value t214341[] = {uf_86556, ut_86558, t_86553}; call(G.mix11_3906, undefined, t214341, uint32_t(3)); }); add(t214344, Value(({ Value t214343 = ({ const Value t214342[] = {wf_86560, wt_86561, t_86553}; call(G.mix11_3906, undefined, t214342, uint32_t(3)); }); (num(t214343) * (0.3 + (0.7 * num(k_86554)))); }))); }); (num(t214346) - (num(({ const Value t214345 = get(q2_86555, NM(1748), SITE(133950)); truthy(t214345) ? t214345 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_86553)))))); })), add(vf_86557, Value(((num(vt_86559) - num(vf_86557)) * num(t_86553))))});
}
// function 128754
Value w14812(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_86593 = c[0]; 
return listed({Value(({ Value t214424 = element(p_86593, 0.0); (num(t214424) * num(get(self, NM(64), SITE(133989)))); })), element(p_86593, 1.0)});
}
// door 129576
Value w14866(const Call& c) { (void)c;     Value D9_86796 = c[0]; 
(void)({ const Value t215459 = D9_86796; ({ const Value t215460[] = {({ const Value t215461 = D9_86796; ({ const Value t215462[] = {Value(0.0), Value(60.0)}; invoke(t215461, NM(1150), SITE(134512), t215462, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.82)}), listed({Value(0.6), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t215459, NM(201), SITE(134513), t215460, uint32_t(2)); }); });
Value I2_86797 = TX(13157);
(void)({ const Value t215463 = D9_86796; ({ const Value t215464[] = {I2_86797, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215463, NM(166), SITE(134514), t215464, uint32_t(2)); }); });
(void)({ const Value t215465 = D9_86796; ({ const Value t215466[] = {I2_86797, listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t215465, NM(201), SITE(134515), t215466, uint32_t(2)); }); });
(void)({ const Value t215467 = D9_86796; ({ const Value t215468[] = {I2_86797, Value(0.5), TX(1414), Value(0.8)}; invoke(t215467, NM(313), SITE(134516), t215468, uint32_t(4)); }); });
for (Walk t215469(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t215469.next();) { const Value t215470 = listOf(t215469.now()); Value b_86798 = element(t215470, 0.0); Value h4_86799 = element(t215470, 1.0);
(void)({ const Value t215471 = D9_86796; ({ const Value t215472[] = {({ const Value t215473 = D9_86796; ({ const Value t215474[] = {b_86798, h4_86799, Value(0.6)}; invoke(t215473, NM(40), SITE(134517), t215474, uint32_t(3)); }); }), TX(2466)}; invoke(t215471, NM(166), SITE(134518), t215472, uint32_t(2)); }); });
}
(void)({ const Value t215475 = D9_86796; ({ const Value t215476[] = {TX(13158), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t215475, NM(168), SITE(134519), t215476, uint32_t(5)); }); });
(void)({ const Value t215477 = D9_86796; ({ const Value t215478[] = {({ const Value t215479 = D9_86796; ({ const Value t215480[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t215479, NM(212), SITE(134520), t215480, uint32_t(5)); }); }), TX(1414)}; invoke(t215477, NM(166), SITE(134521), t215478, uint32_t(2)); }); });
(void)({ const Value t215481 = D9_86796; ({ const Value t215482[] = {TX(13159), Value(0.9), TX(2466), Value(1.0), Value(2.0)}; invoke(t215481, NM(168), SITE(134522), t215482, uint32_t(5)); }); });
return undefined;
}
// door 129894
Value w14886(const Call& c) { (void)c;     Value D9_86860 = c[0]; 
(void)({ const Value t215839 = D9_86860; ({ const Value t215840[] = {TX(13028), Value(0.4), TX(1414), Value(0.7)}; invoke(t215839, NM(168), SITE(134690), t215840, uint32_t(4)); }); });
Value I2_86861 = TX(13207);
(void)({ const Value t215841 = D9_86860; ({ const Value t215842[] = {I2_86861, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t215841, NM(166), SITE(134691), t215842, uint32_t(2)); }); });
(void)({ const Value t215843 = D9_86860; ({ const Value t215844[] = {I2_86861, listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t215843, NM(201), SITE(134692), t215844, uint32_t(2)); }); });
(void)({ const Value t215845 = D9_86860; ({ const Value t215846[] = {I2_86861, Value(0.35), TX(1414), Value(0.6)}; invoke(t215845, NM(313), SITE(134693), t215846, uint32_t(4)); }); });
(void)({ const Value t215847 = D9_86860; ({ const Value t215848[] = {({ const Value t215849 = D9_86860; ({ const Value t215850[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t215849, NM(212), SITE(134694), t215850, uint32_t(5)); }); }), TX(1414)}; invoke(t215847, NM(166), SITE(134695), t215848, uint32_t(2)); }); });
(void)({ const Value t215851 = D9_86860; ({ const Value t215852[] = {({ const Value t215853 = D9_86860; ({ const Value t215854[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t215853, NM(212), SITE(134696), t215854, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.2)}; invoke(t215851, NM(166), SITE(134697), t215852, uint32_t(4)); }); });
(void)({ const Value t215855 = D9_86860; ({ const Value t215856[] = {TX(13208), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t215855, NM(166), SITE(134698), t215856, uint32_t(4)); }); });
(void)({ const Value t215857 = D9_86860; ({ const Value t215858[] = {TX(13209), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t215857, NM(168), SITE(134699), t215858, uint32_t(5)); }); });
(void)({ const Value t215859 = D9_86860; ({ const Value t215860[] = {TX(13210), TX(1414), Value(0.9), Value(5.6)}; invoke(t215859, NM(166), SITE(134700), t215860, uint32_t(4)); }); });
(void)({ const Value t215861 = D9_86860; ({ const Value t215862[] = {({ const Value t215863 = D9_86860; ({ const Value t215864[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t215863, NM(40), SITE(134701), t215864, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t215861, NM(166), SITE(134702), t215862, uint32_t(2)); }); });
(void)({ const Value t215865 = D9_86860; ({ const Value t215866[] = {({ const Value t215867 = D9_86860; ({ const Value t215868[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t215867, NM(40), SITE(134703), t215868, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.4)}; invoke(t215865, NM(313), SITE(134704), t215866, uint32_t(4)); }); });
{ double k_86862 = (-3.0);
for (; (k_86862 < 4.0); (k_86862 = (k_86862 + 1.0))) {
(void)({ const Value t215870 = D9_86860; ({ const Value t215871[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_86862 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_86862 * 1.3)))})}), Value(0.3), TX(2448), Value(0.35)}; invoke(t215870, NM(168), SITE(134705), t215871, uint32_t(4)); }); });
} }
return undefined;
}
// state 130386
Value w14920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// layers 130436
Value w14931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W8_86985 = c[0]; Value H6_86986 = c[1]; Value k_86987 = c[2]; Value hy2_86988 = c[3]; Value i_86989 = c[4]; Value paint4_86990 = c[5]; Value L2_86991 = c[6]; Value own8_86992 = c[7]; Value t216442 = c[8]; if (t216442.undef()) t216442 = Value((num(W8_86985) / 2.0)); Value cx_86993 = t216442; Value t216443 = c[9]; if (t216443.undef()) t216443 = get(self, NM(513), SITE(135026)); Value back4_86994 = t216443; Value t216444 = c[10]; if (t216444.undef()) t216444 = get(self, NM(192), SITE(135027)); Value rim4_86995 = t216444; 
Value E2_86996 = element(G.ENDS_3746, i_86989); Value C4_86997 = get(E2_86996, NM(3204), SITE(135028)); Value drawn_86998 = (truthy(get(C4_86997, NM(3213), SITE(135029))) ? ({ Obj* t216445 = object(2); copyInto(t216445, C4_86997); t216445->put(NM(91), TX(32)); Value{t216445}; }) : C4_86997); Value f3_86999 = ({ const Value t216446 = self; ({ const Value t216447[] = {L2_86991}; invoke(t216446, NM(256), SITE(135030), t216447, uint32_t(1)); }); }); Value out8_87000 = Value(function(w14932, "out8", 1, {L2_86991}, 2)); const Value t216451 = listOf((truthy(lengthOf(G.COLOUR_3748, SITE(135036))) ? listed({({ const Value t216448[] = {get(paint4_86990, NM(110), SITE(135031))}; call(G.hex9_3936, undefined, t216448, uint32_t(1)); }), (truthy(get(paint4_86990, NM(38), SITE(135035))) ? ({ const Value t216449[] = {get(paint4_86990, NM(38), SITE(135032))}; call(G.hex9_3936, undefined, t216449, uint32_t(1)); }) : (truthy(get(paint4_86990, NM(477), SITE(135034))) ? ({ const Value t216450[] = {get(paint4_86990, NM(477), SITE(135033))}; call(G.hex9_3936, undefined, t216450, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_87001 = element(t216451, 0.0); Value trim_87002 = element(t216451, 1.0); Value o_87003 = made(SHAPE(2046), {body3_87001, trim_87002});
(void)({ const Value t216452 = W8_86985; set(back4_86994, NM(51), t216452, SITE(135037)); t216452; });
(void)({ const Value t216453 = H6_86986; set(back4_86994, NM(344), t216453, SITE(135038)); t216453; });
Value c2_87004 = ({ const Value t216454[] = {back4_86994}; call(G.blank2_3935, undefined, t216454, uint32_t(1)); });
(void)({ const Value t216455 = c2_87004; ({ const Value t216456[] = {(truthy(get(C4_86997, NM(3213), SITE(135039))) ? Value((-num(k_86987))) : k_86987), Value(0.0), Value(0.0), Value((-num(k_86987))), cx_86993, hy2_86988}; invoke(t216455, NM(1020), SITE(135040), t216456, uint32_t(6)); }); });
Value tall_87005 = ({ const Value t216457[] = {made(SHAPE(530), {W8_86985, H6_86986})}; call(G.upright2_3937, undefined, t216457, uint32_t(1)); }); Value P14_87006 = ({ const Value t216458[] = {c2_87004, o_87003, f3_86999}; construct(G.Tinted_3945, t216458, uint32_t(3)); }); Value O2_87007 = ({ const Value t216459[] = {c2_87004, o_87003, out8_87000}; construct(G.Tinted_3945, t216459, uint32_t(3)); }); Value S37_87008 = (truthy(get(E2_86996, NM(618), SITE(135041))) ? null : f4413(i_86989, drawn_86998, P14_87006, O2_87007));
(void)({ const Value t216460 = c2_87004; invoke(t216460, NM(54), SITE(135042), nullptr, uint32_t(0)); });
(void)({ Value t216462; t216462 = ({ const Value t216463 = S37_87008; if (t216463.none()) goto L216461; ({ const Value t216464[] = {c2_87004, TX(1099)}; invoke(t216463, NM(262), SITE(135043), t216464, uint32_t(2)); }); }); L216461: t216462; });
if (truthy(get(C4_86997, NM(2110), SITE(135044)))) {
{
(void)({ const bool t216465 = !truthy(get(E2_86996, NM(618), SITE(135045))); set(O2_87007, NM(1147), Value(t216465), SITE(135046)); t216465; });
(void)({ const Value t216466 = C4_86997; ({ const Value t216467[] = {O2_87007}; invoke(t216466, NM(2110), SITE(135047), t216467, uint32_t(1)); }); });
(void)({ const bool t216468 = false; set(O2_87007, NM(1147), Value(t216468), SITE(135048)); t216468; });
}
}
(void)f4370(O2_87007, get(own8_86992, NM(909), SITE(135049)));
(void)({ const Value t216469 = c2_87004; invoke(t216469, NM(61), SITE(135050), nullptr, uint32_t(0)); });
if (!truthy(get(E2_86996, NM(618), SITE(135051)))) {
(void)({ const Value t216470 = P14_87006; ({ const Value t216471[] = {TX(13278), TX(1414)}; invoke(t216470, NM(166), SITE(135052), t216471, uint32_t(2)); }); });
}
(void)({ const Value t216472 = c2_87004; invoke(t216472, NM(54), SITE(135053), nullptr, uint32_t(0)); });
(void)({ Value t216474; t216474 = ({ const Value t216475 = S37_87008; if (t216475.none()) goto L216473; ({ const Value t216476[] = {c2_87004, TX(13279)}; invoke(t216475, NM(262), SITE(135054), t216476, uint32_t(2)); }); }); L216473: t216474; });
{
Value up6_87012 = (truthy(({ const Value t216480 = ({ const Value t216478 = G.OWN7_3940; ({ const Value t216479[] = {i_86989}; invoke(t216478, NM(10), SITE(135055), t216479, uint32_t(1)); }); }); truthy(t216480) ? t216480 : get(E2_86996, NM(618), SITE(135056)); })) ? (truthy(tall_87005) ? ({ const Value t216477 = element(G.TOP8_3941, i_86989); !t216477.none() ? t216477 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t216481 = c2_87004; invoke(t216481, NM(141), SITE(135057), nullptr, uint32_t(0)); });
(void)({ const Value t216482 = c2_87004; ({ const Value t216483[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_87012)}; invoke(t216482, NM(235), SITE(135058), t216483, uint32_t(4)); }); });
(void)({ const Value t216484 = c2_87004; invoke(t216484, NM(262), SITE(135059), nullptr, uint32_t(0)); });
}
(void)({ const Value t216485 = C4_86997; ({ const Value t216486[] = {P14_87006}; invoke(t216485, NM(934), SITE(135060), t216486, uint32_t(1)); }); });
(void)({ const Value t216487 = c2_87004; invoke(t216487, NM(61), SITE(135061), nullptr, uint32_t(0)); });
if (truthy(get(E2_86996, NM(618), SITE(135062)))) {
(void)({ const Value t216488[] = {P14_87006, i_86989}; call(G.seatOf_3947, undefined, t216488, uint32_t(2)); });
} else {
(void)({ const Value t216489[] = {P14_87006, i_86989, C4_86997}; call(G.foot5_3946, undefined, t216489, uint32_t(3)); });
}
(void)({ Value t216491; t216491 = ({ const Value t216492 = S37_87008; if (t216492.none()) goto L216490; ({ const Value t216493[] = {tall_87005}; invoke(t216492, NM(279), SITE(135063), t216493, uint32_t(1)); }); }); L216490: t216491; });
if ((((!truthy(tall_87005) && !truthy(get(E2_86996, NM(618), SITE(135064)))) && !truthy(({ Value t216495; t216495 = ({ const Value t216496 = element(G.ART_1167, i_86989); if (t216496.none()) goto L216494; get(t216496, NM(350), SITE(135065)); }); L216494: t216495; }))) && !truthy(get(C4_86997, NM(350), SITE(135066))))) {
(void)({ double t216497 = (num(hy2_86988) / num(k_86987)); f4420(P14_87006, i_86989, t216497, get(drawn_86998, NM(91), SITE(135067))); });
}
(void)({ const Value t216498 = c2_87004; ({ const Value t216499[] = {k_86987, Value(0.0), Value(0.0), k_86987, cx_86993, hy2_86988}; invoke(t216498, NM(1020), SITE(135068), t216499, uint32_t(6)); }); });
(void)({ const Value t216500 = get(self, NM(2028), SITE(135069)); ({ const Value t216501[] = {c2_87004, ({ Obj* t216502 = object(3); t216502->put(NM(256), f3_86999); t216502->put(NM(117), k_86987); copyInto(t216502, own8_86992); Value{t216502}; })}; invoke(t216500, NM(237), SITE(135070), t216501, uint32_t(2)); }); });
(void)({ const Value t216503 = c2_87004; invoke(t216503, NM(61), SITE(135071), nullptr, uint32_t(0)); });
double R3_87009 = ({ const double t216504 = std::ceil((num((truthy(get(E2_86996, NM(618), SITE(135074))) ? Value(92.0) : add(get(get(C4_86997, NM(518), SITE(135072)), NM(108), SITE(135073)), Value(3.0)))) * num(k_86987))); set(self, NM(69), Value(t216504), SITE(135075)); t216504; });
(void)({ const double t216506 = ({ const double t216505 = (R3_87009 * 2.0); set(rim4_86995, NM(344), Value(t216505), SITE(135076)); t216505; }); set(rim4_86995, NM(51), Value(t216506), SITE(135077)); t216506; });
Value r_87010 = ({ const Value t216507[] = {rim4_86995}; call(G.blank2_3935, undefined, t216507, uint32_t(1)); });
(void)({ const Value t216508 = r_87010; ({ const Value t216509[] = {k_86987, Value(0.0), Value(0.0), Value((-num(k_86987))), Value(R3_87009), Value(R3_87009)}; invoke(t216508, NM(1020), SITE(135078), t216509, uint32_t(6)); }); });
(void)({ const Value t216510 = get(C4_86997, NM(518), SITE(135079)); ({ const Value t216511[] = {({ const Value t216512[] = {r_87010, o_87003, f3_86999}; construct(G.Tinted_3945, t216512, uint32_t(3)); })}; invoke(t216510, NM(279), SITE(135080), t216511, uint32_t(1)); }); });
(void)({ const Value t216513 = r_87010; invoke(t216513, NM(61), SITE(135081), nullptr, uint32_t(0)); });
return undefined;
}
// out8 130437
Value f14932(Value v_87011, Value L2_86991) { 
return ({ const Value t216514 = L2_86991; ({ const Value t216515[] = {v_87011}; invoke(t216514, NM(237), SITE(135082), t216515, uint32_t(1)); }); });
}
Value w14932(const Call& c) { (void)c; const Value L2_86991 = c.fn->held_()[0]; return Value(f14932(c[0], L2_86991)); }
// options 131996
Value w15050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_87520 = c[0]; 
if (({ Value t217659 = get(o_87520, NM(401), SITE(135914)); !equal(t217659, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t217660 = get(o_87520, NM(401), SITE(135915)); set(self, NM(401), t217660, SITE(135916)); t217660; });
if (!truthy(get(self, NM(401), SITE(135917)))) {
(void)({ const Value t217661 = self; invoke(t217661, NM(1617), SITE(135918), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 133408
Value w15143(const Call& c) { (void)c;   const Value T4_88238 = c.fn->held_()[0]; const Value B12_88239 = c.fn->held_()[1];  Value q2_88243 = c[0]; 
return listed({q2_88243, ({ const Value t220125[] = {element(B12_88239, q2_88243)}; call(T4_88238, undefined, t220125, uint32_t(1)); })});
}
// waits 134726
Value w15249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t221989; t221989 = ({ const Value t221990 = get(self, NM(3332), SITE(139801)); if (t221990.none()) goto L221988; get(t221990, NM(3333), SITE(139802)); }); L221988: t221989; }))) {
return made(SHAPE(2088), {get(get(self, NM(3332), SITE(139803)), NM(3333), SITE(139804))});
}
return ((!truthy(get(self, NM(2268), SITE(139808))) || !truthy(get(self, NM(2053), SITE(139809)))) ? null : (truthy(get(self, NM(1453), SITE(139807))) ? ({ const Value t221991 = get(self, NM(1453), SITE(139805)); invoke(t221991, NM(1567), SITE(139806), nullptr, uint32_t(0)); }) : made(SHAPE(1992), {G.START_17})));
}
// function 135488
Value w15346(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89263 = c.fn->held_()[0];  Value p_89287 = c[0]; Value n3_89288 = c[1]; 
return glue({TX(13478), n3_89288, TX(13479), ({ const Value t223137[] = {get(p_89287, NM(97), SITE(140987))}; call(G.h_4114, undefined, t223137, uint32_t(1)); }), TX(13456), Value(equal(p_89287, ({ const Value t223138[] = {i_89263}; call(G.worn_1126, undefined, t223138, uint32_t(1)); }))), TX(4476), (equal(p_89287, ({ const Value t223139[] = {i_89263}; call(G.worn_1126, undefined, t223139, uint32_t(1)); })) ? TX(2376) : TX(26)), TX(4440), ({ const Value t223140[] = {p_89287}; call(G.chip2_4116, undefined, t223140, uint32_t(1)); }), TX(4477)});
}
// function 135494
Value w15347(const Call& c) { (void)c;     const Value t223141 = listOf(c[0]); Value n3_89289 = element(t223141, 0.0); Value k_89290 = c[1]; 
return listed({k_89290, n3_89289});
}
// function 136929
Value w15550(const Call& c) { (void)c;     Value e_89783 = c[0]; 
return Value((({ Value t225400 = ({ const Value t225396 = e_89783; ({ const Value t225397[] = {TX(2031), TX(13564)}; invoke(t225396, NM(6), SITE(142984), t225397, uint32_t(2)); }); }); (num(t225400) * num(({ const Value t225398 = e_89783; ({ const Value t225399[] = {Value(0.0), Value(5.0)}; invoke(t225398, NM(357), SITE(142985), t225399, uint32_t(2)); }); }))); }) * 0.5));
}
// function 136977
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value e_89828 = c[0]; 
return Value(({ Value t225667 = ({ const Value t225664[] = {e_89828, TX(1969), TX(168), TX(7724)}; call(G.at11_4146, undefined, t225664, uint32_t(4)); }); (num(t225667) * num(({ const Value t225665 = e_89828; ({ const Value t225666[] = {Value((-1.0)), Value(5.0)}; invoke(t225665, NM(357), SITE(143113), t225666, uint32_t(2)); }); }))); }));
}
// function 137010
Value w15624(const Call& c) { Globals& G = *now_; (void)c;     Value e_89857 = c[0]; 
return Value((({ double t225900 = ({ Value t225898 = ({ Value t225896 = ({ const Value t225892 = e_89857; ({ const Value t225893[] = {Value(1800.0)}; invoke(t225892, NM(183), SITE(143216), t225893, uint32_t(1)); }); }); add(t225896, Value((0.5 * num(({ const Value t225894 = e_89857; ({ const Value t225895[] = {TX(40)}; invoke(t225894, NM(6), SITE(143217), t225895, uint32_t(1)); }); }))))); }); (num(t225898) * num(({ const Value t225897[] = {e_89857}; call(G.work_4149, undefined, t225897, uint32_t(1)); }))); }); (t225900 * num(({ const Value t225899[] = {get(e_89857, NM(84), SITE(143218)), Value((-4.0)), Value(3.0)}; call(G.up3_4144, undefined, t225899, uint32_t(3)); }))); }) * 0.5));
}
// function 137100
Value w15703(const Call& c) { (void)c;     Value e_89939 = c[0]; 
return ({ const Value t226357 = e_89939; ({ const Value t226358[] = {Value(285.0), Value(110.0)}; invoke(t226357, NM(374), SITE(143433), t226358, uint32_t(2)); }); });
}
// function 137224
Value w15775(const Call& c) { (void)c;     Value e_90016 = c[0]; 
return Value((({ double t226839 = ({ Value t226836 = ({ const Value t226832 = e_90016; ({ const Value t226833[] = {TX(79), TX(175), TX(1887), TX(1835)}; invoke(t226832, NM(6), SITE(143671), t226833, uint32_t(4)); }); }); (num(t226836) * num(add(({ const Value t226834 = e_90016; ({ const Value t226835[] = {Value((-6.0)), Value(0.0)}; invoke(t226834, NM(357), SITE(143672), t226835, uint32_t(2)); }); }), Value(0.3)))); }); (t226839 * num(({ const Value t226837 = e_90016; ({ const Value t226838[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t226837, NM(374), SITE(143673), t226838, uint32_t(3)); }); }))); }) * 1.2));
}
// function 137290
Value w15845(const Call& c) { (void)c;     Value e_90086 = c[0]; 
return Value((({ Value t227319 = ({ Value t227316 = ({ double t227315 = (0.35 * num(get(e_90086, NM(231), SITE(143942)))); add(Value(t227315), get(e_90086, NM(3473), SITE(143943))); }); add(t227316, get(e_90086, NM(300), SITE(143944))); }); (num(t227319) * num(({ const Value t227317 = e_90086; ({ const Value t227318[] = {TX(3111), TX(175), TX(7673), TX(47), TX(40)}; invoke(t227317, NM(6), SITE(143945), t227318, uint32_t(5)); }); }))); }) * 0.9));
}
// home 137403
Value w15872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90140 = c[0]; 
return ({ const Value t227581 = get(self, NM(62), SITE(144136)); ({ const Value t227582[] = {Value(function(w15873, "", 1, {r_90140, self}, 2))}; invoke(t227581, NM(332), SITE(144137), t227582, uint32_t(1)); }); });
}
// stopMusic 138398
Value w15989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t229316 = c[0]; if (t229316.undef()) t229316 = Value(0.3); Value s2_90603 = t229316; 
Value m3_90604 = get(self, NM(919), SITE(145777));
if (!truthy(m3_90604)) {
return undefined;
}
(void)({ const Value t229317 = null; set(self, NM(919), t229317, SITE(145778)); t229317; });
(void)({ const bool t229318 = true; set(m3_90604, NM(2029), Value(t229318), SITE(145779)); t229318; });
(void)({ Value t229320; t229320 = ({ const Value t229321 = self; const Value t229322 = get(t229321, NM(1839), SITE(145780)); if (t229322.none()) goto L229319; ({ const Value t229323[] = {made(SHAPE(2200), {get(self, NM(104), SITE(145781)), get(m3_90604, NM(117), SITE(145782))})}; call(t229322, t229321, t229323, uint32_t(1)); }); }); L229319: t229320; });
if (truthy(get(m3_90604, NM(603), SITE(145783)))) {
{ try {
Value a2_90605 = get(get(self, NM(3433), SITE(145784)), NM(3434), SITE(145785));
(void)({ const Value t229325 = get(get(m3_90604, NM(603), SITE(145786)), NM(603), SITE(145787)); ({ const Value t229326[] = {Value(0.0), a2_90605, Value((num(s2_90603) / 3.0))}; invoke(t229325, NM(3436), SITE(145788), t229326, uint32_t(3)); }); });
(void)({ const Value t229327 = get(m3_90604, NM(824), SITE(145789)); ({ const Value t229328[] = {add(a2_90605, Value((num(s2_90603) * 1.6)))}; invoke(t229327, NM(924), SITE(145790), t229328, uint32_t(1)); }); });
}
 catch (Thrown& t229324) { (void)t229324; 
} }
}
return undefined;
}
// sing 138411
static Sleeper g15990(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_90606 = c[0]; 
if (!truthy(({ const Value t229329 = self; invoke(t229329, NM(768), SITE(145791), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t229330 = self; invoke(t229330, NM(3263), SITE(145792), nullptr, uint32_t(0)); });
Value c2_90607 = get(self, NM(3433), SITE(145793)); Value t0_90608 = get(self, NM(104), SITE(145794)); Value buf2_90609 = (co_await Wait{({ const Value t229331 = self; ({ const Value t229332[] = {add(TX(13663), get(m3_90606, NM(117), SITE(145795)))}; invoke(t229331, NM(3456), SITE(145796), t229332, uint32_t(1)); }); })});
if (truthy(({ const Value t229333 = get(m3_90606, NM(2029), SITE(145797)); truthy(t229333) ? t229333 : Value(!equal(get(self, NM(919), SITE(145798)), m3_90606)); }))) {
co_return undefined;
}
if ((!truthy(buf2_90609) || !equal(c2_90607, get(self, NM(3433), SITE(145799))))) {
{
(void)({ const Value t229334 = null; set(self, NM(919), t229334, SITE(145800)); t229334; });
(void)({ const Value t229335 = add(get(self, NM(104), SITE(145801)), Value(15.0)); set(self, NM(3532), t229335, SITE(145802)); t229335; });
co_return undefined;
}
}
Value s2_90610 = ({ const Value t229336 = c2_90607; invoke(t229336, NM(3457), SITE(145803), nullptr, uint32_t(0)); }); Value g_90611 = ({ const Value t229337 = c2_90607; invoke(t229337, NM(3452), SITE(145804), nullptr, uint32_t(0)); }); Value a2_90612 = add(get(c2_90607, NM(3434), SITE(145805)), Value(0.02));
(void)({ const double t229340 = ({ double t229339 = (num(({ Value t229338 = get(m3_90606, NM(6), SITE(145806)); add(t229338, get(self, NM(104), SITE(145807))); })) - num(t0_90608)); Jmin(t229339, (num(get(buf2_90609, NM(3461), SITE(145808))) - 5.0)); }); set(m3_90606, NM(6), Value(t229340), SITE(145809)); t229340; });
(void)({ const double t229343 = ({ Value t229342 = ({ Value t229341 = get(self, NM(104), SITE(145810)); add(t229341, get(buf2_90609, NM(3461), SITE(145811))); }); (num(t229342) - num(get(m3_90606, NM(6), SITE(145812)))); }); set(m3_90606, NM(484), Value(t229343), SITE(145813)); t229343; });
(void)({ const Value t229344 = buf2_90609; set(s2_90610, NM(1643), t229344, SITE(145814)); t229344; });
(void)({ const Value t229345 = get(g_90611, NM(603), SITE(145815)); ({ const Value t229346[] = {Value(0.0), a2_90612}; invoke(t229345, NM(3459), SITE(145816), t229346, uint32_t(2)); }); });
(void)({ const Value t229347 = get(g_90611, NM(603), SITE(145817)); ({ const Value t229348[] = {Value(1.0), add(a2_90612, Value(0.25))}; invoke(t229347, NM(3460), SITE(145818), t229348, uint32_t(2)); }); });
(void)({ const Value t229349 = get(get(self, NM(1037), SITE(145819)), NM(603), SITE(145820)); ({ const Value t229350[] = {({ const Value t229351[] = {({ const Value t229353 = get(({ Value t229352 = get(self, NM(3517), SITE(145821)); element(t229352, get(m3_90606, NM(117), SITE(145822))); }), NM(883), SITE(145823)); truthy(t229353) ? t229353 : Value(0.0); })}; call(G.db2_4179, undefined, t229351, uint32_t(1)); }), a2_90612}; invoke(t229349, NM(3459), SITE(145824), t229350, uint32_t(2)); }); });
(void)({ const Value t229354 = s2_90610; ({ const Value t229355[] = {g_90611}; invoke(t229354, NM(3444), SITE(145825), t229355, uint32_t(1)); }); });
(void)({ const Value t229356 = g_90611; ({ const Value t229357[] = {get(self, NM(764), SITE(145826))}; invoke(t229356, NM(3444), SITE(145827), t229357, uint32_t(1)); }); });
(void)({ const Value t229358 = Value(function(w15991, "", 0, {g_90611, s2_90610}, 2)); set(s2_90610, NM(3464), t229358, SITE(145828)); t229358; });
(void)({ const Value t229359 = s2_90610; ({ const Value t229360[] = {a2_90612, get(m3_90606, NM(6), SITE(145829))}; invoke(t229359, NM(912), SITE(145830), t229360, uint32_t(2)); }); });
(void)({ const Value t229361 = get(self, NM(104), SITE(145831)); set(m3_90606, NM(3534), t229361, SITE(145832)); t229361; });
(void)({ const Value t229362 = s2_90610; set(m3_90606, NM(824), t229362, SITE(145833)); t229362; });
(void)({ const Value t229363 = g_90611; set(m3_90606, NM(603), t229363, SITE(145834)); t229363; });
co_return undefined;
}
Value w15990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// whereabouts 138678
Value w16021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90699 = c[0]; 
Value p_90700 = get(v_90699, NM(584), SITE(146202)); Value e_90701 = ({ const Value t229690 = get(get(self, NM(3521), SITE(146203)), NM(599), SITE(146204)); truthy(t229690) ? t229690 : made(SHAPE(2205), {Value(15.0), TX(12), TX(198)}); }); double dx_90702 = ({ Value t229691 = get(get(p_90700, NM(6), SITE(146205)), NM(0), SITE(146206)); (num(t229691) - num(get(get(self, NM(3521), SITE(146207)), NM(1716), SITE(146208)))); }); double d_90703 = Jmax(5.0, ({ Value t229692 = get(get(p_90700, NM(6), SITE(146209)), NM(88), SITE(146210)); Jhypot({dx_90702, num(t229692), num(get(get(p_90700, NM(6), SITE(146211)), NM(167), SITE(146212)))}); })); Value t_90704 = get(self, NM(104), SITE(146213)); double sway_90705 = (Jmin(3.2, (d_90703 / 260.0)) * ({ double t229697 = ({ double t229695 = (std::sin(num(({ double t229693 = (num(t_90704) * 0.83); add(Value(t229693), get(p_90700, NM(86), SITE(146214))); }))) * 0.5); (t229695 + (std::sin(({ double t229694 = (num(t_90704) * 2.1); (t229694 + (num(get(p_90700, NM(86), SITE(146215))) * 3.0)); })) * 0.3)); }); (t229697 + (std::sin(({ double t229696 = (num(t_90704) * 0.31); (t229696 + (num(get(p_90700, NM(86), SITE(146216))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2206), {Value(d_90703), ({ const Value t229698[] = {Value(({ double t229704 = (num(({ const Value t229699 = self; ({ const Value t229700[] = {Value(dx_90702), get(get(p_90700, NM(6), SITE(146217)), NM(88), SITE(146218)), get(p_90700, NM(80), SITE(146219))}; invoke(t229699, NM(3549), SITE(146220), t229700, uint32_t(3)); }); })) * 0.85); (t229704 * (1.0 - ({ Value t229703 = ({ const Value t229701 = get(p_90700, NM(271), SITE(146221)); truthy(t229701) ? t229701 : Value(0.0); }); (num(t229703) / num(add(add(Value(d_90703), ({ const Value t229702 = get(p_90700, NM(271), SITE(146222)); truthy(t229702) ? t229702 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4178, undefined, t229698, uint32_t(3)); }), Value(({ double t229706 = (({ Value t229705 = get(p_90700, NM(883), SITE(146223)); (num(t229705) - (14.0 * std::log10((d_90703 / num(get(p_90700, NM(285), SITE(146224))))))); }) + (sway_90705 * 0.8)); (t229706 + (8.0 * num(get(get(self, NM(3521), SITE(146225)), NM(775), SITE(146226))))); })), Value(({ double t229713 = ({ Value t229710 = get(e_90701, NM(84), SITE(146227)); f4495(Value(d_90703), t229710, ({ Value t229709 = ({ Value t229707 = G.HUMID_4189; element(t229707, get(self, NM(63), SITE(146228))); }); add(t229709, Value((20.0 * num(({ const Value t229708[] = {Value((num(get(self, NM(83), SITE(146229))) * 2.0))}; call(G.lim5_4178, undefined, t229708, uint32_t(1)); }))))); })); }); (t229713 * num(({ const Value t229711 = self; ({ const Value t229712[] = {Value(d_90703), get(p_90700, NM(86), SITE(146230))}; invoke(t229711, NM(3550), SITE(146231), t229712, uint32_t(2)); }); }))); })), ({ const Value t229714 = self; ({ const Value t229715[] = {Value(d_90703), get(get(p_90700, NM(6), SITE(146232)), NM(167), SITE(146233))}; invoke(t229714, NM(342), SITE(146234), t229715, uint32_t(2)); }); }), Value(({ Value t229717 = add(get(({ Value t229716 = G.ECHO_4170; element(t229716, get(e_90701, NM(3487), SITE(146235))); }), NM(468), SITE(146236)), Value((7.0 * std::log10((d_90703 / 300.0))))); (num(t229717) - (truthy(get(e_90701, NM(3486), SITE(146237))) ? 9.0 : 0.0)); })), (truthy(get(p_90700, NM(2400), SITE(146241))) ? Value(({ double t229720 = ({ Value t229718 = get(p_90700, NM(1569), SITE(146238)); (num(t229718) * G.SOUND_4181); }); (t229720 / ({ double t229719 = G.SOUND_4181; (t229719 + ((dx_90702 * num(get(p_90700, NM(2400), SITE(146239)))) / d_90703)); })); })) : get(p_90700, NM(1569), SITE(146240)))});
}
// level2 139015
Value w16050(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_90886 = num(c.fn->held_()[0]);  Value spl_90894 = c[0]; 
return Value(({ Value t230348 = ({ const Value t230347[] = {Value(((((-18.0) + (0.7 * (num(spl_90894) - 45.0))) + 8.0) + ear_90886))}; call(G.db2_4179, undefined, t230347, uint32_t(1)); }); (num(t230348) * num(get(self, NM(826), SITE(146812)))); }));
}
// constructor 139127
Value w16055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_90920 = c[0]; Value t230370 = c[1]; if (t230370.undef()) t230370 = Value(function(w16056, "clock6", 0, {}, 2)); Value clock6_90921 = t230370; 
(void)({ const Value t230371 = host4_90920; set(self, NM(167), t230371, SITE(146823)); t230371; });
(void)({ const Value t230372 = clock6_90921; set(self, NM(2490), t230372, SITE(146824)); t230372; });
(void)({ const double t230373 = 1.0; set(self, NM(401), Value(t230373), SITE(146825)); t230373; });
(void)({ const double t230374 = 1.0; set(self, NM(2221), Value(t230374), SITE(146826)); t230374; });
(void)({ const double t230375 = 0.0; set(self, NM(703), Value(t230375), SITE(146827)); t230375; });
(void)({ const Value t230376 = null; set(self, NM(73), t230376, SITE(146828)); t230376; });
(void)({ const Value t230377 = null; set(self, NM(919), t230377, SITE(146829)); t230377; });
(void)({ const double t230378 = (chance() * 3000.0); set(self, NM(86), Value(t230378), SITE(146830)); t230378; });
(void)({ const double t230379 = 0.0; set(self, NM(1537), Value(t230379), SITE(146831)); t230379; });
return self;
}
// function 140554
Value w16200(const Call& c) { (void)c;   const Value b_91534 = c.fn->held_()[0]; const Value l_91530 = c.fn->held_()[1]; const Value k_91526 = c.fn->held_()[2]; const double y_91531 = num(c.fn->held_()[3]); const double R3_91532 = num(c.fn->held_()[4]); const Value hair_91548 = c.fn->held_()[5];  Value f3_91549 = c[0]; Value pace5_91550 = c[1]; Value r_91551 = c[2]; 
double q2_91552 = ((num(({ const Value t232264[] = {Value(10.0)}; call(r_91551, undefined, t232264, uint32_t(1)); })) * 2.0) - 1.0); double L2_91553 = ({ double t232266 = Jmax(0.012, (((9.0 * num(b_91534)) * num(pace5_91550)) * 0.021)); (t232266 * (0.6 + (0.8 * num(({ const Value t232265[] = {Value(11.0)}; call(r_91551, undefined, t232265, uint32_t(1)); }))))); }); double X02_91554 = (0.1 + (num(f3_91549) * 1.15)); double a2_91555 = (num(l_91530) - (X02_91554 * num(k_91526))); double y02_91556 = ({ double t232271 = ({ double t232267 = (y_91531 + ((q2_91552 * R3_91532) * (0.82 + (0.28 * num(f3_91549))))); (t232267 - ((((num(f3_91549) * num(f3_91549)) * 0.1) * num(k_91526)) * (1.0 - q2_91552))); }); (t232271 + ({ double t232270 = (0.012 * num(k_91526)); (t232270 * std::sin(({ double t232269 = (num(f3_91549) * 9.0); (t232269 + (num(({ const Value t232268[] = {Value(12.0)}; call(r_91551, undefined, t232268, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_91557 = (((((q2_91552 * R3_91532) * 0.28) - ((((2.0 * num(f3_91549)) * 0.1) * num(k_91526)) * (1.0 - q2_91552))) / 1.15) * L2_91553); double s2_91558 = ({ double t232273 = (num(b_91534) * std::sin((M_PI * num(f3_91549)))); (t232273 * (0.35 + (0.65 * num(({ const Value t232272[] = {Value(13.0)}; call(r_91551, undefined, t232272, uint32_t(1)); }))))); });
(void)({ const Value t232274 = element(hair_91548, Jmin(2.0, double(i32((s2_91558 * 3.0)) | i32(0.0)))); ({ const Value t232275[] = {Value(a2_91555), Value(y02_91556), Value((L2_91553 * num(k_91526))), Value(dy_91557)}; invoke(t232274, NM(5), SITE(148446), t232275, uint32_t(4)); }); });
return undefined;
}
// front 141298
Value w16292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92071 = c[0]; Value Y_92072 = c[1]; Value k_92073 = c[2]; Value len_92074 = c[3]; Value t233441 = c[4]; if (t233441.undef()) t233441 = Value(0.0); Value lamps3_92075 = t233441; 
Value K_92076 = get(self, NM(968), SITE(149467));
if (!truthy(K_92076)) {
return undefined;
}
(void)({ const Value t233442 = self; invoke(t233442, NM(288), SITE(149468), nullptr, uint32_t(0)); });
(void)({ const Value t233443 = get(self, NM(296), SITE(149469)); ({ const Value t233444[] = {K_92076, made(SHAPE(2253), {X_92071, Y_92072, k_92073, len_92074, lamps3_92075, Value(array()), Value(function(w16293, "laneZ", 0, {}, 2))})}; invoke(t233443, NM(336), SITE(149470), t233444, uint32_t(2)); }); });
return undefined;
}
// function 142974
Value w16457(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_92723 = c[0]; Value i_92724 = c[1]; 
if (less(v_92723, Value((-0.9)), 0)) {
(void)({ const double t235700 = (-1.0); put(get(self, NM(438), SITE(152008)), i_92724, Value(t235700)); t235700; });
}
return undefined;
}
// wearOf 144097
Value w16541(const Call& c) { (void)c;     Value car3_92910 = c[0]; Value part_92911 = c[1]; 
return ({ const Value t236081 = get(car3_92910, NM(1838), SITE(152295)); ({ const Value t236082[] = {Value(function(w16542, "", 2, {part_92911}, 2)), Value(1.0)}; invoke(t236081, NM(478), SITE(152296), t236082, uint32_t(2)); }); });
}
// function 144237
Value w16579(const Call& c) { (void)c;     Value x_92995 = c[0]; 
return Value(!looseEqual(x_92995, null));
}
// title 144679
Value w16653(const Call& c) { (void)c;      
return TX(13932);
}
// final 145144
Value w16759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93286 = c[0]; Value id_93287 = c[1]; Value fd_93288 = c[2]; Value t237062 = c[3]; if (t237062.undef()) t237062 = TX(2726); Value who4_93289 = t237062; 
(void)({ const Value t237063[] = {s2_93286}; call(G.free2_4494, undefined, t237063, uint32_t(1)); });
Value c2_93290 = ({ const Value t237064[] = {s2_93286, id_93287}; call(G.own7_4430, undefined, t237064, uint32_t(2)); }); Value p_93291 = ({ const Value t237065[] = {({ Value t237067; t237067 = ({ const Value t237068 = c2_93290; if (t237068.none()) goto L237066; get(t237068, NM(92), SITE(153026)); }); L237066: t237067; }), who4_93289}; call(G.finalPrice_4500, undefined, t237065, uint32_t(2)); });
(void)({ const Value t237069[] = {({ const Value t237078 = ({ const Value t237076 = ({ const Value t237073 = ({ const Value t237070 = c2_93290; !truthy(t237070) ? t237070 : Value(!truthy(get(c2_93290, NM(1841), SITE(153027)))); }); !truthy(t237073) ? t237073 : Value(({ Value t237072 = get(c2_93290, NM(904), SITE(153028)); less(t237072, ({ const Value t237071[] = {s2_93286}; call(G.stamp2_4429, undefined, t237071, uint32_t(1)); }), 2); })); }); !truthy(t237076) ? t237076 : ({ const Value t237074 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t237075[] = {Value(num(fd_93288))}; invoke(t237074, NM(249), SITE(153029), t237075, uint32_t(1)); }); }); }); !truthy(t237078) ? t237078 : Value(({ Value t237077 = get(c2_93290, NM(1848), SITE(153030)); !equal(t237077, Value(num(fd_93288))); })); }), TX(14045)}; call(G.need2_4493, undefined, t237069, uint32_t(2)); });
(void)({ const Value t237079[] = {s2_93286, p_93291}; call(G.cash_4496, undefined, t237079, uint32_t(2)); });
if (equal(who4_93289, TX(2726))) {
(void)({ const Value t237080[] = {s2_93286}; call(G.evening_4495, undefined, t237080, uint32_t(1)); });
}
(void)({ double t237081 = (-num(p_93291)); f4660(s2_93286, Value(t237081), (equal(who4_93289, TX(2726)) ? TX(2767) : TX(2779))); });
(void)({ const double t237082 = num(fd_93288); set(c2_93290, NM(1848), Value(t237082), SITE(153031)); t237082; });
return undefined;
}
// function 145309
Value w16776(const Call& c) { (void)c;   const Value c2_93336 = c.fn->held_()[0];  Value x_93339 = c[0]; 
return Value(!equal(x_93339, c2_93336));
}
// roundPay 146230
Value w16842(const Call& c) { (void)c;     Value s2_93486 = c[0]; Value e_93487 = c[1]; 
double k_93488 = ({ Value t237797 = get(e_93487, NM(942), SITE(153628)); (num(t237797) - num(get(e_93487, NM(40), SITE(153629)))); });
return (truthy(({ const Value t237801 = ({ Value t237799; t237799 = ({ const Value t237800 = get(e_93487, NM(1918), SITE(153633)); if (t237800.none()) goto L237798; lengthOf(t237800, SITE(153634)); }); L237798: t237799; }); !truthy(t237801) ? t237801 : Value((k_93488 > 0.0)); })) ? glue({TX(14176), f16843(element(get(e_93487, NM(1918), SITE(153630)), (k_93488 - 1.0)), s2_93486, e_93487), TX(14177), f16843(element(get(e_93487, NM(1918), SITE(153631)), k_93488), s2_93486, e_93487), TX(2645), (truthy(get(e_93487, NM(1845), SITE(153632))) ? TX(14178) : TX(26))}) : TX(26));
}
// function 146695
Value w16890(const Call& c) { (void)c;   const Value c2_93589 = c.fn->held_()[0];  Value x_93590 = c[0]; 
return Value(({ Value t238152 = get(x_93590, NM(1), SITE(154088)); equal(t238152, get(c2_93589, NM(1), SITE(154089))); }));
}
// function 146773
Value w16944(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93671 = c.fn->held_()[0];  Value t_93696 = c[0]; Value n3_93697 = c[1]; 
return ({ const Value t238790[] = {glue({get(({ Value t238791 = G.TYRES2_4358; element(t238791, get(t_93696, NM(9), SITE(154665))); }), NM(18), SITE(154666)), TX(14483)}), listed({TX(2586), get(c2_93671, NM(1), SITE(154667)), n3_93697}), made(SHAPE(681), {glue({Value(Jround(num(get(t_93696, NM(37), SITE(154668))))), TX(14484)})})}; call(G.ch_4550, undefined, t238790, uint32_t(3)); });
}
// function 146776
Value w16946(const Call& c) { (void)c;   const Value now3_93700 = c.fn->held_()[0];  Value h4_93702 = c[0]; 
return Value(!equal(h4_93702, now3_93700));
}
// function 146829
Value w16991(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93771 = c.fn->held_()[0];  Value v_93777 = c[0]; 
return ({ const Value t239083[] = {(less(v_93777, get(get(s2_93771, NM(1887), SITE(154993)), NM(37), SITE(154994)), 3) ? TX(14590) : glue({TX(14591), ({ const Value t239084[] = {v_93777}; call(G.money_4333, undefined, t239084, uint32_t(1)); })})), listed({TX(14592), v_93777}), made(SHAPE(2370), {v_93777, (less(v_93777, get(get(s2_93771, NM(1887), SITE(154995)), NM(37), SITE(154996)), 3) ? TX(14593) : TX(14594))})}; call(G.ch_4550, undefined, t239083, uint32_t(3)); });
}
// drive 146924
Value w17017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_93825 = c[0]; const Value t239206 = c[1]; needObject(t239206); Value done2_93826 = get(t239206, NM(838), SITE(155145)); Value home2_93827 = get(t239206, NM(426), SITE(155146)); Value t239207 = get(t239206, NM(1594), SITE(155147)); if (t239207.undef()) t239207 = Value(object()); Value more7_93828 = t239207; 
const Value t239208 = get(self, NM(3339), SITE(155148)); needObject(t239208); Value S37_93829 = get(t239208, NM(575), SITE(155149)); Value go4_93830 = get(t239208, NM(898), SITE(155150));
(void)({ const Value t239209 = self; ({ const Value t239210[] = {made(SHAPE(2390), {Value(true), car3_93825, done2_93826, home2_93827, more7_93828, construct(global(NM(433), SITE(155151)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t239209, NM(350), SITE(155152), t239210, uint32_t(1)); }); });
(void)({ const Value t239212 = ({ Obj* t239211 = object(3); copyInto(t239211, get(S37_93829, NM(2217), SITE(155153))); t239211->put(NM(2218), Value(2.0)); t239211->put(NM(420), Value(1.0)); Value{t239211}; }); set(S37_93829, NM(2217), t239212, SITE(155154)); t239212; });
(void)({ const Value t239213 = TX(26); set(S37_93829, NM(1000), t239213, SITE(155155)); t239213; });
Value t_93831 = ({ const Value t239214 = get(self, NM(3339), SITE(155156)); invoke(t239214, NM(3332), SITE(155157), nullptr, uint32_t(0)); });
(void)({ Value t239216 = get(self, NM(1362), SITE(155161)); ({ const Value t239215 = made(SHAPE(2391), {get(t_93831, NM(1716), SITE(155158)), get(t_93831, NM(3194), SITE(155159)), get(t_93831, NM(82), SITE(155160))}); set(t239216, NM(391), t239215, SITE(155162)); t239215; }); });
if (truthy(({ const Value t239219 = ({ const Value t239217 = get(more7_93828, NM(63), SITE(155163)); !truthy(t239217) ? t239217 : Value(less(lengthOf(G.LANDS6_4559, SITE(155164)), Value(1.0), 1)); }); !truthy(t239219) ? t239219 : Value(({ Value t239218 = get(self, NM(63), SITE(155165)); !equal(t239218, get(more7_93828, NM(63), SITE(155166))); })); }))) {
{
Value k_93832 = ({ const Value t239220 = G.LANDS6_4559; ({ const Value t239221[] = {Value(function(w17018, "", 1, {more7_93828}, 2))}; invoke(t239220, NM(480), SITE(155167), t239221, uint32_t(1)); }); }); Value was_93833 = get(get(t_93831, NM(162), SITE(155168)), NM(63), SITE(155169));
if (less(k_93832, Value(0.0), 3)) {
{
(void)({ Value t239223 = get(self, NM(1362), SITE(155170)); ({ const Value t239222 = made(SHAPE(58), {was_93833}); set(t239223, NM(63), t239222, SITE(155171)); t239222; }); });
(void)({ const Value t239224 = self; ({ const Value t239225[] = {(equal(Value(kindOf(was_93833)), TX(1736)) ? k_93832 : get(element(G.LANDS6_4559, k_93832), NM(1), SITE(155172)))}; invoke(t239224, NM(3705), SITE(155173), t239225, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239226[] = {TX(2631)}; call(go4_93830, undefined, t239226, uint32_t(1)); });
(void)({ const Value t239227 = global(NM(2), SITE(155174)); ({ const Value t239228[] = {get(S37_93829, NM(2191), SITE(155175)), made(SHAPE(2392), {get(t_93831, NM(3194), SITE(155176)), Value(true)})}; invoke(t239227, NM(406), SITE(155177), t239228, uint32_t(2)); }); });
return undefined;
}
// LIVE 147198
Value w17059(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4585;
}
// function 147801
Value w17106(const Call& c) { Globals& G = *now_; (void)c;   const double L2_94029 = num(c.fn->held_()[0]); const Value c2_94027 = c.fn->held_()[1];  Value p2_94033 = c[0]; 
(void)({ const Value t239771 = p2_94033; ({ const Value t239772[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_94029))})}), TX(3456), Value(0.014)}; invoke(t239771, NM(168), SITE(155914), t239772, uint32_t(3)); }); });
(void)({ const Value t239773 = p2_94033; ({ const Value t239774[] = {Value(0.0), Value(((-L2_94029) - 0.12)), G.lamp3_1395}; invoke(t239773, NM(410), SITE(155915), t239774, uint32_t(3)); }); });
if (!equal(get(get(c2_94027, NM(64), SITE(155916)), NM(1526), SITE(155917)), Value(false))) {
(void)({ const Value t239775 = p2_94033; ({ const Value t239776[] = {Value(0.0), Value(((-L2_94029) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t239775, NM(288), SITE(155918), t239776, uint32_t(5)); }); });
}
return undefined;
}
// S16 148446
Value w17222(const Call& c) { Globals& G = *now_; (void)c;     Value t_94278 = c[0]; Value a2_94279 = c[1]; Value b_94280 = c[2]; 
return ({ const Value t240385[] = {Value(({ double t240386 = (num(t_94278) - num(a2_94279)); (t240386 / (num(b_94280) - num(a2_94279))); }))}; call(G.ease14_4619, undefined, t240385, uint32_t(1)); });
}
// board7 148455
Value w17225(const Call& c) { (void)c;     Value x_94292 = c[0]; Value t240393 = c[1]; if (t240393.undef()) t240393 = Value(1.0); Value d_94293 = t240393; 
return Value(function(w17226, "", 1, {x_94292, d_94293}, 2));
}
// function 149266
Value w17308(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94521 = c[0]; 
if (truthy(({ const Value t241036 = get(c2_94521, NM(311), SITE(156928)); truthy(t241036) ? t241036 : Value(!truthy(get(get(c2_94521, NM(614), SITE(156929)), NM(626), SITE(156930)))); }))) {
return undefined;
}
double a2_94522 = (std::sin((num(get(c2_94521, NM(104), SITE(156931))) * 0.8)) * 0.012);
(void)({ const Value t241037[] = {get(c2_94521, NM(584), SITE(156932)), c2_94521, Value((num(element(get(get(c2_94521, NM(614), SITE(156933)), NM(860), SITE(156934)), 0.0)) - 0.02)), Value(2.62), Value(a2_94522), get(c2_94521, NM(104), SITE(156935))}; call(G.block4_4677, undefined, t241037, uint32_t(6)); });
return undefined;
}
// function 149498
Value w17342(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94636 = c[0]; 
const Value t241232 = c2_94636; needObject(t241232); Value P14_94637 = get(t241232, NM(614), SITE(157085)); double x_94638 = (num(get(get(get(P14_94637, NM(6), SITE(157086)), NM(2103), SITE(157087)), NM(0), SITE(157088))) - 0.1); Value w_94639 = ({ const Value t241233[] = {TX(2731), get(P14_94637, NM(426), SITE(157089)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t241233, uint32_t(3)); });
(void)({ const Value t241236 = ({ const Value t241234 = w_94639; ({ const Value t241235[] = {Value(x_94638), Value(1.0)}; invoke(t241234, NM(898), SITE(157090), t241235, uint32_t(2)); }); }); ({ const Value t241237[] = {Value(1.0)}; invoke(t241236, NM(625), SITE(157091), t241237, uint32_t(1)); }); });
Value t0_94640 = get(w_94639, NM(104), SITE(157092));
(void)({ const Value t241246 = ({ const Value t241244 = ({ const Value t241242 = ({ const Value t241240 = ({ const Value t241238 = w_94639; ({ const Value t241239[] = {TX(459), Value(1.4), made(SHAPE(840), {made(SHAPE(2418), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t241238, NM(902), SITE(157093), t241239, uint32_t(3)); }); }); ({ const Value t241241[] = {TX(915), Value(2.6), made(SHAPE(840), {made(SHAPE(2418), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t241240, NM(902), SITE(157094), t241241, uint32_t(3)); }); }); ({ const Value t241243[] = {TX(978), Value(1.4)}; invoke(t241242, NM(902), SITE(157095), t241243, uint32_t(2)); }); }); ({ const Value t241245[] = {get(P14_94637, NM(426), SITE(157096)), Value(1.0)}; invoke(t241244, NM(898), SITE(157097), t241245, uint32_t(2)); }); }); invoke(t241246, NM(65), SITE(157098), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94639, NM(104), SITE(157099)), listed({listed({add(t0_94640, Value(3.2)), TX(2731), TX(14817)})}), listed({listed({add(t0_94640, Value(4.0)), TX(4153), Value((-8.0))})}), Value(function(w17343, "at", 1, {w_94639, t0_94640, Value(x_94638)}, 2))});
}
// function 149526
Value w17352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94655 = c[0]; 
const Value t241312 = c2_94655; needObject(t241312); Value P14_94656 = get(t241312, NM(614), SITE(157140)); double x_94657 = (num(get(get(get(P14_94656, NM(6), SITE(157141)), NM(3743), SITE(157142)), NM(0), SITE(157143))) - 0.16); Value w_94658 = ({ const Value t241313[] = {TX(2731), get(P14_94656, NM(426), SITE(157144)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t241313, uint32_t(3)); });
(void)({ const Value t241316 = ({ const Value t241314 = w_94658; ({ const Value t241315[] = {Value(x_94657), Value(1.0)}; invoke(t241314, NM(898), SITE(157145), t241315, uint32_t(2)); }); }); ({ const Value t241317[] = {Value(1.0)}; invoke(t241316, NM(625), SITE(157146), t241317, uint32_t(1)); }); });
Value t0_94659 = get(w_94658, NM(104), SITE(157147));
(void)({ const Value t241324 = ({ const Value t241322 = ({ const Value t241320 = ({ const Value t241318 = w_94658; ({ const Value t241319[] = {TX(3827), Value(3.2), made(SHAPE(840), {made(SHAPE(1293), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t241318, NM(902), SITE(157148), t241319, uint32_t(3)); }); }); ({ const Value t241321[] = {TX(752), Value(1.6)}; invoke(t241320, NM(902), SITE(157149), t241321, uint32_t(2)); }); }); ({ const Value t241323[] = {get(P14_94656, NM(426), SITE(157150)), Value(1.0)}; invoke(t241322, NM(898), SITE(157151), t241323, uint32_t(2)); }); }); invoke(t241324, NM(65), SITE(157152), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94658, NM(104), SITE(157153)), listed({listed({add(t0_94659, Value(2.4)), TX(2731), TX(14823)})}), Value(array()), Value(function(w17353, "at", 1, {t0_94659, w_94658, P14_94656}, 2))});
}
// things 149653
Value w17412(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_4759;
}
// function 149677
Value w17430(const Call& c) { (void)c;   Box* s2_94726 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_94726->v = Value(Jmod((num(s2_94726->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 151040
Value w17564(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95073 = c[0]; 
const Value t242529 = c2_95073; needObject(t242529); Value P14_95074 = get(t242529, NM(614), SITE(158066)); Value g_95075 = ({ const Value t242530[] = {TX(4084), ({ const Value t242531[] = {P14_95074}; call(G.door3_4764, undefined, t242531, uint32_t(1)); }), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t242530, uint32_t(3)); }); Value h4_95076 = ({ const Value t242532[] = {TX(2726), get(P14_95074, NM(426), SITE(158067))}; construct(G.Way2_4614, t242532, uint32_t(2)); }); double x_95077 = (num(get(P14_95074, NM(426), SITE(158068))) - 0.75);
(void)({ const Value t242535 = ({ const Value t242533 = g_95075; ({ const Value t242534[] = {Value(x_95077), Value(1.0)}; invoke(t242533, NM(898), SITE(158069), t242534, uint32_t(2)); }); }); ({ const Value t242536[] = {Value(1.0)}; invoke(t242535, NM(625), SITE(158070), t242536, uint32_t(1)); }); });
Value t0_95078 = get(g_95075, NM(104), SITE(158071));
(void)({ const Value t242539 = ({ const Value t242537 = g_95075; ({ const Value t242538[] = {TX(459), Value(2.6)}; invoke(t242537, NM(902), SITE(158072), t242538, uint32_t(2)); }); }); ({ const Value t242540[] = {TX(752), Value(1.6)}; invoke(t242539, NM(902), SITE(158073), t242540, uint32_t(2)); }); });
Value t1_95079 = get(g_95075, NM(104), SITE(158074));
(void)({ const Value t242544 = ({ const Value t242541 = g_95075; ({ const Value t242542[] = {({ const Value t242543[] = {P14_95074}; call(G.door3_4764, undefined, t242543, uint32_t(1)); }), Value(0.8), made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t242541, NM(898), SITE(158075), t242542, uint32_t(3)); }); }); ({ const Value t242545[] = {Value(1.0)}; invoke(t242544, NM(65), SITE(158076), t242545, uint32_t(1)); }); });
(void)({ const Value t242556 = ({ const Value t242554 = ({ const Value t242552 = ({ const Value t242550 = ({ const Value t242548 = ({ const Value t242546 = h4_95076; ({ const Value t242547[] = {Value((num(t0_95078) - 0.2))}; invoke(t242546, NM(915), SITE(158077), t242547, uint32_t(1)); }); }); ({ const Value t242549[] = {Value((-1.0))}; invoke(t242548, NM(625), SITE(158078), t242549, uint32_t(1)); }); }); ({ const Value t242551[] = {TX(51), Value(2.6)}; invoke(t242550, NM(902), SITE(158079), t242551, uint32_t(2)); }); }); ({ const Value t242553[] = {TX(916), Value(1.6)}; invoke(t242552, NM(902), SITE(158080), t242553, uint32_t(2)); }); }); ({ const Value t242555[] = {TX(949), Value(1.4)}; invoke(t242554, NM(902), SITE(158081), t242555, uint32_t(2)); }); }); invoke(t242556, NM(65), SITE(158082), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t242557[] = {g_95075, h4_95076}; call(G.longest_4615, undefined, t242557, uint32_t(2)); }), listed({listed({add(t0_95078, Value(0.2)), TX(4084), TX(14985)})}), listed({listed({t1_95079, TX(3682), Value((-10.0)), Value(0.3)})}), Value(function(w17565, "at", 1, {g_95075, h4_95076, t1_95079}, 2))});
}
// tyre2 151614
Value f17669(double x_95350, Value y_95351, double l_95352, Value p_95346) { Globals& G = *now_; if (missing(l_95352)) l_95352 = 1.0; 
(void)({ const Value t243421 = p_95346; ({ const Value t243422[] = {Value((x_95350 - (l_95352 / 2.0))), y_95351, Value(l_95352), Value(0.3), TX(1692), G.INK14_4772, Value(0.05)}; invoke(t243421, NM(108), SITE(158614), t243422, uint32_t(7)); }); });
{ double a2_95353 = (((-l_95352) / 2.0) + 0.06);
for (; (a2_95353 < ((l_95352 / 2.0) - 0.04)); (void)(a2_95353 = (a2_95353 + 0.09))) {
(void)({ const Value t243424 = p_95346; ({ const Value t243425[] = {listed({listed({Value((x_95350 + a2_95353)), add(y_95351, Value(0.03))}), listed({Value((x_95350 + a2_95353)), add(y_95351, Value(0.27))})}), TX(15087), Value(0.02)}; invoke(t243424, NM(168), SITE(158615), t243425, uint32_t(3)); }); });
} }
return undefined;
}
// X 151980
Value w17730(const Call& c) { (void)c;   const Value V3_95499 = c.fn->held_()[0]; const Value dx_95503 = c.fn->held_()[1];  Value m3_95506 = c[0]; 
return ({ const Value t243720 = V3_95499; ({ const Value t243721[] = {add(m3_95506, dx_95503)}; invoke(t243720, NM(90), SITE(158772), t243721, uint32_t(1)); }); });
}
// function 153202
Value w17779(const Call& c) { (void)c;     Value q2_95643 = c[0]; 
return get(q2_95643, NM(104), SITE(158889));
}
// function 153473
Value w17864(const Call& c) { (void)c;     Value c2_95883 = c[0]; 
return get(get(c2_95883, NM(404), SITE(159392)), NM(910), SITE(159393));
}
// function 153565
Value w17902(const Call& c) { (void)c;      
return Value(1.0);
}
// stop 153861
Value w17934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244961 = null; set(self, NM(1624), t244961, SITE(159782)); t244961; });
for (Walk t244962(({ Arr* t244963 = array(1); spread(t244963, ({ const Value t244964 = get(self, NM(81), SITE(159783)); invoke(t244964, NM(421), SITE(159784), nullptr, uint32_t(0)); })); Value{t244963}; })); t244962.next();) { Value w_96053 = t244962.now();
(void)({ const Value t244965 = self; ({ const Value t244966[] = {w_96053}; invoke(t244965, NM(2274), SITE(159785), t244966, uint32_t(1)); }); });
}
return undefined;
}
// car 155768
Value w18236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96860 = c[0]; 
return ({ const Value t247549 = ({ const Value t247543 = get(get(self, NM(3339), SITE(162224)), NM(1375), SITE(162225)); ({ const Value t247544[] = {Value(function(w18237, "", 1, {q2_96860}, 2))}; invoke(t247543, NM(332), SITE(162226), t247544, uint32_t(1)); }); }); truthy(t247549) ? t247549 : ({ Value t247546; t247546 = ({ const Value t247547 = get(get(self, NM(3339), SITE(162227)), NM(3802), SITE(162228)); if (t247547.none()) goto L247545; ({ const Value t247548[] = {Value(function(w18238, "", 1, {q2_96860}, 2))}; invoke(t247547, NM(332), SITE(162229), t247548, uint32_t(1)); }); }); L247545: t247546; }); });
}
// live 156311
Value w18316(const Call& c) { (void)c;      
return undefined;
}
// function 156534
Value w18344(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97331 = c.fn->held_()[0];  Value v_97333 = c[0]; Value i_97334 = c[1]; 
return Value(double(i32(num(({ const Value t248719[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_97334), v_97333, o_97331}; call(G.mix34_4969, undefined, t248719, uint32_t(3)); }))) | i32(0.0)));
}
// function 157976
Value w18532(const Call& c) { (void)c;   const double f3_98088 = num(c.fn->held_()[0]);  Value p2_98089 = c[0]; 
for (Walk t250755(listed({Value((-1.0)), Value(1.0)})); t250755.next();) { Value d_98090 = t250755.now();
(void)({ const Value t250756 = p2_98089; ({ const Value t250757[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_98090) * (0.006 + (0.017 * f3_98088)))), Value(0.017)}), listed({Value((num(d_98090) * (0.008 + (0.012 * f3_98088)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(15685), TX(15686), Value(0.0012)}; invoke(t250756, NM(584), SITE(164607), t250757, uint32_t(4)); }); });
}
(void)({ const Value t250758 = p2_98089; ({ const Value t250759[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(15687), Value(0.0)}; invoke(t250758, NM(599), SITE(164608), t250759, uint32_t(6)); }); });
return undefined;
}
// function 158284
Value w18567(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_98277 = c.fn->held_()[0]; const Value live3_98280 = c.fn->held_()[1]; const Value t_98278 = c.fn->held_()[2]; const Value arm3_98281 = c.fn->held_()[3];  Value p2_98282 = c[0]; 
for (Walk t251185(get(P14_98277, NM(447), SITE(164866))); t251185.next();) { const Value t251186 = listOf(t251185.now()); Value at14_98283 = element(t251186, 0.0); Value n3_98284 = element(t251186, 1.0);
(void)({ const Value t251187 = self; ({ const Value t251188[] = {p2_98282, n3_98284, (truthy(live3_98280) ? ({ const Value t251189[] = {Value(((num(t_98278) - num(at14_98283)) / 0.39))}; call(G.clamp49_5074, undefined, t251189, uint32_t(1)); }) : Value(1.0))}; invoke(t251187, NM(447), SITE(164867), t251188, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_98277, NM(2188), SITE(164868)), null) && less(t_98278, get(P14_98277, NM(2188), SITE(164869)), 3))) {
{
double u_98285 = (num(t_98278) - num(get(P14_98277, NM(2188), SITE(164870))));
(void)({ const Value t251190 = self; ({ const Value t251191[] = {p2_98282, element(G.NAIL_5082, 0.0), add(element(G.NAIL_5082, 1.0), Value(0.004)), Value((truthy(live3_98280) ? ((0.3 * std::exp(((-2.2) * u_98285))) * std::sin((u_98285 * 7.5))) : 0.0))}; invoke(t251190, NM(817), SITE(164871), t251191, uint32_t(4)); }); });
(void)({ const Value t251192 = p2_98282; ({ const Value t251193[] = {element(G.NAIL_5082, 0.0), add(element(G.NAIL_5082, 1.0), Value(0.002)), Value(0.0045), TX(6516), G.INK20_5073, Value(0.0012)}; invoke(t251192, NM(94), SITE(164872), t251193, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t251194 = get(get(self, NM(766), SITE(164873)), NM(2974), SITE(164874)); !truthy(t251194) ? t251194 : Value((!truthy(live3_98280) || less(t_98278, get(P14_98277, NM(162), SITE(164875)), 3))); }))) {
(void)({ const Value t251195 = self; ({ const Value t251196[] = {p2_98282, element(G.CUP_5084, 0.0), Value(0.0), (truthy(({ const Value t251199 = live3_98280; !truthy(t251199) ? t251199 : Value(!looseEqual(get(P14_98277, NM(1187), SITE(164878)), null)); })) ? ({ const Value t251197 = self; ({ const Value t251198[] = {Value((num(t_98278) - num(get(P14_98277, NM(1187), SITE(164876)))))}; invoke(t251197, NM(227), SITE(164877), t251198, uint32_t(1)); }); }) : Value(0.0))}; invoke(t251195, NM(652), SITE(164879), t251196, uint32_t(4)); }); });
}
if (truthy(live3_98280)) {
{ double n3_98286 = 0.0;
for (; (n3_98286 < 4.0); (n3_98286 = (n3_98286 + 1.0))) {
{
Value u_98287 = f47(t_98278, 0.22, n3_98286, Value(4.0), undefined);
(void)({ const Value t251201 = p2_98282; ({ const Value t251202[] = {Value((0.655 + (0.008 * std::sin(({ double t251203 = (num(u_98287) * 5.0); (t251203 + n3_98286); }))))), Value((0.1 + (0.07 * num(u_98287)))), Value((0.008 + (0.016 * num(u_98287)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t251205 = (0.16 * std::sin((num(u_98287) * M_PI))); (t251205 * (1.0 - num(({ const Value t251204[] = {t_98278, Value((num(get(P14_98277, NM(65), SITE(164880))) - 1.4)), Value((num(get(P14_98277, NM(65), SITE(164881))) - 0.1))}; call(G.st3_5052, undefined, t251204, uint32_t(3)); })))); }))}; invoke(t251201, NM(288), SITE(164882), t251202, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_98281)) {
{
if (equal(get(arm3_98281, NM(479), SITE(164883)), TX(613))) {
(void)({ const Value t251206 = self; ({ const Value t251207[] = {p2_98282, Value((num(get(arm3_98281, NM(0), SITE(164884))) - 0.04)), Value(({ Value t251208 = get(arm3_98281, NM(33), SITE(164885)); (num(t251208) - num(element(G.CUP_5084, 1.0))); })), Value(0.0)}; invoke(t251206, NM(652), SITE(164886), t251207, uint32_t(4)); }); });
}
if (equal(get(arm3_98281, NM(479), SITE(164887)), TX(4376))) {
(void)({ const Value t251209 = self; ({ const Value t251210[] = {p2_98282, Value((num(get(arm3_98281, NM(0), SITE(164888))) - 0.004)), Value((num(get(arm3_98281, NM(33), SITE(164889))) - 0.012)), Value((0.12 * std::sin((num(t_98278) * 6.0))))}; invoke(t251209, NM(817), SITE(164890), t251210, uint32_t(4)); }); });
}
if (equal(get(arm3_98281, NM(479), SITE(164891)), TX(4375))) {
(void)({ const Value t251211 = p2_98282; ({ const Value t251212[] = {get(arm3_98281, NM(0), SITE(164892)), get(arm3_98281, NM(33), SITE(164893)), Value(function(w18568, "", 1, {}, 2)), Value(0.95)}; invoke(t251211, NM(410), SITE(164894), t251212, uint32_t(4)); }); });
}
(void)({ const Value t251213 = self; ({ const Value t251214[] = {p2_98282, (equal(get(arm3_98281, NM(479), SITE(164897)), TX(4375)) ? ({ Obj* t251215 = object(3); copyInto(t251215, arm3_98281); t251215->put(NM(0), add(get(arm3_98281, NM(0), SITE(164895)), Value(0.022))); t251215->put(NM(33), add(get(arm3_98281, NM(33), SITE(164896)), Value(0.036))); Value{t251215}; }) : arm3_98281)}; invoke(t251213, NM(184), SITE(164898), t251214, uint32_t(2)); }); });
}
}
return undefined;
}
// bar2 158471
Value w18594(const Call& c) { (void)c;     Value p_98420 = c[0]; Value w_98421 = c[1]; Value y02_98422 = c[2]; 
(void)({ const Value t251457 = p_98420; ({ const Value t251458[] = {Value((-0.1)), Value((num(y02_98422) - 0.1)), add(w_98421, Value(0.2)), Value(((0.99 - num(y02_98422)) + 0.06)), ({ const Value t251459 = p_98420; ({ const Value t251460[] = {Value(0.0), y02_98422, Value(0.0), Value(0.95), listed({Value(0.0), TX(15746)}), listed({Value(1.0), TX(15747)})}; invoke(t251459, NM(201), SITE(164990), t251460, uint32_t(6)); }); }), Value(0.0)}; invoke(t251457, NM(108), SITE(164991), t251458, uint32_t(6)); }); });
{ double a2_98423 = 0.5;
for (; less(Value(a2_98423), w_98421, 0); (void)(a2_98423 = (a2_98423 + 0.72))) {
(void)({ const Value t251462 = p_98420; ({ const Value t251463[] = {listed({listed({Value(a2_98423), y02_98422}), listed({Value(a2_98423), Value(0.93)})}), TX(15748), Value(0.012)}; invoke(t251462, NM(168), SITE(164992), t251463, uint32_t(3)); }); });
} }
(void)({ const Value t251464 = p_98420; ({ const Value t251465[] = {Value((-0.1)), Value(0.93), add(w_98421, Value(0.2)), Value(0.06), ({ const Value t251466 = p_98420; ({ const Value t251467[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(15749)}), listed({Value(1.0), TX(15750)})}; invoke(t251466, NM(201), SITE(164993), t251467, uint32_t(6)); }); })}; invoke(t251464, NM(108), SITE(164994), t251465, uint32_t(5)); }); });
return undefined;
}
// function 159252
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98765 = c[0]; 
(void)({ const Value t252411 = p2_98765; ({ const Value t252412[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(15835), G.INK21_5095, Value(0.01)}; invoke(t252411, NM(108), SITE(165375), t252412, uint32_t(7)); }); });
(void)({ const Value t252413 = p2_98765; ({ const Value t252414[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(3856), Value(0.0)}; invoke(t252413, NM(108), SITE(165376), t252414, uint32_t(6)); }); });
return undefined;
}
// live 159567
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value p_98897 = c[0]; Value t_98898 = c[1]; 
double X_98899 = 0.74; double Y_98900 = 0.022; double W8_98901 = 0.52; double H6_98902 = 0.375; Value u_98903 = ({ const Value t252838[] = {t_98898, Value(1.1), Value(2.3)}; call(G.st3_5052, undefined, t252838, uint32_t(3)); }); double c2_98904 = std::cos((M_PI * num(u_98903)));
(void)({ const Value t252839 = p_98897; ({ const Value t252840[] = {listed({listed({Value(((X_98899 - W8_98901) + 0.01)), Value((Y_98900 - 0.008))}), listed({Value(((X_98899 + W8_98901) + 0.01)), Value((Y_98900 - 0.008))}), listed({Value(((X_98899 + W8_98901) + 0.01)), Value(((Y_98900 + H6_98902) - 0.01))}), listed({Value(((X_98899 - W8_98901) + 0.01)), Value(((Y_98900 + H6_98902) - 0.01))})}), TX(15829), Value(0.0)}; invoke(t252839, NM(584), SITE(165518), t252840, uint32_t(3)); }); });
Value left_98905 = Value(function(w18773, "left", 1, {Value(W8_98901), Value(H6_98902)}, 2)); Value eleven_98906 = Value(function(w18775, "eleven", 1, {Value(W8_98901), Value(H6_98902)}, 2));
Value front6_98907 = Value(function(w18778, "front6", 1, {Value(W8_98901), Value(H6_98902)}, 2));

if (less(u_98903, Value(1.0), 3)) {
(void)({ const Value t252841 = p_98897; ({ const Value t252842[] = {Value((X_98899 - W8_98901)), Value(Y_98900), left_98905}; invoke(t252841, NM(410), SITE(165519), t252842, uint32_t(3)); }); });
} else {
(void)({ const Value t252843 = p_98897; ({ const Value t252844[] = {Value((X_98899 - W8_98901)), Value(Y_98900), Value(function(w18781, "", 1, {Value(W8_98901), Value(H6_98902), Value(Y_98900)}, 2))}; invoke(t252843, NM(410), SITE(165520), t252844, uint32_t(3)); }); });
}
(void)f18780(1.0, eleven_98906, p_98897, X_98899, Y_98900);
if (less(u_98903, Value(1.0), 0)) {
{
if ((c2_98904 > 0.0)) {
(void)f18780(Jmax(0.01, c2_98904), front6_98907, p_98897, X_98899, Y_98900);
} else {
(void)({ const Value t252845 = p_98897; ({ const Value t252846[] = {Value((X_98899 + (c2_98904 * W8_98901))), Value(Y_98900), left_98905, Value(0.0), Value(Jmax(0.01, (-c2_98904))), Value(1.0)}; invoke(t252845, NM(410), SITE(165521), t252846, uint32_t(6)); }); });
}
(void)({ const Value t252847 = p_98897; ({ const Value t252848[] = {Value(Jmin(X_98899, (X_98899 + (c2_98904 * W8_98901)))), Value(Y_98900), Value((std::fabs(c2_98904) * W8_98901)), Value(H6_98902), glue({TX(15943), Value((0.28 * (1.0 - std::fabs(c2_98904)))), TX(76)}), Value(0.0)}; invoke(t252847, NM(108), SITE(165522), t252848, uint32_t(6)); }); });
}
}
Value n3_98909 = ({ const Value t252849[] = {Value(((num(t_98898) - 4.1) / 1.1))}; call(G.clamp50_5096, undefined, t252849, uint32_t(1)); });
if (less(n3_98909, Value(0.0), 1)) {
{
Value P14_98924 = Value(array());
{ double i_98925 = 0.0;
for (; ({ double t252851 = i_98925; (t252851 <= (40.0 * num(n3_98909))); }); (i_98925 = (i_98925 + 1.0))) {
{
double a2_98926 = (0.75 - ((i_98925 / 40.0) * 6.7));
(void)({ const Value t252852 = P14_98924; ({ const Value t252853[] = {listed({Value((((X_98899 + 0.285) + (0.136 * std::cos(a2_98926))) + (0.003 * num(({ const Value t252854[] = {Value(i_98925)}; call(G.sin9_5100, undefined, t252854, uint32_t(1)); }))))), Value((((Y_98900 + 0.199) + (0.113 * std::sin(a2_98926))) + ((0.004 * i_98925) / 40.0)))})}; invoke(t252852, NM(5), SITE(165523), t252853, uint32_t(1)); }); });
}
} }
(void)({ const Value t252855 = p_98897; ({ const Value t252856[] = {P14_98924, TX(15307), Value(0.006)}; invoke(t252855, NM(168), SITE(165524), t252856, uint32_t(3)); }); });
}
}
return undefined;
}
// function 160142
Value w18870(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99084 = c.fn->held_()[0];  Value w_99099 = c[0]; 
return ({ const Value t253661 = ({ const Value t253659 = element(element(get(({ Value t253658 = G.KITS_163; element(t253658, get(e_99084, NM(1077), SITE(166388))); }), NM(1821), SITE(166389)), w_99099), 0.0); ({ const Value t253660[] = {TX(2652)}; invoke(t253659, NM(45), SITE(166390), t253660, uint32_t(1)); }); }); ({ const Value t253662[] = {Value(function(w18871, "", 1, {e_99084}, 2))}; invoke(t253661, NM(276), SITE(166391), t253662, uint32_t(1)); }); });
}
// function 160230
Value w18918(const Call& c) { (void)c;     Value f3_99199 = c[0]; 
return Value(!equal(element(f3_99199, 0.0), TX(3396)));
}
// shifting 160266
Value w18933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_99235 = ({ const Value t254095 = ({ Value t254092; t254092 = get(({ const Value t254093 = get(self, NM(3339), SITE(166808)); const Value t254094 = get(t254093, NM(3812), SITE(166809)); if (t254094.none()) goto L254091; call(t254094, t254093, nullptr, uint32_t(0)); }), NM(212), SITE(166810)); L254091: t254092; }); truthy(t254095) ? t254095 : Value(1.0); });
return glue({TX(16129), ({ const Value t254098 = ({ const Value t254096 = listed({listed({Value(1.0), TX(4482)}), listed({Value(2.0), TX(16130)})}); ({ const Value t254097[] = {Value(function(w18934, "", 1, {b_99235}, 2))}; invoke(t254096, NM(41), SITE(166811), t254097, uint32_t(1)); }); }); ({ const Value t254099[] = {TX(26)}; invoke(t254098, NM(42), SITE(166812), t254099, uint32_t(1)); }); }), TX(4426)});
}
// hand4 161174
Value w19047(const Call& c) { Globals& G = *now_; (void)c;     Value v_99424 = c[0]; 
if (equal(v_99424, G.handOn_5233)) {
return undefined;
}
(void)(G.handOn_5233 = v_99424);
(void)({ const Value t254896 = G.host3_5156; ({ const Value t254897[] = {TX(2576), made(SHAPE(993), {Value(70.0), Value(num(v_99424))})}; invoke(t254896, NM(2207), SITE(167589), t254897, uint32_t(2)); }); });
(void)({ const Value t254898[] = {Value(10.0)}; call(G.buzz_5207, undefined, t254898, uint32_t(1)); });
return undefined;
}
// function 161198
Value w19051(const Call& c) { (void)c;     Value r_99426 = c[0]; 
return ({ const Value t254906 = r_99426; invoke(t254906, NM(1197), SITE(167595), nullptr, uint32_t(0)); });
}
// function 161671
Value w19152(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_99510 = c.fn->held_()[0]; const Value m3_99509 = c.fn->held_()[1];  Value k_99514 = c[0]; 
const Value t255314 = listOf(({ const Value t255312 = G.RULES_3781; ({ const Value t255313[] = {Value(function(w19153, "", 1, {k_99514}, 2))}; invoke(t255312, NM(332), SITE(168002), t255313, uint32_t(1)); }); })); Value name_99515 = element(t255314, 1.0); Value o_99516 = element(t255314, 2.0); Value note2_99517 = element(t255314, 4.0);
return ({ const Value t255315[] = {add(TX(16332), k_99514), name_99515, ((equal(k_99514, TX(242)) && equal(get(G.S36_5175, NM(1000), SITE(168005)), TX(15))) ? ({ const Value t255318 = ({ const Value t255316 = o_99516; ({ const Value t255317[] = {Value(function(w19154, "", 2, {}, 2))}; invoke(t255316, NM(41), SITE(168003), t255317, uint32_t(1)); }); }); ({ const Value t255319[] = {Value(1.0)}; invoke(t255318, NM(197), SITE(168004), t255319, uint32_t(1)); }); }) : o_99516), (equal(k_99514, TX(242)) ? call(G.boxNow_5225, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5175, NM(2217), SITE(168006)), k_99514)), add(note2_99517, (truthy(({ const Value t255320 = fr_99510; ({ const Value t255321[] = {k_99514}; invoke(t255320, NM(249), SITE(168007), t255321, uint32_t(1)); }); })) ? TX(16408) : TX(26))), (truthy(({ const Value t255322 = m3_99509; ({ const Value t255323[] = {k_99514}; invoke(t255322, NM(249), SITE(168008), t255323, uint32_t(1)); }); })) ? TX(4505) : TX(26))}; call(G.ask_5314, undefined, t255315, uint32_t(6)); });
}
// function 162324
Value w19300(const Call& c) { (void)c;     Value e_99675 = c[0]; 
return ({ const Value t256133 = get(e_99675, NM(3864), SITE(168730)); !truthy(t256133) ? t256133 : lengthOf(({ const Value t256132 = e_99675; invoke(t256132, NM(3865), SITE(168731), nullptr, uint32_t(0)); }), SITE(168732)); });
}
// wake5 163157
Value w19385(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5398) {
{
(void)(G.on12_5398 = true);
(void)({ const Value t256426[] = {G.go3_5404, Value(0.0)}; call(global(NM(1011), SITE(169012)), undefined, t256426, uint32_t(2)); });
}
}
return undefined;
}
// take2 163172
static Sleeper g19388(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_99754 = c[0]; 
{ bool t256433 = false; Value t256432; try {
if (truthy(get(q2_99754, NM(438), SITE(169019)))) {
{
(void)(G.m2_5396 = null);
(void)(G.open9_5397 = Value(0.0));
(void)(G.buf_5399 = Value(array()));
(void)(G.move2_5400 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_99754, NM(350), SITE(169020)))) {
{
(void)(G.m2_5396 = null);
(void)(G.open9_5397 = Value(0.0));
(void)(G.buf_5399 = listed({listed({TX(198), get(get(q2_99754, NM(350), SITE(169021)), NM(97), SITE(169022))})}));
(void)(G.move2_5400 = Value(array()));
if (truthy(get(get(q2_99754, NM(350), SITE(169023)), NM(295), SITE(169024)))) {
(void)({ const Value t256434[] = {Value(1000000000.0)}; call(G.from2_3764, undefined, t256434, uint32_t(1)); });
}
{ bool t256437 = false; Value t256436; try {
if (truthy(({ const Value t256438 = get(global(NM(3870), SITE(169025)), NM(3871), SITE(169026)); !truthy(t256438) ? t256438 : get(global(NM(3870), SITE(169027)), NM(3800), SITE(169028)); }))) {
(void)(co_await Wait{({ const Value t256439 = global(NM(2773), SITE(169029)); ({ const Value t256440[] = {({ const Value t256441 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t256442[] = {Value(function(w19389, "", 1, {}, 2))}; invoke(t256441, NM(41), SITE(169030), t256442, uint32_t(1)); }); })}; invoke(t256439, NM(240), SITE(169031), t256440, uint32_t(1)); }); })});
}
}
 catch (Thrown& t256435) { t256437 = true; t256436 = t256435.v; } if (t256437) { 
} }
(void)(G.m2_5396 = ({ const Value t256443[] = {get(q2_99754, NM(350), SITE(169032)), G.say4_5402}; construct(G.Maker_3766, t256443, uint32_t(2)); }));
(void)call(G.send_5403, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t256444 = get(q2_99754, NM(6), SITE(169033)); !truthy(t256444) ? t256444 : G.m2_5396; }))) {
(void)({ const Value t256445 = G.m2_5396; ({ const Value t256446[] = {get(q2_99754, NM(6), SITE(169034))}; invoke(t256445, NM(6), SITE(169035), t256446, uint32_t(1)); }); });
}
if (truthy(({ const Value t256447 = get(q2_99754, NM(910), SITE(169036)); !truthy(t256447) ? t256447 : G.m2_5396; }))) {
(void)({ const Value t256448 = G.m2_5396; ({ const Value t256449[] = {get(q2_99754, NM(910), SITE(169037))}; invoke(t256448, NM(910), SITE(169038), t256449, uint32_t(1)); }); });
}
if (truthy(({ const Value t256450 = get(q2_99754, NM(295), SITE(169039)); !truthy(t256450) ? t256450 : G.m2_5396; }))) {
{
(void)({ const Value t256451 = G.m2_5396; ({ const Value t256452[] = {get(get(q2_99754, NM(295), SITE(169040)), NM(103), SITE(169041))}; invoke(t256451, NM(470), SITE(169042), t256452, uint32_t(1)); }); });
(void)({ const Value t256453 = G.m2_5396; ({ const Value t256454[] = {get(q2_99754, NM(295), SITE(169043))}; invoke(t256453, NM(3872), SITE(169044), t256454, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5405, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t256431) { t256433 = true; t256432 = t256431.v; } if (t256433) { Value e_99757 = t256432;
(void)({ const Value t256455[] = {listed({listed({TX(12873), ({ Value t256459 = add(get(e_99757, NM(2347), SITE(169046)), TX(190)); add(t256459, ({ const Value t256457 = ({ const Value t256456 = get(e_99757, NM(1470), SITE(169047)); truthy(t256456) ? t256456 : TX(26); }); ({ const Value t256458[] = {Value(0.0), Value(500.0)}; invoke(t256457, NM(197), SITE(169048), t256458, uint32_t(2)); }); })); })})})}; call(global(NM(2335), SITE(169045)), undefined, t256455, uint32_t(1)); });
} }
co_return undefined;
}
Value w19388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f159, "germanyview.js:105 dyke"},
{(const void*)w226, "window.js:9 function"},
{(const void*)f267, "road.js:55 build8"}, {(const void*)w267, "road.js:55 build8"},
{(const void*)f283, "road.js:114 bend3"}, {(const void*)w283, "road.js:114 bend3"},
{(const void*)w414, "road.js:230 function"},
{(const void*)f417, "edgelight.js:5 crest"},
{(const void*)w434, "roadcars.js:72 function"},
{(const void*)w495, "figure.js:151 function"},
{(const void*)f518, "figure.js:188 straw"},
{(const void*)w529, "figure.js:192 banana"},
{(const void*)w535, "figure.js:193 camera"},
{(const void*)w595, "figure.js:200 pipe"},
{(const void*)f628, "fauna.js:187 trace_"},
{(const void*)w668, "wildkin.js:20 veil"},
{(const void*)w733, "stationroom.js:79 function"},
{(const void*)w817, "restplace.js:40 function"},
{(const void*)w820, "restplace.js:41 function"},
{(const void*)w961, "stationlocal.js:120 function"},
{(const void*)w1014, "stationlocal.js:147 function"},
{(const void*)g1044, "stationlocal.js:168 function"}, {(const void*)w1044, "stationlocal.js:168 function"},
{(const void*)w1083, "stationwild.js:24 function"},
{(const void*)g1136, "stationwild.js:52 function"}, {(const void*)w1136, "stationwild.js:52 function"},
{(const void*)w1141, "stationwild.js:54 function"},
{(const void*)g1143, "stationwild.js:54 function"}, {(const void*)w1143, "stationwild.js:54 function"},
{(const void*)g1206, "stationrest.js:45 function"}, {(const void*)w1206, "stationrest.js:45 function"},
{(const void*)w1389, "stationmoon.js:30 function"},
{(const void*)w1413, "stationmoon.js:35 function"},
{(const void*)w1633, "carart.js:1419 function"},
{(const void*)w1733, "shopwrecks.js:42 function"},
{(const void*)f1795, "roadpaint.js:22 kAt"},
{(const void*)w1809, "roadpaint.js:41 function"},
{(const void*)f1830, "roadpaint.js:63 dashes"},
{(const void*)f1863, "roadpaint.js:83 grass2"}, {(const void*)w1863, "roadpaint.js:83 grass2"},
{(const void*)w1988, "roadview.js:398 function"},
{(const void*)w2403, "nevadaland.js:66 function"},
{(const void*)f2528, "africalittles.js:8 r"}, {(const void*)w2528, "africalittles.js:8 r"},
{(const void*)w2626, "asiaview.js:87 function"},
{(const void*)f2660, "asiaview.js:142 r"},
{(const void*)w2744, "asiaplaces.js:135 function"},
{(const void*)f2794, "africaplaces.js:193 robed"},
{(const void*)w2847, "floridaview.js:329 function"},
{(const void*)f3070, "mooncity.js:172 r"},
{(const void*)w3114, "mooncity.js:212 function"},
{(const void*)f3204, "moonlockview.js:108 stands"},
{(const void*)f3318, "japankit.js:174 there2"},
{(const void*)w3327, "japantokyo.js:15 function"},
{(const void*)w3360, "japantokyo.js:118 function"},
{(const void*)w3443, "japantokyo.js:229 function"},
{(const void*)w3521, "japanplaces.js:11 function"},
{(const void*)f3545, "japancars.js:22 f3"},
{(const void*)f3578, "coarse.js:12 plot2"},
{(const void*)w3629, "gallery.js:21 function"},
{(const void*)f3676, "bridges.js:42 P14"},
{(const void*)f3724, "mend.js:13 on13"},
{(const void*)w3751, "stop.js:20 function"},
{(const void*)f3866, "form3.js:151 top2"},
{(const void*)f3885, "form3.js:172 loose"},
{(const void*)f3898, "houses.js:13 of2"},
{(const void*)f3977, "meet.js:17 own8"},
{(const void*)w4011, "lines.js:9 function"},
{(const void*)w4044, "skyline.js:14 function"},
{(const void*)f4186, "solid.js:53 uR"},
{(const void*)f4190, "solid.js:57 W8"}, {(const void*)w4190, "solid.js:57 W8"},
{(const void*)w4256, "solid.js:92 function"},
{(const void*)f4330, "traffic.js:156 screen3"},
{(const void*)w4331, "traffic.js:156 function"},
{(const void*)f4467, "order.js:10 fun"}, {(const void*)w4467, "order.js:10 fun"},
{(const void*)w4483, "garage.js:12 function"},
{(const void*)w4491, "rival.js:23 function"},
{(const void*)f4524, "builder.js:12 builder"},
{(const void*)w4610, "builder.js:46 function"},
{(const void*)f4662, "career.js:186 makeCar"}, {(const void*)w4662, "career.js:186 makeCar"},
{(const void*)f4724, "career.js:404 grudgeOffers"},
{(const void*)w4761, "career.js:654 function"},
{(const void*)w4817, "career.js:802 function"},
{(const void*)f4843, "career.js:858 today2"},
{(const void*)f4884, "shopcal.js:10 under10"},
{(const void*)w4991, "shopunder.js:28 function"},
{(const void*)f5095, "shopdrive.js:18 put5"},
{(const void*)w5127, "shopdrive.js:47 function"},
{(const void*)w5157, "shophome.js:55 function"},
{(const void*)w5205, "shophome.js:111 function"},
{(const void*)w5286, "shopshed.js:199 view"},
{(const void*)w5410, "shoppaint.js:47 function"},
{(const void*)w5452, "shopacts.js:56 function"},
{(const void*)f5469, "shopacts.js:80 blower"}, {(const void*)w5469, "shopacts.js:80 blower"},
{(const void*)w5552, "shopdeal.js:66 at"},
{(const void*)f5629, "shopfilm.js:51 filmsFor"},
{(const void*)w5950, "draw.js:208 setCar"},
{(const void*)w5991, "dials2.js:25 max"},
{(const void*)w6059, "dials2.js:213 live"},
{(const void*)w6070, "dials2.js:238 back"},
{(const void*)w6194, "dials.js:73 wood"},
{(const void*)w6359, "dials.js:386 pos"},
{(const void*)w6366, "dials.js:396 function"},
{(const void*)w6381, "dials.js:412 live"},
{(const void*)w6409, "built.js:21 homeAt"},
{(const void*)w6426, "trains.js:8 n"},
{(const void*)w6521, "germanyview.js:6 lines"},
{(const void*)w6615, "germanydom.js:40 blocks"},
{(const void*)f6646, "germanydom.js:81 dep"},
{(const void*)f6706, "alpsview.js:78 rim4"},
{(const void*)w6788, "germanysights.js:58 launch"},
{(const void*)w6805, "germanysights.js:86 oldskyline"},
{(const void*)w6845, "germanysights.js:155 function"},
{(const void*)w7054, "road.js:7 function"},
{(const void*)f7114, "roadhorn.js:36 now3"},
{(const void*)w7134, "roaddrivers.js:81 at"},
{(const void*)w7202, "roadclose.js:48 function"},
{(const void*)w7209, "roadclose.js:72 thin"},
{(const void*)w7225, "roadsolid.js:17 partsOf"},
{(const void*)w7459, "figure.js:108 knees"},
{(const void*)w7491, "fauna.js:10 function"},
{(const void*)w7589, "roadside.js:87 function"},
{(const void*)w7670, "roadstop.js:73 function"},
{(const void*)w7678, "roadstop.js:97 shop"},
{(const void*)w7726, "roadstop.js:183 function"},
{(const void*)w7766, "stationlocal.js:36 function"},
{(const void*)w7791, "stationrest.js:37 function"},
{(const void*)w7954, "stationlife.js:105 side"},
{(const void*)w8047, "stationlife.js:212 locked"},
{(const void*)w8239, "paint.js:91 function"},
{(const void*)w8329, "shopthings.js:1 boxstand"},
{(const void*)w8363, "shopthings.js:1 plant"},
{(const void*)f8391, "roadage.js:53 by2"},
{(const void*)w8582, "weather.js:54 kind"},
{(const void*)f8686, "wild.js:145 wide4"},
{(const void*)w8706, "weatherview.js:55 things"},
{(const void*)w8742, "weatherview.js:127 look"},
{(const void*)w8796, "shopthings.js:59 jack"},
{(const void*)w8916, "shopwrecks.js:116 mesh"},
{(const void*)w8918, "shopwrecks.js:118 packed"},
{(const void*)w8956, "light.js:10 css"},
{(const void*)w8961, "light.js:18 rgb2"},
{(const void*)w8964, "light.js:27 curve"},
{(const void*)w9104, "alpssights.js:53 fivetowers"},
{(const void*)w9134, "alpssights.js:102 function"},
{(const void*)w9159, "alpsvillage.js:18 y"},
{(const void*)w9173, "alpsvillage.js:57 function"},
{(const void*)w9190, "alpsvillage.js:83 open2"},
{(const void*)w9203, "alpsland.js:17 has3"},
{(const void*)w9232, "alpsland.js:61 function"},
{(const void*)w9253, "alpsregions.js:24 species"},
{(const void*)w9260, "alpsregions.js:41 function"},
{(const void*)w9276, "alpslittles.js:15 netboats"},
{(const void*)w9311, "alpslittles.js:72 flock"},
{(const void*)w9315, "alpslittles.js:79 skischool"},
{(const void*)w9335, "alps.js:45 function"},
{(const void*)w9347, "tow.js:6 slide"},
{(const void*)w9368, "nevadaview.js:21 flick"},
{(const void*)w9428, "nevadaview.js:218 function"},
{(const void*)w9514, "nevadaland.js:6 golden"},
{(const void*)w9545, "nevadaland.js:31 tamarisk"},
{(const void*)w9624, "nevadathird.js:4 night2"},
{(const void*)w9655, "nevadasights.js:22 function"},
{(const void*)w9731, "nevadasights.js:112 function"},
{(const void*)f9768, "nevadasights.js:155 bale"},
{(const void*)w9794, "nevadalittles.js:18 creek"},
{(const void*)w9849, "nevadalittles.js:92 dogwalk"},
{(const void*)w9861, "nevadalittles.js:104 lakeanglers"},
{(const void*)w9863, "nevadalittles.js:106 boattrailer"},
{(const void*)w9939, "nevadacity.js:8 cars3"},
{(const void*)w10130, "africalittles.js:44 hyenas"},
{(const void*)w10141, "africalittles.js:48 function"},
{(const void*)w10216, "africaview.js:23 kraal"},
{(const void*)w10255, "africaview.js:57 market"},
{(const void*)w10328, "africamarket.js:5 function"},
{(const void*)w10363, "africamarket.js:31 function"},
{(const void*)w10390, "africamarket.js:76 goatmarket"},
{(const void*)w10439, "asiaview.js:53 areca"},
{(const void*)w10517, "asiaview.js:313 spirit"},
{(const void*)w10530, "asiaview.js:334 kite"},
{(const void*)w10602, "asiaplaces.js:168 function"},
{(const void*)f10787, "africaplaces.js:211 up6"},
{(const void*)w10849, "africa.js:107 species"},
{(const void*)w10941, "asiabazaar.js:80 function"},
{(const void*)w10977, "asia.js:81 species"},
{(const void*)w10984, "asia.js:142 function"},
{(const void*)f11047, "floridaview.js:154 wave"},
{(const void*)w11072, "floridaview.js:182 chickees"},
{(const void*)w11317, "floridaplaces.js:240 tippedhouse"},
{(const void*)w11333, "floridaplaces.js:256 function"},
{(const void*)w11363, "floridaplaces.js:292 function"},
{(const void*)w11387, "floridacity.js:42 terrace3"},
{(const void*)w11592, "moontown.js:51 hives"},
{(const void*)w11683, "mooncity.js:43 haze"},
{(const void*)f11770, "moonlockview.js:73 p"}, {(const void*)w11770, "moonlockview.js:73 p"},
{(const void*)w11788, "moonlockview.js:125 function"},
{(const void*)w11854, "dreamview.js:8 small7"},
{(const void*)w11905, "dreamview.js:143 function"},
{(const void*)w11987, "japankit.js:80 rope"},
{(const void*)w12079, "japantowns.js:6 shoji"},
{(const void*)w12105, "japansights.js:78 quay3"},
{(const void*)w12106, "japanplaces.js:12 line3"},
{(const void*)w12119, "japanplaces.js:32 koiriver"},
{(const void*)w12134, "japanplaces.js:40 waterfall"},
{(const void*)w12214, "japanlittles.js:33 limitOf"},
{(const void*)w12313, "japanlittles.js:139 lavender"},
{(const void*)w12465, "gallery.js:6 roofed"},
{(const void*)w12533, "sites.js:16 wall"},
{(const void*)w12615, "stop.js:13 box"},
{(const void*)w12665, "moon.js:19 share5"},
{(const void*)w12722, "moon.js:67 function"},
{(const void*)w12736, "moon.js:79 function"},
{(const void*)w12836, "moon.js:146 o"},
{(const void*)w12883, "moon.js:168 darkAt"},
{(const void*)w12961, "form3.js:94 function"},
{(const void*)w13030, "lines.js:14 hang"},
{(const void*)w13076, "scene.js:39 rightAt"},
{(const void*)f13119, "scene.js:88 cut3"},
{(const void*)w13155, "scene.js:103 function"},
{(const void*)f13163, "scene.js:108 put5"},
{(const void*)f13211, "scene.js:151 up6"},
{(const void*)w13265, "scene.js:215 function"},
{(const void*)w13277, "scene.js:235 stand"},
{(const void*)f13284, "scene.js:244 quad2"},
{(const void*)w13526, "traffic.js:274 back"},
{(const void*)w13569, "traffic.js:344 TR"},
{(const void*)w13641, "traffic.js:470 first"},
{(const void*)w13753, "traffic.js:654 function"},
{(const void*)w13787, "eight.js:13 m"},
{(const void*)f13821, "eight.js:343 k"},
{(const void*)w13843, "eight.js:572 draw"},
{(const void*)w13861, "young.js:6 list"},
{(const void*)w13912, "young.js:237 front"},
{(const void*)w13927, "young.js:400 front"},
{(const void*)w13938, "young.js:486 draw"},
{(const void*)w14314, "hoods.js:101 draw"},
{(const void*)w14500, "moonview.js:86 moves"},
{(const void*)w14545, "others.js:34 function"},
{(const void*)w14571, "fall.js:17 function"},
{(const void*)w14698, "clocks.js:101 on"},
{(const void*)w14803, "room.js:47 U"},
{(const void*)w14812, "room.js:52 function"},
{(const void*)w14866, "eight.js:93 door"},
{(const void*)w14886, "cars3.js:14 door"},
{(const void*)w14920, "cab.js:19 state"},
{(const void*)w14931, "cab.js:33 layers"},
{(const void*)f14932, "cab.js:34 out8"}, {(const void*)w14932, "cab.js:34 out8"},
{(const void*)w15050, "scene.js:272 options"},
{(const void*)w15143, "scene.js:609 function"},
{(const void*)w15249, "strip.js:19 waits"},
{(const void*)w15346, "garage.js:51 function"},
{(const void*)w15347, "garage.js:57 function"},
{(const void*)w15550, "surroundlife.js:72 function"},
{(const void*)w15595, "surroundlife.js:119 function"},
{(const void*)w15624, "surroundlife.js:151 function"},
{(const void*)w15703, "surroundlife.js:210 function"},
{(const void*)w15775, "surround.js:98 function"},
{(const void*)w15845, "surround.js:164 function"},
{(const void*)w15872, "surround.js:190 home"},
{(const void*)w15989, "station.js:130 stopMusic"},
{(const void*)g15990, "station.js:131 sing"}, {(const void*)w15990, "station.js:131 sing"},
{(const void*)w16021, "station.js:178 whereabouts"},
{(const void*)w16050, "station.js:233 level2"},
{(const void*)w16055, "radio.js:28 constructor"},
{(const void*)w16200, "stage.js:155 function"},
{(const void*)w16292, "venue.js:120 front"},
{(const void*)w16457, "pad.js:41 function"},
{(const void*)w16541, "career.js:193 wearOf"},
{(const void*)w16579, "career.js:270 function"},
{(const void*)w16653, "career.js:455 title"},
{(const void*)w16759, "career.js:546 final"},
{(const void*)w16776, "career.js:564 function"},
{(const void*)w16842, "career.js:773 roundPay"},
{(const void*)w16890, "career.js:907 function"},
{(const void*)w16944, "career.js:944 function"},
{(const void*)w16946, "career.js:945 function"},
{(const void*)w16991, "career.js:969 function"},
{(const void*)w17017, "careerrun.js:41 drive"},
{(const void*)w17059, "shoprudy.js:1 LIVE"},
{(const void*)w17106, "shoprudy.js:72 function"},
{(const void*)w17222, "shopunder.js:4 S16"},
{(const void*)w17225, "shopunder.js:8 board7"},
{(const void*)w17308, "shopollie.js:111 function"},
{(const void*)w17342, "shopollie.js:178 function"},
{(const void*)w17352, "shopollie.js:181 function"},
{(const void*)w17412, "shophome.js:1 things"},
{(const void*)w17430, "shopdrive.js:4 function"},
{(const void*)w17564, "shophome.js:131 function"},
{(const void*)f17669, "shopshed.js:88 tyre2"},
{(const void*)w17730, "shopshed.js:204 X"},
{(const void*)w17779, "shoplife.js:16 function"},
{(const void*)w17864, "shoplife.js:43 function"},
{(const void*)w17902, "shoplife.js:57 function"},
{(const void*)w17934, "shopvoice.js:71 stop"},
{(const void*)w18236, "shopfilm.js:43 car"},
{(const void*)w18316, "firstplaces.js:118 live"},
{(const void*)w18344, "firstplaces.js:162 function"},
{(const void*)w18532, "tin.js:117 function"},
{(const void*)w18567, "lastweek.js:82 function"},
{(const void*)w18594, "weekcard.js:48 bar2"},
{(const void*)w18720, "weekcard.js:145 function"},
{(const void*)w18772, "weekcard.js:183 live"},
{(const void*)w18870, "careerview.js:139 function"},
{(const void*)w18918, "careerview.js:187 function"},
{(const void*)w18933, "careerview.js:203 shifting"},
{(const void*)w19047, "main.js:221 hand4"},
{(const void*)w19051, "main.js:224 function"},
{(const void*)w19152, "main.js:308 function"},
{(const void*)w19300, "main.js:433 function"},
{(const void*)w19385, "makerwork.js:4 wake5"},
{(const void*)g19388, "makerwork.js:6 take2"}, {(const void*)w19388, "makerwork.js:6 take2"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
