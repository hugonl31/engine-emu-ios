#include "game.hpp"
// lane 9118
Value f135(Value K_7224) { Globals& G = *now_; 
if (truthy(get(K_7224, NM(286), SITE(1021)))) {
return get(K_7224, NM(286), SITE(1022));
}
const Value t1565 = K_7224; needObject(t1565); Value sky2_7225 = get(t1565, NM(287), SITE(1023)); Value here3_7226 = get(t1565, NM(91), SITE(1024)); Value L2_7227 = get(t1565, NM(190), SITE(1025)); Value box10_7228 = get(t1565, NM(204), SITE(1026)); Value right_7229 = get(t1565, NM(264), SITE(1027)); Value f3_7230 = get(t1565, NM(154), SITE(1028)); Value view10_7231 = get(t1565, NM(288), SITE(1029)); Value sunEl_7232 = get(t1565, NM(289), SITE(1030)); double w_7233 = (num(right_7229) - num(get(box10_7228, NM(0), SITE(1031)))); Value s2_7235 = ({ Value t1568 = get(sky2_7225, NM(222), SITE(1032)); f136(t1568, (0.8 * num(({ const Value t1566[] = {Value(({ Value t1567 = get(get(sky2_7225, NM(222), SITE(1033)), NM(290), SITE(1034)); (num(t1567) / G.RAD_321); })), Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t1566, uint32_t(3)); }))), view10_7231, box10_7228, w_7233, f3_7230, K_7224, here3_7226); }); Value m3_7236 = ({ Value t1572 = get(sky2_7225, NM(291), SITE(1035)); f136(t1572, ({ double t1571 = ({ Value t1569 = get(get(sky2_7225, NM(291), SITE(1036)), NM(180), SITE(1037)); (num(t1569) * num(get(L2_7227, NM(292), SITE(1038)))); }); (t1571 * num(({ const Value t1570[] = {get(get(sky2_7225, NM(291), SITE(1039)), NM(290), SITE(1040)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t1570, uint32_t(3)); }))); }), view10_7231, box10_7228, w_7233, f3_7230, K_7224, here3_7226); });
return ({ const Value t1573 = made(SHAPE(20), {s2_7235, m3_7236}); set(K_7224, NM(286), t1573, SITE(1041)); t1573; });
}
// dyke 9793
Value f156(Value K_7506, Value i0_7507, Value N8_7508, Value x02_7509, Value dx_7510, Value SP_7511, Value Y_7512) { Globals& G = *now_; 
const Value t2042 = K_7506; needObject(t2042); Value c2_7513 = get(t2042, NM(99), SITE(1361)); Value L2_7514 = get(t2042, NM(190), SITE(1362)); Value world_7515 = get(t2042, NM(90), SITE(1363)); Value land_7516 = get(t2042, NM(62), SITE(1364)); Value PX_7517 = get(t2042, NM(260), SITE(1365)); Value PY_7518 = get(t2042, NM(261), SITE(1366)); Value css11_7519 = get(t2042, NM(188), SITE(1367)); Value mixc12_7520 = get(t2042, NM(189), SITE(1368)); Value tone3_7521 = get(t2042, NM(248), SITE(1369)); Value on13_7523 = Value(array());
{ double i_7528 = double(i32(num(i0_7507)) & i32(1.0));
for (; less(Value(i_7528), N8_7508, 0); (void)(i_7528 = (i_7528 + 2.0))) {
{
double X_7529 = (num(add(i0_7507, Value(i_7528))) * num(dx_7510));
(void)({ const Value t2044 = on13_7523; ({ const Value t2045[] = {listed({add(x02_7509, Value((i_7528 * num(SP_7511)))), element(Y_7512, i_7528), Value(({ Value t2050 = ({ const Value t2046 = land_7516; ({ const Value t2047[] = {Value(X_7529)}; invoke(t2046, NM(17), SITE(1370), t2047, uint32_t(1)); }); }); (num(t2050) * num(({ const Value t2048 = world_7515; ({ const Value t2049[] = {Value(X_7529), Value(function(w158, "", 1, {}, 2))}; invoke(t2048, NM(266), SITE(1371), t2049, uint32_t(2)); }); }))); })), ({ const Value t2051[] = {Value(X_7529), Value(112.0)}; call(PX_7517, undefined, t2051, uint32_t(2)); }), f157(X_7529, PY_7518, land_7516)})}; invoke(t2044, NM(5), SITE(1372), t2045, uint32_t(1)); }); });
}
} }
double a2_7524 = (-1.0);
{ double i_7531 = 0.0;
for (; ({ double t2053 = i_7531; less(Value(t2053), lengthOf(on13_7523, SITE(1373)), 2); }); (i_7531 = (i_7531 + 1.0))) {
{
Value q2_7532 = ({ const Value t2054 = element(on13_7523, i_7531); !truthy(t2054) ? t2054 : Value(less(element(element(on13_7523, i_7531), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2055 = q2_7532; !truthy(t2055) ? t2055 : Value((a2_7524 < 0.0)); }))) {
(void)(a2_7524 = i_7531);
}
if (truthy(({ const Value t2056 = q2_7532; truthy(t2056) ? t2056 : Value((a2_7524 < 0.0)); }))) {
continue;
}
Value l_7533 = ({ const Value t2057 = on13_7523; ({ const Value t2058[] = {Value(a2_7524), Value(i_7531)}; invoke(t2057, NM(187), SITE(1374), t2058, uint32_t(2)); }); });
(void)(a2_7524 = (-1.0));
if (less(lengthOf(l_7533, SITE(1375)), Value(3.0), 0)) {
continue;
}
Value col_7534 = ({ const Value t2059[] = {Value(150.0), ({ const Value t2060 = K_7506; ({ const Value t2061[] = {({ const Value t2062 = L2_7514; ({ const Value t2063[] = {({ const Value t2064 = K_7506; ({ const Value t2065[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2064, NM(319), SITE(1376), t2065, uint32_t(1)); }); })}; invoke(t2062, NM(229), SITE(1377), t2063, uint32_t(1)); }); })}; invoke(t2060, NM(245), SITE(1378), t2061, uint32_t(1)); }); })}; call(tone3_7521, undefined, t2059, uint32_t(2)); });
(void)({ const Value t2066 = c2_7513; invoke(t2066, NM(132), SITE(1379), nullptr, uint32_t(0)); });
(void)({ const Value t2067 = l_7533; ({ const Value t2068[] = {Value(function(w159, "", 2, {c2_7513}, 2))}; invoke(t2067, NM(12), SITE(1380), t2068, uint32_t(1)); }); });
for (Walk t2069(({ const Value t2071 = ({ const Value t2070 = l_7533; invoke(t2070, NM(187), SITE(1381), nullptr, uint32_t(0)); }); invoke(t2071, NM(177), SITE(1382), nullptr, uint32_t(0)); })); t2069.next();) { Value p_7541 = t2069.now();
(void)({ const Value t2072 = c2_7513; ({ const Value t2073[] = {element(p_7541, 3.0), element(p_7541, 4.0)}; invoke(t2072, NM(138), SITE(1383), t2073, uint32_t(2)); }); });
}
(void)({ const Value t2074 = c2_7513; invoke(t2074, NM(137), SITE(1384), nullptr, uint32_t(0)); });
double y02_7535 = num(({ const Value t2075 = global(NM(39), SITE(1385)); ({ Arr* t2076 = array(1); spread(t2076, ({ const Value t2077 = l_7533; ({ const Value t2078[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2077, NM(41), SITE(1386), t2078, uint32_t(1)); }); })); const Value t2076r = invoke(t2075, NM(251), SITE(1387), t2076->a, uint32_t(t2076->n)); keep(t2076); t2076r; }); })); double y12_7536 = num(({ const Value t2079 = global(NM(39), SITE(1388)); ({ Arr* t2080 = array(1); spread(t2080, ({ const Value t2081 = l_7533; ({ const Value t2082[] = {Value(function(w161, "", 1, {}, 2))}; invoke(t2081, NM(41), SITE(1389), t2082, uint32_t(1)); }); })); const Value t2080r = invoke(t2079, NM(252), SITE(1390), t2080->a, uint32_t(t2080->n)); keep(t2080); t2080r; }); })); Value g_7537 = ({ const Value t2083 = c2_7513; ({ const Value t2084[] = {Value(0.0), Value(y02_7535), Value(0.0), Value(y12_7536)}; invoke(t2083, NM(225), SITE(1391), t2084, uint32_t(4)); }); });
(void)({ const Value t2085 = g_7537; ({ const Value t2086[] = {Value(0.0), ({ const Value t2087[] = {({ const Value t2088[] = {col_7534, get(L2_7514, NM(195), SITE(1392)), Value(0.1)}; call(mixc12_7520, undefined, t2088, uint32_t(3)); })}; call(css11_7519, undefined, t2087, uint32_t(1)); })}; invoke(t2085, NM(226), SITE(1393), t2086, uint32_t(2)); }); });
(void)({ const Value t2089 = g_7537; ({ const Value t2090[] = {Value(1.0), ({ const Value t2091[] = {({ const Value t2092[] = {col_7534, get(L2_7514, NM(62), SITE(1394)), Value(0.22)}; call(mixc12_7520, undefined, t2092, uint32_t(3)); })}; call(css11_7519, undefined, t2091, uint32_t(1)); })}; invoke(t2089, NM(226), SITE(1395), t2090, uint32_t(2)); }); });
(void)({ const Value t2093 = g_7537; set(c2_7513, NM(49), t2093, SITE(1396)); t2093; });
(void)({ const Value t2094 = c2_7513; invoke(t2094, NM(134), SITE(1397), nullptr, uint32_t(0)); });
(void)({ const Value t2095 = c2_7513; invoke(t2095, NM(132), SITE(1398), nullptr, uint32_t(0)); });
(void)({ const Value t2096 = l_7533; ({ const Value t2097[] = {Value(function(w162, "", 2, {c2_7513}, 2))}; invoke(t2096, NM(12), SITE(1399), t2097, uint32_t(1)); }); });
(void)({ const Value t2102 = ({ const Value t2098[] = {({ const Value t2099[] = {get(K_7506, NM(195), SITE(1400)), ({ const Value t2100 = L2_7514; ({ const Value t2101[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2100, NM(229), SITE(1401), t2101, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_7520, undefined, t2099, uint32_t(3)); }), Value(0.9)}; call(css11_7519, undefined, t2098, uint32_t(2)); }); set(c2_7513, NM(131), t2102, SITE(1402)); t2102; });
(void)({ const double t2103 = 1.2; set(c2_7513, NM(135), Value(t2103), SITE(1403)); t2103; });
(void)({ const Value t2104 = c2_7513; invoke(t2104, NM(136), SITE(1404), nullptr, uint32_t(0)); });
(void)({ const Value t2105 = c2_7513; invoke(t2105, NM(132), SITE(1405), nullptr, uint32_t(0)); });
(void)({ const Value t2106 = l_7533; ({ const Value t2107[] = {Value(function(w163, "", 2, {c2_7513}, 2))}; invoke(t2106, NM(12), SITE(1406), t2107, uint32_t(1)); }); });
(void)({ const Value t2110 = ({ const Value t2108[] = {({ const Value t2109[] = {col_7534, get(L2_7514, NM(62), SITE(1407)), Value(0.5)}; call(mixc12_7520, undefined, t2109, uint32_t(3)); }), Value(0.45)}; call(css11_7519, undefined, t2108, uint32_t(2)); }); set(c2_7513, NM(131), t2110, SITE(1408)); t2110; });
(void)({ const double t2111 = 0.7; set(c2_7513, NM(135), Value(t2111), SITE(1409)); t2111; });
(void)({ const Value t2112 = c2_7513; invoke(t2112, NM(136), SITE(1410), nullptr, uint32_t(0)); });
}
} }
double G14_7525 = 640.0; Value s2_7526 = get(K_7506, NM(81), SITE(1411));
{ double i_7549 = std::floor(((num(s2_7526) - 160.0) / G14_7525));
for (; ({ double t2114 = i_7549; (t2114 <= std::ceil((num(add(s2_7526, Value(420.0))) / G14_7525))); }); (i_7549 = (i_7549 + 1.0))) {
{
double X_7550 = (({ double t2116 = i_7549; (t2116 + (0.7 * num(({ const Value t2115[] = {get(world_7515, NM(72), SITE(1412)), Value(1500.0), Value(i_7549)}; call(G.hash_29, undefined, t2115, uint32_t(3)); })))); }) * G14_7525);
if ((less(({ const Value t2117 = land_7516; ({ const Value t2118[] = {Value(X_7550)}; invoke(t2117, NM(17), SITE(1413), t2118, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2119 = world_7515; ({ const Value t2120[] = {Value(X_7550), Value(function(w164, "", 1, {}, 2))}; invoke(t2119, NM(266), SITE(1414), t2120, uint32_t(2)); }); })))) {
continue;
}
Value xa_7551 = ({ const Value t2121[] = {Value(X_7550), Value(149.0)}; call(PX_7517, undefined, t2121, uint32_t(2)); }); Value xb_7552 = ({ const Value t2122[] = {Value(X_7550), Value(112.0)}; call(PX_7517, undefined, t2122, uint32_t(2)); }); Value ya_7553 = ({ const Value t2123[] = {({ const Value t2124 = land_7516; ({ const Value t2125[] = {Value(X_7550), Value(149.0)}; invoke(t2124, NM(6), SITE(1415), t2125, uint32_t(2)); }); }), Value(149.0)}; call(PY_7518, undefined, t2123, uint32_t(2)); }); Value yb_7554 = f157(X_7550, PY_7518, land_7516);
(void)({ const Value t2126 = c2_7513; invoke(t2126, NM(132), SITE(1416), nullptr, uint32_t(0)); });
for (Walk t2127(listed({Value((-1.0)), Value(1.0)})); t2127.next();) { Value d_7556 = t2127.now();
{
(void)({ const Value t2128 = c2_7513; ({ const Value t2129[] = {add(xa_7551, Value((num(d_7556) * 2.0))), ya_7553}; invoke(t2128, NM(139), SITE(1417), t2129, uint32_t(2)); }); });
(void)({ const Value t2130 = c2_7513; ({ const Value t2131[] = {add(xb_7552, Value((num(d_7556) * 2.8))), yb_7554}; invoke(t2130, NM(138), SITE(1418), t2131, uint32_t(2)); }); });
}
}
{ double e_7557 = 1.0;
for (; (e_7557 < 9.0); (e_7557 = (e_7557 + 1.0))) {
{
double u_7558 = (e_7557 / 9.0); Value w_7559 = ({ const Value t2133[] = {Value(2.0), Value(2.8), Value(u_7558)}; call(G.mix_26, undefined, t2133, uint32_t(3)); });
(void)({ const Value t2134 = c2_7513; ({ const Value t2135[] = {Value((num(({ const Value t2136[] = {xa_7551, xb_7552, Value(u_7558)}; call(G.mix_26, undefined, t2136, uint32_t(3)); })) - num(w_7559))), ({ const Value t2137[] = {ya_7553, yb_7554, Value(u_7558)}; call(G.mix_26, undefined, t2137, uint32_t(3)); })}; invoke(t2134, NM(139), SITE(1419), t2135, uint32_t(2)); }); });
(void)({ const Value t2138 = c2_7513; ({ const Value t2139[] = {add(({ const Value t2140[] = {xa_7551, xb_7552, Value(u_7558)}; call(G.mix_26, undefined, t2140, uint32_t(3)); }), w_7559), ({ const Value t2141[] = {ya_7553, yb_7554, Value(u_7558)}; call(G.mix_26, undefined, t2141, uint32_t(3)); })}; invoke(t2138, NM(138), SITE(1420), t2139, uint32_t(2)); }); });
}
} }
(void)({ const Value t2145 = ({ const Value t2142[] = {({ const Value t2143[] = {get(L2_7514, NM(195), SITE(1421)), ({ const Value t2144[] = {Value(150.0)}; call(tone3_7521, undefined, t2144, uint32_t(1)); }), Value(0.3)}; call(mixc12_7520, undefined, t2143, uint32_t(3)); }), Value(0.75)}; call(css11_7519, undefined, t2142, uint32_t(2)); }); set(c2_7513, NM(131), t2145, SITE(1422)); t2145; });
(void)({ const double t2146 = 0.8; set(c2_7513, NM(135), Value(t2146), SITE(1423)); t2146; });
(void)({ const Value t2147 = c2_7513; invoke(t2147, NM(136), SITE(1424), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// vines 9882
Value f169(Value K_7590, Value q2_7591, Value T4_7592) { Globals& G = *now_; 
const Value t2201 = K_7590; needObject(t2201); Value c2_7593 = get(t2201, NM(99), SITE(1454)); Value L2_7594 = get(t2201, NM(190), SITE(1455)); Value css11_7595 = get(t2201, NM(188), SITE(1456)); Value mixc12_7596 = get(t2201, NM(189), SITE(1457)); const Value t2202 = T4_7592; needObject(t2202); Value m3_7597 = get(t2202, NM(191), SITE(1458)); Value X_7598 = get(t2202, NM(76), SITE(1459)); Value z_7599 = get(t2202, NM(74), SITE(1460)); Value r_7600 = get(t2202, NM(97), SITE(1461)); double doy_7601 = Jmod(num(({ Value t2203 = get(get(K_7590, NM(90), SITE(1462)), NM(320), SITE(1463)); add(t2203, Value((num(get(get(K_7590, NM(92), SITE(1464)), NM(93), SITE(1465))) / 24.0))); })), 365.0); Value leaf4_7602 = ({ const Value t2208 = ({ const Value t2205 = ({ const Value t2204[] = {Value(doy_7601)}; call(G.VINES_341, undefined, t2204, uint32_t(1)); }); ({ const Value t2206[] = {Value(double(i32((num(({ const Value t2207[] = {Value(1.0)}; call(r_7600, undefined, t2207, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2205, undefined, t2206, uint32_t(1)); }); }); ({ const Value t2209[] = {Value(function(w170, "", 2, {}, 2))}; invoke(t2208, NM(41), SITE(1466), t2209, uint32_t(1)); }); }); double n3_7603 = (14.0 + double(i32((num(({ const Value t2210[] = {Value(2.0)}; call(r_7600, undefined, t2210, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_7604 = ((doy_7601 < 118.0) || (doy_7601 > 322.0)); bool pick7_7605 = ((((doy_7601 > 262.0) && (doy_7601 < 296.0)) && less(get(get(K_7590, NM(190), SITE(1467)), NM(321), SITE(1468)), Value((-0.5)), 1)) && less(get(get(K_7590, NM(91), SITE(1469)), NM(69), SITE(1470)), Value(0.2), 0));
for (Walk t2211(listed({Value(3.0), Value(0.0)})); t2211.next();) { Value d_7608 = t2211.now();
{

(void)({ const Value t2212 = c2_7593; invoke(t2212, NM(132), SITE(1471), nullptr, uint32_t(0)); });
{ double e_7615 = 0.0;
for (; (e_7615 <= n3_7603); (e_7615 = (e_7615 + 1.0))) {
{
double a2_7616 = ((e_7615 - (n3_7603 / 2.0)) * 1.9);
(void)({ const Value t2214 = c2_7593; ({ const Value t2215[] = {f172(a2_7616, T4_7592, X_7598), Value(f171(a2_7616, T4_7592, X_7598, d_7608, m3_7597))}; invoke(t2214, NM(139), SITE(1472), t2215, uint32_t(2)); }); });
(void)({ const Value t2216 = c2_7593; ({ const Value t2217[] = {f172(a2_7616, T4_7592, X_7598), Value(({ double t2218 = f171(a2_7616, T4_7592, X_7598, d_7608, m3_7597); (t2218 - (1.9 * num(m3_7597))); }))}; invoke(t2216, NM(138), SITE(1473), t2217, uint32_t(2)); }); });
}
} }
(void)({ const Value t2221 = ({ const Value t2219 = T4_7592; ({ const Value t2220[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2219, NM(134), SITE(1474), t2220, uint32_t(1)); }); }); set(c2_7593, NM(131), t2221, SITE(1475)); t2221; });
(void)({ const double t2222 = Jmax(0.8, (0.09 * num(m3_7597))); set(c2_7593, NM(135), Value(t2222), SITE(1476)); t2222; });
(void)({ const Value t2223 = c2_7593; invoke(t2223, NM(136), SITE(1477), nullptr, uint32_t(0)); });
(void)({ const Value t2224 = c2_7593; invoke(t2224, NM(132), SITE(1478), nullptr, uint32_t(0)); });
{ double e_7617 = 0.0;
for (; (e_7617 < (n3_7603 * 2.0)); (e_7617 = (e_7617 + 1.0))) {
{
double a2_7618 = ((((e_7617 / 2.0) - (n3_7603 / 2.0)) + 0.25) * 1.9); double u_7619 = (0.16 * (num(({ const Value t2226[] = {Value(e_7617), get(q2_7591, NM(78), SITE(1479)), d_7608}; call(G.hash_29, undefined, t2226, uint32_t(3)); })) - 0.5));
(void)({ const Value t2227 = c2_7593; ({ const Value t2228[] = {f172(a2_7618, T4_7592, X_7598), Value(f171(a2_7618, T4_7592, X_7598, d_7608, m3_7597))}; invoke(t2227, NM(139), SITE(1480), t2228, uint32_t(2)); }); });
(void)({ const Value t2229 = c2_7593; ({ const Value t2230[] = {f172((a2_7618 + (u_7619 * 2.0)), T4_7592, X_7598), Value(({ double t2231 = f171(a2_7618, T4_7592, X_7598, d_7608, m3_7597); (t2231 - (0.4 * num(m3_7597))); })), f172((a2_7618 + u_7619), T4_7592, X_7598), Value(({ double t2232 = f171(a2_7618, T4_7592, X_7598, d_7608, m3_7597); (t2232 - (0.85 * num(m3_7597))); }))}; invoke(t2229, NM(322), SITE(1481), t2230, uint32_t(4)); }); });
}
} }
(void)({ const Value t2235 = ({ const Value t2233 = T4_7592; ({ const Value t2234[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2233, NM(134), SITE(1482), t2234, uint32_t(1)); }); }); set(c2_7593, NM(131), t2235, SITE(1483)); t2235; });
(void)({ const double t2236 = Jmax(0.7, (0.06 * num(m3_7597))); set(c2_7593, NM(135), Value(t2236), SITE(1484)); t2236; });
(void)({ const Value t2237 = c2_7593; invoke(t2237, NM(136), SITE(1485), nullptr, uint32_t(0)); });
(void)({ const Value t2238 = c2_7593; invoke(t2238, NM(132), SITE(1486), nullptr, uint32_t(0)); });
double a0_7611 = (((-n3_7603) / 2.0) * 1.9); double a1_7612 = ((n3_7603 / 2.0) * 1.9);
if (bare6_7604) {
{
{ double a2_7620 = a0_7611;
for (; (a2_7620 < a1_7612); (void)(a2_7620 = (a2_7620 + 0.63))) {
{
(void)({ const Value t2240 = c2_7593; ({ const Value t2241[] = {f172(a2_7620, T4_7592, X_7598), Value(({ double t2242 = f171(a2_7620, T4_7592, X_7598, d_7608, m3_7597); (t2242 - (0.8 * num(m3_7597))); }))}; invoke(t2240, NM(139), SITE(1487), t2241, uint32_t(2)); }); });
(void)({ const Value t2243 = c2_7593; ({ const Value t2244[] = {({ Value t2245 = f172(a2_7620, T4_7592, X_7598); add(t2245, Value((0.2 * num(m3_7597)))); }), Value(({ double t2246 = f171(a2_7620, T4_7592, X_7598, d_7608, m3_7597); (t2246 - (1.3 * num(m3_7597))); })), ({ Value t2248 = f172(a2_7620, T4_7592, X_7598); add(t2248, Value(((num(({ const Value t2247[] = {Value(double(i32((a2_7620 * 9.0)) | i32(0.0))), d_7608}; call(G.hash_29, undefined, t2247, uint32_t(2)); })) - 0.3) * num(m3_7597)))); }), Value(({ double t2249 = f171(a2_7620, T4_7592, X_7598, d_7608, m3_7597); (t2249 - (1.75 * num(m3_7597))); }))}; invoke(t2243, NM(322), SITE(1488), t2244, uint32_t(4)); }); });
}
} }
(void)({ const Value t2252 = ({ const Value t2250 = T4_7592; ({ const Value t2251[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2250, NM(134), SITE(1489), t2251, uint32_t(1)); }); }); set(c2_7593, NM(131), t2252, SITE(1490)); t2252; });
(void)({ const double t2253 = 0.8; set(c2_7593, NM(135), Value(t2253), SITE(1491)); t2253; });
(void)({ const Value t2254 = c2_7593; invoke(t2254, NM(136), SITE(1492), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_7621 = 0.0;
for (; (e_7621 < n3_7603); (e_7621 = (e_7621 + 1.0))) {
{
double s2_7622 = ({ double t2257 = ({ double t2256 = (num(get(q2_7591, NM(78), SITE(1493))) * 40.0); (t2256 + e_7621); }); (t2257 + (num(d_7608) * 7.0)); }); double a2_7623 = ({ double t2259 = (((e_7621 - (n3_7603 / 2.0)) + 0.5) * 1.9); (t2259 + (0.3 * (num(({ const Value t2258[] = {Value(s2_7622), Value(1.0)}; call(G.hash_29, undefined, t2258, uint32_t(2)); })) - 0.5))); }); double w_7624 = (1.12 + (0.3 * num(({ const Value t2260[] = {Value(s2_7622), Value(2.0)}; call(G.hash_29, undefined, t2260, uint32_t(2)); })))); Value X02_7625 = f172(a2_7623, T4_7592, X_7598); double Y02_7626 = f171(a2_7623, T4_7592, X_7598, d_7608, m3_7597); double up6_7627 = (1.65 + (0.35 * num(({ const Value t2261[] = {Value(s2_7622), Value(3.0)}; call(G.hash_29, undefined, t2261, uint32_t(2)); })))); double lo_7628 = (0.42 + (0.2 * num(({ const Value t2262[] = {Value(s2_7622), Value(4.0)}; call(G.hash_29, undefined, t2262, uint32_t(2)); }))));
{ double v_7629 = 0.0;
for (; (v_7629 <= 11.0); (v_7629 = (v_7629 + 1.0))) {
{
double u_7630 = ({ double t2264 = (v_7629 / 11.0); (t2264 * G.TAU9_328); }); double r4_7631 = (0.88 + (0.26 * num(({ const Value t2265[] = {Value(s2_7622), Value(Jmod(v_7629, 11.0)), Value(5.0)}; call(G.hash_29, undefined, t2265, uint32_t(3)); }))));
(void)({ const Value t2266 = c2_7593; const Value t2267 = element(t2266, (truthy(v_7629) ? TX(87) : TX(88))); ({ const Value t2268[] = {add(X02_7625, Value((((std::cos(u_7630) * w_7624) * r4_7631) * num(m3_7597)))), Value((Y02_7626 - ((((up6_7627 + lo_7628) / 2.0) + (((std::sin(u_7630) * (up6_7627 - lo_7628)) / 2.0) * r4_7631)) * num(m3_7597))))}; call(t2267, t2266, t2268, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2279 = ({ const Value t2269[] = {({ const Value t2270[] = {({ const Value t2271 = K_7590; ({ const Value t2272[] = {z_7599, ({ const Value t2273 = K_7590; ({ const Value t2274[] = {({ const Value t2275 = L2_7594; ({ const Value t2276[] = {({ const Value t2277 = leaf4_7602; ({ const Value t2278[] = {Value(function(w173, "", 1, {d_7608}, 2))}; invoke(t2277, NM(41), SITE(1494), t2278, uint32_t(1)); }); })}; invoke(t2275, NM(229), SITE(1495), t2276, uint32_t(1)); }); })}; invoke(t2273, NM(245), SITE(1496), t2274, uint32_t(1)); }); })}; invoke(t2271, NM(248), SITE(1497), t2272, uint32_t(2)); }); }), get(L2_7594, NM(62), SITE(1498)), Value((0.35 * num(get(L2_7594, NM(179), SITE(1499)))))}; call(mixc12_7596, undefined, t2270, uint32_t(3)); })}; call(css11_7595, undefined, t2269, uint32_t(1)); }); set(c2_7593, NM(49), t2279, SITE(1500)); t2279; });
(void)({ const Value t2280 = c2_7593; invoke(t2280, NM(134), SITE(1501), nullptr, uint32_t(0)); });
if (!truthy(d_7608)) {
for (Walk t2281(listed({listed({G.BLACK4_331, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2281.next();) { const Value t2282 = listOf(t2281.now()); Value w__7633 = element(t2282, 0.0); Value k_7634 = element(t2282, 1.0);
{
(void)({ const Value t2283 = c2_7593; invoke(t2283, NM(132), SITE(1502), nullptr, uint32_t(0)); });
{ double e_7635 = 0.0;
for (; (e_7635 < (n3_7603 * 4.0)); (e_7635 = (e_7635 + 1.0))) {
{
double a2_7636 = ({ double t2286 = (((e_7635 / 4.0) - (n3_7603 / 2.0)) * 1.9); (t2286 + (0.3 * num(({ const Value t2285[] = {get(q2_7591, NM(78), SITE(1503)), Value(e_7635), Value((num(k_7634) * 90.0))}; call(G.hash_29, undefined, t2285, uint32_t(3)); })))); }); double b_7637 = ({ double t2288 = (equal(w__7633, G.BLACK4_331) ? 0.55 : 0.95); (t2288 + (0.8 * num(({ const Value t2287[] = {get(q2_7591, NM(78), SITE(1504)), Value(e_7635), Value((8.0 + (num(k_7634) * 10.0)))}; call(G.hash_29, undefined, t2287, uint32_t(3)); })))); }); double s2_7638 = ((0.12 + (0.1 * num(({ const Value t2289[] = {Value(e_7635), get(q2_7591, NM(78), SITE(1505))}; call(G.hash_29, undefined, t2289, uint32_t(2)); })))) * num(m3_7597));
(void)({ const Value t2290 = c2_7593; ({ const Value t2291[] = {Value((num(f172(a2_7636, T4_7592, X_7598)) - s2_7638)), Value(({ double t2292 = f171(a2_7636, T4_7592, X_7598, d_7608, m3_7597); (t2292 - (b_7637 * num(m3_7597))); }))}; invoke(t2290, NM(139), SITE(1506), t2291, uint32_t(2)); }); });
(void)({ const Value t2293 = c2_7593; ({ const Value t2294[] = {f172(a2_7636, T4_7592, X_7598), Value((({ double t2295 = f171(a2_7636, T4_7592, X_7598, d_7608, m3_7597); (t2295 - (b_7637 * num(m3_7597))); }) - (s2_7638 * 1.2))), add(f172(a2_7636, T4_7592, X_7598), Value(s2_7638)), Value((({ double t2296 = f171(a2_7636, T4_7592, X_7598, d_7608, m3_7597); (t2296 - (b_7637 * num(m3_7597))); }) + (s2_7638 * 0.1)))}; invoke(t2293, NM(322), SITE(1507), t2294, uint32_t(4)); }); });
}
} }
(void)({ const Value t2303 = ({ const Value t2297[] = {({ const Value t2298[] = {({ const Value t2299 = K_7590; ({ const Value t2300[] = {z_7599, ({ const Value t2301 = L2_7594; ({ const Value t2302[] = {leaf4_7602}; invoke(t2301, NM(229), SITE(1508), t2302, uint32_t(1)); }); })}; invoke(t2299, NM(248), SITE(1509), t2300, uint32_t(2)); }); }), w__7633, Value(0.5)}; call(mixc12_7596, undefined, t2298, uint32_t(3)); }), Value((num(k_7634) * 1.6))}; call(css11_7595, undefined, t2297, uint32_t(2)); }); set(c2_7593, NM(131), t2303, SITE(1510)); t2303; });
(void)({ const double t2304 = Jmax(0.8, (0.05 * num(m3_7597))); set(c2_7593, NM(135), Value(t2304), SITE(1511)); t2304; });
(void)({ const Value t2305 = c2_7593; invoke(t2305, NM(136), SITE(1512), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2306 = d_7608; !truthy(t2306) ? t2306 : Value(pick7_7605); }))) {
{ double e_7639 = 0.0;
for (; (e_7639 < 3.0); (e_7639 = (e_7639 + 1.0))) {
(void)({ const Value t2308 = K_7590; ({ const Value t2309[] = {Value(({ double t2312 = ({ double t2310 = (num(X_7598) - 8.0); (t2310 + (e_7639 * 6.5)); }); (t2312 + (num(({ const Value t2311[] = {Value((4.0 + e_7639))}; call(r_7600, undefined, t2311, uint32_t(1)); })) * 2.0)); })), z_7599, ({ Obj* t2313 = object(4); copyInto(t2313, ({ const Value t2314 = K_7590; ({ const Value t2315[] = {Value(({ double t2316 = (num(get(q2_7591, NM(78), SITE(1513))) * 5.0); (t2316 + e_7639); }))}; invoke(t2314, NM(323), SITE(1514), t2315, uint32_t(1)); }); })); t2313->put(NM(84), TX(48)); t2313->put(NM(85), Value((truthy(double(i32(e_7639) & i32(1.0))) ? 1.0 : (-1.0)))); t2313->put(NM(10), ((e_7639 == 1.0) ? TX(60) : ({ 0.0; undefined; }))); Value{t2313}; })}; invoke(t2308, NM(96), SITE(1515), t2309, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// x 9885
Value f172(double a2_7614, Value T4_7592, Value X_7598) { 
return element(({ const Value t2320 = T4_7592; ({ const Value t2321[] = {add(X_7598, Value(a2_7614))}; invoke(t2320, NM(6), SITE(1517), t2321, uint32_t(1)); }); }), 0.0);
}
// function 10341
Value w182(const Call& c) { (void)c;   const double mid6_7678 = num(c.fn->held_()[0]); const double o_7679 = num(c.fn->held_()[1]); const double b_7680 = num(c.fn->held_()[2]);  Value d_7693 = c[0]; 
return listed({Value((mid6_7678 + ((num(d_7693) * o_7679) * 0.56))), Value(b_7680), Value((o_7679 * 0.13)), Value(15.0)});
}
// trend 16648
Value w255(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_8323 = c.fn->held_()[1]; Box* peak3_8330 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_8383 = c.fn->held_()[3]; const Value Hb_8324 = c.fn->held_()[4];  Value x2_8388 = c[0]; 
return (less(x2_8388, top2_8331->v, 0) ? f253(x2_8388, Ha_8323, peak3_8330, top2_8331, run9_8383) : f254(x2_8388, Hb_8324, peak3_8330, top2_8331, run9_8383));
}
// function 16840
Value w277(const Call& c) { (void)c;     Value o_8513 = c[0]; 
return get(o_8513, NM(409), SITE(2776));
}
// height 17002
Value f355(Value s2_8733, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value c2_8734 = f353(s2_8733, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286);
return element(({ const Value t4616 = c2_8734; ({ const Value t4617[] = {Value((num(s2_8733) - num(get(c2_8734, NM(324), SITE(2983)))))}; invoke(t4616, NM(401), SITE(2984), t4617, uint32_t(1)); }); }), 0.0);
}
Value w355(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f355(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// r 18106
double f437(double q2_9250, double t_9248) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_9248 + q2_9250) * G.TAU12_561))), 2.0);
}
// dipped 21568
double f461(double a2_9530, double b_9531, double v_9532, Value gap3_9533) { Globals& G = *now_; if (missing(gap3_9533)) gap3_9533 = Value(0.55); 
if ((a2_9530 < 0.1)) {
return 0.0;
}
double c2_9534 = (b_9531 - (0.05 * a2_9530)); Value w_9535 = add(add(gap3_9533, Value(0.55)), Value((((c2_9534 > 0.0) ? 0.2 : 0.15) * a2_9530))); Value k_9536 = add(add(gap3_9533, Value(1.3)), Value((0.42 * a2_9530))); double e_9537 = ({ double t6310 = (0.76 * std::exp((((-c2_9534) * c2_9534) / (num(w_9535) * num(w_9535))))); (t6310 + (0.24 * std::exp((((-b_9531) * b_9531) / (num(k_9536) * num(k_9536)))))); }); double u_9538 = ((v_9532 + (0.01 * a2_9530)) - (0.1 * num(({ const Value t6311[] = {Value((b_9531 - (0.02 * a2_9530))), Value(0.0), Value((0.1 * a2_9530))}; call(G.clamp_25, undefined, t6311, uint32_t(3)); }))));
return ({ double t6318 = ({ double t6316 = (e_9537 * ({ double t6314 = (0.64 * num(({ const Value t6312[] = {Value(a2_9530), Value(0.0), Value(2.2)}; call(G.ease_28, undefined, t6312, uint32_t(3)); }))); (t6314 + (0.36 * num(({ const Value t6313[] = {Value(a2_9530), Value(3.0), Value(15.0)}; call(G.ease_28, undefined, t6313, uint32_t(3)); })))); })); (t6316 * std::exp(((-Jmax(0.0, (a2_9530 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6315[] = {Value((b_9531 / a2_9530)), Value(0.0), Value(0.1)}; call(G.ease_28, undefined, t6315, uint32_t(3)); }))))))); }); (t6318 * (1.0 - num(({ const Value t6317[] = {Value(u_9538), Value((-0.03)), Value((0.12 + (0.012 * a2_9530)))}; call(G.ease_28, undefined, t6317, uint32_t(3)); })))); });
}
// ext 22372
Value w520(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ double t7073 = (num(x_9750) - 0.07); f494(Value(t7073), Value((num(y_9751) - 0.4)), 0.14, 0.36, TX(348), undefined, area5_9745); });
(void)({ double t7074 = (num(x_9750) - 0.03); f494(Value(t7074), Value((num(y_9751) - 0.04)), 0.06, 0.06, TX(349), Value(false), area5_9745); });
(void)f495(listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.08))}), listed({add(x_9750, Value(0.22)), add(y_9751, Value(0.04))})}), 0.03, TX(349), line8_9743, c2_9739, w_9740);
return undefined;
}
// at22 25068
Value f665(double X_10553, double Y_10554, Value N8_10519, double turn4_10520) { Globals& G = *now_; 
return listed({Value(({ Value t10412 = ({ Value t10410 = element(N8_10519, 0.0); add(t10410, Value((X_10553 * num(({ const Value t10409[] = {Value(turn4_10520)}; call(G.cos4_741, undefined, t10409, uint32_t(1)); }))))); }); (num(t10412) - (Y_10554 * num(({ const Value t10411[] = {Value(turn4_10520)}; call(G.sin4_740, undefined, t10411, uint32_t(1)); })))); })), ({ Value t10416 = ({ Value t10414 = element(N8_10519, 1.0); add(t10414, Value((X_10553 * num(({ const Value t10413[] = {Value(turn4_10520)}; call(G.sin4_740, undefined, t10413, uint32_t(1)); }))))); }); add(t10416, Value((Y_10554 * num(({ const Value t10415[] = {Value(turn4_10520)}; call(G.cos4_741, undefined, t10415, uint32_t(1)); }))))); })});
}
// H5 26781
Value f736(Value X_11137, Value world_11128) { 
return ({ const Value t11918 = world_11128; ({ const Value t11919[] = {X_11137}; invoke(t11918, NM(338), SITE(7648), t11919, uint32_t(1)); }); });
}
// function 26842
Value w749(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11186 = c.fn->held_()[0]; const Value i_11179 = c.fn->held_()[1]; const Value K_11178 = c.fn->held_()[2]; const Value T4_11191 = c.fn->held_()[3]; const Value box10_11188 = c.fn->held_()[4];  Value B8_11192 = c[0]; 
Value R3_11193 = ({ const Value t12025[] = {world_11186, i_11179}; call(G.roomOf_880, undefined, t12025, uint32_t(2)); });
if (truthy(R3_11193)) {
(void)({ const Value t12026[] = {K_11178, B8_11192, T4_11191, R3_11193, made(SHAPE(86), {({ const Value t12027 = get(i_11179, NM(72), SITE(7713)); truthy(t12027) ? t12027 : Value(1.0); }), Value(array()), box10_11188})}; call(G.drawRoom_5312, undefined, t12026, uint32_t(5)); });
}
return undefined;
}
// function 28204
Value w851(const Call& c) { (void)c;     Value a2_11626 = c[0]; 
return Value(({ const double t13493 = (-1.0); set(a2_11626, NM(85), Value(t13493), SITE(8580)); t13493; }));
}
// function 28545
Value w913(const Call& c) { (void)c;     Value a2_11744 = c[0]; 
(void)({ const double t14220 = 1.0; set(a2_11744, NM(85), Value(t14220), SITE(9073)); t14220; });
(void)({ const Value t14221 = ({ 0.0; undefined; }); set(a2_11744, NM(10), t14221, SITE(9074)); t14221; });
(void)({ const Value t14222 = TX(847); set(a2_11744, NM(433), t14222, SITE(9075)); t14222; });
return undefined;
}
// function 28644
static Sleeper g926(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11771 = c[0]; 
const Value t14391 = listOf(({ const Value t14390[] = {S37_11771, TX(665), Value(2.0)}; call(G.group_920, undefined, t14390, uint32_t(3)); })); Value a2_11772 = element(t14391, 0.0); Value b_11773 = element(t14391, 1.0);
(void)(co_await Each{({ const Value t14392 = S37_11771; ({ const Value t14393[] = {({ const Value t14394 = a2_11772; ({ const Value t14395[] = {add(get(S37_11771, NM(0), SITE(9203)), Value(0.5)), get(S37_11771, NM(74), SITE(9204))}; invoke(t14394, NM(886), SITE(9205), t14395, uint32_t(2)); }); }), ({ const Value t14396 = b_11773; ({ const Value t14397[] = {Value((num(get(S37_11771, NM(0), SITE(9206))) - 0.5)), get(S37_11771, NM(74), SITE(9207))}; invoke(t14396, NM(886), SITE(9208), t14397, uint32_t(2)); }); })}; invoke(t14392, NM(232), SITE(9209), t14393, uint32_t(2)); }); })});
(void)({ const double t14398 = (-1.0); set(a2_11772, NM(85), Value(t14398), SITE(9210)); t14398; });
(void)({ const double t14399 = 1.0; set(b_11773, NM(85), Value(t14399), SITE(9211)); t14399; });
(void)(co_await Each{({ const Value t14400 = a2_11772; ({ const Value t14401[] = {TX(452), Value(2.0)}; invoke(t14400, NM(890), SITE(9212), t14401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14402[] = {S37_11771, a2_11772, b_11773, Value(14.0)}; call(G.chat_5348, undefined, t14402, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14403 = S37_11771; ({ const Value t14404[] = {({ const Value t14405 = a2_11772; ({ const Value t14406[] = {Value(1.0)}; invoke(t14405, NM(892), SITE(9213), t14406, uint32_t(1)); }); }), ({ const Value t14407 = b_11773; ({ const Value t14408[] = {Value((-1.0))}; invoke(t14407, NM(892), SITE(9214), t14408, uint32_t(1)); }); })}; invoke(t14403, NM(232), SITE(9215), t14404, uint32_t(2)); }); })});
co_return undefined;
}
Value w926(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g926(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonhop 28998
static Sleeper g994(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11904 = c[0]; Value a2_11905 = c[1]; Value x_11906 = c[2]; 
double d_11907 = (less(x_11906, get(a2_11905, NM(0), SITE(9764)), 1) ? 1.0 : (-1.0));
(void)({ const double t15205 = d_11907; set(a2_11905, NM(85), Value(t15205), SITE(9765)); t15205; });
while ((((num(x_11906) - num(get(a2_11905, NM(0), SITE(9766)))) * d_11907) > 0.0)) {
{
{ double n3_11909 = 0.0;
for (; truthy(({ const bool t15209 = (n3_11909 < 600.0); !t15209 ? Value(t15209) : ({ const Value t15207 = get(S37_11904, NM(839), SITE(9767)); ({ const Value t15208[] = {add(get(a2_11905, NM(0), SITE(9768)), Value((d_11907 * 1.7))), get(a2_11905, NM(74), SITE(9769)), get(a2_11905, NM(0), SITE(9770)), get(a2_11905, NM(74), SITE(9771))}; invoke(t15207, NM(909), SITE(9772), t15208, uint32_t(4)); }); }); })); (n3_11909 = (n3_11909 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_11908 = 0.0;
(void)({ const Value t15210 = TX(931); set(a2_11905, NM(84), t15210, SITE(9773)); t15210; });
while ((t_11908 < 1.0)) {
{
Value dt_11910 = (co_await Rest{undefined});
(void)(t_11908 = ({ double t15211 = t_11908; (t15211 + (num(dt_11910) / 1.5)); }));
(void)({ const Value t15212 = a2_11905; const Value t15214 = get(t15212, NM(0), SITE(9774)); const Value t15215 = add(t15214, Value(((d_11907 * 0.9) * num(dt_11910)))); set(t15212, NM(0), t15215, SITE(9775)); t15215; });
(void)({ const double t15217 = ({ double t15216 = (3.0 * t_11908); (t15216 * (1.0 - t_11908)); }); set(a2_11905, NM(603), Value(t15217), SITE(9776)); t15217; });
}
}
(void)({ const double t15218 = 0.0; set(a2_11905, NM(603), Value(t15218), SITE(9777)); t15218; });
(void)({ const Value t15219 = TX(48); set(a2_11905, NM(84), t15219, SITE(9778)); t15219; });
(void)(co_await Each{({ const Value t15220 = S37_11904; ({ const Value t15221[] = {Value(0.25)}; invoke(t15220, NM(822), SITE(9779), t15221, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29979
static Sleeper g1108(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12176 = c[0]; 
Value v_12177 = (co_await Each{({ const Value t17342 = S37_12176; ({ const Value t17343[] = {made(SHAPE(229), {TX(913), Value((num(({ const Value t17344[] = {S37_12176}; call(G.door_922, undefined, t17344, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t17342, NM(898), SITE(11182), t17343, uint32_t(1)); }); })});
if (!truthy(v_12177)) {
co_return undefined;
}
Value l_12178 = listed({({ const Value t17345 = v_12177; ({ const Value t17346[] = {TX(893)}; invoke(t17345, NM(892), SITE(11183), t17346, uint32_t(1)); }); }), ({ const Value t17347 = v_12177; ({ const Value t17348[] = {TX(893), Value(0.7)}; invoke(t17347, NM(892), SITE(11184), t17348, uint32_t(2)); }); })});
(void)({ const Value t17349 = l_12178; ({ const Value t17350[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t17349, NM(12), SITE(11185), t17350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17351 = S37_12176; ({ const Value t17352[] = {({ const Value t17353 = element(l_12178, 0.0); ({ const Value t17354[] = {add(get(v_12177, NM(330), SITE(11186)), Value(1.0)), get(v_12177, NM(77), SITE(11187)), made(SHAPE(179), {Value(true)})}; invoke(t17353, NM(886), SITE(11188), t17354, uint32_t(3)); }); }), ({ const Value t17355 = element(l_12178, 1.0); ({ const Value t17356[] = {Value((num(get(v_12177, NM(508), SITE(11189))) - 1.0)), get(v_12177, NM(77), SITE(11190)), made(SHAPE(179), {Value(true)})}; invoke(t17355, NM(886), SITE(11191), t17356, uint32_t(3)); }); })}; invoke(t17351, NM(232), SITE(11192), t17352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17357 = S37_12176; ({ const Value t17358[] = {({ const Value t17359 = element(l_12178, 0.0); ({ const Value t17360[] = {TX(941), Value(3.0), made(SHAPE(175), {Value((-1.0)), TX(941)})}; invoke(t17359, NM(890), SITE(11193), t17360, uint32_t(3)); }); }), ({ const Value t17361 = element(l_12178, 1.0); ({ const Value t17362[] = {TX(716), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t17361, NM(890), SITE(11194), t17362, uint32_t(3)); }); })}; invoke(t17357, NM(232), SITE(11195), t17358, uint32_t(2)); }); })});
(void)({ Value t17364 = element(l_12178, 0.0); ({ const Value t17363 = ({ 0.0; undefined; }); set(t17364, NM(10), t17363, SITE(11196)); t17363; }); });
Value s2_12179 = ({ const Value t17365 = S37_12176; ({ const Value t17366[] = {TX(893), TX(32)}; invoke(t17365, NM(888), SITE(11197), t17366, uint32_t(2)); }); });
(void)({ const Value t17367 = TX(1131); set(s2_12179, NM(10), t17367, SITE(11198)); t17367; });
(void)(co_await Each{({ const Value t17368 = s2_12179; ({ const Value t17369[] = {add(get(v_12177, NM(330), SITE(11199)), Value(2.0)), get(v_12177, NM(77), SITE(11200))}; invoke(t17368, NM(886), SITE(11201), t17369, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17370 = S37_12176; ({ const Value t17371[] = {({ const Value t17372 = element(l_12178, 0.0); ({ const Value t17373[] = {TX(1092), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17372, NM(890), SITE(11202), t17373, uint32_t(3)); }); }), ({ const Value t17374 = s2_12179; ({ const Value t17375[] = {TX(1092), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t17374, NM(890), SITE(11203), t17375, uint32_t(3)); }); })}; invoke(t17370, NM(232), SITE(11204), t17371, uint32_t(2)); }); })});
(void)({ const Value t17376 = TX(1131); set(s2_12179, NM(10), t17376, SITE(11205)); t17376; });
(void)({ const Value t17377 = S37_12176; ({ const Value t17378[] = {({ const Value t17379 = s2_12179; ({ const Value t17380[] = {Value(1.0), made(SHAPE(169), {Value(2.0)})}; invoke(t17379, NM(892), SITE(11206), t17380, uint32_t(2)); }); })}; invoke(t17377, NM(283), SITE(11207), t17378, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17381 = S37_12176; ({ const Value t17382[] = {({ const Value t17383 = v_12177; ({ const Value t17384[] = {element(l_12178, 0.0)}; invoke(t17383, NM(899), SITE(11208), t17384, uint32_t(1)); }); }), ({ const Value t17385 = v_12177; ({ const Value t17386[] = {element(l_12178, 1.0), Value(0.6)}; invoke(t17385, NM(899), SITE(11209), t17386, uint32_t(2)); }); })}; invoke(t17381, NM(232), SITE(11210), t17382, uint32_t(2)); }); })});
(void)({ const Value t17387 = v_12177; invoke(t17387, NM(900), SITE(11211), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17388 = S37_12176; ({ const Value t17389[] = {Value(0.8)}; invoke(t17388, NM(822), SITE(11212), t17389, uint32_t(1)); }); })});
(void)({ const Value t17390 = v_12177; invoke(t17390, NM(922), SITE(11213), nullptr, uint32_t(0)); });
Value c2_12180 = (co_await Each{({ const Value t17391[] = {S37_12176, Value((num(({ const Value t17392[] = {S37_12176}; call(G.door_922, undefined, t17392, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_5331, undefined, t17391, uint32_t(3)); })});
if (truthy(c2_12180)) {
{
Value p_12182 = ({ const Value t17393 = c2_12180; ({ const Value t17394[] = {({ const Value t17395 = S37_12176; invoke(t17395, NM(920), SITE(11214), nullptr, uint32_t(0)); })}; invoke(t17393, NM(892), SITE(11215), t17394, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17396 = p_12182; ({ const Value t17397[] = {add(get(c2_12180, NM(330), SITE(11216)), Value(1.2)), get(c2_12180, NM(77), SITE(11217))}; invoke(t17396, NM(886), SITE(11218), t17397, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17398 = p_12182; ({ const Value t17399[] = {TX(941), Value(3.0), made(SHAPE(92), {TX(941)})}; invoke(t17398, NM(890), SITE(11219), t17399, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17400 = p_12182; ({ const Value t17401[] = {TX(773), Value(2.0)}; invoke(t17400, NM(890), SITE(11220), t17401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17402 = p_12182; ({ const Value t17403[] = {Value(9.0)}; invoke(t17402, NM(331), SITE(11221), t17403, uint32_t(1)); }); })});
(void)({ const Value t17404 = TX(606); set(p_12182, NM(10), t17404, SITE(11222)); t17404; });
(void)(co_await Each{({ const Value t17405 = p_12182; ({ const Value t17406[] = {TX(655), Value(7.0), made(SHAPE(92), {TX(606)})}; invoke(t17405, NM(890), SITE(11223), t17406, uint32_t(3)); }); })});
(void)({ const Value t17407 = ({ 0.0; undefined; }); set(p_12182, NM(10), t17407, SITE(11224)); t17407; });
(void)(co_await Each{({ const Value t17408 = c2_12180; ({ const Value t17409[] = {p_12182}; invoke(t17408, NM(899), SITE(11225), t17409, uint32_t(1)); }); })});
(void)({ const Value t17410 = c2_12180; invoke(t17410, NM(900), SITE(11226), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17411 = S37_12176; ({ const Value t17412[] = {Value(1.4)}; invoke(t17411, NM(822), SITE(11227), t17412, uint32_t(1)); }); })});
(void)({ const Value t17413 = c2_12180; invoke(t17413, NM(901), SITE(11228), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1108(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1108(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31268
static Sleeper g1259(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12578 = c[0]; 
Value T4_12579 = ({ const Value t19968 = get(S37_12578, NM(839), SITE(12930)); ({ const Value t19969[] = {S37_12578, get(S37_12578, NM(0), SITE(12931))}; invoke(t19968, NM(926), SITE(12932), t19969, uint32_t(2)); }); });
if (!truthy(T4_12579)) {
co_return undefined;
}
Value m3_12580 = ({ const Value t19970 = S37_12578; ({ const Value t19971[] = {({ const Value t19972 = S37_12578; ({ const Value t19973[] = {TX(867), TX(653)}; invoke(t19972, NM(887), SITE(12933), t19973, uint32_t(2)); }); }), TX(35)}; invoke(t19970, NM(888), SITE(12934), t19971, uint32_t(2)); }); }); Value k_12581 = ({ const Value t19974 = S37_12578; ({ const Value t19975[] = {TX(1102), TX(35)}; invoke(t19974, NM(888), SITE(12935), t19975, uint32_t(2)); }); }); const Value t19977 = listOf(({ const Value t19976[] = {T4_12579}; call(G.seats_926, undefined, t19976, uint32_t(1)); })); Value p_12582 = element(t19977, 0.0); Value q2_12583 = element(t19977, 1.0);
(void)({ const Value t19978 = ({ 0.0; undefined; }); set(m3_12580, NM(10), t19978, SITE(12936)); t19978; });
(void)({ const Value t19979 = k_12581; const Value t19981 = get(t19979, NM(0), SITE(12937)); const double t19982 = (num(t19981) - 0.7); set(t19979, NM(0), Value(t19982), SITE(12938)); t19982; });
(void)(co_await Each{({ const Value t19983 = S37_12578; ({ const Value t19984[] = {({ const Value t19985 = m3_12580; ({ const Value t19986[] = {element(p_12582, 0.0), element(p_12582, 1.0), G.slow_932}; invoke(t19985, NM(886), SITE(12939), t19986, uint32_t(3)); }); }), ({ const Value t19987 = k_12581; ({ const Value t19988[] = {add(get(T4_12579, NM(0), SITE(12940)), Value(1.7)), Value((G.TZ_897 - 0.3)), G.slow_932}; invoke(t19987, NM(886), SITE(12941), t19988, uint32_t(3)); }); })}; invoke(t19983, NM(232), SITE(12942), t19984, uint32_t(2)); }); })});
(void)({ const Value t19989 = element(p_12582, 2.0); set(m3_12580, NM(85), t19989, SITE(12943)); t19989; });
(void)({ const Value t19991 = ({ const Value t19990 = TX(847); set(m3_12580, NM(84), t19990, SITE(12944)); t19990; }); set(m3_12580, NM(433), t19991, SITE(12945)); t19991; });
(void)({ const double t19992 = (-1.0); set(k_12581, NM(85), Value(t19992), SITE(12946)); t19992; });
{ double i_12584 = 0.0;
for (; (i_12584 < 4.0); (i_12584 = (i_12584 + 1.0))) {
{
(void)(co_await Each{({ const Value t19994 = S37_12578; ({ const Value t19995[] = {({ const Value t19996 = m3_12580; ({ const Value t19997[] = {({ const Value t19998 = S37_12578; ({ const Value t19999[] = {TX(1257), TX(991), TX(847)}; invoke(t19998, NM(887), SITE(12947), t19999, uint32_t(3)); }); }), Value(4.0), made(SHAPE(95), {TX(675), TX(1258)})}; invoke(t19996, NM(890), SITE(12948), t19997, uint32_t(3)); }); }), ({ const Value t20000 = k_12581; ({ const Value t20001[] = {({ const Value t20002 = S37_12578; ({ const Value t20003[] = {TX(931), TX(604), TX(772), TX(166)}; invoke(t20002, NM(887), SITE(12949), t20003, uint32_t(4)); }); }), Value(4.0), made(SHAPE(95), {(truthy(({ const Value t20004 = S37_12578; ({ const Value t20005[] = {Value(0.5)}; invoke(t20004, NM(571), SITE(12950), t20005, uint32_t(1)); }); })) ? TX(675) : ({ 0.0; undefined; })), TX(1259)})}; invoke(t20000, NM(890), SITE(12951), t20001, uint32_t(3)); }); })}; invoke(t19994, NM(232), SITE(12952), t19995, uint32_t(2)); }); })});
if (truthy(({ const Value t20006 = S37_12578; ({ const Value t20007[] = {Value(0.6)}; invoke(t20006, NM(571), SITE(12953), t20007, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20008[] = {S37_12578, k_12581, ({ Value t20011 = get(T4_12579, NM(0), SITE(12954)); add(t20011, ({ const Value t20009 = S37_12578; ({ const Value t20010[] = {Value(1.7), Value(3.2)}; invoke(t20009, NM(86), SITE(12955), t20010, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_5340, undefined, t20008, uint32_t(4)); })});
}
}
} }
(void)({ q2_12583; undefined; });
(void)({ const double t20012 = 0.0; set(m3_12580, NM(433), Value(t20012), SITE(12956)); t20012; });
(void)({ const Value t20013 = TX(48); set(m3_12580, NM(84), t20013, SITE(12957)); t20013; });
(void)(co_await Each{({ const Value t20014 = m3_12580; ({ const Value t20015[] = {add(get(T4_12579, NM(0), SITE(12958)), Value(1.2)), Value(24.2), G.slow_932}; invoke(t20014, NM(886), SITE(12959), t20015, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20016 = S37_12578; ({ const Value t20017[] = {({ const Value t20018 = m3_12580; ({ const Value t20019[] = {Value(1.0), G.slow_932}; invoke(t20018, NM(892), SITE(12960), t20019, uint32_t(2)); }); }), ({ const Value t20020 = k_12581; ({ const Value t20021[] = {Value(1.0), G.slow_932}; invoke(t20020, NM(892), SITE(12961), t20021, uint32_t(2)); }); })}; invoke(t20016, NM(232), SITE(12962), t20017, uint32_t(2)); }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31405
static Sleeper g1274(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12619 = c[0]; 
Value l_12620 = listed({({ const Value t20314 = S37_12619; ({ const Value t20315[] = {({ const Value t20316 = S37_12619; ({ const Value t20317[] = {TX(653), TX(16), TX(867)}; invoke(t20316, NM(887), SITE(13131), t20317, uint32_t(3)); }); }), ({ const Value t20318 = S37_12619; ({ const Value t20319[] = {TX(35), TX(32)}; invoke(t20318, NM(887), SITE(13132), t20319, uint32_t(2)); }); })}; invoke(t20314, NM(888), SITE(13133), t20315, uint32_t(2)); }); }), ({ const Value t20320 = S37_12619; ({ const Value t20321[] = {({ const Value t20322 = S37_12619; ({ const Value t20323[] = {TX(867), TX(652), TX(699)}; invoke(t20322, NM(887), SITE(13134), t20323, uint32_t(3)); }); }), TX(35)}; invoke(t20320, NM(888), SITE(13135), t20321, uint32_t(2)); }); })});
(void)({ const Value t20324 = l_12620; ({ const Value t20325[] = {Value(function(w1275, "", 1, {}, 2))}; invoke(t20324, NM(12), SITE(13136), t20325, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20326 = S37_12619; ({ const Value t20327[] = {({ const Value t20328 = element(l_12620, 0.0); ({ const Value t20329[] = {Value((num(get(S37_12619, NM(0), SITE(13137))) - 0.4)), get(S37_12619, NM(74), SITE(13138)), G.slow_932}; invoke(t20328, NM(886), SITE(13139), t20329, uint32_t(3)); }); }), ({ const Value t20330 = element(l_12620, 1.0); ({ const Value t20331[] = {add(get(S37_12619, NM(0), SITE(13140)), Value(0.5)), get(S37_12619, NM(74), SITE(13141)), G.slow_932}; invoke(t20330, NM(886), SITE(13142), t20331, uint32_t(3)); }); })}; invoke(t20326, NM(232), SITE(13143), t20327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20332 = S37_12619; ({ const Value t20333[] = {({ const Value t20334 = element(l_12620, 0.0); ({ const Value t20335[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20334, NM(890), SITE(13144), t20335, uint32_t(3)); }); }), ({ const Value t20336 = element(l_12620, 1.0); ({ const Value t20337[] = {TX(743), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20336, NM(890), SITE(13145), t20337, uint32_t(3)); }); })}; invoke(t20332, NM(232), SITE(13146), t20333, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20338 = S37_12619; ({ const Value t20339[] = {({ const Value t20340 = element(l_12620, 0.0); ({ const Value t20341[] = {TX(663), Value(4.0)}; invoke(t20340, NM(890), SITE(13147), t20341, uint32_t(2)); }); }), ({ const Value t20342 = element(l_12620, 1.0); ({ const Value t20343[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(607)})}; invoke(t20342, NM(890), SITE(13148), t20343, uint32_t(3)); }); })}; invoke(t20338, NM(232), SITE(13149), t20339, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20344[] = {S37_12619, element(l_12620, 0.0), element(l_12620, 1.0), ({ const Value t20345 = S37_12619; ({ const Value t20346[] = {Value(8.0), Value(18.0)}; invoke(t20345, NM(86), SITE(13150), t20346, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t20344, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20347 = S37_12619; ({ Arr* t20348 = array(1); spread(t20348, ({ const Value t20349 = l_12620; ({ const Value t20350[] = {Value(function(w1276, "", 1, {}, 2))}; invoke(t20349, NM(41), SITE(13151), t20350, uint32_t(1)); }); })); const Value t20348r = invoke(t20347, NM(232), SITE(13152), t20348->a, uint32_t(t20348->n)); keep(t20348); t20348r; }); })});
co_return undefined;
}
Value w1274(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1274(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31501
static Sleeper g1295(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12664 = c[0]; 
Value a2_12665 = ({ const Value t20582 = S37_12664; ({ const Value t20583[] = {({ const Value t20584 = S37_12664; ({ const Value t20585[] = {TX(653), TX(893)}; invoke(t20584, NM(887), SITE(13299), t20585, uint32_t(2)); }); }), TX(35)}; invoke(t20582, NM(888), SITE(13300), t20583, uint32_t(2)); }); });
(void)({ const Value t20586 = ({ 0.0; undefined; }); set(a2_12665, NM(10), t20586, SITE(13301)); t20586; });
(void)(co_await Each{({ const Value t20587 = a2_12665; ({ const Value t20588[] = {get(G.WC_898, NM(826), SITE(13302)), Value(24.2), G.slow_932}; invoke(t20587, NM(886), SITE(13303), t20588, uint32_t(3)); }); })});
(void)({ const bool t20589 = true; set(a2_12665, NM(919), Value(t20589), SITE(13304)); t20589; });
(void)(co_await Each{({ const Value t20590 = S37_12664; ({ const Value t20591[] = {Value(8.0)}; invoke(t20590, NM(822), SITE(13305), t20591, uint32_t(1)); }); })});
(void)({ const Value t20592 = S37_12664; ({ const Value t20593[] = {TX(1034), Value((-20.0)), f1253(S37_12664)}; invoke(t20592, NM(870), SITE(13306), t20593, uint32_t(3)); }); });
Value b_12666 = ({ const Value t20594 = S37_12664; ({ const Value t20595[] = {TX(867), TX(35)}; invoke(t20594, NM(888), SITE(13307), t20595, uint32_t(2)); }); }); Value c2_12667 = ({ const Value t20596 = S37_12664; ({ const Value t20597[] = {TX(660), TX(32)}; invoke(t20596, NM(888), SITE(13308), t20597, uint32_t(2)); }); });
(void)({ const Value t20598 = ({ 0.0; undefined; }); set(b_12666, NM(10), t20598, SITE(13309)); t20598; });
(void)({ const Value t20599 = TX(1131); set(c2_12667, NM(10), t20599, SITE(13310)); t20599; });
(void)(co_await Each{({ const Value t20600 = b_12666; ({ const Value t20601[] = {Value((num(get(G.WC_898, NM(826), SITE(13311))) - 1.0)), Value(24.2), G.slow_932}; invoke(t20600, NM(886), SITE(13312), t20601, uint32_t(3)); }); })});
(void)({ const double t20602 = 1.0; set(b_12666, NM(85), Value(t20602), SITE(13313)); t20602; });
(void)(co_await Each{({ const Value t20603 = b_12666; ({ const Value t20604[] = {TX(743), Value(2.0)}; invoke(t20603, NM(890), SITE(13314), t20604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20605 = b_12666; ({ const Value t20606[] = {TX(773), Value(2.0)}; invoke(t20605, NM(890), SITE(13315), t20606, uint32_t(2)); }); })});
(void)({ const Value t20607 = S37_12664; ({ const Value t20608[] = {TX(1048), Value((-24.0)), b_12666}; invoke(t20607, NM(870), SITE(13316), t20608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20609 = c2_12667; ({ const Value t20610[] = {add(get(G.WC_898, NM(826), SITE(13317)), Value(1.1)), Value(24.2), G.slow_932}; invoke(t20609, NM(886), SITE(13318), t20610, uint32_t(3)); }); })});
(void)({ const double t20611 = (-1.0); set(c2_12667, NM(85), Value(t20611), SITE(13319)); t20611; });
(void)(co_await Each{({ const Value t20612 = c2_12667; ({ const Value t20613[] = {TX(166), Value(5.0)}; invoke(t20612, NM(890), SITE(13320), t20613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20614 = c2_12667; ({ const Value t20615[] = {TX(743), Value(1.6)}; invoke(t20614, NM(890), SITE(13321), t20615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20616 = c2_12667; ({ const Value t20617[] = {TX(746), Value(1.4)}; invoke(t20616, NM(890), SITE(13322), t20617, uint32_t(2)); }); })});
(void)({ const Value t20618 = S37_12664; ({ const Value t20619[] = {TX(1111), Value((-20.0)), c2_12667}; invoke(t20618, NM(870), SITE(13323), t20619, uint32_t(3)); }); });
(void)({ const bool t20620 = false; set(a2_12665, NM(919), Value(t20620), SITE(13324)); t20620; });
(void)({ const double t20621 = 24.2; set(a2_12665, NM(74), Value(t20621), SITE(13325)); t20621; });
(void)({ const Value t20622 = get(G.WC_898, NM(826), SITE(13326)); set(a2_12665, NM(0), t20622, SITE(13327)); t20622; });
(void)(co_await Each{({ const Value t20623 = S37_12664; ({ const Value t20624[] = {({ const Value t20625 = a2_12665; ({ const Value t20626[] = {TX(771), Value(2.0)}; invoke(t20625, NM(890), SITE(13328), t20626, uint32_t(2)); }); }), ({ const Value t20627 = b_12666; ({ const Value t20628[] = {TX(955), Value(2.0)}; invoke(t20627, NM(890), SITE(13329), t20628, uint32_t(2)); }); }), ({ const Value t20629 = c2_12667; ({ const Value t20630[] = {TX(889), Value(2.0)}; invoke(t20629, NM(890), SITE(13330), t20630, uint32_t(2)); }); })}; invoke(t20623, NM(232), SITE(13331), t20624, uint32_t(3)); }); })});
(void)({ const Value t20631 = S37_12664; ({ const Value t20632[] = {TX(1015), Value((-20.0)), b_12666}; invoke(t20631, NM(870), SITE(13332), t20632, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20633 = S37_12664; ({ const Value t20634[] = {({ const Value t20635 = a2_12665; ({ const Value t20636[] = {Value((-1.0)), G.slow_932}; invoke(t20635, NM(892), SITE(13333), t20636, uint32_t(2)); }); }), ({ const Value t20637 = b_12666; ({ const Value t20638[] = {Value((-1.0)), G.slow_932}; invoke(t20637, NM(892), SITE(13334), t20638, uint32_t(2)); }); }), ({ const Value t20639 = c2_12667; ({ const Value t20640[] = {Value(1.0), G.slow_932}; invoke(t20639, NM(892), SITE(13335), t20640, uint32_t(2)); }); })}; invoke(t20633, NM(232), SITE(13336), t20634, uint32_t(3)); }); })});
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 31665
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12702 = c[0]; Value a2_12703 = c[1]; Value b_12704 = c[2]; Value secs_12705 = c[3]; 
(void)({ const Value t20813 = a2_12703; ({ const Value t20814[] = {b_12704}; invoke(t20813, NM(351), SITE(13460), t20814, uint32_t(1)); }); });
(void)({ const Value t20815 = b_12704; ({ const Value t20816[] = {a2_12703}; invoke(t20815, NM(351), SITE(13461), t20816, uint32_t(1)); }); });
Value t_12706 = secs_12705; Value who4_12707 = Value(0.0);
while (less(t_12706, Value(0.0), 1)) {
{
Value s2_12708 = ({ const Value t20817 = S37_12702; ({ const Value t20818[] = {Value(2.0), Value(5.0)}; invoke(t20817, NM(86), SITE(13462), t20818, uint32_t(2)); }); });
(void)(t_12706 = Value((num(t_12706) - num(s2_12708))));
const Value t20819 = listOf((truthy(who4_12707) ? listed({a2_12703, b_12704}) : listed({b_12704, a2_12703}))); Value p_12709 = element(t20819, 0.0); Value q2_12710 = element(t20819, 1.0);
(void)(who4_12707 = Value(!truthy(who4_12707)));
(void)({ const Value t20820 = TX(45); set(p_12709, NM(84), t20820, SITE(13463)); t20820; });
(void)({ const Value t20823 = ({ const Value t20821 = S37_12702; ({ const Value t20822[] = {TX(47), TX(922), TX(743), TX(48)}; invoke(t20821, NM(887), SITE(13464), t20822, uint32_t(4)); }); }); set(q2_12710, NM(84), t20823, SITE(13465)); t20823; });
(void)({ const double t20825 = ({ const double t20824 = 0.0; set(q2_12710, NM(93), Value(t20824), SITE(13466)); t20824; }); set(p_12709, NM(93), Value(t20825), SITE(13467)); t20825; });
if (truthy(({ const Value t20826 = S37_12702; ({ const Value t20827[] = {Value(0.18)}; invoke(t20826, NM(571), SITE(13468), t20827, uint32_t(1)); }); }))) {
{
(void)({ const Value t20828 = TX(712); set(q2_12710, NM(84), t20828, SITE(13469)); t20828; });
(void)({ const Value t20829 = S37_12702; ({ const Value t20830[] = {(truthy(get(q2_12710, NM(108), SITE(13470))) ? TX(1015) : TX(713)), Value((-20.0)), q2_12710}; invoke(t20829, NM(870), SITE(13471), t20830, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t20831 = S37_12702; ({ const Value t20832[] = {s2_12708}; invoke(t20831, NM(822), SITE(13472), t20832, uint32_t(1)); }); })});
}
}
(void)({ const Value t20834 = ({ const Value t20833 = TX(48); set(b_12704, NM(84), t20833, SITE(13473)); t20833; }); set(a2_12703, NM(84), t20834, SITE(13474)); t20834; });
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// round2 33396
Value f1392(Value x02_12974, Value z0_12975, Value pts3_12976) { Globals& G = *now_; 
{
Value last3_12981 = ({ Value t22307 = pts3_12976; element(t22307, (num(lengthOf(pts3_12976, SITE(14439))) - 1.0)); }); Value t0_12983 = f1393(x02_12974, z0_12975); Value t1_12984 = ({ Value t22308 = element(last3_12981, 0.0); f1393(t22308, element(last3_12981, 1.0)); });
if (((!equal(t0_12983, ({ 0.0; undefined; })) || !equal(t1_12984, ({ 0.0; undefined; }))) && !(equal(t0_12983, t1_12984) && less(({ const Value t22309[] = {Value((num(element(last3_12981, 0.0)) - num(x02_12974))), Value((num(element(last3_12981, 1.0)) - num(z0_12975)))}; call(G.hypot4_958, undefined, t22309, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_12976 = ({ const Value t22310 = pts3_12976; invoke(t22310, NM(187), SITE(14440), nullptr, uint32_t(0)); }));
if (!equal(t1_12984, ({ 0.0; undefined; }))) {
(void)({ const Value t22311 = pts3_12976; ({ Arr* t22312 = array(3); t22312->push(Value((-1.0))); t22312->push(Value(0.0)); spread(t22312, ({ Value t22313 = element(last3_12981, 0.0); f1395(t1_12984, t22313, element(last3_12981, 1.0)); })); const Value t22312r = invoke(t22311, NM(284), SITE(14441), t22312->a, uint32_t(t22312->n)); keep(t22312); t22312r; }); });
}
if (!equal(t0_12983, ({ 0.0; undefined; }))) {
(void)({ const Value t22314 = pts3_12976; ({ Arr* t22315 = array(1); spread(t22315, ({ const Value t22316 = f1395(t0_12983, x02_12974, z0_12975); invoke(t22316, NM(177), SITE(14442), nullptr, uint32_t(0)); })); const Value t22315r = invoke(t22314, NM(942), SITE(14443), t22315->a, uint32_t(t22315->n)); keep(t22315); t22315r; }); });
}
}
}
}
{
Value l_12992 = Value(array());
Box* x2_12993 = box(x02_12974); Value z2_12994 = z0_12975;
for (Walk t22317(pts3_12976); t22317.next();) { const Value t22318 = listOf(t22317.now()); Value X_12995 = element(t22318, 0.0); Value Z5_12996 = element(t22318, 1.0); Value o_12997 = tail(t22318, 2);
{
if (((((less(({ const Value t22319[] = {z2_12994, Z5_12996}; call(G.min7_956, undefined, t22319, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t22320[] = {z2_12994, Z5_12996}; call(G.max7_957, undefined, t22320, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t22321[] = {Value((num(X_12995) - num(x2_12993->v)))}; call(G.abs6_955, undefined, t22321, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t22322[] = {x2_12993->v, X_12995}; call(G.min7_956, undefined, t22322, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t22323[] = {x2_12993->v, X_12995}; call(G.max7_957, undefined, t22323, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_12998 = ({ const Value t22324 = G.GAPS_964; ({ const Value t22325[] = {Value(function(w1396, "", 2, {Value(reinterpret_cast<uint64_t>(x2_12993), 0), X_12995}, 2))}; invoke(t22324, NM(473), SITE(14444), t22325, uint32_t(1)); }); });
(void)({ const Value t22326 = l_12992; ({ const Value t22327[] = {listed({g_12998, z2_12994}), listed({g_12998, Z5_12996})}; invoke(t22326, NM(5), SITE(14445), t22327, uint32_t(2)); }); });
}
}
(void)({ const Value t22328 = l_12992; ({ const Value t22329[] = {({ Arr* t22330 = array(3); t22330->push(X_12995); t22330->push(Z5_12996); spread(t22330, o_12997); Value{t22330}; })}; invoke(t22328, NM(5), SITE(14446), t22329, uint32_t(1)); }); });
(void)(x2_12993->v = X_12995);
(void)(z2_12994 = Z5_12996);
}
}
(void)(pts3_12976 = l_12992);
}
Value out7_12977 = Value(array());
Box* x_12979 = box(x02_12974); Box* z_12980 = box(z0_12975);
for (Walk t22331(pts3_12976); t22331.next();) { Value p_13002 = t22331.now();
{
const Value t22332 = listOf(p_13002); Value X_13003 = element(t22332, 0.0); Value Z5_13004 = element(t22332, 1.0); Value lo_13005 = ({ const Value t22333[] = {x_12979->v, X_13003}; call(G.min7_956, undefined, t22333, uint32_t(2)); }); Value hi_13006 = ({ const Value t22334[] = {x_12979->v, X_13003}; call(G.max7_957, undefined, t22334, uint32_t(2)); });
if ((((less(z_12980->v, Value(24.75), 1) || less(Z5_13004, Value(24.75), 1)) && less(hi_13006, add(get(G.H_965, NM(100), SITE(14447)), Value(0.1)), 1)) && less(lo_13005, Value((num(get(G.H_965, NM(169), SITE(14448))) - 0.1)), 0))) {
{

if (less(({ const Value t22335[] = {f1398(get(G.H_965, NM(100), SITE(14449)), X_13003, x_12979, z_12980, Z5_13004), f1398(get(G.H_965, NM(169), SITE(14450)), X_13003, x_12979, z_12980, Z5_13004), ((({ Value t22336 = x_12979->v; less(t22336, get(G.H_965, NM(100), SITE(14451)), 1); }) && ({ Value t22337 = x_12979->v; less(t22337, get(G.H_965, NM(169), SITE(14452)), 0); })) ? z_12980->v : Value(0.0)), ((less(X_13003, get(G.H_965, NM(100), SITE(14453)), 1) && less(X_13003, get(G.H_965, NM(169), SITE(14454)), 0)) ? Z5_13004 : Value(0.0))}; call(G.max7_957, undefined, t22335, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_13009 = f1397(x_12979->v); Value q2_13010 = f1397(X_13003);
if ((less(z_12980->v, Value(24.75), 1) && (!equal(p2_13009, q2_13010) || (({ Value t22338 = x_12979->v; less(t22338, get(G.H_965, NM(100), SITE(14455)), 1); }) && ({ Value t22339 = x_12979->v; less(t22339, get(G.H_965, NM(169), SITE(14456)), 0); }))))) {
(void)({ const Value t22340 = out7_12977; ({ const Value t22341[] = {listed({p2_13009, get(G.H_965, NM(74), SITE(14457))})}; invoke(t22340, NM(5), SITE(14458), t22341, uint32_t(1)); }); });
}
if ((less(Z5_13004, Value(24.75), 1) && (!equal(p2_13009, q2_13010) || (less(z_12980->v, Value(24.75), 2) && (({ Value t22342 = x_12979->v; less(t22342, get(G.H_965, NM(100), SITE(14459)), 1); }) && ({ Value t22343 = x_12979->v; less(t22343, get(G.H_965, NM(169), SITE(14460)), 0); })))))) {
(void)({ const Value t22344 = out7_12977; ({ const Value t22345[] = {listed({q2_13010, get(G.H_965, NM(74), SITE(14461))})}; invoke(t22344, NM(5), SITE(14462), t22345, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t22346 = out7_12977; ({ const Value t22347[] = {p_13002}; invoke(t22346, NM(5), SITE(14463), t22347, uint32_t(1)); }); });
(void)(x_12979->v = X_13003);
(void)(z_12980->v = Z5_13004);
}
}
return out7_12977;
}
// Yb 42601
double f1632(Value e_14728, Value X_14729, Value q2_14662, double mid6_14688, Value dip2_14687, Value sd_14685) { Globals& G = *now_; 
return ({ double t26875 = ({ double t26872 = ({ double t26871 = (num(e_14728) * 1.35); (t26871 + (0.7 * num(({ const Value t26870[] = {get(q2_14662, NM(78), SITE(17765)), e_14728}; call(G.hash_29, undefined, t26870, uint32_t(2)); })))); }); (t26872 + ((num(X_14729) - mid6_14688) * num(dip2_14687))); }); (t26875 + (0.5 * num(({ const Value t26873[] = {sd_14685, Value(995.0), Value(({ double t26874 = (num(X_14729) / 14.0); (t26874 + (num(e_14728) * 0.3)); }))}; call(G.noise_30, undefined, t26873, uint32_t(3)); })))); });
}
// function 43746
Value w1686(const Call& c) { (void)c;   const Value z_15157 = c.fn->held_()[0]; const Value e_15156 = c.fn->held_()[1];  Value X_15158 = c[0]; 
return Value((num(add(({ const Value t27397[] = {X_15158}; call(z_15157, undefined, t27397, uint32_t(1)); }), e_15156)) - 0.3));
}
// function 43947
Value w1742(const Call& c) { (void)c;   const Value z0_15402 = c.fn->held_()[0]; const Value Q_15262 = c.fn->held_()[1]; const Value c2_15250 = c.fn->held_()[2]; const Value PX_15251 = c.fn->held_()[3]; const Value X02_15264 = c.fn->held_()[4]; const Value dX_15266 = c.fn->held_()[5]; const Value PY_15252 = c.fn->held_()[6]; const Value P14_15267 = c.fn->held_()[7]; const double a2_15404 = num(c.fn->held_()[8]);  Value i_15408 = c[0]; Value n3_15409 = c[1]; 
Value z_15410 = ({ const Value t27768[] = {element(Q_15262, i_15408)}; call(z0_15402, undefined, t27768, uint32_t(1)); });
(void)({ const Value t27769 = c2_15250; const Value t27770 = element(t27769, (truthy(n3_15409) ? TX(87) : TX(88))); ({ const Value t27771[] = {({ const Value t27772[] = {add(X02_15264, Value((num(i_15408) * num(dX_15266)))), z_15410}; call(PX_15251, undefined, t27772, uint32_t(2)); }), ({ const Value t27773[] = {add(element(P14_15267, i_15408), Value(a2_15404)), z_15410}; call(PY_15252, undefined, t27773, uint32_t(2)); })}; call(t27770, t27769, t27771, uint32_t(2)); }); });
return undefined;
}
// mean 45016
double f1783(double i_16011, double j_16012, double r__15964, Value Q_15963) { Globals& G = *now_; 
double a3_16013 = Jmax(0.0, (i_16011 - r__15964)); double b_16014 = Jmin(G.GW_1222, ((i_16011 + r__15964) + 1.0)); double e_16015 = Jmax(0.0, (j_16012 - r__15964)); double g_16016 = Jmin(G.GH_1223, ((j_16012 + r__15964) + 1.0)); double W__16017 = (G.GW_1222 + 1.0);
return (num(({ double t28871 = ({ double t28870 = ({ Value t28869 = element(Q_15963, ((g_16016 * W__16017) + b_16014)); (num(t28869) - num(element(Q_15963, ((e_16015 * W__16017) + b_16014)))); }); (t28870 - num(element(Q_15963, ((g_16016 * W__16017) + a3_16013)))); }); add(Value(t28871), element(Q_15963, ((e_16015 * W__16017) + a3_16013))); })) / ((b_16014 - a3_16013) * (g_16016 - e_16015)));
}
// fromReport 46471
Value f1814(Value d_16498) { Globals& G = *now_; 
Value c2_16499 = ({ Value t29553; t29553 = ({ const Value t29554 = d_16498; if (t29554.none()) goto L29552; get(t29554, NM(1225), SITE(19328)); }); L29552: t29553; });
if (((!truthy(c2_16499) || !truthy(({ const Value t29555 = global(NM(1012), SITE(19329)); ({ const Value t29556[] = {get(c2_16499, NM(1226), SITE(19330))}; invoke(t29555, NM(1227), SITE(19331), t29556, uint32_t(1)); }); }))) || !truthy(({ const Value t29557 = global(NM(1012), SITE(19332)); ({ const Value t29558[] = {get(c2_16499, NM(1228), SITE(19333))}; invoke(t29557, NM(1227), SITE(19334), t29558, uint32_t(1)); }); })))) {
return null;
}
Value k_16500 = get(c2_16499, NM(1228), SITE(19335)); double i_16502 = (num(f1815(get(c2_16499, NM(1229), SITE(19336)))) * 4.0);
Value least_16503 = ({ const Value t29559 = element(made(SHAPE(321), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16500); truthy(t29559) ? t29559 : Value(0.0); }); Value rain2_16504 = ({ const Value t29560[] = {Value(Jmax(num(least_16503), ((i_16502 > 0.1) ? Jpow((i_16502 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp_25, undefined, t29560, uint32_t(1)); }); Value w_16505 = f1815(get(c2_16499, NM(1252), SITE(19337))); Value see3_16506 = (truthy(({ const Value t29561 = global(NM(1012), SITE(19339)); ({ const Value t29562[] = {get(c2_16499, NM(1253), SITE(19340))}; invoke(t29561, NM(1227), SITE(19341), t29562, uint32_t(1)); }); })) ? get(c2_16499, NM(1253), SITE(19338)) : Value(20000.0));
Value fog_16507 = (((equal(k_16500, Value(45.0)) || equal(k_16500, Value(48.0))) || less(see3_16506, Value(1000.0), 0)) ? ({ const Value t29563[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16506)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp_25, undefined, t29563, uint32_t(1)); }) : Value(((less(see3_16506, Value(5000.0), 0) && less(rain2_16504, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16508 = (num(f1815(get(c2_16499, NM(1254), SITE(19342)))) / 100.0); double lo_16509 = (truthy(({ const Value t29564 = global(NM(1012), SITE(19344)); ({ const Value t29565[] = {get(c2_16499, NM(1255), SITE(19345))}; invoke(t29564, NM(1227), SITE(19346), t29565, uint32_t(1)); }); })) ? (num(get(c2_16499, NM(1255), SITE(19343))) / 100.0) : cc_16508); double mi_16510 = (num(f1815(get(c2_16499, NM(1256), SITE(19347)))) / 100.0); double hi_16511 = (num(f1815(get(c2_16499, NM(1257), SITE(19348)))) / 100.0); double open10_16512 = (1.0 - Jmax(lo_16509, (0.8 * mi_16510)));
return made(SHAPE(322), {Value(lo_16509), Value(mi_16510), Value(hi_16511), ({ const Value t29566[] = {Value(((1.1 * open10_16512) + 0.1))}; call(G.clamp_25, undefined, t29566, uint32_t(1)); }), ({ const Value t29567[] = {Value(((1.15 * open10_16512) + 0.08))}; call(G.clamp_25, undefined, t29567, uint32_t(1)); }), Value(cc_16508), rain2_16504, Value(((equal(k_16500, Value(96.0)) || equal(k_16500, Value(99.0))) ? 0.6 : 0.0)), fog_16507, w_16505, ({ const Value t29568[] = {Value(((num(f1815(get(c2_16499, NM(1264), SITE(19349)))) - num(w_16505)) / 10.0))}; call(G.clamp_25, undefined, t29568, uint32_t(1)); }), Value(({ Value t29569 = f1815(get(c2_16499, NM(1265), SITE(19350))); (num(t29569) * G.RAD5_1259); })), Value((less(k_16500, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16499, NM(1226), SITE(19351)), f1815(get(d_16498, NM(1262), SITE(19352))), (less(see3_16506, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29570[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16506)))) / 2.6))}; call(G.clamp_25, undefined, t29570, uint32_t(1)); })), k_16500});
}
// end 50936
Value f1916(double q2_17714, Value b_17706, double lean5_17707, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
Value z_17715 = element(G.Z3_1380, q2_17714); double X_17716 = ({ double t32838 = (num(({ Value t32837 = get(b_17706, NM(81), SITE(21267)); add(t32837, get(b_17706, NM(82), SITE(21268))); })) / 2.0); (t32838 + (num(z_17715) * lean5_17707)); });
return (({ Value t32844 = ({ const Value t32842 = land_17111->v; ({ const Value t32843[] = {Value(X_17716), z_17715}; invoke(t32842, NM(270), SITE(21271), t32843, uint32_t(2)); }); }); less(t32844, Value((num(get(b_17706, NM(424), SITE(21272))) * 0.45)), 0); }) ? null : listed({f2094(Value(X_17716), z_17715, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(element(({ const Value t32839 = land_17111->v; ({ const Value t32840[] = {Value(X_17716), z_17715, Value((700.0 + q2_17714))}; invoke(t32839, NM(338), SITE(21269), t32840, uint32_t(3)); }); }), 0.0), Value(0.5)), z_17715, yh_17122, H0_17119, f3_17114, dz_17106)), Value(({ double t32841 = ((8.0 * num((truthy(WX_17147->v) ? get(WX_17147->v, NM(1384), SITE(21270)) : Value(1.0)))) * num(f3_17114->v)); (t32841 / num(add(z_17715, dz_17106->v))); }))}));
}
// function 54788
Value w2219(const Call& c) { (void)c;     Value p_19642 = c[0]; 
return element(p_19642, 0.0);
}
// function 55354
Value w2246(const Call& c) { (void)c;   const double w_19775 = num(c.fn->held_()[0]);  Value __19788 = c[0]; Value q2_19789 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_19789) * 0.43)))}), listed({Value((w_19775 - 0.6)), Value((1.2 + (num(q2_19789) * 0.43)))})});
}
// function 58127
Value w2295(const Call& c) { (void)c;   const Value l_20125 = c.fn->held_()[0]; Box* i_20128 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20131 = c[0]; 
return Value((((!equal(q2_20131, element(l_20125, (num(i_20128->v) - 1.0))) && !equal(q2_20131, element(l_20125, (num(i_20128->v) - 2.0)))) && !equal(q2_20131, element(l_20125, add(i_20128->v, Value(1.0))))) && !equal(q2_20131, element(l_20125, add(i_20128->v, Value(2.0))))));
}
// fronts6 66122
Value f2485(Value K_21400) { Globals& G = *now_; 
const Value t41305 = K_21400; needObject(t41305); Value world_21401 = get(t41305, NM(90), SITE(26423)); Value right_21402 = get(t41305, NM(264), SITE(26424)); Value box10_21403 = get(t41305, NM(204), SITE(26425)); Value PX_21404 = get(t41305, NM(260), SITE(26426)); Value PY_21405 = get(t41305, NM(261), SITE(26427)); Value f3_21406 = get(t41305, NM(154), SITE(26428)); Value dz_21407 = get(t41305, NM(249), SITE(26429)); Value s2_21408 = get(t41305, NM(81), SITE(26430)); Value around_21409 = get(t41305, NM(173), SITE(26431)); Value clearOf_21410 = get(t41305, NM(269), SITE(26432)); double z_21411 = 60.0; double m3_21412 = (num(f3_21406) / num(add(Value(z_21411), dz_21407))); double G14_21413 = 13.0; double a2_21414 = std::floor(((num(s2_21408) - ((({ Value t41307 = ({ const Value t41306[] = {s2_21408, Value(z_21411)}; call(PX_21404, undefined, t41306, uint32_t(2)); }); (num(t41307) - num(get(box10_21403, NM(0), SITE(26433)))); }) + 70.0) / m3_21412)) / G14_21413)); double b_21415 = std::ceil((num(add(s2_21408, Value((((num(right_21402) - num(({ const Value t41308[] = {s2_21408, Value(z_21411)}; call(PX_21404, undefined, t41308, uint32_t(2)); }))) + 20.0) / m3_21412)))) / G14_21413)); Value mat5_21416 = ({ const Value t41309[] = {K_21400}; call(G.near5_1567, undefined, t41309, uint32_t(1)); }); Value ink_21417 = ({ const Value t41310 = K_21400; ({ const Value t41311[] = {get(K_21400, NM(195), SITE(26434)), Value(0.75)}; invoke(t41310, NM(188), SITE(26435), t41311, uint32_t(2)); }); });
(void)({ const double t41312 = 1.0; set(get(K_21400, NM(99), SITE(26436)), NM(135), Value(t41312), SITE(26437)); t41312; });
(void)({ const Value t41313 = ink_21417; set(get(K_21400, NM(99), SITE(26438)), NM(131), t41313, SITE(26439)); t41313; });
{ Box* i_21418 = box(Value(a2_21414));
for (bool t41314 = false;; t41314 = true) { if (t41314) { i_21418 = box(i_21418->v); (i_21418->v = Value((num(i_21418->v) + 1.0)));
 } if (!less(i_21418->v, Value(b_21415), 2)) break;
{
double X_21419 = (num(i_21418->v) * G14_21413); Value r_21420 = Value(function(w2486, "r", 1, {world_21401, Value(reinterpret_cast<uint64_t>(i_21418), 0)}, 2)); Value t_21421 = ({ const Value t41315 = around_21409; ({ const Value t41316[] = {Value(function(w2487, "", 1, {Value(X_21419)}, 2))}; invoke(t41315, NM(326), SITE(26440), t41316, uint32_t(1)); }); });
if (truthy(({ const bool t41320 = (!truthy(t_21421) || !truthy(({ const Value t41317[] = {Value((X_21419 + 6.0)), Value(22.0)}; call(clearOf_21410, undefined, t41317, uint32_t(2)); }))); t41320 ? Value(t41320) : ({ const Value t41318 = around_21409; ({ const Value t41319[] = {Value(function(w2488, "", 1, {Value(X_21419)}, 2))}; invoke(t41318, NM(8), SITE(26441), t41319, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_21422 = ({ const Value t41321[] = {K_21400, ({ const Value t41322[] = {Value(X_21419), Value(z_21411)}; call(PX_21404, undefined, t41322, uint32_t(2)); }), add(({ const Value t41323[] = {({ const Value t41324 = world_21401; ({ const Value t41325[] = {Value((X_21419 + 5.0))}; invoke(t41324, NM(338), SITE(26442), t41325, uint32_t(1)); }); }), Value(z_21411)}; call(PY_21405, undefined, t41323, uint32_t(2)); }), Value(2.0)), Value(m3_21412), ink_21417}; call(G.pen3_1569, undefined, t41321, uint32_t(5)); });
if (truthy(({ const double t41326 = double(i32(num(i_21418->v)) & i32(1.0)); !truthy(t41326) ? Value(t41326) : Value(less(f2486(Value(0.0), world_21401, i_21418), Value(0.68), 1)); }))) {
{
(void)({ Value t41329 = (less(f2486(Value(20.0), world_21401, i_21418), Value(0.5), 0) ? TX(1835) : TX(1836)); double t41330 = (7.0 + (2.0 * num(f2486(Value(21.0), world_21401, i_21418)))); Value t41331 = i_21418->v; Value t41332 = ({ 0.0; undefined; }); f2458(K_21400, t41329, Value((X_21419 + 6.0)), Value(z_21411), Value(t41330), t41331, mat5_21416, t41332, ({ const Value t41327 = P14_21422; ({ const Value t41328[] = {Value(0.0)}; invoke(t41327, NM(198), SITE(26443), t41328, uint32_t(1)); }); })); });
(void)({ const Value t41333[] = {K_21400, ({ const Value t41334[] = {K_21400, i_21418->v, Value((-2.0))}; call(G.day10_1819, undefined, t41334, uint32_t(3)); }), Value(function(w2489, "", 0, {K_21400, P14_21422, Value(X_21419), Value(z_21411), Value(reinterpret_cast<uint64_t>(i_21418), 0)}, 2))}; call(G.show_1821, undefined, t41333, uint32_t(3)); });
continue;
}
}
(void)f2476(K_21400, P14_21422, r_21420, mat5_21416, num(i_21418->v));
}
} }
return undefined;
}
Value w2485(const Call& c) { (void)c;  return Value(f2485(c[0])); }
// path4 66174
Value f2496(Value c2_21441, Value top2_21455, Value y12_21458) { 
(void)({ const Value t41467 = c2_21441; invoke(t41467, NM(132), SITE(26541), nullptr, uint32_t(0)); });
(void)({ const Value t41468 = c2_21441; ({ const Value t41469[] = {element(element(top2_21455, 0.0), 0.0), y12_21458}; invoke(t41468, NM(139), SITE(26542), t41469, uint32_t(2)); }); });
for (Walk t41470(top2_21455); t41470.next();) { const Value t41471 = listOf(t41470.now()); Value x_21475 = element(t41471, 0.0); Value y_21476 = element(t41471, 1.0);
(void)({ const Value t41472 = c2_21441; ({ const Value t41473[] = {x_21475, y_21476}; invoke(t41472, NM(138), SITE(26543), t41473, uint32_t(2)); }); });
}
(void)({ const Value t41474 = c2_21441; ({ const Value t41475[] = {element(({ const Value t41476 = top2_21455; ({ const Value t41477[] = {Value((-1.0))}; invoke(t41476, NM(6), SITE(26544), t41477, uint32_t(1)); }); }), 0.0), y12_21458}; invoke(t41474, NM(138), SITE(26545), t41475, uint32_t(2)); }); });
(void)({ const Value t41478 = c2_21441; invoke(t41478, NM(137), SITE(26546), nullptr, uint32_t(0)); });
return undefined;
}
// function 67125
Value w2537(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0];  Value a2_21877 = c[0]; 
return listed({listed({Value((num(a2_21877) * num(w_21849))), Value(0.1)}), listed({Value((num(a2_21877) * num(w_21849))), Value(3.05)})});
}
// function 67128
Value w2538(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0];  Value __21878 = c[0]; Value e_21879 = c[1]; 
return listed({listed({Value(((num(w_21849) * num(e_21879)) / 15.0)), Value(3.4)}), listed({Value(((num(w_21849) * num(e_21879)) / 15.0)), Value(4.5)})});
}
// function 67154
Value w2542(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0]; const double H5_21887 = num(c.fn->held_()[1]);  Value __21890 = c[0]; Value e_21891 = c[1]; 
return listed({listed({Value((num(w_21849) * (0.04 + (0.083 * num(e_21891))))), Value((H5_21887 + 0.3))}), listed({Value((num(w_21849) * (0.045 + (0.083 * num(e_21891))))), Value((H5_21887 + 2.4))})});
}
// function 69683
Value w2630(const Call& c) { (void)c;   const double X_22610 = num(c.fn->held_()[0]);  Value q2_22611 = c[0]; 
return Value(((equal(get(q2_22611, NM(9), SITE(27990)), TX(97)) && less(Value(X_22610), add(get(q2_22611, NM(81), SITE(27991)), Value(58.0)), 1)) && (X_22610 < (num(get(q2_22611, NM(82), SITE(27992))) - 82.0))));
}
// function 76016
Value w2744(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23621 = c.fn->held_()[0]; const Value css11_23622 = c.fn->held_()[1]; const Value mixc12_23623 = c.fn->held_()[2];  Value l_23667 = c[0]; Value k_23668 = c[1]; 
if (!truthy(lengthOf(l_23667, SITE(29180)))) {
return undefined;
}
(void)({ const Value t46012 = c2_23621; invoke(t46012, NM(132), SITE(29181), nullptr, uint32_t(0)); });
{ double e_23669 = 0.0;
for (; ({ double t46014 = e_23669; less(Value(t46014), lengthOf(l_23667, SITE(29182)), 0); }); (void)(e_23669 = (e_23669 + 2.0))) {
(void)({ const Value t46015 = c2_23621; ({ const Value t46016[] = {element(l_23667, e_23669), element(l_23667, (e_23669 + 1.0)), Value(1.1), Value(1.1)}; invoke(t46015, NM(227), SITE(29183), t46016, uint32_t(4)); }); });
} }
(void)({ const Value t46019 = ({ const Value t46017[] = {({ const Value t46018[] = {G.WARM14_2143, G.WHITE15_2142, Value(0.2)}; call(mixc12_23623, undefined, t46018, uint32_t(3)); }), Value(((0.85 * num(add(k_23668, Value(1.0)))) / 3.0))}; call(css11_23622, undefined, t46017, uint32_t(2)); }); set(c2_23621, NM(49), t46019, SITE(29184)); t46019; });
(void)({ const Value t46020 = c2_23621; invoke(t46020, NM(134), SITE(29185), nullptr, uint32_t(0)); });
return undefined;
}
// stream3 78313
Value f2802(Value K_24190) { Globals& G = *now_; 
const Value t47009 = K_24190; needObject(t47009); Value c2_24191 = get(t47009, NM(99), SITE(29810)); Value css11_24192 = get(t47009, NM(188), SITE(29811)); Value mixc12_24193 = get(t47009, NM(189), SITE(29812)); Value L2_24194 = get(t47009, NM(190), SITE(29813)); Value PX_24195 = get(t47009, NM(260), SITE(29814)); Value PY_24196 = get(t47009, NM(261), SITE(29815)); Value world_24197 = get(t47009, NM(90), SITE(29816)); Value box10_24198 = get(t47009, NM(204), SITE(29817)); Value right_24199 = get(t47009, NM(264), SITE(29818)); Value f3_24200 = get(t47009, NM(154), SITE(29819)); Value dz_24201 = get(t47009, NM(249), SITE(29820)); double st4_24202 = 8.0; double z1_24203 = 82.0; double z0_24204 = 57.0; double m3_24205 = (num(f3_24200) / num(add(Value(z1_24203), dz_24201))); double a2_24206 = (std::floor((({ Value t47012 = get(K_24190, NM(81), SITE(29821)); (num(t47012) - (({ Value t47011 = ({ const Value t47010[] = {get(K_24190, NM(81), SITE(29822)), Value(z1_24203)}; call(PX_24195, undefined, t47010, uint32_t(2)); }); (num(t47011) - num(get(box10_24198, NM(0), SITE(29823)))); }) / m3_24205)); }) / st4_24202)) - 2.0); double b_24207 = (std::ceil((num(({ Value t47014 = get(K_24190, NM(81), SITE(29824)); add(t47014, Value(((num(right_24199) - num(({ const Value t47013[] = {get(K_24190, NM(81), SITE(29825)), Value(z1_24203)}; call(PX_24195, undefined, t47013, uint32_t(2)); }))) / m3_24205))); })) / st4_24202)) + 2.0); Value sky2_24209 = (truthy(get(L2_24194, NM(287), SITE(29829))) ? ({ const Value t47015[] = {get(L2_24194, NM(238), SITE(29826)), get(L2_24194, NM(38), SITE(29827)), Value(0.3)}; call(mixc12_24193, undefined, t47015, uint32_t(3)); }) : get(L2_24194, NM(238), SITE(29828)));
Box* l_24210 = box(Value(array()));

{ double i_24217 = a2_24206;
for (; (i_24217 <= b_24207); (i_24217 = (i_24217 + 1.0))) {
{
double X_24218 = (i_24217 * st4_24202);
if (f2803(X_24218, K_24190)) {
(void)({ const Value t47017 = l_24210->v; ({ const Value t47018[] = {Value(X_24218)}; invoke(t47017, NM(5), SITE(29830), t47018, uint32_t(1)); }); });
} else {
(void)f2804(l_24210, c2_24191, PX_24195, z1_24203, PY_24196, K_24190, z0_24204, css11_24192, mixc12_24193, L2_24194, sky2_24209);
}
}
} }
(void)f2804(l_24210, c2_24191, PX_24195, z1_24203, PY_24196, K_24190, z0_24204, css11_24192, mixc12_24193, L2_24194, sky2_24209);
if (less(get(L2_24194, NM(179), SITE(29831)), Value(0.9), 1)) {
return undefined;
}
{ double e_24219 = 0.0;
for (; (e_24219 < 3.0); (e_24219 = (e_24219 + 1.0))) {
{
double z_24220 = (77.0 - (e_24219 * 7.0)); double m22_24221 = (num(f3_24200) / num(add(Value(z_24220), dz_24201)));
(void)({ const Value t47020 = c2_24191; invoke(t47020, NM(132), SITE(29832), nullptr, uint32_t(0)); });
{ double i_24222 = std::floor(((a2_24206 * st4_24202) / 11.0));
for (; (i_24222 <= ((b_24207 * st4_24202) / 11.0)); (i_24222 = (i_24222 + 1.0))) {
{
double X_24223 = (num(({ double t47023 = i_24222; add(Value(t47023), ({ const Value t47022[] = {get(world_24197, NM(72), SITE(29833)), Value((1690.0 + e_24219)), Value(i_24222)}; call(G.hash_29, undefined, t47022, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t47024[] = {get(world_24197, NM(72), SITE(29834)), Value((1693.0 + e_24219)), Value(i_24222)}; call(G.hash_29, undefined, t47024, uint32_t(3)); }), Value(0.55), 1) || !f2803(X_24223, K_24190))) {
continue;
}
Value x_24224 = ({ const Value t47025[] = {Value(X_24223), Value(z_24220)}; call(PX_24195, undefined, t47025, uint32_t(2)); }); Value y_24225 = ({ const Value t47026[] = {({ const Value t47027[] = {K_24190, Value(X_24223)}; call(G.levOf_2246, undefined, t47027, uint32_t(2)); }), Value(z_24220)}; call(PY_24196, undefined, t47026, uint32_t(2)); }); double w_24226 = ((2.0 + (3.4 * num(({ const Value t47028[] = {get(world_24197, NM(72), SITE(29835)), Value(1696.0), Value(i_24222), Value(e_24219)}; call(G.hash_29, undefined, t47028, uint32_t(4)); })))) * m22_24221);
(void)({ const Value t47029 = c2_24191; ({ const Value t47030[] = {add(x_24224, Value(w_24226)), y_24225}; invoke(t47029, NM(139), SITE(29836), t47030, uint32_t(2)); }); });
(void)({ const Value t47031 = c2_24191; ({ const Value t47032[] = {add(x_24224, Value((1.4 * std::sin(({ double t47033 = (num(get(K_24190, NM(94), SITE(29837))) * 0.4); (t47033 + i_24222); }))))), y_24225, Value(w_24226), Value(Jmax(0.8, (w_24226 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t47031, NM(133), SITE(29838), t47032, uint32_t(7)); }); });
}
} }
(void)({ const Value t47038 = ({ const Value t47034[] = {({ const Value t47035[] = {({ const Value t47036 = L2_24194; ({ const Value t47037[] = {((e_24219 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(74.0), Value(132.0), Value(84.0)}))}; invoke(t47036, NM(229), SITE(29839), t47037, uint32_t(1)); }); }), get(L2_24194, NM(62), SITE(29840)), Value(0.15)}; call(mixc12_24193, undefined, t47035, uint32_t(3)); }), Value(0.42)}; call(css11_24192, undefined, t47034, uint32_t(2)); }); set(c2_24191, NM(49), t47038, SITE(29841)); t47038; });
(void)({ const Value t47039 = c2_24191; invoke(t47039, NM(134), SITE(29842), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at11 78676
Value f2832(Value X_24507, Value PY_24488, Value world_24494, double z_24495) { 
return add(({ const Value t47817[] = {({ const Value t47818 = world_24494; ({ const Value t47819[] = {X_24507}; invoke(t47818, NM(338), SITE(30155), t47819, uint32_t(1)); }); }), Value(z_24495)}; call(PY_24488, undefined, t47817, uint32_t(2)); }), Value(1.0));
}
// function 78688
Value w2834(const Call& c) { (void)c;   const Value c2_24505 = c.fn->held_()[0]; const Value PX_24487 = c.fn->held_()[1]; const double z_24495 = num(c.fn->held_()[2]); const double h1_24512 = num(c.fn->held_()[3]); const double m3_24496 = num(c.fn->held_()[4]); const Value PY_24488 = c.fn->held_()[5]; const Value world_24494 = c.fn->held_()[6];  Value X_24515 = c[0]; Value e_24516 = c[1]; 
return ({ const Value t47836 = c2_24505; const Value t47837 = element(t47836, (truthy(e_24516) ? TX(87) : TX(88))); ({ const Value t47838[] = {({ const Value t47839[] = {X_24515, Value(z_24495)}; call(PX_24487, undefined, t47839, uint32_t(2)); }), Value((num(f2832(X_24515, PY_24488, world_24494, z_24495)) - (h1_24512 * m3_24496)))}; call(t47837, t47836, t47838, uint32_t(2)); }); });
}
// stamp 82085
Value f2873(Value key7_24835, Value w_24836, Value lo_24837, Value hi_24838, Value m3_24839, Value paint4_24840) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value q2_24841 = ({ const Value t48665[] = {Value((num(m3_24839) * num(call(G.dpr_2371, undefined, nullptr, uint32_t(0)))))}; call(G.step_2372, undefined, t48665, uint32_t(1)); }); Value id_24842 = ({ Value t48668 = add(key7_24835, TX(470)); add(t48668, ({ const Value t48666 = q2_24841; ({ const Value t48667[] = {Value(2.0)}; invoke(t48666, NM(145), SITE(30736), t48667, uint32_t(1)); }); })); });
Value S37_24843 = ({ const Value t48669 = G.kept5_2368; ({ const Value t48670[] = {id_24842}; invoke(t48669, NM(147), SITE(30737), t48670, uint32_t(1)); }); });
if (truthy(S37_24843)) {
{
(void)({ const Value t48671 = G.kept5_2368; ({ const Value t48672[] = {id_24842}; invoke(t48671, NM(471), SITE(30738), t48672, uint32_t(1)); }); });
(void)({ const Value t48673 = G.kept5_2368; ({ const Value t48674[] = {id_24842, S37_24843}; invoke(t48673, NM(150), SITE(30739), t48674, uint32_t(2)); }); });
return S37_24843;
}
}
double W6_24844 = Jmax(2.0, (std::ceil((num(w_24836) * num(q2_24841))) + 2.0)); double H5_24845 = Jmax(2.0, (std::ceil(((num(hi_24838) - num(lo_24837)) * num(q2_24841))) + 2.0));
(void)(S37_24843 = made(SHAPE(441), {f2874(0.0, W6_24844, H5_24845, q2_24841, lo_24837, paint4_24840), f2874(1.0, W6_24844, H5_24845, q2_24841, lo_24837, paint4_24840), Value((W6_24844 / num(q2_24841))), add(Value(((H5_24845 - 1.0) / num(q2_24841))), lo_24837), Value((H5_24845 / num(q2_24841))), Value(((2.0 * W6_24844) * H5_24845))}));
({ const Value t48675 = G.stats_2370; const Value t48677 = get(t48675, NM(20), SITE(30740)); const double t48678 = (num(t48677) + 1.0); set(t48675, NM(20), Value(t48678), SITE(30741)); t48678; });
(void)({ const Value t48679 = G.kept5_2368; ({ const Value t48680[] = {id_24842, S37_24843}; invoke(t48679, NM(150), SITE(30742), t48680, uint32_t(2)); }); });
(void)(G.sum_2369 = ({ Value t48681 = G.sum_2369; add(t48681, get(S37_24843, NM(148), SITE(30743))); }));
for (Walk t48682(G.kept5_2368); t48682.next();) { const Value t48683 = listOf(t48682.now()); Value k_24850 = element(t48683, 0.0); Value o_24851 = element(t48683, 1.0);
{
if (({ Value t48684 = G.sum_2369; less(t48684, Value(G.LIM_2354), 0); })) {
break;
}
if (equal(o_24851, S37_24843)) {
break;
}
(void)({ const Value t48685 = G.kept5_2368; ({ const Value t48686[] = {k_24850}; invoke(t48685, NM(471), SITE(30744), t48686, uint32_t(1)); }); });
(void)(G.sum_2369 = Value(({ Value t48687 = G.sum_2369; (num(t48687) - num(get(o_24851, NM(148), SITE(30745)))); })));
}
}
return S37_24843;
}
// at11 83814
Value f2943(Value z_25363, Value f__25364, Value row7_25308) { 
return ({ const Value t49855 = row7_25308; ({ const Value t49856[] = {listed({z_25363, f__25364})}; invoke(t49855, NM(5), SITE(31529), t49856, uint32_t(1)); }); });
}
Value w2943(const Call& c) { (void)c; const Value row7_25308 = c.fn->held_()[0]; return Value(f2943(c[0], c[1], row7_25308)); }
// t 84459
Value f3022(Value q2_25787, Value K_25771) { 
return ({ const Value t50956 = K_25771; ({ const Value t50957[] = {({ const Value t50958 = K_25771; ({ const Value t50959[] = {({ const Value t50960 = get(K_25771, NM(190), SITE(32123)); ({ const Value t50961[] = {q2_25787}; invoke(t50960, NM(229), SITE(32124), t50961, uint32_t(1)); }); }), get(get(K_25771, NM(190), SITE(32125)), NM(62), SITE(32126)), Value(0.1)}; invoke(t50958, NM(189), SITE(32127), t50959, uint32_t(3)); }); })}; invoke(t50956, NM(188), SITE(32128), t50957, uint32_t(1)); }); });
}
// over15 87111
Value f3176(Value K_26917, Value n3_26918, Value z_26919, Value i0_26920, Value N8_26921, Value x02_26922, Value dx_26923, Value SP_26924, Value Y_26925) { Globals& G = *now_; 
const Value t53485 = K_26917; needObject(t53485); Value c2_26926 = get(t53485, NM(99), SITE(33708)); Value L2_26927 = get(t53485, NM(190), SITE(33709)); Value world_26928 = get(t53485, NM(90), SITE(33710)); Value f3_26929 = get(t53485, NM(154), SITE(33711)); Value dz_26930 = get(t53485, NM(249), SITE(33712)); Value PX_26931 = get(t53485, NM(260), SITE(33713)); Value PY_26932 = get(t53485, NM(261), SITE(33714)); Value css11_26933 = get(t53485, NM(188), SITE(33715)); Value mixc12_26934 = get(t53485, NM(189), SITE(33716)); Value right_26935 = get(t53485, NM(264), SITE(33717)); Value box10_26936 = get(t53485, NM(204), SITE(33718)); Value RG_26937 = get(t53485, NM(344), SITE(33719)); Value ra_26938 = get(t53485, NM(345), SITE(33720)); Value rb_26939 = get(t53485, NM(347), SITE(33721)); Value rt_26940 = get(t53485, NM(1438), SITE(33722)); double moon3_26941 = 1.0; Value cold3_26942 = (truthy(get(element(get(K_26917, NM(344), SITE(33727)), ra_26938), NM(245), SITE(33728))) ? Value((truthy(get(element(get(K_26917, NM(344), SITE(33723)), rb_26939), NM(245), SITE(33724))) ? 1.0 : (1.0 - num(rt_26940)))) : (truthy(get(element(get(K_26917, NM(344), SITE(33725)), rb_26939), NM(245), SITE(33726))) ? rt_26940 : Value(0.0))); Value sd_26945 = get(world_26928, NM(72), SITE(33729)); Value z2_26946 = ({ const Value t53487 = ({ Value t53486 = G.Zs_2586; element(t53486, add(n3_26918, Value(1.0))); }); truthy(t53487) ? t53487 : Value(40.0); }); Value ground4_26947 = ({ const Value t53488 = L2_26927; ({ const Value t53489[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t53488, NM(229), SITE(33730), t53489, uint32_t(1)); }); });
if ((less(z_26919, Value(100.0), 3) && less(get(L2_26927, NM(223), SITE(33731)), Value(0.02), 1))) {
{
Value side7_26954 = ({ const Value t53490[] = {Value((num(get(L2_26927, NM(77), SITE(33732))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t53490, uint32_t(3)); }); double S_2_26955 = ({ const double t53491 = Jsign(num(side7_26954)); truthy(t53491) ? t53491 : 1.0; }); double A3_26956 = std::fabs(num(side7_26954));
if ((A3_26956 > 0.05)) {
{
(void)({ const Value t53492 = c2_26926; invoke(t53492, NM(132), SITE(33733), nullptr, uint32_t(0)); });
Value D9_26957 = ({ const Value t53494 = G.over15_5724; Value t53493 = get(t53494, NM(755), SITE(33734)); if (!truthy(t53493)) { t53493 = ({ const Value t53495[] = {Value(600.0)}; construct(global(NM(485), SITE(33736)), t53495, uint32_t(1)); }); set(t53494, NM(755), t53493, SITE(33735)); } t53493; });
{ double i_26958 = 0.0;
for (; less(Value(i_26958), N8_26921, 0); (i_26958 = (i_26958 + 1.0))) {
{
double v_26959 = 0.0;
{ double e_26960 = (-3.0);
for (; (e_26960 <= 3.0); (e_26960 = (e_26960 + 1.0))) {
{
Value a2_26961 = ({ const Value t53498[] = {Value(({ double t53499 = i_26958; (t53499 + e_26960); })), Value(0.0), Value((num(N8_26921) - 2.0))}; call(G.clamp_25, undefined, t53498, uint32_t(3)); });
(void)(v_26959 = ({ double t53501 = v_26959; (t53501 + (({ Value t53500 = element(Y_26925, add(a2_26961, Value(1.0))); (num(t53500) - num(element(Y_26925, a2_26961))); }) * (-S_2_26955))); }));
}
} }
(void)({ double t53504 = i_26958; ({ const Value t53503 = ({ const Value t53502[] = {Value(((v_26959 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t53502, uint32_t(3)); }); put(D9_26957, Value(t53504), t53503); t53503; }); });
}
} }
{ double i_26962 = 0.0;
for (; less(Value(i_26962), N8_26921, 0); (i_26962 = (i_26962 + 1.0))) {
(void)({ const Value t53506 = c2_26926; const Value t53507 = element(t53506, (truthy(i_26962) ? TX(87) : TX(88))); ({ const Value t53508[] = {add(x02_26922, Value((i_26962 * num(SP_26924)))), add(element(Y_26925, i_26962), Value(0.4))}; call(t53507, t53506, t53508, uint32_t(2)); }); });
} }
{ double i_26963 = (num(N8_26921) - 1.0);
for (; (i_26963 >= 0.0); (i_26963 = (i_26963 - 1.0))) {
(void)({ const Value t53510 = c2_26926; ({ const Value t53511[] = {add(x02_26922, Value((i_26963 * num(SP_26924)))), ({ Value t53514 = add(element(Y_26925, i_26963), Value(0.4)); add(t53514, Value(({ Value t53513 = element(D9_26957, i_26963); (num(t53513) * (17.0 + (5.0 * num(({ const Value t53512[] = {sd_26945, add(Value(3010.0), n3_26918), Value((num(add(i0_26920, Value(i_26963))) / 7.0))}; call(G.noise_30, undefined, t53512, uint32_t(3)); }))))); }))); })}; invoke(t53510, NM(138), SITE(33737), t53511, uint32_t(2)); }); });
} }
(void)({ const Value t53515 = c2_26926; invoke(t53515, NM(137), SITE(33738), nullptr, uint32_t(0)); });
(void)({ const Value t53524 = ({ const Value t53516[] = {({ const Value t53517[] = {get(L2_26927, NM(62), SITE(33739)), G.BLACK18_2565, Value(0.55)}; call(mixc12_26934, undefined, t53517, uint32_t(3)); }), Value(({ double t53523 = ({ double t53520 = (({ double t53519 = (0.46 - (0.1 * num(cold3_26942))); (t53519 + (0.34 * num(({ const Value t53518 = get(L2_26927, NM(423), SITE(33740)); truthy(t53518) ? t53518 : Value(0.0); })))); }) * A3_26956); (t53520 * num(get(L2_26927, NM(223), SITE(33741)))); }); (t53523 * (1.0 - (0.85 * num(({ const Value t53521 = K_26917; ({ const Value t53522[] = {z_26919}; invoke(t53521, NM(256), SITE(33742), t53522, uint32_t(1)); }); }))))); }))}; call(css11_26933, undefined, t53516, uint32_t(2)); }); set(c2_26926, NM(49), t53524, SITE(33743)); t53524; });
(void)({ const Value t53525 = c2_26926; invoke(t53525, NM(134), SITE(33744), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3058(K_26917, n3_26918, z_26919, z2_26946);
if (equal(n3_26918, Value(3.0))) {
(void)f3112(K_26917);
}
if ((less(z_26919, Value(1000.0), 1) || less(z_26919, Value(60.0), 0))) {
return undefined;
}
Value sun_26949 = listed({get(L2_26927, NM(77), SITE(33745)), Value((-std::cos(std::asin(num(({ const Value t53526[] = {get(L2_26927, NM(77), SITE(33746)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t53526, uint32_t(3)); }))))))});
{
double G14_26965 = (num(z_26919) * 0.44); const Value t53527 = listOf(f3179(G14_26965, K_26917, PX_26931, z_26919, box10_26936, dz_26930, f3_26929, right_26935)); Value a2_26966 = element(t53527, 0.0); Value b_26967 = element(t53527, 1.0); Value l_26968 = Value(array());
{ Box* i_26969 = box(a2_26966);
for (bool t53528 = false;; t53528 = true) { if (t53528) { i_26969 = box(i_26969->v); (i_26969->v = Value((num(i_26969->v) + 1.0)));
 } if (!less(i_26969->v, b_26967, 2)) break;
{ Box* e_26970 = box(Value(0.0));
for (bool t53529 = false;; t53529 = true) { if (t53529) { e_26970 = box(e_26970->v); (e_26970->v = Value((num(e_26970->v) + 1.0)));
 } if (!less(e_26970->v, Value(3.0), 0)) break;
{
double X_26972 = (num(({ Value t53530 = i_26969->v; add(t53530, f3180(1.0, sd_26945, n3_26918, e_26970, i_26969)); })) * G14_26965);
if ((({ Value t53532 = f3180(0.0, sd_26945, n3_26918, e_26970, i_26969); less(t53532, ({ Value t53531 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t53531, e_26970->v); }), 1); }) || less(({ const Value t53533 = world_26928; ({ const Value t53534[] = {Value(X_26972), Value(function(w3181, "", 1, {}, 2))}; invoke(t53533, NM(266), SITE(33747), t53534, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_26973 = ((num(z_26919) - num(z2_26946)) / 2.0); double R3_26974 = (half5_26973 * (truthy(e_26970->v) ? (0.1 + (0.16 * num(f3180(2.0, sd_26945, n3_26918, e_26970, i_26969)))) : (0.3 + (0.55 * Jpow(num(f3180(2.0, sd_26945, n3_26918, e_26970, i_26969)), 1.5))))); Value zc_26975 = ({ const Value t53535[] = {add(z2_26946, Value((R3_26974 * 1.12))), Value((num(z_26919) - (R3_26974 * 1.12))), f3180(3.0, sd_26945, n3_26918, e_26970, i_26969)}; call(G.mix_26, undefined, t53535, uint32_t(3)); });
if (((((less(({ const Value t53536 = get(K_26917, NM(62), SITE(33748)); ({ const Value t53537[] = {Value(X_26972), zc_26975}; invoke(t53536, NM(270), SITE(33749), t53537, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t53538 = get(K_26917, NM(62), SITE(33750)); ({ const Value t53539[] = {Value((X_26972 + (R3_26974 * 1.3))), zc_26975}; invoke(t53538, NM(270), SITE(33751), t53539, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t53540 = get(K_26917, NM(62), SITE(33752)); ({ const Value t53541[] = {Value((X_26972 - (R3_26974 * 1.3))), zc_26975}; invoke(t53540, NM(270), SITE(33753), t53541, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t53542[] = {world_26928, Value(X_26972), zc_26975}; call(G.levelled_2351, undefined, t53542, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t53545 = ({ const Value t53543[] = {world_26928, Value((X_26972 + R3_26974)), zc_26975}; call(G.levelled_2351, undefined, t53543, uint32_t(3)); }); add(t53545, ({ const Value t53544[] = {world_26928, Value((X_26972 - R3_26974)), zc_26975}; call(G.levelled_2351, undefined, t53544, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_26976 = ({ const Value t53546 = K_26917; ({ const Value t53547[] = {({ const Value t53548 = get(K_26917, NM(62), SITE(33754)); ({ const Value t53549[] = {Value(X_26972), z2_26946}; invoke(t53548, NM(6), SITE(33755), t53549, uint32_t(2)); }); }), z2_26946}; invoke(t53546, NM(261), SITE(33756), t53547, uint32_t(2)); }); }); Value H5_26977 = ({ const Value t53550 = get(K_26917, NM(62), SITE(33757)); ({ const Value t53551[] = {Value(X_26972), zc_26975}; invoke(t53550, NM(6), SITE(33758), t53551, uint32_t(2)); }); }); Value y12_26978 = ({ const Value t53552[] = {H5_26977, Value((num(zc_26975) - R3_26974))}; call(PY_26932, undefined, t53552, uint32_t(2)); }); Value y2_26979 = ({ const Value t53553[] = {H5_26977, add(zc_26975, Value(R3_26974))}; call(PY_26932, undefined, t53553, uint32_t(2)); }); Value x_26980 = ({ const Value t53554[] = {Value(X_26972), zc_26975}; call(PX_26931, undefined, t53554, uint32_t(2)); }); double rx_26981 = ({ double t53555 = (R3_26974 * num(f3_26929)); (t53555 / num(add(zc_26975, dz_26930))); });
(void)({ lo_26976; undefined; });
if (((((((num(y12_26978) - num(y2_26979)) < 0.7) || (rx_26981 < 1.6)) || less(x_26980, Value((num(get(box10_26936, NM(0), SITE(33759))) - (rx_26981 * 1.3))), 0)) || less(x_26980, add(right_26935, Value((rx_26981 * 1.3))), 1)) || less(y2_26979, Value((num(f3178(X_26972, Y_26925, N8_26921, dx_26923, i0_26920)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t53556 = l_26968; ({ const Value t53557[] = {listed({x_26980, Value((num(add(y12_26978, y2_26979)) / 2.0)), Value(rx_26981), Value(((num(y12_26978) - num(y2_26979)) / 2.0)), Value(((less(f3180(6.0, sd_26945, n3_26918, e_26970, i_26969), Value(0.62), 0) && (R3_26974 > (num(z_26919) * 0.03))) ? 1.0 : 0.0))})}; invoke(t53556, NM(5), SITE(33760), t53557, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_26968, SITE(33761)))) {
{
Value d_26985 = get(L2_26927, NM(223), SITE(33762));
(void)f3182(1.16, MISSING, MISSING, c2_26926, l_26968);
(void)({ const Value t53562 = ({ const Value t53558[] = {({ const Value t53559 = K_26917; ({ const Value t53560[] = {z_26919, ({ const Value t53561[] = {ground4_26947, G.WHITE22_2564, Value(0.16)}; call(mixc12_26934, undefined, t53561, uint32_t(3)); })}; invoke(t53559, NM(248), SITE(33763), t53560, uint32_t(2)); }); }), Value((0.55 * moon3_26941))}; call(css11_26933, undefined, t53558, uint32_t(2)); }); set(c2_26926, NM(49), t53562, SITE(33764)); t53562; });
(void)({ const Value t53563 = c2_26926; invoke(t53563, NM(134), SITE(33765), nullptr, uint32_t(0)); });
(void)f3182(1.0, MISSING, MISSING, c2_26926, l_26968);
(void)({ const Value t53569 = ({ const Value t53564[] = {({ const Value t53565[] = {({ const Value t53566 = K_26917; ({ const Value t53567[] = {z_26919, ground4_26947}; invoke(t53566, NM(248), SITE(33766), t53567, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t53568 = get(L2_26927, NM(423), SITE(33767)); truthy(t53568) ? t53568 : Value(0.0); })))) * num(d_26985))))}; call(mixc12_26934, undefined, t53565, uint32_t(3)); }), Value(moon3_26941)}; call(css11_26933, undefined, t53564, uint32_t(2)); }); set(c2_26926, NM(49), t53569, SITE(33768)); t53569; });
(void)({ const Value t53570 = c2_26926; invoke(t53570, NM(134), SITE(33769), nullptr, uint32_t(0)); });
(void)f3182(0.74, ((-num(element(sun_26949, 0.0))) * 0.22), 0.16, c2_26926, l_26968);
(void)({ const Value t53575 = ({ const Value t53571[] = {({ const Value t53572 = K_26917; ({ const Value t53573[] = {z_26919, ({ const Value t53574[] = {ground4_26947, G.BLACK18_2565, Value(0.16)}; call(mixc12_26934, undefined, t53574, uint32_t(3)); })}; invoke(t53572, NM(248), SITE(33770), t53573, uint32_t(2)); }); }), Value(moon3_26941)}; call(css11_26933, undefined, t53571, uint32_t(2)); }); set(c2_26926, NM(49), t53575, SITE(33771)); t53575; });
(void)({ const Value t53576 = c2_26926; invoke(t53576, NM(134), SITE(33772), nullptr, uint32_t(0)); });
if (less(cold3_26942, Value(0.02), 1)) {
{
(void)({ const Value t53577 = c2_26926; invoke(t53577, NM(132), SITE(33773), nullptr, uint32_t(0)); });
for (Walk t53578(l_26968); t53578.next();) { const Value t53579 = listOf(t53578.now()); Value x_26993 = element(t53579, 0.0); Value y_26994 = element(t53579, 1.0); Value rx_26995 = element(t53579, 2.0); Value ry_26996 = element(t53579, 3.0); Value ice_26997 = element(t53579, 4.0);
if (truthy(ice_26997)) {
{
(void)({ const Value t53580 = c2_26926; ({ const Value t53581[] = {Value(({ double t53582 = (num(x_26993) - ((num(element(sun_26949, 0.0)) * 0.3) * num(rx_26995))); (t53582 + (num(rx_26995) * 0.6)); })), add(y_26994, Value((0.24 * num(ry_26996))))}; invoke(t53580, NM(139), SITE(33774), t53581, uint32_t(2)); }); });
(void)({ const Value t53583 = c2_26926; ({ const Value t53584[] = {Value((num(x_26993) - ((num(element(sun_26949, 0.0)) * 0.3) * num(rx_26995)))), add(y_26994, Value((0.24 * num(ry_26996)))), Value((num(rx_26995) * 0.6)), Value((num(ry_26996) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53583, NM(133), SITE(33775), t53584, uint32_t(7)); }); });
}
}
}
(void)({ const Value t53590 = ({ const Value t53585[] = {({ const Value t53586 = K_26917; ({ const Value t53587[] = {z_26919, ({ const Value t53588 = L2_26927; ({ const Value t53589[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t53588, NM(229), SITE(33776), t53589, uint32_t(1)); }); })}; invoke(t53586, NM(248), SITE(33777), t53587, uint32_t(2)); }); }), Value((0.62 * num(cold3_26942)))}; call(css11_26933, undefined, t53585, uint32_t(2)); }); set(c2_26926, NM(49), t53590, SITE(33778)); t53590; });
(void)({ const Value t53591 = c2_26926; invoke(t53591, NM(134), SITE(33779), nullptr, uint32_t(0)); });
}
}
(void)f3182(1.04, MISSING, MISSING, c2_26926, l_26968);
(void)({ const Value t53593 = ({ const Value t53592[] = {get(K_26917, NM(162), SITE(33780)), Value((0.34 * moon3_26941))}; call(css11_26933, undefined, t53592, uint32_t(2)); }); set(c2_26926, NM(131), t53593, SITE(33781)); t53593; });
(void)({ const double t53594 = 0.8; set(c2_26926, NM(135), Value(t53594), SITE(33782)); t53594; });
(void)({ const Value t53595 = c2_26926; invoke(t53595, NM(136), SITE(33783), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_26927, NM(223), SITE(33784)), Value(0.05), 1)) {
{
double g_26998 = (num(z_26919) * 0.085); const Value t53596 = listOf(f3179(g_26998, K_26917, PX_26931, z_26919, box10_26936, dz_26930, f3_26929, right_26935)); Value p0_26999 = element(t53596, 0.0); Value p1_27000 = element(t53596, 1.0); double S37_27001 = (less(element(sun_26949, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark4_27002 = Value(array()); Value pale2_27003 = Value(array());
{ Box* i_27005 = box(p0_26999);
for (bool t53597 = false;; t53597 = true) { if (t53597) { i_27005 = box(i_27005->v); (i_27005->v = Value((num(i_27005->v) + 1.0)));
 } if (!less(i_27005->v, p1_27000, 2)) break;
{ Box* e_27006 = box(Value(0.0));
for (bool t53598 = false;; t53598 = true) { if (t53598) { e_27006 = box(e_27006->v); (e_27006->v = Value((num(e_27006->v) + 1.0)));
 } if (!less(e_27006->v, Value(2.0), 0)) break;
{

if (less(f3183(0.0, sd_26945, n3_26918, e_27006, i_27005), Value(0.5), 1)) {
continue;
}
double X_27008 = (num(({ Value t53599 = i_27005->v; add(t53599, f3183(1.0, sd_26945, n3_26918, e_27006, i_27005)); })) * g_26998); Value zc_27009 = ({ const Value t53600[] = {add(z2_26946, Value(1.0)), Value((num(z_26919) - 1.0)), f3183(2.0, sd_26945, n3_26918, e_27006, i_27005)}; call(G.mix_26, undefined, t53600, uint32_t(3)); }); double R3_27010 = (num(z_26919) * (0.003 + (0.009 * Jpow(num(f3183(3.0, sd_26945, n3_26918, e_27006, i_27005)), 2.0))));
if ((less(({ const Value t53601 = get(K_26917, NM(62), SITE(33785)); ({ const Value t53602[] = {Value(X_27008), zc_27009}; invoke(t53601, NM(270), SITE(33786), t53602, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t53603[] = {world_26928, Value(X_27008), zc_27009}; call(G.levelled_2351, undefined, t53603, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_27011 = ({ const Value t53604[] = {Value(X_27008), zc_27009}; call(PX_26931, undefined, t53604, uint32_t(2)); }); Value y_27012 = ({ const Value t53605[] = {({ const Value t53606 = get(K_26917, NM(62), SITE(33787)); ({ const Value t53607[] = {Value(X_27008), zc_27009}; invoke(t53606, NM(6), SITE(33788), t53607, uint32_t(2)); }); }), zc_27009}; call(PY_26932, undefined, t53605, uint32_t(2)); }); double rx_27013 = ({ double t53608 = (R3_27010 * num(f3_26929)); (t53608 / num(add(zc_27009, dz_26930))); });
if ((less(y_27012, add(f3178(X_27008, Y_26925, N8_26921, dx_26923, i0_26920), Value(1.5)), 0) || (rx_27013 < 0.8))) {
continue;
}
(void)({ const Value t53609 = dark4_27002; ({ const Value t53610[] = {x_27011, y_27012, Value(rx_27013)}; invoke(t53609, NM(5), SITE(33789), t53610, uint32_t(3)); }); });
(void)({ const Value t53611 = pale2_27003; ({ const Value t53612[] = {Value((num(x_27011) - ((S37_27001 * rx_27013) * 0.5))), add(y_27012, Value((rx_27013 * 0.16))), Value((rx_27013 * 0.8))}; invoke(t53611, NM(5), SITE(33790), t53612, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t53617 = ({ const Value t53613[] = {({ const Value t53614 = K_26917; ({ const Value t53615[] = {z_26919, ({ const Value t53616[] = {ground4_26947, G.WHITE22_2564, Value(0.13)}; call(mixc12_26934, undefined, t53616, uint32_t(3)); })}; invoke(t53614, NM(248), SITE(33791), t53615, uint32_t(2)); }); }), Value((0.8 * num(get(L2_26927, NM(223), SITE(33792)))))}; call(css11_26933, undefined, t53613, uint32_t(2)); }); set(c2_26926, NM(49), t53617, SITE(33793)); t53617; });
(void)f3184(pale2_27003, 0.2, c2_26926);
(void)({ const Value t53623 = ({ const Value t53618[] = {({ const Value t53619[] = {({ const Value t53620 = K_26917; ({ const Value t53621[] = {z_26919, ground4_26947}; invoke(t53620, NM(248), SITE(33794), t53621, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t53622 = get(L2_26927, NM(423), SITE(33795)); truthy(t53622) ? t53622 : Value(0.0); })))))}; call(mixc12_26934, undefined, t53619, uint32_t(3)); }), Value((0.75 * num(get(L2_26927, NM(223), SITE(33796)))))}; call(css11_26933, undefined, t53618, uint32_t(2)); }); set(c2_26926, NM(49), t53623, SITE(33797)); t53623; });
(void)f3184(dark4_27002, 0.15, c2_26926);
}
}
}
return undefined;
}
Value w3176(const Call& c) { (void)c;  return Value(f3176(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 89333
Value w3278(const Call& c) { (void)c;   const Value c2_27711 = c.fn->held_()[0]; const double top2_27724 = num(c.fn->held_()[1]); const Value K_27702 = c.fn->held_()[2]; const Value mixc12_27714 = c.fn->held_()[3]; const Value tone3_27715 = c.fn->held_()[4]; const Value z_27703 = c.fn->held_()[5]; const Value L2_27712 = c.fn->held_()[6]; const double dim6_27721 = num(c.fn->held_()[7]); const Value css11_27713 = c.fn->held_()[8];  Value q2_27730 = c[0]; 
Value g_27731 = ({ const Value t55099 = c2_27711; ({ const Value t55100[] = {Value(0.0), Value(top2_27724), Value(0.0), get(K_27702, NM(574), SITE(34778))}; invoke(t55099, NM(225), SITE(34779), t55100, uint32_t(4)); }); });
Value b_27732 = ({ const Value t55101[] = {({ const Value t55102[] = {z_27703, ({ const Value t55103 = L2_27712; ({ const Value t55104[] = {q2_27730}; invoke(t55103, NM(229), SITE(34780), t55104, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55102, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34781)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55101, uint32_t(3)); });
(void)({ const Value t55105 = g_27731; ({ const Value t55106[] = {Value(0.0), ({ const Value t55107[] = {({ const Value t55108[] = {b_27732, get(L2_27712, NM(38), SITE(34782)), Value(((0.5 * num(get(L2_27712, NM(223), SITE(34783)))) + 0.06))}; call(mixc12_27714, undefined, t55108, uint32_t(3)); })}; call(css11_27713, undefined, t55107, uint32_t(1)); })}; invoke(t55105, NM(226), SITE(34784), t55106, uint32_t(2)); }); });
(void)({ const Value t55109 = g_27731; ({ const Value t55110[] = {Value(0.7), ({ const Value t55111[] = {({ const Value t55112[] = {b_27732, get(L2_27712, NM(238), SITE(34785)), Value(((0.34 * num(get(L2_27712, NM(223), SITE(34786)))) + 0.05))}; call(mixc12_27714, undefined, t55112, uint32_t(3)); })}; call(css11_27713, undefined, t55111, uint32_t(1)); })}; invoke(t55109, NM(226), SITE(34787), t55110, uint32_t(2)); }); });
(void)({ const Value t55113 = g_27731; ({ const Value t55114[] = {Value(1.0), ({ const Value t55115[] = {({ const Value t55116[] = {b_27732, get(L2_27712, NM(238), SITE(34788)), Value(((0.5 * num(get(L2_27712, NM(223), SITE(34789)))) + 0.08))}; call(mixc12_27714, undefined, t55116, uint32_t(3)); })}; call(css11_27713, undefined, t55115, uint32_t(1)); })}; invoke(t55113, NM(226), SITE(34790), t55114, uint32_t(2)); }); });
return g_27731;
}
// yc 89486
Value f3288(double a2_27848, double T4_27842) { Globals& G = *now_; 
double q2_27849 = std::fabs(a2_27848);
return ((q2_27849 < T4_27842) ? Value((58.0 + (66.0 * Jpow((q2_27849 / T4_27842), 2.0)))) : ({ const Value t55361[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_27849 - T4_27842) / 114.0), 0.8))}; call(G.mix_26, undefined, t55361, uint32_t(3)); }));
}
// function 89694
Value w3309(const Call& c) { (void)c;     Value v_28001 = c[0]; 
return Value((num(v_28001) * 0.9));
}
// screen2 89763
Value f3324(Value K_28062, Value P14_28063, double a2_28064, double b_28065, double w_28066, double h4_28067, Value s2_28068) { Globals& G = *now_; 
const Value t55933 = K_28062; needObject(t55933); Value c2_28069 = get(t55933, NM(99), SITE(35122)); Value L2_28070 = get(t55933, NM(190), SITE(35123)); Value time_28071 = get(t55933, NM(94), SITE(35124)); double T4_28072 = ({ double t55935 = (num(time_28071) / 7.0); (t55935 + (num(({ const Value t55934[] = {s2_28068, Value(1.0)}; call(G.hash_29, undefined, t55934, uint32_t(2)); })) * 9.0)); }); double n3_28073 = std::floor(T4_28072); double v_28074 = (T4_28072 - n3_28073); Value k_28075 = ({ const Value t55936[] = {add(Value(n3_28073), s2_28068), Value(5.0)}; call(G.mod2_2693, undefined, t55936, uint32_t(2)); }); double on13_28076 = (0.5 + (0.5 * num(({ const Value t55937[] = {K_28062}; call(G.eve3_2639, undefined, t55937, uint32_t(1)); })))); Value q2_28077 = ({ Value t55939 = G.BAND_2626; element(t55939, ({ const Value t55938[] = {add(Value((n3_28073 * 3.0)), s2_28068), Value(8.0)}; call(G.mod2_2693, undefined, t55938, uint32_t(2)); })); }); Value q22_28078 = ({ Value t55941 = G.BAND_2626; element(t55941, ({ const Value t55940[] = {add(add(Value((n3_28073 * 5.0)), s2_28068), Value(2.0)), Value(8.0)}; call(G.mod2_2693, undefined, t55940, uint32_t(2)); })); });
(void)({ const Value t55942 = P14_28063; ({ const Value t55943[] = {Value((a2_28064 - 0.25)), Value((b_28065 - 0.25)), Value((w_28066 + 0.5)), Value((h4_28067 + 0.5)), ({ const Value t55945 = ({ const Value t55944[] = {K_28062}; call(G.near6_1913, undefined, t55944, uint32_t(1)); }); ({ const Value t55946[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t55945, undefined, t55946, uint32_t(1)); }); })}; invoke(t55942, NM(204), SITE(35125), t55943, uint32_t(5)); }); });
(void)({ const Value t55947 = c2_28069; invoke(t55947, NM(54), SITE(35126), nullptr, uint32_t(0)); });
(void)({ const Value t55948 = c2_28069; invoke(t55948, NM(132), SITE(35127), nullptr, uint32_t(0)); });
(void)({ const Value t55949 = c2_28069; ({ const Value t55950[] = {({ const Value t55951 = P14_28063; ({ const Value t55952[] = {Value(a2_28064)}; invoke(t55951, NM(76), SITE(35128), t55952, uint32_t(1)); }); }), ({ const Value t55953 = P14_28063; ({ const Value t55954[] = {Value((b_28065 + h4_28067))}; invoke(t55953, NM(198), SITE(35129), t55954, uint32_t(1)); }); }), Value((w_28066 * num(get(P14_28063, NM(191), SITE(35130))))), Value((h4_28067 * num(get(P14_28063, NM(191), SITE(35131)))))}; invoke(t55949, NM(227), SITE(35132), t55950, uint32_t(4)); }); });
(void)({ const Value t55955 = c2_28069; invoke(t55955, NM(254), SITE(35133), nullptr, uint32_t(0)); });
(void)({ const Value t55956 = P14_28063; ({ const Value t55957[] = {Value(a2_28064), Value(b_28065), Value(w_28066), Value(h4_28067), ({ const Value t55958 = K_28062; ({ const Value t55959[] = {({ const Value t55960 = K_28062; ({ const Value t55961[] = {G.BLACK19_2622, q2_28077, Value(((0.55 * on13_28076) + 0.2))}; invoke(t55960, NM(189), SITE(35134), t55961, uint32_t(3)); }); })}; invoke(t55958, NM(188), SITE(35135), t55959, uint32_t(1)); }); }), Value(false)}; invoke(t55956, NM(204), SITE(35136), t55957, uint32_t(6)); }); });
if (equal(k_28075, Value(0.0))) {
{
{ double e_28079 = 0.0;
for (; (e_28079 < 9.0); (e_28079 = (e_28079 + 1.0))) {
(void)({ const Value t55963 = P14_28063; ({ const Value t55964[] = {Value((a2_28064 + (w_28066 * num(({ const Value t55965[] = {s2_28068, Value(e_28079), Value(n3_28073)}; call(G.hash_29, undefined, t55965, uint32_t(3)); }))))), Value(((b_28065 + (h4_28067 * num(({ const Value t55966[] = {({ double t55969 = (v_28074 * num(add(Value(0.6), ({ const Value t55967[] = {s2_28068, Value(e_28079)}; call(G.hash_29, undefined, t55967, uint32_t(2)); })))); add(Value(t55969), ({ const Value t55968[] = {s2_28068, Value(e_28079), Value(5.0)}; call(G.hash_29, undefined, t55968, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_2693, undefined, t55966, uint32_t(2)); })))) - (h4_28067 * 0.1))), Value((w_28066 * (0.04 + (0.06 * num(({ const Value t55970[] = {s2_28068, Value(e_28079), Value(7.0)}; call(G.hash_29, undefined, t55970, uint32_t(3)); })))))), ({ const Value t55971 = K_28062; ({ const Value t55972[] = {(truthy(double(i32(e_28079) & i32(1.0))) ? q22_28078 : G.WHITE23_2619), Value(0.7)}; invoke(t55971, NM(188), SITE(35137), t55972, uint32_t(2)); }); }), Value(false)}; invoke(t55963, NM(207), SITE(35138), t55964, uint32_t(5)); }); });
} }
(void)({ const Value t55973 = P14_28063; ({ const Value t55974[] = {TX(2105), Value((a2_28064 + (w_28066 / 2.0))), Value((b_28065 + (h4_28067 * 0.28))), Value((h4_28067 * 0.5)), ({ const Value t55975 = K_28062; ({ const Value t55976[] = {G.WHITE23_2619, Value(0.95)}; invoke(t55975, NM(188), SITE(35139), t55976, uint32_t(2)); }); })}; invoke(t55973, NM(60), SITE(35140), t55974, uint32_t(5)); }); });
}
} else {
if (equal(k_28075, Value(1.0))) {
{
(void)({ const Value t55977 = P14_28063; ({ const Value t55978[] = {listed({listed({Value(a2_28064), Value(b_28065)}), listed({Value(a2_28064), Value((b_28065 + (h4_28067 * 0.42)))}), listed({Value((a2_28064 + (w_28066 * 0.3))), Value((b_28065 + (h4_28067 * 0.62)))}), listed({Value((a2_28064 + (w_28066 * 0.46))), Value((b_28065 + (h4_28067 * 0.8)))}), listed({Value((a2_28064 + (w_28066 * 0.54))), Value((b_28065 + (h4_28067 * 0.8)))}), listed({Value((a2_28064 + (w_28066 * 0.7))), Value((b_28065 + (h4_28067 * 0.6)))}), listed({Value((a2_28064 + w_28066)), Value((b_28065 + (h4_28067 * 0.4)))}), listed({Value((a2_28064 + w_28066)), Value(b_28065)})}), ({ const Value t55979 = K_28062; ({ const Value t55980[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t55979, NM(188), SITE(35141), t55980, uint32_t(2)); }); }), Value(false)}; invoke(t55977, NM(203), SITE(35142), t55978, uint32_t(3)); }); });
(void)({ const Value t55981 = P14_28063; ({ const Value t55982[] = {listed({listed({Value((a2_28064 + (w_28066 * 0.38))), Value((b_28065 + (h4_28067 * 0.7)))}), listed({Value((a2_28064 + (w_28066 * 0.46))), Value((b_28065 + (h4_28067 * 0.8)))}), listed({Value((a2_28064 + (w_28066 * 0.54))), Value((b_28065 + (h4_28067 * 0.8)))}), listed({Value((a2_28064 + (w_28066 * 0.62))), Value((b_28065 + (h4_28067 * 0.7)))}), listed({Value((a2_28064 + (w_28066 * 0.5))), Value((b_28065 + (h4_28067 * 0.73)))})}), ({ const Value t55983 = K_28062; ({ const Value t55984[] = {G.WHITE23_2619, Value(0.95)}; invoke(t55983, NM(188), SITE(35143), t55984, uint32_t(2)); }); }), Value(false)}; invoke(t55981, NM(203), SITE(35144), t55982, uint32_t(3)); }); });
(void)({ const Value t55985 = P14_28063; ({ const Value t55986[] = {Value((a2_28064 + (w_28066 * (0.15 + (0.6 * v_28074))))), Value((b_28065 + (h4_28067 * 0.8))), Value((h4_28067 * 0.09)), ({ const Value t55987 = K_28062; ({ const Value t55988[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t55987, NM(188), SITE(35145), t55988, uint32_t(1)); }); }), Value(false)}; invoke(t55985, NM(207), SITE(35146), t55986, uint32_t(5)); }); });
}
} else {
if (equal(k_28075, Value(2.0))) {
{ double e_28080 = (-1.0);
for (; (e_28080 < 7.0); (e_28080 = (e_28080 + 1.0))) {
{
double x_28081 = (a2_28064 + (w_28066 * (((e_28080 * 0.2) + (v_28074 * 0.4)) - 0.2)));
(void)({ const Value t55990 = P14_28063; ({ const Value t55991[] = {listed({listed({Value(x_28081), Value(b_28065)}), listed({Value((x_28081 + (w_28066 * 0.1))), Value(b_28065)}), listed({Value((x_28081 + (w_28066 * 0.3))), Value((b_28065 + h4_28067))}), listed({Value((x_28081 + (w_28066 * 0.2))), Value((b_28065 + h4_28067))})}), ({ const Value t55992 = K_28062; ({ const Value t55993[] = {(truthy(double(i32(e_28080) & i32(1.0))) ? q22_28078 : G.WHITE23_2619), Value(0.55)}; invoke(t55992, NM(188), SITE(35147), t55993, uint32_t(2)); }); }), Value(false)}; invoke(t55990, NM(203), SITE(35148), t55991, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_28075, Value(3.0))) {
{
(void)({ const Value t55994 = P14_28063; ({ const Value t55995[] = {TX(2071), Value((a2_28064 + (w_28066 * 0.5))), Value((b_28065 + (h4_28067 * 0.55))), Value((h4_28067 * 0.26)), ({ const Value t55996 = K_28062; ({ const Value t55997[] = {G.WHITE23_2619, Value(0.95)}; invoke(t55996, NM(188), SITE(35149), t55997, uint32_t(2)); }); })}; invoke(t55994, NM(60), SITE(35150), t55995, uint32_t(5)); }); });
(void)({ const Value t55998 = P14_28063; ({ const Value t55999[] = {Value((a2_28064 + (w_28066 * 0.4))), Value((b_28065 + (h4_28067 * 0.08))), Value((w_28066 * 0.2)), Value((h4_28067 * 0.38)), ({ const Value t56000 = K_28062; ({ const Value t56001[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t56000, NM(188), SITE(35151), t56001, uint32_t(1)); }); }), Value(false)}; invoke(t55998, NM(204), SITE(35152), t55999, uint32_t(6)); }); });
(void)({ const Value t56002 = P14_28063; ({ const Value t56003[] = {Value((a2_28064 + (w_28066 * 0.38))), Value((b_28065 + (h4_28067 * 0.42))), Value((w_28066 * 0.24)), Value((h4_28067 * 0.1)), ({ const Value t56004 = K_28062; ({ const Value t56005[] = {G.WHITE23_2619}; invoke(t56004, NM(188), SITE(35153), t56005, uint32_t(1)); }); }), Value(false)}; invoke(t56002, NM(204), SITE(35154), t56003, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t56006 = P14_28063; ({ const Value t56007[] = {Value((a2_28064 + (w_28066 / 2.0))), Value((b_28065 + (h4_28067 / 2.0))), Value((h4_28067 * (0.12 + (0.4 * v_28074)))), null, ({ const Value t56008 = K_28062; ({ const Value t56009[] = {G.WHITE23_2619, Value((1.0 - v_28074))}; invoke(t56008, NM(188), SITE(35155), t56009, uint32_t(2)); }); })}; invoke(t56006, NM(207), SITE(35156), t56007, uint32_t(5)); }); });
(void)({ const Value t56010 = P14_28063; ({ const Value t56011[] = {({ Value t56013 = listed({TX(2106), TX(2107), TX(2108)}); element(t56013, ({ const Value t56012[] = {Value(n3_28073), Value(3.0)}; call(G.mod2_2693, undefined, t56012, uint32_t(2)); })); }), Value((a2_28064 + (w_28066 / 2.0))), Value((b_28065 + (h4_28067 * 0.4))), Value((h4_28067 * 0.26)), ({ const Value t56014 = K_28062; ({ const Value t56015[] = {G.WHITE23_2619, Value(0.96)}; invoke(t56014, NM(188), SITE(35157), t56015, uint32_t(2)); }); })}; invoke(t56010, NM(60), SITE(35158), t56011, uint32_t(5)); }); });
}
}
}
}
}
if (((w_28066 * num(get(P14_28063, NM(191), SITE(35159)))) > 60.0)) {
{
(void)({ const Value t56018 = ({ const Value t56016 = K_28062; ({ const Value t56017[] = {G.BLACK19_2622, Value(0.12)}; invoke(t56016, NM(188), SITE(35160), t56017, uint32_t(2)); }); }); set(c2_28069, NM(49), t56018, SITE(35161)); t56018; });
{ Value y_28082 = ({ const Value t56020 = P14_28063; ({ const Value t56021[] = {Value((b_28065 + h4_28067))}; invoke(t56020, NM(198), SITE(35162), t56021, uint32_t(1)); }); });
for (; ({ Value t56024 = y_28082; less(t56024, ({ const Value t56022 = P14_28063; ({ const Value t56023[] = {Value(b_28065)}; invoke(t56022, NM(198), SITE(35163), t56023, uint32_t(1)); }); }), 0); }); (void)(y_28082 = add(y_28082, Value(3.0)))) {
(void)({ const Value t56025 = c2_28069; ({ const Value t56026[] = {({ const Value t56027 = P14_28063; ({ const Value t56028[] = {Value(a2_28064)}; invoke(t56027, NM(76), SITE(35164), t56028, uint32_t(1)); }); }), y_28082, Value((w_28066 * num(get(P14_28063, NM(191), SITE(35165))))), Value(0.8)}; invoke(t56025, NM(235), SITE(35166), t56026, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t56029 = c2_28069; invoke(t56029, NM(61), SITE(35167), nullptr, uint32_t(0)); });
(void)({ const Value t56030[] = {K_28062, P14_28063, Value(a2_28064), Value(b_28065), Value(w_28066), Value(h4_28067), q2_28077, Value(0.5)}; call(G.halo4_2644, undefined, t56030, uint32_t(8)); });
return undefined;
}
// function 90040
Value w3355(const Call& c) { (void)c;   const double G14_28241 = num(c.fn->held_()[0]);  Value e_28261 = c[0]; 
return listed({listed({Value(0.0), e_28261}), listed({Value(G14_28241), e_28261})});
}
// function 90494
Value w3392(const Call& c) { (void)c;   const double x_28523 = num(c.fn->held_()[0]); const double w_28524 = num(c.fn->held_()[1]); const double h4_28528 = num(c.fn->held_()[2]);  Value u_28536 = c[0]; 
return listed({listed({Value((x_28523 + (num(u_28536) * w_28524))), Value(0.4)}), listed({Value((x_28523 + (num(u_28536) * w_28524))), Value((0.4 + h4_28528))})});
}
// koinobori 91371
Value f3457(Value K_29093, Value P14_29094, double a2_29095, double h4_29096, Value s2_29097) { Globals& G = *now_; 
Value f3_29098 = ({ const Value t58952[] = {K_29093}; call(G.near6_1913, undefined, t58952, uint32_t(1)); }); Value w_29099 = ({ const Value t58953[] = {Value((num(({ const Value t58954 = get(get(K_29093, NM(91), SITE(36563)), NM(237), SITE(36564)); truthy(t58954) ? t58954 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp_25, undefined, t58953, uint32_t(3)); }); Value wheel5_29100 = ({ const Value t58955 = K_29093; ({ const Value t58956[] = {add(TX(2214), Value(Jmod(num(s2_29097), 9.0))), Value((0.6 + (num(w_29099) * 4.0)))}; invoke(t58955, NM(335), SITE(36565), t58956, uint32_t(2)); }); });
(void)({ const Value t58957 = P14_29094; ({ const Value t58958[] = {listed({listed({listed({Value(a2_29095), Value(0.0)}), listed({Value(a2_29095), Value(h4_29096)})})}), ({ const Value t58959[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_29098, undefined, t58959, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_29094, NM(191), SITE(36566))))))}; invoke(t58957, NM(205), SITE(36567), t58958, uint32_t(3)); }); });
(void)({ const Value t58960 = P14_29094; ({ const Value t58961[] = {({ const Value t58962 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58963[] = {Value(function(w3458, "", 1, {Value(a2_29095), wheel5_29100, Value(h4_29096)}, 2))}; invoke(t58962, NM(41), SITE(36568), t58963, uint32_t(1)); }); }), ({ const Value t58964[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_29098, undefined, t58964, uint32_t(1)); }), Value(1.0)}; invoke(t58960, NM(205), SITE(36569), t58961, uint32_t(3)); }); });
(void)({ const Value t58965 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t58966[] = {Value(function(w3459, "", 2, {Value(h4_29096), w_29099, K_29093, s2_29097, Value(a2_29095), P14_29094, f3_29098}, 2))}; invoke(t58965, NM(12), SITE(36570), t58966, uint32_t(1)); }); });
return undefined;
}
// function 92404
Value w3470(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29182 = c.fn->held_()[0];  Value X_29189 = c[0]; 
return ({ const Value t59206[] = {K_29182, X_29189}; call(G.deckAt_2774, undefined, t59206, uint32_t(2)); });
}
// house6 96132
Value f3551(Value sc_29789, Value L2_29790, Value i_29791, Value at11_29792, Value out7_29793) { Globals& G = *now_; 
const Value t60175 = ({ const Value t60174[] = {sc_29789, L2_29790, at11_29792, out7_29793}; call(G.tools_2939, undefined, t60174, uint32_t(4)); }); needObject(t60175); Value a2_29794 = get(t60175, NM(100), SITE(37185)); Value flat9_29795 = get(t60175, NM(605), SITE(37186)); Value box10_29796 = get(t60175, NM(204), SITE(37187)); Value w_29797 = get(sc_29789, NM(32), SITE(37188)); Value m3_29798 = get(i_29791, NM(81), SITE(37189)); Value look7_29799 = ({ const Value t60176 = get(get(w_29797, NM(62), SITE(37190)), NM(496), SITE(37191)); truthy(t60176) ? t60176 : Value(object()); }); Value seed2_29800 = ({ const Value t60177 = get(i_29791, NM(72), SITE(37192)); truthy(t60177) ? t60177 : Value(1.0); });
if (!equal(get(i_29791, NM(9), SITE(37193)), TX(17))) {
{
Value R4_29823 = ({ const Value t60178[] = {w_29797, i_29791}; call(G.lookOf2_904, undefined, t60178, uint32_t(2)); }); Value W6_29824 = ({ const Value t60179 = get(R4_29823, NM(583), SITE(37194)); truthy(t60179) ? t60179 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark4_29825 = ({ const Value t60180 = W6_29824; ({ const Value t60181[] = {Value(function(w3553, "", 1, {}, 2))}; invoke(t60180, NM(41), SITE(37195), t60181, uint32_t(1)); }); }); Value wall5_29826 = ({ const Value t60182 = get(R4_29823, NM(310), SITE(37196)); truthy(t60182) ? t60182 : listed({Value(196.0), Value(188.0), Value(168.0)}); }); Value top3_29827 = f3552(({ const Value t60183 = get(R4_29823, NM(209), SITE(37197)); truthy(t60183) ? t60183 : listed({Value(120.0), Value(78.0), Value(62.0)}); }), sc_29789);
for (Walk t60184(({ Arr* t60186 = array(3); spread(t60186, ({ const Value t60187 = G.TABLES_895; ({ const Value t60188[] = {Value(function(w3554, "", 1, {}, 2))}; invoke(t60187, NM(41), SITE(37198), t60188, uint32_t(1)); }); })); t60186->push(listed({Value((-24.0)), Value(28.4)})); t60186->push(listed({Value(21.0), Value(27.6)})); Value{t60186}; })); t60184.next();) { const Value t60185 = listOf(t60184.now()); Value q2_29834 = element(t60185, 0.0); Value o_29835 = element(t60185, 1.0);
{
Value s3_29836 = add(m3_29798, q2_29834); Value g_29837 = ({ const Value t60189 = sc_29789; ({ const Value t60190[] = {s3_29836, out7_29793}; invoke(t60189, NM(199), SITE(37199), t60190, uint32_t(2)); }); }); Value up6_29838 = ({ const Value t60191[] = {Value(0.0), Value(({ Value t60194 = ({ const Value t60192 = sc_29789; ({ const Value t60193[] = {s3_29836, add(Value(30.0), o_29835)}; invoke(t60192, NM(264), SITE(37200), t60193, uint32_t(2)); }); }); (num(t60194) - num(get(g_29837, NM(176), SITE(37201)))); }))}; call(G.max11_2930, undefined, t60191, uint32_t(2)); });
(void)({ const Value t60195[] = {Value((num(s3_29836) - 0.56)), add(s3_29836, Value(0.56)), Value((num(o_29835) - 0.9)), add(o_29835, Value(0.9)), add(up6_29838, Value(0.7)), add(up6_29838, Value(0.78)), W6_29824}; call(box10_29796, undefined, t60195, uint32_t(7)); });
for (Walk t60196(listed({Value((-0.62)), Value(0.62)})); t60196.next();) { Value e2_29839 = t60196.now();
(void)({ const Value t60197[] = {Value((num(s3_29836) - 0.3)), add(s3_29836, Value(0.3)), Value((num(add(o_29835, e2_29839)) - 0.06)), add(add(o_29835, e2_29839), Value(0.06)), up6_29838, add(up6_29838, Value(0.7)), dark4_29825}; call(box10_29796, undefined, t60197, uint32_t(7)); });
}
for (Walk t60198(listed({Value((-1.05)), Value(1.05)})); t60198.next();) { Value e2_29840 = t60198.now();
{
(void)({ const Value t60199[] = {Value((num(add(s3_29836, e2_29840)) - 0.2)), add(add(s3_29836, e2_29840), Value(0.2)), Value((num(o_29835) - 0.9)), add(o_29835, Value(0.9)), add(up6_29838, Value(0.41)), add(up6_29838, Value(0.48)), W6_29824}; call(box10_29796, undefined, t60199, uint32_t(7)); });
for (Walk t60200(listed({Value((-0.7)), Value(0.7)})); t60200.next();) { Value z_29841 = t60200.now();
(void)({ const Value t60201[] = {Value((num(add(s3_29836, e2_29840)) - 0.14)), add(add(s3_29836, e2_29840), Value(0.14)), Value((num(add(o_29835, z_29841)) - 0.05)), add(add(o_29835, z_29841), Value(0.05)), up6_29838, add(up6_29838, Value(0.41)), dark4_29825}; call(box10_29796, undefined, t60201, uint32_t(7)); });
}
}
}
}
}
Value s2_29828 = add(m3_29798, get(G.WC_898, NM(100), SITE(37202))); Value e_29829 = add(m3_29798, get(G.WC_898, NM(169), SITE(37203))); Value F6_29830 = get(G.WC_898, NM(74), SITE(37204)); Value B8_29831 = add(get(G.WC_898, NM(74), SITE(37205)), Value(4.6));
(void)({ const Value t60202[] = {s2_29828, e_29829, F6_29830, B8_29831, Value(0.0), Value(2.7), wall5_29826}; call(box10_29796, undefined, t60202, uint32_t(7)); });
(void)({ const Value t60203[] = {Value((num(s2_29828) - 0.4)), add(e_29829, Value(0.4)), Value((num(F6_29830) - 0.4)), add(B8_29831, Value(0.4)), Value(2.7), Value(3.0), top3_29827}; call(box10_29796, undefined, t60203, uint32_t(7)); });
for (Walk t60204(listed({listed({Value((num(get(G.WC_898, NM(826), SITE(37206))) - 0.5)), listed({Value(78.0), Value(98.0), Value(116.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})}), listed({add(get(G.WC_898, NM(826), SITE(37207)), Value(1.6)), listed({Value(122.0), Value(84.0), Value(80.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})})})); t60204.next();) { const Value t60205 = listOf(t60204.now()); Value d_29842 = element(t60205, 0.0); Value c2_29843 = element(t60205, 1.0); Value k_29844 = element(t60205, 2.0);
{

(void)({ Value t60206 = add(m3_29798, d_29842); f3555(t60206, add(add(m3_29798, d_29842), Value(1.0)), 0.0, 2.1, c2_29843, 0.03, L2_29790, a2_29794, F6_29830); });
(void)({ Value t60207 = add(add(m3_29798, d_29842), Value(0.38)); f3555(t60207, add(add(m3_29798, d_29842), Value(0.62)), 1.3, 1.62, k_29844, 0.05, L2_29790, a2_29794, F6_29830); });
}
}
(void)({ const Value t60208 = L2_29790; ({ const Value t60209[] = {({ const Value t60210[] = {Value((num(s2_29828) - 0.02)), add(F6_29830, Value(1.6)), Value(1.6)}; call(a2_29794, undefined, t60210, uint32_t(3)); }), ({ const Value t60211[] = {Value((num(s2_29828) - 0.02)), add(F6_29830, Value(2.6)), Value(1.6)}; call(a2_29794, undefined, t60211, uint32_t(3)); }), ({ const Value t60212[] = {Value((num(s2_29828) - 0.02)), add(F6_29830, Value(2.6)), Value(2.2)}; call(a2_29794, undefined, t60212, uint32_t(3)); }), ({ const Value t60213[] = {Value((num(s2_29828) - 0.02)), add(F6_29830, Value(1.6)), Value(2.2)}; call(a2_29794, undefined, t60213, uint32_t(3)); }), listed({Value(96.0), Value(112.0), Value(116.0)}), Value(3.0)}; invoke(t60208, NM(1588), SITE(37208), t60209, uint32_t(6)); }); });
(void)({ const Value t60214 = get(out7_29793, NM(218), SITE(37209)); ({ const Value t60215[] = {made(SHAPE(552), {({ const Value t60216[] = {add(add(m3_29798, get(G.WC_898, NM(826), SITE(37210))), Value(0.8)), Value((num(F6_29830) - 0.6)), Value(2.5)}; call(a2_29794, undefined, t60216, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t60217[] = {add(add(m3_29798, get(G.WC_898, NM(826), SITE(37211))), Value(0.8)), Value((num(F6_29830) - 1.5)), Value(0.05)}; call(a2_29794, undefined, t60217, uint32_t(3)); })})}; invoke(t60214, NM(5), SITE(37212), t60215, uint32_t(1)); }); });
(void)({ const Value t60218[] = {Value((num(add(m3_29798, Value(G.BIN_900))) - 0.3)), add(add(m3_29798, Value(G.BIN_900)), Value(0.12)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(74.0), Value(96.0), Value(80.0)})}; call(box10_29796, undefined, t60218, uint32_t(7)); });
(void)({ const Value t60219[] = {add(add(m3_29798, Value(G.BIN_900)), Value(0.2)), add(add(m3_29798, Value(G.BIN_900)), Value(0.62)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(92.0), Value(98.0), Value(104.0)})}; call(box10_29796, undefined, t60219, uint32_t(7)); });
for (Walk t60220(listed({Value((-0.95)), Value(0.95)})); t60220.next();) { Value q2_29852 = t60220.now();
(void)({ const Value t60221[] = {Value((num(add(add(m3_29798, Value(G.BOARD_901)), q2_29852)) - 0.05)), add(add(add(m3_29798, Value(G.BOARD_901)), q2_29852), Value(0.05)), Value(25.35), Value(25.45), Value(0.0), Value(2.2), dark4_29825}; call(box10_29796, undefined, t60221, uint32_t(7)); });
}
(void)({ const Value t60222[] = {Value((num(add(m3_29798, Value(G.BOARD_901))) - 0.9)), add(add(m3_29798, Value(G.BOARD_901)), Value(0.9)), Value(25.36), Value(25.44), Value(0.75), Value(2.0), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_29796, undefined, t60222, uint32_t(7)); });
(void)({ const Value t60223[] = {Value((num(add(m3_29798, Value(G.BOARD_901))) - 1.2)), add(add(m3_29798, Value(G.BOARD_901)), Value(1.2)), Value(25.1), Value(25.7), Value(2.2), Value(2.32), top3_29827}; call(box10_29796, undefined, t60223, uint32_t(7)); });
(void)({ const Value t60224[] = {Value((num(add(m3_29798, Value(G.SCOPE_902))) - 0.06)), add(add(m3_29798, Value(G.SCOPE_902)), Value(0.06)), Value(27.34), Value(27.46), Value(0.0), Value(1.15), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_29796, undefined, t60224, uint32_t(7)); });
(void)({ const Value t60225[] = {Value((num(add(m3_29798, Value(G.SCOPE_902))) - 0.14)), add(add(m3_29798, Value(G.SCOPE_902)), Value(0.14)), Value(27.1), Value(27.75), Value(1.15), Value(1.42), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_29796, undefined, t60225, uint32_t(7)); });
return undefined;
}
}
Value acc_29802 = ({ Value t60228 = ({ const Value t60226 = get(look7_29799, NM(844), SITE(37213)); truthy(t60226) ? t60226 : G.ACCENT2_2938; }); element(t60228, Jmod(num(seed2_29800), num(lengthOf(({ const Value t60227 = get(look7_29799, NM(844), SITE(37214)); truthy(t60227) ? t60227 : G.ACCENT2_2938; }), SITE(37215))))); }); const Value t60231 = listOf(({ const Value t60230 = ({ Value t60229 = G.ROOFS5_2936; element(t60229, get(get(w_29797, NM(62), SITE(37216)), NM(1), SITE(37217))); }); truthy(t60230) ? t60230 : G.FLAT_2937; })); Value shape11_29803 = element(t60231, 0.0); Value roof4_29804 = element(t60231, 1.0); Value band0_29805 = element(t60231, 2.0); Value band22_29806 = element(t60231, 3.0); Value post2_29807 = element(t60231, 4.0); Value band5_29808 = (truthy(({ const Value t60233 = band0_29805; !truthy(t60233) ? t60233 : Value(less(({ const Value t60232[] = {seed2_29800, Value(3.0)}; call(G.hash_29, undefined, t60232, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_29805 : acc_29802); Value body3_29809 = ({ const Value t60237 = ({ Value t60235; t60235 = ({ const Value t60236 = get(look7_29799, NM(847), SITE(37218)); if (t60236.none()) goto L60234; element(t60236, 0.0); }); L60234: t60235; }); truthy(t60237) ? t60237 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_29810 = ({ const Value t60241 = ({ Value t60239; t60239 = ({ const Value t60240 = get(look7_29799, NM(847), SITE(37219)); if (t60240.none()) goto L60238; element(t60240, 1.0); }); L60238: t60239; }); truthy(t60241) ? t60241 : acc_29802; }); double P14_29811 = G.PUMP_2932; Value bare6_29812 = ({ const Value t60242 = get(look7_29799, NM(240), SITE(37220)); truthy(t60242) ? t60242 : Value(equal(shape11_29803, TX(1475))); });
(void)({ const Value t60243[] = {Value((num(m3_29798) - 16.4)), add(m3_29798, Value(16.4)), Value((P14_29811 - 0.62)), Value((P14_29811 + 0.62)), Value(0.0), Value(0.15), G.KERB3_2925}; call(box10_29796, undefined, t60243, uint32_t(7)); });
for (Walk t60244(listed({Value((-16.0)), Value(16.0)})); t60244.next();) { Value e_29853 = t60244.now();
{
(void)({ const Value t60245[] = {Value((num(add(m3_29798, e_29853)) - 0.07)), add(add(m3_29798, e_29853), Value(0.07)), Value((P14_29811 - 0.07)), Value((P14_29811 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_29796, undefined, t60245, uint32_t(7)); });
}
}
if (!equal(shape11_29803, TX(1475))) {
{ double q2_29854 = 0.0;
for (; ({ double t60247 = q2_29854; less(Value(t60247), get(G.STOP_527, NM(842), SITE(37221)), 0); }); (q2_29854 = (q2_29854 + 1.0))) {
{
Value s2_29855 = ({ const Value t60248[] = {i_29791, Value(q2_29854)}; call(G.dockAt_529, undefined, t60248, uint32_t(2)); });
(void)({ const Value t60249[] = {Value((num(s2_29855) - 0.45)), add(s2_29855, Value(0.45)), Value((P14_29811 - 0.27)), Value((P14_29811 + 0.27)), Value(0.15), Value(1.7), body3_29809}; call(box10_29796, undefined, t60249, uint32_t(7)); });
(void)({ const Value t60250[] = {Value((num(s2_29855) - 0.47)), add(s2_29855, Value(0.47)), Value((P14_29811 - 0.29)), Value((P14_29811 + 0.29)), Value(1.62), Value(1.92), stripe_29810}; call(box10_29796, undefined, t60250, uint32_t(7)); });
for (Walk t60251(listed({Value((-1.0)), Value(1.0)})); t60251.next();) { Value e_29856 = t60251.now();
{

(void)({ double t60252 = (num(s2_29855) - 0.3); Value t60253 = add(s2_29855, Value(0.3)); f3556(t60252, t60253, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_29811, e_29856, L2_29790, a2_29794); });
double up6_29858 = (P14_29811 + (num(e_29856) * 0.3)); double off3_29859 = (P14_29811 + (num(e_29856) * 0.32));
(void)({ double t60254 = (num(s2_29855) - 0.24); Value t60255 = add(s2_29855, Value(0.24)); f3556(t60254, t60255, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_29858, P14_29811, e_29856, L2_29790, a2_29794); });
(void)({ double t60256 = (num(s2_29855) - 0.24); Value t60257 = add(s2_29855, Value(0.02)); f3556(t60256, t60257, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_29858, P14_29811, e_29856, L2_29790, a2_29794); });
for (Walk t60258(listed({Value(0.09), Value(0.16), Value(0.23)})); t60258.next();) { Value h4_29867 = t60258.now();
(void)({ double t60259 = (num(add(s2_29855, h4_29867)) - 0.02); Value t60260 = add(add(s2_29855, h4_29867), Value(0.02)); f3556(t60259, t60260, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_29858, P14_29811, e_29856, L2_29790, a2_29794); });
}
for (Walk t60261(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t60261.next();) { const Value t60262 = listOf(t60261.now()); Value h4_29868 = element(t60262, 0.0); Value x2_29869 = element(t60262, 1.0); Value c2_29870 = element(t60262, 2.0);
{
(void)({ double t60263 = (num(add(s2_29855, h4_29868)) - 0.075); Value t60264 = add(add(s2_29855, h4_29868), Value(0.075)); f3556(t60263, t60264, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_29811, e_29856, L2_29790, a2_29794); });
(void)({ double t60265 = (num(add(s2_29855, h4_29868)) - 0.035); f3556(t60265, add(add(s2_29855, h4_29868), Value(0.035)), 0.72, 1.06, c2_29870, 3.0, up6_29858, P14_29811, e_29856, L2_29790, a2_29794); });
Value H5_29871 = listed({listed({x2_29869, Value(1.62)}), listed({x2_29869, Value(0.62)}), listed({Value((num(x2_29869) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_29869, h4_29868)) / 2.0)), Value(0.36)}), listed({Value((num(h4_29868) * 1.02)), Value(0.46)}), listed({h4_29868, Value(0.72)})});
{ double n3_29872 = 1.0;
for (; ({ double t60267 = n3_29872; less(Value(t60267), lengthOf(H5_29871, SITE(37222)), 0); }); (n3_29872 = (n3_29872 + 1.0))) {
{
const Value t60268 = listOf(element(H5_29871, (n3_29872 - 1.0))); Value x02_29873 = element(t60268, 0.0); Value y02_29874 = element(t60268, 1.0); const Value t60269 = listOf(element(H5_29871, n3_29872)); Value x12_29875 = element(t60269, 0.0); Value y12_29876 = element(t60269, 1.0); double l_29877 = ({ double t60270 = (num(x12_29875) - num(x02_29873)); Jhypot(t60270, (num(y12_29876) - num(y02_29874))); }); double nx_29878 = (((num(y12_29876) - num(y02_29874)) / l_29877) * 0.017); double ny_29879 = (((-(num(x12_29875) - num(x02_29873))) / l_29877) * 0.017); Value q3_29880 = listed({({ const Value t60271[] = {add(add(s2_29855, x02_29873), Value(nx_29878)), Value(off3_29859), add(y02_29874, Value(ny_29879))}; call(a2_29794, undefined, t60271, uint32_t(3)); }), ({ const Value t60272[] = {Value((num(add(s2_29855, x02_29873)) - nx_29878)), Value(off3_29859), Value((num(y02_29874) - ny_29879))}; call(a2_29794, undefined, t60272, uint32_t(3)); }), ({ const Value t60273[] = {Value((num(add(s2_29855, x12_29875)) - nx_29878)), Value(off3_29859), Value((num(y12_29876) - ny_29879))}; call(a2_29794, undefined, t60273, uint32_t(3)); }), ({ const Value t60274[] = {add(add(s2_29855, x12_29875), Value(nx_29878)), Value(off3_29859), add(y12_29876, Value(ny_29879))}; call(a2_29794, undefined, t60274, uint32_t(3)); })});
(void)({ const Value t60275 = L2_29790; ({ Arr* t60276 = array(3); spread(t60276, (less(e_29856, Value(0.0), 0) ? ({ const Value t60277 = q3_29880; invoke(t60277, NM(177), SITE(37223), nullptr, uint32_t(0)); }) : q3_29880)); t60276->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t60276->push(Value(3.0)); const Value t60276r = invoke(t60275, NM(1588), SITE(37224), t60276->a, uint32_t(t60276->n)); keep(t60276); t60276r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_29881 = 0.0;
for (; ({ double t60279 = q2_29881; less(Value(t60279), get(G.STOP_527, NM(842), SITE(37225)), 0); }); (q2_29881 = (q2_29881 + 1.0))) {
{
Value s2_29882 = ({ const Value t60280[] = {i_29791, Value(q2_29881)}; call(G.dockAt_529, undefined, t60280, uint32_t(2)); });
for (Walk t60281(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t60281.next();) { const Value t60282 = listOf(t60281.now()); Value e_29883 = element(t60282, 0.0); Value h4_29884 = element(t60282, 1.0); Value c2_29885 = element(t60282, 2.0);
{
(void)({ const Value t60283[] = {Value((num(add(s2_29882, e_29883)) - 0.013)), add(add(s2_29882, e_29883), Value(0.013)), Value((P14_29811 - 0.013)), Value((P14_29811 + 0.013)), add(h4_29884, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_29796, undefined, t60283, uint32_t(7)); });
(void)({ const Value t60284[] = {Value((num(add(s2_29882, e_29883)) - 0.035)), add(add(s2_29882, e_29883), Value(0.035)), Value((P14_29811 - 0.035)), Value((P14_29811 + 0.035)), h4_29884, add(h4_29884, Value(0.24)), c2_29885}; call(box10_29796, undefined, t60284, uint32_t(7)); });
}
}
(void)({ const Value t60285[] = {Value((num(s2_29882) - 0.5)), add(s2_29882, Value(0.5)), Value((P14_29811 - 0.2)), Value((P14_29811 + 0.2)), Value(5.0), Value(5.3), stripe_29810}; call(box10_29796, undefined, t60285, uint32_t(7)); });
}
} }
}
double o0_29813 = 7.2; double o1_29814 = 18.2; double x_29815 = 15.5; double top2_29816 = (equal(shape11_29803, TX(1475)) ? 5.4 : 4.6);
if (truthy(bare6_29812)) {
for (Walk t60286(listed({Value((-12.0)), Value(12.0)})); t60286.next();) { Value s2_29886 = t60286.now();
(void)({ const Value t60287[] = {Value((num(add(m3_29798, s2_29886)) - 0.2)), add(add(m3_29798, s2_29886), Value(0.2)), Value((o1_29814 - 0.9)), Value((o1_29814 - 0.5)), Value(0.0), Value(top2_29816), post2_29807}; call(box10_29796, undefined, t60287, uint32_t(7)); });
}
} else {
for (Walk t60288(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t60288.next();) { Value s2_29887 = t60288.now();
(void)({ const Value t60289[] = {Value((num(add(m3_29798, Value((num(s2_29887) * 0.99)))) - 0.15)), add(add(m3_29798, Value((num(s2_29887) * 0.99))), Value(0.15)), Value((P14_29811 - 0.15)), Value((P14_29811 + 0.15)), Value(0.15), Value(top2_29816), post2_29807}; call(box10_29796, undefined, t60289, uint32_t(7)); });
}
}
if (equal(shape11_29803, TX(140))) {
{
Value c2_29888 = f3552(roof4_29804, sc_29789); double mid6_29889 = ((o0_29813 + o1_29814) / 2.0); double r_29890 = (top2_29816 + 2.4);
(void)({ const Value t60290 = L2_29790; ({ const Value t60291[] = {({ const Value t60292[] = {Value((num(m3_29798) - x_29815)), Value((o0_29813 - 0.5)), Value((top2_29816 - 0.1))}; call(a2_29794, undefined, t60292, uint32_t(3)); }), ({ const Value t60293[] = {Value((num(m3_29798) - x_29815)), Value(mid6_29889), Value(r_29890)}; call(a2_29794, undefined, t60293, uint32_t(3)); }), ({ const Value t60294[] = {add(m3_29798, Value(x_29815)), Value(mid6_29889), Value(r_29890)}; call(a2_29794, undefined, t60294, uint32_t(3)); }), ({ const Value t60295[] = {add(m3_29798, Value(x_29815)), Value((o0_29813 - 0.5)), Value((top2_29816 - 0.1))}; call(a2_29794, undefined, t60295, uint32_t(3)); }), c2_29888, Value(3.0)}; invoke(t60290, NM(1588), SITE(37226), t60291, uint32_t(6)); }); });
(void)({ const Value t60296 = L2_29790; ({ const Value t60297[] = {({ const Value t60298[] = {Value((num(m3_29798) - x_29815)), Value(mid6_29889), Value(r_29890)}; call(a2_29794, undefined, t60298, uint32_t(3)); }), ({ const Value t60299[] = {Value((num(m3_29798) - x_29815)), Value((o1_29814 + 0.5)), Value((top2_29816 - 0.1))}; call(a2_29794, undefined, t60299, uint32_t(3)); }), ({ const Value t60300[] = {add(m3_29798, Value(x_29815)), Value((o1_29814 + 0.5)), Value((top2_29816 - 0.1))}; call(a2_29794, undefined, t60300, uint32_t(3)); }), ({ const Value t60301[] = {add(m3_29798, Value(x_29815)), Value(mid6_29889), Value(r_29890)}; call(a2_29794, undefined, t60301, uint32_t(3)); }), listed({Value((num(element(c2_29888, 0.0)) * 0.8)), Value((num(element(c2_29888, 1.0)) * 0.8)), Value((num(element(c2_29888, 2.0)) * 0.8))}), Value(3.0)}; invoke(t60296, NM(1588), SITE(37227), t60297, uint32_t(6)); }); });
(void)({ const Value t60302 = L2_29790; ({ const Value t60303[] = {({ const Value t60304[] = {Value(((num(m3_29798) - x_29815) + 0.3)), Value(o0_29813), Value(top2_29816)}; call(a2_29794, undefined, t60304, uint32_t(3)); }), ({ const Value t60305[] = {Value(((num(m3_29798) - x_29815) + 0.3)), Value(o1_29814), Value(top2_29816)}; call(a2_29794, undefined, t60305, uint32_t(3)); }), ({ const Value t60306[] = {Value(((num(m3_29798) - x_29815) + 0.3)), Value(mid6_29889), Value((r_29890 - 0.2))}; call(a2_29794, undefined, t60306, uint32_t(3)); }), ({ const Value t60307[] = {Value(((num(m3_29798) - x_29815) + 0.3)), Value(mid6_29889), Value((r_29890 - 0.2))}; call(a2_29794, undefined, t60307, uint32_t(3)); }), band5_29808, Value(3.0)}; invoke(t60302, NM(1588), SITE(37228), t60303, uint32_t(6)); }); });
(void)({ const Value t60308 = L2_29790; ({ const Value t60309[] = {({ const Value t60310[] = {add(m3_29798, Value(x_29815)), Value(o0_29813), Value(top2_29816)}; call(a2_29794, undefined, t60310, uint32_t(3)); }), ({ const Value t60311[] = {add(m3_29798, Value(x_29815)), Value(o1_29814), Value(top2_29816)}; call(a2_29794, undefined, t60311, uint32_t(3)); }), ({ const Value t60312[] = {Value((num(m3_29798) - x_29815)), Value(o1_29814), Value(top2_29816)}; call(a2_29794, undefined, t60312, uint32_t(3)); }), ({ const Value t60313[] = {Value((num(m3_29798) - x_29815)), Value(o0_29813), Value(top2_29816)}; call(a2_29794, undefined, t60313, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t60308, NM(1588), SITE(37229), t60309, uint32_t(6)); }); });
(void)({ const Value t60314[] = {Value((num(m3_29798) - x_29815)), Value(((num(m3_29798) - x_29815) + 0.25)), Value(o0_29813), Value(o1_29814), Value((top2_29816 - 0.3)), Value(top2_29816), post2_29807}; call(box10_29796, undefined, t60314, uint32_t(7)); });
}
} else {
if (equal(shape11_29803, TX(2237))) {
{
Value c2_29892 = f3552(roof4_29804, sc_29789); Value q2_29893 = listed({Value((num(element(c2_29892, 0.0)) * 0.55)), Value((num(element(c2_29892, 1.0)) * 0.55)), Value((num(element(c2_29892, 2.0)) * 0.55))});
(void)({ const Value t60315 = L2_29790; ({ const Value t60316[] = {({ const Value t60317[] = {Value((num(m3_29798) - x_29815)), Value(o0_29813), Value((f3557(o0_29813, top2_29816, o0_29813) + 0.3))}; call(a2_29794, undefined, t60317, uint32_t(3)); }), ({ const Value t60318[] = {Value((num(m3_29798) - x_29815)), Value(o1_29814), Value((f3557(o1_29814, top2_29816, o0_29813) + 0.3))}; call(a2_29794, undefined, t60318, uint32_t(3)); }), ({ const Value t60319[] = {add(m3_29798, Value(x_29815)), Value(o1_29814), Value((f3557(o1_29814, top2_29816, o0_29813) + 0.3))}; call(a2_29794, undefined, t60319, uint32_t(3)); }), ({ const Value t60320[] = {add(m3_29798, Value(x_29815)), Value(o0_29813), Value((f3557(o0_29813, top2_29816, o0_29813) + 0.3))}; call(a2_29794, undefined, t60320, uint32_t(3)); }), c2_29892, Value(3.0)}; invoke(t60315, NM(1588), SITE(37230), t60316, uint32_t(6)); }); });
(void)({ const Value t60321 = L2_29790; ({ const Value t60322[] = {({ const Value t60323[] = {add(m3_29798, Value(x_29815)), Value(o0_29813), Value(f3557(o0_29813, top2_29816, o0_29813))}; call(a2_29794, undefined, t60323, uint32_t(3)); }), ({ const Value t60324[] = {add(m3_29798, Value(x_29815)), Value(o1_29814), Value(f3557(o1_29814, top2_29816, o0_29813))}; call(a2_29794, undefined, t60324, uint32_t(3)); }), ({ const Value t60325[] = {Value((num(m3_29798) - x_29815)), Value(o1_29814), Value(f3557(o1_29814, top2_29816, o0_29813))}; call(a2_29794, undefined, t60325, uint32_t(3)); }), ({ const Value t60326[] = {Value((num(m3_29798) - x_29815)), Value(o0_29813), Value(f3557(o0_29813, top2_29816, o0_29813))}; call(a2_29794, undefined, t60326, uint32_t(3)); }), q2_29893, Value(3.0)}; invoke(t60321, NM(1588), SITE(37231), t60322, uint32_t(6)); }); });
(void)({ const Value t60327 = L2_29790; ({ const Value t60328[] = {({ const Value t60329[] = {Value((num(m3_29798) - x_29815)), Value(o0_29813), Value(f3557(o0_29813, top2_29816, o0_29813))}; call(a2_29794, undefined, t60329, uint32_t(3)); }), ({ const Value t60330[] = {Value((num(m3_29798) - x_29815)), Value(o1_29814), Value(f3557(o1_29814, top2_29816, o0_29813))}; call(a2_29794, undefined, t60330, uint32_t(3)); }), ({ const Value t60331[] = {Value((num(m3_29798) - x_29815)), Value(o1_29814), Value((f3557(o1_29814, top2_29816, o0_29813) + 0.42))}; call(a2_29794, undefined, t60331, uint32_t(3)); }), ({ const Value t60332[] = {Value((num(m3_29798) - x_29815)), Value(o0_29813), Value((f3557(o0_29813, top2_29816, o0_29813) + 0.42))}; call(a2_29794, undefined, t60332, uint32_t(3)); }), band5_29808, Value(3.0)}; invoke(t60327, NM(1588), SITE(37232), t60328, uint32_t(6)); }); });
(void)({ const Value t60333 = L2_29790; ({ const Value t60334[] = {({ const Value t60335[] = {add(m3_29798, Value(x_29815)), Value(o0_29813), Value(f3557(o0_29813, top2_29816, o0_29813))}; call(a2_29794, undefined, t60335, uint32_t(3)); }), ({ const Value t60336[] = {Value((num(m3_29798) - x_29815)), Value(o0_29813), Value(f3557(o0_29813, top2_29816, o0_29813))}; call(a2_29794, undefined, t60336, uint32_t(3)); }), ({ const Value t60337[] = {Value((num(m3_29798) - x_29815)), Value(o0_29813), Value((f3557(o0_29813, top2_29816, o0_29813) + 0.42))}; call(a2_29794, undefined, t60337, uint32_t(3)); }), ({ const Value t60338[] = {add(m3_29798, Value(x_29815)), Value(o0_29813), Value((f3557(o0_29813, top2_29816, o0_29813) + 0.42))}; call(a2_29794, undefined, t60338, uint32_t(3)); }), listed({Value((num(element(band5_29808, 0.0)) * 0.8)), Value((num(element(band5_29808, 1.0)) * 0.8)), Value((num(element(band5_29808, 2.0)) * 0.8))}), Value(3.0)}; invoke(t60333, NM(1588), SITE(37233), t60334, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t60339[] = {Value((num(m3_29798) - x_29815)), add(m3_29798, Value(x_29815)), Value(o0_29813), Value(o1_29814), Value(top2_29816), Value((top2_29816 + 0.75)), roof4_29804}; call(box10_29796, undefined, t60339, uint32_t(7)); });
if (less(get(sc_29789, NM(300), SITE(37234)), Value(0.2), 1)) {
(void)({ const Value t60340[] = {Value((num(m3_29798) - x_29815)), add(m3_29798, Value(x_29815)), Value(o0_29813), Value(o1_29814), f3552(roof4_29804, sc_29789), Value((top2_29816 + 0.76))}; call(flat9_29795, undefined, t60340, uint32_t(6)); });
}
(void)({ const Value t60341[] = {Value(((num(m3_29798) - x_29815) - 0.03)), add(add(m3_29798, Value(x_29815)), Value(0.03)), Value((o0_29813 - 0.03)), Value((o1_29814 + 0.03)), Value((top2_29816 + (truthy(band22_29806) ? 0.38 : 0.2))), Value((top2_29816 + (truthy(band22_29806) ? 0.62 : 0.52))), band5_29808}; call(box10_29796, undefined, t60341, uint32_t(7)); });
if (truthy(band22_29806)) {
(void)({ const Value t60342[] = {Value(((num(m3_29798) - x_29815) - 0.03)), add(add(m3_29798, Value(x_29815)), Value(0.03)), Value((o0_29813 - 0.03)), Value((o1_29814 + 0.03)), Value((top2_29816 + 0.12)), Value((top2_29816 + 0.3)), band22_29806}; call(box10_29796, undefined, t60342, uint32_t(7)); });
}
}
}
}
for (Walk t60343(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t60343.next();) { Value s2_29895 = t60343.now();
for (Walk t60344(listed({Value(9.4), Value(14.6)})); t60344.next();) { Value o_29896 = t60344.now();
{
(void)({ const Value t60345 = L2_29790; ({ const Value t60346[] = {({ const Value t60347[] = {add(add(m3_29798, s2_29895), Value(0.8)), Value((num(o_29896) - 0.3)), Value((top2_29816 - 0.02))}; call(a2_29794, undefined, t60347, uint32_t(3)); }), ({ const Value t60348[] = {add(add(m3_29798, s2_29895), Value(0.8)), add(o_29896, Value(0.3)), Value((top2_29816 - 0.02))}; call(a2_29794, undefined, t60348, uint32_t(3)); }), ({ const Value t60349[] = {Value((num(add(m3_29798, s2_29895)) - 0.8)), add(o_29896, Value(0.3)), Value((top2_29816 - 0.02))}; call(a2_29794, undefined, t60349, uint32_t(3)); }), ({ const Value t60350[] = {Value((num(add(m3_29798, s2_29895)) - 0.8)), Value((num(o_29896) - 0.3)), Value((top2_29816 - 0.02))}; call(a2_29794, undefined, t60350, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t60345, NM(1588), SITE(37235), t60346, uint32_t(6)); }); });
(void)({ const Value t60351 = get(out7_29793, NM(218), SITE(37236)); ({ const Value t60352[] = {made(SHAPE(552), {({ const Value t60353[] = {add(m3_29798, s2_29895), o_29896, Value((top2_29816 - 0.1))}; call(a2_29794, undefined, t60353, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t60354[] = {add(m3_29798, s2_29895), o_29896, Value(0.06)}; call(a2_29794, undefined, t60354, uint32_t(3)); })})}; invoke(t60351, NM(5), SITE(37237), t60352, uint32_t(1)); }); });
}
}
}
Value R3_29817 = ({ const Value t60355[] = {w_29797, i_29791}; call(G.roomOf_880, undefined, t60355, uint32_t(2)); }); double b0_29818 = (num((truthy(R3_29817) ? get(R3_29817, NM(100), SITE(37238)) : Value((-6.0)))) - 0.1); Value b1_29819 = add((truthy(R3_29817) ? get(R3_29817, NM(169), SITE(37239)) : Value(7.0)), Value(0.1)); Value hi_29820 = add((truthy(R3_29817) ? get(R3_29817, NM(155), SITE(37240)) : Value(2.8)), Value(0.55)); Value wall4_29821 = ({ const Value t60359 = ({ Value t60357; t60357 = ({ const Value t60358 = R3_29817; if (t60358.none()) goto L60356; get(t60358, NM(310), SITE(37241)); }); L60356: t60357; }); truthy(t60359) ? t60359 : listed({Value(198.0), Value(194.0), Value(184.0)}); });
(void)({ const Value t60360[] = {Value((num(m3_29798) - num(b1_29819))), Value((num(m3_29798) - b0_29818)), Value((G.SHOP2_2933 + 0.05)), Value((G.SHOP2_2933 + 8.0)), Value(0.0), hi_29820, wall4_29821}; call(box10_29796, undefined, t60360, uint32_t(7)); });
(void)({ const Value t60361[] = {Value(((num(m3_29798) - num(b1_29819)) - 0.15)), Value(((num(m3_29798) - b0_29818) + 0.15)), Value((G.SHOP2_2933 + 0.1)), Value((G.SHOP2_2933 + 8.2)), hi_29820, add(hi_29820, Value(0.25)), f3552(listed({Value(110.0), Value(104.0), Value(98.0)}), sc_29789)}; call(box10_29796, undefined, t60361, uint32_t(7)); });
(void)({ const Value t60362[] = {Value(((num(m3_29798) - num(b1_29819)) - 3.0)), Value(((num(m3_29798) - b0_29818) + 3.0)), ({ const Value t60363[] = {i_29791, m3_29798}; call(G.tar4_2935, undefined, t60363, uint32_t(2)); }), Value((G.SHOP2_2933 + 0.1)), G.WALK2_2926, Value(0.14), Value(5.0)}; call(flat9_29795, undefined, t60362, uint32_t(7)); });
(void)({ const Value t60364 = get(out7_29793, NM(413), SITE(37242)); ({ const Value t60365[] = {made(SHAPE(553), {TX(1117), i_29791, m3_29798, Value(1.0)}), made(SHAPE(553), {TX(2238), i_29791, Value((num(m3_29798) - 74.0)), Value(1.0)})}; invoke(t60364, NM(5), SITE(37243), t60365, uint32_t(2)); }); });
(void)({ const Value t60368 = ({ const Value t60367 = out7_29793; Value t60366 = get(t60367, NM(1471), SITE(37244)); if (!truthy(t60366)) { t60366 = Value(array()); set(t60367, NM(1471), t60366, SITE(37245)); } t60366; }); ({ const Value t60369[] = {made(SHAPE(554), {({ const Value t60370[] = {m3_29798, Value((G.SHOP2_2933 - 0.4)), Value(1.8)}; call(a2_29794, undefined, t60370, uint32_t(3)); })})}; invoke(t60368, NM(5), SITE(37246), t60369, uint32_t(1)); }); });
return undefined;
}
// function 98187
Value w3597(const Call& c) { (void)c;     Value q2_30106 = c[0]; 
return element(q2_30106, 0.0);
}
// U2 98193
Value f3600(Value x_30110, Value y_30111, Value card2_30091, double W6_30100, double T4_30101) { 
return listed({Value(((num(x_30110) - num(get(card2_30091, NM(297), SITE(38175)))) / W6_30100)), Value(((num(get(card2_30091, NM(599), SITE(38176))) - num(y_30111)) / T4_30101))});
}
Value w3600(const Call& c) { (void)c; const Value card2_30091 = c.fn->held_()[0]; const double W6_30100 = num(c.fn->held_()[1]); const double T4_30101 = num(c.fn->held_()[2]); return Value(f3600(c[0], c[1], card2_30091, W6_30100, T4_30101)); }
// function 98353
Value w3654(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30102 = c.fn->held_()[0]; const Value s2_30112 = c.fn->held_()[1]; const Value c0_30096 = c.fn->held_()[2]; const Value c1_30097 = c.fn->held_()[3]; const Value b0_30365 = c.fn->held_()[4]; const Value b1_30366 = c.fn->held_()[5]; const Value card2_30091 = c.fn->held_()[6]; const double W6_30100 = num(c.fn->held_()[7]); const double T4_30101 = num(c.fn->held_()[8]);  Value a2_30371 = c[0]; Value y_30372 = c[1]; Value b_30373 = c[2]; 
return f3600(({ const Value t61457[] = {Value(Jmax(num(get(s2_30112, NM(297), SITE(38345))), num(c0_30096))), Value(Jmin(num(get(s2_30112, NM(597), SITE(38346))), num(c1_30097))), Value(({ double t61458 = (num(b_30373) - num(b0_30365)); (t61458 / (num(b1_30366) - num(b0_30365))); }))}; call(G.mix_26, undefined, t61457, uint32_t(3)); }), y_30372, card2_30091, W6_30100, T4_30101);
}
// function 98461
Value w3681(const Call& c) { (void)c;   const Value p_30480 = c.fn->held_()[0];  const Value t61644 = listOf(c[0]); Value q2_30481 = element(t61644, 0.0); Value close3_30482 = element(t61644, 2.0); 
return ({ const Value t61646 = ({ const Value t61645 = close3_30482; !truthy(t61645) ? t61645 : get(q2_30481, NM(1220), SITE(38524)); }); !truthy(t61646) ? t61646 : Value((f3676(p_30480, q2_30481) < 0.7)); });
}
// function 98700
Value w3700(const Call& c) { (void)c;     Value s2_30665 = c[0]; 
return ({ Value t61920 = get(s2_30665, NM(169), SITE(38747)); add(t61920, get(s2_30665, NM(827), SITE(38748))); });
}
// function 98808
Value w3723(const Call& c) { (void)c;   const Value t_30777 = c.fn->held_()[0];  Value v_30789 = c[0]; Value k_30790 = c[1]; 
return Value(({ double t62013 = (num(v_30789) * 0.55); (t62013 + (num(element(get(t_30777, NM(858), SITE(38836)), k_30790)) * 0.25)); }));
}
// barrier 99795
Value f3791(Value A3_31225, Value st4_31226) { Globals& G = *now_; 
Value m3_31227 = get(get(A3_31225, NM(32), SITE(39201)), NM(63), SITE(39202)); Value E2_31228 = get(m3_31227, NM(82), SITE(39203)); Value H5_31229 = ({ const Value t62745 = A3_31225; Value t62744 = get(t62745, NM(1671), SITE(39204)); if (!truthy(t62744)) { t62744 = ({ const Value t62746[] = {Value(900.0)}; construct(G.Heap_3123, t62746, uint32_t(1)); }); set(t62745, NM(1671), t62744, SITE(39205)); } t62744; }); Value W6_31230 = get(st4_31226, NM(1412), SITE(39206)); Value c2_31231 = ({ Value t62748; t62748 = ({ const Value t62749 = W6_31230; if (t62749.none()) goto L62747; get(t62749, NM(1051), SITE(39207)); }); L62747: t62748; }); Value was_31232 = ({ const Value t62750 = get(A3_31225, NM(1672), SITE(39208)); truthy(t62750) ? t62750 : TX(26); }); Value key7_31233 = (truthy(c2_31231) ? ({ const Value t62751 = get(W6_31230, NM(93), SITE(39209)); ({ const Value t62752[] = {Value(3.0)}; invoke(t62751, NM(145), SITE(39210), t62752, uint32_t(1)); }); }) : TX(2288));
if ((({ Value t62753 = add(get(m3_31227, NM(81), SITE(39211)), E2_31228); (num(t62753) - num(get(st4_31226, NM(81), SITE(39212)))); }) > 1500.0)) {
{
(void)({ const Value t62754 = null; set(A3_31225, NM(1673), t62754, SITE(39213)); t62754; });
return undefined;
}
}
Value p_31234 = ({ const Value t62755 = get(A3_31225, NM(1405), SITE(39214)); ({ const Value t62756[] = {add(get(m3_31227, NM(81), SITE(39215)), E2_31228), Value(object())}; invoke(t62755, NM(6), SITE(39216), t62756, uint32_t(2)); }); }); Value e_31235 = get(A3_31225, NM(772), SITE(39217)); double ca_31236 = std::cos(num(get(p_31234, NM(100), SITE(39218)))); double sa_31237 = std::sin(num(get(p_31234, NM(100), SITE(39219))));
if (!equal(was_31232, key7_31233)) {
{
(void)({ const Value t62757 = key7_31233; set(A3_31225, NM(1672), t62757, SITE(39220)); t62757; });
(void)({ const double t62758 = 0.0; set(H5_31229, NM(86), Value(t62758), SITE(39221)); t62758; });
Value mid6_31238 = ({ const Value t62762 = ({ Value t62760; t62760 = get(({ const Value t62761 = W6_31230; if (t62761.none()) goto L62759; get(t62761, NM(571), SITE(39222)); }), NM(77), SITE(39223)); L62759: t62760; }); truthy(t62762) ? t62762 : Value(0.0); }); Value give_31239 = (truthy(c2_31231) ? ({ const Value t62763[] = {c2_31231, get(W6_31230, NM(93), SITE(39224))}; call(G.wallAt_3066, undefined, t62763, uint32_t(2)); }) : Value(0.0)); double soft9_31240 = (truthy(c2_31231) ? Jmax(num(give_31239), (({ Value t62764 = get(c2_31231, NM(232), SITE(39225)); Jmin(num(t62764), num(get(c2_31231, NM(193), SITE(39226)))); }) + 0.1)) : 0.0);

{ double i_31262 = 0.0;
for (; (i_31262 < 44.0); (i_31262 = (i_31262 + 1.0))) {
{
double o_31263 = ({ double t62766 = G.EL_3073; (t62766 + (i_31262 * 0.235)); }); Value q2_31264 = (truthy(double(i32(double(i32(i_31262) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED13_3092 : G.WHITE26_3093);
(void)f3795(0.0, 0.0, Value(o_31263), Value((o_31263 + 0.235)), 0.0, 1.15, q2_31264, give_31239, undefined, H5_31229, mid6_31238, ca_31236, sa_31237);
(void)({ Value t62768 = f3793(G.WHITE26_3093, 0.8); f3795(0.0, 0.8, Value(o_31263), Value((o_31263 + 0.235)), 1.15, 1.15, t62768, give_31239, Value(({ double t62767 = (num(give_31239) * 0.6); Jmax(t62767, (num(give_31239) - 0.55)); })), H5_31229, mid6_31238, ca_31236, sa_31237); });
}
} }
{ double r_31265 = 0.0;
for (; (r_31265 < 3.0); (r_31265 = (r_31265 + 1.0))) {
{ double i_31266 = 0.0;
for (; (i_31266 < 17.0); (i_31266 = (i_31266 + 1.0))) {
{
double o_31267 = ({ double t62771 = (G.EL_3073 + 0.05); (t62771 + (i_31266 * 0.605)); }); double lean5_31268 = (truthy(c2_31231) ? ((0.05 * std::sin(({ double t62772 = (i_31266 * 3.1); (t62772 + (r_31265 * 2.3)); }))) * Jmin(1.0, soft9_31240)) : 0.0); double d_31269 = Jmin((soft9_31240 + 0.45), num(add(give_31239, Value(0.55))));
for (Walk t62773(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t62773.next();) { const Value t62774 = listOf(t62773.now()); Value a2_31270 = element(t62774, 0.0); Value b_31271 = element(t62774, 1.0); Value k_31272 = element(t62774, 2.0);
(void)({ Value t62777 = add(Value(o_31267), a2_31270); Value t62778 = add(Value(o_31267), b_31271); double t62779 = ((r_31265 * 0.27) + 0.01); double t62780 = ((r_31265 * 0.27) + 0.25); Value t62781 = ({ Value t62776 = G.DARK6_3091; f3793(t62776, (num(k_31272) * (1.0 + (0.12 * double(i32(({ double t62775 = i_31266; (t62775 + r_31265); })) & i32(1.0)))))); }); f3795((-0.7), (-0.7), t62777, t62778, t62779, t62780, t62781, Value((truthy(c2_31231) ? (d_31269 + lean5_31268) : 0.0)), undefined, H5_31229, mid6_31238, ca_31236, sa_31237); });
}
}
} }
} }
{ double i_31273 = 0.0;
for (; (i_31273 < 17.0); (i_31273 = (i_31273 + 1.0))) {
(void)({ double t62785 = ({ double t62783 = (G.EL_3073 + 0.05); (t62783 + (i_31273 * 0.605)); }); double t62786 = ({ double t62784 = (G.EL_3073 + 0.59); (t62784 + (i_31273 * 0.605)); }); Value t62787 = f3793(G.DARK6_3091, 1.3); f3795((-0.7), 0.0, Value(t62785), Value(t62786), 0.8, 0.8, t62787, Value((truthy(c2_31231) ? Jmin((soft9_31240 + 0.45), num(add(give_31239, Value(0.55)))) : 0.0)), give_31239, H5_31229, mid6_31238, ca_31236, sa_31237); });
} }
}
}
(void)({ const Value t62788 = get(A3_31225, NM(278), SITE(39227)); ({ const Value t62789[] = {TX(2289)}; invoke(t62788, NM(568), SITE(39228), t62789, uint32_t(1)); }); });
(void)({ const Value t62790 = p_31234; set(A3_31225, NM(1673), t62790, SITE(39229)); t62790; });
(void)({ const Value t62791 = get(A3_31225, NM(278), SITE(39230)); ({ const Value t62792[] = {TX(2290), Value(1.0)}; invoke(t62791, NM(150), SITE(39231), t62792, uint32_t(2)); }); });
(void)f3797(A3_31225);
return undefined;
}
Value w3791(const Call& c) { (void)c;  return Value(f3791(c[0], c[1])); }
// function 101822
Value w3839(const Call& c) { Globals& G = *now_; (void)c;   const Value l_31507 = c.fn->held_()[0]; const Value have2_31509 = c.fn->held_()[1]; const double r_31508 = num(c.fn->held_()[2]);  Value e_31513 = c[0]; 
Box* h4_31514 = box(Value(0.0));
return ({ const Value t63313[] = {({ const Value t63314 = l_31507; ({ const Value t63315[] = {Value(function(w3840, "", 2, {Value(reinterpret_cast<uint64_t>(h4_31514), 0), have2_31509, l_31507, e_31513}, 2))}; invoke(t63314, NM(41), SITE(39555), t63315, uint32_t(1)); }); }), Value(r_31508)}; call(G.blur2_3150, undefined, t63313, uint32_t(2)); });
}
// out7 102057
Value f3883(Value q2_31746, Value sec6_31742) { 
return add(add(TX(2295), ({ const Value t63467 = ({ const Value t63465 = ({ Arr* t63458 = array(2); spread(t63458, ({ const Value t63459 = sec6_31742; ({ const Value t63460[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t63459, NM(41), SITE(39655), t63460, uint32_t(1)); }); })); spread(t63458, ({ const Value t63463 = ({ const Value t63462 = ({ const Value t63461 = sec6_31742; invoke(t63461, NM(187), SITE(39656), nullptr, uint32_t(0)); }); invoke(t63462, NM(177), SITE(39657), nullptr, uint32_t(0)); }); ({ const Value t63464[] = {Value(function(w3885, "", 1, {}, 2))}; invoke(t63463, NM(41), SITE(39658), t63464, uint32_t(1)); }); })); Value{t63458}; }); ({ const Value t63466[] = {Value(function(w3886, "", 1, {}, 2))}; invoke(t63465, NM(41), SITE(39659), t63466, uint32_t(1)); }); }); ({ const Value t63468[] = {TX(2296)}; invoke(t63467, NM(42), SITE(39660), t63468, uint32_t(1)); }); })), TX(2297));
}
// Q 102518
Value f3986(Value q2_32281, double k_32282, Value n4_32283, Value V3_31802, Value len_31766) { 
for (Walk t64519(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64519.next();) { Value i_32284 = t64519.now();
(void)({ Value t64520 = element(q2_32281, i_32284); f3917(t64520, listed({Value(0.0), Value(0.0)}), Value(k_32282), 0.0, n4_32283, V3_31802, len_31766); });
}
return undefined;
}
// at11 102537
Value f3988(double e_32312, Value r_32313, double x_32314, Value G14_32306, double N8_32308, Value a2_32307) { 
double t_32315 = ((num(({ Value t64523 = element(get(G14_32306, NM(100), SITE(40197)), 0.0); add(t64523, Value(((({ Value t64522 = element(get(G14_32306, NM(100), SITE(40198)), 1.0); (num(t64522) - num(element(get(G14_32306, NM(100), SITE(40199)), 0.0))); }) * e_32312) / N8_32308))); })) * M_PI) / 180.0);
return listed({listed({Value(x_32314), ({ Value t64524 = get(a2_32307, NM(97), SITE(40200)); add(t64524, Value((num(r_32313) * std::sin(t_32315)))); }), ({ Value t64525 = get(a2_32307, NM(0), SITE(40201)); add(t64525, Value((num(r_32313) * std::cos(t_32315)))); })}), listed({Value(0.0), Value(std::sin(t_32315)), Value(std::cos(t_32315))})});
}
// function 139348
Value w4261(const Call& c) { (void)c;   const Value id_33953 = c.fn->held_()[0];  Value g_33960 = c[0]; 
return Value(!equal(get(g_33960, NM(898), SITE(42143)), id_33953));
}
// function 139155
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34120 = c.fn->held_()[0]; const Value s2_34118 = c.fn->held_()[1];  Value k2_34122 = c[0]; 
return Value(((({ Value t68369 = get(element(G.KITS_161, k2_34122), NM(31), SITE(42624)); equal(t68369, get(c2_34120, NM(78), SITE(42625))); }) && !truthy(element(f4299(s2_34118), k2_34122))) && f4300(s2_34118, k2_34122)));
}
// sellengine 139292
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; const Value need3_33833 = c.fn->held_()[1]; Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34180 = c[0]; Value eid_34181 = c[1]; 
(void)({ const Value t68597[] = {s2_34180}; call(free4_33862, undefined, t68597, uint32_t(1)); });
Value e_34182 = ({ const Value t68598 = f4292(s2_34180); ({ const Value t68599[] = {Value(function(w4339, "", 1, {eid_34181}, 2))}; invoke(t68598, NM(326), SITE(42813), t68599, uint32_t(1)); }); });
(void)({ const Value t68600[] = {e_34182, TX(2747)}; call(need3_33833, undefined, t68600, uint32_t(2)); });
Value v_34183 = f4311(e_34182, round53_33857);
(void)({ const Value t68601[] = {s2_34180, v_34183, TX(2742)}; call(pay2_33830->v, undefined, t68601, uint32_t(3)); });
(void)({ Value t68605 = get(s2_34180, NM(1054), SITE(42815)); ({ const Value t68604 = ({ const Value t68602 = f4292(s2_34180); ({ const Value t68603[] = {Value(function(w4340, "", 1, {e_34182}, 2))}; invoke(t68602, NM(4), SITE(42814), t68603, uint32_t(1)); }); }); set(t68605, NM(1860), t68604, SITE(42816)); t68604; }); });
(void)({ const Value t68606[] = {s2_34180, glue({TX(2762), get(({ Value t68607 = G.KITS_161; element(t68607, get(e_34182, NM(107), SITE(42817))); }), NM(112), SITE(42818)), TX(2763), ({ const Value t68608[] = {v_34183}; call(money2_33856->v, undefined, t68608, uint32_t(1)); }), TX(2764)})}; call(note2_33829->v, undefined, t68606, uint32_t(2)); });
return undefined;
}
// p 141586
Value f4507(Value s2_34725) { 
return ({ const Value t70439 = ({ Value t70437; t70437 = ({ const Value t70438 = get(s2_34725, NM(1839), SITE(44481)); if (t70438.none()) goto L70436; get(t70438, NM(1990), SITE(44482)); }); L70436: t70437; }); truthy(t70439) ? t70439 : Value(0.0); });
}
// function 142257
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0]; const Value q2_34950 = c.fn->held_()[1];  Value r_34961 = c[0]; 
return ({ const Value t71587[] = {s2_34929, q2_34950, made(SHAPE(479), {r_34961})}; call(G.isThere_4310, undefined, t71587, uint32_t(3)); });
}
// plan3 143082
Value f4616(Value i_35137, Value wide3_35138, Value G14_35139) { Globals& G = *now_; if (missing(wide3_35138)) wide3_35138 = Value(0.0); 
Value A3_35140 = element(G.ART_1119, i_35137); double c2_35141 = (num(({ Value t71990 = get(A3_35140, NM(509), SITE(45955)); add(t71990, get(A3_35140, NM(507), SITE(45956))); })) / 2.0); double h4_35142 = Jmax(1.95, (num(lengthOf(A3_35140, SITE(45957))) / 2.0)); double l_35143 = ((c2_35141 - h4_35142) - 0.22); double r_35144 = ((c2_35141 + h4_35142) + 0.2); Value W6_35145 = Value(array());
(void)f4617(TX(1669), (l_35143 - 1.66), 0.0, TX(3488), undefined, W6_35145);
(void)f4617(TX(3489), (l_35143 - 1.42), 0.155, TX(1669), undefined, W6_35145);
(void)f4617(TX(3490), (l_35143 - 0.52), 0.88, TX(1669), undefined, W6_35145);
(void)f4617(TX(3491), (l_35143 - 1.6), 0.88, TX(1669), undefined, W6_35145);
(void)f4617(TX(3492), (l_35143 - 1.2), 0.88, TX(1669), undefined, W6_35145);
(void)f4617(TX(3493), (l_35143 - 0.98), 0.88, TX(1669), made(SHAPE(184), {listed({Value(0.36), Value(0.15)})}), W6_35145);
(void)f4617(TX(3494), (l_35143 - 1.62), 1.3, TX(1059), undefined, W6_35145);
(void)f4617(TX(3495), (c2_35141 - 2.2), 1.62, TX(1059), undefined, W6_35145);
(void)f4617(TX(3496), (c2_35141 - 0.68), 1.7, TX(1059), undefined, W6_35145);
(void)f4617(TX(1212), (c2_35141 - 0.08), 2.28, TX(1059), undefined, W6_35145);
(void)f4617(TX(3497), (c2_35141 - 0.02), 1.78, TX(1059), made(SHAPE(184), {listed({Value(0.62), Value(0.36)})}), W6_35145);
(void)f4617(TX(622), (c2_35141 + 0.92), 2.02, TX(1059), undefined, W6_35145);
(void)f4617(TX(3498), (c2_35141 + 0.96), 2.05, TX(622), made(SHAPE(184), {listed({Value(0.42), Value(0.27)})}), W6_35145);
(void)f4617(TX(3499), (c2_35141 + 1.44), 2.05, TX(622), made(SHAPE(184), {listed({Value(0.62), Value(0.2)})}), W6_35145);
(void)f4617(TX(3500), (c2_35141 + 1.12), 1.52, TX(1059), made(SHAPE(184), {listed({Value(0.38), Value(0.38)})}), W6_35145);
(void)f4617(TX(3501), (c2_35141 + 1.72), 1.52, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.3)})}), W6_35145);
(void)f4617(TX(790), r_35144, 0.0, TX(3488), undefined, W6_35145);
(void)f4617(TX(3502), (r_35144 - 0.01), 0.88, TX(790), undefined, W6_35145);
(void)f4617(TX(778), (r_35144 + 0.1), 2.2, TX(1059), undefined, W6_35145);
(void)f4617(TX(3503), (r_35144 + 0.78), 1.12, TX(1059), undefined, W6_35145);
(void)f4617(TX(3504), (r_35144 + 0.74), 1.0, TX(1059), made(SHAPE(184), {listed({Value(0.34), Value(0.03)})}), W6_35145);
(void)f4617(TX(3505), (r_35144 + 0.87), 1.03, TX(3504), made(SHAPE(184), {listed({Value(0.082), Value(0.095)})}), W6_35145);
(void)f4617(TX(3506), (r_35144 + 0.68), 0.0, TX(3488), undefined, W6_35145);
(void)f4617(TX(2008), (r_35144 + 1.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.65), Value(0.41)})}), W6_35145);
(void)f4617(TX(3507), (r_35144 + 1.55), 0.41, TX(2008), undefined, W6_35145);
(void)f4617(TX(3508), (r_35144 + 1.97), 0.41, TX(2008), made(SHAPE(747), {TX(675)}), W6_35145);
(void)f4617(TX(3509), (r_35144 + 1.44), 1.1, TX(1059), undefined, W6_35145);
if (less(wide3_35138, Value(0.7), 1)) {
{
(void)f4617(TX(3510), (l_35143 - 2.42), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.65), Value(1.03)})}), W6_35145);
(void)f4617(TX(3511), (l_35143 - 2.36), 1.55, TX(1059), made(SHAPE(184), {listed({Value(0.52), Value(0.72)})}), W6_35145);
}
}
if (less(wide3_35138, Value(1.6), 1)) {
(void)f4617(TX(3512), (r_35144 + 2.5), 0.0, TX(3488), undefined, W6_35145);
}
if (less(wide3_35138, Value(2.6), 1)) {
(void)f4617(TX(668), (r_35144 + 2.95), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.92), Value(2.05)})}), W6_35145);
}
return made(SHAPE(748), {W6_35145, ({ const Value t71991 = global(NM(2), SITE(45958)); ({ const Value t71992[] = {({ const Value t71993 = W6_35145; ({ const Value t71994[] = {Value(function(w4618, "", 1, {}, 2))}; invoke(t71993, NM(41), SITE(45959), t71994, uint32_t(1)); }); })}; invoke(t71991, NM(1053), SITE(45960), t71992, uint32_t(1)); }); }), Value(l_35143), Value(r_35144), Value(c2_35141), listed({Value(Jmin((c2_35141 - 1.65), (truthy(({ const Value t71998 = ({ Value t71996; t71996 = ({ const Value t71997 = G14_35139; if (t71997.none()) goto L71995; get(t71997, NM(2027), SITE(45962)); }); L71995: t71996; }); !truthy(t71998) ? t71998 : get(G14_35139, NM(898), SITE(45963)); })) ? (num(get(G14_35139, NM(1805), SITE(45961))) - 0.75) : 9000000000.0))), Value(Jmax((c2_35141 + 1.65), num((truthy(({ const Value t72002 = ({ Value t72000; t72000 = ({ const Value t72001 = G14_35139; if (t72001.none()) goto L71999; get(t72001, NM(2027), SITE(45965)); }); L71999: t72000; }); !truthy(t72002) ? t72002 : get(G14_35139, NM(898), SITE(45966)); })) ? add(get(G14_35139, NM(1805), SITE(45964)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_35141 - 1.35)), Value((c2_35141 + 1.15))}), Value((r_35144 + 0.4))});
}
Value w4616(const Call& c) { (void)c;  return Value(f4616(c[0], c[1], c[2])); }
// function 145008
Value w4794(const Call& c) { (void)c;     Value p3_35736 = c[0]; 
(void)({ const Value t73325 = p3_35736; ({ const Value t73326[] = {TX(3789), TX(3790)}; invoke(t73325, NM(755), SITE(46754), t73326, uint32_t(2)); }); });
(void)({ const Value t73327 = p3_35736; ({ const Value t73328[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(3791)}; invoke(t73327, NM(586), SITE(46755), t73328, uint32_t(5)); }); });
return undefined;
}
// function 146212
Value w4877(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0]; Box* n3_36054 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_36056 = c[0]; 
return ({ const Value t74381[] = {p3_36056, Value(({ double t74382 = (num(get(H5_36004, NM(1902), SITE(47298))) - 1.0); (t74382 - num(n3_36054->v)); }))}; call(G.cup_4535, undefined, t74381, uint32_t(2)); });
}
// function 146328
Value w4903(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35994 = c.fn->held_()[0]; const Value H5_36004 = c.fn->held_()[1];  Value p2_36093 = c[0]; 
(void)({ const Value t74546 = p2_36093; ({ const Value t74547[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t74546, NM(281), SITE(47377), t74547, uint32_t(3)); }); });
for (Walk t74548(listed({Value(0.02), Value(0.36), Value(0.7)})); t74548.next();) { Value a2_36098 = t74548.now();
(void)({ const Value t74549 = p2_36093; ({ const Value t74550[] = {a2_36098, Value(0.0), Value(0.08), Value(0.09), TX(3698)}; invoke(t74549, NM(97), SITE(47378), t74550, uint32_t(5)); }); });
}
(void)({ const Value t74551 = p2_36093; ({ const Value t74552[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(3762)}; invoke(t74551, NM(97), SITE(47379), t74552, uint32_t(5)); }); });
Value e_36094 = ({ const Value t74553 = get(s2_35994, NM(2089), SITE(47380)); !t74553.none() ? t74553 : Value(7.0); }); const Value t74555 = listOf(({ const Value t74554[] = {e_36094}; call(G.engineSize_3728, undefined, t74554, uint32_t(1)); })); Value W6_36095 = element(t74555, 0.0); Value Hh_36096 = element(t74555, 1.0); double z_36097 = ({ double t74556 = (0.72 / num(W6_36095)); Jmin(Jmin(1.0, t74556), (0.72 / num(Hh_36096))); });
(void)({ const Value t74557 = p2_36093; ({ const Value t74558[] = {Value(0.4), Value(0.12), Value(function(w4904, "", 1, {e_36094}, 2)), Value(0.0), Value(z_36097)}; invoke(t74557, NM(404), SITE(47381), t74558, uint32_t(5)); }); });
(void)({ const Value t74559 = p2_36093; ({ const Value t74560[] = {glue({TX(4002), Value((0.2 + (num(Hh_36096) * z_36097))), TX(3409), Value((0.22 + (num(Hh_36096) * z_36097))), TX(4003), Value((0.2 + (num(Hh_36096) * z_36097))), TX(4004)}), TX(4005), TX(4006), Value(0.006)}; invoke(t74559, NM(755), SITE(47382), t74560, uint32_t(4)); }); });
(void)({ const Value t74561 = p2_36093; ({ const Value t74562[] = {Value(0.62), Value(0.3), Value(function(w4905, "", 1, {}, 2)), Value((-0.08))}; invoke(t74561, NM(404), SITE(47383), t74562, uint32_t(4)); }); });
if (less(lengthOf(get(H5_36004, NM(1860), SITE(47384)), SITE(47385)), Value(1.0), 1)) {
(void)({ const Value t74563 = p2_36093; ({ const Value t74564[] = {glue({TX(4007), Value((num(lengthOf(get(H5_36004, NM(1860), SITE(47386)), SITE(47387))) - 1.0)), TX(4008)}), Value(0.4), Value(0.025), Value(0.036), TX(3710)}; invoke(t74563, NM(93), SITE(47388), t74564, uint32_t(5)); }); });
}
return undefined;
}
// at 147390
Value w4960(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36256 = c.fn->held_()[0]; const Value r_36255 = c.fn->held_()[1]; const Value y_36257 = c.fn->held_()[2]; const Value X_36253 = c.fn->held_()[3]; const double y02_36254 = num(c.fn->held_()[4]);  Value t_36259 = c[0]; 
Value u_36260 = ({ const Value t75028[] = {t_36259, Value(2.8), Value(4.0)}; call(G.S19_4564, undefined, t75028, uint32_t(3)); }); Value M6_36261 = listed({({ const Value t75029 = z_36256; ({ const Value t75030[] = {t_36259}; invoke(t75029, NM(6), SITE(47620), t75030, uint32_t(1)); }); }), ({ const Value t75031 = r_36255; ({ const Value t75032[] = {t_36259}; invoke(t75031, NM(6), SITE(47621), t75032, uint32_t(1)); }); }), ({ const Value t75033 = y_36257; ({ const Value t75034[] = {t_36259}; invoke(t75033, NM(6), SITE(47622), t75034, uint32_t(1)); }); })});
if (truthy(({ const Value t75035[] = {t_36259, Value(2.7), Value(4.0)}; call(G.on6_4565, undefined, t75035, uint32_t(3)); }))) {
(void)({ Value t75038 = element(M6_36261, 1.0); Value t75039 = ({ const Value t75036[] = {add(X_36253, Value(0.7)), add(X_36253, Value(0.98)), u_36260}; call(G.mix24_4559, undefined, t75036, uint32_t(3)); }); Value t75040 = ({ const Value t75037[] = {Value(1.1), Value(0.95), u_36260}; call(G.mix24_4559, undefined, t75037, uint32_t(3)); }); f4698(t75038, t75039, t75040, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t75041[] = {t_36259, Value(4.0), Value(13.1)}; call(G.on6_4565, undefined, t75041, uint32_t(3)); }))) {
(void)({ Value t75042 = element(M6_36261, 1.0); Value t75043 = add(X_36253, Value(1.0)); f4698(t75042, t75043, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36259, Value(13.2), 1)) {
(void)({ const Value t75044 = TX(969); set(element(M6_36261, 2.0), NM(84), t75044, SITE(47623)); t75044; });
}
return made(SHAPE(796), {Value(1.0), M6_36261, listed({Value(function(w4961, "", 1, {X_36253, Value(y02_36254)}, 2))}), listed({Value(function(w4963, "", 1, {t_36259, X_36253, u_36260}, 2))})});
}
// function 147416
Value w4973(const Call& c) { (void)c;   const Value u_36273 = c.fn->held_()[0]; const Value t_36272 = c.fn->held_()[1];  Value p2_36279 = c[0]; 
return f4939(p2_36279, Value(0.42), Value(0.96), u_36273, 0.84, 0.75, t_36272);
}
// found 147476
Value f4982(Value c2_36306, Value d_36307) { Globals& G = *now_; 
const Value t75178 = c2_36306; needObject(t75178); Value P14_36308 = get(t75178, NM(601), SITE(47706)); Value G14_36309 = get(t75178, NM(398), SITE(47707)); Value w_36310 = ({ const Value t75179[] = {G14_36309}; call(G.screen4_4582, undefined, t75179, uint32_t(1)); }); Value y_36311 = ({ const Value t75180[] = {TX(2701), add(get(get(get(P14_36308, NM(6), SITE(47708)), NM(2098), SITE(47709)), NM(0), SITE(47710)), Value(0.4)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t75180, uint32_t(3)); }); bool v_36312 = equal(get(d_36307, NM(107), SITE(47711)), TX(4091)); Value X_36313 = (equal(get(d_36307, NM(107), SITE(47715)), TX(4092)) ? add(get(G14_36309, NM(507), SITE(47712)), Value(0.75)) : Value(({ Value t75181 = add(element(w_36310, 0.0), Value(0.62)); Jmax(num(t75181), num(add(get(get(G14_36309, NM(330), SITE(47713)), NM(0), SITE(47714)), Value(0.1)))); })));
(void)({ const Value t75186 = ({ const Value t75184 = ({ const Value t75182 = y_36311; ({ const Value t75183[] = {TX(655), Value(1.5), made(SHAPE(92), {TX(606)})}; invoke(t75182, NM(890), SITE(47716), t75183, uint32_t(3)); }); }); ({ const Value t75185[] = {X_36313, Value(1.0), made(SHAPE(92), {TX(606)})}; invoke(t75184, NM(886), SITE(47717), t75185, uint32_t(3)); }); }); ({ const Value t75187[] = {Value((-1.0))}; invoke(t75186, NM(613), SITE(47718), t75187, uint32_t(1)); }); });
Value t0_36314 = get(y_36311, NM(93), SITE(47719));
(void)({ const Value t75192 = ({ const Value t75190 = ({ const Value t75188 = y_36311; ({ const Value t75189[] = {TX(3792), Value(0.9)}; invoke(t75188, NM(890), SITE(47720), t75189, uint32_t(2)); }); }); ({ const Value t75191[] = {TX(906), Value(40.0)}; invoke(t75190, NM(890), SITE(47721), t75191, uint32_t(2)); }); }); invoke(t75192, NM(82), SITE(47722), nullptr, uint32_t(0)); });
Value c1_36315 = add(t0_36314, Value(2.0)); Value c22_36316 = add(c1_36315, Value(3.4)); Value c3_36317 = add(c22_36316, Value(2.8)); Value len_36318 = add(c3_36317, Value(3.0)); Value l_36319 = ({ Value t75193 = made(SHAPE(802), {listed({TX(4093), TX(4094), TX(26), TX(4095)}), listed({TX(4096), TX(4097), TX(4098), TX(4099)}), listed({TX(4100), TX(4101), TX(4102), TX(4095)}), listed({TX(4103), TX(4104), TX(4105), TX(4095)})}); element(t75193, get(d_36307, NM(107), SITE(47723))); }); double hx7_36320 = (num(X_36313) - 0.39); double hy2_36321 = 1.24;
return made(SHAPE(795), {len_36318, listed({c1_36315, c22_36316, c3_36317}), Value(function(w4983, "view", 1, {c1_36315, c3_36317, P14_36308, c22_36316, Value(hx7_36320), Value(hy2_36321), d_36307, G14_36309}, 2)), Value(array()), ({ Arr* t75194 = array(2); t75194->push(listed({add(t0_36314, Value(0.8)), TX(674)})); spread(t75194, (v_36312 ? Value(array()) : listed({listed({add(c3_36317, Value(0.04)), TX(967)})}))); Value{t75194}; }), Value(function(w4984, "at", 1, {y_36311, t0_36314, w_36310, c3_36317, Value(v_36312), d_36307, G14_36309, Value(hx7_36320), Value(hy2_36321), l_36319, c22_36316}, 0))});
}
// view 147686
Value w5038(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36492 = c.fn->held_()[0]; const Value end_36499 = c.fn->held_()[1]; const Value G14_36493 = c.fn->held_()[2];  Value t_36502 = c[0]; 
return listed({({ const Value t75426[] = {Value((num(get(P14_36492, NM(99), SITE(47890))) - 1.7)), Value((num(add(end_36499, get(G14_36493, NM(507), SITE(47891)))) / 2.0)), ({ const Value t75427[] = {t_36502, Value(3.4), Value(5.4)}; call(G.S19_4564, undefined, t75427, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75426, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 147754
Value w5067(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36578 = c[0]; 
return ({ const Value t75573[] = {p2_36578, Value(0.44)}; call(G.sack2_3789, undefined, t75573, uint32_t(2)); });
}
// bottle 148338
Value f5197(Value c2_37076) { Globals& G = *now_; 
const Value t76493 = c2_37076; needObject(t76493); Value G14_37077 = get(t76493, NM(398), SITE(48567)); Value x02_37078 = add(element(get(G14_37077, NM(826), SITE(48568)), 0.0), Value(0.12)); double sx_37079 = ({ Value t76494 = add(element(get(G14_37077, NM(826), SITE(48569)), 0.0), Value(0.78)); Jmin(num(t76494), (num(element(get(G14_37077, NM(826), SITE(48570)), 1.0)) - 0.28)); }); Value y_37080 = add(get(G14_37077, NM(503), SITE(48571)), Value(0.1));
return made(SHAPE(758), {TX(4227), listed({Value(sx_37079), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_37076, NM(877), SITE(48572)), TX(4227)})}), ({ Arr* t76495 = array(4); t76495->push(listed({Value(0.06), TX(1108)})); t76495->push(listed({Value(1.36), TX(3647), Value((-7.0))})); spread(t76495, ({ const Value t76496[] = {({ const Value t76497[] = {Value(1.62), Value(3.2)}; call(G.backs2_4400, undefined, t76497, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76496, uint32_t(2)); })); t76495->push(listed({Value(3.83), TX(1047)})); Value{t76495}; }), Value(function(w5198, "at", 1, {x02_37078, Value(sx_37079), y_37080, c2_37076}, 0))});
}
// function 148444
Value w5217(const Call& c) { (void)c;     Value p_37152 = c[0]; 
return Value(0.0);
}
// function 151445
Value w5348(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37707 = c.fn->held_()[0]; const Value s2_37708 = c.fn->held_()[1]; const Value n3_37709 = c.fn->held_()[2];   
return ({ Value t77599 = G.coatOf_4212; f5291(a2_37707, s2_37708, n3_37709, t77599, G.ADVERTS_4753); });
}
// restage 156600
Value f5391() { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(49986)))) {
{
if (!truthy(get(({ const Value t78146[] = {TX(4354)}; call(G.__4939, undefined, t78146, uint32_t(1)); }), NM(919), SITE(49987)))) {
(void)f5414(TX(4414));
}
return undefined;
}
}
(void)({ Value t78149 = G.S36_4966; ({ const double t78148 = ({ const double t78147 = 0.0; set(G.S36_4966, NM(1751), Value(t78147), SITE(49988)); t78147; }); set(t78149, NM(510), Value(t78148), SITE(49989)); t78148; }); });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
Value t_37884 = get(G.host3_4947, NM(907), SITE(49990)); bool dead2_37885 = less(get(t_37884, NM(1780), SITE(49991)), Value(0.0), 2);
(void)({ const Value t78150 = G.host3_4947; ({ const Value t78151[] = {TX(4415)}; invoke(t78150, NM(2174), SITE(49992), t78151, uint32_t(1)); }); });
if ((less(get(get(G.S36_4966, NM(2184), SITE(49993)), NM(2185), SITE(49994)), Value(2.0), 0) && (((less(get(t_37884, NM(1780), SITE(49995)), Value(100.0), 0) || less(get(t_37884, NM(1800), SITE(49996)), Value(100.0), 0)) || less(get(t_37884, NM(1824), SITE(49997)), Value(100.0), 0)) || less(get(t_37884, NM(1810), SITE(49998)), Value(0.0), 1)))) {
{
(void)f5372();
if ((equal(get(get(G.S36_4966, NM(2184), SITE(49999)), NM(2185), SITE(50000)), Value(0.0)) && dead2_37885)) {
(void)({ const Value t78152 = G.host3_4947; ({ const Value t78153[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78152, NM(2174), SITE(50001), t78153, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_4966, NM(2184), SITE(50002)), NM(2185), SITE(50003)), Value(0.0)) && !dead2_37885) && equal(get(t_37884, NM(1681), SITE(50004)), Value(5.0))) && !less(get(t_37884, NM(1366), SITE(50005)), Value(0.0), 1))) {
(void)({ const Value t78154 = G.host3_4947; ({ const Value t78155[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78154, NM(2174), SITE(50006), t78155, uint32_t(2)); }); });
}
(void)f5381();
if (({ ({ Value t78158 = G.S36_4966; ({ const Value t78157 = add(({ const Value t78156 = get(G.S36_4966, NM(1423), SITE(50007)); truthy(t78156) ? t78156 : Value(0.0); }), Value(1.0)); set(t78158, NM(1423), t78157, SITE(50008)); t78157; }); }); ((Jmod(num(get(G.S36_4966, NM(1423), SITE(50009))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t78160; t78160 = ({ const Value t78161 = get(G.S36_4966, NM(2204), SITE(50010)); if (t78161.none()) goto L78159; get(t78161, NM(78), SITE(50011)); }); L78159: t78160; }), null) && ({ Value t78162 = get(get(G.S36_4966, NM(2204), SITE(50012)), NM(78), SITE(50013)); !equal(t78162, get(G.S36_4966, NM(78), SITE(50014))); }))) {
{
(void)({ const Value t78163 = G.pa_4948; ({ const Value t78164[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78165[] = {get(G.S36_4966, NM(78), SITE(50015))}; call(G.engineOf_159, undefined, t78165, uint32_t(1)); }))}; invoke(t78163, NM(935), SITE(50016), t78164, uint32_t(4)); }); });
(void)({ const Value t78166 = G.pa_4948; ({ const Value t78167[] = {Value(1.0), Value(0.3), TX(4416), add(TX(2311), ({ const Value t78168[] = {get(get(G.S36_4966, NM(2204), SITE(50017)), NM(78), SITE(50018))}; call(G.engineOf_159, undefined, t78168, uint32_t(1)); }))}; invoke(t78166, NM(935), SITE(50019), t78167, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t78171 = Jmod(num(get(G.S36_4966, NM(1423), SITE(50020))), 2.0); !truthy(t78171) ? Value(t78171) : ({ const Value t78169 = G.pa_4948; ({ const Value t78170[] = {add(TX(4417), get(G.S36_4966, NM(78), SITE(50021)))}; invoke(t78169, NM(10), SITE(50022), t78170, uint32_t(1)); }); }); }))) {
(void)({ const Value t78172 = G.pa_4948; ({ const Value t78173[] = {Value(1.0), Value(0.4), add(TX(4417), get(G.S36_4966, NM(78), SITE(50023)))}; invoke(t78172, NM(935), SITE(50024), t78173, uint32_t(3)); }); });
} else {
(void)({ const Value t78174 = G.pa_4948; ({ const Value t78175[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78176[] = {get(G.S36_4966, NM(78), SITE(50025))}; call(G.engineOf_159, undefined, t78176, uint32_t(1)); }))}; invoke(t78174, NM(935), SITE(50026), t78175, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w5391(const Call& c) { (void)c;  return Value(f5391()); }
// function 157363
Value w5407(const Call& c) { (void)c;   Box* k_37915 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t78370 = listOf(c[0]); Value v_37918 = element(t78370, 0.0); Value n3_37919 = element(t78370, 1.0); 
return glue({TX(4447), v_37918, TX(4448), (equal(v_37918, k_37915->v) ? TX(2241) : TX(26)), TX(4409), n3_37919, TX(4396)});
}
// constructor 366
Value w5504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79747 = self; invoke(t79747, NM(820), SITE(51726), nullptr, uint32_t(0)); });
(void)({ const Value t79748 = TX(26); set(self, NM(2354), t79748, SITE(51727)); t79748; });
(void)({ const double t79749 = 0.0; set(self, NM(37), Value(t79749), SITE(51728)); t79749; });
return self;
}
// function 2535
Value w5736(const Call& c) { (void)c;   const Value p_39387 = c.fn->held_()[0]; const Value dim6_39393 = c.fn->held_()[1]; const Value W6_39392 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3];  const Value t82538 = listOf(c[0]); Value n3_39394 = element(t82538, 0.0); Value s2_39395 = element(t82538, 1.0); Value f3_39396 = element(t82538, 2.0); Value i_39397 = c[1]; 
double y_39398 = ((-35.0) + (num(i_39397) * 34.0));
(void)({ const Value t82539 = p_39387; ({ const Value t82540[] = {n3_39394, Value((-131.0)), Value(y_39398), Value(7.0), dim6_39393, made(SHAPE(1040), {TX(35), Value(30.0), Value(9.0)})}; invoke(t82539, NM(565), SITE(53932), t82540, uint32_t(6)); }); });
(void)({ const Value t82541 = p_39387; ({ const Value t82542[] = {s2_39395, Value((-131.0)), Value((y_39398 + 9.5)), Value(10.0), W6_39392, made(SHAPE(1041), {TX(35), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t82541, NM(60), SITE(53933), t82542, uint32_t(6)); }); });
(void)({ const Value t82543 = p_39387; ({ const Value t82544[] = {Value((-131.0)), Value((y_39398 + 16.5)), Value(32.0), Value(2.2), TX(4997)}; invoke(t82543, NM(227), SITE(53934), t82544, uint32_t(5)); }); });
(void)({ const Value t82545 = p_39387; ({ const Value t82546[] = {Value((-131.0)), Value((y_39398 + 16.5)), Value((32.0 * num(({ const Value t82547[] = {f3_39396}; call(clamp50_39112, undefined, t82547, uint32_t(1)); })))), Value(2.2), ((equal(n3_39394, TX(4751)) ? less(f3_39396, Value(0.12), 0) : less(f3_39396, Value(0.92), 1)) ? TX(4989) : W6_39392)}; invoke(t82545, NM(227), SITE(53935), t82546, uint32_t(5)); }); });
return undefined;
}
// function 2927
Value w5764(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39597 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39602 = c.fn->held_()[3]; const Value hub2_39603 = c.fn->held_()[4];  Value f3_39604 = c[0]; Value i_39605 = c[1]; 
const Value t83087 = listOf(element(get(self, NM(1121), SITE(54256)), i_39605)); Value X_39606 = element(t83087, 0.0); Value y_39607 = element(t83087, 1.0);
(void)({ const Value t83088 = p_39597; ({ const Value t83089[] = {Value((num(X_39606) - 12.0)), y_39607, ({ const Value t83090[] = {Value((110.0 - (90.0 * num(({ const Value t83091[] = {f3_39604, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83091, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83090, uint32_t(1)); }), TX(4826), Value(33.0), Value(2.4), N8_39602, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83088, NM(522), SITE(54257), t83089, uint32_t(9)); }); });
(void)({ const Value t83092 = p_39597; ({ const Value t83093[] = {Value((num(X_39606) - 12.0)), y_39607, Value(6.0), hub2_39603}; invoke(t83092, NM(207), SITE(54258), t83093, uint32_t(4)); }); });
return undefined;
}
// max 3620
Value w5823(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 4109
Value w5870(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value W0_39133 = c.fn->held_()[2]; const Value SOFT7_39127 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value U2_39121 = c.fn->held_()[5];  Value p_40374 = c[0]; Value S37_40375 = c[1]; Value D9_40376 = c[2]; Value v_40377 = c[3]; 
Value t_40378 = get(v_40377, NM(93), SITE(55294)); Value f3_40379 = ({ const Value t84905[] = {({ const Value t84906[] = {t_40378, D9_40376}; call(fuel2_39116, undefined, t84906, uint32_t(2)); })}; call(clamp50_39112, undefined, t84905, uint32_t(1)); }); Value R3_40380 = TX(4935);
(void)({ const Value t84907 = p_40374; ({ const Value t84908[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_40379)))), Value(5.8), Value((68.0 * num(f3_40379))), TX(5376)}; invoke(t84907, NM(227), SITE(55295), t84908, uint32_t(5)); }); });
(void)({ const Value t84909 = p_40374; ({ const Value t84910[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_40379)))), Value(5.8), Value(1.6), TX(5377)}; invoke(t84909, NM(227), SITE(55296), t84910, uint32_t(5)); }); });
(void)({ const Value t84911 = p_40374; ({ const Value t84912[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5378), ({ const Value t84913 = get(v_40377, NM(171), SITE(55297)); !truthy(t84913) ? t84913 : Value(!truthy(get(t_40378, NM(2178), SITE(55298)))); }), TX(5369)}; invoke(t84911, NM(217), SITE(55299), t84912, uint32_t(6)); }); });
(void)f5693(p_40374, get(v_40377, NM(867), SITE(55300)), Value((-64.0)), Value(33.0), 14.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84914 = p_40374; ({ const Value t84915[] = {get(v_40377, NM(57), SITE(55301)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t84916 = v_40377; ({ const Value t84917[] = {W0_39133, TX(5379)}; invoke(t84916, NM(196), SITE(55302), t84917, uint32_t(2)); }); }), ({ Obj* t84918 = object(2); copyInto(t84918, SOFT7_39127); t84918->put(NM(2400), Value(18.0)); Value{t84918}; })}; invoke(t84914, NM(2430), SITE(55303), t84915, uint32_t(6)); }); });
for (Walk t84919(listed({listed({Value((-64.0)), ({ const Value t84921[] = {Value(((-132.0) + (264.0 * num(f5698(v_40377, f5695(D9_40376), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84921, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t84922 = p_40374; ({ const Value t84923[] = {S37_40375, get(v_40377, NM(28), SITE(55304))}; invoke(t84922, NM(1353), SITE(55305), t84923, uint32_t(2)); }); }), Value(46.0)})})); t84919.next();) { const Value t84920 = listOf(t84919.now()); Value x_40381 = element(t84920, 0.0); Value w_40382 = element(t84920, 1.0); Value L2_40383 = element(t84920, 2.0);
{
(void)({ const Value t84924 = p_40374; ({ const Value t84925[] = {x_40381, Value(8.0), w_40382, TX(4797), L2_40383, Value(4.4), R3_40380, Value(12.0)}; invoke(t84924, NM(522), SITE(55306), t84925, uint32_t(8)); }); });
(void)({ const Value t84926 = p_40374; ({ const Value t84927[] = {x_40381, Value(8.0), Value(7.4), TX(5037)}; invoke(t84926, NM(207), SITE(55307), t84927, uint32_t(4)); }); });
(void)({ const Value t84928 = p_40374; ({ const Value t84929[] = {x_40381, Value(8.0), Value(7.4), Value(1.0), TX(5379)}; invoke(t84928, NM(306), SITE(55308), t84929, uint32_t(5)); }); });
}
}
return undefined;
}
// A 5050
Value w5915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40672 = c[0]; Value v_40673 = c[1]; 
(void)(v_40673 = ({ const Value t85385[] = {v_40673, Value(((-num(get(S37_40672, NM(252), SITE(55610)))) * 0.012)), Value((num(get(S37_40672, NM(252), SITE(55611))) * 1.012))}; call(G.clamp3_167, undefined, t85385, uint32_t(3)); }));
if (truthy(get(S37_40672, NM(411), SITE(55612)))) {
{
Value b_40674 = get(S37_40672, NM(411), SITE(55613));
{ double i_40675 = 1.0;
for (; ({ double t85387 = i_40675; less(Value(t85387), lengthOf(b_40674, SITE(55614)), 0); }); (i_40675 = (i_40675 + 1.0))) {
if ((({ Value t85388 = v_40673; less(t85388, element(element(b_40674, i_40675), 0.0), 2); }) || ({ double t85389 = i_40675; (t85389 == (num(lengthOf(b_40674, SITE(55615))) - 1.0)); }))) {
return ({ const Value t85390[] = {({ Value t85396 = element(element(b_40674, (i_40675 - 1.0)), 1.0); add(t85396, Value(({ double t85395 = ({ double t85393 = ({ Value t85391 = element(element(b_40674, i_40675), 1.0); (num(t85391) - num(element(element(b_40674, (i_40675 - 1.0)), 1.0))); }); (t85393 * ({ Value t85392 = v_40673; (num(t85392) - num(element(element(b_40674, (i_40675 - 1.0)), 0.0))); })); }); (t85395 / ({ Value t85394 = element(element(b_40674, i_40675), 0.0); (num(t85394) - num(element(element(b_40674, (i_40675 - 1.0)), 0.0))); })); }))); })}; call(G.clk_168, undefined, t85390, uint32_t(1)); });
}
} }
}
}
return ({ const Value t85397[] = {({ Value t85401 = get(S37_40672, NM(2426), SITE(55616)); add(t85401, Value(({ double t85400 = ({ double t85399 = ({ Value t85398 = get(S37_40672, NM(2427), SITE(55617)); (num(t85398) - num(get(S37_40672, NM(2426), SITE(55618)))); }); (t85399 * num(v_40673)); }); (t85400 / num(get(S37_40672, NM(252), SITE(55619)))); }))); })}; call(G.clk_168, undefined, t85397, uint32_t(1)); });
}
// back 6367
Value w6027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41279 = c[0]; Value S37_41280 = c[1]; Value D9_41281 = c[2]; 
(void)({ const Value t87367 = p_41279; ({ const Value t87368[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t87369 = p_41279; ({ const Value t87370[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5770), TX(5771), TX(5772)}; invoke(t87369, NM(1031), SITE(56868), t87370, uint32_t(7)); }); }), TX(5773), Value(1.4)}; invoke(t87367, NM(204), SITE(56869), t87368, uint32_t(8)); }); });

(void)f6028(Value((-62.0)), Value(4.0), Value(76.0), p_41279);
for (Walk t87371(get(self, NM(176), SITE(56870))); t87371.next();) { const Value t87372 = listOf(t87371.now()); Value x_41286 = element(t87372, 0.0); Value y_41287 = element(t87372, 1.0); Value r_41288 = element(t87372, 2.0);
(void)f6028(x_41286, y_41287, r_41288, p_41279);
}
(void)({ const Value t87373 = p_41279; ({ const Value t87374[] = {S37_41280, Value(72.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5774), TX(5774), TX(5775)}), TX(5776)})}; invoke(t87373, NM(2431), SITE(56871), t87374, uint32_t(3)); }); });
(void)({ const Value t87375 = p_41279; ({ const Value t87376[] = {S37_41280, get(S37_41280, NM(1067), SITE(56872)), get(S37_41280, NM(252), SITE(56873)), Value(73.0), Value(2.6), TX(5776)}; invoke(t87375, NM(869), SITE(56874), t87376, uint32_t(6)); }); });
(void)({ const Value t87377 = p_41279; ({ const Value t87378[] = {S37_41280, Value(51.0), Value(13.0), TX(5774), made(SHAPE(1021), {G.TALL_187, TX(5345)})}; invoke(t87377, NM(2432), SITE(56875), t87378, uint32_t(5)); }); });
(void)({ const Value t87379 = p_41279; ({ const Value t87380[] = {add(TX(4910), get(S37_41280, NM(2433), SITE(56876))), Value((-62.0)), Value(34.0), Value(8.0), TX(5777)}; invoke(t87379, NM(565), SITE(56877), t87380, uint32_t(5)); }); });
for (Walk t87381(listed({listed({Value(0.0), TX(4869)}), listed({Value(1.0), TX(4867)}), listed({Value(5.0), TX(4912)})})); t87381.next();) { const Value t87382 = listOf(t87381.now()); Value i_41289 = element(t87382, 0.0); Value n3_41290 = element(t87382, 1.0);
(void)({ const Value t87383 = p_41279; ({ Arr* t87384 = array(4); spread(t87384, element(get(self, NM(176), SITE(56878)), i_41289)); t87384->push(Value((-120.0))); t87384->push(Value(120.0)); t87384->push(made(SHAPE(1051), {Value(4.0), n3_41290, TX(5774), TX(5778), Value(0.8), Value(7.6), Value(0.58)})); const Value t87384r = invoke(t87383, NM(1140), SITE(56879), t87384->a, uint32_t(t87384->n)); keep(t87384); t87384r; }); });
}
(void)({ const Value t87385 = p_41279; ({ const Value t87386[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3679), TX(5779)}; invoke(t87385, NM(204), SITE(56880), t87386, uint32_t(7)); }); });
return undefined;
}
// q2 6384
Value w6030(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41291 = c.fn->held_()[0];  Value i_41297 = c[0]; Value f3_41298 = c[1]; 
return ({ const Value t87421 = p_41291; ({ Arr* t87422 = array(5); spread(t87422, element(get(self, NM(176), SITE(56901)), i_41297)); t87422->push(Value((-120.0))); t87422->push(Value(120.0)); t87422->push(f3_41298); t87422->push(TX(5240)); const Value t87422r = invoke(t87421, NM(2436), SITE(56902), t87422->a, uint32_t(t87422->n)); keep(t87422); t87422r; }); });
}
// function 6532
Value w6045(const Call& c) { (void)c;   const Value p_41346 = c.fn->held_()[0]; const Value f3_41350 = c.fn->held_()[1]; const Value v_41349 = c.fn->held_()[2];  Value i_41353 = c[0]; Value q2_41354 = c[1]; 
return ({ const Value t87631 = p_41346; ({ const Value t87632[] = {Value(104.0), Value((80.0 - (num(i_41353) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t87633 = less(q2_41354, f3_41350, 0); t87633 ? Value(t87633) : get(v_41349, NM(186), SITE(57031)); })) ? TX(5811) : TX(5808))}; invoke(t87631, NM(227), SITE(57032), t87632, uint32_t(5)); }); });
}
// constructor 7527
Value w6125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t88710 = construct(global(NM(369), SITE(57895)), nullptr, uint32_t(0)); set(self, NM(191), t88710, SITE(57896)); t88710; });
(void)({ const double t88711 = 0.0; set(self, NM(2273), Value(t88711), SITE(57897)); t88711; });
(void)({ const double t88712 = 0.0; set(self, NM(86), Value(t88712), SITE(57898)); t88712; });
return self;
}
// n 7559
Value w6129(const Call& c) { (void)c;     Value r_41754 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t88738[] = {Value(4.0)}; call(r_41754, undefined, t88738, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// BOX 7676
Value w6141(const Call& c) { (void)c;     Value a2_41792 = c[0]; Value b_41793 = c[1]; Value d_41794 = c[2]; Value e_41795 = c[3]; 
return listed({listed({a2_41792, b_41793}), listed({a2_41792, e_41795}), listed({d_41794, e_41795}), listed({d_41794, b_41793}), listed({a2_41792, b_41793})});
}
// flush 8582
Value w6165(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held2_290) {
{
(void)(G.held2_290 = false);
(void)({ const Value t88914 = get(G.P_274, NM(138), SITE(58012)); ({ const Value t88915[] = {G.c_276, G.px_293, G.py_294}; invoke(t88914, NM(272), SITE(58013), t88915, uint32_t(3)); }); });
(void)(G.ax_291 = G.px_293);
(void)(G.ay_292 = G.py_294);
}
}
return undefined;
}
// wide 8958
Value w6196(const Call& c) { (void)c;     Value b_41982 = c[0]; 
return (equal(get(b_41982, NM(9), SITE(58103)), TX(1942)) ? Value((num(get(b_41982, NM(314), SITE(58100))) * 1.6)) : ({ Value t89025 = get(b_41982, NM(314), SITE(58101)); add(t89025, Value(Jmax((num(get(b_41982, NM(314), SITE(58102))) * 0.6), 620.0))); }));
}
// rim4 11520
Value f6413(Value q2_43298, double d_43299, double n3_43285, Value c2_43273, Value X_43277, double w_43281, Value m3_43276, Value y_43278) { 
{ double e_43300 = 0.0;
for (; (e_43300 <= n3_43285); (e_43300 = (e_43300 + 1.0))) {
{
double u_43301 = (((((d_43299 > 0.0) ? e_43300 : (n3_43285 - e_43300)) / n3_43285) * 2.0) - 1.0);
(void)({ const Value t92380 = c2_43273; ({ const Value t92381[] = {add(X_43277, Value(((u_43301 * w_43281) * num(m3_43276)))), Value((num(y_43278) - (num(({ const Value t92382[] = {Value(u_43301)}; call(q2_43298, undefined, t92382, uint32_t(1)); })) * num(m3_43276))))}; invoke(t92380, NM(138), SITE(60364), t92381, uint32_t(2)); }); });
}
} }
return undefined;
}
// hill 11638
Value f6420(double d_43354, Value c2_43344, Value X_43348, double w_43350, Value m3_43347, Value y_43349, double h4_43351, double top2_43352, Value i_43342, Value K_43341, Value L2_43346, Value T4_43343, Value css11_43345) { Globals& G = *now_; 
(void)({ const Value t92449 = c2_43344; invoke(t92449, NM(132), SITE(60407), nullptr, uint32_t(0)); });
(void)({ const Value t92450 = c2_43344; ({ const Value t92451[] = {add(X_43348, Value((((d_43354 * w_43350) * 0.55) * num(m3_43347)))), add(y_43349, Value((8.0 * num(m3_43347))))}; invoke(t92450, NM(139), SITE(60408), t92451, uint32_t(2)); }); });
(void)({ const Value t92452 = c2_43344; ({ const Value t92453[] = {add(X_43348, Value((((d_43354 * w_43350) * 0.8) * num(m3_43347)))), Value((num(y_43349) - ((h4_43351 * 0.5) * num(m3_43347))))}; invoke(t92452, NM(138), SITE(60409), t92453, uint32_t(2)); }); });
(void)({ const Value t92454 = c2_43344; ({ const Value t92455[] = {add(X_43348, Value((((d_43354 * w_43350) * 0.97) * num(m3_43347)))), Value((top2_43352 - (3.0 * num(m3_43347))))}; invoke(t92454, NM(138), SITE(60410), t92455, uint32_t(2)); }); });
{ double e_43357 = 1.0;
for (; (e_43357 <= 6.0); (e_43357 = (e_43357 + 1.0))) {
(void)({ const Value t92457 = c2_43344; ({ const Value t92458[] = {add(X_43348, Value(((d_43354 * (w_43350 + (e_43357 * 34.0))) * num(m3_43347)))), Value((top2_43352 - (({ double t92462 = ({ double t92460 = (10.0 + (26.0 * std::sin((e_43357 * 0.52)))); (t92460 - (({ double t92459 = e_43357; (t92459 * e_43357); }) * 1.6)); }); (t92462 + (9.0 * num(({ const Value t92461[] = {add(get(i_43342, NM(72), SITE(60411)), Value(d_43354)), Value(5.0), Value((e_43357 * 1.3))}; call(G.noise_30, undefined, t92461, uint32_t(3)); })))); }) * num(m3_43347))))}; invoke(t92457, NM(138), SITE(60412), t92458, uint32_t(2)); }); });
} }
Value g_43355 = ({ const Value t92463 = c2_43344; ({ const Value t92464[] = {Value(0.0), Value(top2_43352), Value(0.0), add(y_43349, Value((8.0 * num(m3_43347))))}; invoke(t92463, NM(225), SITE(60413), t92464, uint32_t(4)); }); }); Value far6_43356 = ({ const Value t92465 = K_43341; ({ const Value t92466[] = {get(K_43341, NM(336), SITE(60414)), get(L2_43346, NM(238), SITE(60415)), get(T4_43343, NM(337), SITE(60416))}; invoke(t92465, NM(189), SITE(60417), t92466, uint32_t(3)); }); });
(void)({ const Value t92467 = g_43355; ({ const Value t92468[] = {Value(0.0), ({ const Value t92469[] = {K_43341, get(i_43342, NM(74), SITE(60418)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__421, undefined, t92469, uint32_t(3)); })}; invoke(t92467, NM(226), SITE(60419), t92468, uint32_t(2)); }); });
(void)({ const Value t92470 = g_43355; ({ const Value t92471[] = {Value(0.72), ({ const Value t92472[] = {K_43341, get(i_43342, NM(74), SITE(60420)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__421, undefined, t92472, uint32_t(3)); })}; invoke(t92470, NM(226), SITE(60421), t92471, uint32_t(2)); }); });
(void)({ const Value t92473 = g_43355; ({ const Value t92474[] = {Value(1.0), ({ const Value t92475[] = {far6_43356}; call(css11_43345, undefined, t92475, uint32_t(1)); })}; invoke(t92473, NM(226), SITE(60422), t92474, uint32_t(2)); }); });
(void)({ const Value t92476 = get(T4_43343, NM(195), SITE(60423)); set(c2_43344, NM(131), t92476, SITE(60424)); t92476; });
(void)({ const double t92477 = 0.8; set(c2_43344, NM(135), Value(t92477), SITE(60425)); t92477; });
(void)({ const Value t92478 = c2_43344; invoke(t92478, NM(136), SITE(60426), nullptr, uint32_t(0)); });
(void)({ const Value t92479 = c2_43344; ({ const Value t92480[] = {add(X_43348, Value(((d_43354 * (w_43350 + 260.0)) * num(m3_43347)))), add(y_43349, Value((8.0 * num(m3_43347))))}; invoke(t92479, NM(138), SITE(60427), t92480, uint32_t(2)); }); });
(void)({ const Value t92481 = c2_43344; invoke(t92481, NM(137), SITE(60428), nullptr, uint32_t(0)); });
(void)({ const Value t92482 = g_43355; set(c2_43344, NM(49), t92482, SITE(60429)); t92482; });
(void)({ const Value t92483 = c2_43344; invoke(t92483, NM(134), SITE(60430), nullptr, uint32_t(0)); });
return undefined;
}
// inPit 14839
Value w6630(const Call& c) { Globals& G = *now_; (void)c;     Value K_44941 = c[0]; Value i_44942 = c[1]; 
return Value(({ Value t97176 = ({ const Value t97173[] = {get(get(K_44941, NM(90), SITE(63506)), NM(72), SITE(63507)), get(i_44942, NM(81), SITE(63508))}; call(G.pit_445, undefined, t97173, uint32_t(2)); }); (num(t97176) * num(({ const Value t97174 = get(K_44941, NM(90), SITE(63509)); ({ const Value t97175[] = {get(i_44942, NM(81), SITE(63510)), Value(function(w6631, "", 1, {}, 2))}; invoke(t97174, NM(266), SITE(63511), t97175, uint32_t(2)); }); }))); }));
}
// fruitstall 15550
Value w6687(const Call& c) { Globals& G = *now_; (void)c;     Value K_45145 = c[0]; Value q2_45146 = c[1]; Value T4_45147 = c[2]; 
Value P14_45148 = f89(K_45145, T4_45147, undefined); Value doy_45149 = ({ const Value t97578[] = {K_45145}; call(G.doyOf_270, undefined, t97578, uint32_t(1)); }); Value what_45150 = ((less(doy_45149, Value(140.0), 1) && less(doy_45149, Value(176.0), 0)) ? listed({TX(6091), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_45149, Value(215.0), 0) && less(doy_45149, Value(140.0), 1)) ? listed({TX(6092), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_45149, Value(245.0), 0) && less(doy_45149, Value(140.0), 1)) ? listed({TX(6093), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_45149, Value(90.0), 1) && less(doy_45149, Value(141.0), 0)) ? listed({TX(6094), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6095), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t97579 = T4_45147; ({ const Value t97580[] = {get(T4_45147, NM(0), SITE(63786)), get(T4_45147, NM(33), SITE(63787)), Value(2.0)}; invoke(t97579, NM(281), SITE(63788), t97580, uint32_t(3)); }); });
(void)({ const Value t97581 = P14_45148; ({ const Value t97582[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t97581, NM(204), SITE(63789), t97582, uint32_t(5)); }); });
{ double e_45151 = 0.0;
for (; (e_45151 < 6.0); (e_45151 = (e_45151 + 1.0))) {
{
(void)({ const Value t97584 = P14_45148; ({ const Value t97585[] = {Value(((-1.7) + (e_45151 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t97584, NM(204), SITE(63790), t97585, uint32_t(6)); }); });
(void)({ const Value t97586 = P14_45148; ({ const Value t97587[] = {Value(((-1.45) + (e_45151 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_45150, 1.0), Value(false)}; invoke(t97586, NM(208), SITE(63791), t97587, uint32_t(6)); }); });
}
} }
(void)({ const Value t97588 = P14_45148; ({ const Value t97589[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_45148, NM(196), SITE(63792)), Value(1.2)}; invoke(t97588, NM(205), SITE(63793), t97589, uint32_t(3)); }); });
(void)({ const Value t97590[] = {P14_45148, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_500, undefined, t97590, uint32_t(9)); });
(void)({ const Value t97591 = P14_45148; ({ const Value t97592[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_45148, NM(191), SITE(63794))))))}; invoke(t97591, NM(205), SITE(63795), t97592, uint32_t(3)); }); });
(void)({ const Value t97593 = P14_45148; ({ const Value t97594[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t97593, NM(204), SITE(63796), t97594, uint32_t(5)); }); });
(void)({ const Value t97595 = P14_45148; ({ const Value t97596[] = {element(what_45150, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t97595, NM(60), SITE(63797), t97596, uint32_t(4)); }); });
if (truthy(({ const bool t97600 = less(({ const Value t97597 = T4_45147; ({ const Value t97598[] = {Value(3.0)}; invoke(t97597, NM(97), SITE(63798), t97598, uint32_t(1)); }); }), Value(0.6), 0); !t97600 ? Value(t97600) : ({ const Value t97599[] = {K_45145}; call(G.out_496, undefined, t97599, uint32_t(1)); }); }))) {
{
(void)({ const Value t97601[] = {K_45145, q2_45146, Value((-2.6)), made(SHAPE(171), {Value(1.0)})}; call(G.one2_498, undefined, t97601, uint32_t(4)); });
if (less(({ const Value t97602 = T4_45147; ({ const Value t97603[] = {Value(4.0)}; invoke(t97602, NM(97), SITE(63799), t97603, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97604 = K_45145; ({ const Value t97605[] = {Value((num(get(q2_45146, NM(81), SITE(63800))) - 3.5)), get(q2_45146, NM(74), SITE(63801)), ({ const Value t97606[] = {K_45145, add(get(q2_45146, NM(78), SITE(63802)), Value(3.0)), made(SHAPE(171), {Value(1.0)})}; call(G.kids_271, undefined, t97606, uint32_t(3)); })}; invoke(t97604, NM(96), SITE(63803), t97605, uint32_t(3)); }); });
}
}
}
return undefined;
}
// heather 16138
Value w6735(const Call& c) { (void)c;     Value i_45478 = c[0]; 
return Value(function(w6736, "", 1, {i_45478}, 2));
}
// birch 16178
Value w6742(const Call& c) { (void)c;     Value set7_45508 = c[0]; Value h4_45509 = c[1]; 
return ({ const Value t98637[] = {Value(6.0), Value(function(w6743, "", 1, {h4_45509}, 2))}; call(set7_45508, undefined, t98637, uint32_t(2)); });
}
// function 18317
Value w6804(const Call& c) { (void)c;     Value q2_45675 = c[0]; Value e_45676 = c[1]; 
return add(q2_45675, element(e_45676, 1.0));
}
// function 19105
Value w6882(const Call& c) { (void)c;   const Value T4_45965 = c.fn->held_()[0];  Value a2_45986 = c[0]; Value b2_45987 = c[1]; 
return Value(({ double t99832 = std::fabs(({ Value t99830 = get(b2_45987, NM(81), SITE(65546)); (num(t99830) - num(get(T4_45965, NM(81), SITE(65547)))); })); (t99832 - std::fabs(({ Value t99831 = get(a2_45986, NM(81), SITE(65548)); (num(t99831) - num(get(T4_45965, NM(81), SITE(65549)))); }))); }));
}
// every 19181
Value w6893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46019 = c[0]; Value t99910 = c[1]; if (t99910.undef()) t99910 = Value(1.0); Value k_46020 = t99910; 
Value share6_46021 = ({ const Value t99911[] = {({ const Value t99912 = get(st4_46019, NM(14), SITE(65618)); !t99912.none() ? t99912 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp_25, undefined, t99911, uint32_t(3)); }); double m3_46022 = (((60.0 * num(({ Value t99915 = G.EVERY2_624; element(t99915, ({ const Value t99913[] = {Value(Jround(num(({ const Value t99914 = get(st4_46019, NM(395), SITE(65619)); !t99914.none() ? t99914 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp_25, undefined, t99913, uint32_t(3)); })); }))) * num(k_46020)) / num(share6_46021));
return Value((m3_46022 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t99916 = self; invoke(t99916, NM(1274), SITE(65620), nullptr, uint32_t(0)); }))))))))));
}
// push 20469
Value w7002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_46673 = c[0]; Value sure3_46674 = c[1]; 
if (({ Value t101670 = lengthOf(get(self, NM(1299), SITE(67458)), SITE(67459)); less(t101670, Value((truthy(sure3_46674) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t101671 = get(self, NM(1299), SITE(67460)); ({ const Value t101672[] = {q2_46673}; invoke(t101671, NM(5), SITE(67461), t101672, uint32_t(1)); }); });
}
return undefined;
}
// drink 21645
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value t_47075 = c[0]; 
Value u_47076 = ({ const Value t102962[] = {t_47075, Value(5.0), Value(1.4)}; call(G.tog_679, undefined, t102962, uint32_t(3)); });
return made(SHAPE(1233), {({ const Value t102963[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_47076}; call(G.mid2_680, undefined, t102963, uint32_t(3)); }), G.E_682, Value(((-0.35) * num(u_47076)))});
}
// crouch 21685
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value t_47098 = c[0]; 
return made(SHAPE(1239), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t103000[] = {Value((num(t_47098) * 5.0))}; call(G.sin2_668, undefined, t103000, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// shake 21786
Value w7132(const Call& c) { Globals& G = *now_; (void)c;     Value t_47166 = c[0]; 
return made(SHAPE(566), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t103115[] = {Value((num(t_47166) * 9.0))}; call(G.sin2_668, undefined, t103115, uint32_t(1)); })))))}), G.E_682, Value(0.05)});
}
// jack 21806
Value w7143(const Call& c) { Globals& G = *now_; (void)c;     Value t_47181 = c[0]; 
Value u_47182 = ({ const Value t103137[] = {({ const Value t103138[] = {Value((num(t_47181) * 4.0))}; call(G.sin2_668, undefined, t103138, uint32_t(1)); })}; call(G.abs_670, undefined, t103137, uint32_t(1)); });
return made(SHAPE(1263), {({ const Value t103139[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_47182}; call(G.mid2_680, undefined, t103139, uint32_t(3)); }), ({ const Value t103140[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_47182}; call(G.mid2_680, undefined, t103140, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_47182)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_47182)))), Value(0.0)})}), Value((0.1 * num(({ const Value t103141[] = {({ const Value t103142[] = {Value((num(t_47181) * 8.0))}; call(G.sin2_668, undefined, t103142, uint32_t(1)); })}; call(G.abs_670, undefined, t103141, uint32_t(1)); }))))});
}
// railOff 25675
Value w7232(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47494 = c[0]; Value side7_47495 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t103665[] = {q2_47494, side7_47495}; call(G.paved_796, undefined, t103665, uint32_t(2)); })))));
}
// verge_ 25909
Value w7275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47690 = c[0]; Value side7_47691 = c[1]; 
if (truthy(get(get(self, NM(32), SITE(69621)), NM(63), SITE(69622)))) {
return Value(0.2);
}
Value q2_47692 = ({ const Value t104055 = get(self, NM(32), SITE(69623)); ({ const Value t104056[] = {s2_47690}; invoke(t104055, NM(87), SITE(69624), t104056, uint32_t(1)); }); });
if (truthy(({ const Value t104057 = self; ({ const Value t104058[] = {Value(std::floor((num(s2_47690) / G.STEP3_789))), side7_47691}; invoke(t104057, NM(171), SITE(69625), t104058, uint32_t(2)); }); }))) {
return Value((num(({ const Value t104059[] = {q2_47692, side7_47691}; call(G.railOff_797, undefined, t104059, uint32_t(2)); })) - 0.2));
}
Value k_47693 = ({ const Value t104060 = self; ({ const Value t104061[] = {s2_47690, side7_47691}; invoke(t104060, NM(356), SITE(69626), t104061, uint32_t(2)); }); });
if ((equal(k_47693, TX(97)) || equal(k_47693, TX(182)))) {
{
for (Walk t104062(({ const Value t104063 = self; ({ const Value t104064[] = {s2_47690, add(s2_47690, Value(0.01)), side7_47691}; invoke(t104063, NM(1402), SITE(69627), t104064, uint32_t(3)); }); })); t104062.next();) { Value b_47695 = t104062.now();
if (truthy(get(b_47695, NM(524), SITE(69628)))) {
return Value(0.2);
}
}
return Value((G.KERB_795 - 0.2));
}
}
if (truthy(({ const Value t104066 = ({ const Value t104065 = k_47693; !truthy(t104065) ? t104065 : Value(!equal(k_47693, TX(6200))); }); !truthy(t104066) ? t104066 : Value(!equal(k_47693, TX(159))); }))) {
return Value(0.2);
}
for (Walk t104067(({ const Value t104068 = self; ({ const Value t104069[] = {s2_47690, add(s2_47690, Value(0.01)), side7_47691}; invoke(t104068, NM(1402), SITE(69629), t104069, uint32_t(3)); }); })); t104067.next();) { Value b_47696 = t104067.now();
if (truthy(get(b_47696, NM(524), SITE(69630)))) {
return Value(0.2);
}
}
double free4_47694 = (num(({ const Value t104070[] = {q2_47692, side7_47691}; call(G.postOff_798, undefined, t104070, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t104076 = less(side7_47691, Value(0.0), 0); !t104076 ? Value(t104076) : ({ Value t104072; t104072 = lengthOf(({ const Value t104073 = get(self, NM(62), SITE(69631)); const Value t104074 = get(t104073, NM(1321), SITE(69632)); if (t104074.none()) goto L104071; ({ const Value t104075[] = {Value((num(s2_47690) - 1.0)), add(s2_47690, Value(1.0))}; call(t104074, t104073, t104075, uint32_t(2)); }); }), SITE(69633)); L104071: t104072; }); })) ? Jmin(free4_47694, 1.8) : free4_47694));
}
// function 26093
Value w7295(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q4_47763 = c[0]; 
return Value(!equal(q4_47763, get(self, NM(493), SITE(69747))));
}
// hx2 26144
Value w7302(const Call& c) { (void)c;     Value v_47772 = c[0]; 
return (equal(Value(kindOf(v_47772)), TX(86)) ? ({ const Value t104226 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104227[] = {Value(function(w7303, "", 1, {v_47772}, 2))}; invoke(t104226, NM(41), SITE(69754), t104227, uint32_t(1)); }); }) : v_47772);
}
// function 27844
static Sleeper g7430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48223 = c.fn->held_()[0]; const Value eat_48224 = c.fn->held_()[1]; Value S37_48225 = c[0]; 
Value c2_48226 = ({ const Value t105947 = S37_48225; ({ const Value t105948[] = {TX(1142), get(S37_48225, NM(0), SITE(71298)), get(S37_48225, NM(74), SITE(71299)), ({ Obj* t105949 = object(2); t105949->put(NM(263), Value(1.6)); copyInto(t105949, get(o_48223, NM(876), SITE(71300))); Value{t105949}; })}; invoke(t105947, NM(895), SITE(71301), t105948, uint32_t(4)); }); }); Value a2_48227 = ({ const Value t105950 = S37_48225; ({ const Value t105951[] = {({ const Value t105952 = get(o_48223, NM(877), SITE(71302)); truthy(t105952) ? t105952 : TX(695); }), TX(35), add(get(S37_48225, NM(74), SITE(71303)), Value(0.12))}; invoke(t105950, NM(888), SITE(71304), t105951, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t105953 = a2_48227; ({ const Value t105954[] = {Value((num(get(S37_48225, NM(0), SITE(71305))) - 0.3)), add(get(S37_48225, NM(74), SITE(71306)), Value(0.12))}; invoke(t105953, NM(886), SITE(71307), t105954, uint32_t(2)); }); })});
(void)({ const double t105955 = 1.0; set(a2_48227, NM(85), Value(t105955), SITE(71308)); t105955; });
{ double i_48228 = 0.0;
for (; ({ double t105959 = i_48228; less(Value(t105959), ({ const Value t105957 = S37_48225; ({ const Value t105958[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t105957, NM(887), SITE(71309), t105958, uint32_t(3)); }); }), 0); }); (i_48228 = (i_48228 + 1.0))) {
{
Value b_48229 = ({ const Value t105960 = S37_48225; ({ const Value t105961[] = {({ const Value t105962 = get(o_48223, NM(878), SITE(71310)); truthy(t105962) ? t105962 : TX(665); }), TX(32)}; invoke(t105960, NM(888), SITE(71311), t105961, uint32_t(2)); }); });
if (truthy(get(o_48223, NM(870), SITE(71312)))) {
(void)({ const Value t105963 = S37_48225; ({ const Value t105964[] = {get(o_48223, NM(870), SITE(71313)), ({ const Value t105965 = get(o_48223, NM(871), SITE(71314)); truthy(t105965) ? t105965 : Value((-24.0)); }), c2_48226}; invoke(t105963, NM(870), SITE(71315), t105964, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t105966 = S37_48225; ({ const Value t105967[] = {({ const Value t105968 = b_48229; ({ const Value t105969[] = {add(get(S37_48225, NM(0), SITE(71316)), Value(1.5)), get(S37_48225, NM(74), SITE(71317))}; invoke(t105968, NM(886), SITE(71318), t105969, uint32_t(2)); }); }), ({ const Value t105970 = a2_48227; ({ const Value t105971[] = {({ const Value t105972 = S37_48225; ({ const Value t105973[] = {TX(166), TX(673), TX(743), TX(778)}; invoke(t105972, NM(887), SITE(71319), t105973, uint32_t(4)); }); }), ({ const Value t105974 = S37_48225; ({ const Value t105975[] = {Value(4.0), Value(8.0)}; invoke(t105974, NM(86), SITE(71320), t105975, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t105970, NM(890), SITE(71321), t105971, uint32_t(3)); }); })}; invoke(t105966, NM(232), SITE(71322), t105967, uint32_t(2)); }); })});
(void)({ const double t105976 = (-1.0); set(b_48229, NM(85), Value(t105976), SITE(71323)); t105976; });
(void)(co_await Each{({ const Value t105977 = b_48229; ({ const Value t105978[] = {TX(452), Value(1.4)}; invoke(t105977, NM(890), SITE(71324), t105978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t105979 = S37_48225; ({ const Value t105980[] = {({ const Value t105981 = a2_48227; ({ const Value t105982[] = {({ const Value t105983 = get(o_48223, NM(1194), SITE(71325)); truthy(t105983) ? t105983 : TX(166); }), ({ const Value t105984 = S37_48225; ({ const Value t105985[] = {Value(3.0), Value(6.0)}; invoke(t105984, NM(86), SITE(71326), t105985, uint32_t(2)); }); })}; invoke(t105981, NM(890), SITE(71327), t105982, uint32_t(2)); }); }), ({ const Value t105986 = b_48229; ({ const Value t105987[] = {TX(47), ({ const Value t105988 = S37_48225; ({ const Value t105989[] = {Value(3.0), Value(5.0)}; invoke(t105988, NM(86), SITE(71328), t105989, uint32_t(2)); }); })}; invoke(t105986, NM(890), SITE(71329), t105987, uint32_t(2)); }); })}; invoke(t105979, NM(232), SITE(71330), t105980, uint32_t(2)); }); })});
(void)({ const Value t105991 = ({ const Value t105990 = get(o_48223, NM(10), SITE(71331)); truthy(t105990) ? t105990 : TX(813); }); set(b_48229, NM(10), t105991, SITE(71332)); t105991; });
if (truthy(get(o_48223, NM(121), SITE(71333)))) {
(void)({ const Value t105994 = ({ const Value t105992 = S37_48225; ({ const Value t105993[] = {get(o_48223, NM(121), SITE(71334))}; invoke(t105992, NM(887), SITE(71335), t105993, uint32_t(1)); }); }); set(b_48229, NM(121), t105994, SITE(71336)); t105994; });
}
(void)(co_await Each{({ const Value t105995 = b_48229; ({ const Value t105996[] = {({ Value t105999 = get(S37_48225, NM(0), SITE(71337)); add(t105999, ({ const Value t105997 = S37_48225; ({ const Value t105998[] = {Value(2.0), Value(3.0)}; invoke(t105997, NM(86), SITE(71338), t105998, uint32_t(2)); }); })); }), get(S37_48225, NM(74), SITE(71339))}; invoke(t105995, NM(886), SITE(71340), t105996, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106000 = b_48229; ({ const Value t106001[] = {eat_48224, ({ const Value t106002 = S37_48225; ({ const Value t106003[] = {Value(6.0), Value(14.0)}; invoke(t106002, NM(86), SITE(71341), t106003, uint32_t(2)); }); })}; invoke(t106000, NM(890), SITE(71342), t106001, uint32_t(2)); }); })});
if (truthy(({ const Value t106004 = S37_48225; ({ const Value t106005[] = {Value(0.35)}; invoke(t106004, NM(571), SITE(71343), t106005, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106006 = b_48229; ({ const Value t106007[] = {TX(797), Value(1.6)}; invoke(t106006, NM(890), SITE(71344), t106007, uint32_t(2)); }); })});
}
(void)({ const Value t106008 = ({ 0.0; undefined; }); set(b_48229, NM(10), t106008, SITE(71345)); t106008; });
(void)({ const Value t106009 = S37_48225; ({ const Value t106010[] = {({ const Value t106011 = b_48229; ({ const Value t106012[] = {Value(1.0)}; invoke(t106011, NM(892), SITE(71346), t106012, uint32_t(1)); }); })}; invoke(t106009, NM(283), SITE(71347), t106010, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t106013 = a2_48227; ({ const Value t106014[] = {TX(743), Value(3.0)}; invoke(t106013, NM(890), SITE(71348), t106014, uint32_t(2)); }); })});
(void)({ const bool t106015 = true; set(c2_48226, NM(896), Value(t106015), SITE(71349)); t106015; });
(void)(co_await Each{({ const Value t106016 = a2_48227; ({ const Value t106017[] = {Value((-1.0))}; invoke(t106016, NM(892), SITE(71350), t106017, uint32_t(1)); }); })});
co_return undefined;
}
Value w7430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32356
static Sleeper g7511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48459 = c[0]; 
Value a2_48460 = ({ const Value t107386 = S37_48459; ({ const Value t107387[] = {({ const Value t107388 = S37_48459; ({ const Value t107389[] = {TX(670), TX(660), TX(699)}; invoke(t107388, NM(887), SITE(72350), t107389, uint32_t(3)); }); }), ({ const Value t107390 = S37_48459; ({ const Value t107391[] = {TX(35), TX(32)}; invoke(t107390, NM(887), SITE(72351), t107391, uint32_t(2)); }); })}; invoke(t107386, NM(888), SITE(72352), t107387, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107392 = a2_48460; ({ const Value t107393[] = {get(S37_48459, NM(0), SITE(72353)), get(S37_48459, NM(74), SITE(72354))}; invoke(t107392, NM(886), SITE(72355), t107393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107394 = a2_48460; ({ const Value t107395[] = {TX(1200), Value(3.2)}; invoke(t107394, NM(890), SITE(72356), t107395, uint32_t(2)); }); })});
(void)({ const Value t107396 = a2_48460; ({ const Value t107397[] = {TX(1200), Value((-22.0))}; invoke(t107396, NM(935), SITE(72357), t107397, uint32_t(2)); }); });
(void)({ const Value t107398 = TX(1199); set(a2_48460, NM(433), t107398, SITE(72358)); t107398; });
(void)(co_await Each{({ const Value t107399 = a2_48460; ({ const Value t107400[] = {TX(1130), Value(2.0)}; invoke(t107399, NM(890), SITE(72359), t107400, uint32_t(2)); }); })});
(void)({ const Value t107401 = a2_48460; ({ const Value t107402[] = {TX(988), Value((-24.0))}; invoke(t107401, NM(935), SITE(72360), t107402, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107403 = a2_48460; ({ const Value t107404[] = {TX(1199), ({ const Value t107405 = S37_48459; ({ const Value t107406[] = {Value(20.0), Value(45.0)}; invoke(t107405, NM(86), SITE(72361), t107406, uint32_t(2)); }); })}; invoke(t107403, NM(890), SITE(72362), t107404, uint32_t(2)); }); })});
if (truthy(({ const Value t107407 = S37_48459; ({ const Value t107408[] = {Value(0.5)}; invoke(t107407, NM(571), SITE(72363), t107408, uint32_t(1)); }); }))) {
{
Value f3_48461 = ({ const Value t107409 = S37_48459; ({ const Value t107410[] = {TX(925)}; invoke(t107409, NM(888), SITE(72364), t107410, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107411 = f3_48461; ({ const Value t107412[] = {add(get(S37_48459, NM(0), SITE(72365)), Value(0.8)), get(S37_48459, NM(74), SITE(72366))}; invoke(t107411, NM(886), SITE(72367), t107412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107413 = f3_48461; ({ const Value t107414[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t107413, NM(890), SITE(72368), t107414, uint32_t(3)); }); })});
(void)({ const Value t107415 = S37_48459; ({ const Value t107416[] = {TX(939), Value((-20.0)), f3_48461}; invoke(t107415, NM(870), SITE(72369), t107416, uint32_t(3)); }); });
(void)({ const Value t107417 = S37_48459; ({ const Value t107418[] = {({ const Value t107419 = f3_48461; ({ const Value t107420[] = {Value(0.0), made(SHAPE(179), {Value(true)})}; invoke(t107419, NM(892), SITE(72370), t107420, uint32_t(2)); }); })}; invoke(t107417, NM(283), SITE(72371), t107418, uint32_t(1)); }); });
(void)({ const double t107421 = 0.0; set(a2_48460, NM(433), Value(t107421), SITE(72372)); t107421; });
(void)(co_await Each{({ const Value t107422 = a2_48460; ({ const Value t107423[] = {TX(1130), Value(2.0)}; invoke(t107422, NM(890), SITE(72373), t107423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107424 = a2_48460; ({ const Value t107425[] = {TX(969), Value(2.0)}; invoke(t107424, NM(890), SITE(72374), t107425, uint32_t(2)); }); })});
}
}
(void)({ const double t107426 = 0.0; set(a2_48460, NM(433), Value(t107426), SITE(72375)); t107426; });
(void)({ const Value t107427 = TX(48); set(a2_48460, NM(84), t107427, SITE(72376)); t107427; });
(void)(co_await Each{({ const Value t107428 = a2_48460; ({ const Value t107429[] = {TX(711), Value(3.0)}; invoke(t107428, NM(890), SITE(72377), t107429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107430 = a2_48460; invoke(t107430, NM(892), SITE(72378), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32593
static Sleeper g7535(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48523 = c[0]; 
Value L2_48524 = get(get(S37_48523, NM(907), SITE(72682)), NM(62), SITE(72683)); Value k_48525 = (equal(L2_48524, TX(10)) ? TX(978) : (equal(L2_48524, TX(57)) ? TX(852) : (equal(L2_48524, TX(58)) ? TX(1009) : (truthy(({ const Value t107878 = S37_48523; ({ const Value t107879[] = {Value(0.5)}; invoke(t107878, NM(571), SITE(72684), t107879, uint32_t(1)); }); })) ? TX(6233) : TX(6234))))); bool walks_48526 = equal(k_48525, TX(1009)); Value n3_48527 = ({ const Value t107880 = S37_48523; ({ const Value t107881[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t107880, NM(887), SITE(72685), t107881, uint32_t(3)); }); }); Value l_48528 = Value(array()); Value c2_48529 = ({ const Value t107882 = S37_48523; ({ const Value t107883[] = {TX(675), get(S37_48523, NM(0), SITE(72686)), get(S37_48523, NM(74), SITE(72687)), Value(30.0)}; invoke(t107882, NM(901), SITE(72688), t107883, uint32_t(4)); }); }); Value side7_48530 = ({ const Value t107884 = S37_48523; ({ const Value t107885[] = {Value((-1.0)), Value(1.0)}; invoke(t107884, NM(887), SITE(72689), t107885, uint32_t(2)); }); });
(void)({ c2_48529; undefined; });
{ double i_48534 = 0.0;
for (; less(Value(i_48534), n3_48527, 0); (i_48534 = (i_48534 + 1.0))) {
(void)({ const Value t107887 = l_48528; ({ const Value t107888[] = {({ const Value t107889 = S37_48523; ({ const Value t107890[] = {k_48525, null, made(SHAPE(1302), {(walks_48526 ? (less(side7_48530, Value(0.0), 1) ? Value(({ double t107891 = (num(element(get(S37_48523, NM(288), SITE(72690)), 0.0)) - 1.0); (t107891 - (i_48534 * 0.6)); })) : ({ Value t107892 = add(element(get(S37_48523, NM(288), SITE(72691)), 1.0), Value(1.0)); add(t107892, Value((i_48534 * 0.6))); })) : Value(({ Value t107893 = get(S37_48523, NM(0), SITE(72692)); (num(t107893) - (num(side7_48530) * (9.0 + (i_48534 * 1.3)))); }))), ({ Value t107896 = get(S37_48523, NM(74), SITE(72693)); add(t107896, ({ const Value t107894 = S37_48523; ({ const Value t107895[] = {Value((-0.3)), Value(0.3)}; invoke(t107894, NM(86), SITE(72694), t107895, uint32_t(2)); }); })); }), (walks_48526 ? Value(0.0) : ({ const Value t107897 = S37_48523; ({ const Value t107898[] = {Value(4.0), Value(6.0)}; invoke(t107897, NM(86), SITE(72695), t107898, uint32_t(2)); }); })), (equal(k_48525, TX(6234)) ? ({ const Value t107899 = S37_48523; ({ const Value t107900[] = {Value(1.15), Value(1.3)}; invoke(t107899, NM(86), SITE(72696), t107900, uint32_t(2)); }); }) : Value(1.0)), side7_48530})}; invoke(t107889, NM(889), SITE(72697), t107890, uint32_t(3)); }); })}; invoke(t107887, NM(5), SITE(72698), t107888, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t107901 = S37_48523; ({ Arr* t107902 = array(1); spread(t107902, ({ const Value t107903 = l_48528; ({ const Value t107904[] = {Value(function(w7536, "", 2, {S37_48523, n3_48527, Value(walks_48526)}, 2))}; invoke(t107903, NM(41), SITE(72699), t107904, uint32_t(1)); }); })); const Value t107902r = invoke(t107901, NM(232), SITE(72700), t107902->a, uint32_t(t107902->n)); keep(t107902); t107902r; }); })});
Value jobs_48531 = ({ const Value t107905 = l_48528; ({ const Value t107906[] = {Value(function(w7538, "", 1, {S37_48523}, 2))}; invoke(t107905, NM(41), SITE(72701), t107906, uint32_t(1)); }); });
Value q2_48532 = ({ const Value t107907 = jobs_48531; ({ const Value t107908[] = {Value(function(w7540, "", 1, {S37_48523}, 2))}; invoke(t107907, NM(41), SITE(72702), t107908, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107909 = S37_48523; ({ const Value t107910[] = {Value(function(w7541, "", 0, {q2_48532, S37_48523}, 2)), Value(40.0)}; invoke(t107909, NM(903), SITE(72703), t107910, uint32_t(2)); }); })});
for (Walk t107911(q2_48532); t107911.next();) { Value j_48542 = t107911.now();
(void)({ const bool t107912 = true; set(j_48542, NM(825), Value(t107912), SITE(72704)); t107912; });
}
Value to_48533 = ({ const Value t107913 = S37_48523; ({ const Value t107914[] = {Value((-1.0)), Value(1.0)}; invoke(t107913, NM(887), SITE(72705), t107914, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107915 = S37_48523; ({ Arr* t107916 = array(1); spread(t107916, ({ const Value t107917 = l_48528; ({ const Value t107918[] = {Value(function(w7543, "", 2, {S37_48523, Value(walks_48526), to_48533}, 2))}; invoke(t107917, NM(41), SITE(72706), t107918, uint32_t(1)); }); })); const Value t107916r = invoke(t107915, NM(232), SITE(72707), t107916->a, uint32_t(t107916->n)); keep(t107916); t107916r; }); })});
co_return undefined;
}
Value w7535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step3 33678
static Sleeper g7588(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48701 = c[0]; Value z_48702 = c[1]; 
while (less(({ const Value t108728[] = {Value((num(get(a2_48701, NM(74), SITE(73314))) - num(z_48702)))}; call(G.abs7_975, undefined, t108728, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_48703 = ({ const Value t108729[] = {({ const Value t108730[] = {Value((num(get(a2_48701, NM(74), SITE(73315))) - num(z_48702)))}; call(G.abs7_975, undefined, t108730, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_973, undefined, t108729, uint32_t(2)); });
(void)({ const Value t108731 = a2_48701; const Value t108733 = get(t108731, NM(74), SITE(73316)); const Value t108734 = add(t108733, Value((Jsign((num(z_48702) - num(get(a2_48701, NM(74), SITE(73317))))) * num(q2_48703)))); set(t108731, NM(74), t108734, SITE(73318)); t108734; });
(void)({ const Value t108735 = a2_48701; ({ const Value t108736[] = {q2_48703, Value(0.9)}; invoke(t108735, NM(1647), SITE(73319), t108736, uint32_t(2)); }); });
}
}
(void)({ const Value t108737 = a2_48701; invoke(t108737, NM(497), SITE(73320), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 33857
Value w7601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_48764 = c[0]; Value play_48765 = c[1]; Value spot6_48766 = c[2]; 
(void)({ const Value t108915 = life_48764; set(self, NM(839), t108915, SITE(73480)); t108915; });
(void)({ const Value t108916 = play_48765; set(self, NM(857), t108916, SITE(73481)); t108916; });
(void)({ const Value t108917 = spot6_48766; set(self, NM(794), t108917, SITE(73482)); t108917; });
(void)({ const Value t108922 = ({ const Value t108921 = ({ Value t108919; t108919 = ({ const Value t108920 = spot6_48766; if (t108920.none()) goto L108918; get(t108920, NM(0), SITE(73483)); }); L108918: t108919; }); !t108921.none() ? t108921 : Value(0.0); }); set(self, NM(0), t108922, SITE(73484)); t108922; });
(void)({ const Value t108927 = ({ const Value t108926 = ({ Value t108924; t108924 = ({ const Value t108925 = spot6_48766; if (t108925.none()) goto L108923; get(t108925, NM(74), SITE(73485)); }); L108923: t108924; }); !t108926.none() ? t108926 : get(G.Z2_981, NM(79), SITE(73486)); }); set(self, NM(74), t108927, SITE(73487)); t108927; });
(void)({ const Value t108928 = Value(array()); set(self, NM(156), t108928, SITE(73488)); t108928; });
(void)({ const Value t108929 = Value(array()); set(self, NM(1358), t108929, SITE(73489)); t108929; });
(void)({ const double t108930 = 0.0; set(self, NM(93), Value(t108930), SITE(73490)); t108930; });
(void)({ const Value t108931 = Value(array()); set(self, NM(1363), t108931, SITE(73491)); t108931; });
return self;
}
// run 34261
Value w7659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48925 = c[0]; Value gen_48926 = c[1]; 
(void)({ const Value t109540 = get(self, NM(2645), SITE(74038)); ({ const Value t109541[] = {S37_48925}; invoke(t109540, NM(5), SITE(74039), t109541, uint32_t(1)); }); });
(void)({ const Value t109542 = get(self, NM(93), SITE(74040)); set(S37_48925, NM(127), t109542, SITE(74041)); t109542; });
Value q2_48927 = made(SHAPE(1321), {gen_48926, Value(false)});
if (!truthy(get(({ const Value t109543 = gen_48926; invoke(t109543, NM(469), SITE(74042), nullptr, uint32_t(0)); }), NM(825), SITE(74043)))) {
(void)({ const Value t109544 = get(S37_48925, NM(1358), SITE(74044)); ({ const Value t109545[] = {q2_48927}; invoke(t109544, NM(5), SITE(74045), t109545, uint32_t(1)); }); });
}
(void)({ Value t109547; t109547 = ({ const Value t109548 = self; const Value t109549 = get(t109548, NM(1802), SITE(74046)); if (t109549.none()) goto L109546; ({ const Value t109550[] = {made(SHAPE(1329), {get(self, NM(93), SITE(74047)), get(get(S37_48925, NM(857), SITE(74048)), NM(1), SITE(74049)), get(get(S37_48925, NM(857), SITE(74050)), NM(97), SITE(74051))})}; call(t109549, t109548, t109550, uint32_t(1)); }); }); L109546: t109547; });
return undefined;
}
// pick 34406
Value w7687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_48990 = c[0]; Value only2_48991 = c[1]; 
Value H5_48992 = get(self, NM(1784), SITE(74259)); Value all6_48993 = ({ const Value t109750 = G.PLAYS_936; ({ const Value t109751[] = {Value(function(w7688, "", 1, {r_48990, only2_48991, self}, 2))}; invoke(t109750, NM(4), SITE(74260), t109751, uint32_t(1)); }); }); Value known4_48994 = ({ const Value t109752 = all6_48993; ({ const Value t109753[] = {Value(function(w7690, "", 1, {H5_48992}, 2))}; invoke(t109752, NM(4), SITE(74261), t109753, uint32_t(1)); }); }); Value base9_48995 = (truthy(lengthOf(known4_48994, SITE(74263))) ? ({ Arr* t109754 = array(1); spread(t109754, ({ const Value t109755 = known4_48994; ({ const Value t109756[] = {Value(function(w7691, "", 1, {H5_48992}, 2))}; invoke(t109755, NM(41), SITE(74262), t109756, uint32_t(1)); }); })); const Value t109754r = call(G.min8_973, undefined, t109754->a, uint32_t(t109754->n)); keep(t109754); t109754r; }) : Value(0.0)); Value L2_48996 = ({ const Value t109759 = ({ const Value t109757 = all6_48993; ({ const Value t109758[] = {Value(function(w7692, "", 1, {H5_48992, base9_48995}, 2))}; invoke(t109757, NM(41), SITE(74264), t109758, uint32_t(1)); }); }); ({ const Value t109760[] = {Value(function(w7693, "", 2, {}, 2))}; invoke(t109759, NM(21), SITE(74265), t109760, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_48996, SITE(74266)))) {
return null;
}
Value few_48997 = ({ const Value t109761 = L2_48996; ({ const Value t109762[] = {Value(function(w7694, "", 1, {L2_48996}, 2))}; invoke(t109761, NM(4), SITE(74267), t109762, uint32_t(1)); }); }); Value late_48998 = ({ const Value t109763[] = {({ const Value t109769 = ({ const Value t109767 = ({ const Value t109765 = ({ Arr* t109764 = array(1); spread(t109764, L2_48996); Value{t109764}; }); ({ const Value t109766[] = {Value(function(w7695, "", 1, {}, 2))}; invoke(t109765, NM(4), SITE(74268), t109766, uint32_t(1)); }); }); ({ const Value t109768[] = {Value(function(w7696, "", 2, {}, 2))}; invoke(t109767, NM(21), SITE(74269), t109768, uint32_t(1)); }); }); ({ const Value t109770[] = {Value(0.0), Value(double(i32((num(lengthOf(L2_48996, SITE(74270))) * 0.55)) | i32(0.0)))}; invoke(t109769, NM(187), SITE(74271), t109770, uint32_t(2)); }); })}; construct(global(NM(428), SITE(74272)), t109763, uint32_t(1)); }); Value F6_48999 = ({ const Value t109771 = few_48997; ({ const Value t109772[] = {Value(function(w7697, "", 1, {late_48998}, 2))}; invoke(t109771, NM(4), SITE(74273), t109772, uint32_t(1)); }); }); Value from3_49000 = (truthy(lengthOf(F6_48999, SITE(74274))) ? F6_48999 : few_48997);
Value like_49001 = Value(function(w7698, "like", 1, {self}, 2));
if (!truthy(only2_48991)) {
(void)({ const Value t109773 = from3_49000; ({ const Value t109774[] = {Value(function(w7699, "", 2, {like_49001}, 2))}; invoke(t109773, NM(21), SITE(74275), t109774, uint32_t(1)); }); });
}
{ double n3_49019 = 0.0;
for (; truthy(({ const bool t109776 = (n3_49019 < 6.0); !t109776 ? Value(t109776) : lengthOf(from3_49000, SITE(74276)); })); (n3_49019 = (n3_49019 + 1.0))) {
{
const Value t109782 = listOf(({ const Value t109777 = from3_49000; ({ const Value t109778[] = {Value(double(i32(({ Value t109781 = (truthy(only2_48991) ? ({ const Value t109779 = self; invoke(t109779, NM(1274), SITE(74277), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t109780 = self; invoke(t109780, NM(1274), SITE(74278), nullptr, uint32_t(0)); })), 1.7))); (num(t109781) * num(lengthOf(from3_49000, SITE(74279)))); })) | i32(0.0))), Value(1.0)}; invoke(t109777, NM(284), SITE(74280), t109778, uint32_t(2)); }); })); Value q2_49020 = element(t109782, 0.0); Value spot6_49021 = ({ const Value t109783 = self; ({ const Value t109784[] = {get(q2_49020, NM(571), SITE(74281))}; invoke(t109783, NM(794), SITE(74282), t109784, uint32_t(1)); }); });
if (!truthy(spot6_49021)) {
continue;
}
(void)({ Value t109788 = get(get(q2_49020, NM(571), SITE(74286)), NM(1), SITE(74287)); ({ const Value t109787 = listed({add(element(get(q2_49020, NM(155), SITE(74283)), 0.0), Value(1.0)), ({ const Value t109786 = add(({ const Value t109785 = get(H5_48992, NM(6), SITE(74284)); truthy(t109785) ? t109785 : Value(0.0); }), Value(1.0)); set(H5_48992, NM(6), t109786, SITE(74285)); t109786; })}); put(H5_48992, t109788, t109787); t109787; }); });
(void)({ Value t109790; t109790 = ({ const Value t109791 = self; const Value t109792 = get(t109791, NM(2650), SITE(74288)); if (t109792.none()) goto L109789; ({ const Value t109793[] = {H5_48992}; call(t109792, t109791, t109793, uint32_t(1)); }); }); L109789: t109790; });
return ({ Obj* t109794 = object(2); copyInto(t109794, get(q2_49020, NM(571), SITE(74289))); t109794->put(NM(794), spot6_49021); Value{t109794}; });
}
} }
return null;
}
// fight 35014
Value w7803(const Call& c) { Globals& G = *now_; (void)c;     Value K_49633 = c[0]; Value a2_49634 = c[1]; Value x_49635 = c[2]; Value y_49636 = c[3]; Value m3_49637 = c[4]; Value t_49638 = c[5]; 
Value P14_49639 = ({ const Value t110811[] = {K_49633, a2_49634, x_49635, y_49636, m3_49637}; call(G.pen2_997, undefined, t110811, uint32_t(5)); });
(void)({ const Value t110812 = get(K_49633, NM(99), SITE(74951)); invoke(t110812, NM(54), SITE(74952), nullptr, uint32_t(0)); });
{ double i_49640 = 0.0;
for (; (i_49640 < 6.0); (i_49640 = (i_49640 + 1.0))) {
{
(void)({ const double t110814 = 0.3; set(get(K_49633, NM(99), SITE(74953)), NM(151), Value(t110814), SITE(74954)); t110814; });
(void)({ const Value t110815 = P14_49639; ({ const Value t110816[] = {Value((0.5 * std::sin(({ double t110817 = (num(get(K_49633, NM(94), SITE(74955))) * 6.0); (t110817 + (i_49640 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t110818 = (num(get(K_49633, NM(94), SITE(74956))) * 7.0); (t110818 + i_49640); }))))), Value(0.16), ({ const Value t110819[] = {TX(6312)}; call(t_49638, undefined, t110819, uint32_t(1)); }), Value(false)}; invoke(t110815, NM(207), SITE(74957), t110816, uint32_t(5)); }); });
}
} }
(void)({ const Value t110820 = get(K_49633, NM(99), SITE(74958)); invoke(t110820, NM(61), SITE(74959), nullptr, uint32_t(0)); });
return undefined;
}
// kitOf2 41038
Value w7941(const Call& c) { (void)c;     Value L2_50349 = c[0]; Value ax2_50350 = c[1]; 
return ({ const Value t112524 = L2_50349; !truthy(t112524) ? t112524 : ({ const Value t112522 = ({ const Value t112520 = Value(array()); ({ const Value t112521[] = {L2_50349}; invoke(t112520, NM(360), SITE(76170), t112521, uint32_t(1)); }); }); ({ const Value t112523[] = {Value(function(w7942, "", 1, {ax2_50350}, 2))}; invoke(t112522, NM(41), SITE(76171), t112523, uint32_t(1)); }); }); });
}
// function 41254
Value w7964(const Call& c) { (void)c;     Value a2_50427 = c[0]; 
return ({ const Value t112672 = ({ const Value t112670 = a2_50427; ({ const Value t112671[] = {TX(25)}; invoke(t112670, NM(45), SITE(76271), t112671, uint32_t(1)); }); }); ({ const Value t112673[] = {global(NM(1012), SITE(76272))}; invoke(t112672, NM(41), SITE(76273), t112673, uint32_t(1)); }); });
}
// put5 43002
Value w7992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_50485 = c.fn->held_()[0]; const Value ds_50481 = c.fn->held_()[1]; const Value kind3_50477 = c.fn->held_()[2]; const double a2_50487 = num(c.fn->held_()[3]); const Value H5_50486 = c.fn->held_()[4]; const Value X_50478 = c.fn->held_()[5]; const Value dir_50484 = c.fn->held_()[6]; const Value z_50479 = c.fn->held_()[7]; const Value v_50480 = c.fn->held_()[8]; const Value col_50483 = c.fn->held_()[9];  Value hard_50491 = c[0]; Value n3_50492 = c[1]; 
{ for (; (less(n3_50492, Value(0.0), 1) && ({ Value t112823 = lengthOf(get(self, NM(156), SITE(76352)), SITE(76353)); less(t112823, Value(G.MOST4_1142), 0); })); (n3_50492 = Value((num(n3_50492) - 1.0)))) {
{
double lag_50493 = (num(call(rnd5_50485, undefined, nullptr, uint32_t(0))) * num(ds_50481)); bool moon3_50494 = equal(kind3_50477, TX(1553)); Value u_50495 = call(rnd5_50485, undefined, nullptr, uint32_t(0)); double f3_50496 = (truthy(hard_50491) ? (0.12 + ((0.55 * num(u_50495)) * num(u_50495))) : (0.1 + (0.3 * num(u_50495)))); double up6_50497 = (truthy(hard_50491) ? ({ double t112826 = (0.8 + ({ double t112825 = (4.2 * Jpow(num(call(rnd5_50485, undefined, nullptr, uint32_t(0))), 1.6)); (t112825 * num(({ const Value t112824[] = {Value((a2_50487 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp7_1139, undefined, t112824, uint32_t(3)); }))); })); (t112826 * num(get(H5_50486, NM(603), SITE(76354)))); }) : ({ double t112829 = ({ double t112827 = (0.25 + (0.9 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))); (t112827 * num(get(H5_50486, NM(603), SITE(76355)))); }); (t112829 * num(({ const Value t112828[] = {Value((a2_50487 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp7_1139, undefined, t112828, uint32_t(3)); }))); }));
(void)({ const Value t112830 = get(self, NM(156), SITE(76356)); ({ const Value t112831[] = {made(SHAPE(1367), {Value((num(X_50478) - (num(dir_50484) * lag_50493))), add(z_50479, Value(((num(call(rnd5_50485, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0)))))), Value((num(v_50480) * f3_50496)), Value((moon3_50494 ? (up6_50497 * 0.8) : up6_50497)), Value(0.0), Value((truthy(hard_50491) ? (moon3_50494 ? 9.0 : 2.2) : ({ double t112832 = (equal(kind3_50477, TX(744)) ? 0.5 : 0.7); (t112832 + (0.8 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))); }))), hard_50491, kind3_50477, col_50483, Value((truthy(hard_50491) ? (0.02 + (0.06 * Jpow(num(call(rnd5_50485, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))))), call(rnd5_50485, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t112833 = self; const double t112835 = num(get(t112833, NM(86), SITE(76357))); const double t112836 = (t112835 + 1.0); set(t112833, NM(86), Value(t112836), SITE(76358)); t112835; }), 3.0)), Value((less(call(rnd5_50485, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t112837 = get(H5_50486, NM(107), SITE(76359)); (num(t112837) * (0.6 + (0.7 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t112830, NM(5), SITE(76360), t112831, uint32_t(1)); }); });
}
} }
return undefined;
}
// section 43212
Value w8020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50633 = c[0]; 
Value i_50634 = add(({ const Value t113091[] = {Value((num(s2_50633) / G.G3_1148))}; call(G.floor4_1149, undefined, t113091, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t113092 = self; ({ const Value t113093[] = {i_50634}; invoke(t113092, NM(82), SITE(76615), t113093, uint32_t(1)); }); }), s2_50633, 1) || less(({ const Value t113094 = self; ({ const Value t113095[] = {Value(1.0), i_50634}; invoke(t113094, NM(155), SITE(76616), t113095, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_50634 = Value((num(i_50634) - 1.0)));
}
return i_50634;
}
// tone3 43359
Value f8056(Value u_50805, bool fresh4_50747, Value D9_50749) { 
return ((fresh4_50747 || less(u_50805, Value(0.62), 0)) ? add(D9_50749, Value(({ double t113425 = ((1.0 - num(D9_50749)) * 0.7); (t113425 * (num(u_50805) / 0.62)); }))) : Value((less(u_50805, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_50805) - 0.62))) : (1.07 + (0.35 * (num(u_50805) - 0.8))))));
}
// S4 44167
Value w8109(const Call& c) { (void)c;     Value t_51112 = c[0]; 
return Value(({ double t113962 = (num(t_51112) * num(t_51112)); (t113962 * (3.0 - (2.0 * num(t_51112)))); }));
}
// cas 44423
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51215 = c[0]; Value seed2_51216 = c[1]; Value r_51217 = c[2]; 
Value l_51218 = Value(array()); double foot7_51219 = 0.16;
double at11_51220 = (num(W6_51215) * num(({ const Value t114061[] = {Value(0.05), Value(0.12)}; call(r_51217, undefined, t114061, uint32_t(2)); })));
while (({ double t114062 = at11_51220; (t114062 < (num(W6_51215) * 0.9)); })) {
{
double g_51221 = ({ double t114065 = Jpow(num(({ const Value t114063[] = {Value(0.35), Value(1.5)}; call(r_51217, undefined, t114063, uint32_t(2)); })), 1.3); Jmin(t114065, ({ double t114064 = (num(W6_51215) * 0.93); (t114064 - at11_51220); })); }); Value k_51222 = ({ const Value t114066[] = {Value(0.45), Value(1.0)}; call(r_51217, undefined, t114066, uint32_t(2)); }); Value up6_51223 = ({ const Value t114067[] = {Value((-0.03)), Value(0.16)}; call(r_51217, undefined, t114067, uint32_t(2)); });
if ((g_51221 < 0.16)) {
break;
}
(void)({ const Value t114068[] = {l_51218, r_51217, Value(at11_51220), Value((at11_51220 + g_51221)), add(Value(foot7_51219), up6_51223), Value(({ Value t114070 = ({ const Value t114069[] = {Value(0.15), Value(0.24)}; call(r_51217, undefined, t114069, uint32_t(2)); }); (num(t114070) * (0.7 + (0.4 * num(k_51222)))); })), Value((std::ceil((g_51221 * 8.0)) + 3.0))}; call(G.bank2_1206, undefined, t114068, uint32_t(7)); });
double n3_51224 = (1.0 + double(i32((g_51221 * num(({ const Value t114071[] = {Value(1.0), Value(2.4)}; call(r_51217, undefined, t114071, uint32_t(2)); })))) | i32(0.0)));
{ double i_51225 = 0.0;
for (; (i_51225 < n3_51224); (i_51225 = (i_51225 + 1.0))) {
{
double x_51226 = ({ double t114076 = at11_51220; (t114076 + (g_51221 * num(({ const Value t114073[] = {Value((num(({ double t114075 = i_51225; add(Value(t114075), ({ const Value t114074[] = {Value(0.2), Value(0.8)}; call(r_51217, undefined, t114074, uint32_t(2)); })); })) / n3_51224)), Value(0.12), Value(0.88)}; call(G.clamp_25, undefined, t114073, uint32_t(3)); })))); }); double t_51227 = (Jpow(num(({ const Value t114077[] = {Value(0.2), Value(0.62)}; call(r_51217, undefined, t114077, uint32_t(2)); })), 1.2) * num(k_51222)); double wa_51228 = Jmin((g_51221 * 0.42), num(({ Value t114080 = ({ const Value t114078[] = {Value(0.09), Value(0.16)}; call(r_51217, undefined, t114078, uint32_t(2)); }); add(t114080, Value((t_51227 * num(({ const Value t114079[] = {Value(0.14), Value(0.26)}; call(r_51217, undefined, t114079, uint32_t(2)); }))))); })));
(void)({ Value t114084 = ({ const Value t114081[] = {W6_51215, Value(x_51226), Value(wa_51228)}; call(G.within_1205, undefined, t114081, uint32_t(3)); }); Value t114085 = add(Value(foot7_51219), up6_51223); Value t114086 = ({ const Value t114082[] = {Value(1.8), Value(3.2)}; call(r_51217, undefined, t114082, uint32_t(2)); }); f1770(l_51218, r_51217, t114084, t114085, Value(t_51227), wa_51228, t114086, ({ const Value t114083[] = {Value((-0.34)), Value((-0.05))}; call(r_51217, undefined, t114083, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_51217, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t114087 = l_51218; ({ const Value t114088[] = {listed({({ double t114090 = (at11_51220 + g_51221); add(Value(t114090), ({ const Value t114089[] = {Value(0.03), Value(0.1)}; call(r_51217, undefined, t114089, uint32_t(2)); })); }), ({ Value t114092 = add(Value(foot7_51219), up6_51223); add(t114092, ({ const Value t114091[] = {Value(0.02), Value(0.12)}; call(r_51217, undefined, t114091, uint32_t(2)); })); }), Value(0.0), ({ const Value t114093[] = {Value(0.02), Value(0.04)}; call(r_51217, undefined, t114093, uint32_t(2)); })})}; invoke(t114087, NM(5), SITE(76986), t114088, uint32_t(1)); }); });
}
(void)(at11_51220 = ({ double t114095 = at11_51220; (t114095 + (g_51221 + Jpow(num(({ const Value t114094[] = {Value(0.05), Value(0.7)}; call(r_51217, undefined, t114094, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_51218, made(SHAPE(1387), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1388), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// paint 46568
Value w8253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52093 = c[0]; Value z_52094 = c[1]; Value col_52095 = c[2]; Value t116041 = c[3]; if (t116041.undef()) t116041 = Value(1.0); Value a2_52096 = t116041; 
return ({ const Value t116042 = K_52093; ({ const Value t116043[] = {({ const Value t116044 = K_52093; ({ const Value t116045[] = {({ const Value t116046 = K_52093; ({ const Value t116047[] = {(less(z_52094, Value(52.0), 1) ? z_52094 : Value(0.0)), ({ const Value t116048 = get(K_52093, NM(190), SITE(78330)); ({ const Value t116049[] = {col_52095}; invoke(t116048, NM(229), SITE(78331), t116049, uint32_t(1)); }); })}; invoke(t116046, NM(248), SITE(78332), t116047, uint32_t(2)); }); }), get(get(K_52093, NM(190), SITE(78333)), NM(62), SITE(78334)), Value((0.3 * num(get(get(K_52093, NM(190), SITE(78335)), NM(179), SITE(78336)))))}; invoke(t116044, NM(189), SITE(78337), t116045, uint32_t(3)); }); }), a2_52096}; invoke(t116042, NM(188), SITE(78338), t116043, uint32_t(2)); }); });
}
// fly 46613
Value w8257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52128 = c[0]; Value e_52129 = c[1]; 
Value R3_52130 = ({ Value t116125 = G.RATES2_1288; element(t116125, get(e_52129, NM(107), SITE(78433))); }); const Value t116126 = K_52128; needObject(t116126); Value c2_52131 = get(t116126, NM(99), SITE(78434)); double m3_52132 = ({ Value t116128 = get(K_52128, NM(154), SITE(78435)); (num(t116128) / num(({ Value t116127 = get(e_52129, NM(74), SITE(78436)); add(t116127, get(K_52128, NM(249), SITE(78437))); }))); }); Value t_52133 = get(e_52129, NM(93), SITE(78438)); Value x_52134 = ({ const Value t116129 = K_52128; ({ const Value t116130[] = {get(e_52129, NM(76), SITE(78439)), get(e_52129, NM(74), SITE(78440))}; invoke(t116129, NM(260), SITE(78441), t116130, uint32_t(2)); }); }); double hop2_52135 = (truthy(get(R3_52130, NM(787), SITE(78447))) ? ({ double t116132 = std::fabs(std::sin(num(({ double t116131 = (num(t_52133) * 2.6); add(Value(t116131), get(e_52129, NM(1), SITE(78442))); })))); (t116132 * num(get(R3_52130, NM(787), SITE(78443)))); }) : ({ double t116136 = ({ Value t116134 = get(e_52129, NM(155), SITE(78444)); (num(t116134) * (0.8 + (0.35 * num(({ const Value t116133[] = {get(e_52129, NM(1), SITE(78445)), Value(5.0), Value((num(t_52133) * 0.5))}; call(G.noise_30, undefined, t116133, uint32_t(3)); }))))); }); (t116136 + (0.5 * std::sin(num(({ double t116135 = (num(t_52133) * 1.4); add(Value(t116135), get(e_52129, NM(1), SITE(78446))); }))))); }));
if ((less(x_52134, Value((num(get(get(K_52128, NM(204), SITE(78448)), NM(0), SITE(78449))) - (6.0 * m3_52132))), 0) || less(x_52134, add(get(K_52128, NM(264), SITE(78450)), Value((6.0 * m3_52132))), 1))) {
return undefined;
}
Value y_52136 = ({ const Value t116137 = K_52128; ({ const Value t116138[] = {add(({ const Value t116139 = self; ({ const Value t116140[] = {K_52128, get(e_52129, NM(76), SITE(78451)), get(e_52129, NM(74), SITE(78452))}; invoke(t116139, NM(336), SITE(78453), t116140, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_52135))), get(e_52129, NM(74), SITE(78454))}; invoke(t116137, NM(261), SITE(78455), t116138, uint32_t(2)); }); }); Value P14_52137 = Value(function(w8258, "P14", 1, {K_52128, e_52129, self}, 2)); Value ink_52138 = get(K_52128, NM(196), SITE(78456));
if (equal(get(e_52129, NM(107), SITE(78457)), TX(530))) {
{
(void)({ const Value t116142 = ({ const Value t116141[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_52137, undefined, t116141, uint32_t(1)); }); set(c2_52131, NM(131), t116142, SITE(78458)); t116142; });
(void)({ const double t116143 = 1.5; set(c2_52131, NM(135), Value(t116143), SITE(78459)); t116143; });
(void)({ const Value t116144 = c2_52131; invoke(t116144, NM(132), SITE(78460), nullptr, uint32_t(0)); });
(void)({ const Value t116145 = K_52128; ({ const Value t116146[] = {c2_52131, x_52134, y_52136, Value(Jmax(4.0, (0.7 * m3_52132))), Value((num(t_52133) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_52133) * 3.0)))), Value(1.0)}; invoke(t116145, NM(1450), SITE(78461), t116146, uint32_t(8)); }); });
(void)({ const Value t116147 = c2_52131; invoke(t116147, NM(136), SITE(78462), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_52129, NM(107), SITE(78463)), TX(433))) {
{
(void)({ const Value t116148 = c2_52131; invoke(t116148, NM(54), SITE(78464), nullptr, uint32_t(0)); });
(void)({ const Value t116149 = c2_52131; ({ const Value t116150[] = {x_52134, y_52136}; invoke(t116149, NM(153), SITE(78465), t116150, uint32_t(2)); }); });
(void)({ const Value t116151 = c2_52131; ({ const Value t116152[] = {Value(({ double t116154 = (0.22 * std::sin(num(({ double t116153 = (num(t_52133) * 0.7); add(Value(t116153), get(e_52129, NM(1), SITE(78466))); })))); (t116154 + (0.1 * std::sin((num(t_52133) * 1.9)))); }))}; invoke(t116151, NM(526), SITE(78467), t116152, uint32_t(1)); }); });
(void)({ const Value t116155 = K_52128; ({ const Value t116156[] = {c2_52131, TX(433), Value(0.0), Value((1.0 * m3_52132)), Value(m3_52132), made(SHAPE(1419), {Value((-num(get(e_52129, NM(613), SITE(78468))))), Value((std::sin((num(t_52133) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_52133) * 7.5))))), ({ const Value t116157[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_52137, undefined, t116157, uint32_t(1)); }), ({ const Value t116158[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_52137, undefined, t116158, uint32_t(1)); }), ({ const Value t116159[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_52137, undefined, t116159, uint32_t(1)); }), ({ const Value t116160[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_52137, undefined, t116160, uint32_t(1)); }), ({ const Value t116161[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_52137, undefined, t116161, uint32_t(1)); }), ink_52138, Value((num(t_52133) * 1.6)), Value(0.8)})}; invoke(t116155, NM(1451), SITE(78469), t116156, uint32_t(6)); }); });
(void)({ const Value t116162 = c2_52131; invoke(t116162, NM(61), SITE(78470), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t116163 = c2_52131; invoke(t116163, NM(54), SITE(78471), nullptr, uint32_t(0)); });
(void)({ const Value t116164 = c2_52131; ({ const Value t116165[] = {x_52134, y_52136}; invoke(t116164, NM(153), SITE(78472), t116165, uint32_t(2)); }); });
{
Value b_52140 = ({ const Value t116167 = ({ Value t116166 = G.BIG2_1289; element(t116166, get(e_52129, NM(107), SITE(78473))); }); truthy(t116167) ? t116167 : Value(1.0); }); double M6_52141 = (m3_52132 * num(b_52140));
(void)({ const Value t116168 = c2_52131; ({ const Value t116169[] = {Value(M6_52141), Value((-M6_52141))}; invoke(t116168, NM(128), SITE(78474), t116169, uint32_t(2)); }); });
(void)({ const double t116170 = (Jmin(1.0, (M6_52141 / 22.0)) / M6_52141); set(c2_52131, NM(135), Value(t116170), SITE(78475)); t116170; });
}
(void)({ const Value t116172 = ({ const Value t116171 = TX(70); set(c2_52131, NM(130), t116171, SITE(78476)); t116171; }); set(c2_52131, NM(129), t116172, SITE(78477)); t116172; });
(void)({ const Value t116173 = ink_52138; set(c2_52131, NM(131), t116173, SITE(78478)); t116173; });
(void)({ const Value t116174 = self; const Value t116175 = element(t116174, get(e_52129, NM(107), SITE(78479))); ({ const Value t116176[] = {K_52128, e_52129, c2_52131, P14_52137, t_52133, Value(m3_52132)}; call(t116175, t116174, t116176, uint32_t(6)); }); });
(void)({ const Value t116177 = c2_52131; invoke(t116177, NM(61), SITE(78480), nullptr, uint32_t(0)); });
if (truthy(({ const Value t116178 = get(R3_52130, NM(2528), SITE(78481)); !truthy(t116178) ? t116178 : Value(less(get(e_52129, NM(74), SITE(78482)), Value(37.0), 1)); }))) {
(void)({ const Value t116179 = K_52128; ({ const Value t116180[] = {Value(({ Value t116183 = get(e_52129, NM(76), SITE(78483)); (num(t116183) - ({ double t116182 = Jsign(num(({ const Value t116181 = get(e_52129, NM(2711), SITE(78484)); truthy(t116181) ? t116181 : Value(1.0); }))); (t116182 * (2.2 + (0.7 * std::sin((num(t_52133) * 0.8))))); })); })), get(e_52129, NM(74), SITE(78485)), ({ Obj* t116184 = object(5); copyInto(t116184, ({ const Value t116185 = K_52128; ({ const Value t116186[] = {get(e_52129, NM(1), SITE(78486))}; invoke(t116185, NM(323), SITE(78487), t116186, uint32_t(1)); }); })); t116184->put(NM(79), Value((num(t_52133) * 9.5))); t116184->put(NM(304), Value(true)); t116184->put(NM(85), Value(Jsign(num(({ const Value t116187 = get(e_52129, NM(2711), SITE(78488)); truthy(t116187) ? t116187 : Value(1.0); }))))); t116184->put(NM(174), Value(true)); Value{t116184}; })}; invoke(t116179, NM(96), SITE(78489), t116180, uint32_t(3)); }); });
}
return undefined;
}
// function 47772
Value w8349(const Call& c) { (void)c;   const double w_52712 = num(c.fn->held_()[0]);  Value q2_52713 = c[0]; 
return add(q2_52713, Value(w_52712));
}
// scree 53915
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value K_54066 = c[0]; Value P14_54067 = c[1]; Value w_54068 = c[2]; Value h4_54069 = c[3]; Value s2_54070 = c[4]; Value t120326 = c[5]; if (t120326.undef()) t120326 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_54071 = t120326; 
Value l_54072 = listed({listed({Value((((-num(w_54068)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_54068)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_54068))), Value((-8.0))})});
{ double e_54073 = 0.0;
for (; (e_54073 <= 16.0); (e_54073 = (e_54073 + 1.0))) {
{
double u_54074 = (e_54073 / 16.0);
(void)({ const Value t120328 = l_54072; ({ const Value t120329[] = {listed({Value(({ double t120330 = (-num(w_54068)); (t120330 + ((2.0 * num(w_54068)) * u_54074)); })), Value(({ double t120332 = (num(h4_54069) * Jpow(std::sin((M_PI * u_54074)), 0.7)); (t120332 * (0.7 + (0.5 * num(({ const Value t120331[] = {s2_54070, Value((70.0 + e_54073))}; call(G.hash_29, undefined, t120331, uint32_t(2)); }))))); }))})}; invoke(t120328, NM(5), SITE(81517), t120329, uint32_t(1)); }); });
}
} }
(void)({ const Value t120333 = l_54072; ({ const Value t120334[] = {listed({w_54068, Value((-8.0))}), listed({add(w_54068, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_54068) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t120333, NM(5), SITE(81518), t120334, uint32_t(3)); }); });
(void)({ const Value t120335 = P14_54067; ({ const Value t120336[] = {l_54072, ({ const Value t120337 = K_54066; ({ const Value t120338[] = {col_54071, Value(0.7)}; invoke(t120337, NM(245), SITE(81519), t120338, uint32_t(2)); }); }), Value(false)}; invoke(t120335, NM(203), SITE(81520), t120336, uint32_t(3)); }); });
return undefined;
}
// ink 54490
Value f8561(Value q2_54429, Value css11_54413, Value K_54407) { Globals& G = *now_; 
return ({ const Value t121496[] = {({ const Value t121497 = K_54407; ({ const Value t121498[] = {({ const Value t121499 = get(K_54407, NM(190), SITE(82230)); ({ const Value t121500[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t121499, NM(229), SITE(82231), t121500, uint32_t(1)); }); }), get(get(K_54407, NM(190), SITE(82232)), NM(238), SITE(82233)), Value((0.5 * num(({ const Value t121501[] = {get(q2_54429, NM(191), SITE(82234)), Value(2.0), Value(0.2)}; call(G.ease_28, undefined, t121501, uint32_t(3)); }))))}; invoke(t121497, NM(189), SITE(82235), t121498, uint32_t(3)); }); })}; call(css11_54413, undefined, t121496, uint32_t(1)); });
}
// bathing 55798
Value w8718(const Call& c) { Globals& G = *now_; (void)c;     Value K_55104 = c[0]; Value q2_55105 = c[1]; Value T4_55106 = c[2]; 
if ((!less(get(get(K_55104, NM(91), SITE(83141)), NM(70), SITE(83142)), Value(20.0), 1) || !truthy(({ const Value t122919[] = {K_55104}; call(G.out3_1533, undefined, t122919, uint32_t(1)); })))) {
return undefined;
}
Value P14_55107 = f89(K_55104, T4_55106, undefined);
(void)({ const Value t122920 = P14_55107; ({ const Value t122921[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t122920, NM(204), SITE(83143), t122921, uint32_t(5)); }); });
{ double e_55108 = 0.0;
for (; (e_55108 < 4.0); (e_55108 = (e_55108 + 1.0))) {
{
(void)({ const Value t122923 = P14_55107; ({ const Value t122924[] = {Value(((-4.6) + (e_55108 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t122925 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t122925, e_55108); }), Value(false)}; invoke(t122923, NM(204), SITE(83144), t122924, uint32_t(6)); }); });
if (less(({ const Value t122926 = T4_55106; ({ const Value t122927[] = {Value(e_55108)}; invoke(t122926, NM(97), SITE(83145), t122927, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_55109 = (truthy(double(i32(e_55108) & i32(1.0))) ? 1.0 : (-1.0)); double a2_55110 = ((-3.6) + (e_55108 * 2.2)); Value col_55111 = ({ Value t122928 = listed({TX(6077), TX(6583), TX(6584), TX(6585)}); element(t122928, e_55108); });
(void)({ const Value t122929 = K_55104; ({ const Value t122930[] = {add(get(q2_55105, NM(81), SITE(83146)), Value(a2_55110)), get(q2_55105, NM(74), SITE(83147)), ({ Obj* t122931 = object(6); copyInto(t122931, ({ const Value t122932 = K_55104; ({ const Value t122933[] = {({ Value t122934 = get(q2_55105, NM(78), SITE(83148)); add(t122934, Value(e_55108)); })}; invoke(t122932, NM(323), SITE(83149), t122933, uint32_t(1)); }); })); t122931->put(NM(84), TX(847)); t122931->put(NM(102), (truthy(Jmod(e_55108, 3.0)) ? col_55111 : TX(290))); t122931->put(NM(103), TX(290)); t122931->put(NM(105), TX(290)); t122931->put(NM(85), Value(d_55109)); Value{t122931}; })}; invoke(t122929, NM(96), SITE(83150), t122930, uint32_t(3)); }); });
if ((Jmod(e_55108, 3.0) == 0.0)) {
(void)({ const Value t122935 = P14_55107; ({ const Value t122936[] = {Value(Jmin((a2_55110 - (d_55109 * 0.11)), (a2_55110 + (d_55109 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t122937 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t122937, e_55108); }), Value(false)}; invoke(t122935, NM(204), SITE(83151), t122936, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t122938[] = {P14_55107, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1537, undefined, t122938, uint32_t(5)); });
return undefined;
}
// cowfight 55918
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value K_55171 = c[0]; Value q2_55172 = c[1]; Value T4_55173 = c[2]; 
if (!truthy(({ const Value t123087[] = {K_55171}; call(G.out3_1533, undefined, t123087, uint32_t(1)); }))) {
return undefined;
}
Value P14_55174 = f89(K_55171, T4_55173, undefined); double u_55175 = (0.5 * std::sin((num(get(K_55171, NM(94), SITE(83240))) * 0.5)));
(void)({ const Value t123088 = K_55171; ({ const Value t123089[] = {TX(433), Value(((num(get(q2_55172, NM(81), SITE(83241))) - 1.2) + u_55175)), get(q2_55172, NM(74), SITE(83242)), made(SHAPE(383), {Value(1.0), Value((num(get(K_55171, NM(94), SITE(83243))) * 0.8)), TX(6593), get(K_55171, NM(94), SITE(83244))})}; invoke(t123088, NM(914), SITE(83245), t123089, uint32_t(4)); }); });
(void)({ const Value t123090 = K_55171; ({ const Value t123091[] = {TX(433), add(add(get(q2_55172, NM(81), SITE(83246)), Value(1.9)), Value(u_55175)), get(q2_55172, NM(74), SITE(83247)), made(SHAPE(383), {Value((-1.0)), Value((num(get(K_55171, NM(94), SITE(83248))) * 0.8)), TX(6594), get(K_55171, NM(94), SITE(83249))})}; invoke(t123090, NM(914), SITE(83250), t123091, uint32_t(4)); }); });
(void)({ const Value t123092 = P14_55174; ({ const Value t123093[] = {({ Arr* t123094 = array(3); t123094->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t123094->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t123094, ({ const Value t123095 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t123096[] = {Value(function(w8730, "", 1, {}, 2))}; invoke(t123095, NM(41), SITE(83251), t123096, uint32_t(1)); }); })); Value{t123094}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t123092, NM(205), SITE(83252), t123093, uint32_t(3)); }); });
{ double e_55177 = 0.0;
for (; (e_55177 < 10.0); (e_55177 = (e_55177 + 1.0))) {
(void)({ const Value t123098[] = {K_55171, q2_55172, Value(((e_55177 < 5.0) ? ((-10.4) + (e_55177 * 1.1)) : (1.0 + (e_55177 * 1.05)))), made(SHAPE(1445), {Value(((e_55177 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_55177, 4.0) == 0.0) ? 2.0 : 0.0)), TX(6595)}), Value(e_55177)}; call(G.one3_1536, undefined, t123098, uint32_t(5)); });
} }
return undefined;
}
// function 55954
Value w8734(const Call& c) { (void)c;   const Value P14_55192 = c.fn->held_()[0];  const Value t123130 = listOf(c[0]); Value t_55193 = element(t123130, 0.0); Value a2_55194 = element(t123130, 1.0); 
(void)({ const Value t123131 = P14_55192; ({ const Value t123132[] = {Value((num(a2_55194) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t123131, NM(204), SITE(83265), t123132, uint32_t(5)); }); });
(void)({ const Value t123133 = P14_55192; ({ const Value t123134[] = {Value((num(a2_55194) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t123133, NM(204), SITE(83266), t123134, uint32_t(5)); }); });
(void)({ const Value t123135 = P14_55192; ({ const Value t123136[] = {t_55193, a2_55194, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t123135, NM(60), SITE(83267), t123136, uint32_t(5)); }); });
return undefined;
}
// function 56320
Value w8768(const Call& c) { (void)c;     Value e_55332 = c[0]; 
return Value(less(get(get(e_55332, NM(91), SITE(83445)), NM(338), SITE(83446)), Value(1700.0), 0));
}
// function 57789
Value w8887(const Call& c) { (void)c;   const double breath_55976 = num(c.fn->held_()[0]);  Value p_55985 = c[0]; 
return listed({element(p_55985, 0.0), add(element(p_55985, 1.0), Value(breath_55976))});
}
// day5 59948
Value w9057(const Call& c) { (void)c;     Value e_56672 = c[0]; 
return Value(less(get(e_56672, NM(179), SITE(85478)), Value(0.6), 0));
}
// block2 60201
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value K_56756 = c[0]; Value P14_56757 = c[1]; Value a2_56758 = c[2]; Value b_56759 = c[3]; Value w_56760 = c[4]; Value h4_56761 = c[5]; Value s2_56762 = c[6]; Value t126841 = c[7]; if (t126841.undef()) t126841 = G.GRANITE2_1720; Value q2_56763 = t126841; 
double n3_56764 = 26.0; Value l_56765 = Value(array()); double sun_56766 = ({ Value t126843 = ({ const Value t126842[] = {K_56756}; call(G.sunSide_1594, undefined, t126842, uint32_t(1)); }); (num(t126843) * num(get(P14_56757, NM(85), SITE(85563)))); });
{ double e_56767 = 0.0;
for (; (e_56767 < n3_56764); (e_56767 = (e_56767 + 1.0))) {
{
double t_56768 = ({ double t126845 = (e_56767 / n3_56764); (t126845 * G.TAU6_260); }); double u_56769 = std::cos(t_56768); double v_56770 = std::sin(t_56768); double k_56771 = (({ double t126847 = ({ double t126846 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_56768)), s2_56762))))); (t126846 + (0.04 * std::sin(((3.0 * t_56768) + (num(s2_56762) * 1.7))))); }); (t126847 + (0.02 * std::sin(((5.0 * t_56768) + (num(s2_56762) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_56769), 1.35) + Jpow(std::fabs(v_56770), 1.35)), 0.01), 0.5));
(void)({ const Value t126848 = l_56765; ({ const Value t126849[] = {listed({add(a2_56758, Value((((u_56769 * num(w_56760)) / 2.0) * k_56771))), Value(({ Value t126851 = add(b_56759, Value((num(h4_56761) * 0.05))); Jmax(num(t126851), num(({ Value t126850 = add(b_56759, Value((num(h4_56761) / 2.0))); add(t126850, Value((((v_56770 * num(h4_56761)) / 2.0) * k_56771))); }))); }))})}; invoke(t126848, NM(5), SITE(85564), t126849, uint32_t(1)); }); });
}
} }
(void)({ const Value t126852 = P14_56757; ({ const Value t126853[] = {l_56765, ({ const Value t126854 = K_56756; ({ const Value t126855[] = {q2_56763, Value(0.25)}; invoke(t126854, NM(245), SITE(85565), t126855, uint32_t(2)); }); })}; invoke(t126852, NM(203), SITE(85566), t126853, uint32_t(2)); }); });
(void)({ const Value t126856[] = {K_56756, P14_56757, l_56765, listed({listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.06))), add(b_56759, Value((num(h4_56761) * 1.04)))}), listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.7))), add(b_56759, Value((num(h4_56761) * 1.04)))}), listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.7))), b_56759}), listed({add(a2_56758, Value(((sun_56766 * num(w_56760)) * 0.3))), b_56759}), listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.1))), add(b_56759, Value((num(h4_56761) * 0.3)))})}), Value(0.2)}; call(G.shade3_1730, undefined, t126856, uint32_t(5)); });
if (((num(get(P14_56757, NM(191), SITE(85567))) * num(w_56760)) > 26.0)) {
(void)({ const Value t126857 = P14_56757; ({ const Value t126858[] = {listed({listed({listed({add(a2_56758, Value((num(w_56760) * ((0.3 * num(({ const Value t126859[] = {s2_56762, Value(30.0)}; call(G.hash_29, undefined, t126859, uint32_t(2)); }))) - 0.2)))), add(b_56759, Value((num(h4_56761) * 0.95)))}), listed({add(a2_56758, Value((num(w_56760) * ((0.2 * num(({ const Value t126860[] = {s2_56762, Value(31.0)}; call(G.hash_29, undefined, t126860, uint32_t(2)); }))) - 0.1)))), add(b_56759, Value((num(h4_56761) * 0.55)))}), listed({add(a2_56758, Value((num(w_56760) * ((0.3 * num(({ const Value t126861[] = {s2_56762, Value(32.0)}; call(G.hash_29, undefined, t126861, uint32_t(2)); }))) - 0.1)))), add(b_56759, Value((num(h4_56761) * 0.2)))})})}), ({ const Value t126862 = K_56756; ({ const Value t126863[] = {get(get(K_56756, NM(190), SITE(85568)), NM(62), SITE(85569)), Value(0.4)}; invoke(t126862, NM(188), SITE(85570), t126863, uint32_t(2)); }); }), Value(0.8)}; invoke(t126857, NM(205), SITE(85571), t126858, uint32_t(3)); }); });
}
return undefined;
}
// fighter 60250
Value w9087(const Call& c) { (void)c;     Value P14_56811 = c[0]; Value a2_56812 = c[1]; Value b_56813 = c[2]; Value t126939 = c[3]; if (t126939.undef()) t126939 = Value(1.0); Value k_56814 = t126939; Value t126940 = c[4]; if (t126940.undef()) t126940 = Value(0.0); Value up6_56815 = t126940; 
Value R3_56816 = Value(function(w9088, "R3", 2, {a2_56812, up6_56815, k_56814, b_56813}, 2)); Value q2_56817 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t126941 = P14_56811; ({ const Value t126942[] = {({ const Value t126943 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t126944[] = {Value(function(w9089, "", 1, {R3_56816}, 2))}; invoke(t126943, NM(41), SITE(85617), t126944, uint32_t(1)); }); }), q2_56817}; invoke(t126941, NM(203), SITE(85618), t126942, uint32_t(2)); }); });
(void)({ const Value t126945 = P14_56811; ({ const Value t126946[] = {({ const Value t126947 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t126948[] = {Value(function(w9090, "", 1, {R3_56816}, 2))}; invoke(t126947, NM(41), SITE(85619), t126948, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t126945, NM(203), SITE(85620), t126946, uint32_t(2)); }); });
(void)({ const Value t126949 = P14_56811; ({ const Value t126950[] = {({ const Value t126951 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t126952[] = {Value(function(w9091, "", 1, {R3_56816}, 2))}; invoke(t126951, NM(41), SITE(85621), t126952, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t126949, NM(203), SITE(85622), t126950, uint32_t(2)); }); });
(void)({ const Value t126953 = P14_56811; ({ const Value t126954[] = {({ const Value t126955 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t126956[] = {Value(function(w9092, "", 1, {R3_56816}, 2))}; invoke(t126955, NM(41), SITE(85623), t126956, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t126953, NM(203), SITE(85624), t126954, uint32_t(3)); }); });
if (!truthy(up6_56815)) {
for (Walk t126957(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t126957.next();) { const Value t126958 = listOf(t126957.now()); Value x_56824 = element(t126958, 0.0); Value r_56825 = element(t126958, 1.0);
{
(void)({ const Value t126959 = P14_56811; ({ const Value t126960[] = {listed({listed({({ const Value t126961[] = {x_56824, Value(1.4)}; call(R3_56816, undefined, t126961, uint32_t(2)); }), ({ const Value t126962[] = {x_56824, r_56825}; call(R3_56816, undefined, t126962, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_56811, NM(191), SITE(85625)))) * num(k_56814))))}; invoke(t126959, NM(205), SITE(85626), t126960, uint32_t(3)); }); });
(void)({ const Value t126963 = P14_56811; ({ Arr* t126964 = array(4); spread(t126964, ({ const Value t126965[] = {x_56824, r_56825}; call(R3_56816, undefined, t126965, uint32_t(2)); })); t126964->push(Value((num(r_56825) * num(k_56814)))); t126964->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t126964->push(Value(false)); const Value t126964r = invoke(t126963, NM(207), SITE(85627), t126964->a, uint32_t(t126964->n)); keep(t126964); t126964r; }); });
}
}
}
return undefined;
}
// function 60458
Value w9110(const Call& c) { (void)c;   const Value c2_56958 = c.fn->held_()[0]; const Value P14_56957 = c.fn->held_()[1];  Value p_56962 = c[0]; Value e_56963 = c[1]; 
return ({ const Value t127362 = c2_56958; const Value t127363 = element(t127362, (truthy(e_56963) ? TX(87) : TX(88))); ({ const Value t127364[] = {({ const Value t127365 = P14_56957; ({ const Value t127366[] = {element(p_56962, 0.0)}; invoke(t127365, NM(76), SITE(85840), t127366, uint32_t(1)); }); }), ({ const Value t127367 = P14_56957; ({ const Value t127368[] = {element(p_56962, 1.0)}; invoke(t127367, NM(198), SITE(85841), t127368, uint32_t(1)); }); })}; call(t127363, t127362, t127364, uint32_t(2)); }); });
}
// show3 63042
Value f9386(double k_58591, Value K_58572, Value c2_58576, Value x_58581, double r_58583, Value y_58582, Value i_58573, Value L2_58580, Value d_58579) { Globals& G = *now_; 
Value t_58592 = get(K_58572, NM(94), SITE(88528));
(void)({ const Value t131644 = f9387(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_58591), MISSING, K_58572, i_58573, L2_58580, d_58579); set(c2_58576, NM(49), t131644, SITE(88529)); t131644; });
(void)({ const Value t131645 = c2_58576; ({ const Value t131646[] = {Value((num(x_58581) - r_58583)), Value((num(y_58582) - r_58583)), Value((2.0 * r_58583)), Value((2.0 * r_58583))}; invoke(t131645, NM(235), SITE(88530), t131646, uint32_t(4)); }); });
if ((k_58591 == 0.0)) {
{ double e_58593 = 0.0;
for (; (e_58593 < 16.0); (e_58593 = (e_58593 + 1.0))) {
{
double lon_58594 = ({ double t131650 = ({ Value t131649 = ({ const Value t131648[] = {Value(e_58593), Value(1.0)}; call(G.hash_29, undefined, t131648, uint32_t(2)); }); (num(t131649) * G.TAU6_260); }); (t131650 + (num(t_58592) * 0.16)); }); double lat2_58595 = ((num(({ const Value t131651[] = {Value(e_58593), Value(2.0)}; call(G.hash_29, undefined, t131651, uint32_t(2)); })) - 0.5) * 2.0); double s2_58596 = std::sin(lon_58594); double z_58597 = std::cos(lon_58594);
if ((z_58597 < 0.0)) {
continue;
}
double w_58598 = (r_58583 * (0.16 + (0.24 * num(({ const Value t131652[] = {Value(e_58593), Value(3.0)}; call(G.hash_29, undefined, t131652, uint32_t(2)); })))));
(void)({ const Value t131653 = c2_58576; invoke(t131653, NM(132), SITE(88531), nullptr, uint32_t(0)); });
{ double q2_58599 = 0.0;
for (; (q2_58599 < 14.0); (q2_58599 = (q2_58599 + 1.0))) {
{
double a2_58600 = ({ double t131655 = (q2_58599 / 14.0); (t131655 * G.TAU6_260); }); double rr2_58601 = ({ double t131656 = (1.0 + (0.3 * std::sin(((a2_58600 * 3.0) + e_58593)))); (t131656 + (0.16 * std::sin(((a2_58600 * 5.0) + (e_58593 * 2.0))))); });
(void)({ const Value t131657 = c2_58576; ({ const Value t131658[] = {add(add(x_58581, Value(((r_58583 * s2_58596) * std::cos(lat2_58595)))), Value((((std::cos(a2_58600) * w_58598) * rr2_58601) * Jmax(0.1, z_58597)))), Value(((num(y_58582) - (r_58583 * std::sin(lat2_58595))) + (((std::sin(a2_58600) * w_58598) * 0.7) * rr2_58601)))}; invoke(t131657, NM(138), SITE(88532), t131658, uint32_t(2)); }); });
}
} }
(void)({ const Value t131659 = c2_58576; invoke(t131659, NM(137), SITE(88533), nullptr, uint32_t(0)); });
(void)({ const Value t131661 = f9387(((Jmod(e_58593, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t131660 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t131660, Jmod(e_58593, 3.0)); })), (0.5 + (0.5 * z_58597)), K_58572, i_58573, L2_58580, d_58579); set(c2_58576, NM(49), t131661, SITE(88534)); t131661; });
(void)({ const Value t131662 = c2_58576; invoke(t131662, NM(134), SITE(88535), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_58591 == 1.0)) {
{ double e_58602 = 0.0;
for (; (e_58602 < 26.0); (e_58602 = (e_58602 + 1.0))) {
{
double a2_58603 = ({ Value t131665 = ({ const Value t131664[] = {Value(e_58602), Value(5.0)}; call(G.hash_29, undefined, t131664, uint32_t(2)); }); (num(t131665) * G.TAU6_260); }); double q2_58604 = (std::sqrt(num(({ const Value t131666[] = {Value(e_58602), Value(6.0)}; call(G.hash_29, undefined, t131666, uint32_t(2)); }))) * 0.94); double w_58605 = (r_58583 * (0.04 + (0.13 * Jpow(num(({ const Value t131667[] = {Value(e_58602), Value(7.0)}; call(G.hash_29, undefined, t131667, uint32_t(2)); })), 2.0)))); double sq_58606 = std::sqrt((1.0 - ((q2_58604 * q2_58604) * 0.9)));
(void)({ const Value t131668 = c2_58576; invoke(t131668, NM(54), SITE(88536), nullptr, uint32_t(0)); });
(void)({ const Value t131669 = c2_58576; ({ const Value t131670[] = {add(x_58581, Value(((std::cos(a2_58603) * q2_58604) * r_58583))), add(y_58582, Value(((std::sin(a2_58603) * q2_58604) * r_58583)))}; invoke(t131669, NM(153), SITE(88537), t131670, uint32_t(2)); }); });
(void)({ const Value t131671 = c2_58576; ({ const Value t131672[] = {Value(a2_58603)}; invoke(t131671, NM(526), SITE(88538), t131672, uint32_t(1)); }); });
(void)({ const Value t131673 = c2_58576; invoke(t131673, NM(132), SITE(88539), nullptr, uint32_t(0)); });
(void)({ const Value t131674 = c2_58576; ({ const Value t131675[] = {Value(0.0), Value(0.0), Value((w_58605 * sq_58606)), Value(w_58605), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t131674, NM(133), SITE(88540), t131675, uint32_t(7)); }); });
(void)({ const Value t131676 = f9387((truthy(Jmod(e_58602, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_58572, i_58573, L2_58580, d_58579); set(c2_58576, NM(49), t131676, SITE(88541)); t131676; });
(void)({ const Value t131677 = c2_58576; invoke(t131677, NM(134), SITE(88542), nullptr, uint32_t(0)); });
(void)({ const Value t131678 = c2_58576; invoke(t131678, NM(132), SITE(88543), nullptr, uint32_t(0)); });
(void)({ const Value t131679 = c2_58576; ({ const Value t131680[] = {Value(((-w_58605) * 0.12)), Value(((-w_58605) * 0.1)), Value(((w_58605 * sq_58606) * 0.8)), Value((w_58605 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t131679, NM(133), SITE(88544), t131680, uint32_t(7)); }); });
(void)({ const Value t131681 = f9387(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_58572, i_58573, L2_58580, d_58579); set(c2_58576, NM(49), t131681, SITE(88545)); t131681; });
(void)({ const Value t131682 = c2_58576; invoke(t131682, NM(134), SITE(88546), nullptr, uint32_t(0)); });
(void)({ const Value t131683 = c2_58576; invoke(t131683, NM(61), SITE(88547), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_58591 == 2.0)) {
{ double j_58607 = 3.0;
for (; (j_58607 > 0.0); (j_58607 = (j_58607 - 1.0))) {
{ double e_58608 = 0.0;
for (; (e_58608 < 9.0); (e_58608 = (e_58608 + 1.0))) {
{
double a2_58609 = ({ double t131688 = ({ double t131687 = ({ double t131686 = (e_58608 / 9.0); (t131686 * G.TAU6_260); }); (t131687 + (j_58607 * 0.35)); }); (t131688 + (num(t_58592) * 0.05)); }); double w_58610 = ({ double t131690 = (r_58583 * (0.24 + (0.17 * j_58607))); (t131690 * (1.0 + (0.05 * std::sin(({ double t131689 = (num(t_58592) * 0.7); (t131689 + j_58607); }))))); });
(void)({ const Value t131691 = c2_58576; invoke(t131691, NM(132), SITE(88548), nullptr, uint32_t(0)); });
(void)({ const Value t131692 = c2_58576; ({ const Value t131693[] = {x_58581, Value((num(y_58582) - (r_58583 * 0.1)))}; invoke(t131692, NM(139), SITE(88549), t131693, uint32_t(2)); }); });
(void)({ const Value t131694 = c2_58576; ({ const Value t131695[] = {add(x_58581, Value(((std::cos((a2_58609 - 0.42)) * w_58610) * 1.2))), Value(((num(y_58582) - (r_58583 * 0.1)) + ((std::sin((a2_58609 - 0.42)) * w_58610) * 1.2))), add(x_58581, Value(((std::cos(a2_58609) * w_58610) * 1.5))), Value(((num(y_58582) - (r_58583 * 0.1)) + ((std::sin(a2_58609) * w_58610) * 1.5)))}; invoke(t131694, NM(322), SITE(88550), t131695, uint32_t(4)); }); });
(void)({ const Value t131696 = c2_58576; ({ const Value t131697[] = {add(x_58581, Value(((std::cos((a2_58609 + 0.42)) * w_58610) * 1.2))), Value(((num(y_58582) - (r_58583 * 0.1)) + ((std::sin((a2_58609 + 0.42)) * w_58610) * 1.2))), x_58581, Value((num(y_58582) - (r_58583 * 0.1)))}; invoke(t131696, NM(322), SITE(88551), t131697, uint32_t(4)); }); });
(void)({ const Value t131699 = f9387(({ Value t131698 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t131698, (j_58607 - 1.0)); }), 0.92, K_58572, i_58573, L2_58580, d_58579); set(c2_58576, NM(49), t131699, SITE(88552)); t131699; });
(void)({ const Value t131700 = c2_58576; invoke(t131700, NM(134), SITE(88553), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_58591 == 3.0)) {
{ double e_58611 = 0.0;
for (; (e_58611 < 9.0); (e_58611 = (e_58611 + 1.0))) {
{
(void)({ const Value t131702 = c2_58576; invoke(t131702, NM(132), SITE(88554), nullptr, uint32_t(0)); });
double b_58612 = ({ double t131703 = (num(y_58582) - (r_58583 * 0.8)); (t131703 + ((e_58611 * r_58583) * 0.2)); });
(void)({ const Value t131704 = c2_58576; ({ const Value t131705[] = {Value((num(x_58581) - r_58583)), add(y_58582, Value(r_58583))}; invoke(t131704, NM(139), SITE(88555), t131705, uint32_t(2)); }); });
{ double q2_58613 = 0.0;
for (; (q2_58613 <= 16.0); (q2_58613 = (q2_58613 + 1.0))) {
{
double v_58614 = (((q2_58613 / 16.0) * 2.0) - 1.0);
(void)({ const Value t131707 = c2_58576; ({ const Value t131708[] = {add(x_58581, Value((v_58614 * r_58583))), Value(((b_58612 + (r_58583 * ({ double t131711 = (0.06 * std::sin(({ double t131709 = ((v_58614 * 5.0) + (num(t_58592) * 0.8)); (t131709 + (e_58611 * 1.3)); }))); (t131711 + (0.03 * std::sin(({ double t131710 = ((v_58614 * 11.0) - (num(t_58592) * 0.6)); (t131710 + e_58611); })))); }))) + (((v_58614 * v_58614) * r_58583) * 0.08)))}; invoke(t131707, NM(138), SITE(88556), t131708, uint32_t(2)); }); });
}
} }
(void)({ const Value t131712 = c2_58576; ({ const Value t131713[] = {add(x_58581, Value(r_58583)), add(y_58582, Value(r_58583))}; invoke(t131712, NM(138), SITE(88557), t131713, uint32_t(2)); }); });
(void)({ const Value t131714 = c2_58576; invoke(t131714, NM(137), SITE(88558), nullptr, uint32_t(0)); });
(void)({ const Value t131717 = f9387(({ const Value t131715 = K_58572; ({ const Value t131716[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_58611 / 9.0))}; invoke(t131715, NM(189), SITE(88559), t131716, uint32_t(3)); }); }), 0.62, K_58572, i_58573, L2_58580, d_58579); set(c2_58576, NM(49), t131717, SITE(88560)); t131717; });
(void)({ const Value t131718 = c2_58576; invoke(t131718, NM(134), SITE(88561), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_58591 == 4.0)) {
{
(void)({ const double t131719 = Jmax(1.2, (r_58583 * 0.02)); set(c2_58576, NM(135), Value(t131719), SITE(88562)); t131719; });
{ double e_58615 = 0.0;
for (; (e_58615 < 12.0); (e_58615 = (e_58615 + 1.0))) {
{
double v_58616 = (Jmod(({ double t131721 = e_58615; (t131721 + (num(t_58592) * 0.12)); }), 12.0) / 12.0); double a2_58617 = std::cos((v_58616 * M_PI));
(void)({ const Value t131722 = c2_58576; invoke(t131722, NM(132), SITE(88563), nullptr, uint32_t(0)); });
(void)({ const Value t131723 = c2_58576; ({ const Value t131724[] = {x_58581, y_58582, Value((std::fabs(a2_58617) * r_58583)), Value(r_58583), Value(0.0), Value(((a2_58617 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_58617 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t131723, NM(133), SITE(88564), t131724, uint32_t(7)); }); });
(void)({ const Value t131726 = f9387(({ const Value t131725[] = {K_58572, Value(Jmod(e_58615, 7.0)), Value(18.0)}; call(G.hue_1652, undefined, t131725, uint32_t(3)); }), 0.95, K_58572, i_58573, L2_58580, d_58579); set(c2_58576, NM(131), t131726, SITE(88565)); t131726; });
(void)({ const Value t131727 = c2_58576; invoke(t131727, NM(136), SITE(88566), nullptr, uint32_t(0)); });
}
} }
{ double e_58618 = (-4.0);
for (; (e_58618 <= 4.0); (e_58618 = (e_58618 + 1.0))) {
{
double q2_58619 = (std::sqrt((1.0 - Jpow((e_58618 / 5.0), 2.0))) * r_58583);
(void)({ const Value t131729 = c2_58576; invoke(t131729, NM(132), SITE(88567), nullptr, uint32_t(0)); });
(void)({ const Value t131730 = c2_58576; ({ const Value t131731[] = {Value((num(x_58581) - q2_58619)), Value((num(y_58582) - ((e_58618 / 5.0) * r_58583)))}; invoke(t131730, NM(139), SITE(88568), t131731, uint32_t(2)); }); });
(void)({ const Value t131732 = c2_58576; ({ const Value t131733[] = {add(x_58581, Value(q2_58619)), Value((num(y_58582) - ((e_58618 / 5.0) * r_58583)))}; invoke(t131732, NM(138), SITE(88569), t131733, uint32_t(2)); }); });
(void)({ const Value t131734 = f9387(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_58572, i_58573, L2_58580, d_58579); set(c2_58576, NM(131), t131734, SITE(88570)); t131734; });
(void)({ const Value t131735 = c2_58576; invoke(t131735, NM(136), SITE(88571), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_58620 = 0.0;
for (; (e_58620 < 60.0); (e_58620 = (e_58620 + 1.0))) {
{
Value q2_58621 = f45(t_58592, 0.05, e_58620, Value(60.0), undefined); Value X_58622 = ({ Value t131738 = add(x_58581, Value((((num(({ const Value t131737[] = {Value(e_58620), Value(8.0)}; call(G.hash_29, undefined, t131737, uint32_t(2)); })) * 2.0) - 1.0) * r_58583))); add(t131738, Value((9.0 * std::sin(num(add(t_58592, Value(e_58620))))))); }); double Y_58623 = ({ double t131739 = (num(y_58582) - r_58583); (t131739 + ((num(q2_58621) * 2.0) * r_58583)); }); double w_58624 = (r_58583 * (0.05 + (0.06 * num(({ const Value t131740[] = {Value(e_58620), Value(9.0)}; call(G.hash_29, undefined, t131740, uint32_t(2)); })))));
(void)({ const Value t131741 = c2_58576; invoke(t131741, NM(54), SITE(88572), nullptr, uint32_t(0)); });
(void)({ const Value t131742 = c2_58576; ({ const Value t131743[] = {X_58622, Value(Y_58623)}; invoke(t131742, NM(153), SITE(88573), t131743, uint32_t(2)); }); });
(void)({ const Value t131744 = c2_58576; ({ const Value t131745[] = {Value(({ double t131746 = (num(t_58592) * 0.5); (t131746 + e_58620); }))}; invoke(t131744, NM(526), SITE(88574), t131745, uint32_t(1)); }); });
(void)({ const Value t131747 = c2_58576; invoke(t131747, NM(132), SITE(88575), nullptr, uint32_t(0)); });
(void)({ const Value t131748 = c2_58576; ({ const Value t131749[] = {Value(0.0), Value(0.0), Value(w_58624), Value((w_58624 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t131748, NM(133), SITE(88576), t131749, uint32_t(7)); }); });
(void)({ const Value t131753 = ({ Value t131752 = ({ Value t131750 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t131750, double(i32(e_58620) & i32(3.0))); }); f9387(t131752, (0.95 * ({ double t131751 = (num(q2_58621) * 6.0); Jmin(Jmin(1.0, t131751), ((1.0 - num(q2_58621)) * 6.0)); })), K_58572, i_58573, L2_58580, d_58579); }); set(c2_58576, NM(49), t131753, SITE(88577)); t131753; });
(void)({ const Value t131754 = c2_58576; invoke(t131754, NM(134), SITE(88578), nullptr, uint32_t(0)); });
(void)({ const Value t131755 = c2_58576; invoke(t131755, NM(61), SITE(88579), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// LIGHTS 63671
Value w9431(const Call& c) { (void)c;      
return Value(function(w9432, "", 1, {}, 2));
}
// maize 64404
Value w9505(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132921[] = {Value(5.0), G.maize_1808}; call(G.set5_1792, undefined, t132921, uint32_t(2)); });
}
// function 65086
Value w9610(const Call& c) { (void)c;   const Value K_59644 = c.fn->held_()[0]; const Value q2_59645 = c.fn->held_()[1];   
(void)({ const Value t133892 = K_59644; ({ const Value t133893[] = {add(get(q2_59645, NM(81), SITE(89745)), Value(2.8)), get(q2_59645, NM(74), SITE(89746)), ({ Obj* t133894 = object(4); copyInto(t133894, ({ const Value t133895 = K_59644; ({ const Value t133896[] = {get(q2_59645, NM(78), SITE(89747))}; invoke(t133895, NM(323), SITE(89748), t133896, uint32_t(1)); }); })); t133894->put(NM(84), TX(847)); t133894->put(NM(512), TX(909)); t133894->put(NM(85), Value((-1.0))); Value{t133894}; })}; invoke(t133892, NM(96), SITE(89749), t133893, uint32_t(3)); }); });
return undefined;
}
// mat5 66444
Value f9722(Value q2_60316, Value K_60306, Value T4_60309) { 
return ({ const Value t136067 = K_60306; ({ const Value t136068[] = {({ const Value t136069 = T4_60309; ({ const Value t136070[] = {q2_60316}; invoke(t136069, NM(601), SITE(91223), t136070, uint32_t(1)); }); })}; invoke(t136067, NM(188), SITE(91224), t136068, uint32_t(1)); }); });
}
Value w9722(const Call& c) { (void)c; const Value K_60306 = c.fn->held_()[0]; const Value T4_60309 = c.fn->held_()[1]; return Value(f9722(c[0], K_60306, T4_60309)); }
// function 68877
Value w9938(const Call& c) { (void)c;     Value a2_61457 = c[0]; 
return listed({a2_61457, Value(7.0)});
}
// function 72501
Value w10180(const Call& c) { (void)c;   const Value K_63298 = c.fn->held_()[0]; const Value i_63299 = c.fn->held_()[1];   
{ double e_63316 = 0.0;
for (; (e_63316 < 4.0); (e_63316 = (e_63316 + 1.0))) {
(void)({ double t144443 = ({ double t144441 = (num(get(i_63299, NM(81), SITE(96361))) - 20.0); (t144441 + (e_63316 * 13.0)); }); double t144444 = (num(get(i_63299, NM(74), SITE(96362))) - 2.0); Value t144445 = ({ Value t144442 = get(i_63299, NM(72), SITE(96363)); add(t144442, Value(e_63316)); }); f2732(K_63298, Value(t144443), Value(t144444), t144445, Value((truthy(double(i32(e_63316) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 72653
Value w10195(const Call& c) { (void)c;   Box* f3_63424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __63425 = c[0]; Value e_63426 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_63426) * 1.186))), Value((num(f3_63424->v) * 5.0))}), listed({Value(((-17.2) + (num(e_63426) * 1.186))), Value(((num(f3_63424->v) * 5.0) + 1.0))})});
}
// species 73992
Value w10294(const Call& c) { (void)c;     Value r_63851 = c[0]; 
return (less(r_63851, Value(0.7), 0) ? listed({TX(7329), Value(8.0), Value(14.0)}) : listed({TX(1836), Value(4.0), Value(7.0)}));
}
// sit 74354
Value w10306(const Call& c) { (void)c;     Value S37_63870 = c[0]; Value x_63871 = c[1]; Value e_63872 = c[2]; Value t145762 = c[3]; if (t145762.undef()) t145762 = Value(object()); Value q2_63873 = t145762; 
return ({ const Value t145763 = get(S37_63870, NM(956), SITE(97170)); ({ const Value t145764[] = {add(get(S37_63870, NM(76), SITE(97171)), x_63871), Value(({ Value t145766 = get(S37_63870, NM(74), SITE(97172)); (num(t145766) - num(({ const Value t145765 = get(q2_63873, NM(173), SITE(97173)); truthy(t145765) ? t145765 : Value(0.3); }))); })), ({ Obj* t145767 = object(4); copyInto(t145767, ({ const Value t145768 = get(S37_63870, NM(956), SITE(97174)); ({ const Value t145769[] = {Value(double(i32(num(add(Value((num(get(S37_63870, NM(78), SITE(97175))) * 7.0)), e_63872))) & i32(4095.0)))}; invoke(t145768, NM(323), SITE(97176), t145769, uint32_t(1)); }); })); t145767->put(NM(84), TX(847)); t145767->put(NM(512), TX(1025)); copyInto(t145767, q2_63873); Value{t145767}; })}; invoke(t145763, NM(96), SITE(97177), t145764, uint32_t(3)); }); });
}
// isTown 74576
Value w10343(const Call& c) { (void)c;     Value K_63976 = c[0]; Value X_63977 = c[1]; Value t146156 = c[2]; if (t146156.undef()) t146156 = Value(45.0); Value e_63978 = t146156; 
return ({ const Value t146157 = get(K_63976, NM(173), SITE(97407)); ({ const Value t146158[] = {Value(function(w10344, "", 1, {X_63977, e_63978}, 2))}; invoke(t146157, NM(326), SITE(97408), t146158, uint32_t(1)); }); });
}
// roof4 74761
Value f10369(double a2_64085, double y_64086, double h4_64087, double k_64088, Value P14_64072, Value red_64076, Value rim4_64077, Value T4_64071, Value gold_64075) { 
(void)({ const Value t146459 = P14_64072; ({ const Value t146460[] = {listed({listed({Value((-a2_64085)), Value(y_64086)}), listed({Value(((-a2_64085) + (h4_64087 * k_64088))), Value((y_64086 + h4_64087))}), listed({Value((a2_64085 - (h4_64087 * k_64088))), Value((y_64086 + h4_64087))}), listed({Value(a2_64085), Value(y_64086)})}), red_64076}; invoke(t146459, NM(203), SITE(97584), t146460, uint32_t(2)); }); });
(void)({ const Value t146461 = P14_64072; ({ const Value t146462[] = {listed({listed({listed({Value(((-a2_64085) + 0.3)), Value((y_64086 + 0.35))}), listed({Value((a2_64085 - 0.3)), Value((y_64086 + 0.35))})})}), rim4_64077, Value(Jmax(1.4, (0.5 * num(get(T4_64071, NM(191), SITE(97585))))))}; invoke(t146461, NM(205), SITE(97586), t146462, uint32_t(3)); }); });
for (Walk t146463(listed({Value((-1.0)), Value(1.0)})); t146463.next();) { Value d_64089 = t146463.now();
(void)({ const Value t146464 = P14_64072; ({ const Value t146465[] = {listed({listed({Value((num(d_64089) * (a2_64085 - 0.3))), Value(y_64086)}), listed({Value((num(d_64089) * (a2_64085 + 1.2))), Value((y_64086 + 0.2)), Value((num(d_64089) * (a2_64085 + 1.7))), Value((y_64086 + 2.2))})}), null, gold_64075, Value(Jmax(1.4, (0.24 * num(get(T4_64071, NM(191), SITE(97587))))))}; invoke(t146464, NM(456), SITE(97588), t146465, uint32_t(4)); }); });
}
return undefined;
}
// float 75720
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value K_64262 = c[0]; Value i_64263 = c[1]; Value T4_64264 = c[2]; Value t146698 = c[3]; if (t146698.undef()) t146698 = get(i_64263, NM(74), SITE(97713)); Value z_64265 = t146698; Value t146699 = c[4]; if (t146699.undef()) t146699 = get(T4_64264, NM(76), SITE(97714)); Value x_64266 = t146699; 
(void)({ const double t146700 = 0.9; set(get(K_64262, NM(99), SITE(97715)), NM(135), Value(t146700), SITE(97716)); t146700; });
return ({ const Value t146701[] = {K_64262, x_64266, ({ const Value t146702 = K_64262; ({ const Value t146703[] = {Value(0.0), z_64265}; invoke(t146702, NM(261), SITE(97717), t146703, uint32_t(2)); }); }), Value(({ Value t146704 = get(K_64262, NM(154), SITE(97718)); (num(t146704) / num(add(z_64265, get(K_64262, NM(249), SITE(97719))))); })), get(T4_64264, NM(195), SITE(97720))}; call(G.pen4_1916, undefined, t146701, uint32_t(5)); });
}
// sabal 75879
Value w10450(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146895[] = {Value(6.0), ({ const Value t146896[] = {G.sabal_2162}; call(G.mid3_1941, undefined, t146896, uint32_t(1)); })}; call(G.set6_1924, undefined, t146895, uint32_t(2)); });
}
// dominopark 78936
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value K_65860 = c[0]; Value i_65861 = c[1]; Value T4_65862 = c[2]; 
Value P14_65863 = ({ const Value t151264[] = {K_65860, i_65861, T4_65862}; call(G.PT3_2218, undefined, t151264, uint32_t(3)); }); Value mat5_65864 = ({ const Value t151265[] = {K_65860}; call(G.near6_1913, undefined, t151265, uint32_t(1)); }); Value post2_65865 = ({ const Value t151266[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_65864, undefined, t151266, uint32_t(1)); }); Value tile_65866 = ({ const Value t151267[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_65864, undefined, t151267, uint32_t(1)); });
(void)({ const Value t151268 = P14_65863; ({ const Value t151269[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t151270[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_65864, undefined, t151270, uint32_t(1)); })}; invoke(t151268, NM(204), SITE(100480), t151269, uint32_t(5)); }); });
(void)({ const Value t151271 = P14_65863; ({ const Value t151272[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t151273[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_65864, undefined, t151273, uint32_t(1)); })}; invoke(t151271, NM(204), SITE(100481), t151272, uint32_t(5)); }); });
(void)({ const Value t151274 = P14_65863; ({ const Value t151275[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t151276[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_65864, undefined, t151276, uint32_t(1)); }), Value(false)}; invoke(t151274, NM(207), SITE(100482), t151275, uint32_t(5)); }); });
(void)({ const Value t151277 = P14_65863; ({ const Value t151278[] = {({ const Value t151279 = global(NM(126), SITE(100483)); ({ const Value t151280[] = {made(SHAPE(9), {Value(10.0)}), Value(function(w10670, "", 2, {}, 2))}; invoke(t151279, NM(127), SITE(100484), t151280, uint32_t(2)); }); }), ({ const Value t151281[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_65864, undefined, t151281, uint32_t(1)); }), Value(1.4)}; invoke(t151277, NM(205), SITE(100485), t151278, uint32_t(3)); }); });
(void)({ const Value t151282 = P14_65863; ({ const Value t151283[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t151284[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_65864, undefined, t151284, uint32_t(1)); })}; invoke(t151282, NM(456), SITE(100486), t151283, uint32_t(2)); }); });
(void)({ const Value t151285 = P14_65863; ({ const Value t151286[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t151287[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_65864, undefined, t151287, uint32_t(1)); }), Value(2.4)}; invoke(t151285, NM(205), SITE(100487), t151286, uint32_t(3)); }); });
{ double e_65872 = 0.0;
for (; (e_65872 < 6.0); (e_65872 = (e_65872 + 1.0))) {
(void)({ const Value t151289 = P14_65863; ({ const Value t151290[] = {listed({listed({Value((2.0 + (e_65872 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_65872 * 2.4))), Value((2.2 + double(i32(e_65872) & i32(1.0)))), Value((4.4 + (e_65872 * 2.4))), Value(0.5)})}), ({ const Value t151291[] = {({ Value t151292 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(112.0), Value(168.0), Value(116.0)})}); element(t151292, double(i32(e_65872) & i32(1.0))); })}; call(mat5_65864, undefined, t151291, uint32_t(1)); }), Value(false)}; invoke(t151289, NM(456), SITE(100488), t151290, uint32_t(3)); }); });
} }
for (Walk t151293(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t151293.next();) { Value a2_65873 = t151293.now();
(void)({ const Value t151294 = P14_65863; ({ const Value t151295[] = {listed({listed({listed({a2_65873, Value(0.3)}), listed({a2_65873, Value(4.0)})})}), post2_65865, Value(Jmax(1.6, (0.34 * num(get(P14_65863, NM(191), SITE(100489))))))}; invoke(t151294, NM(205), SITE(100490), t151295, uint32_t(3)); }); });
}
(void)({ const Value t151296 = P14_65863; ({ const Value t151297[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_65866}; invoke(t151296, NM(203), SITE(100491), t151297, uint32_t(2)); }); });
if (less(get(P14_65863, NM(191), SITE(100492)), Value(3.0), 1)) {
(void)({ const Value t151298 = P14_65863; ({ const Value t151299[] = {({ const Value t151300 = global(NM(126), SITE(100493)); ({ const Value t151301[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10671, "", 2, {}, 2))}; invoke(t151300, NM(127), SITE(100494), t151301, uint32_t(2)); }); }), ({ const Value t151302[] = {K_65860, Value(0.14)}; call(G.dark2_2219, undefined, t151302, uint32_t(2)); }), Value(0.8)}; invoke(t151298, NM(205), SITE(100495), t151299, uint32_t(3)); }); });
}
double H5_65867 = 58.4; bool on13_65868 = ((less(get(get(K_65860, NM(92), SITE(100496)), NM(93), SITE(100497)), Value(8.0), 1) && less(get(get(K_65860, NM(92), SITE(100498)), NM(93), SITE(100499)), Value(21.0), 0)) && less(get(get(K_65860, NM(91), SITE(100500)), NM(69), SITE(100501)), Value(0.4), 0));
{ double e_65876 = 0.0;
for (; (e_65876 < 5.0); (e_65876 = (e_65876 + 1.0))) {
{
double a2_65877 = ((-16.0) + (e_65876 * 8.0));
(void)({ const Value t151304 = P14_65863; ({ const Value t151305[] = {Value((a2_65877 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t151306[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_65864, undefined, t151306, uint32_t(1)); })}; invoke(t151304, NM(204), SITE(100502), t151305, uint32_t(5)); }); });
(void)({ const Value t151307 = P14_65863; ({ const Value t151308[] = {listed({listed({listed({Value(a2_65877), Value(0.2)}), listed({Value(a2_65877), Value(0.9)})})}), post2_65865, Value(2.0)}; invoke(t151307, NM(205), SITE(100503), t151308, uint32_t(3)); }); });
if (on13_65868) {
{
(void)({ const Value t151309[] = {K_65860, P14_65863, Value((num(add(get(i_65861, NM(81), SITE(100504)), Value(a2_65877))) - 1.15)), Value(H5_65867), ({ Obj* t151310 = object(6); copyInto(t151310, ({ const Value t151311 = K_65860; ({ const Value t151312[] = {({ Value t151313 = get(i_65861, NM(72), SITE(100505)); add(t151313, Value((e_65876 * 4.0))); })}; invoke(t151311, NM(323), SITE(100506), t151312, uint32_t(1)); }); })); t151310->put(NM(84), TX(847)); t151310->put(NM(512), TX(909)); t151310->put(NM(85), Value(1.0)); t151310->put(NM(115), Value(double(i32(e_65876) & i32(1.0)))); t151310->put(NM(116), TX(7569)); Value{t151310}; })}; call(G.folkAt_2224, undefined, t151309, uint32_t(5)); });
(void)({ const Value t151314[] = {K_65860, P14_65863, add(add(get(i_65861, NM(81), SITE(100507)), Value(a2_65877)), Value(1.15)), Value(H5_65867), ({ Obj* t151315 = object(6); copyInto(t151315, ({ const Value t151316 = K_65860; ({ const Value t151317[] = {add(({ Value t151318 = get(i_65861, NM(72), SITE(100508)); add(t151318, Value((e_65876 * 4.0))); }), Value(1.0))}; invoke(t151316, NM(323), SITE(100509), t151317, uint32_t(1)); }); })); t151315->put(NM(84), TX(847)); t151315->put(NM(512), TX(909)); t151315->put(NM(85), Value((-1.0))); t151315->put(NM(115), Value(1.0)); t151315->put(NM(116), TX(7033)); Value{t151315}; })}; call(G.folkAt_2224, undefined, t151314, uint32_t(5)); });
if (truthy(Jmod(e_65876, 2.0))) {
(void)({ const Value t151319[] = {K_65860, P14_65863, add(add(get(i_65861, NM(81), SITE(100510)), Value(a2_65877)), Value(2.6)), Value((H5_65867 + 0.4)), ({ Obj* t151320 = object(2); copyInto(t151320, ({ const Value t151321 = K_65860; ({ const Value t151322[] = {add(({ Value t151323 = get(i_65861, NM(72), SITE(100511)); add(t151323, Value((e_65876 * 4.0))); }), Value(2.0))}; invoke(t151321, NM(323), SITE(100512), t151322, uint32_t(1)); }); })); t151320->put(NM(85), Value((-1.0))); Value{t151320}; })}; call(G.folkAt_2224, undefined, t151319, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t151324 = P14_65863; ({ const Value t151325[] = {TX(7570), Value(0.0), Value(4.5), Value(0.8), ({ const Value t151326 = K_65860; ({ const Value t151327[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t151326, NM(188), SITE(100513), t151327, uint32_t(2)); }); })}; invoke(t151324, NM(60), SITE(100514), t151325, uint32_t(5)); }); });
(void)({ const Value t151328[] = {K_65860, P14_65863, ({ const Value t151329 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t151330[] = {Value(function(w10672, "", 1, {}, 2))}; invoke(t151329, NM(41), SITE(100515), t151330, uint32_t(1)); }); }), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151328, uint32_t(6)); });
return undefined;
}
// function 78950
Value w10671(const Call& c) { (void)c;     Value __65874 = c[0]; Value e_65875 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_65875) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_65875) * 1.46))), Value(5.7)})});
}
// function 79116
Value w10683(const Call& c) { (void)c;     Value __65967 = c[0]; Value e_65968 = c[1]; 
return listed({Value(((-36.0) + (num(e_65968) * 9.0))), Value(3.6)});
}
// trainingtrack 79265
Value w10695(const Call& c) { Globals& G = *now_; (void)c;     Value K_66059 = c[0]; Value i_66060 = c[1]; Value T4_66061 = c[2]; 
Value P14_66062 = ({ const Value t151994[] = {K_66059, T4_66061}; call(G.P04_2217, undefined, t151994, uint32_t(2)); }); const Value t151995 = T4_66061; needObject(t151995); Value mat5_66063 = get(t151995, NM(197), SITE(100843)); Value r_66064 = get(t151995, NM(97), SITE(100844));
(void)({ const Value t151996 = P14_66062; ({ const Value t151997[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t151998[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_66063, undefined, t151998, uint32_t(1)); }), Value(false)}; invoke(t151996, NM(203), SITE(100845), t151997, uint32_t(3)); }); });
Value w_66065 = ({ const Value t151999[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_66063, undefined, t151999, uint32_t(1)); });
(void)({ const Value t152000 = P14_66062; ({ const Value t152001[] = {({ Arr* t152002 = array(2); t152002->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t152002, ({ const Value t152003[] = {P14_66062, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2257, undefined, t152003, uint32_t(6)); })); Value{t152002}; }), w_66065, Value(1.1)}; invoke(t152000, NM(205), SITE(100846), t152001, uint32_t(3)); }); });
{ double e_66067 = 0.0;
for (; (e_66067 < 5.0); (e_66067 = (e_66067 + 1.0))) {
{
double x_66068 = ((-80.0) + (e_66067 * 40.0));
(void)({ const Value t152005 = P14_66062; ({ const Value t152006[] = {Value((x_66068 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_66065}; invoke(t152005, NM(204), SITE(100847), t152006, uint32_t(5)); }); });
(void)({ const Value t152007 = P14_66062; ({ const Value t152008[] = {Value((x_66068 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t152009[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_66063, undefined, t152009, uint32_t(1)); }), Value(false)}; invoke(t152007, NM(204), SITE(100848), t152008, uint32_t(6)); }); });
(void)({ const Value t152010 = P14_66062; ({ const Value t152011[] = {Value((x_66068 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t152012[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_66063, undefined, t152012, uint32_t(1)); }), Value(false)}; invoke(t152010, NM(204), SITE(100849), t152011, uint32_t(6)); }); });
}
} }
(void)({ const Value t152013 = P14_66062; ({ const Value t152014[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t152015[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_66063, undefined, t152015, uint32_t(1)); })}; invoke(t152013, NM(204), SITE(100850), t152014, uint32_t(5)); }); });
(void)({ const Value t152016 = P14_66062; ({ const Value t152017[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_66065, Value(1.3)}; invoke(t152016, NM(205), SITE(100851), t152017, uint32_t(3)); }); });
(void)({ const Value t152018 = P14_66062; ({ const Value t152019[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t152020[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_66063, undefined, t152020, uint32_t(1)); })}; invoke(t152018, NM(203), SITE(100852), t152019, uint32_t(2)); }); });
{ double e_66069 = 0.0;
for (; (e_66069 < 3.0); (e_66069 = (e_66069 + 1.0))) {
(void)({ const Value t152022[] = {K_66059, P14_66062, Value(((-12.4) + (e_66069 * 2.6))), Value(5.4), ({ const Value t152023[] = {({ Value t152025 = G.SHADE_2149; element(t152025, Jmod(num(({ Value t152024 = get(i_66060, NM(72), SITE(100853)); add(t152024, Value(e_66069)); })), 6.0)); })}; call(mat5_66063, undefined, t152023, uint32_t(1)); }), ({ const Value t152026[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_66063, undefined, t152026, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t152022, uint32_t(7)); });
} }
bool early2_66066 = (less(get(get(K_66059, NM(92), SITE(100854)), NM(93), SITE(100855)), Value(6.0), 1) && less(get(get(K_66059, NM(92), SITE(100856)), NM(93), SITE(100857)), Value(12.5), 0));
if ((early2_66066 || (less(get(get(K_66059, NM(92), SITE(100858)), NM(93), SITE(100859)), Value(17.0), 0) && less(get(get(K_66059, NM(92), SITE(100860)), NM(93), SITE(100861)), Value(14.0), 1)))) {
{
Value t_66070 = ({ Value t152028 = get(K_66059, NM(94), SITE(100862)); add(t152028, Value((num(({ const Value t152027[] = {Value(1.0)}; call(r_66064, undefined, t152027, uint32_t(1)); })) * 50.0))); });
{ double e_66071 = 2.0;
for (; (e_66071 >= 0.0); (e_66071 = (e_66071 - 1.0))) {
{
const Value t152031 = listOf(({ const Value t152030[] = {Value((num(t_66070) - (e_66071 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_1712, undefined, t152030, uint32_t(4)); })); Value u_66072 = element(t152031, 0.0); Value off3_66073 = element(t152031, 1.0); Value h4_66074 = element(t152031, 2.0);
(void)({ Value t152036 = add(get(i_66060, NM(81), SITE(100863)), u_66072); double t152037 = ({ double t152033 = ({ double t152032 = (num(get(i_66060, NM(74), SITE(100864))) - 3.0); (t152032 - (e_66071 * 1.1)); }); (t152033 + (num(off3_66073) * 0.4)); }); Value t152038 = ({ Value t152034 = get(i_66060, NM(72), SITE(100865)); add(t152034, Value(e_66071)); }); double t152039 = (less(h4_66074, Value(0.0), 0) ? (-1.0) : 1.0); f2837(K_66059, t152036, Value(t152037), t152038, t152039, ({ double t152035 = ((num(t_66070) * 12.0) * 0.55); (t152035 + e_66071); }), T4_66061, true); });
}
} }
}
}
(void)({ const Value t152040 = P14_66062; ({ const Value t152041[] = {({ Arr* t152042 = array(2); t152042->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t152042, ({ const Value t152043[] = {P14_66062, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2257, undefined, t152043, uint32_t(6)); })); Value{t152042}; }), w_66065, Value(1.1)}; invoke(t152040, NM(205), SITE(100866), t152041, uint32_t(3)); }); });
return undefined;
}
// function 80338
Value w10810(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66820 = c.fn->held_()[0]; const Value w_66821 = c.fn->held_()[1];  Value q2_66822 = c[0]; 
return ({ const Value t154344 = ({ const bool t154341 = equal(get(q2_66822, NM(9), SITE(102113)), TX(159)); !t154341 ? Value(t154341) : ({ Value t154340 = G.ROOM8_2277; element(t154340, get(q2_66822, NM(140), SITE(102114))); }); }); !truthy(t154344) ? t154344 : Value(({ double t154343 = std::fabs((num(X_66820) - num(get(q2_66822, NM(81), SITE(102115))))); less(Value(t154343), add(({ Value t154342 = G.ROOM8_2277; element(t154342, get(q2_66822, NM(140), SITE(102116))); }), w_66821), 0); })); });
}
// species 80773
Value w10853(const Call& c) { (void)c;     Value r_66970 = c[0]; 
return (less(r_66970, Value(0.36), 0) ? listed({TX(1905), Value(6.0), Value(11.0)}) : (less(r_66970, Value(0.7), 0) ? listed({TX(7627), Value(3.0), Value(5.5)}) : (less(r_66970, Value(0.86), 0) ? listed({TX(1952), Value(2.0), Value(4.0)}) : listed({TX(1916), Value(5.0), Value(8.0)}))));
}
// drum 82186
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67327 = c[0]; Value w_67328 = c[1]; Value h4_67329 = c[2]; Value sd_67330 = c[3]; 
Value st4_67332 = ({ Value t155186 = G.METAL2_2365; element(t155186, Jmod(num(sd_67330), 3.0)); });
(void)({ const Value t155187 = B8_67327; ({ const Value t155188[] = {listed({listed({Value(((-num(w_67328)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_67328)) / 2.0)), Value((num(h4_67329) - 6.0))}), listed({Value(((-num(w_67328)) * 0.4)), h4_67329, Value(0.0), h4_67329}), listed({Value((num(w_67328) * 0.4)), h4_67329, Value((num(w_67328) / 2.0)), Value((num(h4_67329) - 6.0))}), listed({Value((num(w_67328) / 2.0)), Value(0.0)})}), st4_67332}; invoke(t155187, NM(203), SITE(102700), t155188, uint32_t(2)); }); });
(void)({ const Value t155189 = B8_67327; ({ const Value t155190[] = {Value((((-num(w_67328)) / 2.0) + 0.8)), Value(((num(w_67328) / 2.0) - 0.8)), Value(6.0), Value((num(h4_67329) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_67330, Value(0.66), (less(f10971(4.0, sd_67330), Value(0.3), 0) ? G.TEAL_2360 : G.WARM17_2357)}; invoke(t155189, NM(1568), SITE(102701), t155190, uint32_t(11)); }); });
(void)({ const Value t155191 = B8_67327; ({ const Value t155192[] = {Value(((-num(w_67328)) / 2.0)), Value(0.0), w_67328, Value((num(h4_67329) - 3.0)), Value(0.42)}; invoke(t155191, NM(40), SITE(102702), t155192, uint32_t(5)); }); });
{ double y_67334 = (18.0 + (14.0 * num(f10971(1.0, sd_67330))));
for (; ({ double t155195 = y_67334; (t155195 < (num(h4_67329) - 10.0)); }); (void)(y_67334 = ({ double t155193 = y_67334; (t155193 + (22.0 + (22.0 * num(f10971(double(i32(y_67334) | i32(0.0)), sd_67330))))); }))) {
{
double W6_67335 = (num(w_67328) * (1.24 + (0.3 * num(f10971(double(i32((y_67334 + 3.0)) | i32(0.0)), sd_67330)))));
(void)({ const Value t155196 = B8_67327; ({ const Value t155197[] = {listed({listed({Value(((-W6_67335) / 2.0)), Value(y_67334)}), listed({Value(((-W6_67335) * 0.4)), Value((y_67334 + 3.2))}), listed({Value((W6_67335 * 0.4)), Value((y_67334 + 3.2))}), listed({Value((W6_67335 / 2.0)), Value(y_67334)}), listed({Value((W6_67335 * 0.44)), Value((y_67334 - 1.6))}), listed({Value(((-W6_67335) * 0.44)), Value((y_67334 - 1.6))})}), element(G.STONE3_2364, 2.0)}; invoke(t155196, NM(203), SITE(102703), t155197, uint32_t(2)); }); });
(void)({ const Value t155198 = B8_67327; ({ const Value t155199[] = {Value(((-W6_67335) * 0.42)), Value((y_67334 + 0.7)), Value((W6_67335 * 0.84)), Value(1.3), ({ const Value t155200 = B8_67327; ({ const Value t155201[] = {G.WARM17_2357, Value(0.95), Value(0.3)}; invoke(t155200, NM(171), SITE(102704), t155201, uint32_t(3)); }); }), Value(0.0)}; invoke(t155198, NM(204), SITE(102705), t155199, uint32_t(6)); }); });
if (less(f10971(double(i32(y_67334) | i32(0.0)), sd_67330), Value(0.6), 0)) {
(void)({ const Value t155202 = B8_67327; ({ const Value t155203[] = {Value(((-W6_67335) * 0.4)), Value((y_67334 + 3.1)), Value((W6_67335 * 0.8)), Value(1.7), add(sd_67330, Value(double(i32(y_67334) | i32(0.0))))}; invoke(t155202, NM(25), SITE(102706), t155203, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155204 = B8_67327; ({ const Value t155205[] = {listed({listed({Value(0.0), h4_67329}), listed({Value(0.0), add(h4_67329, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t155204, NM(195), SITE(102707), t155205, uint32_t(3)); }); });
return undefined;
}
// door2 82441
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67530 = c[0]; Value x_67531 = c[1]; Value w_67532 = c[2]; Value h4_67533 = c[3]; Value q2_67534 = c[4]; 
(void)({ const Value t155567 = B8_67530; ({ const Value t155568[] = {Value((num(x_67531) - 0.1)), Value(0.0), add(w_67532, Value(0.2)), add(h4_67533, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t155567, NM(204), SITE(102851), t155568, uint32_t(6)); }); });
(void)({ const Value t155569 = B8_67530; ({ const Value t155570[] = {x_67531, Value(0.0), w_67532, h4_67533, q2_67534, Value(0.5)}; invoke(t155569, NM(204), SITE(102852), t155570, uint32_t(6)); }); });
(void)({ const Value t155571 = B8_67530; ({ const Value t155572[] = {add(x_67531, Value((num(w_67532) * 0.2))), Value((num(h4_67533) * 0.55)), Value((num(w_67532) * 0.6)), Value((num(h4_67533) * 0.32)), ({ const Value t155573 = B8_67530; ({ const Value t155574[] = {G.WARM17_2357, Value(0.9), Value(0.4)}; invoke(t155573, NM(171), SITE(102853), t155574, uint32_t(3)); }); }), Value(0.4)}; invoke(t155571, NM(204), SITE(102854), t155572, uint32_t(6)); }); });
(void)({ const Value t155575 = B8_67530; ({ const Value t155576[] = {add(x_67531, Value((num(w_67532) * 0.85))), Value((num(h4_67533) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t155575, NM(207), SITE(102855), t155576, uint32_t(4)); }); });
return undefined;
}
// lamp4 82825
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67759 = c[0]; Value x_67760 = c[1]; Value y_67761 = c[2]; Value t156130 = c[3]; if (t156130.undef()) t156130 = Value(2.2); Value r_67762 = t156130; Value t156131 = c[4]; if (t156131.undef()) t156131 = Value(0.5); Value a2_67763 = t156131; 
if (less(get(get(get(E2_67759, NM(956), SITE(103072)), NM(190), SITE(103073)), NM(179), SITE(103074)), Value(0.03), 1)) {
(void)({ const Value t156132[] = {get(E2_67759, NM(956), SITE(103075)), ({ const Value t156133 = get(E2_67759, NM(601), SITE(103076)); ({ const Value t156134[] = {x_67760}; invoke(t156133, NM(76), SITE(103077), t156134, uint32_t(1)); }); }), ({ const Value t156135 = get(E2_67759, NM(601), SITE(103078)); ({ const Value t156136[] = {y_67761}; invoke(t156135, NM(198), SITE(103079), t156136, uint32_t(1)); }); }), Value((num(r_67762) * num(get(E2_67759, NM(191), SITE(103080))))), G.WARM17_2357, Value((num(a2_67763) * num(get(get(get(E2_67759, NM(956), SITE(103081)), NM(190), SITE(103082)), NM(179), SITE(103083)))))}; call(G.glow2_1917, undefined, t156132, uint32_t(6)); });
}
return undefined;
}
// gauge 85462
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68187 = c[0]; 
(void)({ const Value t157000[] = {B8_68187, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157000, uint32_t(3)); });
(void)({ const Value t157001 = B8_68187; ({ const Value t157002[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t157001, NM(207), SITE(103709), t157002, uint32_t(5)); }); });
(void)({ const Value t157003 = B8_68187; ({ const Value t157004[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t157003, NM(207), SITE(103710), t157004, uint32_t(4)); }); });
Value c2_68188 = get(B8_68187, NM(99), SITE(103711));
{ double i_68189 = 0.0;
for (; (i_68189 <= 40.0); (i_68189 = (i_68189 + 1.0))) {
{
double a2_68190 = (M_PI * (1.25 - ((1.5 * i_68189) / 40.0))); double r_68191 = (truthy(Jmod(i_68189, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t157006 = B8_68187; ({ const Value t157007[] = {listed({listed({Value(((-1.6) + (std::cos(a2_68190) * r_68191))), Value((3.2 + (std::sin(a2_68190) * r_68191)))}), listed({Value(((-1.6) + (std::cos(a2_68190) * 1.36))), Value((3.2 + (std::sin(a2_68190) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_68189, 5.0)) ? 0.03 : 0.06))}; invoke(t157006, NM(195), SITE(103712), t157007, uint32_t(3)); }); });
}
} }
(void)({ const Value t157008 = c2_68188; invoke(t157008, NM(132), SITE(103713), nullptr, uint32_t(0)); });
(void)({ const Value t157009 = c2_68188; ({ const Value t157010[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t157009, NM(146), SITE(103714), t157010, uint32_t(5)); }); });
(void)({ const Value t157013 = ({ const Value t157011 = B8_68187; ({ const Value t157012[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t157011, NM(524), SITE(103715), t157012, uint32_t(1)); }); }); set(c2_68188, NM(131), t157013, SITE(103716)); t157013; });
(void)({ const double t157014 = 0.12; set(c2_68188, NM(135), Value(t157014), SITE(103717)); t157014; });
(void)({ const Value t157015 = c2_68188; invoke(t157015, NM(136), SITE(103718), nullptr, uint32_t(0)); });
(void)({ const Value t157016 = B8_68187; ({ const Value t157017[] = {TX(7739), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t157016, NM(60), SITE(103719), t157017, uint32_t(5)); }); });
for (Walk t157018(listed({listed({Value(0.0), TX(33)}), listed({Value(10.0), TX(7740)}), listed({Value(20.0), TX(7741)}), listed({Value(30.0), TX(7742)}), listed({Value(40.0), TX(7743)})})); t157018.next();) { const Value t157019 = listOf(t157018.now()); Value i_68192 = element(t157019, 0.0); Value t_68193 = element(t157019, 1.0);
{
double a2_68194 = (M_PI * (1.25 - ((1.5 * num(i_68192)) / 40.0)));
(void)({ const Value t157020 = B8_68187; ({ const Value t157021[] = {t_68193, Value(((-1.6) + (std::cos(a2_68194) * 0.9))), Value((3.12 + (std::sin(a2_68194) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t157020, NM(60), SITE(103720), t157021, uint32_t(6)); }); });
}
}
(void)({ const Value t157022 = B8_68187; ({ const Value t157023[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t157022, NM(195), SITE(103721), t157023, uint32_t(3)); }); });
(void)({ const Value t157024 = B8_68187; ({ const Value t157025[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t157024, NM(204), SITE(103722), t157025, uint32_t(6)); }); });
for (Walk t157026(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t157026.next();) { const Value t157027 = listOf(t157026.now()); Value x_68195 = element(t157027, 0.0); Value y_68196 = element(t157027, 1.0);
(void)({ const Value t157028 = B8_68187; ({ const Value t157029[] = {x_68195, y_68196, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t157028, NM(207), SITE(103723), t157029, uint32_t(5)); }); });
}
{ double e_68197 = 0.0;
for (; (e_68197 < 5.0); (e_68197 = (e_68197 + 1.0))) {
(void)({ const Value t157031 = B8_68187; ({ const Value t157032[] = {Value((1.95 + (e_68197 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t157033 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t157033, Jmod(e_68197, 3.0)); })}; invoke(t157031, NM(204), SITE(103724), t157032, uint32_t(5)); }); });
} }
(void)({ const Value t157034 = B8_68187; ({ const Value t157035[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t157034, NM(204), SITE(103725), t157035, uint32_t(5)); }); });
(void)({ const Value t157036[] = {B8_68187, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2499, undefined, t157036, uint32_t(4)); });
(void)({ const Value t157037[] = {B8_68187, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157037, uint32_t(2)); });
return undefined;
}
// function 87473
Value w11313(const Call& c) { (void)c;   const double x_68886 = num(c.fn->held_()[0]); const double w_68888 = num(c.fn->held_()[1]); const double y_68887 = num(c.fn->held_()[2]); const double h4_68889 = num(c.fn->held_()[3]); const double k_68890 = num(c.fn->held_()[4]);  Value u_68891 = c[0]; 
return listed({listed({Value((x_68886 + (num(u_68891) * w_68888))), Value(((y_68887 - h4_68889) - ((num(u_68891) * k_68890) * 0.5)))}), listed({Value((x_68886 + (num(u_68891) * w_68888))), Value(((y_68887 + h4_68889) - ((num(u_68891) * k_68890) * 0.5)))})});
}
// ajisai 88312
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value d_69294 = c[0]; 
return ({ const Value t159951[] = {d_69294, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2631, undefined, t159951, uint32_t(5)); });
}
// snowOn2 88729
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value d_69680 = c[0]; 
Value l_69681 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_69682 = 1.0;
for (; ({ double t160643 = i_69682; less(Value(t160643), lengthOf(l_69681, SITE(105696)), 0); }); (i_69682 = (i_69682 + 1.0))) {
if (less(d_69680, element(element(l_69681, i_69682), 0.0), 2)) {
return ({ const Value t160644[] = {element(element(l_69681, (i_69682 - 1.0)), 1.0), element(element(l_69681, i_69682), 1.0), Value(({ double t160646 = (num(d_69680) - num(element(element(l_69681, (i_69682 - 1.0)), 0.0))); (t160646 / ({ Value t160645 = element(element(l_69681, i_69682), 0.0); (num(t160645) - num(element(element(l_69681, (i_69682 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t160644, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// pickOf2 89144
Value w11466(const Call& c) { (void)c;     Value l_69739 = c[0]; Value h4_69740 = c[1]; 
return element(l_69739, ({ double t160752 = (num(lengthOf(l_69739, SITE(105760))) - 1.0); Jmin(t160752, double(i32((num(h4_69740) * num(lengthOf(l_69739, SITE(105761))))) | i32(0.0))); }));
}
// cover2 89240
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_69811 = c[0]; Value kind3_69812 = c[1]; Value x_69813 = c[2]; Value y_69814 = c[3]; Value w_69815 = c[4]; Value h4_69816 = c[5]; Value cw_69817 = c[6]; Value ch2_69818 = c[7]; Value al_69819 = c[8]; Value t160860 = c[9]; if (t160860.undef()) t160860 = Value(0.0); Value seed2_69820 = t160860; 
if (((less(al_69819, Value((0.02 + (0.1 * num(({ const Value t160861[] = {K_69811}; call(G.eve3_2639, undefined, t160861, uint32_t(1)); }))))), 0) || less(w_69815, Value(1.0), 0)) || less(h4_69816, Value(1.0), 0))) {
return undefined;
}
const Value t160862 = K_69811; needObject(t160862); Value c2_69821 = get(t160862, NM(99), SITE(105853)); double want_69822 = (num(cw_69817) * 2.4); double px3_69823 = ((want_69822 > 22.0) ? 28.0 : ((want_69822 > 10.0) ? 14.0 : ((want_69822 > 5.0) ? 7.0 : 4.0))); Value t_69824 = ({ const Value t160863[] = {K_69811, kind3_69812, Value(px3_69823)}; call(G.tex_2704, undefined, t160863, uint32_t(3)); });
if (!truthy(t_69824)) {
return undefined;
}
double sx_69825 = (num(cw_69817) / px3_69823); double sy_69826 = (num(ch2_69818) / px3_69823); double ox_69827 = (num(({ const Value t160864[] = {Value((num(seed2_69820) * 5.0)), Value(16.0)}; call(G.mod2_2693, undefined, t160864, uint32_t(2)); })) * px3_69823); double oy_69828 = (num(({ const Value t160865[] = {Value((num(seed2_69820) * 11.0)), Value(32.0)}; call(G.mod2_2693, undefined, t160865, uint32_t(2)); })) * px3_69823);
(void)({ const Value t160866 = c2_69821; invoke(t160866, NM(54), SITE(105854), nullptr, uint32_t(0)); });
(void)({ const Value t160867 = c2_69821; const Value t160869 = get(t160867, NM(151), SITE(105855)); const double t160870 = (num(t160869) * num(al_69819)); set(t160867, NM(151), Value(t160870), SITE(105856)); t160870; });
(void)({ const Value t160871 = c2_69821; ({ const Value t160872[] = {x_69813, y_69814}; invoke(t160871, NM(153), SITE(105857), t160872, uint32_t(2)); }); });
(void)({ const Value t160873 = c2_69821; ({ const Value t160874[] = {Value(sx_69825), Value(sy_69826)}; invoke(t160873, NM(128), SITE(105858), t160874, uint32_t(2)); }); });
(void)({ const Value t160875 = c2_69821; ({ const Value t160876[] = {Value((-ox_69827)), Value((-oy_69828))}; invoke(t160875, NM(153), SITE(105859), t160876, uint32_t(2)); }); });
(void)({ const Value t160877 = t_69824; set(c2_69821, NM(49), t160877, SITE(105860)); t160877; });
(void)({ const Value t160878 = c2_69821; ({ const Value t160879[] = {Value(ox_69827), Value(oy_69828), Value((num(w_69815) / sx_69825)), Value((num(h4_69816) / sy_69826))}; invoke(t160878, NM(235), SITE(105861), t160879, uint32_t(4)); }); });
(void)({ const Value t160880 = c2_69821; invoke(t160880, NM(61), SITE(105862), nullptr, uint32_t(0)); });
return undefined;
}
// fl 89818
Value f11493(double q2_69902, double n3_69900) { Globals& G = *now_; 
return made(SHAPE(1752), {Value((5.0 + double(i32((num(({ const Value t160967[] = {Value(n3_69900), Value(q2_69902)}; call(G.hash_29, undefined, t160967, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// hex4 92499
Value w11638(const Call& c) { (void)c;     Value q2_70889 = c[0]; 
return add(TX(1325), ({ const Value t163539 = ({ const Value t163537 = q2_70889; ({ const Value t163538[] = {Value(function(w11639, "", 1, {}, 2))}; invoke(t163537, NM(41), SITE(107216), t163538, uint32_t(1)); }); }); ({ const Value t163540[] = {TX(26)}; invoke(t163539, NM(42), SITE(107217), t163540, uint32_t(1)); }); }));
}
// kamakura 93500
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value K_71638 = c[0]; Value q2_71639 = c[1]; Value T4_71640 = c[2]; 
Value P14_71641 = ({ const Value t165724[] = {K_71638, T4_71640}; call(G.at7_2782, undefined, t165724, uint32_t(2)); }); Value w_71642 = ({ const Value t165725 = K_71638; ({ const Value t165726[] = {({ const Value t165727 = K_71638; ({ const Value t165728[] = {({ const Value t165729 = get(K_71638, NM(190), SITE(108446)); ({ const Value t165730[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165729, NM(229), SITE(108447), t165730, uint32_t(1)); }); }), get(get(K_71638, NM(190), SITE(108448)), NM(62), SITE(108449)), Value(0.1)}; invoke(t165727, NM(189), SITE(108450), t165728, uint32_t(3)); }); })}; invoke(t165725, NM(188), SITE(108451), t165726, uint32_t(1)); }); }); double n3_71643 = Jmax(0.25, num(({ const Value t165731[] = {K_71638}; call(G.eve3_2639, undefined, t165731, uint32_t(1)); })));
(void)({ const Value t165732 = T4_71640; ({ const Value t165733[] = {get(T4_71640, NM(0), SITE(108452)), get(T4_71640, NM(33), SITE(108453)), Value(1.7)}; invoke(t165732, NM(281), SITE(108454), t165733, uint32_t(3)); }); });
(void)({ const Value t165734 = P14_71641; ({ const Value t165735[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_71642}; invoke(t165734, NM(456), SITE(108455), t165735, uint32_t(2)); }); });
(void)({ const Value t165736 = P14_71641; ({ const Value t165737[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t165738 = K_71638; ({ const Value t165739[] = {({ const Value t165740 = K_71638; ({ const Value t165741[] = {({ const Value t165742 = get(K_71638, NM(190), SITE(108456)); ({ const Value t165743[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t165742, NM(229), SITE(108457), t165743, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_71643)}; invoke(t165740, NM(189), SITE(108458), t165741, uint32_t(3)); }); })}; invoke(t165738, NM(188), SITE(108459), t165739, uint32_t(1)); }); }), Value(false)}; invoke(t165736, NM(456), SITE(108460), t165737, uint32_t(3)); }); });
(void)({ const Value t165744[] = {K_71638, ({ const Value t165745 = P14_71641; ({ const Value t165746[] = {Value(0.0)}; invoke(t165745, NM(76), SITE(108461), t165746, uint32_t(1)); }); }), ({ const Value t165747 = P14_71641; ({ const Value t165748[] = {Value(0.6)}; invoke(t165747, NM(198), SITE(108462), t165748, uint32_t(1)); }); }), Value((2.6 * num(get(P14_71641, NM(191), SITE(108463))))), G.WARM21_2620, Value(((0.6 * n3_71643) * num(({ const Value t165749[] = {K_71638}; call(G.eve3_2639, undefined, t165749, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165744, uint32_t(6)); });
(void)({ const Value t165750[] = {K_71638, get(q2_71639, NM(81), SITE(108464)), get(q2_71639, NM(74), SITE(108465)), ({ Obj* t165751 = object(4); copyInto(t165751, ({ const Value t165752 = K_71638; ({ const Value t165753[] = {get(q2_71639, NM(78), SITE(108466))}; invoke(t165752, NM(323), SITE(108467), t165753, uint32_t(1)); }); })); t165751->put(NM(107), Value(0.62)); t165751->put(NM(84), TX(7719)); t165751->put(NM(102), TX(7930)); Value{t165751}; })}; call(G.onFloor_2781, undefined, t165750, uint32_t(4)); });
return undefined;
}
// shop 93693
Value w11768(const Call& c) { Globals& G = *now_; (void)c;     Value K_71714 = c[0]; Value i_71715 = c[1]; Value B8_71716 = c[2]; Value T4_71717 = c[3]; 
Value P14_71718 = ({ const Value t165918[] = {K_71714, ({ const Value t165919 = B8_71716; ({ const Value t165920[] = {Value(0.0)}; invoke(t165919, NM(76), SITE(108552), t165920, uint32_t(1)); }); }), ({ const Value t165921 = B8_71716; ({ const Value t165922[] = {Value(0.0)}; invoke(t165921, NM(198), SITE(108553), t165922, uint32_t(1)); }); }), get(B8_71716, NM(191), SITE(108554)), get(T4_71717, NM(196), SITE(108555))}; call(G.pen5_2630, undefined, t165918, uint32_t(5)); }); Value acc_71721 = get(T4_71717, NM(833), SITE(108556)); const Value t165923 = K_71714; needObject(t165923); Value c2_71722 = get(t165923, NM(99), SITE(108557)); Value L2_71723 = get(t165923, NM(190), SITE(108558));
(void)({ const double t165924 = 1.0; set(c2_71722, NM(135), Value(t165924), SITE(108559)); t165924; });
(void)({ const Value t165925 = P14_71718; ({ const Value t165926[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f11770(listed({Value(228.0), Value(228.0), Value(222.0)}), K_71714, T4_71717)}; invoke(t165925, NM(204), SITE(108560), t165926, uint32_t(5)); }); });
(void)({ const Value t165927 = P14_71718; ({ const Value t165928[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f11770(acc_71721, K_71714, T4_71717)}; invoke(t165927, NM(204), SITE(108561), t165928, uint32_t(5)); }); });
(void)({ const Value t165929 = P14_71718; ({ const Value t165930[] = {({ Value t165931 = listed({TX(7932), TX(7933), TX(7934)}); element(t165931, Jmod(num(get(i_71715, NM(72), SITE(108562))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t165932 = K_71714; ({ const Value t165933[] = {G.WHITE23_2619, Value(0.96)}; invoke(t165932, NM(188), SITE(108563), t165933, uint32_t(2)); }); })}; invoke(t165929, NM(60), SITE(108564), t165930, uint32_t(5)); }); });
(void)({ const Value t165934 = P14_71718; ({ const Value t165935[] = {({ const Value t165937 = ({ const Value t165936 = get(i_71715, NM(18), SITE(108565)); truthy(t165936) ? t165936 : TX(26); }); invoke(t165937, NM(1525), SITE(108566), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t165938 = K_71714; ({ const Value t165939[] = {G.WHITE23_2619, Value(0.92)}; invoke(t165938, NM(188), SITE(108567), t165939, uint32_t(2)); }); })}; invoke(t165934, NM(60), SITE(108568), t165935, uint32_t(5)); }); });
(void)({ const Value t165940 = T4_71717; ({ const Value t165941[] = {B8_71716}; invoke(t165940, NM(392), SITE(108569), t165941, uint32_t(1)); }); });
(void)({ const Value t165942 = P14_71718; ({ const Value t165943[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f11770(listed({Value(214.0), Value(216.0), Value(212.0)}), K_71714, T4_71717)}; invoke(t165942, NM(204), SITE(108570), t165943, uint32_t(5)); }); });
(void)({ const Value t165944 = P14_71718; ({ const Value t165945[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f11770(listed({Value(92.0), Value(98.0), Value(104.0)}), K_71714, T4_71717)}; invoke(t165944, NM(204), SITE(108571), t165945, uint32_t(5)); }); });
(void)({ const Value t165946 = P14_71718; ({ const Value t165947[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f11770(listed({Value(42.0), Value(110.0), Value(178.0)}), K_71714, T4_71717)}; invoke(t165946, NM(204), SITE(108572), t165947, uint32_t(5)); }); });
(void)({ const Value t165948 = P14_71718; ({ const Value t165949[] = {TX(7935), Value(9.1), Value(3.3), Value(0.42), ({ const Value t165950 = K_71714; ({ const Value t165951[] = {G.WHITE23_2619, Value(0.95)}; invoke(t165950, NM(188), SITE(108573), t165951, uint32_t(2)); }); })}; invoke(t165948, NM(60), SITE(108574), t165949, uint32_t(5)); }); });
for (Walk t165952(listed({Value(7.0), Value(11.0)})); t165952.next();) { Value a2_71726 = t165952.now();
(void)({ const Value t165953 = P14_71718; ({ const Value t165954[] = {Value((num(a2_71726) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f11770(({ Value t165955 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t165955, (truthy(double(i32(num(a2_71726)) & i32(1.0))) ? 0.0 : 1.0)); }), K_71714, T4_71717)}; invoke(t165953, NM(204), SITE(108575), t165954, uint32_t(5)); }); });
}
(void)({ const Value t165956 = P14_71718; ({ const Value t165957[] = {({ const Value t165958 = global(NM(126), SITE(108576)); ({ const Value t165959[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11771, "", 2, {K_71714}, 2))}; invoke(t165958, NM(127), SITE(108577), t165959, uint32_t(2)); }); }), f11770(listed({Value(230.0), Value(236.0), Value(240.0)}), K_71714, T4_71717), Value(0.8)}; invoke(t165956, NM(205), SITE(108578), t165957, uint32_t(3)); }); });
(void)f3298(K_71714, P14_71718, Value((-8.0)), get(i_71715, NM(72), SITE(108579)), MISSING);
(void)f3298(K_71714, P14_71718, Value((-9.15)), add(get(i_71715, NM(72), SITE(108580)), Value(1.0)), MISSING);
{ double e_71729 = 0.0;
for (; (e_71729 < 3.0); (e_71729 = (e_71729 + 1.0))) {
{
(void)({ const Value t165961 = P14_71718; ({ const Value t165962[] = {Value(12.8), Value((e_71729 * 0.3)), Value(0.9), Value(0.28), f11770(listed({Value(44.0), Value(46.0), Value(48.0)}), K_71714, T4_71717)}; invoke(t165961, NM(204), SITE(108581), t165962, uint32_t(5)); }); });
}
} }
(void)({ const Value t165963 = P14_71718; ({ const Value t165964[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f11770(listed({Value(44.0), Value(104.0), Value(180.0)}), K_71714, T4_71717)}; invoke(t165963, NM(204), SITE(108582), t165964, uint32_t(5)); }); });
(void)({ const Value t165965 = P14_71718; ({ const Value t165966[] = {TX(7936), Value(14.55), Value(0.7), Value(0.28), ({ const Value t165967 = K_71714; ({ const Value t165968[] = {G.WHITE23_2619, Value(0.95)}; invoke(t165967, NM(188), SITE(108583), t165968, uint32_t(2)); }); })}; invoke(t165965, NM(60), SITE(108584), t165966, uint32_t(5)); }); });
{ double e_71730 = 0.0;
for (; (e_71730 < 3.0); (e_71730 = (e_71730 + 1.0))) {
{
double a2_71731 = ((-11.0) - (e_71730 * 1.1));
(void)({ const Value t165970 = P14_71718; ({ const Value t165971[] = {listed({listed({listed({Value(a2_71731), Value(0.0)}), listed({Value(a2_71731), Value(2.7)})})}), f11770(listed({Value(190.0), Value(194.0), Value(196.0)}), K_71714, T4_71717), Value(1.2)}; invoke(t165970, NM(205), SITE(108585), t165971, uint32_t(3)); }); });
double sw_71732 = (0.06 * std::sin(({ double t165972 = (num(get(K_71714, NM(94), SITE(108586))) * 2.0); (t165972 + e_71730); })));
(void)({ const Value t165973 = P14_71718; ({ const Value t165974[] = {listed({listed({Value(a2_71731), Value(2.65)}), listed({Value(((a2_71731 + 0.56) + sw_71732)), Value(2.62)}), listed({Value(((a2_71731 + 0.56) + (sw_71732 * 1.6))), Value(0.7)}), listed({Value(a2_71731), Value(0.74)})}), f11770((truthy(double(i32(e_71730) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_71721), K_71714, T4_71717)}; invoke(t165973, NM(203), SITE(108587), t165974, uint32_t(2)); }); });
(void)({ const Value t165975 = P14_71718; ({ const Value t165976[] = {TX(7937), Value((a2_71731 + 0.28)), Value(1.9), Value(0.34), f11770((truthy(double(i32(e_71730) & i32(1.0))) ? acc_71721 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_71714, T4_71717)}; invoke(t165975, NM(60), SITE(108588), t165976, uint32_t(5)); }); });
(void)({ const Value t165977 = P14_71718; ({ const Value t165978[] = {TX(7938), Value((a2_71731 + 0.28)), Value(1.4), Value(0.34), f11770((truthy(double(i32(e_71730) & i32(1.0))) ? acc_71721 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_71714, T4_71717)}; invoke(t165977, NM(60), SITE(108589), t165978, uint32_t(5)); }); });
}
} }
if (less(({ const Value t165979[] = {K_71714}; call(G.eve3_2639, undefined, t165979, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t165980[] = {K_71714, P14_71718, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_71721, Value(1.2)}; call(G.tube4_1918, undefined, t165980, uint32_t(5)); });
}
return undefined;
}
// price 93742
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value K_71750 = c[0]; Value i_71751 = c[1]; Value B8_71752 = c[2]; Value T4_71753 = c[3]; Value x_71754 = c[4]; 
Value P14_71755 = ({ const Value t166060[] = {K_71750, ({ const Value t166061 = B8_71752; ({ const Value t166062[] = {x_71754}; invoke(t166061, NM(76), SITE(108634), t166062, uint32_t(1)); }); }), ({ const Value t166063 = B8_71752; ({ const Value t166064[] = {Value(0.0), x_71754}; invoke(t166063, NM(198), SITE(108635), t166064, uint32_t(2)); }); }), get(B8_71752, NM(191), SITE(108636)), get(T4_71753, NM(196), SITE(108637))}; call(G.pen5_2630, undefined, t166060, uint32_t(5)); }); Value n3_71757 = ({ const Value t166065 = get(i_71751, NM(452), SITE(108638)); truthy(t166065) ? t166065 : Value(1.7); });
(void)({ const Value t166066 = P14_71755; ({ const Value t166067[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f11775(listed({Value(170.0), Value(174.0), Value(176.0)}), K_71750, T4_71753), Value(Jmax(1.6, (0.16 * num(get(P14_71755, NM(191), SITE(108639))))))}; invoke(t166066, NM(205), SITE(108640), t166067, uint32_t(3)); }); });
(void)({ const Value t166068[] = {K_71750, P14_71755, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(7932), get(T4_71753, NM(833), SITE(108641)), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t166068, uint32_t(9)); });
(void)({ const Value t166069 = listed({listed({TX(7939), n3_71757, element(G.HOSE_2809, 0.0)}), listed({TX(7940), add(n3_71757, Value(0.11)), element(G.HOSE_2809, 1.0)}), listed({TX(7941), Value((num(n3_71757) - 0.2)), element(G.HOSE_2809, 2.0)})}); ({ const Value t166070[] = {Value(function(w11777, "", 2, {P14_71755, K_71750, T4_71753}, 2))}; invoke(t166069, NM(12), SITE(108642), t166070, uint32_t(1)); }); });
return undefined;
}
// species 94045
Value w11814(const Call& c) { (void)c;     Value r_71903 = c[0]; 
return (less(r_71903, Value(0.5), 0) ? listed({TX(2103), Value(8.0), Value(14.0)}) : (less(r_71903, Value(0.8), 0) ? listed({TX(2117), Value(8.0), Value(14.0)}) : listed({TX(2118), Value(8.0), Value(13.0)})));
}
// frost 95628
Value f11909(Value q2_72249, Value c2_72242) { 
return ({ const Value t166973 = c2_72242; ({ const Value t166974[] = {q2_72249}; invoke(t166973, NM(245), SITE(109284), t166974, uint32_t(1)); }); });
}
// cell 96296
Value w11968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72581 = c[0]; Value pick7_72582 = c[1]; Value draw4_72583 = c[2]; Value t167281 = c[3]; if (t167281.undef()) t167281 = Value(1.0); Value wide3_72584 = t167281; 
Value key7_72585 = add(name_72581, pick7_72582);
Value q2_72586 = ({ const Value t167282 = get(self, NM(1573), SITE(109505)); ({ const Value t167283[] = {key7_72585}; invoke(t167282, NM(147), SITE(109506), t167283, uint32_t(1)); }); });
if (truthy(q2_72586)) {
return q2_72586;
}
Value n3_72587 = get(get(self, NM(1573), SITE(109507)), NM(148), SITE(109508));
if (less(n3_72587, Value(({ double t167284 = G.ROW4_2949; (t167284 * G.ROW4_2949); })), 3)) {
return get(({ const Value t167286 = ({ const Value t167285 = get(self, NM(1573), SITE(109509)); invoke(t167285, NM(1114), SITE(109510), nullptr, uint32_t(0)); }); invoke(t167286, NM(469), SITE(109511), nullptr, uint32_t(0)); }), NM(470), SITE(109512));
}
Value c2_72588 = get(self, NM(99), SITE(109513)); double k_72589 = ((G.CELL9_2948 / Jmax(num(wide3_72584), 1.02)) * 0.97);
(void)({ const Value t167287 = c2_72588; ({ const Value t167288[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t167287, NM(1008), SITE(109514), t167288, uint32_t(6)); }); });
(void)({ const Value t167289 = c2_72588; ({ const Value t167290[] = {Value(0.0), Value(0.0), Value(G.CELL9_2948), Value(G.CELL9_2948)}; invoke(t167289, NM(1687), SITE(109515), t167290, uint32_t(4)); }); });
(void)({ const Value t167291 = c2_72588; ({ const Value t167292[] = {Value(k_72589), Value(0.0), Value(0.0), Value((-k_72589)), Value((G.CELL9_2948 / 2.0)), Value((G.CELL9_2948 - 1.0))}; invoke(t167291, NM(1008), SITE(109516), t167292, uint32_t(6)); }); });
(void)({ const Value t167294 = ({ const Value t167293 = TX(70); set(c2_72588, NM(130), t167293, SITE(109517)); t167293; }); set(c2_72588, NM(129), t167294, SITE(109518)); t167294; });
(void)({ const Value t167295[] = {c2_72588, pick7_72582}; call(draw4_72583, undefined, t167295, uint32_t(2)); });
(void)(q2_72586 = made(SHAPE(1795), {Value(({ double t167296 = Jmod(num(n3_72587), G.ROW4_2949); (t167296 / G.ROW4_2949); })), Value(({ double t167297 = double(i32((num(n3_72587) / G.ROW4_2949)) | i32(0.0)); (t167297 / G.ROW4_2949); })), Value((G.CELL9_2948 / k_72589)), Value((G.CELL9_2948 / k_72589))}));
(void)({ const Value t167298 = get(self, NM(1573), SITE(109519)); ({ const Value t167299[] = {key7_72585, q2_72586}; invoke(t167298, NM(150), SITE(109520), t167299, uint32_t(2)); }); });
(void)({ const Value t167300 = get(self, NM(278), SITE(109521)); ({ const Value t167301[] = {get(self, NM(1283), SITE(109522)), get(c2_72588, NM(1461), SITE(109523)), Value(({ double t167302 = Jmod(num(n3_72587), G.ROW4_2949); (t167302 * G.CELL9_2948); })), Value(({ double t167303 = double(i32((num(n3_72587) / G.ROW4_2949)) | i32(0.0)); (t167303 * G.CELL9_2948); })), Value(false)}; invoke(t167300, NM(134), SITE(109524), t167301, uint32_t(5)); }); });
(void)({ const bool t167304 = true; set(self, NM(1317), Value(t167304), SITE(109525)); t167304; });
return q2_72586;
}
// now3 96441
Value f11984(Value q2_72678, Value sc_72660) { 
return ({ const Value t167581 = sc_72660; ({ const Value t167582[] = {q2_72678}; invoke(t167581, NM(907), SITE(109705), t167582, uint32_t(1)); }); });
}
// kit 96508
Value w11995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72758 = c[0]; 
Box* k_72759 = box(null);
{ try {
(void)({ const Value t167618 = get(self, NM(92), SITE(109744)); ({ const Value t167619[] = {s2_72758, Value(function(w11996, "", 1, {Value(reinterpret_cast<uint64_t>(k_72759), 0)}, 2))}; invoke(t167618, NM(2873), SITE(109745), t167619, uint32_t(2)); }); });
}
 catch (Thrown& t167617) { (void)t167617; 
} }
return k_72759->v;
}
// constructor 96563
Value w12003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_72783 = c[0]; Value w_72784 = c[1]; Value st4_72785 = c[2]; 
(void)({ const Value t167652 = gl_72783; set(self, NM(278), t167652, SITE(109773)); t167652; });
(void)({ const Value t167653 = w_72784; set(self, NM(32), t167653, SITE(109774)); t167653; });
(void)({ const Value t167654 = st4_72785; set(self, NM(92), t167654, SITE(109775)); t167654; });
(void)({ const Value t167655 = construct(global(NM(369), SITE(109776)), nullptr, uint32_t(0)); set(self, NM(2291), t167655, SITE(109777)); t167655; });
(void)({ const Value t167660 = ({ const Value t167658 = ({ const Value t167656 = global(NM(30), SITE(109778)); ({ const Value t167657[] = {TX(303)}; invoke(t167656, NM(591), SITE(109779), t167657, uint32_t(1)); }); }); ({ const Value t167659[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167658, NM(592), SITE(109780), t167659, uint32_t(2)); }); }); set(self, NM(99), t167660, SITE(109781)); t167660; });
(void)({ const Value t167665 = ({ const Value t167663 = ({ const Value t167661 = global(NM(30), SITE(109782)); ({ const Value t167662[] = {TX(303)}; invoke(t167661, NM(591), SITE(109783), t167662, uint32_t(1)); }); }); ({ const Value t167664[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167663, NM(592), SITE(109784), t167664, uint32_t(2)); }); }); set(self, NM(2896), t167665, SITE(109785)); t167665; });
(void)({ const Value t167666 = null; set(self, NM(2897), t167666, SITE(109786)); t167666; });
return self;
}
// F6 96658
Value f12023(Value s2_72872, Value cache2_72861, Value sc_72852, Value out7_72854) { 
Value f3_72873 = ({ const Value t167832 = cache2_72861; ({ const Value t167833[] = {s2_72872}; invoke(t167832, NM(147), SITE(109962), t167833, uint32_t(1)); }); });
if (!truthy(f3_72873)) {
(void)({ const Value t167834 = cache2_72861; ({ const Value t167835[] = {s2_72872, (f3_72873 = ({ const Value t167836 = sc_72852; ({ const Value t167837[] = {s2_72872, out7_72854}; invoke(t167836, NM(199), SITE(109963), t167837, uint32_t(2)); }); }))}; invoke(t167834, NM(150), SITE(109964), t167835, uint32_t(2)); }); });
}
return f3_72873;
}
Value w12023(const Call& c) { (void)c; const Value cache2_72861 = c.fn->held_()[0]; const Value sc_72852 = c.fn->held_()[1]; const Value out7_72854 = c.fn->held_()[2]; return Value(f12023(c[0], cache2_72861, sc_72852, out7_72854)); }
// field 96735
Value w12039(const Call& c) { (void)c; Value self = c.self;    Value f3_72954 = c[0]; 
return Value(function(w12040, "MOUTH", 1, {}, 2));
}
// function 96852
Value w12086(const Call& c) { (void)c;   const Value pt_73026 = c.fn->held_()[0]; const Value q2_73153 = c.fn->held_()[1]; const Value o_73142 = c.fn->held_()[2]; const double R3_73143 = num(c.fn->held_()[3]);  Value e_73154 = c[0]; Value u_73155 = c[1]; 
return ({ const Value t168280[] = {q2_73153, add(({ const Value t168281[] = {q2_73153}; call(o_73142, undefined, t168281, uint32_t(1)); }), e_73154), add(Value(R3_73143), u_73155)}; call(pt_73026, undefined, t168280, uint32_t(3)); });
}
// far4 97705
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74130 = c[0]; Value b_74131 = c[1]; 
return (truthy(({ const Value t169569 = a2_74130; !truthy(t169569) ? t169569 : b_74131; })) ? ({ Value t169568 = ({ Value t169565 = ({ const Value t169561[] = {Value(({ Value t169562 = element(a2_74130, 0.0); (num(t169562) - num(element(b_74131, 0.0))); }))}; call(G.abs10_2978, undefined, t169561, uint32_t(1)); }); add(t169565, ({ const Value t169563[] = {Value(({ Value t169564 = element(a2_74130, 1.0); (num(t169564) - num(element(b_74131, 1.0))); }))}; call(G.abs10_2978, undefined, t169563, uint32_t(1)); })); }); add(t169568, ({ const Value t169566[] = {Value(({ Value t169567 = element(a2_74130, 2.0); (num(t169567) - num(element(b_74131, 2.0))); }))}; call(G.abs10_2978, undefined, t169566, uint32_t(1)); })); }) : Value(60.0));
}
// leafy_ 97707
Value w12280(const Call& c) { (void)c;     Value c2_74133 = c[0]; 
return ({ const Value t169577 = ({ const Value t169575 = c2_74133; !truthy(t169575) ? t169575 : Value(({ Value t169574 = element(c2_74133, 1.0); less(t169574, Value((num(element(c2_74133, 0.0)) * 1.005)), 1); })); }); !truthy(t169577) ? t169577 : Value(({ Value t169576 = element(c2_74133, 1.0); less(t169576, Value((num(element(c2_74133, 2.0)) * 1.12)), 1); })); });
}
// woods 100212
Value w12400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74569 = c[0]; Value z_74570 = c[1]; Value h4_74571 = c[2]; Value side7_74572 = c[3]; 
Value w_74573 = get(self, NM(32), SITE(111837)); const Value t170566 = listOf(({ const Value t170564 = w_74573; ({ const Value t170565[] = {X_74569}; invoke(t170564, NM(373), SITE(111838), t170565, uint32_t(1)); }); })); Value a2_74574 = element(t170566, 0.0); Value b_74575 = element(t170566, 1.0); Value t_74576 = element(t170566, 2.0); Value A3_74577 = element(get(get(self, NM(62), SITE(111839)), NM(344), SITE(111840)), a2_74574); Value B8_74578 = element(get(get(self, NM(62), SITE(111841)), NM(344), SITE(111842)), b_74575);
Box* k_74579 = box(Value(0.0));

(void)f12401(A3_74577, Value((1.0 - num(t_74576))), side7_74572, w_74573, X_74569, z_74570, h4_74571, k_74579);
(void)f12401(B8_74578, t_74576, side7_74572, w_74573, X_74569, z_74570, h4_74571, k_74579);
return Value(({ Value t170568 = k_74579->v; (num(t170568) * num(({ const Value t170567[] = {z_74570, Value(78.0), Value(130.0)}; call(G.ease_28, undefined, t170567, uint32_t(3)); }))); }));
}
// o 100587
Value w12480(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_74946 = c.fn->held_()[0];  Value p_74953 = c[0]; 
return Value((num(side7_74946) * num(({ Value t171435 = (less(side7_74946, Value(0.0), 0) ? get(p_74953, NM(1628), SITE(112590)) : get(p_74953, NM(1630), SITE(112591))); add(t171435, ({ const Value t171430[] = {({ const Value t171432 = p_74953; Value t171431 = get(t171432, NM(524), SITE(112592)); if (!truthy(t171431)) { t171431 = ({ const Value t171433 = get(self, NM(32), SITE(112594)); ({ const Value t171434[] = {get(p_74953, NM(81), SITE(112595))}; invoke(t171433, NM(87), SITE(112596), t171434, uint32_t(1)); }); }); set(t171432, NM(524), t171431, SITE(112593)); } t171431; }), side7_74946}; call(G.railOff_797, undefined, t171430, uint32_t(2)); })); }))));
}
// S37 100828
Value w12520(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75174 = c.fn->held_()[0]; const Value out7_75175 = c.fn->held_()[1];  Value c5_75220 = c[0]; 
return ({ const Value t172060 = self; ({ const Value t172061[] = {Value((num(get(get(i_75174, NM(78), SITE(113337)), NM(81), SITE(113338))) - num(c5_75220))), out7_75175}; invoke(t172060, NM(199), SITE(113339), t172061, uint32_t(2)); }); });
}
// turnOf2 102697
Value w12649(const Call& c) { (void)c;     Value a2_75928 = c[0]; Value t173426 = c[1]; if (t173426.undef()) t173426 = Value(0.0); Value pitch_75929 = t173426; Value t173427 = c[2]; if (t173427.undef()) t173427 = Value(0.0); Value roll4_75930 = t173427; 
double ca_75931 = std::cos(num(a2_75928)); double sa_75932 = std::sin(num(a2_75928)); double cp_75933 = std::cos(num(pitch_75929)); double sp_75934 = std::sin(num(pitch_75929)); double cr_75935 = std::cos(num(roll4_75930)); double sr_75936 = std::sin(num(roll4_75930));
Value f3_75937 = listed({Value((sa_75932 * cp_75933)), Value(sp_75934), Value(((-ca_75931) * cp_75933))}); Value x02_75938 = listed({Value(ca_75931), Value(0.0), Value(sa_75932)}); Value y02_75939 = listed({Value(((-sa_75932) * sp_75934)), Value(cp_75933), Value((ca_75931 * sp_75934))}); Value x_75940 = ({ const Value t173428 = x02_75938; ({ const Value t173429[] = {Value(function(w12650, "", 2, {Value(cr_75935), y02_75939, Value(sr_75936)}, 2))}; invoke(t173428, NM(41), SITE(114663), t173429, uint32_t(1)); }); }); Value y_75941 = ({ const Value t173430 = y02_75939; ({ const Value t173431[] = {Value(function(w12651, "", 2, {Value(cr_75935), x02_75938, Value(sr_75936)}, 2))}; invoke(t173430, NM(41), SITE(114664), t173431, uint32_t(1)); }); });
return ({ const Value t173432[] = {({ Arr* t173433 = array(12); spread(t173433, x_75940); t173433->push(Value(0.0)); spread(t173433, y_75941); t173433->push(Value(0.0)); t173433->push(Value((-num(element(f3_75937, 0.0))))); t173433->push(Value((-num(element(f3_75937, 1.0))))); t173433->push(Value((-num(element(f3_75937, 2.0))))); t173433->push(Value(0.0)); t173433->push(Value(0.0)); t173433->push(Value(0.0)); t173433->push(Value(0.0)); t173433->push(Value(1.0)); Value{t173433}; })}; construct(global(NM(485), SITE(114665)), t173432, uint32_t(1)); });
}
// face 104155
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76263 = c[0]; 
(void)({ const Value t174881 = P14_76263; ({ const Value t174882[] = {({ const Value t174883[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3162, undefined, t174883, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t174881, NM(154), SITE(115069), t174882, uint32_t(3)); }); });
return undefined;
}
// function 104201
Value w12768(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76268 = c.fn->held_()[0];   
for (Walk t174919(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t174919.next();) { Value x_76269 = t174919.now();
(void)({ const Value t174920 = P14_76268; ({ const Value t174921[] = {({ const Value t174922[] = {Value((num(x_76269) - 12.0)), Value(138.0), add(x_76269, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3162, undefined, t174922, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t174920, NM(154), SITE(115077), t174921, uint32_t(3)); }); });
}
return undefined;
}
// nose 105804
Value w12887(const Call& c) { (void)c; Value self = c.self;    Value P14_76552 = c[0]; 
(void)({ Value t176517 = get(self, NM(81), SITE(115548)); f4061(P14_76552, t176517, get(self, NM(2439), SITE(115549))); });
return undefined;
}
// first 106782
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76750 = c[0]; Value back4_76751 = c[1]; 
Value r_76752 = ({ const Value t177825[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t177825, uint32_t(7)); });
if (truthy(back4_76751)) {
{
(void)({ const Value t177826 = P14_76750; ({ const Value t177827[] = {({ const Value t177828[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3161, undefined, t177828, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t177826, NM(154), SITE(115987), t177827, uint32_t(2)); }); });
(void)({ const Value t177829 = P14_76750; ({ const Value t177830[] = {({ const Value t177831[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_3164, undefined, t177831, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t177829, NM(154), SITE(115988), t177830, uint32_t(3)); }); });
(void)({ const Value t177832[] = {P14_76750, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3275, undefined, t177832, uint32_t(3)); });
(void)({ const Value t177833 = P14_76750; ({ const Value t177834[] = {({ const Value t177835[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3162, undefined, t177835, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t177833, NM(169), SITE(115989), t177834, uint32_t(2)); }); });
(void)({ const Value t177836[] = {P14_76750, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3275, undefined, t177836, uint32_t(3)); });
(void)({ const Value t177837[] = {P14_76750, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3275, undefined, t177837, uint32_t(3)); });
for (Walk t177838(listed({Value(142.0), Value(168.0)})); t177838.next();) { Value y_76753 = t177838.now();
(void)({ const Value t177839 = P14_76750; ({ const Value t177840[] = {glue({TX(8292), y_76753, TX(8293), y_76753}), Value(2.0), TX(2336), Value(0.9)}; invoke(t177839, NM(1709), SITE(115990), t177840, uint32_t(4)); }); });
}
}
}
(void)({ const Value t177841 = P14_76750; ({ const Value t177842[] = {({ const Value t177843[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3162, undefined, t177843, uint32_t(5)); }), TX(1430)}; invoke(t177841, NM(169), SITE(115991), t177842, uint32_t(2)); }); });
(void)({ const Value t177844 = P14_76750; ({ const Value t177845[] = {TX(8294), Value(1.0), TX(1408), Value(0.4)}; invoke(t177844, NM(1709), SITE(115992), t177845, uint32_t(4)); }); });
(void)({ const Value t177846 = P14_76750; ({ const Value t177847[] = {r_76752, TX(1430)}; invoke(t177846, NM(154), SITE(115993), t177847, uint32_t(2)); }); });
(void)({ const Value t177848 = P14_76750; ({ const Value t177849[] = {r_76752, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177848, NM(192), SITE(115994), t177849, uint32_t(4)); }); });
(void)({ const Value t177850 = P14_76750; ({ const Value t177851[] = {r_76752, Value(0.6), TX(2299), Value(0.7)}; invoke(t177850, NM(156), SITE(115995), t177851, uint32_t(4)); }); });
(void)({ const Value t177852 = P14_76750; ({ const Value t177853[] = {({ const Value t177854[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3162, undefined, t177854, uint32_t(5)); }), TX(2349)}; invoke(t177852, NM(154), SITE(115996), t177853, uint32_t(2)); }); });
{ double x_76754 = 10.0;
for (; (x_76754 < 80.0); (void)(x_76754 = (x_76754 + 14.0))) {
(void)({ const Value t177856 = P14_76750; ({ const Value t177857[] = {({ const Value t177858[] = {Value(x_76754), Value(209.0), Value(2.4)}; call(G.ov_3163, undefined, t177858, uint32_t(3)); }), ((Jmod(x_76754, 28.0) == 10.0) ? TX(1410) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t177856, NM(169), SITE(115997), t177857, uint32_t(2)); }); });
} }
return undefined;
}
// secOf 109961
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77535 = c[0]; Value t183390 = c[1]; if (t183390.undef()) t183390 = Value(1.0); Value from3_77536 = t183390; 
Value a2_77537 = ({ const Value t183391[] = {s2_77535}; call(G.list_3313, undefined, t183391, uint32_t(1)); }); Value out7_77538 = Value(array());
{ Value i_77539 = from3_77536;
for (; ({ Value t183393 = i_77539; less(t183393, lengthOf(a2_77537, SITE(117862)), 0); }); (i_77539 = Value((num(i_77539) + 1.0)))) {
{
Value p_77540 = element(a2_77537, i_77539); Value q2_77541 = element(a2_77537, add(i_77539, Value(1.0)));
(void)({ const Value t183394 = out7_77538; ({ const Value t183395[] = {listed({element(p_77540, 0.0), element(p_77540, 1.0)})}; invoke(t183394, NM(5), SITE(117863), t183395, uint32_t(1)); }); });
if (!truthy(q2_77541)) {
break;
}
Value u_77542 = ({ const Value t183396 = element(a2_77537, (num(i_77539) - 1.0)); truthy(t183396) ? t183396 : p_77540; }); Value v_77543 = ({ const Value t183397 = element(a2_77537, add(i_77539, Value(2.0))); truthy(t183397) ? t183397 : listed({Value((-num(element(p_77540, 0.0)))), element(p_77540, 1.0)}); }); double l_77545 = f13135(p_77540, q2_77541); Value A3_77547 = f13136(u_77542, p_77540, q2_77541, element(p_77540, 2.0), q2_77541, p_77540, l_77545); Value B8_77548 = f13136(p_77540, q2_77541, v_77543, element(q2_77541, 2.0), q2_77541, p_77540, l_77545);
if (!truthy(({ const Value t183398 = element(p_77540, 2.0); !truthy(t183398) ? t183398 : element(q2_77541, 2.0); }))) {
for (Walk t183399(listed({Value(0.33), Value(0.67)})); t183399.next();) { Value k_77555 = t183399.now();
{
double k2_77556 = (num(k_77555) * num(k_77555)); double k3_77557 = (k2_77556 * num(k_77555));
(void)({ const Value t183400 = out7_77538; ({ const Value t183401[] = {listed({({ const Value t183402[] = {Value(f13137(0.0, k3_77557, k2_77556, p_77540, k_77555, A3_77547, q2_77541, B8_77548))}; call(G.R_3312, undefined, t183402, uint32_t(1)); }), ({ const Value t183403[] = {Value(f13137(1.0, k3_77557, k2_77556, p_77540, k_77555, A3_77547, q2_77541, B8_77548))}; call(G.R_3312, undefined, t183403, uint32_t(1)); })})}; invoke(t183400, NM(5), SITE(117864), t183401, uint32_t(1)); }); });
}
}
}
}
} }
return out7_77538;
}
// rear 110751
Value w13178(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77801 = c[0]; 
(void)({ const Value t185010 = P14_77801; ({ const Value t185011[] = {({ const Value t185012[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box5_3321, undefined, t185012, uint32_t(4)); }), TX(1408)}; invoke(t185010, NM(154), SITE(118409), t185011, uint32_t(2)); }); });
(void)({ const Value t185013 = P14_77801; ({ const Value t185014[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t185013, NM(513), SITE(118410), t185014, uint32_t(3)); }); });
(void)({ const Value t185015 = P14_77801; ({ const Value t185016[] = {({ const Value t185017[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t185017, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t185015, NM(192), SITE(118411), t185016, uint32_t(4)); }); });
(void)({ const Value t185018[] = {P14_77801, ({ const Value t185019[] = {G.E57r_3352}; call(G.half2_3316, undefined, t185019, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3323, undefined, t185018, uint32_t(6)); });
(void)({ const Value t185020 = P14_77801; ({ const Value t185021[] = {({ const Value t185022[] = {TX(9534)}; call(G.shut_3318, undefined, t185022, uint32_t(1)); }), TX(1408), Value(0.55)}; invoke(t185020, NM(169), SITE(118412), t185021, uint32_t(3)); }); });
(void)({ const Value t185023 = P14_77801; ({ const Value t185024[] = {({ const Value t185025[] = {TX(9535)}; call(G.run4_3319, undefined, t185025, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t185023, NM(1709), SITE(118413), t185024, uint32_t(4)); }); });
(void)({ const Value t185026 = P14_77801; ({ const Value t185027[] = {({ const Value t185028[] = {TX(9536)}; call(G.arch_3317, undefined, t185028, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.55)}; invoke(t185026, NM(156), SITE(118414), t185027, uint32_t(4)); }); });
(void)({ const Value t185029[] = {P14_77801, ({ const Value t185030[] = {TX(9537)}; call(G.half2_3316, undefined, t185030, uint32_t(1)); }), ({ const Value t185031[] = {TX(9538)}; call(G.half2_3316, undefined, t185031, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3325, undefined, t185029, uint32_t(5)); });
(void)({ const Value t185032 = P14_77801; ({ const Value t185033[] = {({ const Value t185034[] = {TX(9539)}; call(G.half2_3316, undefined, t185034, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t185032, NM(192), SITE(118415), t185033, uint32_t(4)); }); });
(void)({ const Value t185035 = P14_77801; ({ const Value t185036[] = {({ const Value t185037[] = {TX(9540)}; call(G.shut_3318, undefined, t185037, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t185035, NM(169), SITE(118416), t185036, uint32_t(3)); }); });
(void)({ const Value t185038 = P14_77801; ({ const Value t185039[] = {({ const Value t185040[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box5_3321, undefined, t185040, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t185038, NM(154), SITE(118417), t185039, uint32_t(3)); }); });
(void)({ const Value t185041 = P14_77801; ({ const Value t185042[] = {TX(1405), ({ const Value t185043[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box5_3321, undefined, t185043, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t185041, NM(217), SITE(118418), t185042, uint32_t(3)); }); });
(void)({ const Value t185044 = P14_77801; ({ const Value t185045[] = {TX(9541), Value(1.1), TX(1408)}; invoke(t185044, NM(156), SITE(118419), t185045, uint32_t(3)); }); });
(void)({ const Value t185046 = P14_77801; ({ const Value t185047[] = {TX(9542), Value(0.9), TX(1408)}; invoke(t185046, NM(156), SITE(118420), t185047, uint32_t(3)); }); });
(void)({ const Value t185048 = P14_77801; ({ const Value t185049[] = {({ const Value t185050[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3320, undefined, t185050, uint32_t(4)); }), TX(1408)}; invoke(t185048, NM(154), SITE(118421), t185049, uint32_t(2)); }); });
(void)({ const Value t185051 = P14_77801; ({ const Value t185052[] = {({ const Value t185053[] = {TX(9543)}; call(G.shut_3318, undefined, t185053, uint32_t(1)); }), TX(1408), Value(0.8)}; invoke(t185051, NM(169), SITE(118422), t185052, uint32_t(3)); }); });
(void)({ const Value t185054 = P14_77801; ({ const Value t185055[] = {TX(1711), ({ const Value t185056[] = {TX(9544)}; call(G.shut_3318, undefined, t185056, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t185054, NM(217), SITE(118423), t185055, uint32_t(3)); }); });
(void)({ const Value t185057 = P14_77801; ({ const Value t185058[] = {TX(2329), ({ const Value t185059[] = {TX(9545)}; call(G.shut_3318, undefined, t185059, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t185057, NM(217), SITE(118424), t185058, uint32_t(3)); }); });
(void)({ const Value t185060 = P14_77801; ({ const Value t185061[] = {TX(23), ({ const Value t185062[] = {TX(9546)}; call(G.shut_3318, undefined, t185062, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t185060, NM(217), SITE(118425), t185061, uint32_t(3)); }); });
for (Walk t185063(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t185063.next();) { Value y_77803 = t185063.now();
(void)({ const Value t185064 = P14_77801; ({ const Value t185065[] = {glue({TX(9547), y_77803, TX(9548)}), Value(0.25), TX(1408), Value(0.5)}; invoke(t185064, NM(1709), SITE(118426), t185065, uint32_t(4)); }); });
}
(void)({ const Value t185066 = P14_77801; ({ const Value t185067[] = {({ const Value t185068[] = {TX(9549)}; call(G.shut_3318, undefined, t185068, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t185066, NM(1710), SITE(118427), t185067, uint32_t(4)); }); });
(void)({ const Value t185069 = P14_77801; ({ const Value t185070[] = {({ const Value t185071[] = {TX(9550)}; call(G.half2_3316, undefined, t185071, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.62)})})}; invoke(t185069, NM(192), SITE(118428), t185070, uint32_t(4)); }); });
(void)({ const Value t185072 = P14_77801; ({ const Value t185073[] = {({ const Value t185074[] = {TX(9551)}; call(G.half2_3316, undefined, t185074, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1621), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t185072, NM(192), SITE(118429), t185073, uint32_t(4)); }); });
Value G14_77802 = ({ const Value t185075[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box5_3321, undefined, t185075, uint32_t(5)); });
(void)({ const Value t185076 = P14_77801; ({ const Value t185077[] = {G14_77802}; invoke(t185076, NM(154), SITE(118430), t185077, uint32_t(1)); }); });
(void)({ const Value t185078 = P14_77801; ({ const Value t185079[] = {G14_77802, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t185078, NM(192), SITE(118431), t185079, uint32_t(4)); }); });
(void)({ const Value t185080 = P14_77801; ({ const Value t185081[] = {G14_77802, Value(0.35), TX(2299), Value(0.6)}; invoke(t185080, NM(156), SITE(118432), t185081, uint32_t(4)); }); });
(void)({ const Value t185082 = P14_77801; ({ const Value t185083[] = {TX(9552), Value(0.7), TX(1408), Value(0.75)}; invoke(t185082, NM(156), SITE(118433), t185083, uint32_t(4)); }); });
(void)({ const Value t185084 = P14_77801; ({ const Value t185085[] = {({ const Value t185086[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box5_3321, undefined, t185086, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t185084, NM(154), SITE(118434), t185085, uint32_t(3)); }); });
(void)({ const Value t185087 = P14_77801; ({ const Value t185088[] = {({ const Value t185089[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box5_3321, undefined, t185089, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t185087, NM(156), SITE(118435), t185088, uint32_t(4)); }); });
(void)({ const Value t185090 = P14_77801; ({ const Value t185091[] = {({ const Value t185092[] = {TX(9550)}; call(G.half2_3316, undefined, t185092, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185090, NM(156), SITE(118436), t185091, uint32_t(4)); }); });
(void)({ const Value t185093 = P14_77801; ({ const Value t185094[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t185093, NM(542), SITE(118437), t185094, uint32_t(4)); }); });
(void)({ const Value t185095 = P14_77801; ({ const Value t185096[] = {({ const Value t185097[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3320, undefined, t185097, uint32_t(3)); }), TX(2336)}; invoke(t185095, NM(154), SITE(118438), t185096, uint32_t(2)); }); });
(void)({ const Value t185098 = P14_77801; ({ const Value t185099[] = {({ const Value t185100[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3320, undefined, t185100, uint32_t(3)); }), TX(1408)}; invoke(t185098, NM(154), SITE(118439), t185099, uint32_t(2)); }); });
(void)({ const Value t185101 = P14_77801; ({ const Value t185102[] = {({ const Value t185103[] = {TX(9553)}; call(G.run4_3319, undefined, t185103, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.9)}; invoke(t185101, NM(1709), SITE(118440), t185102, uint32_t(4)); }); });
(void)({ const Value t185104 = P14_77801; ({ const Value t185105[] = {({ const Value t185106[] = {TX(9554)}; call(G.arch_3317, undefined, t185106, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185104, NM(156), SITE(118441), t185105, uint32_t(4)); }); });
(void)({ const Value t185107 = P14_77801; ({ const Value t185108[] = {({ const Value t185109[] = {TX(9555)}; call(G.half2_3316, undefined, t185109, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t185107, NM(192), SITE(118442), t185108, uint32_t(4)); }); });
(void)({ const Value t185110 = P14_77801; ({ const Value t185111[] = {({ const Value t185112[] = {TX(9556)}; call(G.run4_3319, undefined, t185112, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185110, NM(1709), SITE(118443), t185111, uint32_t(4)); }); });
(void)({ const Value t185113 = P14_77801; ({ const Value t185114[] = {({ const Value t185115[] = {TX(9557)}; call(G.shut_3318, undefined, t185115, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t185113, NM(169), SITE(118444), t185114, uint32_t(2)); }); });
(void)({ const Value t185116 = P14_77801; ({ const Value t185117[] = {({ const Value t185118[] = {TX(9558)}; call(G.half2_3316, undefined, t185118, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t185116, NM(192), SITE(118445), t185117, uint32_t(4)); }); });
(void)({ const Value t185119 = P14_77801; ({ const Value t185120[] = {({ const Value t185121[] = {TX(9559)}; call(G.arch_3317, undefined, t185121, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t185119, NM(156), SITE(118446), t185120, uint32_t(4)); }); });
(void)({ const Value t185122 = P14_77801; ({ const Value t185123[] = {({ const Value t185124[] = {TX(9560)}; call(G.arch_3317, undefined, t185124, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185122, NM(156), SITE(118447), t185123, uint32_t(4)); }); });
(void)({ const Value t185125 = P14_77801; ({ const Value t185126[] = {({ const Value t185127[] = {TX(9561)}; call(G.arch_3317, undefined, t185127, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t185125, NM(156), SITE(118448), t185126, uint32_t(4)); }); });
(void)({ const Value t185128 = P14_77801; ({ const Value t185129[] = {({ const Value t185130[] = {TX(9562)}; call(G.half2_3316, undefined, t185130, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t185128, NM(192), SITE(118449), t185129, uint32_t(4)); }); });
(void)({ const Value t185131 = P14_77801; ({ const Value t185132[] = {({ const Value t185133[] = {TX(9563)}; call(G.shut_3318, undefined, t185133, uint32_t(1)); }), TX(1408)}; invoke(t185131, NM(154), SITE(118450), t185132, uint32_t(2)); }); });
(void)({ const Value t185134 = P14_77801; ({ const Value t185135[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t185134, NM(709), SITE(118451), t185135, uint32_t(5)); }); });
(void)({ const Value t185136 = P14_77801; ({ const Value t185137[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t185136, NM(709), SITE(118452), t185137, uint32_t(5)); }); });
(void)({ const Value t185138 = P14_77801; ({ const Value t185139[] = {({ const Value t185140[] = {TX(9564)}; call(G.run4_3319, undefined, t185140, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185138, NM(1709), SITE(118453), t185139, uint32_t(4)); }); });
return undefined;
}
// bonnet 113018
Value w13267(const Call& c) { (void)c;     Value P14_78247 = c[0]; 
(void)({ const Value t189273 = P14_78247; ({ const Value t189274[] = {TX(10388), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189273, NM(192), SITE(119894), t189274, uint32_t(4)); }); });
(void)({ const Value t189275 = P14_78247; ({ const Value t189276[] = {TX(10389), Value(0.4), TX(2299), Value(0.6)}; invoke(t189275, NM(156), SITE(119895), t189276, uint32_t(4)); }); });
(void)({ const Value t189277 = P14_78247; ({ const Value t189278[] = {TX(10390), Value(0.4), TX(2299), Value(0.35)}; invoke(t189277, NM(156), SITE(119896), t189278, uint32_t(4)); }); });
(void)({ const Value t189279 = P14_78247; ({ const Value t189280[] = {TX(10391), Value(0.9), TX(1408), Value(1.0)}; invoke(t189279, NM(156), SITE(119897), t189280, uint32_t(4)); }); });
(void)({ const Value t189281 = P14_78247; ({ const Value t189282[] = {TX(10392), Value(0.9), TX(1408), Value(1.0)}; invoke(t189281, NM(156), SITE(119898), t189282, uint32_t(4)); }); });
return undefined;
}
// function 113916
Value w13307(const Call& c) { (void)c;     const Value t190836 = listOf(c[0]); Value x_78475 = element(t190836, 0.0); Value y_78476 = element(t190836, 1.0); Value c2_78477 = element(t190836, 2.0); 
return listed({Value((-num(x_78475))), y_78476, c2_78477});
}
// rear 116201
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79095 = c[0]; 
Value D9_79096 = ({ const Value t194791[] = {G.B38_3442}; call(G.sym_3368, undefined, t194791, uint32_t(1)); });
(void)({ const Value t194792 = P14_79095; ({ const Value t194793[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t194792, NM(513), SITE(122043), t194793, uint32_t(3)); }); });
(void)({ const Value t194794[] = {P14_79095, Value(106.0), Value(14.0), Value(40.0)}; call(G.under5_3374, undefined, t194794, uint32_t(4)); });
for (Walk t194795(listed({Value((-11.0)), Value(11.0)})); t194795.next();) { Value x_79103 = t194795.now();
{
(void)({ const Value t194796 = P14_79095; ({ const Value t194797[] = {({ const Value t194798[] = {x_79103, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box6_3371, undefined, t194798, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t194796, NM(192), SITE(122044), t194797, uint32_t(4)); }); });
}
}
(void)({ const Value t194799 = P14_79095; ({ const Value t194800[] = {D9_79096}; invoke(t194799, NM(154), SITE(122045), t194800, uint32_t(1)); }); });
(void)({ const Value t194801[] = {P14_79095, D9_79096, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3372, undefined, t194801, uint32_t(5)); });
(void)({ const Value t194802[] = {P14_79095, D9_79096, Value(62.0), Value(74.0), Value(84.0), TX(1339), Value(0.34)}; call(G.band4_3373, undefined, t194802, uint32_t(7)); });
(void)({ const Value t194803 = P14_79095; ({ const Value t194804[] = {TX(11493), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t194803, NM(1710), SITE(122046), t194804, uint32_t(4)); }); });
(void)({ const Value t194805 = P14_79095; ({ const Value t194806[] = {TX(11494), Value(0.5), TX(1400), Value(0.5)}; invoke(t194805, NM(1709), SITE(122047), t194806, uint32_t(4)); }); });
(void)({ const Value t194807 = P14_79095; ({ const Value t194808[] = {TX(11495), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t194807, NM(169), SITE(122048), t194808, uint32_t(2)); }); });
(void)({ const Value t194809 = P14_79095; ({ const Value t194810[] = {TX(11496), Value(0.7), TX(1407), Value(0.95)}; invoke(t194809, NM(1709), SITE(122049), t194810, uint32_t(4)); }); });
Value K_79097 = TX(11497);
(void)({ const Value t194811 = P14_79095; ({ const Value t194812[] = {({ const Value t194813[] = {K_79097}; call(G.sym_3368, undefined, t194813, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1339), Value(0.34)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t194811, NM(192), SITE(122050), t194812, uint32_t(4)); }); });
(void)({ const Value t194814 = P14_79095; ({ const Value t194815[] = {({ const Value t194816[] = {K_79097}; call(G.sym_3368, undefined, t194816, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t194814, NM(156), SITE(122051), t194815, uint32_t(4)); }); });
Value W6_79098 = ({ const Value t194817[] = {TX(11498)}; call(G.sym_3368, undefined, t194817, uint32_t(1)); }); Value V3_79099 = ({ const Value t194818[] = {TX(11499)}; call(G.sym_3368, undefined, t194818, uint32_t(1)); });
(void)({ const Value t194819[] = {P14_79095, W6_79098, V3_79099, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3375, undefined, t194819, uint32_t(6)); });
(void)({ const Value t194820 = P14_79095; ({ const Value t194821[] = {W6_79098, Value(0.9), TX(1407), Value(0.95)}; invoke(t194820, NM(156), SITE(122052), t194821, uint32_t(4)); }); });
(void)({ const Value t194822 = P14_79095; ({ const Value t194823[] = {W6_79098, Value(0.25), TX(2299), Value(0.5)}; invoke(t194822, NM(156), SITE(122053), t194823, uint32_t(4)); }); });
for (Walk t194824(listed({Value((-10.0)), Value(10.0)})); t194824.next();) { Value x_79104 = t194824.now();
(void)({ const Value t194825 = P14_79095; ({ const Value t194826[] = {({ const Value t194827[] = {x_79104, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box6_3371, undefined, t194827, uint32_t(5)); }), TX(1407), Value((less(x_79104, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t194825, NM(154), SITE(122054), t194826, uint32_t(3)); }); });
}
Value R3_79100 = TX(11500);
(void)({ const Value t194828 = P14_79095; ({ const Value t194829[] = {R3_79100, TX(1408)}; invoke(t194828, NM(154), SITE(122055), t194829, uint32_t(2)); }); });
(void)({ const Value t194830 = P14_79095; ({ const Value t194831[] = {R3_79100, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1430), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t194830, NM(192), SITE(122056), t194831, uint32_t(4)); }); });
(void)({ const Value t194832 = P14_79095; ({ const Value t194833[] = {R3_79100, Value(0.4), TX(2299), Value(0.7)}; invoke(t194832, NM(156), SITE(122057), t194833, uint32_t(4)); }); });
(void)({ const Value t194834 = P14_79095; ({ const Value t194835[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t194834, NM(542), SITE(122058), t194835, uint32_t(4)); }); });
(void)({ const Value t194836 = P14_79095; ({ const Value t194837[] = {({ const Value t194838[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box6_3371, undefined, t194838, uint32_t(5)); }), TX(1407)}; invoke(t194836, NM(154), SITE(122059), t194837, uint32_t(2)); }); });
(void)({ const Value t194839 = P14_79095; ({ const Value t194840[] = {TX(2329), ({ const Value t194841[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box6_3371, undefined, t194841, uint32_t(5)); })}; invoke(t194839, NM(217), SITE(122060), t194840, uint32_t(2)); }); });
Value L2_79101 = TX(11501);
(void)({ const Value t194842 = P14_79095; ({ const Value t194843[] = {L2_79101, TX(1407)}; invoke(t194842, NM(169), SITE(122061), t194843, uint32_t(2)); }); });
(void)({ const Value t194844 = P14_79095; ({ const Value t194845[] = {L2_79101, Value(0.4), TX(2299), Value(0.75)}; invoke(t194844, NM(1709), SITE(122062), t194845, uint32_t(4)); }); });
(void)({ const Value t194846 = P14_79095; ({ const Value t194847[] = {TX(23), TX(11502), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t194846, NM(217), SITE(122063), t194847, uint32_t(3)); }); });
(void)({ const Value t194848 = P14_79095; ({ const Value t194849[] = {TX(1711), TX(11503), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t194848, NM(217), SITE(122064), t194849, uint32_t(3)); }); });
(void)({ const Value t194850 = P14_79095; ({ const Value t194851[] = {({ const Value t194852[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3370, undefined, t194852, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t194850, NM(169), SITE(122065), t194851, uint32_t(2)); }); });
(void)({ const Value t194853 = P14_79095; ({ const Value t194854[] = {({ const Value t194855[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3370, undefined, t194855, uint32_t(3)); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t194853, NM(1709), SITE(122066), t194854, uint32_t(4)); }); });
(void)({ const Value t194856 = P14_79095; ({ const Value t194857[] = {({ const Value t194858[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3370, undefined, t194858, uint32_t(4)); }), TX(1551), Value(0.4)}; invoke(t194856, NM(169), SITE(122067), t194857, uint32_t(3)); }); });
{ double x_79105 = 44.0;
for (; (x_79105 < 63.0); (void)(x_79105 = (x_79105 + 1.5))) {
(void)({ const Value t194860 = P14_79095; ({ const Value t194861[] = {glue({TX(2295), Value(x_79105), TX(11504), Value(x_79105), TX(11266)}), Value(0.18), TX(1408), Value(0.3)}; invoke(t194860, NM(1709), SITE(122068), t194861, uint32_t(4)); }); });
} }
Value U2_79102 = TX(11505);
(void)({ const Value t194862 = P14_79095; ({ const Value t194863[] = {U2_79102, TX(1407)}; invoke(t194862, NM(169), SITE(122069), t194863, uint32_t(2)); }); });
(void)({ const Value t194864 = P14_79095; ({ const Value t194865[] = {U2_79102, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.3), TX(2318), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t194864, NM(1710), SITE(122070), t194865, uint32_t(4)); }); });
(void)({ const Value t194866 = P14_79095; ({ const Value t194867[] = {U2_79102, Value(0.4), TX(2299), Value(0.7)}; invoke(t194866, NM(1709), SITE(122071), t194867, uint32_t(4)); }); });
(void)({ const Value t194868[] = {P14_79095, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3444, undefined, t194868, uint32_t(4)); });
(void)({ const Value t194869 = P14_79095; ({ const Value t194870[] = {TX(11506), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t194869, NM(1710), SITE(122072), t194870, uint32_t(4)); }); });
for (Walk t194871(listed({Value((-11.0)), Value(11.0)})); t194871.next();) { Value x_79106 = t194871.now();
(void)({ const Value t194872 = P14_79095; ({ const Value t194873[] = {x_79106, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t194872, NM(709), SITE(122073), t194873, uint32_t(5)); }); });
}
return undefined;
}
// draw 119423
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80001 = c[0]; Value L2_80002 = c[1]; Value X_80003 = c[2]; 
Value q2_80004 = ({ const Value t200831[] = {Value((num(L2_80002) * 0.5))}; call(X_80003, undefined, t200831, uint32_t(1)); });
(void)({ const Value t200832[] = {P14_80001, Value((num(q2_80004) * 0.72)), Value((num(L2_80002) * 0.3)), Value((num(L2_80002) * 0.62)), Value((num(q2_80004) * 0.15)), Value(7.0)}; call(G.slits_3487, undefined, t200832, uint32_t(6)); });
(void)({ const Value t200833 = P14_80001; ({ const Value t200834[] = {({ const Value t200835[] = {Value(((-num(q2_80004)) * 0.34)), Value((num(L2_80002) * 0.46)), Value((num(q2_80004) * 0.34)), Value((num(L2_80002) * 0.6)), Value(3.0)}; call(G.box7_3488, undefined, t200835, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200833, NM(154), SITE(124178), t200834, uint32_t(3)); }); });
(void)({ const Value t200836 = P14_80001; ({ const Value t200837[] = {glue({TX(2295), ({ const Value t200838[] = {Value((-num(q2_80004)))}; call(G.N5_3479, undefined, t200838, uint32_t(1)); }), TX(25), ({ const Value t200839[] = {Value((num(L2_80002) * 0.8))}; call(G.N5_3479, undefined, t200839, uint32_t(1)); }), TX(2296), ({ const Value t200840[] = {q2_80004}; call(G.N5_3479, undefined, t200840, uint32_t(1)); }), TX(25), ({ const Value t200841[] = {Value((num(L2_80002) * 0.8))}; call(G.N5_3479, undefined, t200841, uint32_t(1)); })}), Value(0.6), TX(1408), Value(0.8)}; invoke(t200836, NM(156), SITE(124179), t200837, uint32_t(4)); }); });
(void)({ const Value t200842 = P14_80001; ({ const Value t200843[] = {glue({TX(2295), ({ const Value t200844[] = {Value((num(q2_80004) * 0.46))}; call(G.N5_3479, undefined, t200844, uint32_t(1)); }), TX(8003), ({ const Value t200845[] = {Value((num(q2_80004) * 0.46))}; call(G.N5_3479, undefined, t200845, uint32_t(1)); }), TX(25), ({ const Value t200846[] = {Value((num(L2_80002) * 0.8))}; call(G.N5_3479, undefined, t200846, uint32_t(1)); })}), Value(0.6), TX(1408), Value(0.8)}; invoke(t200842, NM(1709), SITE(124180), t200843, uint32_t(4)); }); });
for (Walk t200847(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t200847.next();) { const Value t200848 = listOf(t200847.now()); Value x_80005 = element(t200848, 0.0); Value y_80006 = element(t200848, 1.0);
(void)({ const Value t200849 = P14_80001; ({ const Value t200850[] = {({ const Value t200851[] = {Value(((num(q2_80004) * num(x_80005)) - 1.5)), Value(((num(L2_80002) * num(y_80006)) - 1.5)), Value(((num(q2_80004) * num(x_80005)) + 1.5)), Value(((num(L2_80002) * num(y_80006)) + 1.5)), Value(1.4)}; call(G.box7_3488, undefined, t200851, uint32_t(5)); }), TX(1407)}; invoke(t200849, NM(169), SITE(124181), t200850, uint32_t(2)); }); });
}
return undefined;
}
// skyJob 120078
Value w13609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80338 = c[0]; 
(void)({ const Value t201730 = made(SHAPE(1918), {get(q2_80338, NM(86), SITE(124597)), ({ const Value t201728 = get(self, NM(287), SITE(124598)); ({ const Value t201729[] = {q2_80338}; invoke(t201728, NM(2963), SITE(124599), t201729, uint32_t(1)); }); })}); set(self, NM(1804), t201730, SITE(124600)); t201730; });
return undefined;
}
// changed 120396
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value level2_80416 = c[0]; Value r_80417 = c[1]; 
Value l_80418 = element(G.LEVELS3_3519, level2_80416);
return ({ const Value t202077 = ({ const Value t202075 = G.RULES_3516; ({ const Value t202076[] = {Value(function(w13638, "", 1, {}, 2))}; invoke(t202075, NM(41), SITE(124938), t202076, uint32_t(1)); }); }); ({ const Value t202078[] = {Value(function(w13639, "", 1, {l_80418, r_80417}, 2))}; invoke(t202077, NM(4), SITE(124939), t202078, uint32_t(1)); }); });
}
// M4 121433
Value w13731(const Call& c) { (void)c;      
return ({ const Value t203466[] = {Value(16.0)}; construct(global(NM(485), SITE(126067)), t203466, uint32_t(1)); });
}
// draw 121849
Value w13772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81297 = c[0]; Value K_81298 = c[1]; Value L2_81299 = c[2]; const Value t204239 = c[3]; needObject(t204239); Value E2_81300 = get(t204239, NM(399), SITE(126820)); Value V3_81301 = get(t204239, NM(2067), SITE(126821)); Value wind_81302 = get(t204239, NM(237), SITE(126822)); Value dt_81303 = get(t204239, NM(2273), SITE(126823)); Value px3_81304 = get(t204239, NM(1723), SITE(126824)); Value fw_81305 = get(t204239, NM(2227), SITE(126825)); Value y02_81306 = get(t204239, NM(598), SITE(126826)); Value grade_81307 = get(t204239, NM(364), SITE(126827)); 
Value h4_81308 = get(K_81298, NM(91), SITE(126828)); Value gl_81309 = get(self, NM(278), SITE(126829)); Value l_81310 = Value(array()); double r_81311 = ({ Value t204240 = get(h4_81308, NM(69), SITE(126830)); (num(t204240) * (1.0 - num(get(h4_81308, NM(856), SITE(126831))))); }); double q2_81312 = ({ Value t204241 = get(h4_81308, NM(69), SITE(126832)); (num(t204241) * num(get(h4_81308, NM(856), SITE(126833)))); }); Value WHITE30_81313 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_81314 = ({ const Value t204242 = K_81298; ({ const Value t204243[] = {get(L2_81299, NM(238), SITE(126834)), WHITE30_81313, Value((0.08 + (0.27 * num(get(L2_81299, NM(223), SITE(126835))))))}; invoke(t204242, NM(189), SITE(126836), t204243, uint32_t(3)); }); }); double day17_81315 = (0.35 + (0.65 * num(get(L2_81299, NM(223), SITE(126837)))));
if (truthy(({ const Value t204244 = get(K_81298, NM(95), SITE(126838)); truthy(t204244) ? t204244 : get(h4_81308, NM(209), SITE(126839)); }))) {
return Value(0.0);
}
(void)({ const Value t204247 = ({ const Value t204245[] = {({ Value t204246 = get(self, NM(863), SITE(126840)); add(t204246, Value(((less(dt_81303, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_81303)))); }), Value(0.4), Value(1.0)}; call(G.clamp_25, undefined, t204245, uint32_t(3)); }); set(self, NM(863), t204247, SITE(126841)); t204247; });
if ((r_81311 > 0.015)) {
{
Value c2_81322 = ({ const Value t204248 = K_81298; ({ const Value t204249[] = {sky2_81314, WHITE30_81313, Value((0.05 + (0.25 * num(get(L2_81299, NM(223), SITE(126842))))))}; invoke(t204248, NM(189), SITE(126843), t204249, uint32_t(3)); }); });
(void)({ const Value t204250 = l_81310; ({ const Value t204251[] = {listed({TX(12635), Value((0.12 + (0.7 * r_81311))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_81322, Value(0.62)}), listed({TX(12636), Value((0.15 + (0.85 * r_81311))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_81322, Value(0.5)}), listed({TX(12637), Value((0.1 + (0.7 * r_81311))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_81322, Value(0.34)})}; invoke(t204250, NM(5), SITE(126844), t204251, uint32_t(3)); }); });
}
}
if ((q2_81312 > 0.02)) {
{
Value c2_81323 = ({ const Value t204256 = ({ const Value t204252 = K_81298; ({ const Value t204253[] = {({ const Value t204254 = K_81298; ({ const Value t204255[] = {get(L2_81299, NM(238), SITE(126845)), WHITE30_81313, Value((0.12 + (0.43 * num(get(L2_81299, NM(223), SITE(126846))))))}; invoke(t204254, NM(189), SITE(126847), t204255, uint32_t(3)); }); }), WHITE30_81313, Value((0.08 + (0.67 * num(get(L2_81299, NM(223), SITE(126848))))))}; invoke(t204252, NM(189), SITE(126849), t204253, uint32_t(3)); }); }); ({ const Value t204257[] = {Value(function(w13773, "", 1, {Value(day17_81315)}, 2))}; invoke(t204256, NM(41), SITE(126850), t204257, uint32_t(1)); }); }); Value st4_81324 = ({ const Value t204258 = get(h4_81308, NM(1187), SITE(126851)); truthy(t204258) ? t204258 : Value(0.0); }); double f3_81325 = (1.15 + (1.1 * num(st4_81324)));
(void)({ const Value t204259 = l_81310; ({ const Value t204260[] = {listed({TX(12638), Value((0.08 + (0.5 * q2_81312))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_81325), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_81323, Value(0.92), Value(0.5)}), listed({TX(12639), Value((0.2 + (0.8 * q2_81312))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_81325 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_81323, Value(0.9), Value(0.4)}), listed({TX(12640), Value((0.2 + (0.8 * q2_81312))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_81325 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_81323, Value(0.75), Value(0.3)})}; invoke(t204259, NM(5), SITE(126852), t204260, uint32_t(3)); }); });
}
}
if (less(get(h4_81308, NM(1260), SITE(126853)), Value(0.03), 1)) {
{
Value c2_81327 = ({ const Value t204263 = ({ const Value t204261 = K_81298; ({ const Value t204262[] = {get(L2_81299, NM(195), SITE(126854)), WHITE30_81313, Value(0.75)}; invoke(t204261, NM(189), SITE(126855), t204262, uint32_t(3)); }); }); ({ const Value t204264[] = {Value(function(w13774, "", 1, {Value(day17_81315)}, 2))}; invoke(t204263, NM(41), SITE(126856), t204264, uint32_t(1)); }); });
(void)({ const Value t204265 = l_81310; ({ const Value t204266[] = {listed({TX(12641), Value((0.05 + (0.16 * num(get(h4_81308, NM(1260), SITE(126857)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_81327, Value(0.95)}), listed({TX(12642), Value((0.1 + (0.4 * num(get(h4_81308, NM(1260), SITE(126858)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_81327, Value(0.85)})}; invoke(t204265, NM(5), SITE(126859), t204266, uint32_t(2)); }); });
}
}
if (less(get(h4_81308, NM(163), SITE(126860)), Value(0.06), 1)) {
{
Value c2_81329 = ({ const Value t204267 = L2_81299; ({ const Value t204268[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t204267, NM(229), SITE(126861), t204268, uint32_t(1)); }); });
(void)({ const Value t204269 = l_81310; ({ const Value t204270[] = {listed({TX(12643), Value((0.1 + (0.5 * num(get(h4_81308, NM(163), SITE(126862)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_81329, Value(0.55), Value(0.5)}), listed({TX(12644), Value((0.2 + (0.7 * num(get(h4_81308, NM(163), SITE(126863)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_81329, Value(0.4), Value(0.6)})}; invoke(t204269, NM(5), SITE(126864), t204270, uint32_t(2)); }); });
}
}
Value blow3_81316 = ({ const Value t204271[] = {Value(({ Value t204272 = element(wind_81302, 0.0); Jhypot(num(t204272), num(element(wind_81302, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_28, undefined, t204271, uint32_t(3)); }); Value R3_81317 = ({ Value t204274; t204274 = ({ const Value t204275 = get(K_81298, NM(344), SITE(126865)); if (t204275.none()) goto L204273; element(t204275, get(h4_81308, NM(348), SITE(126866))); }); L204273: t204274; }); double green4_81318 = (truthy(({ const Value t204283 = ({ Value t204278; t204278 = ({ const Value t204279 = R3_81317; if (t204279.none()) goto L204277; get(t204279, NM(453), SITE(126869)); }); L204277: t204278; }); truthy(t204283) ? t204283 : ({ Value t204281; t204281 = ({ const Value t204282 = R3_81317; if (t204282.none()) goto L204280; get(t204282, NM(1380), SITE(126870)); }); L204280: t204281; }); })) ? 0.0 : (less(get(K_81298, NM(244), SITE(126868)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t204276 = get(K_81298, NM(240), SITE(126867)); truthy(t204276) ? t204276 : Value(0.0); })))));
if (((less(blow3_81316, Value(0.03), 1) && (green4_81318 > 0.05)) && !less(get(h4_81308, NM(2699), SITE(126871)), Value(0.4), 1))) {
{
Value C3_81330 = (less(get(K_81298, NM(244), SITE(126872)), Value(0.2), 1) ? G.GOLD4_3583 : G.LEAF5_3582);
(void)({ const Value t204284 = C3_81330; ({ const Value t204285[] = {Value(function(w13775, "", 2, {l_81310, blow3_81316, Value(green4_81318), L2_81299}, 2))}; invoke(t204284, NM(12), SITE(126873), t204285, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_81310, SITE(126874)))) {
return Value(0.0);
}
Value g_81319 = get(gl_81309, NM(192), SITE(126875));
double n3_81320 = 0.0;
(void)({ const Value t204286 = gl_81309; ({ const Value t204287[] = {TX(12599), made(SHAPE(1872), {px3_81304})}; invoke(t204286, NM(568), SITE(126876), t204287, uint32_t(2)); }); });
(void)({ const Value t204288 = g_81319; ({ const Value t204289[] = {Value(false)}; invoke(t204288, NM(1677), SITE(126877), t204289, uint32_t(1)); }); });
for (Walk t204290(l_81310); t204290.next();) { const Value t204291 = listOf(t204290.now()); Value id_81333 = element(t204291, 0.0); Value share6_81334 = element(t204291, 1.0); Value box10_81335 = element(t204291, 2.0); Value fall2_81336 = element(t204291, 3.0); Value take3_81337 = element(t204291, 4.0); Value size2_81338 = element(t204291, 5.0); Value expo_81339 = element(t204291, 6.0); Value col_81340 = element(t204291, 7.0); Value a2_81341 = element(t204291, 8.0); Value t204292 = element(t204291, 9.0); if (t204292.undef()) t204292 = Value(0.0); Value wander_81342 = t204292; Value t204293 = element(t204291, 10.0); if (t204293.undef()) t204293 = Value(0.0); Value leaf4_81343 = t204293;
{
Value w_81344 = ({ const Value t204295 = get(self, NM(1204), SITE(126878)); const Value t204296 = id_81333; Value t204294 = element(t204295, t204296); if (!truthy(t204294)) { t204294 = made(SHAPE(1944), {Value(0.0), Value(0.0), Value(0.0)}); put(t204295, t204296, t204294); } t204294; }); Value v_81345 = listed({Value((num(element(wind_81302, 0.0)) * num(take3_81337))), Value((-num(fall2_81336))), Value((num(element(wind_81302, 2.0)) * num(take3_81337)))});
(void)({ const Value t204299 = ({ const Value t204297[] = {({ Value t204298 = get(w_81344, NM(0), SITE(126879)); add(t204298, Value((num(element(v_81345, 0.0)) * num(dt_81303)))); }), element(box10_81335, 0.0)}; call(G.mod3_3580, undefined, t204297, uint32_t(2)); }); set(w_81344, NM(0), t204299, SITE(126880)); t204299; });
(void)({ const Value t204302 = ({ const Value t204300[] = {({ Value t204301 = get(w_81344, NM(33), SITE(126881)); add(t204301, Value((num(element(v_81345, 1.0)) * num(dt_81303)))); }), element(box10_81335, 1.0)}; call(G.mod3_3580, undefined, t204300, uint32_t(2)); }); set(w_81344, NM(33), t204302, SITE(126882)); t204302; });
(void)({ const Value t204305 = ({ const Value t204303[] = {({ Value t204304 = get(w_81344, NM(74), SITE(126883)); add(t204304, Value((num(element(v_81345, 2.0)) * num(dt_81303)))); }), element(box10_81335, 2.0)}; call(G.mod3_3580, undefined, t204303, uint32_t(2)); }); set(w_81344, NM(74), t204305, SITE(126884)); t204305; });
double m3_81346 = Jround(({ double t204308 = ({ Value t204307 = ({ const Value t204306[] = {share6_81334}; call(G.clamp_25, undefined, t204306, uint32_t(1)); }); (num(t204307) * G.MOST13_3581); }); (t204308 * num(get(self, NM(863), SITE(126885)))); }));
if ((m3_81346 < 4.0)) {
continue;
}
(void)(n3_81320 = (n3_81320 + m3_81346));
double ahead2_81347 = 0.36; Value C3_81348 = listed({Value((({ Value t204309 = element(fw_81305, 0.0); (num(t204309) * num(element(box10_81335, 0.0))); }) * ahead2_81347)), Value((num(element(box10_81335, 1.0)) * 0.22)), Value((({ Value t204310 = element(fw_81305, 2.0); (num(t204310) * num(element(box10_81335, 2.0))); }) * ahead2_81347))});
(void)({ const Value t204311 = gl_81309; ({ const Value t204312[] = {TX(235), box10_81335}; invoke(t204311, NM(150), SITE(126886), t204312, uint32_t(2)); }); });
(void)({ const Value t204313 = gl_81309; ({ const Value t204314[] = {TX(4526), listed({({ const Value t204315[] = {Value(({ Value t204316 = get(w_81344, NM(0), SITE(126887)); (num(t204316) - num(element(E2_81300, 0.0))); })), element(box10_81335, 0.0)}; call(G.mod3_3580, undefined, t204315, uint32_t(2)); }), ({ const Value t204317[] = {Value(({ Value t204318 = get(w_81344, NM(33), SITE(126888)); (num(t204318) - num(element(E2_81300, 1.0))); })), element(box10_81335, 1.0)}; call(G.mod3_3580, undefined, t204317, uint32_t(2)); }), ({ const Value t204319[] = {Value(({ Value t204320 = get(w_81344, NM(74), SITE(126889)); (num(t204320) - num(element(E2_81300, 2.0))); })), element(box10_81335, 2.0)}; call(G.mod3_3580, undefined, t204319, uint32_t(2)); })})}; invoke(t204313, NM(150), SITE(126890), t204314, uint32_t(2)); }); });
(void)({ const Value t204321 = gl_81309; ({ const Value t204322[] = {TX(1405), C3_81348}; invoke(t204321, NM(150), SITE(126891), t204322, uint32_t(2)); }); });
(void)({ const Value t204323 = gl_81309; ({ const Value t204324[] = {TX(12645), listed({Value((({ Value t204325 = element(v_81345, 0.0); (num(t204325) - num(element(V3_81301, 0.0))); }) * num(expo_81339))), Value((({ Value t204326 = element(v_81345, 1.0); (num(t204326) - num(element(V3_81301, 1.0))); }) * num(expo_81339))), Value((({ Value t204327 = element(v_81345, 2.0); (num(t204327) - num(element(V3_81301, 2.0))); }) * num(expo_81339)))})}; invoke(t204323, NM(150), SITE(126892), t204324, uint32_t(2)); }); });
(void)({ const Value t204328 = gl_81309; ({ const Value t204329[] = {TX(12646), listed({Value((num(element(col_81340, 0.0)) / 255.0)), Value((num(element(col_81340, 1.0)) / 255.0)), Value((num(element(col_81340, 2.0)) / 255.0)), a2_81341})}; invoke(t204328, NM(150), SITE(126893), t204329, uint32_t(2)); }); });
(void)({ const Value t204330 = gl_81309; ({ const Value t204331[] = {TX(12613), listed({size2_81338, wander_81342, leaf4_81343, Value(0.0)})}; invoke(t204330, NM(150), SITE(126894), t204331, uint32_t(2)); }); });
(void)({ const Value t204332 = gl_81309; ({ const Value t204333[] = {get(self, NM(1659), SITE(126895)), Value(0.0), Value((m3_81346 * 6.0))}; invoke(t204332, NM(271), SITE(126896), t204333, uint32_t(3)); }); });
}
}
Value hit2_81321 = ((r_81311 > 0.05) ? ({ const Value t204334[] = {Value((r_81311 * 1.1))}; call(G.clamp_25, undefined, t204334, uint32_t(1)); }) : (less(get(h4_81308, NM(1260), SITE(126898)), Value(0.05), 1) ? get(h4_81308, NM(1260), SITE(126897)) : Value(0.0)));
if (truthy(hit2_81321)) {
{
bool hail_81349 = (r_81311 <= 0.05); Value box10_81350 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_81351 = Jround(({ double t204335 = (num(hit2_81321) * 1500.0); (t204335 * num(get(self, NM(863), SITE(126899)))); })); Value c2_81352 = ({ const Value t204336 = K_81298; ({ const Value t204337[] = {sky2_81314, WHITE30_81313, Value((0.03 + (0.45 * num(get(L2_81299, NM(223), SITE(126900))))))}; invoke(t204336, NM(189), SITE(126901), t204337, uint32_t(3)); }); });
(void)({ const Value t204338 = gl_81309; ({ const Value t204339[] = {TX(235), box10_81350}; invoke(t204338, NM(150), SITE(126902), t204339, uint32_t(2)); }); });
(void)({ const Value t204340 = gl_81309; ({ const Value t204341[] = {TX(4526), listed({({ const Value t204342[] = {Value((-num(element(E2_81300, 0.0)))), Value(26.0)}; call(G.mod3_3580, undefined, t204342, uint32_t(2)); }), Value(0.0), ({ const Value t204343[] = {Value((-num(element(E2_81300, 2.0)))), Value(26.0)}; call(G.mod3_3580, undefined, t204343, uint32_t(2)); })})}; invoke(t204340, NM(150), SITE(126903), t204341, uint32_t(2)); }); });
(void)({ const Value t204344 = gl_81309; ({ const Value t204345[] = {TX(1405), listed({Value((num(element(fw_81305, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_81305, 2.0)) * 11.0))})}; invoke(t204344, NM(150), SITE(126904), t204345, uint32_t(2)); }); });
(void)({ const Value t204346 = gl_81309; ({ const Value t204347[] = {TX(12645), listed({Value((num(element(fw_81305, 0.0)) * num(grade_81307))), y02_81306, Value((num(element(fw_81305, 2.0)) * num(grade_81307)))})}; invoke(t204346, NM(150), SITE(126905), t204347, uint32_t(2)); }); });
(void)({ const Value t204348 = gl_81309; ({ const Value t204349[] = {TX(12646), listed({Value((num(element(c2_81352, 0.0)) / 255.0)), Value((num(element(c2_81352, 1.0)) / 255.0)), Value((num(element(c2_81352, 2.0)) / 255.0)), Value((hail_81349 ? 0.9 : 0.5))})}; invoke(t204348, NM(150), SITE(126906), t204349, uint32_t(2)); }); });
(void)({ const Value t204350 = gl_81309; ({ const Value t204351[] = {TX(12613), listed({Value((hail_81349 ? 0.012 : 0.03)), Value(0.0), Value((hail_81349 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t204350, NM(150), SITE(126907), t204351, uint32_t(2)); }); });
(void)({ const Value t204352 = gl_81309; ({ const Value t204353[] = {get(self, NM(1659), SITE(126908)), Value(0.0), Value((m3_81351 * 6.0))}; invoke(t204352, NM(271), SITE(126909), t204353, uint32_t(3)); }); });
}
}
(void)({ const Value t204354 = g_81319; ({ const Value t204355[] = {Value(true)}; invoke(t204354, NM(1677), SITE(126910), t204355, uint32_t(1)); }); });
(void)({ G.mix_26; undefined; });
return Value(n3_81320);
}
// function 122391
Value w13826(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value st4_81503 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2];   
return ({ const Value t205377 = get(self, NM(96), SITE(127804)); ({ const Value t205378[] = {self, K_81537, st4_81503, s2_81506}; invoke(t205377, NM(271), SITE(127805), t205378, uint32_t(4)); }); });
}
// rgb5 122744
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81849 = c[0]; 
if (truthy(({ const Value t205897 = global(NM(126), SITE(128315)); ({ const Value t205898[] = {c2_81849}; invoke(t205897, NM(1505), SITE(128316), t205898, uint32_t(1)); }); }))) {
return c2_81849;
}
Value q2_81850 = ({ const Value t205899 = G.HEX_3600; ({ const Value t205900[] = {c2_81849}; invoke(t205899, NM(147), SITE(128317), t205900, uint32_t(1)); }); });
if (!truthy(q2_81850)) {
(void)({ const Value t205901 = G.HEX_3600; ({ const Value t205902[] = {c2_81849, (q2_81850 = ({ const Value t205903 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t205904[] = {Value(function(w13861, "", 1, {c2_81849}, 2))}; invoke(t205903, NM(41), SITE(128318), t205904, uint32_t(1)); }); }))}; invoke(t205901, NM(150), SITE(128319), t205902, uint32_t(2)); }); });
}
return q2_81850;
}
// opener 124219
Value w14034(const Call& c) { (void)c;     Value D9_82712 = c[0]; Value b_82713 = c[1]; Value h4_82714 = c[2]; Value t207807 = c[3]; if (t207807.undef()) t207807 = TX(2336); Value col_82715 = t207807; Value t207808 = c[4]; if (t207808.undef()) t207808 = Value(9.0); Value w_82716 = t207808; 
(void)({ const Value t207809 = D9_82712; ({ const Value t207810[] = {({ const Value t207811 = D9_82712; ({ const Value t207812[] = {b_82713, h4_82714, add(b_82713, w_82716), add(h4_82714, Value(5.0)), Value(1.6)}; invoke(t207811, NM(204), SITE(129778), t207812, uint32_t(5)); }); }), TX(1408)}; invoke(t207809, NM(154), SITE(129779), t207810, uint32_t(2)); }); });
(void)({ const Value t207813 = D9_82712; ({ const Value t207814[] = {({ const Value t207815 = D9_82712; ({ const Value t207816[] = {add(b_82713, Value(1.2)), add(h4_82714, Value(1.0)), Value((num(add(b_82713, w_82716)) - 1.0)), add(h4_82714, Value(3.2)), Value(0.9)}; invoke(t207815, NM(204), SITE(129780), t207816, uint32_t(5)); }); }), col_82715, Value(1.0), Value(1.2)}; invoke(t207813, NM(154), SITE(129781), t207814, uint32_t(4)); }); });
(void)({ const Value t207817 = D9_82712; ({ const Value t207818[] = {listed({listed({add(b_82713, Value(1.6)), add(h4_82714, Value(1.3))}), listed({Value((num(add(b_82713, w_82716)) - 1.4)), add(h4_82714, Value(1.3))})}), Value(0.3), TX(1551), Value(0.4), Value(1.2)}; invoke(t207817, NM(156), SITE(129782), t207818, uint32_t(5)); }); });
return undefined;
}
// hex8 125460
Value w14110(const Call& c) { (void)c;     Value s2_82950 = c[0]; 
Value q2_82951 = ({ const Value t209302 = regex(TX(12590), "i"); ({ const Value t209303[] = {({ const Value t209304 = s2_82950; truthy(t209304) ? t209304 : TX(26); })}; invoke(t209302, NM(3001), SITE(130494), t209303, uint32_t(1)); }); });
return (truthy(q2_82951) ? ({ const Value t209305 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t209306[] = {Value(function(w14111, "", 1, {q2_82951}, 2))}; invoke(t209305, NM(41), SITE(130495), t209306, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// upright2 125464
Value w14112(const Call& c) { (void)c;     Value box10_82953 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(34)))), TX(24)) ? ({ Value t209310 = get(box10_82953, NM(155), SITE(130498)); less(t209310, get(box10_82953, NM(32), SITE(130499)), 1); }) : ({ Value t209311 = global(NM(35), SITE(130500)); less(t209311, global(NM(34), SITE(130501)), 1); })));
}
// css 125518
Value w14124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_82978 = c[0]; Value t209349 = c[1]; if (t209349.undef()) t209349 = Value(1.0); Value a2_82979 = t209349; 
Value v_82980 = (equal(Value(kindOf(q2_82978)), TX(86)) ? element(get(self, NM(107), SITE(130538)), q2_82978) : q2_82978);
if (!truthy(v_82980)) {
throw Thrown{({ const Value t209350[] = {add(TX(7998), q2_82978)}; call(global(NM(1457), SITE(130539)), undefined, t209350, uint32_t(1)); })};
}
return glue({TX(73), ({ const Value t209353 = ({ const Value t209351 = self; ({ const Value t209352[] = {v_82980}; invoke(t209351, NM(248), SITE(130540), t209352, uint32_t(1)); }); }); ({ const Value t209354[] = {Value(function(w14125, "", 1, {}, 2))}; invoke(t209353, NM(41), SITE(130541), t209354, uint32_t(1)); }); }), TX(25), a2_82979, TX(74)});
}
// ease 126043
Value w14203(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease7_3703;
}
// function 126943
Value w14345(const Call& c) { (void)c;   Box* s2_83562 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_83562->v = Value(Jmod((num(s2_83562->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// stand 127678
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value o_83853 = c[0]; Value u_83854 = c[1]; 
return ({ const Value t211394[] = {o_83853, Value(G.STAND2_3829), Value((1.0 + (std::sin((num(u_83854) * 1.4)) * 0.5))), Value(2.0), TX(1968), TX(18)}; call(G.pose2_3845, undefined, t211394, uint32_t(6)); });
}
// function 128770
Value w14509(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_84239 = truthy(c.fn->held_()[0]);   
if (lid6_84239) {
(void)({ const double t212692 = 1.0; set(self, NM(3185), Value(t212692), SITE(132756)); t212692; });
}
(void)({ const double t212693 = Jmax(num(get(self, NM(879), SITE(132757))), 1.0); set(self, NM(879), Value(t212693), SITE(132758)); t212693; });
return undefined;
}
// fetchGear 128802
Value w14514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84255 = c[0]; 
Value i_84256 = ({ const Value t212718 = get(self, NM(57), SITE(132789)); !t212718.none() ? t212718 : Value((-1.0)); }); Value x_84257 = (((less(i_84256, Value(0.0), 3) && ({ Value t212720 = ({ Value t212719 = get(self, NM(766), SITE(132791)); element(t212719, add(i_84256, Value(8.0))); }); equal(t212720, get(G.BIT_3059, NM(57), SITE(132792))); })) && less(({ Value t212721 = get(self, NM(766), SITE(132793)); element(t212721, add(i_84256, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(766), SITE(132790)), i_84256) : Value(NAN)); Value m3_84258 = ((std::fabs((num(x_84257) - num(get(s2_84255, NM(0), SITE(132795))))) < 9.0) ? listed({({ const Value t212722[] = {add(x_84257, Value((less(x_84257, get(s2_84255, NM(0), SITE(132794)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_3863, undefined, t212722, uint32_t(1)); }), ({ const Value t212723[] = {TX(1267), Value(1.3)}; call(G.act_3867, undefined, t212723, uint32_t(2)); }), ({ const Value t212724[] = {Value(function(w14515, "", 1, {i_84256, self}, 2))}; call(G.call2_3868, undefined, t212724, uint32_t(1)); }), ({ const Value t212725[] = {TX(1278), Value(1.8)}; call(G.act_3867, undefined, t212725, uint32_t(2)); }), ({ const Value t212726[] = {Value(90.0), Value(0.4)}; call(G.turn3_3866, undefined, t212726, uint32_t(2)); }), ({ const Value t212727[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212727, uint32_t(2)); }), ({ const Value t212728[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212728, uint32_t(2)); })}) : listed({({ const Value t212729[] = {TX(1096), Value(2.0)}; call(G.act_3867, undefined, t212729, uint32_t(2)); }), ({ const Value t212730[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212730, uint32_t(2)); })}));
(void)({ const Value t212731 = get(s2_84255, NM(524), SITE(132796)); ({ Arr* t212732 = array(3); t212732->push(add(get(s2_84255, NM(107), SITE(132797)), Value(1.0))); t212732->push(Value(0.0)); spread(t212732, m3_84258); const Value t212732r = invoke(t212731, NM(284), SITE(132798), t212732->a, uint32_t(t212732->n)); keep(t212732); t212732r; }); });
return undefined;
}
// card 130661
Value w14622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85284 = c[0]; Value key7_85285 = c[1]; Value W6_85286 = c[2]; Value H5_85287 = c[3]; Value m3_85288 = c[4]; Value draw4_85289 = c[5]; Value p_85290 = c[6]; Value lit6_85291 = c[7]; Value over18_85292 = c[8]; 
Value gl_85293 = get(A3_85284, NM(278), SITE(135445)); Value g_85294 = get(gl_85293, NM(192), SITE(135446)); Value o_85295 = ({ const Value t215666 = ({ const Value t215669 = A3_85284; Value t215668 = get(t215669, NM(2291), SITE(135447)); if (!truthy(t215668)) { t215668 = Value(object()); set(t215669, NM(2291), t215668, SITE(135448)); } t215668; }); const Value t215667 = key7_85285; Value t215665 = element(t215666, t215667); if (!truthy(t215665)) { t215665 = made(SHAPE(2021), {({ const Value t215670 = gl_85293; ({ const Value t215671[] = {W6_85286, H5_85287}; invoke(t215670, NM(1283), SITE(135449), t215671, uint32_t(2)); }); }), ({ const Value t215676 = ({ const Value t215672 = global(NM(2), SITE(135450)); ({ const Value t215673[] = {({ const Value t215674 = global(NM(30), SITE(135451)); ({ const Value t215675[] = {TX(303)}; invoke(t215674, NM(591), SITE(135452), t215675, uint32_t(1)); }); }), made(SHAPE(569), {W6_85286, H5_85287})}; invoke(t215672, NM(400), SITE(135453), t215673, uint32_t(2)); }); }); ({ const Value t215677[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t215676, NM(592), SITE(135454), t215677, uint32_t(2)); }); }), Value(0.0)}); put(t215666, t215667, t215665); } t215665; });
if ((Jmod(({ const Value t215678 = o_85295; const double t215680 = num(get(t215678, NM(86), SITE(135455))); const double t215681 = (t215680 + 1.0); set(t215678, NM(86), Value(t215681), SITE(135456)); t215680; }), 2.0) == 0.0)) {
{
(void)({ const Value t215682 = get(o_85295, NM(99), SITE(135457)); ({ const Value t215683[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t215682, NM(1008), SITE(135458), t215683, uint32_t(6)); }); });
(void)({ const Value t215684 = get(o_85295, NM(99), SITE(135459)); ({ const Value t215685[] = {Value(0.0), Value(0.0), W6_85286, H5_85287}; invoke(t215684, NM(1687), SITE(135460), t215685, uint32_t(4)); }); });
(void)({ const Value t215686[] = {get(o_85295, NM(99), SITE(135461))}; call(draw4_85289, undefined, t215686, uint32_t(1)); });
(void)({ const Value t215687 = gl_85293; ({ const Value t215688[] = {get(o_85295, NM(93), SITE(135462)), get(get(o_85295, NM(99), SITE(135463)), NM(1461), SITE(135464))}; invoke(t215687, NM(134), SITE(135465), t215688, uint32_t(2)); }); });
}
}
Value e_85296 = get(A3_85284, NM(772), SITE(135466)); double x_85297 = ({ Value t215689 = element(p_85290, 0.0); (num(t215689) - num(element(e_85296, 0.0))); }); double y_85298 = ({ Value t215690 = element(p_85290, 1.0); (num(t215690) - num(element(e_85296, 1.0))); }); double z_85299 = ({ Value t215691 = element(p_85290, 2.0); (num(t215691) - num(element(e_85296, 2.0))); }); double deep4_85300 = ({ double t215692 = (x_85297 * num(element(get(A3_85284, NM(2227), SITE(135467)), 0.0))); (t215692 + (z_85299 * num(element(get(A3_85284, NM(2227), SITE(135468)), 2.0)))); });
if ((deep4_85300 < 0.3)) {
return undefined;
}
double far6_85301 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_85300))); Value X_85302 = get(A3_85284, NM(1438), SITE(135469)); double w_85303 = ((num(W6_85286) / num(m3_85288)) / 2.0); double h4_85304 = (num(H5_85287) / num(m3_85288)); Value l_85305 = ({ const Value t215694 = self; Value t215693 = get(t215694, NM(3261), SITE(135470)); if (!truthy(t215693)) { t215693 = ({ const Value t215695[] = {Value(30.0)}; construct(global(NM(485), SITE(135472)), t215695, uint32_t(1)); }); set(t215694, NM(3261), t215693, SITE(135471)); } t215693; });
double j_85306 = 0.0;
for (Walk t215696(G.CORN3_3897); t215696.next();) { const Value t215697 = listOf(t215696.now()); Value u_85307 = element(t215697, 0.0); Value v_85308 = element(t215697, 1.0);
{
double s2_85309 = (less(v_85308, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t215700 = ({ const double t215698 = j_85306; j_85306 = (t215698 + 1.0); t215698; }); ({ const double t215699 = ((x_85297 + ((num(element(X_85302, 0.0)) * num(u_85307)) * w_85303)) * far6_85301); put(l_85305, Value(t215700), Value(t215699)); t215699; }); });
(void)({ const double t215702 = ((y_85298 + (s2_85309 * h4_85304)) * far6_85301); put(l_85305, Value(({ const double t215701 = j_85306; j_85306 = (t215701 + 1.0); t215701; })), Value(t215702)); t215702; });
(void)({ double t215705 = ({ const double t215703 = j_85306; j_85306 = (t215703 + 1.0); t215703; }); ({ const double t215704 = ((z_85299 + ((num(element(X_85302, 2.0)) * num(u_85307)) * w_85303)) * far6_85301); put(l_85305, Value(t215705), Value(t215704)); t215704; }); });
(void)({ double t215708 = ({ const double t215706 = j_85306; j_85306 = (t215706 + 1.0); t215706; }); ({ const double t215707 = (0.5 + (num(u_85307) * 0.5)); put(l_85305, Value(t215708), Value(t215707)); t215707; }); });
(void)({ const double t215710 = (1.0 - s2_85309); put(l_85305, Value(({ const double t215709 = j_85306; j_85306 = (t215709 + 1.0); t215709; })), Value(t215710)); t215710; });
}
}
(void)({ const Value t215711 = g_85294; ({ const Value t215712[] = {get(g_85294, NM(1675), SITE(135473))}; invoke(t215711, NM(1676), SITE(135474), t215712, uint32_t(1)); }); });
(void)({ const Value t215713 = g_85294; ({ const Value t215714[] = {Value(false)}; invoke(t215713, NM(1677), SITE(135475), t215714, uint32_t(1)); }); });
if (truthy(over18_85292)) {
(void)({ const Value t215715 = g_85294; ({ const Value t215716[] = {get(g_85294, NM(2979), SITE(135476))}; invoke(t215715, NM(2978), SITE(135477), t215716, uint32_t(1)); }); });
}
(void)({ const Value t215717 = gl_85293; ({ const Value t215718[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value((truthy(lit6_85291) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t215719 = lit6_85291; truthy(t215719) ? t215719 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t215717, NM(568), SITE(135478), t215718, uint32_t(2)); }); });
(void)({ const Value t215720 = g_85294; ({ const Value t215721[] = {element(get(get(get(get(gl_85293, NM(571), SITE(135479)), NM(1653), SITE(135480)), NM(818), SITE(135481)), NM(613), SITE(135482)), 0.0), Value(0.0), Value(0.0)}; invoke(t215720, NM(3262), SITE(135483), t215721, uint32_t(3)); }); });
(void)({ const Value t215722 = g_85294; ({ const Value t215723[] = {element(get(get(get(get(gl_85293, NM(571), SITE(135484)), NM(1653), SITE(135485)), NM(818), SITE(135486)), NM(6), SITE(135487)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t215722, NM(1678), SITE(135488), t215723, uint32_t(4)); }); });
(void)({ const Value t215724 = gl_85293; ({ const Value t215725[] = {get(o_85295, NM(93), SITE(135489))}; invoke(t215724, NM(887), SITE(135490), t215725, uint32_t(1)); }); });
(void)({ const Value t215726 = gl_85293; ({ const Value t215727[] = {TX(2248), l_85305, Value(30.0)}; invoke(t215726, NM(757), SITE(135491), t215727, uint32_t(3)); }); });
(void)({ const Value t215728 = g_85294; ({ const Value t215729[] = {Value(true)}; invoke(t215728, NM(1677), SITE(135492), t215729, uint32_t(1)); }); });
if (truthy(over18_85292)) {
(void)({ const Value t215730 = g_85294; ({ const Value t215731[] = {get(g_85294, NM(2979), SITE(135493))}; invoke(t215730, NM(1676), SITE(135494), t215731, uint32_t(1)); }); });
}
return undefined;
}
// row4 131531
Value w14703(const Call& c) { (void)c;     Value cars6_85653 = c[0]; Value by2_85654 = c[1]; 
return ({ const Value t216844 = f4192(cars6_85653, by2_85654); ({ const Value t216845[] = {Value(function(w14704, "", 1, {}, 2))}; invoke(t216844, NM(447), SITE(136718), t216845, uint32_t(1)); }); });
}
// function 131601
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value k_85686 = c[0]; 
return listed({({ const Value t216946 = k_85686; ({ const Value t216947[] = {lengthOf(({ const Value t216948[] = {get(G.D7_3933, NM(907), SITE(136803))}; call(G.pre_3929, undefined, t216948, uint32_t(1)); }), SITE(136804))}; invoke(t216946, NM(187), SITE(136805), t216947, uint32_t(1)); }); }), ({ const Value t216949 = global(NM(3289), SITE(136806)); ({ const Value t216950[] = {k_85686}; invoke(t216949, NM(3290), SITE(136807), t216950, uint32_t(1)); }); })});
}
// called 131636
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85695 = c[0]; 
return ({ const Value t216995 = ({ const Value t216994[] = {get(c2_85695, NM(78), SITE(136837))}; call(G.own6_3939, undefined, t216994, uint32_t(1)); }); truthy(t216995) ? t216995 : get(get(c2_85695, NM(1175), SITE(136838)), NM(18), SITE(136839)); });
}
// show3 131766
Value w14743(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_85722 = c.fn->held_()[0]; const Value at11_85721 = c.fn->held_()[1]; const Value beside4_85723 = c.fn->held_()[2];  Value d_85731 = c[0]; 
if (truthy(element(side7_85722, d_85731))) {
return undefined;
}
Value c2_85732 = ({ const Value t217068 = global(NM(30), SITE(136942)); ({ const Value t217069[] = {TX(303)}; invoke(t217068, NM(591), SITE(136943), t217069, uint32_t(1)); }); });
(void)({ Value t217071 = get(c2_85732, NM(46), SITE(136944)); ({ const Value t217070 = add(Value((num(d_85731) * 108.0)), TX(4424)); set(t217071, NM(37), t217070, SITE(136945)); t217070; }); });
(void)({ const Value t217072 = call(at11_85721, undefined, nullptr, uint32_t(0)); ({ const Value t217073[] = {c2_85732}; invoke(t217072, NM(2208), SITE(136946), t217073, uint32_t(1)); }); });
const Value t217074 = get(self, NM(3283), SITE(136947)); needObject(t217074); Value cars6_85733 = get(t217074, NM(1363), SITE(136948)); Value i_85734 = ({ const Value t217075[] = {d_85731}; call(beside4_85723, undefined, t217075, uint32_t(1)); });
(void)({ const Value t217076 = G.U_107; ({ const Value t217077[] = {null, element(cars6_85733, i_85734)}; invoke(t217076, NM(150), SITE(136949), t217077, uint32_t(2)); }); });
(void)({ const Value t217078 = self; ({ const Value t217079[] = {c2_85732, i_85734}; invoke(t217078, NM(77), SITE(136950), t217079, uint32_t(2)); }); });
(void)({ const Value t217080 = G.U_107; ({ const Value t217081[] = {null, element(cars6_85733, get(self, NM(78), SITE(136951)))}; invoke(t217080, NM(150), SITE(136952), t217081, uint32_t(2)); }); });
(void)({ const Value t217082 = c2_85732; put(side7_85722, d_85731, t217082); t217082; });
return undefined;
}
// tick 132672
Value w14827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85947 = c[0]; Value dt_85948 = c[1]; Value t218067 = c[2]; if (t218067.undef()) t218067 = null; Value gap3_85949 = t218067; 
Value wall4_85950 = (truthy(get(self, NM(310), SITE(137949))) ? ({ const Value t218068 = self; invoke(t218068, NM(310), SITE(137946), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(997)))), TX(24)) ? ({ const Value t218069 = global(NM(997), SITE(137947)); invoke(t218069, NM(907), SITE(137948), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t218071 = ({ const Value t218070 = get(self, NM(1094), SITE(137950)); !truthy(t218070) ? t218070 : Value(((num(wall4_85950) - num(get(self, NM(1094), SITE(137951)))) > 1500.0)); }); !truthy(t218071) ? t218071 : Value(!truthy(get(self, NM(1802), SITE(137952)))); }))) {
(void)({ const Value t218072 = self; invoke(t218072, NM(2242), SITE(137953), nullptr, uint32_t(0)); });
}
(void)({ const Value t218073 = wall4_85950; set(self, NM(1094), t218073, SITE(137954)); t218073; });
(void)({ const Value t218074 = self; const Value t218076 = get(t218074, NM(93), SITE(137955)); const Value t218077 = add(t218076, dt_85948); set(t218074, NM(93), t218077, SITE(137956)); t218077; });
if (!truthy(({ const Value t218078 = self; invoke(t218078, NM(3342), SITE(137957), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_85951 = get(self, NM(907), SITE(137958)); Value here3_85952 = ({ const Value t218079 = self; invoke(t218079, NM(91), SITE(137959), nullptr, uint32_t(0)); }); double ph_85953 = Jround(num(({ const Value t218080 = get(t_85947, NM(1681), SITE(137960)); truthy(t218080) ? t218080 : Value(0.0); })));
{ Value i_85954 = lengthOf(get(self, NM(1323), SITE(137961)), SITE(137962));
for (; truthy(({ const double t218082 = num(i_85954); i_85954 = Value((t218082 - 1.0)); t218082; })); ) {
if (({ Value t218084 = get(({ Value t218083 = get(self, NM(1323), SITE(137963)); element(t218083, i_85954); }), NM(479), SITE(137964)); less(t218084, get(self, NM(93), SITE(137965)), 2); })) {
(void)({ const Value t218085 = get(self, NM(1323), SITE(137966)); ({ const Value t218086[] = {i_85954, Value(1.0)}; invoke(t218085, NM(284), SITE(137967), t218086, uint32_t(2)); }); });
}
} }
if (truthy(here3_85952)) {
(void)({ const Value t218087 = self; ({ const Value t218088[] = {t_85947, dt_85948, gap3_85949, Value(ph_85953), n3_85951}; invoke(t218087, NM(3218), SITE(137968), t218088, uint32_t(5)); }); });
}
(void)({ const double t218089 = ph_85953; set(self, NM(2361), Value(t218089), SITE(137969)); t218089; });
(void)({ const Value t218090 = self; ({ const Value t218091[] = {t_85947, dt_85948, Value(ph_85953)}; invoke(t218090, NM(3366), SITE(137970), t218091, uint32_t(3)); }); });
{ Value i_85955 = lengthOf(get(self, NM(418), SITE(137971)), SITE(137972));
for (; truthy(({ const double t218093 = num(i_85955); i_85955 = Value((t218093 - 1.0)); t218093; })); ) {
if (({ Value t218095 = get(({ Value t218094 = get(self, NM(418), SITE(137973)); element(t218094, i_85955); }), NM(6), SITE(137974)); less(t218095, get(self, NM(93), SITE(137975)), 2); })) {
(void)({ const Value t218096 = self; ({ const Value t218097[] = {element(({ const Value t218098 = get(self, NM(418), SITE(137976)); ({ const Value t218099[] = {i_85955, Value(1.0)}; invoke(t218098, NM(284), SITE(137977), t218099, uint32_t(2)); }); }), 0.0)}; invoke(t218096, NM(900), SITE(137978), t218097, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(155), SITE(137979)))) {
(void)({ const Value t218100 = self; ({ const Value t218101[] = {t_85947, dt_85948}; invoke(t218100, NM(557), SITE(137980), t218101, uint32_t(2)); }); });
}
(void)({ const Value t218102 = self; ({ const Value t218103[] = {dt_85948}; invoke(t218102, NM(3367), SITE(137981), t218103, uint32_t(1)); }); });
return undefined;
}
// function 132859
Value w14845(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_86023 = c.fn->held_()[0];  Value t_86025 = c[0]; 
return Value(less(Value((num(get(self, NM(93), SITE(138236))) - num(t_86025))), s2_86023, 0));
}
// at9 133237
Value w14899(const Call& c) { (void)c;     Value e_86200 = c[0]; Value r_86201 = restArgs(c, 1); 
return Value((truthy(({ const Value t219039 = r_86201; ({ const Value t219040[] = {get(e_86200, NM(348), SITE(138899))}; invoke(t219039, NM(241), SITE(138900), t219040, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133435
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value e_86388 = c[0]; 
return Value(({ Value t220361 = ({ const Value t220357[] = {e_86388}; call(G.big2_3984, undefined, t220357, uint32_t(1)); }); (num(t220361) * ({ double t220360 = ({ double t220359 = ({ double t220358 = (0.35 * num(get(e_86388, NM(292), SITE(139530)))); (t220358 + (0.9 * num(get(e_86388, NM(223), SITE(139531))))); }); (t220359 + (0.8 * num(get(e_86388, NM(3415), SITE(139532))))); }); (t220360 + (0.5 * num(get(e_86388, NM(3414), SITE(139533))))); })); }));
}
// function 133439
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value e_86397 = c[0]; 
return Value((({ double t220442 = ({ Value t220441 = ({ const Value t220439 = get(e_86397, NM(1582), SITE(139565)); truthy(t220439) ? t220439 : ({ const Value t220438[] = {e_86397, TX(1729), TX(13488)}; call(G.at9_3975, undefined, t220438, uint32_t(3)); }); }); (num(t220441) * num(({ const Value t220440[] = {get(e_86397, NM(237), SITE(139566)), Value(1.0), Value(4.0)}; call(G.up3_3973, undefined, t220440, uint32_t(3)); }))); }); (t220442 * double(less(get(e_86397, NM(70), SITE(139567)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133486
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value e_86431 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t220497[] = {e_86431}; call(G.warm13_3990, undefined, t220497, uint32_t(1)); })))));
}
// function 133642
Value w15225(const Call& c) { (void)c;     Value e_86540 = c[0]; 
return Value(({ double t221211 = ({ Value t221208 = ({ Value t221204 = ({ const Value t221200 = e_86540; ({ const Value t221201[] = {TX(1708), TX(1617), TX(44)}; invoke(t221200, NM(6), SITE(139972), t221201, uint32_t(3)); }); }); add(t221204, Value((0.4 * num(({ const Value t221202 = e_86540; ({ const Value t221203[] = {TX(13171)}; invoke(t221202, NM(6), SITE(139973), t221203, uint32_t(1)); }); }))))); }); (num(t221208) * ({ double t221207 = ({ double t221206 = ({ double t221205 = (num(get(e_86540, NM(292), SITE(139974))) * 0.9); (t221205 + (num(get(e_86540, NM(3415), SITE(139975))) * 1.4)); }); (t221206 + (num(get(e_86540, NM(3414), SITE(139976))) * 1.2)); }); (t221207 + (0.12 * num(get(e_86540, NM(223), SITE(139977))))); })); }); (t221211 * num(add(({ const Value t221209 = e_86540; ({ const Value t221210[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t221209, NM(368), SITE(139978), t221210, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 133779
Value w15284(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_86624 = c.fn->held_()[0]; const Value r_86625 = c.fn->held_()[1];  Value i_86626 = c[0]; 
return Value((equal(get(i_86626, NM(140), SITE(140296)), what_86624) && less(Value(({ double t221718 = ({ Value t221717 = get(i_86626, NM(81), SITE(140297)); (num(t221717) - num(get(self, NM(1680), SITE(140298)))); }); Jhypot(t221718, num(get(i_86626, NM(74), SITE(140299)))); })), r_86625, 0)));
}
// db2 134310
Value w15350(const Call& c) { (void)c;     Value x_86911 = c[0]; 
return Value(Jpow(10.0, (num(x_86911) / 20.0)));
}
// warm 134403
Value w15360(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L2_86923 = c[0]; 
return ({ const Value t222802 = self; ({ const Value t222803[] = {L2_86923}; invoke(t222802, NM(483), SITE(141362), t222803, uint32_t(1)); }); });
}
// where 134582
Value w15380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87013 = c[0]; Value L2_87014 = c[1]; Value look7_87015 = c[2]; 
double dx_87016 = (({ Value t223183 = get(q2_87013, NM(0), SITE(141687)); (num(t223183) - num(({ const Value t223182 = ({ Value t223180; t223180 = ({ const Value t223181 = get(L2_87014, NM(815), SITE(141688)); if (t223181.none()) goto L223179; get(t223181, NM(0), SITE(141689)); }); L223179: t223180; }); !t223182.none() ? t223182 : Value(0.0); }))); }) - num(look7_87015)); double d_87017 = Jhypot(dx_87016, 13.0);
return listed({({ const Value t223184[] = {Value((dx_87016 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4007, undefined, t223184, uint32_t(3)); }), Value(((-20.0) * std::log10((d_87017 / 13.0))))});
}
// F6 134953
Value f15428(Value type_87156, Value f3_87157, Value q2_87158, Value c2_87147) { 
Value b_87159 = ({ const Value t223773 = c2_87147; invoke(t223773, NM(3395), SITE(142304), nullptr, uint32_t(0)); });
(void)({ const Value t223774 = type_87156; set(b_87159, NM(67), t223774, SITE(142305)); t223774; });
(void)({ const Value t223775 = f3_87157; set(get(b_87159, NM(3396), SITE(142306)), NM(470), t223775, SITE(142307)); t223775; });
if (truthy(q2_87158)) {
(void)({ const Value t223776 = q2_87158; set(get(b_87159, NM(1121), SITE(142308)), NM(470), t223776, SITE(142309)); t223776; });
}
return b_87159;
}
// make6 135330
Value f15456(double sec6_87343, Value f3_87344, Value c2_87322) { 
double n3_87345 = double(i32((num(get(c2_87322, NM(3497), SITE(142795))) * sec6_87343)) | i32(0.0)); double h4_87346 = double(i32((num(get(c2_87322, NM(3497), SITE(142796))) * 0.4)) | i32(0.0)); Value b_87347 = ({ const Value t224317 = c2_87322; ({ const Value t224318[] = {Value(2.0), Value(n3_87345), get(c2_87322, NM(3497), SITE(142797))}; invoke(t224317, NM(3498), SITE(142798), t224318, uint32_t(3)); }); });
{ double ch2_87349 = 0.0;
for (; (ch2_87349 < 2.0); (ch2_87349 = (ch2_87349 + 1.0))) {
{
Value x_87350 = ({ const Value t224320 = b_87347; ({ const Value t224321[] = {Value(ch2_87349)}; invoke(t224320, NM(3499), SITE(142799), t224321, uint32_t(1)); }); });
(void)({ const Value t224322[] = {x_87350, Value(n3_87345)}; call(f3_87344, undefined, t224322, uint32_t(2)); });
{ double i_87351 = 0.0;
for (; (i_87351 < h4_87346); (i_87351 = (i_87351 + 1.0))) {
{
double w_87352 = (i_87351 / h4_87346);
(void)({ double t224326 = i_87351; ({ const double t224325 = ({ double t224324 = (num(element(x_87350, i_87351)) * std::sqrt(w_87352)); (t224324 + (num(element(x_87350, ((n3_87345 - h4_87346) + i_87351))) * std::sqrt((1.0 - w_87352)))); }); put(x_87350, Value(t224326), Value(t224325)); t224325; }); });
}
} }
}
} }
Value s2_87348 = ({ const Value t224327 = c2_87322; invoke(t224327, NM(3399), SITE(142800), nullptr, uint32_t(0)); });
(void)({ const Value t224328 = b_87347; set(s2_87348, NM(1626), t224328, SITE(142801)); t224328; });
(void)({ const bool t224329 = true; set(s2_87348, NM(905), Value(t224329), SITE(142802)); t224329; });
(void)({ const double t224330 = (sec6_87343 - 0.4); set(s2_87348, NM(3409), Value(t224330), SITE(142803)); t224330; });
(void)({ const Value t224331 = s2_87348; invoke(t224331, NM(900), SITE(142804), nullptr, uint32_t(0)); });
return s2_87348;
}
// idle 135863
Value w15541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_87614 = restArgs(c, 0); 
if (truthy(({ const Value t225073 = ({ const bool t225066 = (!truthy(get(self, NM(1765), SITE(143483))) || !truthy(get(get(self, NM(150), SITE(143484)), NM(2193), SITE(143485)))); t225066 ? Value(t225066) : ({ const Value t225065 = self; invoke(t225065, NM(891), SITE(143486), nullptr, uint32_t(0)); }); }); truthy(t225073) ? t225073 : Value(({ double t225072 = ({ Value t225068 = ({ const Value t225067 = global(NM(997), SITE(143487)); invoke(t225067, NM(907), SITE(143488), nullptr, uint32_t(0)); }); (num(t225068) - num(get(self, NM(1971), SITE(143489)))); }); (t225072 < ({ double t225071 = (num(({ Value t225069 = G.IDLE2_4037; element(t225069, get(get(self, NM(150), SITE(143490)), NM(2193), SITE(143491))); })) * 1000.0); (t225071 * (0.7 + (num(({ const Value t225070 = self; invoke(t225070, NM(1274), SITE(143492), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t225078 = ({ const Value t225074 = groups_87614; ({ const Value t225075[] = {TX(47)}; invoke(t225074, NM(241), SITE(143493), t225075, uint32_t(1)); }); }); !truthy(t225078) ? t225078 : ({ const Value t225076 = self; ({ const Value t225077[] = {TX(47), Value(0.3)}; invoke(t225076, NM(3511), SITE(143494), t225077, uint32_t(2)); }); }); }))) {
return undefined;
}
Value g_87615 = ({ const Value t225079 = groups_87614; ({ const Value t225080[] = {Value(function(w15542, "", 1, {self}, 2))}; invoke(t225079, NM(4), SITE(143495), t225080, uint32_t(1)); }); });
if (truthy(lengthOf(g_87615, SITE(143496)))) {
{
Value k_87617 = element(g_87615, std::floor(({ Value t225082 = ({ const Value t225081 = self; invoke(t225081, NM(1274), SITE(143497), nullptr, uint32_t(0)); }); (num(t225082) * num(lengthOf(g_87615, SITE(143498)))); }))); Value who4_87618 = ({ const Value t225083 = self; ({ const Value t225084[] = {k_87617}; invoke(t225083, NM(3510), SITE(143499), t225084, uint32_t(1)); }); }); Value c2_87619 = ({ const Value t225085 = self; ({ const Value t225086[] = {who4_87618, k_87617}; invoke(t225085, NM(887), SITE(143500), t225086, uint32_t(2)); }); });
if (truthy(c2_87619)) {
(void)({ const Value t225087 = self; ({ const Value t225088[] = {listed({c2_87619}), Value(false), who4_87618}; invoke(t225087, NM(857), SITE(143501), t225088, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t225090 = ({ const Value t225089 = global(NM(997), SITE(143502)); invoke(t225089, NM(907), SITE(143503), nullptr, uint32_t(0)); }); set(self, NM(1971), t225090, SITE(143504)); t225090; });
}
return undefined;
}
// figures 135879
Value w15544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec6_87620 = c[0]; Value kmh_87621 = c[1]; Value t225096 = c[2]; if (t225096.undef()) t225096 = Value(false); Value loud_87622 = t225096; Value t225097 = c[3]; if (t225097.undef()) t225097 = Value(false); Value calm2_87623 = t225097; 
double c2_87624 = Jround((num(sec6_87620) * 100.0)); double a2_87625 = std::floor((c2_87624 / 100.0)); double z_87626 = Jmod(c2_87624, 100.0); double v_87627 = Jround((num(kmh_87621) * num(get(G.U_107, NM(107), SITE(143509))))); Value unit2_87628 = (less(get(G.U_107, NM(107), SITE(143510)), Value(1.0), 0) ? TX(640) : TX(4722)); double h4_87629 = std::floor((v_87627 / 100.0)); Value ways2_87630 = Value(array());
Value sp_87631 = ((!(v_87627 >= 10.0) || (v_87627 >= 500.0)) ? null : (truthy(h4_87629) ? (truthy(Jmod(v_87627, 100.0)) ? listed({add(TX(504), Value(h4_87629)), add(TX(1375), Value(Jmod(v_87627, 100.0))), unit2_87628}) : listed({add(TX(504), Value(h4_87629)), TX(13620), unit2_87628})) : listed({TX(2292), add(TX(1375), Value(v_87627)), unit2_87628}))); bool t_87632 = ((a2_87625 >= 1.0) && (a2_87625 <= 60.0));
if (truthy(({ const bool t225098 = t_87632; !t225098 ? Value(t225098) : sp_87631; }))) {
(void)({ const Value t225099 = ways2_87630; ({ const Value t225100[] = {({ Arr* t225101 = array(4); t225101->push(add(TX(1417), Value(a2_87625))); t225101->push(add(TX(1377), Value(z_87626))); t225101->push(Value(0.12)); spread(t225101, sp_87631); Value{t225101}; }), ({ Arr* t225102 = array(4); t225102->push(add(TX(1417), Value(a2_87625))); t225102->push(add(TX(1375), Value(z_87626))); t225102->push(Value(0.3)); spread(t225102, sp_87631); Value{t225102}; })}; invoke(t225099, NM(5), SITE(143511), t225100, uint32_t(2)); }); });
}
if (t_87632) {
(void)({ const Value t225103 = ways2_87630; ({ const Value t225104[] = {listed({add(TX(1417), Value(a2_87625)), add(TX(1375), Value(z_87626))})}; invoke(t225103, NM(5), SITE(143512), t225104, uint32_t(1)); }); });
}
return made(SHAPE(2155), {calm2_87623, (truthy(loud_87622) ? ways2_87630 : ({ Arr* t225105 = array(2); spread(t225105, ({ const Value t225106 = ways2_87630; ({ const Value t225107[] = {Value(function(w15545, "", 1, {}, 2))}; invoke(t225106, NM(41), SITE(143513), t225107, uint32_t(1)); }); })); spread(t225105, ways2_87630); Value{t225105}; }))});
}
// desk 136910
Value w15612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88046 = c[0]; Value t_88047 = c[1]; 
const Value t226359 = get(self, NM(141), SITE(144570)); needObject(t226359); Value k_88048 = get(t226359, NM(107), SITE(144571)); Value X_88049 = get(t226359, NM(76), SITE(144572)); Value g_88050 = get(get(self, NM(141), SITE(144573)), NM(33), SITE(144574)); Value A3_88051 = ({ Value t226360 = G.ART_1119; element(t226360, get(self, NM(78), SITE(144575))); }); bool plane2_88052 = equal(get(get(self, NM(2108), SITE(144576)), NM(9), SITE(144577)), TX(7982)); Value l_88053 = ({ Value t226362 = ({ const Value t226361[] = {get(A3_88051, NM(507), SITE(144578))}; call(X_88049, undefined, t226361, uint32_t(1)); }); add(t226362, Value(((plane2_88052 ? 0.7 : 1.62) * num(k_88048)))); }); double B8_88054 = (num(g_88050) - (0.07 * num(k_88048)));
(void)({ Value t226363 = add(l_88053, Value((0.3 * num(k_88048)))); double t226364 = (0.48 * num(k_88048)); double t226365 = Jmax(2.0, (0.07 * num(k_88048))); f1825(x_88046, t226363, Value(B8_88054), Value(t226364), Value(t226365), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t226366 = add(l_88053, Value((0.06 * num(k_88048)))); double t226367 = (B8_88054 - (0.84 * num(k_88048))); double t226368 = (0.5 * num(k_88048)); f15613(t226366, t226367, t226368, (0.84 * num(k_88048)), TX(2368), MISSING, x_88046); });
(void)({ Value t226369 = add(l_88053, Value((0.11 * num(k_88048)))); double t226370 = (B8_88054 - (0.66 * num(k_88048))); double t226371 = (0.4 * num(k_88048)); f15613(t226369, t226370, t226371, (0.52 * num(k_88048)), TX(13674), 0.5, x_88046); });
(void)({ double t226372 = (B8_88054 - (0.9 * num(k_88048))); double t226373 = (0.64 * num(k_88048)); f15613(l_88053, t226372, t226373, (0.07 * num(k_88048)), TX(2519), MISSING, x_88046); });
(void)({ Value t226374 = add(l_88053, Value((0.27 * num(k_88048)))); double t226375 = (B8_88054 - (1.02 * num(k_88048))); double t226376 = (0.05 * num(k_88048)); double t226377 = (0.12 * num(k_88048)); f15613(t226374, t226375, t226376, t226377, G.DARK9_4051, 0.0, x_88046); });
(void)({ Value t226378 = add(l_88053, Value((0.06 * num(k_88048)))); double t226379 = (B8_88054 - (1.4 * num(k_88048))); double t226380 = (0.5 * num(k_88048)); f15613(t226378, t226379, t226380, (0.38 * num(k_88048)), TX(13675), 1.1, x_88046); });
(void)({ const Value t226381 = x_88046; invoke(t226381, NM(54), SITE(144579), nullptr, uint32_t(0)); });
(void)({ const Value t226382 = x_88046; invoke(t226382, NM(132), SITE(144580), nullptr, uint32_t(0)); });
(void)({ const Value t226383 = x_88046; ({ const Value t226384[] = {add(l_88053, Value((0.09 * num(k_88048)))), Value((B8_88054 - (1.37 * num(k_88048)))), Value((0.44 * num(k_88048))), Value((0.32 * num(k_88048)))}; invoke(t226383, NM(227), SITE(144581), t226384, uint32_t(4)); }); });
(void)({ const Value t226385 = x_88046; invoke(t226385, NM(254), SITE(144582), nullptr, uint32_t(0)); });
Value n3_88056 = ({ const Value t226386[] = {Value(({ Value t226389 = ({ const Value t226387 = get(t_88047, NM(28), SITE(144583)); truthy(t226387) ? t226387 : Value(0.0); }); (num(t226389) / num(({ const Value t226388 = get(t_88047, NM(1749), SITE(144584)); truthy(t226388) ? t226388 : Value(6000.0); }))); }))}; call(G.clamp22_4044, undefined, t226386, uint32_t(1)); });
(void)({ const Value t226390 = get(G.C_113, NM(1469), SITE(144585)); set(x_88046, NM(131), t226390, SITE(144586)); t226390; });
(void)({ const double t226391 = Jmax(1.0, (0.025 * num(k_88048))); set(x_88046, NM(135), Value(t226391), SITE(144587)); t226391; });
(void)({ const Value t226392 = x_88046; invoke(t226392, NM(132), SITE(144588), nullptr, uint32_t(0)); });
(void)({ const Value t226393 = x_88046; ({ const Value t226394[] = {add(l_88053, Value((0.1 * num(k_88048)))), Value((B8_88054 - (1.09 * num(k_88048))))}; invoke(t226393, NM(139), SITE(144589), t226394, uint32_t(2)); }); });
(void)({ const Value t226395 = x_88046; ({ const Value t226396[] = {add(l_88053, Value(((0.1 + (0.24 * num(n3_88056))) * num(k_88048)))), Value((B8_88054 - ((1.12 + (0.1 * num(n3_88056))) * num(k_88048)))), add(l_88053, Value(((0.1 + (0.42 * num(n3_88056))) * num(k_88048)))), Value((B8_88054 - ((1.09 + (0.24 * num(n3_88056))) * num(k_88048))))}; invoke(t226395, NM(322), SITE(144590), t226396, uint32_t(4)); }); });
(void)({ const Value t226397 = x_88046; invoke(t226397, NM(136), SITE(144591), nullptr, uint32_t(0)); });
(void)({ const Value t226398 = x_88046; invoke(t226398, NM(61), SITE(144592), nullptr, uint32_t(0)); });
(void)({ const Value t226399 = TX(3638); set(x_88046, NM(49), t226399, SITE(144593)); t226399; });
(void)({ const Value t226400 = x_88046; ({ const Value t226401[] = {add(l_88053, Value((0.5 * num(k_88048)))), Value((B8_88054 - (0.955 * num(k_88048)))), Value((0.1 * num(k_88048))), Value((0.055 * num(k_88048)))}; invoke(t226400, NM(235), SITE(144594), t226401, uint32_t(4)); }); });
(void)({ const Value t226402 = TX(13676); set(x_88046, NM(49), t226402, SITE(144595)); t226402; });
(void)({ const Value t226403 = x_88046; invoke(t226403, NM(132), SITE(144596), nullptr, uint32_t(0)); });
(void)({ const Value t226404 = x_88046; ({ const Value t226405[] = {add(l_88053, Value((0.55 * num(k_88048)))), Value((B8_88054 - (0.955 * num(k_88048)))), Value((0.042 * num(k_88048))), Value(M_PI), Value(G.TAU63_4045)}; invoke(t226404, NM(146), SITE(144597), t226405, uint32_t(5)); }); });
(void)({ const Value t226406 = x_88046; invoke(t226406, NM(134), SITE(144598), nullptr, uint32_t(0)); });
(void)({ const Value t226407 = (less(get(t_88047, NM(2178), SITE(144599)), Value(0.0), 1) ? TX(13155) : TX(13677)); set(x_88046, NM(49), t226407, SITE(144600)); t226407; });
(void)({ const Value t226408 = x_88046; invoke(t226408, NM(132), SITE(144601), nullptr, uint32_t(0)); });
(void)({ const Value t226409 = x_88046; ({ const Value t226410[] = {add(l_88053, Value((0.17 * num(k_88048)))), Value((B8_88054 - (0.75 * num(k_88048)))), Value(Jmax(1.0, (0.025 * num(k_88048)))), Value(0.0), Value(G.TAU63_4045)}; invoke(t226409, NM(146), SITE(144602), t226410, uint32_t(5)); }); });
(void)({ const Value t226411 = x_88046; invoke(t226411, NM(134), SITE(144603), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1621), SITE(144604)), NM(2408), SITE(144605)))) {
(void)({ const Value t226412 = self; ({ const Value t226413[] = {x_88046}; invoke(t226412, NM(1870), SITE(144606), t226413, uint32_t(1)); }); });
}
return undefined;
}
// step 137089
Value w15624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88118 = c[0]; Value t226621 = c[1]; if (t226621.undef()) t226621 = Value(object()); const Value t226622 = t226621; needObject(t226622); Value t226623 = get(t226622, NM(1175), SITE(144805)); if (t226623.undef()) t226623 = Value(true); Value strip4_88119 = t226623; Value t226624 = get(t226622, NM(2158), SITE(144806)); if (t226624.undef()) t226624 = Value(false); Value race_88120 = t226624; Value t226625 = get(t226622, NM(2174), SITE(144807)); if (t226625.undef()) t226625 = null; Value send2_88121 = t226625; 
Value T4_88122 = get(self, NM(3275), SITE(144808));
(void)({ const Value t226626 = T4_88122; invoke(t226626, NM(425), SITE(144809), nullptr, uint32_t(0)); });
Value w_88123 = get(T4_88122, NM(90), SITE(144810));
(void)({ const Value t226627 = self; const Value t226629 = get(t226627, NM(94), SITE(144811)); const Value t226630 = add(t226629, dt_88118); set(t226627, NM(94), t226630, SITE(144812)); t226630; });
Value rate_88124 = ({ Value t226631 = get(get(T4_88122, NM(150), SITE(144813)), NM(455), SITE(144814)); f1823(w_88123, t226631, get(T4_88122, NM(68), SITE(144815))); });
(void)({ const Value t226633 = ({ const Value t226632[] = {get(T4_88122, NM(68), SITE(144816)), rate_88124, dt_88118}; call(G.clock2_526, undefined, t226632, uint32_t(3)); }); set(T4_88122, NM(68), t226633, SITE(144817)); t226633; });
if ((!equal(get(self, NM(90), SITE(144818)), w_88123) || (std::fabs(({ Value t226634 = get(self, NM(127), SITE(144819)); (num(t226634) - num(get(T4_88122, NM(1680), SITE(144820)))); })) > 500.0))) {
{
(void)({ const Value t226635 = w_88123; set(self, NM(90), t226635, SITE(144821)); t226635; });
(void)({ const Value t226636 = get(T4_88122, NM(1680), SITE(144822)); set(self, NM(127), t226636, SITE(144823)); t226636; });
Value s2_88128 = get(T4_88122, NM(1680), SITE(144824));
{ double i_88129 = 0.0;
for (; truthy(({ const bool t226640 = (i_88129 < 60.0); !t226640 ? Value(t226640) : get(({ const Value t226638 = w_88123; ({ const Value t226639[] = {s2_88128, get(T4_88122, NM(68), SITE(144825))}; invoke(t226638, NM(6), SITE(144826), t226639, uint32_t(2)); }); }), NM(427), SITE(144827)); })); (i_88129 = (i_88129 + 1.0))) {
(void)(s2_88128 = add(s2_88128, Value(250.0)));
} }
(void)({ const Value t226641 = s2_88128; set(self, NM(81), t226641, SITE(144828)); t226641; });
(void)({ const Value t226646 = ({ const Value t226642 = global(NM(2), SITE(144829)); ({ const Value t226643[] = {({ const Value t226644 = global(NM(2), SITE(144830)); ({ const Value t226645[] = {w_88123}; invoke(t226644, NM(1454), SITE(144831), t226645, uint32_t(1)); }); }), made(SHAPE(1721), {Value(function(w15625, "height", 0, {}, 2))})}; invoke(t226642, NM(400), SITE(144832), t226643, uint32_t(2)); }); }); set(self, NM(605), t226646, SITE(144833)); t226646; });
(void)({ const Value t226648 = ({ const Value t226647[] = {get(self, NM(605), SITE(144834))}; construct(G.View_1303, t226647, uint32_t(1)); }); set(self, NM(288), t226648, SITE(144835)); t226648; });
}
}
Value o_88125 = ({ const Value t226649 = get(T4_88122, NM(2107), SITE(144836)); ({ const Value t226650[] = {dt_88118, made(SHAPE(2174), {get(self, NM(81), SITE(144837)), Value(0.0), get(T4_88122, NM(68), SITE(144838)), rate_88124})}; invoke(t226649, NM(370), SITE(144839), t226650, uint32_t(2)); }); });
(void)({ const bool t226652 = (!!truthy(race_88120) || ({ Value t226651 = get(get(T4_88122, NM(2107), SITE(144840)), NM(2683), SITE(144841)); equal(t226651, Value(G.FAIR_4061)); })); set(self, NM(1167), Value(t226652), SITE(144842)); t226652; });
Value h4_88126 = ({ const Value t226654 = ({ Obj* t226653 = object(4); copyInto(t226653, o_88125); t226653->put(NM(338), Value(0.0)); t226653->put(NM(364), Value(0.0)); t226653->put(NM(427), null); Value{t226653}; }); set(self, NM(91), t226654, SITE(144843)); t226654; });
if (truthy(get(self, NM(1167), SITE(144844)))) {
{
(void)({ const double t226669 = ({ const double t226668 = ({ const double t226667 = ({ const double t226666 = ({ const double t226665 = ({ const double t226664 = ({ const double t226663 = ({ const double t226662 = ({ const double t226661 = ({ const double t226660 = ({ const double t226659 = ({ const double t226658 = ({ const double t226657 = ({ const double t226656 = ({ const double t226655 = 0.0; set(h4_88126, NM(423), Value(t226655), SITE(144845)); t226655; }); set(h4_88126, NM(634), Value(t226656), SITE(144846)); t226656; }); set(h4_88126, NM(2679), Value(t226657), SITE(144847)); t226657; }); set(h4_88126, NM(2699), Value(t226658), SITE(144848)); t226658; }); set(h4_88126, NM(212), Value(t226659), SITE(144849)); t226659; }); set(h4_88126, NM(1629), Value(t226660), SITE(144850)); t226660; }); set(h4_88126, NM(484), Value(t226661), SITE(144851)); t226661; }); set(h4_88126, NM(463), Value(t226662), SITE(144852)); t226662; }); set(h4_88126, NM(2515), Value(t226663), SITE(144853)); t226663; }); set(h4_88126, NM(1187), Value(t226664), SITE(144854)); t226664; }); set(h4_88126, NM(1307), Value(t226665), SITE(144855)); t226665; }); set(h4_88126, NM(1170), Value(t226666), SITE(144856)); t226666; }); set(h4_88126, NM(163), Value(t226667), SITE(144857)); t226667; }); set(h4_88126, NM(1260), Value(t226668), SITE(144858)); t226668; }); set(h4_88126, NM(69), Value(t226669), SITE(144859)); t226669; });
(void)({ const double t226670 = Jmin(num(get(h4_88126, NM(1154), SITE(144860))), 0.25); set(h4_88126, NM(1154), Value(t226670), SITE(144861)); t226670; });
(void)({ const double t226672 = Jmin(num(({ const Value t226671 = get(h4_88126, NM(1186), SITE(144862)); truthy(t226671) ? t226671 : Value(0.0); })), 0.25); set(h4_88126, NM(1186), Value(t226672), SITE(144863)); t226672; });
(void)({ const Value t226674 = ({ const Value t226673[] = {get(h4_88126, NM(237), SITE(144864)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t226673, uint32_t(3)); }); set(h4_88126, NM(237), t226674, SITE(144865)); t226674; });
(void)({ const double t226675 = 0.0; set(h4_88126, NM(77), Value(t226675), SITE(144866)); t226675; });
(void)({ const double t226676 = Jmin(num(get(h4_88126, NM(285), SITE(144867))), 4.0); set(h4_88126, NM(285), Value(t226676), SITE(144868)); t226676; });
(void)({ const double t226677 = 0.0; set(h4_88126, NM(1261), Value(t226677), SITE(144869)); t226677; });
(void)({ const double t226678 = Jmax(num(get(h4_88126, NM(157), SITE(144870))), 2500.0); set(h4_88126, NM(157), Value(t226678), SITE(144871)); t226678; });
}
}
double aim2_88127 = ({ Value t226689 = ({ const Value t226679[] = {Value(({ double t226686 = ({ double t226684 = ({ double t226683 = ({ double t226682 = (1.0 - (0.75 * num(({ const Value t226680[] = {get(h4_88126, NM(69), SITE(144872)), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t226680, uint32_t(3)); })))); (t226682 - (0.5 * num(({ const Value t226681[] = {get(h4_88126, NM(1187), SITE(144873)), Value(0.1), Value(0.8)}; call(G.ease_28, undefined, t226681, uint32_t(3)); })))); }); (t226683 - (0.4 * num(get(h4_88126, NM(1260), SITE(144874))))); }); (t226684 - (0.5 * num(get(h4_88126, NM(163), SITE(144875))))); }); (t226686 - (0.35 * num(({ const Value t226685[] = {Value((-num(get(h4_88126, NM(70), SITE(144876))))), Value(0.0), Value(10.0)}; call(G.ease_28, undefined, t226685, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t226679, uint32_t(1)); }); (num(t226689) * num(({ const Value t226687[] = {Value(1.0), Value(0.8), ({ const Value t226688[] = {get(h4_88126, NM(1154), SITE(144877)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t226688, uint32_t(3)); })}; call(G.mix_26, undefined, t226687, uint32_t(3)); }))); });
(void)({ const Value t226690 = self; const Value t226692 = get(t226690, NM(2619), SITE(144878)); const Value t226693 = add(t226692, Value(({ double t226694 = (Jmax(0.05, aim2_88127) - num(get(self, NM(2619), SITE(144879)))); (t226694 * (1.0 - std::exp(((-num(dt_88118)) / 20.0)))); }))); set(t226690, NM(2619), t226693, SITE(144880)); t226693; });
if (truthy(({ const Value t226699 = send2_88121; !truthy(t226699) ? t226699 : Value((Jmod(({ const Value t226695 = self; const double t226697 = num(get(t226695, NM(86), SITE(144881))); const double t226698 = (t226697 + 1.0); set(t226695, NM(86), Value(t226698), SITE(144882)); t226697; }), 10.0) == 0.0)); }))) {
(void)({ const Value t226700 = self; ({ const Value t226701[] = {send2_88121, strip4_88119}; invoke(t226700, NM(1980), SITE(144883), t226701, uint32_t(2)); }); });
}
return h4_88126;
}
// deep3 137529
Value w15666(const Call& c) { (void)c;     Value q2_88415 = c[0]; 
return Value((less(q2_88415, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_88415)) / 16.0)))) : (0.35 * std::exp((num(q2_88415) / 9.0)))));
}
// clear 137557
Value w15669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227298 = ({ const bool t227297 = ({ const bool t227296 = ({ const bool t227295 = false; set(self, NM(2620), Value(t227295), SITE(145467)); t227295; }); set(self, NM(1416), Value(t227296), SITE(145468)); t227296; }); set(self, NM(1661), Value(t227297), SITE(145469)); t227297; }); set(self, NM(171), Value(t227298), SITE(145470)); t227298; });
(void)({ const double t227299 = 0.0; set(self, NM(169), Value(t227299), SITE(145471)); t227299; });
(void)({ const double t227300 = 0.0; set(self, NM(192), Value(t227300), SITE(145472)); t227300; });
(void)({ const Value t227301 = null; set(self, NM(1205), t227301, SITE(145473)); t227301; });
(void)({ const double t227302 = 0.0; set(self, NM(2379), Value(t227302), SITE(145474)); t227302; });
(void)({ const double t227303 = 0.05; set(self, NM(107), Value(t227303), SITE(145475)); t227303; });
(void)({ const double t227304 = 0.5; set(self, NM(3527), Value(t227304), SITE(145476)); t227304; });
(void)({ const double t227305 = 0.0; set(self, NM(822), Value(t227305), SITE(145477)); t227305; });
(void)({ const double t227306 = 0.0; set(self, NM(93), Value(t227306), SITE(145478)); t227306; });
(void)({ const Value t227307 = null; set(self, NM(3528), t227307, SITE(145479)); t227307; });
(void)({ const bool t227309 = ({ const bool t227308 = false; set(self, NM(3529), Value(t227308), SITE(145480)); t227308; }); set(self, NM(1344), Value(t227309), SITE(145481)); t227309; });
(void)({ const double t227310 = 0.0; set(self, NM(1604), Value(t227310), SITE(145482)); t227310; });
return undefined;
}
// low 138345
Value w15739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_88667 = c[0]; Value w_88668 = c[1]; Value y_88669 = c[2]; Value H5_88670 = c[3]; 
Value B8_88671 = get(get(global(NM(30), SITE(146722)), NM(31), SITE(146723)), NM(43), SITE(146724)); Value on13_88672 = ({ const Value t228347 = ({ const Value t228346 = get(f3_88667, NM(263), SITE(146725)); !truthy(t228346) ? t228346 : Value(equal(get(get(self, NM(150), SITE(146726)), NM(371), SITE(146727)), Value(1.0))); }); !truthy(t228347) ? t228347 : Value(less(get(G.HUD_142, NM(1545), SITE(146728)), Value(2.0), 0)); }); Value cab3_88673 = ({ const Value t228348 = B8_88671; ({ const Value t228349[] = {TX(4601)}; invoke(t228348, NM(2207), SITE(146729), t228349, uint32_t(1)); }); }); double h4_88674 = 46.0; double top2_88675 = ((num(y_88669) - 15.0) - h4_88674);
if (!truthy(get(f3_88667, NM(263), SITE(146730)))) {
{
(void)f17(null, undefined);
return null;
}
}
Value l_88676 = get(f3_88667, NM(156), SITE(146731)); double e_88677 = (num(w_88668) - num(get(f3_88667, NM(97), SITE(146732))));
const Value t228353 = listOf((truthy(({ const Value t228352 = cab3_88673; !truthy(t228352) ? t228352 : get(self, NM(1441), SITE(146735)); })) ? ({ const Value t228350 = get(self, NM(1441), SITE(146733)); ({ const Value t228351[] = {made(SHAPE(515), {w_88668, H5_88670})}; invoke(t228350, NM(1992), SITE(146734), t228351, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_88678 = element(t228353, 0.0); Value b_88679 = element(t228353, 1.0); Value R3_88680 = ({ const Value t228357 = cab3_88673; !truthy(t228357) ? t228357 : ({ Value t228355; t228355 = ({ const Value t228356 = get(self, NM(1441), SITE(146736)); if (t228356.none()) goto L228354; get(t228356, NM(264), SITE(146737)); }); L228354: t228355; }); });
Value from3_88681 = (truthy(get(self, NM(2236), SITE(146738))) ? Value((num(w_88668) * 0.6)) : l_88676); Value x_88682 = (truthy(cab3_88673) ? (truthy(R3_88680) ? Value(Jmin((e_88677 - 170.0), num(add(b_88679, Value(16.0))))) : l_88676) : from3_88681); double W6_88683 = (truthy(cab3_88673) ? ((truthy(R3_88680) ? e_88677 : ({ Value t228358 = add(l_88676, Value(170.0)); Jmax(num(t228358), (num(a2_88678) - 16.0)); })) - num(x_88682)) : (e_88677 - num(from3_88681)));
(void)({ const Value t228359 = (less(get(G.HUD_142, NM(1545), SITE(146739)), Value(2.0), 1) ? made(SHAPE(2039), {Value((num(w_88668) * 0.25)), Value((num(w_88668) * 0.5)), Value((num(H5_88670) - 12.0))}) : (truthy(cab3_88673) ? made(SHAPE(2039), {x_88682, Value(W6_88683), Value((truthy(on13_88672) ? (top2_88675 - 2.0) : (num(y_88669) - 19.0)))}) : made(SHAPE(2039), {Value(Jmax(num(l_88676), (num(w_88668) * 0.57))), Value((e_88677 - Jmax(num(l_88676), (num(w_88668) * 0.57)))), Value((truthy(on13_88672) ? (top2_88675 - 2.0) : (num(y_88669) - 19.0)))}))); set(self, NM(794), t228359, SITE(146740)); t228359; });
(void)({ Value t228360 = get(self, NM(794), SITE(146741)); f17(t228360, get(get(self, NM(81), SITE(146742)), NM(290), SITE(146743))); });
return (truthy(on13_88672) ? made(SHAPE(1779), {x_88682, Value(top2_88675), Value(W6_88683), Value(h4_88674)}) : null);
}
// lay2 138442
Value f15751(double y2_88754, Value L2_88755, Value x_88694, double m3_88719, Value l_88717, double e_88718) { 
Value W6_88756 = ({ const Value t228623 = L2_88755; ({ const Value t228624[] = {Value(function(w15752, "", 1, {x_88694}, 2))}; invoke(t228623, NM(41), SITE(147118), t228624, uint32_t(1)); }); }); double free4_88757 = (m3_88719 - num(({ const Value t228625 = W6_88756; ({ const Value t228626[] = {Value(function(w15753, "", 2, {}, 2)), Value(0.0)}; invoke(t228625, NM(473), SITE(147119), t228626, uint32_t(2)); }); }))); double n3_88758 = (num(lengthOf(L2_88755, SITE(147120))) - 1.0);
Box* X_88759 = box(l_88717);
(void)({ const Value t228627 = L2_88755; ({ const Value t228628[] = {Value(function(w15754, "", 2, {x_88694, Value(n3_88758), Value(e_88718), Value(y2_88754), Value(reinterpret_cast<uint64_t>(X_88759), 0), W6_88756, Value(free4_88757)}, 2))}; invoke(t228627, NM(12), SITE(147121), t228628, uint32_t(1)); }); });
return undefined;
}
// on13 138794
bool f15802(Value i_88875, Value p_88867) { Globals& G = *now_; 
return (({ Value t228985 = ({ const Value t228984 = ({ Value t228982; t228982 = ({ const Value t228983 = element(get(p_88867, NM(2393), SITE(147454)), i_88875); if (t228983.none()) goto L228981; get(t228983, NM(470), SITE(147455)); }); L228981: t228982; }); truthy(t228984) ? t228984 : Value(0.0); }); less(t228985, Value(G.ON_4112), 1); }) || !!truthy(({ Value t228987; t228987 = ({ const Value t228988 = element(get(p_88867, NM(2393), SITE(147456)), i_88875); if (t228988.none()) goto L228986; get(t228988, NM(3546), SITE(147457)); }); L228986: t228987; })));
}
// function 139064
Value w15821(const Call& c) { (void)c;     Value n3_88926 = c[0]; Value x_88927 = c[1]; 
return add(n3_88926, get(x_88927, NM(452), SITE(147583)));
}
// function 139526
Value w15828(const Call& c) { (void)c;     Value x_88937 = c[0]; Value y_88938 = c[1]; 
return add(x_88937, y_88938);
}
// useLands 140231
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value l_89159 = c[0]; Value now3_89160 = c[1]; 
Value k_89161 = ({ const Value t229564 = ({ Arr* t229559 = array(1); spread(t229559, ({ const Value t229560[] = {({ const Value t229562 = ({ const Value t229561 = l_89159; truthy(t229561) ? t229561 : Value(array()); }); ({ const Value t229563[] = {G.landOf3_4257}; invoke(t229562, NM(41), SITE(147870), t229563, uint32_t(1)); }); })}; construct(global(NM(428), SITE(147871)), t229560, uint32_t(1)); })); Value{t229559}; }); ({ const Value t229565[] = {Value(function(w15946, "", 1, {}, 2))}; invoke(t229564, NM(4), SITE(147872), t229565, uint32_t(1)); }); });
if (truthy(lengthOf(k_89161, SITE(147873)))) {
(void)(G.lands2_4273 = k_89161);
}
(void)(G.here_4274 = ({ const Value t229566[] = {now3_89160}; call(G.landOf3_4257, undefined, t229566, uint32_t(1)); }));
return undefined;
}
// function 140329
Value w15957(const Call& c) { (void)c;     Value c3_89185 = c[0]; 
return Value(less(get(c3_89185, NM(1780), SITE(147891)), Value(0.0), 1));
}
// title 140381
Value w15982(const Call& c) { (void)c;      
return TX(13839);
}
// between 141224
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89495 = c[0]; Value k_89496 = c[1]; 
Value e_89497 = get(s2_89495, NM(1899), SITE(148774));
Value c2_89498 = ({ const Value t230764[] = {s2_89495}; call(G.carOf_4303, undefined, t230764, uint32_t(1)); }); Value p_89499 = ({ const Value t230765[] = {s2_89495, get(e_89497, NM(1967), SITE(148775))}; call(G.person5_4230, undefined, t230765, uint32_t(2)); }); bool ear_89500 = (equal(k_89496, TX(2249)) && less(({ const Value t230766 = get(c2_89498, NM(1863), SITE(148776)); truthy(t230766) ? t230766 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t230767[] = {({ const Value t230770 = ({ const Value t230769 = ({ const Value t230768 = e_89497; !truthy(t230768) ? t230768 : Value(equal(get(e_89497, NM(1681), SITE(148777)), TX(3061))); }); !truthy(t230769) ? t230769 : get(e_89497, NM(1286), SITE(148778)); }); !truthy(t230770) ? t230770 : Value(!truthy((ear_89500 ? get(e_89497, NM(1915), SITE(148779)) : get(e_89497, NM(1791), SITE(148780))))); }), TX(14061)}; call(G.need2_4289, undefined, t230767, uint32_t(2)); });
if (!ear_89500) {
(void)({ const Value t230771 = k_89496; set(e_89497, NM(1791), t230771, SITE(148781)); t230771; });
}
if (equal(k_89496, TX(14062))) {
(void)({ const bool t230772 = true; set(e_89497, NM(1979), Value(t230772), SITE(148782)); t230772; });
}
if (equal(k_89496, TX(2249))) {
{
for (Walk t230773(get(c2_89498, NM(1801), SITE(148783))); t230773.next();) { Value x_89501 = t230773.now();
{
(void)({ const bool t230774 = true; set(x_89501, NM(1784), Value(t230774), SITE(148784)); t230774; });
if (less(({ const Value t230775 = get(c2_89498, NM(1863), SITE(148785)); truthy(t230775) ? t230775 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t230776 = true; set(x_89501, NM(1763), Value(t230776), SITE(148786)); t230776; });
}
}
}
(void)({ const bool t230777 = true; set(e_89497, NM(1915), Value(t230777), SITE(148787)); t230777; });
}
}
if (equal(k_89496, TX(4661))) {
(void)({ const bool t230778 = true; set(e_89497, NM(1978), Value(t230778), SITE(148788)); t230778; });
}
if (equal(k_89496, TX(13238))) {
(void)({ const Value t230784 = glue({({ const Value t230779[] = {s2_89495, get(e_89497, NM(1967), SITE(148789))}; call(G.nameOf_4231, undefined, t230779, uint32_t(2)); }), TX(14063), ({ const Value t230780[] = {Value(({ Value t230783 = ({ Value t230782 = get(({ Value t230781 = G.T3_4148; element(t230781, get(p_89499, NM(78), SITE(148790))); }), NM(1774), SITE(148791)); element(t230782, get(e_89497, NM(1300), SITE(148792))); }); (num(t230783) * num(get(p_89499, NM(820), SITE(148793)))); }))}; call(G.sec4_4134, undefined, t230780, uint32_t(1)); }), TX(14064), (less(get(p_89499, NM(1438), SITE(148795)), Value(0.06), 0) ? TX(4410) : (less(get(p_89499, NM(1438), SITE(148794)), Value(0.1), 0) ? TX(14065) : TX(4411))), TX(2621)}); set(e_89497, NM(1980), t230784, SITE(148796)); t230784; });
}
return undefined;
}
// function 142394
Value w16222(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89719 = c[0]; 
return ({ const Value t231517[] = {get(c3_89719, NM(78), SITE(149607))}; call(G.roadable_4209, undefined, t231517, uint32_t(1)); });
}
// function 142436
Value w16269(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value t_89794 = c[0]; 
return ({ const Value t231903[] = {get(element(G.TYRES2_4157, t_89794), NM(18), SITE(149967)), listed({TX(2863), get(c2_89767, NM(1), SITE(149968)), t_89794}), made(SHAPE(2294), {({ const Value t231904[] = {get(c2_89767, NM(78), SITE(149969)), t_89794, get(get(c2_89767, NM(506), SITE(149970)), NM(263), SITE(149971))}; call(G.tyrePrice_4295, undefined, t231904, uint32_t(3)); }), glue({get(element(G.TYRES2_4157, t_89794), NM(451), SITE(149972)), TX(14383), get(element(G.TYRES2_4157, t_89794), NM(839), SITE(149973)), TX(14384)})})}; call(G.ch_4341, undefined, t231903, uint32_t(3)); });
}
// function 142485
Value w16309(const Call& c) { Globals& G = *now_; (void)c;     Value t_89862 = c[0]; 
return glue({get(({ Value t232143 = G.CLASSES_4169; element(t232143, get(t_89862, NM(99), SITE(150249))); }), NM(18), SITE(150250)), TX(14466), get(t_89862, NM(33), SITE(150251))});
}
// S15 143947
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value t_90320 = c[0]; Value a2_90321 = c[1]; Value b_90322 = c[2]; 
return ({ const Value t233380[] = {Value(({ double t233381 = (num(t_90320) - num(a2_90321)); (t233381 / (num(b_90322) - num(a2_90321))); }))}; call(G.ease12_4396, undefined, t233380, uint32_t(1)); });
}
// function 144371
Value w16573(const Call& c) { (void)c;     Value p2_90449 = c[0]; 
(void)({ const Value t233681 = p2_90449; ({ const Value t233682[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(14635)}; invoke(t233681, NM(97), SITE(151852), t233682, uint32_t(5)); }); });
(void)({ const Value t233683 = p2_90449; ({ const Value t233684[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3544), Value(0.006)}; invoke(t233683, NM(156), SITE(151853), t233684, uint32_t(3)); }); });
(void)({ const Value t233685 = p2_90449; ({ const Value t233686[] = {TX(14636), Value(0.0), Value(0.015), Value(0.05), TX(4010)}; invoke(t233685, NM(93), SITE(151854), t233686, uint32_t(5)); }); });
(void)({ const Value t233687 = p2_90449; ({ const Value t233688[] = {TX(7475), Value(0.0), Value((-0.045)), Value(0.05), TX(4010)}; invoke(t233687, NM(93), SITE(151855), t233688, uint32_t(5)); }); });
return undefined;
}
// at 145216
Value w16695(const Call& c) { (void)c;   const Value h4_90787 = c.fn->held_()[0]; const Value k_90786 = c.fn->held_()[1];  Value t_90789 = c[0]; 
return made(SHAPE(2351), {({ const Value t234531 = h4_90787; ({ const Value t234532[] = {t_90789}; invoke(t234531, NM(6), SITE(152475), t234532, uint32_t(1)); }); }), listed({({ const Value t234533 = k_90786; ({ const Value t234534[] = {t_90789}; invoke(t234533, NM(6), SITE(152476), t234534, uint32_t(1)); }); })})});
}
// key 145296
Value w16744(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_4503;
}
// function 145678
Value w16765(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90831 = c.fn->held_()[0]; const Value P14_90833 = c.fn->held_()[1]; const double L2_90836 = num(c.fn->held_()[2]); const double u_90832 = num(c.fn->held_()[3]);  Value p_90839 = c[0]; 
return ({ const Value t234665 = p_90839; ({ const Value t234666[] = {({ Value t234667 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t234667, Jmod(std::floor((num(get(c2_90831, NM(93), SITE(152591))) / 27.0)), 5.0)); }), ({ const Value t234668[] = {Value((num(get(P14_90833, NM(37), SITE(152592))) - 2.6)), add(add(get(P14_90833, NM(37), SITE(152593)), Value(L2_90836)), Value(1.0)), Value(u_90832)}; call(G.mix22_4492, undefined, t234668, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1981), {Value(0.0), Value(1.0), Value((u_90832 * 60.0))})}; invoke(t234665, NM(898), SITE(152594), t234666, uint32_t(5)); }); });
}
// function 146372
Value w16831(const Call& c) { (void)c;   const Value d_91019 = c.fn->held_()[0];  Value q2_91024 = c[0]; 
return Value(double(i32((num(q2_91024) * (0.2 + (0.8 * num(d_91019))))) | i32(0.0)));
}
// function 146482
Value w16861(const Call& c) { (void)c;   const Value c2_91091 = c.fn->held_()[0];  Value p_91092 = c[0]; 
(void)({ const Value t235414 = p_91092; ({ const Value t235415[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(197), Value(1.0), Value(0.012)}; invoke(t235414, NM(97), SITE(153129), t235415, uint32_t(7)); }); });
if (truthy(get(get(c2_91091, NM(81), SITE(153130)), NM(3683), SITE(153131)))) {
{
Value d_91093 = ({ const Value t235416 = get(get(c2_91091, NM(81), SITE(153132)), NM(2087), SITE(153133)); truthy(t235416) ? t235416 : construct(global(NM(486), SITE(153134)), nullptr, uint32_t(0)); });
(void)({ const Value t235417 = p_91092; ({ const Value t235418[] = {glue({({ const Value t235419 = d_91093; invoke(t235419, NM(1272), SITE(153135), nullptr, uint32_t(0)); }), TX(102), ({ const Value t235421 = Value(toStr(({ const Value t235420 = d_91093; invoke(t235420, NM(1273), SITE(153136), nullptr, uint32_t(0)); }))); ({ const Value t235422[] = {Value(2.0), TX(33)}; invoke(t235421, NM(955), SITE(153137), t235422, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(14866)}; invoke(t235417, NM(93), SITE(153138), t235418, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_91091, NM(93), SITE(153139))), 1.2) < 0.7)) {
(void)({ const Value t235423 = p_91092; ({ const Value t235424[] = {TX(14867), Value(0.08), Value(0.022), Value(0.05), TX(14866)}; invoke(t235423, NM(93), SITE(153140), t235424, uint32_t(5)); }); });
}
}
return undefined;
}
// function 146685
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91170 = c[0]; 
const Value t235632 = c2_91170; needObject(t235632); Value P14_91171 = get(t235632, NM(601), SITE(153314)); Value w_91172 = ({ const Value t235633[] = {TX(2701), get(P14_91171, NM(420), SITE(153315)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235633, uint32_t(3)); }); double x_91173 = (num(get(P14_91171, NM(1554), SITE(153316))) - 0.62);
(void)({ const Value t235638 = ({ const Value t235636 = ({ const Value t235634 = w_91172; ({ const Value t235635[] = {TX(48), Value(3.0)}; invoke(t235634, NM(890), SITE(153317), t235635, uint32_t(2)); }); }); ({ const Value t235637[] = {Value(x_91173), Value(1.3)}; invoke(t235636, NM(886), SITE(153318), t235637, uint32_t(2)); }); }); ({ const Value t235639[] = {Value(1.0)}; invoke(t235638, NM(613), SITE(153319), t235639, uint32_t(1)); }); });
Value t0_91174 = get(w_91172, NM(93), SITE(153320));
(void)({ const Value t235648 = ({ const Value t235646 = ({ const Value t235644 = ({ const Value t235642 = ({ const Value t235640 = w_91172; ({ const Value t235641[] = {TX(1128), Value(2.4)}; invoke(t235640, NM(890), SITE(153321), t235641, uint32_t(2)); }); }); ({ const Value t235643[] = {TX(743), Value(1.8)}; invoke(t235642, NM(890), SITE(153322), t235643, uint32_t(2)); }); }); ({ const Value t235645[] = {TX(452), Value(1.2)}; invoke(t235644, NM(890), SITE(153323), t235645, uint32_t(2)); }); }); ({ const Value t235647[] = {get(P14_91171, NM(420), SITE(153324)), Value(1.1)}; invoke(t235646, NM(886), SITE(153325), t235647, uint32_t(2)); }); }); invoke(t235648, NM(82), SITE(153326), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91172, NM(93), SITE(153327)), Value(array()), listed({listed({Value(0.0), TX(3896), Value(0.0), Value(0.85), add(t0_91174, Value(0.4))}), listed({add(t0_91174, Value(0.4)), TX(965), Value((-3.0)), Value(0.85)})}), Value(function(w16891, "at", 1, {w_91172, t0_91174}, 2))});
}
// function 147163
Value w16978(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91384 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_91387 = c[0]; 
(void)({ const Value t236332 = p_91387; ({ const Value t236333[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t236334 = listed({TX(3851), TX(2398), TX(3561), TX(3852), TX(2505)}); element(t236334, Jmod(num(n3_91384->v), 5.0)); }), G.INK14_4563, Value(0.06)}; invoke(t236332, NM(97), SITE(153754), t236333, uint32_t(7)); }); });
(void)({ const Value t236335 = p_91387; ({ const Value t236336[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t236337 = listed({TX(3853), TX(3854), TX(3543)}); element(t236337, Jmod(num(n3_91384->v), 3.0)); }), G.INK14_4563, Value(0.01)}; invoke(t236335, NM(80), SITE(153755), t236336, uint32_t(6)); }); });
(void)({ const Value t236338 = p_91387; ({ const Value t236339[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t236340 = listed({TX(5772), TX(14968), TX(4030)}); element(t236340, Jmod(num(n3_91384->v), 3.0)); }), Value(0.06)}; invoke(t236338, NM(146), SITE(153756), t236339, uint32_t(7)); }); });
if (equal(n3_91384->v, Value(4.0))) {
(void)({ const Value t236341 = p_91387; ({ const Value t236342[] = {Value(0.02), Value(0.54), Value(function(w16979, "", 1, {}, 2))}; invoke(t236341, NM(404), SITE(153757), t236342, uint32_t(3)); }); });
}
return undefined;
}
// function 147307
Value w16999(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91476 = c.fn->held_()[0];   
Value g_91477 = get(({ Value t236560 = G.ART_1119; element(t236560, get(G14_91476, NM(78), SITE(153868))); }), NM(228), SITE(153869)); Value l_91478 = ({ const Value t236566 = ({ const Value t236565 = ({ const Value t236563 = (truthy(({ const Value t236561 = global(NM(126), SITE(153870)); ({ const Value t236562[] = {g_91477}; invoke(t236561, NM(1505), SITE(153871), t236562, uint32_t(1)); }); })) ? g_91477 : listed({g_91477})); ({ const Value t236564[] = {Value(function(w17000, "", 1, {}, 2))}; invoke(t236563, NM(41), SITE(153872), t236564, uint32_t(1)); }); }); invoke(t236565, NM(605), SITE(153873), nullptr, uint32_t(0)); }); ({ const Value t236567[] = {Value(function(w17003, "", 1, {G14_91476}, 2))}; invoke(t236566, NM(4), SITE(153874), t236567, uint32_t(1)); }); });
if ((!equal(get(G14_91476, NM(9), SITE(153875)), TX(2311)) || !truthy(lengthOf(l_91478, SITE(153876))))) {
return listed({Value((num(get(get(G14_91476, NM(330), SITE(153877)), NM(0), SITE(153878))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot7_91479 = ({ const Value t236568 = l_91478; ({ const Value t236569[] = {Value(function(w17004, "", 2, {}, 2))}; invoke(t236568, NM(473), SITE(153879), t236569, uint32_t(1)); }); }); double top2_91480 = num(({ const Value t236570 = global(NM(39), SITE(153880)); ({ Arr* t236571 = array(1); spread(t236571, ({ const Value t236572 = l_91478; ({ const Value t236573[] = {Value(function(w17005, "", 1, {}, 2))}; invoke(t236572, NM(41), SITE(153881), t236573, uint32_t(1)); }); })); const Value t236571r = invoke(t236570, NM(252), SITE(153882), t236571->a, uint32_t(t236571->n)); keep(t236571); t236571r; }); })); Value head5_91481 = ({ const Value t236576 = ({ const Value t236574 = l_91478; ({ const Value t236575[] = {Value(function(w17006, "", 1, {Value(top2_91480)}, 2))}; invoke(t236574, NM(4), SITE(153883), t236575, uint32_t(1)); }); }); ({ const Value t236577[] = {Value(function(w17007, "", 2, {}, 2))}; invoke(t236576, NM(473), SITE(153884), t236577, uint32_t(1)); }); }); double a2_91482 = ({ double t236580 = ({ Value t236578 = element(head5_91481, 1.0); (num(t236578) - num(element(foot7_91479, 1.0))); }); std::atan2(t236580, ({ Value t236579 = element(foot7_91479, 0.0); (num(t236579) - num(element(head5_91481, 0.0))); })); });
return listed({Value((num(element(foot7_91479, 0.0)) - 0.06)), add(element(foot7_91479, 1.0), Value(0.13)), Value(a2_91482)});
}
// function 149038
Value w17166(const Call& c) { (void)c;     Value c2_91909 = c[0]; 
return get(get(c2_91909, NM(398), SITE(154480)), NM(898), SITE(154481));
}
// function 149195
Value w17227(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149665
Value w17274(const Call& c) { (void)c;   const Value c2_92154 = c.fn->held_()[0]; const Value b_92171 = c.fn->held_()[1];  Value ok2_92172 = c[0]; Value no_92173 = c[1]; 
Value p_92174 = ({ const Value t238144 = c2_92154; ({ const Value t238145[] = {b_92171, ok2_92172, no_92173}; invoke(t238144, NM(3397), SITE(155121), t238145, uint32_t(3)); }); });
(void)({ Value t238147; t238147 = ({ const Value t238148 = p_92174; if (t238148.none()) goto L238146; const Value t238149 = get(t238148, NM(1224), SITE(155122)); if (t238149.none()) goto L238146; ({ const Value t238150[] = {ok2_92172, no_92173}; call(t238149, t238148, t238150, uint32_t(2)); }); }); L238146: t238147; });
return undefined;
}
// function 149711
Value w17286(const Call& c) { (void)c;     Value a2_92203 = c[0]; Value b2_92204 = c[1]; 
return Value((num(a2_92203) - num(b2_92204)));
}
// play 149756
Value w17291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92224 = c[0]; Value t238274 = c[1]; if (t238274.undef()) t238274 = Value(0.0); Value dB_92225 = t238274; Value t238275 = c[2]; if (t238275.undef()) t238275 = Value(0.5); Value at11_92226 = t238275; Value t238276 = c[3]; if (t238276.undef()) t238276 = Value(function(w17292, "due2", 0, {}, 2)); Value due2_92227 = t238276; Value t238277 = c[4]; if (t238277.undef()) t238277 = null; Value end_92228 = t238277; Value t238278 = c[5]; if (t238278.undef()) t238278 = Value(object()); Value o_92229 = t238278; 
Value c2_92230 = get(self, NM(3375), SITE(155213));
if ((!truthy(c2_92230) || !truthy(get(self, NM(590), SITE(155214))))) {
return null;
}
Value mine4_92231 = ({ const Value t238279[] = {({ const Value t238280 = get(self, NM(3699), SITE(155215)); truthy(t238280) ? t238280 : Value(object()); }), k_92224}; call(G.takes_4685, undefined, t238279, uint32_t(2)); }); Value all6_92232 = ({ const Value t238283 = (truthy(lengthOf(mine4_92231, SITE(155218))) ? mine4_92231 : ({ const Value t238281[] = {({ const Value t238282 = get(get(self, NM(92), SITE(155216)), NM(3327), SITE(155217)); truthy(t238282) ? t238282 : Value(object()); }), k_92224}; call(G.takes_4685, undefined, t238281, uint32_t(2)); })); ({ const Value t238284[] = {Value(function(w17293, "", 1, {self}, 2))}; invoke(t238283, NM(4), SITE(155219), t238284, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_92232, SITE(155220)))) {
return null;
}
Value n3_92233 = element(all6_92232, double(i32(({ Value t238286 = ({ const Value t238285 = self; invoke(t238285, NM(1274), SITE(155221), nullptr, uint32_t(0)); }); (num(t238286) * num(lengthOf(all6_92232, SITE(155222)))); })) | i32(0.0)));
if ((less(lengthOf(all6_92232, SITE(155223)), Value(1.0), 1) && ({ Value t238287 = n3_92233; equal(t238287, element(get(self, NM(1276), SITE(155224)), k_92224)); }))) {
(void)(n3_92233 = element(all6_92232, ({ Value t238290 = add(({ const Value t238288 = all6_92232; ({ const Value t238289[] = {n3_92233}; invoke(t238288, NM(328), SITE(155225), t238289, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t238290), num(lengthOf(all6_92232, SITE(155226)))); })));
}
(void)({ Value t238292 = get(self, NM(1276), SITE(155227)); ({ const Value t238291 = n3_92233; put(t238292, k_92224, t238291); t238291; }); });
Value q2_92234 = ({ const Value t238293 = self; ({ const Value t238294[] = {n3_92233}; invoke(t238293, NM(3703), SITE(155228), t238294, uint32_t(1)); }); }); Value v_92235 = made(SHAPE(2415), {k_92224, n3_92233, q2_92234, due2_92227, end_92228, o_92229, ({ const Value t238295[] = {add(Value(({ Value t238297 = ({ const Value t238296 = element(G.LEVEL8_4680, k_92224); !t238296.none() ? t238296 : Value((-34.0)); }); (num(t238297) - num(get(q2_92234, NM(156), SITE(155229)))); })), dB_92225)}; call(G.db4_4675, undefined, t238295, uint32_t(1)); }), ({ const Value t238298[] = {Value(((num(at11_92226) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_4676, undefined, t238298, uint32_t(3)); }), ({ const Value t238299 = element(G.SOFT6_4684, k_92224); truthy(t238299) ? t238299 : Value(0.03); })});
(void)({ const Value t238300 = self; ({ const Value t238301[] = {c2_92230, v_92235}; invoke(t238300, NM(1193), SITE(155230), t238301, uint32_t(2)); }); });
(void)({ const Value t238302 = get(self, NM(1323), SITE(155231)); ({ const Value t238303[] = {v_92235}; invoke(t238302, NM(432), SITE(155232), t238303, uint32_t(1)); }); });
return v_92235;
}
// function 150368
Value w17379(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92491 = c[0]; 
(void)({ const Value t239502 = p3_92491; ({ const Value t239503[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t239502, NM(281), SITE(156449), t239503, uint32_t(3)); }); });
(void)({ const Value t239504[] = {p3_92491, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156450)))}; call(G.stand5_3721, undefined, t239504, uint32_t(2)); });
return undefined;
}
// plant 152835
Value w17728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242720 = self; needObject(t242720); Value x_93714 = get(t242720, NM(0), SITE(159057)); Value L2_93715 = get(t242720, NM(190), SITE(159058)); Value T4_93716 = get(t242720, NM(798), SITE(159059)); Value P14_93717 = get(L2_93715, NM(2491), SITE(159060)); Value r_93718 = get(L2_93715, NM(392), SITE(159061)); Value p_93719 = ({ const Value t242721[] = {x_93714, r_93718}; construct(G.Pen5_4812, t242721, uint32_t(2)); });
(void)({ const Value t242722 = p_93719; ({ const Value t242723[] = {Value(({ Value t242726 = ({ Value t242724 = get(P14_93717, NM(0), SITE(159062)); add(t242724, get(P14_93717, NM(32), SITE(159063))); }); (num(t242726) - (num(r_93718) * (({ Value t242725 = get(get(L2_93715, NM(2491), SITE(159064)), NM(32), SITE(159065)); less(t242725, Value((num(get(get(L2_93715, NM(2491), SITE(159066)), NM(155), SITE(159067))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t242728 = ({ Value t242727 = get(P14_93717, NM(33), SITE(159068)); add(t242727, get(P14_93717, NM(155), SITE(159069))); }); add(t242728, Value((num(r_93718) * 0.046))); }), Value(function(w17729, "", 1, {T4_93716}, 2))}; invoke(t242722, NM(6), SITE(159070), t242723, uint32_t(3)); }); });
return undefined;
}
// face4 153035
Value w17762(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const double rot_93860 = num(c.fn->held_()[2]);  Value z_93882 = c[0]; Value col_93883 = c[1]; Value t243087 = c[2]; if (t243087.undef()) t243087 = Value(1.0); Value line8_93884 = t243087; 
return ({ const Value t243088 = self; ({ const Value t243089[] = {Value(1.0), z_93882, Value(function(w17763, "", 1, {Value(w_93858), Value(h4_93859), col_93883, line8_93884, Value(rot_93860)}, 2))}; invoke(t243088, NM(1198), SITE(159287), t243089, uint32_t(3)); }); });
}
// paper 153069
Value w17775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_93912 = equal(get(self, NM(171), SITE(159305)), TX(2785)); Value t_93913 = (on13_93912 ? get(self, NM(93), SITE(159306)) : Value(0.0)); Value u_93914 = (on13_93912 ? ({ const Value t243129[] = {t_93913, Value(0.55), Value(1.5)}; call(G.st2_4818, undefined, t243129, uint32_t(3)); }) : Value(0.0)); Value k_93915 = get(get(self, NM(190), SITE(159307)), NM(107), SITE(159308)); double w_93916 = 0.15; double h4_93917 = 0.196;
(void)({ const Value t243130 = self; ({ const Value t243131[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t243130, NM(3752), SITE(159309), t243131, uint32_t(6)); }); });
Value sheet9_93918 = Value(function(w17776, "sheet9", 4, {Value(w_93916), Value(h4_93917), self}, 2));
(void)({ const Value t243132[] = {Value(0.05), TX(15500), Value(0.0)}; call(sheet9_93918, undefined, t243132, uint32_t(3)); });
(void)({ const Value t243133[] = {Value((-0.035)), TX(15501), Value(0.002), Value(function(w17779, "", 1, {Value(w_93916), Value(h4_93917), u_93914, self}, 2))}; call(sheet9_93918, undefined, t243133, uint32_t(4)); });
double c2_93919 = std::cos((-0.035)); double s2_93920 = std::sin((-0.035)); Value q2_93921 = ({ const Value t243134 = get(self, NM(196), SITE(159310)); truthy(t243134) ? t243134 : listed({Value(0.0), Value(0.0)}); }); Value px3_93922 = add(element(q2_93921, 0.0), Value(0.004)); double py2_93923 = ((num(element(q2_93921, 1.0)) - (h4_93917 / 2.0)) + 0.03); Value tip2_93924 = listed({Value((((num(px3_93922) * c2_93919) - (py2_93923 * s2_93920)) - 0.012)), Value(((num(px3_93922) * s2_93920) + (py2_93923 * c2_93919))), Value(0.003)}); Value end_93925 = listed({add(element(tip2_93924, 0.0), Value(0.055)), add(element(tip2_93924, 1.0), Value(0.03)), Value(0.118)}); Value lie2_93926 = (on13_93912 ? ({ const Value t243135[] = {t_93913, Value(1.55), Value(1.95)}; call(G.st2_4818, undefined, t243135, uint32_t(3)); }) : Value(0.0)); double up6_93927 = (on13_93912 ? ({ Value t243137 = ({ const Value t243136[] = {t_93913, Value(0.15), Value(0.55)}; call(G.st2_4818, undefined, t243136, uint32_t(3)); }); (num(t243137) * (1.0 - num(lie2_93926))); }) : 0.0); Value A3_93928 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B8_93929 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_93931 = f17781(A3_93928, tip2_93924, up6_93927); Value b_93932 = f17781(B8_93929, end_93925, up6_93927); Value P14_93933 = Value(function(w17783, "P14", 1, {self}, 2)); Value x_93934 = get(self, NM(0), SITE(159311)); const Value t243139 = listOf(({ const Value t243138[] = {a2_93931}; call(P14_93933, undefined, t243138, uint32_t(1)); })); Value x02_93935 = element(t243139, 0.0); Value y02_93936 = element(t243139, 1.0); const Value t243141 = listOf(({ const Value t243140[] = {b_93932}; call(P14_93933, undefined, t243140, uint32_t(1)); })); Value x12_93937 = element(t243141, 0.0); Value y12_93938 = element(t243141, 1.0); const Value t243143 = listOf(({ const Value t243142[] = {listed({element(a2_93931, 0.0), element(a2_93931, 1.0), Value(0.0)})}; call(P14_93933, undefined, t243142, uint32_t(1)); })); Value g0_93939 = element(t243143, 0.0); Value h0_93940 = element(t243143, 1.0); const Value t243145 = listOf(({ const Value t243144[] = {listed({add(add(element(b_93932, 0.0), Value(0.012)), Value((0.02 * up6_93927))), Value((num(element(b_93932, 1.0)) - (0.02 * up6_93927))), Value(0.0)})}; call(P14_93933, undefined, t243144, uint32_t(1)); })); Value g1_93941 = element(t243145, 0.0); Value h1_93942 = element(t243145, 1.0);
(void)({ const Value t243146 = TX(70); set(x_93934, NM(130), t243146, SITE(159312)); t243146; });
(void)({ const Value t243147 = TX(15502); set(x_93934, NM(131), t243147, SITE(159313)); t243147; });
(void)({ const double t243148 = (0.009 * num(k_93915)); set(x_93934, NM(135), Value(t243148), SITE(159314)); t243148; });
(void)({ const Value t243149 = x_93934; invoke(t243149, NM(132), SITE(159315), nullptr, uint32_t(0)); });
(void)({ const Value t243150 = x_93934; ({ const Value t243151[] = {add(g0_93939, Value(1.0)), add(h0_93940, Value(1.0))}; invoke(t243150, NM(139), SITE(159316), t243151, uint32_t(2)); }); });
(void)({ const Value t243152 = x_93934; ({ const Value t243153[] = {add(g1_93941, Value(1.0)), add(h1_93942, Value(1.0))}; invoke(t243152, NM(138), SITE(159317), t243153, uint32_t(2)); }); });
(void)({ const Value t243154 = x_93934; invoke(t243154, NM(136), SITE(159318), nullptr, uint32_t(0)); });

(void)({ const Value t243155 = TX(647); set(x_93934, NM(130), t243155, SITE(159319)); t243155; });
(void)f17785(0.0, 0.12, 0.0065, G.INK18_4814, x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)f17785(0.02, 0.12, 0.004, TX(3561), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)({ const Value t243156 = TX(70); set(x_93934, NM(130), t243156, SITE(159320)); t243156; });
(void)f17785(0.13, 0.97, 0.0135, G.INK18_4814, x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)f17785(0.13, 0.97, 0.0105, TX(15503), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)f17785(0.16, 0.94, 0.003, TX(15504), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)({ const Value t243157 = TX(647); set(x_93934, NM(130), t243157, SITE(159321)); t243157; });
(void)f17785(0.5, 0.54, 0.0125, TX(3561), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)f17785(0.58, 0.92, 0.003, TX(3561), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
return undefined;
}
// constructor 153217
Value w17798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93988 = c[0]; Value name_93989 = c[1]; Value heard_93990 = c[2]; 
(void)({ const Value t243229 = app_93988; set(self, NM(3283), t243229, SITE(159353)); t243229; });
(void)({ const Value t243230 = heard_93990; set(self, NM(1784), t243230, SITE(159354)); t243230; });
Value b_93991 = ({ const Value t243233 = ({ const Value t243231 = global(NM(30), SITE(159355)); ({ const Value t243232[] = {TX(13329)}; invoke(t243231, NM(591), SITE(159356), t243232, uint32_t(1)); }); }); set(self, NM(204), t243233, SITE(159357)); t243233; });
(void)({ const Value t243234 = TX(13329); set(b_93991, NM(67), t243234, SITE(159358)); t243234; });
(void)({ const Value t243235 = name_93989; set(b_93991, NM(2209), t243235, SITE(159359)); t243235; });
(void)({ const Value t243236 = TX(15514); set(b_93991, NM(2214), t243236, SITE(159360)); t243236; });
(void)({ const Value t243237 = get(b_93991, NM(3296), SITE(159361)); set(self, NM(99), t243237, SITE(159362)); t243237; });
(void)({ const Value t243240 = ({ const Value t243238 = get(self, NM(99), SITE(159363)); ({ const Value t243239[] = {TX(304)}; invoke(t243238, NM(592), SITE(159364), t243239, uint32_t(1)); }); }); set(self, NM(0), t243240, SITE(159365)); t243240; });
(void)({ const double t243241 = 0.0; set(self, NM(93), Value(t243241), SITE(159366)); t243241; });
(void)({ Value t243243; t243243 = ({ const Value t243245 = ({ const Value t243244 = get(global(NM(1080), SITE(159367)), NM(30), SITE(159368)); if (t243244.none()) goto L243242; get(t243244, NM(3731), SITE(159369)); }); if (t243245.none()) goto L243242; const Value t243246 = get(t243245, NM(2215), SITE(159370)); if (t243246.none()) goto L243242; ({ const Value t243247[] = {TX(15117), Value(function(w17799, "", 0, {self}, 2))}; call(t243246, t243245, t243247, uint32_t(2)); }); }); L243242: t243243; });
return self;
}
// function 153410
Value w17823(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94068 = c.fn->held_()[0]; const Value h4_94069 = c.fn->held_()[1]; const Value c2_94070 = c.fn->held_()[2]; const Value e_94071 = c.fn->held_()[3];  Value p3_94072 = c[0]; 
(void)({ const Value t243528 = p3_94072; ({ const Value t243529[] = {Value(0.0), Value((num(w_94068) * 1.4)), Value(0.45), Value(0.007)}; invoke(t243528, NM(281), SITE(159618), t243529, uint32_t(4)); }); });
(void)({ const Value t243530 = p3_94072; ({ const Value t243531[] = {Value((-num(w_94068))), Value(0.0), Value((2.0 * num(w_94068))), h4_94069, ({ const Value t243532 = p3_94072; ({ const Value t243533[] = {Value((-num(w_94068))), Value(0.0), w_94068, Value(0.0), listed({Value(0.0), TX(15539)}), listed({Value(0.35), c2_94070}), listed({Value(1.0), TX(15540)})}; invoke(t243532, NM(192), SITE(159619), t243533, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t243530, NM(97), SITE(159620), t243531, uint32_t(8)); }); });
(void)({ const Value t243534 = p3_94072; ({ const Value t243535[] = {Value(((-num(w_94068)) - 0.002)), Value((num(h4_94069) - 0.004)), Value(((2.0 * num(w_94068)) + 0.004)), Value(0.016), ({ const Value t243536 = p3_94072; ({ const Value t243537[] = {Value((-num(w_94068))), Value(0.0), w_94068, Value(0.0), listed({Value(0.0), TX(15541)}), listed({Value(0.35), e_94071}), listed({Value(1.0), TX(15542)})}; invoke(t243536, NM(192), SITE(159621), t243537, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t243534, NM(97), SITE(159622), t243535, uint32_t(8)); }); });
(void)({ const Value t243538 = p3_94072; ({ const Value t243539[] = {Value(0.0), add(h4_94069, Value(0.018)), Value(0.008), e_94071, G.INK19_4839, Value(0.0014)}; invoke(t243538, NM(80), SITE(159623), t243539, uint32_t(6)); }); });
(void)({ const Value t243540 = p3_94072; ({ const Value t243541[] = {Value(((-num(w_94068)) + 0.001)), Value(0.012), Value(((2.0 * num(w_94068)) - 0.002)), Value(0.006), e_94071, Value(0.0)}; invoke(t243540, NM(97), SITE(159624), t243541, uint32_t(6)); }); });
return undefined;
}
// function 153767
Value w17873(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_94229 = c.fn->held_()[0]; const Value b_94227 = c.fn->held_()[1];  Value p_94251 = c[0]; 
for (Walk t244025(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t244025.next();) { const Value t244026 = listOf(t244025.now()); Value a2_94252 = element(t244026, 0.0); Value W0_94253 = element(t244026, 1.0); Value H0_94254 = element(t244026, 2.0); Value r_94255 = element(t244026, 3.0);
{
Value m3_94256 = add(a2_94252, Value((num(W0_94253) / 2.0)));
(void)({ const Value t244027 = p_94251; ({ const Value t244028[] = {listed({listed({Value((num(a2_94252) - 0.3)), Value((num(H0_94254) - 0.08))}), listed({m3_94256, add(add(H0_94254, r_94255), Value(0.08))}), listed({add(add(a2_94252, W0_94253), Value(0.3)), Value((num(H0_94254) - 0.08))}), listed({add(add(a2_94252, W0_94253), Value(0.1)), Value((num(H0_94254) - 0.05))}), listed({m3_94256, Value((num(add(H0_94254, r_94255)) - 0.5))}), listed({Value((num(a2_94252) - 0.1)), Value((num(H0_94254) - 0.05))})}), W6_94229, Value(0.0)}; invoke(t244027, NM(571), SITE(159944), t244028, uint32_t(3)); }); });
(void)({ const Value t244029 = p_94251; ({ const Value t244030[] = {Value((num(add(a2_94252, Value((num(W0_94253) * 0.68)))) - 0.04)), Value((num(add(H0_94254, Value((num(r_94255) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W6_94229, Value(0.0), Value(0.05)}; invoke(t244029, NM(97), SITE(159945), t244030, uint32_t(7)); }); });
}
}
(void)({ const Value t244031 = get(p_94251, NM(0), SITE(159946)); invoke(t244031, NM(132), SITE(159947), nullptr, uint32_t(0)); });
(void)({ const Value t244032 = get(p_94251, NM(0), SITE(159948)); ({ const Value t244033[] = {element(b_94227, 0.0), Value((-4.0))}; invoke(t244032, NM(139), SITE(159949), t244033, uint32_t(2)); }); });
{ Value a2_94257 = element(b_94227, 0.0);
for (; ({ Value t244035 = a2_94257; less(t244035, element(b_94227, 1.0), 2); }); (void)(a2_94257 = add(a2_94257, Value(0.15)))) {
(void)({ const Value t244036 = get(p_94251, NM(0), SITE(159950)); ({ const Value t244037[] = {a2_94257, Value(({ double t244038 = (0.2 + (0.05 * std::sin((num(a2_94257) * 1.7)))); (t244038 + (0.03 * std::sin((num(a2_94257) * 4.1)))); }))}; invoke(t244036, NM(138), SITE(159951), t244037, uint32_t(2)); }); });
} }
(void)({ const Value t244039 = get(p_94251, NM(0), SITE(159952)); ({ const Value t244040[] = {element(b_94227, 1.0), Value((-4.0))}; invoke(t244039, NM(138), SITE(159953), t244040, uint32_t(2)); }); });
(void)({ const Value t244041 = get(p_94251, NM(0), SITE(159954)); invoke(t244041, NM(137), SITE(159955), nullptr, uint32_t(0)); });
(void)({ Value t244045 = get(p_94251, NM(0), SITE(159957)); ({ const Value t244044 = ({ const Value t244042 = p_94251; ({ const Value t244043[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(15603)}), listed({Value(1.0), TX(15604)})}; invoke(t244042, NM(192), SITE(159956), t244043, uint32_t(6)); }); }); set(t244045, NM(49), t244044, SITE(159958)); t244044; }); });
(void)({ const Value t244046 = get(p_94251, NM(0), SITE(159959)); invoke(t244046, NM(134), SITE(159960), nullptr, uint32_t(0)); });
{ double i_94258 = 0.0;
for (; (i_94258 < 26.0); (i_94258 = (i_94258 + 1.0))) {
(void)({ const Value t244048 = p_94251; ({ const Value t244049[] = {({ const Value t244050[] = {element(b_94227, 0.0), element(b_94227, 1.0), ({ const Value t244051[] = {Value(41.0), Value(i_94258)}; call(G.hash_29, undefined, t244051, uint32_t(2)); })}; call(G.mix36_4866, undefined, t244050, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t244052[] = {Value(42.0), Value(i_94258)}; call(G.hash_29, undefined, t244052, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t244053[] = {Value(43.0), Value(i_94258)}; call(G.hash_29, undefined, t244053, uint32_t(2)); }))))), Value(0.025), TX(15605), Value(0.0)}; invoke(t244048, NM(586), SITE(159961), t244049, uint32_t(6)); }); });
} }
{ Value a2_94259 = element(b_94227, 0.0);
for (; ({ Value t244055 = a2_94259; less(t244055, element(b_94227, 1.0), 0); }); (void)(a2_94259 = add(a2_94259, Value(0.16)))) {
if (((std::fabs(num(add(a2_94259, Value(1.55)))) > 0.16) && (std::fabs((num(a2_94259) - 1.55)) > 0.12))) {
(void)({ const Value t244056 = p_94251; ({ const Value t244057[] = {a2_94259, Value(({ double t244059 = (1.14 + (0.06 * std::sin((num(a2_94259) * 3.0)))); (t244059 + (0.03 * num(({ const Value t244058[] = {Value(44.0), Value(Jround((num(a2_94259) * 9.0)))}; call(G.hash_29, undefined, t244058, uint32_t(2)); })))); })), Value(0.11), W6_94229, Value(0.0)}; invoke(t244056, NM(80), SITE(159962), t244057, uint32_t(5)); }); });
}
} }
{ double a2_94260 = std::ceil(num(element(b_94227, 0.0)));
for (; ({ double t244061 = a2_94260; less(Value(t244061), element(b_94227, 1.0), 0); }); (void)(a2_94260 = (a2_94260 + 1.5))) {
(void)({ const Value t244062 = p_94251; ({ const Value t244063[] = {Value((a2_94260 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W6_94229, Value(0.0), Value(0.04)}; invoke(t244062, NM(97), SITE(159963), t244063, uint32_t(7)); }); });
} }
for (Walk t244064(listed({Value(0.42), Value(0.92)})); t244064.next();) { Value y_94261 = t244064.now();
(void)({ const Value t244065 = p_94251; ({ const Value t244066[] = {listed({listed({element(b_94227, 0.0), y_94261}), listed({element(b_94227, 1.0), y_94261})}), W6_94229, Value(0.045)}; invoke(t244065, NM(156), SITE(159964), t244066, uint32_t(3)); }); });
}
(void)({ const Value t244067 = p_94251; ({ const Value t244068[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W6_94229, Value(0.0), Value(0.07)}; invoke(t244067, NM(97), SITE(159965), t244068, uint32_t(7)); }); });
(void)({ const Value t244069 = p_94251; ({ const Value t244070[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W6_94229, Value(0.0), Value(0.05)}; invoke(t244069, NM(97), SITE(159966), t244070, uint32_t(7)); }); });
(void)({ const Value t244071 = p_94251; ({ const Value t244072[] = {TX(15606), W6_94229, Value(0.0)}; invoke(t244071, NM(755), SITE(159967), t244072, uint32_t(3)); }); });
return undefined;
}
// lit6 153809
Value f17876(Value u_94291, Value v_94292, Value rx_94293, Value ry_94294, Value col_94295, double al_94296, Value y_94283, double X02_94276, Value g_94264, double X_94271, double n3_94279, double Y02_94277, double Y_94272) { 
return ({ double t244177 = ((((X02_94276 + (num(u_94291) * num(g_94264))) - X_94271) / n3_94279) + 1.0); double t244178 = ((((Y02_94277 - (num(v_94292) * num(g_94264))) - Y_94272) / n3_94279) + 1.0); double t244179 = ((num(rx_94293) * num(g_94264)) / n3_94279); f1825(y_94283, Value(t244177), Value(t244178), Value(t244179), Value(((num(ry_94294) * num(g_94264)) / n3_94279)), col_94295, Value(al_94296)); });
}
// function 154201
Value w17930(const Call& c) { Globals& G = *now_; (void)c;   const double C3_94562 = num(c.fn->held_()[0]); const Value q2_94558 = c.fn->held_()[1];  Value p2_94577 = c[0]; 
(void)({ const Value t244731 = p2_94577; ({ const Value t244732[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(2404)}; invoke(t244731, NM(97), SITE(160307), t244732, uint32_t(5)); }); });
{ double a2_94578 = (-2.2);
for (; (a2_94578 < 2.2); (void)(a2_94578 = (a2_94578 + 0.5))) {
(void)({ const Value t244734 = p2_94577; ({ const Value t244735[] = {Value(a2_94578), Value(0.19), Value(0.3), Value(0.04), ((a2_94578 > 1.6) ? TX(15688) : TX(473)), Value(0.0)}; invoke(t244734, NM(97), SITE(160308), t244735, uint32_t(6)); }); });
} }
(void)({ const Value t244736 = p2_94577; ({ const Value t244737[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(13003)}; invoke(t244736, NM(571), SITE(160309), t244737, uint32_t(2)); }); });
(void)({ const Value t244738 = p2_94577; ({ const Value t244739[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(2393)}; invoke(t244738, NM(97), SITE(160310), t244739, uint32_t(5)); }); });
if (truthy(C3_94562)) {
(void)({ const Value t244740[] = {p2_94577, get(q2_94558, NM(3004), SITE(160311)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_4900, undefined, t244740, uint32_t(6)); });
} else {
{
for (Walk t244741(listed({Value((-2.3)), Value(2.28)})); t244741.next();) { Value a2_94579 = t244741.now();
(void)({ const Value t244742 = p2_94577; ({ const Value t244743[] = {a2_94579, Value(0.28), Value(0.05), Value(0.5), TX(2404)}; invoke(t244742, NM(97), SITE(160312), t244743, uint32_t(5)); }); });
}
}
}
return undefined;
}
// live 154731
Value w18015(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94781 = c.fn->held_()[0];  Value p_94782 = c[0]; Value t_94783 = c[1]; 
double a2_94784 = 3.9;
bool up6_94785 = (less(t_94783, Value(3.8), 1) && less(t_94783, Value(7.4), 0)); bool big3_94786 = less(({ const Value t245270[] = {get(q2_94781, NM(815), SITE(160532))}; call(G.long2_4898, undefined, t245270, uint32_t(1)); }), Value(6.0), 1);
if (big3_94786) {
(void)f18016(q2_94781, p_94782, a2_94784);
}
(void)({ const Value t245271 = p_94782; ({ const Value t245272[] = {Value((big3_94786 ? 4.7 : ({ double t245275 = (a2_94784 + (num(({ const Value t245273[] = {get(q2_94781, NM(815), SITE(160533))}; call(G.long2_4898, undefined, t245273, uint32_t(1)); })) / 2.0)); (t245275 - (less(({ const Value t245274[] = {get(q2_94781, NM(815), SITE(160534))}; call(G.long2_4898, undefined, t245274, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w18017, "", 1, {t_94783, Value(up6_94785)}, 2))}; invoke(t245271, NM(404), SITE(160535), t245272, uint32_t(3)); }); });
if (!big3_94786) {
(void)f18016(q2_94781, p_94782, a2_94784);
}
return undefined;
}
// function 155302
Value w18116(const Call& c) { (void)c;   const Value E2_95024 = c.fn->held_()[0]; const Value W6_95025 = c.fn->held_()[1]; const double h4_95031 = num(c.fn->held_()[2]);  Value p2_95042 = c[0]; 
return ({ const Value t246063 = E2_95024; ({ const Value t246064[] = {p2_95042, W6_95025, Value(h4_95031)}; invoke(t246063, NM(508), SITE(160885), t246064, uint32_t(3)); }); });
}
// function 155327
Value w18122(const Call& c) { (void)c;   const Value E2_95054 = c.fn->held_()[0]; const Value t_95056 = c.fn->held_()[1];  Value p2_95063 = c[0]; 
return ({ const Value t246105 = E2_95054; ({ const Value t246106[] = {p2_95063, t_95056}; invoke(t246105, NM(454), SITE(160924), t246106, uint32_t(2)); }); });
}
// bars4 155395
Value w18137(const Call& c) { (void)c;     Value c2_95082 = c[0]; 
return glue({TX(15885), ({ const Value t246144 = ({ const Value t246142 = listed({listed({TX(2716), get(c2_95082, NM(1780), SITE(160956))}), listed({TX(2719), get(c2_95082, NM(1800), SITE(160957))}), listed({TX(4458), get(c2_95082, NM(1808), SITE(160958))}), listed({TX(14194), ({ const Value t246141 = get(get(c2_95082, NM(1824), SITE(160959)), NM(37), SITE(160960)); !t246141.none() ? t246141 : get(c2_95082, NM(1824), SITE(160961)); })})}); ({ const Value t246143[] = {Value(function(w18138, "", 1, {}, 2))}; invoke(t246142, NM(41), SITE(160962), t246143, uint32_t(1)); }); }); ({ const Value t246145[] = {TX(26)}; invoke(t246144, NM(42), SITE(160963), t246145, uint32_t(1)); }); }), TX(4392)});
}
// do 155497
Value w18156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95103 = c[0]; 
Value next3_95104 = undefined;
{ try {
(void)(next3_95104 = ({ Arr* t246292 = array(2); t246292->push(get(self, NM(81), SITE(161092))); spread(t246292, a2_95103); const Value t246292r = call(G.act2_5988, undefined, t246292->a, uint32_t(t246292->n)); keep(t246292); t246292r; }));
}
 catch (Thrown& t246291) { (void)t246291; Value e_95109 = t246291.v;
(void)({ const Value t246293 = get(e_95109, NM(2312), SITE(161093)); set(self, NM(1476), t246293, SITE(161094)); t246293; });
return ({ const Value t246294 = self; ({ const Value t246295[] = {Value(true)}; invoke(t246294, NM(271), SITE(161095), t246295, uint32_t(1)); }); });
} }
Value was_95105 = get(self, NM(81), SITE(161096));
(void)({ const Value t246296 = next3_95104; set(self, NM(81), t246296, SITE(161097)); t246296; });
(void)({ const Value t246297 = self; invoke(t246297, NM(54), SITE(161098), nullptr, uint32_t(0)); });
(void)({ const Value t246298 = self; ({ const Value t246299[] = {was_95105}; invoke(t246298, NM(1980), SITE(161099), t246299, uint32_t(1)); }); });
Value show3_95106 = ({ const Value t246300 = get(self, NM(331), SITE(161100)); ({ const Value t246301[] = {a2_95103, was_95105, next3_95104}; invoke(t246300, NM(1804), SITE(161101), t246301, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t246302 = self; ({ const Value t246303[] = {element(a2_95103, 0.0), was_95105, next3_95104, show3_95106}; invoke(t246302, NM(1094), SITE(161102), t246303, uint32_t(4)); }); }), SITE(161103)))) {
(void)(show3_95106 = null);
}
(void)({ const Value t246304 = null; set(self, NM(1476), t246304, SITE(161104)); t246304; });
(void)({ const Value t246305 = null; set(self, NM(265), t246305, SITE(161105)); t246305; });
(void)({ const Value t246306 = null; set(self, NM(3762), t246306, SITE(161106)); t246306; });
Value n3_95107 = element(a2_95103, 0.0); double id_95108 = num(element(a2_95103, 1.0));
if (truthy(({ const Value t246307 = listed({TX(4300), TX(4301)}); ({ const Value t246308[] = {n3_95107}; invoke(t246307, NM(241), SITE(161107), t246308, uint32_t(1)); }); }))) {
return ({ const Value t246309 = self; ({ const Value t246310[] = {TX(2713)}; invoke(t246309, NM(3758), SITE(161108), t246310, uint32_t(1)); }); });
}
if (truthy(({ const bool t246312 = equal(n3_95107, TX(3081)); !t246312 ? Value(t246312) : ({ const Value t246311 = self; invoke(t246311, NM(1763), SITE(161109), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t246313 = self; invoke(t246313, NM(2158), SITE(161110), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t246317 = (equal(n3_95107, TX(2713)) && !truthy(get(next3_95104, NM(454), SITE(161111)))); !t246317 ? Value(t246317) : ({ Value t246315; t246315 = ({ const Value t246316 = get(next3_95104, NM(1914), SITE(161112)); if (t246316.none()) goto L246314; lengthOf(t246316, SITE(161113)); }); L246314: t246315; }); }))) {
(void)({ const Value t246318 = made(SHAPE(2532), {glue({TX(3363), get(next3_95104, NM(368), SITE(161114)), TX(183), get(next3_95104, NM(1789), SITE(161115)), TX(183), get(next3_95104, NM(72), SITE(161116))}), get(next3_95104, NM(1914), SITE(161117)), get(next3_95104, NM(1789), SITE(161118))}); set(self, NM(3762), t246318, SITE(161119)); t246318; });
}
if (truthy(({ const Value t246319 = listed({TX(4302), TX(2713), TX(14144), TX(3796), TX(2241), TX(3772), TX(3037), TX(2603), TX(2808), TX(14403)}); ({ const Value t246320[] = {n3_95107}; invoke(t246319, NM(241), SITE(161120), t246320, uint32_t(1)); }); }))) {
return ({ const Value t246321 = self; ({ const Value t246322[] = {TX(2713)}; invoke(t246321, NM(3758), SITE(161121), t246322, uint32_t(1)); }); });
}
if ((equal(n3_95107, TX(4298)) && !truthy(({ const Value t246323 = get(next3_95104, NM(1654), SITE(161122)); ({ const Value t246324[] = {Value(function(w18157, "", 1, {Value(id_95108)}, 2))}; invoke(t246323, NM(8), SITE(161123), t246324, uint32_t(1)); }); })))) {
{
(void)({ const Value t246325 = self; ({ const Value t246326[] = {TX(3344)}; invoke(t246325, NM(3758), SITE(161124), t246326, uint32_t(1)); }); });
(void)({ const Value t246329 = get(({ const Value t246327 = get(next3_95104, NM(1901), SITE(161125)); ({ const Value t246328[] = {Value((-1.0))}; invoke(t246327, NM(6), SITE(161126), t246328, uint32_t(1)); }); }), NM(93), SITE(161127)); set(self, NM(1476), t246329, SITE(161128)); t246329; });
return ({ const Value t246330 = self; ({ const Value t246331[] = {Value(true)}; invoke(t246330, NM(271), SITE(161129), t246331, uint32_t(1)); }); });
}
}
if (equal(n3_95107, TX(4298))) {
{
double x_95111 = ({ Value t246336 = get(({ const Value t246332 = get(was_95105, NM(1654), SITE(161130)); ({ const Value t246333[] = {Value(function(w18158, "", 1, {Value(id_95108)}, 2))}; invoke(t246332, NM(326), SITE(161131), t246333, uint32_t(1)); }); }), NM(492), SITE(161132)); (num(t246336) - num(get(({ const Value t246334 = get(next3_95104, NM(1654), SITE(161133)); ({ const Value t246335[] = {Value(function(w18159, "", 1, {Value(id_95108)}, 2))}; invoke(t246334, NM(326), SITE(161134), t246335, uint32_t(1)); }); }), NM(492), SITE(161135)))); });
(void)({ const Value t246338 = ((x_95111 > 0.0) ? glue({({ const Value t246337[] = {Value(x_95111)}; call(G.___4932, undefined, t246337, uint32_t(1)); }), TX(15900)}) : TX(15901)); set(self, NM(1476), t246338, SITE(161136)); t246338; });
}
}
if ((equal(n3_95107, TX(14156)) && ({ Value t246339 = lengthOf(get(next3_95104, NM(1825), SITE(161137)), SITE(161138)); less(t246339, lengthOf(get(was_95105, NM(1825), SITE(161139)), SITE(161140)), 0); }))) {
{
(void)({ const Value t246340 = self; ({ const Value t246341[] = {TX(2713)}; invoke(t246340, NM(3758), SITE(161141), t246341, uint32_t(1)); }); });
(void)({ const Value t246344 = get(({ const Value t246342 = get(next3_95104, NM(1901), SITE(161142)); ({ const Value t246343[] = {Value((-1.0))}; invoke(t246342, NM(6), SITE(161143), t246343, uint32_t(1)); }); }), NM(93), SITE(161144)); set(self, NM(1476), t246344, SITE(161145)); t246344; });
return ({ const Value t246345 = self; ({ const Value t246346[] = {Value(true)}; invoke(t246345, NM(271), SITE(161146), t246346, uint32_t(1)); }); });
}
}
if ((((equal(n3_95107, TX(2676)) || equal(n3_95107, TX(2643))) || equal(n3_95107, TX(141))) || equal(n3_95107, TX(18)))) {
(void)({ const Value t246347 = listed({TX(1091), Value(toStr(Value(id_95108)))}); set(self, NM(6), t246347, SITE(161147)); t246347; });
}
if (equal(n3_95107, TX(1091))) {
(void)({ const Value t246348 = listed({TX(1091), glue({Value(id_95108), TX(102), element(a2_95103, 2.0)})}); set(self, NM(6), t246348, SITE(161148)); t246348; });
}
if (truthy(({ const bool t246349 = equal(n3_95107, TX(847)); !t246349 ? Value(t246349) : get(next3_95104, NM(735), SITE(161149)); }))) {
{
(void)({ const Value t246350 = listed({TX(2713)}); set(self, NM(6), t246350, SITE(161150)); t246350; });
}
}
if (truthy(({ const Value t246361 = ({ const Value t246359 = ({ const Value t246351 = listed({TX(1278), TX(2249), TX(2553), TX(608), TX(2686), TX(747), TX(2658), TX(1091), TX(2676), TX(141), TX(18), TX(2643), TX(2778), TX(40), TX(2727)}); ({ const Value t246352[] = {n3_95107}; invoke(t246351, NM(241), SITE(161151), t246352, uint32_t(1)); }); }); truthy(t246359) ? t246359 : ({ const bool t246358 = (equal(n3_95107, TX(847)) && !truthy(get(next3_95104, NM(735), SITE(161152)))); !t246358 ? Value(t246358) : ({ const Value t246353 = regex(TX(15902), ""); ({ const Value t246354[] = {({ Value t246356; t246356 = ({ const Value t246357 = get(was_95105, NM(735), SITE(161153)); if (t246357.none()) goto L246355; get(t246357, NM(107), SITE(161154)); }); L246355: t246356; })}; invoke(t246353, NM(186), SITE(161155), t246354, uint32_t(1)); }); }); }); }); !truthy(t246361) ? t246361 : Value(({ Value t246360 = lengthOf(get(next3_95104, NM(1901), SITE(161156)), SITE(161157)); less(t246360, lengthOf(get(was_95105, NM(1901), SITE(161158)), SITE(161159)), 1); })); }))) {
(void)({ const Value t246364 = get(({ const Value t246362 = get(next3_95104, NM(1901), SITE(161160)); ({ const Value t246363[] = {Value((-1.0))}; invoke(t246362, NM(6), SITE(161161), t246363, uint32_t(1)); }); }), NM(93), SITE(161162)); set(self, NM(1476), t246364, SITE(161163)); t246364; });
} else {
if (equal(n3_95107, TX(1278))) {
(void)({ const Value t246365 = TX(15903); set(self, NM(1476), t246365, SITE(161164)); t246365; });
}
}
if ((equal(n3_95107, TX(847)) && equal(({ Value t246367; t246367 = ({ const Value t246368 = get(was_95105, NM(735), SITE(161165)); if (t246368.none()) goto L246366; get(t246368, NM(107), SITE(161166)); }); L246366: t246367; }), TX(2602)))) {
(void)({ const Value t246375 = ({ const Value t246373 = ({ const Value t246371 = ({ const Value t246369 = get(next3_95104, NM(1901), SITE(161167)); ({ const Value t246370[] = {lengthOf(get(was_95105, NM(1901), SITE(161168)), SITE(161169))}; invoke(t246369, NM(187), SITE(161170), t246370, uint32_t(1)); }); }); ({ const Value t246372[] = {Value(function(w18160, "", 1, {}, 2))}; invoke(t246371, NM(41), SITE(161171), t246372, uint32_t(1)); }); }); ({ const Value t246374[] = {TX(183)}; invoke(t246373, NM(42), SITE(161172), t246374, uint32_t(1)); }); }); set(self, NM(1476), t246375, SITE(161173)); t246375; });
}
if (equal(n3_95107, TX(14436))) {
(void)({ const Value t246376 = TX(15904); set(self, NM(1476), t246376, SITE(161174)); t246376; });
}
if (equal(n3_95107, TX(747))) {
(void)({ const Value t246377 = listed({TX(178), Value(toStr(Value(id_95108)))}); set(self, NM(6), t246377, SITE(161175)); t246377; });
}
(void)({ const Value t246378 = self; ({ const Value t246379[] = {Value(!equal(n3_95107, TX(747)))}; invoke(t246378, NM(271), SITE(161176), t246379, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(331), SITE(161177)), NM(204), SITE(161178)), NM(1746), SITE(161179)))) {
(void)({ Value t246381; t246381 = ({ const Value t246382 = show3_95106; if (t246382.none()) goto L246380; call(t246382, undefined, nullptr, uint32_t(0)); }); L246380: t246381; });
}
return undefined;
}
// function 155929
Value w18273(const Call& c) { Globals& G = *now_; (void)c;     const Value t247259 = listOf(c[0]); Value n3_95364 = element(t247259, 0.0); Value y_95365 = element(t247259, 1.0); 
return glue({TX(16081), (truthy(y_95365) ? TX(2241) : TX(26)), TX(4409), ({ const Value t247260[] = {n3_95364}; call(G.h3_4931, undefined, t247260, uint32_t(1)); }), TX(4413)});
}
// welcome 156214
Value w18329(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_4966, NM(288), SITE(162512)), TX(15)) && !less(get(get(G.host3_4947, NM(907), SITE(162513)), NM(1681), SITE(162514)), Value(1.0), 3))) {
(void)({ const Value t247594 = G.pa_4948; ({ const Value t247595[] = {Value(1.0), Value(0.8), TX(16142), Value(0.35), TX(3), add(TX(2311), ({ const Value t247596[] = {get(G.S36_4966, NM(78), SITE(162515))}; call(G.engineOf_159, undefined, t247596, uint32_t(1)); }))}; invoke(t247594, NM(935), SITE(162516), t247595, uint32_t(6)); }); });
}
return undefined;
}
// press2 156684
Value w18352(const Call& c) { (void)c;     Value el2_95485 = c[0]; Value down5_95486 = c[1]; Value up6_95487 = c[2]; 
Box* id_95488 = box(null);
(void)({ const Value t247875 = el2_95485; ({ const Value t247876[] = {TX(4418), Value(function(w18353, "", 1, {el2_95485, Value(reinterpret_cast<uint64_t>(id_95488), 0), down5_95486}, 2))}; invoke(t247875, NM(2215), SITE(162724), t247876, uint32_t(2)); }); });
for (Walk t247877(listed({TX(4420), TX(4421)})); t247877.next();) { Value n3_95490 = t247877.now();
(void)({ const Value t247878 = el2_95485; ({ const Value t247879[] = {n3_95490, Value(function(w18354, "", 1, {Value(reinterpret_cast<uint64_t>(id_95488), 0), el2_95485, up6_95487}, 2))}; invoke(t247878, NM(2215), SITE(162725), t247879, uint32_t(2)); }); });
}
return undefined;
}
// function 157231
Value w18461(const Call& c) { (void)c;     Value d_95577 = c[0]; 
return get(d_95577, NM(18), SITE(163145));
}
// function 157932
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249158 = G.tour_5129; ({ const Value t249159[] = {Value(1.0)}; invoke(t249158, NM(2606), SITE(163919), t249159, uint32_t(1)); }); });
}
// function 157943
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5075, undefined, nullptr, uint32_t(0));
}
// function 157950
Value w18643(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t249165 = 1.0; set(G.S36_4966, NM(1808), Value(t249165), SITE(163922)); t249165; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f135, "waterface.js:8 lane"},
{(const void*)f156, "germanyview.js:105 dyke"},
{(const void*)f169, "germanyview.js:119 vines"},
{(const void*)f172, "germanyview.js:120 x"},
{(const void*)w182, "germanydom.js:16 function"},
{(const void*)w255, "road.js:64 trend"},
{(const void*)w277, "road.js:129 function"},
{(const void*)f355, "road.js:166 height"}, {(const void*)w355, "road.js:166 height"},
{(const void*)f437, "roadcars.js:131 r"},
{(const void*)f461, "lampmap.js:6 dipped"},
{(const void*)w520, "figure.js:194 ext"},
{(const void*)f665, "wildkin.js:104 at22"},
{(const void*)f736, "roadstop.js:33 H5"},
{(const void*)w749, "roadstop.js:44 function"},
{(const void*)w851, "stationlocal.js:64 function"},
{(const void*)w913, "stationlocal.js:109 function"},
{(const void*)g926, "stationlocal.js:115 function"}, {(const void*)w926, "stationlocal.js:115 function"},
{(const void*)g994, "stationlocal.js:152 moonhop"}, {(const void*)w994, "stationlocal.js:152 moonhop"},
{(const void*)g1108, "stationwild.js:53 function"}, {(const void*)w1108, "stationwild.js:53 function"},
{(const void*)g1259, "stationmoonrest.js:23 function"}, {(const void*)w1259, "stationmoonrest.js:23 function"},
{(const void*)g1274, "stationmoonrest.js:35 function"}, {(const void*)w1274, "stationmoonrest.js:35 function"},
{(const void*)g1295, "stationmoonrest.js:44 function"}, {(const void*)w1295, "stationmoonrest.js:44 function"},
{(const void*)g1303, "stationplays.js:25 chat"}, {(const void*)w1303, "stationplays.js:25 chat"},
{(const void*)f1392, "stationway.js:27 round2"},
{(const void*)f1632, "roadcut.js:22 Yb"},
{(const void*)w1686, "roadpaint.js:36 function"},
{(const void*)w1742, "roadpaint.js:82 function"},
{(const void*)f1783, "skylight.js:26 mean"},
{(const void*)f1814, "weather.js:168 fromReport"},
{(const void*)f1916, "roadview.js:343 end"},
{(const void*)w2219, "alpsvillage.js:34 function"},
{(const void*)w2246, "alpsland.js:73 function"},
{(const void*)w2295, "nevadaview.js:307 function"},
{(const void*)f2485, "africaview.js:95 fronts6"}, {(const void*)w2485, "africaview.js:95 fronts6"},
{(const void*)f2496, "africaview.js:110 path4"},
{(const void*)w2537, "africamarket.js:66 function"},
{(const void*)w2538, "africamarket.js:66 function"},
{(const void*)w2542, "africamarket.js:68 function"},
{(const void*)w2630, "asiaview.js:410 function"},
{(const void*)w2744, "floridaview.js:81 function"},
{(const void*)f2802, "floridaplaces.js:61 stream3"},
{(const void*)f2832, "floridaplaces.js:126 at11"},
{(const void*)w2834, "floridaplaces.js:128 function"},
{(const void*)f2873, "moonstamp.js:36 stamp"},
{(const void*)f2943, "mooncity.js:104 at11"}, {(const void*)w2943, "mooncity.js:104 at11"},
{(const void*)f3022, "mooncity.js:180 t"},
{(const void*)f3176, "dreamview.js:29 over15"}, {(const void*)w3176, "dreamview.js:29 over15"},
{(const void*)w3278, "japantokyo.js:57 function"},
{(const void*)f3288, "japantokyo.js:81 yc"},
{(const void*)w3309, "japantokyo.js:134 function"},
{(const void*)f3324, "japantokyo.js:145 screen2"},
{(const void*)w3355, "japantokyo.js:190 function"},
{(const void*)w3392, "japantowns.js:23 function"},
{(const void*)f3457, "japanplaces.js:11 koinobori"},
{(const void*)w3470, "japanroad.js:21 function"},
{(const void*)f3551, "stop.js:29 house6"},
{(const void*)w3597, "form3.js:100 function"},
{(const void*)f3600, "form3.js:101 U2"}, {(const void*)w3600, "form3.js:101 U2"},
{(const void*)w3654, "form3.js:115 function"},
{(const void*)w3681, "form3.js:158 function"},
{(const void*)w3700, "houses.js:16 function"},
{(const void*)w3723, "houses.js:38 function"},
{(const void*)f3791, "meet.js:53 barrier"}, {(const void*)w3791, "meet.js:53 barrier"},
{(const void*)w3839, "skin.js:22 function"},
{(const void*)f3883, "solid.js:22 out7"},
{(const void*)f3986, "solid.js:88 Q"},
{(const void*)f3988, "solid.js:94 at11"},
{(const void*)w4261, "builder.js:66 function"},
{(const void*)w4320, "builder.js:38 function"},
{(const void*)w4338, "builder.js:54 sellengine"},
{(const void*)f4507, "career.js:692 p"},
{(const void*)w4573, "career.js:842 function"},
{(const void*)f4616, "shoprudy.js:9 plan3"}, {(const void*)w4616, "shoprudy.js:9 plan3"},
{(const void*)w4794, "shopollie.js:132 function"},
{(const void*)w4877, "shophome.js:56 function"},
{(const void*)w4903, "shophome.js:67 function"},
{(const void*)w4960, "shopshed.js:136 at"},
{(const void*)w4973, "shopshed.js:145 function"},
{(const void*)f4982, "shopshed.js:169 found"},
{(const void*)w5038, "shopshed.js:238 view"},
{(const void*)w5067, "shopshed.js:263 function"},
{(const void*)f5197, "shopacts.js:94 bottle"},
{(const void*)w5217, "shopacts.js:141 function"},
{(const void*)w5348, "shopfilm.js:52 function"},
{(const void*)f5391, "main.js:177 restage"}, {(const void*)w5391, "main.js:177 restage"},
{(const void*)w5407, "main.js:345 function"},
{(const void*)w5504, "ready.js:13 constructor"},
{(const void*)w5736, "dials2.js:103 function"},
{(const void*)w5764, "dials2.js:186 function"},
{(const void*)w5823, "dials2.js:335 max"},
{(const void*)w5870, "dials2.js:440 live"},
{(const void*)w5915, "dials.js:93 A"},
{(const void*)w6027, "dials.js:339 back"},
{(const void*)w6030, "dials.js:343 q2"},
{(const void*)w6045, "dials.js:361 function"},
{(const void*)w6125, "flow.js:20 constructor"},
{(const void*)w6129, "trains.js:6 n"},
{(const void*)w6141, "sightnames.js:50 BOX"},
{(const void*)w6165, "form.js:10 flush"},
{(const void*)w6196, "water.js:42 wide"},
{(const void*)f6413, "alpsview.js:78 rim4"},
{(const void*)f6420, "alpsview.js:90 hill"},
{(const void*)w6630, "germanyland.js:157 inPit"},
{(const void*)w6687, "germanylittles.js:43 fruitstall"},
{(const void*)w6735, "europe.js:14 heather"},
{(const void*)w6742, "europe.js:23 birch"},
{(const void*)w6804, "roadcars.js:171 function"},
{(const void*)w6882, "roadfast.js:77 function"},
{(const void*)w6893, "roadclose.js:12 every"},
{(const void*)w7002, "traffic.js:17 push"},
{(const void*)w7058, "figure.js:21 drink"},
{(const void*)w7071, "figure.js:34 crouch"},
{(const void*)w7132, "figure.js:96 shake"},
{(const void*)w7143, "figure.js:107 jack"},
{(const void*)w7232, "roadside.js:14 railOff"},
{(const void*)w7275, "roadside.js:96 verge_"},
{(const void*)w7295, "roadyard.js:66 function"},
{(const void*)w7302, "moonsuit.js:18 hx2"},
{(const void*)g7430, "stationlocal.js:19 function"}, {(const void*)w7430, "stationlocal.js:19 function"},
{(const void*)g7511, "stationplays.js:91 function"}, {(const void*)w7511, "stationplays.js:91 function"},
{(const void*)g7535, "stationplays.js:105 function"}, {(const void*)w7535, "stationplays.js:105 function"},
{(const void*)g7588, "stationlife.js:45 step3"}, {(const void*)w7588, "stationlife.js:45 step3"},
{(const void*)w7601, "stationlife.js:71 constructor"},
{(const void*)w7659, "stationlife.js:137 run"},
{(const void*)w7687, "stationlife.js:173 pick"},
{(const void*)w7803, "stationlife.js:260 fight"},
{(const void*)w7941, "carart.js:1265 kitOf2"},
{(const void*)w7964, "carart.js:1319 function"},
{(const void*)w7992, "roaddust.js:20 put5"},
{(const void*)w8020, "roadage.js:56 section"},
{(const void*)f8056, "roadage.js:100 tone3"},
{(const void*)w8109, "cloudpaint.js:6 S4"},
{(const void*)w8126, "cloudpaint.js:82 cas"},
{(const void*)w8253, "wild.js:30 paint"},
{(const void*)w8257, "wild.js:45 fly"},
{(const void*)w8349, "weatherview.js:77 function"},
{(const void*)w8519, "alpssights.js:25 scree"},
{(const void*)f8561, "alpssights.js:92 ink"},
{(const void*)w8718, "alpslittles.js:31 bathing"},
{(const void*)w8729, "alpslittles.js:49 cowfight"},
{(const void*)w8734, "alpslittles.js:56 function"},
{(const void*)w8768, "alps.js:45 function"},
{(const void*)w8887, "nevadaview.js:254 function"},
{(const void*)w9057, "nevadathird.js:4 day5"},
{(const void*)w9081, "nevadasights.js:15 block2"},
{(const void*)w9087, "nevadasights.js:22 fighter"},
{(const void*)w9110, "nevadasights.js:47 function"},
{(const void*)f9386, "nevadacity.js:36 show3"},
{(const void*)w9431, "nevadacity.js:146 LIGHTS"},
{(const void*)w9505, "africaplants.js:32 maize"},
{(const void*)w9610, "africalittles.js:77 function"},
{(const void*)f9722, "africaview.js:154 mat5"}, {(const void*)w9722, "africaview.js:154 mat5"},
{(const void*)w9938, "asiaview.js:290 function"},
{(const void*)w10180, "africaplaces.js:160 function"},
{(const void*)w10195, "africaplaces.js:178 function"},
{(const void*)w10294, "africa.js:142 species"},
{(const void*)w10306, "asiabazaar.js:8 sit"},
{(const void*)w10343, "asiabazaar.js:40 isTown"},
{(const void*)f10369, "asiabazaar.js:72 roof4"},
{(const void*)w10430, "floridaview.js:12 float"},
{(const void*)w10450, "floridaview.js:31 sabal"},
{(const void*)w10669, "floridaplaces.js:161 dominopark"},
{(const void*)w10671, "floridaplaces.js:161 function"},
{(const void*)w10683, "floridaplaces.js:174 function"},
{(const void*)w10695, "floridaplaces.js:190 trainingtrack"},
{(const void*)w10810, "floridacity.js:9 function"},
{(const void*)w10853, "florida.js:40 species"},
{(const void*)w10970, "moonstamp.js:58 drum"},
{(const void*)w11003, "moontown.js:15 door2"},
{(const void*)w11048, "moontown.js:72 lamp4"},
{(const void*)w11187, "moonlockview.js:22 gauge"},
{(const void*)w11313, "dreamview.js:107 function"},
{(const void*)w11382, "japankit.js:15 ajisai"},
{(const void*)w11456, "japankit.js:120 snowOn2"},
{(const void*)w11466, "japantokyo.js:7 pickOf2"},
{(const void*)w11479, "japantokyo.js:29 cover2"},
{(const void*)f11493, "japantokyo.js:152 fl"},
{(const void*)w11638, "japanlittles.js:19 hex4"},
{(const void*)w11755, "japanlittles.js:147 kamakura"},
{(const void*)w11768, "japancars.js:35 shop"},
{(const void*)w11774, "japancars.js:40 price"},
{(const void*)w11814, "japan.js:39 species"},
{(const void*)f11909, "rails.js:28 frost"},
{(const void*)w11968, "close.js:9 cell"},
{(const void*)f11984, "close.js:23 now3"},
{(const void*)w11995, "close.js:41 kit"},
{(const void*)w12003, "moon.js:21 constructor"},
{(const void*)f12023, "moon.js:43 F6"}, {(const void*)w12023, "moon.js:43 F6"},
{(const void*)w12039, "moon.js:62 field"},
{(const void*)w12086, "moon.js:89 function"},
{(const void*)w12278, "form3.js:11 far4"},
{(const void*)w12280, "form3.js:11 leafy_"},
{(const void*)w12400, "scene.js:62 woods"},
{(const void*)w12480, "scene.js:128 o"},
{(const void*)w12520, "scene.js:175 S37"},
{(const void*)w12649, "solid.js:129 turnOf2"},
{(const void*)w12763, "traffic.js:248 face"},
{(const void*)w12768, "traffic.js:253 function"},
{(const void*)w12887, "traffic.js:460 nose"},
{(const void*)w12958, "traffic.js:578 first"},
{(const void*)w13134, "young.js:16 secOf"},
{(const void*)w13178, "young.js:282 rear"},
{(const void*)w13267, "street.js:246 bonnet"},
{(const void*)w13307, "icons.js:4 function"},
{(const void*)w13408, "cars3.js:167 rear"},
{(const void*)w13536, "hoods.js:50 draw"},
{(const void*)w13609, "maker.js:39 skyJob"},
{(const void*)w13637, "rules.js:37 changed"},
{(const void*)w13731, "gl.js:188 M4"},
{(const void*)w13772, "fall.js:10 draw"},
{(const void*)w13826, "view.js:66 function"},
{(const void*)w13860, "clocks.js:7 rgb5"},
{(const void*)w14034, "street.js:5 opener"},
{(const void*)w14110, "cab.js:5 hex8"},
{(const void*)w14112, "cab.js:7 upright2"},
{(const void*)w14124, "cab.js:20 css"},
{(const void*)w14203, "shopthings.js:1 ease"},
{(const void*)w14345, "shopwrecks.js:4 function"},
{(const void*)w14419, "scene.js:125 stand"},
{(const void*)w14509, "scene.js:392 function"},
{(const void*)w14514, "scene.js:401 fetchGear"},
{(const void*)w14622, "crash.js:116 card"},
{(const void*)w14703, "order.js:15 row4"},
{(const void*)w14727, "profile.js:17 function"},
{(const void*)w14732, "names.js:6 called"},
{(const void*)w14743, "garage.js:35 show3"},
{(const void*)w14827, "crowd.js:164 tick"},
{(const void*)w14845, "crowd.js:227 function"},
{(const void*)w14899, "surroundlife.js:6 at9"},
{(const void*)w15081, "surroundlife.js:197 function"},
{(const void*)w15090, "surroundlife.js:200 function"},
{(const void*)w15121, "surroundlife.js:211 function"},
{(const void*)w15225, "surround.js:137 function"},
{(const void*)w15284, "surround.js:189 function"},
{(const void*)w15350, "station.js:9 db2"},
{(const void*)w15360, "station.js:37 warm"},
{(const void*)w15380, "station.js:86 where"},
{(const void*)f15428, "station.js:162 F6"},
{(const void*)f15456, "station.js:225 make6"},
{(const void*)w15541, "announcer.js:76 idle"},
{(const void*)w15544, "announcer.js:81 figures"},
{(const void*)w15612, "stage.js:155 desk"},
{(const void*)w15624, "venue.js:11 step"},
{(const void*)w15666, "echo.js:8 deep3"},
{(const void*)w15669, "roadaid.js:11 clear"},
{(const void*)w15739, "tour.js:139 low"},
{(const void*)f15751, "tour.js:169 lay2"},
{(const void*)f15802, "pad.js:50 on13"},
{(const void*)w15821, "builder.js:10 function"},
{(const void*)w15828, "career.js:12 function"},
{(const void*)w15945, "career.js:379 useLands"},
{(const void*)w15957, "career.js:426 function"},
{(const void*)w15982, "career.js:451 title"},
{(const void*)w16122, "career.js:586 between"},
{(const void*)w16222, "career.js:908 function"},
{(const void*)w16269, "career.js:926 function"},
{(const void*)w16309, "career.js:950 function"},
{(const void*)w16493, "shopway.js:3 S15"},
{(const void*)w16573, "shopollie.js:37 function"},
{(const void*)w16695, "shopollie.js:185 at"},
{(const void*)w16744, "shopdrive.js:1 key"},
{(const void*)w16765, "shopdrive.js:58 function"},
{(const void*)w16831, "shophome.js:77 function"},
{(const void*)w16861, "shophome.js:96 function"},
{(const void*)w16890, "shophome.js:132 function"},
{(const void*)w16978, "shopshed.js:72 function"},
{(const void*)w16999, "shopshed.js:101 function"},
{(const void*)w17166, "shoplife.js:36 function"},
{(const void*)w17227, "shoplife.js:57 function"},
{(const void*)w17274, "shopsound.js:30 function"},
{(const void*)w17286, "shopsound.js:36 function"},
{(const void*)w17291, "shopsound.js:45 play"},
{(const void*)w17379, "shop.js:92 function"},
{(const void*)w17728, "firstevening.js:140 plant"},
{(const void*)w17762, "firstevening.js:176 face4"},
{(const void*)w17775, "firstevening.js:183 paper"},
{(const void*)w17798, "tin.js:38 constructor"},
{(const void*)w17823, "tin.js:78 function"},
{(const void*)w17873, "lastweek.js:55 function"},
{(const void*)f17876, "lastweek.js:65 lit6"},
{(const void*)w17930, "weekcard.js:65 function"},
{(const void*)w18015, "weekcard.js:131 live"},
{(const void*)w18116, "weekcard.js:203 function"},
{(const void*)w18122, "weekcard.js:207 function"},
{(const void*)w18137, "careerview.js:64 bars4"},
{(const void*)w18156, "careerview.js:83 do"},
{(const void*)w18273, "careerview.js:229 function"},
{(const void*)w18329, "main.js:84 welcome"},
{(const void*)w18352, "main.js:197 press2"},
{(const void*)w18461, "main.js:291 function"},
{(const void*)w18626, "main.js:429 function"},
{(const void*)w18638, "main.js:429 function"},
{(const void*)w18643, "main.js:429 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
