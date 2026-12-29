#include "game.hpp"
// put5 7329
Value f28(double X2_6381, Value m4_6382, Value more7_6383, Value out7_6352, Value side7_6347, double n3_6362, double id_6361, Value w_6343, bool front5_6360, Value q2_6351) { 
double k2_6384 = f27(X2_6381, m4_6382, w_6343, side7_6347, front5_6360, q2_6351);
(void)({ const Value t263 = out7_6352; ({ const Value t264[] = {({ Obj* t265 = object(8); t265->put(NM(76), Value(X2_6381)); t265->put(NM(77), side7_6347); t265->put(NM(74), Value((30.0 + k2_6384))); t265->put(NM(80), Value((num(side7_6347) * k2_6384))); t265->put(NM(86), Value(n3_6362)); t265->put(NM(78), Value(id_6361)); t265->put(NM(85), Value(1.0)); copyInto(t265, more7_6383); Value{t265}; })}; invoke(t263, NM(5), SITE(196), t264, uint32_t(1)); }); });
return undefined;
}
// scatter 7749
Value f55(Value here3_6552, Value space2_6553) { if (missing(space2_6553)) space2_6553 = Value(0.0); 
double damp_6555 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t501 = get(here3_6552, NM(157), SITE(401)); !t501.none() ? t501 : Value(50000.0); })))))); double veil4_6556 = Jmax(0.0, Jmin(1.0, num(({ const Value t502 = get(here3_6552, NM(158), SITE(402)); truthy(t502) ? t502 : Value(0.0); })))); double cloud_6557 = f56(({ const Value t503 = get(here3_6552, NM(159), SITE(403)); truthy(t503) ? t503 : Value(0.0); }), 0.15, 0.75); double wet6_6558 = f56(({ const Value t504 = get(here3_6552, NM(69), SITE(404)); truthy(t504) ? t504 : Value(0.0); }), 0.0, 0.25); double a2_6559 = (1.0 - num(space2_6553));
return made(SHAPE(11), {Value((truthy(space2_6553) ? 0.01 : (0.038 + (a2_6559 * (((((0.05 * damp_6555) + (0.035 * veil4_6556)) + (0.06 * cloud_6557)) + (0.03 * wet6_6558)) + (0.04 * Jmin(1.0, num(({ const Value t505 = get(here3_6552, NM(163), SITE(405)); truthy(t505) ? t505 : Value(0.0); }))))))))), Value((truthy(space2_6553) ? 0.02 : 0.14)), Value((1.0 - (a2_6559 * Jmin(0.55, (((0.22 * damp_6555) + (0.16 * veil4_6556)) + (0.2 * cloud_6557))))))});
}
// dab 7759
Value f57(Value c2_6564, Value x_6565, Value y_6566, double rx_6567, Value ry_6568, Value paint4_6569, double a2_6570) { Globals& G = *now_; 
(void)({ const Value t508 = ({ const Value t506[] = {({ const Value t507[] = {Value(a2_6570), Value(5.0)}; call(G.each_240, undefined, t507, uint32_t(2)); })}; call(paint4_6569, undefined, t506, uint32_t(1)); }); set(c2_6564, NM(49), t508, SITE(406)); t508; });
{ double e_6571 = 0.0;
for (; (e_6571 < 5.0); (e_6571 = (e_6571 + 1.0))) {
{
double k_6572 = (0.5 + (0.22 * e_6571));
(void)({ const Value t510 = c2_6564; invoke(t510, NM(132), SITE(407), nullptr, uint32_t(0)); });
(void)({ const Value t511 = c2_6564; ({ const Value t512[] = {x_6565, y_6566, Value((rx_6567 * k_6572)), Value((num(ry_6568) * k_6572)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t511, NM(133), SITE(408), t512, uint32_t(7)); }); });
(void)({ const Value t513 = c2_6564; invoke(t513, NM(134), SITE(409), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hull 7840
Value f66(Value p_6639) { 
(void)({ const Value t597 = p_6639; ({ const Value t598[] = {Value(function(w67, "", 2, {}, 2))}; invoke(t597, NM(21), SITE(487), t598, uint32_t(1)); }); });

return ({ Arr* t599 = array(2); spread(t599, f69(p_6639)); spread(t599, f69(({ const Value t601 = ({ Arr* t600 = array(1); spread(t600, p_6639); Value{t600}; }); invoke(t601, NM(177), SITE(488), nullptr, uint32_t(0)); }))); Value{t599}; });
}
// path4 9238
Value f146(Value c2_7350, Value P14_7372) { 
(void)({ const Value t1927 = c2_7350; invoke(t1927, NM(132), SITE(1305), nullptr, uint32_t(0)); });
(void)({ const Value t1928 = P14_7372; ({ const Value t1929[] = {Value(function(w147, "", 2, {c2_7350}, 2))}; invoke(t1928, NM(12), SITE(1306), t1929, uint32_t(1)); }); });
{ Value i_7411 = lengthOf(P14_7372, SITE(1307));
for (; truthy(({ const double t1931 = num(i_7411); i_7411 = Value((t1931 - 1.0)); t1931; })); ) {
(void)({ const Value t1932 = c2_7350; ({ const Value t1933[] = {element(element(P14_7372, i_7411), 0.0), element(element(P14_7372, i_7411), 1.0)}; invoke(t1932, NM(138), SITE(1308), t1933, uint32_t(2)); }); });
} }
(void)({ const Value t1934 = c2_7350; invoke(t1934, NM(137), SITE(1309), nullptr, uint32_t(0)); });
return undefined;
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
// sun 14468
Value f224(Value q2_8068, Value K_8040, Value dim6_8053, Value css11_8046, Value mixc12_8047, Value o_8044, Value L2_8048) { 
return (less(get(K_8040, NM(300), SITE(2188)), Value(0.3), 1) ? f223(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_8046, mixc12_8047, K_8040, o_8044, L2_8048) : ({ const Value t3345[] = {({ const Value t3346[] = {({ const Value t3347 = K_8040; ({ const Value t3348[] = {get(o_8044, NM(74), SITE(2183)), ({ const Value t3349 = L2_8048; ({ const Value t3350[] = {q2_8068}; invoke(t3349, NM(350), SITE(2184), t3350, uint32_t(1)); }); })}; invoke(t3347, NM(248), SITE(2185), t3348, uint32_t(2)); }); }), get(L2_8048, NM(62), SITE(2186)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8048, NM(223), SITE(2187)))))))}; call(mixc12_8047, undefined, t3346, uint32_t(3)); })}; call(css11_8046, undefined, t3345, uint32_t(1)); }));
}
// h4 14725
Value f242(double n3_8212, Value sd_8197, Box* g_8201) { Globals& G = *now_; 
return ({ const Value t3718[] = {sd_8197, Value((1740.0 + n3_8212)), g_8201->v}; call(G.hash_29, undefined, t3718, uint32_t(3)); });
}
// function 16816
Value w274(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; const Value a2_8505 = c.fn->held_()[1]; const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8507 = c[0]; 
return Value(std::fabs(num(element(f266(add(a2_8505, u_8507), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// blind 17087
Value f367(Value s2_8790, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value c2_8791 = f353(s2_8790, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double k_8792 = std::floor(((num(s2_8790) - num(get(c2_8791, NM(324), SITE(3091)))) / 20.0)); Value m3_8793 = ({ const Value t4700 = c2_8791; Value t4699 = get(t4700, NM(376), SITE(3092)); if (!truthy(t4699)) { t4699 = construct(global(NM(369), SITE(3094)), nullptr, uint32_t(0)); set(t4700, NM(376), t4699, SITE(3093)); } t4699; });
Value v_8794 = ({ const Value t4701 = m3_8793; ({ const Value t4702[] = {Value(k_8792)}; invoke(t4701, NM(147), SITE(3095), t4702, uint32_t(1)); }); });
if (({ Value t4703 = v_8794; equal(t4703, ({ 0.0; undefined; })); })) {
{
Value x_8795 = ({ const Value t4704[] = {Value(((k_8792 * 20.0) + 10.0)), Value(0.0), get(c2_8791, NM(190), SITE(3096))}; call(G.clamp_25, undefined, t4704, uint32_t(3)); });
(void)({ const Value t4705 = m3_8793; ({ const Value t4706[] = {Value(k_8792), (v_8794 = Value(((std::fabs(num(element(({ const Value t4707 = c2_8791; ({ const Value t4708[] = {x_8795}; invoke(t4707, NM(411), SITE(3097), t4708, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t4709 = c2_8791; ({ const Value t4710[] = {x_8795}; invoke(t4709, NM(401), SITE(3098), t4710, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t4705, NM(150), SITE(3099), t4706, uint32_t(2)); }); });
}
}
return v_8794;
}
Value w367(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f367(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// area5 21961
Value f480(Value p_9681, Value col_9682, Value ink_9683, Value c2_9590, bool big3_9603, Value line8_9600, double w_9597, Value got_9617) { if (missing(ink_9683)) ink_9683 = Value(true); 
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6669 = c2_9590; invoke(t6669, NM(132), SITE(4574), nullptr, uint32_t(0)); });
(void)({ const Value t6670 = p_9681; ({ const Value t6671[] = {Value(function(w481, "", 2, {c2_9590}, 2))}; invoke(t6670, NM(12), SITE(4575), t6671, uint32_t(1)); }); });
(void)({ const Value t6672 = c2_9590; invoke(t6672, NM(137), SITE(4576), nullptr, uint32_t(0)); });
(void)({ const Value t6673 = col_9682; set(c2_9590, NM(49), t6673, SITE(4577)); t6673; });
(void)({ const Value t6674 = c2_9590; invoke(t6674, NM(134), SITE(4578), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6675 = ink_9683; !truthy(t6675) ? t6675 : Value(big3_9603); }))) {
{
(void)({ const Value t6676 = line8_9600; set(c2_9590, NM(131), t6676, SITE(4579)); t6676; });
(void)({ const double t6677 = (0.8 * w_9597); set(c2_9590, NM(135), Value(t6677), SITE(4580)); t6677; });
(void)({ const Value t6678 = c2_9590; invoke(t6678, NM(136), SITE(4581), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w480(const Call& c) { (void)c; const Value c2_9590 = c.fn->held_()[0]; const bool big3_9603 = truthy(c.fn->held_()[1]); const Value line8_9600 = c.fn->held_()[2]; const double w_9597 = num(c.fn->held_()[3]); const Value got_9617 = c.fn->held_()[4]; return Value(f480(c[0], c[1], c[2], c2_9590, big3_9603, line8_9600, w_9597, got_9617)); }
// cig 22340
Value w512(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value time_9749 = c.fn->held_()[4]; const Value disc_9746 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ Value t7038 = listed({listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.07)), add(y_9751, Value(0.03))})}); f495(t7038, 0.018, ({ const Value t7037[] = {TX(340)}; call(tint4_9742, undefined, t7037, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7039 = c2_9739; invoke(t7039, NM(54), SITE(4812), nullptr, uint32_t(0)); });
{ double i_9776 = 0.0;
for (; (i_9776 < 4.0); (i_9776 = (i_9776 + 1.0))) {
{
Value u_9777 = f45(time_9749, 0.3, i_9776, Value(4.0), undefined);
(void)({ const double t7041 = (0.22 * (1.0 - num(u_9777))); set(c2_9739, NM(151), Value(t7041), SITE(4813)); t7041; });
(void)({ const Value t7042[] = {({ Value t7045 = add(x_9750, Value(0.08)); add(t7045, Value((0.08 * num(({ const Value t7043[] = {Value(({ double t7044 = (num(u_9777) * 5.0); (t7044 + i_9776); }))}; call(G.sin2_668, undefined, t7043, uint32_t(1)); }))))); }), ({ Value t7046 = add(y_9751, Value(0.05)); add(t7046, Value((num(u_9777) * 0.6))); }), Value((0.03 + (0.07 * num(u_9777)))), ({ const Value t7047[] = {TX(341)}; call(tint4_9742, undefined, t7047, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7042, uint32_t(5)); });
}
} }
(void)({ const Value t7048 = c2_9739; invoke(t7048, NM(61), SITE(4814), nullptr, uint32_t(0)); });
return undefined;
}
// bigball 22435
Value w539(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3];   
return ({ const Value t7141[] = {add(x_9750, Value(0.1)), add(y_9751, Value(0.02)), Value(0.2), it_9752}; call(disc_9746, undefined, t7141, uint32_t(4)); });
}
// s2 24994
Value f661(double off3_10536, double S37_10537, bool go4_10511, double f3_10527, double ph_10512) { Globals& G = *now_; 
if (!go4_10511) {
return listed({Value((truthy(f3_10527) ? 0.025 : 0.0)), Value(0.0)});
}
double p_10538 = Jmod((ph_10512 + off3_10536), 1.0);
return ((p_10538 < 0.62) ? listed({Value((S37_10537 * (1.0 - ((2.0 * p_10538) / 0.62)))), Value(0.0)}) : listed({Value((S37_10537 * ((-1.0) + ((2.0 * (p_10538 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t10351[] = {Value((((p_10538 - 0.62) / 0.38) * num(G.PI5_745)))}; call(G.sin4_740, undefined, t10351, uint32_t(1)); }))))}));
}
// leg3 25440
Value f675(double i_10662, bool far6_10663, Value q2_10651, Value o_10650, Value c2_10645, Box* m3_10649, bool step3_10653, bool big3_10654) { 
const Value t10850 = listOf(element(get(q2_10651, NM(103), SITE(6954)), i_10662)); Value X_10664 = element(t10850, 0.0); Value H5_10665 = element(t10850, 1.0); Value T4_10666 = element(t10850, 2.0);
if (truthy(get(o_10650, NM(730), SITE(6955)))) {
return undefined;
}
if (truthy(({ const Value t10851 = get(o_10650, NM(728), SITE(6956)); !truthy(t10851) ? t10851 : Value((i_10662 < 2.0)); }))) {
{
(void)(H5_10665 = Value(({ Value t10852 = H5_10665; (num(t10852) * (1.0 - (0.42 * num(get(o_10650, NM(728), SITE(6957)))))); })));
(void)(X_10664 = add(X_10664, Value(0.05)));
}
}
if (truthy(({ const Value t10853 = get(o_10650, NM(614), SITE(6958)); !truthy(t10853) ? t10853 : Value((i_10662 == 1.0)); }))) {
{
(void)({ const Value t10854 = c2_10645; invoke(t10854, NM(132), SITE(6959), nullptr, uint32_t(0)); });
(void)({ const Value t10855 = c2_10645; ({ const Value t10856[] = {X_10664, H5_10665}; invoke(t10855, NM(139), SITE(6960), t10856, uint32_t(2)); }); });
(void)({ const Value t10857 = c2_10645; ({ const Value t10858[] = {Value(({ Value t10859 = X_10664; (num(t10859) - (0.3 * num(H5_10665))); })), Value((num(H5_10665) * 1.08))}; invoke(t10857, NM(138), SITE(6961), t10858, uint32_t(2)); }); });
(void)({ const Value t10860 = c2_10645; ({ const Value t10861[] = {Value(({ Value t10862 = X_10664; (num(t10862) - (0.72 * num(H5_10665))); })), Value((num(H5_10665) * 0.72))}; invoke(t10860, NM(138), SITE(6962), t10861, uint32_t(2)); }); });
(void)({ const Value t10863 = get(o_10650, NM(134), SITE(6963)); set(c2_10645, NM(131), t10863, SITE(6964)); t10863; });
(void)({ const double t10864 = Jmax(num(T4_10666), (1.1 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10864), SITE(6965)); t10864; });
(void)({ const Value t10865 = c2_10645; invoke(t10865, NM(136), SITE(6966), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_10667 = (step3_10653 ? ({ Value t10866 = get(o_10650, NM(79), SITE(6967)); add(t10866, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_10662) & i32(3.0)))); }) : Value(0.0)); double sw_10668 = (step3_10653 ? ((std::sin(num(a2_10667)) * num(H5_10665)) * 0.3) : 0.0); double up6_10669 = (step3_10653 ? ((Jmax(0.0, std::cos(num(a2_10667))) * num(H5_10665)) * 0.12) : 0.0); Value kx2_10670 = ({ Value t10868 = add(X_10664, Value((sw_10668 * 0.45))); add(t10868, Value(({ double t10867 = (((i_10662 < 2.0) && less(lengthOf(get(q2_10651, NM(103), SITE(6968)), SITE(6969)), Value(2.0), 1)) ? (-0.05) : 0.02); (t10867 * num(H5_10665)); }))); });
(void)({ const Value t10869 = c2_10645; invoke(t10869, NM(132), SITE(6970), nullptr, uint32_t(0)); });
(void)({ const Value t10870 = c2_10645; ({ const Value t10871[] = {X_10664, H5_10665}; invoke(t10870, NM(139), SITE(6971), t10871, uint32_t(2)); }); });
(void)({ const Value t10872 = c2_10645; ({ const Value t10873[] = {kx2_10670, Value(((num(H5_10665) * 0.5) + up6_10669))}; invoke(t10872, NM(138), SITE(6972), t10873, uint32_t(2)); }); });
(void)({ const Value t10874 = c2_10645; ({ const Value t10875[] = {add(X_10664, Value(sw_10668)), Value((up6_10669 + 0.01))}; invoke(t10874, NM(138), SITE(6973), t10875, uint32_t(2)); }); });
(void)({ const Value t10877 = (far6_10663 ? ({ const Value t10876 = get(o_10650, NM(281), SITE(6974)); truthy(t10876) ? t10876 : get(o_10650, NM(134), SITE(6975)); }) : get(o_10650, NM(134), SITE(6976))); set(c2_10645, NM(131), t10877, SITE(6977)); t10877; });
(void)({ const double t10878 = Jmax(num(T4_10666), (1.1 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10878), SITE(6978)); t10878; });
(void)({ const Value t10879 = c2_10645; invoke(t10879, NM(136), SITE(6979), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10880 = get(o_10650, NM(610), SITE(6980)); !truthy(t10880) ? t10880 : Value(big3_10654); }))) {
{
(void)({ const Value t10881 = c2_10645; invoke(t10881, NM(132), SITE(6981), nullptr, uint32_t(0)); });
(void)({ const Value t10882 = c2_10645; ({ const Value t10883[] = {add(X_10664, Value(sw_10668)), Value((up6_10669 + 0.012))}; invoke(t10882, NM(139), SITE(6982), t10883, uint32_t(2)); }); });
(void)({ const Value t10884 = c2_10645; ({ const Value t10885[] = {add(X_10664, Value(sw_10668)), Value((up6_10669 + (0.16 * num(H5_10665))))}; invoke(t10884, NM(138), SITE(6983), t10885, uint32_t(2)); }); });
(void)({ const Value t10886 = get(get(o_10650, NM(610), SITE(6984)), NM(742), SITE(6985)); set(c2_10645, NM(131), t10886, SITE(6986)); t10886; });
(void)({ const double t10887 = (Jmax(num(T4_10666), (1.1 / num(m3_10649->v))) * 1.25); set(c2_10645, NM(135), Value(t10887), SITE(6987)); t10887; });
(void)({ const Value t10888 = c2_10645; invoke(t10888, NM(136), SITE(6988), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boxes 26780
Value f735(Value K_11124, Value i_11125, Value ink_11126) { 
const Value t11917 = K_11124; needObject(t11917); Value c2_11127 = get(t11917, NM(99), SITE(7639)); Value world_11128 = get(t11917, NM(90), SITE(7640)); Value css11_11129 = get(t11917, NM(188), SITE(7641)); Value mixc12_11130 = get(t11917, NM(189), SITE(7642)); Value PX_11131 = get(t11917, NM(260), SITE(7643)); Value PY_11132 = get(t11917, NM(261), SITE(7644)); Value f3_11133 = get(t11917, NM(154), SITE(7645)); Value dz_11134 = get(t11917, NM(249), SITE(7646)); Value line8_11135 = get(t11917, NM(195), SITE(7647));
return Value(function(w737, "", 1, {f3_11133, dz_11134, PX_11131, i_11125, PY_11132, K_11124, c2_11127, css11_11129, ink_11126, mixc12_11130, line8_11135, world_11128}, 2));
}
// function 27591
Value w801(const Call& c) { Globals& G = *now_; (void)c;   const Value r_11346 = c.fn->held_()[0]; const Value look7_11344 = c.fn->held_()[1]; const Value kinds3_11351 = c.fn->held_()[2]; const Value i_11333 = c.fn->held_()[3]; const Value box10_11342 = c.fn->held_()[4]; const Value out7_11343 = c.fn->held_()[5]; const Value c2_11334 = c.fn->held_()[6]; const Value K_11332 = c.fn->held_()[7]; const Value ink_11341 = c.fn->held_()[8];  Value x_11404 = c[0]; Value q2_11405 = c[1]; 
if (({ Value t12528 = f777(add(Value(50.0), q2_11405), i_11333); less(t12528, ({ const Value t12527 = get(look7_11344, NM(863), SITE(8058)); truthy(t12527) ? t12527 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t12530 = listOf(element(kinds3_11351, double(i32(({ Value t12529 = f777(add(Value(60.0), q2_11405), i_11333); (num(t12529) * num(lengthOf(kinds3_11351, SITE(8059)))); })) | i32(0.0)))); Value name_11406 = element(t12530, 0.0); Value lo_11407 = element(t12530, 1.0); Value hi_11408 = element(t12530, 2.0); Value h4_11409 = ({ const Value t12531[] = {({ const Value t12532[] = {lo_11407, hi_11408, f777(add(Value(70.0), q2_11405), i_11333)}; call(G.mix_26, undefined, t12532, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp_25, undefined, t12531, uint32_t(3)); }); Value X_11410 = add(x_11404, Value((1.6 * (num(f777(add(Value(80.0), q2_11405), i_11333)) - 0.5)))); double z_11411 = (27.2 - (1.2 * num(f777(add(Value(90.0), q2_11405), i_11333))));
(void)({ Value t12533 = add(TX(243), q2_11405); double t12534 = (num(X_11410) - (num(h4_11409) * 0.6)); Value t12535 = add(X_11410, Value((num(h4_11409) * 0.6))); double t12536 = (num(h4_11409) * 1.25); f780(t12533, Value(z_11411), t12534, t12535, t12536, Value(function(w802, "", 2, {name_11406, X_11410, h4_11409, q2_11405, i_11333}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
return undefined;
}
// function 28874
Value w972(const Call& c) { (void)c;   Box* i_11862 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11863 = c[0]; 
return ({ const Value t14937 = a2_11863; ({ const Value t14938[] = {(truthy(Jmod(num(i_11862->v), 2.0)) ? TX(955) : TX(954)), Value(8.0)}; invoke(t14937, NM(890), SITE(9580), t14938, uint32_t(2)); }); });
}
// function 28951
Value w986(const Call& c) { (void)c;   const Value S37_11884 = c.fn->held_()[0];  Value a2_11888 = c[0]; Value i_11889 = c[1]; 
return ({ const Value t15108 = a2_11888; ({ const Value t15109[] = {add(Value((num(get(S37_11884, NM(0), SITE(9702))) - 1.0)), i_11889), get(S37_11884, NM(74), SITE(9703))}; invoke(t15108, NM(886), SITE(9704), t15109, uint32_t(2)); }); });
}
// function 28978
Value w992(const Call& c) { (void)c;     Value a2_11898 = c[0]; 
return get(a2_11898, NM(896), SITE(9734));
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
// function 30390
Value w1164(const Call& c) { (void)c;     Value a2_12283 = c[0]; 
return ({ const Value t18235 = a2_12283; ({ const Value t18236[] = {TX(166), Value(3.0)}; invoke(t18235, NM(890), SITE(11829), t18236, uint32_t(2)); }); });
}
// function 30841
Value w1216(const Call& c) { (void)c;   const Value S37_12425 = c.fn->held_()[0];  Value a2_12431 = c[0]; Value i_12432 = c[1]; 
return ({ const Value t19116 = S37_12425; ({ const Value t19117[] = {TX(1209), get(a2_12431, NM(0), SITE(12355)), Value((num(get(S37_12425, NM(74), SITE(12356))) - 0.04)), made(SHAPE(245), {(truthy(i_12432) ? TX(810) : TX(921)), ({ const Value t19118 = S37_12425; ({ const Value t19119[] = {Value(0.6)}; invoke(t19118, NM(571), SITE(12357), t19119, uint32_t(1)); }); })})}; invoke(t19116, NM(895), SITE(12358), t19117, uint32_t(4)); }); });
}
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
// moon 32934
Value f1314(Value P14_12776) { Globals& G = *now_; 
Value MO_12777 = listed({TX(40)});
(void)({ Value t21295 = made(SHAPE(249), {TX(49), Value(3.0)}); f1315(TX(1284), 0.0, t21295, Value(function(w1318, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21296 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(3.0)}); f1315(TX(1285), 0.0, t21296, Value(function(w1319, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21297 = made(SHAPE(249), {listed({TX(650), TX(659)}), Value(6.0)}); f1315(TX(1286), 0.0, t21297, Value(function(w1320, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21298 = made(SHAPE(249), {listed({TX(659), TX(650), TX(49)}), Value(5.0)}); f1315(TX(1287), 0.0, t21298, Value(function(w1321, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21299 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(7.0)}); f1315(TX(1288), 0.0, t21299, Value(function(w1327, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21300 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(4.0)}); f1315(TX(1289), 2.0, t21300, Value(function(w1332, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21301 = made(SHAPE(249), {listed({TX(659), TX(49)}), Value(4.0)}); f1315(TX(1290), 1.0, t21301, Value(function(w1333, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21302 = made(SHAPE(262), {listed({TX(49), TX(659)}), Value(6.0), TX(1251)}); f1315(TX(1291), 2.0, t21302, Value(function(w1336, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21303 = made(SHAPE(262), {listed({TX(659), TX(49)}), Value(6.0), TX(1251)}); f1315(TX(1292), 3.0, t21303, Value(function(w1341, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21304 = made(SHAPE(263), {TX(650), Value(1.0), TX(1251), Value(true)}); f1315(TX(1293), 3.0, t21304, Value(function(w1344, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21305 = made(SHAPE(249), {listed({TX(650), TX(659)}), Value(5.0)}); f1316(TX(1294), 0.0, t21305, Value(function(w1345, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21306 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(3.4)}); f1316(TX(1295), 0.0, t21306, Value(function(w1352, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21307 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(3.0)}); f1317(TX(1296), 0.0, t21307, Value(function(w1353, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21308 = made(SHAPE(252), {TX(49), Value(1.0), TX(1236)}); f1317(TX(1297), 0.0, t21308, Value(function(w1354, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21309 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(5.0)}); f1316(TX(1298), 1.0, t21309, Value(function(w1355, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21310 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(6.0)}); f1316(TX(1299), 1.0, t21310, Value(function(w1356, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21311 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(6.0)}); f1316(TX(1300), 1.0, t21311, Value(function(w1363, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21312 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(5.0)}); f1316(TX(1301), 1.0, t21312, Value(function(w1370, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21313 = made(SHAPE(262), {TX(49), Value(6.0), TX(1251)}); f1316(TX(1302), 2.0, t21313, Value(function(w1371, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21314 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(4.0)}); f1316(TX(1303), 2.0, t21314, Value(function(w1377, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21315 = made(SHAPE(262), {listed({TX(49), TX(659)}), Value(6.0), TX(1251)}); f1316(TX(1304), 3.0, t21315, Value(function(w1380, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ G.idle_5347; undefined; });
return undefined;
}
// r 33382
Value f1390(Value n3_12967, Value P14_12952) { Globals& G = *now_; 
return ({ const Value t22304[] = {({ const Value t22305 = get(P14_12952, NM(72), SITE(14438)); truthy(t22305) ? t22305 : Value(1.0); }), n3_12967}; call(G.hash_29, undefined, t22304, uint32_t(2)); });
}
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
// function 34612
Value w1414(const Call& c) { (void)c;      
return undefined;
}
// function 36003
Value w1433(const Call& c) { (void)c;   const double W6_13273 = num(c.fn->held_()[0]); const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3]; const Value wag_13199 = c.fn->held_()[4]; const bool moving_13200 = truthy(c.fn->held_()[5]); const double ph_13204 = num(c.fn->held_()[6]);   
(void)({ const double t23020 = W6_13273; set(c2_13187, NM(135), Value(t23020), SITE(15064)); t23020; });
(void)({ const Value t23021 = c2_13187; ({ const Value t23022[] = {get(q2_13193, NM(155), SITE(15065))}; invoke(t23021, NM(136), SITE(15066), t23022, uint32_t(1)); }); });
if (truthy(get(q2_13193, NM(185), SITE(15067)))) {
{
(void)f1428(0.0, q2_13193, o_13192, wag_13199, moving_13200, ph_13204, c2_13187);
(void)({ const double t23023 = W6_13273; set(c2_13187, NM(135), Value(t23023), SITE(15068)); t23023; });
(void)({ const Value t23024 = c2_13187; invoke(t23024, NM(136), SITE(15069), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13193, NM(973), SITE(15070)))) {
(void)({ const Value t23025 = c2_13187; ({ const Value t23026[] = {get(q2_13193, NM(973), SITE(15071))}; invoke(t23025, NM(136), SITE(15072), t23026, uint32_t(1)); }); });
}
if (truthy(({ const Value t23027 = get(q2_13193, NM(974), SITE(15073)); !truthy(t23027) ? t23027 : get(o_13192, NM(975), SITE(15074)); }))) {
(void)({ const Value t23028 = c2_13187; ({ const Value t23029[] = {get(q2_13193, NM(974), SITE(15075))}; invoke(t23028, NM(136), SITE(15076), t23029, uint32_t(1)); }); });
}
return undefined;
}
// function 36109
Value w1439(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13187 = c.fn->held_()[0]; const Value C3_13196 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3];   
(void)({ const Value t23089 = c2_13187; invoke(t23089, NM(54), SITE(15151), nullptr, uint32_t(0)); });
(void)({ const Value t23090 = c2_13187; invoke(t23090, NM(132), SITE(15152), nullptr, uint32_t(0)); });
(void)({ const Value t23091 = get(C3_13196, NM(240), SITE(15153)); set(c2_13187, NM(131), t23091, SITE(15154)); t23091; });
double L2_13298 = ({ Value t23092 = get(q2_13193, NM(969), SITE(15155)); (num(t23092) - num(element(get(q2_13193, NM(571), SITE(15156)), 1.0))); }); Value e_13299 = ({ const bool t23093 = less(get(o_13192, NM(727), SITE(15157)), Value(0.5), 1); !t23093 ? Value(t23093) : get(q2_13193, NM(313), SITE(15158)); }); const Value t23094 = listOf((truthy(e_13299) ? listed({Value(0.32), Value(((-num(element(get(q2_13193, NM(571), SITE(15159)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_13193, NM(313), SITE(15160))) ? 0.14 : 0.16)), Value((truthy(get(q2_13193, NM(313), SITE(15161))) ? (L2_13298 * 0.88) : (L2_13298 * 0.96)))}))); Value hx7_13300 = element(t23094, 0.0); Value hy2_13301 = element(t23094, 1.0);
(void)({ const Value t23095 = get(C3_13196, NM(240), SITE(15162)); set(c2_13187, NM(49), t23095, SITE(15163)); t23095; });
(void)({ const Value t23096 = c2_13187; ({ const Value t23097[] = {add(hx7_13300, Value(0.04)), hy2_13301, Value((truthy(get(q2_13193, NM(313), SITE(15164))) ? 0.07 : 0.1)), Value((truthy(get(q2_13193, NM(313), SITE(15165))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU20_1007)}; invoke(t23096, NM(133), SITE(15166), t23097, uint32_t(7)); }); });
(void)({ const Value t23098 = c2_13187; invoke(t23098, NM(134), SITE(15167), nullptr, uint32_t(0)); });
(void)({ const Value t23099 = c2_13187; invoke(t23099, NM(132), SITE(15168), nullptr, uint32_t(0)); });
if (truthy(get(q2_13193, NM(313), SITE(15169)))) {
{
(void)({ const Value t23100 = c2_13187; ({ const Value t23101[] = {add(hx7_13300, Value(0.08)), add(hy2_13301, Value(0.03))}; invoke(t23100, NM(139), SITE(15170), t23101, uint32_t(2)); }); });
(void)({ const Value t23102 = c2_13187; ({ const Value t23103[] = {add(hx7_13300, Value(0.2)), Value((num(hy2_13301) - 0.06))}; invoke(t23102, NM(138), SITE(15171), t23103, uint32_t(2)); }); });
(void)({ const Value t23104 = c2_13187; ({ const Value t23105[] = {add(hx7_13300, Value(0.08)), Value((num(hy2_13301) - 0.04))}; invoke(t23104, NM(138), SITE(15172), t23105, uint32_t(2)); }); });
(void)({ const Value t23106 = get(C3_13196, NM(755), SITE(15173)); set(c2_13187, NM(49), t23106, SITE(15174)); t23106; });
}
} else {
{
(void)({ const Value t23107 = c2_13187; ({ const Value t23108[] = {add(hx7_13300, Value(0.1)), add(hy2_13301, Value(0.03))}; invoke(t23107, NM(139), SITE(15175), t23108, uint32_t(2)); }); });
(void)({ const Value t23109 = c2_13187; ({ const Value t23110[] = {add(hx7_13300, Value(0.27)), Value((num(hy2_13301) - 0.01))}; invoke(t23109, NM(138), SITE(15176), t23110, uint32_t(2)); }); });
(void)({ const Value t23111 = c2_13187; ({ const Value t23112[] = {add(hx7_13300, Value(0.1)), Value((num(hy2_13301) - 0.05))}; invoke(t23111, NM(138), SITE(15177), t23112, uint32_t(2)); }); });
(void)({ const Value t23113 = get(C3_13196, NM(976), SITE(15178)); set(c2_13187, NM(49), t23113, SITE(15179)); t23113; });
}
}
(void)({ const Value t23114 = c2_13187; invoke(t23114, NM(134), SITE(15180), nullptr, uint32_t(0)); });
(void)({ const Value t23115 = c2_13187; invoke(t23115, NM(61), SITE(15181), nullptr, uint32_t(0)); });
return undefined;
}
// plate5 37513
Value f1466(Value q2_13571, double W6_13529, double H5_13530, double s2_13525, double x02_13527, Value high4_13528) { 
Value c2_13572 = ({ const Value t23791 = global(NM(30), SITE(15620)); ({ const Value t23792[] = {TX(303)}; invoke(t23791, NM(591), SITE(15621), t23792, uint32_t(1)); }); });
(void)({ const double t23793 = W6_13529; set(c2_13572, NM(51), Value(t23793), SITE(15622)); t23793; });
(void)({ const double t23794 = H5_13530; set(c2_13572, NM(338), Value(t23794), SITE(15623)); t23794; });
Value x_13573 = ({ const Value t23795 = c2_13572; ({ const Value t23796[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t23795, NM(592), SITE(15624), t23796, uint32_t(2)); }); });
if (!truthy(q2_13571)) {
return ({ const Value t23797[] = {Value(((W6_13529 * H5_13530) * 4.0))}; construct(global(NM(1007), SITE(15625)), t23797, uint32_t(1)); });
}
(void)({ const Value t23798 = x_13573; ({ const Value t23799[] = {Value(s2_13525), Value(0.0), Value(0.0), Value((-s2_13525)), Value(((-x02_13527) * s2_13525)), Value((num(high4_13528) * s2_13525))}; invoke(t23798, NM(1008), SITE(15626), t23799, uint32_t(6)); }); });
(void)({ const Value t23800 = TX(1341); set(x_13573, NM(49), t23800, SITE(15627)); t23800; });
(void)({ const Value t23801 = x_13573; ({ const Value t23802[] = {q2_13571}; invoke(t23801, NM(134), SITE(15628), t23802, uint32_t(1)); }); });
return get(({ const Value t23803 = x_13573; ({ const Value t23804[] = {Value(0.0), Value(0.0), Value(W6_13529), Value(H5_13530)}; invoke(t23803, NM(1009), SITE(15629), t23804, uint32_t(4)); }); }), NM(594), SITE(15630));
}
// function 42344
Value w1611(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0];  Value e_14606 = c[0]; Value n3_14607 = c[1]; 
return ({ const Value t26527 = ctx_14255; const Value t26528 = element(t26527, (truthy(n3_14607) ? TX(87) : TX(88))); ({ Arr* t26529 = array(1); spread(t26529, e_14606); const Value t26529r = call(t26528, t26527, t26529->a, uint32_t(t26529->n)); keep(t26529); t26529r; }); });
}
// coat3 42471
Value w1618(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_14279 = truthy(c.fn->held_()[0]); const Value base9_14283 = c.fn->held_()[1]; const Value ctx_14255 = c.fn->held_()[2]; const Value ink_14274 = c.fn->held_()[3]; const Value grey_14294 = c.fn->held_()[4]; const double W6_14280 = num(c.fn->held_()[5]); const Value g_14637 = c.fn->held_()[6]; const Value P14_14272 = c.fn->held_()[7]; const Value tone3_14273 = c.fn->held_()[8]; const double u_14281 = num(c.fn->held_()[9]);  Value L2_14639 = restArgs(c, 0); 
if (tiny_14279) {
{
(void)({ const Value t26542 = base9_14283; set(ctx_14255, NM(151), t26542, SITE(17621)); t26542; });
(void)({ const Value t26543 = ink_14274; set(ctx_14255, NM(49), t26543, SITE(17622)); t26543; });
for (Walk t26544(L2_14639); t26544.next();) { Value q2_14640 = t26544.now();
(void)({ const Value t26545 = ctx_14255; ({ const Value t26546[] = {q2_14640}; invoke(t26545, NM(134), SITE(17623), t26546, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t26547 = grey_14294; set(ctx_14255, NM(131), t26547, SITE(17624)); t26547; });
(void)f1560(Value((W6_14280 * 1.7)), Value(0.95), u_14281, ctx_14255, base9_14283);
for (Walk t26548(L2_14639); t26548.next();) { Value q2_14641 = t26548.now();
(void)({ const Value t26549 = ctx_14255; ({ const Value t26550[] = {q2_14641}; invoke(t26549, NM(136), SITE(17625), t26550, uint32_t(1)); }); });
}
(void)({ const Value t26551 = base9_14283; set(ctx_14255, NM(151), t26551, SITE(17626)); t26551; });
for (Walk t26552(L2_14639); t26552.next();) { Value q2_14642 = t26552.now();
{
(void)({ const Value t26556 = ((equal(q2_14642, get(g_14637, NM(742), SITE(17628))) || equal(q2_14642, get(g_14637, NM(629), SITE(17629)))) ? G.TYRE_1095 : (truthy(({ const Value t26555 = ({ const Value t26554 = P14_14272; !truthy(t26554) ? t26554 : Value(equal(element(G.SUIT_1112, 0.0), TX(1325))); }); !truthy(t26555) ? t26555 : Value(equal(lengthOf(G.SUIT_1112, SITE(17627)), Value(7.0))); })) ? ({ const Value t26553[] = {G.SUIT_1112}; call(tone3_14273, undefined, t26553, uint32_t(1)); }) : G.SUIT_1112)); set(ctx_14255, NM(49), t26556, SITE(17630)); t26556; });
(void)({ const Value t26557 = ctx_14255; ({ const Value t26558[] = {q2_14642}; invoke(t26557, NM(134), SITE(17631), t26558, uint32_t(1)); }); });
}
}
return undefined;
}
// max13 43905
double f1713(Value k_15351, Value M6_15263, Value Q_15262) { 
double n3_15352 = 0.0;
{ double i_15353 = 0.0;
for (; less(Value(i_15353), M6_15263, 2); (void)(i_15353 = (i_15353 + 8.0))) {
(void)(n3_15352 = ({ double t27733 = n3_15352; Jmax(t27733, num(element(element(Q_15262, i_15353), k_15351))); }));
} }
return std::ceil((n3_15352 - 0.02));
}
// f3 46493
double f1819(double h4_16523, Value world_16518, double day17_16519, double el2_16520) { Globals& G = *now_; 
return (({ Value t29587 = get(get(({ const Value t29585 = world_16518; ({ const Value t29586[] = {Value(((day17_16519 * 24.0) + h4_16523))}; invoke(t29585, NM(287), SITE(19368), t29586, uint32_t(1)); }); }), NM(222), SITE(19369)), NM(290), SITE(19370)); (num(t29587) / G.RAD5_1259); }) - el2_16520);
}
// function 48532
Value w1833(const Call& c) { (void)c;     Value x_16684 = c[0]; 
return x_16684;
}
// eachTree 51300
Value f1940(Value l_17912, Value draw4_17913, Value line9_17914, Box* c2_17093) { Globals& G = *now_; 

{ double i_17918 = 0.0;
for (; ({ double t33453 = i_17918; less(Value(t33453), lengthOf(l_17912, SITE(21651)), 0); }); (void)(i_17918 = (i_17918 + 5.0))) {
if (less(element(l_17912, (i_17918 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t33454 = c2_17093->v; invoke(t33454, NM(132), SITE(21652), nullptr, uint32_t(0)); });
(void)({ const Value t33455[] = {Value(i_17918)}; call(draw4_17913, undefined, t33455, uint32_t(1)); });
(void)({ const Value t33456 = c2_17093->v; invoke(t33456, NM(134), SITE(21653), nullptr, uint32_t(0)); });
}
}
} }
(void)f1941(34.0, c2_17093, l_17912, draw4_17913);
(void)({ const Value t33457[] = {Value(function(w1942, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33457, uint32_t(1)); });
if (truthy(line9_17914)) {
(void)f1941(1000000000.0, c2_17093, l_17912, draw4_17913);
}
return undefined;
}
// airy2 49886
double f2112(Value z_19098, Value st4_17096, Box* here3_17117) { 
return (truthy(get(st4_17096, NM(1311), SITE(23528))) ? 0.0 : (1.0 - std::exp(({ double t36713 = ((-3.912) * num(z_19098)); (t36713 / num(get(here3_17117->v, NM(157), SITE(23527)))); }))));
}
Value w2112(const Call& c) { (void)c; const Value st4_17096 = c.fn->held_()[0]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2112(c[0], st4_17096, here3_17117)); }
// e 54787
Value f2216(double d_19639, Value zs_19630, Value K_19622, Value R3_19628) { 
return ({ const Value t37589 = zs_19630; ({ const Value t37590[] = {Value(function(w2217, "", 1, {K_19622, R3_19628, Value(d_19639)}, 2))}; invoke(t37589, NM(41), SITE(24167), t37590, uint32_t(1)); }); });
}
// function 58830
Value w2346(const Call& c) { (void)c;   const Value W6_20522 = c.fn->held_()[0]; const Value H5_20523 = c.fn->held_()[1];  Value u_20544 = c[0]; 
return listed({listed({Value((num(W6_20522) * num(u_20544))), Value(0.0)}), listed({Value((num(W6_20522) * num(u_20544))), Value((num(H5_20523) * (0.9 + (0.1 * std::sin((M_PI * num(u_20544)))))))})});
}
// foot7 58873
Value f2347(Value K2_20561, Value P15_20562, Value glow_2_20563, Value k_20524, Value W6_20522, Value H5_20523, Value tops2_20532) { Globals& G = *now_; 
if (equal(k_20524, Value(6.0))) {
for (Walk t39338(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t39338.next();) { const Value t39339 = listOf(t39338.now()); Value a2_20564 = element(t39339, 0.0); Value h4_20565 = element(t39339, 1.0);
{
double w_20566 = 0.32; double d_20567 = ((w_20566 * 0.3) * num(W6_20522));
(void)({ const Value t39340[] = {K2_20561, P15_20562, listed({listed({Value((num(W6_20522) * num(a2_20564))), Value(0.0)}), listed({Value((num(W6_20522) * num(a2_20564))), Value(((num(H5_20523) * num(h4_20565)) - d_20567))}), listed({Value((num(W6_20522) * num(add(a2_20564, Value((w_20566 * 0.2)))))), Value((num(H5_20523) * num(h4_20565)))}), listed({Value((num(W6_20522) * num(add(a2_20564, Value((w_20566 * 0.8)))))), Value((num(H5_20523) * num(h4_20565)))}), listed({Value((num(W6_20522) * num(add(a2_20564, Value(w_20566))))), Value(((num(H5_20523) * num(h4_20565)) - d_20567))}), listed({Value((num(W6_20522) * num(add(a2_20564, Value(w_20566))))), Value(0.0)})}), glow_2_20563, Value(0.42)}; call(G.LIT3_1656, undefined, t39340, uint32_t(5)); });
}
}
} else {
(void)({ const Value t39341[] = {K2_20561, P15_20562, ({ Arr* t39342 = array(3); t39342->push(listed({Value(0.0), Value(0.0)})); spread(t39342, ({ const Value t39343 = tops2_20532; ({ const Value t39344[] = {Value(function(w2348, "", 1, {W6_20522, H5_20523}, 2))}; invoke(t39343, NM(41), SITE(25232), t39344, uint32_t(1)); }); })); t39342->push(listed({W6_20522, Value(0.0)})); Value{t39342}; }), glow_2_20563, Value(0.42)}; call(G.LIT3_1656, undefined, t39341, uint32_t(5)); });
}
return undefined;
}
// function 59152
Value w2386(const Call& c) { (void)c;     Value b_20744 = c[0]; 
return listed({listed({Value(0.0), b_20744}), listed({Value(21.0), b_20744})});
}
// rocks 59761
Value f2391(Value K_20764, Value n3_20765, Value z_20766, Value i0_20767, Value N8_20768, Value x02_20769, Value dx_20770, Value SP_20771, Value Y_20772) { Globals& G = *now_; 
Value deep4_20773 = ({ const Value t39861 = get(({ Value t39859 = get(K_20764, NM(344), SITE(25545)); element(t39859, get(K_20764, NM(345), SITE(25546))); }), NM(1496), SITE(25547)); truthy(t39861) ? t39861 : get(({ Value t39860 = get(K_20764, NM(344), SITE(25548)); element(t39860, get(K_20764, NM(347), SITE(25549))); }), NM(1496), SITE(25550)); });
if (((!truthy(deep4_20773) || less(z_20766, Value(150.0), 0)) || less(z_20766, Value(20000.0), 1))) {
return undefined;
}
const Value t39862 = K_20764; needObject(t39862); Value c2_20774 = get(t39862, NM(99), SITE(25551)); Value css11_20775 = get(t39862, NM(188), SITE(25552)); Value mixc12_20776 = get(t39862, NM(189), SITE(25553)); Value L2_20777 = get(t39862, NM(190), SITE(25554)); Value world_20778 = get(t39862, NM(90), SITE(25555)); Value tone3_20779 = get(t39862, NM(248), SITE(25556)); Value sd_20780 = get(world_20778, NM(72), SITE(25557)); double m3_20781 = ({ Value t39863 = get(K_20764, NM(154), SITE(25558)); (num(t39863) / num(add(z_20766, get(K_20764, NM(249), SITE(25559))))); }); Value on13_20782 = ({ const Value t39864[] = {K_20764, TX(1797)}; call(G.share2_1699, undefined, t39864, uint32_t(2)); }); double st4_20783 = Jmax(1.0, Jround((3.0 / num(SP_20771)))); bool rim4_20784 = equal(deep4_20773, TX(1798)); Value D9_20785 = ({ const Value t39865[] = {z_20766}; call(G.dip_1695, undefined, t39865, uint32_t(1)); }); double sh2_20786 = (rim4_20784 ? 0.0 : 0.0);

double a2_20788 = (-1.0);
{ double i_20857 = 0.0;
for (; less(Value(i_20857), N8_20768, 2); (i_20857 = (i_20857 + 1.0))) {
{
bool q2_20858 = (less(Value(i_20857), N8_20768, 0) && f2399(i_20857, i0_20767, dx_20770, Y_20772, K_20764, on13_20782, rim4_20784, z_20766, sd_20780));
if ((q2_20858 && (a2_20788 < 0.0))) {
(void)(a2_20788 = i_20857);
}
if ((q2_20858 || (a2_20788 < 0.0))) {
continue;
}
double b_20859 = (i_20857 - 1.0);
if (((b_20859 - a2_20788) > 2.0)) {
(void)f2392(a2_20788, b_20859, K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770, on13_20782, css11_20775, c2_20774, x02_20769, SP_20771, Y_20772, st4_20783, tone3_20779, L2_20777, mixc12_20776, n3_20765);
}
(void)(a2_20788 = (-1.0));
}
} }
return undefined;
}
// side7 59835
double f2398(double i_20836, Value i0_20767, Value dx_20770, Value w_20828, Value sun_20800, Value k_20829, Value sd_20780, Value n3_20765) { 
return ({ double t40014 = (({ Value t40013 = f2397(({ double t40011 = (num(add(i0_20767, Value(i_20836))) * num(dx_20770)); (t40011 + (num(w_20828) * 0.2)); }), sd_20780, n3_20765, w_20828); (num(t40013) - num(f2397(({ double t40012 = (num(add(i0_20767, Value(i_20836))) * num(dx_20770)); (t40012 - (num(w_20828) * 0.2)); }), sd_20780, n3_20765, w_20828))); }) * num(sun_20800)); (t40014 * (truthy(k_20829) ? 1.0 : (-1.0))); });
}
// function 63728
Value w2428(const Call& c) { Globals& G = *now_; (void)c;   const Value r_21062 = c.fn->held_()[0]; const double H5_21066 = num(c.fn->held_()[1]); const double W6_21064 = num(c.fn->held_()[2]); const Value L2_21043 = c.fn->held_()[3]; Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_21050 = num(c.fn->held_()[5]); const Value sd_21042 = c.fn->held_()[6]; const Value zr_21039 = c.fn->held_()[7];  Value K2_21074 = c[0]; Value P14_21075 = c[1]; 
Value q2_21076 = ({ Value t40562 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t40562, double(i32((num(f2425(Value(5.0), sd_21042, zr_21039, g_21061)) * 5.0)) | i32(0.0))); }); double k_21077 = double(i32((num(f2425(Value(4.0), sd_21042, zr_21039, g_21061)) * 5.0)) | i32(0.0));
(void)({ const Value t40563 = P14_21075; ({ const Value t40564[] = {((k_21077 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21066 * 0.9))}), listed({Value((W6_21064 * 0.3)), Value(H5_21066)}), listed({Value((W6_21064 * 0.7)), Value(H5_21066)}), listed({Value(W6_21064), Value((H5_21066 * 0.9))}), listed({Value(W6_21064), Value((-9.0))})}) : ((k_21077 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21066 * 0.7))}), listed({Value((W6_21064 * 0.4)), Value((H5_21066 * 0.7))}), listed({Value((W6_21064 * 0.4)), Value(H5_21066)}), listed({Value((W6_21064 * 0.8)), Value(H5_21066)}), listed({Value((W6_21064 * 0.8)), Value((H5_21066 * 0.82))}), listed({Value(W6_21064), Value((H5_21066 * 0.82))}), listed({Value(W6_21064), Value((-9.0))})}) : ((k_21077 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21066 * 0.8))}), listed({Value((W6_21064 * 0.5)), Value(H5_21066)}), listed({Value(W6_21064), Value((H5_21066 * 0.86))}), listed({Value(W6_21064), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H5_21066)}), listed({Value(W6_21064), Value(H5_21066)}), listed({Value(W6_21064), Value((-9.0))})})))), q2_21076}; invoke(t40563, NM(203), SITE(25994), t40564, uint32_t(2)); }); });
if (less(get(L2_21043, NM(179), SITE(25995)), Value(0.02), 0)) {
return undefined;
}
Value l_21078 = get(get(K2_21074, NM(190), SITE(25996)), NM(179), SITE(25997));
if (less(f2425(Value(6.0), sd_21042, zr_21039, g_21061), Value(0.5), 0)) {
(void)f2429(K2_21074, P14_21075, listed({Value(255.0), Value(206.0), Value(140.0)}), H5_21066, W6_21064);
} else {
(void)({ const Value t40565[] = {K2_21074, P14_21075, Value(function(w2430, "", 2, {Value(reinterpret_cast<uint64_t>(g_21061), 0), Value(H5_21066), Value(W6_21064)}, 2))}; call(G.alive_1366, undefined, t40565, uint32_t(3)); });
}
{ double e_21085 = 0.0;
for (; (e_21085 < 7.0); (e_21085 = (e_21085 + 1.0))) {
(void)({ const Value t40567 = P14_21075; ({ const Value t40568[] = {Value((W6_21064 * (0.1 + (0.8 * num(({ const Value t40569[] = {g_21061->v, Value(e_21085), Value(1.0)}; call(G.hash_29, undefined, t40569, uint32_t(3)); })))))), Value(((H5_21066 * 0.72) * num(({ const Value t40570[] = {g_21061->v, Value(e_21085), Value(2.0)}; call(G.hash_29, undefined, t40570, uint32_t(3)); })))), ({ const Value t40571[] = {Value(((2.4 * m3_21050) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp_25, undefined, t40571, uint32_t(3)); }), G.WARM3_262, Value(0.75), ({ const Value t40572[] = {g_21061->v, Value(e_21085), Value(3.0)}; call(G.hash_29, undefined, t40572, uint32_t(3)); })}; invoke(t40567, NM(217), SITE(25998), t40568, uint32_t(6)); }); });
} }
(void)({ const Value t40573[] = {K2_21074, P14_21075, Value(function(w2431, "", 2, {Value(H5_21066), Value(W6_21064), Value(reinterpret_cast<uint64_t>(g_21061), 0), l_21078}, 2))}; call(G.alive_1366, undefined, t40573, uint32_t(3)); });
(void)({ const Value t40574 = P14_21075; ({ const Value t40575[] = {Value((W6_21064 / 2.0)), Value(H5_21066), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t40574, NM(217), SITE(25999), t40575, uint32_t(5)); }); });
return undefined;
}
// woman 64695
Value f2462(Value K_21298, Value X_21299, Value z_21300, Value i_21301, Value o_21302) { Globals& G = *now_; if (missing(o_21302)) o_21302 = Value(object()); 
Value lk_21303 = ({ const Value t41027 = K_21298; ({ const Value t41028[] = {i_21301}; invoke(t41027, NM(323), SITE(26269), t41028, uint32_t(1)); }); }); Value cl_21304 = ({ const Value t41029[] = {K_21298, i_21301}; call(G.shirtOf_1840, undefined, t41029, uint32_t(2)); }); Value P14_21305 = ({ const Value t41030[] = {K_21298, X_21299, z_21300, get(K_21298, NM(196), SITE(26270)), ({ const Value t41031 = get(o_21302, NM(85), SITE(26271)); truthy(t41031) ? t41031 : Value(1.0); })}; call(G.spot_1830, undefined, t41030, uint32_t(5)); }); Value walk4_21306 = get(o_21302, NM(79), SITE(26272)); double s2_21307 = (equal(walk4_21306, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_21306)) * 0.07));
(void)({ const Value t41032 = K_21298; ({ const Value t41033[] = {X_21299, z_21300, ({ Obj* t41034 = object(6); copyInto(t41034, lk_21303); t41034->put(NM(102), cl_21304); t41034->put(NM(103), cl_21304); t41034->put(NM(115), Value(1.0)); t41034->put(NM(116), ({ Value t41036 = G.CLOTH2_1838; element(t41036, double(i32((num(({ const Value t41035[] = {i_21301, Value(502.0)}; call(G.hash_29, undefined, t41035, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t41034, o_21302); Value{t41034}; })}; invoke(t41032, NM(96), SITE(26273), t41033, uint32_t(3)); }); });
Value mat5_21308 = get(K_21298, NM(173), SITE(26274));
(void)({ mat5_21308; undefined; });
Value rgb8_21309 = ({ const Value t41037 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t41038[] = {Value(function(w2463, "", 1, {cl_21304}, 2))}; invoke(t41037, NM(41), SITE(26275), t41038, uint32_t(1)); }); }); Value col_21310 = ({ const Value t41039 = K_21298; ({ const Value t41040[] = {({ const Value t41041 = K_21298; ({ const Value t41042[] = {({ const Value t41043 = K_21298; ({ const Value t41044[] = {z_21300, ({ const Value t41045 = get(K_21298, NM(190), SITE(26276)); ({ const Value t41046[] = {rgb8_21309}; invoke(t41045, NM(229), SITE(26277), t41046, uint32_t(1)); }); })}; invoke(t41043, NM(248), SITE(26278), t41044, uint32_t(2)); }); }), get(get(K_21298, NM(190), SITE(26279)), NM(62), SITE(26280)), Value((0.35 * num(get(get(K_21298, NM(190), SITE(26281)), NM(179), SITE(26282)))))}; invoke(t41041, NM(189), SITE(26283), t41042, uint32_t(3)); }); })}; invoke(t41039, NM(188), SITE(26284), t41040, uint32_t(1)); }); });
(void)({ const Value t41047 = P14_21305; ({ const Value t41048[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_21307)), Value(0.16)}), listed({Value((0.24 + s2_21307)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_21310}; invoke(t41047, NM(203), SITE(26285), t41048, uint32_t(2)); }); });
(void)({ const Value t41049 = P14_21305; ({ const Value t41050[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t41051 = K_21298; ({ const Value t41052[] = {G.WHITE10_1824, Value(0.35)}; invoke(t41051, NM(188), SITE(26286), t41052, uint32_t(2)); }); }), Value(0.8)}; invoke(t41049, NM(205), SITE(26287), t41050, uint32_t(3)); }); });
return P14_21305;
}
// path4 67574
Value f2556(double a0_21981, double a1_21982, double v0_21983, double v1_21984, Value c2_21935, Value l1_21964, Value r12_21965, Value l2_21966, Value r22_21967, Value ya_21968, Value yb_21969, Value yc_21970, Value yd_21971) { 
(void)({ const Value t42400 = c2_21935; invoke(t42400, NM(132), SITE(27153), nullptr, uint32_t(0)); });
(void)({ const Value t42401 = c2_21935; ({ Arr* t42402 = array(1); spread(t42402, f2555(a0_21981, v0_21983, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42402r = invoke(t42401, NM(139), SITE(27154), t42402->a, uint32_t(t42402->n)); keep(t42402); t42402r; }); });
(void)({ const Value t42403 = c2_21935; ({ Arr* t42404 = array(1); spread(t42404, f2555(a1_21982, v0_21983, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42404r = invoke(t42403, NM(138), SITE(27155), t42404->a, uint32_t(t42404->n)); keep(t42404); t42404r; }); });
(void)({ const Value t42405 = c2_21935; ({ Arr* t42406 = array(1); spread(t42406, f2555(a1_21982, v1_21984, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42406r = invoke(t42405, NM(138), SITE(27156), t42406->a, uint32_t(t42406->n)); keep(t42406); t42406r; }); });
(void)({ const Value t42407 = c2_21935; ({ Arr* t42408 = array(1); spread(t42408, f2555(a0_21981, v1_21984, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42408r = invoke(t42407, NM(138), SITE(27157), t42408->a, uint32_t(t42408->n)); keep(t42408); t42408r; }); });
(void)({ const Value t42409 = c2_21935; invoke(t42409, NM(137), SITE(27158), nullptr, uint32_t(0)); });
return undefined;
}
// flush2 67758
Value f2575(Box* run9_22122, Value i0_22078, Value dx_22081, Value sd_22096, Box* j_22121, Value z_22077, Value d0_22097, bool tea2_22094, Value world_22088, Value G14_22098) { Globals& G = *now_; 
if (less(lengthOf(run9_22122->v, SITE(27322)), Value(2.0), 1)) {
{
double X_22127 = (num(add(i0_22078, element(element(run9_22122->v, 0.0), 2.0))) * num(dx_22081)); Value k_22128 = (f2571(X_22127, tea2_22094, world_22088) ? (less(({ const Value t42677[] = {sd_22096, Value(1953.0), Value(double(i32(num(j_22121->v)) >> (u32(2.0) & 31))), Value(std::floor((X_22127 / ((num(z_22077) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t42677, uint32_t(4)); }), Value(0.3), 0) ? TX(1147) : TX(1842)) : element(f2549(add(d0_22097, Value(((num(({ const Value t42678[] = {sd_22096, Value(1953.0), j_22121->v, Value(std::floor((X_22127 / ((num(z_22077) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t42678, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2574(k_22128, run9_22122->v, G14_22098);
}
}
(void)(run9_22122->v = Value(array()));
return undefined;
}
// function 70223
Value w2659(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22885 = num(c.fn->held_()[0]); const double b_22886 = num(c.fn->held_()[1]); const double h4_22887 = num(c.fn->held_()[2]);  Value __22891 = c[0]; Value e_22892 = c[1]; 
return listed({listed({({ const Value t44430[] = {Value(a2_22885), Value(b_22886), Value((num(add(e_22892, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t44430, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t44431[] = {Value(a2_22885), Value(b_22886), Value((num(add(e_22892, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t44431, uint32_t(3)); }), Value((h4_22887 + 0.1))})});
}
// function 71692
Value w2689(const Call& c) { (void)c;     Value q2_23147 = c[0]; 
return ({ const Value t44967 = get(q2_23147, NM(1536), SITE(28635)); truthy(t44967) ? t44967 : Value(0.0); });
}
// mudhouse 71860
Value f2703(Value K_23304, Value P14_23305, Value mat5_23306, Value r_23307, Value w_23308, Value h4_23309, Value col_23310, bool big3_23311) { Globals& G = *now_; 
Value c1_23312 = ({ const Value t45172[] = {col_23310}; call(mat5_23306, undefined, t45172, uint32_t(1)); });
(void)({ const Value t45173 = P14_23305; ({ const Value t45174[] = {listed({listed({Value((((-num(w_23308)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_23308)) / 2.0)), h4_23309}), listed({Value((num(w_23308) / 2.0)), h4_23309}), listed({Value(((num(w_23308) / 2.0) + 0.2)), Value(0.0)})}), c1_23312}; invoke(t45173, NM(203), SITE(28755), t45174, uint32_t(2)); }); });
if (big3_23311) {
{
{ double e_23313 = 0.0;
for (; ({ double t45176 = e_23313; (t45176 < (num(w_23308) / 1.1)); }); (e_23313 = (e_23313 + 1.0))) {
(void)({ const Value t45177 = P14_23305; ({ const Value t45178[] = {Value((({ double t45179 = ((-num(w_23308)) / 2.0); (t45179 + (e_23313 * 1.1)); }) + 0.1)), h4_23309, Value(0.55), Value(0.45), c1_23312}; invoke(t45177, NM(204), SITE(28756), t45178, uint32_t(5)); }); });
} }
(void)({ const Value t45180 = P14_23305; ({ const Value t45181[] = {listed({listed({listed({Value(((-num(w_23308)) / 2.0)), Value((num(h4_23309) - 0.3))}), listed({Value((num(w_23308) / 2.0)), Value((num(h4_23309) - 0.3))})})}), ({ const Value t45182[] = {K_23304, Value(0.2)}; call(G.shade6_2026, undefined, t45182, uint32_t(2)); }), Value(0.8)}; invoke(t45180, NM(205), SITE(28757), t45181, uint32_t(3)); }); });
}
}
(void)({ const Value t45183 = P14_23305; ({ const Value t45184[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t45185[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_23306, undefined, t45185, uint32_t(1)); })}; invoke(t45183, NM(456), SITE(28758), t45184, uint32_t(2)); }); });
for (Walk t45186(listed({Value((-1.0)), Value(1.0)})); t45186.next();) { Value d_23314 = t45186.now();
if (less(w_23308, Value(5.0), 1)) {
(void)({ const Value t45187 = P14_23305; ({ const Value t45188[] = {Value((((num(d_23314) * num(w_23308)) * 0.32) - 0.3)), Value((num(h4_23309) * 0.6)), Value(0.6), Value(0.7), ({ const Value t45189[] = {K_23304, ({ const Value t45190[] = {add(Value(30.0), d_23314)}; call(r_23307, undefined, t45190, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45189, uint32_t(2)); })}; invoke(t45187, NM(204), SITE(28759), t45188, uint32_t(5)); }); });
}
}
return undefined;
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
// function 77771
Value w2771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_23950 = c[0]; Value dim6_23951 = c[1]; Value put5_23952 = c[2]; 
(void)({ const Value t46531[] = {G.HEAP_2196, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put5_23952, undefined, t46531, uint32_t(2)); });
(void)({ const Value t46532[] = {G.TUB_2197, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put5_23952, undefined, t46532, uint32_t(2)); });
(void)({ const Value t46533 = c2_23950; invoke(t46533, NM(132), SITE(29544), nullptr, uint32_t(0)); });
{ double x_23953 = (-6.0);
for (; (x_23953 < 3.0); (void)(x_23953 = (x_23953 + 1.8))) {
{
(void)({ const Value t46535 = c2_23950; ({ const Value t46536[] = {Value(x_23953), Value(1.3)}; invoke(t46535, NM(139), SITE(29545), t46536, uint32_t(2)); }); });
(void)({ const Value t46537 = c2_23950; ({ const Value t46538[] = {Value(x_23953), Value(3.0)}; invoke(t46537, NM(138), SITE(29546), t46538, uint32_t(2)); }); });
}
} }
(void)({ const Value t46539 = c2_23950; invoke(t46539, NM(136), SITE(29547), nullptr, uint32_t(0)); });
return undefined;
}
// r 78277
Value f2800(double e_24172, Value world_24152, Value n3_24143, Box* i_24166) { Globals& G = *now_; 
return ({ const Value t47005[] = {get(world_24152, NM(72), SITE(29806)), Value(((1750.0 + e_24172) + (num(n3_24143) * 7.0))), i_24166->v}; call(G.hash_29, undefined, t47005, uint32_t(3)); });
}
// function 83867
Value w2950(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const double sd_25386 = num(c.fn->held_()[3]); const Value seen2_25305 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value Q_25296 = c.fn->held_()[6];   
return f2937(TX(1984), Value(X_25383), Value(z_25385), Value(4.0), Value(1.0), Value(double(i32(sd_25386) & i32(7.0))), G.PLANTER_2439, seen2_25305, K_25295, Q_25296);
}
// function 84172
Value w2998(const Call& c) { Globals& G = *now_; (void)c;   const double z_25596 = num(c.fn->held_()[0]); const double d_25597 = num(c.fn->held_()[1]);  Value k_25604 = c[0]; Value q2_25605 = c[1]; 
return f2997(k_25604, ({ Obj* t50531 = object(2); copyInto(t50531, q2_25605); t50531->put(NM(72), Value(G.LUCKY_2446)); Value{t50531}; }), z_25596, d_25597, 0.0, 1000000000.0);
}
// cave 84593
Value f3034(Value K_25877, Value t_25878) { Globals& G = *now_; 
const Value t51198 = K_25877; needObject(t51198); Value c2_25879 = get(t51198, NM(99), SITE(32266)); Value PX_25880 = get(t51198, NM(260), SITE(32267)); Value PY_25881 = get(t51198, NM(261), SITE(32268)); Value world_25882 = get(t51198, NM(90), SITE(32269)); Value box10_25883 = get(t51198, NM(204), SITE(32270)); Value right_25884 = get(t51198, NM(264), SITE(32271)); Value bot_25885 = get(t51198, NM(258), SITE(32272)); Value X02_25886 = get(t51198, NM(88), SITE(32273)); Value X12_25887 = get(t51198, NM(89), SITE(32274)); double TZ2_25888 = 29.0;
(void)f3040(K_25877, t_25878);
for (Walk t51199(get(t_25878, NM(1348), SITE(32275))); t51199.next();) { Value h4_25889 = t51199.now();
{
if ((({ Value t51200 = get(h4_25889, NM(169), SITE(32276)); less(t51200, Value((num(X02_25886) - 40.0)), 0); }) || ({ Value t51201 = get(h4_25889, NM(100), SITE(32277)); less(t51201, add(X12_25887, Value(40.0)), 1); }))) {
{
if (((({ Value t51202 = get(h4_25889, NM(100), SITE(32278)); (num(t51202) - num(get(K_25877, NM(81), SITE(32279)))); }) > 0.0) && (({ Value t51203 = get(h4_25889, NM(100), SITE(32280)); (num(t51203) - num(get(K_25877, NM(81), SITE(32281)))); }) < 900.0))) {
(void)(void)(({ const Value t51204[] = {world_25882, h4_25889}; call(G.hallPlace_2421, undefined, t51204, uint32_t(2)); })), f3039();
}
continue;
}
}
Value Q_25890 = ({ const Value t51205[] = {world_25882, h4_25889}; call(G.hallPlace_2421, undefined, t51205, uint32_t(2)); });
Value l_25892 = Value(array());
(void)f3036(get(h4_25889, NM(100), SITE(32282)), 1.0, 0.0, l_25892, h4_25889, world_25882);
Value n3_25894 = lengthOf(l_25892, SITE(32283));
(void)f3036(get(h4_25889, NM(169), SITE(32284)), (-1.0), 1.0, l_25892, h4_25889, world_25882);
Value p_25895 = ({ const Value t51212 = ({ Arr* t51206 = array(2); spread(t51206, ({ const Value t51207 = l_25892; ({ const Value t51208[] = {Value(0.0), n3_25894}; invoke(t51207, NM(187), SITE(32285), t51208, uint32_t(2)); }); })); spread(t51206, ({ const Value t51211 = ({ const Value t51209 = l_25892; ({ const Value t51210[] = {n3_25894}; invoke(t51209, NM(187), SITE(32286), t51210, uint32_t(1)); }); }); invoke(t51211, NM(177), SITE(32287), nullptr, uint32_t(0)); })); Value{t51206}; }); ({ const Value t51213[] = {Value(function(w3037, "", 1, {PX_25880, Value(TZ2_25888), PY_25881}, 2))}; invoke(t51212, NM(41), SITE(32288), t51213, uint32_t(1)); }); });
(void)({ const Value t51214 = c2_25879; invoke(t51214, NM(54), SITE(32289), nullptr, uint32_t(0)); });
(void)({ const Value t51215 = c2_25879; invoke(t51215, NM(132), SITE(32290), nullptr, uint32_t(0)); });
(void)({ const Value t51216 = p_25895; ({ const Value t51217[] = {Value(function(w3038, "", 2, {c2_25879}, 2))}; invoke(t51216, NM(12), SITE(32291), t51217, uint32_t(1)); }); });
(void)({ const Value t51218 = c2_25879; invoke(t51218, NM(137), SITE(32292), nullptr, uint32_t(0)); });
(void)({ const Value t51219 = c2_25879; invoke(t51219, NM(254), SITE(32293), nullptr, uint32_t(0)); });
(void)f3000(K_25877, Q_25890);
(void)({ const Value t51220 = c2_25879; invoke(t51220, NM(61), SITE(32294), nullptr, uint32_t(0)); });
for (Walk t51221(listed({listed({Value(1.0), n3_25894}), listed({n3_25894, Value((num(lengthOf(p_25895, SITE(32295))) - 1.0))})})); t51221.next();) { const Value t51222 = listOf(t51221.now()); Value a2_25906 = element(t51222, 0.0); Value b_25907 = element(t51222, 1.0);
{
(void)({ const Value t51223 = c2_25879; invoke(t51223, NM(132), SITE(32296), nullptr, uint32_t(0)); });
{ Value i_25908 = a2_25906;
for (; less(i_25908, b_25907, 0); (i_25908 = Value((num(i_25908) + 1.0)))) {
(void)({ const Value t51225 = c2_25879; ({ const Value t51226[] = {element(element(p_25895, i_25908), 0.0), element(element(p_25895, i_25908), 1.0)}; invoke(t51225, NM(138), SITE(32297), t51226, uint32_t(2)); }); });
} }
(void)({ const Value t51233 = ({ const Value t51227 = K_25877; ({ const Value t51228[] = {({ const Value t51229 = K_25877; ({ const Value t51230[] = {({ const Value t51231 = get(K_25877, NM(190), SITE(32298)); ({ const Value t51232[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t51231, NM(229), SITE(32299), t51232, uint32_t(1)); }); }), get(get(K_25877, NM(190), SITE(32300)), NM(62), SITE(32301)), Value(0.1)}; invoke(t51229, NM(189), SITE(32302), t51230, uint32_t(3)); }); }), Value(0.9)}; invoke(t51227, NM(188), SITE(32303), t51228, uint32_t(2)); }); }); set(c2_25879, NM(131), t51233, SITE(32304)); t51233; });
(void)({ const double t51234 = 2.4; set(c2_25879, NM(135), Value(t51234), SITE(32305)); t51234; });
(void)({ const Value t51235 = c2_25879; invoke(t51235, NM(136), SITE(32306), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_25883; undefined; });
(void)({ right_25884; undefined; });
(void)({ bot_25885; undefined; });
return undefined;
}
Value w3034(const Call& c) { (void)c;  return Value(f3034(c[0], c[1])); }
// one7 84881
double f3064(double e_26100, double n3_26101, Value Q_26088) { Globals& G = *now_; 
return double(i32((num(({ const Value t51698[] = {get(Q_26088, NM(72), SITE(32633)), Value(7801.0), Value(e_26100)}; call(G.hash_29, undefined, t51698, uint32_t(3)); })) * n3_26101)) | i32(0.0));
}
// nearGlass 84894
Value f3070(Value K_26107) { Globals& G = *now_; 
Value t_26108 = ({ const Value t51708[] = {get(K_26107, NM(90), SITE(32641)), get(K_26107, NM(81), SITE(32642))}; call(G.underAt_2339, undefined, t51708, uint32_t(2)); });
if (truthy(t_26108)) {
{
for (Walk t51709(get(t_26108, NM(1348), SITE(32643))); t51709.next();) { Value h4_26109 = t51709.now();
if ((({ Value t51710 = get(h4_26109, NM(169), SITE(32644)); less(t51710, get(K_26107, NM(88), SITE(32645)), 1); }) && ({ Value t51711 = get(h4_26109, NM(100), SITE(32646)); less(t51711, get(K_26107, NM(89), SITE(32647)), 0); }))) {
(void)f3062(K_26107, ({ const Value t51712[] = {get(K_26107, NM(90), SITE(32648)), h4_26109}; call(G.hallPlace_2421, undefined, t51712, uint32_t(2)); }));
}
}
}
}
for (Walk t51713(({ const Value t51714[] = {get(K_26107, NM(90), SITE(32649)), get(K_26107, NM(88), SITE(32650)), get(K_26107, NM(89), SITE(32651))}; call(G.domesNear_2350, undefined, t51714, uint32_t(3)); })); t51713.next();) { Value d_26110 = t51713.now();
(void)f3062(K_26107, ({ const Value t51715[] = {get(K_26107, NM(90), SITE(32652)), d_26110}; call(G.domePlace_2422, undefined, t51715, uint32_t(2)); }));
}
for (Walk t51716(({ const Value t51717[] = {get(K_26107, NM(90), SITE(32653)), Value((num(get(K_26107, NM(81), SITE(32654))) - 60.0)), add(get(K_26107, NM(81), SITE(32655)), Value(60.0))}; call(G.domesNear_2350, undefined, t51717, uint32_t(3)); })); t51716.next();) { Value d_26111 = t51716.now();
(void)f3048(K_26107, ({ const Value t51718[] = {get(K_26107, NM(90), SITE(32656)), d_26111}; call(G.domePlace_2422, undefined, t51718, uint32_t(2)); }), TX(659));
}
return undefined;
}
// gateFace 86084
Value f3151(Value B8_26758, double w_26759, double h4_26760, Value inner2_26761) { Globals& G = *now_; 
Value face4_26762 = ({ const Value t53040 = (truthy(inner2_26761) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t53041[] = {Value(function(w3152, "", 1, {}, 2))}; invoke(t53040, NM(41), SITE(33433), t53041, uint32_t(1)); }); }); double x_26763 = ((-w_26759) / 2.0);
for (Walk t53042(listed({Value(0.0), Value(1.0)})); t53042.next();) { Value e_26765 = t53042.now();
{
double y_26766 = ((num(e_26765) * h4_26760) / 2.0);
(void)({ const Value t53043 = B8_26758; ({ const Value t53044[] = {Value(x_26763), Value(y_26766), Value(w_26759), Value((h4_26760 / 2.0)), face4_26762, Value(0.0)}; invoke(t53043, NM(204), SITE(33434), t53044, uint32_t(6)); }); });
for (Walk t53045(listed({Value(0.9), Value(1.5), Value(2.1)})); t53045.next();) { Value r_26767 = t53045.now();
(void)({ const Value t53046 = B8_26758; ({ const Value t53047[] = {Value(x_26763), (truthy(e_26765) ? add(add(Value(y_26766), r_26767), Value(0.2)) : Value((((y_26766 + (h4_26760 / 2.0)) - num(r_26767)) - 0.4))), Value(w_26759), Value(0.14), ({ const Value t53048 = face4_26762; ({ const Value t53049[] = {Value(function(w3153, "", 1, {}, 2))}; invoke(t53048, NM(41), SITE(33435), t53049, uint32_t(1)); }); }), Value(0.0)}; invoke(t53046, NM(204), SITE(33436), t53047, uint32_t(6)); }); });
}
{ double u_26769 = 1.0;
for (; (u_26769 < 6.0); (u_26769 = (u_26769 + 1.0))) {
(void)({ const Value t53051 = B8_26758; ({ const Value t53052[] = {Value(((x_26763 + ((w_26759 * u_26769) / 6.0)) - 0.03)), Value(y_26766), Value(0.06), Value((h4_26760 / 2.0)), ({ const Value t53053 = face4_26762; ({ const Value t53054[] = {Value(function(w3154, "", 1, {}, 2))}; invoke(t53053, NM(41), SITE(33437), t53054, uint32_t(1)); }); }), Value(0.0)}; invoke(t53051, NM(204), SITE(33438), t53052, uint32_t(6)); }); });
} }
(void)({ const Value t53055[] = {B8_26758, Value(x_26763), Value((truthy(e_26765) ? (y_26766 + 0.3) : ((y_26766 + (h4_26760 / 2.0)) - 0.75))), Value(w_26759), Value(0.45)}; call(G.hazard_2500, undefined, t53055, uint32_t(5)); });
(void)({ const Value t53056 = B8_26758; ({ const Value t53057[] = {Value(x_26763), Value((truthy(e_26765) ? y_26766 : ((y_26766 + (h4_26760 / 2.0)) - 0.16))), Value(w_26759), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t53056, NM(204), SITE(33439), t53057, uint32_t(6)); }); });
}
}
return undefined;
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
// high4 88996
Value f3251(double v_27515, Value R3_27486, Value land_27480, Value n3_27467, Value K_27466, Value i0_27469) { Globals& G = *now_; 
double j_27516 = std::floor(v_27515);
return ({ const Value t54742[] = {f3252(j_27516, R3_27486, land_27480, n3_27467, K_27466, i0_27469), f3252((j_27516 + 1.0), R3_27486, land_27480, n3_27467, K_27466, i0_27469), Value((v_27515 - j_27516))}; call(G.mix_26, undefined, t54742, uint32_t(3)); });
}
// function 89549
Value w3292(const Call& c) { (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double w_27867 = num(c.fn->held_()[1]);  Value __27883 = c[0]; Value e_27884 = c[1]; 
return listed({listed({({ Value t55563 = add(a2_27866, Value(0.3)); add(t55563, Value(((num(e_27884) * w_27867) * 0.1))); }), Value(0.9)}), listed({({ Value t55564 = add(a2_27866, Value(0.3)); add(t55564, Value(((num(e_27884) * w_27867) * 0.1))); }), Value(2.25)})});
}
// function 89729
Value w3319(const Call& c) { (void)c;     Value v_28034 = c[0]; 
return Value((num(v_28034) * 0.86));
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
// function 90729
Value w3410(const Call& c) { (void)c;   const double a2_28651 = num(c.fn->held_()[0]); const double w_28652 = num(c.fn->held_()[1]);  Value __28669 = c[0]; Value e_28670 = c[1]; 
return listed({listed({Value(((a2_28651 + 0.3) + ((num(e_28670) * (w_28652 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_28651 + 0.3) + ((num(e_28670) * (w_28652 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 90865
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_28722 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_28710 = c.fn->held_()[1]; const Value P14_28713 = c.fn->held_()[2]; const Value d_28725 = c.fn->held_()[3]; const double k_28723 = num(c.fn->held_()[4]); const double y_28724 = num(c.fn->held_()[5]); const Value s2_28717 = c.fn->held_()[6];   
if (!truthy(q2_28722->v)) {
return undefined;
}
(void)({ const Value t57788[] = {K_28710, P14_28713, Value((((num(d_28725) * 4.5) * k_28723) - (0.8 * k_28723))), Value(((3.4 * k_28723) + y_28724)), Value((1.6 * k_28723)), Value((1.0 * k_28723)), ({ const Value t57789[] = {({ const Value t57790 = get(G.WORD_2636, NM(826), SITE(36004)); ({ const Value t57791[] = {Value(function(w3417, "", 1, {}, 2))}; invoke(t57790, NM(4), SITE(36005), t57791, uint32_t(1)); }); }), ({ const Value t57792[] = {s2_28717, q2_28722->v, add(d_28725, Value(2.0))}; call(G.hash_29, undefined, t57792, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t57789, uint32_t(2)); }), ({ Value t57794 = G.BAND_2626; element(t57794, ({ const Value t57793[] = {add(add(s2_28717, Value((num(q2_28722->v) * 2.0))), d_28725), Value(8.0)}; call(G.mod2_2693, undefined, t57793, uint32_t(2)); })); }), made(SHAPE(509), {Value(0.8)})}; call(G.plate2_2645, undefined, t57788, uint32_t(9)); });
if (less(q2_28722->v, Value(5.0), 0)) {
(void)({ const Value t57795[] = {K_28710, P14_28713, Value(((num(d_28725) * 2.4) * k_28723)), Value(((6.0 * k_28723) + y_28724)), Value((0.7 * k_28723)), Value((0.9 * k_28723)), TX(26)}; call(G.chochin_2652, undefined, t57795, uint32_t(7)); });
}
return undefined;
}
// function 95507
Value w3523(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29577 = c[0]; 
return add(f3520(p2_29577), Value(0.4));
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
// function 97948
Value w3581(const Call& c) { Globals& G = *now_; (void)c;   const Value x_30037 = c.fn->held_()[0]; const double d_30038 = num(c.fn->held_()[1]);  Value q2_30039 = c[0]; 
return (less(({ const Value t60874[] = {Value((num(element(q2_30039, 0.0)) - num(x_30037)))}; call(G.abs10_2978, undefined, t60874, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_30039, 0.0), Value(d_30038)), element(q2_30039, 1.0)}) : q2_30039);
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
// wall2 99850
Value f3797(Value A3_31286) { 
Value H5_31287 = get(A3_31286, NM(1671), SITE(39262)); Value p_31288 = get(A3_31286, NM(1673), SITE(39263)); Value e_31289 = get(A3_31286, NM(772), SITE(39264));
if ((!truthy(({ Value t62845; t62845 = ({ const Value t62846 = H5_31287; if (t62846.none()) goto L62844; get(t62846, NM(86), SITE(39265)); }); L62844: t62845; })) || !truthy(p_31288))) {
return undefined;
}
(void)({ const Value t62847 = get(A3_31286, NM(278), SITE(39266)); ({ const Value t62848[] = {TX(2292), listed({Value(({ Value t62849 = get(p_31288, NM(0), SITE(39267)); (num(t62849) - num(element(e_31289, 0.0))); })), Value(({ Value t62850 = get(p_31288, NM(33), SITE(39268)); (num(t62850) - num(element(e_31289, 1.0))); })), Value(({ Value t62851 = get(p_31288, NM(74), SITE(39269)); (num(t62851) - num(element(e_31289, 2.0))); }))})}; invoke(t62847, NM(150), SITE(39270), t62848, uint32_t(2)); }); });
(void)({ const Value t62852 = get(A3_31286, NM(278), SITE(39271)); ({ const Value t62853[] = {TX(2289), get(H5_31287, NM(154), SITE(39272)), Value((num(get(H5_31287, NM(86), SITE(39273))) * 6.0))}; invoke(t62852, NM(757), SITE(39274), t62853, uint32_t(3)); }); });
return undefined;
}
Value w3797(const Call& c) { (void)c;  return Value(f3797(c[0])); }
// function 99950
Value w3805(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_31346 = c.fn->held_()[0];   
Value t_31359 = ({ const Value t63002 = gl_31346; ({ const Value t63003[] = {Value(256.0), Value(256.0)}; invoke(t63002, NM(1283), SITE(39401), t63003, uint32_t(2)); }); });
(void)({ const Value t63004 = gl_31346; ({ const Value t63005[] = {t_31359, call(G.canopy2_3099, undefined, nullptr, uint32_t(0))}; invoke(t63004, NM(134), SITE(39402), t63005, uint32_t(2)); }); });
return t_31359;
}
// P14 101790
Value f3832(Value y_31475, Value trim__31461, Value two6_31447, Value body__31460) { 
return (truthy(({ const Value t63288 = trim__31461; !truthy(t63288) ? t63288 : Value(less(y_31475, two6_31447, 1)); })) ? trim__31461 : body__31460);
}
// function 101918
Value w3853(const Call& c) { (void)c;     Value v_31619 = c[0]; 
return Value((equal(v_31619, null) ? 0.0 : 1.0));
}
// out_ 102613
Value w3994(const Call& c) { (void)c;     Value a2_32388 = c[0]; Value b_32389 = c[1]; Value d_32390 = c[2]; Value n4_32391 = c[3]; 
Value e_32392 = ({ const Value t64535 = b_32389; ({ const Value t64536[] = {Value(function(w3995, "", 2, {a2_32388}, 2))}; invoke(t64535, NM(41), SITE(40202), t64536, uint32_t(1)); }); }); Value f3_32393 = ({ const Value t64537 = d_32390; ({ const Value t64538[] = {Value(function(w3996, "", 2, {a2_32388}, 2))}; invoke(t64537, NM(41), SITE(40203), t64538, uint32_t(1)); }); });
return Value((({ double t64552 = ({ double t64547 = ({ double t64542 = ({ double t64541 = ({ Value t64539 = element(e_32392, 1.0); (num(t64539) * num(element(f3_32393, 2.0))); }); (t64541 - ({ Value t64540 = element(e_32392, 2.0); (num(t64540) * num(element(f3_32393, 1.0))); })); }); (t64542 * num(element(n4_32391, 0.0))); }); (t64547 + ({ double t64546 = ({ double t64545 = ({ Value t64543 = element(e_32392, 2.0); (num(t64543) * num(element(f3_32393, 0.0))); }); (t64545 - ({ Value t64544 = element(e_32392, 0.0); (num(t64544) * num(element(f3_32393, 2.0))); })); }); (t64546 * num(element(n4_32391, 1.0))); })); }); (t64552 + ({ double t64551 = ({ double t64550 = ({ Value t64548 = element(e_32392, 0.0); (num(t64548) * num(element(f3_32393, 1.0))); }); (t64550 - ({ Value t64549 = element(e_32392, 1.0); (num(t64549) * num(element(f3_32393, 0.0))); })); }); (t64551 * num(element(n4_32391, 2.0))); })); }) >= 0.0));
}
// function 102851
Value w4040(const Call& c) { (void)c;     Value p_32595 = c[0]; 
return element(p_32595, 0.0);
}
// function 139942
Value w4396(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34356 = c.fn->held_()[0];  const Value t69093 = listOf(c[0]); Value id_34359 = element(t69093, 0.0); Value p_34360 = element(t69093, 1.0); 
return made(SHAPE(676), {id_34359, (equal(id_34359, TX(2701)) ? TX(2811) : ({ const Value t69094[] = {s2_34356, id_34359}; call(G.nameOf_4231, undefined, t69094, uint32_t(2)); })), Value(equal(id_34359, TX(2701))), ({ const Value t69095[] = {p_34360}; call(G.total_4234, undefined, t69095, uint32_t(1)); })});
}
// verdict 141845
Value f4517(Value s2_34796, Value e_34797, Value me_34798, Value o_34799) { Globals& G = *now_; 
Value n3_34800 = (truthy(get(e_34797, NM(1976), SITE(44898))) ? add(TX(3065), ({ const Value t70785[] = {get(e_34797, NM(1976), SITE(44896))}; call(G.carName_4149, undefined, t70785, uint32_t(1)); })) : ({ const Value t70786[] = {s2_34796, get(e_34797, NM(1967), SITE(44897))}; call(G.nameOf_4231, undefined, t70786, uint32_t(2)); })); Value g_34801 = ({ const Value t70787[] = {get(o_34799, NM(1923), SITE(44899)), Value(3.0)}; call(G.sec4_4134, undefined, t70787, uint32_t(2)); });

return ({ Value t70799 = made(SHAPE(724), {(truthy(get(o_34799, NM(231), SITE(44900))) ? glue({({ const Value t70788[] = {n3_34800}; call(G.cap2_4196, undefined, t70788, uint32_t(1)); }), TX(3135), g_34801, TX(3136)}) : glue({TX(3137), g_34801, TX(3138)})), (truthy(get(o_34799, NM(231), SITE(44901))) ? glue({TX(3139), ({ const Value t70789[] = {n3_34800}; call(G.cap2_4196, undefined, t70789, uint32_t(1)); }), TX(3140)}) : TX(3141)), (truthy(get(o_34799, NM(231), SITE(44905))) ? glue({(truthy(({ const bool t70795 = equal(get(e_34797, NM(9), SITE(44903)), TX(3020)); !t70795 ? Value(t70795) : ({ const Value t70794[] = {get(e_34797, NM(1967), SITE(44904))}; call(G.isRival_4229, undefined, t70794, uint32_t(1)); }); })) ? ({ const Value t70790[] = {({ const Value t70791[] = {({ Value t70792 = G.RIVALS_4186; element(t70792, get(e_34797, NM(1967), SITE(44902))); })}; call(G.he_4194, undefined, t70791, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70790, uint32_t(1)); }) : ({ const Value t70793[] = {n3_34800}; call(G.cap2_4196, undefined, t70793, uint32_t(1)); })), TX(3142)}) : TX(3143)), (truthy(get(o_34799, NM(231), SITE(44912))) ? glue({({ const Value t70796[] = {n3_34800}; call(G.cap2_4196, undefined, t70796, uint32_t(1)); }), TX(3144), f4518(get(get(e_34797, NM(1968), SITE(44906)), NM(1919), SITE(44907))), TX(3145), ({ const Value t70797[] = {get(get(e_34797, NM(1968), SITE(44908)), NM(1921), SITE(44909))}; call(G.an_4135, undefined, t70797, uint32_t(1)); }), TX(3146)}) : glue({f4518(get(me_34798, NM(1919), SITE(44910))), TX(3145), ({ const Value t70798[] = {get(me_34798, NM(1921), SITE(44911))}; call(G.an_4135, undefined, t70798, uint32_t(1)); }), TX(3147), g_34801, TX(3148)})), (truthy(get(o_34799, NM(231), SITE(44913))) ? glue({TX(3149), n3_34800, TX(3150)}) : glue({TX(3151)})), (truthy(get(o_34799, NM(231), SITE(44914))) ? glue({TX(3152), g_34801, TX(3153)}) : glue({TX(3154), g_34801, TX(3153)}))}); element(t70799, get(o_34799, NM(1922), SITE(44915))); });
}
// function 141932
Value w4521(const Call& c) { (void)c;   const Value car3_34813 = c.fn->held_()[0];  Value x_34825 = c[0]; 
return Value(!equal(x_34825, car3_34813));
}
// without3 142203
Value f4551(Value s2_34915) { Globals& G = *now_; 
Value swap3_34916 = Value(function(w4552, "swap3", 1, {}, 2)); Value e_34917 = get(s2_34915, NM(1899), SITE(45486));
(void)({ const Value t71362 = get(s2_34915, NM(1363), SITE(45487)); ({ const Value t71363[] = {swap3_34916}; invoke(t71362, NM(12), SITE(45488), t71363, uint32_t(1)); }); });
(void)f4552(get(s2_34915, NM(1890), SITE(45489)));
(void)({ const Value t71366 = ({ const Value t71364 = get(s2_34915, NM(1654), SITE(45490)); ({ const Value t71365[] = {Value(function(w4553, "", 1, {}, 2))}; invoke(t71364, NM(4), SITE(45491), t71365, uint32_t(1)); }); }); set(s2_34915, NM(1654), t71366, SITE(45492)); t71366; });
(void)({ const Value t71370 = ({ const Value t71368 = ({ const Value t71367 = get(s2_34915, NM(1896), SITE(45493)); truthy(t71367) ? t71367 : Value(array()); }); ({ const Value t71369[] = {Value(function(w4554, "", 1, {}, 2))}; invoke(t71368, NM(4), SITE(45494), t71369, uint32_t(1)); }); }); set(s2_34915, NM(1896), t71370, SITE(45495)); t71370; });
(void)({ const Value t71374 = ({ const Value t71372 = ({ const Value t71371 = get(s2_34915, NM(385), SITE(45496)); truthy(t71371) ? t71371 : Value(array()); }); ({ const Value t71373[] = {Value(function(w4555, "", 1, {}, 2))}; invoke(t71372, NM(4), SITE(45497), t71373, uint32_t(1)); }); }); set(s2_34915, NM(385), t71374, SITE(45498)); t71374; });
if (truthy(({ const Value t71381 = ({ const Value t71375 = e_34917; !truthy(t71375) ? t71375 : Value(equal(get(e_34917, NM(9), SITE(45499)), TX(2934))); }); !truthy(t71381) ? t71381 : ({ const Value t71380 = ({ const Value t71376 = G.GONE_3916; ({ const Value t71377[] = {get(e_34917, NM(878), SITE(45500))}; invoke(t71376, NM(10), SITE(45501), t71377, uint32_t(1)); }); }); truthy(t71380) ? t71380 : ({ const Value t71378 = G.GONE_3916; ({ const Value t71379[] = {get(e_34917, NM(1976), SITE(45502))}; invoke(t71378, NM(10), SITE(45503), t71379, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t71382 = 5.0; set(e_34917, NM(878), Value(t71382), SITE(45504)); t71382; });
(void)({ const double t71383 = 23.0; set(e_34917, NM(1976), Value(t71383), SITE(45505)); t71383; });
(void)({ const Value t71386 = ({ const Value t71384 = get(e_34917, NM(1969), SITE(45506)); ({ const Value t71385[] = {Value(function(w4556, "", 1, {}, 2))}; invoke(t71384, NM(41), SITE(45507), t71385, uint32_t(1)); }); }); set(e_34917, NM(1969), t71386, SITE(45508)); t71386; });
}
}
return s2_34915;
}
// function 142255
Value w4566(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_34930 = c.fn->held_()[0]; const Value s2_34929 = c.fn->held_()[1];  Value q2_34950 = c[0]; 
Value m3_34951 = (truthy(get(q2_34950, NM(878), SITE(45645))) ? listed({made(SHAPE(700), {TX(26)})}) : ({ const Value t71540 = refs_34930; ({ const Value t71541[] = {Value(function(w4567, "", 1, {s2_34929, q2_34950}, 2))}; invoke(t71540, NM(41), SITE(45644), t71541, uint32_t(1)); }); })); Value good_34952 = ({ const Value t71546 = ({ const Value t71542 = m3_34951; ({ const Value t71543[] = {Value(function(w4568, "", 1, {}, 2))}; invoke(t71542, NM(326), SITE(45646), t71543, uint32_t(1)); }); }); truthy(t71546) ? t71546 : ({ const Value t71544 = m3_34951; ({ const Value t71545[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t71544, NM(326), SITE(45647), t71545, uint32_t(1)); }); }); }); double fast_34953 = (truthy(({ const Value t71555 = get(q2_34950, NM(1960), SITE(45653)); !truthy(t71555) ? t71555 : ({ Value t71553; t71553 = ({ const Value t71554 = good_34952; if (t71554.none()) goto L71552; get(t71554, NM(898), SITE(45654)); }); L71552: t71553; }); })) ? ({ double t71551 = f4384(get(good_34952, NM(898), SITE(45648)), undefined, undefined); (t71551 / num(({ const Value t71547 = global(NM(39), SITE(45649)); ({ Arr* t71548 = array(1); spread(t71548, ({ const Value t71549 = get(q2_34950, NM(1363), SITE(45650)); ({ const Value t71550[] = {Value(function(w4570, "", 1, {}, 2))}; invoke(t71549, NM(41), SITE(45651), t71550, uint32_t(1)); }); })); const Value t71548r = invoke(t71547, NM(251), SITE(45652), t71548->a, uint32_t(t71548->n)); keep(t71548); t71548r; }); }))); }) : 1.0);
return made(SHAPE(736), {q2_34950, (truthy(good_34952) ? TX(26) : ({ const Value t71560 = element(({ const Value t71558 = ({ const Value t71556 = m3_34951; ({ const Value t71557[] = {Value(function(w4571, "", 1, {}, 2))}; invoke(t71556, NM(41), SITE(45655), t71557, uint32_t(1)); }); }); ({ const Value t71559[] = {Value(function(w4572, "", 2, {}, 2))}; invoke(t71558, NM(21), SITE(45656), t71559, uint32_t(1)); }); }), 0.0); truthy(t71560) ? t71560 : TX(3366); })), (truthy(good_34952) ? ({ const Value t71561 = get(good_34952, NM(1963), SITE(45657)); !t71561.none() ? t71561 : Value(0.0); }) : ({ Value t71563 = get(q2_34950, NM(1881), SITE(45658)); add(t71563, ({ const Value t71562 = get(q2_34950, NM(1961), SITE(45659)); truthy(t71562) ? t71562 : Value(0.0); })); })), Value(({ double t71575 = ({ double t71574 = ({ Value t71570 = ({ Value t71569 = ({ Value t71566 = ({ const Value t71564[] = {q2_34950}; call(G.RANK_4334, undefined, t71564, uint32_t(1)); }); add(t71566, Value((truthy(({ const Value t71565 = get(q2_34950, NM(1960), SITE(45660)); !truthy(t71565) ? t71565 : Value(less(get(get(s2_34929, NM(1802), SITE(45661)), NM(930), SITE(45662)), Value(2.0), 1)); })) ? ((fast_34953 < 1.015) ? 5.0 : ((fast_34953 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t71569, Value((truthy(({ const Value t71568 = get(q2_34950, NM(1925), SITE(45663)); !truthy(t71568) ? t71568 : get(({ Value t71567 = get(s2_34929, NM(1895), SITE(45664)); element(t71567, get(q2_34950, NM(1925), SITE(45665))); }), NM(1926), SITE(45666)); })) ? 0.5 : 0.0))); }); (num(t71570) - (equal(get(q2_34950, NM(167), SITE(45667)), TX(3025)) ? 1.0 : 0.0)); }); (t71574 + (truthy(({ const Value t71573 = get(q2_34950, NM(1420), SITE(45668)); !truthy(t71573) ? t71573 : ({ const Value t71571 = refs_34930; ({ const Value t71572[] = {Value(function(w4573, "", 1, {s2_34929, q2_34950}, 2))}; invoke(t71571, NM(8), SITE(45669), t71572, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t71575 - (((equal(get(q2_34950, NM(9), SITE(45670)), TX(3002)) && !truthy(get(q2_34950, NM(1420), SITE(45671)))) && less(get(s2_34929, NM(18), SITE(45672)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 143802
Value w4689(const Call& c) { (void)c;   const Value s2_35361 = c.fn->held_()[0];  Value p2_35378 = c[0]; 
(void)({ const Value t72514 = p2_35378; ({ const Value t72515[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3619), Value(1.0), Value(0.015)}; invoke(t72514, NM(97), SITE(46315), t72515, uint32_t(7)); }); });
(void)({ const Value t72516 = p2_35378; ({ const Value t72517[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3622)}; invoke(t72516, NM(97), SITE(46316), t72517, uint32_t(5)); }); });
if (!equal(get(s2_35361, NM(2045), SITE(46317)), Value(1.0))) {
(void)({ const Value t72518 = p2_35378; ({ const Value t72519[] = {Value(0.09), Value(0.13), Value(function(w4690, "", 1, {}, 2)), Value((-0.75))}; invoke(t72518, NM(404), SITE(46318), t72519, uint32_t(4)); }); });
}
(void)({ const Value t72520 = p2_35378; ({ const Value t72521[] = {TX(3623), Value(0.15), Value(0.025), Value(0.05), TX(252)}; invoke(t72520, NM(93), SITE(46319), t72521, uint32_t(5)); }); });
return undefined;
}
// function 144173
Value w4723(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35499 = c[0]; 
return ({ const Value t72740[] = {p2_35499}; call(G.silencer_3732, undefined, t72740, uint32_t(1)); });
}
// function 145588
Value w4849(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35953 = c[0]; 
(void)({ const Value t74010 = p2_35953; ({ const Value t74011[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t74010, NM(281), SITE(47085), t74011, uint32_t(3)); }); });
(void)({ const Value t74012 = p2_35953; ({ const Value t74013[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t74014[] = {TX(3876)}; call(dim6_35845, undefined, t74014, uint32_t(1)); }), G.INK12_4493, Value(0.03)}; invoke(t74012, NM(97), SITE(47086), t74013, uint32_t(7)); }); });
(void)({ const Value t74015 = p2_35953; ({ const Value t74016[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t74017[] = {TX(3877)}; call(dim6_35845, undefined, t74017, uint32_t(1)); }), G.INK12_4493, Value(0.02)}; invoke(t74015, NM(97), SITE(47087), t74016, uint32_t(7)); }); });
(void)({ const Value t74018 = p2_35953; ({ const Value t74019[] = {TX(3878), Value(0.26), Value(0.1), Value(0.07), ({ const Value t74020[] = {TX(3877)}; call(dim6_35845, undefined, t74020, uint32_t(1)); })}; invoke(t74018, NM(93), SITE(47088), t74019, uint32_t(5)); }); });
return undefined;
}
// function 146263
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36071 = c[0]; 
return ({ const Value t74452[] = {p2_36071, made(SHAPE(268), {Value((truthy(get(get(H5_36004, NM(57), SITE(47335)), NM(2083), SITE(47336))) ? 2.0 : (truthy(get(get(H5_36004, NM(57), SITE(47333)), NM(2088), SITE(47334))) ? 1.0 : 0.0)))})}; call(G.overall_4541, undefined, t74452, uint32_t(2)); });
}
// function 147722
Value w5050(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36523 = c.fn->held_()[0]; const double push_36535 = num(c.fn->held_()[1]);  Value p_36541 = c[0]; 
return ({ const Value t75514[] = {p_36541, add(get(P14_36523, NM(310), SITE(47972)), Value(0.72)), Value(6.0), Value((push_36535 * 0.25))}; call(G.tyres_4575, undefined, t75514, uint32_t(4)); });
}
// push 147774
Value f5071(Value t_36593, double hit2_36587) { Globals& G = *now_; 
return (less(t_36593, Value(hit2_36587), 0) ? Value(0.0) : ({ const Value t75605[] = {Value(((f5070(t_36593, hit2_36587) * 1.6) + 0.05))}; call(G.clamp37_4560, undefined, t75605, uint32_t(1)); }));
}
// view 147830
Value w5092(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36651 = truthy(c.fn->held_()[0]); const Value X_36652 = c.fn->held_()[1];  Value t_36654 = c[0]; 
return (truthy(({ const bool t75693 = v_36651; !t75693 ? Value(t75693) : ({ const Value t75692[] = {t_36654, Value(4.2), Value(7.6)}; call(G.on6_4565, undefined, t75692, uint32_t(3)); }); })) ? listed({add(X_36652, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_36652, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 148189
Value w5154(const Call& c) { (void)c;   const Value w_36915 = c.fn->held_()[0]; const Value G14_36913 = c.fn->held_()[1]; const Value n3_36914 = c.fn->held_()[2]; const Value c2_36912 = c.fn->held_()[3];  Value p2_36934 = c[0]; 
(void)({ const Value t76267 = p2_36934; ({ const Value t76268[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t76267, NM(281), SITE(48450), t76268, uint32_t(3)); }); });
(void)({ const Value t76269 = p2_36934; ({ const Value t76270[] = {Value(0.0), get(w_36915, NM(97), SITE(48451)), Value(function(w5155, "", 1, {G14_36913, n3_36914, c2_36912}, 2))}; invoke(t76269, NM(404), SITE(48452), t76270, uint32_t(3)); }); });
return undefined;
}
// blower 148307
Value f5186(Value c2_37042) { Globals& G = *now_; 
const Value t76432 = c2_37042; needObject(t76432); Value G14_37043 = get(t76432, NM(398), SITE(48544)); Value d_37044 = ({ const Value t76433[] = {G14_37043}; call(G.side6_4629, undefined, t76433, uint32_t(1)); }); Value mx_37045 = ({ Value t76435 = ({ const Value t76434[] = {G14_37043}; call(G.lean4_4630, undefined, t76434, uint32_t(1)); }); add(t76435, Value((num(d_37044) * 0.1))); }); double gx_37046 = (num(mx_37045) - (num(d_37044) * 0.5));
return made(SHAPE(758), {TX(2546), listed({Value((num(mx_37045) - (num(d_37044) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_37042, NM(877), SITE(48545)), TX(2546)})}), ({ Arr* t76436 = array(4); t76436->push(listed({Value(0.08), TX(4226)})); t76436->push(listed({Value(0.38), TX(3642)})); spread(t76436, ({ const Value t76437[] = {({ const Value t76438[] = {Value(3.25), Value(4.0)}; call(G.backs2_4400, undefined, t76438, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76437, uint32_t(2)); })); t76436->push(listed({Value(4.43), TX(4220)})); Value{t76436}; }), Value(function(w5187, "at", 1, {G14_37043, c2_37042, mx_37045, d_37044, Value(gx_37046)}, 0))});
}
Value w5186(const Call& c) { (void)c;  return Value(f5186(c[0])); }
// at 148438
Value w5216(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37145 = c.fn->held_()[0]; const bool mix__37149 = truthy(c.fn->held_()[1]); const double mx_37148 = num(c.fn->held_()[2]); const Value d_37147 = c.fn->held_()[3]; const Value G14_37146 = c.fn->held_()[4];  Value t_37150 = c[0]; 
Value m3_37151 = ({ Value t76616 = get(c2_37145, NM(877), SITE(48641)); Value t76617 = ((mix__37149 && equal(get(c2_37145, NM(877), SITE(48642)), TX(2707))) ? listed({listed({Value(0.0), Value((mx_37148 + (num(d_37147) * 0.25))), TX(48), made(SHAPE(92), {TX(82)})})}) : listed({listed({Value(0.0), Value(mx_37148), TX(4075), made(SHAPE(92), {(mix__37149 ? TX(1107) : TX(4244))})}), listed({Value(2.2), Value(mx_37148), (mix__37149 ? TX(1091) : TX(969))}), listed({Value(3.1), Value(mx_37148), TX(3792)})})); f4697(t_37150, t76616, t76617, made(SHAPE(171), {Value((-num(d_37147)))})); });
if (equal(get(m3_37151, NM(84), SITE(48643)), TX(4075))) {
(void)({ double t76618 = (mx_37148 - (num(d_37147) * 0.5)); f4698(m3_37151, Value(t76618), get(G14_37146, NM(2040), SITE(48644)), undefined); });
}
if (equal(get(m3_37151, NM(10), SITE(48645)), TX(82))) {
{
(void)f4698(m3_37151, Value((mx_37148 - (num(d_37147) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(896), {made(SHAPE(897), {Value(({ Value t76621 = ({ const Value t76619[] = {t_37150, Value(0.06), Value(0.4)}; call(G.S21_4622, undefined, t76619, uint32_t(3)); }); (num(t76621) * (1.0 - num(({ const Value t76620[] = {t_37150, Value(3.3), Value(3.65)}; call(G.S21_4622, undefined, t76620, uint32_t(3)); })))); })), Value((mix__37149 ? (0.009 * std::sin((num(t_37150) * 74.0))) : 0.0)), Value(false)}), listed({m3_37151}), (((equal(get(c2_37145, NM(877), SITE(48646)), TX(2707)) && equal(get(G14_37146, NM(9), SITE(48647)), TX(2311))) && !truthy(get(G14_37146, NM(525), SITE(48648)))) ? listed({Value(function(w5217, "", 1, {}, 2))}) : Value(array())), ((mix__37149 && equal(get(c2_37145, NM(877), SITE(48651)), TX(2707))) ? listed({Value((mx_37148 + (num(d_37147) * 0.02))), Value(1.14), get(G14_37146, NM(1805), SITE(48649)), get(G14_37146, NM(2040), SITE(48650))}) : null)});
}
// setUi 157595
Value f5408(double v_37920) { Globals& G = *now_; 
(void)({ const double t78371 = v_37920; set(G.S36_4966, NM(2213), Value(t78371), SITE(50234)); t78371; });
(void)({ const Value t78372 = G.store4_3934; ({ const Value t78373[] = {TX(4449), Value(v_37920)}; invoke(t78372, NM(150), SITE(50235), t78373, uint32_t(2)); }); });
(void)f5405();
(void)f5411();
(void)f5409();
if (equal(get(G.S36_4966, NM(288), SITE(50236)), TX(178))) {
(void)({ const Value t78374 = G.garage2_5133; ({ const Value t78375[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t78374, NM(425), SITE(50237), t78375, uint32_t(1)); }); });
}
return undefined;
}
// calmer 616
Value w5535(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t79911; t79911 = ({ const Value t79912 = G.quiet_71; if (t79912.none()) goto L79910; get(t79912, NM(2223), SITE(51826)); }); L79910: t79911; })));
}
// constructor 1382
Value w5594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38698 = c[0]; Value onSize_38699 = c[1]; Value t80899 = c[2]; if (t80899.undef()) t80899 = G.LIVE_128; Value live3_38700 = t80899; 
(void)({ const Value t80900 = el2_38698; set(self, NM(290), t80900, SITE(52684)); t80900; });
(void)({ const Value t80901 = live3_38700; set(self, NM(757), t80901, SITE(52685)); t80901; });
(void)({ const Value t80904 = ({ const Value t80902 = el2_38698; ({ const Value t80903[] = {TX(304), live3_38700}; invoke(t80902, NM(592), SITE(52686), t80903, uint32_t(2)); }); }); set(self, NM(0), t80904, SITE(52687)); t80904; });
(void)({ const double t80906 = ({ const double t80905 = 0.0; set(self, NM(155), Value(t80905), SITE(52688)); t80905; }); set(self, NM(32), Value(t80906), SITE(52689)); t80906; });
(void)({ const Value t80907 = onSize_38699; set(self, NM(2397), t80907, SITE(52690)); t80907; });
(void)({ const Value t80909 = ({ const Value t80908[] = {Value(function(w5595, "", 0, {self}, 2))}; construct(global(NM(2398), SITE(52691)), t80908, uint32_t(1)); }); set(self, NM(772), t80909, SITE(52692)); t80909; });
(void)({ const Value t80910 = get(self, NM(772), SITE(52693)); ({ const Value t80911[] = {el2_38698}; invoke(t80910, NM(2399), SITE(52694), t80911, uint32_t(1)); }); });
(void)({ const Value t80912 = self; invoke(t80912, NM(2400), SITE(52695), nullptr, uint32_t(0)); });
return self;
}
// flank 1674
Value w5629(const Call& c) { Globals& G = *now_; (void)c;     Value w_38835 = c[0]; 
return (truthy(get(G.HUD_142, NM(1545), SITE(53014))) ? Value(0.0) : (truthy(get(G.upright_138, NM(2223), SITE(53013))) ? ({ const Value t81223[] = {Value((num(w_38835) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp2_117, undefined, t81223, uint32_t(3)); }) : (truthy(({ const Value t81225 = get(G.low_139, NM(2223), SITE(53012)); !truthy(t81225) ? t81225 : call(G.there_141, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t81224[] = {Value((num(w_38835) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_117, undefined, t81224, uint32_t(3)); }) : Value(0.0))));
}
// topOf2 2065
Value f5697(Value km_39154, Value U2_39121) { 
return (f5696(U2_39121) ? Value((std::ceil(((num(km_39154) / 1.609) / 20.0)) * 20.0)) : km_39154);
}
// figured 2066
Value w5699(const Call& c) { (void)c;   const Value SANS3_39123 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value mix38_39111 = c.fn->held_()[2]; const Value U2_39121 = c.fn->held_()[3];  Value p_39157 = c[0]; Value x_39158 = c[1]; Value y_39159 = c[2]; Value r_39160 = c[3]; Value km_39161 = c[4]; const Value t81809 = c[5]; needObject(t81809); Value a0_39162 = get(t81809, NM(2426), SITE(53508)); Value a1_39163 = get(t81809, NM(2427), SITE(53509)); Value t81810 = get(t81809, NM(268), SITE(53510)); if (t81810.undef()) t81810 = Value(20.0); Value every_39164 = t81810; Value t81811 = get(t81809, NM(155), SITE(53511)); if (t81811.undef()) t81811 = Value(9.0); Value h4_39165 = t81811; Value t81812 = get(t81809, NM(196), SITE(53512)); if (t81812.undef()) t81812 = TX(4780); Value ink_39166 = t81812; Value t81813 = get(t81809, NM(92), SITE(53513)); if (t81813.undef()) t81813 = SANS3_39123; Value st4_39167 = t81813; Value t81814 = get(t81809, NM(404), SITE(53514)); if (t81814.undef()) t81814 = Value(0.7); Value q2_39168 = t81814; Value t81815 = get(t81809, NM(190), SITE(53515)); if (t81815.undef()) t81815 = listed({Value(0.15), Value(0.1)}); Value L2_39169 = t81815; Value t81816 = get(t81809, NM(736), SITE(53516)); if (t81816.undef()) t81816 = listed({Value(2.6), Value(1.6)}); Value W6_39170 = t81816; Value t81817 = get(t81809, NM(313), SITE(53517)); if (t81817.undef()) t81817 = Value(999.0); Value thin2_39171 = t81817; Value t81818 = get(t81809, NM(2400), SITE(53518)); if (t81818.undef()) t81818 = Value(0.34); Value fit3_39172 = t81818; Value t81819 = get(t81809, NM(1600), SITE(53519)); if (t81819.undef()) t81819 = Value(0.0); Value skip_39173 = t81819; 
Value top2_39174 = f5697(km_39161, U2_39121); double n3_39175 = (num(top2_39174) / 10.0);
{ double i_39176 = 0.0;
for (; (i_39176 <= n3_39175); (i_39176 = (i_39176 + 1.0))) {
{
Value a2_39177 = ({ const Value t81821[] = {({ const Value t81822[] = {a0_39162, a1_39163, Value((i_39176 / n3_39175))}; call(mix38_39111, undefined, t81822, uint32_t(3)); })}; call(clk2_39110, undefined, t81821, uint32_t(1)); }); double c2_39178 = std::cos(num(a2_39177)); double s2_39179 = std::sin(num(a2_39177)); double b_39180 = Jmod(i_39176, 2.0);
(void)({ const Value t81823 = p_39157; ({ const Value t81824[] = {ink_39166, element(W6_39170, b_39180), add(x_39158, Value((c2_39178 * num(r_39160)))), add(y_39159, Value((s2_39179 * num(r_39160)))), add(x_39158, Value(({ double t81825 = (c2_39178 * num(r_39160)); (t81825 * (1.0 - num(element(L2_39169, b_39180)))); }))), add(y_39159, Value(({ double t81826 = (s2_39179 * num(r_39160)); (t81826 * (1.0 - num(element(L2_39169, b_39180)))); })))}; invoke(t81823, NM(195), SITE(53520), t81824, uint32_t(6)); }); });
if (truthy(({ const Value t81827 = skip_39173; !truthy(t81827) ? t81827 : Value((i_39176 == n3_39175)); }))) {
continue;
}
if ((less(Value((i_39176 * 10.0)), thin2_39171, 2) ? (Jmod((i_39176 * 10.0), num(every_39164)) == 0.0) : (({ double t81828 = ((i_39176 * 10.0) - num(thin2_39171)); Jmod(t81828, (2.0 * num(every_39164))); }) == 0.0))) {
(void)({ const Value t81829 = p_39157; ({ const Value t81830[] = {Value(toStr(Value((i_39176 * 10.0)))), add(x_39158, Value(((c2_39178 * num(r_39160)) * num(q2_39168)))), add(y_39159, Value(((s2_39179 * num(r_39160)) * num(q2_39168)))), h4_39165, ink_39166, ({ Obj* t81831 = object(2); copyInto(t81831, st4_39167); t81831->put(NM(2400), Value((num(r_39160) * num(fit3_39172)))); Value{t81831}; })}; invoke(t81829, NM(2430), SITE(53521), t81830, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 2368
Value w5726(const Call& c) { (void)c;   const Value fuel2_39116 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value volt2_39118 = c.fn->held_()[3]; const Value SOFT7_39127 = c.fn->held_()[4];  Value p_39307 = c[0]; Value S37_39308 = c[1]; Value D9_39309 = c[2]; Value v_39310 = c[3]; 
Value t_39311 = get(v_39310, NM(93), SITE(53785));
double y_39312 = (12.0 - (76.0 * num(({ const Value t82286[] = {t_39311, D9_39309}; call(fuel2_39116, undefined, t82286, uint32_t(2)); }))));
(void)({ const Value t82287 = p_39307; ({ const Value t82288[] = {Value(81.0), Value((y_39312 - 1.4)), Value(12.0), Value(2.8), TX(4934)}; invoke(t82287, NM(227), SITE(53786), t82288, uint32_t(5)); }); });
(void)({ const Value t82289 = p_39307; ({ const Value t82290[] = {Value(114.0), Value((-34.0)), ({ const Value t82291[] = {Value(((-44.0) + (88.0 * num(({ const Value t82292[] = {({ const Value t82293[] = {t_39311}; call(volt2_39118, undefined, t82293, uint32_t(1)); })}; call(clamp50_39112, undefined, t82292, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82291, uint32_t(1)); }), TX(915), Value(25.0), Value(1.8), TX(4928), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82289, NM(522), SITE(53787), t82290, uint32_t(9)); }); });
(void)({ const Value t82294 = p_39307; ({ const Value t82295[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(4935), ({ const Value t82296 = get(v_39310, NM(171), SITE(53788)); !truthy(t82296) ? t82296 : Value(!truthy(get(t_39311, NM(2178), SITE(53789)))); }), TX(4924)}; invoke(t82294, NM(217), SITE(53790), t82295, uint32_t(6)); }); });
(void)f5693(p_39307, get(v_39310, NM(867), SITE(53791)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(4928), TX(4936), SOFT7_39127);
(void)({ const Value t82297 = p_39307; ({ const Value t82298[] = {get(v_39310, NM(2439), SITE(53792)), Value((-34.0)), Value(50.4), Value(7.0), TX(4933), made(SHAPE(1026), {Value(1.0), Value(40.0)})}; invoke(t82297, NM(60), SITE(53793), t82298, uint32_t(6)); }); });
(void)({ const Value t82299 = p_39307; ({ const Value t82300[] = {get(v_39310, NM(57), SITE(53794)), Value(37.0), Value(47.0), Value(14.0), ({ const Value t82301 = v_39310; ({ const Value t82302[] = {TX(4926), TX(4937)}; invoke(t82301, NM(196), SITE(53795), t82302, uint32_t(2)); }); }), ({ Obj* t82303 = object(2); copyInto(t82303, SOFT7_39127); t82303->put(NM(2400), Value(18.0)); Value{t82303}; })}; invoke(t82299, NM(2430), SITE(53796), t82300, uint32_t(6)); }); });
(void)({ const Value t82304 = p_39307; ({ const Value t82305[] = {Value((-34.0)), Value((-14.0)), ({ const Value t82306 = p_39307; ({ const Value t82307[] = {S37_39308, get(v_39310, NM(28), SITE(53797))}; invoke(t82306, NM(1353), SITE(53798), t82307, uint32_t(2)); }); }), TX(915), Value(62.0), Value(2.8), TX(4938), Value(12.0)}; invoke(t82304, NM(522), SITE(53799), t82305, uint32_t(8)); }); });
(void)({ const Value t82308 = p_39307; ({ const Value t82309[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(4932)}; invoke(t82308, NM(207), SITE(53800), t82309, uint32_t(4)); }); });
return undefined;
}
// clk 4649
Value w5879(const Call& c) { Globals& G = *now_; (void)c;     Value d_40395 = c[0]; 
return Value((({ double t84948 = (num(d_40395) - 90.0); (t84948 * G.PI_165); }) / 180.0));
}
// chrome 4921
Value w5902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40599 = c[0]; Value py2_40600 = c[1]; Value r_40601 = c[2]; 
Value g_40602 = ({ const Value t85233 = get(self, NM(0), SITE(55516)); ({ const Value t85234[] = {Value((num(px3_40599) - (num(r_40601) * 0.6))), Value((num(py2_40600) - num(r_40601))), add(px3_40599, Value((num(r_40601) * 0.6))), add(py2_40600, r_40601)}; invoke(t85233, NM(225), SITE(55517), t85234, uint32_t(4)); }); });
(void)({ const Value t85235 = listed({listed({Value(0.0), TX(2541)}), listed({Value(0.2), TX(5385)}), listed({Value(0.42), TX(5386)}), listed({Value(0.55), TX(5264)}), listed({Value(0.74), TX(5387)}), listed({Value(1.0), TX(5255)})}); ({ const Value t85236[] = {Value(function(w5903, "", 1, {g_40602}, 2))}; invoke(t85235, NM(12), SITE(55518), t85236, uint32_t(1)); }); });
return g_40602;
}
// function 5970
Value w5995(const Call& c) { (void)c;     Value q2_41109 = c[0]; Value i_41110 = c[1]; 
return add(q2_41109, Value((truthy(double(i32(num(i_41110)) & i32(1.0))) ? 3.0 : 2.0)));
}
// function 6525
Value w6044(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41349 = c.fn->held_()[0]; const Value S37_41347 = c.fn->held_()[1]; const Value p_41346 = c.fn->held_()[2];  Value i_41351 = c[0]; Value f4_41352 = c[1]; 
if (truthy(({ const Value t87626 = v_41349; ({ const Value t87627[] = {Value((num(f4_41352) * num(get(S37_41347, NM(252), SITE(57026)))))}; invoke(t87626, NM(180), SITE(57027), t87627, uint32_t(1)); }); }))) {
(void)({ const Value t87628 = self; ({ const Value t87629[] = {p_41346, f4_41352, (({ double t87630 = (num(f4_41352) * num(get(S37_41347, NM(252), SITE(57028)))); less(Value(t87630), get(S37_41347, NM(1067), SITE(57029)), 3); }) ? TX(5803) : TX(5811))}; invoke(t87628, NM(1564), SITE(57030), t87629, uint32_t(3)); }); });
}
return undefined;
}
// pos 6569
Value w6051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41377 = c[0]; Value r_41378 = c[1]; 
Value f3_41379 = ({ const Value t87684[] = {Value((num(r_41378) / num(get(S37_41377, NM(252), SITE(57064)))))}; call(G.clamp3_167, undefined, t87684, uint32_t(1)); }); const Value t87687 = listOf(({ const Value t87685 = self; ({ const Value t87686[] = {Value((-1.0)), f3_41379}; invoke(t87685, NM(601), SITE(57065), t87686, uint32_t(2)); }); })); Value x_41380 = element(t87687, 0.0); Value y_41381 = element(t87687, 1.0);
return listed({add(add(x_41380, Value((num(({ const Value t87688[] = {Value(20.0), Value(9.0), f3_41379}; call(G.mix2_169, undefined, t87688, uint32_t(3)); })) / 2.0))), Value(3.0)), y_41381, Value(1.0), Value(0.0)});
}
// box 7927
Value w6154(const Call& c) { (void)c;     Value L2_41834 = c[0]; 
double a2_41835 = 9.0; double b_41836 = (-9.0); double d_41837 = 9.0; double e_41838 = (-9.0);
for (Walk t88833(L2_41834); t88833.next();) { Value l_41839 = t88833.now();
for (Walk t88834(l_41839); t88834.next();) { const Value t88835 = listOf(t88834.now()); Value x_41840 = element(t88835, 0.0); Value y_41841 = element(t88835, 1.0);
{
(void)(a2_41835 = Jmin(a2_41835, num(x_41840)));
(void)(b_41836 = Jmax(b_41836, num(x_41840)));
(void)(d_41837 = Jmin(d_41837, num(y_41841)));
(void)(e_41838 = Jmax(e_41838, num(y_41841)));
}
}
}
return listed({Value(a2_41835), Value(b_41836), Value(d_41837), Value(e_41838)});
}
// near2 10954
Value w6361(const Call& c) { (void)c;     Value K_42995 = c[0]; 
return ({ const Value t91574 = global(NM(2), SITE(59780)); ({ const Value t91575[] = {Value(function(w6362, "", 1, {K_42995}, 2)), made(SHAPE(482), {Value(function(w6363, "sun", 1, {K_42995}, 2))})}; invoke(t91574, NM(400), SITE(59781), t91575, uint32_t(2)); }); });
}
// gasometer 12864
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value K_43856 = c[0]; Value i_43857 = c[1]; Value T4_43858 = c[2]; 
Value P14_43859 = f89(K_43856, T4_43858, made(SHAPE(1113), {Value(1.0)})); bool big3_43860 = less(({ const Value t94136 = T4_43858; ({ const Value t94137[] = {Value(1.0)}; invoke(t94136, NM(97), SITE(61697), t94137, uint32_t(1)); }); }), Value(0.6), 0); double w_43861 = (big3_43860 ? 68.0 : 45.0); double h4_43862 = (big3_43860 ? 112.0 : 66.0); Value q2_43863 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t94138 = P14_43859; ({ const Value t94139[] = {Value(((-w_43861) / 2.0)), Value(0.0), Value(w_43861), Value(h4_43862), q2_43863}; invoke(t94138, NM(215), SITE(61698), t94139, uint32_t(5)); }); });
(void)({ const Value t94140 = P14_43859; ({ const Value t94141[] = {listed({listed({Value(((-w_43861) / 2.0)), Value(h4_43862)}), listed({Value(((-w_43861) * 0.3)), Value((h4_43862 + (w_43861 * 0.07)))}), listed({Value((w_43861 * 0.3)), Value((h4_43862 + (w_43861 * 0.07)))}), listed({Value((w_43861 / 2.0)), Value(h4_43862)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t94140, NM(203), SITE(61699), t94141, uint32_t(2)); }); });
Value l_43864 = Value(array());
{ double e_43865 = 1.0;
for (; (e_43865 < 10.0); (e_43865 = (e_43865 + 1.0))) {
{
double a2_43866 = (((-std::cos(((e_43865 / 10.0) * M_PI))) * w_43861) / 2.0);
(void)({ const Value t94143 = l_43864; ({ const Value t94144[] = {listed({listed({Value(a2_43866), Value(0.0)}), listed({Value(a2_43866), Value(h4_43862)})})}; invoke(t94143, NM(5), SITE(61700), t94144, uint32_t(1)); }); });
}
} }
{ double e_43867 = 1.0;
for (; (e_43867 < 8.0); (e_43867 = (e_43867 + 1.0))) {
(void)({ const Value t94146 = l_43864; ({ const Value t94147[] = {listed({listed({Value(((-w_43861) / 2.0)), Value(((h4_43862 * e_43867) / 8.0))}), listed({Value((w_43861 / 2.0)), Value(((h4_43862 * e_43867) / 8.0))})})}; invoke(t94146, NM(5), SITE(61701), t94147, uint32_t(1)); }); });
} }
(void)({ const Value t94148 = P14_43859; ({ const Value t94149[] = {l_43864, ({ const Value t94150 = K_43856; ({ const Value t94151[] = {({ const Value t94152 = K_43856; ({ const Value t94153[] = {get(get(K_43856, NM(190), SITE(61702)), NM(62), SITE(61703)), G.BLACK2_263, Value(0.4)}; invoke(t94152, NM(189), SITE(61704), t94153, uint32_t(3)); }); }), Value(0.32)}; invoke(t94150, NM(188), SITE(61705), t94151, uint32_t(2)); }); }), Value(0.7)}; invoke(t94148, NM(205), SITE(61706), t94149, uint32_t(3)); }); });
(void)({ const Value t94154 = P14_43859; ({ const Value t94155[] = {Value(((w_43861 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_264}; invoke(t94154, NM(204), SITE(61707), t94155, uint32_t(5)); }); });
(void)({ const Value t94156 = P14_43859; ({ const Value t94157[] = {Value(((w_43861 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_43857, NM(72), SITE(61708))}; invoke(t94156, NM(214), SITE(61709), t94157, uint32_t(9)); }); });
{ double e_43868 = 0.0;
for (; (e_43868 < 9.0); (e_43868 = (e_43868 + 1.0))) {
(void)({ const Value t94159 = P14_43859; ({ const Value t94160[] = {Value((((e_43868 - 4.0) * w_43861) / 9.0)), Value((h4_43862 + (w_43861 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_43868 * 0.02)))}; invoke(t94159, NM(217), SITE(61710), t94160, uint32_t(6)); }); });
} }
(void)({ const Value t94161 = P14_43859; ({ const Value t94162[] = {Value(0.0), Value((h4_43862 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t94161, NM(217), SITE(61711), t94162, uint32_t(5)); }); });
return undefined;
}
// manor 13620
Value w6530(const Call& c) { (void)c;     Value K_44299 = c[0]; Value i_44300 = c[1]; Value T4_44301 = c[2]; 
Value P14_44302 = f89(K_44299, T4_44301, made(SHAPE(1113), {Value(1.0)})); Value wall4_44303 = ({ Value t95505 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t95505, double(i32((num(({ const Value t95503 = T4_44301; ({ const Value t95504[] = {Value(1.0)}; invoke(t95503, NM(97), SITE(62507), t95504, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t95506 = P14_44302; ({ const Value t95507[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_44303, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t95506, NM(123), SITE(62508), t95507, uint32_t(8)); }); });
(void)({ const Value t95508 = P14_44302; ({ const Value t95509[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_44300, NM(72), SITE(62509)), made(SHAPE(1149), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t95508, NM(214), SITE(62510), t95509, uint32_t(10)); }); });
(void)({ const Value t95510 = P14_44302; ({ const Value t95511[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_44303}; invoke(t95510, NM(204), SITE(62511), t95511, uint32_t(5)); }); });
(void)({ const Value t95512 = P14_44302; ({ const Value t95513[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t95512, NM(203), SITE(62512), t95513, uint32_t(2)); }); });
{ double e_44304 = 0.0;
for (; (e_44304 < 5.0); (e_44304 = (e_44304 + 1.0))) {
(void)({ const Value t95515 = P14_44302; ({ const Value t95516[] = {Value(((-6.9) + (e_44304 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t95515, NM(204), SITE(62513), t95516, uint32_t(5)); }); });
} }
(void)({ const Value t95517 = P14_44302; ({ const Value t95518[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_44300, NM(72), SITE(62514)), Value(1.0))}; invoke(t95517, NM(214), SITE(62515), t95518, uint32_t(9)); }); });
(void)({ const Value t95519 = P14_44302; ({ const Value t95520[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t95519, NM(204), SITE(62516), t95520, uint32_t(5)); }); });
(void)({ const Value t95521 = P14_44302; ({ const Value t95522[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t95521, NM(207), SITE(62517), t95522, uint32_t(4)); }); });
for (Walk t95523(listed({Value((-16.0)), Value(14.0)})); t95523.next();) { Value a2_44305 = t95523.now();
(void)({ const Value t95524 = P14_44302; ({ const Value t95525[] = {a2_44305, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t95524, NM(204), SITE(62518), t95525, uint32_t(5)); }); });
}
(void)({ const Value t95526 = P14_44302; ({ const Value t95527[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(70), Value(2.0)}; invoke(t95526, NM(221), SITE(62519), t95527, uint32_t(5)); }); });
(void)({ const Value t95528 = P14_44302; ({ const Value t95529[] = {Value(38.0), Value(0.0), Value(21.0), TX(70), Value(4.0)}; invoke(t95528, NM(221), SITE(62520), t95529, uint32_t(5)); }); });
(void)({ const Value t95530 = P14_44302; ({ const Value t95531[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(70), Value(5.0)}; invoke(t95530, NM(221), SITE(62521), t95531, uint32_t(5)); }); });
(void)({ const Value t95532 = P14_44302; ({ const Value t95533[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t95532, NM(212), SITE(62522), t95533, uint32_t(3)); }); });
if (less(get(T4_44301, NM(191), SITE(62523)), Value(1.2), 1)) {
(void)({ const Value t95534 = P14_44302; ({ const Value t95535[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_44299, NM(300), SITE(62524)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t95534, NM(208), SITE(62525), t95535, uint32_t(5)); }); });
}
return undefined;
}
// function 13907
Value w6549(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_44444 = c.fn->held_()[0]; const Value i_44436 = c.fn->held_()[1]; const Value type_44441 = c.fn->held_()[2];   
return ({ const Value t96033[] = {P1_44444, Value(({ double t96036 = Jmod(num(get(i_44436, NM(72), SITE(62834))), 5.0); (t96036 + (truthy(({ const Value t96034 = G.SOUTH_439; ({ const Value t96035[] = {type_44441}; invoke(t96034, NM(241), SITE(62835), t96035, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t96038 = G.BRICKED_438; ({ const Value t96039[] = {type_44441}; invoke(t96038, NM(241), SITE(62837), t96039, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t96037 = G.PALE_437; element(t96037, Jmod(num(get(i_44436, NM(72), SITE(62836))), 3.0)); })), (truthy(({ const Value t96040 = listed({TX(6067), TX(6068)}); ({ const Value t96041[] = {type_44441}; invoke(t96040, NM(241), SITE(62838), t96041, uint32_t(1)); }); })) ? G.SLATE_265 : G.TILE_266)}; call(G.kirk_441, undefined, t96033, uint32_t(4)); });
}
// lakes 14062
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value X_44555 = c[0]; Value z_44556 = c[1]; Value base9_44557 = c[2]; Value k_44558 = c[3]; Value sd_44559 = c[4]; Value w_44560 = c[5]; 
Value V3_44561 = get(G.LEVEL2_443, NM(1536), SITE(63011)); Value B8_44562 = ({ const Value t96369[] = {w_44560, X_44555}; call(G.far2_345, undefined, t96369, uint32_t(2)); }); Value q2_44563 = ({ const Value t96370[] = {sd_44559, add(Value(1440.0), k_44558), Value((num(X_44555) / ((num(z_44556) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t96370, uint32_t(3)); }); Value R3_44564 = ({ const Value t96371[] = {sd_44559, add(Value(1430.0), k_44558), Value((num(X_44555) / ((num(z_44556) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96371, uint32_t(3)); });
if (less(z_44556, Value(62.0), 0)) {
return Value(({ Value t96373 = add(V3_44561, Value(1.4)); Jmax(num(t96373), ({ double t96372 = (num(base9_44557) - 1.5); (t96372 + (0.4 * num(q2_44563))); })); }));
}
if (less(z_44556, Value(78.0), 0)) {
return (less(B8_44562, Value(90.0), 0) ? Value(({ Value t96375 = add(V3_44561, Value(1.2)); Jmax(num(t96375), ({ double t96374 = (num(base9_44557) - 2.6); (t96374 + (0.5 * num(q2_44563))); })); })) : ({ const Value t96376[] = {Value((num(base9_44557) - 2.4)), add(V3_44561, Value(0.9)), ({ const Value t96377[] = {B8_44562, Value(80.0), Value(160.0)}; call(G.ease_28, undefined, t96377, uint32_t(3)); })}; call(G.mix_26, undefined, t96376, uint32_t(3)); }));
}
Value up6_44565 = ({ Value t96383 = ({ Value t96382 = ({ Value t96381 = ({ const Value t96378[] = {Value((num(base9_44557) - 2.2)), add(V3_44561, Value(1.8)), ({ const Value t96379[] = {B8_44562, Value(80.0), Value(150.0)}; call(G.ease_28, undefined, t96379, uint32_t(3)); })}; call(G.mix_26, undefined, t96378, uint32_t(3)); }); add(t96381, Value(({ double t96380 = (1.0 - std::exp(((-Jmax(0.0, (num(z_44556) - Jmax(70.0, num(B8_44562))))) / 900.0))); (t96380 * (16.0 + (20.0 * num(R3_44564)))); }))); }); add(t96382, Value((1.4 * num(q2_44563)))); }); add(t96383, Value((less(z_44556, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t96384[] = {Value((num(V3_44561) - 3.0)), up6_44565, ({ const Value t96385[] = {Value((num(z_44556) - num(B8_44562))), Value(((-14.0) - (num(z_44556) * 0.06))), Value((6.0 + (num(z_44556) * 0.06)))}; call(G.ease_28, undefined, t96385, uint32_t(3)); })}; call(G.mix_26, undefined, t96384, uint32_t(3)); });
}
// dug 14840
Value w6632(const Call& c) { (void)c;     Value K_44944 = c[0]; 
return ({ const Value t97179 = get(({ Value t97177 = get(K_44944, NM(344), SITE(63513)); element(t97177, get(K_44944, NM(345), SITE(63514))); }), NM(346), SITE(63515)); truthy(t97179) ? t97179 : get(({ Value t97178 = get(K_44944, NM(344), SITE(63516)); element(t97178, get(K_44944, NM(347), SITE(63517))); }), NM(346), SITE(63518)); });
}
// fleamarket 15842
Value w6710(const Call& c) { Globals& G = *now_; (void)c;     Value K_45310 = c[0]; Value q2_45311 = c[1]; Value T4_45312 = c[2]; 
Value P14_45313 = f89(K_45310, T4_45312, undefined);
{ double e_45314 = 0.0;
for (; (e_45314 < 4.0); (e_45314 = (e_45314 + 1.0))) {
{
double a2_45315 = ((e_45314 - 1.5) * 4.0);
(void)({ const Value t98025[] = {P14_45313, Value((a2_45315 - 1.4)), Value(2.8)}; call(G.table_502, undefined, t98025, uint32_t(3)); });
{ double u_45316 = 0.0;
for (; (u_45316 < 6.0); (u_45316 = (u_45316 + 1.0))) {
(void)({ const Value t98027 = P14_45313; ({ const Value t98028[] = {Value(((a2_45315 - 1.3) + (u_45316 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t98029[] = {get(q2_45311, NM(78), SITE(64057)), Value(e_45314), Value(u_45316)}; call(G.hash_29, undefined, t98029, uint32_t(3)); }))))), ({ Value t98031 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t98031, double(i32((num(({ const Value t98030[] = {get(q2_45311, NM(78), SITE(64058)), Value(u_45316), Value(e_45314)}; call(G.hash_29, undefined, t98030, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t98027, NM(204), SITE(64059), t98028, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_45314) & i32(1.0)))) {
(void)({ const Value t98032[] = {P14_45313, Value(a2_45315), Value(2.6), Value(1.5), ({ Value t98033 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t98033, double(i32(e_45314) >> (u32(1.0) & 31))); })}; call(G.umbrella_501, undefined, t98032, uint32_t(5)); });
}
(void)({ const Value t98034 = P14_45313; ({ const Value t98035[] = {listed({listed({listed({Value((a2_45315 + 1.8)), Value(0.0)}), listed({Value((a2_45315 + 1.8)), Value(1.7)}), listed({Value((a2_45315 + 3.0)), Value(1.7)}), listed({Value((a2_45315 + 3.0)), Value(0.0)})})}), get(P14_45313, NM(196), SITE(64060)), Value(0.9)}; invoke(t98034, NM(205), SITE(64061), t98035, uint32_t(3)); }); });
{ double u_45317 = 0.0;
for (; (u_45317 < 4.0); (u_45317 = (u_45317 + 1.0))) {
(void)({ const Value t98037 = P14_45313; ({ const Value t98038[] = {Value(((a2_45315 + 1.9) + (u_45317 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t98039 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t98039, u_45317); }), Value(false)}; invoke(t98037, NM(204), SITE(64062), t98038, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t98040[] = {K_45310}; call(G.out_496, undefined, t98040, uint32_t(1)); }))) {
{ double e_45318 = 0.0;
for (; (e_45318 < 7.0); (e_45318 = (e_45318 + 1.0))) {
(void)({ const Value t98042[] = {K_45310, q2_45311, Value(((-7.0) + (e_45318 * 2.3))), made(SHAPE(175), {Value((truthy(double(i32(e_45318) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45318 == 3.0) ? TX(60) : ({ 0.0; undefined; }))}), Value(e_45318)}; call(G.one2_498, undefined, t98042, uint32_t(5)); });
} }
}
return undefined;
}
// horn 18528
Value w6827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t99187 = self; needObject(t99187); Value Q_45759 = get(t99187, NM(1121), SITE(64871)); Value T4_45760 = get(t99187, NM(798), SITE(64872)); Value A3_45761 = get(Q_45759, NM(1790), SITE(64873)); Value s2_45762 = get(T4_45760, NM(81), SITE(64874));
(void)({ const double t99188 = Jmin(6.0, num(add(get(self, NM(1874), SITE(64875)), Value(1.0)))); set(self, NM(1874), Value(t99188), SITE(64876)); t99188; });
bool still11_45763 = less(get(self, NM(1874), SITE(64877)), Value(3.4), 1); Value l_45764 = ({ const Value t99191 = ({ const Value t99189 = get(T4_45760, NM(156), SITE(64878)); ({ const Value t99190[] = {Value(function(w6828, "", 1, {s2_45762}, 2))}; invoke(t99189, NM(4), SITE(64879), t99190, uint32_t(1)); }); }); ({ const Value t99192[] = {Value(function(w6829, "", 2, {s2_45762}, 2))}; invoke(t99191, NM(21), SITE(64880), t99192, uint32_t(1)); }); });
Box* n3_45765 = box(Value(0.0));
Value soon2_45766 = Value(function(w6830, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_45765), 0), self}, 2));
if (!still11_45763) {
(void)({ const Value t99193 = self; ({ const Value t99194[] = {Value(false)}; invoke(t99193, NM(492), SITE(64881), t99194, uint32_t(1)); }); });
}
if (still11_45763) {
return Value(0.0);
}
for (Walk t99195(l_45764); t99195.next();) { Value o_45772 = t99195.now();
{
Value c2_45773 = ({ const Value t99196[] = {o_45772}; call(G.classOf_595, undefined, t99196, uint32_t(1)); }); Value r_45774 = ({ const Value t99197 = self; invoke(t99197, NM(1274), SITE(64882), nullptr, uint32_t(0)); }); bool truck3_45775 = (equal(c2_45773, TX(1268)) || equal(c2_45773, TX(1707)));
if (less(n3_45765->v, Value(2.0), 3)) {
break;
}
if (equal(c2_45773, TX(1209))) {
{
(void)({ const double t99198 = 2.4; set(o_45772, NM(521), Value(t99198), SITE(64883)); t99198; });
(n3_45765->v = Value((num(n3_45765->v) + 1.0)));
if (less(r_45774, get(A3_45761, NM(508), SITE(64884)), 0)) {
(void)({ const Value t99199[] = {o_45772, Value(function(w6831, "", 1, {self}, 2))}; call(soon2_45766, undefined, t99199, uint32_t(2)); });
}
continue;
}
}
if (({ Value t99201 = ({ const Value t99200 = self; invoke(t99200, NM(1274), SITE(64885), nullptr, uint32_t(0)); }); less(t99201, get(A3_45761, NM(543), SITE(64886)), 0); })) {
{
(n3_45765->v = Value((num(n3_45765->v) + 1.0)));
(void)({ const Value t99202[] = {o_45772, Value(function(w6832, "", 1, {}, 2))}; call(soon2_45766, undefined, t99202, uint32_t(2)); });
}
}
if (less(r_45774, (truck3_45775 ? ({ const Value t99203 = get(A3_45761, NM(2100), SITE(64887)); !t99203.none() ? t99203 : get(A3_45761, NM(508), SITE(64888)); }) : get(A3_45761, NM(508), SITE(64889))), 0)) {
{
(n3_45765->v = Value((num(n3_45765->v) + 1.0)));
(void)({ const Value t99204[] = {o_45772, Value(function(w6833, "", 1, {Value(truck3_45775), A3_45761, self}, 2))}; call(soon2_45766, undefined, t99204, uint32_t(2)); });
}
}
}
}
return n3_45765->v;
}
// creep 21839
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value t_47205 = c[0]; 
return made(SHAPE(1272), {Value(0.2), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t103183[] = {Value((num(t_47205) * 5.0))}; call(G.sin2_668, undefined, t103183, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// trundle 21845
Value w7166(const Call& c) { Globals& G = *now_; (void)c;     Value t_47209 = c[0]; 
return made(SHAPE(1238), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t103186[] = {Value((num(t_47209) * 6.0))}; call(G.sin2_668, undefined, t103186, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// function 26212
Value w7313(const Call& c) { (void)c;     const Value t104282 = listOf(c[0]); Value x_47801 = element(t104282, 0.0); Value z_47802 = element(t104282, 1.0); 
return listed({x_47801, z_47802, Value(true)});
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
// function 32408
static Sleeper g7517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48471 = c[0]; 
Value a2_48472 = ({ const Value t107494 = S37_48471; ({ const Value t107495[] = {TX(665)}; invoke(t107494, NM(888), SITE(72418), t107495, uint32_t(1)); }); }); Value n3_48473 = ({ const Value t107496 = S37_48471; ({ const Value t107497[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t107496, NM(887), SITE(72419), t107497, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107498 = a2_48472; ({ const Value t107499[] = {get(S37_48471, NM(0), SITE(72420)), get(S37_48471, NM(74), SITE(72421))}; invoke(t107498, NM(886), SITE(72422), t107499, uint32_t(2)); }); })});
{ double i_48474 = 0.0;
for (; less(Value(i_48474), n3_48473, 0); (i_48474 = (i_48474 + 1.0))) {
{
(void)({ const Value t107501 = S37_48471; ({ const Value t107502[] = {TX(997), Value((-14.0)), a2_48472, Value(1.0)}; invoke(t107501, NM(870), SITE(72423), t107502, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107503 = a2_48472; ({ const Value t107504[] = {TX(997), Value(2.0)}; invoke(t107503, NM(890), SITE(72424), t107504, uint32_t(2)); }); })});
}
} }
if (less(n3_48473, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t107505 = a2_48472; ({ const Value t107506[] = {TX(907), Value(1.6)}; invoke(t107505, NM(890), SITE(72425), t107506, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t107507 = a2_48472; ({ const Value t107508[] = {TX(673), Value(1.4), made(SHAPE(95), {TX(762), TX(68)})}; invoke(t107507, NM(890), SITE(72426), t107508, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107509 = a2_48472; invoke(t107509, NM(892), SITE(72427), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34337
Value w7677(const Call& c) { (void)c;     Value x_48961 = c[0]; 
return made(SHAPE(1334), {x_48961, null});
}
// function 34509
Value w7716(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49098 = c.fn->held_()[0]; const Value P14_49100 = c.fn->held_()[1]; const Value z_49099 = c.fn->held_()[2];  Value g_49101 = c[0]; 
return ({ const bool t109969 = less(get(g_49101, NM(93), SITE(74486)), Value(0.0), 3); !t109969 ? Value(t109969) : ({ const Value t109967[] = {g_49101, add(x_49098, P14_49100), z_49099, Value(((num(({ const Value t109968[] = {g_49101}; call(G.width_827, undefined, t109968, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_991, undefined, t109967, uint32_t(5)); }); });
}
// function 34562
Value w7725(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49149 = c[0]; 
return ({ const Value t110087 = self; ({ const Value t110088[] = {a2_49149}; invoke(t110087, NM(817), SITE(74553), t110088, uint32_t(1)); }); });
}
// function 35563
Value w7840(const Call& c) { (void)c;     const Value t111598 = listOf(c[0]); Value x_49873 = element(t111598, 0.0); Value y_49874 = element(t111598, 1.0); Value a2_49875 = element(t111598, 2.0); Value b_49876 = element(t111598, 3.0); Value t111599 = element(t111598, 4.0); if (t111599.undef()) t111599 = Value(0.0); Value k_49877 = t111599; 
return glue({TX(2295), x_49873, TX(183), y_49874, TX(1501), add(Value((num(add(x_49873, a2_49875)) / 2.0)), k_49877), TX(183), Value((num(add(y_49874, b_49876)) / 2.0)), TX(183), a2_49875, TX(183), b_49876});
}
// function 43264
Value w8031(const Call& c) { (void)c;   const Value k_50688 = c.fn->held_()[0];  Value v_50695 = c[0]; Value i_50696 = c[1]; 
return Value((num(v_50695) / num(element(get(k_50688, NM(255), SITE(76712)), i_50696))));
}
// function 43435
Value w8067(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_50744 = c.fn->held_()[0];  Value v_50878 = c[0]; Value i_50879 = c[1]; 
return ({ const Value t113597[] = {Value(({ Value t113599 = ({ double t113598 = (num(v_50878) * 0.8); add(Value(t113598), element(listed({Value(22.0), Value(20.0), Value(17.0)}), i_50879)); }); (num(t113599) / num(element(get(k0_50744, NM(255), SITE(76838)), i_50879))); })), Value(0.5), Value(1.9)}; call(G.clamp_25, undefined, t113597, uint32_t(3)); });
}
// function 43543
Value w8086(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_50994 = c.fn->held_()[0]; const Value on13_51001 = c.fn->held_()[1]; const Value area5_50997 = c.fn->held_()[2];  Value h4_51008 = c[0]; 
double X_51009 = (8.0 * num(({ const Value t113815[] = {Value((num(add(S03_50994, Value(({ Value t113817 = ({ const Value t113816[] = {Value(0.0)}; call(h4_51008, undefined, t113816, uint32_t(1)); }); (num(t113817) * G.CELL7_1145); })))) / 8.0))}; call(G.floor4_1149, undefined, t113815, uint32_t(1)); }))); Value o_51010 = (less(({ const Value t113820[] = {Value(1.0)}; call(h4_51008, undefined, t113820, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t113818 = self; ({ const Value t113819[] = {Value(X_51009), Value((-1.0)), Value(0.0)}; invoke(t113818, NM(493), SITE(76892), t113819, uint32_t(3)); }); }));
if ((equal(o_51010, null) || !truthy(({ const Value t113821[] = {Value(X_51009), Value((X_51009 + 8.0))}; call(on13_51001, undefined, t113821, uint32_t(2)); })))) {
return undefined;
}
double f3_51011 = (less(({ const Value t113824[] = {Value(2.0)}; call(h4_51008, undefined, t113824, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t113822[] = {Value(3.0)}; call(h4_51008, undefined, t113822, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t113823[] = {Value(3.0)}; call(h4_51008, undefined, t113823, uint32_t(1)); }))))); double n3_51012 = (less(({ const Value t113825[] = {Value(4.0)}; call(h4_51008, undefined, t113825, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t113826[] = {listed({listed({Value(X_51009), Value((num(o_51010) - 1.8))}), listed({Value((X_51009 + (8.0 * n3_51012))), Value((num(o_51010) - 1.8))}), listed({Value((X_51009 + (8.0 * n3_51012))), add(o_51010, Value(1.8))}), listed({Value(X_51009), add(o_51010, Value(1.8))})}), Value(f3_51011), made(SHAPE(1379), {Value(0.35)})}; call(area5_50997, undefined, t113826, uint32_t(3)); });
return undefined;
}
// path2 43595
Value w8100(const Call& c) { (void)c;     Value K_51046 = c[0]; Value R3_51047 = c[1]; Value z_51048 = c[2]; Value on13_51049 = c[3]; Value t113885 = c[4]; if (t113885.undef()) t113885 = Value(0.0); Value up6_51050 = t113885; 
const Value t113886 = K_51046; needObject(t113886); Value c2_51051 = get(t113886, NM(99), SITE(76918)); Value PX_51052 = get(t113886, NM(260), SITE(76919)); Value PY_51053 = get(t113886, NM(261), SITE(76920));
bool pen7_51054 = false;
{ double i_51055 = 0.0;
for (; ({ double t113888 = i_51055; less(Value(t113888), get(R3_51047, NM(1122), SITE(76921)), 2); }); (i_51055 = (i_51055 + 1.0))) {
{
if (truthy(({ const Value t113890 = on13_51049; !truthy(t113890) ? t113890 : Value(!truthy(({ const Value t113889[] = {Value(i_51055)}; call(on13_51049, undefined, t113889, uint32_t(1)); }))); }))) {
{
(void)(pen7_51054 = false);
continue;
}
}
Value X_51056 = ({ Value t113892 = get(R3_51047, NM(88), SITE(76922)); add(t113892, Value(({ double t113891 = i_51055; (t113891 * num(get(R3_51047, NM(1118), SITE(76923)))); }))); }); Value q2_51057 = (equal(Value(kindOf(z_51048)), TX(1581)) ? z_51048 : ({ const Value t113893[] = {Value(i_51055)}; call(z_51048, undefined, t113893, uint32_t(1)); })); Value x_51058 = ({ const Value t113894[] = {X_51056, q2_51057}; call(PX_51052, undefined, t113894, uint32_t(2)); }); Value y_51059 = ({ const Value t113895[] = {add(({ Value t113896 = get(R3_51047, NM(601), SITE(76924)); element(t113896, i_51055); }), up6_51050), q2_51057}; call(PY_51053, undefined, t113895, uint32_t(2)); });
if (pen7_51054) { (void)({ const Value t113897 = c2_51051; ({ const Value t113898[] = {x_51058, y_51059}; invoke(t113897, NM(138), SITE(76925), t113898, uint32_t(2)); }); });
 } else { (void)({ const Value t113899 = c2_51051; ({ const Value t113900[] = {x_51058, y_51059}; invoke(t113899, NM(139), SITE(76926), t113900, uint32_t(2)); }); });
 }
(void)(pen7_51054 = true);
}
} }
return undefined;
}
// function 46049
Value w8211(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_51908 = c[0]; Value s2_51909 = c[1]; Value t_51910 = c[2]; 
return ({ const Value t115292 = self; ({ const Value t115293[] = {o_51908, s2_51909, t_51910}; invoke(t115292, NM(465), SITE(77643), t115293, uint32_t(3)); }); });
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
// broken 46652
Value w8260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52148 = c[0]; Value col_52149 = c[1]; Value y_52150 = c[2]; 
(void)({ const Value t116197 = c2_52148; invoke(t116197, NM(132), SITE(78496), nullptr, uint32_t(0)); });
(void)({ const Value t116198 = c2_52148; ({ const Value t116199[] = {Value(0.0), y_52150}; invoke(t116198, NM(139), SITE(78497), t116199, uint32_t(2)); }); });
(void)({ const Value t116200 = c2_52148; ({ const Value t116201[] = {Value(0.0), Value((num(y_52150) - 0.8))}; invoke(t116200, NM(138), SITE(78498), t116201, uint32_t(2)); }); });
(void)({ const Value t116202 = c2_52148; ({ const Value t116203[] = {Value(0.0), Value((num(y_52150) - 0.9)), Value(0.08), Value((num(y_52150) - 0.9))}; invoke(t116202, NM(322), SITE(78499), t116203, uint32_t(4)); }); });
(void)({ const Value t116204 = c2_52148; invoke(t116204, NM(136), SITE(78500), nullptr, uint32_t(0)); });
(void)({ const Value t116205 = c2_52148; invoke(t116205, NM(132), SITE(78501), nullptr, uint32_t(0)); });
(void)({ const Value t116206 = c2_52148; ({ const Value t116207[] = {Value(0.0), y_52150}; invoke(t116206, NM(139), SITE(78502), t116207, uint32_t(2)); }); });
(void)({ const Value t116208 = c2_52148; ({ const Value t116209[] = {Value((-0.3)), add(y_52150, Value(0.05)), Value((-0.52)), add(y_52150, Value(0.42))}; invoke(t116208, NM(322), SITE(78503), t116209, uint32_t(4)); }); });
(void)({ const Value t116210 = c2_52148; ({ const Value t116211[] = {Value((-0.34)), add(y_52150, Value(0.3))}; invoke(t116210, NM(138), SITE(78504), t116211, uint32_t(2)); }); });
(void)({ const Value t116212 = c2_52148; ({ const Value t116213[] = {Value((-0.2)), add(y_52150, Value(0.5))}; invoke(t116212, NM(138), SITE(78505), t116213, uint32_t(2)); }); });
(void)({ const Value t116214 = c2_52148; ({ const Value t116215[] = {Value(0.0), add(y_52150, Value(0.28))}; invoke(t116214, NM(138), SITE(78506), t116215, uint32_t(2)); }); });
(void)({ const Value t116216 = c2_52148; ({ const Value t116217[] = {Value(0.2), add(y_52150, Value(0.5))}; invoke(t116216, NM(138), SITE(78507), t116217, uint32_t(2)); }); });
(void)({ const Value t116218 = c2_52148; ({ const Value t116219[] = {Value(0.34), add(y_52150, Value(0.3))}; invoke(t116218, NM(138), SITE(78508), t116219, uint32_t(2)); }); });
(void)({ const Value t116220 = c2_52148; ({ const Value t116221[] = {Value(0.52), add(y_52150, Value(0.42))}; invoke(t116220, NM(138), SITE(78509), t116221, uint32_t(2)); }); });
(void)({ const Value t116222 = c2_52148; ({ const Value t116223[] = {Value(0.3), add(y_52150, Value(0.05)), Value(0.0), y_52150}; invoke(t116222, NM(322), SITE(78510), t116223, uint32_t(4)); }); });
(void)({ const Value t116224 = c2_52148; invoke(t116224, NM(137), SITE(78511), nullptr, uint32_t(0)); });
(void)({ const Value t116225 = col_52149; set(c2_52148, NM(49), t116225, SITE(78512)); t116225; });
(void)({ const Value t116226 = c2_52148; invoke(t116226, NM(134), SITE(78513), nullptr, uint32_t(0)); });
(void)({ const Value t116227 = c2_52148; invoke(t116227, NM(136), SITE(78514), nullptr, uint32_t(0)); });
return undefined;
}
// bell3 53875
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54032 = c[0]; Value a2_54033 = c[1]; Value b_54034 = c[2]; Value h4_54035 = c[3]; Value w_54036 = c[4]; Value s2_54037 = c[5]; Value t120246 = c[6]; if (t120246.undef()) t120246 = Value(0.0); Value kind3_54038 = t120246; Value t120247 = c[7]; if (t120247.undef()) t120247 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_54039 = t120247; 
(void)({ const Value t120248 = P14_54032; ({ const Value t120249[] = {a2_54033, b_54034, w_54036, h4_54035, q2_54039}; invoke(t120248, NM(204), SITE(81484), t120249, uint32_t(5)); }); });
(void)({ const Value t120250 = P14_54032; ({ const Value t120251[] = {listed({listed({listed({a2_54033, add(b_54034, Value((num(h4_54035) * 0.4)))}), listed({add(a2_54033, w_54036), add(b_54034, Value((num(h4_54035) * 0.4)))})}), listed({listed({a2_54033, add(b_54034, Value((num(h4_54035) * 0.7)))}), listed({add(a2_54033, w_54036), add(b_54034, Value((num(h4_54035) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t120250, NM(205), SITE(81485), t120251, uint32_t(3)); }); });
(void)({ const Value t120252 = P14_54032; ({ const Value t120253[] = {add(a2_54033, Value((num(w_54036) * 0.28))), add(b_54034, Value((num(h4_54035) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_54036) * 0.44)), Value((num(h4_54035) * 0.13)), s2_54037, made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t120252, NM(214), SITE(81486), t120253, uint32_t(10)); }); });
(void)({ const Value t120254 = P14_54032; ({ const Value t120255[] = {add(a2_54033, Value((num(w_54036) * 0.36))), add(b_54034, Value((num(h4_54035) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_54036) * 0.28)), Value((num(h4_54035) * 0.09)), add(s2_54037, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.0)})}; invoke(t120254, NM(214), SITE(81487), t120255, uint32_t(10)); }); });
if (equal(kind3_54038, Value(0.0))) {
(void)({ const Value t120256 = P14_54032; ({ const Value t120257[] = {listed({listed({Value((num(a2_54033) - 0.5)), add(b_54034, h4_54035)}), listed({add(a2_54033, Value((num(w_54036) / 2.0))), ({ Value t120258 = add(b_54034, h4_54035); add(t120258, Value((num(w_54036) * 0.55))); })}), listed({add(add(a2_54033, w_54036), Value(0.5)), add(b_54034, h4_54035)})}), ({ const Value t120259 = P14_54032; ({ const Value t120260[] = {G.TERRA_1444}; invoke(t120259, NM(209), SITE(81488), t120260, uint32_t(1)); }); })}; invoke(t120256, NM(203), SITE(81489), t120257, uint32_t(2)); }); });
} else {
if (equal(kind3_54038, Value(1.0))) {
{
(void)({ const Value t120261 = P14_54032; ({ const Value t120262[] = {add(a2_54033, Value((num(w_54036) * 0.12))), add(b_54034, h4_54035), Value((num(w_54036) * 0.76)), Value((num(w_54036) * 0.5)), q2_54039}; invoke(t120261, NM(204), SITE(81490), t120262, uint32_t(5)); }); });
(void)({ const Value t120263 = P14_54032; ({ const Value t120264[] = {listed({listed({a2_54033, ({ Value t120265 = add(b_54034, h4_54035); add(t120265, Value((num(w_54036) * 0.5))); })}), listed({add(a2_54033, Value((num(w_54036) * 0.1))), ({ Value t120266 = add(b_54034, h4_54035); add(t120266, Value((num(w_54036) * 0.95))); })}), listed({add(a2_54033, Value((num(w_54036) / 2.0))), ({ Value t120267 = add(b_54034, h4_54035); add(t120267, Value((num(w_54036) * 1.3))); })}), listed({add(a2_54033, Value((num(w_54036) * 0.9))), ({ Value t120268 = add(b_54034, h4_54035); add(t120268, Value((num(w_54036) * 0.95))); })}), listed({add(a2_54033, w_54036), ({ Value t120269 = add(b_54034, h4_54035); add(t120269, Value((num(w_54036) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t120263, NM(203), SITE(81491), t120264, uint32_t(2)); }); });
}
} else {
(void)({ const Value t120270 = P14_54032; ({ const Value t120271[] = {listed({listed({Value((num(a2_54033) - 0.3)), add(b_54034, h4_54035)}), listed({add(a2_54033, Value((num(w_54036) / 2.0))), ({ Value t120272 = add(b_54034, h4_54035); add(t120272, Value((num(h4_54035) * 0.55))); })}), listed({add(add(a2_54033, w_54036), Value(0.3)), add(b_54034, h4_54035)})}), ({ const Value t120273 = P14_54032; ({ const Value t120274[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t120273, NM(209), SITE(81492), t120274, uint32_t(1)); }); })}; invoke(t120270, NM(203), SITE(81493), t120271, uint32_t(2)); }); });
}
}
return undefined;
}
// newhut 54307
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value K_54306 = c[0]; Value i_54307 = c[1]; Value T4_54308 = c[2]; 
Value P14_54309 = f89(K_54306, T4_54308, made(SHAPE(1148), {({ const Value t121064 = K_54306; ({ const Value t121065[] = {Value(0.8), get(T4_54308, NM(191), SITE(81944))}; invoke(t121064, NM(349), SITE(81945), t121065, uint32_t(2)); }); }), Value((less(({ const Value t121066 = T4_54308; ({ const Value t121067[] = {Value(1.0)}; invoke(t121066, NM(97), SITE(81946), t121067, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t121068 = P14_54309; ({ const Value t121069[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1447}; invoke(t121068, NM(203), SITE(81947), t121069, uint32_t(2)); }); });
(void)({ const Value t121070 = P14_54309; ({ const Value t121071[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t121070, NM(203), SITE(81948), t121071, uint32_t(2)); }); });
(void)({ const Value t121072 = P14_54309; ({ const Value t121073[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t121072, NM(210), SITE(81949), t121073, uint32_t(2)); }); });
(void)({ const Value t121074 = P14_54309; ({ const Value t121075[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_54307, NM(72), SITE(81950))}; invoke(t121074, NM(214), SITE(81951), t121075, uint32_t(9)); }); });
(void)({ const Value t121076 = P14_54309; ({ const Value t121077[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t121076, NM(204), SITE(81952), t121077, uint32_t(5)); }); });
(void)({ const Value t121078 = P14_54309; ({ const Value t121079[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_54307, NM(72), SITE(81953)), Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121078, NM(214), SITE(81954), t121079, uint32_t(10)); }); });
(void)({ const Value t121080 = P14_54309; ({ const Value t121081[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_54309, NM(196), SITE(81955)), Value(0.9)}; invoke(t121080, NM(205), SITE(81956), t121081, uint32_t(3)); }); });
(void)({ const Value t121082 = P14_54309; ({ const Value t121083[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t121082, NM(203), SITE(81957), t121083, uint32_t(3)); }); });
(void)({ const Value t121084 = P14_54309; ({ const Value t121085[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t121084, NM(204), SITE(81958), t121085, uint32_t(5)); }); });
if (less(get(get(K_54306, NM(190), SITE(81959)), NM(321), SITE(81960)), Value(0.0), 1)) {
{ double e_54310 = 0.0;
for (; (e_54310 < 5.0); (e_54310 = (e_54310 + 1.0))) {
(void)({ const Value t121087 = P14_54309; ({ const Value t121088[] = {Value(((-20.0) + (e_54310 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t121089 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t121089, Jmod(e_54310, 3.0)); }), Value(false)}; invoke(t121087, NM(204), SITE(81961), t121088, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 54686
Value w8588(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_54563 = c.fn->held_()[0];  Value p_54567 = c[0]; 
return Value(!truthy(({ const Value t121752[] = {K2_54563, get(p_54567, NM(76), SITE(82414)), Value(9.0)}; call(G.room2_1472, undefined, t121752, uint32_t(3)); })));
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
// X 54912
Value f8611(double u_54677, Value i_54667, double d_54669) { 
return add(get(i_54667, NM(81), SITE(82664)), Value((d_54669 * (((30.0 * std::sin((u_54677 * 13.0))) * (1.0 - (0.3 * u_54677))) + (26.0 * u_54677)))));
}
// function 55380
Value w8670(const Call& c) { Globals& G = *now_; (void)c;     const Value t122689 = listOf(c[0]); Value k_54957 = element(t122689, 0.0); Value f3_54958 = element(t122689, 1.0); 
return listed({k_54957, (truthy(({ const Value t122691 = G.FLOAT_1514; ({ const Value t122692[] = {k_54957}; invoke(t122691, NM(241), SITE(82984), t122692, uint32_t(1)); }); })) ? f3_54958 : ({ const Value t122690[] = {f3_54958}; call(G.ashore_1515, undefined, t122690, uint32_t(1)); }))});
}
// species 55537
Value w8687(const Call& c) { (void)c;     Value r_54989 = c[0]; 
return (less(r_54989, Value(0.5), 0) ? listed({TX(90), Value(9.0), Value(18.0)}) : (less(r_54989, Value(0.8), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_54989, Value(0.9), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)}))));
}
// function 56033
Value w8742(const Call& c) { (void)c;   const Value K_55236 = c.fn->held_()[0]; const Value q2_55237 = c.fn->held_()[1];  Value X_55239 = c[0]; 
return ({ const Value t123220 = get(K_55236, NM(62), SITE(83320)); ({ const Value t123221[] = {X_55239, get(q2_55237, NM(74), SITE(83321))}; invoke(t123220, NM(6), SITE(83322), t123221, uint32_t(2)); }); });
}
// function 56139
Value w8758(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_55303 = c.fn->held_()[0]; const Value down5_55304 = c.fn->held_()[1]; const Value flat9_55305 = c.fn->held_()[2]; const Value tall_55306 = c.fn->held_()[3];  Value X_55307 = c[0]; Value z_55308 = c[1]; Value base9_55309 = c[2]; Value k_55310 = c[3]; Value sd_55311 = c[4]; 
double off3_55312 = Jmax(0.0, (num(z_55308) - 36.0)); double n3_55313 = ({ double t123399 = ({ double t123397 = (num(({ const Value t123395[] = {sd_55311, k_55310, Value((num(X_55307) / ((num(z_55308) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t123395, uint32_t(3)); })) * 0.6); (t123397 + (num(({ const Value t123396[] = {sd_55311, add(k_55310, Value(40.0)), Value((num(X_55307) / ((num(z_55308) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t123396, uint32_t(3)); })) * 0.28)); }); (t123399 + (num(({ const Value t123398[] = {sd_55311, add(k_55310, Value(80.0)), Value((num(X_55307) / ((num(z_55308) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t123398, uint32_t(3)); })) * 0.12)); }); Value side7_55314 = ({ const Value t123400[] = {Value(((num(({ const Value t123401[] = {sd_55311, Value(610.0), Value((num(X_55307) / 2600.0))}; call(G.noise_30, undefined, t123401, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t123400, uint32_t(3)); }); Value near11_55315 = add(add(base9_55309, Value(({ double t123403 = ((Jmin(off3_55312, 620.0) * num((less(side7_55314, Value(0.0), 1) ? up6_55303 : down5_55304))) * num(side7_55314)); (t123403 * num(({ const Value t123402[] = {Value(off3_55312), Value(0.0), flat9_55305}; call(G.ease_28, undefined, t123402, uint32_t(3)); }))); }))), Value(((off3_55312 * 0.035) * n3_55313)));
if (less(z_55308, Value(500.0), 0)) {
return near11_55315;
}
Value open10_55316 = ({ const Value t123404[] = {({ const Value t123405[] = {sd_55311, add(Value(614.0), k_55310), Value((num(X_55307) / (num(z_55308) * 1.5)))}; call(G.noise_30, undefined, t123405, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t123404, uint32_t(3)); }); double r_55317 = (1.0 - std::fabs(num(({ const Value t123406[] = {sd_55311, k_55310, Value((num(X_55307) / ((num(z_55308) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t123406, uint32_t(3)); })))); double far6_55318 = ({ Value t123409 = add(base9_55309, Value((({ double t123407 = (num(z_55308) * num(tall_55306)); (t123407 * (0.28 + (0.72 * num(open10_55316)))); }) * ((0.45 + ((0.55 * r_55317) * r_55317)) + (0.22 * n3_55313))))); (num(t123409) - (less(side7_55314, Value(0.0), 0) ? ({ double t123408 = (num(down5_55304) * 260.0); (t123408 * (-num(side7_55314))); }) : 0.0)); });
return ({ const Value t123410[] = {near11_55315, Value(far6_55318), ({ const Value t123411[] = {Value(std::log(num(z_55308))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_28, undefined, t123411, uint32_t(3)); })}; call(G.mix_26, undefined, t123410, uint32_t(3)); });
}
// runs 58474
Value w8982(const Call& c) { (void)c;     Value N8_56446 = c[0]; Value on13_56447 = c[1]; Value f3_56448 = c[2]; 
double a2_56449 = (-1.0);
{ double i_56450 = 0.0;
for (; less(Value(i_56450), N8_56446, 2); (i_56450 = (i_56450 + 1.0))) {
{
Value q2_56451 = ({ const bool t126383 = less(Value(i_56450), N8_56446, 0); !t126383 ? Value(t126383) : ({ const Value t126382[] = {Value(i_56450)}; call(on13_56447, undefined, t126382, uint32_t(1)); }); });
if (truthy(({ const Value t126384 = q2_56451; !truthy(t126384) ? t126384 : Value((a2_56449 < 0.0)); }))) {
(void)(a2_56449 = i_56450);
}
if (truthy(({ const Value t126385 = q2_56451; truthy(t126385) ? t126385 : Value((a2_56449 < 0.0)); }))) {
continue;
}
if ((({ double t126386 = i_56450; (t126386 - a2_56449); }) > 2.0)) {
(void)({ const Value t126387[] = {Value(a2_56449), Value((i_56450 - 1.0))}; call(f3_56448, undefined, t126387, uint32_t(2)); });
}
(void)(a2_56449 = (-1.0));
}
} }
return undefined;
}
// dusk2 59195
Value w9022(const Call& c) { (void)c;     Value e_56590 = c[0]; 
return Value(less(get(e_56590, NM(179), SITE(85430)), Value(0.45), 1));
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
// species 63991
Value w9445(const Call& c) { (void)c;     Value r_58948 = c[0]; 
return (less(r_58948, Value(0.3), 0) ? listed({TX(7131), Value(4.0), Value(11.0)}) : (less(r_58948, Value(0.46), 0) ? listed({TX(7132), Value(2.4), Value(4.6)}) : (less(r_58948, Value(0.66), 0) ? listed({TX(6944), Value(3.0), Value(6.5)}) : (less(r_58948, Value(0.82), 0) ? listed({TX(6763), Value(0.7), Value(1.6)}) : listed({TX(6761), Value(1.0), Value(2.2)})))));
}
// quiver 64378
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59170 = c[0]; 
Value L2_59172 = Value(array()); Value W6_59173 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t132883(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t132883.next();) { Value d_59186 = t132883.now();
(void)f9485(0.0, 0.46, (num(d_59186) * 0.5), 0.19, 2.0, W6_59173, L2_59172, s2_59170);
}
return ({ const Value t132884[] = {L2_59172, W6_59173}; call(G.many2_1793, undefined, t132884, uint32_t(2)); });
}
// can 64709
Value w9533(const Call& c) { (void)c;     Value P14_59303 = c[0]; Value col_59304 = c[1]; Value up6_59305 = c[2]; 
return ({ const Value t133086 = P14_59303; ({ const Value t133087[] = {listed({listed({Value((-0.15)), up6_59305}), listed({Value((-0.15)), add(up6_59305, Value(0.36))}), listed({Value((-0.05)), add(up6_59305, Value(0.42))}), listed({Value(0.13), add(up6_59305, Value(0.42))}), listed({Value(0.16), add(up6_59305, Value(0.34))}), listed({Value(0.16), up6_59305})}), col_59304}; invoke(t133086, NM(203), SITE(89247), t133087, uint32_t(2)); }); });
}
// function 65540
Value w9668(const Call& c) { (void)c;   const Value K_59952 = c.fn->held_()[0]; const Value i_59953 = c.fn->held_()[1];   
{ double j_59956 = 0.0;
for (; (j_59956 < 3.0); (j_59956 = (j_59956 + 1.0))) {
(void)({ const Value t134803 = K_59952; ({ const Value t134804[] = {TX(7181), Value(({ double t134805 = (num(get(i_59953, NM(81), SITE(90347))) - 3.0); (t134805 + (j_59956 * 2.8)); })), Value((num(get(i_59953, NM(74), SITE(90348))) - 1.0)), made(SHAPE(1580), {Value((truthy(double(i32(j_59956) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t134806 = get(K_59952, NM(94), SITE(90349)); add(t134806, Value(j_59956)); })})}; invoke(t134803, NM(914), SITE(90350), t134804, uint32_t(4)); }); });
} }
return undefined;
}
// pinnacles 65942
Value w9703(const Call& c) { Globals& G = *now_; (void)c;     Value K_60194 = c[0]; Value i_60195 = c[1]; Value T4_60196 = c[2]; 
if (!truthy(({ const Value t135648[] = {K_60194, i_60195, Value((-200.0)), Value(200.0)}; call(G.wide2_1857, undefined, t135648, uint32_t(4)); }))) {
return undefined;
}
Value P14_60197 = ({ const Value t135649[] = {K_60194, i_60195, T4_60196}; call(G.at5_1856, undefined, t135649, uint32_t(3)); }); Value rock2_60198 = ({ const Value t135650 = T4_60196; ({ const Value t135651[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t135650, NM(197), SITE(90966), t135651, uint32_t(1)); }); }); Value veg_60199 = ({ const Value t135652 = T4_60196; ({ const Value t135653[] = {listed({Value(98.0), Value(126.0), Value(72.0)})}; invoke(t135652, NM(197), SITE(90967), t135653, uint32_t(1)); }); });
{ double e_60200 = 0.0;
for (; (e_60200 < 5.0); (e_60200 = (e_60200 + 1.0))) {
{
double x_60201 = ({ double t135657 = ((e_60200 - 2.0) * 62.0); (t135657 + (20.0 * num(({ const Value t135655 = T4_60196; ({ const Value t135656[] = {Value(e_60200)}; invoke(t135655, NM(97), SITE(90968), t135656, uint32_t(1)); }); })))); }); double h4_60202 = (80.0 + (110.0 * num(({ const Value t135658 = T4_60196; ({ const Value t135659[] = {Value((e_60200 + 5.0))}; invoke(t135658, NM(97), SITE(90969), t135659, uint32_t(1)); }); })))); double w_60203 = (22.0 + (14.0 * num(({ const Value t135660 = T4_60196; ({ const Value t135661[] = {Value((e_60200 + 10.0))}; invoke(t135660, NM(97), SITE(90970), t135661, uint32_t(1)); }); }))));
(void)({ const Value t135662 = P14_60197; ({ const Value t135663[] = {listed({listed({Value((x_60201 - (w_60203 * 1.9))), Value((-8.0))}), listed({Value((x_60201 - w_60203)), Value((h4_60202 * 0.34))}), listed({Value((x_60201 - (w_60203 * 0.8))), Value((h4_60202 * 0.7))}), listed({Value((x_60201 - (w_60203 * 0.46))), Value((h4_60202 * 0.93))}), listed({Value((x_60201 + (w_60203 * 0.1))), Value(h4_60202)}), listed({Value((x_60201 + (w_60203 * 0.56))), Value((h4_60202 * 0.9))}), listed({Value((x_60201 + (w_60203 * 0.8))), Value((h4_60202 * 0.62))}), listed({Value((x_60201 + (w_60203 * 1.1))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 + (w_60203 * 2.0))), Value((-8.0))})}), rock2_60198}; invoke(t135662, NM(203), SITE(90971), t135663, uint32_t(2)); }); });
(void)({ const Value t135664 = P14_60197; ({ const Value t135665[] = {listed({listed({Value((x_60201 + (w_60203 * 0.1))), Value(h4_60202)}), listed({Value((x_60201 + (w_60203 * 0.56))), Value((h4_60202 * 0.9))}), listed({Value((x_60201 + (w_60203 * 0.8))), Value((h4_60202 * 0.62))}), listed({Value((x_60201 + (w_60203 * 1.1))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 + (w_60203 * 0.5))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 + (w_60203 * 0.3))), Value((h4_60202 * 0.66))})}), ({ const Value t135666[] = {K_60194}; call(G.SKIRT_1853, undefined, t135666, uint32_t(1)); }), Value(false)}; invoke(t135664, NM(203), SITE(90972), t135665, uint32_t(3)); }); });
(void)({ const Value t135667 = P14_60197; ({ const Value t135668[] = {({ const Value t135669 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t135670[] = {Value(function(w9704, "", 1, {Value(x_60201), Value(w_60203), Value(h4_60202)}, 2))}; invoke(t135669, NM(41), SITE(90973), t135670, uint32_t(1)); }); }), ({ const Value t135671[] = {K_60194}; call(G.SKIRT_1853, undefined, t135671, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_60197, NM(191), SITE(90974))))))}; invoke(t135667, NM(205), SITE(90975), t135668, uint32_t(3)); }); });
(void)({ const Value t135672 = P14_60197; ({ const Value t135673[] = {listed({listed({Value((x_60201 - (w_60203 * 1.9))), Value((-8.0))}), listed({Value((x_60201 - (w_60203 * 1.1))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 - (w_60203 * 0.3))), Value((h4_60202 * 0.2))}), listed({Value((x_60201 + (w_60203 * 0.4))), Value((h4_60202 * 0.32))}), listed({Value((x_60201 + (w_60203 * 1.1))), Value((h4_60202 * 0.26))}), listed({Value((x_60201 + (w_60203 * 2.0))), Value((-8.0))})}), veg_60199, Value(false)}; invoke(t135672, NM(203), SITE(90976), t135673, uint32_t(3)); }); });
(void)({ const Value t135674 = P14_60197; ({ const Value t135675[] = {listed({listed({Value((x_60201 - (w_60203 * 0.5))), Value((h4_60202 * 0.9))}), listed({Value((x_60201 - (w_60203 * 0.1))), Value((h4_60202 * 1.03))}), listed({Value((x_60201 + (w_60203 * 0.4))), Value((h4_60202 * 0.98))}), listed({Value((x_60201 + (w_60203 * 0.5))), Value((h4_60202 * 0.9))})}), veg_60199, Value(false)}; invoke(t135674, NM(203), SITE(90977), t135675, uint32_t(3)); }); });
}
} }
return undefined;
}
// lift6 66563
double f9739(Value X_60394, Value z_60395, Value K_60380, Value i_60381) { 
return (less(z_60395, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t136251 = ({ const Value t136243 = K_60380; ({ const Value t136244[] = {({ const Value t136245 = get(K_60380, NM(90), SITE(91348)); ({ const Value t136246[] = {get(i_60381, NM(81), SITE(91349))}; invoke(t136245, NM(338), SITE(91350), t136246, uint32_t(1)); }); }), z_60395}; invoke(t136243, NM(261), SITE(91351), t136244, uint32_t(2)); }); }); (num(t136251) - num(({ const Value t136247 = K_60380; ({ const Value t136248[] = {({ const Value t136249 = get(K_60380, NM(62), SITE(91352)); ({ const Value t136250[] = {X_60394, z_60395}; invoke(t136249, NM(6), SITE(91353), t136250, uint32_t(2)); }); }), z_60395}; invoke(t136247, NM(261), SITE(91354), t136248, uint32_t(2)); }); }))); })));
}
// function 66573
Value w9745(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value i_60381 = c.fn->held_()[1];  Value o_60406 = c[0]; Value z_60407 = c[1]; Value H5_60408 = c[2]; 
return ({ const Value t136260 = K_60380; ({ const Value t136261[] = {o_60406, z_60407, (less(z_60407, Value(52.0), 0) ? H5_60408 : Value(function(w9746, "", 0, {K_60380, i_60381}, 2)))}; invoke(t136260, NM(1442), SITE(91360), t136261, uint32_t(3)); }); });
}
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
// bikes 69084
Value w9954(const Call& c) { Globals& G = *now_; (void)c;     Value K_61597 = c[0]; Value q2_61598 = c[1]; Value T4_61599 = c[2]; 
const Value t139609 = T4_61599; needObject(t139609); Value r_61600 = get(t139609, NM(97), SITE(93408)); double n3_61601 = (3.0 + double(i32((num(({ const Value t139610[] = {Value(1.0)}; call(r_61600, undefined, t139610, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_61602 = double(i32((num(({ const Value t139611[] = {Value(6.0)}; call(r_61600, undefined, t139611, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_61603 = 0.0;
for (; (e_61603 < n3_61601); (e_61603 = (e_61603 + 1.0))) {
if ((n3_61601 > 3.0)) {
{
const Value t139616 = listOf(({ const Value t139613[] = {K_61597, ({ Value t139614 = get(q2_61598, NM(81), SITE(93409)); add(t139614, Value(((e_61603 - (n3_61601 / 2.0)) * 0.95))); }), ({ Value t139615 = get(q2_61598, NM(74), SITE(93410)); add(t139615, Value((double(i32(e_61603) & i32(1.0)) * 0.2))); })}; call(G.foot4_1958, undefined, t139613, uint32_t(3)); })); Value x_61604 = element(t139616, 0.0); Value y_61605 = element(t139616, 1.0); Value m3_61606 = element(t139616, 2.0);
(void)({ const Value t139617[] = {({ const Value t139618[] = {K_61597, x_61604, y_61605, m3_61606, get(T4_61599, NM(196), SITE(93411))}; call(G.pen4_1916, undefined, t139618, uint32_t(5)); }), Value((k_61602 + e_61603)), get(T4_61599, NM(134), SITE(93412))}; call(G.rear_1972, undefined, t139617, uint32_t(3)); });
}
} else {
(void)({ const Value t139619[] = {K_61597, ({ Value t139620 = get(q2_61598, NM(81), SITE(93413)); add(t139620, Value(((e_61603 - (n3_61601 / 2.0)) * 2.1))); }), get(q2_61598, NM(74), SITE(93414)), Value((k_61602 + e_61603)), Value((less(({ const Value t139621[] = {Value(2.0)}; call(r_61600, undefined, t139621, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_1973, undefined, t139619, uint32_t(5)); });
}
} }
if (less(({ const Value t139622[] = {Value(3.0)}; call(r_61600, undefined, t139622, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t139623 = K_61597; ({ const Value t139624[] = {Value(((num(get(q2_61598, NM(81), SITE(93415))) - (n3_61601 / 2.0)) - 1.0)), get(q2_61598, NM(74), SITE(93416)), ({ Obj* t139625 = object(3); copyInto(t139625, ({ const Value t139626 = K_61597; ({ const Value t139627[] = {get(q2_61598, NM(78), SITE(93417))}; invoke(t139626, NM(323), SITE(93418), t139627, uint32_t(1)); }); })); t139625->put(NM(84), (less(({ const Value t139628[] = {Value(4.0)}; call(r_61600, undefined, t139628, uint32_t(1)); }), Value(0.5), 0) ? TX(46) : TX(48))); t139625->put(NM(85), Value(1.0)); Value{t139625}; })}; invoke(t139623, NM(96), SITE(93419), t139624, uint32_t(3)); }); });
}
if (less(({ const Value t139629[] = {Value(5.0)}; call(r_61600, undefined, t139629, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139630 = K_61597; ({ const Value t139631[] = {add(add(get(q2_61598, NM(81), SITE(93420)), Value((n3_61601 / 2.0))), Value(1.0)), get(q2_61598, NM(74), SITE(93421)), ({ Obj* t139632 = object(4); copyInto(t139632, ({ const Value t139633 = K_61597; ({ const Value t139634[] = {add(get(q2_61598, NM(78), SITE(93422)), Value(4.0))}; invoke(t139633, NM(323), SITE(93423), t139634, uint32_t(1)); }); })); t139632->put(NM(84), TX(48)); t139632->put(NM(85), Value((-1.0))); t139632->put(NM(10), TX(606)); Value{t139632}; })}; invoke(t139630, NM(96), SITE(93424), t139631, uint32_t(3)); }); });
}
return undefined;
}
// function 69722
Value w9990(const Call& c) { (void)c;     const Value t140510 = listOf(c[0]); Value k_61925 = element(t140510, 0.0); Value g_61926 = element(t140510, 1.0); 
return listed({k_61925, Value(function(w9991, "", 0, {g_61926}, 2))});
}
// PT2 71629
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value K_62876 = c[0]; Value i_62877 = c[1]; Value T4_62878 = c[2]; Value t143268 = c[3]; if (t143268.undef()) t143268 = Value(1.0); Value dir_62879 = t143268; 
(void)({ const double t143269 = 0.9; set(get(K_62876, NM(99), SITE(95753)), NM(135), Value(t143269), SITE(95754)); t143269; });
return ({ const Value t143270[] = {K_62876, get(T4_62878, NM(76), SITE(95755)), add(({ const Value t143271 = K_62876; ({ const Value t143272[] = {({ const Value t143273 = get(K_62876, NM(90), SITE(95756)); ({ const Value t143274[] = {get(i_62877, NM(81), SITE(95757))}; invoke(t143273, NM(338), SITE(95758), t143274, uint32_t(1)); }); }), get(i_62877, NM(74), SITE(95759))}; invoke(t143271, NM(261), SITE(95760), t143272, uint32_t(2)); }); }), Value(2.0)), get(T4_62878, NM(191), SITE(95761)), get(T4_62878, NM(195), SITE(95762)), dir_62879}; call(G.pen4_1916, undefined, t143270, uint32_t(6)); });
}
// function 72561
Value w10187(const Call& c) { (void)c;     Value __63361 = c[0]; Value e_63362 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_63362) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_63362) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_63362), 3.0))))})});
}
// plain4 73044
Value w10249(const Call& c) { (void)c;     Value t145621 = c[0]; if (t145621.undef()) t145621 = Value(object()); const Value t145622 = t145621; needObject(t145622); Value t145623 = get(t145622, NM(423), SITE(97148)); if (t145623.undef()) t145623 = Value(260.0); Value low9_63719 = t145623; Value t145624 = get(t145622, NM(2815), SITE(97149)); if (t145624.undef()) t145624 = Value(1.4); Value bumps_63720 = t145624; Value t145625 = get(t145622, NM(614), SITE(97150)); if (t145625.undef()) t145625 = Value(0.002); Value lift6_63721 = t145625; 
return Value(function(w10250, "", 5, {bumps_63720, lift6_63721, low9_63719}, 2));
}
// dry 74225
Value w10301(const Call& c) { Globals& G = *now_; (void)c;     Value d_63858 = c[0]; 
return Value(((0.3 * num(({ const Value t145745[] = {d_63858}; call(G.green2_2058, undefined, t145745, uint32_t(1)); }))) - 0.08));
}
// function 76526
Value w10488(const Call& c) { (void)c;   const Value c2_64606 = c.fn->held_()[0]; const Value P14_64612 = c.fn->held_()[1];  Value p_64637 = c[0]; Value e_64638 = c[1]; 
return ({ const Value t147574 = c2_64606; const Value t147575 = element(t147574, (truthy(e_64638) ? TX(87) : TX(88))); ({ const Value t147576[] = {({ const Value t147577 = P14_64612; ({ const Value t147578[] = {Value(({ Value t147579 = element(p_64637, 0.0); (num(t147579) - num(element(p_64637, 2.0))); }))}; invoke(t147577, NM(76), SITE(98211), t147578, uint32_t(1)); }); }), ({ const Value t147580 = P14_64612; ({ const Value t147581[] = {element(p_64637, 1.0)}; invoke(t147580, NM(198), SITE(98212), t147581, uint32_t(1)); }); })}; call(t147575, t147574, t147576, uint32_t(2)); }); });
}
// function 77093
Value w10535(const Call& c) { (void)c;     Value __65017 = c[0]; Value e_65018 = c[1]; 
return listed({Value(((-9.6) + (num(e_65018) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_65018)) & i32(1.0)))))});
}
// springs 78219
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value X_65693 = c[0]; Value z_65694 = c[1]; Value base9_65695 = c[2]; Value k_65696 = c[3]; Value sd_65697 = c[4]; 
double up6_65698 = Jmax(0.0, (num(base9_65695) - 5.5)); Value n3_65699 = ({ const Value t150805[] = {sd_65697, k_65696, X_65693, z_65694}; call(G.roll3_2228, undefined, t150805, uint32_t(4)); });
if (less(z_65694, Value(58.0), 0)) {
return Value(((G.RUN_2243 + up6_65698) + 0.45));
}
if (less(z_65694, Value(82.0), 0)) {
return Value(((G.RUN_2243 + up6_65698) - 1.6));
}
return Value(({ double t150809 = ({ double t150808 = ({ double t150807 = ((G.RUN_2243 + up6_65698) + 1.1); (t150807 + ({ double t150806 = (Jmin((num(z_65694) - 82.0), 900.0) * 0.008); (t150806 * num(add(Value(1.0), n3_65699))); })); }); (t150808 + (1.2 * num(n3_65699))); }); (t150809 + (less(z_65694, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_65699))) : 0.0)); }));
}
// function 78852
Value w10660(const Call& c) { (void)c;     Value __65804 = c[0]; Value e_65805 = c[1]; 
return listed({Value(((-176.0) + (num(e_65805) * 44.0))), Value(20.0)});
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
// species 81347
Value w10890(const Call& c) { (void)c;     Value r_67007 = c[0]; 
return (less(r_67007, Value(0.6), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_67007, Value(0.8), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : listed({TX(1907), Value(7.0), Value(11.0)})));
}
// function 82583
Value w11016(const Call& c) { (void)c;     Value v_67642 = c[0]; 
return Value((num(v_67642) * 0.3));
}
// span3 83256
Value w11094(const Call& c) { (void)c;     Value K_67935 = c[0]; Value z_67936 = c[1]; Value t156586 = c[2]; if (t156586.undef()) t156586 = Value(0.0); Value pad2_67937 = t156586; 
if (truthy(get(K_67935, NM(142), SITE(103409)))) {
return ({ const Value t156587 = K_67935; ({ const Value t156588[] = {z_67936, pad2_67937}; invoke(t156587, NM(142), SITE(103410), t156588, uint32_t(2)); }); });
}
double q2_67938 = ({ Value t156589 = add(z_67936, get(K_67935, NM(249), SITE(103411))); (num(t156589) / num(get(K_67935, NM(154), SITE(103412)))); }); Value c2_67939 = ({ const Value t156590 = K_67935; ({ const Value t156591[] = {get(K_67935, NM(81), SITE(103413)), z_67936}; invoke(t156590, NM(260), SITE(103414), t156591, uint32_t(2)); }); });
return listed({Value((({ Value t156592 = get(K_67935, NM(81), SITE(103415)); (num(t156592) - ((num(c2_67939) - num(get(get(K_67935, NM(204), SITE(103416)), NM(0), SITE(103417)))) * q2_67938)); }) - num(pad2_67937))), add(({ Value t156593 = get(K_67935, NM(81), SITE(103418)); add(t156593, Value(((num(get(K_67935, NM(264), SITE(103419))) - num(c2_67939)) * q2_67938))); }), pad2_67937)});
}
// css32 83686
Value w11122(const Call& c) { (void)c;     Value q2_68011 = c[0]; 
return glue({TX(2251), Value(double(i32(num(element(q2_68011, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68011, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68011, 2.0))) | i32(0.0))), TX(74)});
}
// function 87044
Value w11286(const Call& c) { (void)c;   const Value s2_68788 = c.fn->held_()[0];  Value q2_68791 = c[0]; 
return Value((less(s2_68788, Value((num(get(q2_68791, NM(100), SITE(104688))) - 210.0)), 1) && less(s2_68788, add(get(q2_68791, NM(169), SITE(104689)), Value(300.0)), 0)));
}
// function 87982
Value w11355(const Call& c) { (void)c;     Value s2_69200 = c[0]; 
return f3224(s2_69200, 0.8);
}
// function 88663
Value w11446(const Call& c) { (void)c;     const Value t160516 = listOf(c[0]); Value k_69631 = element(t160516, 0.0); const Value t160517 = listOf(element(t160516, 1.0)); Value a2_69632 = element(t160517, 0.0); Value b_69633 = element(t160517, 1.0); 
return listed({k_69631, Value(function(w11447, "", 3, {a2_69632, b_69633, k_69631}, 2))});
}
// mod2 89143
Value w11465(const Call& c) { (void)c;     Value a2_69737 = c[0]; Value n3_69738 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_69737), num(n3_69738))), n3_69738)), num(n3_69738)));
}
// mirror6 89527
Value w11486(const Call& c) { (void)c;     Value K_69875 = c[0]; Value x_69876 = c[1]; Value y_69877 = c[2]; Value w_69878 = c[3]; Value h4_69879 = c[4]; Value q2_69880 = c[5]; Value a2_69881 = c[6]; 
if (less(a2_69881, Value(0.02), 0)) {
return undefined;
}
const Value t160941 = K_69875; needObject(t160941); Value c2_69882 = get(t160941, NM(99), SITE(105890)); Value g_69883 = ({ const Value t160942 = c2_69882; ({ const Value t160943[] = {Value(0.0), y_69877, Value(0.0), add(y_69877, h4_69879)}; invoke(t160942, NM(225), SITE(105891), t160943, uint32_t(4)); }); });
(void)({ const Value t160944 = g_69883; ({ const Value t160945[] = {Value(0.0), ({ const Value t160946 = K_69875; ({ const Value t160947[] = {q2_69880, a2_69881}; invoke(t160946, NM(188), SITE(105892), t160947, uint32_t(2)); }); })}; invoke(t160944, NM(226), SITE(105893), t160945, uint32_t(2)); }); });
(void)({ const Value t160948 = g_69883; ({ const Value t160949[] = {Value(1.0), ({ const Value t160950 = K_69875; ({ const Value t160951[] = {q2_69880, Value(0.0)}; invoke(t160950, NM(188), SITE(105894), t160951, uint32_t(2)); }); })}; invoke(t160948, NM(226), SITE(105895), t160949, uint32_t(2)); }); });
(void)({ const Value t160952 = g_69883; set(c2_69882, NM(49), t160952, SITE(105896)); t160952; });
(void)({ const Value t160953 = c2_69882; ({ const Value t160954[] = {Value((num(x_69876) - (num(w_69878) / 2.0))), y_69877, w_69878, h4_69879}; invoke(t160953, NM(235), SITE(105897), t160954, uint32_t(4)); }); });
return undefined;
}
// function 91565
Value w11556(const Call& c) { (void)c;   Box* q2_70280 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70283 = c[0]; Value e_70284 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_70284)) / 12.0))), Value(f11555((num(e_70284) / 12.0), q2_70280))});
}
// footbath 92109
Value w11607(const Call& c) { Globals& G = *now_; (void)c;     Value K_70678 = c[0]; Value i_70679 = c[1]; Value T4_70680 = c[2]; 
Value P14_70681 = ({ const Value t163046[] = {K_70678, T4_70680}; call(G.at6_2743, undefined, t163046, uint32_t(2)); }); Value f3_70682 = ({ const Value t163047[] = {K_70678}; call(G.near6_1913, undefined, t163047, uint32_t(1)); }); Value s2_70683 = get(i_70679, NM(72), SITE(106950));
(void)({ const Value t163048 = P14_70681; ({ const Value t163049[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t163050[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70682, undefined, t163050, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_70681, NM(191), SITE(106951))))))}; invoke(t163048, NM(205), SITE(106952), t163049, uint32_t(3)); }); });
(void)({ const Value t163051 = P14_70681; ({ const Value t163052[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t163053[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_70682, undefined, t163053, uint32_t(1)); })}; invoke(t163051, NM(204), SITE(106953), t163052, uint32_t(5)); }); });
(void)({ const Value t163054 = P14_70681; ({ const Value t163055[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t163056 = K_70678; ({ const Value t163057[] = {({ const Value t163058 = K_70678; ({ const Value t163059[] = {get(get(K_70678, NM(190), SITE(106954)), NM(238), SITE(106955)), ({ const Value t163060 = get(K_70678, NM(190), SITE(106956)); ({ const Value t163061[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t163060, NM(229), SITE(106957), t163061, uint32_t(1)); }); }), Value(0.5)}; invoke(t163058, NM(189), SITE(106958), t163059, uint32_t(3)); }); })}; invoke(t163056, NM(188), SITE(106959), t163057, uint32_t(1)); }); }), Value(false)}; invoke(t163054, NM(204), SITE(106960), t163055, uint32_t(6)); }); });
(void)({ const Value t163062[] = {K_70678, P14_70681, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t163063[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_70682, undefined, t163063, uint32_t(1)); }), made(SHAPE(519), {Value(0.8)})}; call(G.roof2_2648, undefined, t163062, uint32_t(8)); });
(void)({ const Value t163064[] = {K_70678, P14_70681, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(7840), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(511), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate2_2645, undefined, t163064, uint32_t(9)); });
Value t_70684 = ({ const Value t163065[] = {K_70678}; call(G.hourOf_2628, undefined, t163065, uint32_t(1)); });
if ((less(t_70684, Value(7.0), 1) && less(t_70684, Value(22.0), 0))) {
{
{ double e_70685 = 0.0;
for (; (e_70685 < 4.0); (e_70685 = (e_70685 + 1.0))) {
if (less(({ const Value t163067 = T4_70680; ({ const Value t163068[] = {Value(e_70685)}; invoke(t163067, NM(97), SITE(106961), t163068, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t163069 = K_70678; ({ const Value t163070[] = {Value(({ double t163071 = (num(get(i_70679, NM(81), SITE(106962))) - 2.8); (t163071 + (e_70685 * 1.8)); })), Value((num(get(i_70679, NM(74), SITE(106963))) - 0.2)), ({ Obj* t163072 = object(4); copyInto(t163072, ({ const Value t163073 = K_70678; ({ const Value t163074[] = {add(s2_70683, Value(e_70685))}; invoke(t163073, NM(323), SITE(106964), t163074, uint32_t(1)); }); })); t163072->put(NM(84), TX(847)); t163072->put(NM(85), Value((truthy(double(i32(e_70685) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t163072, (truthy(double(i32(e_70685) & i32(1.0))) ? made(SHAPE(153), {TX(7841), TX(7841)}) : Value(object()))); Value{t163072}; })}; invoke(t163069, NM(96), SITE(106965), t163070, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t163075[] = {K_70678, P14_70681, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_70683}; call(G.steam_2688, undefined, t163075, uint32_t(8)); });
(void)({ const Value t163076[] = {K_70678, P14_70681, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2141), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2652, undefined, t163076, uint32_t(9)); });
return undefined;
}
// rgbOf 92488
Value f11634(Value q2_70884) { 
return ({ const Value t163529 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163530[] = {Value(function(w11635, "", 1, {q2_70884}, 2))}; invoke(t163529, NM(41), SITE(107206), t163530, uint32_t(1)); }); });
}
// scarecrow 92808
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K_71104 = c[0]; Value q2_71105 = c[1]; Value T4_71106 = c[2]; 
Value P14_71107 = ({ const Value t164197[] = {K_71104, T4_71106}; call(G.at7_2782, undefined, t164197, uint32_t(2)); }); Value f3_71108 = ({ const Value t164198[] = {K_71104}; call(G.near6_1913, undefined, t164198, uint32_t(1)); });
(void)({ const Value t164199 = P14_71107; ({ const Value t164200[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t164201[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71108, undefined, t164201, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_71107, NM(191), SITE(107580))))))}; invoke(t164199, NM(205), SITE(107581), t164200, uint32_t(3)); }); });
(void)({ const Value t164202 = P14_71107; ({ const Value t164203[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t164204[] = {({ Value t164205 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t164205, double(i32(Jmod(num(get(q2_71105, NM(78), SITE(107582))), 3.0)) | i32(0.0))); })}; call(f3_71108, undefined, t164204, uint32_t(1)); })}; invoke(t164202, NM(203), SITE(107583), t164203, uint32_t(2)); }); });
(void)({ const Value t164206 = P14_71107; ({ const Value t164207[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t164208[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_71108, undefined, t164208, uint32_t(1)); })}; invoke(t164206, NM(207), SITE(107584), t164207, uint32_t(4)); }); });
(void)({ const Value t164209 = P14_71107; ({ const Value t164210[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t164211[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_71108, undefined, t164211, uint32_t(1)); })}; invoke(t164209, NM(203), SITE(107585), t164210, uint32_t(2)); }); });
if (less(get(P14_71107, NM(191), SITE(107586)), Value(9.0), 1)) {
(void)({ const Value t164212 = P14_71107; ({ const Value t164213[] = {TX(7872), Value(0.0), Value(1.7), Value(0.01), TX(26)}; invoke(t164212, NM(60), SITE(107587), t164213, uint32_t(5)); }); });
}
{ double e_71109 = 0.0;
for (; (e_71109 < 5.0); (e_71109 = (e_71109 + 1.0))) {
{
double a2_71110 = (3.0 + (e_71109 * 1.2));
(void)({ const Value t164215 = P14_71107; ({ const Value t164216[] = {listed({listed({listed({Value(a2_71110), Value(0.0)}), listed({Value(a2_71110), Value(0.9)})})}), ({ const Value t164217[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_71108, undefined, t164217, uint32_t(1)); }), Value(1.0)}; invoke(t164215, NM(205), SITE(107588), t164216, uint32_t(3)); }); });
double s2_71111 = std::sin(({ double t164218 = (num(get(K_71104, NM(94), SITE(107589))) * 6.0); (t164218 + e_71109); }));
(void)({ const Value t164219 = P14_71107; ({ const Value t164220[] = {listed({listed({listed({Value(a2_71110), Value(0.9)}), listed({Value((a2_71110 + 0.5)), Value((0.8 + (0.06 * s2_71111)))})})}), ({ const Value t164221 = K_71104; ({ const Value t164222[] = {({ const Value t164223 = K_71104; ({ const Value t164224[] = {({ const Value t164225 = get(K_71104, NM(190), SITE(107590)); ({ const Value t164226[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t164225, NM(229), SITE(107591), t164226, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.3 + ((0.3 * s2_71111) * s2_71111)))}; invoke(t164223, NM(189), SITE(107592), t164224, uint32_t(3)); }); })}; invoke(t164221, NM(188), SITE(107593), t164222, uint32_t(1)); }); }), Value(1.2)}; invoke(t164219, NM(205), SITE(107594), t164220, uint32_t(3)); }); });
}
} }
return undefined;
}
// steamvent 93463
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value K_71608 = c[0]; Value q2_71609 = c[1]; Value T4_71610 = c[2]; 
Value P14_71611 = ({ const Value t165644[] = {K_71608, T4_71610}; call(G.at7_2782, undefined, t165644, uint32_t(2)); }); Value f3_71612 = ({ const Value t165645[] = {K_71608}; call(G.near6_1913, undefined, t165645, uint32_t(1)); });
(void)({ const Value t165646 = T4_71610; ({ const Value t165647[] = {get(T4_71610, NM(0), SITE(108404)), get(T4_71610, NM(33), SITE(108405)), Value(0.8)}; invoke(t165646, NM(281), SITE(108406), t165647, uint32_t(3)); }); });
(void)({ const Value t165648 = P14_71611; ({ const Value t165649[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t165650[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_71612, undefined, t165650, uint32_t(1)); })}; invoke(t165648, NM(204), SITE(108407), t165649, uint32_t(5)); }); });
(void)({ const Value t165651 = P14_71611; ({ const Value t165652[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t165653[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_71612, undefined, t165653, uint32_t(1)); }), Value(2.2)}; invoke(t165651, NM(205), SITE(108408), t165652, uint32_t(3)); }); });
{ double e_71613 = 0.0;
for (; (e_71613 < 3.0); (e_71613 = (e_71613 + 1.0))) {
(void)({ const Value t165655 = P14_71611; ({ const Value t165656[] = {Value(((-0.6) + (e_71613 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t165657[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_71612, undefined, t165657, uint32_t(1)); }), Value(false)}; invoke(t165655, NM(204), SITE(108409), t165656, uint32_t(6)); }); });
} }
(void)({ const Value t165658[] = {K_71608, P14_71611, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_71609, NM(78), SITE(108410))}; call(G.steam_2688, undefined, t165658, uint32_t(8)); });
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
// fair4 93962
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value e_71786 = c[0]; 
return ({ const Value t166097 = ({ const Value t166096[] = {e_71786}; call(G.day16_2823, undefined, t166096, uint32_t(1)); }); !truthy(t166097) ? t166097 : Value(less(get(get(e_71786, NM(91), SITE(108662)), NM(69), SITE(108663)), Value(0.15), 0)); });
}
// high3 93983
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value X_71823 = c[0]; Value z_71824 = c[1]; Value base9_71825 = c[2]; Value k_71826 = c[3]; Value sd_71827 = c[4]; 
return Value(({ double t166122 = (less(z_71824, Value(52.0), 0) ? (num(base9_71825) - 1.0) : (num(base9_71825) - 14.0)); (t166122 + (less(z_71824, Value(9000.0), 1) ? (260.0 * num(({ const Value t166121[] = {sd_71827, add(k_71826, Value(100.0)), X_71823, Value((num(z_71824) * 0.3))}; call(G.ribs2_2832, undefined, t166121, uint32_t(4)); }))) : 0.0)); }));
}
// four 95877
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72478 = c[0]; Value b_72479 = c[1]; Value c2_72480 = c[2]; Value d_72481 = c[3]; 
(void)({ const Value t167125 = G.dv_2914; ({ const Value t167126[] = {Value(0.0), ({ const Value t167127[] = {a2_72478}; call(G.B7_2913, undefined, t167127, uint32_t(1)); })}; invoke(t167125, NM(2886), SITE(109379), t167126, uint32_t(2)); }); });
(void)({ const Value t167128 = G.dv_2914; ({ const Value t167129[] = {Value(1.0), ({ const Value t167130[] = {b_72479}; call(G.B7_2913, undefined, t167130, uint32_t(1)); })}; invoke(t167128, NM(2886), SITE(109380), t167129, uint32_t(2)); }); });
(void)({ const Value t167131 = G.dv_2914; ({ const Value t167132[] = {Value(2.0), ({ const Value t167133[] = {c2_72480}; call(G.B7_2913, undefined, t167133, uint32_t(1)); })}; invoke(t167131, NM(2886), SITE(109381), t167132, uint32_t(2)); }); });
(void)({ const Value t167134 = G.dv_2914; ({ const Value t167135[] = {Value(3.0), Value(({ const double t167137 = double(i32(num(({ const Value t167136[] = {d_72481}; call(G.B7_2913, undefined, t167136, uint32_t(1)); }))) & i32(254.0)); truthy(t167137) ? t167137 : 1.0; }))}; invoke(t167134, NM(2886), SITE(109382), t167135, uint32_t(2)); }); });
return ({ const Value t167138 = G.dv_2914; ({ const Value t167139[] = {Value(0.0), Value(true)}; invoke(t167138, NM(2887), SITE(109383), t167139, uint32_t(2)); }); });
}
// own5 96253
Value w11955(const Call& c) { (void)c;     Value l_72561 = restArgs(c, 0); 
return ({ const Value t167237 = l_72561; ({ const Value t167238[] = {Value(function(w11956, "", 1, {}, 2))}; invoke(t167237, NM(41), SITE(109467), t167238, uint32_t(1)); }); });
}
// function 96322
Value w11971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_72593 = c.fn->held_()[0];  Value c2_72595 = c[0]; Value p_72596 = c[1]; 
Value n3_72597 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_72593); Value g_72598 = ({ const Value t167316 = self; ({ const Value t167317[] = {c2_72595}; invoke(t167316, NM(281), SITE(109531), t167317, uint32_t(1)); }); });
{ double i_72599 = 0.0;
for (; less(Value(i_72599), n3_72597, 0); (i_72599 = (i_72599 + 1.0))) {
{
double u_72600 = (num(({ const Value t167319[] = {p_72596, Value(i_72599), add(Value(3.0), kind3_72593)}; call(G.hash_29, undefined, t167319, uint32_t(3)); })) - 0.5); double x_72601 = (u_72600 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_72593))); double h4_72602 = ((0.45 + (0.55 * num(({ const Value t167320[] = {p_72596, Value(i_72599), Value(5.0)}; call(G.hash_29, undefined, t167320, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_72600)))); double lean5_72603 = ({ double t167323 = (u_72600 * (0.5 + (0.5 * num(({ const Value t167321[] = {p_72596, Value(i_72599), Value(7.0)}; call(G.hash_29, undefined, t167321, uint32_t(3)); }))))); (t167323 + ((num(({ const Value t167322[] = {p_72596, Value(i_72599), Value(8.0)}; call(G.hash_29, undefined, t167322, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_72604 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_72593);
(void)({ const Value t167324 = c2_72595; invoke(t167324, NM(132), SITE(109532), nullptr, uint32_t(0)); });
(void)({ const Value t167325 = c2_72595; ({ const Value t167326[] = {Value((x_72601 - num(w_72604))), Value(0.0)}; invoke(t167325, NM(139), SITE(109533), t167326, uint32_t(2)); }); });
(void)({ const Value t167327 = c2_72595; ({ const Value t167328[] = {Value(((x_72601 - (num(w_72604) * 0.8)) + (lean5_72603 * 0.2))), Value((h4_72602 * 0.6)), Value((x_72601 + lean5_72603)), Value(h4_72602)}; invoke(t167327, NM(322), SITE(109534), t167328, uint32_t(4)); }); });
(void)({ const Value t167329 = c2_72595; ({ const Value t167330[] = {Value(((x_72601 + (num(w_72604) * 0.8)) + (lean5_72603 * 0.3))), Value((h4_72602 * 0.55)), add(Value(x_72601), w_72604), Value(0.0)}; invoke(t167329, NM(322), SITE(109535), t167330, uint32_t(4)); }); });
(void)({ const Value t167331 = c2_72595; invoke(t167331, NM(137), SITE(109536), nullptr, uint32_t(0)); });
(void)({ const Value t167332 = (truthy(Jmod(i_72599, 3.0)) ? g_72598 : TX(7951)); set(c2_72595, NM(49), t167332, SITE(109537)); t167332; });
(void)({ const Value t167333 = c2_72595; invoke(t167333, NM(134), SITE(109538), nullptr, uint32_t(0)); });
if ((equal(kind3_72593, Value(1.0)) && (Jmod(i_72599, 3.0) == 0.0))) {
{
(void)({ const Value t167334 = c2_72595; invoke(t167334, NM(132), SITE(109539), nullptr, uint32_t(0)); });
(void)({ const Value t167335 = c2_72595; ({ const Value t167336[] = {Value((x_72601 + lean5_72603)), Value((h4_72602 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_72603)), Value(0.0), Value(7.0)}; invoke(t167335, NM(133), SITE(109540), t167336, uint32_t(7)); }); });
(void)({ const Value t167337 = TX(1341); set(c2_72595, NM(49), t167337, SITE(109541)); t167337; });
(void)({ const Value t167338 = c2_72595; invoke(t167338, NM(134), SITE(109542), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// ground4 96442
Value f11988(Value p_72682, Value side7_72683, Value d_72684, Value sc_72660, Value D9_72662) { Globals& G = *now_; 

double j_72686 = 0.0;
while ((({ double t167587 = j_72686; (t167587 < (num(lengthOf(D9_72662, SITE(109712))) - 2.0)); }) && less(element(D9_72662, (j_72686 + 1.0)), d_72684, 0))) {
(j_72686 = (j_72686 + 1.0));
}
Value a2_72687 = f11989(element(D9_72662, j_72686), p_72682, side7_72683, sc_72660); Value b_72688 = f11989(element(D9_72662, (j_72686 + 1.0)), p_72682, side7_72683, sc_72660);
return ({ const Value t167588[] = {a2_72687, b_72688, ({ const Value t167589[] = {Value(({ double t167591 = (num(d_72684) - num(element(D9_72662, j_72686))); (t167591 / ({ Value t167590 = element(D9_72662, (j_72686 + 1.0)); (num(t167590) - num(element(D9_72662, j_72686))); })); }))}; call(G.clamp_25, undefined, t167589, uint32_t(1)); })}; call(G.mix_26, undefined, t167588, uint32_t(3)); });
}
// function 96745
Value w12053(const Call& c) { (void)c;     Value f3_72985 = c[0]; 
return Value((-num(get(f3_72985, NM(1628), SITE(110041)))));
}
// function 96978
Value w12108(const Call& c) { (void)c;     Value i_73316 = c[0]; 
return Value((equal(get(i_73316, NM(9), SITE(110260)), TX(17)) || (equal(get(i_73316, NM(9), SITE(110261)), TX(18)) && ({ Value t168533 = get(i_73316, NM(72), SITE(110262)); !equal(t168533, ({ 0.0; undefined; })); }))));
}
// o 97145
Value w12164(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73568 = c.fn->held_()[0]; const Value z_73570 = c.fn->held_()[1];  Value f3_73581 = c[0]; 
return ({ const Value t168822 = self; ({ const Value t168823[] = {get(Q_73568, NM(77), SITE(110466)), f3_73581, z_73570}; invoke(t168822, NM(367), SITE(110467), t168823, uint32_t(3)); }); });
}
// here3 97632
bool f12265(Value s2_74058, double a2_74028, double b_74029) { 
return (less(s2_74058, Value(a2_74028), 3) && less(s2_74058, Value(b_74029), 0));
}
// u 97665
Value w12270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_74090 = c.fn->held_()[0];  Value m3_74100 = c[0]; 
return Value(({ Value t169528 = ({ Value t169527 = get(d_74090, NM(0), SITE(111133)); add(t169527, Value(({ double t169526 = (num(m3_74100) - num(element(get(d_74090, NM(204), SITE(111134)), 0.0))); (t169526 * num(get(d_74090, NM(524), SITE(111135)))); }))); }); (num(t169528) / num(get(self, NM(2914), SITE(111136)))); }));
}
// data 98161
Value w12296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t169722[] = {get(self, NM(169), SITE(111267)), Value(0.0), Value((num(get(self, NM(86), SITE(111268))) * 32.0))}; construct(global(NM(1144), SITE(111269)), t169722, uint32_t(3)); });
}
// near 98878
Value w12327(const Call& c) { Globals& G = *now_; (void)c;      
return G.near9_3086;
}
// function 100353
Value w12431(const Call& c) { (void)c;   const Value sh2_74730 = c.fn->held_()[0];  Value v_74733 = c[0]; 
return Value((num(v_74733) * num(sh2_74730)));
}
// quad 100996
Value f12544(Value a2_75374, Value b_75375, Value d_75376, Value e_75377, double k_75378, Value L2_75347, Value pt_75356, Value C3_75353, Value W6_75357) { 
return ({ const Value t172243 = L2_75347; ({ const Value t172244[] = {({ Arr* t172245 = array(1); spread(t172245, a2_75374); const Value t172245r = call(pt_75356, undefined, t172245->a, uint32_t(t172245->n)); keep(t172245); t172245r; }), ({ Arr* t172246 = array(1); spread(t172246, b_75375); const Value t172246r = call(pt_75356, undefined, t172246->a, uint32_t(t172246->n)); keep(t172246); t172246r; }), ({ Arr* t172247 = array(1); spread(t172247, d_75376); const Value t172247r = call(pt_75356, undefined, t172247->a, uint32_t(t172247->n)); keep(t172247); t172247r; }), ({ Arr* t172248 = array(1); spread(t172248, e_75377); const Value t172248r = call(pt_75356, undefined, t172248->a, uint32_t(t172248->n)); keep(t172248); t172248r; }), ({ const Value t172249 = C3_75353; ({ const Value t172250[] = {Value(function(w12545, "", 1, {Value(k_75378)}, 2))}; invoke(t172249, NM(41), SITE(113568), t172250, uint32_t(1)); }); }), Value(0.0), ({ Arr* t172251 = array(1); spread(t172251, a2_75374); const Value t172251r = call(W6_75357, undefined, t172251->a, uint32_t(t172251->n)); keep(t172251); t172251r; }), ({ Arr* t172252 = array(1); spread(t172252, b_75375); const Value t172252r = call(W6_75357, undefined, t172252->a, uint32_t(t172252->n)); keep(t172252); t172252r; }), ({ Arr* t172253 = array(1); spread(t172253, d_75376); const Value t172253r = call(W6_75357, undefined, t172253->a, uint32_t(t172253->n)); keep(t172253); t172253r; }), ({ Arr* t172254 = array(1); spread(t172254, e_75377); const Value t172254r = call(W6_75357, undefined, t172254->a, uint32_t(t172254->n)); keep(t172254); t172254r; })}; invoke(t172243, NM(1588), SITE(113569), t172244, uint32_t(10)); }); });
}
// nums2 101613
Value w12609(const Call& c) { (void)c;     Value d_75787 = c[0]; 
return ({ const Value t173194 = ({ const Value t173193 = ({ const Value t173191 = d_75787; ({ const Value t173192[] = {regex(TX(6193), "g")}; invoke(t173191, NM(1014), SITE(114538), t173192, uint32_t(1)); }); }); truthy(t173193) ? t173193 : Value(array()); }); ({ const Value t173195[] = {global(NM(1012), SITE(114539))}; invoke(t173194, NM(41), SITE(114540), t173195, uint32_t(1)); }); });
}
// function 103262
Value w12700(const Call& c) { Globals& G = *now_; (void)c;   const Value k_76095 = c.fn->held_()[0]; const Value P14_76093 = c.fn->held_()[1];   
for (Walk t173882((equal(Value(kindOf(k_76095)), TX(86)) ? ({ const Value t173884 = element(G.LIV_3194, k_76095); truthy(t173884) ? t173884 : Value(array()); }) : k_76095)); t173882.next();) { const Value t173883 = listOf(t173882.now()); Value a2_76096 = element(t173883, 0.0); Value b_76097 = element(t173883, 1.0); Value col_76098 = element(t173883, 2.0);
(void)({ const Value t173885 = P14_76093; ({ const Value t173886[] = {({ const Value t173887[] = {Value((-110.0)), a2_76096, Value(110.0), b_76097}; call(G.bx_3162, undefined, t173887, uint32_t(4)); }), col_76098}; invoke(t173885, NM(154), SITE(114792), t173886, uint32_t(2)); }); });
}
return undefined;
}
// function 104334
Value w12779(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76289 = c.fn->held_()[0]; const Value back4_76290 = c.fn->held_()[1]; const Value hats_76293 = c.fn->held_()[2];  const Value t175070 = listOf(c[0]); Value x_76294 = element(t175070, 0.0); Value y_76295 = element(t175070, 1.0); Value col_76296 = element(t175070, 2.0); Value i_76297 = c[1]; 
if (truthy(get(get(P14_76289, NM(80), SITE(115122)), NM(514), SITE(115123)))) {
return undefined;
}
(void)({ Value t175071 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_76297); Value t175072 = ({ 0.0; undefined; }); f4049(P14_76289, x_76294, y_76295, 1.0, col_76296, t175071, t175072, Value(!truthy(back4_76290))); });
Value h4_76298 = element(hats_76293, i_76297);
(void)({ const Value t175073 = P14_76289; ({ const Value t175074[] = {({ const Value t175075[] = {x_76294, add(y_76295, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3163, undefined, t175075, uint32_t(4)); }), h4_76298}; invoke(t175073, NM(154), SITE(115124), t175074, uint32_t(2)); }); });
(void)({ const Value t175076 = P14_76289; ({ const Value t175077[] = {glue({TX(2295), Value((num(x_76294) - 8.6)), TX(25), add(y_76295, Value(5.0)), TX(2312), Value((num(x_76294) - 8.0)), TX(25), add(y_76295, Value(15.0)), TX(183), add(x_76294, Value(8.0)), TX(25), add(y_76295, Value(15.0)), TX(183), add(x_76294, Value(8.6)), TX(25), add(y_76295, Value(5.0)), TX(2297)}), h4_76298}; invoke(t175076, NM(154), SITE(115125), t175077, uint32_t(2)); }); });
(void)({ const Value t175078 = P14_76289; ({ const Value t175079[] = {glue({TX(2295), Value((num(x_76294) - 8.6)), TX(25), add(y_76295, Value(5.0)), TX(2312), Value((num(x_76294) - 8.0)), TX(25), add(y_76295, Value(15.0)), TX(183), add(x_76294, Value(8.0)), TX(25), add(y_76295, Value(15.0)), TX(183), add(x_76294, Value(8.6)), TX(25), add(y_76295, Value(5.0)), TX(2297)}), add(y_76295, Value(5.0)), add(y_76295, Value(13.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t175078, NM(192), SITE(115126), t175079, uint32_t(4)); }); });
return undefined;
}
// bare2 105796
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76548 = c[0]; Value t176502 = c[1]; if (t176502.undef()) t176502 = Value(96.0); Value h4_76549 = t176502; 
(void)({ const Value t176503 = P14_76548; ({ const Value t176504[] = {({ const Value t176505[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3162, undefined, t176505, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t176503, NM(154), SITE(115544), t176504, uint32_t(2)); }); });
(void)({ const Value t176506 = P14_76548; ({ const Value t176507[] = {({ const Value t176508[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3162, undefined, t176508, uint32_t(5)); }), TX(2318)}; invoke(t176506, NM(169), SITE(115545), t176507, uint32_t(2)); }); });
(void)({ const Value t176509 = P14_76548; ({ const Value t176510[] = {({ const Value t176511[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3163, undefined, t176511, uint32_t(4)); }), TX(2318)}; invoke(t176509, NM(154), SITE(115546), t176510, uint32_t(2)); }); });
(void)({ const Value t176512 = P14_76548; ({ const Value t176513[] = {({ const Value t176514[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3162, undefined, t176514, uint32_t(4)); }), TX(1408)}; invoke(t176512, NM(154), SITE(115547), t176513, uint32_t(2)); }); });
(void)f4076(P14_76548, h4_76549, 118.0);
return undefined;
}
// nose 105865
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76564 = c[0]; 
(void)({ const Value t176584 = P14_76564; ({ const Value t176585[] = {({ const Value t176586[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3163, undefined, t176586, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t176584, NM(156), SITE(115569), t176585, uint32_t(4)); }); });
(void)({ const Value t176587 = P14_76564; ({ const Value t176588[] = {({ const Value t176589[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3162, undefined, t176589, uint32_t(4)); }), TX(2304)}; invoke(t176587, NM(169), SITE(115570), t176588, uint32_t(2)); }); });
return undefined;
}
// first 106991
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76788 = c[0]; Value back4_76789 = c[1]; 
(void)({ const Value t178080 = P14_76788; ({ const Value t178081[] = {({ const Value t178082[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3162, undefined, t178082, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t178080, NM(154), SITE(116073), t178081, uint32_t(2)); }); });
for (Walk t178083(listed({Value(0.0)})); t178083.next();) { Value x_76791 = t178083.now();
(void)({ const Value t178084[] = {P14_76788, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3173, undefined, t178084, uint32_t(5)); });
}
if (!truthy(get(get(P14_76788, NM(80), SITE(116074)), NM(514), SITE(116075)))) {
{
if (truthy(back4_76789)) { (void)f4049(P14_76788, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t178085 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t178086 = ({ 0.0; undefined; }); f4049(P14_76788, Value(24.0), Value(144.0), 0.92, t178085, t178086, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_76790 = TX(8306);
(void)({ const Value t178087 = P14_76788; ({ const Value t178088[] = {d_76790, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t178087, NM(192), SITE(116076), t178088, uint32_t(4)); }); });
(void)({ const Value t178089 = P14_76788; ({ const Value t178090[] = {d_76790, Value(1.8), TX(2336), Value(0.9)}; invoke(t178089, NM(156), SITE(116077), t178090, uint32_t(4)); }); });
(void)({ const Value t178091 = P14_76788; ({ const Value t178092[] = {TX(8307), TX(1551), Value(0.3)}; invoke(t178091, NM(154), SITE(116078), t178092, uint32_t(3)); }); });
return undefined;
}
// tread 110085
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77667 = c[0]; Value r_77668 = c[1]; Value w_77669 = c[2]; Value k_77670 = c[3]; 
Value d_77671 = ({ const Value t183610[] = {Value(((-num(w_77669)) / 2.0)), Value(0.0), w_77669, Value((2.0 * num(r_77668))), Value((num(w_77669) * 0.46))}; call(G.box5_3321, undefined, t183610, uint32_t(5)); });
(void)({ const Value t183611 = P14_77667; ({ const Value t183612[] = {d_77671, TX(2338)}; invoke(t183611, NM(154), SITE(117943), t183612, uint32_t(2)); }); });
(void)({ const Value t183613 = P14_77667; ({ const Value t183614[] = {d_77671, Value(((-num(w_77669)) / 2.0)), Value((num(w_77669) / 2.0)), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.25), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.07)}), listed({Value(0.75), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.75)})})}; invoke(t183613, NM(1708), SITE(117944), t183614, uint32_t(4)); }); });
if (truthy(k_77670)) {
{ double y_77672 = 2.4; double n3_77673 = 0.0;
for (; ({ double t183616 = y_77672; (t183616 < ((2.0 * num(r_77668)) - 2.0)); }); (void)(y_77672 = (y_77672 + 4.4)), (n3_77673 = (n3_77673 + 1.0))) {
{
double o_77674 = Jmod(n3_77673, 2.0);
(void)({ const Value t183617 = P14_77667; ({ const Value t183618[] = {({ const Value t183619[] = {Value((truthy(o_77674) ? (num(w_77669) * 0.02) : (num(w_77669) * 0.16))), ({ const Value t183620[] = {Value(y_77672)}; call(G.R_3312, undefined, t183620, uint32_t(1)); }), Value((num(w_77669) * 0.17)), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t183619, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t183617, NM(169), SITE(117945), t183618, uint32_t(2)); }); });
(void)({ const Value t183621 = P14_77667; ({ const Value t183622[] = {({ const Value t183623[] = {Value((num(w_77669) * 0.4)), ({ const Value t183624[] = {Value((y_77672 + 1.0))}; call(G.R_3312, undefined, t183624, uint32_t(1)); }), Value((num(w_77669) * 0.14)), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t183623, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t183621, NM(169), SITE(117946), t183622, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t183625 = P14_77667; ({ const Value t183626[] = {glue({TX(2295), ({ const Value t183627[] = {Value((num(w_77669) * 0.2))}; call(G.R_3312, undefined, t183627, uint32_t(1)); }), TX(25), ({ const Value t183628[] = {Value((num(w_77669) * 0.3))}; call(G.R_3312, undefined, t183628, uint32_t(1)); }), TX(8771), ({ const Value t183629[] = {Value(({ double t183630 = (2.0 * num(r_77668)); (t183630 - (num(w_77669) * 0.3)); }))}; call(G.R_3312, undefined, t183629, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.8)}; invoke(t183625, NM(1709), SITE(117947), t183626, uint32_t(4)); }); });
{ double y_77675 = 5.0;
for (; ({ double t183632 = y_77675; (t183632 < ((2.0 * num(r_77668)) - 5.0)); }); (void)(y_77675 = (y_77675 + 7.0))) {
(void)({ const Value t183633 = P14_77667; ({ const Value t183634[] = {glue({TX(2295), ({ const Value t183635[] = {Value((num(w_77669) * 0.24))}; call(G.R_3312, undefined, t183635, uint32_t(1)); }), TX(25), Value(y_77675), TX(2296), ({ const Value t183636[] = {Value((num(w_77669) * 0.4))}; call(G.R_3312, undefined, t183636, uint32_t(1)); }), TX(25), Value((y_77675 + 3.4))}), Value(0.5), TX(1408), Value(0.7)}; invoke(t183633, NM(1709), SITE(117948), t183634, uint32_t(4)); }); });
} }
}
}
return undefined;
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
// draw 111856
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77970 = c[0]; 
(void)({ const Value t187341 = P14_77970; ({ const Value t187342[] = {TX(9983), Value(1.0), TX(1407), Value(1.0)}; invoke(t187341, NM(1709), SITE(119172), t187342, uint32_t(4)); }); });
(void)({ const Value t187343 = P14_77970; ({ const Value t187344[] = {({ const Value t187345[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3320, undefined, t187345, uint32_t(4)); }), TX(1407)}; invoke(t187343, NM(169), SITE(119173), t187344, uint32_t(2)); }); });
(void)({ const Value t187346 = P14_77970; ({ const Value t187347[] = {({ const Value t187348[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3320, undefined, t187348, uint32_t(4)); }), Value(13.0), Value(24.0), listed({listed({Value(0.0), listed({Value(72.0), Value(84.0), Value(80.0)})}), listed({Value(0.45), listed({Value(110.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(140.0), Value(160.0), Value(172.0)})}), listed({Value(1.0), listed({Value(168.0), Value(188.0), Value(200.0)})})})}; invoke(t187346, NM(1710), SITE(119174), t187347, uint32_t(4)); }); });
(void)({ const Value t187349 = P14_77970; ({ const Value t187350[] = {({ const Value t187351[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3320, undefined, t187351, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187349, NM(1709), SITE(119175), t187350, uint32_t(4)); }); });
(void)({ const Value t187352[] = {P14_77970, ({ const Value t187353[] = {TX(9984)}; call(G.run4_3319, undefined, t187353, uint32_t(1)); }), Value(2.8), TX(1407), Value(0.7)}; call(G.tube6_3343, undefined, t187352, uint32_t(5)); });
(void)({ const Value t187354[] = {P14_77970, ({ const Value t187355[] = {TX(9985)}; call(G.run4_3319, undefined, t187355, uint32_t(1)); }), Value(1.1), TX(1407), Value(0.5)}; call(G.tube6_3343, undefined, t187354, uint32_t(5)); });
(void)({ const Value t187356 = P14_77970; ({ const Value t187357[] = {({ const Value t187358[] = {TX(9986)}; call(G.shut_3318, undefined, t187358, uint32_t(1)); }), TX(1407)}; invoke(t187356, NM(169), SITE(119176), t187357, uint32_t(2)); }); });
(void)({ const Value t187359 = P14_77970; ({ const Value t187360[] = {({ const Value t187361[] = {TX(9986)}; call(G.shut_3318, undefined, t187361, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187359, NM(1709), SITE(119177), t187360, uint32_t(4)); }); });
(void)({ const Value t187362[] = {P14_77970, TX(9987), Value(5.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187362, uint32_t(5)); });
(void)({ const Value t187363[] = {P14_77970, TX(9988), Value(5.6), TX(1407), Value(0.5)}; call(G.tube6_3343, undefined, t187363, uint32_t(5)); });
return undefined;
}
// function 112359
Value w13237(const Call& c) { (void)c;   const Value w_78074 = c.fn->held_()[0]; const Value p_78068 = c.fn->held_()[1];  Value j_78075 = c[0]; 
return Value((Jround((num(({ const Value t188237 = w_78074; ({ const Value t188238[] = {Value(function(w13238, "", 3, {p_78068, j_78075}, 2)), Value(0.0)}; invoke(t188237, NM(473), SITE(119475), t188238, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// sec3 113921
Value w13308(const Call& c) { (void)c;     Value p_78478 = c[0]; 
return ({ const Value t190837 = p_78478; ({ const Value t190838[] = {Value(function(w13309, "", 1, {}, 2))}; invoke(t190837, NM(41), SITE(120522), t190838, uint32_t(1)); }); });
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
// bonnet 117224
Value w13436(const Call& c) { (void)c;     Value P14_79374 = c[0]; 
Value N8_79375 = TX(11848); Value T4_79376 = ({ const Value t196593 = N8_79375; ({ const Value t196594[] = {Value(0.0), ({ const Value t196595 = N8_79375; ({ const Value t196596[] = {TX(11849)}; invoke(t196595, NM(328), SITE(122759), t196596, uint32_t(1)); }); })}; invoke(t196593, NM(187), SITE(122760), t196594, uint32_t(2)); }); });
(void)({ const Value t196597 = P14_79374; ({ const Value t196598[] = {N8_79375, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t196597, NM(192), SITE(122761), t196598, uint32_t(4)); }); });
(void)({ const Value t196599 = P14_79374; ({ const Value t196600[] = {T4_79376, Value(0.4), TX(2299), Value(0.6)}; invoke(t196599, NM(156), SITE(122762), t196600, uint32_t(4)); }); });
for (Walk t196601(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t196601.next();) { const Value t196602 = listOf(t196601.now()); Value a2_79377 = element(t196602, 0.0); Value b_79378 = element(t196602, 1.0);
{
Value V3_79379 = glue({TX(2295), Value((num(a2_79377) - (7.0 * num(b_79378)))), TX(11850), add(a2_79377, Value((7.0 * num(b_79378)))), TX(11851), add(a2_79377, Value((9.0 * num(b_79378)))), TX(11852), Value((num(a2_79377) - (6.0 * num(b_79378)))), TX(11853)});
(void)({ const Value t196603 = P14_79374; ({ const Value t196604[] = {V3_79379, TX(1408), Value(0.9)}; invoke(t196603, NM(154), SITE(122763), t196604, uint32_t(3)); }); });
}
}
(void)({ const Value t196605 = P14_79374; ({ const Value t196606[] = {TX(11854), Value(1.0), TX(1408), Value(0.95)}; invoke(t196605, NM(156), SITE(122764), t196606, uint32_t(4)); }); });
return undefined;
}
// draw 119485
Value w13544(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80042 = c[0]; Value L2_80043 = c[1]; Value X_80044 = c[2]; 
const Value t200960 = listOf(({ const Value t200959[] = {P14_80042, L2_80043, X_80044, made(SHAPE(1895), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3483, undefined, t200959, uint32_t(4)); })); Value x_80045 = element(t200960, 0.0); Value y_80046 = element(t200960, 1.0);
for (Walk t200961(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t200961.next();) { Value e_80047 = t200961.now();
{
Value d_80048 = ({ const Value t200962[] = {Value(((num(x_80045) * num(add(e_80047, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_80045) * num(add(e_80047, Value(0.08)))) * 0.92)), Value((num(y_80046) - 5.0))}; call(G.two5_3491, undefined, t200962, uint32_t(4)); });
if (truthy(get(get(P14_80042, NM(80), SITE(124198)), NM(355), SITE(124199)))) {
{
if (truthy(e_80047)) {
(void)({ const Value t200963[] = {P14_80042, Value(((num(x_80045) * num(e_80047)) * 1.12)), Value(((num(x_80045) * num(e_80047)) * 0.92)), Value(6.0), Value((num(y_80046) - 5.0)), Value(1.5), Value((num(x_80045) * 0.085)), made(SHAPE(1902), {Value(10.0)})}; call(G.wing_3481, undefined, t200963, uint32_t(8)); });
} else {
(void)({ const Value t200964[] = {P14_80042, Value(0.0), Value(0.0), Value(6.0), Value((num(y_80046) - 5.0)), Value(1.5), Value((num(x_80045) * 0.085)), made(SHAPE(1902), {Value(10.0)})}; call(G.wing_3481, undefined, t200964, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t200965 = P14_80042; ({ const Value t200966[] = {d_80048, Value(1.5), TX(1551), Value(0.24)}; invoke(t200965, NM(1709), SITE(124200), t200966, uint32_t(4)); }); });
(void)({ const Value t200967[] = {P14_80042, ({ const Value t200968[] = {Value(((num(x_80045) * num(add(e_80047, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_80045) * num(add(e_80047, Value(0.16)))) * 0.92)), Value((num(y_80046) - 5.0))}; call(G.two5_3491, undefined, t200968, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim5_3482, undefined, t200967, uint32_t(4)); });
}
}
return undefined;
}
// car3 119985
Value w13602(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_80299 = c.fn->held_()[0];  Value i_80312 = c[0]; 
Value c2_80313 = element(({ const Value t201642 = l_80299; ({ const Value t201643[] = {i_80312, Value(1.0)}; invoke(t201642, NM(284), SITE(124479), t201643, uint32_t(2)); }); }), 0.0);
Value q3_80314 = null;
{ try {
(void)(q3_80314 = f4096(get(self, NM(278), SITE(124480)), c2_80313));
}
 catch (Thrown& t201644) { (void)t201644; Value e_80315 = t201644.v;
(void)({ const Value t201645 = self; ({ const Value t201646[] = {TX(12595), ({ Value t201647 = add(add(TX(12596), get(c2_80313, NM(167), SITE(124481))), TX(2585)); add(t201647, get(e_80315, NM(2312), SITE(124482))); })}; invoke(t201645, NM(935), SITE(124483), t201646, uint32_t(2)); }); });
} }
(void)({ const Value t201648 = self; ({ const Value t201649[] = {TX(2311), get(c2_80313, NM(167), SITE(124484)), q3_80314}; invoke(t201648, NM(935), SITE(124485), t201649, uint32_t(3)); }); });
return Value(true);
}
// function 121518
Value w13738(const Call& c) { (void)c;   const Value e_81079 = c.fn->held_()[0];  Value v_81091 = c[0]; Value i_81092 = c[1]; 
return Value((num(v_81091) - num(element(e_81079, i_81092))));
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
// scale 123555
Value w13952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82292 = c[0]; Value c2_82293 = c[1]; Value ink_82294 = c[2]; 
const Value t206720 = c2_82293; needObject(t206720); Value r_82295 = get(t206720, NM(97), SITE(129035)); Value n3_82296 = get(t206720, NM(506), SITE(129036)); const Value t206721 = listOf(get(c2_82293, NM(81), SITE(129037))); Value lo_82297 = element(t206721, 0.0); Value hi_82298 = element(t206721, 1.0); Value kc_82299 = get(p_82292, NM(3120), SITE(129038)); Value X_82300 = ({ Value t206722 = get(c2_82293, NM(0), SITE(129039)); add(t206722, element(get(c2_82293, NM(820), SITE(129040)), 0.0)); }); Value Y_82301 = ({ Value t206723 = get(c2_82293, NM(198), SITE(129041)); add(t206723, element(get(c2_82293, NM(820), SITE(129042)), 1.0)); }); double ro_82302 = (num(r_82295) * ((less(get(c2_82293, NM(3135), SITE(129046)), Value(0.9), 1) && !truthy(get(c2_82293, NM(204), SITE(129047)))) ? 0.92 : (truthy(({ const Value t206724 = element(get(c2_82293, NM(820), SITE(129044)), 0.0); truthy(t206724) ? t206724 : element(get(c2_82293, NM(820), SITE(129045)), 1.0); })) ? (truthy(get(c2_82293, NM(204), SITE(129043))) ? 1.0 : 0.8) : 0.9))); Value I2_82303 = get(c2_82293, NM(2428), SITE(129048));
(void)({ const Value t206725 = lo_82297; set(c2_82293, NM(1023), t206725, SITE(129049)); t206725; });
(void)({ const Value t206726 = hi_82298; set(c2_82293, NM(587), t206726, SITE(129050)); t206726; });
if (truthy(get(c2_82293, NM(1172), SITE(129051)))) {
{
}
}
if (truthy(get(c2_82293, NM(1735), SITE(129052)))) {
{
Value a2_82307 = ({ const Value t206727 = self; ({ const Value t206728[] = {c2_82293, element(get(c2_82293, NM(1735), SITE(129053)), 0.0)}; invoke(t206727, NM(3129), SITE(129054), t206728, uint32_t(2)); }); }); Value b_82308 = ({ const Value t206729 = self; ({ const Value t206730[] = {c2_82293, element(get(c2_82293, NM(1735), SITE(129055)), 1.0)}; invoke(t206729, NM(3129), SITE(129056), t206730, uint32_t(2)); }); });
(void)({ const Value t206731 = p_82292; ({ const Value t206732[] = {X_82300, Y_82301, Value((ro_82302 - (num(r_82295) * 0.06))), Value(({ double t206733 = (num(r_82295) * 0.1); Jmax(t206733, (1.0 / num(kc_82299))); })), ({ const Value t206734[] = {TX(12733), TX(12734)}; call(ink_82294, undefined, t206734, uint32_t(2)); }), Value(Jmin(num(a2_82307), num(b_82308))), Value(Jmax(num(a2_82307), num(b_82308)))}; invoke(t206731, NM(306), SITE(129057), t206732, uint32_t(7)); }); });
}
}
double many4_82305 = ((({ double t206736 = ((((std::fabs(({ Value t206735 = element(get(c2_82293, NM(100), SITE(129058)), 1.0); (num(t206735) - num(element(get(c2_82293, NM(100), SITE(129059)), 0.0))); })) * M_PI) / 180.0) * ro_82302) * num(kc_82299)); (t206736 / (num(n3_82296) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_82309 = 0.0;
for (; ({ double t206738 = i_82309; (t206738 <= (num(n3_82296) * many4_82305)); }); (i_82309 = (i_82309 + 1.0))) {
{
Value a2_82310 = ({ const Value t206739 = self; ({ const Value t206740[] = {c2_82293, ({ const Value t206741[] = {lo_82297, hi_82298, Value(((i_82309 / num(n3_82296)) / many4_82305))}; call(G.mix8_3598, undefined, t206741, uint32_t(3)); })}; invoke(t206739, NM(3129), SITE(129060), t206740, uint32_t(2)); }); }); double C3_82311 = std::cos(num(a2_82310)); double s2_82312 = std::sin(num(a2_82310)); double l_82313 = (num(r_82295) * (truthy(Jmod(i_82309, many4_82305)) ? 0.09 : 0.16));
(void)({ const Value t206742 = p_82292; ({ const Value t206743[] = {I2_82303, Value(f13953((truthy(Jmod(i_82309, many4_82305)) ? 0.025 : 0.045), r_82295, kc_82299)), add(X_82300, Value((C3_82311 * ro_82302))), add(Y_82301, Value((s2_82312 * ro_82302))), add(X_82300, Value((C3_82311 * (ro_82302 - l_82313)))), add(Y_82301, Value((s2_82312 * (ro_82302 - l_82313))))}; invoke(t206742, NM(195), SITE(129061), t206743, uint32_t(6)); }); });
}
} }
(void)({ const double t206744 = ro_82302; set(c2_82293, NM(3136), Value(t206744), SITE(129062)); t206744; });
return undefined;
}
// digits 123724
Value w13963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82398 = c[0]; Value c2_82399 = c[1]; 
double h4_82400 = (truthy(get(c2_82399, NM(1108), SITE(129341))) ? 1.15 : (truthy(get(c2_82399, NM(92), SITE(129340))) ? (num(get(c2_82399, NM(155), SITE(129338))) * 0.66) : Jmin((num(get(c2_82399, NM(155), SITE(129339))) * 0.5), 1.25)));
(void)({ const Value t207009 = self; ({ const Value t207010[] = {p_82398, get(c2_82399, NM(140), SITE(129342)), get(c2_82399, NM(0), SITE(129343)), (truthy(get(c2_82399, NM(1108), SITE(129347))) ? Value(({ Value t207011 = get(c2_82399, NM(198), SITE(129344)); (num(t207011) - (num(get(c2_82399, NM(155), SITE(129345))) * 0.2)); })) : get(c2_82399, NM(198), SITE(129346))), Value(h4_82400), get(c2_82399, NM(199), SITE(129348))}; invoke(t207009, NM(1003), SITE(129349), t207010, uint32_t(6)); }); });
if (truthy(get(c2_82399, NM(1108), SITE(129350)))) {
(void)({ const Value t207012 = self; ({ const Value t207013[] = {p_82398, get(c2_82399, NM(1108), SITE(129351)), get(c2_82399, NM(0), SITE(129352)), ({ Value t207014 = get(c2_82399, NM(198), SITE(129353)); add(t207014, Value((num(get(c2_82399, NM(155), SITE(129354))) * 0.22))); }), Value(h4_82400), get(c2_82399, NM(199), SITE(129355))}; invoke(t207012, NM(1003), SITE(129356), t207013, uint32_t(6)); }); });
}
return undefined;
}
// R2 123759
Value w13968(const Call& c) { (void)c;     Value n3_82424 = c[0]; 
return Value((Jround((num(n3_82424) * 100.0)) / 100.0));
}
// clutch 126037
Value w14197(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_3730;
}
// waveBoth 127691
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value o_83861 = c[0]; Value u_83862 = c[1]; 
(void)({ const Value t211419[] = {o_83861, Value(G.STAND2_3829), Value((-3.0)), Value((-10.0)), TX(940), TX(940)}; call(G.pose2_3845, undefined, t211419, uint32_t(6)); });
double s2_83863 = std::sin(((num(u_83862) * G.TAU60_3804) * 1.1));
(void)({ const Value t211420 = o_83861; const Value t211421 = Value(11.0); const Value t211422 = element(t211420, t211421); const Value t211423 = add(t211422, Value((0.14 * s2_83863))); put(t211420, t211421, t211423); t211423; });
(void)({ const Value t211424 = o_83861; const Value t211425 = Value(9.0); const Value t211426 = element(t211424, t211425); const Value t211427 = add(t211426, Value((0.14 * s2_83863))); put(t211424, t211425, t211427); t211427; });
(void)({ const double t211428 = 1.0; put(o_83861, Value(13.0), Value(t211428)); t211428; });
return undefined;
}
// skip 128456
Value w14480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t212003 = self; invoke(t212003, NM(2869), SITE(132295), nullptr, uint32_t(0)); });
Value c2_84057 = get(self, NM(1305), SITE(132296));
(void)({ const double t212004 = 1.0; set(c2_84057, NM(1303), Value(t212004), SITE(132297)); t212004; });
(void)({ const double t212005 = 0.36; set(c2_84057, NM(6), Value(t212005), SITE(132298)); t212005; });
(void)({ const double t212006 = 0.0; set(c2_84057, NM(820), Value(t212006), SITE(132299)); t212006; });
(void)({ const Value t212007 = get(self, NM(507), SITE(132300)); set(c2_84057, NM(3173), t212007, SITE(132301)); t212007; });
return undefined;
}
// engineGoes 128556
Value w14487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84100 = c[0]; 
Value g_84101 = get(self, NM(2927), SITE(132439)); Value x_84102 = ({ Value t212142 = get(self, NM(297), SITE(132440)); add(t212142, get(get(self, NM(99), SITE(132441)), NM(1805), SITE(132442))); }); Value v_84103 = get(self, NM(141), SITE(132443)); double up6_84104 = (equal(get(self, NM(9), SITE(132444)), TX(7982)) ? 1.7 : 0.4); Value big3_84105 = ({ const Value t212143[] = {Value(Jpow((num(({ const Value t212144 = get(get(self, NM(3178), SITE(132445)), NM(495), SITE(132446)); truthy(t212144) ? t212144 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_3810, undefined, t212143, uint32_t(3)); });
(void)({ const Value t212145 = made(SHAPE(2003), {mode_84100, Value(0.0)}); set(self, NM(1884), t212145, SITE(132447)); t212145; });
(void)({ const double t212146 = (equal(mode_84100, Value(1.0)) ? 1.0 : (equal(mode_84100, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2056), Value(t212146), SITE(132448)); t212146; });
if (equal(mode_84100, Value(1.0))) {
{
(void)({ const Value t212147 = self; ({ const Value t212148[] = {get(G.BIT_3059, NM(681), SITE(132449)), x_84102, Value(up6_84104), Value((num(v_84103) * 0.9)), Value(2.5), Value((0.2 * num(big3_84105))), Value(0.05)}; invoke(t212147, NM(2928), SITE(132450), t212148, uint32_t(7)); }); });
(void)({ const Value t212149 = self; ({ const Value t212150[] = {get(G.BIT_3059, NM(3207), SITE(132451)), add(x_84102, Value(0.1)), Value(up6_84104), Value((num(v_84103) * 0.8)), Value(1.4), Value((0.1 * num(big3_84105))), Value((0.08 * num(big3_84105)))}; invoke(t212149, NM(2928), SITE(132452), t212150, uint32_t(7)); }); });
{ double n3_84106 = 0.0;
for (; (n3_84106 < 6.0); (n3_84106 = (n3_84106 + 1.0))) {
(void)({ const Value t212152 = self; ({ const Value t212153[] = {get(G.BIT_3059, NM(2929), SITE(132453)), add(x_84102, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_84104 - 0.1) + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_84103) * num(({ const Value t212154[] = {Value(0.6), Value(1.0)}; call(G.between3_3053, undefined, t212154, uint32_t(2)); })))), ({ const Value t212155[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3053, undefined, t212155, uint32_t(2)); }), Value((num(({ const Value t212156[] = {Value(0.02), Value(0.07)}; call(G.between3_3053, undefined, t212156, uint32_t(2)); })) * num(big3_84105))), Value(0.03)}; invoke(t212152, NM(2928), SITE(132454), t212153, uint32_t(7)); }); });
} }
(void)({ const double t212157 = 0.8; set(self, NM(3190), Value(t212157), SITE(132455)); t212157; });
}
}
if (equal(mode_84100, Value(2.0))) {
{ double n3_84107 = 0.0;
for (; (n3_84107 < 4.0); (n3_84107 = (n3_84107 + 1.0))) {
(void)({ const Value t212159 = self; ({ const Value t212160[] = {get(G.BIT_3059, NM(2929), SITE(132456)), add(x_84102, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_84104 - 0.1)), Value((num(v_84103) * num(({ const Value t212161[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t212161, uint32_t(2)); })))), ({ const Value t212162[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3053, undefined, t212162, uint32_t(2)); }), Value((num(({ const Value t212163[] = {Value(0.03), Value(0.07)}; call(G.between3_3053, undefined, t212163, uint32_t(2)); })) * num(big3_84105))), Value(0.04)}; invoke(t212159, NM(2928), SITE(132457), t212160, uint32_t(7)); }); });
} }
}
{ double n3_84108 = (equal(mode_84100, Value(3.0)) ? 5.0 : (equal(mode_84100, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t212165 = n3_84108; n3_84108 = (t212165 - 1.0); t212165; })); ) {
(void)({ const Value t212166 = self; ({ const Value t212167[] = {Value((equal(mode_84100, Value(3.0)) ? 1.0 : 3.0)), add(x_84102, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_84101, NM(401), SITE(132458))) * 0.5)), add(v_84103, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t212168[] = {Value(0.5), Value(3.0)}; call(G.between3_3053, undefined, t212168, uint32_t(2)); }), ({ const Value t212169[] = {Value(1.4), Value(2.6)}; call(G.between3_3053, undefined, t212169, uint32_t(2)); }), Value(1.2)}; invoke(t212166, NM(762), SITE(132459), t212167, uint32_t(7)); }); });
} }
(void)({ const Value t212170 = get(self, NM(2268), SITE(132460)); const Value t212172 = get(t212170, NM(3201), SITE(132461)); const Value t212173 = add(t212172, Value(((equal(mode_84100, Value(5.0)) || equal(mode_84100, Value(2.0))) ? (-0.9) : 0.4))); set(t212170, NM(3201), t212173, SITE(132462)); t212173; });
return undefined;
}
// function 129462
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value m3_84539 = c[0]; 
(void)(G.WRECKS_3886 = m3_84539);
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
// T4 129743
Value f14559(Value p_84722, double d_84723, Value P14_84712, Value k_84707, Value hx7_84717, double C1_84715, double S110_84716, double hy2_84718) { 
double X_84724 = (({ Value t214262 = element(p_84722, 0.0); (num(t214262) - num(element(element(P14_84712, 0.0), 0.0))); }) * num(k_84707)); double Y_84725 = ((-({ double t214263 = (num(element(p_84722, 1.0)) - d_84723); (t214263 - num(element(element(P14_84712, 0.0), 1.0))); })) * num(k_84707));
return listed({Value((num(add(hx7_84717, Value((X_84724 * C1_84715)))) - (Y_84725 * S110_84716))), Value(((hy2_84718 + (X_84724 * S110_84716)) + (Y_84725 * C1_84715)))});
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
// function 131130
Value w14668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t216200 = listOf(c[0]); Value r_85451 = element(t216200, 0.0); Value m3_85452 = element(t216200, 1.0); Value c2_85453 = element(t216200, 2.0); 
(void)({ const Value t216201 = null; set(self, NM(2509), t216201, SITE(136038)); t216201; });
if (!truthy(({ const Value t216202 = r_85451; invoke(t216202, NM(3277), SITE(136039), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t216204 = get(self, NM(3275), SITE(136040)); ({ const Value t216203 = G.CANNOT_20; set(t216204, NM(3276), t216203, SITE(136041)); t216203; }); });
return undefined;
}
}
(void)({ const Value t216205 = get(m3_85452, NM(63), SITE(136042)); set(self, NM(63), t216205, SITE(136043)); t216205; });
(void)({ const Value t216206 = get(c2_85453, NM(3278), SITE(136044)); set(self, NM(3278), t216206, SITE(136045)); t216206; });
(void)({ const Value t216207 = made(SHAPE(2035), {null, null, Value(false), Value(0.0)}); set(self, NM(65), t216207, SITE(136046)); t216207; });
(void)({ const Value t216209 = ({ const Value t216208[] = {get(self, NM(65), SITE(136047))}; construct(get(r_85451, NM(3279), SITE(136048)), t216208, uint32_t(1)); }); set(self, NM(1441), t216209, SITE(136049)); t216209; });
return undefined;
}
// set 132253
Value w14798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217567 = c[0]; if (t217567.undef()) t217567 = Value(object()); const Value t217568 = t217567; needObject(t217568); Value volume_85879 = get(t217568, NM(2188), SITE(137496)); Value level2_85880 = get(t217568, NM(395), SITE(137497)); Value t217569 = get(t217568, NM(3328), SITE(137498)); if (t217569.undef()) t217569 = ({ Value t217571; t217571 = ({ const Value t217572 = element(G.LEVEL5_3970, level2_85880); if (t217572.none()) goto L217570; get(t217572, NM(3328), SITE(137499)); }); L217570: t217571; }); Value involved_85881 = t217569; Value t217573 = get(t217568, NM(1010), SITE(137500)); if (t217573.undef()) t217573 = ({ Value t217575; t217575 = ({ const Value t217576 = element(G.LEVEL5_3970, level2_85880); if (t217576.none()) goto L217574; get(t217576, NM(1010), SITE(137501)); }); L217574: t217575; }); Value wild3_85882 = t217573; Value mic_85883 = get(t217568, NM(692), SITE(137502)); 
if (!looseEqual(volume_85879, null)) {
(void)({ const Value t217578 = ({ const Value t217577[] = {Value(num(volume_85879)), Value(0.0), Value(1.5)}; call(G.lim2_3967, undefined, t217577, uint32_t(3)); }); set(self, NM(2188), t217578, SITE(137503)); t217578; });
}
if (!looseEqual(involved_85881, null)) {
(void)({ const Value t217580 = ({ const Value t217579[] = {Value(num(involved_85881))}; call(G.lim2_3967, undefined, t217579, uint32_t(1)); }); set(self, NM(3328), t217580, SITE(137504)); t217580; });
}
if (!looseEqual(wild3_85882, null)) {
(void)({ const Value t217582 = ({ const Value t217581[] = {Value(num(wild3_85882))}; call(G.lim2_3967, undefined, t217581, uint32_t(1)); }); set(self, NM(1010), t217582, SITE(137505)); t217582; });
}
if (!looseEqual(mic_85883, null)) {
(void)({ const double t217583 = double(i32(num(mic_85883)) | i32(0.0)); set(self, NM(692), Value(t217583), SITE(137506)); t217583; });
}
if (!truthy(({ const Value t217584 = self; invoke(t217584, NM(3342), SITE(137507), nullptr, uint32_t(0)); }))) {
(void)({ const Value t217585 = self; invoke(t217585, NM(2242), SITE(137508), nullptr, uint32_t(0)); });
}
return undefined;
}
// pick 132865
Value w14847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86029 = c[0]; Value want_86030 = c[1]; Value many4_86031 = c[2]; Value t218416 = c[3]; if (t218416.undef()) t218416 = add(({ const Value t218417 = get(self, NM(3329), SITE(138241)); truthy(t218417) ? t218417 : Value(1.0); }), Value(1.0)); Value most_86032 = t218416; 
double top2_86033 = (0.36 + (0.7 * num(get(self, NM(1010), SITE(138242))))); Value S37_86034 = ({ const Value t218418 = get(self, NM(3329), SITE(138243)); truthy(t218418) ? t218418 : Value(1.0); }); Value L2_86035 = ({ const Value t218419 = element(get(self, NM(1752), SITE(138244)), g_86029); ({ const Value t218420[] = {Value(function(w14848, "", 1, {Value(top2_86033), many4_86031, most_86032, want_86030, S37_86034, self}, 2))}; invoke(t218419, NM(4), SITE(138245), t218420, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86035, SITE(138246)))) {
return null;
}
Value has8_86036 = ({ const Value t218421[] = {({ const Value t218422 = element(get(self, NM(522), SITE(138247)), g_86029); truthy(t218422) ? t218422 : Value(array()); })}; construct(global(NM(428), SITE(138248)), t218421, uint32_t(1)); }); Value w_86037 = ({ const Value t218423 = L2_86035; ({ const Value t218424[] = {Value(function(w14849, "", 1, {want_86030, has8_86036, self}, 2))}; invoke(t218423, NM(41), SITE(138249), t218424, uint32_t(1)); }); });
double r_86038 = ({ Value t218428 = ({ const Value t218425 = self; invoke(t218425, NM(1274), SITE(138250), nullptr, uint32_t(0)); }); (num(t218428) * num(({ const Value t218426 = w_86037; ({ const Value t218427[] = {Value(function(w14850, "", 2, {}, 2)), Value(0.0)}; invoke(t218426, NM(473), SITE(138251), t218427, uint32_t(2)); }); }))); }); double i_86039 = 0.0;
while ((({ double t218429 = i_86039; (t218429 < (num(lengthOf(w_86037, SITE(138252))) - 1.0)); }) && ((r_86038 = ({ double t218430 = r_86038; (t218430 - num(element(w_86037, i_86039))); })) > 0.0))) {
(i_86039 = (i_86039 + 1.0));
}
Value c2_86040 = element(L2_86035, i_86039);
(void)({ Value t218432 = get(self, NM(2676), SITE(138254)); Value t218433 = get(c2_86040, NM(1), SITE(138255)); ({ const Value t218431 = get(self, NM(304), SITE(138253)); put(t218432, t218433, t218431); t218431; }); });
if (truthy(element(get(self, NM(522), SITE(138256)), g_86029))) {
(void)({ Value t218437 = get(self, NM(522), SITE(138259)); ({ const Value t218436 = ({ const Value t218434 = element(get(self, NM(522), SITE(138257)), g_86029); ({ const Value t218435[] = {Value(function(w14851, "", 1, {c2_86040}, 2))}; invoke(t218434, NM(4), SITE(138258), t218435, uint32_t(1)); }); }); put(t218437, g_86029, t218436); t218436; }); });
}
return c2_86040;
}
// function 133016
Value w14878(const Call& c) { (void)c;     Value v_86130 = c[0]; 
(void)({ const Value t218781 = null; set(v_86130, NM(590), t218781, SITE(138638)); t218781; });
return undefined;
}
// function 133067
Value w14883(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86137 = c.fn->held_()[0];  Value ok2_86138 = c[0]; Value no_86139 = c[1]; 
Value p_86140 = ({ const Value t218795 = get(self, NM(3375), SITE(138650)); ({ const Value t218796[] = {({ const Value t218797 = b_86137; ({ const Value t218798[] = {Value(0.0)}; invoke(t218797, NM(187), SITE(138651), t218798, uint32_t(1)); }); }), ok2_86138, no_86139}; invoke(t218795, NM(3397), SITE(138652), t218796, uint32_t(3)); }); });
(void)({ Value t218800; t218800 = ({ const Value t218801 = p_86140; if (t218801.none()) goto L218799; const Value t218802 = get(t218801, NM(1224), SITE(138653)); if (t218802.none()) goto L218799; ({ const Value t218803[] = {ok2_86138, no_86139}; call(t218802, t218801, t218803, uint32_t(2)); }); }); L218799: t218800; });
return undefined;
}
// function 133362
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value e_86321 = c[0]; 
return Value((({ double t219848 = ({ double t219845 = ({ Value t219842 = ({ const Value t219839 = e_86321; ({ const Value t219840[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t219839, NM(368), SITE(139298), t219840, uint32_t(3)); }); }); (num(t219842) * num(({ const Value t219841[] = {get(e_86321, NM(70), SITE(139299)), Value(20.0), Value(25.0)}; call(G.up3_3973, undefined, t219841, uint32_t(3)); }))); }); (t219845 * num(({ const Value t219843 = e_86321; ({ const Value t219844[] = {Value(4.0), Value(14.0)}; invoke(t219843, NM(350), SITE(139300), t219844, uint32_t(2)); }); }))); }); (t219848 * num(({ const Value t219846 = e_86321; ({ const Value t219847[] = {TX(97), TX(168), TX(1708)}; invoke(t219846, NM(6), SITE(139301), t219847, uint32_t(3)); }); }))); }) * 1.6));
}
// function 133371
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value e_86329 = c[0]; 
return Value((({ double t219914 = ({ double t219911 = ({ Value t219908 = ({ const Value t219905 = e_86329; ({ const Value t219906[] = {TX(1708), TX(13171)}; invoke(t219905, NM(6), SITE(139329), t219906, uint32_t(2)); }); }); (num(t219908) * (truthy(({ const Value t219907[] = {e_86329, TX(2212), TX(13523), TX(1879)}; call(G.at9_3975, undefined, t219907, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t219911 * num(({ const Value t219909 = e_86329; ({ const Value t219910[] = {Value((-2.0)), Value(3.0)}; invoke(t219909, NM(350), SITE(139330), t219910, uint32_t(2)); }); }))); }); (t219914 * num(add(Value(0.15), ({ const Value t219912 = e_86329; ({ const Value t219913[] = {Value(62.0), Value(205.0)}; invoke(t219912, NM(368), SITE(139331), t219913, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133384
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value e_86341 = c[0]; 
return Value((({ Value t220014 = ({ Value t220012 = ({ const Value t220000[] = {e_86341, TX(13519)}; call(G.at9_3975, undefined, t220000, uint32_t(2)); }); add(t220012, ({ const Value t220011 = ({ const Value t220008 = ({ const Value t220005 = ({ const Value t220001 = e_86341; ({ const Value t220002[] = {TX(13532), Value(600.0)}; invoke(t220001, NM(2053), SITE(139365), t220002, uint32_t(2)); }); }); truthy(t220005) ? t220005 : ({ const Value t220003 = e_86341; ({ const Value t220004[] = {TX(13533), Value(600.0)}; invoke(t220003, NM(2053), SITE(139366), t220004, uint32_t(2)); }); }); }); truthy(t220008) ? t220008 : ({ const Value t220006 = e_86341; ({ const Value t220007[] = {TX(7377), Value(600.0)}; invoke(t220006, NM(2053), SITE(139367), t220007, uint32_t(2)); }); }); }); truthy(t220011) ? t220011 : ({ const Value t220009 = e_86341; ({ const Value t220010[] = {TX(7373), Value(500.0)}; invoke(t220009, NM(2053), SITE(139368), t220010, uint32_t(2)); }); }); })); }); (num(t220014) * num(({ const Value t220013[] = {e_86341, Value(1.0), Value(2.6)}; call(G.airy_3980, undefined, t220013, uint32_t(3)); }))); }) * 0.9));
}
// function 133425
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value e_86380 = c[0]; 
return Value(({ double t220355 = ({ Value t220352 = ({ const Value t220349 = e_86380; ({ const Value t220350[] = {TX(168), TX(13171)}; invoke(t220349, NM(6), SITE(139517), t220350, uint32_t(2)); }); }); (num(t220352) * num(({ const Value t220351[] = {e_86380, Value(18.6), Value(21.0)}; call(G.hours_3976, undefined, t220351, uint32_t(3)); }))); }); (t220355 * num(({ const Value t220353 = e_86380; ({ const Value t220354[] = {Value(186.0), Value(236.0)}; invoke(t220353, NM(368), SITE(139518), t220354, uint32_t(2)); }); }))); }));
}
// function 133439
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value e_86394 = c[0]; 
return Value(({ double t220420 = ({ double t220417 = ({ double t220416 = ({ double t220413 = ({ Value t220411 = ({ const Value t220407 = e_86394; ({ const Value t220408[] = {Value(195.0), Value(272.0)}; invoke(t220407, NM(368), SITE(139552), t220408, uint32_t(2)); }); }); (num(t220411) * num(({ const Value t220409 = e_86394; ({ const Value t220410[] = {Value(16.0), Value(30.0)}; invoke(t220409, NM(350), SITE(139553), t220410, uint32_t(2)); }); }))); }); (t220413 * num(({ const Value t220412[] = {get(e_86394, NM(70), SITE(139554)), Value(14.0), Value(19.0)}; call(G.up3_3973, undefined, t220412, uint32_t(3)); }))); }); (t220416 * num(({ const Value t220414 = e_86394; ({ const Value t220415[] = {TX(1654), TX(13492)}; invoke(t220414, NM(6), SITE(139555), t220415, uint32_t(2)); }); }))); }); (t220417 * double(less(get(e_86394, NM(155), SITE(139556)), Value(2200.0), 0))); }); (t220420 * (0.4 + (0.6 * num(({ const Value t220418 = e_86394; ({ const Value t220419[] = {Value(37.0)}; invoke(t220418, NM(24), SITE(139557), t220419, uint32_t(1)); }); }))))); }));
}
// function 133481
Value w15118(const Call& c) { (void)c;     Value e_86428 = c[0]; 
return Value(1.0);
}
// function 133570
Value w15159(const Call& c) { (void)c;     Value e_86474 = c[0]; 
return Value(({ double t220780 = ({ double t220779 = ({ Value t220776 = ({ const Value t220772 = e_86474; ({ const Value t220773[] = {TX(1708), TX(1654)}; invoke(t220772, NM(6), SITE(139728), t220773, uint32_t(2)); }); }); (num(t220776) * num(({ const Value t220774 = e_86474; ({ const Value t220775[] = {Value(4.0), Value(9.0)}; invoke(t220774, NM(350), SITE(139729), t220775, uint32_t(2)); }); }))); }); (t220779 * num(({ const Value t220777 = e_86474; ({ const Value t220778[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t220777, NM(368), SITE(139730), t220778, uint32_t(3)); }); }))); }); (t220780 * (truthy(get(e_86474, NM(3417), SITE(139731))) ? 0.0 : 0.55)); }));
}
// near 133770
Value w15281(const Call& c) { (void)c;   const Value S37_86607 = c.fn->held_()[0];  Value r_86622 = c[0]; 
return Value((truthy(({ const Value t221709 = S37_86607; ({ const Value t221710[] = {r_86622}; invoke(t221709, NM(420), SITE(140292), t221710, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 134048
Value w15320(const Call& c) { (void)c;   const Value v_86763 = c.fn->held_()[0];  Value r_86766 = c[0]; 
return Value(equal(get(r_86766, NM(141), SITE(140845)), v_86763));
}
// function 134662
Value w15387(const Call& c) { (void)c;     Value p_87044 = c[0]; 
return Value((!equal(get(p_87044, NM(1960), SITE(141796)), TX(190)) || equal(get(p_87044, NM(107), SITE(141797)), TX(13601))));
}
// function 134923
Value w15422(const Call& c) { (void)c;   const Value c2_87142 = c.fn->held_()[0]; const Value b_87143 = c.fn->held_()[1];  Value ok2_87144 = c[0]; Value no_87145 = c[1]; 
Value p_87146 = ({ const Value t223663 = c2_87142; ({ const Value t223664[] = {({ const Value t223665 = b_87143; ({ const Value t223666[] = {Value(0.0)}; invoke(t223665, NM(187), SITE(142164), t223666, uint32_t(1)); }); }), ok2_87144, no_87145}; invoke(t223663, NM(3397), SITE(142165), t223664, uint32_t(3)); }); });
(void)({ Value t223668; t223668 = ({ const Value t223669 = p_87146; if (t223669.none()) goto L223667; const Value t223670 = get(t223669, NM(1224), SITE(142166)); if (t223670.none()) goto L223667; ({ const Value t223671[] = {ok2_87144, no_87145}; call(t223670, t223669, t223671, uint32_t(2)); }); }); L223667: t223668; });
return undefined;
}
// cup4 136322
Value f15583(double a2_87808, Value c2_87809, Value box10_87774, Box* q2_87778, Value k_87766, double y_87803, Value x_87763) { Globals& G = *now_; 
return ({ Value t225828 = ({ Value t225827 = q2_87778->v; add(t225827, Value((a2_87808 * num(k_87766)))); }); double t225829 = (y_87803 - (0.095 * num(k_87766))); double t225830 = (0.08 * num(k_87766)); double t225831 = (0.095 * num(k_87766)); f15581(t225828, Value(t225829), Value(t225830), Value(t225831), c2_87809, G.INK8_4047, Value(0.6), Value(0.6), x_87763); });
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
// note2 138225
Value w15728(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88617 = c[0]; Value long3_88618 = c[1]; 
(void)({ const Value t228165 = made(SHAPE(2206), {k_88617, get(self, NM(94), SITE(146475)), long3_88618}); set(self, NM(831), t228165, SITE(146476)); t228165; });
return undefined;
}
// find 138645
Value w15780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_88819 = null;
for (Walk t228776(({ const Value t228777 = self; invoke(t228777, NM(147), SITE(147252), nullptr, uint32_t(0)); })); t228776.next();) { Value p_88820 = t228776.now();
if (truthy(({ const Value t228782 = ({ const Value t228779 = ({ const Value t228778 = p_88820; !truthy(t228778) ? t228778 : Value(!equal(get(p_88820, NM(3572), SITE(147253)), Value(false))); }); !truthy(t228779) ? t228779 : Value(less(lengthOf(get(p_88820, NM(2393), SITE(147254)), SITE(147255)), Value(6.0), 3)); }); !truthy(t228782) ? t228782 : Value((!truthy(best2_88819) || (({ Value t228780 = get(p_88820, NM(3573), SITE(147256)); less(t228780, get(best2_88819, NM(3573), SITE(147257)), 1); }) && (std::fabs(({ Value t228781 = get(p_88820, NM(3573), SITE(147258)); (num(t228781) - num(get(best2_88819, NM(3573), SITE(147259)))); })) > 4000.0)))); }))) {
(void)(best2_88819 = p_88820);
}
}
return best2_88819;
}
// function 138709
Value w15791(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_88845 = c[0]; Value i_88846 = c[1]; 
if (less(v_88845, Value((-0.9)), 0)) {
(void)({ const double t228925 = (-1.0); put(get(self, NM(433), SITE(147390)), i_88846, Value(t228925)); t228925; });
}
return undefined;
}
// money 139527
Value w15829(const Call& c) { (void)c;     Value v_88939 = c[0]; 
return ({ Value t229158 = add((less(v_88939, Value(0.0), 0) ? TX(4406) : TX(26)), TX(13785)); add(t229158, ({ const Value t229156 = ({ const Value t229155 = Value(std::fabs(Jround(num(v_88939)))); invoke(t229155, NM(954), SITE(147588), nullptr, uint32_t(0)); }); ({ const Value t229157[] = {regex(TX(13786), "g"), TX(25)}; invoke(t229156, NM(1497), SITE(147589), t229157, uint32_t(2)); }); })); });
}
// movesText 139768
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value l_89014 = c[0]; 
return ({ const Value t229267 = ({ const Value t229265 = ({ const Value t229264[] = {l_89014}; call(G.added_4200, undefined, t229264, uint32_t(1)); }); ({ const Value t229266[] = {Value(function(w15868, "", 1, {}, 2))}; invoke(t229265, NM(41), SITE(147647), t229266, uint32_t(1)); }); }); ({ const Value t229268[] = {TX(2677)}; invoke(t229267, NM(42), SITE(147648), t229268, uint32_t(1)); }); });
}
// text 140390
Value w16004(const Call& c) { (void)c;      
return TX(13855);
}
// function 140535
Value w16046(const Call& c) { (void)c;   const Value id_89255 = c.fn->held_()[0];  Value x_89257 = c[0]; 
return Value(({ Value t229716 = get(x_89257, NM(1), SITE(148002)); equal(t229716, Value(num(id_89255))); }));
}
// function 140736
Value w16077(const Call& c) { (void)c;     Value x_89345 = c[0]; 
return get(x_89345, NM(1784), SITE(148265));
}
// kms 142298
Value w16182(const Call& c) { (void)c;     Value v_89615 = c[0]; 
return glue({({ const Value t230999 = Value((less(v_89615, Value(20.0), 0) ? (Jround((num(v_89615) * 10.0)) / 10.0) : Jround(num(v_89615)))); ({ const Value t231000[] = {TX(1693)}; invoke(t230999, NM(1424), SITE(149036), t231000, uint32_t(1)); }); }), TX(1689)});
}
// line 142388
Value w16220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89707 = c[0]; 
Value r_89708 = f4508(s2_89707);
return made(SHAPE(2276), {TX(494), (truthy(get(r_89708, NM(1968), SITE(149536))) ? glue({get(get(r_89708, NM(1968), SITE(149534)), NM(18), SITE(149535))}) : TX(14259)), (truthy(get(r_89708, NM(1921), SITE(149550))) ? glue({TX(14260), ({ const Value t231424[] = {get(r_89708, NM(1921), SITE(149537))}; call(G.sec4_4134, undefined, t231424, uint32_t(1)); }), TX(14261), ({ const Value t231425[] = {get(get(r_89708, NM(1968), SITE(149538)), NM(1921), SITE(149539))}; call(G.sec4_4134, undefined, t231425, uint32_t(1)); }), TX(2582), (({ Value t231428 = get(get(r_89708, NM(822), SITE(149546)), NM(1926), SITE(149547)); less(t231428, get(get(r_89708, NM(822), SITE(149548)), NM(1968), SITE(149549)), 1); }) ? glue({TX(14262), ({ const Value t231426[] = {get(get(r_89708, NM(822), SITE(149540)), NM(1926), SITE(149541))}; call(G.sec4_4134, undefined, t231426, uint32_t(1)); }), TX(14263)}) : (truthy(get(get(r_89708, NM(822), SITE(149544)), NM(1968), SITE(149545))) ? glue({TX(14264), ({ const Value t231427[] = {get(get(r_89708, NM(822), SITE(149542)), NM(1968), SITE(149543))}; call(G.sec4_4134, undefined, t231427, uint32_t(1)); }), TX(14241)}) : TX(14265)))}) : TX(26)), Value(array()), Value(array()), r_89708});
}
// function 143388
Value w16410(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90085 = c.fn->held_()[0];  Value p_90086 = c[0]; 
(void)({ const Value t232763[] = {p_90086, ({ Obj* t232764 = object(4); t232764->put(NM(93), get(c2_90085, NM(93), SITE(151048))); t232764->put(NM(3138), ({ const Value t232765 = get(get(c2_90085, NM(81), SITE(151049)), NM(3138), SITE(151050)); !t232765.none() ? t232765 : Value(0.75); })); t232764->put(NM(820), get(get(c2_90085, NM(81), SITE(151051)), NM(3648), SITE(151052))); copyInto(t232764, ({ const Value t232766 = get(get(c2_90085, NM(81), SITE(151053)), NM(2158), SITE(151054)); truthy(t232766) ? t232766 : Value(object()); })); Value{t232764}; })}; call(G.television_3748, undefined, t232763, uint32_t(2)); });
if (!truthy(get(get(c2_90085, NM(81), SITE(151055)), NM(3648), SITE(151056)))) {
(void)({ const Value t232767 = p_90086; ({ const Value t232768[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t232769 = (0.05 * std::sin((num(get(c2_90085, NM(93), SITE(151057))) * 9.0))); (t232769 * std::sin((num(get(c2_90085, NM(93), SITE(151058))) * 5.3))); })))}; invoke(t232767, NM(280), SITE(151059), t232768, uint32_t(5)); }); });
}
return undefined;
}
// function 143632
Value w16455(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90215 = c.fn->held_()[0]; const Value i_90214 = c.fn->held_()[1]; const Value w_90213 = c.fn->held_()[2]; const Value paper2_90177 = c.fn->held_()[3];  Value p2_90216 = c[0]; 
(void)({ const Value t233115 = get(p2_90216, NM(0), SITE(151405)); invoke(t233115, NM(132), SITE(151406), nullptr, uint32_t(0)); });
{ double q2_90217 = 0.0;
for (; (q2_90217 <= 22.0); (q2_90217 = (q2_90217 + 1.0))) {
{
double e_90218 = ({ double t233117 = (q2_90217 / 22.0); (t233117 * num(G.TAU66_4381)); }); double m3_90219 = (num(r_90215) * ({ double t233118 = (1.0 + (0.022 * std::sin(num(add(Value((q2_90217 * 5.1)), i_90214))))); (t233118 + (truthy(double(i32(q2_90217) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t233119 = get(p2_90216, NM(0), SITE(151407)); ({ const Value t233120[] = {Value((std::cos(e_90218) * m3_90219)), Value(Jmax(((-num(get(w_90213, NM(97), SITE(151408)))) + 0.004), (std::sin(e_90218) * m3_90219)))}; invoke(t233119, NM(138), SITE(151409), t233120, uint32_t(2)); }); });
}
} }
(void)({ const Value t233121 = get(p2_90216, NM(0), SITE(151410)); invoke(t233121, NM(137), SITE(151411), nullptr, uint32_t(0)); });
(void)({ Value t233125 = get(p2_90216, NM(0), SITE(151413)); ({ const Value t233124 = ({ const Value t233122 = p2_90216; ({ Arr* t233123 = array(5); t233123->push(Value((-num(r_90215)))); t233123->push(r_90215); t233123->push(r_90215); t233123->push(Value((-num(r_90215)))); spread(t233123, (truthy(paper2_90177) ? listed({listed({Value(0.0), TX(14575)}), listed({Value(0.35), TX(197)}), listed({Value(1.0), TX(14576)})}) : listed({listed({Value(0.0), TX(5339)}), listed({Value(0.6), TX(4190)}), listed({Value(1.0), TX(1538)})}))); const Value t233123r = invoke(t233122, NM(192), SITE(151412), t233123->a, uint32_t(t233123->n)); keep(t233123); t233123r; }); }); set(t233125, NM(49), t233124, SITE(151414)); t233124; }); });
(void)({ const Value t233126 = get(p2_90216, NM(0), SITE(151415)); invoke(t233126, NM(134), SITE(151416), nullptr, uint32_t(0)); });
(void)({ const Value t233127 = p2_90216; ({ const Value t233128[] = {Value(1.0), Value(0.008)}; invoke(t233127, NM(196), SITE(151417), t233128, uint32_t(2)); }); });
{ double q2_90220 = 0.0;
for (; (q2_90220 < 7.0); (q2_90220 = (q2_90220 + 1.0))) {
{
Value e_90221 = add(Value((q2_90220 * 0.9)), i_90214);
(void)({ const Value t233130 = p2_90216; ({ const Value t233131[] = {listed({listed({Value(((std::cos(num(e_90221)) * num(r_90215)) * 0.25)), Value(((std::sin(num(e_90221)) * num(r_90215)) * 0.25))}), listed({Value(((std::cos(num(add(e_90221, Value(0.25)))) * num(r_90215)) * 0.82)), Value(((std::sin(num(add(e_90221, Value(0.25)))) * num(r_90215)) * 0.82))})}), (truthy(paper2_90177) ? TX(14577) : TX(14578)), Value(0.009)}; invoke(t233130, NM(156), SITE(151418), t233131, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 143894
Value w16482(const Call& c) { (void)c;     Value c2_90292 = c[0]; 
if (truthy(get(get(c2_90292, NM(81), SITE(151603)), NM(3659), SITE(151604)))) {
return undefined;
}
double g_90293 = ({ Value t233321 = get(get(c2_90292, NM(2067), SITE(151605)), NM(33), SITE(151606)); (num(t233321) - (0.13 * num(get(get(c2_90292, NM(2067), SITE(151607)), NM(107), SITE(151608))))); }); Value a2_90294 = add(get(get(get(get(c2_90292, NM(601), SITE(151609)), NM(6), SITE(151610)), NM(600), SITE(151611)), NM(0), SITE(151612)), Value(0.1)); double L2_90295 = Jmax(1.2, (num(add(get(get(c2_90292, NM(601), SITE(151613)), NM(97), SITE(151614)), Value(0.2))) - num(a2_90294))); double v_90296 = 0.22; double T22_90297 = (((2.0 * L2_90295) / v_90296) + 6.0); double u_90298 = Jmod(num(get(c2_90292, NM(93), SITE(151615))), T22_90297); double d1_90299 = (L2_90295 / v_90296); double dir_90300 = ((u_90298 < (d1_90299 + 3.0)) ? 1.0 : (-1.0)); Value X_90301 = ((u_90298 < d1_90299) ? add(a2_90294, Value((u_90298 * v_90296))) : ((u_90298 < (d1_90299 + 3.0)) ? add(a2_90294, Value(L2_90295)) : ((u_90298 < ((2.0 * d1_90299) + 3.0)) ? Value((num(add(a2_90294, Value(L2_90295))) - (((u_90298 - d1_90299) - 3.0) * v_90296))) : a2_90294)));
(void)({ const Value t233322 = get(c2_90292, NM(571), SITE(151616)); ({ const Value t233323[] = {({ const Value t233324 = c2_90292; ({ const Value t233325[] = {X_90301}; invoke(t233324, NM(76), SITE(151617), t233325, uint32_t(1)); }); }), Value(g_90293), Value(function(w16483, "", 1, {c2_90292, Value(dir_90300)}, 2))}; invoke(t233322, NM(6), SITE(151618), t233323, uint32_t(3)); }); });
(void)({ const Value t233326 = X_90301; set(get(c2_90292, NM(81), SITE(151619)), NM(3660), t233326, SITE(151620)); t233326; });
return undefined;
}
// at 145201
Value w16690(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90774 = c.fn->held_()[0]; const Value P14_90773 = c.fn->held_()[1];  Value t_90776 = c[0]; 
return made(SHAPE(2350), {({ const Value t234477[] = {({ const Value t234478 = w_90774; ({ const Value t234479[] = {t_90776}; invoke(t234478, NM(6), SITE(152445), t234479, uint32_t(1)); }); }), t_90776}; call(G.rings2_4484, undefined, t234477, uint32_t(2)); }), (less(t_90776, Value(5.8), 0) ? listed({Value(function(w16691, "", 1, {P14_90773, t_90776}, 2))}) : Value(array()))});
}
// function 145245
Value w16704(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145837
Value w16802(const Call& c) { (void)c;   const Value k_90938 = c.fn->held_()[0];  Value q2_90939 = c[0]; 
return Value(equal(element(q2_90939, 1.0), k_90938));
}
// at 146627
Value w16878(const Call& c) { (void)c;   const Value a2_91130 = c.fn->held_()[0];  Value t_91134 = c[0]; 
Value q2_91135 = ({ const Value t235530 = a2_91130; ({ const Value t235531[] = {t_91134}; invoke(t235530, NM(6), SITE(153255), t235531, uint32_t(1)); }); });
for (Walk t235532(({ const Value t235533 = get(q2_91135, NM(2050), SITE(153256)); truthy(t235533) ? t235533 : Value(array()); })); t235532.next();) { Value m3_91136 = t235532.now();
{
if ((equal(get(m3_91136, NM(877), SITE(153257)), TX(3060)) || equal(get(m3_91136, NM(877), SITE(153258)), TX(925)))) {
(void)({ const Value t235534 = TX(4050); set(m3_91136, NM(877), t235534, SITE(153259)); t235534; });
}
}
}
return q2_91135;
}
// at 146712
Value w16899(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91192 = c.fn->held_()[0]; const Value t0_91193 = c.fn->held_()[1]; const Value x_91191 = c.fn->held_()[2];  Value t_91194 = c[0]; 
return made(SHAPE(2350), {({ const Value t235707 = w_91192; ({ const Value t235708[] = {t_91194}; invoke(t235707, NM(6), SITE(153373), t235708, uint32_t(1)); }); }), (truthy(({ const Value t235709[] = {t_91194, Value(0.5), add(t0_91193, Value(11.0))}; call(G.on5_4517, undefined, t235709, uint32_t(3)); })) ? listed({Value(function(w16900, "", 1, {x_91191}, 2))}) : Value(array()))});
}
// state 147080
Value w16963(const Call& c) { (void)c;     Value shop2_91339 = c[0]; Value s2_91340 = c[1]; 
return made(SHAPE(2371), {Value(1.0)});
}
// no 147331
Value w17015(const Call& c) { (void)c;     Value d_91513 = c[0]; 
return made(SHAPE(2372), {TX(14992), listed({({ Obj* t236632 = object(6); copyInto(t236632, d_91513); t236632->put(NM(392), TX(2058)); t236632->put(NM(897), TX(3796)); t236632->put(NM(68), Value(18.6)); t236632->put(NM(463), Value(0.0)); t236632->put(NM(857), Value(function(w17016, "play", 1, {}, 0))); Value{t236632}; })})});
}
// play 147331
Value w17016(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91514 = c[0]; 
const Value t236633 = c2_91514; needObject(t236633); Value P14_91515 = get(t236633, NM(601), SITE(153911)); double a2_91516 = ({ Value t236634 = add(get(P14_91515, NM(97), SITE(153912)), Value(0.35)); Jmin(num(t236634), (num(get(P14_91515, NM(264), SITE(153913))) - 2.0)); }); Value z_91517 = ({ const Value t236635[] = {TX(2615), Value((a2_91516 + 1.5))}; construct(G.Way2_4405, t236635, uint32_t(2)); });
(void)({ const Value t236642 = ({ const Value t236640 = ({ const Value t236638 = ({ const Value t236636 = z_91517; ({ const Value t236637[] = {Value((-1.0))}; invoke(t236636, NM(613), SITE(153914), t236637, uint32_t(1)); }); }); ({ const Value t236639[] = {TX(773), Value(3.2)}; invoke(t236638, NM(890), SITE(153915), t236639, uint32_t(2)); }); }); ({ const Value t236641[] = {add(get(P14_91515, NM(264), SITE(153916)), Value(0.6)), Value(1.0)}; invoke(t236640, NM(886), SITE(153917), t236641, uint32_t(2)); }); }); ({ const Value t236643[] = {Value(1.0)}; invoke(t236642, NM(82), SITE(153918), t236643, uint32_t(1)); }); });
return made(SHAPE(830), {Value(6.0), listed({Value((a2_91516 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2615), TX(14993)})}), Value(array()), Value(function(w17017, "at", 1, {Value(a2_91516), z_91517}, 2))});
}
// onseat 147502
Value w17043(const Call& c) { (void)c;     Value p_91561 = c[0]; Value x_91562 = c[1]; Value y_91563 = c[2]; Value bottle2_91564 = c[3]; 
(void)({ const Value t236712 = p_91561; ({ const Value t236713[] = {Value((num(x_91562) - 0.9)), Value((num(y_91563) - 0.7)), Value(1.8), Value(1.4), TX(3487), Value(0.0)}; invoke(t236712, NM(97), SITE(153967), t236713, uint32_t(6)); }); });
(void)({ const Value t236714 = p_91561; ({ const Value t236715[] = {x_91562, y_91563, Value(function(w17044, "", 1, {bottle2_91564}, 2))}; invoke(t236714, NM(404), SITE(153968), t236715, uint32_t(3)); }); });
return undefined;
}
// view 148491
Value w17084(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91694 = c.fn->held_()[0];  Value t_91699 = c[0]; 
return ({ const Value t236927 = a2_91694; ({ const Value t236928[] = {add(t_91699, Value(G.HALF7_4637))}; invoke(t236927, NM(288), SITE(154107), t236928, uint32_t(1)); }); });
}
// season4 149205
Value w17229(const Call& c) { (void)c;     Value w_92045 = c[0]; 
double m3_92046 = std::floor((((num(({ const Value t237721 = w_92045; truthy(t237721) ? t237721 : Value(1.0); })) - 1.0) / 20.0) * 12.0));
return (((m3_92046 < 2.0) || (m3_92046 > 10.0)) ? TX(3772) : ((m3_92046 < 5.0) ? TX(3773) : ((m3_92046 < 8.0) ? TX(3774) : TX(3770))));
}
// function 149989
Value w17311(const Call& c) { (void)c;     Value id_92291 = c[0]; Value n3_92292 = c[1]; 
return made(SHAPE(2418), {id_92291, Value((truthy(n3_92292) ? 38.0 : 8.5))});
}
// ends 150040
Value w17320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_92311 = c[0]; 
Value r_92312 = get(self, NM(304), SITE(155637)); Value w_92313 = ({ const Value t238669[] = {get(self, NM(392), SITE(155638))}; call(G.HOST_4695, undefined, t238669, uint32_t(1)); });
if (truthy(get(r_92312, NM(900), SITE(155639)))) {
(void)({ Value t238671; t238671 = ({ const Value t238672 = get(r_92312, NM(80), SITE(155640)); const Value t238673 = get(t238672, NM(1780), SITE(155641)); if (t238673.none()) goto L238670; ({ const Value t238674[] = {Value(false)}; call(t238673, t238672, t238674, uint32_t(1)); }); }); L238670: t238671; });
}
if (truthy(({ const Value t238675 = get(r_92312, NM(37), SITE(155642)); !truthy(t238675) ? t238675 : get(self, NM(2230), SITE(155643)); }))) {
{
(void)({ const Value t238676 = null; set(self, NM(304), t238676, SITE(155644)); t238676; });
(void)({ const Value t238681 = made(SHAPE(2421), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2705), ({ const Value t238680 = ({ Value t238679 = ({ const Value t238678 = get(self, NM(2341), SITE(155647)); Value t238677 = get(t238678, NM(1904), SITE(155645)); if (!truthy(t238677)) { t238677 = Value(object()); set(t238678, NM(1904), t238677, SITE(155646)); } t238677; }); f5237(t238679, TX(2705), TX(35), get(get(self, NM(141), SITE(155648)), NM(86), SITE(155649)), undefined); }); truthy(t238680) ? t238680 : TX(15076); })})}), Value(array()), Value(function(w17321, "view", 0, {self}, 2)), Value(function(w17322, "at", 1, {self}, 2))}); set(self, NM(1980), t238681, SITE(155650)); t238681; });
}
} else {
{
(void)({ const Value t238682 = null; set(self, NM(1980), t238682, SITE(155651)); t238682; });
Value l_92317 = (truthy(get(r_92312, NM(349), SITE(155657))) ? null : ({ Value t238685 = ({ const Value t238684 = get(self, NM(2341), SITE(155654)); Value t238683 = get(t238684, NM(1904), SITE(155652)); if (!truthy(t238683)) { t238683 = Value(object()); set(t238684, NM(1904), t238683, SITE(155653)); } t238683; }); f5237(t238685, w_92313, TX(3086), get(get(self, NM(141), SITE(155655)), NM(86), SITE(155656)), undefined); }));
if (truthy(({ const Value t238686 = l_92317; !truthy(t238686) ? t238686 : Value(!truthy(cut3_92311)); }))) {
(void)({ const Value t238687 = self; ({ const Value t238688[] = {w_92313, l_92317, Value(0.3)}; invoke(t238687, NM(3673), SITE(155658), t238688, uint32_t(3)); }); });
}
}
}
(void)({ const Value t238689 = get(self, NM(93), SITE(155659)); set(self, NM(3339), t238689, SITE(155660)); t238689; });
(void)({ const Value t238690 = self; invoke(t238690, NM(54), SITE(155661), nullptr, uint32_t(0)); });
(void)({ const Value t238691 = r_92312; invoke(t238691, NM(886), SITE(155662), nullptr, uint32_t(0)); });
return undefined;
}
// function 150134
Value w17333(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_92340 = c.fn->held_()[0];   
return ({ Value t238888 = get(r_92340, NM(818), SITE(155845)); add(t238888, get(self, NM(3713), SITE(155846))); });
}
// function 150374
Value w17382(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92494 = c[0]; 
for (Walk t239506(get(G14_92437, NM(2039), SITE(156454))); t239506.next();) { Value m3_92495 = t239506.now();
(void)({ const Value t239507 = p2_92494; ({ const Value t239508[] = {m3_92495, Value(0.0), Value(function(w17383, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239507, NM(404), SITE(156455), t239508, uint32_t(3)); }); });
}
return undefined;
}
// function 150541
Value w17409(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92601 = c[0]; 
return ({ const Value t239718[] = {p2_92601, made(SHAPE(2437), {Value(1.0)})}; call(G.mug_3744, undefined, t239718, uint32_t(2)); });
}
// function 151491
Value w17578(const Call& c) { (void)c;   const Value look7_92978 = c.fn->held_()[0]; const Value m3_92977 = c.fn->held_()[1]; const Value T4_92979 = c.fn->held_()[2];  Value x_92980 = c[0]; Value k_92981 = c[1]; 
return f465(x_92980, Value(0.0), Value(0.0), k_92981, ({ Obj* t240718 = object(3); copyInto(t240718, look7_92978); copyInto(t240718, m3_92977); t240718->put(NM(94), T4_92979); Value{t240718}; }));
}
// lit 151936
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93293 = c[0]; 
return ({ const Value t241374[] = {get(c2_93293, NM(93), SITE(157867)), Value(G.SIGN2_4797), Value((G.SIGN2_4797 + 0.3))}; call(G.st_4762, undefined, t241374, uint32_t(3)); });
}
// sign 152135
Value w17657(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93387 = c[0]; Value n3_93388 = c[1]; 
return ({ const Value t241699[] = {get(c2_93387, NM(93), SITE(158059)), Value(({ double t241700 = G.GLOW2_4800; (t241700 + (num(n3_93388) * 0.16)); })), Value((({ double t241701 = G.GLOW2_4800; (t241701 + (num(n3_93388) * 0.16)); }) + 0.22))}; call(G.st_4762, undefined, t241699, uint32_t(3)); });
}
// spot 152941
Value w17742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93796 = c[0]; Value u_93797 = c[1]; Value v_93798 = c[2]; Value z_93799 = c[3]; 
const Value t242901 = self; needObject(t242901); Value L2_93800 = get(t242901, NM(190), SITE(159195)); Value k_93801 = get(L2_93800, NM(107), SITE(159196)); Value cx_93802 = element(get(L2_93800, NM(1027), SITE(159197)), n3_93796); double sh2_93803 = ({ double t242905 = ({ double t242904 = ({ double t242902 = G.F5_4819; (t242902 * ((num(get(self, NM(32), SITE(159198))) / 2.0) - num(cx_93802))); }); (t242904 / Jmax(60.0, ({ Value t242903 = get(L2_93800, NM(1026), SITE(159199)); (num(t242903) - num(get(L2_93800, NM(2405), SITE(159200)))); }))); }); (t242905 * num(get(L2_93800, NM(607), SITE(159201)))); });
return listed({add(cx_93802, Value((num(k_93801) * num(add(u_93797, Value((sh2_93803 * num(v_93798)))))))), Value(({ double t242908 = ({ Value t242906 = get(L2_93800, NM(1026), SITE(159202)); (num(t242906) - ((num(k_93801) * G.F5_4819) * num(v_93798))); }); (t242908 - ({ double t242907 = (num(z_93799) * num(k_93801)); (t242907 * G.UP2_4820); })); }))});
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
// tin 153535
Value w17842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94136 = c[0]; Value q2_94137 = c[1]; Value arm3_94138 = c[2]; 
Value L2_94139 = ({ const Value t243714 = get(get(self, NM(601), SITE(159743)), NM(760), SITE(159744)); ({ const Value t243715[] = {Value(function(w17843, "", 1, {self}, 2))}; invoke(t243714, NM(4), SITE(159745), t243715, uint32_t(1)); }); }); Value e_94140 = ({ const Value t243716 = L2_94139; ({ const Value t243717[] = {Value((-1.0))}; invoke(t243716, NM(6), SITE(159746), t243717, uint32_t(1)); }); }); double u_94141 = ({ Value t243718 = get(self, NM(93), SITE(159747)); (num(t243718) - num(element(e_94140, 0.0))); }); Value from3_94142 = (less(lengthOf(L2_94139, SITE(159749)), Value(1.0), 1) ? element(({ const Value t243719 = L2_94139; ({ const Value t243720[] = {Value((-2.0))}; invoke(t243719, NM(6), SITE(159748), t243720, uint32_t(1)); }); }), 1.0) : element(e_94140, 1.0)); Value f3_94143 = ({ const Value t243721[] = {Value((u_94141 / 0.42))}; call(G.clamp47_4840, undefined, t243721, uint32_t(1)); }); Value tip2_94144 = (equal(from3_94142, element(e_94140, 1.0)) ? element(e_94140, 1.0) : Value((truthy(element(e_94140, 1.0)) ? (less(f3_94143, Value(1.0), 0) ? (num(f3_94143) * num(f3_94143)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_94141 - 0.42)))) * std::fabs(std::sin(((u_94141 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t243722[] = {f3_94143}; call(G.ease24_4842, undefined, t243722, uint32_t(1)); })))))); double W6_94145 = 0.08; double H5_94146 = G.TOP10_4849; double r_94147 = 0.013;
(void)({ const Value t243723 = p_94136; ({ const Value t243724[] = {Value(G.TIN5_4848), Value(0.0), Value(function(w17844, "", 1, {tip2_94144}, 2))}; invoke(t243723, NM(404), SITE(159750), t243724, uint32_t(3)); }); });
(void)({ const Value t243725 = p_94136; ({ const Value t243726[] = {Value(({ double t243727 = G.TIN5_4848; (t243727 + (W6_94145 * num(tip2_94144))); })), Value((({ double t243728 = (W6_94145 * num(tip2_94144)); (t243728 * std::sin(((num(tip2_94144) * M_PI) / 2.0))); }) * 0.02)), Value(function(w17845, "", 1, {Value(W6_94145), tip2_94144, Value(H5_94146), Value(r_94147), q2_94137, arm3_94138, self}, 2))}; invoke(t243725, NM(404), SITE(159751), t243726, uint32_t(3)); }); });
if (truthy(arm3_94138)) {
{
(void)({ const Value t243729 = self; ({ const Value t243730[] = {p_94136, arm3_94138}; invoke(t243729, NM(611), SITE(159752), t243730, uint32_t(2)); }); });
(void)({ const Value t243731 = self; ({ const Value t243732[] = {p_94136, arm3_94138}; invoke(t243731, NM(174), SITE(159753), t243732, uint32_t(2)); }); });
}
}
return undefined;
}
// function 153548
Value w17849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94156 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_94157 = c[0]; 
return ({ const Value t243793 = self; ({ const Value t243794[] = {p6_94157, i_94156->v}; invoke(t243793, NM(786), SITE(159807), t243794, uint32_t(2)); }); });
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
// back 154365
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value p_94622 = c[0]; 
for (Walk t244874(listed({Value(1.35), Value(3.05)})); t244874.next();) { Value a2_94623 = t244874.now();
(void)({ const Value t244875 = p_94622; ({ const Value t244876[] = {a2_94623, Value(0.0), Value(0.09), Value(1.7), TX(3544)}; invoke(t244875, NM(97), SITE(160364), t244876, uint32_t(5)); }); });
}
(void)({ const Value t244877 = p_94622; ({ const Value t244878[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3440), G.INK21_4886, Value(0.02)}; invoke(t244877, NM(97), SITE(160365), t244878, uint32_t(7)); }); });
(void)({ const Value t244879 = p_94622; ({ const Value t244880[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(15715), G.INK21_4886, Value(0.01)}; invoke(t244879, NM(97), SITE(160366), t244880, uint32_t(7)); }); });
for (Walk t244881(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(2505), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(3939), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(15716), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(15717), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(2505), Value((-0.05))})})); t244881.next();) { const Value t244882 = listOf(t244881.now()); Value a2_94624 = element(t244882, 0.0); Value y_94625 = element(t244882, 1.0); Value w_94626 = element(t244882, 2.0); Value h4_94627 = element(t244882, 3.0); Value c2_94628 = element(t244882, 4.0); Value r_94629 = element(t244882, 5.0);
(void)({ const Value t244883 = p_94622; ({ const Value t244884[] = {a2_94624, y_94625, Value(function(w17950, "", 1, {w_94626, h4_94627, c2_94628}, 2)), r_94629}; invoke(t244883, NM(404), SITE(160367), t244884, uint32_t(4)); }); });
}
return undefined;
}
// function 154535
Value w17986(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94708 = c[0]; 
(void)({ const Value t245037 = p2_94708; ({ const Value t245038[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(15712), G.INK21_4886, Value(0.003)}; invoke(t245037, NM(586), SITE(160426), t245038, uint32_t(7)); }); });
(void)({ const Value t245039 = p2_94708; ({ const Value t245040[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(15728), Value(0.0)}; invoke(t245039, NM(586), SITE(160427), t245040, uint32_t(6)); }); });
for (Walk t245041(listed({listed({Value((-0.03)), Value(0.01), TX(3993)}), listed({Value(0.02), Value((-0.012)), TX(15729)}), listed({Value(0.035), Value(0.02), TX(15730)})})); t245041.next();) { const Value t245042 = listOf(t245041.now()); Value a2_94709 = element(t245042, 0.0); Value b_94710 = element(t245042, 1.0); Value c2_94711 = element(t245042, 2.0);
(void)({ const Value t245043 = p2_94708; ({ const Value t245044[] = {a2_94709, b_94710, Value(0.017), c2_94711, G.INK21_4886, Value(0.002)}; invoke(t245043, NM(80), SITE(160428), t245044, uint32_t(6)); }); });
}
return undefined;
}
// pcar 154563
Value w17990(const Call& c) { (void)c;     Value q2_94718 = c[0]; 
return made(SHAPE(2503), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4133), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(450), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(450), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(450), Value((-6.0)), Value(0.4)})}), Value(function(w17991, "back", 3, {}, 2)), Value(function(w17992, "live", 2, {q2_94718}, 0))});
}
// function 154898
Value w18046(const Call& c) { (void)c;     Value p2_94856 = c[0]; 
return ({ const Value t245499 = p2_94856; ({ const Value t245500[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(15790), Value(0.06)}; invoke(t245499, NM(156), SITE(160612), t245500, uint32_t(3)); }); });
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
(void)({ const Value t246316 = made(SHAPE(2531), {glue({TX(3363), get(next3_95104, NM(368), SITE(161114)), TX(183), get(next3_95104, NM(1789), SITE(161115)), TX(183), get(next3_95104, NM(72), SITE(161116))}), get(next3_95104, NM(1914), SITE(161117)), get(next3_95104, NM(1789), SITE(161118))}); set(self, NM(3762), t246316, SITE(161119)); t246316; });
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
// $ 155997
Value w18301(const Call& c) { (void)c;     Value q2_95415 = c[0]; 
return ({ const Value t247479 = global(NM(30), SITE(162376)); ({ const Value t247480[] = {q2_95415}; invoke(t247479, NM(2232), SITE(162377), t247480, uint32_t(1)); }); });
}
// upDown 156724
Value w18359(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t247910 = true; set(G.S36_4966, NM(1647), Value(t247910), SITE(162767)); t247910; });
if (truthy(({ const Value t247911 = call(G.pro_5011, undefined, nullptr, uint32_t(0)); !truthy(t247911) ? t247911 : Value(less(get(get(G.host3_4947, NM(907), SITE(162768)), NM(57), SITE(162769)), Value(0.0), 3)); }))) {
{
(void)({ const double t247912 = 1.0; set(G.S36_4966, NM(1808), Value(t247912), SITE(162770)); t247912; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
} else {
(void)({ const Value t247913 = G.host3_4947; ({ const Value t247914[] = {TX(4526), made(SHAPE(55), {Value(1.0)})}; invoke(t247913, NM(2174), SITE(162771), t247914, uint32_t(2)); }); });
}
return undefined;
}
// auto2 156916
Value w18397(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t248036; t248036 = ({ const Value t248037 = get(G.S36_4966, NM(898), SITE(162884)); if (t248037.none()) goto L248035; get(t248037, NM(895), SITE(162885)); }); L248035: t248036; }))));
}
// gearAuto 156917
Value w18398(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248038 = true; set(G.S36_4966, NM(1647), Value(t248038), SITE(162886)); t248038; });
(void)({ const Value t248039 = G.host3_4947; ({ const Value t248040[] = {TX(4526), made(SHAPE(55), {Value((less(get(get(G.host3_4947, NM(907), SITE(162887)), NM(57), SITE(162888)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t248039, NM(2174), SITE(162889), t248040, uint32_t(2)); }); });
return undefined;
}
// function 156976
Value w18418(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248090 = get(G.S36_4966, NM(2158), SITE(162935)); truthy(t248090) ? t248090 : f5414(TX(178)); });
}
// cycMic 157073
Value w18434(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t248178 = G.S36_4966; ({ const double t248177 = Jmod(num(add(get(G.S36_4966, NM(692), SITE(163026)), Value(1.0))), 3.0); set(t248178, NM(692), Value(t248177), SITE(163027)); t248177; }); });
(void)({ const Value t248179 = G.store4_3934; ({ const Value t248180[] = {TX(975), get(G.S36_4966, NM(692), SITE(163028))}; invoke(t248179, NM(150), SITE(163029), t248180, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
(void)call(G.showEar_5066, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157264
Value w18483(const Call& c) { (void)c;     Value e_95608 = c[0]; 
return glue({get(e_95608, NM(18), SITE(163336)), TX(2677), get(e_95608, NM(446), SITE(163337)), TX(183), get(e_95608, NM(368), SITE(163338))});
}
// doing 157271
Value w18487(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95612 = c[0]; 
return ({ const Value t248476 = ({ const Value t248474 = G.ACTIONS_4107; ({ const Value t248475[] = {Value(function(w18488, "", 1, {c2_95612}, 2))}; invoke(t248474, NM(4), SITE(163356), t248475, uint32_t(1)); }); }); ({ const Value t248477[] = {Value(function(w18489, "", 1, {}, 2))}; invoke(t248476, NM(41), SITE(163357), t248477, uint32_t(1)); }); });
}
// function 157276
Value w18492(const Call& c) { Globals& G = *now_; (void)c;     const Value t248487 = listOf(c[0]); Value n3_95626 = element(t248487, 0.0); 
Value c2_95627 = add(TX(555), n3_95626); Value d_95628 = ({ const Value t248488[] = {c2_95627}; call(G.doing_5106, undefined, t248488, uint32_t(1)); });
return glue({TX(16453), c2_95627, TX(4448), (equal(G.chosen_5104, c2_95627) ? TX(2241) : TX(26)), TX(16454), ({ const Value t248491 = ({ const Value t248489 = G.pad_5152; ({ const Value t248490[] = {c2_95627}; invoke(t248489, NM(18), SITE(163362), t248490, uint32_t(1)); }); }); ({ const Value t248492[] = {TX(16455), TX(26)}; invoke(t248491, NM(1497), SITE(163363), t248492, uint32_t(2)); }); }), TX(16456), ({ const Value t248497 = ({ const Value t248495 = ({ const Value t248493 = d_95628; ({ const Value t248494[] = {Value(function(w18493, "", 1, {}, 2))}; invoke(t248493, NM(41), SITE(163364), t248494, uint32_t(1)); }); }); ({ const Value t248496[] = {TX(2677)}; invoke(t248495, NM(42), SITE(163365), t248496, uint32_t(1)); }); }); truthy(t248497) ? t248497 : TX(16457); }), TX(16014)});
}
// function 157451
Value w18544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248909 = G.pa_4948; ({ const Value t248910[] = {Value(2.0), TX(16142)}; invoke(t248909, NM(935), SITE(163710), t248910, uint32_t(2)); }); });
}
// hum 157792
Value w18590(const Call& c) { Globals& G = *now_; (void)c;     Value k_95718 = c[0]; Value dB_95719 = c[1]; 
return ({ const Value t248991 = G.station4_4950; ({ const Value t248992[] = {k_95718, dB_95719}; invoke(t248991, NM(3745), SITE(163807), t248992, uint32_t(2)); }); });
}
// close 157798
Value w18595(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249011 = G.host3_4947; ({ const Value t249012[] = {null}; invoke(t249011, NM(1351), SITE(163821), t249012, uint32_t(1)); }); });
(void)({ const Value t249013 = G.runs3_5135; ({ const Value t249014[] = {null}; invoke(t249013, NM(1859), SITE(163822), t249014, uint32_t(1)); }); });
return undefined;
}
// function 157944
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5076, undefined, nullptr, uint32_t(0));
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f28, "townfolk.js:34 put5"},
{(const void*)f55, "shadows.js:5 scatter"},
{(const void*)f57, "shadows.js:14 dab"},
{(const void*)f66, "shadows.js:40 hull"},
{(const void*)f146, "waterface.js:36 path4"},
{(const void*)f156, "germanyview.js:105 dyke"},
{(const void*)f169, "germanyview.js:119 vines"},
{(const void*)f224, "germanyland.js:80 sun"},
{(const void*)f242, "germanyland.js:137 h4"},
{(const void*)w274, "road.js:124 function"},
{(const void*)f367, "road.js:186 blind"}, {(const void*)w367, "road.js:186 blind"},
{(const void*)f480, "figure.js:154 area5"}, {(const void*)w480, "figure.js:154 area5"},
{(const void*)w512, "figure.js:193 cig"},
{(const void*)w539, "figure.js:196 bigball"},
{(const void*)f661, "wildkin.js:96 s2"},
{(const void*)f675, "roadbeasts.js:47 leg3"},
{(const void*)f735, "roadstop.js:32 boxes"},
{(const void*)w801, "restplace.js:50 function"},
{(const void*)w972, "stationlocal.js:137 function"},
{(const void*)w986, "stationlocal.js:147 function"},
{(const void*)w992, "stationlocal.js:149 function"},
{(const void*)g1108, "stationwild.js:53 function"}, {(const void*)w1108, "stationwild.js:53 function"},
{(const void*)w1164, "stationwild.js:65 function"},
{(const void*)w1216, "stationrest.js:63 function"},
{(const void*)g1295, "stationmoonrest.js:44 function"}, {(const void*)w1295, "stationmoonrest.js:44 function"},
{(const void*)f1314, "stationmoon.js:10 moon"},
{(const void*)f1390, "stationway.js:22 r"},
{(const void*)f1392, "stationway.js:27 round2"},
{(const void*)w1414, "stationlife.js:230 function"},
{(const void*)w1433, "africabeasts.js:102 function"},
{(const void*)w1439, "africabeasts.js:108 function"},
{(const void*)f1466, "bodylight.js:23 plate5"},
{(const void*)w1611, "carart.js:1448 function"},
{(const void*)w1618, "carart.js:1474 coat3"},
{(const void*)f1713, "roadpaint.js:64 max13"},
{(const void*)f1819, "weather.js:182 f3"},
{(const void*)w1833, "light.js:56 function"},
{(const void*)f1940, "roadview.js:397 eachTree"},
{(const void*)f2112, "roadview.js:162 airy2"}, {(const void*)w2112, "roadview.js:162 airy2"},
{(const void*)f2216, "alpsvillage.js:34 e"},
{(const void*)w2346, "nevadaland.js:107 function"},
{(const void*)f2347, "nevadaland.js:113 foot7"},
{(const void*)w2386, "nevadaland.js:172 function"},
{(const void*)f2391, "nevadacanyon.js:31 rocks"},
{(const void*)f2398, "nevadacanyon.js:43 side7"},
{(const void*)w2428, "nevadacity.js:155 function"},
{(const void*)f2462, "africalittles.js:16 woman"},
{(const void*)f2556, "asiaview.js:85 path4"},
{(const void*)f2575, "asiaview.js:118 flush2"},
{(const void*)w2659, "asiaplaces.js:89 function"},
{(const void*)w2689, "africaplaces.js:35 function"},
{(const void*)f2703, "africaplaces.js:70 mudhouse"},
{(const void*)f2738, "floridaview.js:65 shoals"},
{(const void*)w2771, "floridaview.js:304 function"},
{(const void*)f2800, "floridaplaces.js:56 r"},
{(const void*)w2950, "mooncity.js:108 function"},
{(const void*)w2998, "mooncity.js:143 function"},
{(const void*)f3034, "mooncity.js:191 cave"}, {(const void*)w3034, "mooncity.js:191 cave"},
{(const void*)f3064, "mooncity.js:231 one7"},
{(const void*)f3070, "mooncity.js:232 nearGlass"},
{(const void*)f3151, "moonlockview.js:127 gateFace"},
{(const void*)f3176, "dreamview.js:29 over15"}, {(const void*)w3176, "dreamview.js:29 over15"},
{(const void*)f3251, "japankit.js:168 high4"},
{(const void*)w3292, "japantokyo.js:96 function"},
{(const void*)w3319, "japantokyo.js:138 function"},
{(const void*)f3324, "japantokyo.js:145 screen2"},
{(const void*)w3410, "japansights.js:20 function"},
{(const void*)w3416, "japansights.js:39 function"},
{(const void*)w3523, "gallery.js:17 function"},
{(const void*)f3551, "stop.js:29 house6"},
{(const void*)w3581, "form3.js:62 function"},
{(const void*)f3791, "meet.js:53 barrier"}, {(const void*)w3791, "meet.js:53 barrier"},
{(const void*)f3797, "meet.js:64 wall2"}, {(const void*)w3797, "meet.js:64 wall2"},
{(const void*)w3805, "meet.js:80 function"},
{(const void*)f3832, "skin.js:18 P14"},
{(const void*)w3853, "skin.js:33 function"},
{(const void*)w3994, "solid.js:110 out_"},
{(const void*)w4040, "traffic.js:48 function"},
{(const void*)w4396, "career.js:268 function"},
{(const void*)f4517, "career.js:738 verdict"},
{(const void*)w4521, "career.js:765 function"},
{(const void*)f4551, "career.js:823 without3"},
{(const void*)w4566, "career.js:842 function"},
{(const void*)w4689, "shopmarta.js:21 function"},
{(const void*)w4723, "shopunder.js:39 function"},
{(const void*)w4849, "shopdrive.js:47 function"},
{(const void*)w4887, "shophome.js:61 function"},
{(const void*)w5050, "shopshed.js:254 function"},
{(const void*)f5071, "shopshed.js:268 push"},
{(const void*)w5092, "shopshed.js:285 view"},
{(const void*)w5154, "shopacts.js:39 function"},
{(const void*)f5186, "shopacts.js:80 blower"}, {(const void*)w5186, "shopacts.js:80 blower"},
{(const void*)w5216, "shopacts.js:139 at"},
{(const void*)f5408, "main.js:371 setUi"},
{(const void*)w5535, "motion.js:18 calmer"},
{(const void*)w5594, "draw.js:41 constructor"},
{(const void*)w5629, "draw.js:150 flank"},
{(const void*)f5697, "dials2.js:10 topOf2"},
{(const void*)w5699, "dials2.js:11 figured"},
{(const void*)w5726, "dials2.js:72 live"},
{(const void*)w5879, "dials.js:6 clk"},
{(const void*)w5902, "dials.js:69 chrome"},
{(const void*)w5995, "dials.js:277 function"},
{(const void*)w6044, "dials.js:361 function"},
{(const void*)w6051, "dials.js:366 pos"},
{(const void*)w6154, "leafwork.js:12 box"},
{(const void*)w6361, "alpsview.js:7 near2"},
{(const void*)w6484, "germanysights.js:24 gasometer"},
{(const void*)w6530, "germanysights.js:114 manor"},
{(const void*)w6549, "germanysights.js:152 function"},
{(const void*)w6567, "germanyland.js:11 lakes"},
{(const void*)w6632, "germanyland.js:157 dug"},
{(const void*)w6710, "germanylittles.js:87 fleamarket"},
{(const void*)w6827, "roadhorn.js:66 horn"},
{(const void*)w7163, "figure.js:128 creep"},
{(const void*)w7166, "figure.js:131 trundle"},
{(const void*)w7313, "stationroom.js:22 function"},
{(const void*)g7430, "stationlocal.js:19 function"}, {(const void*)w7430, "stationlocal.js:19 function"},
{(const void*)g7517, "stationplays.js:94 function"}, {(const void*)w7517, "stationplays.js:94 function"},
{(const void*)w7677, "stationlife.js:157 function"},
{(const void*)w7716, "stationlife.js:198 function"},
{(const void*)w7725, "stationlife.js:210 function"},
{(const void*)w7840, "africabeasts.js:10 function"},
{(const void*)w8031, "roadage.js:74 function"},
{(const void*)w8067, "roadage.js:119 function"},
{(const void*)w8086, "roadage.js:148 function"},
{(const void*)w8100, "roadpaint.js:8 path2"},
{(const void*)w8211, "weather.js:46 function"},
{(const void*)w8257, "wild.js:45 fly"},
{(const void*)w8260, "wild.js:54 broken"},
{(const void*)w8516, "alpssights.js:22 bell3"},
{(const void*)w8547, "alpssights.js:69 newhut"},
{(const void*)w8588, "alpsvillage.js:16 function"},
{(const void*)w8600, "alpsvillage.js:31 rider3"},
{(const void*)f8611, "alpsvillage.js:67 X"},
{(const void*)w8670, "alpsland.js:82 function"},
{(const void*)w8687, "alpsregions.js:28 species"},
{(const void*)w8742, "alpslittles.js:68 function"},
{(const void*)w8758, "alps.js:9 function"},
{(const void*)w8982, "nevadaland.js:38 runs"},
{(const void*)w9022, "nevadaregions.js:6 dusk2"},
{(const void*)f9386, "nevadacity.js:36 show3"},
{(const void*)w9445, "nevada.js:42 species"},
{(const void*)w9483, "africaplants.js:29 quiver"},
{(const void*)w9533, "africalittles.js:18 can"},
{(const void*)w9668, "africaview.js:35 function"},
{(const void*)w9703, "africaview.js:68 pinnacles"},
{(const void*)f9739, "stalls.js:16 lift6"},
{(const void*)w9745, "stalls.js:18 function"},
{(const void*)w9925, "asiaview.js:274 fleet"},
{(const void*)w9954, "asiaview.js:317 bikes"},
{(const void*)w9990, "asiaview.js:415 function"},
{(const void*)w10115, "africaplaces.js:7 PT2"},
{(const void*)w10187, "africaplaces.js:168 function"},
{(const void*)w10249, "africa.js:14 plain4"},
{(const void*)w10301, "africa.js:169 dry"},
{(const void*)w10488, "floridaview.js:160 function"},
{(const void*)w10535, "floridaview.js:211 function"},
{(const void*)w10645, "floridaplaces.js:40 springs"},
{(const void*)w10660, "floridaplaces.js:151 function"},
{(const void*)w10695, "floridaplaces.js:190 trainingtrack"},
{(const void*)w10890, "florida.js:103 species"},
{(const void*)w11016, "moontown.js:39 function"},
{(const void*)w11094, "mooncity.js:6 span3"},
{(const void*)w11122, "mooncity.js:85 css32"},
{(const void*)w11286, "moonrest.js:48 function"},
{(const void*)w11355, "dreamview.js:186 function"},
{(const void*)w11446, "japankit.js:105 function"},
{(const void*)w11465, "japantokyo.js:7 mod2"},
{(const void*)w11486, "japantokyo.js:86 mirror6"},
{(const void*)w11556, "japanplaces.js:32 function"},
{(const void*)w11607, "japanplaces.js:79 footbath"},
{(const void*)f11634, "japanlittles.js:18 rgbOf"},
{(const void*)w11676, "japanlittles.js:69 scarecrow"},
{(const void*)w11750, "japanlittles.js:143 steamvent"},
{(const void*)w11768, "japancars.js:35 shop"},
{(const void*)w11788, "japan.js:4 fair4"},
{(const void*)w11800, "japan.js:13 high3"},
{(const void*)w11940, "mend.js:5 four"},
{(const void*)w11955, "backs.js:4 own5"},
{(const void*)w11971, "close.js:14 function"},
{(const void*)f11988, "close.js:24 ground4"},
{(const void*)w12053, "moon.js:67 function"},
{(const void*)w12108, "moon.js:114 function"},
{(const void*)w12164, "moon.js:145 o"},
{(const void*)f12265, "moon.js:226 here3"},
{(const void*)w12270, "moon.js:232 u"},
{(const void*)w12296, "form3.js:91 data"},
{(const void*)w12327, "meet.js:1 near"},
{(const void*)w12431, "scene.js:84 function"},
{(const void*)f12544, "scene.js:205 quad"},
{(const void*)w12609, "pen.js:13 nums2"},
{(const void*)w12700, "traffic.js:113 function"},
{(const void*)w12779, "traffic.js:267 function"},
{(const void*)w12885, "traffic.js:458 bare2"},
{(const void*)w12895, "traffic.js:467 nose"},
{(const void*)w12971, "traffic.js:604 first"},
{(const void*)w13159, "young.js:46 tread"},
{(const void*)w13178, "young.js:282 rear"},
{(const void*)w13218, "young.js:648 draw"},
{(const void*)w13237, "street.js:5 function"},
{(const void*)w13308, "icons.js:5 sec3"},
{(const void*)w13408, "cars3.js:167 rear"},
{(const void*)w13436, "cars3.js:440 bonnet"},
{(const void*)w13544, "hoods.js:63 draw"},
{(const void*)w13602, "maker.js:25 car3"},
{(const void*)w13738, "sunmap.js:23 function"},
{(const void*)w13772, "fall.js:10 draw"},
{(const void*)w13952, "clocks.js:278 scale"},
{(const void*)w13963, "clocks.js:315 digits"},
{(const void*)w13968, "room.js:9 R2"},
{(const void*)w14197, "shopthings.js:1 clutch"},
{(const void*)w14423, "scene.js:129 waveBoth"},
{(const void*)w14480, "scene.js:284 skip"},
{(const void*)w14487, "scene.js:311 engineGoes"},
{(const void*)w14542, "scene.js:551 function"},
{(const void*)w14546, "scene.js:561 fold"},
{(const void*)f14559, "scene.js:595 T4"},
{(const void*)w14622, "crash.js:116 card"},
{(const void*)w14668, "strip.js:22 function"},
{(const void*)w14798, "crowd.js:44 set"},
{(const void*)w14847, "crowd.js:229 pick"},
{(const void*)w14878, "crowd.js:270 function"},
{(const void*)w14883, "crowd.js:278 function"},
{(const void*)w15014, "surroundlife.js:126 function"},
{(const void*)w15022, "surroundlife.js:134 function"},
{(const void*)w15034, "surroundlife.js:147 function"},
{(const void*)w15073, "surroundlife.js:188 function"},
{(const void*)w15087, "surroundlife.js:200 function"},
{(const void*)w15118, "surroundlife.js:211 function"},
{(const void*)w15159, "surround.js:67 function"},
{(const void*)w15281, "surround.js:186 near"},
{(const void*)w15320, "surround.js:246 function"},
{(const void*)w15387, "station.js:100 function"},
{(const void*)w15422, "station.js:155 function"},
{(const void*)f15583, "stage.js:90 cup4"},
{(const void*)w15612, "stage.js:155 desk"},
{(const void*)w15624, "venue.js:11 step"},
{(const void*)w15728, "tour.js:93 note2"},
{(const void*)w15780, "pad.js:19 find"},
{(const void*)w15791, "pad.js:33 function"},
{(const void*)w15829, "career.js:13 money"},
{(const void*)w15867, "career.js:180 movesText"},
{(const void*)w16004, "career.js:457 text"},
{(const void*)w16046, "career.js:513 function"},
{(const void*)w16077, "career.js:530 function"},
{(const void*)w16182, "career.js:863 kms"},
{(const void*)w16220, "career.js:905 line"},
{(const void*)w16410, "shoprudy.js:66 function"},
{(const void*)w16455, "shopcar.js:35 function"},
{(const void*)w16482, "shopmarta.js:41 function"},
{(const void*)w16690, "shopollie.js:184 at"},
{(const void*)w16704, "shopollie.js:191 function"},
{(const void*)w16802, "shophome.js:12 function"},
{(const void*)w16878, "shophome.js:122 at"},
{(const void*)w16899, "shophome.js:135 at"},
{(const void*)w16963, "shopshed.js:55 state"},
{(const void*)w17015, "shopshed.js:111 no"},
{(const void*)w17016, "shopshed.js:111 play"},
{(const void*)w17043, "shopshed.js:177 onseat"},
{(const void*)w17084, "shopacts.js:169 view"},
{(const void*)w17229, "shoplife.js:67 season4"},
{(const void*)w17311, "shop.js:22 function"},
{(const void*)w17320, "shop.js:33 ends"},
{(const void*)w17333, "shop.js:48 function"},
{(const void*)w17382, "shop.js:92 function"},
{(const void*)w17409, "shop.js:116 function"},
{(const void*)w17578, "firstplaces.js:12 function"},
{(const void*)w17637, "firstplaces.js:118 lit"},
{(const void*)w17657, "firstplaces.js:155 sign"},
{(const void*)w17742, "firstevening.js:160 spot"},
{(const void*)w17775, "firstevening.js:183 paper"},
{(const void*)w17842, "tin.js:106 tin"},
{(const void*)w17849, "tin.js:109 function"},
{(const void*)w17873, "lastweek.js:55 function"},
{(const void*)w17949, "weekcard.js:91 back"},
{(const void*)w17986, "weekcard.js:112 function"},
{(const void*)w17990, "weekcard.js:114 pcar"},
{(const void*)w18046, "weekcard.js:149 function"},
{(const void*)w18156, "careerview.js:83 do"},
{(const void*)w18301, "main.js:14 $"},
{(const void*)w18359, "main.js:207 upDown"},
{(const void*)w18397, "main.js:233 auto2"},
{(const void*)w18398, "main.js:233 gearAuto"},
{(const void*)w18418, "main.js:238 function"},
{(const void*)w18434, "main.js:257 cycMic"},
{(const void*)w18483, "main.js:306 function"},
{(const void*)w18487, "main.js:310 doing"},
{(const void*)w18492, "main.js:312 function"},
{(const void*)w18544, "main.js:356 function"},
{(const void*)w18590, "main.js:407 hum"},
{(const void*)w18595, "main.js:407 close"},
{(const void*)w18639, "main.js:429 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
