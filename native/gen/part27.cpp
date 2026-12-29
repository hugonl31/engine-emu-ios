#include "game.hpp"
// apart 7294
Value f23(Value l_6328) { Globals& G = *now_; 
(void)({ const Value t202 = l_6328; ({ const Value t203[] = {Value(function(w24, "", 2, {}, 2))}; invoke(t202, NM(21), SITE(144), t203, uint32_t(1)); }); });
for (Walk t204(l_6328); t204.next();) { Value p_6331 = t204.now();
(void)({ const Value t205 = get(p_6331, NM(74), SITE(145)); set(p_6331, NM(75), t205, SITE(146)); t205; });
}
{ double k_6332 = 0.0;
for (; (k_6332 < 3.0); (k_6332 = (k_6332 + 1.0))) {
{ double i_6333 = 0.0;
for (; ({ double t208 = i_6333; less(Value(t208), lengthOf(l_6328, SITE(147)), 0); }); (i_6333 = (i_6333 + 1.0))) {
{ double j_6334 = (i_6333 + 1.0);
for (; (({ double t210 = j_6334; less(Value(t210), lengthOf(l_6328, SITE(148)), 0); }) && ({ double t212 = ({ Value t211 = get(element(l_6328, j_6334), NM(76), SITE(149)); (num(t211) - num(get(element(l_6328, i_6333), NM(76), SITE(150)))); }); (t212 < G.SOON_211); })); (j_6334 = (j_6334 + 1.0))) {
{
Value p_6335 = element(l_6328, i_6333); Value q2_6336 = element(l_6328, j_6334);
if ((({ Value t213 = get(p_6335, NM(77), SITE(151)); !equal(t213, get(q2_6336, NM(77), SITE(152))); }) || ({ double t214 = std::floor(num(get(p_6335, NM(78), SITE(153)))); (t214 == std::floor(num(get(q2_6336, NM(78), SITE(154))))); }))) {
continue;
}
double e_6337 = ({ Value t215 = get(q2_6336, NM(75), SITE(155)); (num(t215) - num(get(p_6335, NM(75), SITE(156)))); }); double g_6338 = ((std::fabs(e_6337) > 0.000001) ? Jsign(e_6337) : (({ Value t216 = get(p_6335, NM(78), SITE(157)); less(t216, get(q2_6336, NM(78), SITE(158)), 0); }) ? 1.0 : (-1.0))); double d_6339 = (({ Value t217 = get(q2_6336, NM(74), SITE(159)); (num(t217) - num(get(p_6335, NM(74), SITE(160)))); }) * g_6338); double need3_6340 = ({ double t221 = G.ROOM_210; (t221 * num(({ const Value t218[] = {Value(({ double t220 = G.SOON_211; (t220 - std::fabs(({ Value t219 = get(q2_6336, NM(76), SITE(161)); (num(t219) - num(get(p_6335, NM(76), SITE(162)))); }))); })), Value(0.0), Value((G.SOON_211 - 0.6))}; call(G.ease_28, undefined, t218, uint32_t(3)); }))); });
if ((d_6339 >= need3_6340)) {
continue;
}
double m3_6341 = ((need3_6340 - d_6339) * g_6338); double a2_6342 = (({ Value t223 = get(p_6335, NM(79), SITE(164)); equal(t223, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t222 = get(q2_6336, NM(79), SITE(163)); equal(t222, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t224 = p_6335; const Value t226 = get(t224, NM(74), SITE(165)); const double t227 = (num(t226) - (m3_6341 * a2_6342)); set(t224, NM(74), Value(t227), SITE(166)); t227; });
(void)({ const Value t228 = p_6335; const Value t230 = get(t228, NM(80), SITE(167)); const double t231 = (num(t230) - ((num(get(p_6335, NM(77), SITE(168))) * m3_6341) * a2_6342)); set(t228, NM(80), Value(t231), SITE(169)); t231; });
(void)({ const Value t232 = q2_6336; const Value t234 = get(t232, NM(74), SITE(170)); const Value t235 = add(t234, Value((m3_6341 * (1.0 - a2_6342)))); set(t232, NM(74), t235, SITE(171)); t235; });
(void)({ const Value t236 = q2_6336; const Value t238 = get(t236, NM(80), SITE(172)); const Value t239 = add(t238, Value(((num(get(q2_6336, NM(77), SITE(173))) * m3_6341) * (1.0 - a2_6342)))); set(t236, NM(80), t239, SITE(174)); t239; });
}
} }
} }
} }
return l_6328;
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
// seek 17190
Value w389(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_8859 = c[0]; Value from3_8860 = c[1]; 
{ double j_8861 = std::floor((num(from3_8860) / G.J2_518)); double n3_8862 = 0.0;
for (; (n3_8862 < 60.0); (j_8861 = (j_8861 + 1.0)), (n3_8862 = (n3_8862 + 1.0))) {
for (Walk t4780(f316(Value(j_8861), journeys9_8260, JOURNEYS_8254, seed2_8250)); t4780.next();) { Value c2_8863 = t4780.now();
if ((equal(get(c2_8863, NM(67), SITE(3137)), type_8859) && less(get(c2_8863, NM(324), SITE(3138)), from3_8860, 1))) {
return get(c2_8863, NM(324), SITE(3139));
}
}
} }
return null;
}
// houses 17293
Value f403(Value c2_8954, Value q2_8955, Value T4_8956, Value k_8957) { Globals& G = *now_; 
if (truthy(({ const Value t4841 = ({ const Value t4840 = ({ const Value t4839 = ({ const Value t4838 = get(q2_8955, NM(313), SITE(3175)); truthy(t4838) ? t4838 : get(q2_8955, NM(502), SITE(3176)); }); truthy(t4839) ? t4839 : get(q2_8955, NM(240), SITE(3177)); }); truthy(t4840) ? t4840 : Value(isIn(k_8957, G.RIDER_558)); }); truthy(t4841) ? t4841 : Value(equal(k_8957, TX(195))); }))) {
return undefined;
}
Value sill3_8958 = ({ const Value t4843 = ({ const Value t4842 = get(q2_8955, NM(503), SITE(3178)); truthy(t4842) ? t4842 : element(G.SILL_550, k_8957); }); truthy(t4843) ? t4843 : Value(0.0); });
(void)({ const Value t4845 = ({ const Value t4844[] = {TX(196)}; call(T4_8956, undefined, t4844, uint32_t(1)); }); set(c2_8954, NM(49), t4845, SITE(3179)); t4845; });
(void)({ const Value t4846 = c2_8954; invoke(t4846, NM(132), SITE(3180), nullptr, uint32_t(0)); });
for (Walk t4847(get(q2_8955, NM(32), SITE(3181))); t4847.next();) { const Value t4848 = listOf(t4847.now()); Value x_8959 = element(t4848, 0.0); Value r_8960 = element(t4848, 1.0);
{
Value R3_8961 = add(r_8960, ({ const Value t4849 = get(q2_8955, NM(504), SITE(3182)); !t4849.none() ? t4849 : Value(0.13); })); Value y_8962 = add(r_8960, Value(0.03)); double u_8963 = std::asin(num(({ const Value t4850[] = {Value(0.9), Value((num(({ const Value t4851[] = {Value(0.0), Value((num(sill3_8958) - num(y_8962)))}; call(G.max_536, undefined, t4851, uint32_t(2)); })) / num(R3_8961)))}; call(G.min_535, undefined, t4850, uint32_t(2)); })));
(void)({ const Value t4852 = c2_8954; ({ const Value t4853[] = {add(x_8959, Value((num(R3_8961) * num(({ const Value t4854[] = {Value(u_8963)}; call(G.cos_540, undefined, t4854, uint32_t(1)); }))))), add(y_8962, Value((num(R3_8961) * num(({ const Value t4855[] = {Value(u_8963)}; call(G.sin_539, undefined, t4855, uint32_t(1)); })))))}; invoke(t4852, NM(139), SITE(3183), t4853, uint32_t(2)); }); });
(void)({ const Value t4856 = c2_8954; ({ const Value t4857[] = {x_8959, y_8962, R3_8961, Value(u_8963), Value((M_PI - u_8963))}; invoke(t4856, NM(146), SITE(3184), t4857, uint32_t(5)); }); });
(void)({ const Value t4858 = c2_8954; invoke(t4858, NM(137), SITE(3185), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4859 = sill3_8958; !truthy(t4859) ? t4859 : Value(equal(lengthOf(get(q2_8955, NM(32), SITE(3186)), SITE(3187)), Value(2.0))); }))) {
{
const Value t4860 = listOf(get(q2_8955, NM(32), SITE(3188))); Value a2_8964 = element(t4860, 0.0); Value b_8965 = element(t4860, 1.0);
(void)({ const Value t4861 = c2_8954; ({ const Value t4862[] = {element(a2_8964, 0.0), Value((num(sill3_8958) - 0.06)), Value(({ Value t4863 = element(b_8965, 0.0); (num(t4863) - num(element(a2_8964, 0.0))); })), Value(0.16)}; invoke(t4861, NM(227), SITE(3189), t4862, uint32_t(4)); }); });
}
}
(void)({ const Value t4864 = c2_8954; invoke(t4864, NM(134), SITE(3190), nullptr, uint32_t(0)); });
return undefined;
}
// r 18106
double f437(double q2_9250, double t_9248) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_9248 + q2_9250) * G.TAU12_561))), 2.0);
}
// club 22436
Value w540(const Call& c) { (void)c;   const Value K_9734 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
double a2_9787 = (less(element(get(get(K_9734, NM(601), SITE(4826)), NM(65), SITE(4827)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7143 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(((a2_9787 > 0.0) ? (-0.4) : 0.3))), ((a2_9787 > 0.0) ? add(y_9751, Value(0.7)) : Value(0.03))})}); f495(t7143, 0.022, ({ const Value t7142[] = {TX(367)}; call(tint4_9742, undefined, t7142, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// R3 22904
Value w590(const Call& c) { (void)c;   const Value px0_9875 = c.fn->held_()[0]; const Value py0_9876 = c.fn->held_()[1]; const Value ct_9877 = c.fn->held_()[2]; const Value st4_9878 = c.fn->held_()[3]; const double drop2_9871 = num(c.fn->held_()[4]); const double bob_9869 = num(c.fn->held_()[5]);  Value X_9918 = c[0]; Value Y_9919 = c[1]; 
double u_9920 = (num(X_9918) - num(px0_9875)); double v_9921 = (num(Y_9919) - num(py0_9876));
return listed({Value(({ Value t7770 = add(px0_9875, Value((u_9920 * num(ct_9877)))); (num(t7770) - (v_9921 * num(st4_9878))); })), Value(((num(({ Value t7771 = add(py0_9876, Value((u_9920 * num(st4_9878)))); add(t7771, Value((v_9921 * num(ct_9877)))); })) - drop2_9871) + bob_9869))});
}
// body3 22997
Value f594(Value f3_9963, Box* c2_9824, double tilt2_9874, double drop2_9871, double bob_9869, Value px0_9875, Value py0_9876) { 
(void)({ const Value t7860 = c2_9824->v; invoke(t7860, NM(54), SITE(5108), nullptr, uint32_t(0)); });
if (truthy(({ const double t7862 = ({ const double t7861 = tilt2_9874; truthy(t7861) ? t7861 : drop2_9871; }); truthy(t7862) ? t7862 : bob_9869; }))) {
{
(void)({ const Value t7863 = c2_9824->v; ({ const Value t7864[] = {px0_9875, Value(((num(py0_9876) - drop2_9871) + bob_9869))}; invoke(t7863, NM(153), SITE(5109), t7864, uint32_t(2)); }); });
(void)({ const Value t7865 = c2_9824->v; ({ const Value t7866[] = {Value(tilt2_9874)}; invoke(t7865, NM(526), SITE(5110), t7866, uint32_t(1)); }); });
(void)({ const Value t7867 = c2_9824->v; ({ const Value t7868[] = {Value((-num(px0_9875))), Value((-num(py0_9876)))}; invoke(t7867, NM(153), SITE(5111), t7868, uint32_t(2)); }); });
}
}
(void)call(f3_9963, undefined, nullptr, uint32_t(0));
(void)({ const Value t7869 = c2_9824->v; invoke(t7869, NM(61), SITE(5112), nullptr, uint32_t(0)); });
return undefined;
}
// function 23594
Value w624(const Call& c) { (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_9844 = c.fn->held_()[1]; const bool fine_9839 = truthy(c.fn->held_()[2]);   
double Y_10134 = 0.98;
(void)({ const Value t8459 = c2_9824->v; invoke(t8459, NM(132), SITE(5514), nullptr, uint32_t(0)); });
(void)({ const Value t8460 = c2_9824->v; ({ const Value t8461[] = {Value((-0.28)), Value((Y_10134 + 0.02))}; invoke(t8460, NM(139), SITE(5515), t8461, uint32_t(2)); }); });
(void)({ const Value t8462 = c2_9824->v; ({ const Value t8463[] = {Value(0.12), Value((Y_10134 + 0.03))}; invoke(t8462, NM(138), SITE(5516), t8463, uint32_t(2)); }); });
(void)({ Value t8465 = c2_9824->v; ({ const Value t8464 = get(suit2_9844, NM(119), SITE(5517)); set(t8465, NM(131), t8464, SITE(5518)); t8464; }); });
(void)({ const double t8466 = 0.1; set(c2_9824->v, NM(135), Value(t8466), SITE(5519)); t8466; });
(void)({ const Value t8467 = c2_9824->v; invoke(t8467, NM(136), SITE(5520), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8468 = get(suit2_9844, NM(549), SITE(5521)); !truthy(t8468) ? t8468 : Value(fine_9839); }))) {
{
(void)({ const Value t8469 = c2_9824->v; invoke(t8469, NM(132), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const Value t8470 = c2_9824->v; ({ const Value t8471[] = {Value((-0.55)), Value(0.74)}; invoke(t8470, NM(139), SITE(5523), t8471, uint32_t(2)); }); });
(void)({ const Value t8472 = c2_9824->v; ({ const Value t8473[] = {Value(0.4), Value(0.72)}; invoke(t8472, NM(138), SITE(5524), t8473, uint32_t(2)); }); });
(void)({ Value t8475 = c2_9824->v; ({ const Value t8474 = get(suit2_9844, NM(549), SITE(5525)); set(t8475, NM(131), t8474, SITE(5526)); t8474; }); });
(void)({ const double t8476 = 0.035; set(c2_9824->v, NM(135), Value(t8476), SITE(5527)); t8476; });
(void)({ const Value t8477 = c2_9824->v; invoke(t8477, NM(136), SITE(5528), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trace3 26714
Value f727(Value z_11075, Value back4_11076, double n3_11064, Value XS_11063, Value c2_11050, Value PX_11055, Value PY_11056, Value world_11051) { 
{ double q2_11077 = 0.0;
for (; (q2_11077 <= n3_11064); (q2_11077 = (q2_11077 + 1.0))) {
{
Value X_11078 = element(XS_11063, (truthy(back4_11076) ? (n3_11064 - q2_11077) : q2_11077)); Value Z5_11079 = ({ const Value t11844[] = {X_11078}; call(z_11075, undefined, t11844, uint32_t(1)); });
(void)({ const Value t11845 = c2_11050; ({ const Value t11846[] = {({ const Value t11847[] = {X_11078, Z5_11079}; call(PX_11055, undefined, t11847, uint32_t(2)); }), ({ const Value t11848[] = {({ const Value t11849 = world_11051; ({ const Value t11850[] = {X_11078}; invoke(t11849, NM(338), SITE(7604), t11850, uint32_t(1)); }); }), Z5_11079}; call(PY_11056, undefined, t11848, uint32_t(2)); })}; invoke(t11845, NM(138), SITE(7605), t11846, uint32_t(2)); }); });
}
} }
return undefined;
}
// H5 26781
Value f736(Value X_11137, Value world_11128) { 
return ({ const Value t11918 = world_11128; ({ const Value t11919[] = {X_11137}; invoke(t11918, NM(338), SITE(7648), t11919, uint32_t(1)); }); });
}
// poly 26803
Value w742(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const Value css11_11129 = c.fn->held_()[1]; const Value ink_11126 = c.fn->held_()[2];  Value p_11152 = c[0]; Value fill_11153 = c[1]; Value t11943 = c[2]; if (t11943.undef()) t11943 = Value(true); Value stroke_11154 = t11943; Value t11944 = c[3]; if (t11944.undef()) t11944 = Value(1.0); Value al_11155 = t11944; 
(void)({ const Value t11945 = c2_11127; invoke(t11945, NM(132), SITE(7665), nullptr, uint32_t(0)); });
(void)({ const Value t11946 = p_11152; ({ const Value t11947[] = {Value(function(w743, "", 2, {c2_11127, self}, 2))}; invoke(t11946, NM(12), SITE(7666), t11947, uint32_t(1)); }); });
(void)({ const Value t11948 = c2_11127; invoke(t11948, NM(137), SITE(7667), nullptr, uint32_t(0)); });
if (truthy(fill_11153)) {
{
(void)({ const Value t11950 = ({ const Value t11949[] = {fill_11153, al_11155}; call(css11_11129, undefined, t11949, uint32_t(2)); }); set(c2_11127, NM(49), t11950, SITE(7668)); t11950; });
(void)({ const Value t11951 = c2_11127; invoke(t11951, NM(134), SITE(7669), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11154)) {
{
(void)({ const Value t11952 = ink_11126; set(c2_11127, NM(131), t11952, SITE(7670)); t11952; });
(void)({ const double t11953 = 1.0; set(c2_11127, NM(135), Value(t11953), SITE(7671)); t11953; });
(void)({ const Value t11954 = c2_11127; invoke(t11954, NM(136), SITE(7672), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shopCard 26840
Value f748(Value K_11178, Value i_11179, bool shop2_11180) { Globals& G = *now_; 
const Value t12007 = K_11178; needObject(t12007); Value css11_11181 = get(t12007, NM(188), SITE(7696)); Value mixc12_11182 = get(t12007, NM(189), SITE(7697)); Value L2_11183 = get(t12007, NM(190), SITE(7698)); Value line8_11184 = get(t12007, NM(195), SITE(7699)); Value c2_11185 = get(t12007, NM(99), SITE(7700)); Value world_11186 = get(t12007, NM(90), SITE(7701)); Value ink_11187 = ({ const Value t12008[] = {({ const Value t12009[] = {line8_11184, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11182, undefined, t12009, uint32_t(3)); }), Value(0.9)}; call(css11_11181, undefined, t12008, uint32_t(2)); }); Value box10_11188 = f735(K_11178, i_11179, ink_11187); Value look7_11189 = ({ const Value t12010 = get(get(world_11186, NM(62), SITE(7702)), NM(496), SITE(7703)); truthy(t12010) ? t12010 : Value(object()); }); Value own8_11190 = ({ const Value t12012 = ({ Value t12011 = G.LOOK3_887; element(t12011, get(i_11179, NM(351), SITE(7704))); }); truthy(t12012) ? t12012 : get(G.LOOK3_887, NM(496), SITE(7705)); }); Value T4_11191 = ({ const Value t12013[] = {K_11178, i_11179, look7_11189, ink_11187}; call(G.tint_872, undefined, t12013, uint32_t(4)); });
(void)({ const Value t12014 = Value(function(w749, "", 1, {world_11186, i_11179, K_11178, T4_11191, box10_11188}, 2)); set(T4_11191, NM(392), t12014, SITE(7706)); t12014; });
(void)({ const Value t12015 = c2_11185; invoke(t12015, NM(54), SITE(7707), nullptr, uint32_t(0)); });
if (shop2_11180) {
(void)({ const Value t12017 = ({ const Value t12016 = get(look7_11189, NM(331), SITE(7708)); truthy(t12016) ? t12016 : get(own8_11190, NM(331), SITE(7709)); }); ({ const Value t12018[] = {K_11178, i_11179, ({ const Value t12019[] = {get(G.AT_869, NM(331), SITE(7710))}; call(box10_11188, undefined, t12019, uint32_t(1)); }), T4_11191}; call(t12017, undefined, t12018, uint32_t(4)); }); });
} else {
(void)({ const Value t12021 = ({ const Value t12020 = get(look7_11189, NM(452), SITE(7711)); truthy(t12020) ? t12020 : G.price_5319; }); ({ const Value t12022[] = {K_11178, i_11179, ({ const Value t12023[] = {Value(26.3)}; call(box10_11188, undefined, t12023, uint32_t(1)); }), T4_11191, Value((-58.0))}; call(t12021, undefined, t12022, uint32_t(5)); }); });
}
(void)({ const Value t12024 = c2_11185; invoke(t12024, NM(61), SITE(7712), nullptr, uint32_t(0)); });
return undefined;
}
// show3 27531
Value f778(double z_11353, double x02_11354, Value x12_11355, Value draw4_11356, Value box10_11342, Value out7_11343, Value c2_11334) { 
Value B8_11357 = ({ const Value t12409[] = {Value(z_11353)}; call(box10_11342, undefined, t12409, uint32_t(1)); });
if (truthy(({ const Value t12410 = B8_11357; ({ const Value t12411[] = {Value(x02_11354), x12_11355}; invoke(t12410, NM(843), SITE(8007), t12411, uint32_t(2)); }); }))) {
(void)({ const Value t12412 = out7_11343; ({ const Value t12413[] = {listed({Value(z_11353), Value(function(w779, "", 0, {c2_11334, draw4_11356, B8_11357}, 2))})}; invoke(t12412, NM(5), SITE(8008), t12413, uint32_t(1)); }); });
}
return undefined;
}
// shade2 27730
Value f813(Value B8_11497, Value look7_11498, Value P14_11499, Value x_11500, double front5_11501) { Globals& G = *now_; 
for (Walk t12740((truthy(front5_11501) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t12740.next();) { Value q2_11502 = t12740.now();
(void)({ const Value t12741 = B8_11497; ({ const Value t12742[] = {Value((num(add(x_11500, q2_11502)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t12743[] = {({ const Value t12744 = get(look7_11498, NM(583), SITE(8206)); ({ const Value t12745[] = {Value(function(w814, "", 1, {}, 2))}; invoke(t12744, NM(41), SITE(8207), t12745, uint32_t(1)); }); })}; call(P14_11499, undefined, t12743, uint32_t(1)); })}; invoke(t12741, NM(227), SITE(8208), t12742, uint32_t(5)); }); });
}
if (!truthy(front5_11501)) {
return undefined;
}
(void)({ const Value t12746[] = {B8_11497, ({ Obj* t12747 = object(2); copyInto(t12747, look7_11498); t12747->put(NM(9), get(look7_11498, NM(281), SITE(8209))); Value{t12747}; }), P14_11499, Value((num(x_11500) - 1.8)), add(x_11500, Value(1.8)), Value(2.4), Value((equal(get(look7_11498, NM(281), SITE(8210)), TX(648)) ? 1.05 : 0.7))}; call(G.lid_910, undefined, t12746, uint32_t(7)); });
return undefined;
}
// function 28204
Value w851(const Call& c) { (void)c;     Value a2_11626 = c[0]; 
return Value(({ const double t13493 = (-1.0); set(a2_11626, NM(85), Value(t13493), SITE(8580)); t13493; }));
}
// function 28269
static Sleeper g870(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11653 = c[0]; 
Value s2_11654 = ({ const Value t13628 = S37_11653; ({ const Value t13629[] = {Value((-1.0)), Value(1.0)}; invoke(t13628, NM(887), SITE(8661), t13629, uint32_t(2)); }); }); Value f3_11655 = ({ const Value t13630 = S37_11653; ({ const Value t13631[] = {TX(441), null, made(SHAPE(182), {(less(s2_11654, Value(0.0), 1) ? Value((num(element(get(S37_11653, NM(288), SITE(8662)), 0.0)) - 1.0)) : add(element(get(S37_11653, NM(288), SITE(8663)), 1.0), Value(1.0))), get(S37_11653, NM(74), SITE(8664)), TX(947)})}; invoke(t13630, NM(889), SITE(8665), t13631, uint32_t(3)); }); }); Value b_11656 = ({ const Value t13632 = S37_11653; ({ const Value t13633[] = {TX(308), get(S37_11653, NM(0), SITE(8666)), get(S37_11653, NM(74), SITE(8667))}; invoke(t13632, NM(895), SITE(8668), t13633, uint32_t(3)); }); });
(void)({ const Value t13634 = s2_11654; set(f3_11655, NM(85), t13634, SITE(8669)); t13634; });
(void)(co_await Each{({ const Value t13635 = f3_11655; ({ const Value t13636[] = {Value(({ Value t13637 = get(S37_11653, NM(0), SITE(8670)); (num(t13637) - (num(s2_11654) * 1.5)); })), get(S37_11653, NM(74), SITE(8671)), made(SHAPE(169), {Value(0.9)})}; invoke(t13635, NM(886), SITE(8672), t13636, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13638 = S37_11653; ({ const Value t13639[] = {Value(2.0)}; invoke(t13638, NM(822), SITE(8673), t13639, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13640 = f3_11655; ({ const Value t13641[] = {Value(({ Value t13642 = get(S37_11653, NM(0), SITE(8674)); (num(t13642) - (num(s2_11654) * 0.4)); })), get(S37_11653, NM(74), SITE(8675)), made(SHAPE(169), {Value(0.4)})}; invoke(t13640, NM(886), SITE(8676), t13641, uint32_t(3)); }); })});
(void)({ const double t13643 = 1.0; set(f3_11655, NM(727), Value(t13643), SITE(8677)); t13643; });
(void)({ const Value t13644 = S37_11653; ({ const Value t13645[] = {TX(948), Value((-26.0)), f3_11655}; invoke(t13644, NM(870), SITE(8678), t13645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13646 = S37_11653; ({ const Value t13647[] = {({ const Value t13648 = S37_11653; ({ const Value t13649[] = {Value(5.0), Value(10.0)}; invoke(t13648, NM(86), SITE(8679), t13649, uint32_t(2)); }); })}; invoke(t13646, NM(822), SITE(8680), t13647, uint32_t(1)); }); })});
(void)({ const double t13650 = 0.0; set(f3_11655, NM(727), Value(t13650), SITE(8681)); t13650; });
(void)({ const bool t13651 = true; set(b_11656, NM(896), Value(t13651), SITE(8682)); t13651; });
(void)(co_await Each{({ const Value t13652 = f3_11655; ({ const Value t13653[] = {(less(s2_11654, Value(0.0), 1) ? add(element(get(S37_11653, NM(288), SITE(8683)), 1.0), Value(1.0)) : Value((num(element(get(S37_11653, NM(288), SITE(8684)), 0.0)) - 1.0))), get(S37_11653, NM(74), SITE(8685)), made(SHAPE(169), {Value(3.0)})}; invoke(t13652, NM(886), SITE(8686), t13653, uint32_t(3)); }); })});
(void)({ const bool t13654 = true; set(f3_11655, NM(896), Value(t13654), SITE(8687)); t13654; });
co_return undefined;
}
Value w870(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g870(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28545
Value w913(const Call& c) { (void)c;     Value a2_11744 = c[0]; 
(void)({ const double t14220 = 1.0; set(a2_11744, NM(85), Value(t14220), SITE(9073)); t14220; });
(void)({ const Value t14221 = ({ 0.0; undefined; }); set(a2_11744, NM(10), t14221, SITE(9074)); t14221; });
(void)({ const Value t14222 = TX(847); set(a2_11744, NM(433), t14222, SITE(9075)); t14222; });
return undefined;
}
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
// function 30163
static Sleeper g1133(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12213 = c.fn->held_()[0]; const Value g_12215 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17758 = S37_12213; ({ const Value t17759[] = {Value(1.0)}; invoke(t17758, NM(822), SITE(11491), t17759, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17760 = g_12215; ({ const Value t17761[] = {Value((num(element(get(S37_12213, NM(288), SITE(11492)), 0.0)) - 4.0)), get(G.Z_938, NM(79), SITE(11493)), made(SHAPE(169), {Value(0.8)})}; invoke(t17760, NM(886), SITE(11494), t17761, uint32_t(3)); }); })});
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 31141
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12516 = c[0]; Value p_12517 = c[1]; Value x12_12518 = c[2]; Value up1_12519 = c[3]; Value high4_12520 = c[4]; 
Value x02_12521 = get(p_12517, NM(0), SITE(12757)); Value u0_12522 = ({ const Value t19701 = get(p_12517, NM(603), SITE(12758)); truthy(t19701) ? t19701 : Value(0.0); }); double g_12523 = 1.62; double T1_12524 = std::sqrt(((2.0 * num(high4_12520)) / g_12523)); double T22_12525 = std::sqrt(((2.0 * (num(add(high4_12520, u0_12522)) - num(up1_12519))) / g_12523)); double T4_12526 = (T1_12524 + T22_12525); double v_12527 = (g_12523 * T1_12524);
double t_12528 = 0.0;
while ((t_12528 < T4_12526)) {
{
(void)(t_12528 = Jmin(T4_12526, num(({ double t19702 = t_12528; add(Value(t19702), (co_await Rest{undefined})); }))));
(void)({ const Value t19704 = add(x02_12521, Value((({ double t19703 = (num(x12_12518) - num(x02_12521)); (t19703 * t_12528); }) / T4_12526))); set(p_12517, NM(0), t19704, SITE(12759)); t19704; });
(void)({ const double t19708 = ({ Value t19707 = (less(up1_12519, u0_12522, 0) ? up1_12519 : Value(0.0)); Jmax(num(t19707), ({ Value t19706 = add(u0_12522, Value((v_12527 * t_12528))); (num(t19706) - ({ double t19705 = ((g_12523 / 2.0) * t_12528); (t19705 * t_12528); })); })); }); set(p_12517, NM(603), Value(t19708), SITE(12760)); t19708; });
}
}
(void)({ const Value t19709 = up1_12519; set(p_12517, NM(603), t19709, SITE(12761)); t19709; });
co_return Value(T4_12526);
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31354
static Sleeper g1267(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12603 = c[0]; 
Value a2_12604 = ({ const Value t20163 = S37_12603; ({ const Value t20164[] = {({ const Value t20165 = S37_12603; ({ const Value t20166[] = {TX(653), TX(867), TX(660), TX(699)}; invoke(t20165, NM(887), SITE(13049), t20166, uint32_t(4)); }); }), ({ const Value t20167 = S37_12603; ({ const Value t20168[] = {TX(35), TX(32)}; invoke(t20167, NM(887), SITE(13050), t20168, uint32_t(2)); }); })}; invoke(t20163, NM(888), SITE(13051), t20164, uint32_t(2)); }); }); Value k_12605 = (truthy(({ const Value t20171 = S37_12603; ({ const Value t20172[] = {Value(0.4)}; invoke(t20171, NM(571), SITE(13053), t20172, uint32_t(1)); }); })) ? ({ const Value t20169 = S37_12603; ({ const Value t20170[] = {TX(925), TX(35)}; invoke(t20169, NM(888), SITE(13052), t20170, uint32_t(2)); }); }) : null);
(void)({ const Value t20173 = ({ 0.0; undefined; }); set(a2_12604, NM(10), t20173, SITE(13054)); t20173; });
if (truthy(k_12605)) {
{
(void)({ const Value t20174 = ({ 0.0; undefined; }); set(k_12605, NM(10), t20174, SITE(13055)); t20174; });
(void)({ const Value t20175 = S37_12603; ({ const Value t20176[] = {({ const Value t20177 = k_12605; ({ const Value t20178[] = {add(get(G.WC_898, NM(169), SITE(13056)), Value(2.2)), Value(23.9), G.slow_932}; invoke(t20177, NM(886), SITE(13057), t20178, uint32_t(3)); }); })}; invoke(t20175, NM(283), SITE(13058), t20176, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20179 = a2_12604; ({ const Value t20180[] = {add(get(G.WC_898, NM(169), SITE(13059)), Value(1.25)), Value(24.2), G.slow_932}; invoke(t20179, NM(886), SITE(13060), t20180, uint32_t(3)); }); })});
(void)({ const double t20181 = (-1.0); set(a2_12604, NM(85), Value(t20181), SITE(13061)); t20181; });
(void)(co_await Each{({ const Value t20182 = a2_12604; ({ const Value t20183[] = {TX(166), Value(2.0)}; invoke(t20182, NM(890), SITE(13062), t20183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20184 = a2_12604; ({ const Value t20185[] = {TX(900), ({ const Value t20186 = S37_12603; ({ const Value t20187[] = {Value(6.0), Value(10.0)}; invoke(t20186, NM(86), SITE(13063), t20187, uint32_t(2)); }); })}; invoke(t20184, NM(890), SITE(13064), t20185, uint32_t(2)); }); })});
(void)({ const Value t20188 = S37_12603; ({ const Value t20189[] = {TX(1111), Value((-22.0)), a2_12604}; invoke(t20188, NM(870), SITE(13065), t20189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20190 = a2_12604; ({ const Value t20191[] = {TX(797), Value(1.4)}; invoke(t20190, NM(890), SITE(13066), t20191, uint32_t(2)); }); })});
if (truthy(k_12605)) {
{
(void)(co_await Each{({ const Value t20192 = k_12605; ({ const Value t20193[] = {add(get(G.WC_898, NM(169), SITE(13067)), Value(1.6)), Value(24.1), G.slow_932}; invoke(t20192, NM(886), SITE(13068), t20193, uint32_t(3)); }); })});
(void)({ const double t20194 = (-1.0); set(k_12605, NM(85), Value(t20194), SITE(13069)); t20194; });
(void)(co_await Each{({ const Value t20195 = S37_12603; ({ const Value t20196[] = {({ const Value t20197 = a2_12604; ({ const Value t20198[] = {TX(769), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20197, NM(890), SITE(13070), t20198, uint32_t(3)); }); }), ({ const Value t20199 = k_12605; ({ const Value t20200[] = {TX(47), Value(5.0)}; invoke(t20199, NM(890), SITE(13071), t20200, uint32_t(2)); }); })}; invoke(t20195, NM(232), SITE(13072), t20196, uint32_t(2)); }); })});
(void)({ const Value t20201 = S37_12603; ({ const Value t20202[] = {TX(1111), Value((-22.0)), k_12605}; invoke(t20201, NM(870), SITE(13073), t20202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20203 = k_12605; ({ const Value t20204[] = {TX(931), Value(1.4)}; invoke(t20203, NM(890), SITE(13074), t20204, uint32_t(2)); }); })});
(void)({ const Value t20205 = S37_12603; ({ const Value t20206[] = {({ const Value t20207 = k_12605; ({ const Value t20208[] = {Value(1.0), G.slow_932}; invoke(t20207, NM(892), SITE(13075), t20208, uint32_t(2)); }); })}; invoke(t20205, NM(283), SITE(13076), t20206, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20209 = a2_12604; ({ const Value t20210[] = {Value(1.0), G.slow_932}; invoke(t20209, NM(892), SITE(13077), t20210, uint32_t(2)); }); })});
co_return undefined;
}
Value w1267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 36647
Value w1448(const Call& c) { (void)c;   const Value f3_13357 = c.fn->held_()[0]; const Value x_13358 = c.fn->held_()[1]; const Value y_13359 = c.fn->held_()[2];  Value q2_13361 = c[0]; 
return Value(((((({ Value t23382 = get(q2_13361, NM(107), SITE(15453)); (num(t23382) * num(get(f3_13357, NM(107), SITE(15454)))); }) > 0.0) && ({ Value t23383 = get(q2_13361, NM(994), SITE(15455)); equal(t23383, get(f3_13357, NM(994), SITE(15456))); })) && (std::fabs((num(element(({ Value t23384 = get(q2_13361, NM(190), SITE(15457)); element(t23384, (num(lengthOf(get(q2_13361, NM(190), SITE(15458)), SITE(15459))) - 1.0)); }), 0.0)) - num(x_13358))) < 26.0)) && (std::fabs((num(element(({ Value t23385 = get(q2_13361, NM(190), SITE(15460)); element(t23385, (num(lengthOf(get(q2_13361, NM(190), SITE(15461)), SITE(15462))) - 1.0)); }), 1.0)) - num(y_13359))) < 5.0)));
}
// wash4 43653
Value f1677(Value l_15097, Value q2_15098, Value c2_15051, Value K_15049, Value R3_15050, Value PX_15052, Value css11_15055, double shown3_15065, Value parts3_15072) { Globals& G = *now_; 
Value k_15099 = f1675(Value((num(({ Value t27360 = get(q2_15098, NM(100), SITE(18120)); add(t27360, get(q2_15098, NM(169), SITE(18121))); })) / 2.0)), parts3_15072); Value C3_15100 = f1670(({ const Value t27361 = get(k_15099, NM(255), SITE(18122)); ({ const Value t27362[] = {Value(function(w1678, "", 2, {q2_15098}, 2))}; invoke(t27361, NM(41), SITE(18123), t27362, uint32_t(1)); }); }), K_15049);
(void)({ const Value t27363 = c2_15051; invoke(t27363, NM(132), SITE(18124), nullptr, uint32_t(0)); });
for (Walk t27364(l_15097); t27364.next();) { Value e_15103 = t27364.now();
(void)({ const Value t27365[] = {K_15049, R3_15050, get(e_15103, NM(100), SITE(18125)), get(e_15103, NM(169), SITE(18126)), get(e_15103, NM(1116), SITE(18127)), get(e_15103, NM(1113), SITE(18128))}; call(G.piece_1178, undefined, t27365, uint32_t(6)); });
}
if (({ Value t27366 = get(q2_15098, NM(1112), SITE(18129)); !equal(t27366, ({ 0.0; undefined; })); })) {
{
Value x02_15104 = ({ const Value t27367[] = {get(q2_15098, NM(571), SITE(18130)), Value(30.0)}; call(PX_15052, undefined, t27367, uint32_t(2)); }); Value x12_15105 = ({ const Value t27368[] = {get(q2_15098, NM(97), SITE(18131)), Value(30.0)}; call(PX_15052, undefined, t27368, uint32_t(2)); }); Value g_15106 = ({ const Value t27369 = c2_15051; ({ const Value t27370[] = {x02_15104, Value(0.0), x12_15105, Value(0.0)}; invoke(t27369, NM(225), SITE(18132), t27370, uint32_t(4)); }); });
(void)({ const Value t27371 = g_15106; ({ const Value t27372[] = {Value(0.0), ({ const Value t27373[] = {C3_15100, Value(((0.9 * num(get(q2_15098, NM(1112), SITE(18133)))) * shown3_15065))}; call(css11_15055, undefined, t27373, uint32_t(2)); })}; invoke(t27371, NM(226), SITE(18134), t27372, uint32_t(2)); }); });
(void)({ const Value t27374 = g_15106; ({ const Value t27375[] = {Value(1.0), ({ const Value t27376[] = {C3_15100, Value(((0.9 * num(get(q2_15098, NM(1117), SITE(18135)))) * shown3_15065))}; call(css11_15055, undefined, t27376, uint32_t(2)); })}; invoke(t27374, NM(226), SITE(18136), t27375, uint32_t(2)); }); });
(void)({ const Value t27377 = g_15106; set(c2_15051, NM(49), t27377, SITE(18137)); t27377; });
}
} else {
(void)({ const Value t27379 = ({ const Value t27378[] = {C3_15100, Value(shown3_15065)}; call(css11_15055, undefined, t27378, uint32_t(2)); }); set(c2_15051, NM(49), t27379, SITE(18138)); t27379; });
}
(void)({ const Value t27380 = c2_15051; invoke(t27380, NM(134), SITE(18139), nullptr, uint32_t(0)); });
return undefined;
}
// function 43746
Value w1686(const Call& c) { (void)c;   const Value z_15157 = c.fn->held_()[0]; const Value e_15156 = c.fn->held_()[1];  Value X_15158 = c[0]; 
return Value((num(add(({ const Value t27397[] = {X_15158}; call(z_15157, undefined, t27397, uint32_t(1)); }), e_15156)) - 0.3));
}
// fill 52019
Value f1986(Value o_18265, Value a2_18266, Box* tone3_17186, Value z_18250, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(a2_18266)) a2_18266 = Value(1.0); 
return ({ const Value t34697[] = {({ const Value t34698[] = {f2114(z_18250, ({ const Value t34699 = L2_17146->v; ({ const Value t34700[] = {o_18265}; invoke(t34699, NM(229), SITE(22356), t34700, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22357)), Value((0.35 * num(get(L2_17146->v, NM(179), SITE(22358)))))}; call(G.mixc_1313, undefined, t34698, uint32_t(3)); }), a2_18266}; call(G.css_1312, undefined, t34697, uint32_t(2)); });
}
Value w1986(const Call& c) { (void)c; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18250 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1986(c[0], c[1], tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// blocked 50385
bool f2145(Value X_19238, Box* tunnels_17231, Box* stations_17232) { 
for (Walk t36947(tunnels_17231->v); t36947.next();) { Value i_19239 = t36947.now();
if ((less(X_19238, Value((num(get(i_19239, NM(81), SITE(23664))) - 6.0)), 1) && less(X_19238, add(get(i_19239, NM(82), SITE(23665)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t36948(stations_17232->v); t36948.next();) { Value i_19240 = t36948.now();
if ((std::fabs((num(X_19238) - num(get(i_19240, NM(81), SITE(23666))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2145(const Call& c) { (void)c; Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2145(c[0], tunnels_17231, stations_17232)); }
// function 53752
Value w2213(const Call& c) { (void)c;   const Value q2_19610 = c.fn->held_()[0]; const double per_19571 = num(c.fn->held_()[1]);  Value o_19615 = c[0]; 
return ({ const Value t37408 = ({ const Value t37406 = ({ const bool t37402 = !equal(o_19615, q2_19610); !t37402 ? Value(t37402) : get(o_19615, NM(18), SITE(24051)); }); !truthy(t37406) ? t37406 : Value(({ double t37405 = std::fabs(({ Value t37403 = get(o_19615, NM(81), SITE(24052)); (num(t37403) - num(get(q2_19610, NM(81), SITE(24053)))); })); (t37405 < (num(add(({ Value t37404 = get(q2_19610, NM(736), SITE(24054)); add(t37404, get(o_19615, NM(736), SITE(24055))); }), Value(9.0))) * per_19571)); })); }); !truthy(t37408) ? t37408 : Value(({ Value t37407 = get(o_19615, NM(86), SITE(24056)); less(t37407, get(q2_19610, NM(86), SITE(24057)), 1); })); });
}
// function 54788
Value w2219(const Call& c) { (void)c;     Value p_19642 = c[0]; 
return element(p_19642, 0.0);
}
// function 55354
Value w2246(const Call& c) { (void)c;   const double w_19775 = num(c.fn->held_()[0]);  Value __19788 = c[0]; Value q2_19789 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_19789) * 0.43)))}), listed({Value((w_19775 - 0.6)), Value((1.2 + (num(q2_19789) * 0.43)))})});
}
// on 56544
Value f2250(Value K_19800, Value o_19801, Value z_19802, Value H5_19803, double n3_19804, Value draw4_19805) { 
const Value t37843 = K_19800; needObject(t37843); Value c2_19806 = get(t37843, NM(99), SITE(24334)); Value L2_19807 = get(t37843, NM(190), SITE(24335)); Value l_19808 = ({ Value t37845 = get(o_19801, NM(107), SITE(24336)); Value t37846 = ({ const Value t37844 = get(o_19801, NM(525), SITE(24337)); truthy(t37844) ? t37844 : TX(26); }); Value t37847 = get(o_19801, NM(81), SITE(24338)); f420(t37845, t37846, t37847, get(o_19801, NM(85), SITE(24339)), H5_19803); }); Value p_19809 = element(l_19808, n3_19804);
if (!truthy(p_19809)) {
return undefined;
}
double m3_19810 = ({ Value t37848 = get(K_19800, NM(154), SITE(24340)); (num(t37848) / num(add(z_19802, get(K_19800, NM(249), SITE(24341))))); }); Value dim6_19811 = Value(function(w2251, "dim6", 1, {K_19800, L2_19807}, 2));
(void)({ const Value t37849 = c2_19806; invoke(t37849, NM(54), SITE(24342), nullptr, uint32_t(0)); });
(void)({ const Value t37850 = c2_19806; ({ const Value t37851[] = {({ const Value t37852 = K_19800; ({ const Value t37853[] = {get(p_19809, NM(76), SITE(24343)), z_19802}; invoke(t37852, NM(260), SITE(24344), t37853, uint32_t(2)); }); }), ({ const Value t37854 = K_19800; ({ const Value t37855[] = {get(p_19809, NM(155), SITE(24345)), z_19802}; invoke(t37854, NM(261), SITE(24346), t37855, uint32_t(2)); }); })}; invoke(t37850, NM(153), SITE(24347), t37851, uint32_t(2)); }); });
(void)({ const Value t37856 = c2_19806; ({ const Value t37857[] = {Value((-num(get(p_19809, NM(100), SITE(24348)))))}; invoke(t37856, NM(526), SITE(24349), t37857, uint32_t(1)); }); });
(void)({ const Value t37858 = c2_19806; ({ const Value t37859[] = {Value((num(get(o_19801, NM(85), SITE(24350))) * m3_19810)), Value((-m3_19810))}; invoke(t37858, NM(128), SITE(24351), t37859, uint32_t(2)); }); });
(void)({ const Value t37860 = TX(70); set(c2_19806, NM(129), t37860, SITE(24352)); t37860; });
(void)({ const Value t37863 = ({ const Value t37861 = K_19800; ({ const Value t37862[] = {get(K_19800, NM(195), SITE(24353)), Value(0.8)}; invoke(t37861, NM(188), SITE(24354), t37862, uint32_t(2)); }); }); set(c2_19806, NM(131), t37863, SITE(24355)); t37863; });
(void)({ const double t37864 = (0.9 / m3_19810); set(c2_19806, NM(135), Value(t37864), SITE(24356)); t37864; });
(void)({ const Value t37865[] = {c2_19806, dim6_19811, (truthy(n3_19804) ? element(get(get(element(l_19808, 0.0), NM(524), SITE(24357)), NM(409), SITE(24358)), 0.0) : Value(0.0)), get(p_19809, NM(524), SITE(24359))}; call(draw4_19805, undefined, t37865, uint32_t(4)); });
(void)({ const Value t37866 = c2_19806; invoke(t37866, NM(61), SITE(24360), nullptr, uint32_t(0)); });
return undefined;
}
// buttes 56915
Value f2262(Value K_19878, Value n3_19879, Value z_19880, Value i0_19881, Value N8_19882, Value x02_19883, Value dx_19884, Value SP_19885, Value Y_19886) { Globals& G = *now_; 
const Value t38062 = listOf(element(G.ROW3_1596, z_19880)); Value G14_19887 = element(t38062, 0.0); Value p_19888 = element(t38062, 1.0); Value lo_19889 = element(t38062, 2.0); Value hi_19890 = element(t38062, 3.0); Value wide3_19891 = element(t38062, 4.0); Value sd_19892 = get(get(K_19878, NM(90), SITE(24483)), NM(72), SITE(24484)); double m3_19893 = ({ Value t38063 = get(K_19878, NM(154), SITE(24485)); (num(t38063) / num(add(z_19880, get(K_19878, NM(249), SITE(24486))))); }); double a2_19894 = (std::floor(((num(i0_19881) * num(dx_19884)) / num(G14_19887))) - 1.0); double b_19895 = (std::ceil(((num(add(i0_19881, N8_19882)) * num(dx_19884)) / num(G14_19887))) + 1.0); Value sun_19896 = ({ const Value t38064[] = {K_19878}; call(G.sunSide_1594, undefined, t38064, uint32_t(1)); }); Value g_19897 = ({ const Value t38065[] = {K_19878}; call(G.dusk_1595, undefined, t38065, uint32_t(1)); }); bool snow2_19898 = ({ Value t38066 = get(K_19878, NM(201), SITE(24487)); less(t38066, get(get(K_19878, NM(91), SITE(24488)), NM(338), SITE(24489)), 0); });
{ Box* i_19899 = box(Value(a2_19894));
for (bool t38067 = false;; t38067 = true) { if (t38067) { i_19899 = box(i_19899->v); (i_19899->v = Value((num(i_19899->v) + 1.0)));
 } if (!less(i_19899->v, Value(b_19895), 2)) break;
{
double X_19901 = (num(({ Value t38068 = add(i_19899->v, Value(0.15)); add(t38068, Value((0.7 * num(f2263(1.0, sd_19892, n3_19879, i_19899))))); })) * num(G14_19887)); Value on13_19902 = ({ const Value t38069 = get(K_19878, NM(90), SITE(24490)); ({ const Value t38070[] = {Value(X_19901), Value(function(w2264, "", 1, {}, 2))}; invoke(t38069, NM(266), SITE(24491), t38070, uint32_t(2)); }); });
if ((less(on13_19902, Value(0.5), 0) || less(f2263(0.0, sd_19892, n3_19879, i_19899), p_19888, 1))) {
continue;
}
Value kind3_19903 = (less(f2263(2.0, sd_19892, n3_19879, i_19899), Value(0.34), 0) ? TX(1642) : (less(f2263(2.0, sd_19892, n3_19879, i_19899), Value(0.6), 0) ? TX(1740) : (less(f2263(2.0, sd_19892, n3_19879, i_19899), Value(0.82), 0) ? TX(1741) : TX(1742)))); double h4_19904 = ({ double t38072 = (num(({ const Value t38071[] = {lo_19889, hi_19890, f2263(3.0, sd_19892, n3_19879, i_19899)}; call(G.mix_26, undefined, t38071, uint32_t(3)); })) * m3_19893); (t38072 * (equal(kind3_19903, TX(1740)) ? 0.82 : 1.0)); }); double w_19905 = ({ double t38074 = ((num(wide3_19891) * num(({ const Value t38073[] = {Value(0.7), Value(1.25), f2263(4.0, sd_19892, n3_19879, i_19899)}; call(G.mix_26, undefined, t38073, uint32_t(3)); }))) * m3_19893); (t38074 * (equal(kind3_19903, TX(1740)) ? 2.1 : (equal(kind3_19903, TX(1742)) ? 0.9 : 0.8))); }); Value px3_19906 = ({ const Value t38075 = K_19878; ({ const Value t38076[] = {Value(X_19901), z_19880}; invoke(t38075, NM(260), SITE(24492), t38076, uint32_t(2)); }); }); double j_19907 = Jround(((num(px3_19906) - num(x02_19883)) / num(SP_19885)));
if ((less(px3_19906, Value((num(get(get(K_19878, NM(204), SITE(24493)), NM(0), SITE(24494))) - w_19905)), 0) || less(px3_19906, add(get(K_19878, NM(264), SITE(24495)), Value(w_19905)), 1))) {
continue;
}
Value y_19908 = add(element(Y_19886, ({ const Value t38077[] = {Value(j_19907), Value(0.0), Value((num(N8_19882) - 1.0))}; call(G.clamp_25, undefined, t38077, uint32_t(3)); })), Value(2.5));
(void)f2254(K_19878, px3_19906, y_19908, w_19905, h4_19904, made(SHAPE(403), {add(Value((num(i_19899->v) * 31.0)), n3_19879), kind3_19903, z_19880, sun_19896, g_19897, Value(snow2_19898), ({ Value t38078 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t38078, double(i32((num(f2263(5.0, sd_19892, n3_19879, i_19899)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 58127
Value w2295(const Call& c) { (void)c;   const Value l_20125 = c.fn->held_()[0]; Box* i_20128 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20131 = c[0]; 
return Value((((!equal(q2_20131, element(l_20125, (num(i_20128->v) - 1.0))) && !equal(q2_20131, element(l_20125, (num(i_20128->v) - 2.0)))) && !equal(q2_20131, element(l_20125, add(i_20128->v, Value(1.0))))) && !equal(q2_20131, element(l_20125, add(i_20128->v, Value(2.0))))));
}
// rider5 64408
Value f2443(Value P14_21132, double roll4_21133, Value o_21134, Value tint4_21135, Value load_21136) { 

(void)f2444(M_PI, ({ const Value t40667[] = {get(o_21134, NM(103), SITE(26080))}; call(tint4_21135, undefined, t40667, uint32_t(1)); }), roll4_21133, P14_21132, tint4_21135);
(void)({ Value t40669; t40669 = ({ const Value t40670 = load_21136; if (t40670.none()) goto L40668; ({ const Value t40671[] = {P14_21132}; call(t40670, undefined, t40671, uint32_t(1)); }); }); L40668: t40669; });
(void)({ const Value t40672 = P14_21132; ({ const Value t40673[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t40674[] = {get(o_21134, NM(102), SITE(26081))}; call(tint4_21135, undefined, t40674, uint32_t(1)); })}; invoke(t40672, NM(203), SITE(26082), t40673, uint32_t(2)); }); });
(void)f2444(0.0, ({ const Value t40675[] = {get(o_21134, NM(103), SITE(26083))}; call(tint4_21135, undefined, t40675, uint32_t(1)); }), roll4_21133, P14_21132, tint4_21135);
(void)({ const Value t40676 = P14_21132; ({ const Value t40677[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t40678[] = {get(o_21134, NM(102), SITE(26084))}; call(tint4_21135, undefined, t40678, uint32_t(1)); }), Value((0.09 * num(get(P14_21132, NM(191), SITE(26085)))))}; invoke(t40676, NM(205), SITE(26086), t40677, uint32_t(3)); }); });
(void)({ const Value t40679 = P14_21132; ({ const Value t40680[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t40681[] = {get(o_21134, NM(105), SITE(26087))}; call(tint4_21135, undefined, t40681, uint32_t(1)); })}; invoke(t40679, NM(207), SITE(26088), t40680, uint32_t(4)); }); });
(void)({ const Value t40682 = P14_21132; ({ const Value t40683[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t40684[] = {({ const Value t40685 = get(o_21134, NM(104), SITE(26089)); truthy(t40685) ? t40685 : TX(1824); })}; call(tint4_21135, undefined, t40684, uint32_t(1)); }), Value(false)}; invoke(t40682, NM(203), SITE(26090), t40683, uint32_t(3)); }); });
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
// function 67801
Value w2577(const Call& c) { (void)c;   const Value c2_22084 = c.fn->held_()[0]; const Value q2_22138 = c.fn->held_()[1]; const double a2_22136 = num(c.fn->held_()[2]);  Value p_22139 = c[0]; Value i_22140 = c[1]; 
return ({ const Value t42691 = c2_22084; const Value t42692 = element(t42691, (truthy(i_22140) ? TX(87) : TX(88))); ({ const Value t42693[] = {element(p_22139, 0.0), Value(({ Value t42696 = element(p_22139, 1.0); (num(t42696) - (({ double t42695 = (truthy(({ const Value t42694 = i_22140; !truthy(t42694) ? t42694 : Value(less(i_22140, Value((num(lengthOf(q2_22138, SITE(27329))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t42695 * Jmin(num(element(p_22139, 3.0)), 11.0)); }) * a2_22136)); }))}; call(t42692, t42691, t42693, uint32_t(2)); }); });
}
// function 69683
Value w2630(const Call& c) { (void)c;   const double X_22610 = num(c.fn->held_()[0]);  Value q2_22611 = c[0]; 
return Value(((equal(get(q2_22611, NM(9), SITE(27990)), TX(97)) && less(Value(X_22610), add(get(q2_22611, NM(81), SITE(27991)), Value(58.0)), 1)) && (X_22610 < (num(get(q2_22611, NM(82), SITE(27992))) - 82.0))));
}
// b 69955
Value f2634(double y02_22673, double y12_22674, double k_22675, Value P14_22654, double a2_22655, double w_22666, Value h4_22656, Value body3_22665, bool fine_22661) { 
return ({ const Value t43924 = P14_22654; ({ const Value t43925[] = {listed({listed({Value((a2_22655 - (w_22666 * k_22675))), Value((num(h4_22656) * y02_22673))}), listed({Value((a2_22655 - (w_22666 * k_22675))), Value((num(h4_22656) * y12_22674))}), listed({Value((a2_22655 + (w_22666 * k_22675))), Value((num(h4_22656) * y12_22674))}), listed({Value((a2_22655 + (w_22666 * k_22675))), Value((num(h4_22656) * y02_22673))})}), body3_22665, Value(fine_22661)}; invoke(t43924, NM(203), SITE(28058), t43925, uint32_t(3)); }); });
}
// shoals 75926
Value f2738(Value K_23557) { Globals& G = *now_; 
const Value t45844 = K_23557; needObject(t45844); Value c2_23558 = get(t45844, NM(99), SITE(29063)); Value css11_23559 = get(t45844, NM(188), SITE(29064)); Value mixc12_23560 = get(t45844, NM(189), SITE(29065)); Value L2_23561 = get(t45844, NM(190), SITE(29066)); Value PX_23562 = get(t45844, NM(260), SITE(29067)); Value PY_23563 = get(t45844, NM(261), SITE(29068)); Value f3_23564 = get(t45844, NM(154), SITE(29069)); Value dz_23565 = get(t45844, NM(249), SITE(29070)); Value box10_23566 = get(t45844, NM(204), SITE(29071)); Value right_23567 = get(t45844, NM(264), SITE(29072)); Value sd_23568 = get(get(K_23557, NM(90), SITE(29073)), NM(72), SITE(29074));
if (less(get(L2_23561, NM(223), SITE(29075)), Value(0.02), 0)) {
return undefined;
}
Value pale2_23569 = ({ const Value t45845[] = {({ const Value t45846 = L2_23561; ({ const Value t45847[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t45846, NM(229), SITE(29076), t45847, uint32_t(1)); }); }), get(L2_23561, NM(238), SITE(29077)), Value(0.25)}; call(mixc12_23560, undefined, t45845, uint32_t(3)); }); Value dark4_23570 = ({ const Value t45848[] = {({ const Value t45849 = L2_23561; ({ const Value t45850[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t45849, NM(229), SITE(29078), t45850, uint32_t(1)); }); }), get(L2_23561, NM(62), SITE(29079)), Value(0.2)}; call(mixc12_23560, undefined, t45848, uint32_t(3)); });
{ Box* e_23571 = box(Value(0.0));
for (bool t45851 = false;; t45851 = true) { if (t45851) { e_23571 = box(e_23571->v); (e_23571->v = Value((num(e_23571->v) + 1.0)));
 } if (!less(e_23571->v, Value(7.0), 0)) break;
{
double z_23572 = (150.0 * Jpow(1.42, num(e_23571->v))); double G14_23573 = (z_23572 * 0.95); double m3_23574 = (num(f3_23564) / num(add(Value(z_23572), dz_23565))); Value y_23575 = ({ const Value t45852[] = {Value(0.0), Value(z_23572)}; call(PY_23563, undefined, t45852, uint32_t(2)); });
if ((less(y_23575, get(K_23557, NM(258), SITE(29080)), 1) || less(y_23575, add(get(K_23557, NM(574), SITE(29081)), Value(2.0)), 0))) {
continue;
}
{ Box* i_23576 = box(Value(std::floor((((({ Value t45855 = get(box10_23566, NM(0), SITE(29082)); (num(t45855) - num(({ const Value t45854[] = {Value(0.0), Value(z_23572)}; call(PX_23562, undefined, t45854, uint32_t(2)); }))); }) / m3_23574) - G14_23573) / G14_23573))));
for (bool t45853 = false;; t45853 = true) { if (t45853) { i_23576 = box(i_23576->v); (i_23576->v = Value((num(i_23576->v) + 1.0)));
 } if (!({ Value t45857 = i_23576->v; less(t45857, Value(((((num(right_23567) - num(({ const Value t45856[] = {Value(0.0), Value(z_23572)}; call(PX_23562, undefined, t45856, uint32_t(2)); }))) / m3_23574) + G14_23573) / G14_23573)), 2); })) break;
{

if (less(f2739(0.0, sd_23568, e_23571, i_23576), Value(0.62), 1)) {
continue;
}
double X_23578 = (num(({ Value t45858 = i_23576->v; add(t45858, f2739(1.0, sd_23568, e_23571, i_23576)); })) * G14_23573); double a2_23579 = ({ double t45862 = ({ double t45861 = ({ Value t45859 = get(L2_23561, NM(223), SITE(29083)); (num(t45859) * (less(f2739(2.0, sd_23568, e_23571, i_23576), Value(0.55), 0) ? 0.3 : 0.26)); }); (t45861 * num(({ const Value t45860[] = {K_23557, Value(X_23578), TX(185)}; call(G.share3_2178, undefined, t45860, uint32_t(3)); }))); }); (t45862 * (1.0 - (0.5 * num(get(get(K_23557, NM(91), SITE(29084)), NM(159), SITE(29085)))))); });
if ((a2_23579 < 0.02)) {
continue;
}
Value x_23580 = ({ const Value t45863[] = {Value(X_23578), Value(z_23572)}; call(PX_23562, undefined, t45863, uint32_t(2)); }); double w_23581 = ((G14_23573 * m3_23574) * (0.3 + (0.4 * num(f2739(3.0, sd_23568, e_23571, i_23576))))); double h4_23582 = Jmax(1.0, ({ double t45865 = (num(({ const Value t45864[] = {Value(0.0), Value((z_23572 * 0.86))}; call(PY_23563, undefined, t45864, uint32_t(2)); })) - num(y_23575)); (t45865 * (0.5 + (0.7 * num(f2739(4.0, sd_23568, e_23571, i_23576))))); }));
(void)({ const Value t45867 = ({ const Value t45866[] = {(less(f2739(2.0, sd_23568, e_23571, i_23576), Value(0.55), 0) ? pale2_23569 : dark4_23570), Value(a2_23579)}; call(css11_23559, undefined, t45866, uint32_t(2)); }); set(c2_23558, NM(49), t45867, SITE(29086)); t45867; });
(void)({ const Value t45868 = c2_23558; invoke(t45868, NM(132), SITE(29087), nullptr, uint32_t(0)); });
(void)({ const Value t45869 = c2_23558; ({ const Value t45870[] = {x_23580, y_23575, Value(w_23581), Value(h4_23582), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t45869, NM(133), SITE(29088), t45870, uint32_t(7)); }); });
(void)({ const Value t45871 = c2_23558; ({ const Value t45872[] = {add(x_23580, Value((w_23581 * (0.5 - num(f2739(5.0, sd_23568, e_23571, i_23576)))))), add(y_23575, Value((h4_23582 * 0.5))), Value((w_23581 * 0.7)), Value((h4_23582 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t45871, NM(133), SITE(29089), t45872, uint32_t(7)); }); });
(void)({ const Value t45873 = c2_23558; invoke(t45873, NM(134), SITE(29090), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// done2 76070
Value f2751(Box* l_23726, Value c2_23707, Value PX_23711, double z1_23719, Value PY_23712, double z0_23720, Value css11_23708, Value mixc12_23709, Value water5_23727, Value L2_23710, Value K_23706, Value world_23713) { 
if (less(lengthOf(l_23726->v, SITE(29279)), Value(2.0), 0)) {
{
(void)(l_23726->v = Value(array()));
return undefined;
}
}
(void)({ const Value t46127 = c2_23707; invoke(t46127, NM(132), SITE(29280), nullptr, uint32_t(0)); });
(void)({ const Value t46128 = l_23726->v; ({ const Value t46129[] = {Value(function(w2752, "", 2, {c2_23707, PX_23711, Value(z1_23719), PY_23712, K_23706, world_23713}, 2))}; invoke(t46128, NM(12), SITE(29281), t46129, uint32_t(1)); }); });
for (Walk t46130(({ const Value t46132 = ({ const Value t46131 = l_23726->v; invoke(t46131, NM(187), SITE(29282), nullptr, uint32_t(0)); }); invoke(t46132, NM(177), SITE(29283), nullptr, uint32_t(0)); })); t46130.next();) { Value X_23735 = t46130.now();
(void)({ const Value t46133 = c2_23707; ({ const Value t46134[] = {({ const Value t46135[] = {X_23735, Value(z0_23720)}; call(PX_23711, undefined, t46135, uint32_t(2)); }), add(({ const Value t46136[] = {f2749(X_23735, K_23706, world_23713), Value(z0_23720)}; call(PY_23712, undefined, t46136, uint32_t(2)); }), Value(1.0))}; invoke(t46133, NM(138), SITE(29284), t46134, uint32_t(2)); }); });
}
(void)({ const Value t46137 = c2_23707; invoke(t46137, NM(137), SITE(29285), nullptr, uint32_t(0)); });
Value y02_23731 = ({ const Value t46138[] = {f2749(element(l_23726->v, 0.0), K_23706, world_23713), Value(z1_23719)}; call(PY_23712, undefined, t46138, uint32_t(2)); }); Value g_23732 = ({ const Value t46139 = c2_23707; ({ const Value t46140[] = {Value(0.0), y02_23731, Value(0.0), ({ const Value t46141[] = {f2749(element(l_23726->v, 0.0), K_23706, world_23713), Value(z0_23720)}; call(PY_23712, undefined, t46141, uint32_t(2)); })}; invoke(t46139, NM(225), SITE(29286), t46140, uint32_t(4)); }); });
(void)({ const Value t46142 = g_23732; ({ const Value t46143[] = {Value(0.0), ({ const Value t46144[] = {({ const Value t46145[] = {water5_23727, get(L2_23710, NM(62), SITE(29287)), Value(0.62)}; call(mixc12_23709, undefined, t46145, uint32_t(3)); })}; call(css11_23708, undefined, t46144, uint32_t(1)); })}; invoke(t46142, NM(226), SITE(29288), t46143, uint32_t(2)); }); });
(void)({ const Value t46146 = g_23732; ({ const Value t46147[] = {Value(0.35), ({ const Value t46148[] = {({ const Value t46149[] = {water5_23727, get(L2_23710, NM(62), SITE(29289)), Value(0.3)}; call(mixc12_23709, undefined, t46149, uint32_t(3)); })}; call(css11_23708, undefined, t46148, uint32_t(1)); })}; invoke(t46146, NM(226), SITE(29290), t46147, uint32_t(2)); }); });
(void)({ const Value t46150 = g_23732; ({ const Value t46151[] = {Value(1.0), ({ const Value t46152[] = {({ const Value t46153[] = {water5_23727, get(L2_23710, NM(62), SITE(29291)), Value(0.42)}; call(mixc12_23709, undefined, t46153, uint32_t(3)); })}; call(css11_23708, undefined, t46152, uint32_t(1)); })}; invoke(t46150, NM(226), SITE(29292), t46151, uint32_t(2)); }); });
(void)({ const Value t46154 = g_23732; set(c2_23707, NM(49), t46154, SITE(29293)); t46154; });
(void)({ const Value t46155 = c2_23707; invoke(t46155, NM(134), SITE(29294), nullptr, uint32_t(0)); });
(void)({ const Value t46157 = ({ const Value t46156[] = {get(K_23706, NM(195), SITE(29295)), Value(0.45)}; call(css11_23708, undefined, t46156, uint32_t(2)); }); set(c2_23707, NM(131), t46157, SITE(29296)); t46157; });
(void)({ const double t46158 = 0.8; set(c2_23707, NM(135), Value(t46158), SITE(29297)); t46158; });
(void)({ const Value t46159 = c2_23707; invoke(t46159, NM(136), SITE(29298), nullptr, uint32_t(0)); });
(void)(l_23726->v = Value(array()));
return undefined;
}
// function 78322
Value w2805(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_24191 = c.fn->held_()[0]; const Value PX_24195 = c.fn->held_()[1]; const double z1_24203 = num(c.fn->held_()[2]); const Value PY_24196 = c.fn->held_()[3]; const Value K_24190 = c.fn->held_()[4];  Value X_24214 = c[0]; Value i_24215 = c[1]; 
return ({ const Value t47080 = c2_24191; const Value t47081 = element(t47080, (truthy(i_24215) ? TX(87) : TX(88))); ({ const Value t47082[] = {({ const Value t47083[] = {X_24214, Value(z1_24203)}; call(PX_24195, undefined, t47083, uint32_t(2)); }), ({ const Value t47084[] = {({ const Value t47085[] = {K_24190, X_24214}; call(G.levOf_2246, undefined, t47085, uint32_t(2)); }), Value(z1_24203)}; call(PY_24196, undefined, t47084, uint32_t(2)); })}; call(t47081, t47080, t47082, uint32_t(2)); }); });
}
// at11 78676
Value f2832(Value X_24507, Value PY_24488, Value world_24494, double z_24495) { 
return add(({ const Value t47817[] = {({ const Value t47818 = world_24494; ({ const Value t47819[] = {X_24507}; invoke(t47818, NM(338), SITE(30155), t47819, uint32_t(1)); }); }), Value(z_24495)}; call(PY_24488, undefined, t47817, uint32_t(2)); }), Value(1.0));
}
// at11 83814
Value f2943(Value z_25363, Value f__25364, Value row7_25308) { 
return ({ const Value t49855 = row7_25308; ({ const Value t49856[] = {listed({z_25363, f__25364})}; invoke(t49855, NM(5), SITE(31529), t49856, uint32_t(1)); }); });
}
Value w2943(const Call& c) { (void)c; const Value row7_25308 = c.fn->held_()[0]; return Value(f2943(c[0], c[1], row7_25308)); }
// function 83925
Value w2969(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25411 = c.fn->held_()[0]; const double n3_25425 = num(c.fn->held_()[1]);  Value q2_25428 = c[0]; 
Value h4_25429 = ({ const Value t49966[] = {q2_25428}; call(G.hx5_2413, undefined, t49966, uint32_t(1)); });
return ({ const Value t49967 = K_25411; ({ const Value t49968[] = {({ const Value t49969 = K_25411; ({ const Value t49970[] = {({ const Value t49971 = K_25411; ({ const Value t49972[] = {({ const Value t49973 = get(K_25411, NM(190), SITE(31587)); ({ const Value t49974[] = {h4_25429}; invoke(t49973, NM(229), SITE(31588), t49974, uint32_t(1)); }); }), listed({Value(((num(element(h4_25429, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_25429, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_25429, 2.0)) * 0.68) + 3.0))}), Value(n3_25425)}; invoke(t49971, NM(189), SITE(31589), t49972, uint32_t(3)); }); }), get(get(K_25411, NM(190), SITE(31590)), NM(62), SITE(31591)), Value(0.06)}; invoke(t49969, NM(189), SITE(31592), t49970, uint32_t(3)); }); })}; invoke(t49967, NM(188), SITE(31593), t49968, uint32_t(1)); }); });
}
// cut3 84772
Value f3053(Value p_26009, Value q2_26010, double near11_25996) { 
if ((less(element(p_26009, 1.0), Value(near11_25996), 0) && less(element(q2_26010, 1.0), Value(near11_25996), 0))) {
return null;
}
if ((less(element(p_26009, 1.0), Value(near11_25996), 3) && less(element(q2_26010, 1.0), Value(near11_25996), 3))) {
return listed({p_26009, q2_26010});
}
double u_26011 = ({ double t51604 = (near11_25996 - num(element(p_26009, 1.0))); (t51604 / ({ Value t51603 = element(q2_26010, 1.0); (num(t51603) - num(element(p_26009, 1.0))); })); }); Value m3_26012 = ({ const Value t51605 = p_26009; ({ const Value t51606[] = {Value(function(w3054, "", 2, {q2_26010, Value(u_26011)}, 2))}; invoke(t51605, NM(41), SITE(32548), t51606, uint32_t(1)); }); });
return (less(element(p_26009, 1.0), Value(near11_25996), 0) ? listed({m3_26012, q2_26010}) : listed({p_26009, m3_26012}));
}
// function 84904
Value w3073(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26112 = c.fn->held_()[0]; Box* X_26120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q_26119 = c.fn->held_()[2];   
return ({ const Value t51741[] = {K_26112, X_26120->v, Value(37.3), made(SHAPE(474), {({ const Value t51743 = ({ Value t51742 = made(SHAPE(475), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t51742, get(Q_26119, NM(9), SITE(32669))); }); truthy(t51743) ? t51743 : G.WARM17_2357; })})}; call(G.lampPost_2443, undefined, t51741, uint32_t(4)); });
}
// bend2 84945
Value f3083(Value a2_26146, Value b_26147, Value t_26148, Value s2_26149, Value world_26150, Value hour_26151) { Globals& G = *now_; if (missing(hour_26151)) hour_26151 = Value(12.0); 
double v_26152 = (truthy(world_26150) ? Jround((num(({ const Value t51751[] = {world_26150, s2_26149}; call(G.depthAt_2348, undefined, t51751, uint32_t(2)); })) * 40.0)) : 0.0); double d_26153 = (truthy(v_26152) ? Jround((num(({ const Value t51752[] = {Value(Jmod((Jmod(num(hour_26151), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t51752, uint32_t(1)); })) * 30.0)) : 0.0); double g_26154 = (truthy(d_26153) ? Jround((num(({ const Value t51753[] = {world_26150, s2_26149}; call(G.lampOf_2347, undefined, t51753, uint32_t(2)); })) * 24.0)) : 0.0); double k_26155 = ((((v_26152 * 100.0) + d_26153) * 100.0) + g_26154);
Value q2_26156 = ({ const Value t51754 = G.bends_2463; ({ const Value t51755[] = {Value(k_26155)}; invoke(t51754, NM(147), SITE(32677), t51755, uint32_t(1)); }); });
if (!truthy(q2_26156)) {
{
if (less(get(G.bends_2463, NM(148), SITE(32678)), Value(400.0), 1)) {
(void)({ const Value t51756 = G.bends_2463; invoke(t51756, NM(149), SITE(32679), nullptr, uint32_t(0)); });
}
(void)({ const Value t51757 = G.bends_2463; ({ const Value t51758[] = {Value(k_26155), (q2_26156 = f3084((v_26152 / 40.0), (d_26153 / 30.0), (g_26154 / 24.0)))}; invoke(t51757, NM(150), SITE(32680), t51758, uint32_t(2)); }); });
}
}
return q2_26156;
}
Value w3083(const Call& c) { (void)c;  return Value(f3083(c[0], c[1], c[2], c[3], c[4], c[5])); }
// put2 85031
Value f3096(Value E2_26201, Value key7_26202, Value x_26203, Value y_26204, double w_26205, double h4_26206, double a2_26207, Value draw4_26208) { 
if ((((((a2_26207 < 0.01) || ({ Value t51863 = add(x_26203, Value((w_26205 / 2.0))); less(t51863, get(get(E2_26201, NM(204), SITE(32760)), NM(0), SITE(32761)), 0); })) || ({ double t51864 = (num(x_26203) - (w_26205 / 2.0)); less(Value(t51864), get(E2_26201, NM(264), SITE(32762)), 1); })) || ({ double t51866 = (num(y_26204) - (h4_26206 / 2.0)); less(Value(t51866), ({ Value t51865 = get(get(E2_26201, NM(204), SITE(32763)), NM(33), SITE(32764)); add(t51865, get(get(E2_26201, NM(204), SITE(32765)), NM(155), SITE(32766))); }), 1); })) || ({ Value t51867 = add(y_26204, Value((h4_26206 / 2.0))); less(t51867, get(get(E2_26201, NM(204), SITE(32767)), NM(33), SITE(32768)), 0); }))) {
return undefined;
}
Value q2_26209 = f3095(E2_26201, key7_26202, w_26205, h4_26206, draw4_26208);
if (!truthy(q2_26209)) {
return undefined;
}
const Value t51868 = E2_26201; needObject(t51868); Value c2_26210 = get(t51868, NM(99), SITE(32769)); Value o_26211 = get(c2_26210, NM(151), SITE(32770));
(void)({ const double t51869 = (num(o_26211) * a2_26207); set(c2_26210, NM(151), Value(t51869), SITE(32771)); t51869; });
(void)({ const Value t51870 = c2_26210; ({ const Value t51871[] = {q2_26209, Value((num(x_26203) - (w_26205 / 2.0))), Value((num(y_26204) - (h4_26206 / 2.0))), Value(w_26205), Value(h4_26206)}; invoke(t51870, NM(152), SITE(32772), t51871, uint32_t(5)); }); });
(void)({ const Value t51872 = o_26211; set(c2_26210, NM(151), t51872, SITE(32773)); t51872; });
return undefined;
}
// function 86920
Value w3164(const Call& c) { (void)c;   const double N8_26822 = num(c.fn->held_()[0]); const Value a2_26816 = c.fn->held_()[1]; const Value b_26817 = c.fn->held_()[2]; const double H5_26821 = num(c.fn->held_()[3]);  Value __26825 = c[0]; Value q2_26826 = c[1]; 
double u_26827 = (num(q2_26826) / (N8_26822 - 1.0));
return listed({Value(({ double t53273 = (num(a2_26816) - 0.35); (t53273 + (((num(b_26817) - num(a2_26816)) + 0.7) * u_26827)); })), Value(((H5_26821 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_26827) - 1.0)), 3.0))))});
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
// Q 102518
Value f3986(Value q2_32281, double k_32282, Value n4_32283, Value V3_31802, Value len_31766) { 
for (Walk t64519(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64519.next();) { Value i_32284 = t64519.now();
(void)({ Value t64520 = element(q2_32281, i_32284); f3917(t64520, listed({Value(0.0), Value(0.0)}), Value(k_32282), 0.0, n4_32283, V3_31802, len_31766); });
}
return undefined;
}
// function 130742
Value w4179(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  Value p_33478 = c[0]; Value n3_33479 = c[1]; 
return ({ const Value t67132 = x_33444; const Value t67133 = element(t67132, (truthy(n3_33479) ? TX(87) : TX(88))); ({ Arr* t67134 = array(1); spread(t67134, ({ Arr* t67135 = array(1); spread(t67135, p_33478); const Value t67135r = call(P14_33459, undefined, t67135->a, uint32_t(t67135->n)); keep(t67135); t67135r; })); const Value t67134r = call(t67133, t67132, t67134->a, uint32_t(t67134->n)); keep(t67134); t67134r; }); });
}
// function 139348
Value w4261(const Call& c) { (void)c;   const Value id_33953 = c.fn->held_()[0];  Value g_33960 = c[0]; 
return Value(!equal(get(g_33960, NM(898), SITE(42143)), id_33953));
}
// function 139155
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34120 = c.fn->held_()[0]; const Value s2_34118 = c.fn->held_()[1];  Value k2_34122 = c[0]; 
return Value(((({ Value t68369 = get(element(G.KITS_161, k2_34122), NM(31), SITE(42624)); equal(t68369, get(c2_34120, NM(78), SITE(42625))); }) && !truthy(element(f4299(s2_34118), k2_34122))) && f4300(s2_34118, k2_34122)));
}
// function 140007
Value w4401(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34374 = c.fn->held_()[0];  Value f4_34378 = c[0]; 
return ({ const Value t69148 = ({ const Value t69146 = ({ const Value t69143 = element(G.BEGINS_4165, f4_34378); !truthy(t69143) ? t69143 : Value(!truthy(({ const Value t69142[] = {car3_34374, f4_34378}; call(G.has6_4204, undefined, t69142, uint32_t(2)); }))); }); !truthy(t69146) ? t69146 : Value(({ Value t69145 = element(car3_34374, ({ Value t69144 = G.FIELD4_4166; element(t69144, get(element(G.FAULTS_4159, f4_34378), NM(1693), SITE(43257))); })); less(t69145, element(G.BEGINS_4165, f4_34378), 0); })); }); !truthy(t69148) ? t69148 : Value(less(element(car3_34374, ({ Value t69147 = G.FIELD4_4166; element(t69147, get(element(G.FAULTS_4159, f4_34378), NM(1693), SITE(43258))); })), Value(0.0), 1)); });
}
// p 141586
Value f4507(Value s2_34725) { 
return ({ const Value t70439 = ({ Value t70437; t70437 = ({ const Value t70438 = get(s2_34725, NM(1839), SITE(44481)); if (t70438.none()) goto L70436; get(t70438, NM(1990), SITE(44482)); }); L70436: t70437; }); truthy(t70439) ? t70439 : Value(0.0); });
}
// function 142257
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0]; const Value q2_34950 = c.fn->held_()[1];  Value r_34961 = c[0]; 
return ({ const Value t71587[] = {s2_34929, q2_34950, made(SHAPE(479), {r_34961})}; call(G.isThere_4310, undefined, t71587, uint32_t(3)); });
}
// function 143818
Value w4695(const Call& c) { (void)c;   const Value u_35384 = c.fn->held_()[0];  Value p2_35386 = c[0]; 
(void)({ const Value t72537 = p2_35386; ({ const Value t72538[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t72539 = p2_35386; ({ const Value t72540[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(2404)}), listed({Value(1.0), TX(2400)})}; invoke(t72539, NM(192), SITE(46328), t72540, uint32_t(6)); }); })}; invoke(t72537, NM(97), SITE(46329), t72538, uint32_t(5)); }); });
{ double n3_35387 = 0.0;
for (; (n3_35387 < 6.0); (n3_35387 = (n3_35387 + 1.0))) {
{
(void)({ const Value t72542 = p2_35386; ({ const Value t72543[] = {Value(((-0.27) + (n3_35387 * 0.105))), Value(0.1), Value(0.016), TX(2404), Value(0.0)}; invoke(t72542, NM(80), SITE(46330), t72543, uint32_t(5)); }); });
if (less(u_35384, Value(0.3), 0)) {
(void)({ const Value t72544 = p2_35386; ({ const Value t72545[] = {Value(((-0.31) + (n3_35387 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3487), Value(0.0)}; invoke(t72544, NM(97), SITE(46331), t72545, uint32_t(6)); }); });
}
}
} }
if (less(u_35384, Value(0.15), 1)) {
(void)({ const Value t72546 = p2_35386; ({ const Value t72547[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(2397)}; invoke(t72546, NM(571), SITE(46332), t72547, uint32_t(2)); }); });
}
if (less(u_35384, Value(0.3), 1)) {
(void)({ const Value t72548 = p2_35386; ({ const Value t72549[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(2428)}; invoke(t72548, NM(97), SITE(46333), t72549, uint32_t(5)); }); });
}
if (less(u_35384, Value(0.45), 1)) {
{ double n3_35388 = 0.0;
for (; (n3_35388 < 6.0); (n3_35388 = (n3_35388 + 1.0))) {
(void)({ const Value t72551 = p2_35386; ({ const Value t72552[] = {glue({TX(2295), Value(((-0.28) + (n3_35388 * 0.105))), TX(3625), Value(((-0.27) + (n3_35388 * 0.105))), TX(2414), Value(((-0.2) + (n3_35388 * 0.08))), TX(3626)}), Value(0.0), TX(3627), Value(0.03)}; invoke(t72551, NM(755), SITE(46334), t72552, uint32_t(4)); }); });
} }
}
if (less(u_35384, Value(0.6), 1)) {
(void)({ const Value t72553 = p2_35386; ({ const Value t72554[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3619), Value(1.0), Value(0.025)}; invoke(t72553, NM(97), SITE(46335), t72554, uint32_t(7)); }); });
}
if (less(u_35384, Value(0.72), 1)) {
{ double n3_35389 = 0.0;
for (; (n3_35389 < 6.0); (n3_35389 = (n3_35389 + 1.0))) {
(void)({ const Value t72556 = p2_35386; ({ const Value t72557[] = {Value(((-0.27) + (n3_35389 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3487), Value(0.0)}; invoke(t72556, NM(97), SITE(46336), t72557, uint32_t(6)); }); });
} }
}
if (less(u_35384, Value(0.85), 1)) {
{
(void)({ const Value t72558 = p2_35386; ({ const Value t72559[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(2404)}; invoke(t72558, NM(80), SITE(46337), t72559, uint32_t(4)); }); });
(void)({ const Value t72560 = p2_35386; ({ const Value t72561[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(2404)}; invoke(t72560, NM(80), SITE(46338), t72561, uint32_t(4)); }); });
(void)({ const Value t72562 = p2_35386; ({ const Value t72563[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(2405), Value(0.014)}; invoke(t72562, NM(156), SITE(46339), t72563, uint32_t(3)); }); });
}
}
return undefined;
}
// function 144107
Value w4702(const Call& c) { Globals& G = *now_; (void)c;   const Value X_35430 = c.fn->held_()[0]; const Value y_35439 = c.fn->held_()[1]; const double v_35438 = num(c.fn->held_()[2]); const double d_35431 = num(c.fn->held_()[3]); const Value G14_35428 = c.fn->held_()[4]; const Value show3_35440 = c.fn->held_()[5]; const Value x_35434 = c.fn->held_()[6]; const bool clu_35435 = truthy(c.fn->held_()[7]); const Value t_35437 = c.fn->held_()[8];  Value p_35444 = c[0]; 
(void)({ const Value t72635 = p_35444; ({ const Value t72636[] = {X_35430, Value(0.0), Value(function(w4703, "", 1, {y_35439, Value(v_35438)}, 2)), Value(0.0), Value((-d_35431)), Value(1.0)}; invoke(t72635, NM(404), SITE(46391), t72636, uint32_t(6)); }); });
(void)({ const Value t72637 = p_35444; ({ const Value t72638[] = {X_35430, y_35439, Value(function(w4704, "", 1, {G14_35428, Value(v_35438)}, 2)), Value(0.0), get(G14_35428, NM(2038), SITE(46392)), Value(1.0)}; invoke(t72637, NM(404), SITE(46393), t72638, uint32_t(6)); }); });
if (truthy(show3_35440)) {
(void)({ const Value t72639 = p_35444; ({ const Value t72640[] = {Value((num(x_35434) - (d_35431 * 0.5))), Value((G.LIE_4413 + 0.36)), Value(function(w4705, "", 1, {Value(clu_35435), t_35437}, 2)), Value((clu_35435 ? 0.0 : (0.1 * std::sin((num(t_35437) * 2.0))))), Value((clu_35435 ? 1.1 : 0.9))}; invoke(t72639, NM(404), SITE(46394), t72640, uint32_t(5)); }); });
}
return undefined;
}
// function 145008
Value w4794(const Call& c) { (void)c;     Value p3_35736 = c[0]; 
(void)({ const Value t73325 = p3_35736; ({ const Value t73326[] = {TX(3789), TX(3790)}; invoke(t73325, NM(755), SITE(46754), t73326, uint32_t(2)); }); });
(void)({ const Value t73327 = p3_35736; ({ const Value t73328[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(3791)}; invoke(t73327, NM(586), SITE(46755), t73328, uint32_t(5)); }); });
return undefined;
}
// function 146092
Value w4860(const Call& c) { (void)c;   const Value w_35999 = c.fn->held_()[0]; const Value k_35996 = c.fn->held_()[1]; const double top2_36005 = num(c.fn->held_()[2]); const Value X_35997 = c.fn->held_()[3]; const Value P14_35993 = c.fn->held_()[4];  Value p2_36019 = c[0]; 
double L2_36020 = (num(w_35999) / num(k_35996)); double up6_36021 = (top2_36005 / num(k_35996));
{ double y_36022 = 0.2;
for (; (y_36022 < up6_36021); (void)(y_36022 = (y_36022 + 0.16))) {
(void)({ const Value t74273 = p2_36019; ({ const Value t74274[] = {listed({listed({Value(0.0), Value(y_36022)}), listed({Value(L2_36020), Value(y_36022)})}), TX(3923), Value(0.012)}; invoke(t74273, NM(156), SITE(47243), t74274, uint32_t(3)); }); });
} }
{ double a2_36023 = (Jmod((num(({ const Value t74276[] = {get(P14_35993, NM(99), SITE(47244))}; call(X_35997, undefined, t74276, uint32_t(1)); })) / num(k_35996)), 1.2) - 1.2);
for (; (a2_36023 < L2_36020); (void)(a2_36023 = (a2_36023 + 1.2))) {
{
(void)({ const Value t74277 = p2_36019; ({ const Value t74278[] = {Value(a2_36023), Value(0.1), Value(0.07), Value(up6_36021), TX(3924), Value(0.0)}; invoke(t74277, NM(97), SITE(47245), t74278, uint32_t(6)); }); });
(void)({ const Value t74279 = p2_36019; ({ const Value t74280[] = {listed({listed({Value((a2_36023 + 0.07)), Value((0.1 + (up6_36021 * 0.55)))}), listed({Value((a2_36023 + 0.6)), Value(0.1)})}), TX(3924), Value(0.05)}; invoke(t74279, NM(156), SITE(47246), t74280, uint32_t(3)); }); });
}
} }
{ double n3_36024 = 0.0;
for (; (n3_36024 < 5.0); (n3_36024 = (n3_36024 + 1.0))) {
(void)({ const Value t74282 = p2_36019; ({ const Value t74283[] = {Value(Jmod(((n3_36024 * 1.73) + 0.4), L2_36020)), Value((up6_36021 * (0.35 + (0.13 * Jmod(n3_36024, 4.0))))), Value(0.05), Value(0.012), TX(3925), Value(0.0)}; invoke(t74282, NM(97), SITE(47247), t74283, uint32_t(6)); }); });
} }
return undefined;
}
// function 146212
Value w4877(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0]; Box* n3_36054 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_36056 = c[0]; 
return ({ const Value t74381[] = {p3_36056, Value(({ double t74382 = (num(get(H5_36004, NM(1902), SITE(47298))) - 1.0); (t74382 - num(n3_36054->v)); }))}; call(G.cup_4535, undefined, t74381, uint32_t(2)); });
}
// function 146270
Value w4889(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36073 = c[0]; 
(void)({ const Value t74458 = p2_36073; ({ const Value t74459[] = {TX(3985), TX(3974)}; invoke(t74458, NM(755), SITE(47337), t74459, uint32_t(2)); }); });
(void)({ const Value t74460 = p2_36073; ({ const Value t74461[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_4514, Value(0.005)}; invoke(t74460, NM(156), SITE(47338), t74461, uint32_t(3)); }); });
(void)({ const Value t74462 = p2_36073; ({ const Value t74463[] = {TX(3986), Value(0.15), Value(0.003), Value(0.017), TX(3956)}; invoke(t74462, NM(93), SITE(47339), t74463, uint32_t(5)); }); });
return undefined;
}
// function 146322
Value w4902(const Call& c) { (void)c;     Value p2_36092 = c[0]; 
(void)({ const Value t74538 = p2_36092; ({ const Value t74539[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(3998), Value(1.0), Value(0.006)}; invoke(t74538, NM(97), SITE(47373), t74539, uint32_t(7)); }); });
(void)({ const Value t74540 = p2_36092; ({ const Value t74541[] = {Value(0.1), Value(0.14), Value(0.065), TX(3999), Value(0.0)}; invoke(t74540, NM(80), SITE(47374), t74541, uint32_t(5)); }); });
(void)({ const Value t74542 = p2_36092; ({ const Value t74543[] = {TX(4000), Value(0.1), Value(0.125), Value(0.042), TX(3619)}; invoke(t74542, NM(93), SITE(47375), t74543, uint32_t(5)); }); });
(void)({ const Value t74544 = p2_36092; ({ const Value t74545[] = {TX(4001), Value(0.1), Value(0.02), Value(0.032), TX(3888)}; invoke(t74544, NM(93), SITE(47376), t74545, uint32_t(5)); }); });
return undefined;
}
// view 147347
Value w4943(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36226 = c.fn->held_()[0];  Value t_36230 = c[0]; 
return (less(t_36230, Value(7.6), 0) ? listed({X_36226, Value(0.95), ({ const Value t74895[] = {Value(1.55), Value(1.85), ({ const Value t74896[] = {t_36230, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t74896, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74895, uint32_t(3)); })}) : (less(t_36230, Value(12.9), 0) ? listed({({ const Value t74897[] = {add(X_36226, Value(0.02)), Value((num(X_36226) - 0.28)), ({ const Value t74898[] = {t_36230, Value(10.0), Value(11.2)}; call(G.S19_4564, undefined, t74898, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74897, uint32_t(3)); }), ({ const Value t74899[] = {Value(0.66), Value(0.36), ({ const Value t74900[] = {t_36230, Value(10.0), Value(11.2)}; call(G.S19_4564, undefined, t74900, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74899, uint32_t(3)); }), ({ const Value t74901[] = {Value(6.0), Value(8.0), ({ const Value t74902[] = {t_36230, Value(10.0), Value(11.2)}; call(G.S19_4564, undefined, t74902, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74901, uint32_t(3)); })}) : listed({Value((num(X_36226) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 147416
Value w4973(const Call& c) { (void)c;   const Value u_36273 = c.fn->held_()[0]; const Value t_36272 = c.fn->held_()[1];  Value p2_36279 = c[0]; 
return f4939(p2_36279, Value(0.42), Value(0.96), u_36273, 0.84, 0.75, t_36272);
}
// pushed 147443
Value f4975(Value c2_36281, Value d_36282) { Globals& G = *now_; 
const Value t75111 = c2_36281; needObject(t75111); Value P14_36283 = get(t75111, NM(601), SITE(47653)); Value G14_36284 = get(t75111, NM(398), SITE(47654)); double t1_36285 = 6.2; double run9_36286 = (({ Value t75112 = add(get(P14_36283, NM(99), SITE(47655)), Value(2.0)); (num(t75112) - (num(get(P14_36283, NM(37), SITE(47656))) - 0.4)); }) + 1.2); Value w_36288 = ({ const Value t75113[] = {G14_36284}; call(G.screen4_4582, undefined, t75113, uint32_t(1)); }); Value r_36289 = ({ const Value t75114[] = {TX(2596), Value((num(get(G14_36284, NM(509), SITE(47657))) - 0.28)), made(SHAPE(236), {Value(0.0)})}; construct(G.Way2_4405, t75114, uint32_t(3)); }); Value z_36290 = ({ const Value t75115[] = {TX(2615), Value((num(get(G14_36284, NM(509), SITE(47658))) - 0.62)), Value(object())}; construct(G.Way2_4405, t75115, uint32_t(3)); });
for (Walk t75116(listed({listed({r_36289, Value(0.0)}), listed({z_36290, Value(0.02)})})); t75116.next();) { const Value t75117 = listOf(t75116.now()); Value m3_36295 = element(t75117, 0.0); Value a2_36296 = element(t75117, 1.0);
(void)({ const Value t75118 = add(Value((t1_36285 + 0.3)), a2_36296); set(m3_36295, NM(93), t75118, SITE(47659)); t75118; });
}
(void)({ const Value t75119 = listed({listed({Value(0.0), Value((num(get(G14_36284, NM(509), SITE(47660))) - 0.28)), TX(1128)})}); set(r_36289, NM(107), t75119, SITE(47661)); t75119; });
(void)({ const Value t75120 = listed({listed({Value(0.0), Value((num(get(G14_36284, NM(509), SITE(47662))) - 0.62)), TX(1128)})}); set(z_36290, NM(107), t75120, SITE(47663)); t75120; });
(void)({ const Value t75123 = ({ const Value t75121 = r_36289; ({ const Value t75122[] = {add(element(w_36288, 0.0), Value(0.5)), Value(1.1)}; invoke(t75121, NM(886), SITE(47664), t75122, uint32_t(2)); }); }); ({ const Value t75124[] = {Value((-1.0))}; invoke(t75123, NM(613), SITE(47665), t75124, uint32_t(1)); }); });
Value t2_36291 = get(r_36289, NM(93), SITE(47666));
(void)({ const Value t75129 = ({ const Value t75127 = ({ const Value t75125 = r_36289; ({ const Value t75126[] = {TX(3792), Value(1.4)}; invoke(t75125, NM(890), SITE(47667), t75126, uint32_t(2)); }); }); ({ const Value t75128[] = {Value((num(get(P14_36283, NM(37), SITE(47668))) - 0.6)), Value(1.5)}; invoke(t75127, NM(886), SITE(47669), t75128, uint32_t(2)); }); }); ({ const Value t75130[] = {Value(1.0)}; invoke(t75129, NM(82), SITE(47670), t75130, uint32_t(1)); }); });
(void)({ const Value t75135 = ({ const Value t75133 = ({ const Value t75131 = z_36290; ({ const Value t75132[] = {TX(663), Value(2.4)}; invoke(t75131, NM(890), SITE(47671), t75132, uint32_t(2)); }); }); ({ const Value t75134[] = {Value((num(get(P14_36283, NM(156), SITE(47672))) - 0.78)), Value(0.7)}; invoke(t75133, NM(886), SITE(47673), t75134, uint32_t(2)); }); }); ({ const Value t75136[] = {Value((-1.0))}; invoke(t75135, NM(613), SITE(47674), t75136, uint32_t(1)); }); });
Value bang_36292 = get(z_36290, NM(93), SITE(47675));
(void)({ const Value t75141 = ({ const Value t75139 = ({ const Value t75137 = z_36290; ({ const Value t75138[] = {TX(931), Value(0.7)}; invoke(t75137, NM(890), SITE(47676), t75138, uint32_t(2)); }); }); ({ const Value t75140[] = {Value((num(get(P14_36283, NM(37), SITE(47677))) - 0.8)), Value(1.7)}; invoke(t75139, NM(886), SITE(47678), t75140, uint32_t(2)); }); }); ({ const Value t75142[] = {Value(1.0)}; invoke(t75141, NM(82), SITE(47679), t75142, uint32_t(1)); }); });
Value len_36293 = add(({ const Value t75143[] = {r_36289, z_36290}; call(G.longest_4406, undefined, t75143, uint32_t(2)); }), Value(0.3));
return made(SHAPE(797), {len_36293, listed({TX(4085), TX(4086)}), Value(function(w4977, "view", 1, {Value(t1_36285), P14_36283}, 2)), listed({listed({Value(1.4), TX(2615), TX(4085)}), listed({Value(4.6), TX(2596), TX(4087)}), listed({add(t2_36291, Value(1.5)), TX(2615), TX(4086)})}), listed({listed({Value(0.0), TX(4088), Value((-4.0)), Value(0.4), Value(t1_36285)}), listed({add(t2_36291, Value(0.7)), TX(674), Value((-2.0))}), listed({bang_36292, TX(4089), Value(0.0), Value(0.1)}), listed({add(bang_36292, Value(0.9)), TX(4090), Value(4.0), Value(0.9)})}), Value(function(w4978, "at", 1, {Value(t1_36285), z_36290, r_36289, G14_36284, t2_36291, w_36288, d_36282, P14_36283, Value(run9_36286)}, 0))});
}
// view 147635
Value w5014(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36421 = c.fn->held_()[0]; const double mid6_36425 = num(c.fn->held_()[1]);  Value t_36429 = c[0]; 
return (truthy(({ const Value t75330[] = {t_36429, Value(8.6), Value(10.6)}; call(G.on6_4565, undefined, t75330, uint32_t(3)); })) ? listed({add(get(G14_36421, NM(507), SITE(47835)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_36425), Value(1.1), ({ const Value t75328[] = {Value(1.2), Value(1.32), ({ const Value t75329[] = {t_36429, Value(4.0), Value(5.4)}; call(G.S19_4564, undefined, t75329, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75328, uint32_t(3)); })}));
}
// function 147688
Value w5040(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36503 = c.fn->held_()[0]; const double t0_36495 = num(c.fn->held_()[1]); const double x02_36496 = num(c.fn->held_()[2]); const Value G14_36493 = c.fn->held_()[3];  Value p_36507 = c[0]; 
double u_36508 = ((num(t_36503) - t0_36495) / 0.28);
if ((u_36508 < 1.0)) {
(void)({ const Value t75436 = p_36507; ({ const Value t75437[] = {f5037(t_36503, x02_36496, G14_36493, t0_36495), Value(((0.39 * (1.0 - (u_36508 * u_36508))) - 0.03)), Value(function(w5041, "", 1, {t_36503}, 2)), Value(0.035)}; invoke(t75436, NM(404), SITE(47906), t75437, uint32_t(4)); }); });
} else {
(void)({ const Value t75438[] = {p_36507, f5037(t_36503, x02_36496, G14_36493, t0_36495), made(SHAPE(825), {Value(1.0), t_36503}), Value((0.006 * std::sin((num(t_36503) * 31.0))))}; call(G.dropped_4591, undefined, t75438, uint32_t(4)); });
}
return undefined;
}
// function 147754
Value w5067(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36578 = c[0]; 
return ({ const Value t75573[] = {p2_36578, Value(0.44)}; call(G.sack2_3789, undefined, t75573, uint32_t(2)); });
}
// function 148151
Value w5142(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36859 = c.fn->held_()[0]; const Value n3_36860 = c.fn->held_()[1]; const Value ox_36881 = c.fn->held_()[2]; const Value hx7_36863 = c.fn->held_()[3]; const Value r_36865 = c.fn->held_()[4]; const Value c2_36858 = c.fn->held_()[5];  Value p2_36896 = c[0]; 
return ({ const Value t76184[] = {p2_36896, get(G14_36859, NM(78), SITE(48407)), n3_36860, Value(((-(num(ox_36881) - num(hx7_36863))) / num(r_36865))), get(c2_36858, NM(990), SITE(48408))}; call(G.wheel4_3716, undefined, t76184, uint32_t(5)); });
}
// function 148205
Value w5159(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_36940 = c.fn->held_()[0]; const double F6_36943 = num(c.fn->held_()[1]); const bool lift6_36941 = truthy(c.fn->held_()[2]); const Value t_36950 = c.fn->held_()[3]; const double run9_36956 = num(c.fn->held_()[4]); const double y02_36947 = num(c.fn->held_()[5]); const double mouth_36948 = num(c.fn->held_()[6]);  Value p_36958 = c[0]; 
(void)({ const Value t76291 = p_36958; ({ const Value t76292[] = {ex_36940, Value(F6_36943), Value(function(w5160, "", 1, {Value(lift6_36941), t_36950}, 2))}; invoke(t76291, NM(404), SITE(48466), t76292, uint32_t(3)); }); });
if ((run9_36956 > 0.03)) {
{
double w_36961 = (0.008 + (0.016 * run9_36956));
(void)({ const Value t76293 = p_36958; ({ const Value t76294[] = {listed({listed({ex_36940, Value(y02_36947)}), listed({add(ex_36940, Value((0.006 * std::sin((num(t_36950) * 23.0))))), ({ const Value t76295[] = {Value(y02_36947), Value(mouth_36948), ({ const Value t76296[] = {t_36950, Value(0.6), Value(0.8)}; call(G.S21_4622, undefined, t76296, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76295, uint32_t(3)); })})}), TX(3645), Value(w_36961)}; invoke(t76293, NM(156), SITE(48467), t76294, uint32_t(3)); }); });
(void)({ const Value t76297 = p_36958; ({ const Value t76298[] = {listed({listed({Value((num(ex_36940) - (w_36961 * 0.25))), Value((y02_36947 - 0.05))}), listed({Value((num(ex_36940) - (w_36961 * 0.25))), ({ const Value t76299[] = {Value(y02_36947), Value(mouth_36948), Value((num(({ const Value t76300[] = {t_36950, Value(0.6), Value(0.8)}; call(G.S21_4622, undefined, t76300, uint32_t(3)); })) * 0.8))}; call(G.mix26_4618, undefined, t76299, uint32_t(3)); })})}), TX(4221), Value(0.004)}; invoke(t76297, NM(156), SITE(48468), t76298, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148444
Value w5217(const Call& c) { (void)c;     Value p_37152 = c[0]; 
return Value(0.0);
}
// function 151445
Value w5348(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37707 = c.fn->held_()[0]; const Value s2_37708 = c.fn->held_()[1]; const Value n3_37709 = c.fn->held_()[2];   
return ({ Value t77599 = G.coatOf_4212; f5291(a2_37707, s2_37708, n3_37709, t77599, G.ADVERTS_4753); });
}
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
// function 1712
Value w5643(const Call& c) { (void)c;   const double dot2_38869 = num(c.fn->held_()[0]); const double minus_38870 = num(c.fn->held_()[1]); const double n3_38868 = num(c.fn->held_()[2]); const double fs_38866 = num(c.fn->held_()[3]); const Value cw_38862 = c.fn->held_()[4]; const Value x_38857 = c.fn->held_()[5];  const Value t81309 = listOf(c[0]); Value unit2_38871 = element(t81309, 2.0); Value dec_38872 = element(t81309, 3.0); Value top2_38873 = element(t81309, 4.0); Value t81310 = element(t81309, 7.0); if (t81310.undef()) t81310 = Value(0.0); Value low9_38874 = t81310; 

return Value(Jmin(fs_38866, ({ double t81314 = ((num(cw_38862) - num(get(({ const Value t81311 = x_38857; ({ const Value t81312[] = {unit2_38871}; invoke(t81311, NM(50), SITE(53098), t81312, uint32_t(1)); }); }), NM(51), SITE(53099)))) - 11.0); (t81314 / ({ Value t81313 = f5644(top2_38873, dec_38872, dot2_38869, minus_38870, n3_38868); Jmax(num(t81313), num(f5644(low9_38874, dec_38872, dot2_38869, minus_38870, n3_38868))); })); })));
}
// draw 1938
Value w5674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_39031 = c[0]; 
Value x_39032 = ({ const Value t81652 = get(self, NM(81), SITE(53369)); invoke(t81652, NM(1193), SITE(53370), nullptr, uint32_t(0)); });
if ((!truthy(x_39032) || !truthy(get(self, NM(2416), SITE(53371))))) {
return undefined;
}
const Value t81653 = get(self, NM(81), SITE(53372)); needObject(t81653); Value w_39033 = get(t81653, NM(32), SITE(53373)); Value h4_39034 = get(t81653, NM(155), SITE(53374)); double foot7_39035 = 16.0; double H5_39036 = ((num(h4_39034) - foot7_39035) / 2.0); Value X_39037 = Value(function(w5675, "X", 1, {w_39033, self}, 2)); Value hi_39038 = ({ const Value t81654 = get(self, NM(2167), SITE(53375)); truthy(t81654) ? t81654 : get(self, NM(2416), SITE(53376)); }); Value best2_39039 = listed({Value(0.0), Value(0.0)});
(void)({ const Value t81655 = get(self, NM(81), SITE(53377)); ({ const Value t81656[] = {Value(function(w5676, "", 1, {X_39037, h4_39034, Value(foot7_39035), w_39033, Value(H5_39036), hi_39038, self}, 2))}; invoke(t81655, NM(2408), SITE(53378), t81656, uint32_t(1)); }); });
Value S37_39040 = get(self, NM(304), SITE(53379));
if (truthy(S37_39040)) {
for (Walk t81657(listed({listed({get(S37_39040, NM(1276), SITE(53380)), TX(4736), Value(1.4)}), listed({get(S37_39040, NM(2054), SITE(53381)), get(G.C_113, NM(60), SITE(53382)), Value(1.8)})})); t81657.next();) { const Value t81658 = listOf(t81657.now()); Value l_39067 = element(t81658, 0.0); Value c2_39068 = element(t81658, 1.0); Value lw_39069 = element(t81658, 2.0);
{ Box* k_39070 = box(Value(0.0));
for (bool t81659 = false;; t81659 = true) { if (t81659) { k_39070 = box(k_39070->v); (k_39070->v = Value((num(k_39070->v) + 1.0)));
 } if (!less(k_39070->v, Value(2.0), 0)) break;
{
double y02_39071 = (H5_39036 * num(add(k_39070->v, Value(1.0))));
(void)({ const Value t81660 = c2_39068; set(x_39032, NM(131), t81660, SITE(53383)); t81660; });
(void)({ const Value t81661 = lw_39069; set(x_39032, NM(135), t81661, SITE(53384)); t81661; });
(void)({ const Value t81662 = TX(70); set(x_39032, NM(129), t81662, SITE(53385)); t81662; });
(void)({ const Value t81663 = x_39032; invoke(t81663, NM(132), SITE(53386), nullptr, uint32_t(0)); });
Box* on13_39072 = box(Value(false));
(void)({ const Value t81665 = ({ const Value t81664[] = {l_39067}; call(G.evened_130, undefined, t81664, uint32_t(1)); }); ({ const Value t81666[] = {Value(function(w5684, "", 2, {Value(reinterpret_cast<uint64_t>(k_39070), 0), X_39037, Value(y02_39071), Value(H5_39036), Value(reinterpret_cast<uint64_t>(on13_39072), 0), x_39032, self}, 2))}; invoke(t81665, NM(12), SITE(53387), t81666, uint32_t(1)); }); });
(void)({ const Value t81667 = x_39032; invoke(t81667, NM(136), SITE(53388), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t81668 = t_39031; !truthy(t81668) ? t81668 : Value(less(get(t_39031, NM(28), SITE(53389)), Value(200.0), 1)); }))) {
(void)({ const Value t81669 = listed({Value(Jmax(0.0, num(get(t_39031, NM(1741), SITE(53390))))), Value(Jmax(0.0, num(get(t_39031, NM(29), SITE(53391)))))}); ({ const Value t81670[] = {Value(function(w5685, "", 2, {Value(H5_39036), w_39033, X_39037, t_39031, x_39032, self}, 2))}; invoke(t81669, NM(12), SITE(53392), t81670, uint32_t(1)); }); });
}
return undefined;
}
// max 3620
Value w5823(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3656
Value w5826(const Call& c) { (void)c;   const Value p_40042 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value Y_40045 = c.fn->held_()[2];  const Value t84204 = listOf(c[0]); Value x_40066 = element(t84204, 0.0); Value y_40067 = element(t84204, 1.0); Value n4_40068 = element(t84204, 2.0); Value b_40069 = element(t84204, 3.0); Value i_40070 = c[1]; 
double r_40071 = (less(i_40070, Value(3.0), 1) ? 17.0 : (truthy(i_40070) ? 12.2 : 16.0));
(void)({ const Value t84205 = p_40042; ({ const Value t84206[] = {x_40066, y_40067, Value((r_40071 + 0.8)), TX(5168)}; invoke(t84205, NM(207), SITE(54891), t84206, uint32_t(4)); }); });
(void)({ const Value t84207 = p_40042; ({ const Value t84208[] = {x_40066, y_40067, Value(r_40071), TX(4193), TX(5290)}; invoke(t84207, NM(650), SITE(54892), t84208, uint32_t(5)); }); });
(void)({ const Value t84209 = p_40042; ({ const Value t84210[] = {x_40066, y_40067, Value((r_40071 + 0.3)), Value(0.7), TX(5291)}; invoke(t84209, NM(306), SITE(54893), t84210, uint32_t(5)); }); });
{ double k_40072 = 0.0;
for (; (k_40072 <= 8.0); (k_40072 = (k_40072 + 1.0))) {
{
Value g_40073 = ({ const Value t84212[] = {Value(((-52.0) + (k_40072 * 13.0)))}; call(clk2_39110, undefined, t84212, uint32_t(1)); }); double c2_40074 = std::cos(num(g_40073)); double s2_40075 = std::sin(num(g_40073)); bool h4_40076 = (((!equal(i_40070, Value(0.0)) && !equal(i_40070, Value(2.0))) && (k_40072 == 8.0)) || (equal(i_40070, Value(2.0)) && (k_40072 == 0.0)));
(void)({ const Value t84213 = p_40042; ({ const Value t84214[] = {(h4_40076 ? TX(5293) : Y_40045), Value((truthy(Jmod(k_40072, 4.0)) ? 1.2 : 2.0)), add(x_40066, Value((c2_40074 * (r_40071 - 1.6)))), add(y_40067, Value((s2_40075 * (r_40071 - 1.6)))), add(x_40066, Value((c2_40074 * (r_40071 - (truthy(Jmod(k_40072, 4.0)) ? 3.0 : 4.6))))), add(y_40067, Value((s2_40075 * (r_40071 - (truthy(Jmod(k_40072, 4.0)) ? 3.0 : 4.6)))))}; invoke(t84213, NM(195), SITE(54894), t84214, uint32_t(6)); }); });
}
} }
(void)({ const Value t84215 = p_40042; ({ const Value t84216[] = {n4_40068, x_40066, add(y_40067, Value((r_40071 * 0.6))), Value(((less(i_40070, Value(0.0), 1) && less(i_40070, Value(4.0), 0)) ? 4.2 : 4.8)), Y_40045, made(SHAPE(1032), {Value(3.6), Value((r_40071 * 1.4))})}; invoke(t84215, NM(565), SITE(54895), t84216, uint32_t(6)); }); });
return undefined;
}
// live 3884
Value w5849(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value U2_39121 = c.fn->held_()[5];  Value p_40218 = c[0]; Value S37_40219 = c[1]; Value D9_40220 = c[2]; Value v_40221 = c[3]; 
Value t_40222 = get(v_40221, NM(93), SITE(55084)); Value N8_40223 = TX(5339); Value hub2_40224 = TX(3832);
(void)({ const Value t84555 = listed({({ const Value t84553[] = {t_40222}; call(water5_39115, undefined, t84553, uint32_t(1)); }), ({ const Value t84554[] = {t_40222, D9_40220}; call(fuel2_39116, undefined, t84554, uint32_t(2)); })}); ({ const Value t84556[] = {Value(function(w5850, "", 2, {p_40218, clk2_39110, clamp50_39112, N8_40223, hub2_40224, self}, 2))}; invoke(t84555, NM(12), SITE(55085), t84556, uint32_t(1)); }); });
(void)({ const Value t84562 = listed({listed({TX(5092), ({ const Value t84557 = get(v_40221, NM(171), SITE(55086)); !truthy(t84557) ? t84557 : Value(!truthy(get(t_40222, NM(2178), SITE(55087)))); })}), listed({TX(5092), ({ const Value t84560 = ({ const Value t84558 = get(v_40221, NM(171), SITE(55088)); !truthy(t84558) ? t84558 : get(t_40222, NM(2178), SITE(55089)); }); !truthy(t84560) ? t84560 : Value(less(({ const Value t84559 = get(t_40222, NM(2419), SITE(55090)); truthy(t84559) ? t84559 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84561 = get(v_40221, NM(171), SITE(55091)); !truthy(t84561) ? t84561 : Value(!!truthy(get(t_40222, NM(2445), SITE(55092)))); })}), listed({TX(5092), Value(!!truthy(get(t_40222, NM(522), SITE(55093))))})}); ({ const Value t84563[] = {Value(function(w5851, "", 2, {p_40218}, 2))}; invoke(t84562, NM(12), SITE(55094), t84563, uint32_t(1)); }); });
(void)({ const Value t84564 = p_40218; ({ const Value t84565[] = {get(v_40221, NM(57), SITE(55095)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_40221, NM(171), SITE(55096))) ? TX(5138) : TX(5340)), ({ Obj* t84566 = object(2); copyInto(t84566, SANS3_39123); t84566->put(NM(2400), Value(12.0)); Value{t84566}; })}; invoke(t84564, NM(2430), SITE(55097), t84565, uint32_t(6)); }); });
(void)({ const Value t84567 = p_40218; ({ const Value t84568[] = {get(v_40221, NM(867), SITE(55098)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_40221, NM(171), SITE(55099))) ? TX(5138) : TX(5340)), ({ Obj* t84569 = object(2); copyInto(t84569, SANS3_39123); t84569->put(NM(2400), Value(34.0)); Value{t84569}; })}; invoke(t84567, NM(2430), SITE(55100), t84568, uint32_t(6)); }); });
for (Walk t84570(listed({listed({Value((-56.0)), ({ const Value t84572[] = {Value(((-126.0) + (252.0 * num(f5698(v_40221, f5694(D9_40220), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84572, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t84573 = p_40218; ({ const Value t84574[] = {S37_40219, get(v_40221, NM(28), SITE(55101))}; invoke(t84573, NM(1353), SITE(55102), t84574, uint32_t(2)); }); })})})); t84570.next();) { const Value t84571 = listOf(t84570.now()); Value X_40232 = element(t84571, 0.0); Value w_40233 = element(t84571, 1.0);
{
(void)({ const Value t84575 = p_40218; ({ const Value t84576[] = {X_40232, Value((-6.0)), w_40233, TX(4826), Value(50.0), Value(3.2), N8_40223, Value(0.0)}; invoke(t84575, NM(522), SITE(55103), t84576, uint32_t(8)); }); });
(void)({ const Value t84577 = p_40218; ({ const Value t84578[] = {X_40232, Value((-6.0)), Value(7.0), hub2_40224}; invoke(t84577, NM(207), SITE(55104), t84578, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 6384
Value w6030(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41291 = c.fn->held_()[0];  Value i_41297 = c[0]; Value f3_41298 = c[1]; 
return ({ const Value t87421 = p_41291; ({ Arr* t87422 = array(5); spread(t87422, element(get(self, NM(176), SITE(56901)), i_41297)); t87422->push(Value((-120.0))); t87422->push(Value(120.0)); t87422->push(f3_41298); t87422->push(TX(5240)); const Value t87422r = invoke(t87421, NM(2436), SITE(56902), t87422->a, uint32_t(t87422->n)); keep(t87422); t87422r; }); });
}
// place 7028
Value w6106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_41592 = c[0]; 
const Value t88359 = get(self, NM(81), SITE(57531)); needObject(t88359); Value w_41593 = get(t88359, NM(32), SITE(57532)); double h4_41594 = ({ Value t88361 = get(get(self, NM(81), SITE(57533)), NM(155), SITE(57534)); (num(t88361) - num(({ const Value t88360 = get(self, NM(349), SITE(57535)); truthy(t88360) ? t88360 : Value(0.0); }))); }); Value D9_41595 = get(self, NM(755), SITE(57536)); const Value t88363 = listOf((truthy(get(self, NM(349), SITE(57537))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88362[] = {w_41593}; call(G.flanks_144, undefined, t88362, uint32_t(1)); }))); Value sl_41596 = element(t88363, 0.0); Value sr_41597 = element(t88363, 1.0); double W6_41598 = ({ double t88364 = ((num(w_41593) - num(sl_41596)) - num(sr_41597)); (t88364 - (truthy(sl_41596) ? 16.0 : 8.0)); }); double small9_41599 = (truthy(({ const Value t88366 = ({ const Value t88365 = sl_41596; !truthy(t88365) ? t88365 : Value(less(w_41593, Value(380.0), 0)); }); !truthy(t88366) ? t88366 : Value((h4_41594 < 220.0)); })) ? 80.0 : 118.0); double T4_41600 = (truthy(({ const Value t88367 = sl_41596; !truthy(t88367) ? t88367 : Value((h4_41594 < 140.0)); })) ? 3.0 : 17.0); double B8_41601 = 16.0; Value ar_41602 = get(D9_41595, NM(2424), SITE(57538)); Value bar3_41603 = ({ const Value t88368 = get(D9_41595, NM(519), SITE(57539)); !t88368.none() ? t88368 : Value((less(ar_41602, Value(1.02), 2) ? 62.0 : (num(ar_41602) * 100.0))); });
double H5_41604 = Jmin((((h4_41594 - T4_41600) - B8_41601) - 2.0), (W6_41598 / num(ar_41602)));
double up6_41605 = 0.0;
if ((!truthy(row7_41592) && ({ double t88369 = H5_41604; (t88369 < (W6_41598 / num(ar_41602))); }))) {
{
double G14_41610 = Jmin(((h4_41594 - B8_41601) - 3.0), (W6_41598 / num(ar_41602)));
if (({ double t88370 = (((num(bar3_41603) * G14_41610) / 200.0) + 48.0); (t88370 < Jmin(((W6_41598 / 2.0) + 2.0), Jmax(((G14_41610 * num(ar_41602)) / 2.0), small9_41599))); })) {
{
(void)(up6_41605 = 1.0);
(void)(H5_41604 = G14_41610);
}
}
}
}
(void)(H5_41604 = std::floor(H5_41604));
double all6_41606 = ({ double t88371 = (H5_41604 + B8_41601); (t88371 + (truthy(up6_41605) ? 1.0 : T4_41600)); }); double top2_41607 = Jmax(0.0, Jround(((h4_41594 - all6_41606) / 2.0))); double k_41608 = (H5_41604 / 200.0); double half5_41609 = Jmin(((W6_41598 / 2.0) + 2.0), Jmax(((H5_41604 * num(ar_41602)) / 2.0), small9_41599));
return made(SHAPE(1097), {Value(({ double t88373 = ((num(add(sl_41596, w_41593)) - num(sr_41597)) / 2.0); (t88373 + (truthy(({ const Value t88372 = sl_41596; !truthy(t88372) ? t88372 : Value(!truthy(sr_41597)); })) ? 4.0 : 0.0)); })), Value(({ double t88374 = (top2_41607 + (truthy(up6_41605) ? 1.0 : T4_41600)); (t88374 + (H5_41604 / 2.0)); })), Value(k_41608), Value(H5_41604), Value(half5_41609), Value((truthy(up6_41605) ? Jmax(0.0, top2_41607) : top2_41607)), Value((({ double t88375 = (top2_41607 + (truthy(up6_41605) ? 1.0 : T4_41600)); (t88375 + H5_41604); }) + B8_41601)), Value(W6_41598)});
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
// on13 10376
Value f6316(double y_42699, double u_42700, Value hue2_42701, Box* g_42695, Value css11_42686, Value mixc12_42687, Value b_42697, double k_42696, Value v_42688) { 
return ({ const Value t90817 = g_42695->v; ({ const Value t90818[] = {Value(y_42699), ({ const Value t90819[] = {({ const Value t90820[] = {b_42697, ({ const Value t90821 = hue2_42701; ({ const Value t90822[] = {Value(function(w6317, "", 1, {Value(k_42696)}, 2))}; invoke(t90821, NM(41), SITE(59287), t90822, uint32_t(1)); }); }), Value((u_42700 * num(v_42688)))}; call(mixc12_42687, undefined, t90820, uint32_t(3)); })}; call(css11_42686, undefined, t90819, uint32_t(1)); })}; invoke(t90817, NM(226), SITE(59288), t90818, uint32_t(2)); }); });
}
// cairn 12510
Value w6463(const Call& c) { Globals& G = *now_; (void)c;     Value K_43690 = c[0]; Value q2_43691 = c[1]; Value T4_43692 = c[2]; 
const Value t93708 = K_43690; needObject(t93708); Value c2_43693 = get(t93708, NM(99), SITE(61376)); const Value t93709 = T4_43692; needObject(t93709); Value x_43694 = get(t93709, NM(0), SITE(61377)); Value y_43695 = get(t93709, NM(33), SITE(61378)); Value m3_43696 = get(t93709, NM(191), SITE(61379));
(void)({ const Value t93710 = T4_43692; ({ const Value t93711[] = {x_43694, y_43695, Value(0.6)}; invoke(t93710, NM(281), SITE(61380), t93711, uint32_t(3)); }); });
(void)({ const Value t93712 = get(T4_43692, NM(196), SITE(61381)); set(c2_43693, NM(131), t93712, SITE(61382)); t93712; });
(void)({ const double t93713 = 0.8; set(c2_43693, NM(135), Value(t93713), SITE(61383)); t93713; });
{ double e_43697 = 0.0;
for (; (e_43697 < 5.0); (e_43697 = (e_43697 + 1.0))) {
{
(void)({ const Value t93717 = ({ const Value t93715 = T4_43692; ({ const Value t93716[] = {listed({Value((124.0 + (e_43697 * 6.0))), Value((122.0 + (e_43697 * 5.0))), Value(118.0)})}; invoke(t93715, NM(134), SITE(61384), t93716, uint32_t(1)); }); }); set(c2_43693, NM(49), t93717, SITE(61385)); t93717; });
(void)({ const Value t93718 = c2_43693; invoke(t93718, NM(132), SITE(61386), nullptr, uint32_t(0)); });
(void)({ const Value t93719 = c2_43693; ({ const Value t93720[] = {add(x_43694, Value((((num(({ const Value t93721 = T4_43692; ({ const Value t93722[] = {Value(e_43697)}; invoke(t93721, NM(97), SITE(61387), t93722, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_43696)))), Value((num(y_43695) - ((0.16 + (e_43697 * 0.27)) * num(m3_43696)))), Value(((0.62 - (e_43697 * 0.1)) * num(m3_43696))), Value((0.16 * num(m3_43696))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93719, NM(133), SITE(61388), t93720, uint32_t(7)); }); });
(void)({ const Value t93723 = c2_43693; invoke(t93723, NM(134), SITE(61389), nullptr, uint32_t(0)); });
(void)({ const Value t93724 = c2_43693; invoke(t93724, NM(136), SITE(61390), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// spires 13092
Value w6495(const Call& c) { Globals& G = *now_; (void)c;     Value K_43980 = c[0]; Value i_43981 = c[1]; Value T4_43982 = c[2]; 
Value g_43983 = ({ const Value t94531 = K_43980; ({ const Value t94532[] = {Value(0.3), get(T4_43982, NM(191), SITE(61936))}; invoke(t94531, NM(349), SITE(61937), t94532, uint32_t(2)); }); }); Value P14_43984 = f89(K_43980, T4_43982, made(SHAPE(1143), {g_43983}));
{ double e_43985 = 0.0;
for (; (e_43985 < 30.0); (e_43985 = (e_43985 + 1.0))) {
{
double a2_43986 = ({ double t94536 = ((e_43985 - 15.0) * 21.0); (t94536 + (9.0 * num(({ const Value t94534 = T4_43982; ({ const Value t94535[] = {Value(1.0), Value(e_43985)}; invoke(t94534, NM(97), SITE(61938), t94535, uint32_t(2)); }); })))); }); double h4_43987 = (17.0 + (12.0 * num(({ const Value t94537 = T4_43982; ({ const Value t94538[] = {Value(2.0), Value(e_43985)}; invoke(t94537, NM(97), SITE(61939), t94538, uint32_t(2)); }); })))); double w_43988 = (18.0 + (8.0 * num(({ const Value t94539 = T4_43982; ({ const Value t94540[] = {Value(3.0), Value(e_43985)}; invoke(t94539, NM(97), SITE(61940), t94540, uint32_t(2)); }); })))); Value q2_43989 = ({ const Value t94541 = T4_43982; ({ const Value t94542[] = {Value(4.0), Value(e_43985)}; invoke(t94541, NM(97), SITE(61941), t94542, uint32_t(2)); }); });
(void)({ const Value t94543 = P14_43984; ({ const Value t94544[] = {Value(a2_43986), Value((-3.0)), Value(w_43988), Value(h4_43987), (less(q2_43989, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_43989, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t94543, NM(204), SITE(61942), t94544, uint32_t(5)); }); });
(void)({ const Value t94545 = P14_43984; ({ const Value t94546[] = {listed({listed({Value((a2_43986 - 0.5)), Value((h4_43987 - 3.4))}), listed({Value((a2_43986 + 3.0)), Value((h4_43987 + 3.0))}), listed({Value(((a2_43986 + w_43988) - 3.0)), Value((h4_43987 + 3.0))}), listed({Value(((a2_43986 + w_43988) + 0.5)), Value((h4_43987 - 3.4))})}), ({ const Value t94547 = P14_43984; ({ const Value t94548[] = {(less(q2_43989, Value(0.4), 0) ? G.COPPER2_434 : G.TILE_266)}; invoke(t94547, NM(209), SITE(61943), t94548, uint32_t(1)); }); })}; invoke(t94545, NM(203), SITE(61944), t94546, uint32_t(2)); }); });
(void)({ const Value t94549 = P14_43984; ({ const Value t94550[] = {Value((a2_43986 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t94551 = get(i_43981, NM(72), SITE(61945)); add(t94551, Value(e_43985)); }), made(SHAPE(1110), {Value(0.8)})}; invoke(t94549, NM(214), SITE(61946), t94550, uint32_t(10)); }); });
}
} }
(void)({ const Value t94552 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t94553[] = {Value(function(w6496, "", 1, {P14_43984}, 2))}; invoke(t94552, NM(12), SITE(61947), t94553, uint32_t(1)); }); });
return undefined;
}
// hayracks 15630
Value w6692(const Call& c) { Globals& G = *now_; (void)c;     Value K_45187 = c[0]; Value q2_45188 = c[1]; Value T4_45189 = c[2]; 
Value P14_45190 = f89(K_45187, T4_45189, undefined);
(void)({ const Value t97696 = P14_45190; ({ const Value t97697[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t97696, NM(213), SITE(63862), t97697, uint32_t(8)); }); });
(void)({ const Value t97698 = P14_45190; ({ const Value t97699[] = {({ const Value t97700 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t97701[] = {Value(function(w6693, "", 1, {}, 2))}; invoke(t97700, NM(41), SITE(63863), t97701, uint32_t(1)); }); }), get(P14_45190, NM(196), SITE(63864)), Value(0.6)}; invoke(t97698, NM(205), SITE(63865), t97699, uint32_t(3)); }); });
(void)({ const Value t97702 = P14_45190; ({ const Value t97703[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t97702, NM(204), SITE(63866), t97703, uint32_t(5)); }); });
(void)({ const Value t97704 = P14_45190; ({ const Value t97705[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_45190, NM(196), SITE(63867)), Value(0.7)}; invoke(t97704, NM(205), SITE(63868), t97705, uint32_t(3)); }); });
if ((less(get(K_45187, NM(300), SITE(63869)), Value(0.5), 1) || less(get(K_45187, NM(240), SITE(63870)), Value(0.7), 1))) {
return undefined;
}
{ double e_45192 = 0.0;
for (; (e_45192 < 5.0); (e_45192 = (e_45192 + 1.0))) {
{
double a2_45193 = (e_45192 * 2.6);
(void)({ const Value t97707 = P14_45190; ({ const Value t97708[] = {listed({listed({Value((a2_45193 - 0.95)), Value(0.25)}), listed({Value((a2_45193 - 0.8)), Value(1.2)}), listed({Value((a2_45193 - 0.1)), Value(2.0)}), listed({Value((a2_45193 + 0.6)), Value(1.3)}), listed({Value((a2_45193 + 0.95)), Value(0.3)})}), ({ Value t97709 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t97709, double(i32(e_45192) & i32(1.0))); })}; invoke(t97707, NM(203), SITE(63871), t97708, uint32_t(2)); }); });
(void)({ const Value t97710 = P14_45190; ({ const Value t97711[] = {listed({listed({listed({Value(a2_45193), Value(0.0)}), listed({Value(a2_45193), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t97710, NM(205), SITE(63872), t97711, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97714 = ({ const Value t97712[] = {K_45187}; call(G.out_496, undefined, t97712, uint32_t(1)); }); !truthy(t97714) ? t97714 : ({ const Value t97713[] = {K_45187}; call(G.warm2_497, undefined, t97713, uint32_t(1)); }); }))) {
(void)({ const Value t97715[] = {K_45187, q2_45188, Value(12.4), made(SHAPE(1162), {TX(608), TX(915), Value(2.0), TX(6099)})}; call(G.one2_498, undefined, t97715, uint32_t(4)); });
}
return undefined;
}
// busker 15831
Value w6709(const Call& c) { Globals& G = *now_; (void)c;     Value K_45304 = c[0]; Value q2_45305 = c[1]; Value T4_45306 = c[2]; 
if (!truthy(({ const Value t98011[] = {K_45304}; call(G.out_496, undefined, t98011, uint32_t(1)); }))) {
return undefined;
}
Value P14_45307 = f89(K_45304, T4_45306, undefined); double t_45308 = (num(get(K_45304, NM(94), SITE(64049))) * 5.0);
(void)({ const Value t98012[] = {K_45304, q2_45305, Value(0.0), made(SHAPE(1164), {TX(638), Value(1.0), Value(2.0), TX(6109)})}; call(G.one2_498, undefined, t98012, uint32_t(4)); });
(void)({ const Value t98013 = P14_45307; ({ const Value t98014[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t98013, NM(208), SITE(64050), t98014, uint32_t(5)); }); });
(void)({ const Value t98015 = P14_45307; ({ const Value t98016[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_45308))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t98015, NM(205), SITE(64051), t98016, uint32_t(3)); }); });
(void)({ const Value t98017 = P14_45307; ({ const Value t98018[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t98017, NM(208), SITE(64052), t98018, uint32_t(5)); }); });
{ double e_45309 = 0.0;
for (; (e_45309 < 5.0); (e_45309 = (e_45309 + 1.0))) {
(void)({ const Value t98020[] = {K_45304, q2_45305, Value((2.6 + (e_45309 * 0.85))), made(SHAPE(1161), {Value((-1.0)), ((e_45309 == 2.0) ? TX(940) : TX(48))}), Value((e_45309 + 1.0))}; call(G.one2_498, undefined, t98020, uint32_t(5)); });
} }
(void)({ const Value t98021 = K_45304; ({ const Value t98022[] = {add(get(q2_45305, NM(81), SITE(64053)), Value(2.0)), get(q2_45305, NM(74), SITE(64054)), ({ const Value t98023[] = {K_45304, add(get(q2_45305, NM(78), SITE(64055)), Value(9.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t98023, uint32_t(3)); })}; invoke(t98021, NM(96), SITE(64056), t98022, uint32_t(3)); }); });
return undefined;
}
// pt 15879
Value f6714(double a2_45339, Value o_45340, Value T4_45327, Value X_45329, Value d_45330, Value K_45325, Value P14_45333) { 
const Value t98107 = listOf(({ const Value t98104 = T4_45327; ({ const Value t98105[] = {Value(({ double t98106 = (num(X_45329) - (num(d_45330) * 3.8)); (t98106 + (a2_45339 * num(d_45330))); }))}; invoke(t98104, NM(6), SITE(64117), t98105, uint32_t(1)); }); })); Value x12_45341 = element(t98107, 0.0); Value y12_45342 = element(t98107, 1.0);
(void)({ const Value t98108 = K_45325; ({ const Value t98109[] = {get(P14_45333, NM(99), SITE(64118)), x12_45341, Value((num(y12_45342) - (0.62 * num(get(T4_45327, NM(191), SITE(64119)))))), get(T4_45327, NM(191), SITE(64120)), ({ Obj* t98110 = object(9); copyInto(t98110, o_45340); t98110->put(NM(102), ({ const Value t98111 = T4_45327; ({ const Value t98112[] = {get(o_45340, NM(99), SITE(64121))}; invoke(t98111, NM(134), SITE(64122), t98112, uint32_t(1)); }); })); t98110->put(NM(103), ({ const Value t98113 = T4_45327; ({ const Value t98114[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t98113, NM(134), SITE(64123), t98114, uint32_t(1)); }); })); t98110->put(NM(105), ({ const Value t98115 = T4_45327; ({ const Value t98116[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t98115, NM(134), SITE(64124), t98116, uint32_t(1)); }); })); t98110->put(NM(116), ({ const Value t98117 = T4_45327; ({ const Value t98118[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98117, NM(134), SITE(64125), t98118, uint32_t(1)); }); })); t98110->put(NM(84), TX(847)); t98110->put(NM(85), d_45330); t98110->put(NM(195), get(T4_45327, NM(196), SITE(64126))); t98110->put(NM(94), get(K_45325, NM(94), SITE(64127))); Value{t98110}; })}; invoke(t98108, NM(1452), SITE(64128), t98109, uint32_t(5)); }); });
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
// function 19131
Value w6887(const Call& c) { (void)c;   const Value S37_45998 = c.fn->held_()[0]; const Value M6_45999 = c.fn->held_()[1]; const Value T4_45997 = c.fn->held_()[2];  Value o_46007 = c[0]; 
return Value(((((!truthy(get(o_46007, NM(497), SITE(65591))) && !truthy(({ const Value t99886 = S37_45998; ({ const Value t99887[] = {o_46007}; invoke(t99886, NM(10), SITE(65592), t99887, uint32_t(1)); }); }))) && !truthy(({ const Value t99888 = M6_45999; ({ const Value t99889[] = {o_46007}; invoke(t99888, NM(10), SITE(65593), t99889, uint32_t(1)); }); }))) && !equal(get(o_46007, NM(107), SITE(65594)), TX(1826))) && (f6885(o_46007, T4_45997) < 450.0)));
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
// trace 24534
Value w7200(const Call& c) { (void)c;     Value c2_47361 = c[0]; Value l_47362 = c[1]; Value t103425 = c[2]; if (t103425.undef()) t103425 = Value(0.55); Value k_47363 = t103425; 
Value n3_47364 = lengthOf(l_47362, SITE(69205)); double t_47365 = (num(k_47363) / 3.0);
(void)({ const Value t103426 = c2_47361; ({ const Value t103427[] = {element(element(l_47362, 0.0), 0.0), element(element(l_47362, 0.0), 1.0)}; invoke(t103426, NM(139), SITE(69206), t103427, uint32_t(2)); }); });
{ double i_47366 = 0.0;
for (; less(Value(i_47366), n3_47364, 0); (i_47366 = (i_47366 + 1.0))) {
{
Value p_47367 = element(l_47362, Jmod((num(add(Value(i_47366), n3_47364)) - 1.0), num(n3_47364))); Value a2_47368 = element(l_47362, i_47366); Value b_47369 = element(l_47362, Jmod((i_47366 + 1.0), num(n3_47364))); Value q2_47370 = element(l_47362, Jmod((i_47366 + 2.0), num(n3_47364)));
(void)({ const Value t103429 = c2_47361; ({ const Value t103430[] = {({ Value t103432 = element(a2_47368, 0.0); add(t103432, Value((({ Value t103431 = element(b_47369, 0.0); (num(t103431) - num(element(p_47367, 0.0))); }) * t_47365))); }), ({ Value t103434 = element(a2_47368, 1.0); add(t103434, Value((({ Value t103433 = element(b_47369, 1.0); (num(t103433) - num(element(p_47367, 1.0))); }) * t_47365))); }), Value(({ Value t103436 = element(b_47369, 0.0); (num(t103436) - (({ Value t103435 = element(q2_47370, 0.0); (num(t103435) - num(element(a2_47368, 0.0))); }) * t_47365)); })), Value(({ Value t103438 = element(b_47369, 1.0); (num(t103438) - (({ Value t103437 = element(q2_47370, 1.0); (num(t103437) - num(element(a2_47368, 1.0))); }) * t_47365)); })), element(b_47369, 0.0), element(b_47369, 1.0)}; invoke(t103429, NM(334), SITE(69207), t103430, uint32_t(6)); }); });
}
} }
(void)({ const Value t103439 = c2_47361; invoke(t103439, NM(137), SITE(69208), nullptr, uint32_t(0)); });
return undefined;
}
// railOff 25675
Value w7232(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47494 = c[0]; Value side7_47495 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t103665[] = {q2_47494, side7_47495}; call(G.paved_796, undefined, t103665, uint32_t(2)); })))));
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
// slide 33995
static Sleeper g7621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48820 = c[0]; Value x_48821 = c[1]; Value t109144 = c[2]; if (t109144.undef()) t109144 = Value(1.2); Value v_48822 = t109144; Value t109145 = c[3]; if (t109145.undef()) t109145 = Value(false); Value back4_48823 = t109145; 
double d_48824 = (less(x_48821, get(a2_48820, NM(0), SITE(73660)), 1) ? 1.0 : (-1.0));
if (!truthy(back4_48823)) {
(void)({ const double t109146 = d_48824; set(a2_48820, NM(85), Value(t109146), SITE(73661)); t109146; });
}
while ((((num(x_48821) - num(get(a2_48820, NM(0), SITE(73662)))) * d_48824) > 0.01)) {
{
(void)({ const Value t109147 = a2_48820; const Value t109149 = get(t109147, NM(0), SITE(73663)); const Value t109150 = add(t109149, Value((d_48824 * ({ double t109151 = (num(v_48822) * num((co_await Rest{undefined}))); Jmin(t109151, ((num(x_48821) - num(get(a2_48820, NM(0), SITE(73664)))) * d_48824)); })))); set(t109147, NM(0), t109150, SITE(73665)); t109150; });
(void)({ const Value t109152 = get(a2_48820, NM(0), SITE(73666)); set(a2_48820, NM(516), t109152, SITE(73667)); t109152; });
}
}
co_return undefined;
}
Value w7621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pen2 34650
Value w7744(const Call& c) { (void)c;     Value K_49184 = c[0]; Value a2_49185 = c[1]; Value x_49186 = c[2]; Value y_49187 = c[3]; Value m3_49188 = c[4]; Value line8_49189 = c[5]; 
Value c2_49190 = get(K_49184, NM(99), SITE(74655)); Value d_49191 = ({ const Value t110199 = get(a2_49185, NM(85), SITE(74656)); truthy(t110199) ? t110199 : Value(1.0); }); Value X_49192 = Value(function(w7745, "X", 1, {x_49186, m3_49188, d_49191}, 2)); Value Y_49193 = Value(function(w7746, "Y", 1, {y_49187, m3_49188}, 2));
return made(SHAPE(1343), {c2_49190, X_49192, Y_49193, m3_49188, Value(function(w7747, "box", 5, {c2_49190, X_49192, Y_49193, m3_49188, line8_49189, x_49186, d_49191, y_49187}, 0)), Value(function(w7748, "poly", 2, {c2_49190, X_49192, Y_49193, line8_49189, x_49186, m3_49188, d_49191, y_49187}, 0)), Value(function(w7750, "disc", 4, {c2_49190, X_49192, Y_49193, m3_49188, line8_49189, x_49186, d_49191, y_49187}, 0)), Value(function(w7751, "line", 2, {c2_49190, X_49192, Y_49193, m3_49188, x_49186, d_49191, y_49187}, 0)), Value(function(w7753, "oval", 5, {c2_49190, X_49192, Y_49193, m3_49188, x_49186, d_49191, y_49187}, 0))});
}
// foldtable 34802
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value K_49345 = c[0]; Value a2_49346 = c[1]; Value x_49347 = c[2]; Value y_49348 = c[3]; Value m3_49349 = c[4]; Value t_49350 = c[5]; Value line8_49351 = c[6]; 
Value P14_49352 = ({ const Value t110418[] = {K_49345, a2_49346, x_49347, y_49348, m3_49349, line8_49351}; call(G.pen2_997, undefined, t110418, uint32_t(6)); });
(void)({ const Value t110419 = P14_49352; ({ const Value t110420[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t110421[] = {TX(6298)}; call(t_49350, undefined, t110421, uint32_t(1)); })}; invoke(t110419, NM(204), SITE(74761), t110420, uint32_t(5)); }); });
(void)({ const Value t110422 = P14_49352; ({ const Value t110423[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t110424[] = {TX(376)}; call(t_49350, undefined, t110424, uint32_t(1)); })}; invoke(t110422, NM(195), SITE(74762), t110423, uint32_t(2)); }); });
(void)({ const Value t110425 = P14_49352; ({ const Value t110426[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t110427[] = {TX(376)}; call(t_49350, undefined, t110427, uint32_t(1)); })}; invoke(t110425, NM(195), SITE(74763), t110426, uint32_t(2)); }); });
for (Walk t110428(listed({listed({Value((-0.3)), TX(6296), Value(0.07)}), listed({Value((-0.08)), TX(412), Value(0.12)}), listed({Value(0.16), TX(68), Value(0.16)})})); t110428.next();) { const Value t110429 = listOf(t110428.now()); Value u_49353 = element(t110429, 0.0); Value q2_49354 = element(t110429, 1.0); Value h4_49355 = element(t110429, 2.0);
(void)({ const Value t110430 = P14_49352; ({ const Value t110431[] = {u_49353, Value(0.7), Value(0.11), h4_49355, ({ const Value t110432[] = {q2_49354}; call(t_49350, undefined, t110432, uint32_t(1)); })}; invoke(t110430, NM(204), SITE(74764), t110431, uint32_t(5)); }); });
}
return undefined;
}
// bench 34819
Value w7771(const Call& c) { Globals& G = *now_; (void)c;     Value K_49373 = c[0]; Value a2_49374 = c[1]; Value x_49375 = c[2]; Value y_49376 = c[3]; Value m3_49377 = c[4]; Value t_49378 = c[5]; Value line8_49379 = c[6]; 
Value P14_49380 = ({ const Value t110449[] = {K_49373, a2_49374, x_49375, y_49376, m3_49377, line8_49379}; call(G.pen2_997, undefined, t110449, uint32_t(6)); }); Value q2_49381 = ({ const Value t110450[] = {TX(6300)}; call(t_49378, undefined, t110450, uint32_t(1)); });
(void)({ const Value t110451 = P14_49380; ({ const Value t110452[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_49381}; invoke(t110451, NM(204), SITE(74771), t110452, uint32_t(5)); }); });
(void)({ const Value t110453 = P14_49380; ({ const Value t110454[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_49381, Value(0.06)}; invoke(t110453, NM(195), SITE(74772), t110454, uint32_t(3)); }); });
(void)({ const Value t110455 = P14_49380; ({ const Value t110456[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_49381, Value(0.06)}; invoke(t110455, NM(195), SITE(74773), t110456, uint32_t(3)); }); });
return undefined;
}
// cone 34868
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     Value K_49481 = c[0]; Value a2_49482 = c[1]; Value x_49483 = c[2]; Value y_49484 = c[3]; Value m3_49485 = c[4]; Value t_49486 = c[5]; Value line8_49487 = c[6]; 
return ({ const Value t110542 = ({ const Value t110541[] = {K_49481, a2_49482, x_49483, y_49484, m3_49485, line8_49487}; call(G.pen2_997, undefined, t110541, uint32_t(6)); }); ({ const Value t110543[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t110544[] = {TX(6304)}; call(t_49486, undefined, t110544, uint32_t(1)); })}; invoke(t110542, NM(242), SITE(74807), t110543, uint32_t(2)); }); });
}
// kitOf2 41038
Value w7941(const Call& c) { (void)c;     Value L2_50349 = c[0]; Value ax2_50350 = c[1]; 
return ({ const Value t112524 = L2_50349; !truthy(t112524) ? t112524 : ({ const Value t112522 = ({ const Value t112520 = Value(array()); ({ const Value t112521[] = {L2_50349}; invoke(t112520, NM(360), SITE(76170), t112521, uint32_t(1)); }); }); ({ const Value t112523[] = {Value(function(w7942, "", 1, {ax2_50350}, 2))}; invoke(t112522, NM(41), SITE(76171), t112523, uint32_t(1)); }); }); });
}
// function 41254
Value w7964(const Call& c) { (void)c;     Value a2_50427 = c[0]; 
return ({ const Value t112672 = ({ const Value t112670 = a2_50427; ({ const Value t112671[] = {TX(25)}; invoke(t112670, NM(45), SITE(76271), t112671, uint32_t(1)); }); }); ({ const Value t112673[] = {global(NM(1012), SITE(76272))}; invoke(t112672, NM(41), SITE(76273), t112673, uint32_t(1)); }); });
}
// tone3 43359
Value f8056(Value u_50805, bool fresh4_50747, Value D9_50749) { 
return ((fresh4_50747 || less(u_50805, Value(0.62), 0)) ? add(D9_50749, Value(({ double t113425 = ((1.0 - num(D9_50749)) * 0.7); (t113425 * (num(u_50805) / 0.62)); }))) : Value((less(u_50805, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_50805) - 0.62))) : (1.07 + (0.35 * (num(u_50805) - 0.8))))));
}
// S4 44167
Value w8109(const Call& c) { (void)c;     Value t_51112 = c[0]; 
return Value(({ double t113962 = (num(t_51112) * num(t_51112)); (t113962 * (3.0 - (2.0 * num(t_51112)))); }));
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
// gnome 46864
Value w8273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52224 = c[0]; Value e_52225 = c[1]; Value c2_52226 = c[2]; Value P14_52227 = c[3]; Value t_52228 = c[4]; 
(void)({ const Value t116504 = c2_52226; ({ const Value t116505[] = {Value((0.16 * std::sin((num(t_52228) * 1.6))))}; invoke(t116504, NM(526), SITE(78680), t116505, uint32_t(1)); }); });
(void)({ const Value t116506 = self; ({ const Value t116507[] = {c2_52226, P14_52227, Value(0.0), Value(1.25)}; invoke(t116506, NM(2717), SITE(78681), t116507, uint32_t(4)); }); });
return undefined;
}
// function 47772
Value w8349(const Call& c) { (void)c;   const double w_52712 = num(c.fn->held_()[0]);  Value q2_52713 = c[0]; 
return add(q2_52713, Value(w_52712));
}
// function 48010
Value w8368(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_52894 = c.fn->held_()[0]; const Value x_52928 = c.fn->held_()[1]; const Value o_52925 = c.fn->held_()[2]; const double m3_52927 = num(c.fn->held_()[3]); const Value PY_52902 = c.fn->held_()[4]; const Value world_52903 = c.fn->held_()[5]; const Value z_52926 = c.fn->held_()[6];   
return ({ const Value t118271 = self; ({ const Value t118272[] = {K_52894, add(x_52928, Value(((({ Value t118273 = get(o_52925, NM(85), SITE(80153)); (num(t118273) * num(get(o_52925, NM(11), SITE(80154)))); }) * 0.46) * m3_52927))), Value((num(x_52928) - ((({ Value t118274 = get(o_52925, NM(85), SITE(80155)); (num(t118274) * num(get(o_52925, NM(11), SITE(80156)))); }) * 0.46) * m3_52927))), ({ const Value t118275[] = {({ const Value t118276 = world_52903; ({ const Value t118277[] = {get(o_52925, NM(81), SITE(80157))}; invoke(t118276, NM(338), SITE(80158), t118277, uint32_t(1)); }); }), z_52926}; call(PY_52902, undefined, t118275, uint32_t(2)); }), Value(m3_52927)}; invoke(t118271, NM(1068), SITE(80159), t118272, uint32_t(5)); }); });
}
// rider3 54755
Value w8600(const Call& c) { Globals& G = *now_; (void)c;     Value K_54626 = c[0]; Value x_54627 = c[1]; Value y_54628 = c[2]; Value h4_54629 = c[3]; Value lean5_54630 = c[4]; Value col_54631 = c[5]; Value board9_54632 = c[6]; 
const Value t121908 = K_54626; needObject(t121908); Value c2_54633 = get(t121908, NM(99), SITE(82502));
(void)({ const Value t121909 = c2_54633; invoke(t121909, NM(54), SITE(82503), nullptr, uint32_t(0)); });
(void)({ const Value t121910 = c2_54633; ({ const Value t121911[] = {x_54627, y_54628}; invoke(t121910, NM(153), SITE(82504), t121911, uint32_t(2)); }); });
(void)({ const Value t121912 = c2_54633; ({ const Value t121913[] = {Value((num(lean5_54630) * 0.34))}; invoke(t121912, NM(526), SITE(82505), t121913, uint32_t(1)); }); });
(void)({ const Value t121916 = ({ const Value t121914 = K_54626; ({ const Value t121915[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t121914, NM(188), SITE(82506), t121915, uint32_t(2)); }); }); set(c2_54633, NM(131), t121916, SITE(82507)); t121916; });
(void)({ const double t121917 = Jmax(0.8, (num(h4_54629) * 0.055)); set(c2_54633, NM(135), Value(t121917), SITE(82508)); t121917; });
(void)({ const Value t121918 = c2_54633; invoke(t121918, NM(132), SITE(82509), nullptr, uint32_t(0)); });
if (truthy(board9_54632)) {
{
(void)({ const Value t121919 = c2_54633; ({ const Value t121920[] = {Value(((-num(h4_54629)) * 0.42)), Value(0.0)}; invoke(t121919, NM(139), SITE(82510), t121920, uint32_t(2)); }); });
(void)({ const Value t121921 = c2_54633; ({ const Value t121922[] = {Value((num(h4_54629) * 0.42)), Value(0.0)}; invoke(t121921, NM(138), SITE(82511), t121922, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t121923 = c2_54633; ({ const Value t121924[] = {Value(((-num(h4_54629)) * 0.46)), Value(((-num(h4_54629)) * 0.02))}; invoke(t121923, NM(139), SITE(82512), t121924, uint32_t(2)); }); });
(void)({ const Value t121925 = c2_54633; ({ const Value t121926[] = {Value((num(h4_54629) * 0.5)), Value(((-num(h4_54629)) * 0.02))}; invoke(t121925, NM(138), SITE(82513), t121926, uint32_t(2)); }); });
(void)({ const Value t121927 = c2_54633; ({ const Value t121928[] = {Value(((-num(h4_54629)) * 0.34)), Value((num(h4_54629) * 0.05))}; invoke(t121927, NM(139), SITE(82514), t121928, uint32_t(2)); }); });
(void)({ const Value t121929 = c2_54633; ({ const Value t121930[] = {Value((num(h4_54629) * 0.56)), Value((num(h4_54629) * 0.05))}; invoke(t121929, NM(138), SITE(82515), t121930, uint32_t(2)); }); });
}
}
(void)({ const Value t121931 = c2_54633; invoke(t121931, NM(136), SITE(82516), nullptr, uint32_t(0)); });
(void)({ const Value t121936 = ({ const Value t121932 = K_54626; ({ const Value t121933[] = {({ const Value t121934 = get(K_54626, NM(190), SITE(82517)); ({ const Value t121935[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t121934, NM(229), SITE(82518), t121935, uint32_t(1)); }); })}; invoke(t121932, NM(188), SITE(82519), t121933, uint32_t(1)); }); }); set(c2_54633, NM(49), t121936, SITE(82520)); t121936; });
(void)({ const Value t121937 = c2_54633; ({ const Value t121938[] = {Value(((-num(h4_54629)) * 0.1)), Value(((-num(h4_54629)) * 0.45)), Value((num(h4_54629) * 0.2)), Value((num(h4_54629) * 0.45))}; invoke(t121937, NM(235), SITE(82521), t121938, uint32_t(4)); }); });
(void)({ const Value t121939 = col_54631; set(c2_54633, NM(49), t121939, SITE(82522)); t121939; });
(void)({ const Value t121940 = c2_54633; invoke(t121940, NM(132), SITE(82523), nullptr, uint32_t(0)); });
(void)({ const Value t121941 = c2_54633; ({ const Value t121942[] = {Value(0.0), Value(((-num(h4_54629)) * 0.6)), Value((num(h4_54629) * 0.15)), Value((num(h4_54629) * 0.23)), Value((num(lean5_54630) * 0.3)), Value(0.0), Value(G.TAU6_260)}; invoke(t121941, NM(133), SITE(82524), t121942, uint32_t(7)); }); });
(void)({ const Value t121943 = c2_54633; invoke(t121943, NM(134), SITE(82525), nullptr, uint32_t(0)); });
(void)({ const Value t121944 = c2_54633; invoke(t121944, NM(132), SITE(82526), nullptr, uint32_t(0)); });
(void)({ const Value t121945 = c2_54633; ({ const Value t121946[] = {Value(((num(h4_54629) * 0.03) * num(lean5_54630))), Value(((-num(h4_54629)) * 0.9)), Value((num(h4_54629) * 0.1)), Value(0.0), Value(G.TAU6_260)}; invoke(t121945, NM(146), SITE(82527), t121946, uint32_t(5)); }); });
(void)({ const Value t121952 = ({ const Value t121947 = K_54626; ({ const Value t121948[] = {({ const Value t121949 = get(K_54626, NM(190), SITE(82528)); ({ const Value t121950[] = {({ Value t121951 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t121951, double(i32(Jmod((num(h4_54629) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t121949, NM(229), SITE(82529), t121950, uint32_t(1)); }); })}; invoke(t121947, NM(188), SITE(82530), t121948, uint32_t(1)); }); }); set(c2_54633, NM(49), t121952, SITE(82531)); t121952; });
(void)({ const Value t121953 = c2_54633; invoke(t121953, NM(134), SITE(82532), nullptr, uint32_t(0)); });
(void)({ const Value t121954 = c2_54633; invoke(t121954, NM(61), SITE(82533), nullptr, uint32_t(0)); });
return undefined;
}
// function 55086
Value w8641(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_54810 = c.fn->held_()[0];  Value K_54811 = c[0]; Value l_54812 = c[1]; Value T4_54813 = c[2]; 
for (Walk t122381(l_54812); t122381.next();) { Value p_54814 = t122381.now();
{
Value P14_54815 = ({ const Value t122382 = global(NM(2), SITE(82767)); ({ const Value t122383[] = {f89(K_54811, made(SHAPE(29), {get(p_54814, NM(0), SITE(82768)), get(p_54814, NM(33), SITE(82769)), get(T4_54813, NM(191), SITE(82770)), ({ const Value t122384[] = {K_54811, get(T4_54813, NM(74), SITE(82771))}; call(G.near23_1502, undefined, t122384, uint32_t(2)); }), get(T4_54813, NM(196), SITE(82772)), get(T4_54813, NM(97), SITE(82773))}), undefined), made(SHAPE(399), {K_54811})}; invoke(t122382, NM(400), SITE(82774), t122383, uint32_t(2)); }); });
(void)({ const Value t122385[] = {P14_54815, p_54814, T4_54813}; call(f3_54810, undefined, t122385, uint32_t(3)); });
}
}
return undefined;
}
// watertrough 55845
Value w8721(const Call& c) { Globals& G = *now_; (void)c;     Value K_55127 = c[0]; Value q2_55128 = c[1]; Value T4_55129 = c[2]; 
Value P14_55130 = f89(K_55127, T4_55129, undefined); double t_55131 = (num(get(K_55127, NM(94), SITE(83175))) * 1.6);
Value l_55132 = Value(array());
{ double e_55133 = 0.0;
for (; (e_55133 < 8.0); (e_55133 = (e_55133 + 1.0))) {
(void)({ const Value t122986 = l_55132; ({ const Value t122987[] = {listed({listed({Value(((-10.0) + (e_55133 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_55133 * 2.8))), Value((1.5 - (e_55133 * 0.09)))})})}; invoke(t122986, NM(5), SITE(83176), t122987, uint32_t(1)); }); });
} }
(void)({ const Value t122988 = P14_55130; ({ const Value t122989[] = {l_55132, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t122988, NM(205), SITE(83177), t122989, uint32_t(3)); }); });
(void)({ const Value t122990 = P14_55130; ({ const Value t122991[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t122990, NM(203), SITE(83178), t122991, uint32_t(2)); }); });
if (less(get(get(K_55127, NM(91), SITE(83179)), NM(70), SITE(83180)), Value(1.0), 1)) {
{
(void)({ const Value t122992 = P14_55130; ({ const Value t122993[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t122994 = K_55127; ({ const Value t122995[] = {({ const Value t122996 = K_55127; ({ const Value t122997[] = {get(get(K_55127, NM(190), SITE(83181)), NM(238), SITE(83182)), G.WHITE2_261, Value(0.5)}; invoke(t122996, NM(189), SITE(83183), t122997, uint32_t(3)); }); }), Value(0.85)}; invoke(t122994, NM(188), SITE(83184), t122995, uint32_t(2)); }); }), Value(1.3)}; invoke(t122992, NM(205), SITE(83185), t122993, uint32_t(3)); }); });
(void)({ const Value t122998 = P14_55130; ({ const Value t122999[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t123000 = K_55127; ({ const Value t123001[] = {({ const Value t123002 = K_55127; ({ const Value t123003[] = {get(get(K_55127, NM(190), SITE(83186)), NM(238), SITE(83187)), G.WHITE2_261, Value(0.5)}; invoke(t123002, NM(189), SITE(83188), t123003, uint32_t(3)); }); }), Value(0.85)}; invoke(t123000, NM(188), SITE(83189), t123001, uint32_t(2)); }); }), Value(1.4)}; invoke(t122998, NM(205), SITE(83190), t122999, uint32_t(3)); }); });
}
}
(void)({ const Value t123004 = P14_55130; ({ const Value t123005[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t123004, NM(207), SITE(83191), t123005, uint32_t(4)); }); });
(void)({ const Value t123006 = P14_55130; ({ const Value t123007[] = {({ const Value t123008 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t123009[] = {Value(function(w8722, "", 1, {Value(t_55131)}, 2))}; invoke(t123008, NM(41), SITE(83192), t123009, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t123006, NM(205), SITE(83193), t123007, uint32_t(3)); }); });
if (truthy(({ const Value t123010[] = {K_55127}; call(G.out3_1533, undefined, t123010, uint32_t(1)); }))) {
(void)({ const Value t123011 = K_55127; ({ const Value t123012[] = {({ Obj* t123013 = object(2); copyInto(t123013, q2_55128); t123013->put(NM(81), Value((num(get(q2_55128, NM(81), SITE(83194))) - 4.0))); Value{t123013}; }), Value(14.0), Value(1.1), ({ Obj* t123014 = object(2); copyInto(t123014, ({ const Value t123015 = K_55127; ({ const Value t123016[] = {get(q2_55128, NM(78), SITE(83195))}; invoke(t123015, NM(323), SITE(83196), t123016, uint32_t(1)); }); })); t123014->put(NM(10), TX(60)); Value{t123014}; })}; invoke(t123011, NM(1444), SITE(83197), t123012, uint32_t(4)); }); });
}
return undefined;
}
// function 56320
Value w8768(const Call& c) { (void)c;     Value e_55332 = c[0]; 
return Value(less(get(get(e_55332, NM(91), SITE(83445)), NM(338), SITE(83446)), Value(1700.0), 0));
}
// creosote 56748
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55555 = c[0]; 
Value m3_55556 = Value(array());
{ double i_55557 = 0.0;
for (; (i_55557 < 9.0); (i_55557 = (i_55557 + 1.0))) {
{
double a2_55558 = ({ double t123847 = ((-1.05) + ((2.1 * i_55557) / 8.0)); (t123847 + (0.14 * (num(({ const Value t123846[] = {s2_55555, Value(i_55557)}; call(G.hash_29, undefined, t123846, uint32_t(2)); })) - 0.5))); }); double L2_55559 = (0.7 + (0.3 * num(({ const Value t123848[] = {s2_55555, Value(i_55557), Value(2.0)}; call(G.hash_29, undefined, t123848, uint32_t(3)); })))); double x_55560 = (std::sin(a2_55558) * L2_55559); double y_55561 = (std::cos(a2_55558) * L2_55559);
(void)({ const Value t123849 = m3_55556; ({ const Value t123850[] = {({ const Value t123851[] = {Value(0.0), Value(0.0), Value((x_55560 * 0.9)), Value((y_55561 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1577, undefined, t123851, uint32_t(6)); })}; invoke(t123849, NM(5), SITE(83677), t123850, uint32_t(1)); }); });
for (Walk t123852(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t123852.next();) { const Value t123853 = listOf(t123852.now()); Value u_55562 = element(t123853, 0.0); Value r_55563 = element(t123853, 1.0);
(void)({ const Value t123854 = m3_55556; ({ const Value t123855[] = {({ const Value t123856[] = {add(s2_55555, Value(i_55557)), Value(({ double t123858 = (x_55560 * num(u_55562)); (t123858 + (0.05 * (num(({ const Value t123857[] = {s2_55555, Value(i_55557), Value(double(i32((5.0 + (num(u_55562) * 9.0))) | i32(0.0)))}; call(G.hash_29, undefined, t123857, uint32_t(3)); })) - 0.5))); })), Value((y_55561 * num(u_55562))), Value((num(r_55563) * (0.8 + (0.5 * num(({ const Value t123859[] = {s2_55555, Value(i_55557), Value(3.0)}; call(G.hash_29, undefined, t123859, uint32_t(3)); })))))), Value(6.0)}; call(G.head2_1584, undefined, t123856, uint32_t(5)); })}; invoke(t123854, NM(5), SITE(83678), t123855, uint32_t(1)); }); });
}
}
} }
return ({ const Value t123860[] = {({ const Value t123861[] = {m3_55556}; call(G.many_1575, undefined, t123861, uint32_t(1)); }), Value(0.8)}; call(G.low3_1576, undefined, t123860, uint32_t(2)); });
}
// function 57789
Value w8887(const Call& c) { (void)c;   const double breath_55976 = num(c.fn->held_()[0]);  Value p_55985 = c[0]; 
return listed({element(p_55985, 0.0), add(element(p_55985, 1.0), Value(breath_55976))});
}
// patrol 57989
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value K_56148 = c[0]; Value q2_56149 = c[1]; Value T4_56150 = c[2]; 
Value fast_56151 = ({ const Value t125816 = ({ const Value t125814 = get(get(K_56148, NM(91), SITE(84942)), NM(443), SITE(84943)); !truthy(t125814) ? t125814 : Value(({ double t125813 = (num(get(K_56148, NM(141), SITE(84944))) * 3.6); (t125813 > (num(get(get(K_56148, NM(91), SITE(84945)), NM(443), SITE(84946))) * 1.12)); })); }); !truthy(t125816) ? t125816 : Value((std::fabs(({ Value t125815 = get(K_56148, NM(81), SITE(84947)); (num(t125815) - num(get(q2_56149, NM(81), SITE(84948)))); })) < 130.0)); });
(void)({ const Value t125817 = K_56148; ({ const Value t125818[] = {made(SHAPE(1476), {(truthy(get(G.CARS_574, NM(2774), SITE(84949))) ? TX(6721) : TX(297)), get(q2_56149, NM(81), SITE(84950)), Value(1.0), Value(0.0), Value(4.7), TX(271), TX(269), TX(282), Value(true), Value(0.0), fast_56151, Value(1.0)}), get(q2_56149, NM(74), SITE(84951)), get(get(K_56148, NM(90), SITE(84952)), NM(338), SITE(84953))}; invoke(t125817, NM(1442), SITE(84954), t125818, uint32_t(3)); }); });
const Value t125819 = K_56148; needObject(t125819); Value c2_56152 = get(t125819, NM(99), SITE(84955)); Value P14_56153 = ({ const Value t125820[] = {K_56148, q2_56149, T4_56150}; call(G.straight_1605, undefined, t125820, uint32_t(3)); });
if (!truthy(get(G.CARS_574, NM(2774), SITE(84956)))) {
(void)({ const Value t125821 = P14_56153; ({ const Value t125822[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t125823 = T4_56150; ({ const Value t125824[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t125823, NM(134), SITE(84957), t125824, uint32_t(1)); }); }), Value(false)}; invoke(t125821, NM(204), SITE(84958), t125822, uint32_t(6)); }); });
}
if (truthy(fast_56151)) {
(void)({ const Value t125825[] = {K_56148, ({ const Value t125826 = P14_56153; ({ const Value t125827[] = {Value((-0.4))}; invoke(t125826, NM(76), SITE(84959), t125827, uint32_t(1)); }); }), ({ const Value t125828 = P14_56153; ({ const Value t125829[] = {Value(1.5)}; invoke(t125828, NM(198), SITE(84960), t125829, uint32_t(1)); }); }), Value((5.0 * num(get(T4_56150, NM(191), SITE(84961))))), ((Jmod((num(get(K_56148, NM(94), SITE(84962))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1570, undefined, t125825, uint32_t(6)); });
}
(void)({ c2_56152; undefined; });
(void)({ const Value t125830 = K_56148; ({ const Value t125831[] = {Value((num(get(q2_56149, NM(81), SITE(84963))) - 3.4)), get(q2_56149, NM(74), SITE(84964)), made(SHAPE(1477), {TX(6722), TX(6723), TX(6724), Value(2.0), TX(291), TX(46), Value((-1.0))})}; invoke(t125830, NM(96), SITE(84965), t125831, uint32_t(3)); }); });
return undefined;
}
// day5 59948
Value w9057(const Call& c) { (void)c;     Value e_56672 = c[0]; 
return Value(less(get(e_56672, NM(179), SITE(85478)), Value(0.6), 0));
}
// cairns 61951
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value K_57896 = c[0]; Value q2_57897 = c[1]; Value T4_57898 = c[2]; 
Value P14_57899 = f89(K_57896, T4_57898, undefined);
for (Walk t129919(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t129919.next();) { const Value t129920 = listOf(t129919.now()); Value a2_57900 = element(t129920, 0.0); Value n3_57901 = element(t129920, 1.0);
{ double e_57902 = 0.0;
for (; less(Value(e_57902), n3_57901, 0); (e_57902 = (e_57902 + 1.0))) {
(void)({ const Value t129922 = P14_57899; ({ const Value t129923[] = {add(a2_57900, Value((0.06 * std::sin(num(add(Value((e_57902 * 3.0)), a2_57900)))))), Value((0.1 + (e_57902 * 0.17))), Value((0.3 - (e_57902 * 0.033))), Value(0.1), (truthy(double(i32(e_57902) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t129922, NM(208), SITE(87450), t129923, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t129927 = ({ const Value t129924[] = {K_57896}; call(G.out4_1740, undefined, t129924, uint32_t(1)); }); !truthy(t129927) ? t129927 : Value(less(({ const Value t129925 = T4_57898; ({ const Value t129926[] = {Value(2.0)}; invoke(t129925, NM(97), SITE(87451), t129926, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t129928[] = {K_57896, q2_57897, Value(2.6), made(SHAPE(1490), {TX(608), Value((-1.0)), Value(2.0)})}; call(G.one4_1743, undefined, t129928, uint32_t(4)); });
}
return undefined;
}
// icecreamvan 62211
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value K_58054 = c[0]; Value q2_58055 = c[1]; Value T4_58056 = c[2]; 
Value P14_58057 = f89(K_58054, T4_58056, undefined);
(void)({ const Value t130300 = T4_58056; ({ const Value t130301[] = {get(T4_58056, NM(0), SITE(87682)), get(T4_58056, NM(33), SITE(87683)), Value(2.8)}; invoke(t130300, NM(281), SITE(87684), t130301, uint32_t(3)); }); });
(void)({ const Value t130302 = P14_58057; ({ const Value t130303[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t130302, NM(203), SITE(87685), t130303, uint32_t(2)); }); });
(void)({ const Value t130304 = P14_58057; ({ const Value t130305[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t130304, NM(204), SITE(87686), t130305, uint32_t(5)); }); });
(void)({ const Value t130306 = P14_58057; ({ const Value t130307[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t130306, NM(203), SITE(87687), t130307, uint32_t(2)); }); });
(void)({ const Value t130308 = P14_58057; ({ const Value t130309[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t130308, NM(203), SITE(87688), t130309, uint32_t(2)); }); });
(void)({ const Value t130310 = P14_58057; ({ const Value t130311[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_58057, NM(196), SITE(87689)), Value(0.7)}; invoke(t130310, NM(205), SITE(87690), t130311, uint32_t(3)); }); });
(void)({ const Value t130312 = P14_58057; ({ const Value t130313[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t130312, NM(217), SITE(87691), t130313, uint32_t(4)); }); });
(void)({ const Value t130314 = P14_58057; ({ const Value t130315[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t130314, NM(217), SITE(87692), t130315, uint32_t(4)); }); });
(void)({ const Value t130316 = P14_58057; ({ const Value t130317[] = {({ const Value t130318 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t130319[] = {Value(function(w9292, "", 1, {}, 2))}; invoke(t130318, NM(41), SITE(87693), t130319, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t130316, NM(203), SITE(87694), t130317, uint32_t(2)); }); });
(void)({ const Value t130320 = P14_58057; ({ const Value t130321[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t130320, NM(207), SITE(87695), t130321, uint32_t(4)); }); });
for (Walk t130322(listed({Value((-1.8)), Value(1.8)})); t130322.next();) { Value a2_58060 = t130322.now();
(void)({ const Value t130323 = P14_58057; ({ const Value t130324[] = {a2_58060, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130323, NM(207), SITE(87696), t130324, uint32_t(4)); }); });
}
if (!truthy(({ const Value t130325[] = {K_58054}; call(G.out4_1740, undefined, t130325, uint32_t(1)); }))) {
return undefined;
}
{ double e_58061 = 0.0;
for (; (e_58061 < 4.0); (e_58061 = (e_58061 + 1.0))) {
(void)({ const Value t130327[] = {K_58054, q2_58055, Value(({ double t130330 = ((-4.0) + (e_58061 * 0.75)); (t130330 + (0.3 * num(({ const Value t130328 = T4_58056; ({ const Value t130329[] = {Value((e_58061 + 4.0))}; invoke(t130328, NM(97), SITE(87697), t130329, uint32_t(1)); }); })))); })), made(SHAPE(1531), {Value(((e_58061 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t130331 = T4_58056; ({ const Value t130332[] = {Value((e_58061 + 9.0))}; invoke(t130331, NM(97), SITE(87698), t130332, uint32_t(1)); }); }))))), (truthy(e_58061) ? ({ 0.0; undefined; }) : TX(529)), ({ Value t130333 = listed({TX(936), TX(45), TX(47), TX(452)}); element(t130333, e_58061); })}), Value(e_58061)}; call(G.doer_1745, undefined, t130327, uint32_t(5)); });
} }
return undefined;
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
// protea 64391
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59187 = c[0]; 
Value L2_59188 = Value(array()); Value W6_59189 = Value(array());
{ double i_59190 = 0.0;
for (; (i_59190 < 6.0); (i_59190 = (i_59190 + 1.0))) {
{
double a2_59191 = ((-1.0) + ((2.0 * i_59190) / 5.0)); double x_59192 = (std::sin(a2_59191) * 0.5); double y_59193 = (0.4 + ((std::cos(a2_59191) * 0.34) * (0.8 + (0.4 * num(({ const Value t132894[] = {s2_59187, Value(i_59190)}; call(G.hash_29, undefined, t132894, uint32_t(2)); }))))));
(void)({ const Value t132895 = L2_59188; ({ const Value t132896[] = {({ const Value t132897[] = {Value(({ double t132898 = (num(s2_59187) * 5.0); (t132898 + i_59190); })), Value(x_59192), Value(y_59193), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_1795, undefined, t132897, uint32_t(7)); })}; invoke(t132895, NM(5), SITE(89168), t132896, uint32_t(1)); }); });
if (less(({ const Value t132899[] = {s2_59187, Value(i_59190), Value(7.0)}; call(G.hash_29, undefined, t132899, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t132900 = W6_59189; ({ const Value t132901[] = {listed({listed({Value((x_59192 - 0.05)), Value((y_59193 + 0.14))}), listed({Value((x_59192 - 0.07)), Value((y_59193 + 0.25))}), listed({Value(x_59192), Value((y_59193 + 0.3))}), listed({Value((x_59192 + 0.07)), Value((y_59193 + 0.25))}), listed({Value((x_59192 + 0.05)), Value((y_59193 + 0.14))})})}; invoke(t132900, NM(5), SITE(89169), t132901, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132902[] = {L2_59188, W6_59189}; call(G.many2_1793, undefined, t132902, uint32_t(2)); });
}
// maize 64404
Value w9505(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132921[] = {Value(5.0), G.maize_1808}; call(G.set5_1792, undefined, t132921, uint32_t(2)); });
}
// each 64756
Value w9545(const Call& c) { (void)c;   const Value K_59355 = c.fn->held_()[0]; const Value l_59359 = c.fn->held_()[1]; const Value T4_59357 = c.fn->held_()[2];  Value j_59362 = c[0]; 
return made(SHAPE(1566), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_59355, NM(94), SITE(89285))) * 0.7)), j_59362)))))), Value((equal(element(l_59359, j_59362), TX(1022)) ? (0.86 + (0.22 * num(({ const Value t133148 = T4_59357; ({ const Value t133149[] = {add(Value(20.0), j_59362)}; invoke(t133148, NM(97), SITE(89286), t133149, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t133150 = T4_59357; ({ const Value t133151[] = {add(Value(20.0), j_59362)}; invoke(t133150, NM(97), SITE(89287), t133151, uint32_t(1)); }); }))))))});
}
// craft 65041
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K_59614 = c[0]; Value q2_59615 = c[1]; Value T4_59616 = c[2]; 
Value P14_59617 = ({ const Value t133770[] = {K_59614, q2_59615, T4_59616}; call(G.straight2_1836, undefined, t133770, uint32_t(3)); }); Value wood4_59618 = ({ const Value t133771 = T4_59616; ({ const Value t133772[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t133771, NM(134), SITE(89668), t133772, uint32_t(1)); }); });
(void)({ const Value t133773[] = {K_59614, P14_59617, Value(0.0), Value(4.4), Value(2.2), ({ const Value t133774 = T4_59616; ({ const Value t133775[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t133774, NM(134), SITE(89669), t133775, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133773, uint32_t(6)); });
(void)({ const Value t133776 = P14_59617; ({ const Value t133777[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_59618, Value(1.4)}; invoke(t133776, NM(205), SITE(89670), t133777, uint32_t(3)); }); });
{ double e_59619 = 0.0;
for (; (e_59619 < 6.0); (e_59619 = (e_59619 + 1.0))) {
{
double a2_59620 = ((-1.85) + (e_59619 * 0.66)); Value col_59621 = ({ const Value t133779 = T4_59616; ({ const Value t133780[] = {({ Value t133783 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t133783, double(i32((num(({ const Value t133781 = T4_59616; ({ const Value t133782[] = {Value((10.0 + e_59619))}; invoke(t133781, NM(97), SITE(89671), t133782, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t133779, NM(134), SITE(89672), t133780, uint32_t(1)); }); });
(void)({ const Value t133784 = P14_59617; ({ const Value t133785[] = {listed({listed({Value(a2_59620), Value(1.56)}), listed({Value(a2_59620), Value(0.86)}), listed({Value((a2_59620 + 0.5)), Value(0.88)}), listed({Value((a2_59620 + 0.5)), Value(1.58)})}), col_59621}; invoke(t133784, NM(203), SITE(89673), t133785, uint32_t(2)); }); });
(void)({ const Value t133786 = P14_59617; ({ const Value t133787[] = {listed({listed({listed({Value(a2_59620), Value(1.34)}), listed({Value((a2_59620 + 0.25)), Value(1.12)}), listed({Value((a2_59620 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_59620), Value(1.16)}), listed({Value((a2_59620 + 0.25)), Value(0.94)}), listed({Value((a2_59620 + 0.5)), Value(1.16)})})}), ({ const Value t133788 = K_59614; ({ const Value t133789[] = {G.BLACK8_1826, Value(0.4)}; invoke(t133788, NM(188), SITE(89674), t133789, uint32_t(2)); }); }), Value(0.9)}; invoke(t133786, NM(205), SITE(89675), t133787, uint32_t(3)); }); });
}
} }
{ double e_59622 = 0.0;
for (; (e_59622 < 5.0); (e_59622 = (e_59622 + 1.0))) {
{
double a2_59623 = ((-1.7) + (e_59622 * 0.8));
(void)({ const Value t133791 = P14_59617; ({ const Value t133792[] = {listed({listed({Value((a2_59623 - 0.2)), Value(0.0)}), listed({Value((a2_59623 - 0.28)), Value(0.2)}), listed({Value((a2_59623 - 0.12)), Value(0.42)}), listed({Value((a2_59623 + 0.12)), Value(0.42)}), listed({Value((a2_59623 + 0.28)), Value(0.2)}), listed({Value((a2_59623 + 0.2)), Value(0.0)})}), ({ const Value t133793 = T4_59616; ({ const Value t133794[] = {({ Value t133795 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t133795, Jmod(e_59622, 3.0)); })}; invoke(t133793, NM(134), SITE(89676), t133794, uint32_t(1)); }); })}; invoke(t133791, NM(203), SITE(89677), t133792, uint32_t(2)); }); });
}
} }
(void)({ Value t133796 = add(get(q2_59615, NM(81), SITE(89678)), Value(2.9)); Value t133797 = get(q2_59615, NM(74), SITE(89679)); Value t133798 = get(q2_59615, NM(78), SITE(89680)); f2462(K_59614, t133796, t133797, t133798, made(SHAPE(1117), {TX(847), TX(1025), Value((-1.0))})); });
if (less(({ const Value t133799 = T4_59616; ({ const Value t133800[] = {Value(4.0)}; invoke(t133799, NM(97), SITE(89681), t133800, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133801 = K_59614; ({ const Value t133802[] = {Value((num(get(q2_59615, NM(81), SITE(89682))) - 2.9)), Value((num(get(q2_59615, NM(74), SITE(89683))) - 0.4)), ({ Obj* t133803 = object(4); copyInto(t133803, ({ const Value t133804 = K_59614; ({ const Value t133805[] = {add(get(q2_59615, NM(78), SITE(89684)), Value(5.0))}; invoke(t133804, NM(323), SITE(89685), t133805, uint32_t(1)); }); })); t133803->put(NM(105), TX(1670)); t133803->put(NM(104), TX(7199)); t133803->put(NM(10), TX(607)); Value{t133803}; })}; invoke(t133801, NM(96), SITE(89686), t133802, uint32_t(3)); }); });
}
return undefined;
}
// mat5 66444
Value f9722(Value q2_60316, Value K_60306, Value T4_60309) { 
return ({ const Value t136067 = K_60306; ({ const Value t136068[] = {({ const Value t136069 = T4_60309; ({ const Value t136070[] = {q2_60316}; invoke(t136069, NM(601), SITE(91223), t136070, uint32_t(1)); }); })}; invoke(t136067, NM(188), SITE(91224), t136068, uint32_t(1)); }); });
}
Value w9722(const Call& c) { (void)c; const Value K_60306 = c.fn->held_()[0]; const Value T4_60309 = c.fn->held_()[1]; return Value(f9722(c[0], K_60306, T4_60309)); }
// fleet 68694
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K_61323 = c[0]; Value i_61324 = c[1]; Value T4_61325 = c[2]; 
const Value t138717 = T4_61325; needObject(t138717); Value r_61326 = get(t138717, NM(97), SITE(92829)); const Value t138718 = K_61323; needObject(t138718); Value c2_61327 = get(t138718, NM(99), SITE(92830)); Value css11_61328 = get(t138718, NM(188), SITE(92831)); Value L2_61329 = get(t138718, NM(190), SITE(92832)); double n3_61330 = 5.0;
{ double j_61331 = 0.0;
for (; (j_61331 < n3_61330); (j_61331 = (j_61331 + 1.0))) {
{
Value z_61332 = ({ Value t138720 = get(i_61324, NM(74), SITE(92833)); add(t138720, Value((truthy(double(i32(j_61331) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_61333 = ({ Value t138721 = get(K_61323, NM(154), SITE(92834)); (num(t138721) / num(add(z_61332, get(K_61323, NM(249), SITE(92835))))); }); Value P14_61334 = ({ const Value t138722[] = {K_61323, ({ const Value t138723 = K_61323; ({ const Value t138724[] = {({ Value t138727 = ({ Value t138725 = get(i_61324, NM(81), SITE(92836)); add(t138725, Value(((j_61331 - (n3_61330 / 2.0)) * 21.0))); }); add(t138727, Value((6.0 * num(({ const Value t138726[] = {Value(j_61331)}; call(r_61326, undefined, t138726, uint32_t(1)); }))))); }), z_61332}; invoke(t138723, NM(260), SITE(92837), t138724, uint32_t(2)); }); }), ({ Value t138731 = ({ const Value t138728 = K_61323; ({ const Value t138729[] = {Value(0.0), z_61332}; invoke(t138728, NM(261), SITE(92838), t138729, uint32_t(2)); }); }); add(t138731, Value((std::sin(({ double t138730 = (num(get(K_61323, NM(94), SITE(92839))) * 0.8); (t138730 + (j_61331 * 2.0)); })) * 0.5))); }), Value(m3_61333), get(T4_61325, NM(195), SITE(92840)), Value((less(({ const Value t138732[] = {Value((10.0 + j_61331))}; call(r_61326, undefined, t138732, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t138722, uint32_t(6)); });
(void)({ const double t138733 = 0.9; set(c2_61327, NM(135), Value(t138733), SITE(92841)); t138733; });
(void)({ const Value t138734[] = {K_61323, ({ const Value t138735 = P14_61334; ({ const Value t138736[] = {Value(0.0)}; invoke(t138735, NM(76), SITE(92842), t138736, uint32_t(1)); }); }), ({ const Value t138737 = P14_61334; ({ const Value t138738[] = {Value(0.0)}; invoke(t138737, NM(198), SITE(92843), t138738, uint32_t(1)); }); }), Value((13.0 * m3_61333)), Value((0.8 * m3_61333))}; call(G.mirrorOf_1963, undefined, t138734, uint32_t(5)); });
(void)({ const Value t138739 = P14_61334; ({ const Value t138740[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t138741 = T4_61325; ({ const Value t138742[] = {({ Value t138744 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t138744, double(i32((num(({ const Value t138743[] = {Value((20.0 + j_61331))}; call(r_61326, undefined, t138743, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t138741, NM(197), SITE(92844), t138742, uint32_t(1)); }); })}; invoke(t138739, NM(456), SITE(92845), t138740, uint32_t(2)); }); });
(void)({ const Value t138745 = P14_61334; ({ const Value t138746[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t138747 = T4_61325; ({ const Value t138748[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t138747, NM(197), SITE(92846), t138748, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_61333)))}; invoke(t138745, NM(205), SITE(92847), t138746, uint32_t(3)); }); });
(void)({ const Value t138749 = P14_61334; ({ const Value t138750[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t138751 = T4_61325; ({ const Value t138752[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t138751, NM(197), SITE(92848), t138752, uint32_t(1)); }); })}; invoke(t138749, NM(204), SITE(92849), t138750, uint32_t(5)); }); });
(void)({ const Value t138753 = P14_61334; ({ const Value t138754[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t138755 = T4_61325; ({ const Value t138756[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t138755, NM(197), SITE(92850), t138756, uint32_t(1)); }); })}; invoke(t138753, NM(204), SITE(92851), t138754, uint32_t(5)); }); });
(void)({ const Value t138757 = P14_61334; ({ const Value t138758[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t138759[] = {K_61323, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138759, uint32_t(3)); })}; invoke(t138757, NM(204), SITE(92852), t138758, uint32_t(5)); }); });
(void)({ const Value t138760 = P14_61334; ({ const Value t138761[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t138762[] = {K_61323, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138762, uint32_t(3)); })}; invoke(t138760, NM(204), SITE(92853), t138761, uint32_t(5)); }); });
(void)({ const Value t138763 = P14_61334; ({ const Value t138764[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t138763, NM(205), SITE(92854), t138764, uint32_t(3)); }); });
(void)({ const Value t138765 = P14_61334; ({ const Value t138766[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t138767 = (num(get(K_61323, NM(94), SITE(92855))) * 3.0); (t138767 + j_61331); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t138768 = T4_61325; ({ const Value t138769[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t138768, NM(197), SITE(92856), t138769, uint32_t(1)); }); }), Value(false)}; invoke(t138765, NM(203), SITE(92857), t138766, uint32_t(3)); }); });
(void)({ const Value t138770 = P14_61334; ({ const Value t138771[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t138772 = T4_61325; ({ const Value t138773[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t138772, NM(197), SITE(92858), t138773, uint32_t(1)); }); })}; invoke(t138770, NM(207), SITE(92859), t138771, uint32_t(4)); }); });
(void)({ const Value t138774 = P14_61334; ({ const Value t138775[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t138776 = T4_61325; ({ const Value t138777[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t138776, NM(197), SITE(92860), t138777, uint32_t(1)); }); }), Value(false)}; invoke(t138774, NM(207), SITE(92861), t138775, uint32_t(5)); }); });
if (less(get(L2_61329, NM(179), SITE(92862)), Value(0.01), 1)) {
(void)({ const Value t138778[] = {K_61323, P14_61334, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_61331, 2.0)) ? G.WARM11_1907 : get(G.NEON3_1911, NM(25), SITE(92863))), Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t138778, uint32_t(6)); });
}
}
} }
{ double j_61335 = 0.0;
for (; (j_61335 < 3.0); (j_61335 = (j_61335 + 1.0))) {
{
double z_61336 = (num(get(i_61324, NM(74), SITE(92864))) - 45.0); Value P14_61337 = ({ const Value t138780[] = {K_61323, ({ const Value t138781 = K_61323; ({ const Value t138782[] = {Value(({ double t138785 = ({ double t138783 = (num(get(i_61324, NM(81), SITE(92865))) - 14.0); (t138783 + (j_61335 * 14.0)); }); (t138785 + (6.0 * std::sin(({ double t138784 = (num(get(K_61323, NM(94), SITE(92866))) * 0.05); (t138784 + j_61335); })))); })), Value(z_61336)}; invoke(t138781, NM(260), SITE(92867), t138782, uint32_t(2)); }); }), ({ const Value t138786 = K_61323; ({ const Value t138787[] = {Value(0.0), Value(z_61336)}; invoke(t138786, NM(261), SITE(92868), t138787, uint32_t(2)); }); }), Value(({ Value t138788 = get(K_61323, NM(154), SITE(92869)); (num(t138788) / num(add(Value(z_61336), get(K_61323, NM(249), SITE(92870))))); })), get(T4_61325, NM(195), SITE(92871))}; call(G.pen4_1916, undefined, t138780, uint32_t(5)); });
(void)({ const Value t138789 = P14_61337; ({ const Value t138790[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t138791 = T4_61325; ({ const Value t138792[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t138791, NM(197), SITE(92872), t138792, uint32_t(1)); }); })}; invoke(t138789, NM(456), SITE(92873), t138790, uint32_t(2)); }); });
}
} }
(void)({ css11_61328; undefined; });
return undefined;
}
// function 68877
Value w9938(const Call& c) { (void)c;     Value a2_61457 = c[0]; 
return listed({a2_61457, Value(7.0)});
}
// knolls 69915
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value X_62027 = c[0]; Value z_62028 = c[1]; Value base9_62029 = c[2]; Value k_62030 = c[3]; Value sd_62031 = c[4]; 
double G14_62032 = ((num(z_62028) * 0.34) + 150.0); Value a2_62033 = ({ const Value t140742[] = {sd_62031, k_62030, Value((num(X_62027) / G14_62032))}; call(G.noise_30, undefined, t140742, uint32_t(3)); }); Value b_62034 = ({ const Value t140743[] = {sd_62031, add(k_62030, Value(40.0)), Value((num(X_62027) / (G14_62032 * 0.37)))}; call(G.noise_30, undefined, t140743, uint32_t(3)); }); double off3_62035 = Jmax(0.0, (num(z_62028) - 40.0)); double s2_62036 = std::tanh(((num(({ const Value t140744[] = {sd_62031, Value(610.0), Value((num(X_62027) / 2300.0))}; call(G.noise_30, undefined, t140744, uint32_t(3)); })) * 2.0) + 0.5)); double d_62037 = (1.1 - Jhypot((num(a2_62033) * 1.5), 0.3));
if (less(z_62028, Value(60.0), 0)) {
return add(base9_62029, Value(((off3_62035 * 0.09) * s2_62036)));
}
Value hill_62038 = ({ Value t140746 = add(add(base9_62029, Value((((s2_62036 > 0.0) ? ((Jmin(off3_62035, 900.0) * 0.2) * s2_62036) : ((((-Jmin(off3_62035, 260.0)) * 0.24) * (-s2_62036)) + ((Jmax(0.0, (off3_62035 - 420.0)) * 0.16) * num(({ const Value t140745[] = {Value((-s2_62036)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t140745, uint32_t(3)); }))))) * (0.55 + (0.7 * d_62037))))), Value(((Jmin(off3_62035, 1400.0) * 0.05) * d_62037))); add(t140746, Value(((off3_62035 * 0.006) * num(b_62034)))); });
return ({ const Value t140747[] = {hill_62038, ({ Value t140749 = ({ Value t140748 = add(add(base9_62029, Value(190.0)), Value(((560.0 * d_62037) * d_62037))); add(t140748, Value((130.0 * num(b_62034)))); }); add(t140749, Value((less(z_62028, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t140750[] = {Value(std::log(num(z_62028))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_28, undefined, t140750, uint32_t(3)); })}; call(G.mix_26, undefined, t140747, uint32_t(3)); });
}
// roll 71642
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62891 = c[0]; Value k_62892 = c[1]; Value X_62893 = c[2]; Value z_62894 = c[3]; 
return Value(({ double t143298 = ({ double t143296 = (num(({ const Value t143294[] = {sd_62891, k_62892, Value((num(X_62893) / ((num(z_62894) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t143294, uint32_t(3)); })) * 0.6); (t143296 + (num(({ const Value t143295[] = {sd_62891, add(k_62892, Value(40.0)), Value((num(X_62893) / ((num(z_62894) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t143295, uint32_t(3)); })) * 0.28)); }); (t143298 + (num(({ const Value t143297[] = {sd_62891, add(k_62892, Value(80.0)), Value((num(X_62893) / ((num(z_62894) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t143297, uint32_t(3)); })) * 0.12)); }));
}
// beachhuts 72114
Value w10143(const Call& c) { Globals& G = *now_; (void)c;     Value K_63017 = c[0]; Value i_63018 = c[1]; Value T4_63019 = c[2]; 
double n3_63020 = 9.0; Value P14_63021 = ({ const Value t143501[] = {K_63017, get(T4_63019, NM(76), SITE(95844)), add(get(T4_63019, NM(33), SITE(95845)), Value(1.0)), get(T4_63019, NM(191), SITE(95846)), get(T4_63019, NM(195), SITE(95847))}; call(G.pen4_1916, undefined, t143501, uint32_t(5)); }); Value col_63022 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t143502 = 0.9; set(get(K_63017, NM(99), SITE(95848)), NM(135), Value(t143502), SITE(95849)); t143502; });
{ double e_63023 = 0.0;
for (; (e_63023 < n3_63020); (e_63023 = (e_63023 + 1.0))) {
{
double a2_63024 = ((e_63023 - (n3_63020 / 2.0)) * 3.5); Value q2_63025 = ({ const Value t143504 = T4_63019; ({ const Value t143505[] = {element(col_63022, Jmod(num(({ double t143506 = (e_63023 * 5.0); add(Value(t143506), get(i_63018, NM(72), SITE(95850))); })), 6.0))}; invoke(t143504, NM(197), SITE(95851), t143505, uint32_t(1)); }); });
(void)({ const Value t143507 = P14_63021; ({ const Value t143508[] = {listed({listed({listed({Value((a2_63024 + 0.2)), Value(0.0)}), listed({Value((a2_63024 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_63024 + 2.2)), Value(0.0)}), listed({Value((a2_63024 + 2.2)), Value(0.7)})})}), ({ const Value t143509 = T4_63019; ({ const Value t143510[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t143509, NM(197), SITE(95852), t143510, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_63019, NM(191), SITE(95853))))))}; invoke(t143507, NM(205), SITE(95854), t143508, uint32_t(3)); }); });
(void)({ const Value t143511 = P14_63021; ({ const Value t143512[] = {Value(a2_63024), Value(0.6), Value(2.4), Value(2.0), q2_63025}; invoke(t143511, NM(204), SITE(95855), t143512, uint32_t(5)); }); });
(void)({ const Value t143513 = P14_63021; ({ const Value t143514[] = {listed({listed({Value((a2_63024 - 0.2)), Value(2.5)}), listed({Value((a2_63024 + 1.2)), Value(3.6)}), listed({Value((a2_63024 + 2.6)), Value(2.5)})}), q2_63025}; invoke(t143513, NM(203), SITE(95856), t143514, uint32_t(2)); }); });
(void)({ const Value t143515 = P14_63021; ({ const Value t143516[] = {Value((a2_63024 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t143517 = T4_63019; ({ const Value t143518[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t143517, NM(197), SITE(95857), t143518, uint32_t(1)); }); })}; invoke(t143515, NM(204), SITE(95858), t143516, uint32_t(5)); }); });
(void)({ const Value t143519 = P14_63021; ({ const Value t143520[] = {listed({listed({listed({Value((a2_63024 + 0.7)), Value(0.6)}), listed({Value((a2_63024 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_63024 + 1.7)), Value(0.6)}), listed({Value((a2_63024 + 1.4)), Value(0.0)})})}), ({ const Value t143521 = T4_63019; ({ const Value t143522[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t143521, NM(197), SITE(95859), t143522, uint32_t(1)); }); }), Value(1.0)}; invoke(t143519, NM(205), SITE(95860), t143520, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72653
Value w10195(const Call& c) { (void)c;   Box* f3_63424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __63425 = c[0]; Value e_63426 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_63426) * 1.186))), Value((num(f3_63424->v) * 5.0))}), listed({Value(((-17.2) + (num(e_63426) * 1.186))), Value(((num(f3_63424->v) * 5.0) + 1.0))})});
}
// function 72997
Value w10234(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63667 = c.fn->held_()[0]; const Value q2_63668 = c.fn->held_()[1]; const double dir_63670 = num(c.fn->held_()[2]); const Value u_63671 = c.fn->held_()[3]; const Value T4_63669 = c.fn->held_()[4]; const Value f3_63673 = c.fn->held_()[5];   
(void)({ Value t145537 = ({ Value t145536 = get(q2_63668, NM(81), SITE(97094)); add(t145536, Value((dir_63670 * num(add(u_63671, Value(2.2)))))); }); Value t145538 = get(q2_63668, NM(74), SITE(97095)); Value t145539 = get(q2_63668, NM(78), SITE(97096)); f2733(K_63667, t145537, t145538, t145539, Value(dir_63670), Value((num(u_63671) * 4.0))); });
{ double j_63674 = 0.0;
for (; (j_63674 < 2.0); (j_63674 = (j_63674 + 1.0))) {
{
Value X_63675 = ({ Value t145541 = get(q2_63668, NM(81), SITE(97097)); add(t145541, Value((dir_63670 * (num(u_63671) - (j_63674 * 2.8))))); }); const Value t145543 = listOf(({ const Value t145542[] = {K_63667, X_63675, get(q2_63668, NM(74), SITE(97098))}; call(G.foot4_1958, undefined, t145542, uint32_t(3)); })); Value x_63676 = element(t145543, 0.0); Value y_63677 = element(t145543, 1.0); Value m3_63678 = element(t145543, 2.0); Value P14_63679 = ({ const Value t145544[] = {K_63667, x_63676, y_63677, m3_63678, get(T4_63669, NM(196), SITE(97099)), Value(dir_63670)}; call(G.pen4_1916, undefined, t145544, uint32_t(6)); });
(void)({ const Value t145545 = K_63667; ({ const Value t145546[] = {TX(7193), X_63675, get(q2_63668, NM(74), SITE(97100)), made(SHAPE(1653), {Value(dir_63670), Value(({ double t145547 = (num(u_63671) * 1.8); (t145547 + j_63674); })), ({ Value t145548 = get(K_63667, NM(94), SITE(97101)); add(t145548, Value(j_63674)); }), (truthy(j_63674) ? TX(7331) : TX(7330)), Value(1.14)})}; invoke(t145545, NM(914), SITE(97102), t145546, uint32_t(4)); }); });
(void)({ const Value t145549 = P14_63679; ({ const Value t145550[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t145551[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_63673, undefined, t145551, uint32_t(1)); })}; invoke(t145549, NM(456), SITE(97103), t145550, uint32_t(2)); }); });
(void)({ const Value t145552 = P14_63679; ({ const Value t145553[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_63669, NM(196), SITE(97104)), Value(0.7)}; invoke(t145552, NM(205), SITE(97105), t145553, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 73992
Value w10294(const Call& c) { (void)c;     Value r_63851 = c[0]; 
return (less(r_63851, Value(0.7), 0) ? listed({TX(7329), Value(8.0), Value(14.0)}) : listed({TX(1836), Value(4.0), Value(7.0)}));
}
// isTown 74576
Value w10343(const Call& c) { (void)c;     Value K_63976 = c[0]; Value X_63977 = c[1]; Value t146156 = c[2]; if (t146156.undef()) t146156 = Value(45.0); Value e_63978 = t146156; 
return ({ const Value t146157 = get(K_63976, NM(173), SITE(97407)); ({ const Value t146158[] = {Value(function(w10344, "", 1, {X_63977, e_63978}, 2))}; invoke(t146157, NM(326), SITE(97408), t146158, uint32_t(1)); }); });
}
// room3 74579
Value w10346(const Call& c) { (void)c;     Value K_63982 = c[0]; Value X_63983 = c[1]; Value w_63984 = c[2]; 
return ({ const Value t146166 = ({ const Value t146162 = K_63982; ({ const Value t146163[] = {X_63983, add(Value(9.0), w_63984)}; invoke(t146162, NM(269), SITE(97417), t146163, uint32_t(2)); }); }); !truthy(t146166) ? t146166 : Value(!truthy(({ const Value t146164 = get(K_63982, NM(173), SITE(97418)); ({ const Value t146165[] = {Value(function(w10347, "", 1, {X_63983, w_63984}, 2))}; invoke(t146164, NM(8), SITE(97419), t146165, uint32_t(1)); }); }))); });
}
// sabal 75879
Value w10450(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146895[] = {Value(6.0), ({ const Value t146896[] = {G.sabal_2162}; call(G.mid3_1941, undefined, t146896, uint32_t(1)); })}; call(G.set6_1924, undefined, t146895, uint32_t(2)); });
}
// truckstop 77046
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value K_64983 = c[0]; Value i_64984 = c[1]; Value T4_64985 = c[2]; 
Value P14_64986 = ({ const Value t148894[] = {K_64983, i_64984, T4_64985}; call(G.begin_2153, undefined, t148894, uint32_t(3)); }); Value q2_64987 = ({ const Value t148895 = T4_64985; ({ const Value t148896[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t148895, NM(197), SITE(98965), t148896, uint32_t(1)); }); }); const Value t148897 = K_64983; needObject(t148897); Value L2_64988 = get(t148897, NM(190), SITE(98966));
(void)({ const Value t148898 = P14_64986; ({ const Value t148899[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_64987}; invoke(t148898, NM(204), SITE(98967), t148899, uint32_t(5)); }); });
(void)({ const Value t148900 = P14_64986; ({ const Value t148901[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t148902 = T4_64985; ({ const Value t148903[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t148902, NM(197), SITE(98968), t148903, uint32_t(1)); }); })}; invoke(t148900, NM(204), SITE(98969), t148901, uint32_t(5)); }); });
(void)({ const Value t148904 = P14_64986; ({ const Value t148905[] = {TX(7501), Value(2.0), Value(3.66), Value(0.8), ({ const Value t148906 = K_64983; ({ const Value t148907[] = {G.WHITE15_2142, Value(0.95)}; invoke(t148906, NM(188), SITE(98970), t148907, uint32_t(2)); }); })}; invoke(t148904, NM(60), SITE(98971), t148905, uint32_t(5)); }); });
(void)({ const Value t148908 = P14_64986; ({ const Value t148909[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t148910 = K_64983; ({ const Value t148911[] = {({ const Value t148912 = K_64983; ({ const Value t148913[] = {({ const Value t148914 = L2_64988; ({ const Value t148915[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t148914, NM(229), SITE(98972), t148915, uint32_t(1)); }); }), G.WARM14_2143, Value((0.85 * num(get(L2_64988, NM(179), SITE(98973)))))}; invoke(t148912, NM(189), SITE(98974), t148913, uint32_t(3)); }); })}; invoke(t148910, NM(188), SITE(98975), t148911, uint32_t(1)); }); })}; invoke(t148908, NM(204), SITE(98976), t148909, uint32_t(5)); }); });
(void)({ const Value t148916 = P14_64986; ({ const Value t148917[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t148918 = T4_64985; ({ const Value t148919[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t148918, NM(197), SITE(98977), t148919, uint32_t(1)); }); }), Value(1.4)}; invoke(t148916, NM(205), SITE(98978), t148917, uint32_t(3)); }); });
(void)({ const Value t148920 = P14_64986; ({ const Value t148921[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t148922 = T4_64985; ({ const Value t148923[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t148922, NM(197), SITE(98979), t148923, uint32_t(1)); }); })}; invoke(t148920, NM(204), SITE(98980), t148921, uint32_t(5)); }); });
(void)({ const Value t148924[] = {K_64983, P14_64986, TX(6653), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_1911, NM(864), SITE(98981))}; call(G.neonText2_1919, undefined, t148924, uint32_t(7)); });
(void)({ const Value t148925[] = {K_64983, P14_64986, TX(7502), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_1911, NM(300), SITE(98982))}; call(G.neonText2_1919, undefined, t148925, uint32_t(7)); });
(void)({ const Value t148926[] = {K_64983, i_64984, Value((num(get(i_64984, NM(74), SITE(98983))) - 5.0)), listed({listed({Value((-32.0)), TX(6656), TX(7206), Value(1.0)}), listed({Value((-52.0)), TX(1909), TX(7503), Value(1.0)}), listed({Value(38.0), TX(6656), TX(6299), Value((-1.0))})})}; call(G.cars4_2156, undefined, t148926, uint32_t(4)); });
(void)({ const Value t148927[] = {K_64983, P14_64986, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2142}; call(G.lampRow_1966, undefined, t148927, uint32_t(4)); });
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
// species 80773
Value w10853(const Call& c) { (void)c;     Value r_66970 = c[0]; 
return (less(r_66970, Value(0.36), 0) ? listed({TX(1905), Value(6.0), Value(11.0)}) : (less(r_66970, Value(0.7), 0) ? listed({TX(7627), Value(3.0), Value(5.5)}) : (less(r_66970, Value(0.86), 0) ? listed({TX(1952), Value(2.0), Value(4.0)}) : listed({TX(1916), Value(5.0), Value(8.0)}))));
}
// upTo 88037
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value z_69224 = c[0]; 
{ double i_69225 = 1.0;
for (; ({ double t159854 = i_69225; less(Value(t159854), lengthOf(G.RISE2_2606, SITE(105383)), 0); }); (i_69225 = (i_69225 + 1.0))) {
if (less(z_69224, element(({ Value t159855 = G.RISE2_2606; element(t159855, i_69225); }), 0.0), 2)) {
{
const Value t159857 = listOf(({ Value t159856 = G.RISE2_2606; element(t159856, (i_69225 - 1.0)); })); Value a2_69226 = element(t159857, 0.0); Value p_69227 = element(t159857, 1.0); const Value t159859 = listOf(({ Value t159858 = G.RISE2_2606; element(t159858, i_69225); })); Value b_69228 = element(t159859, 0.0); Value q2_69229 = element(t159859, 1.0);
return ({ const Value t159860[] = {p_69227, q2_69229, Value(Jmax(0.0, ({ double t159861 = (num(z_69224) - num(a2_69226)); (t159861 / (num(b_69228) - num(a2_69226))); })))}; call(G.mix_26, undefined, t159860, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// ajisai 88312
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value d_69294 = c[0]; 
return ({ const Value t159951[] = {d_69294, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2631, undefined, t159951, uint32_t(5)); });
}
// lit4 88371
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value K_69338 = c[0]; Value q2_69339 = c[1]; Value t160016 = c[2]; if (t160016.undef()) t160016 = Value(1.0); Value on13_69340 = t160016; Value t160017 = c[3]; if (t160017.undef()) t160017 = Value(1.0); Value a2_69341 = t160017; 
const Value t160018 = K_69338; needObject(t160018); Value L2_69342 = get(t160018, NM(190), SITE(105439)); Value n3_69343 = ({ const Value t160019[] = {Value((num(({ const Value t160020[] = {K_69338}; call(G.eve3_2639, undefined, t160020, uint32_t(1)); })) * num(on13_69340)))}; call(G.clamp_25, undefined, t160019, uint32_t(1)); });
return ({ const Value t160021 = K_69338; ({ const Value t160022[] = {({ const Value t160023 = K_69338; ({ const Value t160024[] = {({ const Value t160025 = K_69338; ({ const Value t160026[] = {({ const Value t160027 = L2_69342; ({ const Value t160028[] = {q2_69339}; invoke(t160027, NM(229), SITE(105440), t160028, uint32_t(1)); }); }), get(L2_69342, NM(62), SITE(105441)), Value(0.1)}; invoke(t160025, NM(189), SITE(105442), t160026, uint32_t(3)); }); }), ({ const Value t160029 = K_69338; ({ const Value t160030[] = {q2_69339, G.WHITE23_2619, Value(0.16)}; invoke(t160029, NM(189), SITE(105443), t160030, uint32_t(3)); }); }), n3_69343}; invoke(t160023, NM(189), SITE(105444), t160024, uint32_t(3)); }); }), a2_69341}; invoke(t160021, NM(188), SITE(105445), t160022, uint32_t(2)); }); });
}
// high2 88721
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value r_69674 = c[0]; 
(void)(r_69674 = Value(std::fabs(num(r_69674))));
{ double i_69675 = 1.0;
for (; ({ double t160633 = i_69675; less(Value(t160633), lengthOf(G.FUJI_2681, SITE(105695)), 0); }); (i_69675 = (i_69675 + 1.0))) {
if (({ Value t160635 = r_69674; less(t160635, element(({ Value t160634 = G.FUJI_2681; element(t160634, i_69675); }), 0.0), 0); })) {
{
const Value t160637 = listOf(({ Value t160636 = G.FUJI_2681; element(t160636, (i_69675 - 1.0)); })); Value a2_69676 = element(t160637, 0.0); Value h4_69677 = element(t160637, 1.0); const Value t160639 = listOf(({ Value t160638 = G.FUJI_2681; element(t160638, i_69675); })); Value b_69678 = element(t160639, 0.0); Value g_69679 = element(t160639, 1.0);
return ({ const Value t160640[] = {h4_69677, g_69679, Value(({ double t160641 = (num(r_69674) - num(a2_69676)); (t160641 / (num(b_69678) - num(a2_69676))); }))}; call(G.mix_26, undefined, t160640, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// pickOf2 89144
Value w11466(const Call& c) { (void)c;     Value l_69739 = c[0]; Value h4_69740 = c[1]; 
return element(l_69739, ({ double t160752 = (num(lengthOf(l_69739, SITE(105760))) - 1.0); Jmin(t160752, double(i32((num(h4_69740) * num(lengthOf(l_69739, SITE(105761))))) | i32(0.0))); }));
}
// fl 89818
Value f11493(double q2_69902, double n3_69900) { Globals& G = *now_; 
return made(SHAPE(1752), {Value((5.0 + double(i32((num(({ const Value t160967[] = {Value(n3_69900), Value(q2_69902)}; call(G.hash_29, undefined, t160967, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 90284
Value w11511(const Call& c) { (void)c;   const Value X_69946 = c.fn->held_()[0]; const Value q2_69947 = c.fn->held_()[1]; const Value k_69948 = c.fn->held_()[2];  Value K2_69949 = c[0]; 
return ({ const Value t161010 = ({ const Value t161009 = K2_69949; Value t161008 = get(t161009, NM(1608), SITE(105901)); if (!truthy(t161008)) { t161008 = Value(array()); set(t161009, NM(1608), t161008, SITE(105902)); } t161008; }); ({ const Value t161011[] = {listed({X_69946, q2_69947, k_69948})}; invoke(t161010, NM(5), SITE(105903), t161011, uint32_t(1)); }); });
}
// hex4 92499
Value w11638(const Call& c) { (void)c;     Value q2_70889 = c[0]; 
return add(TX(1325), ({ const Value t163539 = ({ const Value t163537 = q2_70889; ({ const Value t163538[] = {Value(function(w11639, "", 1, {}, 2))}; invoke(t163537, NM(41), SITE(107216), t163538, uint32_t(1)); }); }); ({ const Value t163540[] = {TX(26)}; invoke(t163539, NM(42), SITE(107217), t163540, uint32_t(1)); }); }));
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
// alp 94034
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value X_71890 = c[0]; Value z_71891 = c[1]; Value base9_71892 = c[2]; Value k_71893 = c[3]; Value sd_71894 = c[4]; 
Value n3_71895 = ({ const Value t166200[] = {sd_71894, k_71893, X_71890, Value(((num(z_71891) * 0.42) + 230.0)), Value(((num(z_71891) * 0.15) + 70.0)), Value(((num(z_71891) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166200, uint32_t(6)); }); double off3_71896 = Jmax(0.0, (num(z_71891) - 38.0)); Value open10_71897 = ({ const Value t166201[] = {z_71891, Value(function(w11812, "", 1, {sd_71894, X_71890}, 2))}; call(G.softly2_2845, undefined, t166201, uint32_t(2)); }); Value r_71898 = ({ const Value t166202[] = {sd_71894, add(k_71893, Value(100.0)), X_71890, Value(((num(z_71891) * 0.24) + 420.0))}; call(G.ribs2_2832, undefined, t166202, uint32_t(4)); });
if (less(z_71891, Value(60.0), 0)) {
return Value((num(base9_71892) - ((off3_71896 * 0.3) * num(open10_71897))));
}
Value hill_71899 = add(base9_71892, Value(((Jmin(off3_71896, 1000.0) * 0.5) * ({ double t166203 = (0.45 + (0.8 * num(r_71898))); (t166203 + (0.3 * num(n3_71895))); })))); double out7_71900 = (less(z_71891, Value(1500.0), 0) ? (num(base9_71892) - (Jmin((off3_71896 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_71895))))) : ({ double t166206 = ({ double t166205 = ({ double t166204 = (num(base9_71892) - 260.0); (t166204 + (640.0 * num(r_71898))); }); (t166205 + (less(z_71891, Value(5000.0), 1) ? (260.0 * num(r_71898)) : 0.0)); }); (t166206 + (less(z_71891, Value(12000.0), 1) ? (500.0 * num(r_71898)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t166207[] = {hill_71899, Value(out7_71900), open10_71897}; call(G.mix_26, undefined, t166207, uint32_t(3)); }))));
}
// species 94045
Value w11814(const Call& c) { (void)c;     Value r_71903 = c[0]; 
return (less(r_71903, Value(0.5), 0) ? listed({TX(2103), Value(8.0), Value(14.0)}) : (less(r_71903, Value(0.8), 0) ? listed({TX(2117), Value(8.0), Value(14.0)}) : listed({TX(2118), Value(8.0), Value(13.0)})));
}
// inside 94761
Value w11839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71951 = c[0]; Value o_71952 = c[1]; 
double u_71953 = ((num(s2_71951) - num(get(self, NM(324), SITE(108763)))) / 50.0); double i_71954 = std::floor(u_71953); double t_71955 = (u_71953 - i_71954); Value get_71956 = Value(function(w11840, "get", 1, {self}, 2)); Value a2_71957 = ({ const Value t166326[] = {Value(i_71954)}; call(get_71956, undefined, t166326, uint32_t(1)); }); Value b_71958 = ({ const Value t166327[] = {Value((i_71954 + 1.0))}; call(get_71956, undefined, t166327, uint32_t(1)); });
(void)({ const Value t166330 = ({ Value t166329 = element(a2_71957, 0.0); add(t166329, Value((({ Value t166328 = element(b_71958, 0.0); (num(t166328) - num(element(a2_71957, 0.0))); }) * t_71955))); }); set(o_71952, NM(2871), t166330, SITE(108764)); t166330; });
(void)({ const Value t166333 = ({ Value t166332 = element(a2_71957, 1.0); add(t166332, Value((({ Value t166331 = element(b_71958, 1.0); (num(t166331) - num(element(a2_71957, 1.0))); }) * t_71955))); }); set(o_71952, NM(1383), t166333, SITE(108765)); t166333; });
return o_71952;
}
// noon 95115
Value w11868(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_72030 = c.fn->held_()[0]; const Value at11_72002 = c.fn->held_()[1]; Box* notes_72010 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out7_72026 = c.fn->held_()[3]; Box* m3_72007 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_72027 = num(c.fn->held_()[5]); const double TW_72021 = num(c.fn->held_()[6]); const double kx2_72023 = num(c.fn->held_()[7]); const double oy_72028 = num(c.fn->held_()[8]); const double TH2_72022 = num(c.fn->held_()[9]); const double ky2_72024 = num(c.fn->held_()[10]); Box* form_72031 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_72079 = get(self, NM(68), SITE(108968));
(void)({ const double t166557 = 12.5; set(self, NM(68), Value(t166557), SITE(108969)); t166557; });
{ Finally fin_166558([&] {
(void)({ const Value t166559 = h5_72079; set(self, NM(68), t166559, SITE(108970)); t166559; });
});
{
(void)call(go4_72030, undefined, nullptr, uint32_t(0));
(void)(form_72031->v = ({ const Value t166560 = at11_72002; ({ const Value t166561[] = {made(SHAPE(1785), {notes_72010->v, out7_72026, m3_72007->v, Value(((-ox_72027) / num(m3_72007->v))), Value((((TW_72021 / kx2_72023) - ox_72027) / num(m3_72007->v))), Value((oy_72028 / num(m3_72007->v))), Value(((oy_72028 - (TH2_72022 / ky2_72024)) / num(m3_72007->v)))})}; invoke(t166560, NM(1313), SITE(108971), t166561, uint32_t(1)); }); }));
}
}
return undefined;
}
// wet6 95603
bool f11904(Value z_72218, double a2_72211, Value b_72212, Value c2_72209) { 
{ double X_72219 = a2_72211;
for (; less(Value(X_72219), b_72212, 2); (void)(X_72219 = (X_72219 + 150.0))) {
{
Value p_72220 = ({ Obj* t166827 = object(2); t166827->put(NM(81), Value(X_72219)); copyInto(t166827, ({ const Value t166828 = get(c2_72209, NM(93), SITE(109192)); ({ const Value t166829[] = {Value(X_72219), Value(object())}; invoke(t166828, NM(949), SITE(109193), t166829, uint32_t(2)); }); })); Value{t166827}; }); Value h4_72221 = ({ const Value t166830 = c2_72209; ({ const Value t166831[] = {Value(X_72219), z_72218}; invoke(t166830, NM(37), SITE(109194), t166831, uint32_t(2)); }); });
(void)({ p_72220; undefined; });
if (!equal(({ const Value t166832 = c2_72209; ({ const Value t166833[] = {Value(X_72219), z_72218, h4_72221}; invoke(t166832, NM(1439), SITE(109195), t166833, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// frost 95628
Value f11909(Value q2_72249, Value c2_72242) { 
return ({ const Value t166973 = c2_72242; ({ const Value t166974[] = {q2_72249}; invoke(t166973, NM(245), SITE(109284), t166974, uint32_t(1)); }); });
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
// field 96735
Value w12039(const Call& c) { (void)c; Value self = c.self;    Value f3_72954 = c[0]; 
return Value(function(w12040, "MOUTH", 1, {}, 2));
}
// function 96852
Value w12086(const Call& c) { (void)c;   const Value pt_73026 = c.fn->held_()[0]; const Value q2_73153 = c.fn->held_()[1]; const Value o_73142 = c.fn->held_()[2]; const double R3_73143 = num(c.fn->held_()[3]);  Value e_73154 = c[0]; Value u_73155 = c[1]; 
return ({ const Value t168280[] = {q2_73153, add(({ const Value t168281[] = {q2_73153}; call(o_73142, undefined, t168281, uint32_t(1)); }), e_73154), add(Value(R3_73143), u_73155)}; call(pt_73026, undefined, t168280, uint32_t(3)); });
}
// function 97100
Value w12143(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_73487 = c.fn->held_()[0]; const Value flat9_73488 = c.fn->held_()[1]; const Value X2_73486 = c.fn->held_()[2];  Value K_73489 = c[0]; 
(void)({ const Value t168699 = get(get(K_73489, NM(190), SITE(110388)), NM(179), SITE(110389)); set(self, NM(179), t168699, SITE(110390)); t168699; });
(void)f3082(({ Obj* t168700 = object(2); copyInto(t168700, K_73489); t168700->put(NM(90), ({ Obj* t168701 = object(2); copyInto(t168701, get(K_73489, NM(90), SITE(110391))); t168701->put(NM(338), Value(function(w12144, "height", 0, {g_73487}, 2))); Value{t168701}; })); Value{t168700}; }), flat9_73488, X2_73486, 50.0);
return undefined;
}
// leafy_ 97707
Value w12280(const Call& c) { (void)c;     Value c2_74133 = c[0]; 
return ({ const Value t169577 = ({ const Value t169575 = c2_74133; !truthy(t169575) ? t169575 : Value(({ Value t169574 = element(c2_74133, 1.0); less(t169574, Value((num(element(c2_74133, 0.0)) * 1.005)), 1); })); }); !truthy(t169577) ? t169577 : Value(({ Value t169576 = element(c2_74133, 1.0); less(t169576, Value((num(element(c2_74133, 2.0)) * 1.12)), 1); })); });
}
// lean2 97997
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74159 = c[0]; Value y_74160 = c[1]; 
return (equal(get(s2_74159, NM(9), SITE(111207)), TX(2244)) ? ({ Value t169625 = get(s2_74159, NM(169), SITE(111189)); add(t169625, Value(({ Value t169624 = ({ const Value t169620[] = {Value(({ double t169621 = (num(y_74160) - num(get(s2_74159, NM(598), SITE(111190)))); (t169621 / num(get(s2_74159, NM(155), SITE(111191)))); }))}; call(G.clamp_25, undefined, t169620, uint32_t(1)); }); (num(t169624) * num(({ const Value t169622[] = {Value((({ Value t169623 = get(s2_74159, NM(32), SITE(111192)); (num(t169623) - num(get(s2_74159, NM(38), SITE(111193)))); }) / 2.0)), Value(0.0), Value((num(get(s2_74159, NM(827), SITE(111194))) / 2.0))}; call(G.clamp_25, undefined, t169622, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t169631 = ({ const Value t169630 = get(s2_74159, NM(209), SITE(111202)); !truthy(t169630) ? t169630 : Value(!equal(get(get(s2_74159, NM(209), SITE(111203)), NM(9), SITE(111204)), TX(1711))); }); !truthy(t169631) ? t169631 : Value(less(y_74160, get(get(s2_74159, NM(209), SITE(111205)), NM(598), SITE(111206)), 1)); })) ? ({ Value t169629 = get(s2_74159, NM(169), SITE(111195)); add(t169629, Value((({ Value t169628 = ({ const Value t169626[] = {Value(({ double t169627 = (num(y_74160) - num(get(get(s2_74159, NM(209), SITE(111196)), NM(598), SITE(111197)))); (t169627 / num(get(get(s2_74159, NM(209), SITE(111198)), NM(155), SITE(111199)))); }))}; call(G.clamp_25, undefined, t169626, uint32_t(1)); }); (num(t169628) * num(get(s2_74159, NM(827), SITE(111200)))); }) / 2.0))); }) : get(s2_74159, NM(169), SITE(111201))));
}
// post 100428
Value w12450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74789 = c[0]; Value p_74790 = c[1]; Value at11_74791 = c[2]; Value o_74792 = c[3]; Value w_74793 = c[4]; Value h4_74794 = c[5]; Value d_74795 = c[6]; Value col_74796 = c[7]; Value t171001 = c[8]; if (t171001.undef()) t171001 = Value(0.0); Value up6_74797 = t171001; Value t171002 = c[9]; if (t171002.undef()) t171002 = Value(3.0); Value kind3_74798 = t171002; 
Value y_74799 = add(get(p_74790, NM(176), SITE(112289)), up6_74797); Value a2_74800 = ({ const Value t171003[] = {p_74790, Value((num(o_74792) - (num(w_74793) / 2.0))), y_74799}; call(at11_74791, undefined, t171003, uint32_t(3)); }); Value b_74801 = ({ const Value t171004[] = {p_74790, add(o_74792, Value((num(w_74793) / 2.0))), y_74799}; call(at11_74791, undefined, t171004, uint32_t(3)); }); double dx_74802 = (num(get(p_74790, NM(86), SITE(112290))) * num(d_74795)); double dz_74803 = ((-num(get(p_74790, NM(99), SITE(112291)))) * num(d_74795));
(void)({ const Value t171005 = L2_74789; ({ const Value t171006[] = {a2_74800, b_74801, f12451(b_74801, h4_74794), f12451(a2_74800, h4_74794), f12453(col_74796, (equal(kind3_74798, Value(2.0)) ? 1.0 : 0.86)), kind3_74798}; invoke(t171005, NM(1588), SITE(112292), t171006, uint32_t(6)); }); });
if (less(o_74792, Value(0.0), 1)) {
(void)({ const Value t171007 = L2_74789; ({ const Value t171008[] = {f12452(a2_74800, dx_74802, dz_74803), a2_74800, f12451(a2_74800, h4_74794), f12451(f12452(a2_74800, dx_74802, dz_74803), h4_74794), f12453(col_74796, (equal(kind3_74798, Value(2.0)) ? 1.0 : 0.72)), kind3_74798}; invoke(t171007, NM(1588), SITE(112293), t171008, uint32_t(6)); }); });
} else {
(void)({ const Value t171009 = L2_74789; ({ const Value t171010[] = {b_74801, f12452(b_74801, dx_74802, dz_74803), f12451(f12452(b_74801, dx_74802, dz_74803), h4_74794), f12451(b_74801, h4_74794), f12453(col_74796, (equal(kind3_74798, Value(2.0)) ? 1.0 : 0.72)), kind3_74798}; invoke(t171009, NM(1588), SITE(112294), t171010, uint32_t(6)); }); });
}
(void)({ const Value t171011 = L2_74789; ({ const Value t171012[] = {f12451(a2_74800, h4_74794), f12451(b_74801, h4_74794), f12451(f12452(b_74801, dx_74802, dz_74803), h4_74794), f12451(f12452(a2_74800, dx_74802, dz_74803), h4_74794), f12453(col_74796, 1.06), kind3_74798}; invoke(t171011, NM(1588), SITE(112295), t171012, uint32_t(6)); }); });
if (less(up6_74797, Value(0.0), 1)) {
(void)({ const Value t171013 = L2_74789; ({ const Value t171014[] = {f12452(a2_74800, dx_74802, dz_74803), f12452(b_74801, dx_74802, dz_74803), b_74801, a2_74800, f12453(col_74796, 0.5), kind3_74798}; invoke(t171013, NM(1588), SITE(112296), t171014, uint32_t(6)); }); });
}
return undefined;
}
// S37 100828
Value w12520(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75174 = c.fn->held_()[0]; const Value out7_75175 = c.fn->held_()[1];  Value c5_75220 = c[0]; 
return ({ const Value t172060 = self; ({ const Value t172061[] = {Value((num(get(get(i_75174, NM(78), SITE(113337)), NM(81), SITE(113338))) - num(c5_75220))), out7_75175}; invoke(t172060, NM(199), SITE(113339), t172061, uint32_t(2)); }); });
}
// nose 103714
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76192 = c[0]; 
(void)({ const Value t174325 = P14_76192; ({ const Value t174326[] = {({ const Value t174327[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3162, undefined, t174327, uint32_t(4)); }), TX(1408), Value(0.28)}; invoke(t174325, NM(154), SITE(114921), t174326, uint32_t(3)); }); });
Value c2_76193 = ({ const Value t174328[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3161, undefined, t174328, uint32_t(8)); });
(void)({ const Value t174329 = P14_76192; ({ const Value t174330[] = {c2_76193, TX(1430)}; invoke(t174329, NM(154), SITE(114922), t174330, uint32_t(2)); }); });
(void)({ const Value t174331 = P14_76192; ({ const Value t174332[] = {c2_76193, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.3), G.SH_3170, Value(0.0)})})}; invoke(t174331, NM(192), SITE(114923), t174332, uint32_t(4)); }); });
(void)({ const Value t174333 = P14_76192; ({ const Value t174334[] = {c2_76193, Value(0.6), TX(2299), Value(0.6)}; invoke(t174333, NM(156), SITE(114924), t174334, uint32_t(4)); }); });
Value a2_76194 = ({ const Value t174335[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_3164, undefined, t174335, uint32_t(7)); });
(void)({ const Value t174336 = P14_76192; ({ const Value t174337[] = {a2_76194, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.14), TX(1430)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t174336, NM(192), SITE(114925), t174337, uint32_t(4)); }); });
(void)({ const Value t174338 = P14_76192; ({ const Value t174339[] = {({ const Value t174340[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_3164, undefined, t174340, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(1.0), TX(1408), Value(0.25)})})}; invoke(t174338, NM(192), SITE(114926), t174339, uint32_t(4)); }); });
(void)({ const Value t174341 = P14_76192; ({ const Value t174342[] = {a2_76194, Value(0.5), TX(2299), Value(0.5)}; invoke(t174341, NM(156), SITE(114927), t174342, uint32_t(4)); }); });
(void)({ const Value t174343[] = {P14_76192, ({ const Value t174344[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3162, undefined, t174344, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one5_3205, undefined, t174343, uint32_t(5)); });
(void)({ Value t174345 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4056(P14_76192, t174345, TX(35), made(SHAPE(1863), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t174346 = P14_76192; ({ const Value t174347[] = {({ const Value t174348[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174348, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174346, NM(192), SITE(114928), t174347, uint32_t(4)); }); });
(void)({ const Value t174349[] = {P14_76192, Value(90.0)}; call(G.vanface_3215, undefined, t174349, uint32_t(2)); });
(void)({ const Value t174350[] = {P14_76192, ({ const Value t174351[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174351, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3187, undefined, t174350, uint32_t(4)); });
(void)({ const Value t174352[] = {P14_76192, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174352, uint32_t(9)); });
(void)({ const Value t174353[] = {P14_76192, Value(38.0), Value(70.0), TX(2304), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t174353, uint32_t(7)); });
(void)({ const Value t174354[] = {P14_76192, Value(56.0), TX(1685)}; call(G.plate3_5882, undefined, t174354, uint32_t(3)); });
(void)({ const Value t174355 = P14_76192; ({ const Value t174356[] = {({ const Value t174357[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3162, undefined, t174357, uint32_t(5)); }), TX(1410)}; invoke(t174355, NM(169), SITE(114929), t174356, uint32_t(2)); }); });
return undefined;
}
// face 104155
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76263 = c[0]; 
(void)({ const Value t174881 = P14_76263; ({ const Value t174882[] = {({ const Value t174883[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3162, undefined, t174883, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t174881, NM(154), SITE(115069), t174882, uint32_t(3)); }); });
return undefined;
}
// nose 104871
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76372 = c[0]; 
(void)({ Value t175703 = ({ const Value t175702[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3161, undefined, t175702, uint32_t(4)); }); f4036(P14_76372, t175703, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t175704 = P14_76372; ({ const Value t175705[] = {TX(1711), ({ const Value t175706[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3161, undefined, t175706, uint32_t(4)); })}; invoke(t175704, NM(217), SITE(115294), t175705, uint32_t(2)); }); });
Value d_76373 = ({ const Value t175707[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t175707, uint32_t(7)); });
(void)({ const Value t175708[] = {P14_76372, d_76373, Value(62.0), Value(80.0)}; call(G.hole2_3187, undefined, t175708, uint32_t(4)); });
(void)({ const Value t175709[] = {P14_76372, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2336), Value(0.75), Value(1.4)}; call(G.slats_3186, undefined, t175709, uint32_t(9)); });
(void)({ const Value t175710 = P14_76372; ({ const Value t175711[] = {d_76373, Value(1.1), TX(1407), Value(0.8)}; invoke(t175710, NM(156), SITE(115295), t175711, uint32_t(4)); }); });
(void)({ const Value t175712[] = {P14_76372, ({ const Value t175713[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_3164, undefined, t175713, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3187, undefined, t175712, uint32_t(4)); });
(void)({ const Value t175714 = P14_76372; ({ const Value t175715[] = {({ const Value t175716[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3162, undefined, t175716, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t175714, NM(154), SITE(115296), t175715, uint32_t(2)); }); });
(void)({ const Value t175717 = P14_76372; ({ const Value t175718[] = {({ const Value t175719[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3162, undefined, t175719, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t175717, NM(154), SITE(115297), t175718, uint32_t(3)); }); });
(void)f4058(P14_76372);
(void)({ const Value t175720[] = {P14_76372, Value(44.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t175720, uint32_t(5)); });
return undefined;
}
// rigbox 105804
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value h4_76550 = c[0]; Value more7_76551 = c[1]; 
return f4050(({ Obj* t176515 = object(9); t176515->put(NM(107), Value(0.2)); t176515->put(NM(418), G.BOX5_3184); t176515->put(NM(93), G.DUAL_3248); t176515->put(NM(625), Value(260.0)); t176515->put(NM(396), Value(80.0)); t176515->put(NM(1108), Value(26.0)); t176515->put(NM(81), ({ const Value t176516[] = {Value(129.5), h4_76550, Value(114.0), Value(2.0)}; call(G.TR2_3243, undefined, t176516, uint32_t(4)); })); t176515->put(NM(507), Value(function(w12887, "nose", 1, {}, 0))); copyInto(t176515, more7_76551); Value{t176515}; }));
}
// nose 105804
Value w12887(const Call& c) { (void)c; Value self = c.self;    Value P14_76552 = c[0]; 
(void)({ Value t176517 = get(self, NM(81), SITE(115548)); f4061(P14_76552, t176517, get(self, NM(2439), SITE(115549))); });
return undefined;
}
// vanback 105952
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76588 = c[0]; 
(void)({ const Value t176677 = P14_76588; ({ const Value t176678[] = {({ const Value t176679[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3162, undefined, t176679, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176677, NM(154), SITE(115595), t176678, uint32_t(3)); }); });
(void)({ const Value t176680 = P14_76588; ({ const Value t176681[] = {({ const Value t176682[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3162, undefined, t176682, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t176680, NM(154), SITE(115596), t176681, uint32_t(3)); }); });
(void)({ const Value t176683[] = {P14_76588, ({ const Value t176684[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t176684, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one5_3205, undefined, t176683, uint32_t(5)); });
(void)({ const Value t176685[] = {P14_76588, ({ const Value t176686[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_3164, undefined, t176686, uint32_t(5)); }), Value(function(w12909, "", 0, {P14_76588}, 2))}; call(G.inside7_3169, undefined, t176685, uint32_t(3)); });
(void)({ const Value t176687 = P14_76588; ({ const Value t176688[] = {({ const Value t176689[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3162, undefined, t176689, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176687, NM(156), SITE(115597), t176688, uint32_t(4)); }); });
Value d_76589 = ({ const Value t176690[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_3164, undefined, t176690, uint32_t(5)); });
(void)({ const Value t176691 = P14_76588; ({ const Value t176692[] = {d_76589, TX(1400), Value(0.5)}; invoke(t176691, NM(154), SITE(115598), t176692, uint32_t(3)); }); });
(void)({ const Value t176693 = P14_76588; ({ const Value t176694[] = {d_76589, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176693, NM(192), SITE(115599), t176694, uint32_t(4)); }); });
(void)({ const Value t176695 = P14_76588; ({ const Value t176696[] = {d_76589, Value(0.5), TX(2299), Value(0.6)}; invoke(t176695, NM(156), SITE(115600), t176696, uint32_t(4)); }); });
(void)({ const Value t176697[] = {P14_76588, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8146), Value(false), Value(2.4)}; call(G.lam_5878, undefined, t176697, uint32_t(5)); });
(void)({ const Value t176698 = P14_76588; ({ const Value t176699[] = {({ const Value t176700[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3161, undefined, t176700, uint32_t(3)); }), TX(22)}; invoke(t176698, NM(169), SITE(115601), t176699, uint32_t(2)); }); });
(void)({ const Value t176701[] = {P14_76588, Value(67.0)}; call(G.plate3_5882, undefined, t176701, uint32_t(2)); });
(void)({ const Value t176702 = P14_76588; ({ const Value t176703[] = {TX(1405), ({ const Value t176704[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3162, undefined, t176704, uint32_t(5)); })}; invoke(t176702, NM(217), SITE(115602), t176703, uint32_t(2)); }); });
(void)({ const Value t176705[] = {P14_76588, Value(98.0), Value(238.0)}; call(G.tops_3241, undefined, t176705, uint32_t(3)); });
(void)({ const Value t176706 = P14_76588; ({ const Value t176707[] = {TX(8207), Value(3.0), TX(1551), Value(1.0)}; invoke(t176706, NM(1709), SITE(115603), t176707, uint32_t(4)); }); });
(void)({ const Value t176708 = P14_76588; ({ const Value t176709[] = {TX(8208), Value(0.7), TX(1408), Value(0.5)}; invoke(t176708, NM(1709), SITE(115604), t176709, uint32_t(4)); }); });
return undefined;
}
// nose 106969
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76786 = c[0]; 
(void)({ Value t178062 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76786, t178062, TX(35), made(SHAPE(596), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_76787 = ({ const Value t178063[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_3164, undefined, t178063, uint32_t(7)); });
(void)({ const Value t178064 = P14_76786; ({ const Value t178065[] = {d_76787, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t178064, NM(154), SITE(116069), t178065, uint32_t(2)); }); });
(void)({ const Value t178066[] = {P14_76786, TX(166), ({ const Value t178067[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3162, undefined, t178067, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178066, uint32_t(3)); });
(void)({ const Value t178068[] = {P14_76786, TX(1711), ({ const Value t178069[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3162, undefined, t178069, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178068, uint32_t(3)); });
(void)({ const Value t178070[] = {P14_76786, Value(25.0), Value(48.0), TX(2318), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_5881, undefined, t178070, uint32_t(7)); });
(void)({ const Value t178071 = P14_76786; ({ const Value t178072[] = {({ const Value t178073[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3162, undefined, t178073, uint32_t(5)); }), TX(2349)}; invoke(t178071, NM(154), SITE(116070), t178072, uint32_t(2)); }); });
(void)({ const Value t178074 = P14_76786; ({ const Value t178075[] = {({ const Value t178076[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3163, undefined, t178076, uint32_t(3)); }), TX(2304)}; invoke(t178074, NM(154), SITE(116071), t178075, uint32_t(2)); }); });
(void)({ const Value t178077 = P14_76786; ({ const Value t178078[] = {({ const Value t178079[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3163, undefined, t178079, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t178077, NM(154), SITE(116072), t178078, uint32_t(2)); }); });
return undefined;
}
// nose 107677
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76920 = c[0]; 
for (Walk t178779(listed({Value(0.0), Value(46.0), Value(92.0)})); t178779.next();) { Value x_76921 = t178779.now();
(void)({ const Value t178780 = P14_76920; ({ const Value t178781[] = {({ const Value t178782[] = {listed({Value((num(x_76921) - (truthy(x_76921) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_76921, Value(5.0)), Value(121.0)}), listed({Value(((num(x_76921) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t178783 = (num(x_76921) * 1.24); (t178783 - (truthy(x_76921) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3161, undefined, t178782, uint32_t(4)); }), TX(1400)}; invoke(t178780, NM(169), SITE(116270), t178781, uint32_t(2)); }); });
}
(void)({ const Value t178784 = P14_76920; ({ const Value t178785[] = {({ const Value t178786[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178786, uint32_t(5)); }), TX(1339)}; invoke(t178784, NM(154), SITE(116271), t178785, uint32_t(2)); }); });
(void)({ const Value t178787 = P14_76920; ({ const Value t178788[] = {({ const Value t178789[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3162, undefined, t178789, uint32_t(4)); }), TX(2304)}; invoke(t178787, NM(169), SITE(116272), t178788, uint32_t(2)); }); });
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
// bonnet 111423
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77888 = c[0]; 
Value b_77889 = ({ const Value t186492[] = {TX(9857)}; call(G.shut_3318, undefined, t186492, uint32_t(1)); });
(void)({ const Value t186493 = P14_77888; ({ const Value t186494[] = {b_77889, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t186493, NM(192), SITE(118889), t186494, uint32_t(4)); }); });
(void)({ const Value t186495 = P14_77888; ({ const Value t186496[] = {({ const Value t186497[] = {TX(9858)}; call(G.run4_3319, undefined, t186497, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186495, NM(156), SITE(118890), t186496, uint32_t(4)); }); });
(void)({ const Value t186498 = P14_77888; ({ const Value t186499[] = {({ const Value t186500[] = {TX(9859)}; call(G.run4_3319, undefined, t186500, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186498, NM(156), SITE(118891), t186499, uint32_t(4)); }); });
(void)({ const Value t186501 = P14_77888; ({ const Value t186502[] = {({ const Value t186503[] = {TX(9860)}; call(G.run4_3319, undefined, t186503, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186501, NM(156), SITE(118892), t186502, uint32_t(4)); }); });
return undefined;
}
// draw 112562
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78170 = c[0]; 
Value o_78171 = ({ const Value t188539[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t188539, uint32_t(3)); });
(void)({ const Value t188540 = P14_78170; ({ const Value t188541[] = {o_78171, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t188540, NM(156), SITE(119588), t188541, uint32_t(4)); }); });
(void)({ const Value t188542 = P14_78170; ({ const Value t188543[] = {({ const Value t188544[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t188544, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t188542, NM(156), SITE(119589), t188543, uint32_t(4)); }); });
(void)({ const Value t188545 = P14_78170; ({ const Value t188546[] = {({ const Value t188547[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t188547, uint32_t(3)); }), Value(0.3), TX(22), Value(0.7)}; invoke(t188545, NM(156), SITE(119590), t188546, uint32_t(4)); }); });
(void)({ const Value t188548 = P14_78170; ({ const Value t188549[] = {TX(10202), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t188548, NM(169), SITE(119591), t188549, uint32_t(2)); }); });
(void)({ const Value t188550 = P14_78170; ({ const Value t188551[] = {TX(10203), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t188550, NM(154), SITE(119592), t188551, uint32_t(2)); }); });
Value H5_78172 = TX(10204);
(void)({ const Value t188552 = P14_78170; ({ const Value t188553[] = {H5_78172, TX(2304)}; invoke(t188552, NM(154), SITE(119593), t188553, uint32_t(2)); }); });
(void)({ const Value t188554 = P14_78170; ({ const Value t188555[] = {H5_78172, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t188554, NM(192), SITE(119594), t188555, uint32_t(4)); }); });
(void)({ const Value t188556 = P14_78170; ({ const Value t188557[] = {H5_78172, Value(0.4), TX(1408), Value(0.8)}; invoke(t188556, NM(156), SITE(119595), t188557, uint32_t(4)); }); });
(void)({ const Value t188558 = P14_78170; ({ const Value t188559[] = {({ const Value t188560[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box6_3371, undefined, t188560, uint32_t(5)); }), TX(22)}; invoke(t188558, NM(154), SITE(119596), t188559, uint32_t(2)); }); });
return undefined;
}
// draw 113378
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78317 = c[0]; 
Value o_78318 = ({ const Value t189902[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t189902, uint32_t(3)); });
(void)({ const Value t189903 = P14_78317; ({ const Value t189904[] = {o_78318, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t189903, NM(156), SITE(120142), t189904, uint32_t(4)); }); });
(void)({ const Value t189905 = P14_78317; ({ const Value t189906[] = {({ const Value t189907[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t189907, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t189905, NM(156), SITE(120143), t189906, uint32_t(4)); }); });
Value H5_78319 = TX(10524);
(void)({ const Value t189908 = P14_78317; ({ const Value t189909[] = {H5_78319, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t189908, NM(154), SITE(120144), t189909, uint32_t(2)); }); });
(void)({ const Value t189910 = P14_78317; ({ const Value t189911[] = {H5_78319, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t189910, NM(192), SITE(120145), t189911, uint32_t(4)); }); });
(void)({ const Value t189912 = P14_78317; ({ const Value t189913[] = {H5_78319, Value(0.4), TX(1408), Value(0.7)}; invoke(t189912, NM(156), SITE(120146), t189913, uint32_t(4)); }); });
(void)({ const Value t189914 = P14_78317; ({ const Value t189915[] = {TX(10525), TX(1408), Value(0.8)}; invoke(t189914, NM(154), SITE(120147), t189915, uint32_t(3)); }); });
(void)({ const Value t189916 = P14_78317; ({ const Value t189917[] = {TX(10526), Value(0.4), TX(1408), Value(0.6)}; invoke(t189916, NM(1709), SITE(120148), t189917, uint32_t(4)); }); });
(void)({ const Value t189918 = P14_78317; ({ const Value t189919[] = {({ const Value t189920[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3370, undefined, t189920, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t189918, NM(154), SITE(120149), t189919, uint32_t(2)); }); });
(void)({ const Value t189921 = P14_78317; ({ const Value t189922[] = {({ const Value t189923[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3370, undefined, t189923, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t189921, NM(156), SITE(120150), t189922, uint32_t(4)); }); });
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
// draw 119405
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79987 = c[0]; Value L2_79988 = c[1]; Value X_79989 = c[2]; 
(void)({ const Value t200799 = P14_79987; ({ const Value t200800[] = {glue({TX(12578), ({ const Value t200801[] = {Value((num(L2_79988) - 4.0))}; call(G.N5_3479, undefined, t200801, uint32_t(1)); })}), Value(1.4), TX(1408), Value(0.7)}; invoke(t200799, NM(156), SITE(124174), t200800, uint32_t(4)); }); });
Value q2_79990 = ({ const Value t200802[] = {Value((num(L2_79988) * 0.5))}; call(X_79989, undefined, t200802, uint32_t(1)); });
(void)({ const Value t200803[] = {P14_79987, glue({TX(2295), ({ const Value t200804[] = {Value((num(q2_79990) * 0.62))}; call(G.N5_3479, undefined, t200804, uint32_t(1)); }), TX(8003), ({ const Value t200805[] = {Value((num(q2_79990) * 0.62))}; call(G.N5_3479, undefined, t200805, uint32_t(1)); }), TX(25), ({ const Value t200806[] = {Value((num(L2_79988) - 8.0))}; call(G.N5_3479, undefined, t200806, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3485, undefined, t200803, uint32_t(4)); });
(void)({ const Value t200807[] = {P14_79987, glue({TX(2295), ({ const Value t200808[] = {Value((num(q2_79990) * 0.12))}; call(G.N5_3479, undefined, t200808, uint32_t(1)); }), TX(12520), ({ const Value t200809[] = {Value((num(q2_79990) * 0.12))}; call(G.N5_3479, undefined, t200809, uint32_t(1)); }), TX(25), ({ const Value t200810[] = {Value((num(L2_79988) - 10.0))}; call(G.N5_3479, undefined, t200810, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3485, undefined, t200807, uint32_t(4)); });
(void)({ const Value t200811[] = {P14_79987, Value((num(q2_79990) * 0.62)), Value((num(q2_79990) * 0.62)), Value(0.0), add(L2_79988, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3480, undefined, t200811, uint32_t(7)); });
(void)({ const Value t200812 = P14_79987; ({ const Value t200813[] = {({ const Value t200814[] = {Value(((-num(q2_79990)) * 0.5)), Value((num(L2_79988) - 9.0)), Value((num(q2_79990) * 0.5)), Value((num(L2_79988) - 5.0)), Value(1.5)}; call(G.box7_3488, undefined, t200814, uint32_t(5)); }), TX(1407), Value(0.9)}; invoke(t200812, NM(154), SITE(124175), t200813, uint32_t(3)); }); });
(void)({ const Value t200815 = P14_79987; ({ const Value t200816[] = {glue({TX(2295), ({ const Value t200817[] = {Value(((-num(q2_79990)) * 0.5))}; call(G.N5_3479, undefined, t200817, uint32_t(1)); }), TX(25), ({ const Value t200818[] = {Value((num(L2_79988) - 9.6))}; call(G.N5_3479, undefined, t200818, uint32_t(1)); }), TX(2296), ({ const Value t200819[] = {Value((num(q2_79990) * 0.5))}; call(G.N5_3479, undefined, t200819, uint32_t(1)); }), TX(25), ({ const Value t200820[] = {Value((num(L2_79988) - 9.6))}; call(G.N5_3479, undefined, t200820, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.7)}; invoke(t200815, NM(156), SITE(124176), t200816, uint32_t(4)); }); });
for (Walk t200821(listed({Value(0.12), Value(0.88)})); t200821.next();) { Value y_79991 = t200821.now();
{ double i_79992 = 0.0;
for (; (i_79992 < 5.0); (i_79992 = (i_79992 + 1.0))) {
(void)({ const Value t200823 = P14_79987; ({ const Value t200824[] = {({ const Value t200825[] = {Value(((num(q2_79990) * (0.2 + (i_79992 * 0.16))) - 0.8)), Value(((num(L2_79988) * num(y_79991)) - 0.8)), Value(((num(q2_79990) * (0.2 + (i_79992 * 0.16))) + 0.8)), Value(((num(L2_79988) * num(y_79991)) + 0.8)), Value(0.79)}; call(G.box7_3488, undefined, t200825, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t200823, NM(169), SITE(124177), t200824, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 119432
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80007 = c[0]; Value L2_80008 = c[1]; Value X_80009 = c[2]; 
const Value t200853 = listOf(({ const Value t200852[] = {P14_80007, L2_80008, X_80009, made(SHAPE(1895), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200852, uint32_t(4)); })); Value x_80010 = element(t200853, 0.0); Value y_80011 = element(t200853, 1.0);
for (Walk t200854(listed({Value(0.24)})); t200854.next();) { Value s2_80012 = t200854.now();
{
(void)({ const Value t200855[] = {P14_80007, Value((num(x_80010) * num(add(s2_80012, Value(0.32))))), Value((num(x_80010) * num(add(s2_80012, Value(0.26))))), Value((num(y_80011) * 0.22)), Value((num(y_80011) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1902), {Value(8.0)})}; call(G.swell_3480, undefined, t200855, uint32_t(8)); });
(void)({ const Value t200856[] = {P14_80007, Value((num(x_80010) * num(s2_80012))), Value((num(x_80010) * num(add(s2_80012, Value(0.02))))), Value((num(y_80011) * 0.22)), Value((num(y_80011) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1902), {Value(8.0)})}; call(G.swell_3480, undefined, t200856, uint32_t(8)); });
if (!truthy(get(get(P14_80007, NM(80), SITE(124182)), NM(355), SITE(124183)))) {
(void)({ const Value t200857 = P14_80007; ({ const Value t200858[] = {glue({TX(2295), ({ const Value t200859[] = {Value((num(x_80010) * num(s2_80012)))}; call(G.N5_3479, undefined, t200859, uint32_t(1)); }), TX(25), ({ const Value t200860[] = {Value((num(y_80011) * 0.22))}; call(G.N5_3479, undefined, t200860, uint32_t(1)); }), TX(2296), ({ const Value t200861[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.32)))))}; call(G.N5_3479, undefined, t200861, uint32_t(1)); }), TX(25), ({ const Value t200862[] = {Value((num(y_80011) * 0.22))}; call(G.N5_3479, undefined, t200862, uint32_t(1)); }), TX(2296), ({ const Value t200863[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.26)))))}; call(G.N5_3479, undefined, t200863, uint32_t(1)); }), TX(25), ({ const Value t200864[] = {Value((num(y_80011) - 10.0))}; call(G.N5_3479, undefined, t200864, uint32_t(1)); }), TX(2296), ({ const Value t200865[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.02)))))}; call(G.N5_3479, undefined, t200865, uint32_t(1)); }), TX(25), ({ const Value t200866[] = {Value((num(y_80011) - 10.0))}; call(G.N5_3479, undefined, t200866, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.16)}; invoke(t200857, NM(169), SITE(124184), t200858, uint32_t(3)); }); });
}
(void)({ const Value t200867[] = {P14_80007, glue({TX(2295), ({ const Value t200868[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.32)))))}; call(G.N5_3479, undefined, t200868, uint32_t(1)); }), TX(25), ({ const Value t200869[] = {Value((num(y_80011) * 0.22))}; call(G.N5_3479, undefined, t200869, uint32_t(1)); }), TX(2296), ({ const Value t200870[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.26)))))}; call(G.N5_3479, undefined, t200870, uint32_t(1)); }), TX(25), ({ const Value t200871[] = {Value((num(y_80011) - 10.0))}; call(G.N5_3479, undefined, t200871, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3485, undefined, t200867, uint32_t(3)); });
}
}
(void)({ const Value t200872[] = {P14_80007, Value(0.0), Value(0.0), Value(0.0), add(L2_80008, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing_3481, undefined, t200872, uint32_t(7)); });
if (!truthy(get(get(P14_80007, NM(80), SITE(124185)), NM(355), SITE(124186)))) {
(void)({ const Value t200873 = P14_80007; ({ const Value t200874[] = {glue({TX(12578), ({ const Value t200875[] = {add(y_80011, Value(4.0))}; call(G.N5_3479, undefined, t200875, uint32_t(1)); })}), Value(1.6), TX(1551), Value(0.28)}; invoke(t200873, NM(156), SITE(124187), t200874, uint32_t(4)); }); });
}
return undefined;
}
// skyJob 120078
Value w13609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80338 = c[0]; 
(void)({ const Value t201730 = made(SHAPE(1918), {get(q2_80338, NM(86), SITE(124597)), ({ const Value t201728 = get(self, NM(287), SITE(124598)); ({ const Value t201729[] = {q2_80338}; invoke(t201728, NM(2963), SITE(124599), t201729, uint32_t(1)); }); })}); set(self, NM(1804), t201730, SITE(124600)); t201730; });
return undefined;
}
// step 120240
Value w13632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201886 = c[0]; if (t201886.undef()) t201886 = Value(1200000.0); Value most_80375 = t201886; Value t201887 = c[1]; if (t201887.undef()) t201887 = Value(6.0); Value made4_80376 = t201887; Value t201888 = c[2]; if (t201888.undef()) t201888 = Value(5.0); Value long3_80377 = t201888; 
Value gl_80378 = get(self, NM(278), SITE(124772));
if (truthy(get(self, NM(191), SITE(124773)))) {
(void)({ const Value t201891 = ({ const Value t201889 = get(self, NM(191), SITE(124774)); ({ const Value t201890[] = {made4_80376, Value(2.0)}; invoke(t201889, NM(370), SITE(124775), t201890, uint32_t(2)); }); }); set(self, NM(1577), t201891, SITE(124776)); t201891; });
}
Value n3_80379 = Value(0.0); double i_80380 = 0.0; Value up6_80381 = Value(0.0);
Value t0_80382 = ({ const Value t201892 = global(NM(997), SITE(124777)); invoke(t201892, NM(907), SITE(124778), nullptr, uint32_t(0)); });
if (((less(most_80375, Value(2000000.0), 0) && ((num(t0_80382) - num(({ const Value t201893 = get(self, NM(1224), SITE(124779)); truthy(t201893) ? t201893 : t0_80382; }))) > 22.0)) && less(lengthOf(get(self, NM(524), SITE(124780)), SITE(124781)), Value(240.0), 0))) {
(void)(most_80375 = Value(Jmin(num(most_80375), 400000.0)));
}
(void)({ const Value t201894 = t0_80382; set(self, NM(1224), t201894, SITE(124782)); t201894; });
{ for (; (({ double t201896 = i_80380; less(Value(t201896), lengthOf(get(self, NM(524), SITE(124783)), SITE(124784)), 0); }) && (({ Value t201897 = n3_80379; less(t201897, most_80375, 0); }) && less(Value((num(({ const Value t201898 = global(NM(997), SITE(124785)); invoke(t201898, NM(907), SITE(124786), nullptr, uint32_t(0)); })) - num(t0_80382))), long3_80377, 0))); (i_80380 = (i_80380 + 1.0))) {
{
Value b_80383 = ({ const Value t201902 = ({ const Value t201899 = self; ({ const Value t201900[] = {({ Value t201901 = get(self, NM(524), SITE(124787)); element(t201901, i_80380); })}; invoke(t201899, NM(817), SITE(124788), t201900, uint32_t(1)); }); }); truthy(t201902) ? t201902 : Value(0.0); });
(void)(n3_80379 = add(n3_80379, b_80383));
if (truthy(get(({ Value t201903 = get(self, NM(524), SITE(124789)); element(t201903, i_80380); }), NM(603), SITE(124790)))) {
(void)(up6_80381 = add(up6_80381, b_80383));
}
}
} }
if (truthy(i_80380)) {
(void)({ const Value t201904 = get(self, NM(524), SITE(124791)); ({ const Value t201905[] = {Value(0.0), Value(i_80380)}; invoke(t201904, NM(284), SITE(124792), t201905, uint32_t(2)); }); });
}
while (truthy(({ const Value t201906 = lengthOf(get(self, NM(1607), SITE(124793)), SITE(124794)); !truthy(t201906) ? t201906 : Value((((num(t0_80382) - num(element(element(get(self, NM(1607), SITE(124795)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1607), SITE(124796)), SITE(124797)), Value(400.0), 1))); }))) {
{
const Value t201908 = listOf(({ const Value t201907 = get(self, NM(1607), SITE(124798)); invoke(t201907, NM(200), SITE(124799), nullptr, uint32_t(0)); })); Value w_80384 = element(t201908, 1.0); Value q2_80385 = element(t201908, 2.0);
if (equal(w_80384, TX(4344))) { (void)({ const Value t201909 = gl_80378; ({ const Value t201910[] = {q2_80385}; invoke(t201909, NM(445), SITE(124800), t201910, uint32_t(1)); }); });
 } else { (void)({ const Value t201911 = gl_80378; ({ const Value t201912[] = {q2_80385}; invoke(t201911, NM(896), SITE(124801), t201912, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t201914 = ({ Value t201913 = n3_80379; less(t201913, up6_80381, 1); }); !t201914 ? Value(t201914) : get(self, NM(107), SITE(124802)); }))) {
(void)({ const Value t201915 = get(self, NM(107), SITE(124803)); ({ const Value t201916[] = {made(SHAPE(1924), {Value(({ Value t201917 = n3_80379; (num(t201917) - num(up6_80381)); }))})}; invoke(t201915, NM(2300), SITE(124804), t201916, uint32_t(1)); }); });
}
if (truthy(({ const Value t201918 = up6_80381; !truthy(t201918) ? t201918 : get(self, NM(603), SITE(124805)); }))) {
(void)({ const Value t201919 = get(self, NM(603), SITE(124806)); ({ const Value t201920[] = {made(SHAPE(1924), {up6_80381})}; invoke(t201919, NM(2300), SITE(124807), t201920, uint32_t(1)); }); });
}
return n3_80379;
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
// S37 123932
Value w14016(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value n3_82640 = c.fn->held_()[0]; const Value w_82637 = c.fn->held_()[1]; const Value h4_82638 = c.fn->held_()[2]; const Value q2_82631 = c.fn->held_()[3]; const Value u_82635 = c.fn->held_()[4]; const Value v_82636 = c.fn->held_()[5];  Value k2_82648 = c[0]; Value t207468 = c[1]; if (t207468.undef()) t207468 = Value(0.0); Value dx_82649 = t207468; Value t207469 = c[2]; if (t207469.undef()) t207469 = Value(0.0); Value dy_82650 = t207469; Value t207470 = c[3]; if (t207470.undef()) t207470 = n3_82640; Value m3_82651 = t207470; 
return ({ const Value t207471 = self; ({ const Value t207472[] = {({ const Value t207473 = m3_82651; ({ const Value t207474[] = {Value(function(w14017, "", 1, {w_82637, k2_82648, h4_82638, q2_82631, u_82635, dx_82649, v_82636, dy_82650}, 2))}; invoke(t207473, NM(41), SITE(129619), t207474, uint32_t(1)); }); })}; invoke(t207471, NM(571), SITE(129620), t207472, uint32_t(1)); }); });
}
// tube7 124658
Value f14063(Value t_82797, double w_82798, Value P14_82785, Value D9_82784) { 
(void)({ const Value t208345 = P14_82785; ({ const Value t208346[] = {({ const Value t208347 = D9_82784; ({ const Value t208348[] = {t_82797, Value(false)}; invoke(t208347, NM(571), SITE(130031), t208348, uint32_t(2)); }); }), Value((w_82798 + 0.7)), TX(1408), Value(0.6)}; invoke(t208345, NM(156), SITE(130032), t208346, uint32_t(4)); }); });
(void)({ const Value t208349 = P14_82785; ({ const Value t208350[] = {({ const Value t208351 = D9_82784; ({ const Value t208352[] = {t_82797, Value(false)}; invoke(t208351, NM(571), SITE(130033), t208352, uint32_t(2)); }); }), Value(w_82798), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t208349, NM(156), SITE(130034), t208350, uint32_t(4)); }); });
(void)({ const Value t208353 = P14_82785; ({ const Value t208354[] = {({ const Value t208355 = D9_82784; ({ const Value t208356[] = {({ const Value t208357 = t_82797; ({ const Value t208358[] = {Value(function(w14064, "", 1, {Value(w_82798)}, 2))}; invoke(t208357, NM(41), SITE(130035), t208358, uint32_t(1)); }); }), Value(false)}; invoke(t208355, NM(571), SITE(130036), t208356, uint32_t(2)); }); }), Value((w_82798 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t208353, NM(156), SITE(130037), t208354, uint32_t(4)); }); });
return undefined;
}
// upright2 125464
Value w14112(const Call& c) { (void)c;     Value box10_82953 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(34)))), TX(24)) ? ({ Value t209310 = get(box10_82953, NM(155), SITE(130498)); less(t209310, get(box10_82953, NM(32), SITE(130499)), 1); }) : ({ Value t209311 = global(NM(35), SITE(130500)); less(t209311, global(NM(34), SITE(130501)), 1); })));
}
// ease 126043
Value w14203(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease7_3703;
}
// ink 126169
Value w14248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83205 = c[0]; Value lw_83206 = c[1]; 
if (!truthy(s2_83205)) {
return undefined;
}
Value x_83207 = get(self, NM(0), SITE(131018));
(void)({ const Value t209883 = (equal(s2_83205, Value(1.0)) ? G.INK5_3704 : s2_83205); set(x_83207, NM(131), t209883, SITE(131019)); t209883; });
(void)({ const Value t209886 = ({ const Value t209884 = self; ({ const Value t209885[] = {lw_83206}; invoke(t209884, NM(32), SITE(131020), t209885, uint32_t(1)); }); }); set(x_83207, NM(135), t209886, SITE(131021)); t209886; });
(void)({ const Value t209887 = x_83207; invoke(t209887, NM(136), SITE(131022), nullptr, uint32_t(0)); });
return undefined;
}
// torquecase 126897
Value w14334(const Call& c) { (void)c;     Value p_83546 = c[0]; Value t210830 = c[1]; if (t210830.undef()) t210830 = Value(object()); Value s2_83547 = t210830; 
(void)({ const Value t210831 = p_83546; ({ const Value t210832[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3619), Value(1.0), Value(0.012)}; invoke(t210831, NM(97), SITE(131559), t210832, uint32_t(7)); }); });
if (truthy(get(s2_83547, NM(425), SITE(131560)))) {
{
(void)({ const Value t210833 = p_83546; ({ const Value t210834[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(349)}; invoke(t210833, NM(97), SITE(131561), t210834, uint32_t(5)); }); });
(void)({ const Value t210835 = p_83546; ({ const Value t210836[] = {Value(0.0), Value(0.055), Value(function(w14335, "", 1, {}, 2)), Value(1.2)}; invoke(t210835, NM(404), SITE(131562), t210836, uint32_t(4)); }); });
}
}
if (!equal(get(s2_83547, NM(404), SITE(131563)), Value(0.0))) {
(void)({ const Value t210837 = p_83546; ({ const Value t210838[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3466), Value(0.022)}; invoke(t210837, NM(156), SITE(131564), t210838, uint32_t(3)); }); });
}
return undefined;
}
// function 126943
Value w14345(const Call& c) { (void)c;   Box* s2_83562 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_83562->v = Value(Jmod((num(s2_83562->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// step 127403
Value w14399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_83714 = c[0]; Value dt_83715 = c[1]; Value wind_83716 = c[2]; 
bool on13_83717 = less(get(t_83714, NM(2178), SITE(131761)), Value(0.0), 1); double want_83718 = (on13_83717 ? ({ double t211200 = (0.75 * num(({ const Value t211198[] = {Value(((num(get(t_83714, NM(3162), SITE(131762))) - 430.0) / 420.0))}; call(G.clamp17_3795, undefined, t211198, uint32_t(1)); }))); (t211200 + (0.25 * num(({ const Value t211199[] = {Value(((num(get(t_83714, NM(2437), SITE(131763))) - 70.0) / 40.0))}; call(G.clamp17_3795, undefined, t211199, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t211201 = self; const Value t211203 = get(t211201, NM(1735), SITE(131764)); const Value t211204 = add(t211203, Value(({ double t211205 = (want_83718 - num(get(self, NM(1735), SITE(131765)))); (t211205 * Jmin(1.0, (num(dt_83715) / (less(Value(want_83718), get(self, NM(1735), SITE(131766)), 1) ? 5.0 : 22.0)))); }))); set(t211201, NM(1735), t211204, SITE(131767)); t211204; });
(void)({ const Value t211206 = self; const Value t211208 = get(t211206, NM(237), SITE(131768)); const Value t211209 = add(t211208, Value(({ double t211210 = (num(wind_83716) - num(get(self, NM(237), SITE(131769)))); (t211210 * Jmin(1.0, (num(dt_83715) * 2.0))); }))); set(t211206, NM(237), t211209, SITE(131770)); t211209; });
(void)({ const Value t211211 = self; const Value t211213 = get(t211211, NM(94), SITE(131771)); const Value t211214 = add(t211213, dt_83715); set(t211211, NM(94), t211214, SITE(131772)); t211214; });
for (Walk t211215(get(self, NM(156), SITE(131773))); t211215.next();) { Value q2_83719 = t211215.now();
(void)({ const Value t211216 = q2_83719; const Value t211218 = get(t211216, NM(1143), SITE(131774)); const Value t211219 = add(t211218, Value((num(dt_83715) * (1.0 + (num(get(self, NM(237), SITE(131775))) * 0.12))))); set(t211216, NM(1143), t211219, SITE(131776)); t211219; });
}
if (truthy(({ const Value t211220 = get(self, NM(156), SITE(131777)); ({ const Value t211221[] = {Value(function(w14400, "", 1, {}, 2))}; invoke(t211220, NM(8), SITE(131778), t211221, uint32_t(1)); }); }))) {
(void)({ const Value t211224 = ({ const Value t211222 = get(self, NM(156), SITE(131779)); ({ const Value t211223[] = {Value(function(w14401, "", 1, {}, 2))}; invoke(t211222, NM(4), SITE(131780), t211223, uint32_t(1)); }); }); set(self, NM(156), t211224, SITE(131781)); t211224; });
}
if (((({ const Value t211225 = self; const Value t211227 = get(t211225, NM(822), SITE(131782)); const double t211228 = (num(t211227) - num(dt_83715)); set(t211225, NM(822), Value(t211228), SITE(131783)); t211228; }) <= 0.0) && less(get(self, NM(1735), SITE(131784)), Value(0.12), 1))) {
{
Value R3_83722 = get(global(NM(39), SITE(131785)), NM(1275), SITE(131786)); Value h4_83723 = get(self, NM(1735), SITE(131787));
if (less(lengthOf(get(self, NM(156), SITE(131788)), SITE(131789)), Value(5.0), 0)) {
(void)({ const Value t211229 = get(self, NM(156), SITE(131790)); ({ const Value t211230[] = {made(SHAPE(1985), {Value(((num(call(R3_83722, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t211232 = (0.13 + ({ double t211231 = (0.22 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); (t211231 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); })); (t211232 + (0.06 * num(h4_83723))); })), Value(({ double t211233 = (0.28 + (0.42 * num(call(R3_83722, undefined, nullptr, uint32_t(0))))); (t211233 * (0.6 + (0.5 * num(h4_83723)))); })), Value((0.45 + (0.6 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t211234 = double(i32(num(add(get(self, NM(86), SITE(131791)), Value(7717.0)))) | i32(0.0)); set(self, NM(86), Value(t211234), SITE(131792)); t211234; }))})}; invoke(t211229, NM(5), SITE(131793), t211230, uint32_t(1)); }); });
}
(void)({ const double t211237 = ({ double t211236 = (0.15 + ({ double t211235 = (0.8 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); (t211235 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); })); (t211236 / num(add(Value(0.4), h4_83723))); }); set(self, NM(822), Value(t211237), SITE(131794)); t211237; });
}
}
return undefined;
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
// fold 129506
Value w14546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84569 = c[0]; Value ox_84570 = c[1]; Value y_84571 = c[2]; Value k_84572 = c[3]; Value c2_84573 = c[4]; Value o_84574 = c[5]; 
Value g_84575 = get(self, NM(2927), SITE(133869)); Value f3_84576 = get(c2_84573, NM(154), SITE(133870)); Value s2_84577 = get(c2_84573, NM(72), SITE(133871)); bool bus_84578 = equal(get(self, NM(9), SITE(133872)), TX(3598)); double split4_84579 = (bus_84578 ? 0.01 : ((num(get(g_84575, NM(2931), SITE(133873))) * 2.0) + 0.03)); Value H5_84580 = add(get(g_84575, NM(401), SITE(133874)), Value(1.2)); double wA_84581 = (({ Value t213880 = get(g_84575, NM(330), SITE(133875)); (num(t213880) - num(get(g_84575, NM(2931), SITE(133876)))); }) - 0.05); double wB_84582 = ({ Value t213882 = get(g_84575, NM(507), SITE(133877)); Jmin(num(t213882), num(add(({ Value t213881 = get(g_84575, NM(330), SITE(133878)); add(t213881, get(g_84575, NM(2931), SITE(133879))); }), Value(0.05)))); }); double cowl_84583 = (bus_84578 ? (num(get(g_84575, NM(507), SITE(133880))) - 0.75) : Jmax((wA_84581 - 0.4), ({ double t213883 = (num(get(g_84575, NM(507), SITE(133881))) - 1.9); (t213883 - (num(f3_84576) * 0.3)); }))); Value sev_84584 = ({ const Value t213884[] = {Value((num(f3_84576) / 0.8))}; call(G.clamp18_3810, undefined, t213884, uint32_t(1)); }); double room7_84585 = (num(get(g_84575, NM(507), SITE(133882))) - cowl_84583);
(void)({ const Value t213885 = x_84569; invoke(t213885, NM(54), SITE(133883), nullptr, uint32_t(0)); });
(void)({ const Value t213886 = x_84569; invoke(t213886, NM(132), SITE(133884), nullptr, uint32_t(0)); });
(void)({ const Value t213887 = x_84569; ({ const Value t213888[] = {add(ox_84570, Value(((num(get(g_84575, NM(509), SITE(133885))) - 1.0) * num(k_84572)))), Value((num(y_84571) - (num(H5_84580) * num(k_84572)))), Value(((((cowl_84583 - num(get(g_84575, NM(509), SITE(133886)))) + 1.0) * num(k_84572)) + 0.6)), Value(((num(H5_84580) * num(k_84572)) + 6.0))}; invoke(t213887, NM(227), SITE(133887), t213888, uint32_t(4)); }); });
(void)({ const Value t213889 = x_84569; invoke(t213889, NM(254), SITE(133888), nullptr, uint32_t(0)); });
(void)f1558(x_84569, get(self, NM(78), SITE(133889)), ox_84570, y_84571, k_84572, o_84574);
(void)({ const Value t213890 = x_84569; invoke(t213890, NM(61), SITE(133890), nullptr, uint32_t(0)); });
double W6_84586 = (room7_84585 / 4.0); double sum5_84587 = (4.0 + (0.35 * num(({ Value t213893 = ({ Value t213892 = ({ Value t213891 = element(s2_84577, 0.0); add(t213891, element(s2_84577, 1.0)); }); add(t213892, element(s2_84577, 2.0)); }); add(t213893, element(s2_84577, 3.0)); })))); double rise_84588 = (bus_84578 ? 0.3 : 1.0);
double a2_84589 = cowl_84583; double h0_84590 = 0.0;
{ double i_84596 = 0.0;
for (; (i_84596 < 4.0); (i_84596 = (i_84596 + 1.0))) {
{
double h1_84597 = ((((i_84596 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_84577, 4.0))))) : ((i_84596 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_84577, 5.0))))) : ((i_84596 == 2.0) ? 0.1 : (-0.12)))) * num(sev_84584)) * rise_84588); double b2_84598 = ((i_84596 == 3.0) ? (num(get(g_84575, NM(507), SITE(133891))) - num(f3_84576)) : ({ double t213895 = a2_84589; (t213895 + Jmax((0.08 * W6_84586), (W6_84586 - ((num(f3_84576) * (1.0 + (0.35 * num(element(s2_84577, i_84596))))) / sum5_84587)))); }));
(void)({ const Value t213896 = self; ({ const Value t213897[] = {x_84569, ox_84570, y_84571, k_84572, o_84574, Value((cowl_84583 + (i_84596 * W6_84586))), Value((cowl_84583 + ((i_84596 + 1.0) * W6_84586))), Value(a2_84589), Value(Jmax((a2_84589 + 0.02), b2_84598)), Value(split4_84579), H5_84580, Value(h0_84590), Value(h1_84597)}; invoke(t213896, NM(2959), SITE(133892), t213897, uint32_t(13)); }); });
(void)(a2_84589 = Jmax((a2_84589 + 0.02), b2_84598));
(void)(h0_84590 = h1_84597);
}
} }
if (bus_84578) {
return undefined;
}
double over18_84591 = Jmax(0.0, (num(get(g_84575, NM(507), SITE(133893))) - wB_84582)); double t1_84592 = Jmin(num(f3_84576), (over18_84591 * 0.72)); double t2_84593 = (num(f3_84576) - t1_84592); double A3_84594 = Jmax((cowl_84583 + 0.02), (wA_84581 - t2_84593)); double B8_84595 = (A3_84594 + ((wB_84582 - wA_84581) * 0.97));
(void)({ const Value t213898 = self; ({ const Value t213899[] = {x_84569, ox_84570, y_84571, k_84572, o_84574, Value(cowl_84583), Value(wA_84581), Value(cowl_84583), Value(A3_84594), Value(0.0), Value(split4_84579), Value(0.0), Value((0.02 * num(sev_84584)))}; invoke(t213898, NM(2959), SITE(133894), t213899, uint32_t(13)); }); });
(void)({ const Value t213900 = self; ({ const Value t213901[] = {x_84569, ox_84570, y_84571, k_84572, o_84574, Value(wB_84582), get(g_84575, NM(507), SITE(133895)), Value(B8_84595), Value(Jmax((B8_84595 + 0.03), (num(get(g_84575, NM(507), SITE(133896))) - num(f3_84576)))), Value(0.0), Value(split4_84579), Value(0.0), Value(((-0.05) * num(sev_84584)))}; invoke(t213900, NM(2959), SITE(133897), t213901, uint32_t(13)); }); });
(void)({ const Value t213902 = self; ({ const Value t213903[] = {x_84569, ox_84570, y_84571, k_84572, o_84574, Value(wA_84581), Value(wB_84582), Value(A3_84594), Value(B8_84595), Value(0.0), Value(split4_84579), Value(0.0), Value(0.0)}; invoke(t213902, NM(2959), SITE(133898), t213903, uint32_t(13)); }); });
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
// called 131636
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85695 = c[0]; 
return ({ const Value t216995 = ({ const Value t216994[] = {get(c2_85695, NM(78), SITE(136837))}; call(G.own6_3939, undefined, t216994, uint32_t(1)); }); truthy(t216995) ? t216995 : get(get(c2_85695, NM(1175), SITE(136838)), NM(18), SITE(136839)); });
}
// function 132859
Value w14845(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_86023 = c.fn->held_()[0];  Value t_86025 = c[0]; 
return Value(less(Value((num(get(self, NM(93), SITE(138236))) - num(t_86025))), s2_86023, 0));
}
// at9 133237
Value w14899(const Call& c) { (void)c;     Value e_86200 = c[0]; Value r_86201 = restArgs(c, 1); 
return Value((truthy(({ const Value t219039 = r_86201; ({ const Value t219040[] = {get(e_86200, NM(348), SITE(138899))}; invoke(t219039, NM(241), SITE(138900), t219040, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133486
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value e_86431 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t220497[] = {e_86431}; call(G.warm13_3990, undefined, t220497, uint32_t(1)); })))));
}
// function 133779
Value w15284(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_86624 = c.fn->held_()[0]; const Value r_86625 = c.fn->held_()[1];  Value i_86626 = c[0]; 
return Value((equal(get(i_86626, NM(140), SITE(140296)), what_86624) && less(Value(({ double t221718 = ({ Value t221717 = get(i_86626, NM(81), SITE(140297)); (num(t221717) - num(get(self, NM(1680), SITE(140298)))); }); Jhypot(t221718, num(get(i_86626, NM(74), SITE(140299)))); })), r_86625, 0)));
}
// function 134264
Value w15343(const Call& c) { Globals& G = *now_; (void)c;   const Value e_86855 = c.fn->held_()[0];  const Value t222653 = listOf(c[0]); Value k_86875 = element(t222653, 0.0); Value L2_86876 = element(t222653, 1.0); Value f3_86877 = element(t222653, 2.0); 
return listed({k_86875, L2_86876, Value(({ Value t222660 = ({ const Value t222654[] = {({ const Value t222655[] = {e_86855}; call(f3_86877, undefined, t222655, uint32_t(1)); })}; call(G.lim4_3994, undefined, t222654, uint32_t(1)); }); (num(t222660) * (equal(k_86875, TX(798)) ? 1.0 : ({ double t222659 = ({ double t222658 = (1.0 - num(({ const Value t222656[] = {Value((num(get(e_86855, NM(237), SITE(141198))) / 14.0))}; call(G.lim4_3994, undefined, t222656, uint32_t(1)); }))); (t222658 * ((((less(get(e_86855, NM(69), SITE(141200)), Value(0.1), 1) && !equal(k_86875, TX(13581))) && !equal(k_86875, TX(13582))) && !equal(k_86875, TX(13583))) ? (1.0 - (0.85 * num(({ const Value t222657[] = {Value((num(get(e_86855, NM(69), SITE(141199))) * 2.0))}; call(G.lim4_3994, undefined, t222657, uint32_t(1)); })))) : 1.0)); }); (t222659 * (1.0 - num(get(e_86855, NM(816), SITE(141201))))); }))); }))});
}
// db2 134310
Value w15350(const Call& c) { (void)c;     Value x_86911 = c[0]; 
return Value(Jpow(10.0, (num(x_86911) / 20.0)));
}
// warm 134403
Value w15360(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L2_86923 = c[0]; 
return ({ const Value t222802 = self; ({ const Value t222803[] = {L2_86923}; invoke(t222802, NM(483), SITE(141362), t222803, uint32_t(1)); }); });
}
// desk 136910
Value w15612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88046 = c[0]; Value t_88047 = c[1]; 
const Value t226357 = get(self, NM(141), SITE(144570)); needObject(t226357); Value k_88048 = get(t226357, NM(107), SITE(144571)); Value X_88049 = get(t226357, NM(76), SITE(144572)); Value g_88050 = get(get(self, NM(141), SITE(144573)), NM(33), SITE(144574)); Value A3_88051 = ({ Value t226358 = G.ART_1119; element(t226358, get(self, NM(78), SITE(144575))); }); bool plane2_88052 = equal(get(get(self, NM(2108), SITE(144576)), NM(9), SITE(144577)), TX(7982)); Value l_88053 = ({ Value t226360 = ({ const Value t226359[] = {get(A3_88051, NM(507), SITE(144578))}; call(X_88049, undefined, t226359, uint32_t(1)); }); add(t226360, Value(((plane2_88052 ? 0.7 : 1.62) * num(k_88048)))); }); double B8_88054 = (num(g_88050) - (0.07 * num(k_88048)));
(void)({ Value t226361 = add(l_88053, Value((0.3 * num(k_88048)))); double t226362 = (0.48 * num(k_88048)); double t226363 = Jmax(2.0, (0.07 * num(k_88048))); f1825(x_88046, t226361, Value(B8_88054), Value(t226362), Value(t226363), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t226364 = add(l_88053, Value((0.06 * num(k_88048)))); double t226365 = (B8_88054 - (0.84 * num(k_88048))); double t226366 = (0.5 * num(k_88048)); f15613(t226364, t226365, t226366, (0.84 * num(k_88048)), TX(2368), MISSING, x_88046); });
(void)({ Value t226367 = add(l_88053, Value((0.11 * num(k_88048)))); double t226368 = (B8_88054 - (0.66 * num(k_88048))); double t226369 = (0.4 * num(k_88048)); f15613(t226367, t226368, t226369, (0.52 * num(k_88048)), TX(13674), 0.5, x_88046); });
(void)({ double t226370 = (B8_88054 - (0.9 * num(k_88048))); double t226371 = (0.64 * num(k_88048)); f15613(l_88053, t226370, t226371, (0.07 * num(k_88048)), TX(2519), MISSING, x_88046); });
(void)({ Value t226372 = add(l_88053, Value((0.27 * num(k_88048)))); double t226373 = (B8_88054 - (1.02 * num(k_88048))); double t226374 = (0.05 * num(k_88048)); double t226375 = (0.12 * num(k_88048)); f15613(t226372, t226373, t226374, t226375, G.DARK9_4051, 0.0, x_88046); });
(void)({ Value t226376 = add(l_88053, Value((0.06 * num(k_88048)))); double t226377 = (B8_88054 - (1.4 * num(k_88048))); double t226378 = (0.5 * num(k_88048)); f15613(t226376, t226377, t226378, (0.38 * num(k_88048)), TX(13675), 1.1, x_88046); });
(void)({ const Value t226379 = x_88046; invoke(t226379, NM(54), SITE(144579), nullptr, uint32_t(0)); });
(void)({ const Value t226380 = x_88046; invoke(t226380, NM(132), SITE(144580), nullptr, uint32_t(0)); });
(void)({ const Value t226381 = x_88046; ({ const Value t226382[] = {add(l_88053, Value((0.09 * num(k_88048)))), Value((B8_88054 - (1.37 * num(k_88048)))), Value((0.44 * num(k_88048))), Value((0.32 * num(k_88048)))}; invoke(t226381, NM(227), SITE(144581), t226382, uint32_t(4)); }); });
(void)({ const Value t226383 = x_88046; invoke(t226383, NM(254), SITE(144582), nullptr, uint32_t(0)); });
Value n3_88056 = ({ const Value t226384[] = {Value(({ Value t226387 = ({ const Value t226385 = get(t_88047, NM(28), SITE(144583)); truthy(t226385) ? t226385 : Value(0.0); }); (num(t226387) / num(({ const Value t226386 = get(t_88047, NM(1749), SITE(144584)); truthy(t226386) ? t226386 : Value(6000.0); }))); }))}; call(G.clamp22_4044, undefined, t226384, uint32_t(1)); });
(void)({ const Value t226388 = get(G.C_113, NM(1469), SITE(144585)); set(x_88046, NM(131), t226388, SITE(144586)); t226388; });
(void)({ const double t226389 = Jmax(1.0, (0.025 * num(k_88048))); set(x_88046, NM(135), Value(t226389), SITE(144587)); t226389; });
(void)({ const Value t226390 = x_88046; invoke(t226390, NM(132), SITE(144588), nullptr, uint32_t(0)); });
(void)({ const Value t226391 = x_88046; ({ const Value t226392[] = {add(l_88053, Value((0.1 * num(k_88048)))), Value((B8_88054 - (1.09 * num(k_88048))))}; invoke(t226391, NM(139), SITE(144589), t226392, uint32_t(2)); }); });
(void)({ const Value t226393 = x_88046; ({ const Value t226394[] = {add(l_88053, Value(((0.1 + (0.24 * num(n3_88056))) * num(k_88048)))), Value((B8_88054 - ((1.12 + (0.1 * num(n3_88056))) * num(k_88048)))), add(l_88053, Value(((0.1 + (0.42 * num(n3_88056))) * num(k_88048)))), Value((B8_88054 - ((1.09 + (0.24 * num(n3_88056))) * num(k_88048))))}; invoke(t226393, NM(322), SITE(144590), t226394, uint32_t(4)); }); });
(void)({ const Value t226395 = x_88046; invoke(t226395, NM(136), SITE(144591), nullptr, uint32_t(0)); });
(void)({ const Value t226396 = x_88046; invoke(t226396, NM(61), SITE(144592), nullptr, uint32_t(0)); });
(void)({ const Value t226397 = TX(3638); set(x_88046, NM(49), t226397, SITE(144593)); t226397; });
(void)({ const Value t226398 = x_88046; ({ const Value t226399[] = {add(l_88053, Value((0.5 * num(k_88048)))), Value((B8_88054 - (0.955 * num(k_88048)))), Value((0.1 * num(k_88048))), Value((0.055 * num(k_88048)))}; invoke(t226398, NM(235), SITE(144594), t226399, uint32_t(4)); }); });
(void)({ const Value t226400 = TX(13676); set(x_88046, NM(49), t226400, SITE(144595)); t226400; });
(void)({ const Value t226401 = x_88046; invoke(t226401, NM(132), SITE(144596), nullptr, uint32_t(0)); });
(void)({ const Value t226402 = x_88046; ({ const Value t226403[] = {add(l_88053, Value((0.55 * num(k_88048)))), Value((B8_88054 - (0.955 * num(k_88048)))), Value((0.042 * num(k_88048))), Value(M_PI), Value(G.TAU63_4045)}; invoke(t226402, NM(146), SITE(144597), t226403, uint32_t(5)); }); });
(void)({ const Value t226404 = x_88046; invoke(t226404, NM(134), SITE(144598), nullptr, uint32_t(0)); });
(void)({ const Value t226405 = (less(get(t_88047, NM(2178), SITE(144599)), Value(0.0), 1) ? TX(13155) : TX(13677)); set(x_88046, NM(49), t226405, SITE(144600)); t226405; });
(void)({ const Value t226406 = x_88046; invoke(t226406, NM(132), SITE(144601), nullptr, uint32_t(0)); });
(void)({ const Value t226407 = x_88046; ({ const Value t226408[] = {add(l_88053, Value((0.17 * num(k_88048)))), Value((B8_88054 - (0.75 * num(k_88048)))), Value(Jmax(1.0, (0.025 * num(k_88048)))), Value(0.0), Value(G.TAU63_4045)}; invoke(t226407, NM(146), SITE(144602), t226408, uint32_t(5)); }); });
(void)({ const Value t226409 = x_88046; invoke(t226409, NM(134), SITE(144603), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1621), SITE(144604)), NM(2408), SITE(144605)))) {
(void)({ const Value t226410 = self; ({ const Value t226411[] = {x_88046}; invoke(t226410, NM(1870), SITE(144606), t226411, uint32_t(1)); }); });
}
return undefined;
}
// step 137089
Value w15624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88118 = c[0]; Value t226619 = c[1]; if (t226619.undef()) t226619 = Value(object()); const Value t226620 = t226619; needObject(t226620); Value t226621 = get(t226620, NM(1175), SITE(144805)); if (t226621.undef()) t226621 = Value(true); Value strip4_88119 = t226621; Value t226622 = get(t226620, NM(2158), SITE(144806)); if (t226622.undef()) t226622 = Value(false); Value race_88120 = t226622; Value t226623 = get(t226620, NM(2174), SITE(144807)); if (t226623.undef()) t226623 = null; Value send2_88121 = t226623; 
Value T4_88122 = get(self, NM(3275), SITE(144808));
(void)({ const Value t226624 = T4_88122; invoke(t226624, NM(425), SITE(144809), nullptr, uint32_t(0)); });
Value w_88123 = get(T4_88122, NM(90), SITE(144810));
(void)({ const Value t226625 = self; const Value t226627 = get(t226625, NM(94), SITE(144811)); const Value t226628 = add(t226627, dt_88118); set(t226625, NM(94), t226628, SITE(144812)); t226628; });
Value rate_88124 = ({ Value t226629 = get(get(T4_88122, NM(150), SITE(144813)), NM(455), SITE(144814)); f1823(w_88123, t226629, get(T4_88122, NM(68), SITE(144815))); });
(void)({ const Value t226631 = ({ const Value t226630[] = {get(T4_88122, NM(68), SITE(144816)), rate_88124, dt_88118}; call(G.clock2_526, undefined, t226630, uint32_t(3)); }); set(T4_88122, NM(68), t226631, SITE(144817)); t226631; });
if ((!equal(get(self, NM(90), SITE(144818)), w_88123) || (std::fabs(({ Value t226632 = get(self, NM(127), SITE(144819)); (num(t226632) - num(get(T4_88122, NM(1680), SITE(144820)))); })) > 500.0))) {
{
(void)({ const Value t226633 = w_88123; set(self, NM(90), t226633, SITE(144821)); t226633; });
(void)({ const Value t226634 = get(T4_88122, NM(1680), SITE(144822)); set(self, NM(127), t226634, SITE(144823)); t226634; });
Value s2_88128 = get(T4_88122, NM(1680), SITE(144824));
{ double i_88129 = 0.0;
for (; truthy(({ const bool t226638 = (i_88129 < 60.0); !t226638 ? Value(t226638) : get(({ const Value t226636 = w_88123; ({ const Value t226637[] = {s2_88128, get(T4_88122, NM(68), SITE(144825))}; invoke(t226636, NM(6), SITE(144826), t226637, uint32_t(2)); }); }), NM(427), SITE(144827)); })); (i_88129 = (i_88129 + 1.0))) {
(void)(s2_88128 = add(s2_88128, Value(250.0)));
} }
(void)({ const Value t226639 = s2_88128; set(self, NM(81), t226639, SITE(144828)); t226639; });
(void)({ const Value t226644 = ({ const Value t226640 = global(NM(2), SITE(144829)); ({ const Value t226641[] = {({ const Value t226642 = global(NM(2), SITE(144830)); ({ const Value t226643[] = {w_88123}; invoke(t226642, NM(1454), SITE(144831), t226643, uint32_t(1)); }); }), made(SHAPE(1721), {Value(function(w15625, "height", 0, {}, 2))})}; invoke(t226640, NM(400), SITE(144832), t226641, uint32_t(2)); }); }); set(self, NM(605), t226644, SITE(144833)); t226644; });
(void)({ const Value t226646 = ({ const Value t226645[] = {get(self, NM(605), SITE(144834))}; construct(G.View_1303, t226645, uint32_t(1)); }); set(self, NM(288), t226646, SITE(144835)); t226646; });
}
}
Value o_88125 = ({ const Value t226647 = get(T4_88122, NM(2107), SITE(144836)); ({ const Value t226648[] = {dt_88118, made(SHAPE(2174), {get(self, NM(81), SITE(144837)), Value(0.0), get(T4_88122, NM(68), SITE(144838)), rate_88124})}; invoke(t226647, NM(370), SITE(144839), t226648, uint32_t(2)); }); });
(void)({ const bool t226650 = (!!truthy(race_88120) || ({ Value t226649 = get(get(T4_88122, NM(2107), SITE(144840)), NM(2683), SITE(144841)); equal(t226649, Value(G.FAIR_4061)); })); set(self, NM(1167), Value(t226650), SITE(144842)); t226650; });
Value h4_88126 = ({ const Value t226652 = ({ Obj* t226651 = object(4); copyInto(t226651, o_88125); t226651->put(NM(338), Value(0.0)); t226651->put(NM(364), Value(0.0)); t226651->put(NM(427), null); Value{t226651}; }); set(self, NM(91), t226652, SITE(144843)); t226652; });
if (truthy(get(self, NM(1167), SITE(144844)))) {
{
(void)({ const double t226667 = ({ const double t226666 = ({ const double t226665 = ({ const double t226664 = ({ const double t226663 = ({ const double t226662 = ({ const double t226661 = ({ const double t226660 = ({ const double t226659 = ({ const double t226658 = ({ const double t226657 = ({ const double t226656 = ({ const double t226655 = ({ const double t226654 = ({ const double t226653 = 0.0; set(h4_88126, NM(423), Value(t226653), SITE(144845)); t226653; }); set(h4_88126, NM(634), Value(t226654), SITE(144846)); t226654; }); set(h4_88126, NM(2679), Value(t226655), SITE(144847)); t226655; }); set(h4_88126, NM(2699), Value(t226656), SITE(144848)); t226656; }); set(h4_88126, NM(212), Value(t226657), SITE(144849)); t226657; }); set(h4_88126, NM(1629), Value(t226658), SITE(144850)); t226658; }); set(h4_88126, NM(484), Value(t226659), SITE(144851)); t226659; }); set(h4_88126, NM(463), Value(t226660), SITE(144852)); t226660; }); set(h4_88126, NM(2515), Value(t226661), SITE(144853)); t226661; }); set(h4_88126, NM(1187), Value(t226662), SITE(144854)); t226662; }); set(h4_88126, NM(1307), Value(t226663), SITE(144855)); t226663; }); set(h4_88126, NM(1170), Value(t226664), SITE(144856)); t226664; }); set(h4_88126, NM(163), Value(t226665), SITE(144857)); t226665; }); set(h4_88126, NM(1260), Value(t226666), SITE(144858)); t226666; }); set(h4_88126, NM(69), Value(t226667), SITE(144859)); t226667; });
(void)({ const double t226668 = Jmin(num(get(h4_88126, NM(1154), SITE(144860))), 0.25); set(h4_88126, NM(1154), Value(t226668), SITE(144861)); t226668; });
(void)({ const double t226670 = Jmin(num(({ const Value t226669 = get(h4_88126, NM(1186), SITE(144862)); truthy(t226669) ? t226669 : Value(0.0); })), 0.25); set(h4_88126, NM(1186), Value(t226670), SITE(144863)); t226670; });
(void)({ const Value t226672 = ({ const Value t226671[] = {get(h4_88126, NM(237), SITE(144864)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t226671, uint32_t(3)); }); set(h4_88126, NM(237), t226672, SITE(144865)); t226672; });
(void)({ const double t226673 = 0.0; set(h4_88126, NM(77), Value(t226673), SITE(144866)); t226673; });
(void)({ const double t226674 = Jmin(num(get(h4_88126, NM(285), SITE(144867))), 4.0); set(h4_88126, NM(285), Value(t226674), SITE(144868)); t226674; });
(void)({ const double t226675 = 0.0; set(h4_88126, NM(1261), Value(t226675), SITE(144869)); t226675; });
(void)({ const double t226676 = Jmax(num(get(h4_88126, NM(157), SITE(144870))), 2500.0); set(h4_88126, NM(157), Value(t226676), SITE(144871)); t226676; });
}
}
double aim2_88127 = ({ Value t226687 = ({ const Value t226677[] = {Value(({ double t226684 = ({ double t226682 = ({ double t226681 = ({ double t226680 = (1.0 - (0.75 * num(({ const Value t226678[] = {get(h4_88126, NM(69), SITE(144872)), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t226678, uint32_t(3)); })))); (t226680 - (0.5 * num(({ const Value t226679[] = {get(h4_88126, NM(1187), SITE(144873)), Value(0.1), Value(0.8)}; call(G.ease_28, undefined, t226679, uint32_t(3)); })))); }); (t226681 - (0.4 * num(get(h4_88126, NM(1260), SITE(144874))))); }); (t226682 - (0.5 * num(get(h4_88126, NM(163), SITE(144875))))); }); (t226684 - (0.35 * num(({ const Value t226683[] = {Value((-num(get(h4_88126, NM(70), SITE(144876))))), Value(0.0), Value(10.0)}; call(G.ease_28, undefined, t226683, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t226677, uint32_t(1)); }); (num(t226687) * num(({ const Value t226685[] = {Value(1.0), Value(0.8), ({ const Value t226686[] = {get(h4_88126, NM(1154), SITE(144877)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t226686, uint32_t(3)); })}; call(G.mix_26, undefined, t226685, uint32_t(3)); }))); });
(void)({ const Value t226688 = self; const Value t226690 = get(t226688, NM(2619), SITE(144878)); const Value t226691 = add(t226690, Value(({ double t226692 = (Jmax(0.05, aim2_88127) - num(get(self, NM(2619), SITE(144879)))); (t226692 * (1.0 - std::exp(((-num(dt_88118)) / 20.0)))); }))); set(t226688, NM(2619), t226691, SITE(144880)); t226691; });
if (truthy(({ const Value t226697 = send2_88121; !truthy(t226697) ? t226697 : Value((Jmod(({ const Value t226693 = self; const double t226695 = num(get(t226693, NM(86), SITE(144881))); const double t226696 = (t226695 + 1.0); set(t226693, NM(86), Value(t226696), SITE(144882)); t226695; }), 10.0) == 0.0)); }))) {
(void)({ const Value t226698 = self; ({ const Value t226699[] = {send2_88121, strip4_88119}; invoke(t226698, NM(1980), SITE(144883), t226699, uint32_t(2)); }); });
}
return h4_88126;
}
// grade 137138
Value w15629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(319), SITE(144908))) ? 0.0 : ({ double t226710 = (1.0 + Jround((num(({ const Value t226707 = self; ({ const Value t226708[] = {Value(12.0)}; invoke(t226707, NM(14), SITE(144905), t226708, uint32_t(1)); }); })) * 12.0))); (t226710 + (100.0 * Jround((num(({ const Value t226709 = get(get(self, NM(91), SITE(144906)), NM(237), SITE(144907)); truthy(t226709) ? t226709 : Value(0.0); })) / 3.0)))); })));
}
// deep3 137529
Value w15666(const Call& c) { (void)c;     Value q2_88415 = c[0]; 
return Value((less(q2_88415, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_88415)) / 16.0)))) : (0.35 * std::exp((num(q2_88415) / 9.0)))));
}
// test 138871
Value w15811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229035 = Value(array()); set(self, NM(2586), t229035, SITE(147498)); t229035; });
(void)({ const Value t229036 = self; ({ const Value t229037[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t229036, NM(823), SITE(147499), t229037, uint32_t(3)); }); });
(void)({ const Value t229038 = self; ({ const Value t229039[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t229038, NM(823), SITE(147500), t229039, uint32_t(4)); }); });
(void)({ const Value t229040 = self; ({ const Value t229041[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t229040, NM(823), SITE(147501), t229041, uint32_t(4)); }); });
(void)({ const Value t229042 = self; ({ const Value t229043[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t229042, NM(823), SITE(147502), t229043, uint32_t(4)); }); });
{ double i_88889 = 0.0;
for (; (i_88889 < 9.0); (i_88889 = (i_88889 + 1.0))) {
(void)({ const Value t229045 = self; ({ const Value t229046[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_88889 * 75.0)))}; invoke(t229045, NM(823), SITE(147503), t229046, uint32_t(4)); }); });
} }
return undefined;
}
// function 139064
Value w15821(const Call& c) { (void)c;     Value n3_88926 = c[0]; Value x_88927 = c[1]; 
return add(n3_88926, get(x_88927, NM(452), SITE(147583)));
}
// function 139526
Value w15828(const Call& c) { (void)c;     Value x_88937 = c[0]; Value y_88938 = c[1]; 
return add(x_88937, y_88938);
}
// function 140329
Value w15957(const Call& c) { (void)c;     Value c3_89185 = c[0]; 
return Value(less(get(c3_89185, NM(1780), SITE(147891)), Value(0.0), 1));
}
// title 140381
Value w15982(const Call& c) { (void)c;      
return TX(13839);
}
// winterCar 142123
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89589 = c[0]; 
return Value((((less(get(({ Value t230946 = G.CARS3_4143; element(t230946, get(c2_89589, NM(78), SITE(148958))); }), NM(1878), SITE(148959)), Value(100000.0), 0) && !truthy(get(c2_89589, NM(1818), SITE(148960)))) && !truthy(get(c2_89589, NM(1866), SITE(148961)))) && !equal(({ Value t230948; t230948 = ({ const Value t230949 = get(c2_89589, NM(1804), SITE(148962)); if (t230949.none()) goto L230947; get(t230949, NM(140), SITE(148963)); }); L230947: t230948; }), TX(2562))));
}
// function 142394
Value w16222(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89719 = c[0]; 
return ({ const Value t231515[] = {get(c3_89719, NM(78), SITE(149607))}; call(G.roadable_4209, undefined, t231515, uint32_t(1)); });
}
// function 142485
Value w16309(const Call& c) { Globals& G = *now_; (void)c;     Value t_89862 = c[0]; 
return glue({get(({ Value t232141 = G.CLASSES_4169; element(t232141, get(t_89862, NM(99), SITE(150249))); }), NM(18), SITE(150250)), TX(14466), get(t_89862, NM(33), SITE(150251))});
}
// land 142550
Value w16334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_89906 = ({ Value t232260; t232260 = ({ const Value t232262 = get(({ const Value t232261 = get(self, NM(3283), SITE(150380)); invoke(t232261, NM(3275), SITE(150381), nullptr, uint32_t(0)); }), NM(150), SITE(150382)); if (t232262.none()) goto L232259; get(t232262, NM(62), SITE(150383)); }); L232259: t232260; }); Value l_89907 = ({ const Value t232265 = element(G.LANDS5_4350, v_89906); truthy(t232265) ? t232265 : ({ const Value t232263 = G.LANDS5_4350; ({ const Value t232264[] = {Value(function(w16335, "", 1, {v_89906}, 2))}; invoke(t232263, NM(326), SITE(150384), t232264, uint32_t(1)); }); }); });
return ({ const Value t232266[] = {({ const Value t232270 = ({ Value t232268; t232268 = ({ const Value t232269 = l_89907; if (t232269.none()) goto L232267; get(t232269, NM(1), SITE(150385)); }); L232267: t232268; }); !t232270.none() ? t232270 : v_89906; })}; call(G.landOf3_4257, undefined, t232266, uint32_t(1)); });
}
// S15 143947
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value t_90320 = c[0]; Value a2_90321 = c[1]; Value b_90322 = c[2]; 
return ({ const Value t233378[] = {Value(({ double t233379 = (num(t_90320) - num(a2_90321)); (t233379 / (num(b_90322) - num(a2_90321))); }))}; call(G.ease12_4396, undefined, t233378, uint32_t(1)); });
}
// blow2 143988
Value w16498(const Call& c) { (void)c;     Value t_90337 = c[0]; Value hits2_90338 = c[1]; Value a2_90339 = c[2]; 
return Value((num(a2_90339) * num(({ const Value t233394 = global(NM(39), SITE(151678)); ({ Arr* t233395 = array(2); t233395->push(Value(1.0)); spread(t233395, ({ const Value t233396 = hits2_90338; ({ const Value t233397[] = {Value(function(w16499, "", 1, {t_90337}, 2))}; invoke(t233396, NM(41), SITE(151679), t233397, uint32_t(1)); }); })); const Value t233395r = invoke(t233394, NM(251), SITE(151680), t233395->a, uint32_t(t233395->n)); keep(t233395); t233395r; }); }))));
}
// at 145216
Value w16695(const Call& c) { (void)c;   const Value h4_90787 = c.fn->held_()[0]; const Value k_90786 = c.fn->held_()[1];  Value t_90789 = c[0]; 
return made(SHAPE(2351), {({ const Value t234529 = h4_90787; ({ const Value t234530[] = {t_90789}; invoke(t234529, NM(6), SITE(152475), t234530, uint32_t(1)); }); }), listed({({ const Value t234531 = k_90786; ({ const Value t234532[] = {t_90789}; invoke(t234531, NM(6), SITE(152476), t234532, uint32_t(1)); }); })})});
}
// key 145296
Value w16744(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_4503;
}
// function 145756
Value w16779(const Call& c) { (void)c;     Value c2_90886 = c[0]; 
if (!equal(get(get(c2_90886, NM(601), SITE(152713)), NM(897), SITE(152714)), TX(1654))) {
return undefined;
}
for (Walk t234781(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t234781.next();) { const Value t234782 = listOf(t234781.now()); Value n3_90887 = element(t234782, 0.0); Value z_90888 = element(t234782, 1.0);
{
double u_90889 = ({ double t234783 = (num(get(c2_90886, NM(93), SITE(152715))) * 0.11); (t234783 + (num(n3_90887) * 2.1)); }); Value a2_90890 = add(get(get(c2_90886, NM(601), SITE(152716)), NM(99), SITE(152717)), Value((std::sin(u_90889) * 2.4))); double pk_90891 = ((Jmod(num(({ Value t234784 = get(c2_90886, NM(93), SITE(152719)); add(t234784, Value((num(n3_90887) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_90886, NM(93), SITE(152718))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t234785 = get(c2_90886, NM(571), SITE(152720)); ({ const Value t234786[] = {({ const Value t234787 = c2_90886; ({ const Value t234788[] = {a2_90890}; invoke(t234787, NM(76), SITE(152721), t234788, uint32_t(1)); }); }), Value(({ Value t234789 = get(get(c2_90886, NM(2067), SITE(152722)), NM(33), SITE(152723)); (num(t234789) - (0.3 * num(get(get(c2_90886, NM(2067), SITE(152724)), NM(107), SITE(152725))))); })), Value(function(w16780, "", 1, {n3_90887, Value(pk_90891), Value(u_90889), z_90888}, 2))}; invoke(t234785, NM(6), SITE(152726), t234786, uint32_t(3)); }); });
}
}
return undefined;
}
// function 146372
Value w16831(const Call& c) { (void)c;   const Value d_91019 = c.fn->held_()[0];  Value q2_91024 = c[0]; 
return Value(double(i32((num(q2_91024) * (0.2 + (0.8 * num(d_91019))))) | i32(0.0)));
}
// function 146701
Value w16894(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91182 = c[0]; 
const Value t235670 = c2_91182; needObject(t235670); Value P14_91183 = get(t235670, NM(601), SITE(153345)); Value w_91184 = ({ const Value t235671[] = {TX(2701), get(P14_91183, NM(420), SITE(153346))}; construct(G.Way2_4405, t235671, uint32_t(2)); });
(void)({ const Value t235686 = ({ const Value t235684 = ({ const Value t235682 = ({ const Value t235680 = ({ const Value t235678 = ({ const Value t235676 = ({ const Value t235674 = ({ const Value t235672 = w_91184; ({ const Value t235673[] = {Value(1.0)}; invoke(t235672, NM(613), SITE(153347), t235673, uint32_t(1)); }); }); ({ const Value t235675[] = {TX(906), Value(3.4), made(SHAPE(95), {TX(4026), TX(3778)})}; invoke(t235674, NM(890), SITE(153348), t235675, uint32_t(3)); }); }); ({ const Value t235677[] = {TX(969), Value(1.6)}; invoke(t235676, NM(890), SITE(153349), t235677, uint32_t(2)); }); }); ({ const Value t235679[] = {TX(906), Value(2.6), made(SHAPE(2365), {TX(4026), TX(3778), made(SHAPE(817), {Value(0.6)})})}; invoke(t235678, NM(890), SITE(153350), t235679, uint32_t(3)); }); }); ({ const Value t235681[] = {TX(907), Value(1.4)}; invoke(t235680, NM(890), SITE(153351), t235681, uint32_t(2)); }); }); ({ const Value t235683[] = {TX(906), Value(2.4), made(SHAPE(95), {TX(4026), TX(3778)})}; invoke(t235682, NM(890), SITE(153352), t235683, uint32_t(3)); }); }); ({ const Value t235685[] = {TX(797), Value(1.4)}; invoke(t235684, NM(890), SITE(153353), t235685, uint32_t(2)); }); }); invoke(t235686, NM(82), SITE(153354), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91184, NM(93), SITE(153355)), Value(array()), Value(array()), Value(function(w16895, "at", 1, {w_91184, P14_91183}, 2))});
}
// function 147504
Value w17044(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_91564 = c.fn->held_()[0];  Value p2_91565 = c[0]; 
(void)({ const Value t236716 = p2_91565; ({ const Value t236717[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(15004), G.INK14_4563, Value(0.12)}; invoke(t236716, NM(97), SITE(153969), t236717, uint32_t(7)); }); });
(void)({ const Value t236718 = p2_91565; ({ const Value t236719[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(15005), Value(0.0), Value(0.06)}; invoke(t236718, NM(97), SITE(153970), t236719, uint32_t(7)); }); });
{ double a2_91566 = (-0.24);
for (; (a2_91566 < 0.3); (void)(a2_91566 = (a2_91566 + 0.12))) {
{
(void)({ const Value t236721 = p2_91565; ({ const Value t236722[] = {listed({listed({Value(a2_91566), Value((-0.25))}), listed({Value(a2_91566), Value(0.29)})}), TX(15006), Value(0.016)}; invoke(t236721, NM(156), SITE(153971), t236722, uint32_t(3)); }); });
(void)({ const Value t236723 = p2_91565; ({ const Value t236724[] = {listed({listed({Value((-0.29)), Value(a2_91566)}), listed({Value(0.29), Value(a2_91566)})}), TX(15007), Value(0.009)}; invoke(t236723, NM(156), SITE(153972), t236724, uint32_t(3)); }); });
}
} }
(void)({ const Value t236725 = p2_91565; ({ const Value t236726[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(197), G.INK14_4563, Value(0.03)}; invoke(t236725, NM(97), SITE(153973), t236726, uint32_t(7)); }); });
(void)({ const Value t236727 = p2_91565; ({ const Value t236728[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4155), G.INK14_4563, Value(0.01)}; invoke(t236727, NM(97), SITE(153974), t236728, uint32_t(7)); }); });
if (truthy(bottle2_91564)) {
(void)({ const Value t236729 = p2_91565; ({ const Value t236730[] = {Value((-0.02)), Value(0.02), Value(function(w17045, "", 1, {}, 2)), Value(0.4)}; invoke(t236729, NM(404), SITE(153975), t236730, uint32_t(4)); }); });
} else {
(void)({ const Value t236731 = p2_91565; ({ const Value t236732[] = {Value(0.02), Value(0.02), Value(function(w17046, "", 1, {}, 2)), Value(0.5)}; invoke(t236731, NM(404), SITE(153976), t236732, uint32_t(4)); }); });
}
return undefined;
}
// function 149038
Value w17166(const Call& c) { (void)c;     Value c2_91909 = c[0]; 
return get(get(c2_91909, NM(398), SITE(154480)), NM(898), SITE(154481));
}
// function 149195
Value w17227(const Call& c) { (void)c;      
return Value(1.0);
}
// get 149661
static Sleeper g17272(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_92168 = c[0]; Value how_92169 = c[1]; 
Value r_92170 = (co_await Wait{({ const Value t238136[] = {({ const Value t238137[] = {u_92168, TX(12602)}; construct(global(NM(3009), SITE(155117)), t238137, uint32_t(2)); })}; call(global(NM(1213), SITE(155116)), undefined, t238136, uint32_t(1)); })});
if (!truthy(get(r_92170, NM(1220), SITE(155118)))) {
throw Thrown{({ const Value t238138[] = {u_92168}; construct(global(NM(1457), SITE(155119)), t238138, uint32_t(1)); })};
}
co_return ({ const Value t238139 = r_92170; const Value t238140 = element(t238139, how_92169); call(t238140, t238139, nullptr, uint32_t(0)); });
}
Value w17272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put5 149669
Value w17279(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_92154 = c.fn->held_()[0]; Box* miss_92165 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_92180 = c[0]; Value b_92181 = c[1]; 
if (truthy(({ const Value t238158 = b_92181; !truthy(t238158) ? t238158 : Value(equal(get(self, NM(1854), SITE(155130)), c2_92154)); }))) {
{
(void)({ const Value t238159 = get(self, NM(3700), SITE(155131)); ({ const Value t238160[] = {k_92180, b_92181}; invoke(t238159, NM(150), SITE(155132), t238160, uint32_t(2)); }); });
(void)({ const Value t238161 = self; ({ const Value t238162[] = {k_92180, b_92181}; invoke(t238161, NM(1983), SITE(155133), t238162, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t238163 = get(self, NM(1970), SITE(155134)); ({ const Value t238164[] = {k_92180}; invoke(t238163, NM(471), SITE(155135), t238164, uint32_t(1)); }); });
(miss_92165->v = Value((num(miss_92165->v) + 1.0)));
}
}
return undefined;
}
// function 149711
Value w17286(const Call& c) { (void)c;     Value a2_92203 = c[0]; Value b2_92204 = c[1]; 
return Value((num(a2_92203) - num(b2_92204)));
}
// go 151315
Value w17544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t240451 = null; set(self, NM(304), t240451, SITE(157341)); t240451; });
(void)({ const double t240452 = 1.0; set(self, NM(825), Value(t240452), SITE(157342)); t240452; });
(void)({ Value t240454; t240454 = ({ const Value t240455 = get(self, NM(3372), SITE(157343)); const Value t240456 = get(t240455, NM(825), SITE(157344)); if (t240456.none()) goto L240453; call(t240456, t240455, nullptr, uint32_t(0)); }); L240453: t240454; });
return undefined;
}
// tap 152307
Value w17688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93467 = c[0]; 
if (!truthy(element(get(self, NM(3730), SITE(158230)), id_93467))) {
return undefined;
}
if (equal(get(self, NM(171), SITE(158231)), id_93467)) {
{
(void)({ const Value t241920 = self; invoke(t241920, NM(1971), SITE(158232), nullptr, uint32_t(0)); });
(void)({ Value t241922; t241922 = ({ const Value t241923 = self; const Value t241924 = get(t241923, NM(69), SITE(158233)); if (t241924.none()) goto L241921; call(t241924, t241923, nullptr, uint32_t(0)); }); L241921: t241922; });
(void)({ const Value t241925 = null; set(self, NM(69), t241925, SITE(158234)); t241925; });
(void)({ const Value t241926 = self; ({ const Value t241927[] = {id_93467}; invoke(t241926, NM(1011), SITE(158235), t241927, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t241928 = self; ({ const Value t241929[] = {id_93467}; invoke(t241928, NM(1430), SITE(158236), t241929, uint32_t(1)); }); });
return undefined;
}
// paper 153069
Value w17775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_93912 = equal(get(self, NM(171), SITE(159305)), TX(2785)); Value t_93913 = (on13_93912 ? get(self, NM(93), SITE(159306)) : Value(0.0)); Value u_93914 = (on13_93912 ? ({ const Value t243127[] = {t_93913, Value(0.55), Value(1.5)}; call(G.st2_4818, undefined, t243127, uint32_t(3)); }) : Value(0.0)); Value k_93915 = get(get(self, NM(190), SITE(159307)), NM(107), SITE(159308)); double w_93916 = 0.15; double h4_93917 = 0.196;
(void)({ const Value t243128 = self; ({ const Value t243129[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t243128, NM(3752), SITE(159309), t243129, uint32_t(6)); }); });
Value sheet9_93918 = Value(function(w17776, "sheet9", 4, {Value(w_93916), Value(h4_93917), self}, 2));
(void)({ const Value t243130[] = {Value(0.05), TX(15500), Value(0.0)}; call(sheet9_93918, undefined, t243130, uint32_t(3)); });
(void)({ const Value t243131[] = {Value((-0.035)), TX(15501), Value(0.002), Value(function(w17779, "", 1, {Value(w_93916), Value(h4_93917), u_93914, self}, 2))}; call(sheet9_93918, undefined, t243131, uint32_t(4)); });
double c2_93919 = std::cos((-0.035)); double s2_93920 = std::sin((-0.035)); Value q2_93921 = ({ const Value t243132 = get(self, NM(196), SITE(159310)); truthy(t243132) ? t243132 : listed({Value(0.0), Value(0.0)}); }); Value px3_93922 = add(element(q2_93921, 0.0), Value(0.004)); double py2_93923 = ((num(element(q2_93921, 1.0)) - (h4_93917 / 2.0)) + 0.03); Value tip2_93924 = listed({Value((((num(px3_93922) * c2_93919) - (py2_93923 * s2_93920)) - 0.012)), Value(((num(px3_93922) * s2_93920) + (py2_93923 * c2_93919))), Value(0.003)}); Value end_93925 = listed({add(element(tip2_93924, 0.0), Value(0.055)), add(element(tip2_93924, 1.0), Value(0.03)), Value(0.118)}); Value lie2_93926 = (on13_93912 ? ({ const Value t243133[] = {t_93913, Value(1.55), Value(1.95)}; call(G.st2_4818, undefined, t243133, uint32_t(3)); }) : Value(0.0)); double up6_93927 = (on13_93912 ? ({ Value t243135 = ({ const Value t243134[] = {t_93913, Value(0.15), Value(0.55)}; call(G.st2_4818, undefined, t243134, uint32_t(3)); }); (num(t243135) * (1.0 - num(lie2_93926))); }) : 0.0); Value A3_93928 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B8_93929 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_93931 = f17781(A3_93928, tip2_93924, up6_93927); Value b_93932 = f17781(B8_93929, end_93925, up6_93927); Value P14_93933 = Value(function(w17783, "P14", 1, {self}, 2)); Value x_93934 = get(self, NM(0), SITE(159311)); const Value t243137 = listOf(({ const Value t243136[] = {a2_93931}; call(P14_93933, undefined, t243136, uint32_t(1)); })); Value x02_93935 = element(t243137, 0.0); Value y02_93936 = element(t243137, 1.0); const Value t243139 = listOf(({ const Value t243138[] = {b_93932}; call(P14_93933, undefined, t243138, uint32_t(1)); })); Value x12_93937 = element(t243139, 0.0); Value y12_93938 = element(t243139, 1.0); const Value t243141 = listOf(({ const Value t243140[] = {listed({element(a2_93931, 0.0), element(a2_93931, 1.0), Value(0.0)})}; call(P14_93933, undefined, t243140, uint32_t(1)); })); Value g0_93939 = element(t243141, 0.0); Value h0_93940 = element(t243141, 1.0); const Value t243143 = listOf(({ const Value t243142[] = {listed({add(add(element(b_93932, 0.0), Value(0.012)), Value((0.02 * up6_93927))), Value((num(element(b_93932, 1.0)) - (0.02 * up6_93927))), Value(0.0)})}; call(P14_93933, undefined, t243142, uint32_t(1)); })); Value g1_93941 = element(t243143, 0.0); Value h1_93942 = element(t243143, 1.0);
(void)({ const Value t243144 = TX(70); set(x_93934, NM(130), t243144, SITE(159312)); t243144; });
(void)({ const Value t243145 = TX(15502); set(x_93934, NM(131), t243145, SITE(159313)); t243145; });
(void)({ const double t243146 = (0.009 * num(k_93915)); set(x_93934, NM(135), Value(t243146), SITE(159314)); t243146; });
(void)({ const Value t243147 = x_93934; invoke(t243147, NM(132), SITE(159315), nullptr, uint32_t(0)); });
(void)({ const Value t243148 = x_93934; ({ const Value t243149[] = {add(g0_93939, Value(1.0)), add(h0_93940, Value(1.0))}; invoke(t243148, NM(139), SITE(159316), t243149, uint32_t(2)); }); });
(void)({ const Value t243150 = x_93934; ({ const Value t243151[] = {add(g1_93941, Value(1.0)), add(h1_93942, Value(1.0))}; invoke(t243150, NM(138), SITE(159317), t243151, uint32_t(2)); }); });
(void)({ const Value t243152 = x_93934; invoke(t243152, NM(136), SITE(159318), nullptr, uint32_t(0)); });

(void)({ const Value t243153 = TX(647); set(x_93934, NM(130), t243153, SITE(159319)); t243153; });
(void)f17785(0.0, 0.12, 0.0065, G.INK18_4814, x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)f17785(0.02, 0.12, 0.004, TX(3561), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)({ const Value t243154 = TX(70); set(x_93934, NM(130), t243154, SITE(159320)); t243154; });
(void)f17785(0.13, 0.97, 0.0135, G.INK18_4814, x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)f17785(0.13, 0.97, 0.0105, TX(15503), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)f17785(0.16, 0.94, 0.003, TX(15504), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)({ const Value t243155 = TX(647); set(x_93934, NM(130), t243155, SITE(159321)); t243155; });
(void)f17785(0.5, 0.54, 0.0125, TX(3561), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
(void)f17785(0.58, 0.92, 0.003, TX(3561), x_93934, k_93915, x02_93935, x12_93937, y02_93936, y12_93938);
return undefined;
}
// arm 153336
Value w17813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H5_94024 = get(get(self, NM(601), SITE(159496)), NM(522), SITE(159497)); Value t_94025 = get(self, NM(93), SITE(159498));
if (((!truthy(lengthOf(H5_94024, SITE(159499))) || less(t_94025, element(({ const Value t243373 = H5_94024; ({ const Value t243374[] = {Value((-1.0))}; invoke(t243373, NM(6), SITE(159500), t243374, uint32_t(1)); }); }), 0.0), 3)) || less(t_94025, element(element(H5_94024, 0.0), 0.0), 0))) {
return null;
}
double i_94026 = 0.0;
while ((({ double t243375 = i_94026; (t243375 < (num(lengthOf(H5_94024, SITE(159501))) - 2.0)); }) && less(element(element(H5_94024, (i_94026 + 1.0)), 0.0), t_94025, 2))) {
(i_94026 = (i_94026 + 1.0));
}
Value a2_94027 = element(H5_94024, i_94026); Value b_94028 = element(H5_94024, (i_94026 + 1.0)); Value u_94029 = ({ const Value t243376[] = {Value(({ double t243378 = (num(t_94025) - num(element(a2_94027, 0.0))); (t243378 / Jmax(0.001, ({ Value t243377 = element(b_94028, 0.0); (num(t243377) - num(element(a2_94027, 0.0))); }))); }))}; call(G.ease24_4842, undefined, t243376, uint32_t(1)); }); Value x_94030 = ({ const Value t243379[] = {element(a2_94027, 1.0), element(b_94028, 1.0), u_94029}; call(G.mix35_4841, undefined, t243379, uint32_t(3)); }); double arc2_94031 = ((((std::fabs(({ Value t243380 = element(a2_94027, 1.0); (num(t243380) - num(element(b_94028, 1.0))); })) > 0.1) && less(element(a2_94027, 1.0), Value(1.0), 0)) && less(element(b_94028, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_94029) * M_PI))) : 0.0);
return made(SHAPE(2481), {x_94030, add(({ const Value t243381[] = {element(a2_94027, 2.0), element(b_94028, 2.0), u_94029}; call(G.mix35_4841, undefined, t243381, uint32_t(3)); }), Value(arc2_94031)), element(a2_94027, 3.0), element(({ const Value t243382[] = {get(get(self, NM(601), SITE(159502)), NM(877), SITE(159503)), t_94025}; call(G.last_4859, undefined, t243382, uint32_t(2)); }), 1.0)});
}
// function 153767
Value w17873(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_94229 = c.fn->held_()[0]; const Value b_94227 = c.fn->held_()[1];  Value p_94251 = c[0]; 
for (Walk t244023(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t244023.next();) { const Value t244024 = listOf(t244023.now()); Value a2_94252 = element(t244024, 0.0); Value W0_94253 = element(t244024, 1.0); Value H0_94254 = element(t244024, 2.0); Value r_94255 = element(t244024, 3.0);
{
Value m3_94256 = add(a2_94252, Value((num(W0_94253) / 2.0)));
(void)({ const Value t244025 = p_94251; ({ const Value t244026[] = {listed({listed({Value((num(a2_94252) - 0.3)), Value((num(H0_94254) - 0.08))}), listed({m3_94256, add(add(H0_94254, r_94255), Value(0.08))}), listed({add(add(a2_94252, W0_94253), Value(0.3)), Value((num(H0_94254) - 0.08))}), listed({add(add(a2_94252, W0_94253), Value(0.1)), Value((num(H0_94254) - 0.05))}), listed({m3_94256, Value((num(add(H0_94254, r_94255)) - 0.5))}), listed({Value((num(a2_94252) - 0.1)), Value((num(H0_94254) - 0.05))})}), W6_94229, Value(0.0)}; invoke(t244025, NM(571), SITE(159944), t244026, uint32_t(3)); }); });
(void)({ const Value t244027 = p_94251; ({ const Value t244028[] = {Value((num(add(a2_94252, Value((num(W0_94253) * 0.68)))) - 0.04)), Value((num(add(H0_94254, Value((num(r_94255) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W6_94229, Value(0.0), Value(0.05)}; invoke(t244027, NM(97), SITE(159945), t244028, uint32_t(7)); }); });
}
}
(void)({ const Value t244029 = get(p_94251, NM(0), SITE(159946)); invoke(t244029, NM(132), SITE(159947), nullptr, uint32_t(0)); });
(void)({ const Value t244030 = get(p_94251, NM(0), SITE(159948)); ({ const Value t244031[] = {element(b_94227, 0.0), Value((-4.0))}; invoke(t244030, NM(139), SITE(159949), t244031, uint32_t(2)); }); });
{ Value a2_94257 = element(b_94227, 0.0);
for (; ({ Value t244033 = a2_94257; less(t244033, element(b_94227, 1.0), 2); }); (void)(a2_94257 = add(a2_94257, Value(0.15)))) {
(void)({ const Value t244034 = get(p_94251, NM(0), SITE(159950)); ({ const Value t244035[] = {a2_94257, Value(({ double t244036 = (0.2 + (0.05 * std::sin((num(a2_94257) * 1.7)))); (t244036 + (0.03 * std::sin((num(a2_94257) * 4.1)))); }))}; invoke(t244034, NM(138), SITE(159951), t244035, uint32_t(2)); }); });
} }
(void)({ const Value t244037 = get(p_94251, NM(0), SITE(159952)); ({ const Value t244038[] = {element(b_94227, 1.0), Value((-4.0))}; invoke(t244037, NM(138), SITE(159953), t244038, uint32_t(2)); }); });
(void)({ const Value t244039 = get(p_94251, NM(0), SITE(159954)); invoke(t244039, NM(137), SITE(159955), nullptr, uint32_t(0)); });
(void)({ Value t244043 = get(p_94251, NM(0), SITE(159957)); ({ const Value t244042 = ({ const Value t244040 = p_94251; ({ const Value t244041[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(15603)}), listed({Value(1.0), TX(15604)})}; invoke(t244040, NM(192), SITE(159956), t244041, uint32_t(6)); }); }); set(t244043, NM(49), t244042, SITE(159958)); t244042; }); });
(void)({ const Value t244044 = get(p_94251, NM(0), SITE(159959)); invoke(t244044, NM(134), SITE(159960), nullptr, uint32_t(0)); });
{ double i_94258 = 0.0;
for (; (i_94258 < 26.0); (i_94258 = (i_94258 + 1.0))) {
(void)({ const Value t244046 = p_94251; ({ const Value t244047[] = {({ const Value t244048[] = {element(b_94227, 0.0), element(b_94227, 1.0), ({ const Value t244049[] = {Value(41.0), Value(i_94258)}; call(G.hash_29, undefined, t244049, uint32_t(2)); })}; call(G.mix36_4866, undefined, t244048, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t244050[] = {Value(42.0), Value(i_94258)}; call(G.hash_29, undefined, t244050, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t244051[] = {Value(43.0), Value(i_94258)}; call(G.hash_29, undefined, t244051, uint32_t(2)); }))))), Value(0.025), TX(15605), Value(0.0)}; invoke(t244046, NM(586), SITE(159961), t244047, uint32_t(6)); }); });
} }
{ Value a2_94259 = element(b_94227, 0.0);
for (; ({ Value t244053 = a2_94259; less(t244053, element(b_94227, 1.0), 0); }); (void)(a2_94259 = add(a2_94259, Value(0.16)))) {
if (((std::fabs(num(add(a2_94259, Value(1.55)))) > 0.16) && (std::fabs((num(a2_94259) - 1.55)) > 0.12))) {
(void)({ const Value t244054 = p_94251; ({ const Value t244055[] = {a2_94259, Value(({ double t244057 = (1.14 + (0.06 * std::sin((num(a2_94259) * 3.0)))); (t244057 + (0.03 * num(({ const Value t244056[] = {Value(44.0), Value(Jround((num(a2_94259) * 9.0)))}; call(G.hash_29, undefined, t244056, uint32_t(2)); })))); })), Value(0.11), W6_94229, Value(0.0)}; invoke(t244054, NM(80), SITE(159962), t244055, uint32_t(5)); }); });
}
} }
{ double a2_94260 = std::ceil(num(element(b_94227, 0.0)));
for (; ({ double t244059 = a2_94260; less(Value(t244059), element(b_94227, 1.0), 0); }); (void)(a2_94260 = (a2_94260 + 1.5))) {
(void)({ const Value t244060 = p_94251; ({ const Value t244061[] = {Value((a2_94260 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W6_94229, Value(0.0), Value(0.04)}; invoke(t244060, NM(97), SITE(159963), t244061, uint32_t(7)); }); });
} }
for (Walk t244062(listed({Value(0.42), Value(0.92)})); t244062.next();) { Value y_94261 = t244062.now();
(void)({ const Value t244063 = p_94251; ({ const Value t244064[] = {listed({listed({element(b_94227, 0.0), y_94261}), listed({element(b_94227, 1.0), y_94261})}), W6_94229, Value(0.045)}; invoke(t244063, NM(156), SITE(159964), t244064, uint32_t(3)); }); });
}
(void)({ const Value t244065 = p_94251; ({ const Value t244066[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W6_94229, Value(0.0), Value(0.07)}; invoke(t244065, NM(97), SITE(159965), t244066, uint32_t(7)); }); });
(void)({ const Value t244067 = p_94251; ({ const Value t244068[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W6_94229, Value(0.0), Value(0.05)}; invoke(t244067, NM(97), SITE(159966), t244068, uint32_t(7)); }); });
(void)({ const Value t244069 = p_94251; ({ const Value t244070[] = {TX(15606), W6_94229, Value(0.0)}; invoke(t244069, NM(755), SITE(159967), t244070, uint32_t(3)); }); });
return undefined;
}
// throw 154321
Value w17943(const Call& c) { (void)c;     Value q2_94610 = c[0]; 
return made(SHAPE(2494), {Value(9.4), Value(8.0), listed({TX(3061), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4115), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(674), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6318), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4307), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w17944, "live", 2, {q2_94610}, 2))});
}
// heardshop 154405
Value w17959(const Call& c) { (void)c;     Value q2_94642 = c[0]; 
return made(SHAPE(2501), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4120), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2686), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(674), Value((-3.0)), Value(0.3)})}), Value(function(w17960, "back", 3, {}, 2)), Value(function(w17963, "live", 2, {q2_94642}, 2))});
}
// function 154541
Value w17987(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94712 = c[0]; 
(void)({ const Value t245045 = p2_94712; ({ const Value t245046[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(15678), G.INK21_4886, Value(0.005), Value(0.002)}; invoke(t245045, NM(97), SITE(160429), t245046, uint32_t(8)); }); });
(void)({ const Value t245047 = p2_94712; ({ const Value t245048[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(3993)}; invoke(t245047, NM(571), SITE(160430), t245048, uint32_t(2)); }); });
return undefined;
}
// back 154759
Value w18021(const Call& c) { Globals& G = *now_; (void)c;     Value p_94799 = c[0]; Value w_94800 = c[1]; Value h4_94801 = c[2]; 
(void)({ const Value t245293[] = {p_94799, Value((-0.1)), add(w_94800, Value(0.2)), h4_94801, TX(15751), TX(3459)}; call(G.block5_4908, undefined, t245293, uint32_t(6)); });
(void)({ const Value t245294[] = {p_94799, Value(0.7), Value(2.6), Value(1.6), TX(15752)}; call(G.planks3_4915, undefined, t245294, uint32_t(5)); });
for (Walk t245295(listed({Value(0.12), Value(1.02)})); t245295.next();) { Value y_94802 = t245295.now();
(void)({ const Value t245296 = p_94799; ({ const Value t245297[] = {Value(0.72), y_94802, Value(2.56), Value(0.1), TX(15753), G.INK21_4886}; invoke(t245296, NM(97), SITE(160541), t245297, uint32_t(6)); }); });
}
for (Walk t245298(listed({Value(0.13), Value(1.03)})); t245298.next();) { Value y_94803 = t245298.now();
{
(void)({ const Value t245299 = p_94799; ({ const Value t245300[] = {Value(0.6), y_94803, Value(0.5), Value(0.07), TX(5191), G.INK21_4886, Value(0.02)}; invoke(t245299, NM(97), SITE(160542), t245300, uint32_t(7)); }); });
(void)({ const Value t245301 = p_94799; ({ const Value t245302[] = {Value(1.02), add(y_94803, Value(0.035)), Value(0.014), TX(2464), Value(0.0)}; invoke(t245301, NM(80), SITE(160543), t245302, uint32_t(5)); }); });
}
}
(void)({ const Value t245303 = p_94799; ({ const Value t245304[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(3874), G.INK21_4886, Value(0.015)}; invoke(t245303, NM(97), SITE(160544), t245304, uint32_t(7)); }); });
(void)({ const Value t245305 = p_94799; ({ const Value t245306[] = {Value(1.96), Value(0.9), Value(0.035), TX(3561), G.INK21_4886, Value(0.006)}; invoke(t245305, NM(80), SITE(160545), t245306, uint32_t(6)); }); });
(void)({ const Value t245307 = p_94799; ({ const Value t245308[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(2477), Value(0.0)}; invoke(t245307, NM(97), SITE(160546), t245308, uint32_t(6)); }); });
(void)({ const Value t245309 = p_94799; ({ const Value t245310[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(2404), G.INK21_4886, Value(0.02)}; invoke(t245309, NM(97), SITE(160547), t245310, uint32_t(7)); }); });
{ double i_94804 = 0.0;
for (; (i_94804 < 17.0); (i_94804 = (i_94804 + 1.0))) {
{
double a2_94805 = (1.82 + (0.28 * num(({ const Value t245312[] = {Value(1.0), Value(i_94804)}; call(G.hash_29, undefined, t245312, uint32_t(2)); })))); double y_94806 = (0.72 + (0.28 * num(({ const Value t245313[] = {Value(2.0), Value(i_94804)}; call(G.hash_29, undefined, t245313, uint32_t(2)); })))); double r_94807 = (0.06 + (0.13 * num(({ const Value t245314[] = {Value(3.0), Value(i_94804)}; call(G.hash_29, undefined, t245314, uint32_t(2)); }))));
(void)({ const Value t245315 = p_94799; ({ const Value t245316[] = {listed({listed({Value(a2_94805), Value(y_94806)}), listed({Value((a2_94805 + (r_94807 * (num(({ const Value t245317[] = {Value(4.0), Value(i_94804)}; call(G.hash_29, undefined, t245317, uint32_t(2)); })) - 0.35)))), Value((y_94806 - (r_94807 * 0.6)))})}), (truthy(Jmod(i_94804, 3.0)) ? TX(2463) : TX(15754)), Value(0.007)}; invoke(t245315, NM(156), SITE(160548), t245316, uint32_t(3)); }); });
}
} }
(void)({ const Value t245318 = p_94799; ({ const Value t245319[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(15755), G.INK21_4886, Value(0.004)}; invoke(t245318, NM(571), SITE(160549), t245319, uint32_t(4)); }); });
(void)({ const Value t245320[] = {p_94799, w_94800, TX(15756), Value(0.06)}; call(G.tarmac2_4907, undefined, t245320, uint32_t(4)); });
{ double i_94808 = 0.0;
for (; (i_94808 < 12.0); (i_94808 = (i_94808 + 1.0))) {
(void)({ const Value t245322 = p_94799; ({ const Value t245323[] = {listed({listed({Value((num(({ const Value t245324[] = {Value(5.0), Value(i_94808)}; call(G.hash_29, undefined, t245324, uint32_t(2)); })) * num(w_94800))), Value(0.06)}), listed({Value(((num(({ const Value t245325[] = {Value(5.0), Value(i_94808)}; call(G.hash_29, undefined, t245325, uint32_t(2)); })) * num(w_94800)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t245326[] = {Value(6.0), Value(i_94808)}; call(G.hash_29, undefined, t245326, uint32_t(2)); })))))})}), TX(15739), Value(0.008)}; invoke(t245322, NM(156), SITE(160550), t245323, uint32_t(3)); }); });
} }
(void)({ const Value t245327 = p_94799; ({ const Value t245328[] = {Value(2.65), Value((-0.07)), Value(function(w18022, "", 1, {}, 2))}; invoke(t245327, NM(404), SITE(160551), t245328, uint32_t(3)); }); });
(void)({ const Value t245329 = p_94799; ({ const Value t245330[] = {Value(3.72), Value((-0.06)), Value(function(w18023, "", 1, {}, 2))}; invoke(t245329, NM(404), SITE(160552), t245330, uint32_t(3)); }); });
return undefined;
}
// function 154993
Value w18061(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94899 = c.fn->held_()[0];  Value x_94903 = c[0]; Value k_94904 = c[1]; 
return ({ double t245653 = (num(k_94904) * 0.84); f589(x_94903, TX(958), Value(0.0), Value(0.0), Value(t245653), made(SHAPE(2523), {t_94899, Value((-1.0)), Value(function(w18062, "tint", 1, {}, 2)), Value(3.0), Value(({ double t245652 = (0.5 * num(({ const Value t245650[] = {t_94899, Value(2.2), Value(3.0)}; call(G.st3_4843, undefined, t245650, uint32_t(3)); }))); (t245652 * (1.0 - num(({ const Value t245651[] = {t_94899, Value(5.0), Value(6.0)}; call(G.st3_4843, undefined, t245651, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 155162
Value w18089(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94971 = c.fn->held_()[0];  Value p2_94973 = c[0]; 
double a2_94974 = ({ double t245880 = (0.16 * num(({ const Value t245879[] = {Value((num(t_94971) * 5.0))}; call(G.sin9_4891, undefined, t245879, uint32_t(1)); }))); (t245880 * (less(t_94971, Value(7.0), 0) ? std::exp(((-(num(t_94971) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t245881 = p2_94973; ({ const Value t245882[] = {Value(0.0), Value(0.0), Value(function(w18090, "", 1, {}, 2)), Value(a2_94974)}; invoke(t245881, NM(404), SITE(160736), t245882, uint32_t(4)); }); });
return undefined;
}
// function 155302
Value w18116(const Call& c) { (void)c;   const Value E2_95024 = c.fn->held_()[0]; const Value W6_95025 = c.fn->held_()[1]; const double h4_95031 = num(c.fn->held_()[2]);  Value p2_95042 = c[0]; 
return ({ const Value t246061 = E2_95024; ({ const Value t246062[] = {p2_95042, W6_95025, Value(h4_95031)}; invoke(t246061, NM(508), SITE(160885), t246062, uint32_t(3)); }); });
}
// function 155327
Value w18122(const Call& c) { (void)c;   const Value E2_95054 = c.fn->held_()[0]; const Value t_95056 = c.fn->held_()[1];  Value p2_95063 = c[0]; 
return ({ const Value t246103 = E2_95054; ({ const Value t246104[] = {p2_95063, t_95056}; invoke(t246103, NM(454), SITE(160924), t246104, uint32_t(2)); }); });
}
// quiet 155472
Value w18153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(171), SITE(161073)))) {
{
(void)({ const Value t246270 = null; set(self, NM(171), t246270, SITE(161074)); t246270; });
(void)({ Value t246272; t246272 = ({ const Value t246273 = get(self, NM(3283), SITE(161075)); const Value t246274 = get(t246273, NM(1859), SITE(161076)); if (t246274.none()) goto L246271; ({ const Value t246275[] = {null}; call(t246274, t246273, t246275, uint32_t(1)); }); }); L246271: t246272; });
}
}
return undefined;
}
// do 155497
Value w18156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95103 = c[0]; 
Value next3_95104 = undefined;
{ try {
(void)(next3_95104 = ({ Arr* t246290 = array(2); t246290->push(get(self, NM(81), SITE(161092))); spread(t246290, a2_95103); const Value t246290r = call(G.act2_5988, undefined, t246290->a, uint32_t(t246290->n)); keep(t246290); t246290r; }));
}
 catch (Thrown& t246289) { (void)t246289; Value e_95109 = t246289.v;
(void)({ const Value t246291 = get(e_95109, NM(2312), SITE(161093)); set(self, NM(1476), t246291, SITE(161094)); t246291; });
return ({ const Value t246292 = self; ({ const Value t246293[] = {Value(true)}; invoke(t246292, NM(271), SITE(161095), t246293, uint32_t(1)); }); });
} }
Value was_95105 = get(self, NM(81), SITE(161096));
(void)({ const Value t246294 = next3_95104; set(self, NM(81), t246294, SITE(161097)); t246294; });
(void)({ const Value t246295 = self; invoke(t246295, NM(54), SITE(161098), nullptr, uint32_t(0)); });
(void)({ const Value t246296 = self; ({ const Value t246297[] = {was_95105}; invoke(t246296, NM(1980), SITE(161099), t246297, uint32_t(1)); }); });
Value show3_95106 = ({ const Value t246298 = get(self, NM(331), SITE(161100)); ({ const Value t246299[] = {a2_95103, was_95105, next3_95104}; invoke(t246298, NM(1804), SITE(161101), t246299, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t246300 = self; ({ const Value t246301[] = {element(a2_95103, 0.0), was_95105, next3_95104, show3_95106}; invoke(t246300, NM(1094), SITE(161102), t246301, uint32_t(4)); }); }), SITE(161103)))) {
(void)(show3_95106 = null);
}
(void)({ const Value t246302 = null; set(self, NM(1476), t246302, SITE(161104)); t246302; });
(void)({ const Value t246303 = null; set(self, NM(265), t246303, SITE(161105)); t246303; });
(void)({ const Value t246304 = null; set(self, NM(3762), t246304, SITE(161106)); t246304; });
Value n3_95107 = element(a2_95103, 0.0); double id_95108 = num(element(a2_95103, 1.0));
if (truthy(({ const Value t246305 = listed({TX(4300), TX(4301)}); ({ const Value t246306[] = {n3_95107}; invoke(t246305, NM(241), SITE(161107), t246306, uint32_t(1)); }); }))) {
return ({ const Value t246307 = self; ({ const Value t246308[] = {TX(2713)}; invoke(t246307, NM(3758), SITE(161108), t246308, uint32_t(1)); }); });
}
if (truthy(({ const bool t246310 = equal(n3_95107, TX(3081)); !t246310 ? Value(t246310) : ({ const Value t246309 = self; invoke(t246309, NM(1763), SITE(161109), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t246311 = self; invoke(t246311, NM(2158), SITE(161110), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t246315 = (equal(n3_95107, TX(2713)) && !truthy(get(next3_95104, NM(454), SITE(161111)))); !t246315 ? Value(t246315) : ({ Value t246313; t246313 = ({ const Value t246314 = get(next3_95104, NM(1914), SITE(161112)); if (t246314.none()) goto L246312; lengthOf(t246314, SITE(161113)); }); L246312: t246313; }); }))) {
(void)({ const Value t246316 = made(SHAPE(2532), {glue({TX(3363), get(next3_95104, NM(368), SITE(161114)), TX(183), get(next3_95104, NM(1789), SITE(161115)), TX(183), get(next3_95104, NM(72), SITE(161116))}), get(next3_95104, NM(1914), SITE(161117)), get(next3_95104, NM(1789), SITE(161118))}); set(self, NM(3762), t246316, SITE(161119)); t246316; });
}
if (truthy(({ const Value t246317 = listed({TX(4302), TX(2713), TX(14144), TX(3796), TX(2241), TX(3772), TX(3037), TX(2603), TX(2808), TX(14403)}); ({ const Value t246318[] = {n3_95107}; invoke(t246317, NM(241), SITE(161120), t246318, uint32_t(1)); }); }))) {
return ({ const Value t246319 = self; ({ const Value t246320[] = {TX(2713)}; invoke(t246319, NM(3758), SITE(161121), t246320, uint32_t(1)); }); });
}
if ((equal(n3_95107, TX(4298)) && !truthy(({ const Value t246321 = get(next3_95104, NM(1654), SITE(161122)); ({ const Value t246322[] = {Value(function(w18157, "", 1, {Value(id_95108)}, 2))}; invoke(t246321, NM(8), SITE(161123), t246322, uint32_t(1)); }); })))) {
{
(void)({ const Value t246323 = self; ({ const Value t246324[] = {TX(3344)}; invoke(t246323, NM(3758), SITE(161124), t246324, uint32_t(1)); }); });
(void)({ const Value t246327 = get(({ const Value t246325 = get(next3_95104, NM(1901), SITE(161125)); ({ const Value t246326[] = {Value((-1.0))}; invoke(t246325, NM(6), SITE(161126), t246326, uint32_t(1)); }); }), NM(93), SITE(161127)); set(self, NM(1476), t246327, SITE(161128)); t246327; });
return ({ const Value t246328 = self; ({ const Value t246329[] = {Value(true)}; invoke(t246328, NM(271), SITE(161129), t246329, uint32_t(1)); }); });
}
}
if (equal(n3_95107, TX(4298))) {
{
double x_95111 = ({ Value t246334 = get(({ const Value t246330 = get(was_95105, NM(1654), SITE(161130)); ({ const Value t246331[] = {Value(function(w18158, "", 1, {Value(id_95108)}, 2))}; invoke(t246330, NM(326), SITE(161131), t246331, uint32_t(1)); }); }), NM(492), SITE(161132)); (num(t246334) - num(get(({ const Value t246332 = get(next3_95104, NM(1654), SITE(161133)); ({ const Value t246333[] = {Value(function(w18159, "", 1, {Value(id_95108)}, 2))}; invoke(t246332, NM(326), SITE(161134), t246333, uint32_t(1)); }); }), NM(492), SITE(161135)))); });
(void)({ const Value t246336 = ((x_95111 > 0.0) ? glue({({ const Value t246335[] = {Value(x_95111)}; call(G.___4932, undefined, t246335, uint32_t(1)); }), TX(15900)}) : TX(15901)); set(self, NM(1476), t246336, SITE(161136)); t246336; });
}
}
if ((equal(n3_95107, TX(14156)) && ({ Value t246337 = lengthOf(get(next3_95104, NM(1825), SITE(161137)), SITE(161138)); less(t246337, lengthOf(get(was_95105, NM(1825), SITE(161139)), SITE(161140)), 0); }))) {
{
(void)({ const Value t246338 = self; ({ const Value t246339[] = {TX(2713)}; invoke(t246338, NM(3758), SITE(161141), t246339, uint32_t(1)); }); });
(void)({ const Value t246342 = get(({ const Value t246340 = get(next3_95104, NM(1901), SITE(161142)); ({ const Value t246341[] = {Value((-1.0))}; invoke(t246340, NM(6), SITE(161143), t246341, uint32_t(1)); }); }), NM(93), SITE(161144)); set(self, NM(1476), t246342, SITE(161145)); t246342; });
return ({ const Value t246343 = self; ({ const Value t246344[] = {Value(true)}; invoke(t246343, NM(271), SITE(161146), t246344, uint32_t(1)); }); });
}
}
if ((((equal(n3_95107, TX(2676)) || equal(n3_95107, TX(2643))) || equal(n3_95107, TX(141))) || equal(n3_95107, TX(18)))) {
(void)({ const Value t246345 = listed({TX(1091), Value(toStr(Value(id_95108)))}); set(self, NM(6), t246345, SITE(161147)); t246345; });
}
if (equal(n3_95107, TX(1091))) {
(void)({ const Value t246346 = listed({TX(1091), glue({Value(id_95108), TX(102), element(a2_95103, 2.0)})}); set(self, NM(6), t246346, SITE(161148)); t246346; });
}
if (truthy(({ const bool t246347 = equal(n3_95107, TX(847)); !t246347 ? Value(t246347) : get(next3_95104, NM(735), SITE(161149)); }))) {
{
(void)({ const Value t246348 = listed({TX(2713)}); set(self, NM(6), t246348, SITE(161150)); t246348; });
}
}
if (truthy(({ const Value t246359 = ({ const Value t246357 = ({ const Value t246349 = listed({TX(1278), TX(2249), TX(2553), TX(608), TX(2686), TX(747), TX(2658), TX(1091), TX(2676), TX(141), TX(18), TX(2643), TX(2778), TX(40), TX(2727)}); ({ const Value t246350[] = {n3_95107}; invoke(t246349, NM(241), SITE(161151), t246350, uint32_t(1)); }); }); truthy(t246357) ? t246357 : ({ const bool t246356 = (equal(n3_95107, TX(847)) && !truthy(get(next3_95104, NM(735), SITE(161152)))); !t246356 ? Value(t246356) : ({ const Value t246351 = regex(TX(15902), ""); ({ const Value t246352[] = {({ Value t246354; t246354 = ({ const Value t246355 = get(was_95105, NM(735), SITE(161153)); if (t246355.none()) goto L246353; get(t246355, NM(107), SITE(161154)); }); L246353: t246354; })}; invoke(t246351, NM(186), SITE(161155), t246352, uint32_t(1)); }); }); }); }); !truthy(t246359) ? t246359 : Value(({ Value t246358 = lengthOf(get(next3_95104, NM(1901), SITE(161156)), SITE(161157)); less(t246358, lengthOf(get(was_95105, NM(1901), SITE(161158)), SITE(161159)), 1); })); }))) {
(void)({ const Value t246362 = get(({ const Value t246360 = get(next3_95104, NM(1901), SITE(161160)); ({ const Value t246361[] = {Value((-1.0))}; invoke(t246360, NM(6), SITE(161161), t246361, uint32_t(1)); }); }), NM(93), SITE(161162)); set(self, NM(1476), t246362, SITE(161163)); t246362; });
} else {
if (equal(n3_95107, TX(1278))) {
(void)({ const Value t246363 = TX(15903); set(self, NM(1476), t246363, SITE(161164)); t246363; });
}
}
if ((equal(n3_95107, TX(847)) && equal(({ Value t246365; t246365 = ({ const Value t246366 = get(was_95105, NM(735), SITE(161165)); if (t246366.none()) goto L246364; get(t246366, NM(107), SITE(161166)); }); L246364: t246365; }), TX(2602)))) {
(void)({ const Value t246373 = ({ const Value t246371 = ({ const Value t246369 = ({ const Value t246367 = get(next3_95104, NM(1901), SITE(161167)); ({ const Value t246368[] = {lengthOf(get(was_95105, NM(1901), SITE(161168)), SITE(161169))}; invoke(t246367, NM(187), SITE(161170), t246368, uint32_t(1)); }); }); ({ const Value t246370[] = {Value(function(w18160, "", 1, {}, 2))}; invoke(t246369, NM(41), SITE(161171), t246370, uint32_t(1)); }); }); ({ const Value t246372[] = {TX(183)}; invoke(t246371, NM(42), SITE(161172), t246372, uint32_t(1)); }); }); set(self, NM(1476), t246373, SITE(161173)); t246373; });
}
if (equal(n3_95107, TX(14436))) {
(void)({ const Value t246374 = TX(15904); set(self, NM(1476), t246374, SITE(161174)); t246374; });
}
if (equal(n3_95107, TX(747))) {
(void)({ const Value t246375 = listed({TX(178), Value(toStr(Value(id_95108)))}); set(self, NM(6), t246375, SITE(161175)); t246375; });
}
(void)({ const Value t246376 = self; ({ const Value t246377[] = {Value(!equal(n3_95107, TX(747)))}; invoke(t246376, NM(271), SITE(161176), t246377, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(331), SITE(161177)), NM(204), SITE(161178)), NM(1746), SITE(161179)))) {
(void)({ Value t246379; t246379 = ({ const Value t246380 = show3_95106; if (t246380.none()) goto L246378; call(t246380, undefined, nullptr, uint32_t(0)); }); L246378: t246379; });
}
return undefined;
}
// function 155929
Value w18273(const Call& c) { Globals& G = *now_; (void)c;     const Value t247257 = listOf(c[0]); Value n3_95364 = element(t247257, 0.0); Value y_95365 = element(t247257, 1.0); 
return glue({TX(16081), (truthy(y_95365) ? TX(2241) : TX(26)), TX(4409), ({ const Value t247258[] = {n3_95364}; call(G.h3_4931, undefined, t247258, uint32_t(1)); }), TX(4413)});
}
// aDown 156878
Value w18386(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5045 = (truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_4966, NM(988), SITE(162853)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5045 == 4.0)) {
(void)({ const Value t248007[] = {Value(!less(get(get(G.host3_4947, NM(907), SITE(162854)), NM(1366), SITE(162855)), Value(0.0), 1))}; call(G.power_5044, undefined, t248007, uint32_t(1)); });
}
if ((G.holdA_5045 == 1.0)) {
{
if ((equal(get(get(G.host3_4947, NM(907), SITE(162856)), NM(57), SITE(162857)), Value(0.0)) && less(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t248008 = G.host3_4947; ({ const Value t248009[] = {TX(4526), made(SHAPE(55), {Value(1.0)})}; invoke(t248008, NM(2174), SITE(162858), t248009, uint32_t(2)); }); });
}
(void)({ const Value t248010 = G.host3_4947; ({ const Value t248011[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(1.0)})}; invoke(t248010, NM(2174), SITE(162859), t248011, uint32_t(2)); }); });
(void)({ const Value t248012 = G.pa_4948; ({ const Value t248013[] = {Value(0.0), Value(0.8), TX(13475)}; invoke(t248012, NM(935), SITE(162860), t248013, uint32_t(3)); }); });
}
}
if (((G.holdA_5045 == 3.0) && less(get(get(G.host3_4947, NM(907), SITE(162861)), NM(1739), SITE(162862)), Value(4.0), 1))) {
{
(void)(G.holdA_5045 = 5.0);
(void)call(G.handDown_5022, undefined, nullptr, uint32_t(0));
}
} else {
if (((G.holdA_5045 == 3.0) && !equal(get(G.S36_4966, NM(988), SITE(162863)), TX(15)))) {
(void)({ const Value t248014[] = {Value(false)}; call(G.power_5044, undefined, t248014, uint32_t(1)); });
}
}
return undefined;
}
// function 157231
Value w18461(const Call& c) { (void)c;     Value d_95577 = c[0]; 
return get(d_95577, NM(18), SITE(163145));
}
// open 157792
Value w18591(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95720 = c[0]; 
if (!truthy(get(G.S36_4966, NM(2198), SITE(163808)))) {
return Value(false);
}
(void)({ const Value t248993 = G.host3_4947; ({ const Value t248994[] = {f5245(TX(2669), ({ const Value t248998 = ({ Value t248996; t248996 = ({ const Value t248997 = get(G.host3_4947, NM(3375), SITE(163809)); if (t248997.none()) goto L248995; get(t248997, NM(3497), SITE(163810)); }); L248995: t248996; }); truthy(t248998) ? t248998 : Value(48000.0); }), undefined)}; invoke(t248993, NM(1351), SITE(163811), t248994, uint32_t(1)); }); });
if (truthy(({ const Value t248999 = G.runs3_5135; ({ const Value t249000[] = {car3_95720, null, Value(true)}; invoke(t248999, NM(1859), SITE(163812), t249000, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t249001 = G.host3_4947; ({ const Value t249002[] = {null}; invoke(t249001, NM(1351), SITE(163813), t249002, uint32_t(1)); }); });
return Value(false);
}
// function 157932
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249156 = G.tour_5129; ({ const Value t249157[] = {Value(1.0)}; invoke(t249156, NM(2606), SITE(163919), t249157, uint32_t(1)); }); });
}
// function 157943
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5075, undefined, nullptr, uint32_t(0));
}
// function 157950
Value w18643(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t249163 = 1.0; set(G.S36_4966, NM(1808), Value(t249163), SITE(163922)); t249163; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f23, "townfolk.js:23 apart"},
{(const void*)f156, "germanyview.js:105 dyke"},
{(const void*)f169, "germanyview.js:119 vines"},
{(const void*)f172, "germanyview.js:120 x"},
{(const void*)w182, "germanydom.js:16 function"},
{(const void*)w255, "road.js:64 trend"},
{(const void*)w277, "road.js:129 function"},
{(const void*)w389, "road.js:211 seek"},
{(const void*)f403, "roadfine.js:12 houses"},
{(const void*)f437, "roadcars.js:131 r"},
{(const void*)w540, "figure.js:196 club"},
{(const void*)w590, "fauna.js:138 R3"},
{(const void*)f594, "fauna.js:155 body3"},
{(const void*)w624, "fauna.js:218 function"},
{(const void*)f727, "roadstop.js:16 trace3"},
{(const void*)f736, "roadstop.js:33 H5"},
{(const void*)w742, "roadstop.js:36 poly"},
{(const void*)f748, "roadstop.js:43 shopCard"},
{(const void*)f778, "restplace.js:36 show3"},
{(const void*)f813, "restplace.js:76 shade2"},
{(const void*)w851, "stationlocal.js:64 function"},
{(const void*)g870, "stationlocal.js:75 function"}, {(const void*)w870, "stationlocal.js:75 function"},
{(const void*)w913, "stationlocal.js:109 function"},
{(const void*)g1108, "stationwild.js:53 function"}, {(const void*)w1108, "stationwild.js:53 function"},
{(const void*)g1133, "stationwild.js:57 function"}, {(const void*)w1133, "stationwild.js:57 function"},
{(const void*)g1248, "stationmoonrest.js:9 lob"}, {(const void*)w1248, "stationmoonrest.js:9 lob"},
{(const void*)g1267, "stationmoonrest.js:31 function"}, {(const void*)w1267, "stationmoonrest.js:31 function"},
{(const void*)g1295, "stationmoonrest.js:44 function"}, {(const void*)w1295, "stationmoonrest.js:44 function"},
{(const void*)f1392, "stationway.js:27 round2"},
{(const void*)w1448, "carlines.js:79 function"},
{(const void*)f1677, "roadpaint.js:22 wash4"},
{(const void*)w1686, "roadpaint.js:36 function"},
{(const void*)f1986, "roadview.js:466 fill"}, {(const void*)w1986, "roadview.js:466 fill"},
{(const void*)f2145, "roadview.js:253 blocked"}, {(const void*)w2145, "roadview.js:253 blocked"},
{(const void*)w2213, "roadview.js:742 function"},
{(const void*)w2219, "alpsvillage.js:34 function"},
{(const void*)w2246, "alpsland.js:73 function"},
{(const void*)f2250, "tow.js:13 on"},
{(const void*)f2262, "nevadaview.js:90 buttes"},
{(const void*)w2295, "nevadaview.js:307 function"},
{(const void*)f2443, "rider.js:3 rider5"},
{(const void*)w2537, "africamarket.js:66 function"},
{(const void*)w2538, "africamarket.js:66 function"},
{(const void*)w2542, "africamarket.js:68 function"},
{(const void*)w2577, "asiaview.js:119 function"},
{(const void*)w2630, "asiaview.js:410 function"},
{(const void*)f2634, "asiaplaces.js:41 b"},
{(const void*)f2738, "floridaview.js:65 shoals"},
{(const void*)f2751, "floridaview.js:92 done2"},
{(const void*)w2805, "floridaplaces.js:63 function"},
{(const void*)f2832, "floridaplaces.js:126 at11"},
{(const void*)f2943, "mooncity.js:104 at11"}, {(const void*)w2943, "mooncity.js:104 at11"},
{(const void*)w2969, "mooncity.js:115 function"},
{(const void*)f3053, "mooncity.js:212 cut3"},
{(const void*)w3073, "mooncity.js:234 function"},
{(const void*)f3083, "moonsky.js:9 bend2"}, {(const void*)w3083, "moonsky.js:9 bend2"},
{(const void*)f3096, "moonsky.js:33 put2"},
{(const void*)w3164, "moonrest.js:16 function"},
{(const void*)f3176, "dreamview.js:29 over15"}, {(const void*)w3176, "dreamview.js:29 over15"},
{(const void*)f3288, "japantokyo.js:81 yc"},
{(const void*)w3309, "japantokyo.js:134 function"},
{(const void*)f3324, "japantokyo.js:145 screen2"},
{(const void*)w3355, "japantokyo.js:190 function"},
{(const void*)w3392, "japantowns.js:23 function"},
{(const void*)w3470, "japanroad.js:21 function"},
{(const void*)f3551, "stop.js:29 house6"},
{(const void*)w3597, "form3.js:100 function"},
{(const void*)f3600, "form3.js:101 U2"}, {(const void*)w3600, "form3.js:101 U2"},
{(const void*)w3681, "form3.js:158 function"},
{(const void*)w3700, "houses.js:16 function"},
{(const void*)w3723, "houses.js:38 function"},
{(const void*)f3791, "meet.js:53 barrier"}, {(const void*)w3791, "meet.js:53 barrier"},
{(const void*)f3986, "solid.js:88 Q"},
{(const void*)w4179, "crash.js:132 function"},
{(const void*)w4261, "builder.js:66 function"},
{(const void*)w4320, "builder.js:38 function"},
{(const void*)w4401, "career.js:304 function"},
{(const void*)f4507, "career.js:692 p"},
{(const void*)w4573, "career.js:842 function"},
{(const void*)w4695, "shopmarta.js:27 function"},
{(const void*)w4702, "shopunder.js:19 function"},
{(const void*)w4794, "shopollie.js:132 function"},
{(const void*)w4860, "shophome.js:48 function"},
{(const void*)w4877, "shophome.js:56 function"},
{(const void*)w4889, "shophome.js:63 function"},
{(const void*)w4902, "shophome.js:66 function"},
{(const void*)w4943, "shopshed.js:121 view"},
{(const void*)w4973, "shopshed.js:145 function"},
{(const void*)f4975, "shopshed.js:162 pushed"},
{(const void*)w5014, "shopshed.js:216 view"},
{(const void*)w5040, "shopshed.js:240 function"},
{(const void*)w5067, "shopshed.js:263 function"},
{(const void*)w5142, "shopacts.js:23 function"},
{(const void*)w5159, "shopacts.js:47 function"},
{(const void*)w5217, "shopacts.js:141 function"},
{(const void*)w5348, "shopfilm.js:52 function"},
{(const void*)w5407, "main.js:345 function"},
{(const void*)w5504, "ready.js:13 constructor"},
{(const void*)w5643, "draw.js:163 function"},
{(const void*)w5674, "draw.js:225 draw"},
{(const void*)w5823, "dials2.js:335 max"},
{(const void*)w5826, "dials2.js:342 function"},
{(const void*)w5849, "dials2.js:391 live"},
{(const void*)w6030, "dials.js:343 q2"},
{(const void*)w6106, "dials.js:436 place"},
{(const void*)w6125, "flow.js:20 constructor"},
{(const void*)w6129, "trains.js:6 n"},
{(const void*)w6141, "sightnames.js:50 BOX"},
{(const void*)w6165, "form.js:10 flush"},
{(const void*)w6196, "water.js:42 wide"},
{(const void*)f6316, "germanydom.js:20 on13"},
{(const void*)w6463, "alpsview.js:156 cairn"},
{(const void*)w6495, "germanysights.js:62 spires"},
{(const void*)w6692, "germanylittles.js:54 hayracks"},
{(const void*)w6709, "germanylittles.js:85 busker"},
{(const void*)f6714, "germanylittles.js:91 pt"},
{(const void*)w6735, "europe.js:14 heather"},
{(const void*)w6742, "europe.js:23 birch"},
{(const void*)w6804, "roadcars.js:171 function"},
{(const void*)w6882, "roadfast.js:77 function"},
{(const void*)w6887, "roadfast.js:82 function"},
{(const void*)w7002, "traffic.js:17 push"},
{(const void*)w7058, "figure.js:21 drink"},
{(const void*)w7071, "figure.js:34 crouch"},
{(const void*)w7132, "figure.js:96 shake"},
{(const void*)w7200, "wildkin.js:8 trace"},
{(const void*)w7232, "roadside.js:14 railOff"},
{(const void*)w7295, "roadyard.js:66 function"},
{(const void*)w7302, "moonsuit.js:18 hx2"},
{(const void*)g7430, "stationlocal.js:19 function"}, {(const void*)w7430, "stationlocal.js:19 function"},
{(const void*)g7621, "stationlife.js:98 slide"}, {(const void*)w7621, "stationlife.js:98 slide"},
{(const void*)w7744, "stationlife.js:239 pen2"},
{(const void*)w7768, "stationlife.js:254 foldtable"},
{(const void*)w7771, "stationlife.js:255 bench"},
{(const void*)w7785, "stationlife.js:256 cone"},
{(const void*)w7941, "carart.js:1265 kitOf2"},
{(const void*)w7964, "carart.js:1319 function"},
{(const void*)f8056, "roadage.js:100 tone3"},
{(const void*)w8109, "cloudpaint.js:6 S4"},
{(const void*)w8257, "wild.js:45 fly"},
{(const void*)w8273, "wild.js:72 gnome"},
{(const void*)w8349, "weatherview.js:77 function"},
{(const void*)w8368, "weatherview.js:109 function"},
{(const void*)w8600, "alpsvillage.js:31 rider3"},
{(const void*)w8641, "alpsland.js:18 function"},
{(const void*)w8721, "alpslittles.js:38 watertrough"},
{(const void*)w8768, "alps.js:45 function"},
{(const void*)w8816, "nevadaview.js:38 creosote"},
{(const void*)w8887, "nevadaview.js:254 function"},
{(const void*)w8920, "nevadaview.js:286 patrol"},
{(const void*)w9057, "nevadathird.js:4 day5"},
{(const void*)w9266, "nevadalittles.js:66 cairns"},
{(const void*)w9291, "nevadalittles.js:100 icecreamvan"},
{(const void*)f9386, "nevadacity.js:36 show3"},
{(const void*)w9431, "nevadacity.js:146 LIGHTS"},
{(const void*)w9486, "africaplants.js:30 protea"},
{(const void*)w9505, "africaplants.js:32 maize"},
{(const void*)w9545, "africalittles.js:33 each"},
{(const void*)w9605, "africalittles.js:74 craft"},
{(const void*)f9722, "africaview.js:154 mat5"}, {(const void*)w9722, "africaview.js:154 mat5"},
{(const void*)w9925, "asiaview.js:274 fleet"},
{(const void*)w9938, "asiaview.js:290 function"},
{(const void*)w10017, "asiaplaces.js:27 knolls"},
{(const void*)w10123, "africaplaces.js:17 roll"},
{(const void*)w10143, "africaplaces.js:120 beachhuts"},
{(const void*)w10195, "africaplaces.js:178 function"},
{(const void*)w10234, "africaplaces.js:229 function"},
{(const void*)w10294, "africa.js:142 species"},
{(const void*)w10343, "asiabazaar.js:40 isTown"},
{(const void*)w10346, "asiabazaar.js:40 room3"},
{(const void*)w10450, "floridaview.js:31 sabal"},
{(const void*)w10530, "floridaview.js:209 truckstop"},
{(const void*)w10671, "floridaplaces.js:161 function"},
{(const void*)w10683, "floridaplaces.js:174 function"},
{(const void*)w10695, "floridaplaces.js:190 trainingtrack"},
{(const void*)w10853, "florida.js:40 species"},
{(const void*)w11364, "dream.js:11 upTo"},
{(const void*)w11382, "japankit.js:15 ajisai"},
{(const void*)w11406, "japankit.js:45 lit4"},
{(const void*)w11455, "japankit.js:119 high2"},
{(const void*)w11466, "japantokyo.js:7 pickOf2"},
{(const void*)f11493, "japantokyo.js:152 fl"},
{(const void*)w11511, "japantokyo.js:216 function"},
{(const void*)w11638, "japanlittles.js:19 hex4"},
{(const void*)w11768, "japancars.js:35 shop"},
{(const void*)w11811, "japan.js:32 alp"},
{(const void*)w11814, "japan.js:39 species"},
{(const void*)w11839, "track.js:20 inside"},
{(const void*)w11868, "stamps.js:30 noon"},
{(const void*)f11904, "rails.js:19 wet6"},
{(const void*)f11909, "rails.js:28 frost"},
{(const void*)f11984, "close.js:23 now3"},
{(const void*)w11995, "close.js:41 kit"},
{(const void*)w12039, "moon.js:62 field"},
{(const void*)w12086, "moon.js:89 function"},
{(const void*)w12143, "moon.js:138 function"},
{(const void*)w12280, "form3.js:11 leafy_"},
{(const void*)w12286, "form3.js:67 lean2"},
{(const void*)w12450, "scene.js:99 post"},
{(const void*)w12520, "scene.js:175 S37"},
{(const void*)w12735, "traffic.js:187 nose"},
{(const void*)w12763, "traffic.js:248 face"},
{(const void*)w12824, "traffic.js:325 nose"},
{(const void*)w12886, "traffic.js:460 rigbox"},
{(const void*)w12887, "traffic.js:460 nose"},
{(const void*)w12908, "traffic.js:483 vanback"},
{(const void*)w12970, "traffic.js:601 nose"},
{(const void*)w13039, "traffic.js:675 nose"},
{(const void*)w13134, "young.js:16 secOf"},
{(const void*)w13178, "young.js:282 rear"},
{(const void*)w13203, "young.js:528 bonnet"},
{(const void*)w13254, "street.js:102 draw"},
{(const void*)w13283, "street.js:367 draw"},
{(const void*)w13307, "icons.js:4 function"},
{(const void*)w13408, "cars3.js:167 rear"},
{(const void*)w13533, "hoods.js:46 draw"},
{(const void*)w13537, "hoods.js:52 draw"},
{(const void*)w13609, "maker.js:39 skyJob"},
{(const void*)w13632, "mirror.js:26 step"},
{(const void*)w13637, "rules.js:37 changed"},
{(const void*)w13731, "gl.js:188 M4"},
{(const void*)w13772, "fall.js:10 draw"},
{(const void*)w13826, "view.js:66 function"},
{(const void*)w14016, "room.js:60 S37"},
{(const void*)f14063, "eight.js:76 tube7"},
{(const void*)w14112, "cab.js:7 upright2"},
{(const void*)w14203, "shopthings.js:1 ease"},
{(const void*)w14248, "shopthings.js:24 ink"},
{(const void*)w14334, "shopthings.js:134 torquecase"},
{(const void*)w14345, "shopwrecks.js:4 function"},
{(const void*)w14399, "heat.js:10 step"},
{(const void*)w14419, "scene.js:125 stand"},
{(const void*)w14509, "scene.js:392 function"},
{(const void*)w14514, "scene.js:401 fetchGear"},
{(const void*)w14546, "scene.js:561 fold"},
{(const void*)w14622, "crash.js:116 card"},
{(const void*)w14703, "order.js:15 row4"},
{(const void*)w14732, "names.js:6 called"},
{(const void*)w14845, "crowd.js:227 function"},
{(const void*)w14899, "surroundlife.js:6 at9"},
{(const void*)w15121, "surroundlife.js:211 function"},
{(const void*)w15284, "surround.js:189 function"},
{(const void*)w15343, "surround.js:288 function"},
{(const void*)w15350, "station.js:9 db2"},
{(const void*)w15360, "station.js:37 warm"},
{(const void*)w15612, "stage.js:155 desk"},
{(const void*)w15624, "venue.js:11 step"},
{(const void*)w15629, "venue.js:25 grade"},
{(const void*)w15666, "echo.js:8 deep3"},
{(const void*)w15811, "rumble.js:14 test"},
{(const void*)w15821, "builder.js:10 function"},
{(const void*)w15828, "career.js:12 function"},
{(const void*)w15957, "career.js:426 function"},
{(const void*)w15982, "career.js:451 title"},
{(const void*)w16170, "career.js:814 winterCar"},
{(const void*)w16222, "career.js:908 function"},
{(const void*)w16309, "career.js:950 function"},
{(const void*)w16334, "careerrun.js:30 land"},
{(const void*)w16493, "shopway.js:3 S15"},
{(const void*)w16498, "shopway.js:17 blow2"},
{(const void*)w16695, "shopollie.js:185 at"},
{(const void*)w16744, "shopdrive.js:1 key"},
{(const void*)w16779, "shopdrive.js:64 function"},
{(const void*)w16831, "shophome.js:77 function"},
{(const void*)w16894, "shophome.js:134 function"},
{(const void*)w17044, "shopshed.js:177 function"},
{(const void*)w17166, "shoplife.js:36 function"},
{(const void*)w17227, "shoplife.js:57 function"},
{(const void*)g17272, "shopsound.js:30 get"}, {(const void*)w17272, "shopsound.js:30 get"},
{(const void*)w17279, "shopsound.js:31 put5"},
{(const void*)w17286, "shopsound.js:36 function"},
{(const void*)w17544, "shopfilm.js:26 go"},
{(const void*)w17688, "firstevening.js:45 tap"},
{(const void*)w17775, "firstevening.js:183 paper"},
{(const void*)w17813, "tin.js:57 arm"},
{(const void*)w17873, "lastweek.js:55 function"},
{(const void*)w17943, "weekcard.js:84 throw"},
{(const void*)w17959, "weekcard.js:97 heardshop"},
{(const void*)w17987, "weekcard.js:112 function"},
{(const void*)w18021, "weekcard.js:135 back"},
{(const void*)w18061, "weekcard.js:163 function"},
{(const void*)w18089, "weekcard.js:179 function"},
{(const void*)w18116, "weekcard.js:203 function"},
{(const void*)w18122, "weekcard.js:207 function"},
{(const void*)w18153, "careerview.js:79 quiet"},
{(const void*)w18156, "careerview.js:83 do"},
{(const void*)w18273, "careerview.js:229 function"},
{(const void*)w18386, "main.js:230 aDown"},
{(const void*)w18461, "main.js:291 function"},
{(const void*)w18591, "main.js:407 open"},
{(const void*)w18626, "main.js:429 function"},
{(const void*)w18638, "main.js:429 function"},
{(const void*)w18643, "main.js:429 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
