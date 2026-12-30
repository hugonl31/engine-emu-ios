#include "game.hpp"
// townPieces 9335
Value f39(Value K_7295) { 
const Value t394 = K_7295; needObject(t394); Value X02_7296 = get(t394, NM(117), SITE(292)); Value X12_7297 = get(t394, NM(118), SITE(293)); Value w_7298 = get(t394, NM(119), SITE(294)); Value here3_7299 = get(t394, NM(120), SITE(295)); Value q2_7300 = made(SHAPE(8), {get(get(K_7295, NM(121), SITE(296)), NM(122), SITE(297)), ({ const Value t395 = get(here3_7299, NM(103), SITE(298)); truthy(t395) ? t395 : Value(0.0); }), get(here3_7299, NM(104), SITE(299))});
return (truthy(get(K_7295, NM(124), SITE(303))) ? Value(array()) : ({ const Value t398 = ({ double t396 = (num(X02_7296) - 2.0); Value t397 = add(X12_7297, Value(2.0)); f31(w_7298, Value(t396), t397, get(get(K_7295, NM(121), SITE(300)), NM(123), SITE(301)), q2_7300); }); ({ const Value t399[] = {Value(function(w40, "", 1, {K_7295, w_7298, q2_7300}, 2))}; invoke(t398, NM(16), SITE(302), t399, uint32_t(1)); }); }));
}
// lake 11456
Value f180(Value K_8400, Value b_8401) { Globals& G = *now_; 
const Value t2035 = K_8400; needObject(t2035); Value c2_8402 = get(t2035, NM(128), SITE(1348)); Value css12_8403 = get(t2035, NM(233), SITE(1349)); Value mixc16_8404 = get(t2035, NM(234), SITE(1350)); Value L3_8405 = get(t2035, NM(171), SITE(1351)); Value PX_8406 = get(t2035, NM(296), SITE(1352)); Value PY_8407 = get(t2035, NM(297), SITE(1353)); Value box10_8408 = get(t2035, NM(82), SITE(1354)); Value right_8409 = get(t2035, NM(300), SITE(1355)); Value f3_8410 = get(t2035, NM(181), SITE(1356)); Value dz_8411 = get(t2035, NM(285), SITE(1357)); Value s2_8412 = get(t2035, NM(77), SITE(1358)); Value time_8413 = get(t2035, NM(123), SITE(1359)); Value here3_8414 = get(t2035, NM(120), SITE(1360)); Value land_8415 = get(t2035, NM(78), SITE(1361)); Value white2_8416 = get(t2035, NM(332), SITE(1362)); Value tone3_8417 = get(t2035, NM(284), SITE(1363)); Value airy2_8418 = get(t2035, NM(292), SITE(1364)); Value frost_8419 = get(t2035, NM(281), SITE(1365)); Value doy_8420 = get(t2035, NM(333), SITE(1366)); Value W8_8421 = get(land_8415, NM(334), SITE(1367)); Value k_8422 = get(b_8401, NM(135), SITE(1368)); Value H6_8423 = get(b_8401, NM(171), SITE(1369));
(void)({ const Value t2037 = b_8401; Value t2036 = get(t2037, NM(335), SITE(1370)); if (!truthy(t2036)) { t2036 = ({ const Value t2038 = Value(function(w181, "", 0, {k_8422, b_8401, W8_8421}, 2)); call(t2038, undefined, nullptr, uint32_t(0)); }); set(t2037, NM(335), t2036, SITE(1371)); } t2036; });
Value P14_8424 = Value(array()); double pad3_8425 = 40.0;
double y02_8426 = 1000000000.0; double y12_8427 = (-1000000000.0);
{
Value T4_8445 = get(b_8401, NM(335), SITE(1372));
double i0_8447 = 0.0; double i1_8448 = (num(lengthOf(T4_8445, SITE(1373))) - 1.0);
while (truthy(({ const Value t2042 = ({ const bool t2040 = ({ double t2039 = i0_8447; (t2039 < i1_8448); }); !t2040 ? Value(t2040) : Value(f182(i0_8447, T4_8445, PX_8406, box10_8408, pad3_8425, right_8409)); }); !truthy(t2042) ? t2042 : Value(({ double t2041 = f182(i0_8447, T4_8445, PX_8406, box10_8408, pad3_8425, right_8409); (t2041 == f182((i0_8447 + 1.0), T4_8445, PX_8406, box10_8408, pad3_8425, right_8409)); })); }))) {
(i0_8447 = (i0_8447 + 1.0));
}
while (truthy(({ const Value t2046 = ({ const bool t2044 = ({ double t2043 = i1_8448; (t2043 > i0_8447); }); !t2044 ? Value(t2044) : Value(f182(i1_8448, T4_8445, PX_8406, box10_8408, pad3_8425, right_8409)); }); !truthy(t2046) ? t2046 : Value(({ double t2045 = f182(i1_8448, T4_8445, PX_8406, box10_8408, pad3_8425, right_8409); (t2045 == f182((i1_8448 - 1.0), T4_8445, PX_8406, box10_8408, pad3_8425, right_8409)); })); }))) {
(i1_8448 = (i1_8448 - 1.0));
}
{ double i_8455 = i0_8447;
for (; ({ double t2048 = i_8455; (t2048 <= i1_8448); }); (i_8455 = (i_8455 + 1.0))) {
{
const Value t2049 = listOf(element(T4_8445, i_8455)); Value X_8456 = element(t2049, 0.0); Value n3_8457 = element(t2049, 1.0); Value q2_8458 = element(t2049, 2.0); Value yn_8459 = ({ const Value t2050[] = {H6_8423, n3_8457}; call(PY_8407, undefined, t2050, uint32_t(2)); }); Value yf_8460 = ({ const Value t2051[] = {H6_8423, q2_8458}; call(PY_8407, undefined, t2051, uint32_t(2)); });
(void)({ const Value t2052 = P14_8424; ({ const Value t2053[] = {listed({({ const Value t2054[] = {X_8456, n3_8457}; call(PX_8406, undefined, t2054, uint32_t(2)); }), yn_8459, ({ const Value t2055[] = {X_8456, q2_8458}; call(PX_8406, undefined, t2055, uint32_t(2)); }), yf_8460, X_8456, n3_8457, q2_8458})}; invoke(t2052, NM(2), SITE(1374), t2053, uint32_t(1)); }); });
if (!truthy(f182(i_8455, T4_8445, PX_8406, box10_8408, pad3_8425, right_8409))) {
{
(void)(y02_8426 = Jmin(y02_8426, num(yf_8460)));
(void)(y12_8427 = Jmax(y12_8427, num(yn_8459)));
}
}
}
} }
}
if ((less(lengthOf(P14_8424, SITE(1375)), Value(2.0), 0) || (({ double t2056 = y12_8427; (t2056 - y02_8426); }) < 0.6))) {
return undefined;
}
if (({ double t2057 = y02_8426; less(Value(t2057), get(K_8400, NM(294), SITE(1376)), 1); })) {
return undefined;
}
Value rough_8428 = ({ const Value t2058[] = {K_8400}; call(G.roughOf_453, undefined, t2058, uint32_t(1)); }); Value run9_8429 = (truthy(get(k_8422, NM(336), SITE(1377))) ? Value((0.55 + (0.45 * num(rough_8428)))) : rough_8428); Value far7_8430 = ({ const Value t2059[] = {get(b_8401, NM(197), SITE(1378))}; call(airy2_8418, undefined, t2059, uint32_t(1)); }); double ice_8431 = ({ double t2064 = ({ Value t2062 = ({ const Value t2060[] = {white2_8416, Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t2060, uint32_t(3)); }); (num(t2062) * num(({ const Value t2061[] = {doy_8420}; call(G.winter_452, undefined, t2061, uint32_t(1)); }))); }); (t2064 * (truthy(({ const Value t2063 = get(k_8422, NM(336), SITE(1379)); truthy(t2063) ? t2063 : Value(less(get(b_8401, NM(337), SITE(1380)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_8432 = (num(right_8409) - num(get(box10_8408, NM(7), SITE(1381)))); double mid5_8433 = (num(f3_8410) / num(add(Value(std::sqrt(({ Value t2065 = get(b_8401, NM(197), SITE(1382)); (num(t2065) * num(get(b_8401, NM(337), SITE(1383)))); }))), dz_8411)));

{
Value col_8464 = ({ Value t2066 = made(SHAPE(27), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2066, get(k_8422, NM(342), SITE(1384))); }); Value wide4_8465 = ({ Value t2067 = made(SHAPE(27), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2067, get(k_8422, NM(342), SITE(1385))); });
if (truthy(({ const Value t2068 = col_8464; !truthy(t2068) ? t2068 : Value(less(white2_8416, Value(0.6), 0)); }))) {
{
(void)({ const Value t2069 = c2_8402; invoke(t2069, NM(159), SITE(1386), nullptr, uint32_t(0)); });
(void)({ const Value t2070 = P14_8424; ({ const Value t2071[] = {Value(function(w185, "", 2, {wide4_8465, b_8401, c2_8402, PX_8406, PY_8407, H6_8423}, 2))}; invoke(t2070, NM(21), SITE(1387), t2071, uint32_t(1)); }); });
{ Value i_8470 = lengthOf(P14_8424, SITE(1388));
for (; truthy(({ const double t2073 = num(i_8470); i_8470 = Value((t2073 - 1.0)); t2073; })); ) {
{
Value p_8471 = element(P14_8424, i_8470); double q2_8472 = ({ Value t2075 = element(p_8471, 5.0); (num(t2075) * (1.0 - (num(wide4_8465) * (0.7 + (0.5 * num(({ const Value t2074[] = {get(b_8401, NM(110), SITE(1389)), Value(3122.0), Value((num(element(p_8471, 4.0)) / 30.0))}; call(G.noise_225, undefined, t2074, uint32_t(3)); }))))))); });
(void)({ const Value t2076 = c2_8402; ({ const Value t2077[] = {({ const Value t2078[] = {element(p_8471, 4.0), Value(q2_8472)}; call(PX_8406, undefined, t2078, uint32_t(2)); }), ({ const Value t2079[] = {add(H6_8423, Value(0.3)), Value(q2_8472)}; call(PY_8407, undefined, t2079, uint32_t(2)); })}; invoke(t2076, NM(165), SITE(1390), t2077, uint32_t(2)); }); });
}
} }
(void)({ const Value t2080 = c2_8402; invoke(t2080, NM(164), SITE(1391), nullptr, uint32_t(0)); });
(void)({ const Value t2085 = ({ const Value t2081[] = {({ const Value t2082[] = {get(b_8401, NM(197), SITE(1392)), ({ const Value t2083 = L3_8405; ({ const Value t2084[] = {col_8464}; invoke(t2083, NM(267), SITE(1393), t2084, uint32_t(1)); }); })}; call(tone3_8417, undefined, t2082, uint32_t(2)); }), Value(0.92)}; call(css12_8403, undefined, t2081, uint32_t(2)); }); set(c2_8402, NM(25), t2085, SITE(1394)); t2085; });
(void)({ const Value t2086 = c2_8402; invoke(t2086, NM(161), SITE(1395), nullptr, uint32_t(0)); });
}
}
}
Value own8_8435 = ({ const Value t2087 = L3_8405; ({ const Value t2088[] = {get(k_8422, NM(173), SITE(1396))}; invoke(t2087, NM(267), SITE(1397), t2088, uint32_t(1)); }); }); double el2_8436 = (3.0 + (24.0 * num(rough_8428))); Value see3_8438 = (truthy(get(k_8422, NM(344), SITE(1399))) ? Value(0.25) : ({ double t2092 = ({ double t2090 = (0.2 + (0.2 * num(rough_8428))); (t2090 + (0.1 * num(({ const Value t2089[] = {Value(mid5_8433), Value(0.5), Value(3.0)}; call(G.ease_223, undefined, t2089, uint32_t(3)); })))); }); add(Value(t2092), ({ const Value t2091 = get(k_8422, NM(343), SITE(1398)); truthy(t2091) ? t2091 : Value(0.0); })); }));
(void)({ const Value t2093 = c2_8402; invoke(t2093, NM(31), SITE(1400), nullptr, uint32_t(0)); });
(void)f183(c2_8402, P14_8424);
(void)({ const Value t2094 = c2_8402; invoke(t2094, NM(290), SITE(1401), nullptr, uint32_t(0)); });
{
Value g_8477 = ({ const Value t2095 = c2_8402; ({ const Value t2096[] = {get(box10_8408, NM(7), SITE(1402)), Value(0.0), right_8409, Value(0.0)}; invoke(t2095, NM(265), SITE(1403), t2096, uint32_t(4)); }); });
{ double i_8478 = 0.0;
for (; (i_8478 <= 4.0); (i_8478 = (i_8478 + 1.0))) {
{
Value q2_8479 = f187((i_8478 / 4.0), mixc16_8404, L3_8405, own8_8435, see3_8438, far7_8430, w_8432, f3_8410, el2_8436, here3_8414);
if ((ice_8431 > 0.0)) {
(void)(q2_8479 = ({ const Value t2098[] = {q2_8479, ({ const Value t2099[] = {({ const Value t2100[] = {get(L3_8405, NM(78), SITE(1404)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L3_8405, NM(263), SITE(1405))))))}; call(mixc16_8404, undefined, t2100, uint32_t(3)); }), Value(1.0)}; call(frost_8419, undefined, t2099, uint32_t(2)); }), Value((ice_8431 * 0.94))}; call(mixc16_8404, undefined, t2098, uint32_t(3)); }));
}
(void)({ const Value t2101 = g_8477; ({ const Value t2102[] = {Value((i_8478 / 4.0)), ({ const Value t2103[] = {q2_8479}; call(css12_8403, undefined, t2103, uint32_t(1)); })}; invoke(t2101, NM(43), SITE(1406), t2102, uint32_t(2)); }); });
}
} }
(void)({ const Value t2104 = g_8477; set(c2_8402, NM(25), t2104, SITE(1407)); t2104; });
(void)({ const Value t2105 = c2_8402; ({ const Value t2106[] = {get(box10_8408, NM(7), SITE(1408)), Value((y02_8426 - 1.0)), Value(w_8432), Value((({ double t2107 = y12_8427; (t2107 - y02_8426); }) + 3.0))}; invoke(t2105, NM(44), SITE(1409), t2106, uint32_t(4)); }); });
}
if ((ice_8431 < 0.5)) {
for (Walk t2108(listed({Value(0.38), Value(0.7)})); t2108.next();) { Value u_8480 = t2108.now();
{
(void)({ const Value t2109 = c2_8402; invoke(t2109, NM(159), SITE(1410), nullptr, uint32_t(0)); });
(void)({ const Value t2110 = P14_8424; ({ const Value t2111[] = {Value(function(w188, "", 2, {u_8480, b_8401, c2_8402}, 2))}; invoke(t2110, NM(21), SITE(1411), t2111, uint32_t(1)); }); });
{ Value i_8485 = lengthOf(P14_8424, SITE(1412));
for (; truthy(({ const double t2113 = num(i_8485); i_8485 = Value((t2113 - 1.0)); t2113; })); ) {
(void)({ const Value t2114 = c2_8402; ({ const Value t2115[] = {element(element(P14_8424, i_8485), 0.0), add(element(element(P14_8424, i_8485), 1.0), Value(1.0))}; invoke(t2114, NM(165), SITE(1413), t2115, uint32_t(2)); }); });
} }
(void)({ const Value t2116 = c2_8402; invoke(t2116, NM(164), SITE(1414), nullptr, uint32_t(0)); });
(void)({ const Value t2119 = ({ const Value t2117[] = {({ const Value t2118[] = {get(L3_8405, NM(78), SITE(1415)), own8_8435, Value((0.25 + (0.6 * num(get(L3_8405, NM(263), SITE(1416))))))}; call(mixc16_8404, undefined, t2118, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_8428))))}; call(css12_8403, undefined, t2117, uint32_t(2)); }); set(c2_8402, NM(25), t2119, SITE(1417)); t2119; });
(void)({ const Value t2120 = c2_8402; invoke(t2120, NM(161), SITE(1418), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t2121 = (ice_8431 < 0.9); !t2121 ? Value(t2121) : get(land_8415, NM(329), SITE(1419)); }))) {
{
double keep4_8486 = ({ double t2122 = ((1.0 - ice_8431) * (0.62 - (0.46 * num(rough_8428)))); (t2122 * (1.0 - (0.6 * num(far7_8430)))); });
(void)({ Value t2123 = get(b_8401, NM(337), SITE(1420)); double t2124 = y02_8426; f179(K_8400, H6_8423, t2123, Value(t2124), keep4_8486, own8_8435, get(b_8401, NM(110), SITE(1421))); });
}
}
(void)({ const Value t2125 = c2_8402; invoke(t2125, NM(159), SITE(1422), nullptr, uint32_t(0)); });
(void)({ const Value t2126 = P14_8424; ({ const Value t2127[] = {Value(function(w189, "", 2, {c2_8402}, 2))}; invoke(t2126, NM(21), SITE(1423), t2127, uint32_t(1)); }); });
(void)({ const Value t2130 = ({ const Value t2128[] = {({ const Value t2129[] = {get(L3_8405, NM(78), SITE(1424)), G.BLACK3_450, Value(0.3)}; call(mixc16_8404, undefined, t2129, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far7_8430))) * (1.0 - ice_8431)))}; call(css12_8403, undefined, t2128, uint32_t(2)); }); set(c2_8402, NM(158), t2130, SITE(1425)); t2130; });
(void)({ const Value t2132 = ({ const Value t2131[] = {Value((0.8 * mid5_8433)), Value(0.8), Value(2.2)}; call(G.clamp4_220, undefined, t2131, uint32_t(3)); }); set(c2_8402, NM(162), t2132, SITE(1426)); t2132; });
(void)({ const Value t2133 = c2_8402; invoke(t2133, NM(163), SITE(1427), nullptr, uint32_t(0)); });
if ((ice_8431 < 0.5)) {
{
(void)({ const Value t2134[] = {K_8400, made(SHAPE(28), {H6_8423, get(b_8401, NM(197), SITE(1428)), get(b_8401, NM(337), SITE(1429)), Value(double(i32(num(get(b_8401, NM(110), SITE(1430)))) & i32(65535.0))), run9_8429, get(k_8422, NM(173), SITE(1431)), Value((1.0 - (0.6 * num(far7_8430))))})}; call(G.waves_5944, undefined, t2134, uint32_t(2)); });
}
} else {
{
(void)({ const Value t2135 = c2_8402; invoke(t2135, NM(159), SITE(1432), nullptr, uint32_t(0)); });
{ double e_8489 = 0.0;
for (; (e_8489 < 7.0); (e_8489 = (e_8489 + 1.0))) {
{
Value X_8490 = ({ Value t2139 = get(b_8401, NM(77), SITE(1433)); add(t2139, Value(({ double t2138 = ((num(({ const Value t2137[] = {get(b_8401, NM(110), SITE(1434)), Value(3112.0), Value(e_8489)}; call(G.hash_224, undefined, t2137, uint32_t(3)); })) - 0.5) * 1.6); (t2138 * num(get(b_8401, NM(345), SITE(1435)))); }))); }); Value z_8491 = ({ const Value t2140[] = {get(b_8401, NM(197), SITE(1436)), get(b_8401, NM(337), SITE(1437)), Value((0.15 + (0.7 * num(({ const Value t2141[] = {get(b_8401, NM(110), SITE(1438)), Value(3113.0), Value(e_8489)}; call(G.hash_224, undefined, t2141, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t2140, uint32_t(3)); }); Value x_8492 = ({ const Value t2142[] = {X_8490, z_8491}; call(PX_8406, undefined, t2142, uint32_t(2)); }); Value y_8493 = ({ const Value t2143[] = {H6_8423, z_8491}; call(PY_8407, undefined, t2143, uint32_t(2)); }); double r_8494 = ({ double t2145 = ((10.0 + (30.0 * num(({ const Value t2144[] = {get(b_8401, NM(110), SITE(1439)), Value(3114.0), Value(e_8489)}; call(G.hash_224, undefined, t2144, uint32_t(3)); })))) * num(f3_8410)); (t2145 / num(add(z_8491, dz_8411))); });
(void)({ const Value t2146 = c2_8402; ({ const Value t2147[] = {add(x_8492, Value(r_8494)), y_8493}; invoke(t2146, NM(166), SITE(1440), t2147, uint32_t(2)); }); });
(void)({ const Value t2148 = c2_8402; ({ const Value t2149[] = {x_8492, y_8493, Value(r_8494), Value(Jmax(1.0, (r_8494 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_448)}; invoke(t2148, NM(160), SITE(1441), t2149, uint32_t(7)); }); });
}
} }
(void)({ const Value t2152 = ({ const Value t2150[] = {({ const Value t2151[] = {get(L3_8405, NM(78), SITE(1442)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L3_8405, NM(263), SITE(1443))))))}; call(mixc16_8404, undefined, t2151, uint32_t(3)); }), Value((0.4 * ice_8431))}; call(css12_8403, undefined, t2150, uint32_t(2)); }); set(c2_8402, NM(25), t2152, SITE(1444)); t2152; });
(void)({ const Value t2153 = c2_8402; invoke(t2153, NM(161), SITE(1445), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2154 = c2_8402; invoke(t2154, NM(38), SITE(1446), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2158 = ({ const Value t2157 = ({ const Value t2156 = ({ const Value t2155 = get(k_8422, NM(346), SITE(1447)); !truthy(t2155) ? t2155 : Value((ice_8431 < 0.1)); }); !truthy(t2156) ? t2156 : Value(less(get(L3_8405, NM(203), SITE(1448)), Value(0.9), 0)); }); !truthy(t2157) ? t2157 : Value(less(get(here3_8414, NM(103), SITE(1449)), Value(0.1), 0)); }); !truthy(t2158) ? t2158 : Value(less(rough_8428, Value(0.85), 0)); }))) {
{ double e_8495 = 0.0;
for (; (e_8495 < 3.0); (e_8495 = (e_8495 + 1.0))) {
{
if (less(({ const Value t2160[] = {get(b_8401, NM(110), SITE(1450)), Value(3115.0), Value(e_8495)}; call(G.hash_224, undefined, t2160, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_8496 = ({ Value t2166 = ({ Value t2163 = get(b_8401, NM(77), SITE(1451)); add(t2163, Value(({ double t2162 = ((num(({ const Value t2161[] = {get(b_8401, NM(110), SITE(1452)), Value(3116.0), Value(e_8495)}; call(G.hash_224, undefined, t2161, uint32_t(3)); })) - 0.5) * 1.1); (t2162 * num(get(b_8401, NM(345), SITE(1453)))); }))); }); add(t2166, Value((30.0 * std::sin(({ double t2165 = ({ double t2164 = (num(time_8413) * 0.02); (t2164 * num(add(Value(0.5), rough_8428))); }); (t2165 + (e_8495 * 2.0)); }))))); }); Value S37_8497 = ({ const Value t2167 = W8_8421; ({ const Value t2168[] = {b_8401, X_8496}; invoke(t2167, NM(347), SITE(1454), t2168, uint32_t(2)); }); });
if (!truthy(S37_8497)) {
continue;
}
Value z_8498 = ({ const Value t2169[] = {element(S37_8497, 0.0), element(S37_8497, 1.0), Value((0.3 + (0.4 * num(({ const Value t2170[] = {get(b_8401, NM(110), SITE(1455)), Value(3117.0), Value(e_8495)}; call(G.hash_224, undefined, t2170, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t2169, uint32_t(3)); }); Value x_8499 = ({ const Value t2171[] = {X_8496, z_8498}; call(PX_8406, undefined, t2171, uint32_t(2)); }); Value y_8500 = ({ const Value t2172[] = {H6_8423, z_8498}; call(PY_8407, undefined, t2172, uint32_t(2)); }); double q2_8501 = Jmax(3.4, ({ double t2173 = (8.5 * num(f3_8410)); (t2173 / num(add(z_8498, dz_8411))); })); double heel_8502 = ({ double t2174 = (q2_8501 * (0.05 + (0.28 * num(rough_8428)))); (t2174 * (less(get(here3_8414, NM(273), SITE(1456)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_8500, get(K_8400, NM(294), SITE(1457)), 1) || less(x_8499, Value((num(get(box10_8408, NM(7), SITE(1458))) - 20.0)), 0)) || less(x_8499, add(right_8409, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t2177 = ({ const Value t2175[] = {({ const Value t2176[] = {get(L3_8405, NM(78), SITE(1459)), G.WHITE3_449, Value((0.2 + (0.75 * num(get(L3_8405, NM(263), SITE(1460))))))}; call(mixc16_8404, undefined, t2176, uint32_t(3)); }), Value(0.95)}; call(css12_8403, undefined, t2175, uint32_t(2)); }); set(c2_8402, NM(25), t2177, SITE(1461)); t2177; });
(void)({ const Value t2178 = c2_8402; invoke(t2178, NM(159), SITE(1462), nullptr, uint32_t(0)); });
(void)({ const Value t2179 = c2_8402; ({ const Value t2180[] = {x_8499, Value((num(y_8500) - 1.0))}; invoke(t2179, NM(166), SITE(1463), t2180, uint32_t(2)); }); });
(void)({ const Value t2181 = c2_8402; ({ const Value t2182[] = {add(x_8499, Value(heel_8502)), Value((num(y_8500) - (q2_8501 * 1.25)))}; invoke(t2181, NM(165), SITE(1464), t2182, uint32_t(2)); }); });
(void)({ const Value t2183 = c2_8402; ({ const Value t2184[] = {add(x_8499, Value((q2_8501 * 0.5))), Value((num(y_8500) - 1.2))}; invoke(t2183, NM(165), SITE(1465), t2184, uint32_t(2)); }); });
(void)({ const Value t2185 = c2_8402; ({ const Value t2186[] = {Value((num(x_8499) - 0.8)), Value((num(y_8500) - 1.0))}; invoke(t2185, NM(166), SITE(1466), t2186, uint32_t(2)); }); });
(void)({ const Value t2187 = c2_8402; ({ const Value t2188[] = {Value((num(add(x_8499, Value(heel_8502))) - 0.6)), Value((num(y_8500) - q2_8501))}; invoke(t2187, NM(165), SITE(1467), t2188, uint32_t(2)); }); });
(void)({ const Value t2189 = c2_8402; ({ const Value t2190[] = {Value((num(x_8499) - (q2_8501 * 0.34))), Value((num(y_8500) - 1.2))}; invoke(t2189, NM(165), SITE(1468), t2190, uint32_t(2)); }); });
(void)({ const Value t2191 = c2_8402; invoke(t2191, NM(161), SITE(1469), nullptr, uint32_t(0)); });
(void)({ const Value t2196 = ({ const Value t2192[] = {({ const Value t2193[] = {get(L3_8405, NM(78), SITE(1470)), ({ const Value t2194 = L3_8405; ({ const Value t2195[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t2194, NM(267), SITE(1471), t2195, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_8404, undefined, t2193, uint32_t(3)); })}; call(css12_8403, undefined, t2192, uint32_t(1)); }); set(c2_8402, NM(25), t2196, SITE(1472)); t2196; });
(void)({ const Value t2197 = c2_8402; ({ const Value t2198[] = {Value((num(x_8499) - (q2_8501 * 0.42))), Value((num(y_8500) - 1.2)), Value((q2_8501 * 0.92)), Value(1.5)}; invoke(t2197, NM(44), SITE(1473), t2198, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_8422, NM(342), SITE(1474)), TX(114)) && less(get(b_8401, NM(197), SITE(1475)), Value(420.0), 0))) {
{
double m3_8503 = (num(f3_8410) / num(add(get(b_8401, NM(197), SITE(1476)), dz_8411))); Value dry6_8504 = get(K_8400, NM(276), SITE(1477));
(void)({ const Value t2199 = c2_8402; invoke(t2199, NM(159), SITE(1478), nullptr, uint32_t(0)); });
{ double i_8505 = 1.0;
for (; ({ double t2201 = i_8505; less(Value(t2201), lengthOf(P14_8424, SITE(1479)), 0); }); (i_8505 = (i_8505 + 1.0))) {
{
const Value t2202 = listOf(element(P14_8424, (i_8505 - 1.0))); Value xa_8506 = element(t2202, 0.0); Value ya_8507 = element(t2202, 1.0); Value X_8508 = element(t2202, 4.0); const Value t2203 = listOf(element(P14_8424, i_8505)); Value xb_8509 = element(t2203, 0.0); Value yb_8510 = element(t2203, 1.0);
if (less(({ const Value t2204[] = {get(b_8401, NM(110), SITE(1480)), Value(3118.0), Value((num(X_8508) / 26.0))}; call(G.noise_225, undefined, t2204, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_8511 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_8509) - num(xa_8506))) / 2.6)) | i32(0.0))));
{ double e_8512 = 0.0;
for (; (e_8512 < n3_8511); (e_8512 = (e_8512 + 1.0))) {
{
double u_8513 = (num(({ double t2207 = e_8512; add(Value(t2207), ({ const Value t2206[] = {get(b_8401, NM(110), SITE(1481)), Value(3119.0), Value(i_8505), Value(e_8512)}; call(G.hash_224, undefined, t2206, uint32_t(4)); })); })) / n3_8511); Value x_8514 = ({ const Value t2208[] = {xa_8506, xb_8509, Value(u_8513)}; call(G.mix3_221, undefined, t2208, uint32_t(3)); }); Value y_8515 = add(({ const Value t2209[] = {ya_8507, yb_8510, Value(u_8513)}; call(G.mix3_221, undefined, t2209, uint32_t(3)); }), Value(1.0)); double h4_8516 = ((1.3 + (1.2 * num(({ const Value t2210[] = {get(b_8401, NM(110), SITE(1482)), Value(3120.0), Value(i_8505), Value(e_8512)}; call(G.hash_224, undefined, t2210, uint32_t(4)); })))) * m3_8503); double sway2_8517 = ({ double t2213 = ((num(({ const Value t2211 = get(here3_8414, NM(273), SITE(1483)); truthy(t2211) ? t2211 : Value(0.0); })) * (-0.02)) * h4_8516); (t2213 * (1.0 + (0.4 * std::sin(({ double t2212 = (num(time_8413) * 1.7); (t2212 + (num(X_8508) * 0.3)); }))))); });
(void)({ const Value t2214 = c2_8402; ({ const Value t2215[] = {Value((num(x_8514) - 0.6)), y_8515}; invoke(t2214, NM(166), SITE(1484), t2215, uint32_t(2)); }); });
(void)({ const Value t2216 = c2_8402; ({ const Value t2217[] = {add(x_8514, Value(sway2_8517)), Value((num(y_8515) - h4_8516))}; invoke(t2216, NM(165), SITE(1485), t2217, uint32_t(2)); }); });
(void)({ const Value t2218 = c2_8402; ({ const Value t2219[] = {add(x_8514, Value(0.7)), y_8515}; invoke(t2218, NM(165), SITE(1486), t2219, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2226 = ({ const Value t2220[] = {({ const Value t2221[] = {get(b_8401, NM(197), SITE(1487)), ({ const Value t2222[] = {({ const Value t2223 = L3_8405; ({ const Value t2224[] = {({ const Value t2225[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_8504}; call(mixc16_8404, undefined, t2225, uint32_t(3)); })}; invoke(t2223, NM(267), SITE(1488), t2224, uint32_t(1)); }); }), Value(0.5)}; call(frost_8419, undefined, t2222, uint32_t(2)); })}; call(tone3_8417, undefined, t2221, uint32_t(2)); }), Value(0.95)}; call(css12_8403, undefined, t2220, uint32_t(2)); }); set(c2_8402, NM(25), t2226, SITE(1489)); t2226; });
(void)({ const Value t2227 = c2_8402; invoke(t2227, NM(161), SITE(1490), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mast 13104
Value f229(Value K_8810, Value P14_8811, Value a2_8812, double H6_8813, double on13_8814) { 
(void)({ const Value t2853 = P14_8811; ({ const Value t2854[] = {listed({listed({Value((num(a2_8812) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8812) - 1.6)), Value(H6_8813)})}), listed({listed({add(a2_8812, Value(2.6)), Value((-1.0))}), listed({add(a2_8812, Value(1.6)), Value(H6_8813)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8811, NM(235), SITE(1830))))))}; invoke(t2853, NM(256), SITE(1831), t2854, uint32_t(5)); }); });
(void)({ const Value t2855 = P14_8811; ({ const Value t2856[] = {listed({listed({listed({Value((num(a2_8812) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8812) - 1.6)), Value(H6_8813)})}), listed({listed({add(a2_8812, Value(2.6)), Value((-1.0))}), listed({add(a2_8812, Value(1.6)), Value(H6_8813)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8811, NM(235), SITE(1832))))))}; invoke(t2855, NM(246), SITE(1833), t2856, uint32_t(3)); }); });
(void)({ const Value t2857 = P14_8811; ({ const Value t2858[] = {Value((num(a2_8812) - 5.0)), Value(H6_8813), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2857, NM(82), SITE(1834), t2858, uint32_t(5)); }); });
if ((on13_8814 > 0.02)) {
{
(void)({ const Value t2859 = P14_8811; ({ const Value t2860[] = {Value((num(a2_8812) - 4.6)), Value((H6_8813 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2861 = K_8810; ({ const Value t2862[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8814))}; invoke(t2861, NM(233), SITE(1835), t2862, uint32_t(2)); }); }), Value(false)}; invoke(t2859, NM(82), SITE(1836), t2860, uint32_t(6)); }); });
Value c2_8815 = get(K_8810, NM(128), SITE(1837)); double r_8816 = (26.0 * num(get(P14_8811, NM(235), SITE(1838)))); Value x_8817 = ({ const Value t2863 = P14_8811; ({ const Value t2864[] = {a2_8812}; invoke(t2863, NM(83), SITE(1839), t2864, uint32_t(1)); }); }); Value y_8818 = ({ const Value t2865 = P14_8811; ({ const Value t2866[] = {Value((H6_8813 + 2.5))}; invoke(t2865, NM(241), SITE(1840), t2866, uint32_t(1)); }); }); Value g_8819 = ({ const Value t2867 = c2_8815; ({ const Value t2868[] = {x_8817, y_8818, Value(0.0), x_8817, y_8818, Value(r_8816)}; invoke(t2867, NM(42), SITE(1841), t2868, uint32_t(6)); }); });
(void)({ const Value t2869 = g_8819; ({ const Value t2870[] = {Value(0.0), ({ const Value t2871 = K_8810; ({ const Value t2872[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8814))}; invoke(t2871, NM(233), SITE(1842), t2872, uint32_t(2)); }); })}; invoke(t2869, NM(43), SITE(1843), t2870, uint32_t(2)); }); });
(void)({ const Value t2873 = g_8819; ({ const Value t2874[] = {Value(0.25), ({ const Value t2875 = K_8810; ({ const Value t2876[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8814))}; invoke(t2875, NM(233), SITE(1844), t2876, uint32_t(2)); }); })}; invoke(t2873, NM(43), SITE(1845), t2874, uint32_t(2)); }); });
(void)({ const Value t2877 = g_8819; ({ const Value t2878[] = {Value(0.6), ({ const Value t2879 = K_8810; ({ const Value t2880[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8814))}; invoke(t2879, NM(233), SITE(1846), t2880, uint32_t(2)); }); })}; invoke(t2877, NM(43), SITE(1847), t2878, uint32_t(2)); }); });
(void)({ const Value t2881 = g_8819; ({ const Value t2882[] = {Value(1.0), ({ const Value t2883 = K_8810; ({ const Value t2884[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2883, NM(233), SITE(1848), t2884, uint32_t(2)); }); })}; invoke(t2881, NM(43), SITE(1849), t2882, uint32_t(2)); }); });
(void)({ const Value t2885 = g_8819; set(c2_8815, NM(25), t2885, SITE(1850)); t2885; });
(void)({ const Value t2886 = c2_8815; ({ const Value t2887[] = {Value((num(x_8817) - r_8816)), Value((num(y_8818) - r_8816)), Value((2.0 * r_8816)), Value((2.0 * r_8816))}; invoke(t2886, NM(44), SITE(1851), t2887, uint32_t(4)); }); });
}
}
return undefined;
}
// long5 16869
Value f278(double a2_9227, double w2_9228, double H6_9229, double R3_9230, Value wall4_9231, Value roof4_9232, double hip_9233, Value walls2_9212, Value dim12_9206, Value css12_9199, Value mixc16_9200, Value K_9193, Value o_9197, Value L3_9201, Value c2_9198, Value X_9208, Value Yb_9209, Value x_9194, Value m3_9196, Value y_9195) { if (missing(hip_9233)) hip_9233 = 0.0; 
(void)({ const Value t3877 = walls2_9212; ({ const Value t3878[] = {listed({Value(a2_9227), Value(w2_9228), Value(H6_9229), Value(0.0)})}; invoke(t3877, NM(2), SITE(2450), t3878, uint32_t(1)); }); });
(void)({ Value t3879 = listed({listed({Value(a2_9227), Value(0.0)}), listed({Value(a2_9227), Value(H6_9229)}), listed({Value((a2_9227 + w2_9228)), Value(H6_9229)}), listed({Value((a2_9227 + w2_9228)), Value(0.0)})}); f277(t3879, f273(wall4_9231, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3880 = listed({listed({Value((a2_9227 - 0.5)), Value((H6_9229 - 0.2))}), listed({Value((a2_9227 + hip_9233)), Value((H6_9229 + R3_9230))}), listed({Value(((a2_9227 + w2_9228) - hip_9233)), Value((H6_9229 + R3_9230))}), listed({Value(((a2_9227 + w2_9228) + 0.5)), Value((H6_9229 - 0.2))})}); f277(t3880, f274(roof4_9232, K_9193, dim12_9206, css12_9199, mixc16_9200, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
return undefined;
}
// function 18972
Value w301(const Call& c) { (void)c;   const Value s2_9412 = c.fn->held_()[0];  Value a2_9415 = c[0]; Value b_9416 = c[1]; 
return Value(({ double t4281 = std::fabs((num(get(a2_9415, NM(77), SITE(2695))) - num(s2_9412))); (t4281 - std::fabs((num(get(b_9416, NM(77), SITE(2696))) - num(s2_9412)))); }));
}
// function 19263
Value w332(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9687 = c[0]; 
return Value(({ Value t4909 = get(q2_9687, NM(7), SITE(3062)); less(t4909, top2_9501->v, 0); }));
}
// beach4 19027
Value f381(Value q2_9856, Box* REG_9423) { 
return ({ const Value t5082 = f380(q2_9856, REG_9423); !truthy(t5082) ? t5082 : Value(!truthy(f362(q2_9856, TX(200), REG_9423))); });
}
// function 19036
Value w387(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9868 = c[0]; 
return f362(c2_9868, TX(175), REG_9423);
}
// function 19958
Value w462(const Call& c) { Globals& G = *now_; (void)c;   const double id_10212 = num(c.fn->held_()[0]); const Value c2_10205 = c.fn->held_()[1]; const Value T4_10209 = c.fn->held_()[2]; const Value look7_10211 = c.fn->held_()[3];  Value p_10217 = c[0]; Value i_10218 = c[1]; 
if (less(({ const Value t5702[] = {Value(id_10212), Value(56.0), i_10218}; call(G.hash_224, undefined, t5702, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5704 = element(p_10217, 0.0); Value t5705 = element(p_10217, 1.0); Value t5706 = add(Value((id_10212 * 7.0)), i_10218); f460(c2_10205, T4_10209, t5704, t5705, t5706, look7_10211, made(SHAPE(74), {({ const Value t5703 = element(p_10217, 2.0); !t5703.none() ? t5703 : Value(2.0); })})); });
}
return undefined;
}
// ink 20296
Value f480(Value p_10347, Value f3_10348, double W8_10349, double A3_10350, Value c2_10321, Value al_10338, double w_10336) { if (missing(W8_10349)) W8_10349 = 1.0; if (missing(A3_10350)) A3_10350 = 1.0; 
if (!truthy(p_10347)) {
return undefined;
}
if (truthy(f3_10348)) {
{
(void)({ const Value t6091 = f3_10348; set(c2_10321, NM(25), t6091, SITE(4020)); t6091; });
(void)({ const Value t6092 = c2_10321; ({ const Value t6093[] = {p_10347}; invoke(t6092, NM(161), SITE(4021), t6093, uint32_t(1)); }); });
}
}
if (truthy(W8_10349)) {
{
(void)({ const double t6094 = (num(al_10338) * A3_10350); set(c2_10321, NM(45), Value(t6094), SITE(4022)); t6094; });
(void)({ const double t6095 = (w_10336 * W8_10349); set(c2_10321, NM(162), Value(t6095), SITE(4023)); t6095; });
(void)({ const Value t6096 = c2_10321; ({ const Value t6097[] = {p_10347}; invoke(t6096, NM(163), SITE(4024), t6097, uint32_t(1)); }); });
(void)({ const Value t6098 = al_10338; set(c2_10321, NM(45), t6098, SITE(4025)); t6098; });
}
}
return undefined;
}
// at14 25266
Value f545(double q2_10930, double d_10931, Value hx7_10824, Value ls_10826, Value lc_10827, Value h4_10823) { 
return listed({({ Value t7439 = add(hx7_10824, Value((num(ls_10826) * q2_10930))); add(t7439, Value((num(lc_10827) * d_10931))); }), Value(({ Value t7440 = add(h4_10823, Value((num(lc_10827) * q2_10930))); (num(t7440) - (num(ls_10826) * d_10931)); }))});
}
// function 25293
Value w550(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value o_10813 = c.fn->held_()[1]; const Value Rh_10858 = c.fn->held_()[2]; const Value L3_10849 = c.fn->held_()[3];   
return f554(kit5_10843, get(o_10813, NM(57), SITE(5058)), Rh_10858, false, L3_10849);
}
// lid 25580
Value w559(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value c2_10974 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6]; const Value area5_10980 = c.fn->held_()[7];   
Value X_11007 = add(x_10985, Value(0.02)); double Y_11008 = (num(y_10986) - 0.15); Value q2_11009 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f556(listed({listed({X_11007, Value((Y_11008 + 0.06))}), listed({x_10985, y_10986})}), 0.014, undefined, line8_10978, c2_10974, w_10975);
(void)({ const Value t7751 = c2_10974; invoke(t7751, NM(159), SITE(5297), nullptr, uint32_t(0)); });
(void)({ const Value t7752 = q2_11009; ({ const Value t7753[] = {Value(function(w560, "", 2, {q2_11009, c2_10974, X_11007, Value(Y_11008)}, 2))}; invoke(t7752, NM(21), SITE(5298), t7753, uint32_t(1)); }); });
(void)({ const Value t7754 = c2_10974; ({ const Value t7755[] = {add(X_11007, element(element(q2_11009, 0.0), 0.0)), add(Value(Y_11008), element(element(q2_11009, 0.0), 1.0)), add(X_11007, Value((num(({ Value t7756 = element(element(q2_11009, 0.0), 0.0); add(t7756, element(element(q2_11009, 1.0), 0.0)); })) / 2.0))), Value((Y_11008 + (num(({ Value t7757 = element(element(q2_11009, 0.0), 1.0); add(t7757, element(element(q2_11009, 1.0), 1.0)); })) / 2.0)))}; invoke(t7754, NM(212), SITE(5299), t7755, uint32_t(4)); }); });
(void)({ const Value t7760 = ({ const Value t7758[] = {({ const Value t7759 = get(o_10983, NM(670), SITE(5300)); truthy(t7759) ? t7759 : TX(340); })}; call(tint4_10977, undefined, t7758, uint32_t(1)); }); set(c2_10974, NM(25), t7760, SITE(5301)); t7760; });
(void)({ const Value t7761 = c2_10974; invoke(t7761, NM(161), SITE(5302), nullptr, uint32_t(0)); });
if (less(w_10975, Value(0.12), 0)) {
{
(void)({ const Value t7762 = line8_10978; set(c2_10974, NM(158), t7762, SITE(5303)); t7762; });
(void)({ const double t7763 = (0.7 * num(w_10975)); set(c2_10974, NM(162), Value(t7763), SITE(5304)); t7763; });
(void)({ const Value t7764 = c2_10974; invoke(t7764, NM(163), SITE(5305), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7765[] = {listed({listed({add(X_11007, Value(0.04)), Value((Y_11008 + 0.06))}), listed({add(X_11007, Value(0.115)), Value((Y_11008 + 0.068))}), listed({add(X_11007, Value(0.142)), Value((Y_11008 - 0.03))}), listed({add(X_11007, Value(0.05)), Value((Y_11008 - 0.03))})}), ({ const Value t7766[] = {TX(341)}; call(tint4_10977, undefined, t7766, uint32_t(1)); }), Value(false)}; call(area5_10980, undefined, t7765, uint32_t(3)); });
return undefined;
}
// foil 25608
Value w563(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value it_10987 = c.fn->held_()[4]; const Value S37_10982 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7]; const Value line8_10978 = c.fn->held_()[8];   
(void)({ const Value t7780[] = {listed({listed({Value((num(x_10985) - 0.06)), Value((num(y_10986) - 0.05))}), listed({add(x_10985, Value(0.1)), Value((num(y_10986) - 0.06))}), listed({add(x_10985, Value(0.09)), add(y_10986, Value(0.07))}), listed({Value((num(x_10985) - 0.05)), add(y_10986, Value(0.08))})}), ({ const Value t7781[] = {TX(342)}; call(tint4_10977, undefined, t7781, uint32_t(1)); })}; call(area5_10980, undefined, t7780, uint32_t(2)); });
(void)({ double t7782 = (num(x_10985) - 0.035); f555(Value(t7782), Value((num(y_10986) - 0.02)), 0.1, 0.055, it_10987, Value(false), area5_10980); });
(void)({ Value t7783 = add(x_10985, Value(0.03)); f558(t7783, add(y_10986, Value(0.07)), S37_10982, tint4_10977, c2_10974, w_10975, line8_10978); });
return undefined;
}
// gascan 25682
Value w581(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ double t7879 = (num(x_10985) - 0.14); double t7880 = (num(y_10986) - 0.34); f555(Value(t7879), Value(t7880), 0.3, 0.3, ({ const Value t7878[] = {TX(364)}; call(tint4_10977, undefined, t7878, uint32_t(1)); }), undefined, area5_10980); });
(void)f556(listed({listed({Value((num(x_10985) - 0.06)), Value((num(y_10986) - 0.04))}), listed({add(x_10985, Value(0.04)), Value((num(y_10986) - 0.04))})}), 0.03, undefined, line8_10978, c2_10974, w_10975);
return undefined;
}
// function 26658
Value w675(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_11330 = c.fn->held_()[1]; const Value Y_11331 = c.fn->held_()[2]; const Value a2_11332 = c.fn->held_()[3]; const Value b_11333 = c.fn->held_()[4]; const Value pale2_11094 = c.fn->held_()[5]; const bool near13_11082 = truthy(c.fn->held_()[6]);   
(void)({ const Value t9102 = c2_11066->v; invoke(t9102, NM(159), SITE(5892), nullptr, uint32_t(0)); });
(void)({ const Value t9103 = c2_11066->v; ({ const Value t9104[] = {X_11330, Y_11331, a2_11332, b_11333, Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9103, NM(160), SITE(5893), t9104, uint32_t(7)); }); });
(void)({ Value t9107 = c2_11066->v; ({ const Value t9106 = ({ const Value t9105[] = {pale2_11094, TX(493), Value(0.6)}; call(G.blend3_880, undefined, t9105, uint32_t(3)); }); set(t9107, NM(25), t9106, SITE(5894)); t9106; }); });
(void)({ const Value t9108 = c2_11066->v; invoke(t9108, NM(161), SITE(5895), nullptr, uint32_t(0)); });
if (near13_11082) {
{
(void)({ const Value t9109 = c2_11066->v; invoke(t9109, NM(159), SITE(5896), nullptr, uint32_t(0)); });
(void)({ const Value t9110 = c2_11066->v; ({ const Value t9111[] = {Value((num(X_11330) - 0.03)), Value((num(Y_11331) - (num(b_11333) * 0.8)))}; invoke(t9110, NM(166), SITE(5897), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = c2_11066->v; ({ const Value t9113[] = {Value((num(X_11330) - 0.03)), Value((num(Y_11331) - (num(b_11333) * 1.35)))}; invoke(t9112, NM(165), SITE(5898), t9113, uint32_t(2)); }); });
(void)({ const Value t9114 = c2_11066->v; ({ const Value t9115[] = {add(X_11330, Value(0.05)), Value((num(Y_11331) - (num(b_11333) * 0.8)))}; invoke(t9114, NM(166), SITE(5899), t9115, uint32_t(2)); }); });
(void)({ const Value t9116 = c2_11066->v; ({ const Value t9117[] = {add(X_11330, Value(0.055)), Value((num(Y_11331) - (num(b_11333) * 1.3)))}; invoke(t9116, NM(165), SITE(5900), t9117, uint32_t(2)); }); });
(void)({ Value t9119 = c2_11066->v; ({ const Value t9118 = get(c2_11066->v, NM(25), SITE(5901)); set(t9119, NM(158), t9118, SITE(5902)); t9118; }); });
(void)({ const double t9120 = 0.028; set(c2_11066->v, NM(162), Value(t9120), SITE(5903)); t9120; });
(void)({ const Value t9121 = c2_11066->v; invoke(t9121, NM(163), SITE(5904), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30995
Value w875(const Call& c) { (void)c;   const Value name_12694 = c.fn->held_()[0]; const Value X_12698 = c.fn->held_()[1]; const Value h4_12697 = c.fn->held_()[2]; const Value q2_12693 = c.fn->held_()[3]; const Value i_12621 = c.fn->held_()[4];  Value K2_12701 = c[0]; Value B12_12702 = c[1]; 
return f878(K2_12701, B12_12702, name_12694, X_12698, h4_12697, add(q2_12693, ({ const Value t13411 = get(i_12621, NM(106), SITE(8608)); truthy(t13411) ? t13411 : Value(0.0); })));
}
// function 31002
Value w877(const Call& c) { (void)c;   const Value css12_12708 = c.fn->held_()[0]; const Value n3_12714 = c.fn->held_()[1];  Value t13427 = c[0]; if (t13427.undef()) t13427 = Value(1.0); Value a2_12715 = t13427; 
return ({ const Value t13428[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12714))) * num(a2_12715)))}; call(css12_12708, undefined, t13428, uint32_t(2)); });
}
// function 32162
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_13117 = c.fn->held_()[0]; const Value S37_13115 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15526 = m3_13117; ({ const Value t15527[] = {add(element(get(S37_13115, NM(322), SITE(9930)), 1.0), Value(1.0)), get(m3_13117, NM(108), SITE(9931)), made(SHAPE(181), {Value(3.0)})}; invoke(t15526, NM(918), SITE(9932), t15527, uint32_t(3)); }); })});
(void)({ const bool t15528 = true; set(m3_13117, NM(928), Value(t15528), SITE(9933)); t15528; });
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 32721
Value w1120(const Call& c) { (void)c;     Value N8_13312 = c[0]; 
return Value(less(get(N8_13312, NM(273), SITE(10762)), Value(9.0), 0));
}
// function 33784
Value w1234(const Call& c) { (void)c;     Value q2_13575 = c[0]; 
return ({ const Value t19085 = q2_13575; ({ const Value t19086[] = {TX(762), Value(3.0)}; invoke(t19085, NM(922), SITE(12367), t19086, uint32_t(2)); }); });
}
// function 34073
static Sleeper g1264(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13660 = c[0]; 
Value a2_13661 = ({ const Value t19527 = S37_13660; ({ const Value t19528[] = {TX(684), ({ const Value t19529 = S37_13660; ({ const Value t19530[] = {TX(12), TX(9)}; invoke(t19529, NM(919), SITE(12623), t19530, uint32_t(2)); }); })}; invoke(t19527, NM(920), SITE(12624), t19528, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19531 = a2_13661; ({ const Value t19532[] = {({ Value t19535 = get(G.WC_1083, NM(861), SITE(12625)); add(t19535, Value((num(({ const Value t19533 = S37_13660; ({ const Value t19534[] = {Value((-1.0)), Value(1.0)}; invoke(t19533, NM(919), SITE(12626), t19534, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1125, NM(341), SITE(12627)), made(SHAPE(191), {({ const Value t19536 = S37_13660; ({ const Value t19537[] = {Value(0.4)}; invoke(t19536, NM(221), SITE(12628), t19537, uint32_t(1)); }); })})}; invoke(t19531, NM(918), SITE(12629), t19532, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19538[] = {S37_13660, a2_13661}; call(G.toilet_6062, undefined, t19538, uint32_t(2)); })});
if (truthy(({ const Value t19539 = S37_13660; ({ const Value t19540[] = {Value(0.4)}; invoke(t19539, NM(221), SITE(12630), t19540, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19541 = a2_13661; ({ const Value t19542[] = {TX(730), Value(3.0)}; invoke(t19541, NM(922), SITE(12631), t19542, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19543 = a2_13661; invoke(t19543, NM(924), SITE(12632), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36443
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14136 = c[0]; 
Value r_14137 = ({ const Value t22483 = S37_14136; ({ const Value t22484[] = {TX(1277), Value((num(element(get(S37_14136, NM(322), SITE(14518)), 0.0)) - 2.0)), get(S37_14136, NM(108), SITE(14519)), made(SHAPE(183), {Value(1.0)})}; invoke(t22483, NM(927), SITE(14520), t22484, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22485 = S37_14136; ({ const Value t22486[] = {r_14137, get(S37_14136, NM(7), SITE(14521)), Value(0.9)}; invoke(t22485, NM(969), SITE(14522), t22486, uint32_t(3)); }); })});
Box* t_14138 = box(Value(0.0));
(void)({ const Value t22487 = S37_14136; ({ const Value t22488[] = {({ const Value t22489 = Value(function(w1409, "", 0, {r_14137, Value(reinterpret_cast<uint64_t>(t_14138), 0), S37_14136}, 0)); call(t22489, undefined, nullptr, uint32_t(0)); })}; invoke(t22487, NM(317), SITE(14523), t22488, uint32_t(1)); }); });
Value a2_14139 = ({ const Value t22490 = S37_14136; ({ const Value t22491[] = {TX(679), TX(9)}; invoke(t22490, NM(920), SITE(14524), t22491, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22492 = a2_14139; ({ const Value t22493[] = {add(get(S37_14136, NM(7), SITE(14525)), Value(0.9)), get(S37_14136, NM(108), SITE(14526)), G.slow3_1135}; invoke(t22492, NM(918), SITE(14527), t22493, uint32_t(3)); }); })});
(void)({ const double t22494 = (-1.0); set(a2_14139, NM(114), Value(t22494), SITE(14528)); t22494; });
(void)(co_await Each{({ const Value t22495 = a2_14139; ({ const Value t22496[] = {TX(762), Value(2.5)}; invoke(t22495, NM(922), SITE(14529), t22496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22497 = a2_14139; ({ const Value t22498[] = {TX(1115), Value(5.0)}; invoke(t22497, NM(922), SITE(14530), t22498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22499 = a2_14139; ({ const Value t22500[] = {TX(988), Value(2.0)}; invoke(t22499, NM(922), SITE(14531), t22500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22501 = a2_14139; ({ const Value t22502[] = {TX(1147), Value(1.6)}; invoke(t22501, NM(922), SITE(14532), t22502, uint32_t(2)); }); })});
(void)({ const bool t22503 = true; set(r_14137, NM(470), Value(t22503), SITE(14533)); t22503; });
(void)(co_await Each{({ const Value t22504 = S37_14136; ({ const Value t22505[] = {({ const Value t22506 = S37_14136; ({ const Value t22507[] = {r_14137, add(element(get(S37_14136, NM(322), SITE(14534)), 1.0), Value(2.0)), Value(1.5)}; invoke(t22506, NM(969), SITE(14535), t22507, uint32_t(3)); }); }), ({ const Value t22508 = Value(function(w1410, "", 0, {a2_14139}, 0)); call(t22508, undefined, nullptr, uint32_t(0)); })}; invoke(t22504, NM(270), SITE(14536), t22505, uint32_t(2)); }); })});
(void)({ const bool t22509 = true; set(r_14137, NM(928), Value(t22509), SITE(14537)); t22509; });
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36625
Value w1434(const Call& c) { (void)c;     Value a2_14196 = c[0]; 
return Value(({ const double t22920 = 1.0; set(a2_14196, NM(114), Value(t22920), SITE(14823)); t22920; }));
}
// function 36688
Value w1450(const Call& c) { (void)c;   const Value S37_14224 = c.fn->held_()[0];  Value a2_14232 = c[0]; 
return ({ const Value t23069 = a2_14232; ({ const Value t23070[] = {({ const Value t23071 = S37_14224; ({ const Value t23072[] = {TX(686), TX(731), TX(730)}; invoke(t23071, NM(919), SITE(14916), t23072, uint32_t(3)); }); }), Value(2.6)}; invoke(t23069, NM(922), SITE(14917), t23070, uint32_t(2)); }); });
}
// build2 40956
Value f1540(Value d_14824, Value p_14825, Value foot8_14826, double s2_14827, Value gloss_14828) { Globals& G = *now_; 
double x02_14829 = (num(element(get(d_14824, NM(503), SITE(16129)), 0.0)) - 4.0); Value high4_14830 = add(({ const Value t24453 = get(d_14824, NM(1001), SITE(16130)); truthy(t24453) ? t24453 : get(d_14824, NM(428), SITE(16131)); }), Value(4.0)); double W8_14831 = std::ceil((((num(element(get(d_14824, NM(503), SITE(16132)), 1.0)) - x02_14829) + 4.0) * s2_14827)); double H6_14832 = std::ceil((num(high4_14830) * s2_14827)); double cm_14833 = (1.0 / s2_14827);
Value M7_14835 = f1541(get(p_14825, NM(924), SITE(16133)), W8_14831, H6_14832, s2_14827, x02_14829, high4_14830); Value G16_14836 = f1541(get(p_14825, NM(266), SITE(16134)), W8_14831, H6_14832, s2_14827, x02_14829, high4_14830);
Value top2_14838 = ({ const Value t24454[] = {Value(W8_14831)}; construct(global(NM(510), SITE(16135)), t24454, uint32_t(1)); }); Value sill3_14839 = ({ const Value t24455[] = {Value(W8_14831)}; construct(global(NM(510), SITE(16136)), t24455, uint32_t(1)); }); Value S37_14840 = ({ const Value t24456[] = {Value(W8_14831)}; construct(global(NM(510), SITE(16137)), t24456, uint32_t(1)); }); Value ledge_14841 = ({ const Value t24457[] = {Value(W8_14831)}; construct(global(NM(510), SITE(16138)), t24457, uint32_t(1)); });
bool any2_14842 = false; double a0_14843 = W8_14831; double a1_14844 = 0.0;
{ double x_14877 = 0.0;
for (; (x_14877 < W8_14831); (x_14877 = (x_14877 + 1.0))) {
{
double t_14878 = (-1.0); double g_14879 = (-1.0); double any__14880 = 0.0;
{ double y_14881 = 0.0;
for (; (y_14881 < H6_14832); (y_14881 = (y_14881 + 1.0))) {
{
double n3_14882 = ((({ double t24460 = (y_14881 * W8_14831); (t24460 + x_14877); }) * 4.0) + 3.0);
if (less(element(M7_14835, n3_14882), Value(128.0), 1)) {
{
if ((t_14878 < 0.0)) {
(void)(t_14878 = y_14881);
}
}
}
if (less(element(G16_14836, n3_14882), Value(128.0), 1)) {
{
(void)(g_14879 = y_14881);
(any__14880 = (any__14880 + 1.0));
}
}
}
} }
(void)({ double t24462 = x_14877; ({ const Value t24461 = ((t_14878 < 0.0) ? foot8_14826 : Value(f1542(t_14878, high4_14830, cm_14833))); put(top2_14838, Value(t24462), t24461); t24461; }); });
if ((t_14878 >= 0.0)) {
{
(void)(any2_14842 = true);
(void)(a0_14843 = ({ double t24463 = a0_14843; Jmin(t24463, x_14877); }));
(void)(a1_14844 = x_14877);
}
}
(void)({ double t24466 = x_14877; ({ const double t24465 = (((g_14879 >= 0.0) && (any__14880 > (3.0 * s2_14827))) ? ({ Value t24464 = element(top2_14838, x_14877); Jmin(num(t24464), (f1542(g_14879, high4_14830, cm_14833) - 2.5)); }) : (-1.0)); put(S37_14840, Value(t24466), Value(t24465)); t24465; }); });
(void)({ double t24468 = x_14877; ({ const double t24467 = (less(element(S37_14840, x_14877), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_14841, Value(t24468), Value(t24467)); t24467; }); });
}
} }
if (!any2_14842) {
return null;
}
{ double x_14883 = 0.0;
for (; ({ double t24470 = x_14883; (t24470 < a0_14843); }); (x_14883 = (x_14883 + 1.0))) {
(void)({ double t24472 = x_14883; ({ const Value t24471 = element(top2_14838, a0_14843); put(top2_14838, Value(t24472), t24471); t24471; }); });
} }
{ double x_14884 = (a1_14844 + 1.0);
for (; (x_14884 < W8_14831); (x_14884 = (x_14884 + 1.0))) {
(void)({ double t24475 = x_14884; ({ const Value t24474 = element(top2_14838, a1_14844); put(top2_14838, Value(t24475), t24474); t24474; }); });
} }
{
Value R3_14885 = Value(array());
{ double x_14886 = 0.0;
for (; (x_14886 < W8_14831); (x_14886 = (x_14886 + 1.0))) {
if (truthy(element(ledge_14841, x_14886))) {
{
double b_14887 = x_14886;
while (truthy(({ const bool t24477 = (b_14887 < W8_14831); !t24477 ? Value(t24477) : element(ledge_14841, b_14887); }))) {
(b_14887 = (b_14887 + 1.0));
}
if (truthy(({ const Value t24481 = lengthOf(R3_14885, SITE(16139)); !truthy(t24481) ? t24481 : Value((({ double t24480 = x_14886; (t24480 - num(element(({ const Value t24478 = R3_14885; ({ const Value t24479[] = {Value((-1.0))}; invoke(t24478, NM(53), SITE(16140), t24479, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_14827))); }))) {
(void)({ Value t24485 = ({ const Value t24482 = R3_14885; ({ const Value t24483[] = {Value((-1.0))}; invoke(t24482, NM(53), SITE(16141), t24483, uint32_t(1)); }); }); ({ const double t24484 = b_14887; put(t24485, Value(1.0), Value(t24484)); t24484; }); });
} else {
(void)({ const Value t24486 = R3_14885; ({ const Value t24487[] = {listed({Value(x_14886), Value(b_14887)})}; invoke(t24486, NM(2), SITE(16142), t24487, uint32_t(1)); }); });
}
(void)(x_14886 = b_14887);
}
}
} }
if (less(lengthOf(R3_14885, SITE(16143)), Value(1.0), 1)) {
{
Value main_14888 = ({ const Value t24488 = R3_14885; ({ const Value t24489[] = {Value(function(w1543, "", 2, {}, 2))}; invoke(t24488, NM(498), SITE(16144), t24489, uint32_t(1)); }); });
for (Walk t24490(R3_14885); t24490.next();) { Value r_14891 = t24490.now();
if (!equal(r_14891, main_14888)) {
{ Value x_14892 = element(r_14891, 0.0);
for (; ({ Value t24492 = x_14892; less(t24492, element(r_14891, 1.0), 0); }); (x_14892 = Value((num(x_14892) + 1.0)))) {
{
(void)({ const double t24493 = 0.0; put(ledge_14841, x_14892, Value(t24493)); t24493; });
(void)({ const double t24494 = (-1.0); put(S37_14840, x_14892, Value(t24494)); t24494; });
}
} }
}
}
}
}
}
Value g0_14845 = ({ const Value t24495 = ledge_14841; ({ const Value t24496[] = {Value(1.0)}; invoke(t24495, NM(357), SITE(16145), t24496, uint32_t(1)); }); }); Value g1_14846 = ({ const Value t24497 = ledge_14841; ({ const Value t24498[] = {Value(1.0)}; invoke(t24497, NM(1031), SITE(16146), t24498, uint32_t(1)); }); });
if (less(g0_14845, Value(0.0), 3)) {
{
{ Value x_14893 = g0_14845;
for (; less(x_14893, g1_14846, 2); (x_14893 = Value((num(x_14893) + 1.0)))) {
if (!truthy(element(ledge_14841, x_14893))) {
{
Value b_14894 = x_14893;
while (!truthy(element(ledge_14841, b_14894))) {
(b_14894 = Value((num(b_14894) + 1.0)));
}
{ Value e_14895 = x_14893;
for (; ({ Value t24501 = e_14895; less(t24501, b_14894, 0); }); (e_14895 = Value((num(e_14895) + 1.0)))) {
{
(void)({ Value t24509 = e_14895; ({ const Value t24508 = ({ Value t24507 = element(S37_14840, (num(x_14893) - 1.0)); add(t24507, Value(({ double t24506 = ({ double t24504 = ({ Value t24502 = element(S37_14840, b_14894); (num(t24502) - num(element(S37_14840, (num(x_14893) - 1.0)))); }); (t24504 * (({ Value t24503 = e_14895; (num(t24503) - num(x_14893)); }) + 1.0)); }); (t24506 / (({ Value t24505 = b_14894; (num(t24505) - num(x_14893)); }) + 1.0)); }))); }); put(S37_14840, t24509, t24508); t24508; }); });
(void)({ const double t24510 = 1.0; put(ledge_14841, e_14895, Value(t24510)); t24510; });
}
} }
}
}
} }
}
}
Value waist_14847 = ({ const Value t24511 = get(d_14824, NM(1032), SITE(16147)); truthy(t24511) ? t24511 : Value((num(get(d_14824, NM(428), SITE(16148))) * 0.62)); });
{ double x_14896 = 0.0;
for (; (x_14896 < W8_14831); (x_14896 = (x_14896 + 1.0))) {
if (less(element(S37_14840, x_14896), Value(0.0), 0)) {
{
Value g_14897 = (less(g0_14845, Value(0.0), 3) ? element(S37_14840, (less(Value(x_14896), g0_14845, 0) ? g0_14845 : g1_14846)) : waist_14847);
(void)({ double t24516 = x_14896; ({ const double t24515 = ({ Value t24514 = element(top2_14838, x_14896); Jmin(num(t24514), num((({ Value t24513 = element(top2_14838, x_14896); less(t24513, add(g_14897, Value(14.0)), 1); }) ? g_14897 : Value(Jmax(num(waist_14847), num(g_14897)))))); }); put(S37_14840, Value(t24516), Value(t24515)); t24515; }); });
}
}
} }
(void)({ const Value t24517[] = {S37_14840, Value(W8_14831), Value(Jround(((truthy(gloss_14828) ? 24.0 : 12.0) * s2_14827)))}; call(G.blur_1238, undefined, t24517, uint32_t(3)); });
(void)({ const Value t24518[] = {ledge_14841, Value(W8_14831), Value(Jround(((truthy(gloss_14828) ? 14.0 : 8.0) * s2_14827)))}; call(G.blur_1238, undefined, t24518, uint32_t(3)); });
Value roof4_14848 = ({ const Value t24519[] = {({ const Value t24520 = global(NM(510), SITE(16149)); ({ const Value t24521[] = {top2_14838}; invoke(t24520, NM(100), SITE(16150), t24521, uint32_t(1)); }); }), Value(W8_14831), Value(Jround((2.0 * s2_14827)))}; call(G.blur_1238, undefined, t24519, uint32_t(3)); }); Value lean5_14849 = ({ const Value t24522[] = {Value(W8_14831)}; construct(global(NM(510), SITE(16151)), t24522, uint32_t(1)); });
{ double x_14898 = 0.0;
for (; (x_14898 < W8_14831); (x_14898 = (x_14898 + 1.0))) {
{
double e_14899 = Jround((3.0 * s2_14827)); double a2_14900 = Jmax(0.0, (x_14898 - e_14899)); double b_14901 = Jmin((W8_14831 - 1.0), (x_14898 + e_14899));
(void)({ double t24526 = x_14898; ({ const double t24525 = (({ Value t24524 = element(roof4_14848, b_14901); (num(t24524) - num(element(roof4_14848, a2_14900))); }) / ((b_14901 - a2_14900) * cm_14833)); put(lean5_14849, Value(t24526), Value(t24525)); t24525; }); });
(void)({ double t24529 = x_14898; ({ const double t24528 = ({ Value t24527 = element(S37_14840, x_14898); Jmin(num(t24527), num(element(top2_14838, x_14898))); }); put(S37_14840, Value(t24529), Value(t24528)); t24528; }); });
}
} }
Value row7_14850 = ({ const Value t24530[] = {Value(W8_14831)}; construct(global(NM(510), SITE(16152)), t24530, uint32_t(1)); }); Value light4_14851 = ({ const Value t24531[] = {Value(W8_14831), Value(H6_14832)}; construct(global(NM(1033), SITE(16153)), t24531, uint32_t(2)); }); Value gleam_14852 = (truthy(({ const Value t24538 = gloss_14828; !truthy(t24538) ? t24538 : ({ Value t24534; t24534 = ({ const Value t24536 = ({ const Value t24535 = get(p_14825, NM(1034), SITE(16155)); if (t24535.none()) goto L24533; get(t24535, NM(1035), SITE(16156)); }); if (t24536.none()) goto L24533; ({ const Value t24537[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t24536, NM(55), SITE(16157), t24537, uint32_t(1)); }); }); L24533: t24534; }); })) ? ({ const Value t24532[] = {Value(W8_14831), Value(H6_14832)}; construct(global(NM(1033), SITE(16154)), t24532, uint32_t(2)); }) : null); Value shade8_14853 = ({ const Value t24539[] = {Value(W8_14831), Value(H6_14832)}; construct(global(NM(1033), SITE(16158)), t24539, uint32_t(2)); }); Value L3_14854 = get(light4_14851, NM(629), SITE(16159)); Value D9_14855 = get(shade8_14853, NM(629), SITE(16160)); double norm3_14856 = std::sin((48.0 * G.RAD3_1231)); Value wheels2_14857 = ({ const Value t24540 = get(d_14824, NM(583), SITE(16161)); ({ const Value t24541[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24540, NM(16), SITE(16162), t24541, uint32_t(1)); }); }); Value e0_14858 = element(get(d_14824, NM(503), SITE(16163)), 0.0); Value e1_14859 = element(get(d_14824, NM(503), SITE(16164)), 1.0);
Value F6_14860 = ({ const Value t24542[] = {Value((W8_14831 * H6_14832))}; construct(global(NM(510), SITE(16165)), t24542, uint32_t(1)); }); Value Q2_14861 = ({ const Value t24543[] = {Value((W8_14831 * H6_14832))}; construct(global(NM(510), SITE(16166)), t24543, uint32_t(1)); });
Value COS_14862 = ({ const Value t24544[] = {Value(W8_14831)}; construct(global(NM(424), SITE(16167)), t24544, uint32_t(1)); }); Value BACK7_14863 = ({ const Value t24545[] = {Value(W8_14831)}; construct(global(NM(424), SITE(16168)), t24545, uint32_t(1)); }); Value PIL_14864 = ({ const Value t24546[] = {Value(W8_14831)}; construct(global(NM(424), SITE(16169)), t24546, uint32_t(1)); }); Value TURN2_14865 = ({ const Value t24547[] = {Value(W8_14831)}; construct(global(NM(424), SITE(16170)), t24547, uint32_t(1)); }); Value FLAT3_14866 = ({ const Value t24548[] = {Value(W8_14831)}; construct(global(NM(424), SITE(16171)), t24548, uint32_t(1)); }); Value NEAR5_14867 = ({ const Value t24549 = wheels2_14857; ({ const Value t24550[] = {Value(function(w1546, "", 1, {Value(x02_14829), Value(cm_14833), Value(W8_14831)}, 2))}; invoke(t24549, NM(16), SITE(16172), t24550, uint32_t(1)); }); });
{ double x_14906 = 0.0;
for (; (x_14906 < W8_14831); (x_14906 = (x_14906 + 1.0))) {
{
double xc_14907 = (x02_14829 + (x_14906 * cm_14833));
(void)({ double t24554 = x_14906; ({ const double t24553 = (1.0 / std::sqrt((1.0 + ({ Value t24552 = element(lean5_14849, x_14906); (num(t24552) * num(element(lean5_14849, x_14906))); })))); put(COS_14862, Value(t24554), Value(t24553)); t24553; }); });
(void)({ double t24556 = x_14906; ({ const double t24555 = Jmax(12.0, (num(element(S37_14840, x_14906)) - num(foot8_14826))); put(BACK7_14863, Value(t24556), Value(t24555)); t24555; }); });
(void)({ double t24562 = x_14906; ({ const double t24561 = ({ double t24560 = ({ Value t24557 = element(ledge_14841, x_14906); (num(t24557) * (1.0 - num(element(ledge_14841, x_14906)))); }); (t24560 * num(({ const Value t24558[] = {Value(4.0), Value(14.0), Value(({ Value t24559 = element(top2_14838, x_14906); (num(t24559) - num(element(S37_14840, x_14906))); }))}; call(G.soft2_1233, undefined, t24558, uint32_t(3)); }))); }); put(PIL_14864, Value(t24562), Value(t24561)); t24561; }); });
(void)({ double t24568 = x_14906; ({ const double t24567 = (less(g0_14845, Value(0.0), 3) ? ({ double t24566 = (1.0 - num(({ const Value t24563[] = {Value(0.1), Value(0.9), element(ledge_14841, x_14906)}; call(G.soft2_1233, undefined, t24563, uint32_t(3)); }))); (t24566 * num(({ const Value t24564[] = {Value(10.0), Value(30.0), Value(({ Value t24565 = element(top2_14838, x_14906); (num(t24565) - num(element(S37_14840, x_14906))); }))}; call(G.soft2_1233, undefined, t24564, uint32_t(3)); }))); }) : 0.0); put(FLAT3_14866, Value(t24568), Value(t24567)); t24567; }); });
(void)({ double t24573 = x_14906; ({ const double t24572 = (58.0 * ({ double t24571 = (1.0 - num(({ const Value t24569[] = {Value(0.0), Value(42.0), Value((num(e1_14859) - xc_14907))}; call(G.soft2_1233, undefined, t24569, uint32_t(3)); }))); (t24571 - (1.0 - num(({ const Value t24570[] = {Value(0.0), Value(34.0), Value((xc_14907 - num(e0_14858)))}; call(G.soft2_1233, undefined, t24570, uint32_t(3)); })))); })); put(TURN2_14865, Value(t24573), Value(t24572)); t24572; }); });
}
} }
{ double y_14908 = 0.0;
for (; (y_14908 < H6_14832); (y_14908 = (y_14908 + 1.0))) {
{ double x_14909 = 0.0;
for (; (x_14909 < W8_14831); (x_14909 = (x_14909 + 1.0))) {
{
double yc_14910 = f1542(y_14908, high4_14830, cm_14833); Value T4_14911 = element(top2_14838, x_14909); Value sh3_14912 = element(S37_14840, x_14909); Value c2_14913 = element(COS_14862, x_14909);
Value f3_14914 = undefined;
if (less(Value(yc_14910), sh3_14912, 2)) {
{
Value u_14917 = ({ const Value t24576[] = {Value(({ double t24577 = (num(sh3_14912) - yc_14910); (t24577 / num(element(BACK7_14863, x_14909))); }))}; call(G.clamp7_1232, undefined, t24576, uint32_t(1)); });
(void)(f3_14914 = (less(u_14917, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_14917)) / 0.07))) : ({ const Value t24578[] = {u_14917}; call(G.side_1236, undefined, t24578, uint32_t(1)); })));
}
} else {
(void)(f3_14914 = Value(({ double t24582 = (30.0 - (12.0 * num(({ const Value t24579[] = {Value(0.0), Value(7.0), Value((yc_14910 - num(sh3_14912)))}; call(G.soft2_1233, undefined, t24579, uint32_t(3)); })))); (t24582 + (6.0 * num(({ const Value t24580[] = {Value(({ double t24581 = (yc_14910 - num(sh3_14912)); (t24581 / Jmax(10.0, (num(T4_14911) - num(sh3_14912)))); }))}; call(G.clamp7_1232, undefined, t24580, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT3_14866, x_14909))) {
{
double u_14918 = ({ double t24583 = (num(sh3_14912) - yc_14910); (t24583 / num(element(BACK7_14863, x_14909))); }); Value v_14919 = ((u_14918 > 0.17) ? ({ const Value t24584[] = {({ const Value t24585[] = {Value(u_14918)}; call(G.clamp7_1232, undefined, t24585, uint32_t(1)); })}; call(G.side_1236, undefined, t24584, uint32_t(1)); }) : Value(({ double t24589 = (12.0 + (5.0 * num(({ const Value t24586[] = {Value(0.0), Value(0.17), Value((0.17 - u_14918))}; call(G.soft2_1233, undefined, t24586, uint32_t(3)); })))); (t24589 + (5.0 * num(({ const Value t24587[] = {Value(({ double t24588 = (yc_14910 - num(sh3_14912)); (t24588 / Jmax(10.0, (num(T4_14911) - num(sh3_14912)))); }))}; call(G.clamp7_1232, undefined, t24587, uint32_t(1)); })))); })));
(void)(f3_14914 = ({ Value t24591 = f3_14914; add(t24591, Value(({ double t24590 = (num(v_14919) - num(f3_14914)); (t24590 * num(element(FLAT3_14866, x_14909))); }))); }));
}
}
if (truthy(element(PIL_14864, x_14909))) {
(void)(f3_14914 = Value(({ Value t24594 = f3_14914; (num(t24594) - ({ double t24593 = (({ double t24592 = (truthy(gloss_14828) ? 3.0 : 13.0); (t24592 * std::exp((-Jpow(((yc_14910 - num(sh3_14912)) / 9.0), 2.0)))); }) * 4.0); (t24593 * num(element(PIL_14864, x_14909))); })); })));
}
double deep4_14915 = (((num(T4_14911) - yc_14910) * num(c2_14913)) - 0.5);
if ((deep4_14915 < 130.0)) {
{
double near13_14920 = ((deep4_14915 > 0.0) ? std::exp(((-deep4_14915) / 3.4)) : 1.0);
(void)(f3_14914 = ({ Value t24596 = f3_14914; add(t24596, Value(((({ double t24595 = (74.0 * num(c2_14913)); (t24595 - num(f3_14914)); }) * near13_14920) * 0.85))); }));
}
}
Value turn5_14916 = element(TURN2_14865, x_14909);
{ double i_14921 = 0.0;
for (; ({ double t24598 = i_14921; less(Value(t24598), lengthOf(wheels2_14857, SITE(16173)), 0); }); (i_14921 = (i_14921 + 1.0))) {
{
Value at14_14922 = element(NEAR5_14867, i_14921);
if ((({ double t24599 = x_14909; less(Value(t24599), element(at14_14922, 0.0), 0); }) || ({ double t24600 = x_14909; less(Value(t24600), element(at14_14922, 1.0), 3); }))) {
continue;
}
Value w_14923 = element(wheels2_14857, i_14921); Value wx_14924 = element(w_14923, 0.0); Value wy_14925 = element(w_14923, 1.0); Value r_14926 = element(w_14923, 2.0); double dx_14927 = ((x02_14829 + (x_14909 * cm_14833)) - num(wx_14924)); double dy_14928 = (yc_14910 - num(wy_14925)); double q2_14929 = (Jhypot(dx_14927, dy_14928) - num(r_14926));
if (((q2_14929 > 44.0) || (q2_14929 < (-6.0)))) {
continue;
}
double b_14930 = (6.0 * std::exp((-Jpow(((q2_14929 - 14.0) / 11.0), 2.0)))); Value l_14931 = ({ const Value t24601 = add(Value(q2_14929), r_14926); truthy(t24601) ? t24601 : Value(1.0); });
(void)(f3_14914 = ({ Value t24602 = f3_14914; add(t24602, Value(((b_14930 * dy_14928) / num(l_14931)))); }));
(void)(turn5_14916 = ({ Value t24603 = turn5_14916; add(t24603, Value((((0.8 * b_14930) * dx_14927) / num(l_14931)))); }));
}
} }
(void)({ double t24607 = ({ double t24605 = (y_14908 * W8_14831); (t24605 + x_14909); }); ({ const Value t24606 = ({ const Value t24604[] = {f3_14914, Value((-78.0)), Value(82.0)}; call(G.clamp7_1232, undefined, t24604, uint32_t(3)); }); put(F6_14860, Value(t24607), t24606); t24606; }); });
(void)({ double t24610 = ({ double t24608 = (y_14908 * W8_14831); (t24608 + x_14909); }); ({ const Value t24609 = turn5_14916; put(Q2_14861, Value(t24610), t24609); t24609; }); });
}
} }
} }
{ double y_14932 = 0.0;
for (; (y_14932 < H6_14832); (y_14932 = (y_14932 + 1.0))) {
for (Walk t24612(listed({F6_14860, Q2_14861})); t24612.next();) { Value f3_14933 = t24612.now();
{
Value q2_14934 = ({ const Value t24613 = f3_14933; ({ const Value t24614[] = {Value((y_14932 * W8_14831)), Value(((y_14932 * W8_14831) + W8_14831))}; invoke(t24613, NM(286), SITE(16174), t24614, uint32_t(2)); }); });
(void)({ const Value t24615 = row7_14850; ({ const Value t24616[] = {q2_14934}; invoke(t24615, NM(179), SITE(16175), t24616, uint32_t(1)); }); });
(void)({ const Value t24617[] = {row7_14850, Value(W8_14831), Value(Jround(((truthy(gloss_14828) ? 6.0 : 2.0) * s2_14827)))}; call(G.blur_1238, undefined, t24617, uint32_t(3)); });
(void)({ const Value t24618 = q2_14934; ({ const Value t24619[] = {row7_14850}; invoke(t24618, NM(179), SITE(16176), t24619, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t24623 = gloss_14828; !truthy(t24623) ? t24623 : ({ Value t24621; t24621 = lengthOf(({ const Value t24622 = get(p_14825, NM(1034), SITE(16177)); if (t24622.none()) goto L24620; get(t24622, NM(1036), SITE(16178)); }), SITE(16179)); L24620: t24621; }); }))) {
{
Value E2_14935 = ({ Value t24624 = get(get(p_14825, NM(1034), SITE(16180)), NM(1036), SITE(16181)); f1519(t24624, get(d_14824, NM(583), SITE(16182)), W8_14831, H6_14832, s2_14827, x02_14829, high4_14830); });
{ double n3_14936 = 0.0;
for (; ({ double t24626 = n3_14936; less(Value(t24626), lengthOf(F6_14860, SITE(16183)), 0); }); (n3_14936 = (n3_14936 + 1.0))) {
(void)({ double t24630 = n3_14936; ({ const Value t24629 = ({ const Value t24627[] = {({ Value t24628 = element(F6_14860, n3_14936); add(t24628, element(E2_14935, n3_14936)); }), Value((-78.0)), Value(82.0)}; call(G.clamp7_1232, undefined, t24627, uint32_t(3)); }); put(F6_14860, Value(t24630), t24629); t24629; }); });
} }
}
}
const Value t24636 = listOf((truthy(({ const Value t24635 = gloss_14828; !truthy(t24635) ? t24635 : ({ Value t24632; t24632 = ({ const Value t24634 = ({ const Value t24633 = get(p_14825, NM(1034), SITE(16186)); if (t24633.none()) goto L24631; get(t24633, NM(1035), SITE(16187)); }); if (t24634.none()) goto L24631; lengthOf(t24634, SITE(16188)); }); L24631: t24632; }); })) ? f1533(get(get(p_14825, NM(1034), SITE(16184)), NM(1035), SITE(16185)), W8_14831, H6_14832, s2_14827, x02_14829, high4_14830) : Value(array()))); Value CD_14868 = element(t24636, 0.0); Value CL_14869 = element(t24636, 1.0); Value CG2_14870 = element(t24636, 2.0); Value OWN11_14871 = element(t24636, 3.0);
{ double y_14937 = 0.0;
for (; (y_14937 < H6_14832); (y_14937 = (y_14937 + 1.0))) {
{ double x_14938 = 0.0;
for (; (x_14938 < W8_14831); (x_14938 = (x_14938 + 1.0))) {
{
double n3_14939 = (({ double t24639 = (y_14937 * W8_14831); (t24639 + x_14938); }) * 4.0); Value a2_14940 = element(M7_14835, (n3_14939 + 3.0));
if (!truthy(a2_14940)) {
continue;
}
Value f3_14941 = element(F6_14860, ({ double t24640 = (y_14937 * W8_14831); (t24640 + x_14938); })); Value turn5_14942 = element(Q2_14861, ({ double t24641 = (y_14937 * W8_14831); (t24641 + x_14938); })); double yc_14943 = f1542(y_14937, high4_14830, cm_14833);
double up6_14944 = ({ double t24644 = (std::sin(({ Value t24643 = ({ const Value t24642[] = {add(f3_14941, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1232, undefined, t24642, uint32_t(3)); }); (num(t24643) * G.RAD3_1231); })) / norm3_14856); (t24644 * (0.72 + (0.28 * std::cos((num(turn5_14942) * G.RAD3_1231))))); });
Value dark5_14945 = Value(((up6_14944 < 1.0) ? (1.0 - up6_14944) : 0.0)); double bright3_14946 = ({ double t24646 = (0.19 * num(({ const Value t24645[] = {Value(4.0), Value(62.0), f3_14941}; call(G.soft2_1233, undefined, t24645, uint32_t(3)); }))); (t24646 * (0.55 + (0.45 * std::cos((num(turn5_14942) * G.RAD3_1231))))); });
if (truthy(gloss_14828)) {
{
double coat3_14947 = ({ double t24650 = ({ double t24649 = (0.055 + (0.17 * num(({ const Value t24647[] = {Value(5.0), Value(14.0), f3_14941}; call(G.soft2_1233, undefined, t24647, uint32_t(3)); })))); (t24649 + (0.34 * Jpow(std::sin(({ double t24648 = Jmax(0.0, (num(f3_14941) - 3.0)); (t24648 * G.RAD3_1231); })), 2.0))); }); (t24650 + (0.1 * Jpow(std::sin((num(turn5_14942) * G.RAD3_1231)), 2.0))); }); Value seen2_14948 = ({ const Value t24651[] = {Value((2.0 * num(f3_14941)))}; call(G.round3_1237, undefined, t24651, uint32_t(1)); });
(void)(bright3_14946 = ({ double t24653 = (coat3_14947 * num(seen2_14948)); (t24653 + (0.1 * num(({ const Value t24652[] = {Value(20.0), Value(70.0), f3_14941}; call(G.soft2_1233, undefined, t24652, uint32_t(3)); })))); }));
(void)(dark5_14945 = Value(({ double t24657 = (num(dark5_14945) * 1.06); (t24657 + ({ double t24656 = (0.12 * (1.0 - num(({ const Value t24654[] = {Value(0.03), Value(0.3), seen2_14948}; call(G.soft2_1233, undefined, t24654, uint32_t(3)); })))); (t24656 * num(({ const Value t24655[] = {Value((-24.0)), Value((-4.0)), f3_14941}; call(G.soft2_1233, undefined, t24655, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_14945 = ({ const Value t24658[] = {Value(({ double t24659 = (num(dark5_14945) * 0.98); (t24659 + (0.4 * std::exp(((-Jmax(0.0, (yc_14943 - num(foot8_14826)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp7_1232, undefined, t24658, uint32_t(3)); }));
if (truthy(OWN11_14871)) {
{
(void)(dark5_14945 = Value(({ Value t24660 = dark5_14945; (num(t24660) * num(element(OWN11_14871, 0.0))); })));
(void)(bright3_14946 = ({ double t24661 = bright3_14946; (t24661 * num(element(OWN11_14871, 1.0))); }));
}
}
if (truthy(CD_14868)) {
{
Value h4_14949 = element(CD_14868, ({ double t24662 = (y_14937 * W8_14831); (t24662 + x_14938); })); Value l_14950 = element(CL_14869, ({ double t24663 = (y_14937 * W8_14831); (t24663 + x_14938); }));
(void)(bright3_14946 = ({ double t24665 = ({ double t24664 = bright3_14946; (t24664 * (1.0 - num(h4_14949))); }); (t24665 + (((1.0 - bright3_14946) * num(l_14950)) * 0.5)); }));
(void)(dark5_14945 = Value(({ Value t24667 = ({ Value t24666 = dark5_14945; add(t24666, Value(((1.0 - num(dark5_14945)) * num(h4_14949)))); }); (num(t24667) * (1.0 - Jmin(1.0, (num(l_14950) * 1.7)))); })));
(void)(dark5_14945 = Value(Jmin(num(dark5_14945), 0.95)));
}
}
(void)({ const double t24670 = ({ const double t24669 = ({ const double t24668 = 255.0; put(L3_14854, Value((n3_14939 + 2.0)), Value(t24668)); t24668; }); put(L3_14854, Value((n3_14939 + 1.0)), Value(t24669)); t24669; }); put(L3_14854, Value(n3_14939), Value(t24670)); t24670; });
(void)({ const double t24672 = (num(a2_14940) * num(({ const Value t24671[] = {Value(bright3_14946), Value(0.0), Value(0.75)}; call(G.clamp7_1232, undefined, t24671, uint32_t(3)); }))); put(L3_14854, Value((n3_14939 + 3.0)), Value(t24672)); t24672; });
(void)({ const double t24673 = 3.0; put(D9_14855, Value(n3_14939), Value(t24673)); t24673; });
(void)({ const double t24674 = 5.0; put(D9_14855, Value((n3_14939 + 1.0)), Value(t24674)); t24674; });
(void)({ const double t24675 = 8.0; put(D9_14855, Value((n3_14939 + 2.0)), Value(t24675)); t24675; });
(void)({ const double t24676 = (num(a2_14940) * num(dark5_14945)); put(D9_14855, Value((n3_14939 + 3.0)), Value(t24676)); t24676; });
if (truthy(CG2_14870)) {
{
Value G17_14951 = get(gleam_14852, NM(629), SITE(16189));
(void)({ const double t24677 = 255.0; put(G17_14951, Value(n3_14939), Value(t24677)); t24677; });
(void)({ const double t24679 = ({ const double t24678 = 238.0; put(G17_14951, Value((n3_14939 + 2.0)), Value(t24678)); t24678; }); put(G17_14951, Value((n3_14939 + 1.0)), Value(t24679)); t24679; });
(void)({ const double t24681 = (num(a2_14940) * num(element(CG2_14870, ({ double t24680 = (y_14937 * W8_14831); (t24680 + x_14938); })))); put(G17_14951, Value((n3_14939 + 3.0)), Value(t24681)); t24681; });
}
}
}
} }
} }

(G.made3_1243 = (G.made3_1243 + 1.0));
return made(SHAPE(290), {f1547(light4_14851, W8_14831, H6_14832), f1547(shade8_14853, W8_14831, H6_14832), ({ const Value t24682 = gleam_14852; !truthy(t24682) ? t24682 : f1547(gleam_14852, W8_14831, H6_14832); }), Value(x02_14829), high4_14830, Value((W8_14831 * cm_14833)), Value((H6_14832 * cm_14833))});
}
// go4 44198
Value w1574(const Call& c) { (void)c;   Box* open11_15163 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_15156 = c.fn->held_()[1];  Value x_15214 = c[0]; Value y_15215 = c[1]; 
if (truthy(open11_15163->v)) {
(void)({ const Value t25269 = p_15156; ({ const Value t25270[] = {x_15214, y_15215}; invoke(t25269, NM(165), SITE(16589), t25270, uint32_t(2)); }); });
} else {
{
(void)({ const Value t25271 = p_15156; ({ const Value t25272[] = {x_15214, y_15215}; invoke(t25271, NM(166), SITE(16590), t25272, uint32_t(2)); }); });
(void)(open11_15163->v = Value(true));
}
}
return undefined;
}
// bezierCurveTo 44367
Value w1597(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0]; const double c2_15363 = num(c.fn->held_()[1]); const double d_15364 = num(c.fn->held_()[2]);  Value a2_15374 = c[0]; Value b_15375 = c[1]; Value e_15376 = c[2]; Value g_15377 = c[3]; Value x_15378 = c[4]; Value y_15379 = c[5]; 
return ({ const Value t25569 = o_15368; ({ Arr* t25570 = array(3); spread(t25570, f1594(a2_15374, b_15375, c2_15363, d_15364)); spread(t25570, f1594(e_15376, g_15377, c2_15363, d_15364)); spread(t25570, f1594(x_15378, y_15379, c2_15363, d_15364)); const Value t25570r = invoke(t25569, NM(213), SITE(16766), t25570->a, uint32_t(t25570->n)); keep(t25570); t25570r; }); });
}
// function 48341
Value w1736(const Call& c) { (void)c;   const Value z_16722 = c.fn->held_()[0]; const Value f3_16615 = c.fn->held_()[1]; const Value dz_16616 = c.fn->held_()[2]; const Value r_16717 = c.fn->held_()[3]; const double id_16741 = num(c.fn->held_()[4]); const double seed2_16742 = num(c.fn->held_()[5]); const Value stay_16629 = c.fn->held_()[6]; const Value X_16739 = c.fn->held_()[7]; const double m3_16723 = num(c.fn->held_()[8]); const Value carX_16622 = c.fn->held_()[9]; const double at14_16736 = num(c.fn->held_()[10]); const double dr_16727 = num(c.fn->held_()[11]); const Value s2_16617 = c.fn->held_()[12]; const double come_16740 = num(c.fn->held_()[13]); const Value yh_16614 = c.fn->held_()[14]; const Value box10_16611 = c.fn->held_()[15]; const double soon2_16634 = num(c.fn->held_()[16]); const Value right_16612 = c.fn->held_()[17]; const Value here3_16620 = c.fn->held_()[18]; const double clear2_16627 = num(c.fn->held_()[19]); const Value L3_16610 = c.fn->held_()[20]; const Value H6_16623 = c.fn->held_()[21]; const Value K_16608 = c.fn->held_()[22]; const Value cx_16625 = c.fn->held_()[23]; const Value rain2_16628 = c.fn->held_()[24]; Box* SPOT2_16643 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16638 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16619 = c.fn->held_()[27]; const Value c2_16609 = c.fn->held_()[28];  Value q2_16759 = c[0]; Value n3_16760 = c[1]; 
if (less(element(q2_16759, 2.0), Value(0.0), 1)) {
(void)f1735(q2_16759, n3_16760, z_16722, f3_16615, dz_16616, r_16717, id_16741, seed2_16742, stay_16629, X_16739, m3_16723, carX_16622, at14_16736, dr_16727, s2_16617, come_16740, yh_16614, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, rain2_16628, SPOT2_16643, drawn2_16638, time_16619, c2_16609);
}
return undefined;
}
// far7 52944
Value f1839(Value X_17541, Value world_17519) { Globals& G = *now_; 
return ({ const Value t30413[] = {({ const Value t30414 = world_17519; ({ const Value t30415[] = {X_17541}; invoke(t30414, NM(116), SITE(19789), t30415, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t30413, uint32_t(1)); });
}
Value w1839(const Call& c) { (void)c; const Value world_17519 = c.fn->held_()[0]; return Value(f1839(c[0], world_17519)); }
// function 53911
Value w1954(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18073 = c.fn->held_()[0];  Value r_18313 = c[0]; Value p_18314 = c[1]; 
return ({ const Value t31723[] = {L3_18073, get(L3_18073, NM(102), SITE(20372)), Value((num(r_18313) * 0.97)), p_18314}; call(G.window__1666, undefined, t31723, uint32_t(4)); });
}
// dazzle 54320
Value f1968(Value K_18532, double d_18533) { 
if ((std::fabs(d_18533) < 0.012)) {
return undefined;
}
const Value t32038 = K_18532; needObject(t32038); Value c2_18534 = get(t32038, NM(128), SITE(20591)); Value css12_18535 = get(t32038, NM(233), SITE(20592)); Value box10_18536 = get(t32038, NM(82), SITE(20593)); Value L3_18537 = get(t32038, NM(171), SITE(20594)); Value mixc16_18538 = get(t32038, NM(234), SITE(20595)); Value WHITE32_18539 = get(t32038, NM(1023), SITE(20596));
(void)({ const Value t32042 = ((d_18533 > 0.0) ? ({ const Value t32039[] = {({ const Value t32040[] = {get(L3_18537, NM(274), SITE(20597)), WHITE32_18539, Value(0.55)}; call(mixc16_18538, undefined, t32040, uint32_t(3)); }), Value(Jmin(0.42, (d_18533 * 0.55)))}; call(css12_18535, undefined, t32039, uint32_t(2)); }) : ({ const Value t32041[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_18533) * 0.62)))}; call(css12_18535, undefined, t32041, uint32_t(2)); })); set(c2_18534, NM(25), t32042, SITE(20598)); t32042; });
(void)({ const Value t32043 = c2_18534; ({ const Value t32044[] = {get(box10_18536, NM(7), SITE(20599)), get(box10_18536, NM(8), SITE(20600)), get(box10_18536, NM(4), SITE(20601)), get(box10_18536, NM(182), SITE(20602))}; invoke(t32043, NM(44), SITE(20603), t32044, uint32_t(4)); }); });
return undefined;
}
// ocean 55425
bool f1989(Value world_18569, Box* s2_18590, Box* L3_18624, Box* here3_18595, Box* c2_18567, Box* yh_18600, Box* bot_18601, Value box10_18568, Box* w_18572, Box* sunEl_18607, Box* right_18602, Box* k_18587, Box* pale2_18661, Box* view10_18605, Box* f3_18588, Value st4_18570, Box* sky2_18606, Box* PX_18603, Box* PY_18604, Box* dz_18580, Box* time_18582, Box* WX_18625, Box* H0_18597, Box* carX_18598) { Globals& G = *now_; 
const Value t33706 = listOf(({ const Value t33704 = world_18569; ({ const Value t33705[] = {s2_18590->v}; invoke(t33704, NM(400), SITE(21781), t33705, uint32_t(1)); }); })); Value a2_18968 = element(t33706, 0.0); Value b_18969 = element(t33706, 1.0); Value t_18970 = element(t33706, 2.0);
Value W_2_18971 = get(get(world_18569, NM(78), SITE(21782)), NM(334), SITE(21783));
Value deep5_18972 = ({ const Value t33707[] = {get(L3_18624->v, NM(78), SITE(21784)), (truthy(W_2_18971) ? ({ const Value t33708[] = {({ const Value t33710 = ({ const Value t33709 = element(W_2_18971, a2_18968); truthy(t33709) ? t33709 : element(W_2_18971, b_18969); }); truthy(t33710) ? t33710 : element(W_2_18971, TX(2)); }), ({ const Value t33712 = ({ const Value t33711 = element(W_2_18971, b_18969); truthy(t33711) ? t33711 : element(W_2_18971, a2_18968); }); truthy(t33712) ? t33712 : element(W_2_18971, TX(2)); }), t_18970}; call(G.mixc2_1626, undefined, t33708, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t33713 = get(L3_18624->v, NM(263), SITE(21785)); (num(t33713) * (0.9 - (0.45 * num(get(here3_18595->v, NM(186), SITE(21786)))))); }))}; call(G.mixc2_1626, undefined, t33707, uint32_t(3)); });
{
Value a__18980 = ({ Value t33715; t33715 = ({ const Value t33717 = get(({ const Value t33716[] = {world_18569}; call(G.heavenOf_1438, undefined, t33716, uint32_t(1)); }), NM(90), SITE(21787)); if (t33717.none()) goto L33714; get(t33717, NM(95), SITE(21788)); }); L33714: t33715; }); double shut3_18981 = (truthy(a__18980) ? ({ Value t33720 = ({ const Value t33718[] = {get(here3_18595->v, NM(186), SITE(21789)), Value(0.5), Value(0.95)}; call(G.ease_223, undefined, t33718, uint32_t(3)); }); (num(t33720) * (1.0 - num(({ const Value t33719[] = {a__18980}; call(G.openOf_1409, undefined, t33719, uint32_t(1)); })))); }) : 0.0);
if ((shut3_18981 > 0.02)) {
(void)(deep5_18972 = ({ const Value t33721[] = {deep5_18972, ({ const Value t33722[] = {get(L3_18624->v, NM(78), SITE(21790)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_18624->v, NM(263), SITE(21791)))))}; call(G.mixc2_1626, undefined, t33722, uint32_t(3)); }), Value((0.72 * shut3_18981))}; call(G.mixc2_1626, undefined, t33721, uint32_t(3)); }));
}
}
Value g_18973 = ({ const Value t33723 = c2_18567->v; ({ const Value t33724[] = {Value(0.0), yh_18600->v, Value(0.0), bot_18601->v}; invoke(t33723, NM(265), SITE(21792), t33724, uint32_t(4)); }); });
(void)({ const Value t33725 = g_18973; ({ const Value t33726[] = {Value(0.0), ({ const Value t33727[] = {({ const Value t33728[] = {({ const Value t33729[] = {get(L3_18624->v, NM(274), SITE(21793)), get(L3_18624->v, NM(13), SITE(21794)), Value(0.3)}; call(G.mixc2_1626, undefined, t33729, uint32_t(3)); }), deep5_18972, Value((0.3 * num(get(L3_18624->v, NM(263), SITE(21795)))))}; call(G.mixc2_1626, undefined, t33728, uint32_t(3)); })}; call(G.css2_1625, undefined, t33727, uint32_t(1)); })}; invoke(t33725, NM(43), SITE(21796), t33726, uint32_t(2)); }); });
(void)({ const Value t33730 = g_18973; ({ const Value t33731[] = {Value(0.3), ({ const Value t33732[] = {({ const Value t33733[] = {get(L3_18624->v, NM(13), SITE(21797)), deep5_18972, Value((0.35 + (0.5 * num(get(L3_18624->v, NM(263), SITE(21798))))))}; call(G.mixc2_1626, undefined, t33733, uint32_t(3)); })}; call(G.css2_1625, undefined, t33732, uint32_t(1)); })}; invoke(t33730, NM(43), SITE(21799), t33731, uint32_t(2)); }); });
(void)({ const Value t33734 = g_18973; ({ const Value t33735[] = {Value(1.0), ({ const Value t33736[] = {({ const Value t33737[] = {({ const Value t33738[] = {get(L3_18624->v, NM(78), SITE(21800)), deep5_18972, get(L3_18624->v, NM(263), SITE(21801))}; call(G.mixc2_1626, undefined, t33738, uint32_t(3)); }), get(L3_18624->v, NM(78), SITE(21802)), Value(0.35)}; call(G.mixc2_1626, undefined, t33737, uint32_t(3)); })}; call(G.css2_1625, undefined, t33736, uint32_t(1)); })}; invoke(t33734, NM(43), SITE(21803), t33735, uint32_t(2)); }); });
(void)({ const Value t33739 = g_18973; set(c2_18567->v, NM(25), t33739, SITE(21804)); t33739; });
(void)({ const Value t33740 = c2_18567->v; ({ const Value t33741[] = {get(box10_18568, NM(7), SITE(21805)), yh_18600->v, w_18572->v, Value((num(bot_18601->v) - num(yh_18600->v)))}; invoke(t33740, NM(44), SITE(21806), t33741, uint32_t(4)); }); });
{
double q2_18982 = (0.74 * (1.0 - (0.6 * num(({ const Value t33742[] = {sunEl_18607->v, Value(4.0), Value(22.0)}; call(G.ease_223, undefined, t33742, uint32_t(3)); }))))); Value g2_18983 = ({ const Value t33743 = c2_18567->v; ({ const Value t33744[] = {get(box10_18568, NM(7), SITE(21807)), Value(0.0), right_18602->v, Value(0.0)}; invoke(t33743, NM(265), SITE(21808), t33744, uint32_t(4)); }); });
{ double i_18985 = 0.0;
for (; (i_18985 <= 4.0); (i_18985 = (i_18985 + 1.0))) {
(void)({ const Value t33746 = g2_18983; ({ const Value t33747[] = {Value((i_18985 / 4.0)), ({ const Value t33748[] = {({ const Value t33749[] = {({ const Value t33750 = L3_18624->v; ({ const Value t33751[] = {Value((i_18985 / 4.0))}; invoke(t33750, NM(348), SITE(21809), t33751, uint32_t(1)); }); }), get(L3_18624->v, NM(78), SITE(21810)), Value((0.3 - (0.16 * num(get(L3_18624->v, NM(619), SITE(21811))))))}; call(G.mixc2_1626, undefined, t33749, uint32_t(3)); }), Value((q2_18982 + (0.2 * num(get(L3_18624->v, NM(619), SITE(21812))))))}; call(G.css2_1625, undefined, t33748, uint32_t(2)); })}; invoke(t33746, NM(43), SITE(21813), t33747, uint32_t(2)); }); });
} }
(void)({ const Value t33752 = g2_18983; set(c2_18567->v, NM(25), t33752, SITE(21814)); t33752; });
double deepY_18984 = Jmin(num(bot_18601->v), num(add(yh_18600->v, Value(((26.0 * num(k_18587->v)) / 14.0)))));
(void)({ const double t33753 = 0.127; set(c2_18567->v, NM(45), Value(t33753), SITE(21815)); t33753; });
{ double e_18986 = 1.0;
for (; (e_18986 < 13.0); (e_18986 = (e_18986 + 1.0))) {
(void)({ const Value t33755 = c2_18567->v; ({ const Value t33756[] = {get(box10_18568, NM(7), SITE(21816)), yh_18600->v, w_18572->v, Value(((({ double t33757 = (deepY_18984 - num(yh_18600->v)); (t33757 * e_18986); }) / 12.0) * 1.15))}; invoke(t33755, NM(44), SITE(21817), t33756, uint32_t(4)); }); });
} }
(void)({ const double t33758 = 1.0; set(c2_18567->v, NM(45), Value(t33758), SITE(21818)); t33758; });
}
(void)({ Value t33761 = c2_18567->v; ({ const Value t33760 = ({ const Value t33759[] = {pale2_18661->v, Value(0.5)}; call(G.css2_1625, undefined, t33759, uint32_t(2)); }); set(t33761, NM(25), t33760, SITE(21819)); t33760; }); });
(void)({ const Value t33762 = c2_18567->v; ({ const Value t33763[] = {get(box10_18568, NM(7), SITE(21820)), Value((num(yh_18600->v) - 0.4)), w_18572->v, Value(0.8)}; invoke(t33762, NM(44), SITE(21821), t33763, uint32_t(4)); }); });
const Value t33766 = listOf(({ Value t33765 = get(sky2_18606->v, NM(262), SITE(21822)); f1990(t33765, (0.8 * num(({ const Value t33764[] = {sunEl_18607->v, Value((-0.6)), Value(1.0)}; call(G.ease_223, undefined, t33764, uint32_t(3)); }))), view10_18605, box10_18568, w_18572, f3_18588, st4_18570, here3_18595); })); Value gx_18975 = element(t33766, 0.0); Value on13_18976 = element(t33766, 1.0); const Value t33771 = listOf(({ Value t33770 = get(sky2_18606->v, NM(325), SITE(21823)); f1990(t33770, ({ double t33769 = ({ Value t33767 = get(get(sky2_18606->v, NM(325), SITE(21824)), NM(204), SITE(21825)); (num(t33767) * num(get(L3_18624->v, NM(326), SITE(21826)))); }); (t33769 * num(({ const Value t33768[] = {get(get(sky2_18606->v, NM(325), SITE(21827)), NM(324), SITE(21828)), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t33768, uint32_t(3)); }))); }), view10_18605, box10_18568, w_18572, f3_18588, st4_18570, here3_18595); })); Value gm_18977 = element(t33771, 0.0); Value om_18978 = element(t33771, 1.0); Value wave_18979 = ({ const Value t33772[] = {get(L3_18624->v, NM(48), SITE(21829)), G.WHITE8_1699, Value((0.25 + (0.3 * num(get(L3_18624->v, NM(263), SITE(21830))))))}; call(G.mixc2_1626, undefined, t33772, uint32_t(3)); });
if (((num(on13_18976) * num(get(L3_18624->v, NM(619), SITE(21831)))) > 0.02)) {
{
double R3_18990 = (num(w_18572->v) * 0.16); Value g3_18991 = ({ const Value t33773 = c2_18567->v; ({ const Value t33774[] = {Value((num(gx_18975) - R3_18990)), Value(0.0), add(gx_18975, Value(R3_18990)), Value(0.0)}; invoke(t33773, NM(265), SITE(21832), t33774, uint32_t(4)); }); });
for (Walk t33775(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t33775.next();) { const Value t33776 = listOf(t33775.now()); Value u_18992 = element(t33776, 0.0); Value q2_18993 = element(t33776, 1.0);
(void)({ const Value t33777 = g3_18991; ({ const Value t33778[] = {u_18992, ({ const Value t33779[] = {({ const Value t33780[] = {get(L3_18624->v, NM(231), SITE(21833)), G.WHITE8_1699, Value(0.2)}; call(G.mixc2_1626, undefined, t33780, uint32_t(3)); }), Value(({ double t33781 = ((0.55 * num(q2_18993)) * num(on13_18976)); (t33781 * num(get(L3_18624->v, NM(619), SITE(21834)))); }))}; call(G.css2_1625, undefined, t33779, uint32_t(2)); })}; invoke(t33777, NM(43), SITE(21835), t33778, uint32_t(2)); }); });
}
(void)({ const Value t33782 = g3_18991; set(c2_18567->v, NM(25), t33782, SITE(21836)); t33782; });
(void)({ const Value t33783 = c2_18567->v; ({ const Value t33784[] = {Value((num(gx_18975) - R3_18990)), yh_18600->v, Value((2.0 * R3_18990)), Value((num(bot_18601->v) - num(yh_18600->v)))}; invoke(t33783, NM(44), SITE(21837), t33784, uint32_t(4)); }); });
}
}
(void)({ Value t33786 = made(SHAPE(381), {c2_18567->v, box10_18568, right_18602->v, yh_18600->v}); f1719(t33786, ({ const Value t33785[] = {world_18569}; call(G.heavenOf_1438, undefined, t33785, uint32_t(1)); }), bot_18601->v); });
{
Value K_18994 = made(SHAPE(382), {c2_18567->v, G.css2_1625, G.mixc2_1626, L3_18624->v, PX_18603->v, PY_18604->v, box10_18568, right_18602->v, s2_18590->v, f3_18588->v, dz_18580->v, time_18582->v, here3_18595->v, st4_18570, sky2_18606->v, view10_18605->v, sunEl_18607->v, world_18569}); double r_18995 = Jmax(0.14, num(({ const Value t33787[] = {K_18994}; call(G.roughOf_453, undefined, t33787, uint32_t(1)); })));
(void)({ const Value t33788 = c2_18567->v; invoke(t33788, NM(159), SITE(21838), nullptr, uint32_t(0)); });
(void)({ const Value t33789 = c2_18567->v; ({ const Value t33790[] = {get(box10_18568, NM(7), SITE(21839)), yh_18600->v, w_18572->v, Value((num(bot_18601->v) - num(yh_18600->v)))}; invoke(t33789, NM(214), SITE(21840), t33790, uint32_t(4)); }); });
(void)f178(K_18994, 0.8);
(void)({ const Value t33791[] = {K_18994, made(SHAPE(383), {(truthy(WX_18625->v) ? ({ const Value t33792 = get(WX_18625->v, NM(380), SITE(21841)); truthy(t33792) ? t33792 : Value(0.0); }) : Value(0.0)), ({ const Value t33793[] = {Value(({ double t33794 = (num(H0_18597->v) * num(f3_18588->v)); (t33794 / Jmax(4.0, (num(bot_18601->v) - num(yh_18600->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_220, undefined, t33793, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_18995), (truthy(W_2_18971) ? ({ const Value t33797 = ({ const Value t33796 = ({ const Value t33795 = element(W_2_18971, a2_18968); truthy(t33795) ? t33795 : element(W_2_18971, b_18969); }); truthy(t33796) ? t33796 : element(W_2_18971, TX(2)); }); truthy(t33797) ? t33797 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5944, undefined, t33791, uint32_t(2)); });
}
if ((less(get(L3_18624->v, NM(203), SITE(21842)), Value(0.95), 0) && less(get(here3_18595->v, NM(186), SITE(21843)), Value(0.97), 0))) {
{ double i_18996 = 0.0;
for (; (i_18996 < 2.0); (i_18996 = (i_18996 + 1.0))) {
{
double z_18997 = (900.0 + (1500.0 * num(({ const Value t33799[] = {get(world_18569, NM(106), SITE(21844)), Value(870.0), Value(i_18996)}; call(G.hash_224, undefined, t33799, uint32_t(3)); })))); double gap3_18998 = (z_18997 * 1.9); double sway2_18999 = (60.0 + (0.35 * gap3_18998));
{ double n3_19000 = std::floor((((num(s2_18590->v) - (({ double t33801 = ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21845)))) + 30.0); (t33801 * num(add(Value(z_18997), dz_18580->v))); }) / num(f3_18588->v))) - sway2_18999) / gap3_18998));
for (; ({ double t33803 = n3_19000; (t33803 <= std::ceil((num(add(add(s2_18590->v, Value((({ double t33802 = ((num(right_18602->v) - num(carX_18598->v)) + 30.0); (t33802 * num(add(Value(z_18997), dz_18580->v))); }) / num(f3_18588->v)))), Value(sway2_18999))) / gap3_18998))); }); (n3_19000 = (n3_19000 + 1.0))) {
{
Value X_19001 = f2216(Value(({ double t33807 = (({ double t33805 = n3_19000; (t33805 + ((num(({ const Value t33804[] = {get(world_18569, NM(106), SITE(21846)), Value((871.0 + i_18996)), Value(n3_19000)}; call(G.hash_224, undefined, t33804, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_18998); (t33807 + (std::sin(({ double t33806 = (num(time_18582->v) * 0.02); (t33806 + i_18996); })) * 60.0)); })), Value(z_18997), carX_18598, s2_18590, f3_18588, dz_18580); double y_19002 = num(add(yh_18600->v, Value(({ double t33808 = (num(H0_18597->v) * num(f3_18588->v)); (t33808 / num(add(Value(z_18997), dz_18580->v))); })))); double q2_19003 = Jmax(4.5, ({ double t33809 = (11.0 * num(f3_18588->v)); (t33809 / num(add(Value(z_18997), dz_18580->v))); }));
if ((less(({ const Value t33810[] = {get(world_18569, NM(106), SITE(21847)), Value((873.0 + i_18996)), Value(n3_19000)}; call(G.hash_224, undefined, t33810, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_19002), bot_18601->v, 1))) {
continue;
}
double sail2_19004 = ({ double t33813 = (0.9 * (1.0 - num(({ const Value t33811[] = {get(L3_18624->v, NM(203), SITE(21848)), Value(0.5), Value(0.95)}; call(G.ease_223, undefined, t33811, uint32_t(3)); })))); (t33813 * (1.0 - num(({ const Value t33812[] = {get(here3_18595->v, NM(186), SITE(21849)), Value(0.85), Value(0.97)}; call(G.ease_223, undefined, t33812, uint32_t(3)); })))); });
(void)({ Value t33819 = c2_18567->v; ({ const Value t33818 = ({ const Value t33814[] = {({ const Value t33815[] = {({ const Value t33816 = L3_18624->v; ({ const Value t33817[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t33816, NM(204), SITE(21850), t33817, uint32_t(1)); }); }), G.WHITE8_1699, Value((0.3 * num(get(L3_18624->v, NM(263), SITE(21851)))))}; call(G.mixc2_1626, undefined, t33815, uint32_t(3)); }), Value(sail2_19004)}; call(G.css2_1625, undefined, t33814, uint32_t(2)); }); set(t33819, NM(25), t33818, SITE(21852)); t33818; }); });
(void)({ const Value t33820 = c2_18567->v; invoke(t33820, NM(159), SITE(21853), nullptr, uint32_t(0)); });
(void)({ const Value t33821 = c2_18567->v; ({ const Value t33822[] = {X_19001, Value((y_19002 - 1.0))}; invoke(t33821, NM(166), SITE(21854), t33822, uint32_t(2)); }); });
(void)({ const Value t33823 = c2_18567->v; ({ const Value t33824[] = {X_19001, Value((y_19002 - (q2_19003 * 1.5)))}; invoke(t33823, NM(165), SITE(21855), t33824, uint32_t(2)); }); });
(void)({ const Value t33825 = c2_18567->v; ({ const Value t33826[] = {add(X_19001, Value((q2_19003 * 0.62))), Value((y_19002 - 1.0))}; invoke(t33825, NM(165), SITE(21856), t33826, uint32_t(2)); }); });
(void)({ const Value t33827 = c2_18567->v; ({ const Value t33828[] = {Value((num(X_19001) - 0.8)), Value((y_19002 - 1.0))}; invoke(t33827, NM(166), SITE(21857), t33828, uint32_t(2)); }); });
(void)({ const Value t33829 = c2_18567->v; ({ const Value t33830[] = {Value((num(X_19001) - 0.8)), Value((y_19002 - (q2_19003 * 1.2)))}; invoke(t33829, NM(165), SITE(21858), t33830, uint32_t(2)); }); });
(void)({ const Value t33831 = c2_18567->v; ({ const Value t33832[] = {Value((num(X_19001) - (q2_19003 * 0.4))), Value((y_19002 - 1.0))}; invoke(t33831, NM(165), SITE(21859), t33832, uint32_t(2)); }); });
(void)({ const Value t33833 = c2_18567->v; invoke(t33833, NM(161), SITE(21860), nullptr, uint32_t(0)); });
(void)({ Value t33836 = c2_18567->v; ({ const Value t33835 = ({ const Value t33834[] = {get(L3_18624->v, NM(78), SITE(21861)), Value((sail2_19004 / 0.9))}; call(G.css2_1625, undefined, t33834, uint32_t(2)); }); set(t33836, NM(25), t33835, SITE(21862)); t33835; }); });
(void)({ const Value t33837 = c2_18567->v; ({ const Value t33838[] = {Value((num(X_19001) - (q2_19003 * 0.5))), Value((y_19002 - 1.0)), Value((q2_19003 * 1.15)), Value(1.3)}; invoke(t33837, NM(44), SITE(21863), t33838, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// function 55006
Value w2225(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20725 = c[0]; Value i_20726 = c[1]; 
return Value(Jmax(num(q2_20725), num(({ const Value t38531[] = {Value((num(get(i_20726, NM(75), SITE(24577))) - num(own8_18575->v))), Value(6.0), Value(60.0)}; call(G.ease_223, undefined, t38531, uint32_t(3)); }))));
}
// function 55699
Value w2295(const Call& c) { (void)c;   const Value R3_20940 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20937 = num(c.fn->held_()[4]); const double u2_20974 = num(c.fn->held_()[5]); const double q2_20975 = num(c.fn->held_()[6]);  Value k2_20989 = c[0]; Value way3_20990 = c[1]; 
return (truthy(f2290(k2_20989, R3_20940, land_18585, n3_20934, f3_18588, i0_20937)) ? Value(1.0) : f2293(k2_20989, way3_20990, u2_20974, q2_20975));
}
// function 57726
Value w2310(const Call& c) { (void)c;   const Value RR__18786 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1870(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), RR__18786);
}
// function 58525
Value w2318(const Call& c) { (void)c;   const Value laneZ3_18812 = c.fn->held_()[0]; Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_18569 = c.fn->held_()[2]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18568 = c.fn->held_()[6]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_18631 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_18630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_18570 = c.fn->held_()[27]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_21124 = c[0]; 
return listed({f2317(o_21124, world_18569), Value(function(w2319, "", 0, {Value(reinterpret_cast<uint64_t>(ride5_18815), 0), o_21124, laneZ3_18812, world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(bore2_18631), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 2))});
}
// ok2 62517
bool f2417(double X_21737, Value K_21700) { 
return less(({ const Value t40233 = get(K_21700, NM(119), SITE(25791)); ({ const Value t40234[] = {Value(X_21737), Value(function(w2418, "", 1, {}, 2))}; invoke(t40233, NM(302), SITE(25792), t40234, uint32_t(2)); }); }), Value(0.5), 1);
}
// googie 62630
Value f2435(Value K_21826, Value P14_21827, double a2_21828, Value o_21829) { Globals& G = *now_; 
const Value t40369 = K_21826; needObject(t40369); Value c2_21830 = get(t40369, NM(128), SITE(25871)); Value L3_21831 = get(t40369, NM(171), SITE(25872)); Value mat5_21832 = ({ const Value t40370[] = {K_21826}; call(G.near5_1887, undefined, t40370, uint32_t(1)); }); Value n3_21833 = ({ Value t40371 = G.COLS2_1919; element(t40371, Jmod(num(get(o_21829, NM(106), SITE(25873))), 6.0)); }); Value n22_21834 = ({ Value t40372 = G.COLS2_1919; element(t40372, Jmod(num(add(get(o_21829, NM(106), SITE(25874)), Value(3.0))), 6.0)); }); Value on13_21835 = ({ const Value t40373[] = {K_21826, get(o_21829, NM(106), SITE(25875))}; call(G.flick_1893, undefined, t40373, uint32_t(2)); }); Value H6_21836 = ({ const Value t40374 = get(o_21829, NM(182), SITE(25876)); truthy(t40374) ? t40374 : Value(13.0); }); Value panel_21837 = ({ const Value t40375[] = {({ Value t40376 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t40376, double(i32(num(get(o_21829, NM(106), SITE(25877)))) & i32(3.0))); })}; call(mat5_21832, undefined, t40375, uint32_t(1)); }); Value cream_21838 = ({ const Value t40377[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_21832, undefined, t40377, uint32_t(1)); });
(void)({ const Value t40378 = P14_21827; ({ const Value t40379[] = {Value((a2_21828 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_21836) - 1.0)), ({ const Value t40380[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21832, undefined, t40380, uint32_t(1)); })}; invoke(t40378, NM(82), SITE(25878), t40379, uint32_t(5)); }); });
(void)({ const Value t40381 = P14_21827; ({ const Value t40382[] = {Value((a2_21828 + 1.0)), Value(0.0), Value(0.34), add(H6_21836, Value(0.6)), ({ const Value t40383[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21832, undefined, t40383, uint32_t(1)); })}; invoke(t40381, NM(82), SITE(25879), t40382, uint32_t(5)); }); });
(void)({ const Value t40384[] = {K_21826, ({ const Value t40385 = P14_21827; ({ const Value t40386[] = {Value(a2_21828)}; invoke(t40385, NM(83), SITE(25880), t40386, uint32_t(1)); }); }), ({ const Value t40387 = P14_21827; ({ const Value t40388[] = {Value((num(H6_21836) - 2.6))}; invoke(t40387, NM(241), SITE(25881), t40388, uint32_t(1)); }); }), Value((11.0 * num(get(P14_21827, NM(235), SITE(25882))))), element(G.NEON2_1886, n3_21833), Value(((0.34 * num(get(L3_21831, NM(203), SITE(25883)))) * num(on13_21835)))}; call(G.glow_1890, undefined, t40384, uint32_t(6)); });
(void)({ const Value t40389 = P14_21827; ({ const Value t40390[] = {listed({listed({Value((a2_21828 - 5.2)), Value((num(H6_21836) - 1.5))}), listed({Value((a2_21828 - 4.4)), Value((num(H6_21836) - 0.1))}), listed({Value((a2_21828 + 4.6)), add(H6_21836, Value(1.1))}), listed({Value((a2_21828 + 5.6)), Value((num(H6_21836) - 0.2))}), listed({Value((a2_21828 + 4.9)), Value((num(H6_21836) - 1.5))}), listed({Value((a2_21828 - 1.0)), Value((num(H6_21836) - 2.9))})}), panel_21837}; invoke(t40389, NM(245), SITE(25884), t40390, uint32_t(2)); }); });
(void)({ const Value t40391[] = {K_21826, P14_21827, get(o_21829, NM(64), SITE(25885)), Value((a2_21828 + 0.1)), Value((num(H6_21836) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_21829, NM(64), SITE(25886)), SITE(25887))))))), get(G.NEON2_1886, NM(332), SITE(25888)), on13_21835}; call(G.neonText_1892, undefined, t40391, uint32_t(8)); });
(void)({ const Value t40392 = P14_21827; ({ const Value t40393[] = {Value((a2_21828 - 3.6)), Value((num(H6_21836) - 5.4)), Value(7.2), Value(2.3), cream_21838}; invoke(t40392, NM(82), SITE(25889), t40393, uint32_t(5)); }); });
(void)({ const Value t40394[] = {K_21826, P14_21827, ({ const Value t40395 = get(o_21829, NM(1515), SITE(25890)); truthy(t40395) ? t40395 : TX(1886); }), Value(a2_21828), Value((num(H6_21836) - 4.95)), Value(1.7), element(G.NEON2_1886, n3_21833), on13_21835}; call(G.neonText_1892, undefined, t40394, uint32_t(8)); });
(void)({ const Value t40396 = P14_21827; ({ const Value t40397[] = {Value((a2_21828 - 2.6)), Value((num(H6_21836) - 7.0)), Value(5.2), Value(1.2), ({ const Value t40398[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_21832, undefined, t40398, uint32_t(1)); })}; invoke(t40396, NM(82), SITE(25891), t40397, uint32_t(5)); }); });
(void)({ const Value t40399[] = {K_21826, P14_21827, ({ const Value t40401 = get(o_21829, NM(1516), SITE(25892)); truthy(t40401) ? t40401 : ({ Value t40400 = listed({TX(1887), TX(1888), TX(1889), TX(1890)}); element(t40400, Jmod(num(get(o_21829, NM(106), SITE(25893))), 4.0)); }); }), Value(a2_21828), Value((num(H6_21836) - 6.7)), Value(0.8), element(G.NEON2_1886, n22_21834)}; call(G.neonText_1892, undefined, t40399, uint32_t(7)); });
Value A3_21839 = listed({listed({Value((a2_21828 + 5.6)), Value((num(H6_21836) - 1.2))}), listed({Value((a2_21828 + 6.6)), Value((num(H6_21836) - 3.6))}), listed({Value((a2_21828 + 5.2)), Value((num(H6_21836) - 6.6))}), listed({Value((a2_21828 + 1.4)), Value((num(H6_21836) - 8.6))}), listed({Value((a2_21828 - 3.0)), Value((num(H6_21836) - 9.4))})});
(void)({ const Value t40402[] = {K_21826, P14_21827, listed({A3_21839}), get(G.NEON2_1886, NM(896), SITE(25894)), Value(1.5)}; call(G.tube3_1891, undefined, t40402, uint32_t(5)); });
(void)({ const Value t40403[] = {K_21826, P14_21827, listed({listed({listed({Value((a2_21828 - 1.6)), Value((num(H6_21836) - 8.4))}), listed({Value((a2_21828 - 3.2)), Value((num(H6_21836) - 9.4))}), listed({Value((a2_21828 - 1.8)), Value((num(H6_21836) - 10.4))})})}), get(G.NEON2_1886, NM(896), SITE(25895)), Value(1.5)}; call(G.tube3_1891, undefined, t40403, uint32_t(5)); });
if ((less(get(L3_21831, NM(203), SITE(25896)), Value(0.01), 1) && less(get(P14_21827, NM(235), SITE(25897)), Value(3.0), 1))) {
{ double e_21842 = 0.0;
for (; (e_21842 < 12.0); (e_21842 = (e_21842 + 1.0))) {
{
double u_21843 = ((e_21842 / 11.0) * 3.999); double q2_21844 = double(i32(u_21843) | i32(0.0)); Value x_21845 = ({ const Value t40405[] = {element(element(A3_21839, q2_21844), 0.0), element(element(A3_21839, (q2_21844 + 1.0)), 0.0), Value((u_21843 - q2_21844))}; call(G.mix3_221, undefined, t40405, uint32_t(3)); }); Value y_21846 = ({ const Value t40406[] = {element(element(A3_21839, q2_21844), 1.0), element(element(A3_21839, (q2_21844 + 1.0)), 1.0), Value((u_21843 - q2_21844))}; call(G.mix3_221, undefined, t40406, uint32_t(3)); });
if ((Jmod(({ double t40407 = e_21842; (t40407 + std::floor((num(get(K_21826, NM(123), SITE(25898))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t40410 = ({ const Value t40408 = K_21826; ({ const Value t40409[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_21831, NM(203), SITE(25899))}; invoke(t40408, NM(233), SITE(25900), t40409, uint32_t(2)); }); }); set(c2_21830, NM(25), t40410, SITE(25901)); t40410; });
(void)({ const Value t40411 = c2_21830; ({ const Value t40412[] = {Value((num(({ const Value t40413 = P14_21827; ({ const Value t40414[] = {x_21845}; invoke(t40413, NM(83), SITE(25902), t40414, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t40415 = P14_21827; ({ const Value t40416[] = {y_21846}; invoke(t40415, NM(241), SITE(25903), t40416, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t40411, NM(44), SITE(25904), t40412, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_21840 = Value(array()); double S210_21841 = 1.5;
{ double e_21847 = 0.0;
for (; (e_21847 < 8.0); (e_21847 = (e_21847 + 1.0))) {
{
double t_21848 = (({ double t40418 = (e_21847 / 8.0); (t40418 * G.TAU34_1881); }) + 0.2); double r_21849 = (truthy(double(i32(e_21847) & i32(1.0))) ? 0.8 : S210_21841);
(void)({ const Value t40419 = S37_21840; ({ const Value t40420[] = {listed({listed({Value((a2_21828 + 1.2)), add(H6_21836, Value(2.4))}), listed({Value(((a2_21828 + 1.2) + (std::cos(t_21848) * r_21849))), add(add(H6_21836, Value(2.4)), Value((std::sin(t_21848) * r_21849)))})})}; invoke(t40419, NM(2), SITE(25905), t40420, uint32_t(1)); }); });
}
} }
(void)({ const Value t40421[] = {K_21826, P14_21827, S37_21840, get(G.NEON2_1886, NM(896), SITE(25906)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t40422 = (num(get(K_21826, NM(123), SITE(25907))) * 2.2); add(Value(t40422), get(o_21829, NM(106), SITE(25908))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1891, undefined, t40421, uint32_t(6)); });
return undefined;
}
// function 64433
Value w2505(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22352 = c.fn->held_()[0]; const double X_22350 = num(c.fn->held_()[1]); const Value w_22351 = c.fn->held_()[2];  Value q2_22354 = c[0]; 
return Value((((equal(get(q2_22354, NM(56), SITE(26500)), TX(172)) && ({ Value t41436 = get(q2_22354, NM(108), SITE(26501)); less(t41436, Value((num(z_22352) - 25.0)), 1); })) && ({ Value t41440 = add(Value(X_22350), w_22351); less(t41440, Value(({ Value t41439 = get(q2_22354, NM(77), SITE(26502)); (num(t41439) - num(({ const Value t41438 = ({ Value t41437 = G.HALF2_1978; element(t41437, get(q2_22354, NM(85), SITE(26503))); }); truthy(t41438) ? t41438 : Value(50.0); }))); })), 1); })) && less(Value(X_22350), ({ Value t41443 = get(q2_22354, NM(77), SITE(26504)); add(t41443, ({ const Value t41442 = ({ Value t41441 = G.HALF2_1978; element(t41441, get(q2_22354, NM(85), SITE(26505))); }); truthy(t41442) ? t41442 : Value(50.0); })); }), 0)));
}
// r 71658
Value f2634(Value n3_23184, Value world_23162, Box* i_23179) { Globals& G = *now_; 
return ({ const Value t43372[] = {get(world_23162, NM(106), SITE(27645)), add(Value(2200.0), n3_23184), i_23179->v}; call(G.hash_224, undefined, t43372, uint32_t(3)); });
}
Value w2634(const Call& c) { (void)c; const Value world_23162 = c.fn->held_()[0]; Box* i_23179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2634(c[0], world_23162, i_23179)); }
// stallRow 72236
Value f2678(Value K_23593, Value o_23594) { Globals& G = *now_; 
const Value t44114 = K_23593; needObject(t44114); Value world_23595 = get(t44114, NM(119), SITE(28147)); Value box10_23596 = get(t44114, NM(82), SITE(28148)); Value right_23597 = get(t44114, NM(300), SITE(28149)); Value PX_23598 = get(t44114, NM(296), SITE(28150)); Value around_23599 = get(t44114, NM(197), SITE(28151)); Value z_23600 = ({ const Value t44115 = get(o_23594, NM(108), SITE(28152)); truthy(t44115) ? t44115 : Value(47.0); }); double m3_23601 = ({ Value t44116 = get(K_23593, NM(181), SITE(28153)); (num(t44116) / num(add(z_23600, get(K_23593, NM(285), SITE(28154))))); }); Value G16_23602 = ({ const Value t44117 = get(o_23594, NM(425), SITE(28155)); truthy(t44117) ? t44117 : Value(5.4); }); Value sd_23603 = ({ const Value t44118 = get(o_23594, NM(106), SITE(28156)); truthy(t44118) ? t44118 : Value(2700.0); }); Value xl_23604 = ({ const Value t44119[] = {get(K_23593, NM(77), SITE(28157)), z_23600}; call(PX_23598, undefined, t44119, uint32_t(2)); }); double a2_23605 = (std::floor((({ Value t44120 = get(K_23593, NM(77), SITE(28158)); (num(t44120) - ((num(xl_23604) - num(get(box10_23596, NM(7), SITE(28159)))) / m3_23601)); }) / num(G16_23602))) - 1.0); double b_23606 = (std::ceil((num(({ Value t44121 = get(K_23593, NM(77), SITE(28160)); add(t44121, Value(((num(right_23597) - num(xl_23604)) / m3_23601))); })) / num(G16_23602))) + 1.0);
(void)({ const double t44122 = 0.9; set(get(K_23593, NM(128), SITE(28161)), NM(162), Value(t44122), SITE(28162)); t44122; });
(void)({ const Value t44123 = TX(82); set(get(K_23593, NM(128), SITE(28163)), NM(156), t44123, SITE(28164)); t44123; });
{ double i_23607 = a2_23605;
for (; (i_23607 <= b_23606); (i_23607 = (i_23607 + 1.0))) {
{
double X_23608 = (({ double t44127 = (i_23607 + 0.5); (t44127 + ({ double t44126 = (truthy(get(get(K_23593, NM(121), SITE(28165)), NM(1342), SITE(28166))) ? 0.0 : 0.24); (t44126 * (num(({ const Value t44125[] = {get(world_23595, NM(106), SITE(28167)), sd_23603, Value(i_23607)}; call(G.hash_224, undefined, t44125, uint32_t(3)); })) - 0.5)); })); }) * num(G16_23602)); Value t_23609 = ({ const Value t44128 = around_23599; ({ const Value t44129[] = {Value(function(w2679, "", 1, {Value(X_23608)}, 2))}; invoke(t44128, NM(355), SITE(28168), t44129, uint32_t(1)); }); });
if (!truthy(t_23609)) {
continue;
}
Value kinds4_23610 = ({ const Value t44130 = o_23594; ({ const Value t44131[] = {({ Value t44134 = get(K_23593, NM(372), SITE(28169)); element(t44134, get(({ const Value t44132 = world_23595; ({ const Value t44133[] = {Value(X_23608)}; invoke(t44132, NM(87), SITE(28170), t44133, uint32_t(1)); }); }), NM(89), SITE(28171))); })}; invoke(t44130, NM(1548), SITE(28172), t44131, uint32_t(1)); }); });
if (!truthy(kinds4_23610)) {
continue;
}
Value crowd4_23611 = ({ const Value t44135[] = {({ const Value t44136[] = {get(world_23595, NM(106), SITE(28173)), add(sd_23603, Value(1.0)), Value((X_23608 / 210.0))}; call(G.noise_225, undefined, t44136, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_223, undefined, t44135, uint32_t(3)); });
if (truthy(({ const bool t44148 = (({ Value t44143 = ({ const Value t44137[] = {get(world_23595, NM(106), SITE(28174)), add(sd_23603, Value(2.0)), Value(i_23607)}; call(G.hash_224, undefined, t44137, uint32_t(3)); }); less(t44143, Value(({ Value t44142 = ({ const Value t44138 = get(o_23594, NM(470), SITE(28175)); !t44138.none() ? t44138 : Value(0.86); }); (num(t44142) * num(({ Value t44141 = ({ const Value t44139 = get(o_23594, NM(1549), SITE(28176)); !t44139.none() ? t44139 : Value(0.22); }); add(t44141, Value(((1.0 - num(({ const Value t44140 = get(o_23594, NM(1549), SITE(28177)); !t44140.none() ? t44140 : Value(0.22); }))) * num(crowd4_23611)))); }))); })), 1); }) || !truthy(({ const Value t44144 = K_23593; ({ const Value t44145[] = {Value(X_23608), Value(((num(G16_23602) * 0.6) + 9.0))}; invoke(t44144, NM(305), SITE(28178), t44145, uint32_t(2)); }); }))); t44148 ? Value(t44148) : ({ const Value t44146 = around_23599; ({ const Value t44147[] = {Value(function(w2680, "", 1, {Value(X_23608), o_23594, G16_23602}, 2))}; invoke(t44146, NM(55), SITE(28179), t44147, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_23612 = lengthOf(kinds4_23610, SITE(28180)); double R3_23613 = std::floor((i_23607 / num(n3_23612))); double e_23614 = Jmod(num(add(Value(Jmod(i_23607, num(n3_23612))), n3_23612)), num(n3_23612)); double off3_23615 = double(i32((num(({ const Value t44149[] = {get(world_23595, NM(106), SITE(28181)), add(sd_23603, Value(3.0)), Value(R3_23613)}; call(G.hash_224, undefined, t44149, uint32_t(3)); })) * num(n3_23612))) | i32(0.0)); Value step4_23616 = ({ const Value t44150 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t44151[] = {Value(function(w2681, "", 1, {n3_23612}, 2))}; invoke(t44150, NM(355), SITE(28182), t44151, uint32_t(1)); }); }); Value name_23617 = element(kinds4_23610, Jmod(((e_23614 * num(step4_23616)) + off3_23615), num(n3_23612))); Value S37_23618 = ({ double t44152 = double(i32(num(add(Value((i_23607 * 7.0)), sd_23603))) & i32(65535.0)); f2662(K_23593, Value(X_23608), z_23600, t44152, made(SHAPE(440), {get(o_23594, NM(125), SITE(28183)), get(o_23594, NM(382), SITE(28184))})); }); Value alone_23619 = get(get(K_23593, NM(121), SITE(28185)), NM(1342), SITE(28186));
if (truthy(alone_23619)) {
{
(void)({ const Value t44153 = get(K_23593, NM(128), SITE(28187)); invoke(t44153, NM(31), SITE(28188), nullptr, uint32_t(0)); });
(void)({ const Value t44154 = get(K_23593, NM(128), SITE(28189)); invoke(t44154, NM(159), SITE(28190), nullptr, uint32_t(0)); });
(void)({ const Value t44155 = get(K_23593, NM(128), SITE(28191)); ({ const Value t44156[] = {({ const Value t44157[] = {Value((i_23607 * num(G16_23602))), z_23600}; call(PX_23598, undefined, t44157, uint32_t(2)); }), Value((num(get(box10_23596, NM(8), SITE(28192))) - 4000.0)), Value((num(G16_23602) * m3_23601)), Value(9000.0)}; invoke(t44155, NM(214), SITE(28193), t44156, uint32_t(4)); }); });
(void)({ const Value t44158 = get(K_23593, NM(128), SITE(28194)); invoke(t44158, NM(290), SITE(28195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44159 = get(o_23594, NM(307), SITE(28196)); const Value t44160 = element(t44159, name_23617); ({ const Value t44161[] = {S37_23618}; call(t44160, t44159, t44161, uint32_t(1)); }); });
if (less(({ const Value t44162 = S37_23618; ({ const Value t44163[] = {Value(77.0)}; invoke(t44162, NM(126), SITE(28197), t44163, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t44164 = S37_23618; ({ const Value t44165[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t44164, NM(1547), SITE(28198), t44165, uint32_t(3)); }); });
}
if (truthy(alone_23619)) {
(void)({ const Value t44166 = get(K_23593, NM(128), SITE(28199)); invoke(t44166, NM(38), SITE(28200), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 72703
Value w2693(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0]; const double H6_23670 = num(c.fn->held_()[1]);  Value __23673 = c[0]; Value e_23674 = c[1]; 
return listed({listed({Value((num(w_23632) * (0.04 + (0.083 * num(e_23674))))), Value((H6_23670 + 0.3))}), listed({Value((num(w_23632) * (0.045 + (0.083 * num(e_23674))))), Value((H6_23670 + 2.4))})});
}
// function 73138
Value w2709(const Call& c) { (void)c;   const Value c2_23718 = c.fn->held_()[0];   
return ({ const Value t44510 = c2_23718; invoke(t44510, NM(161), SITE(28392), nullptr, uint32_t(0)); });
}
// tiled 75756
Value f2805(Value K_24640, Value P14_24641, double a2_24642, double w_24643, double y_24644, double h4_24645, double over__24646, Value col_24647, bool big3_24648) { Globals& G = *now_; 
(void)({ const Value t46370 = P14_24641; ({ const Value t46371[] = {listed({listed({Value((a2_24642 - over__24646)), Value(y_24644)}), listed({Value((a2_24642 + 0.25)), Value((y_24644 + h4_24645))}), listed({Value(((a2_24642 + w_24643) - 0.25)), Value((y_24644 + h4_24645))}), listed({Value(((a2_24642 + w_24643) + over__24646)), Value(y_24644)})}), col_24647}; invoke(t46370, NM(245), SITE(29494), t46371, uint32_t(2)); }); });
if (!big3_24648) {
return undefined;
}
Value l_24649 = Value(array());
{ double e_24650 = 1.0;
for (; (e_24650 < 15.0); (e_24650 = (e_24650 + 1.0))) {
{
double u_24651 = (e_24650 / 15.0);
(void)({ const Value t46373 = l_24649; ({ const Value t46374[] = {listed({listed({({ const Value t46375[] = {Value((a2_24642 - over__24646)), Value(((a2_24642 + w_24643) + over__24646)), Value(u_24651)}; call(G.mix3_221, undefined, t46375, uint32_t(3)); }), Value(y_24644)}), listed({({ const Value t46376[] = {Value((a2_24642 + 0.25)), Value(((a2_24642 + w_24643) - 0.25)), Value(u_24651)}; call(G.mix3_221, undefined, t46376, uint32_t(3)); }), Value((y_24644 + h4_24645))})})}; invoke(t46373, NM(2), SITE(29495), t46374, uint32_t(1)); }); });
}
} }
(void)({ const Value t46377 = P14_24641; ({ const Value t46378[] = {l_24649, ({ const Value t46379[] = {K_24640, Value(0.15)}; call(G.shade5_2310, undefined, t46379, uint32_t(2)); }), Value(0.6)}; invoke(t46377, NM(246), SITE(29496), t46378, uint32_t(3)); }); });
(void)({ const Value t46380 = P14_24641; ({ const Value t46381[] = {listed({listed({listed({Value((a2_24642 + 0.25)), Value((y_24644 + h4_24645))}), listed({Value(((a2_24642 + w_24643) - 0.25)), Value((y_24644 + h4_24645))})})}), ({ const Value t46382[] = {K_24640, Value(0.35)}; call(G.shade5_2310, undefined, t46382, uint32_t(2)); }), Value(1.3)}; invoke(t46380, NM(246), SITE(29497), t46381, uint32_t(3)); }); });
return undefined;
}
// function 76028
Value w2826(const Call& c) { (void)c;   const Value c2_24821 = c.fn->held_()[0]; const Value PX_24825 = c.fn->held_()[1]; const double z_24830 = num(c.fn->held_()[2]); const double m3_24831 = num(c.fn->held_()[3]); const Value PY_24826 = c.fn->held_()[4]; const Value world_24824 = c.fn->held_()[5];  Value X_24870 = c[0]; Value i_24871 = c[1]; 
return ({ const Value t46985 = c2_24821; const Value t46986 = element(t46985, (truthy(i_24871) ? TX(102) : TX(103))); ({ const Value t46987[] = {({ const Value t46988[] = {X_24870, Value(z_24830)}; call(PX_24825, undefined, t46988, uint32_t(2)); }), Value((f2824(X_24870, PY_24826, world_24824, z_24830, m3_24831) + (0.35 * m3_24831)))}; call(t46986, t46985, t46987, uint32_t(2)); }); });
}
// r 83400
Value f2925(Value n3_25793, Value world_25765, Box* i_25789) { Globals& G = *now_; 
return ({ const Value t48751[] = {get(world_25765, NM(106), SITE(30829)), add(Value(2300.0), n3_25793), i_25789->v}; call(G.hash_224, undefined, t48751, uint32_t(3)); });
}
Value w2925(const Call& c) { (void)c; const Value world_25765 = c.fn->held_()[0]; Box* i_25789 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2925(c[0], world_25765, i_25789)); }
// r 89240
Value f3077(double i_27082, double sd_27071) { Globals& G = *now_; 
return ({ const Value t51810[] = {Value(sd_27071), Value(80.0), Value(i_27082)}; call(G.hash_224, undefined, t51810, uint32_t(3)); });
}
// function 89383
Value w3089(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27105 = c.fn->held_()[0]; const Value own8_27147 = c.fn->held_()[1]; const double sd_27146 = num(c.fn->held_()[2]); const Value i_27142 = c.fn->held_()[3];  Value B12_27149 = c[0]; 
return ({ const Value t52041 = G.FRONT_2717; const Value t52042 = element(t52041, get(Q2_27105, NM(1153), SITE(32767))); ({ const Value t52043[] = {B12_27149, Value(14.4), get(own8_27147, NM(182), SITE(32768)), Value(sd_27146), i_27142}; call(t52042, t52041, t52043, uint32_t(5)); }); });
}
// function 89514
Value w3108(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const double S37_27120 = num(c.fn->held_()[2]); const Value st4_27106 = c.fn->held_()[3];   
return f3074(K_27104, Q2_27105, 39.7, (-2.9), 90.0, (0.5 * S37_27120), 4.0, ({ Obj* t52120 = object(4); copyInto(t52120, st4_27106); t52120->put(NM(336), Value(true)); t52120->put(NM(1603), Value(0.2)); t52120->put(NM(1604), Value(0.1)); Value{t52120}; }));
}
// rock3 89826
Value f3155(double z_27460, double u_27461, Value K_27423, Value Q2_27424, Value mixc16_27428, Value fog_27440, Value day17_27435) { 
return ({ Value t52812 = ({ const Value t52810[] = {f3150(u_27461, mixc16_27428, day17_27435), fog_27440, Value((u_27461 * 0.4))}; call(mixc16_27428, undefined, t52810, uint32_t(3)); }); f3055(K_27423, Q2_27424, Value(z_27460), t52812, ({ const Value t52811[] = {f3151(u_27461, mixc16_27428, day17_27435), fog_27440, Value((u_27461 * 0.3))}; call(mixc16_27428, undefined, t52811, uint32_t(3)); })); });
}
// function 91592
Value w3288(const Call& c) { (void)c;     Value v_28492 = c[0]; 
return Value((num(v_28492) * 0.7));
}
// leg3 92576
Value f3317(Value q2_28673, Value B12_28660, Value x_28663, Value P14_28662) { 
(void)({ const Value t55501 = B12_28660; ({ const Value t55502[] = {listed({listed({listed({add(x_28663, Value((num(q2_28673) * 1.78))), Value(0.0)}), listed({add(x_28663, Value((num(q2_28673) * 1.8))), Value(1.5)}), listed({add(x_28663, Value((num(q2_28673) * 1.5))), Value(2.3)})}), listed({listed({add(x_28663, Value((num(q2_28673) * 1.8))), Value(1.5)}), listed({add(x_28663, Value((num(q2_28673) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B12_28660, NM(235), SITE(34840)))))), Value(1.0), ({ const Value t55503[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_28662, undefined, t55503, uint32_t(1)); })}; invoke(t55501, NM(246), SITE(34841), t55502, uint32_t(4)); }); });
(void)({ const Value t55504 = B12_28660; ({ const Value t55505[] = {Value((num(add(x_28663, Value((num(q2_28673) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t55506[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_28662, undefined, t55506, uint32_t(1)); })}; invoke(t55504, NM(214), SITE(34842), t55505, uint32_t(5)); }); });
return undefined;
}
// function 94658
Value w3403(const Call& c) { (void)c;   const Value z_29311 = c.fn->held_()[0]; const Value world_29322 = c.fn->held_()[1];  Value q2_29362 = c[0]; 
return Value(((((equal(get(q2_29362, NM(56), SITE(35762)), TX(172)) && ({ Value t56990 = get(q2_29362, NM(108), SITE(35763)); less(t56990, Value((num(z_29311) * 0.8)), 3); })) && less(get(q2_29362, NM(108), SITE(35764)), Value(2000.0), 0)) && !truthy(({ const Value t56991 = get(get(world_29322, NM(78), SITE(35765)), NM(1428), SITE(35766)); ({ const Value t56992[] = {get(q2_29362, NM(85), SITE(35767))}; invoke(t56991, NM(57), SITE(35768), t56992, uint32_t(1)); }); }))) && !equal(get(q2_29362, NM(85), SITE(35769)), TX(2204))));
}
// function 94973
Value w3427(const Call& c) { (void)c;   Box* i_29514 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W8_29528 = num(c.fn->held_()[1]);  Value q2_29546 = c[0]; 
return Value((({ Value t57216 = get(q2_29546, NM(110), SITE(35928)); equal(t57216, i_29514->v); }) && less(get(q2_29546, NM(770), SITE(35929)), Value((W8_29528 - 0.01)), 3)));
}
// function 95313
Value w3457(const Call& c) { (void)c;     Value v_29814 = c[0]; 
return Value((num(v_29814) * 0.86));
}
// bed2 95869
Value f3519(Value K_30204, Value o_30205) { Globals& G = *now_; 
const Value t58988 = K_30204; needObject(t58988); Value c2_30206 = get(t58988, NM(128), SITE(36728)); Value L3_30207 = get(t58988, NM(171), SITE(36729)); Value css12_30208 = get(t58988, NM(233), SITE(36730)); Value PX_30209 = get(t58988, NM(296), SITE(36731)); Value PY_30210 = get(t58988, NM(297), SITE(36732)); Value world_30211 = get(t58988, NM(119), SITE(36733)); const Value t58989 = o_30205; needObject(t58989); Value X02_30212 = get(t58989, NM(117), SITE(36734)); Value M7_30213 = get(t58989, NM(1302), SITE(36735)); Value dX_30214 = get(t58989, NM(1299), SITE(36736)); Value a2_30215 = X02_30212; Value b_30216 = add(X02_30212, Value((num(M7_30213) * num(dX_30214)))); Value d_30217 = ({ const Value t58990[] = {K_30204}; call(G.dayOf2_2950, undefined, t58990, uint32_t(1)); }); double pink_30218 = ({ Value t58993 = ({ const Value t58991[] = {d_30217, Value(104.0), Value(114.0)}; call(G.ease_223, undefined, t58991, uint32_t(3)); }); (num(t58993) * (1.0 - num(({ const Value t58992[] = {d_30217, Value(134.0), Value(146.0)}; call(G.ease_223, undefined, t58992, uint32_t(3)); })))); }); Value leaf4_30219 = ({ const Value t58994 = K_30204; ({ const Value t58995[] = {({ const Value t58996 = K_30204; ({ const Value t58997[] = {({ const Value t58998 = L3_30207; ({ const Value t58999[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t58998, NM(267), SITE(36737), t58999, uint32_t(1)); }); }), Value(0.9)}; invoke(t58996, NM(281), SITE(36738), t58997, uint32_t(2)); }); }), get(L3_30207, NM(78), SITE(36739)), Value(0.1)}; invoke(t58994, NM(234), SITE(36740), t58995, uint32_t(3)); }); }); Value stone2_30220 = ({ const Value t59000 = K_30204; ({ const Value t59001[] = {({ const Value t59002 = K_30204; ({ const Value t59003[] = {({ const Value t59004 = L3_30207; ({ const Value t59005[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t59004, NM(267), SITE(36741), t59005, uint32_t(1)); }); }), Value(0.5)}; invoke(t59002, NM(281), SITE(36742), t59003, uint32_t(2)); }); }), get(L3_30207, NM(78), SITE(36743)), Value(0.14)}; invoke(t59000, NM(234), SITE(36744), t59001, uint32_t(3)); }); }); double al_30221 = (1.0 - num(({ const Value t59006[] = {get(K_30204, NM(370), SITE(36745)), Value(1.2), Value(2.6)}; call(G.ease_223, undefined, t59006, uint32_t(3)); })));

{ double i_30226 = (std::floor((num(a2_30215) / num(get(G.TUB2_3053, NM(303), SITE(36746))))) - 1.0);
for (; less(Value(({ double t59008 = i_30226; (t59008 * num(get(G.TUB2_3053, NM(303), SITE(36747)))); })), b_30216, 0); (i_30226 = (i_30226 + 1.0))) {
{
double p_30227 = ({ double t59011 = ({ double t59010 = i_30226; (t59010 + (0.5 * num(({ const Value t59009[] = {get(world_30211, NM(106), SITE(36748)), Value(4745.0), Value(i_30226)}; call(G.hash_224, undefined, t59009, uint32_t(3)); })))); }); (t59011 * num(get(G.TUB2_3053, NM(303), SITE(36749)))); }); Value q2_30228 = add(Value(p_30227), get(G.TUB2_3053, NM(151), SITE(36750)));
if (((less(q2_30228, Value((num(a2_30215) - 6.0)), 0) || (Jmod(p_30227, 70.0) > 52.0)) || !truthy(f3520(p_30227, q2_30228, K_30204)))) {
continue;
}
const Value t59012 = G.TUB2_3053; needObject(t59012); Value z0_30232 = get(t59012, NM(109), SITE(36751)); Value z1_30233 = get(t59012, NM(328), SITE(36752)); Value h4_30234 = get(t59012, NM(182), SITE(36753));
if (({ Value t59013 = element(f3523(Value(p_30227), z0_30232, h4_30234, PX_30209, PY_30210, world_30211), 1.0); less(t59013, get(K_30204, NM(294), SITE(36754)), 1); })) {
continue;
}
(void)({ Value t59015 = listed({f3523(Value(p_30227), z0_30232, h4_30234, PX_30209, PY_30210, world_30211), f3523(q2_30228, z0_30232, h4_30234, PX_30209, PY_30210, world_30211), f3523(q2_30228, z1_30233, h4_30234, PX_30209, PY_30210, world_30211), f3523(Value(p_30227), z1_30233, h4_30234, PX_30209, PY_30210, world_30211)}); f3524(t59015, ({ const Value t59014[] = {stone2_30220}; call(css12_30208, undefined, t59014, uint32_t(1)); }), c2_30206); });
(void)({ Value t59019 = listed({f3523(Value(p_30227), z1_30233, h4_30234, PX_30209, PY_30210, world_30211), f3523(q2_30228, z1_30233, h4_30234, PX_30209, PY_30210, world_30211), f3523(q2_30228, z1_30233, Value(0.0), PX_30209, PY_30210, world_30211), f3523(Value(p_30227), z1_30233, Value(0.0), PX_30209, PY_30210, world_30211)}); f3524(t59019, ({ const Value t59016[] = {({ const Value t59017 = K_30204; ({ const Value t59018[] = {stone2_30220, G.BLACK20_2945, Value(0.2)}; invoke(t59017, NM(234), SITE(36755), t59018, uint32_t(3)); }); })}; call(css12_30208, undefined, t59016, uint32_t(1)); }), c2_30206); });
(void)({ Value t59025 = listed({f3523(Value((p_30227 + 0.3)), Value((num(z0_30232) - 0.3)), h4_30234, PX_30209, PY_30210, world_30211), ({ double t59020 = (num(q2_30228) - 0.3); f3523(Value(t59020), Value((num(z0_30232) - 0.3)), h4_30234, PX_30209, PY_30210, world_30211); }), ({ double t59021 = (num(q2_30228) - 0.3); f3523(Value(t59021), add(z1_30233, Value(0.3)), h4_30234, PX_30209, PY_30210, world_30211); }), f3523(Value((p_30227 + 0.3)), add(z1_30233, Value(0.3)), h4_30234, PX_30209, PY_30210, world_30211)}); f3524(t59025, ({ const Value t59022[] = {({ const Value t59023 = K_30204; ({ const Value t59024[] = {leaf4_30219, G.BLACK20_2945, Value(0.22)}; invoke(t59023, NM(234), SITE(36756), t59024, uint32_t(3)); }); })}; call(css12_30208, undefined, t59022, uint32_t(1)); }), c2_30206); });
for (Walk t59026(listed({Value(22.0), Value(21.0), Value(20.2)})); t59026.next();) { Value zz_30243 = t59026.now();
{
double m3_30244 = ({ Value t59027 = get(K_30204, NM(181), SITE(36757)); (num(t59027) / num(add(zz_30243, get(K_30204, NM(285), SITE(36758))))); });
for (Walk t59028(listed({Value(0.0), Value(1.0)})); t59028.next();) { Value two7_30245 = t59028.now();
{
(void)({ const Value t59029 = c2_30206; invoke(t59029, NM(159), SITE(36759), nullptr, uint32_t(0)); });
{ double e_30246 = 0.0;
for (; (e_30246 < 9.0); (e_30246 = (e_30246 + 1.0))) {
{
Value r_30247 = ({ const Value t59031[] = {get(world_30211, NM(106), SITE(36760)), Value(double(i32((4780.0 + (num(zz_30243) * 5.0))) | i32(0.0))), Value(({ double t59032 = (i_30226 * 9.0); (t59032 + e_30246); }))}; call(G.hash_224, undefined, t59031, uint32_t(3)); });
if (!equal(Value(double(less(r_30247, Value(0.5), 0))), two7_30245)) {
continue;
}
double X_30248 = ((p_30227 + 0.8) + (({ double t59033 = e_30246; (t59033 * (num(get(G.TUB2_3053, NM(151), SITE(36761))) - 1.6)); }) / 8.0)); const Value t59034 = listOf(f3523(Value(X_30248), zz_30243, Value((num(h4_30234) - 0.05)), PX_30209, PY_30210, world_30211)); Value x_30249 = element(t59034, 0.0); Value y_30250 = element(t59034, 1.0); double w_30251 = ((0.62 + (0.1 * num(r_30247))) * m3_30244); double H6_30252 = ((0.5 + (0.14 * num(r_30247))) * m3_30244);
(void)({ const Value t59035 = c2_30206; ({ const Value t59036[] = {Value((num(x_30249) - w_30251)), y_30250}; invoke(t59035, NM(166), SITE(36762), t59036, uint32_t(2)); }); });
(void)({ const Value t59037 = c2_30206; ({ const Value t59038[] = {Value((num(x_30249) - (w_30251 * 1.02))), Value((num(y_30250) - (H6_30252 * 0.9))), Value((num(x_30249) - (w_30251 * 0.5))), Value((num(y_30250) - (H6_30252 * 1.05))), add(x_30249, Value((w_30251 * 0.1))), Value((num(y_30250) - H6_30252))}; invoke(t59037, NM(213), SITE(36763), t59038, uint32_t(6)); }); });
(void)({ const Value t59039 = c2_30206; ({ const Value t59040[] = {add(x_30249, Value((w_30251 * 0.7))), Value((num(y_30250) - (H6_30252 * 0.98))), add(x_30249, Value((w_30251 * 1.04))), Value((num(y_30250) - (H6_30252 * 0.6))), add(x_30249, Value(w_30251)), y_30250}; invoke(t59039, NM(213), SITE(36764), t59040, uint32_t(6)); }); });
(void)({ const Value t59041 = c2_30206; invoke(t59041, NM(164), SITE(36765), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59045 = ({ const Value t59042[] = {(truthy(two7_30245) ? ({ const Value t59043 = K_30204; ({ const Value t59044[] = {leaf4_30219, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_30207, NM(263), SITE(36766)))))}; invoke(t59043, NM(234), SITE(36767), t59044, uint32_t(3)); }); }) : leaf4_30219), Value(((al_30221 < 0.02) ? 0.8 : (0.8 + (0.2 * al_30221))))}; call(css12_30208, undefined, t59042, uint32_t(2)); }); set(c2_30206, NM(25), t59045, SITE(36768)); t59045; });
(void)({ const Value t59046 = c2_30206; invoke(t59046, NM(161), SITE(36769), nullptr, uint32_t(0)); });
}
}
if ((pink_30218 > 0.05)) {
{
(void)({ const Value t59047 = c2_30206; invoke(t59047, NM(159), SITE(36770), nullptr, uint32_t(0)); });
{ double e_30253 = 0.0;
for (; (e_30253 < 26.0); (e_30253 = (e_30253 + 1.0))) {
{
if (less(({ const Value t59049[] = {get(world_30211, NM(106), SITE(36771)), Value((4750.0 + e_30253)), Value(i_30226)}; call(G.hash_224, undefined, t59049, uint32_t(3)); }), Value((0.8 * pink_30218)), 1)) {
continue;
}
const Value t59055 = listOf(({ double t59054 = ((p_30227 + 0.5) + ({ double t59052 = (num(get(G.TUB2_3053, NM(151), SITE(36772))) - 1.0); (t59052 * num(({ const Value t59050[] = {get(world_30211, NM(106), SITE(36773)), Value((4760.0 + e_30253)), Value(double(i32(({ double t59051 = i_30226; (t59051 + (num(zz_30243) * 7.0)); })) | i32(0.0)))}; call(G.hash_224, undefined, t59050, uint32_t(3)); }))); })); f3523(Value(t59054), zz_30243, add(h4_30234, Value((0.4 * num(({ const Value t59053[] = {get(world_30211, NM(106), SITE(36774)), Value((4770.0 + e_30253)), Value(i_30226)}; call(G.hash_224, undefined, t59053, uint32_t(3)); }))))), PX_30209, PY_30210, world_30211); })); Value x_30254 = element(t59055, 0.0); Value y_30255 = element(t59055, 1.0); double R3_30256 = Jmax(1.1, (0.07 * m3_30244));
(void)({ const Value t59056 = c2_30206; ({ const Value t59057[] = {Value(({ double t59058 = (num(x_30254) - R3_30256); (t59058 - ((num(get(K_30204, NM(370), SITE(36775))) * m3_30244) * 0.3)); })), Value((num(y_30255) - R3_30256)), Value(((2.0 * R3_30256) + ((num(get(K_30204, NM(370), SITE(36776))) * m3_30244) * 0.6))), Value((2.0 * R3_30256))}; invoke(t59056, NM(214), SITE(36777), t59057, uint32_t(4)); }); });
}
} }
(void)({ const Value t59064 = ({ const Value t59059[] = {({ const Value t59060 = K_30204; ({ const Value t59061[] = {({ const Value t59062 = L3_30207; ({ const Value t59063[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t59062, NM(267), SITE(36778), t59063, uint32_t(1)); }); }), get(L3_30207, NM(78), SITE(36779)), Value(0.1)}; invoke(t59060, NM(234), SITE(36780), t59061, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_30204, NM(370), SITE(36781))))))}; call(css12_30208, undefined, t59059, uint32_t(2)); }); set(c2_30206, NM(25), t59064, SITE(36782)); t59064; });
(void)({ const Value t59065 = c2_30206; invoke(t59065, NM(161), SITE(36783), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// area5 95875
Value f3524(Value l_30239, Value col_30240, Value c2_30206) { 
(void)({ const Value t59082 = c2_30206; invoke(t59082, NM(159), SITE(36797), nullptr, uint32_t(0)); });
(void)({ const Value t59083 = l_30239; ({ const Value t59084[] = {Value(function(w3525, "", 2, {c2_30206}, 2))}; invoke(t59083, NM(21), SITE(36798), t59084, uint32_t(1)); }); });
(void)({ const Value t59085 = c2_30206; invoke(t59085, NM(164), SITE(36799), nullptr, uint32_t(0)); });
(void)({ const Value t59086 = col_30240; set(c2_30206, NM(25), t59086, SITE(36800)); t59086; });
(void)({ const Value t59087 = c2_30206; invoke(t59087, NM(161), SITE(36801), nullptr, uint32_t(0)); });
return undefined;
}
// function 96132
Value w3550(const Call& c) { (void)c;   const double x_30374 = num(c.fn->held_()[0]); const double w_30375 = num(c.fn->held_()[1]); const double h4_30379 = num(c.fn->held_()[2]);  Value u_30387 = c[0]; 
return listed({listed({Value((x_30374 + (num(u_30387) * w_30375))), Value(0.4)}), listed({Value((x_30374 + (num(u_30387) * w_30375))), Value((0.4 + h4_30379))})});
}
// function 96265
Value w3564(const Call& c) { (void)c;   const Value G16_30479 = c.fn->held_()[0];  Value __30482 = c[0]; Value e_30483 = c[1]; 
return listed({listed({Value(((num(e_30483) * num(G16_30479)) / 8.0)), Value(0.0)}), listed({Value(((num(e_30483) * num(G16_30479)) / 8.0)), Value(1.2)})});
}
// r 96991
Value f3614(double n3_30943, Value s2_30936) { Globals& G = *now_; 
return ({ const Value t61188[] = {s2_30936, Value(n3_30943), Value(85.0)}; call(G.hash_224, undefined, t61188, uint32_t(3)); });
}
// banks 101012
Value f3677(Value sc_31431, Value L3_31432, Value out10_31433, double S03_31434, Value len2_31435, Value free4_31436) { Globals& G = *now_; 
if (!truthy(({ Value t62059 = G.PLOTS_3202; element(t62059, get(get(get(sc_31431, NM(4), SITE(38249)), NM(78), SITE(38250)), NM(49), SITE(38251))); }))) {
return undefined;
}
Value col_31437 = ({ const Value t62060 = sc_31431; ({ const Value t62061[] = {f742(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t62060, NM(281), SITE(38252), t62061, uint32_t(1)); }); }); Value low9_31438 = f742(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t62062(listed({Value((-1.0)), Value(1.0)})); t62062.next();) { Value side7_31439 = t62062.now();
{

{ double n3_31451 = 8.0;
for (; (n3_31451 <= 10.0); (n3_31451 = (n3_31451 + 1.0))) {
{
Value z0_31452 = ({ Value t62065 = ({ Value t62064 = G.Z4_3199; element(t62064, (n3_31451 + 1.0)); }); add(t62065, Value(((n3_31451 == 10.0) ? 4.0 : 0.0))); }); Value z1_31453 = ({ Value t62066 = G.Z4_3199; element(t62066, n3_31451); });
Value last4_31454 = null;
{ double X_31455 = (S03_31434 + 5.0);
for (; ({ double t62068 = X_31455; less(Value(t62068), add(Value(S03_31434), len2_31435), 0); }); (void)(X_31455 = (X_31455 + 10.0))) {
{
Value r_31456 = ({ double t62069 = X_31455; f3651(sc_31431, Value(t62069), Value(n3_31451), side7_31439); });
if ((!truthy(r_31456) || !truthy(({ const Value t62070[] = {Value(X_31455), Value(4.0)}; call(free4_31436, undefined, t62070, uint32_t(2)); })))) {
{
(void)(last4_31454 = null);
continue;
}
}
{
Value a2_31457 = f3678(Value((X_31455 - 5.0)), z1_31453, sc_31431, out10_31433, side7_31439); Value b_31458 = f3678(Value((X_31455 + 5.0)), z1_31453, sc_31431, out10_31433, side7_31439);
if (truthy(({ const Value t62073 = ({ const Value t62071 = a2_31457; !truthy(t62071) ? t62071 : b_31458; }); !truthy(t62073) ? t62073 : Value((std::fabs(({ Value t62072 = get(a2_31457, NM(182), SITE(38253)); (num(t62072) - num(get(b_31458, NM(182), SITE(38254)))); })) < 3.0)); }))) {
{
(void)({ const Value t62074 = L3_31432; ({ const Value t62075[] = {({ const Value t62076 = a2_31457; ({ const Value t62077[] = {Value((num(get(a2_31457, NM(182), SITE(38255))) - 0.1)), Value((-0.5))}; invoke(t62076, NM(216), SITE(38256), t62077, uint32_t(2)); }); }), ({ const Value t62078 = b_31458; ({ const Value t62079[] = {Value((num(get(b_31458, NM(182), SITE(38257))) - 0.1)), Value((-0.5))}; invoke(t62078, NM(216), SITE(38258), t62079, uint32_t(2)); }); }), ({ const Value t62080 = b_31458; ({ const Value t62081[] = {add(get(b_31458, NM(182), SITE(38259)), Value(0.34)), Value(0.0)}; invoke(t62080, NM(216), SITE(38260), t62081, uint32_t(2)); }); }), ({ const Value t62082 = a2_31457; ({ const Value t62083[] = {add(get(a2_31457, NM(182), SITE(38261)), Value(0.34)), Value(0.0)}; invoke(t62082, NM(216), SITE(38262), t62083, uint32_t(2)); }); }), col_31437, Value(0.0)}; invoke(t62074, NM(1625), SITE(38263), t62075, uint32_t(6)); }); });
(void)({ const Value t62084 = L3_31432; ({ const Value t62085[] = {({ const Value t62086 = a2_31457; ({ const Value t62087[] = {add(get(a2_31457, NM(182), SITE(38264)), Value(0.34)), Value(0.0)}; invoke(t62086, NM(216), SITE(38265), t62087, uint32_t(2)); }); }), ({ const Value t62088 = b_31458; ({ const Value t62089[] = {add(get(b_31458, NM(182), SITE(38266)), Value(0.34)), Value(0.0)}; invoke(t62088, NM(216), SITE(38267), t62089, uint32_t(2)); }); }), ({ const Value t62090 = b_31458; ({ const Value t62091[] = {Value((num(get(b_31458, NM(182), SITE(38268))) - 0.1)), Value(0.5)}; invoke(t62090, NM(216), SITE(38269), t62091, uint32_t(2)); }); }), ({ const Value t62092 = a2_31457; ({ const Value t62093[] = {Value((num(get(a2_31457, NM(182), SITE(38270))) - 0.1)), Value(0.5)}; invoke(t62092, NM(216), SITE(38271), t62093, uint32_t(2)); }); }), low9_31438, Value(0.0)}; invoke(t62084, NM(1625), SITE(38272), t62085, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_31454, null) && ({ Value t62094 = last4_31454; !equal(t62094, element(r_31456, 2.0)); }))) {
{
Value G16_31459 = element(r_31456, 2.0); double M7_31460 = 3.0;
{ double j_31461 = 0.0;
for (; (j_31461 < M7_31460); (j_31461 = (j_31461 + 1.0))) {
{
Value za_31462 = ({ const Value t62096[] = {z0_31452, z1_31453, Value((j_31461 / M7_31460))}; call(G.mix3_221, undefined, t62096, uint32_t(3)); }); Value zb_31463 = ({ const Value t62097[] = {z0_31452, z1_31453, Value(((j_31461 + 1.0) / M7_31460))}; call(G.mix3_221, undefined, t62097, uint32_t(3)); }); Value a2_31464 = f3678(Value((num(G16_31459) - 0.5)), za_31462, sc_31431, out10_31433, side7_31439); Value a22_31465 = f3678(add(G16_31459, Value(0.5)), za_31462, sc_31431, out10_31433, side7_31439); Value b_31466 = f3678(Value((num(G16_31459) - 0.5)), zb_31463, sc_31431, out10_31433, side7_31439); Value b2_31467 = f3678(add(G16_31459, Value(0.5)), zb_31463, sc_31431, out10_31433, side7_31439);
if (((((!truthy(a2_31464) || !truthy(b_31466)) || !truthy(a22_31465)) || !truthy(b2_31467)) || (std::fabs(({ Value t62098 = get(a2_31464, NM(182), SITE(38273)); (num(t62098) - num(get(b_31466, NM(182), SITE(38274)))); })) > 4.0))) {
continue;
}
(void)({ const Value t62099 = L3_31432; ({ const Value t62100[] = {({ const Value t62101 = a2_31464; ({ const Value t62102[] = {add(get(a2_31464, NM(182), SITE(38275)), Value(0.3)), Value(0.0)}; invoke(t62101, NM(216), SITE(38276), t62102, uint32_t(2)); }); }), ({ const Value t62103 = a22_31465; ({ const Value t62104[] = {add(get(a2_31464, NM(182), SITE(38277)), Value(0.3)), Value(0.0)}; invoke(t62103, NM(216), SITE(38278), t62104, uint32_t(2)); }); }), ({ const Value t62105 = b2_31467; ({ const Value t62106[] = {add(get(b_31466, NM(182), SITE(38279)), Value(0.3)), Value(0.0)}; invoke(t62105, NM(216), SITE(38280), t62106, uint32_t(2)); }); }), ({ const Value t62107 = b_31466; ({ const Value t62108[] = {add(get(b_31466, NM(182), SITE(38281)), Value(0.3)), Value(0.0)}; invoke(t62107, NM(216), SITE(38282), t62108, uint32_t(2)); }); }), col_31437, Value(0.0)}; invoke(t62099, NM(1625), SITE(38283), t62100, uint32_t(6)); }); });
Value u_31468 = f3678(Value((num(G16_31459) - 0.5)), za_31462, sc_31431, out10_31433, side7_31439); Value v_31469 = f3678(Value((num(G16_31459) - 0.5)), zb_31463, sc_31431, out10_31433, side7_31439);
(void)({ const Value t62109 = L3_31432; ({ const Value t62110[] = {({ const Value t62111 = u_31468; ({ const Value t62112[] = {Value((num(get(a2_31464, NM(182), SITE(38284))) - 0.1)), Value(0.0)}; invoke(t62111, NM(216), SITE(38285), t62112, uint32_t(2)); }); }), ({ const Value t62113 = u_31468; ({ const Value t62114[] = {add(get(a2_31464, NM(182), SITE(38286)), Value(0.3)), Value(0.0)}; invoke(t62113, NM(216), SITE(38287), t62114, uint32_t(2)); }); }), ({ const Value t62115 = v_31469; ({ const Value t62116[] = {add(get(b_31466, NM(182), SITE(38288)), Value(0.3)), Value(0.0)}; invoke(t62115, NM(216), SITE(38289), t62116, uint32_t(2)); }); }), ({ const Value t62117 = v_31469; ({ const Value t62118[] = {Value((num(get(b_31466, NM(182), SITE(38290))) - 0.1)), Value(0.0)}; invoke(t62117, NM(216), SITE(38291), t62118, uint32_t(2)); }); }), low9_31438, Value(0.0)}; invoke(t62109, NM(1625), SITE(38292), t62110, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_31454 = element(r_31456, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 101259
Value w3692(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_31588 = c.fn->held_()[0];  Value v_31599 = c[0]; Value k2_31600 = c[1]; 
return ({ const Value t62345[] = {Value((num(v_31599) / Jmax(0.04, num(element(lit6_31588, k2_31600))))), Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t62345, uint32_t(3)); });
}
// away3 102425
bool f3797(double X_32440, Value gone2_32438, double G16_32419) { 
return (std::fabs((X_32440 - num(gone2_32438))) < (G16_32419 * 1.2));
}
// oo 104814
double f3850(Value X_32830) { 
return ({ double t64184 = ({ double t64183 = ((-1.85) + (0.17 * std::sin(((num(X_32830) / 4.1) + 1.0)))); (t64183 + (0.08 * std::sin((num(X_32830) / 1.7)))); }); (t64184 + (less(X_32830, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_32830) - 78.0), 2.0)) : 0.0)); });
}
// P14 105253
Value f3905(Value e_33226, double x_33227, double o_33228, double y_33229, Value a2_33174, Value m3_33178) { 
return ({ const Value t64811[] = {add(add(m3_33178, element(e_33226, 0.0)), Value(x_33227)), add(element(e_33226, 1.0), Value(o_33228)), add(element(e_33226, 2.0), Value(y_33229))}; call(a2_33174, undefined, t64811, uint32_t(3)); });
}
// paintBack 105462
Value f3917(Value K0_33371, Value i_33372, Value X_33373) { Globals& G = *now_; 
Value land_33374 = get(get(K0_33371, NM(119), SITE(39592)), NM(78), SITE(39593)); Value zr_33375 = get(i_33372, NM(1707), SITE(39594)); Value z_33376 = get(i_33372, NM(108), SITE(39595)); double m3_33377 = ({ Value t65033 = get(K0_33371, NM(181), SITE(39596)); (num(t65033) / num(add(z_33376, get(K0_33371, NM(285), SITE(39597))))); }); Value x_33378 = ({ const Value t65034 = K0_33371; ({ const Value t65035[] = {X_33373, z_33376}; invoke(t65034, NM(296), SITE(39598), t65035, uint32_t(2)); }); }); double r_33379 = (((num(get(i_33372, NM(770), SITE(39599))) / 2.0) + 70.0) * m3_33377); Value K_33380 = ({ Obj* t65036 = object(6); copyInto(t65036, K0_33371); t65036->put(NM(295), get(i_33372, NM(295), SITE(39600))); t65036->put(NM(388), Value(true)); t65036->put(NM(1593), Value(less(get(i_33372, NM(84), SITE(39601)), Value(0.0), 1))); t65036->put(NM(82), ({ Obj* t65037 = object(3); copyInto(t65037, get(K0_33371, NM(82), SITE(39602))); t65037->put(NM(7), Value((num(x_33378) - r_33379))); t65037->put(NM(4), Value((2.0 * r_33379))); Value{t65037}; })); t65036->put(NM(300), add(x_33378, Value(r_33379))); Value{t65036}; }); double dx_33381 = ({ double t65038 = (num(get(K_33380, NM(1468), SITE(39603))) * num(zr_33375)); (t65038 / num(get(K_33380, NM(181), SITE(39604)))); }); double i0_33382 = (std::floor(((num(X_33373) - num(get(i_33372, NM(770), SITE(39605)))) / dx_33381)) - 1.0); double N8_33383 = (std::ceil(((2.0 * num(get(i_33372, NM(770), SITE(39606)))) / dx_33381)) + 4.0); Value Y_33384 = ({ const Value t65039[] = {Value((N8_33383 + 2.0))}; construct(global(NM(510), SITE(39607)), t65039, uint32_t(1)); });
{ double e_33385 = 0.0;
for (; (e_33385 < (N8_33383 + 2.0)); (e_33385 = (e_33385 + 1.0))) {
(void)({ double t65046 = e_33385; ({ const Value t65045 = ({ const Value t65041 = K_33380; ({ const Value t65042[] = {({ const Value t65043 = get(K_33380, NM(78), SITE(39608)); ({ const Value t65044[] = {Value(((i0_33382 + e_33385) * dx_33381)), zr_33375}; invoke(t65043, NM(53), SITE(39609), t65044, uint32_t(2)); }); }), zr_33375}; invoke(t65041, NM(297), SITE(39610), t65042, uint32_t(2)); }); }); put(Y_33384, Value(t65046), t65045); t65045; }); });
} }
(void)({ const Value t65050 = ({ const Value t65049 = ({ const Value t65048 = get(i_33372, NM(307), SITE(39611)); truthy(t65048) ? t65048 : ({ Value t65047 = G.DRAW_3367; element(t65047, get(land_33374, NM(49), SITE(39612))); }); }); truthy(t65049) ? t65049 : get(land_33374, NM(479), SITE(39613)); }); ({ const Value t65051[] = {K_33380, ({ const Value t65052 = G.Z5_3368; ({ const Value t65053[] = {zr_33375}; invoke(t65052, NM(357), SITE(39614), t65053, uint32_t(1)); }); }), zr_33375, Value(i0_33382), Value(N8_33383), ({ const Value t65054 = K_33380; ({ const Value t65055[] = {Value((i0_33382 * dx_33381)), zr_33375}; invoke(t65054, NM(296), SITE(39615), t65055, uint32_t(2)); }); }), Value(dx_33381), Value(({ double t65056 = (num(get(K_33380, NM(1468), SITE(39616))) * num(zr_33375)); (t65056 / num(add(zr_33375, get(K_33380, NM(285), SITE(39617))))); })), Y_33384}; call(t65050, undefined, t65051, uint32_t(9)); }); });
return undefined;
}
// rest2 107331
Value f3946(Value s2_33522) { Globals& G = *now_; 
Value u_33523 = get(s2_33522, NM(1290), SITE(40296));
if ((equal(get(u_33523, NM(1713), SITE(40297)), TX(2415)) && !truthy(get(u_33523, NM(179), SITE(40298))))) {
(void)f3946(u_33523);
}
(void)({ const bool t65589 = true; set(s2_33522, NM(179), Value(t65589), SITE(40299)); t65589; });
bool small11_33524 = (less(get(s2_33522, NM(4), SITE(40300)), Value(1.7), 0) && !truthy(get(s2_33522, NM(249), SITE(40301)))); Value mid5_33525 = ({ Value t65590 = get(u_33523, NM(96), SITE(40302)); add(t65590, Value((num(get(u_33523, NM(862), SITE(40303))) / 2.0))); });
if (small11_33524) {
{
(void)({ const double t65591 = Jmin(num(get(s2_33522, NM(4), SITE(40304))), 1.2); set(s2_33522, NM(862), Value(t65591), SITE(40305)); t65591; });
(void)({ const Value t65597 = ({ const Value t65592[] = {({ const Value t65593[] = {u_33523, Value(({ Value t65594 = add(get(s2_33522, NM(224), SITE(40306)), Value(0.3)); Jmin(num(t65594), num((truthy(get(u_33523, NM(249), SITE(40309))) ? get(get(u_33523, NM(249), SITE(40307)), NM(225), SITE(40308)) : Value(0.0)))); }))}; call(G.lean2_3416, undefined, t65593, uint32_t(2)); }), get(u_33523, NM(96), SITE(40310)), Value(({ Value t65596 = ({ Value t65595 = get(u_33523, NM(96), SITE(40311)); add(t65595, get(u_33523, NM(862), SITE(40312))); }); (num(t65596) - num(get(s2_33522, NM(862), SITE(40313)))); }))}; call(G.clamp4_220, undefined, t65592, uint32_t(3)); }); set(s2_33522, NM(96), t65597, SITE(40314)); t65597; });
if (truthy(({ const Value t65599 = get(u_33523, NM(249), SITE(40315)); !truthy(t65599) ? t65599 : Value(({ Value t65598 = get(s2_33522, NM(224), SITE(40316)); less(t65598, Value((num(get(get(u_33523, NM(249), SITE(40317)), NM(225), SITE(40318))) - 0.8)), 1); })); }))) {
(void)({ const double t65600 = (num(mid5_33525) - (num(get(s2_33522, NM(862), SITE(40319))) / 2.0)); set(s2_33522, NM(96), Value(t65600), SITE(40320)); t65600; });
}
if (!truthy(get(u_33523, NM(249), SITE(40321)))) {
(void)({ const double t65601 = (num(mid5_33525) - (num(get(s2_33522, NM(862), SITE(40322))) / 2.0)); set(s2_33522, NM(96), Value(t65601), SITE(40323)); t65601; });
}
return undefined;
}
}
if (truthy(({ const Value t65606 = ({ const Value t65605 = ({ const Value t65603 = get(u_33523, NM(249), SITE(40324)); !truthy(t65603) ? t65603 : Value(({ Value t65602 = get(s2_33522, NM(224), SITE(40325)); less(t65602, Value((num(get(get(u_33523, NM(249), SITE(40326)), NM(225), SITE(40327))) - 0.3)), 0); })); }); !truthy(t65605) ? t65605 : Value(({ Value t65604 = get(s2_33522, NM(4), SITE(40328)); less(t65604, Value((0.7 * num(get(u_33523, NM(4), SITE(40329))))), 0); })); }); !truthy(t65606) ? t65606 : Value(!equal(get(get(u_33523, NM(249), SITE(40330)), NM(56), SITE(40331)), TX(1857))); }))) {
{
(void)({ const double t65609 = ({ Value t65608 = get(u_33523, NM(96), SITE(40332)); Jmax(num(t65608), num(({ const Value t65607[] = {u_33523, get(s2_33522, NM(224), SITE(40333))}; call(G.lean2_3416, undefined, t65607, uint32_t(2)); }))); }); set(s2_33522, NM(96), Value(t65609), SITE(40334)); t65609; });
(void)({ const double t65610 = Jmax(0.5, (num(mid5_33525) - num(get(s2_33522, NM(96), SITE(40335))))); set(s2_33522, NM(862), Value(t65610), SITE(40336)); t65610; });
(void)({ const bool t65611 = true; set(s2_33522, NM(1720), Value(t65611), SITE(40337)); t65611; });
return undefined;
}
}
if (({ Value t65612 = get(s2_33522, NM(4), SITE(40338)); less(t65612, Value((0.82 * num(get(u_33523, NM(4), SITE(40339))))), 0); })) {
{
(void)({ const double t65615 = ({ Value t65614 = get(s2_33522, NM(862), SITE(40340)); Jmin(num(t65614), ({ Value t65613 = get(u_33523, NM(862), SITE(40341)); (num(t65613) * (less(get(s2_33522, NM(4), SITE(40342)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_33522, NM(862), Value(t65615), SITE(40343)); t65615; });
(void)({ const double t65616 = (num(mid5_33525) - (num(get(s2_33522, NM(862), SITE(40344))) / 2.0)); set(s2_33522, NM(96), Value(t65616), SITE(40345)); t65616; });
}
} else {
{
(void)({ const Value t65617 = get(u_33523, NM(862), SITE(40346)); set(s2_33522, NM(862), t65617, SITE(40347)); t65617; });
(void)({ const Value t65618 = get(u_33523, NM(96), SITE(40348)); set(s2_33522, NM(96), t65618, SITE(40349)); t65618; });
}
}
return undefined;
}
// function 107550
Value w3969(const Call& c) { (void)c;   const Value r4_33600 = c.fn->held_()[0]; const double g_33612 = num(c.fn->held_()[1]); const Value rise_33607 = c.fn->held_()[2];  Value x_33646 = c[0]; Value y_33647 = c[1]; Value b2_33648 = c[2]; 
return listed({b2_33648, Value((((num(y_33647) - num(get(r4_33600, NM(224), SITE(40676)))) * g_33612) / num(rise_33607)))});
}
// function 107590
Value w3980(const Call& c) { (void)c;   const Value q2_33699 = c.fn->held_()[0]; const double nl_33704 = num(c.fn->held_()[1]);  Value __33714 = c[0]; Value i_33715 = c[1]; 
return ({ Value t66062 = get(q2_33699, NM(224), SITE(40719)); add(t66062, Value(({ Value t66061 = get(q2_33699, NM(182), SITE(40720)); (num(t66061) * (truthy(({ const Value t66060 = get(q2_33699, NM(15), SITE(40721)); !truthy(t66060) ? t66060 : Value(less(get(q2_33699, NM(4), SITE(40722)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_33715)) / nl_33704)))) : (num(i_33715) / nl_33704))); }))); });
}
// function 108273
Value w4102(const Call& c) { (void)c;   const Value t_34383 = c.fn->held_()[0];  Value v_34395 = c[0]; Value k_34396 = c[1]; 
return Value(({ double t66846 = (num(v_34395) * 0.55); (t66846 + (num(element(get(t_34383, NM(891), SITE(41381)), k_34396)) * 0.25)); }));
}
// col 109376
Value f4185(Value X_34873, Value cache2_34760, Value sc_34753, Value S03_34757, Value out10_34755) { 
Value p_34874 = ({ const Value t68073 = cache2_34760; ({ const Value t68074[] = {X_34873}; invoke(t68073, NM(176), SITE(42098), t68074, uint32_t(1)); }); });
if (!truthy(p_34874)) {
(void)({ const Value t68075 = cache2_34760; ({ const Value t68076[] = {X_34873, (p_34874 = ({ const Value t68077 = sc_34753; ({ const Value t68078[] = {add(S03_34757, X_34873), out10_34755}; invoke(t68077, NM(173), SITE(42099), t68078, uint32_t(2)); }); }))}; invoke(t68075, NM(179), SITE(42100), t68076, uint32_t(2)); }); });
}
return p_34874;
}
// mast4 110067
bool f4252(double X_35365, double i0_35324, double G16_35319, double i1_35325) { 
return ((X_35365 > (i0_35324 * G16_35319)) && (X_35365 < (i1_35325 * G16_35319)));
}
// up6 110111
double f4261(Value X_35419, Value hh_35400, double H6_35384, Value a0_35396, Value b0_35397) { 
return (f4256(X_35419, H6_35384, a0_35396, b0_35397) + 1.0);
}
Value w4261(const Call& c) { (void)c; const Value hh_35400 = c.fn->held_()[0]; const double H6_35384 = num(c.fn->held_()[1]); const Value a0_35396 = c.fn->held_()[2]; const Value b0_35397 = c.fn->held_()[3]; return Value(f4261(c[0], hh_35400, H6_35384, a0_35396, b0_35397)); }
// full 112745
Value f4330(Value p_35802) { 
double q2_35803 = (({ double t69443 = ({ double t69441 = ({ Value t69439 = element(p_35802, 0.0); (num(t69439) * num(element(p_35802, 0.0))); }); (t69441 + ({ Value t69440 = element(p_35802, 1.0); (num(t69440) * num(element(p_35802, 1.0))); })); }); (t69443 + ({ Value t69442 = element(p_35802, 2.0); (num(t69442) * num(element(p_35802, 2.0))); })); }) + 1.0);
return ({ Arr* t69444 = array(3); spread(t69444, p_35802); t69444->push(Value(q2_35803)); t69444->push(Value(std::sqrt(q2_35803))); Value{t69444}; });
}
// draw 112947
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   const Value o_35993 = c.fn->held_()[0]; const Value A3_36001 = c.fn->held_()[1];  Value c2_36004 = c[0]; Value k_36005 = c[1]; Value alone_36006 = c[2]; 
(void)({ const Value t69533 = c2_36004; invoke(t69533, NM(31), SITE(43077), nullptr, uint32_t(0)); });
(void)({ Value t69538 = get(o_35993, NM(1393), SITE(43078)); double t69539 = (((-num(get(A3_36001, NM(534), SITE(43079)))) * 100.0) * num(k_36005)); double t69540 = (100.0 * num(k_36005)); f1633(c2_36004, t69538, Value(t69539), Value(0.0), Value(t69540), made(SHAPE(644), {Value(1.0), get(o_35993, NM(267), SITE(43080)), Value(function(w4361, "tone", 1, {}, 2)), TX(294), ({ const Value t69536 = ({ const Value t69535 = ({ const Value t69534 = get(A3_36001, NM(371), SITE(43081)); truthy(t69534) ? t69534 : get(A3_36001, NM(1092), SITE(43082)); }); !truthy(t69535) ? t69535 : Value(!truthy(get(o_35993, NM(540), SITE(43083)))); }); !truthy(t69536) ? t69536 : Value(!truthy(alone_36006)); }), (truthy(get(o_35993, NM(1783), SITE(43087))) ? ({ const Value t69537[] = {get(o_35993, NM(1393), SITE(43084)), get(get(o_35993, NM(267), SITE(43085)), NM(128), SITE(43086))}; call(G.racer_1334, undefined, t69537, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t69541 = c2_36004; invoke(t69541, NM(38), SITE(43088), nullptr, uint32_t(0)); });
return undefined;
}
// draw 112955
Value w4363(const Call& c) { (void)c;   const double tail3_36010 = num(c.fn->held_()[0]); const Value all6_36011 = c.fn->held_()[1];  Value c2_36013 = c[0]; Value k_36014 = c[1]; 
(void)({ const Value t69543 = c2_36013; invoke(t69543, NM(31), SITE(43090), nullptr, uint32_t(0)); });
(void)({ const Value t69544 = c2_36013; ({ const Value t69545[] = {Value((((-tail3_36010) * 100.0) * num(k_36014))), Value(0.0)}; invoke(t69544, NM(180), SITE(43091), t69545, uint32_t(2)); }); });
(void)({ const Value t69546 = all6_36011; ({ const Value t69547[] = {c2_36013, k_36014}; invoke(t69546, NM(307), SITE(43092), t69547, uint32_t(2)); }); });
(void)({ const Value t69548 = c2_36013; invoke(t69548, NM(38), SITE(43093), nullptr, uint32_t(0)); });
return undefined;
}
// function 112965
Value w4372(const Call& c) { (void)c;      
return Value(0.0);
}
// outline 112967
Value f4373(Value side7_36026, double high4_36027, Value c2_36028, double S37_36029, double kS_36030, double y02_36031, Value pipe6_36032) { Globals& G = *now_; 
double k_36033 = Jmin(2.0, (1400.0 / num(get(side7_36026, NM(58), SITE(43106))))); double W8_36034 = (std::ceil((num(get(side7_36026, NM(58), SITE(43107))) * k_36033)) + 8.0); double H6_36035 = (truthy(get(side7_36026, NM(94), SITE(43108))) ? (std::ceil(((high4_36027 + 60.0) * k_36033)) + 4.0) : (std::floor(((y02_36031 / kS_36030) * k_36033)) + 2.0)); Value d_36036 = ({ const Value t69564[] = {Value((W8_36034 * H6_36035))}; construct(global(NM(1137), SITE(43109)), t69564, uint32_t(1)); });
Value a4_36037 = undefined;
if (truthy(get(side7_36026, NM(94), SITE(43110)))) {
{
Value q2_36040 = ({ const Value t69565[] = {Value(W8_36034), Value(H6_36035)}; call(G.sheet5_3615, undefined, t69565, uint32_t(2)); });
(void)({ const Value t69566 = q2_36040; ({ const Value t69567[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_36035 - 2.0))}; invoke(t69566, NM(1039), SITE(43111), t69567, uint32_t(6)); }); });
(void)({ const Value t69568 = side7_36026; ({ const Value t69569[] = {q2_36040, Value(k_36033), Value(true)}; invoke(t69568, NM(307), SITE(43112), t69569, uint32_t(3)); }); });
(void)(a4_36037 = get(({ const Value t69570 = q2_36040; ({ const Value t69571[] = {Value(0.0), Value(0.0), Value(W8_36034), Value(H6_36035)}; invoke(t69570, NM(1040), SITE(43113), t69571, uint32_t(4)); }); }), NM(629), SITE(43114)));
{ double i_36041 = 0.0;
for (; ({ double t69573 = i_36041; less(Value(t69573), lengthOf(d_36036, SITE(43115)), 0); }); (i_36041 = (i_36041 + 1.0))) {
(void)({ double t69576 = i_36041; ({ const Value t69575 = ({ Value t69574 = a4_36037; element(t69574, ((i_36041 * 4.0) + 3.0)); }); put(d_36036, Value(t69576), t69575); t69575; }); });
} }
}
} else {
{
(void)(a4_36037 = get(({ const Value t69577 = c2_36028; ({ const Value t69578[] = {Value(0.0), Value(0.0), Value(S37_36029), Value((std::ceil(y02_36031) + 1.0))}; invoke(t69577, NM(1040), SITE(43116), t69578, uint32_t(4)); }); }), NM(629), SITE(43117)));
Value xs_36042 = ({ const Value t69579 = global(NM(154), SITE(43118)); ({ const Value t69580[] = {made(SHAPE(11), {Value(W8_36034)}), Value(function(w4374, "", 2, {Value(k_36033), Value(kS_36030), Value(S37_36029)}, 2))}; invoke(t69579, NM(100), SITE(43119), t69580, uint32_t(2)); }); });
{ double y_36045 = 0.0;
for (; (y_36045 < H6_36035); (y_36045 = (y_36045 + 1.0))) {
{
double Y_36046 = (num(({ const Value t69582[] = {Value(std::floor((y02_36031 - ((((H6_36035 - 2.5) - y_36045) / k_36033) * kS_36030)))), Value(0.0), Value(std::ceil(y02_36031))}; call(G.clamp4_220, undefined, t69582, uint32_t(3)); })) * S37_36029);
{ double x_36047 = 0.0;
for (; (x_36047 < W8_36034); (x_36047 = (x_36047 + 1.0))) {
(void)({ double t69587 = ({ double t69585 = (y_36045 * W8_36034); (t69585 + x_36047); }); ({ const Value t69586 = ({ Value t69584 = a4_36037; element(t69584, ((num(add(Value(Y_36046), element(xs_36042, x_36047))) * 4.0) + 3.0)); }); put(d_36036, Value(t69587), t69586); t69586; }); });
} }
}
} }
}
}
Value top2_36038 = Value(array()); Value low9_36039 = Value(array());
{ double x_36048 = 0.0;
for (; (x_36048 < W8_36034); (x_36048 = (x_36048 + 1.0))) {
{
Value runs5_36049 = Value(array());
double a2_36050 = (-1.0);
{ double y_36052 = 0.0;
for (; (y_36052 <= H6_36035); (y_36052 = (y_36052 + 1.0))) {
{
bool on13_36053 = ((y_36052 < H6_36035) && less(element(d_36036, ({ double t69590 = (y_36052 * W8_36034); (t69590 + x_36048); })), Value(150.0), 1));
if ((on13_36053 && (a2_36050 < 0.0))) {
(void)(a2_36050 = y_36052);
}
if ((!on13_36053 && (a2_36050 >= 0.0))) {
{
if ((({ double t69591 = y_36052; (t69591 - a2_36050); }) > 2.0)) {
(void)({ const Value t69592 = runs5_36049; ({ const Value t69593[] = {listed({Value(a2_36050), Value(y_36052)})}; invoke(t69592, NM(2), SITE(43120), t69593, uint32_t(1)); }); });
}
(void)(a2_36050 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_36049, SITE(43121)), Value(1.0), 1) && (f4375(({ const Value t69594 = runs5_36049; ({ const Value t69595[] = {Value((-1.0))}; invoke(t69594, NM(53), SITE(43122), t69595, uint32_t(1)); }); }), k_36033) < 9.0)) && (f4375(element(runs5_36049, 0.0), k_36033) > 3.0)) && less(Value((((H6_36035 - 2.0) - num(element(({ const Value t69596 = runs5_36049; ({ const Value t69597[] = {Value((-1.0))}; invoke(t69596, NM(53), SITE(43123), t69597, uint32_t(1)); }); }), 0.0))) / k_36033)), pipe6_36032, 0)) && (({ Value t69602 = element(({ const Value t69598 = runs5_36049; ({ const Value t69599[] = {Value((-1.0))}; invoke(t69598, NM(53), SITE(43124), t69599, uint32_t(1)); }); }), 0.0); (num(t69602) - num(element(({ const Value t69600 = runs5_36049; ({ const Value t69601[] = {Value((-2.0))}; invoke(t69600, NM(53), SITE(43125), t69601, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_36033)))) {
(void)({ const Value t69603 = runs5_36049; invoke(t69603, NM(202), SITE(43126), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_36049, SITE(43127)), Value(1.0), 1) && (f4375(element(runs5_36049, 1.0), k_36033) > 9.0)) && (({ Value t69604 = element(element(runs5_36049, 0.0), 1.0); (num(t69604) - num(element(element(runs5_36049, 0.0), 0.0))); }) < (15.0 * k_36033))) && (({ Value t69605 = element(element(runs5_36049, 1.0), 0.0); (num(t69605) - num(element(element(runs5_36049, 0.0), 1.0))); }) > (2.5 * k_36033)))) {
(void)({ const Value t69606 = runs5_36049; invoke(t69606, NM(242), SITE(43128), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_36049, SITE(43129)))) {
{
(void)({ const Value t69607 = top2_36038; ({ const Value t69608[] = {Value(0.0)}; invoke(t69607, NM(2), SITE(43130), t69608, uint32_t(1)); }); });
(void)({ const Value t69609 = low9_36039; ({ const Value t69610[] = {Value(0.0)}; invoke(t69609, NM(2), SITE(43131), t69610, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t69611 = top2_36038; ({ const Value t69612[] = {Value((((H6_36035 - 2.0) - num(element(element(runs5_36049, 0.0), 0.0))) / k_36033))}; invoke(t69611, NM(2), SITE(43132), t69612, uint32_t(1)); }); });
(void)({ const Value t69613 = low9_36039; ({ const Value t69614[] = {Value((((H6_36035 - 2.0) - num(element(({ const Value t69615 = runs5_36049; ({ const Value t69616[] = {Value((-1.0))}; invoke(t69615, NM(53), SITE(43133), t69616, uint32_t(1)); }); }), 1.0))) / k_36033))}; invoke(t69613, NM(2), SITE(43134), t69614, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(645), {Value(function(w4376, "at", 1, {Value(k_36033), Value(W8_36034), top2_36038, low9_36039}, 2)), Value(function(w4377, "fine", 1, {Value(k_36033), Value(W8_36034), Value(H6_36035), top2_36038, d_36036}, 2)), Value(function(w4380, "inside", 3, {Value(H6_36035), Value(k_36033), Value(W8_36034), d_36036}, 2))});
}
// uH 113178
Value f4403(Value p_36200, Value xH_36126, double kH_36125, double S37_36097, double yH_36127, double zH_36123, double TT_36099) { 
return listed({Value((num(add(xH_36126, Value((num(element(p_36200, 0.0)) * kH_36125)))) / S37_36097)), Value(((yH_36127 - ((num(element(p_36200, 2.0)) - zH_36123) * kH_36125)) / TT_36099))});
}
Value w4403(const Call& c) { (void)c; const Value xH_36126 = c.fn->held_()[0]; const double kH_36125 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double yH_36127 = num(c.fn->held_()[3]); const double zH_36123 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]); return Value(f4403(c[0], xH_36126, kH_36125, S37_36097, yH_36127, zH_36123, TT_36099)); }
// function 113555
Value w4488(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_36103 = c.fn->held_()[0]; const Value E2_36091 = c.fn->held_()[1]; const Value wheelsF_36117 = c.fn->held_()[2]; const Value wheels2_36116 = c.fn->held_()[3]; const Value w_36101 = c.fn->held_()[4]; const Value skin3_36359 = c.fn->held_()[5]; const Value X__36358 = c.fn->held_()[6]; const Value big3_36094 = c.fn->held_()[7]; const Value put6_36142 = c.fn->held_()[8]; const Value W8_36334 = c.fn->held_()[9]; const Value V3_36141 = c.fn->held_()[10]; const double kS_36105 = num(c.fn->held_()[11]); const double S37_36097 = num(c.fn->held_()[12]); const double sideY_36106 = num(c.fn->held_()[13]); const double TT_36099 = num(c.fn->held_()[14]);  Value a2_36636 = c[0]; 
bool rear2_36637 = ({ Value t70961 = get(a2_36636, NM(7), SITE(43842)); less(t70961, Value((num(len2_36103) / 2.0)), 0); }); Value pl_36638 = ({ const Value t70962[] = {get(E2_36091, NM(445), SITE(43843)), Value((num(get(a2_36636, NM(7), SITE(43844))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70962, uint32_t(2)); }); bool out10_36639 = less(pl_36638, Value(0.8), 0); Value from3_36640 = (truthy(({ const bool t70963 = !rear2_36637; !t70963 ? Value(t70963) : lengthOf(wheelsF_36117, SITE(43845)); })) ? wheelsF_36117 : wheels2_36116); double near13_36641 = num(({ const Value t70964 = global(NM(14), SITE(43846)); ({ Arr* t70965 = array(1); spread(t70965, ({ const Value t70966 = from3_36640; ({ const Value t70967[] = {Value(function(w4489, "", 1, {a2_36636}, 2))}; invoke(t70966, NM(16), SITE(43847), t70967, uint32_t(1)); }); })); const Value t70965r = invoke(t70964, NM(287), SITE(43848), t70965->a, uint32_t(t70965->n)); keep(t70965); t70965r; }); })); Value all6_36642 = ({ const Value t70968 = from3_36640; ({ const Value t70969[] = {Value(function(w4490, "", 1, {a2_36636, Value(near13_36641)}, 2))}; invoke(t70968, NM(52), SITE(43849), t70969, uint32_t(1)); }); }); Value one8_36643 = ({ const Value t70972 = ({ const Value t70970 = all6_36642; ({ const Value t70971[] = {Value(function(w4491, "", 2, {}, 2)), null}; invoke(t70970, NM(498), SITE(43850), t70971, uint32_t(2)); }); }); truthy(t70972) ? t70972 : listed({Value(((num(w_36101) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t70973((truthy(({ const bool t70974 = (out10_36639 && rear2_36637); !t70974 ? Value(t70974) : lengthOf(all6_36642, SITE(43851)); })) ? all6_36642 : listed({one8_36643}))); t70973.next();) { Value wr_36648 = t70973.now();
{
Value tyre2_36649 = element(wr_36648, 2.0); double o_36650 = ({ double t70978 = (({ double t70976 = ((num(w_36101) / 2.0) - 1.5); Jmin(t70976, num(({ Value t70975 = element(wr_36648, 0.0); add(t70975, Value((num(element(wr_36648, 2.0)) / 2.0))); }))); }) * num((out10_36639 ? Value(1.0) : pl_36638))); Jmax(t70978, (truthy(skin3_36359) ? (num(({ double t70977 = (num(get(a2_36636, NM(126), SITE(43852))) * 1.3); f4450(Value(t70977), get(a2_36636, NM(7), SITE(43853)), W8_36334, E2_36091, len2_36103); })) - 1.5) : 0.0)); }); Value r_36651 = get(a2_36636, NM(126), SITE(43854)); double G16_36652 = (truthy(({ const Value t70979 = big3_36094; !truthy(t70979) ? t70979 : Value(out10_36639); })) ? 40.0 : 14.0);
for (Walk t70980(listed({Value(1.0), Value((-1.0))})); t70980.next();) { Value sx_36653 = t70980.now();
{ double e_36654 = 0.0;
for (; (e_36654 < G16_36652); (e_36654 = (e_36654 + 1.0))) {
{
double A3_36655 = (((e_36654 / G16_36652) * 2.0) * M_PI); double B12_36656 = ((((e_36654 + 1.0) / G16_36652) * 2.0) * M_PI); Value q2_36658 = listed({f4492(A3_36655, o_36650, sx_36653, r_36651, a2_36636), f4492(B12_36656, o_36650, sx_36653, r_36651, a2_36636), f4492(B12_36656, (o_36650 - num(tyre2_36649)), sx_36653, r_36651, a2_36636), f4492(A3_36655, (o_36650 - num(tyre2_36649)), sx_36653, r_36651, a2_36636)}); Value l_36660 = listed({listed({element(q2_36658, 0.0), f4493(A3_36655)}), listed({element(q2_36658, 1.0), f4493(B12_36656)}), listed({element(q2_36658, 2.0), f4493(B12_36656)}), listed({element(q2_36658, 0.0), f4493(A3_36655)}), listed({element(q2_36658, 2.0), f4493(B12_36656)}), listed({element(q2_36658, 3.0), f4493(A3_36655)})});
for (Walk t70982(l_36660); t70982.next();) { const Value t70983 = listOf(t70982.now()); Value p_36664 = element(t70983, 0.0); Value nn_36665 = element(t70983, 1.0);
(void)f4420(p_36664, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_36665, V3_36141, len2_36103);
}
for (Walk t70984(listed({f4492(A3_36655, o_36650, sx_36653, r_36651, a2_36636), f4492(B12_36656, o_36650, sx_36653, r_36651, a2_36636), listed({Value((num(sx_36653) * o_36650)), r_36651, get(a2_36636, NM(7), SITE(43855))})})); t70984.next();) { Value p_36666 = t70984.now();
(void)({ Value t70986 = ({ Value t70985 = element(p_36666, 2.0); f4418(t70985, element(p_36666, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); }); f4420(p_36666, t70986, Value(0.0), Value(0.0), listed({sx_36653, Value(0.0), Value(0.0)}), V3_36141, len2_36103); });
}
for (Walk t70987(listed({f4492(A3_36655, (o_36650 - num(tyre2_36649)), sx_36653, r_36651, a2_36636), f4492(B12_36656, (o_36650 - num(tyre2_36649)), sx_36653, r_36651, a2_36636), listed({Value((num(sx_36653) * (o_36650 - num(tyre2_36649)))), r_36651, get(a2_36636, NM(7), SITE(43856))})})); t70987.next();) { Value p_36667 = t70987.now();
(void)({ Value t70988 = listed({Value(0.0), Value(0.0)}); f4420(p_36667, t70988, Value(4.0), Value(0.0), listed({Value((-num(sx_36653))), Value(0.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
} }
}
}
}
return undefined;
}
// start3 151046
Value f4876(Value s2_38842, Value c2_38843, Value e_38844, Box* bodily_38616, Box* OWNED2_38615, Box* FAULTS2_38558) { 
(void)f4874(c2_38843, bodily_38616, OWNED2_38615, FAULTS2_38558);
(void)({ const Value t75146 = ({ const Value t75144 = get(s2_38842, NM(1934), SITE(46602)); ({ const Value t75145[] = {Value(function(w4877, "", 1, {c2_38843}, 2))}; invoke(t75144, NM(52), SITE(46603), t75145, uint32_t(1)); }); }); set(s2_38842, NM(1934), t75146, SITE(46604)); t75146; });
(void)({ const Value t75150 = made(SHAPE(723), {get(e_38844, NM(135), SITE(46605)), e_38844, Value(array()), Value(!!truthy(({ Value t75148; t75148 = ({ const Value t75149 = get(e_38844, NM(1095), SITE(46606)); if (t75149.none()) goto L75147; get(t75149, NM(638), SITE(46607)); }); L75147: t75148; }))), Value(array())}); set(c2_38843, NM(449), t75150, SITE(46608)); t75150; });
return undefined;
}
// ok 151265
Value w4908(const Call& c) { (void)c;   Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38934 = c[0]; 
return f4911(s2_38934, own8_38569, stamp3_38568);
}
// waiting 152382
Value f4954(Value s2_39080, Box* n3_38975, Box* ctx_38976, Value D9_38974) { Globals& G = *now_; 
if ((!truthy(get(s2_39080, NM(1983), SITE(47174))) || (f4948(s2_39080, D9_38974) < 1.0))) {
return null;
}
Value x_39081 = f4949(s2_39080, n3_38975, D9_38974); Value p_39082 = ({ const bool t75748 = less(get(x_39081, NM(115), SITE(47175)), Value(18.0), 0); !t75748 ? Value(t75748) : get(get(s2_39080, NM(1983), SITE(47176)), NM(445), SITE(47177)); }); Value k_39083 = ({ const Value t75749 = G.ORDER2_4580; ({ const Value t75750[] = {Value(function(w4955, "", 1, {p_39082, x_39081}, 2))}; invoke(t75749, NM(355), SITE(47178), t75750, uint32_t(1)); }); });
return ({ const Value t75751 = k_39083; truthy(t75751) ? t75751 : null; });
}
Value w4954(const Call& c) { (void)c; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4954(c[0], n3_38975, ctx_38976, D9_38974)); }
// function 153390
Value w5042(const Call& c) { (void)c;   Box* i_39385 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_39387 = c[0]; 
return Value(({ Value t76764 = get(get(l_39387, NM(930), SITE(48015)), NM(110), SITE(48016)); equal(t76764, i_39385->v); }));
}
// clear2 153591
Value f5068(Value p_39493, Value car3_39481) { 
return ({ const Value t77046 = ({ const Value t77044 = get(car3_39481, NM(1911), SITE(48270)); ({ const Value t77045[] = {Value(function(w5069, "", 1, {p_39493}, 2))}; invoke(t77044, NM(52), SITE(48271), t77045, uint32_t(1)); }); }); set(car3_39481, NM(1911), t77046, SITE(48272)); t77046; });
}
// function 155560
Value w5207(const Call& c) { Globals& G = *now_; (void)c;     Value k_39937 = c[0]; 
return get(element(G.GEAR_4715, k_39937), NM(477), SITE(50301));
}
// bury 156661
Value f5285(Value m3_40223, double y_40224, Value f3_40225, double rot_40226, double sc_40227, Value p_40209, Value X_40212, Value g_40213, Value k_40211) { if (missing(rot_40226)) rot_40226 = 0.0; if (missing(sc_40227)) sc_40227 = 1.0; 
return ({ const Value t79726 = p_40209; ({ const Value t79727[] = {({ const Value t79728[] = {m3_40223}; call(X_40212, undefined, t79728, uint32_t(1)); }), add(g_40213, Value((y_40224 * num(k_40211)))), Value(function(w5286, "", 1, {f3_40225, Value(rot_40226), Value(sc_40227)}, 2))}; invoke(t79726, NM(53), SITE(50750), t79727, uint32_t(3)); }); });
}
// at 157524
Value w5338(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_40431 = num(c.fn->held_()[0]); const Value a2_40428 = c.fn->held_()[1]; const Value c2_40426 = c.fn->held_()[2]; const Value x_40434 = c.fn->held_()[3]; const double d_40433 = num(c.fn->held_()[4]); const Value ex_40432 = c.fn->held_()[5]; const Value y02_40435 = c.fn->held_()[6]; const Value up6_40430 = c.fn->held_()[7];  Value t_40439 = c[0]; 
if (less(t_40439, Value(cut3_40431), 3)) {
{
Value q2_40442 = ({ const Value t80137 = a2_40428; ({ const Value t80138[] = {t_40439}; invoke(t80137, NM(53), SITE(51050), t80138, uint32_t(1)); }); });
for (Walk t80139(get(q2_40442, NM(2189), SITE(51051))); t80139.next();) { Value m4_40443 = t80139.now();
(void)({ const Value t80140 = get(c2_40426, NM(909), SITE(51052)); set(m4_40443, NM(909), t80140, SITE(51053)); t80140; });
}
return q2_40442;
}
}
double run9_40440 = ({ Value t80143 = ({ const Value t80141[] = {t_40439, Value(0.6), Value(0.75)}; call(G.S16_4930, undefined, t80141, uint32_t(3)); }); (num(t80143) * (1.0 - (0.55 * num(({ const Value t80142[] = {t_40439, Value(1.5), Value(cut3_40431)}; call(G.S16_4930, undefined, t80142, uint32_t(3)); }))))); }); Value m3_40441 = ({ const Value t80144[] = {t_40439, get(c2_40426, NM(909), SITE(51054)), x_40434, Value(d_40433), made(SHAPE(104), {(less(t_40439, Value(0.7), 0) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4937, undefined, t80144, uint32_t(5)); });
if (less(t_40439, Value(0.7), 0)) {
(void)({ const Value t80145[] = {m3_40441, add(ex_40432, Value((d_40433 * 0.12))), add(y02_40435, Value((0.03 * num(({ const Value t80146[] = {Value(Jmin(num(t_40439), 0.6)), Value(0.02)}; call(G.swing2_4918, undefined, t80146, uint32_t(2)); })))))}; call(G.reach5_4933, undefined, t80145, uint32_t(3)); });
} else {
(void)({ const Value t80147[] = {m3_40441, add(ex_40432, Value((d_40433 * 0.5))), Value((G.LIE_4932 + 0.34))}; call(G.reach5_4933, undefined, t80147, uint32_t(3)); });
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40430}), listed({m3_40441}), listed({({ const Value t80148[] = {x_40434, Value(d_40433)}; call(G.board7_4934, undefined, t80148, uint32_t(2)); })}), listed({Value(function(w5339, "", 1, {ex_40432, t_40439, Value(run9_40440), y02_40435}, 2))})});
}
// function 158013
Value w5391(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40625 = c[0]; 
return ({ const Value t80605[] = {p2_40625, made(SHAPE(863), {TX(4050), TX(4051)})}; call(G.under8_4971, undefined, t80605, uint32_t(2)); });
}
// f3 158794
double f5448(double a2_40859, Value u_40857, double W8_40822) { 
return (truthy(u_40857) ? (W8_40822 - a2_40859) : a2_40859);
}
// function 158954
Value w5469(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40915 = c[0]; 
return ({ const Value t81449[] = {p3_40915, made(SHAPE(570), {TX(4073)})}; call(G.mug_1529, undefined, t81449, uint32_t(2)); });
}
// function 158955
Value w5470(const Call& c) { (void)c;     Value p3_40916 = c[0]; 
(void)({ const Value t81450 = p3_40916; ({ const Value t81451[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4121)}; invoke(t81450, NM(126), SITE(51710), t81451, uint32_t(5)); }); });
(void)({ const Value t81452 = p3_40916; ({ const Value t81453[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4121)}; invoke(t81452, NM(126), SITE(51711), t81453, uint32_t(5)); }); });
(void)({ const Value t81454 = p3_40916; ({ const Value t81455[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4164), Value(0.0)}; invoke(t81454, NM(126), SITE(51712), t81455, uint32_t(6)); }); });
return undefined;
}
// function 159661
Value w5514(const Call& c) { (void)c;   const double L3_41045 = num(c.fn->held_()[0]);  Value p3_41046 = c[0]; 
return ({ const Value t81953 = p3_41046; ({ const Value t81954[] = {Value(0.5), Value(function(w5515, "", 0, {p3_41046, Value(L3_41045)}, 2))}; invoke(t81953, NM(984), SITE(51987), t81954, uint32_t(2)); }); });
}
// function 159740
Value w5537(const Call& c) { (void)c;     Value p2_41078 = c[0]; 
(void)({ const Value t82061 = p2_41078; ({ const Value t82062[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4288), Value(1.0), Value(0.004)}; invoke(t82061, NM(126), SITE(52039), t82062, uint32_t(7)); }); });
(void)({ const Value t82063 = p2_41078; ({ const Value t82064[] = {TX(4312), Value(0.15), Value(0.125), Value(0.05), TX(3825)}; invoke(t82063, NM(122), SITE(52040), t82064, uint32_t(5)); }); });
(void)({ const Value t82065 = p2_41078; ({ const Value t82066[] = {TX(4313), Value(0.15), Value(0.07), Value(0.04), TX(3825)}; invoke(t82065, NM(122), SITE(52041), t82066, uint32_t(5)); }); });
(void)({ const Value t82067 = p2_41078; ({ const Value t82068[] = {TX(4314), Value(0.15), Value(0.02), Value(0.046), TX(3909)}; invoke(t82067, NM(122), SITE(52042), t82068, uint32_t(5)); }); });
return undefined;
}
// function 161543
Value w5770(const Call& c) { Globals& G = *now_; (void)c;   const Value x_41871 = c.fn->held_()[0]; const Value y_41872 = c.fn->held_()[1]; const double u_41870 = num(c.fn->held_()[2]); const Value t_41869 = c.fn->held_()[3]; const Value f3_41873 = c.fn->held_()[4];  Value p_41875 = c[0]; 
(void)({ const Value t83658[] = {p_41875, x_41871, y_41872, Value((0.5 + (0.5 * u_41870)))}; call(G.caliper_1503, undefined, t83658, uint32_t(4)); });
if (less(t_41869, Value(1.4), 1)) {
for (Walk t83659(listed({Value(0.0), Value(1.0)})); t83659.next();) { Value n3_41876 = t83659.now();
(void)({ const Value t83660 = p_41875; ({ const Value t83661[] = {Value(({ double t83663 = (num(x_41871) - 0.02); (t83663 + ({ double t83662 = (num(n3_41876) * 0.07); (t83662 * num(add(Value(1.0), f3_41873))); })); })), ({ const Value t83664[] = {Value((num(y_41872) - 0.04)), Value(0.0), Value((num(f3_41873) * num(f3_41873)))}; call(G.mix27_5137, undefined, t83664, uint32_t(3)); }), Value(0.045), Value((less(f3_41873, Value(1.0), 0) ? 0.03 : 0.008)), TX(4501), Value(0.6)}; invoke(t83660, NM(126), SITE(53053), t83661, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83665[] = {t_41869, Value(2.0), Value(2.6)}; call(G.on8_5142, undefined, t83665, uint32_t(3)); }))) {
(void)({ const Value t83666 = p_41875; ({ const Value t83667[] = {({ const Value t83668[] = {add(x_41871, Value(0.12)), Value((num(x_41871) - 0.02)), ({ const Value t83669[] = {t_41869, Value(2.0), Value(2.5)}; call(G.S21_5141, undefined, t83669, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83668, uint32_t(3)); }), Value((num(y_41872) - 0.02)), Value(0.04), Value(0.045), TX(4502), Value(0.8)}; invoke(t83666, NM(126), SITE(53054), t83667, uint32_t(6)); }); });
}
return undefined;
}
// hoisting 161633
Value f5795(Value c2_41950, Value G16_41951, Value y_41952, double dx_41953, double pump_41954) { Globals& G = *now_; 
const Value t83807 = ({ const Value t83806[] = {G16_41951}; call(G.arch3_5150, undefined, t83806, uint32_t(1)); }); needObject(t83807); Value d_41955 = get(t83807, NM(217), SITE(53121)); Value post2_41956 = get(t83807, NM(882), SITE(53122)); Value out10_41957 = get(t83807, NM(924), SITE(53123)); Value hook_41958 = add(add(y_41952, get(G16_41951, NM(200), SITE(53124))), Value(0.2)); double arm3_41959 = std::asin(num(({ const Value t83808[] = {Value(((num(add(hook_41958, Value(0.1))) - 1.42) / Jmax(num(out10_41957), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp40_5138, undefined, t83808, uint32_t(3)); }))); double L3_41960 = ((num(out10_41957) / std::cos(arm3_41959)) - 0.2); Value X_41961 = add(post2_41956, Value((num(d_41955) * dx_41953)));
return made(SHAPE(974), {X_41961, d_41955, Value(function(w5796, "draw", 2, {X_41961, Value(arm3_41959), Value(L3_41960), Value(pump_41954), y_41952, G16_41951, d_41955, out10_41957}, 2)), Value((num(X_41961) - (num(d_41955) * num(out10_41957))))});
}
// function 161661
Value w5801(const Call& c) { (void)c;   const Value h4_41978 = c.fn->held_()[0]; const Value i_41974 = c.fn->held_()[1]; const double swing3_41979 = num(c.fn->held_()[2]); const Value c2_41969 = c.fn->held_()[3];  Value p_41981 = c[0]; 
return ({ const Value t83850 = h4_41978; ({ const Value t83851[] = {p_41981, i_41974, made(SHAPE(875), {Value(swing3_41979), ({ const bool t83852 = equal(get(c2_41969, NM(909), SITE(53152)), TX(2884)); !t83852 ? Value(t83852) : Value(0.0); })})}; invoke(t83850, NM(307), SITE(53153), t83851, uint32_t(3)); }); });
}
// fx 161807
Value w5837(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42099 = c.fn->held_()[0]; const Value wux_42101 = c.fn->held_()[1]; const Value wy_42096 = c.fn->held_()[2]; const Value t_42098 = c.fn->held_()[3]; const Value gr_42103 = c.fn->held_()[4]; const Value gx_42104 = c.fn->held_()[5];  Value x_42107 = c[0]; Value V3_42108 = c[1]; Value X_42109 = c[2]; 
if (truthy(arc2_42099)) {
(void)({ const Value t84056[] = {x_42107, ({ const Value t84057[] = {wux_42101}; call(X_42109, undefined, t84057, uint32_t(1)); }), Value(({ Value t84058 = get(V3_42108, NM(8), SITE(53262)); (num(t84058) - (num(wy_42096) * num(get(V3_42108, NM(135), SITE(53263))))); })), get(V3_42108, NM(135), SITE(53264)), t_42098, Value(22.0), Value(0.7)}; call(G.sparks2_4903, undefined, t84056, uint32_t(7)); });
}
if (truthy(gr_42103)) {
(void)({ const Value t84059[] = {x_42107, ({ const Value t84060[] = {gx_42104}; call(X_42109, undefined, t84060, uint32_t(1)); }), Value(({ Value t84062 = get(V3_42108, NM(8), SITE(53265)); (num(t84062) - ({ Value t84061 = add(wy_42096, Value(0.045)); (num(t84061) * num(get(V3_42108, NM(135), SITE(53266)))); })); })), get(V3_42108, NM(135), SITE(53267)), t_42098, wy_42096}; call(G.stream5_5153, undefined, t84059, uint32_t(6)); });
}
return undefined;
}
// function 161821
Value w5840(const Call& c) { (void)c;     Value p_42117 = c[0]; 
return Value(0.0);
}
// function 164381
Value w5904(const Call& c) { (void)c;   const Value g_42444 = c.fn->held_()[0]; const Value G16_42425 = c.fn->held_()[1]; const Value d_42423 = c.fn->held_()[2]; const Value t_42438 = c.fn->held_()[3];  Value p_42446 = c[0]; 
return ({ const Value t84665 = p_42446; ({ const Value t84666[] = {g_42444, Value(0.0), Value(function(w5905, "", 1, {G16_42425, d_42423, t_42438}, 2))}; invoke(t84665, NM(431), SITE(53711), t84666, uint32_t(3)); }); });
}
// function 164425
Value w5919(const Call& c) { (void)c;   const Value q2_42489 = c.fn->held_()[0];  Value o2_42493 = c[0]; 
return Value(({ Value t84792 = get(o2_42493, NM(49), SITE(53807)); equal(t84792, get(q2_42489, NM(49), SITE(53808))); }));
}
// function 170303
Value w6001(const Call& c) { (void)c;     Value p2_42841 = c[0]; 
(void)({ const Value t85460 = p2_42841; ({ const Value t85461[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t85460, NM(315), SITE(54331), t85461, uint32_t(4)); }); });
(void)({ const Value t85462 = p2_42841; ({ const Value t85463[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1040), {Value(1.0), Value(1.0), Value(false)})}; invoke(t85462, NM(930), SITE(54332), t85463, uint32_t(5)); }); });
return undefined;
}
// front5 174522
Value f6061() { Globals& G = *now_; 
(void)({ Value t86262 = ({ const Value t86260[] = {TX(4842)}; call(G.__5552, undefined, t86260, uint32_t(1)); }); ({ const Value t86261 = get(get(G.drivers_4338, NM(939), SITE(55215)), NM(64), SITE(55216)); set(t86262, NM(2316), t86261, SITE(55217)); t86261; }); });
return undefined;
}
// constructor 438
Value w6155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87755 = c[0]; if (t87755.undef()) t87755 = Value(0.7); Value hz_43279 = t87755; Value t87756 = c[1]; if (t87756.undef()) t87756 = Value(6.0); Value follow2_43280 = t87756; Value t87757 = c[2]; if (t87757.undef()) t87757 = Value(60.0); Value every_43281 = t87757; 
(void)({ const Value t87758 = hz_43279; set(self, NM(2467), t87758, SITE(56887)); t87758; });
(void)({ const Value t87759 = follow2_43280; set(self, NM(2468), t87759, SITE(56888)); t87759; });
(void)({ const Value t87760 = every_43281; set(self, NM(304), t87760, SITE(56889)); t87760; });
(void)({ const Value t87761 = Value(object()); set(self, NM(235), t87761, SITE(56890)); t87761; });
return self;
}
// function 1005
Value w6245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_43644 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_43613 = c.fn->held_()[1]; const double y02_43645 = num(c.fn->held_()[2]); const double H6_43612 = num(c.fn->held_()[3]); Box* on13_43646 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_43608 = c.fn->held_()[5];  Value q2_43647 = c[0]; Value n3_43648 = c[1]; 
if (!less(n3_43648, Value(3.0), 1)) {
return undefined;
}
Value v_43649 = (truthy(k_43644->v) ? Value(({ double t88537 = ((num(q2_43647) * 30000.0) / M_PI); (t88537 / (num(n3_43648) * 100.0)); })) : q2_43647); Value p_43650 = listed({({ const Value t88538[] = {Value((num(n3_43648) * 100.0))}; call(X_43613, undefined, t88538, uint32_t(1)); }), Value((y02_43645 - (num(({ const Value t88539[] = {Value((num(v_43649) / num(({ Value t88540 = get(self, NM(13), SITE(57589)); element(t88540, k_43644->v); }))))}; call(G.clamp_34, undefined, t88539, uint32_t(1)); })) * (H6_43612 - 20.0))))});
if (truthy(on13_43646->v)) { (void)({ const Value t88541 = x_43608; ({ Arr* t88542 = array(1); spread(t88542, p_43650); const Value t88542r = invoke(t88541, NM(165), SITE(57590), t88542->a, uint32_t(t88542->n)); keep(t88542); t88542r; }); });
 } else { (void)({ const Value t88543 = x_43608; ({ Arr* t88544 = array(1); spread(t88544, p_43650); const Value t88544r = invoke(t88543, NM(166), SITE(57591), t88544->a, uint32_t(t88544->n)); keep(t88544); t88544r; }); });
 }
(void)(on13_43646->v = Value(true));
return undefined;
}
// function 1013
Value w6246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_43612 = num(c.fn->held_()[0]); const Value w_43609 = c.fn->held_()[1]; const Value X_43613 = c.fn->held_()[2]; const Value t_43607 = c.fn->held_()[3]; const Value x_43608 = c.fn->held_()[4];  Value v_43651 = c[0]; Value k_43652 = c[1]; 
double y02_43653 = (H6_43612 * num(add(k_43652, Value(1.0)))); double py2_43654 = (y02_43653 - (num(({ const Value t88545[] = {Value((num(v_43651) / num(element(get(self, NM(13), SITE(57592)), k_43652))))}; call(G.clamp_34, undefined, t88545, uint32_t(1)); })) * (H6_43612 - 20.0))); double px3_43655 = Jmin(num(w_43609), num(({ const Value t88546[] = {get(t_43607, NM(0), SITE(57593))}; call(X_43613, undefined, t88546, uint32_t(1)); })));
(void)({ const Value t88547 = TX(2423); set(x_43608, NM(158), t88547, SITE(57594)); t88547; });
(void)({ const double t88548 = 1.0; set(x_43608, NM(162), Value(t88548), SITE(57595)); t88548; });
(void)({ const Value t88549 = x_43608; invoke(t88549, NM(159), SITE(57596), nullptr, uint32_t(0)); });
(void)({ const Value t88550 = x_43608; ({ const Value t88551[] = {Value(px3_43655), Value(y02_43653)}; invoke(t88550, NM(166), SITE(57597), t88551, uint32_t(2)); }); });
(void)({ const Value t88552 = x_43608; ({ const Value t88553[] = {Value(px3_43655), Value(py2_43654)}; invoke(t88552, NM(165), SITE(57598), t88553, uint32_t(2)); }); });
(void)({ const Value t88554 = x_43608; invoke(t88554, NM(163), SITE(57599), nullptr, uint32_t(0)); });
(void)({ const Value t88555 = get(G.C_30, NM(37), SITE(57600)); set(x_43608, NM(25), t88555, SITE(57601)); t88555; });
(void)({ const Value t88556 = x_43608; invoke(t88556, NM(159), SITE(57602), nullptr, uint32_t(0)); });
(void)({ const Value t88557 = x_43608; ({ const Value t88558[] = {Value(px3_43655), Value(py2_43654), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t88557, NM(175), SITE(57603), t88558, uint32_t(5)); }); });
(void)({ const Value t88559 = x_43608; invoke(t88559, NM(161), SITE(57604), nullptr, uint32_t(0)); });
return undefined;
}
// mph 1091
bool f6257(Value U2_43695) { 
return equal(get(U2_43695, NM(115), SITE(57664)), TX(659));
}
// function 1302
Value w6280(const Call& c) { (void)c;   const Value p_43861 = c.fn->held_()[0]; const Value names6_43863 = c.fn->held_()[1];  const Value t88935 = listOf(c[0]); Value x_43864 = element(t88935, 0.0); Value y_43865 = element(t88935, 1.0); Value i_43866 = c[1]; 
(void)({ const Value t88936 = p_43861; ({ const Value t88937[] = {x_43864, y_43865, Value(22.5), TX(5192)}; invoke(t88936, NM(231), SITE(57845), t88937, uint32_t(4)); }); });
(void)({ const Value t88938 = p_43861; ({ const Value t88939[] = {x_43864, y_43865, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1122), {Value(4.0), element(names6_43863, i_43866), TX(5251), Value(1.3), TX(5239), Value(6.8), Value(0.56)})}; invoke(t88938, NM(1133), SITE(57846), t88939, uint32_t(6)); }); });
return undefined;
}
// function 2316
Value w6357(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44404 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44409 = c.fn->held_()[3]; const Value hub2_44410 = c.fn->held_()[4];  Value f3_44411 = c[0]; Value i_44412 = c[1]; 
const Value t90437 = listOf(element(get(self, NM(1154), SITE(58719)), i_44412)); Value x_44413 = element(t90437, 0.0); Value y_44414 = element(t90437, 1.0); double r_44415 = (less(i_44412, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t90438 = p_44404; ({ const Value t90439[] = {x_44413, add(y_44414, Value(6.0)), ({ const Value t90440[] = {Value(((-60.0) + (120.0 * num(({ const Value t90441[] = {f3_44411, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90441, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90440, uint32_t(1)); }), TX(5207), Value(r_44415), Value(2.0), N8_44409, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90438, NM(552), SITE(58720), t90439, uint32_t(9)); }); });
(void)({ const Value t90442 = p_44404; ({ const Value t90443[] = {x_44413, add(y_44414, Value(6.0)), Value(3.0), hub2_44410}; invoke(t90442, NM(231), SITE(58721), t90443, uint32_t(4)); }); });
return undefined;
}
// function 2739
Value w6392(const Call& c) { (void)c;   const Value p_44655 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value Y_44658 = c.fn->held_()[2];  const Value t91078 = listOf(c[0]); Value x_44679 = element(t91078, 0.0); Value y_44680 = element(t91078, 1.0); Value n4_44681 = element(t91078, 2.0); Value b_44682 = element(t91078, 3.0); Value i_44683 = c[1]; 
double r_44684 = (less(i_44683, Value(3.0), 1) ? 17.0 : (truthy(i_44683) ? 12.2 : 16.0));
(void)({ const Value t91079 = p_44655; ({ const Value t91080[] = {x_44679, y_44680, Value((r_44684 + 0.8)), TX(5549)}; invoke(t91079, NM(231), SITE(59084), t91080, uint32_t(4)); }); });
(void)({ const Value t91081 = p_44655; ({ const Value t91082[] = {x_44679, y_44680, Value(r_44684), TX(4480), TX(5673)}; invoke(t91081, NM(683), SITE(59085), t91082, uint32_t(5)); }); });
(void)({ const Value t91083 = p_44655; ({ const Value t91084[] = {x_44679, y_44680, Value((r_44684 + 0.3)), Value(0.7), TX(5674)}; invoke(t91083, NM(47), SITE(59086), t91084, uint32_t(5)); }); });
{ double k_44685 = 0.0;
for (; (k_44685 <= 8.0); (k_44685 = (k_44685 + 1.0))) {
{
Value g_44686 = ({ const Value t91086[] = {Value(((-52.0) + (k_44685 * 13.0)))}; call(clk2_43684, undefined, t91086, uint32_t(1)); }); double c2_44687 = std::cos(num(g_44686)); double s2_44688 = std::sin(num(g_44686)); bool h4_44689 = (((!equal(i_44683, Value(0.0)) && !equal(i_44683, Value(2.0))) && (k_44685 == 8.0)) || (equal(i_44683, Value(2.0)) && (k_44685 == 0.0)));
(void)({ const Value t91087 = p_44655; ({ const Value t91088[] = {(h4_44689 ? TX(5676) : Y_44658), Value((truthy(Jmod(k_44685, 4.0)) ? 1.2 : 2.0)), add(x_44679, Value((c2_44687 * (r_44684 - 1.6)))), add(y_44680, Value((s2_44688 * (r_44684 - 1.6)))), add(x_44679, Value((c2_44687 * (r_44684 - (truthy(Jmod(k_44685, 4.0)) ? 3.0 : 4.6))))), add(y_44680, Value((s2_44688 * (r_44684 - (truthy(Jmod(k_44685, 4.0)) ? 3.0 : 4.6)))))}; invoke(t91087, NM(48), SITE(59087), t91088, uint32_t(6)); }); });
}
} }
(void)({ const Value t91089 = p_44655; ({ const Value t91090[] = {n4_44681, x_44679, add(y_44680, Value((r_44684 * 0.6))), Value(((less(i_44683, Value(0.0), 1) && less(i_44683, Value(4.0), 0)) ? 4.2 : 4.8)), Y_44658, made(SHAPE(1123), {Value(3.6), Value((r_44684 * 1.4))})}; invoke(t91089, NM(596), SITE(59088), t91090, uint32_t(6)); }); });
return undefined;
}
// max 2775
Value w6395(const Call& c) { (void)c;     Value r_44704 = c[0]; 
return Value((std::ceil(((num(r_44704) * 1.1) / 1000.0)) * 1000.0));
}
// back 2939
Value w6413(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44809 = c[0]; Value S37_44810 = c[1]; Value D9_44811 = c[2]; 
Value W8_44812 = TX(5709); Value st4_44813 = made(SHAPE(1085), {Value(0.8), Value(0.14), Value(0.6)}); Value dim12_44814 = TX(5710);
(void)({ const Value t91381 = p_44809; ({ const Value t91382[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5711), TX(5158), Value(1.4)}; invoke(t91381, NM(278), SITE(59254), t91382, uint32_t(5)); }); });
(void)({ const Value t91383 = p_44809; ({ const Value t91384[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t91385 = p_44809; ({ const Value t91386[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5712), TX(5713), TX(5714)}; invoke(t91385, NM(1062), SITE(59255), t91386, uint32_t(7)); }); }), TX(5715), Value(1.0)}; invoke(t91383, NM(278), SITE(59256), t91384, uint32_t(5)); }); });
for (Walk t91387(listed({Value((-56.0)), Value(56.0)})); t91387.next();) { Value X_44815 = t91387.now();
(void)({ const Value t91388 = p_44809; ({ const Value t91389[] = {X_44815, Value((-6.0)), Value(61.0), TX(376)}; invoke(t91388, NM(231), SITE(59257), t91389, uint32_t(4)); }); });
}
for (Walk t91390(get(self, NM(1154), SITE(59258))); t91390.next();) { const Value t91391 = listOf(t91390.now()); Value X_44816 = element(t91391, 0.0); Value y_44817 = element(t91391, 1.0);
(void)({ const Value t91392 = p_44809; ({ const Value t91393[] = {X_44816, y_44817, Value(27.0), TX(376)}; invoke(t91392, NM(231), SITE(59259), t91393, uint32_t(4)); }); });
}
(void)({ const Value t91394 = p_44809; ({ const Value t91395[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5716), TX(5717), Value(0.8)}; invoke(t91394, NM(82), SITE(59260), t91395, uint32_t(8)); }); });
for (Walk t91396(listed({Value((-1.0)), Value(1.0)})); t91396.next();) { Value s2_44818 = t91396.now();
{
(void)({ const Value t91397 = p_44809; ({ const Value t91398[] = {Value(((num(s2_44818) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5718), TX(5719), Value(0.8)}; invoke(t91397, NM(82), SITE(59261), t91398, uint32_t(8)); }); });
(void)({ const Value t91399 = p_44809; ({ const Value t91400[] = {listed({Value((num(s2_44818) * 22.0)), Value((-66.0)), Value((num(s2_44818) * 14.0)), Value((-72.0)), Value((num(s2_44818) * 14.0)), Value((-69.0)), Value((num(s2_44818) * 7.0)), Value((-69.0)), Value((num(s2_44818) * 7.0)), Value((-63.0)), Value((num(s2_44818) * 14.0)), Value((-63.0)), Value((num(s2_44818) * 14.0)), Value((-60.0))}), Value(0.0), TX(5715)}; invoke(t91399, NM(278), SITE(59262), t91400, uint32_t(3)); }); });
}
}
(void)({ const Value t91401[] = {p_44809, Value((-56.0)), Value((-6.0)), Value(57.0), f6255(D9_44811, TOP13_43706, bodyOf3_43696), made(SHAPE(1134), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t91402 = object(2); copyInto(t91402, st4_44813); t91402->put(NM(4), Value(0.7)); Value{t91402}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_43714, undefined, t91401, uint32_t(6)); });
(void)({ const Value t91403 = p_44809; ({ const Value t91404[] = {get(U2_43695, NM(115), SITE(59263)), Value((-56.0)), Value((-24.0)), Value(6.6), W8_44812}; invoke(t91403, NM(596), SITE(59264), t91404, uint32_t(5)); }); });
(void)({ const Value t91405 = p_44809; ({ const Value t91406[] = {S37_44810, Value(57.0), made(SHAPE(1114), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44812, W8_44812, W8_44812})})}; invoke(t91405, NM(2508), SITE(59265), t91406, uint32_t(3)); }); });
{ Value r_44819 = get(S37_44810, NM(1097), SITE(59266));
for (; ({ Value t91408 = r_44819; less(t91408, get(S37_44810, NM(288), SITE(59267)), 2); }); (void)(r_44819 = add(r_44819, Value(100.0)))) {
{
Value a2_44820 = ({ const Value t91409 = p_44809; ({ const Value t91410[] = {S37_44810, r_44819}; invoke(t91409, NM(1385), SITE(59268), t91410, uint32_t(2)); }); }); double c2_44821 = std::cos(num(a2_44820)); double s2_44822 = std::sin(num(a2_44820));
(void)({ const Value t91411 = p_44809; ({ const Value t91412[] = {TX(5720), Value(2.0), Value((56.0 + (c2_44821 * 57.0))), Value(((-6.0) + (s2_44822 * 57.0))), Value((56.0 + (c2_44821 * 49.0))), Value(((-6.0) + (s2_44822 * 49.0)))}; invoke(t91411, NM(48), SITE(59269), t91412, uint32_t(6)); }); });
}
} }
(void)({ const Value t91413 = p_44809; ({ const Value t91414[] = {S37_44810, Value(40.0), Value(9.0), W8_44812, made(SHAPE(1125), {st4_44813})}; invoke(t91413, NM(2509), SITE(59270), t91414, uint32_t(5)); }); });
(void)({ const Value t91415 = p_44809; ({ const Value t91416[] = {add(TX(5224), get(S37_44810, NM(2510), SITE(59271))), Value(56.0), Value((-24.0)), Value(6.4), W8_44812, made(SHAPE(1115), {Value(48.0)})}; invoke(t91415, NM(596), SITE(59272), t91416, uint32_t(6)); }); });
for (Walk t91417(listed({Value((-56.0)), Value(56.0)})); t91417.next();) { Value X_44823 = t91417.now();
(void)({ const Value t91418 = p_44809; ({ const Value t91419[] = {Value((num(X_44823) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5721), TX(5180), Value(0.9)}; invoke(t91418, NM(269), SITE(59273), t91419, uint32_t(8)); }); });
}
(void)({ const Value t91420 = get(self, NM(1154), SITE(59274)); ({ const Value t91421[] = {Value(function(w6414, "", 2, {clk2_43684, p_44809, W8_44812, dim12_44814}, 2))}; invoke(t91420, NM(21), SITE(59275), t91421, uint32_t(1)); }); });
return undefined;
}
// function 3791
Value w6441(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_44994 = c.fn->held_()[0];  Value k_44995 = c[0]; 
return Value((equal(get(element(G.KITS_90, k_44995), NM(929), SITE(59502)), place9_44994) || equal(get(element(G.KITS_90, k_44995), NM(1379), SITE(59503)), place9_44994)));
}
// oilT 4484
Value w6532(const Call& c) { (void)c;     Value t_45532 = c[0]; 
return Value(((num(({ const Value t92691 = get(t_45532, NM(2322), SITE(60101)); !t92691.none() ? t92691 : Value(20.0); })) - 20.0) / 130.0));
}
// back 4506
Value w6538(const Call& c) { Globals& G = *now_; (void)c;     Value p_45540 = c[0]; Value S37_45541 = c[1]; 
(void)({ const Value t92703 = p_45540; ({ const Value t92704[] = {Value(0.0), Value(0.0), Value(100.0), TX(5784)}; invoke(t92703, NM(231), SITE(60117), t92704, uint32_t(4)); }); });
(void)({ const Value t92705 = p_45540; ({ const Value t92706[] = {Value(0.0), Value(0.0), Value(98.0), TX(3779), TX(5785)}; invoke(t92705, NM(683), SITE(60118), t92706, uint32_t(5)); }); });
(void)({ const Value t92707 = p_45540; ({ const Value t92708[] = {S37_45541, get(S37_45541, NM(1097), SITE(60119)), get(S37_45541, NM(288), SITE(60120)), Value(93.0), Value(5.0), TX(1449)}; invoke(t92707, NM(901), SITE(60121), t92708, uint32_t(6)); }); });
(void)({ const Value t92709 = p_45540; ({ const Value t92710[] = {S37_45541, Value(95.0), made(SHAPE(570), {listed({TX(1568), TX(5786), TX(5787)})})}; invoke(t92709, NM(2508), SITE(60122), t92710, uint32_t(3)); }); });
(void)({ const Value t92711 = p_45540; ({ const Value t92712[] = {S37_45541, Value(71.0), Value(13.0), TX(1568), made(SHAPE(1112), {G.DIN_127, TX(1449)})}; invoke(t92711, NM(2509), SITE(60123), t92712, uint32_t(5)); }); });
(void)({ const Value t92713 = p_45540; ({ const Value t92714[] = {add(TX(5436), get(S37_45541, NM(2510), SITE(60124))), Value(0.0), Value((-36.0)), Value(8.0), TX(5788)}; invoke(t92713, NM(596), SITE(60125), t92714, uint32_t(5)); }); });
return undefined;
}
// back 5470
Value w6607(const Call& c) { (void)c; Value self = c.self;    Value p_45920 = c[0]; Value S37_45921 = c[1]; 
(void)({ const Value t94179 = p_45920; ({ const Value t94180[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(245), TX(5835), Value(1.6)}; invoke(t94179, NM(278), SITE(61025), t94180, uint32_t(5)); }); });
(void)({ const Value t94181 = p_45920; ({ const Value t94182[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5490), TX(5985)}; invoke(t94181, NM(278), SITE(61026), t94182, uint32_t(4)); }); });
for (Walk t94183(listed({Value((-1.0)), Value(1.0)})); t94183.next();) { Value m3_45923 = t94183.now();
{
(void)({ const Value t94184 = self; ({ const Value t94185[] = {p_45920, m3_45923, Value(0.0), Value(1.0), TX(6086)}; invoke(t94184, NM(581), SITE(61027), t94185, uint32_t(5)); }); });
(void)({ const Value t94186 = self; ({ const Value t94187[] = {p_45920, m3_45923, Value(({ Value t94188 = get(S37_45921, NM(1097), SITE(61028)); (num(t94188) / num(get(S37_45921, NM(288), SITE(61029)))); })), Value(1.0), TX(6087)}; invoke(t94186, NM(581), SITE(61030), t94187, uint32_t(5)); }); });
}
}
double st4_45922 = ({ Value t94191 = get(S37_45921, NM(2534), SITE(61031)); (num(t94191) * ((({ Value t94190 = get(S37_45921, NM(288), SITE(61036)); (num(t94190) / num(get(S37_45921, NM(2534), SITE(61037)))); }) > 9.0) ? (less(get(p_45920, NM(135), SITE(61032)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t94189 = get(S37_45921, NM(288), SITE(61033)); (num(t94189) / num(get(S37_45921, NM(2534), SITE(61034)))); }) > 6.0) && less(get(p_45920, NM(135), SITE(61035)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_45924 = 0.0;
for (; ({ double t94193 = v_45924; less(Value(t94193), get(S37_45921, NM(288), SITE(61038)), 2); }); (void)(v_45924 = (v_45924 + st4_45922))) {
{
double f3_45925 = ({ double t94194 = v_45924; (t94194 / num(get(S37_45921, NM(288), SITE(61039)))); }); const Value t94197 = listOf(({ const Value t94195 = self; ({ const Value t94196[] = {Value(f3_45925), Value(1.0)}; invoke(t94195, NM(53), SITE(61040), t94196, uint32_t(2)); }); })); Value a2_45926 = element(t94197, 0.0); Value b_45927 = element(t94197, 1.0); Value z_45928 = (({ double t94198 = v_45924; less(Value(t94198), get(S37_45921, NM(1097), SITE(61041)), 3); }) ? TX(1449) : TX(265));
(void)({ const Value t94199 = p_45920; ({ const Value t94200[] = {Value(toStr(Value(({ double t94201 = v_45924; (t94201 / num(get(S37_45921, NM(2510), SITE(61042)))); })))), ((f3_45925 < 0.4) ? Value((num(a2_45926) - 9.0)) : a2_45926), ((f3_45925 < 0.4) ? add(b_45927, Value(((f3_45925 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45927) - 9.5))), Value((9.6 + (f3_45925 * 2.0))), z_45928, made(SHAPE(1127), {Value(700.0)})}; invoke(t94199, NM(37), SITE(61043), t94200, uint32_t(6)); }); });
(void)({ const Value t94202 = p_45920; ({ const Value t94203[] = {Value(toStr(Value(({ double t94204 = v_45924; (t94204 / num(get(S37_45921, NM(2510), SITE(61044)))); })))), Value(((f3_45925 < 0.4) ? (9.0 - num(a2_45926)) : (-num(a2_45926)))), ((f3_45925 < 0.4) ? add(b_45927, Value(((f3_45925 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45927) - 9.5))), Value((9.6 + (f3_45925 * 2.0))), z_45928, made(SHAPE(1127), {Value(700.0)})}; invoke(t94202, NM(37), SITE(61045), t94203, uint32_t(6)); }); });
}
} }
(void)({ const Value t94205 = p_45920; ({ const Value t94206[] = {add(add(TX(5175), get(S37_45921, NM(2510), SITE(61046))), TX(6088)), Value(0.0), Value((-70.0)), Value(7.6), TX(6089)}; invoke(t94205, NM(596), SITE(61047), t94206, uint32_t(5)); }); });
return undefined;
}
// live 5762
Value w6638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46080 = c[0]; Value S37_46081 = c[1]; Value D9_46082 = c[2]; Value v_46083 = c[3]; 
Value t_46084 = get(v_46083, NM(122), SITE(61305)); Value q2_46085 = Value(function(w6639, "q2", 2, {p_46080, self}, 2));
(void)({ const Value t94602[] = {Value(0.0), ({ const Value t94603[] = {t_46084}; call(G.oilP_114, undefined, t94603, uint32_t(1)); })}; call(q2_46085, undefined, t94602, uint32_t(2)); });
(void)({ const Value t94604[] = {Value(1.0), ({ const Value t94605[] = {t_46084}; call(G.water_116, undefined, t94605, uint32_t(1)); })}; call(q2_46085, undefined, t94604, uint32_t(2)); });
(void)({ const Value t94606[] = {Value(5.0), ({ const Value t94607[] = {t_46084, D9_46082}; call(G.fuel_117, undefined, t94607, uint32_t(2)); })}; call(q2_46085, undefined, t94606, uint32_t(2)); });
if (truthy(get(v_46083, NM(101), SITE(61306)))) {
(void)({ const Value t94608 = p_46080; ({ const Value t94609[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_46084, NM(2321), SITE(61307))) ? TX(6167) : TX(6160))}; invoke(t94608, NM(231), SITE(61308), t94609, uint32_t(4)); }); });
}
(void)({ const Value t94610 = p_46080; ({ const Value t94611[] = {get(v_46083, NM(35), SITE(61309)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t94612 = v_46083; ({ const Value t94613[] = {TX(6158), TX(5274)}; invoke(t94612, NM(239), SITE(61310), t94613, uint32_t(2)); }); }), ({ Obj* t94614 = object(2); copyInto(t94614, G.SANS_126); t94614->put(NM(2462), Value(28.0)); Value{t94614}; })}; invoke(t94610, NM(2507), SITE(61311), t94611, uint32_t(6)); }); });
(void)({ const Value t94615 = p_46080; ({ const Value t94616[] = {get(v_46083, NM(899), SITE(61312)), Value(102.0), Value(40.0), Value(22.0), TX(6158), ({ Obj* t94617 = object(2); copyInto(t94617, G.SANS_126); t94617->put(NM(2462), Value(54.0)); Value{t94617}; })}; invoke(t94615, NM(2507), SITE(61313), t94616, uint32_t(6)); }); });
(void)({ const Value t94618 = p_46080; ({ const Value t94619[] = {get(v_46083, NM(2516), SITE(61314)), Value(102.0), Value(61.0), Value(8.6), TX(6161), made(SHAPE(1115), {Value(44.0)})}; invoke(t94618, NM(37), SITE(61315), t94619, uint32_t(6)); }); });
(void)({ const Value t94620 = p_46080; ({ const Value t94621[] = {Value((-62.0)), Value(4.0), ({ const Value t94622 = p_46080; ({ const Value t94623[] = {S37_46081, get(v_46083, NM(0), SITE(61316))}; invoke(t94622, NM(1385), SITE(61317), t94623, uint32_t(2)); }); }), TX(5178), Value(67.0), Value(6.0), TX(5623), Value(13.0)}; invoke(t94620, NM(552), SITE(61318), t94621, uint32_t(8)); }); });
(void)({ const Value t94624 = p_46080; ({ const Value t94625[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6168)}; invoke(t94624, NM(231), SITE(61319), t94625, uint32_t(4)); }); });
(void)({ const Value t94626 = p_46080; ({ const Value t94627[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6163)}; invoke(t94626, NM(47), SITE(61320), t94627, uint32_t(5)); }); });
return undefined;
}
// live 6248
Value w6698(const Call& c) { Globals& G = *now_; (void)c;     Value p_46309 = c[0]; Value S37_46310 = c[1]; Value D9_46311 = c[2]; Value v_46312 = c[3]; 
if (!truthy(get(v_46312, NM(101), SITE(61781)))) {
return undefined;
}
Value G16_46313 = TX(6288); Value g_46314 = TX(6286); Value t_46315 = get(v_46312, NM(122), SITE(61782)); Value f3_46316 = (truthy(get(v_46312, NM(210), SITE(61785))) ? Value(1.0) : ({ const Value t95312[] = {Value(({ Value t95313 = get(v_46312, NM(0), SITE(61783)); (num(t95313) / num(get(S37_46310, NM(288), SITE(61784)))); }))}; call(G.clamp2_96, undefined, t95312, uint32_t(1)); }));
(void)({ const Value t95314 = p_46309; ({ const Value t95315[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_46316)))), Value(22.0), Value((108.0 * num(f3_46316))), G16_46313}; invoke(t95314, NM(214), SITE(61786), t95315, uint32_t(5)); }); });
(void)({ const Value t95316 = p_46309; ({ const Value t95317[] = {get(v_46312, NM(899), SITE(61787)), Value(31.0), Value((-22.0)), Value(38.0), G16_46313, Value(0.0), made(SHAPE(1186), {Value(60.0), Value(0.1)})}; invoke(t95316, NM(2515), SITE(61788), t95317, uint32_t(7)); }); });
(void)({ const Value t95318 = p_46309; ({ const Value t95319[] = {get(v_46312, NM(2516), SITE(61789)), Value(28.0), Value(9.0), Value(9.4), g_46314, made(SHAPE(1183), {TX(5618)})}; invoke(t95318, NM(37), SITE(61790), t95319, uint32_t(6)); }); });
(void)({ const Value t95320 = p_46309; ({ const Value t95321[] = {get(v_46312, NM(35), SITE(61791)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t95322 = v_46312; ({ const Value t95323[] = {G16_46313, TX(6289)}; invoke(t95322, NM(239), SITE(61792), t95323, uint32_t(2)); }); }), Value(0.0), made(SHAPE(771), {Value(0.11)})}; invoke(t95320, NM(2515), SITE(61793), t95321, uint32_t(7)); }); });

(void)f6699((-115.0), listed({listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t95324 = G.U_21; ({ const Value t95325[] = {TX(4965), get(t_46315, NM(2322), SITE(61794))}; invoke(t95324, NM(302), SITE(61795), t95325, uint32_t(2)); }); })))))), ({ const Value t95326[] = {t_46315}; call(G.oilT_115, undefined, t95326, uint32_t(1)); })}), listed({({ const Value t95329 = ({ const Value t95327 = G.U_21; ({ const Value t95328[] = {TX(5045)}; invoke(t95327, NM(64), SITE(61796), t95328, uint32_t(1)); }); }); invoke(t95329, NM(1563), SITE(61797), nullptr, uint32_t(0)); }), ({ const Value t95333 = ({ const Value t95330 = G.U_21; ({ const Value t95331[] = {TX(5045), ({ const Value t95332 = get(t_46315, NM(2480), SITE(61798)); truthy(t95332) ? t95332 : Value(0.0); })}; invoke(t95330, NM(302), SITE(61799), t95331, uint32_t(2)); }); }); ({ const Value t95334[] = {({ const Value t95335 = G.U_21; ({ const Value t95336[] = {TX(5045), Value(1.0)}; invoke(t95335, NM(2438), SITE(61800), t95336, uint32_t(2)); }); })}; invoke(t95333, NM(174), SITE(61801), t95334, uint32_t(1)); }); }), ({ const Value t95337[] = {t_46315}; call(G.oilP_114, undefined, t95337, uint32_t(1)); })}), listed({TX(5135), Value(toStr(Value(Jround(num(({ const Value t95338 = G.U_21; ({ const Value t95339[] = {TX(4965), get(t_46315, NM(2514), SITE(61802))}; invoke(t95338, NM(302), SITE(61803), t95339, uint32_t(2)); }); })))))), ({ const Value t95340[] = {t_46315}; call(G.water_116, undefined, t95340, uint32_t(1)); })}), listed({TX(5131), Value(toStr(Value(Jround((100.0 * num(({ const Value t95341[] = {t_46315, D9_46311}; call(G.fuel_117, undefined, t95341, uint32_t(2)); }))))))), ({ const Value t95342[] = {t_46315, D9_46311}; call(G.fuel_117, undefined, t95342, uint32_t(2)); })})}), p_46309, g_46314, G16_46313);
(void)f6699(115.0, listed({listed({TX(5173), Value(toStr(get(v_46312, NM(2539), SITE(61804)))), f3_46316}), listed({(equal(get(get(D9_46311, NM(930), SITE(61805)), NM(2020), SITE(61806)), TX(3028)) ? TX(6290) : TX(5145)), Value(toStr(Value(Jround((100.0 * num(({ const Value t95343[] = {({ const Value t95344[] = {t_46315, D9_46311}; call(G.press_118, undefined, t95344, uint32_t(2)); })}; call(G.clamp2_96, undefined, t95343, uint32_t(1)); }))))))), ({ const Value t95345[] = {t_46315, D9_46311}; call(G.press_118, undefined, t95345, uint32_t(2)); })}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t95346 = get(t_46315, NM(547), SITE(61807)); truthy(t95346) ? t95346 : Value(0.0); }))))))), ({ const Value t95347 = get(t_46315, NM(547), SITE(61808)); truthy(t95347) ? t95347 : Value(0.0); })}), listed({TX(6291), Value(toStr(Value(Jround(num(({ const Value t95348 = G.U_21; ({ const Value t95349[] = {TX(4965), ({ const Value t95350 = get(t_46315, NM(2397), SITE(61809)); truthy(t95350) ? t95350 : Value(20.0); })}; invoke(t95348, NM(302), SITE(61810), t95349, uint32_t(2)); }); })))))), Value(((num(({ const Value t95351 = get(t_46315, NM(2397), SITE(61811)); truthy(t95351) ? t95351 : Value(20.0); })) - 20.0) / 130.0))})}), p_46309, g_46314, G16_46313);
return undefined;
}
// num 6954
Value w6774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46690 = c[0]; Value x_46691 = c[1]; Value y_46692 = c[2]; Value h4_46693 = c[3]; Value c2_46694 = c[4]; Value t96228 = c[5]; if (t96228.undef()) t96228 = G.DIN2_159; Value st4_46695 = t96228; 
return Value((({ double t96231 = (num(h4_46693) * num(get(self, NM(2551), SITE(62659)))); (t96231 < (G.LEAST2_157 * 0.98)); }) ? 0.0 : ({ ({ const Value t96229 = self; ({ const Value t96230[] = {s2_46690, x_46691, y_46692, h4_46693, c2_46694, st4_46695}; invoke(t96229, NM(2507), SITE(62658), t96230, uint32_t(6)); }); }); (1.0); })));
}
// face4 7561
Value w6847(const Call& c) { (void)c;   const Value x_46958 = c.fn->held_()[0]; const Value X_46978 = c.fn->held_()[1]; const Value Y_46979 = c.fn->held_()[2]; const Value r_46980 = c.fn->held_()[3]; const Value ink_46967 = c.fn->held_()[4]; const Value F6_46983 = c.fn->held_()[5]; const Value tone3_46959 = c.fn->held_()[6]; const Value glow3_46960 = c.fn->held_()[7];  Value a2_46985 = c[0]; Value b_46986 = c[1]; 
Value g_46987 = ({ const Value t96851 = x_46958; ({ const Value t96852[] = {X_46978, Value((num(Y_46979) - (num(r_46980) * 0.3))), Value((num(r_46980) * 0.1)), X_46978, Y_46979, r_46980}; invoke(t96851, NM(42), SITE(63270), t96852, uint32_t(6)); }); });
(void)({ const Value t96853 = g_46987; ({ const Value t96854[] = {Value(0.0), f6846(a2_46985, ({ Value t96856; t96856 = ({ const Value t96857 = F6_46983; if (t96857.none()) goto L96855; element(t96857, 0.0); }); L96855: t96856; }), undefined, tone3_46959, glow3_46960)}; invoke(t96853, NM(43), SITE(63271), t96854, uint32_t(2)); }); });
(void)({ const Value t96858 = g_46987; ({ const Value t96859[] = {Value(1.0), f6846(b_46986, ({ Value t96861; t96861 = ({ const Value t96862 = F6_46983; if (t96862.none()) goto L96860; element(t96862, 1.0); }); L96860: t96861; }), undefined, tone3_46959, glow3_46960)}; invoke(t96858, NM(43), SITE(63272), t96859, uint32_t(2)); }); });
return g_46987;
}
// depth 7682
Value w6860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47032 = c[0]; Value c2_47033 = c[1]; 
Value g_47034 = ({ const Value t96955 = x_47032; ({ const Value t96956[] = {Value(0.0), Value(({ Value t96957 = get(c2_47033, NM(241), SITE(63340)); (num(t96957) - num(get(c2_47033, NM(126), SITE(63341)))); })), Value(0.0), Value(({ Value t96958 = get(c2_47033, NM(241), SITE(63342)); (num(t96958) - (num(get(c2_47033, NM(126), SITE(63343))) * 0.35)); }))}; invoke(t96955, NM(265), SITE(63344), t96956, uint32_t(4)); }); });
(void)({ const Value t96959 = g_47034; ({ const Value t96960[] = {Value(0.0), TX(6402)}; invoke(t96959, NM(43), SITE(63345), t96960, uint32_t(2)); }); });
(void)({ const Value t96961 = g_47034; ({ const Value t96962[] = {Value(1.0), TX(1443)}; invoke(t96961, NM(43), SITE(63346), t96962, uint32_t(2)); }); });
(void)({ const Value t96963 = g_47034; set(x_47032, NM(25), t96963, SITE(63347)); t96963; });
(void)({ const Value t96964 = x_47032; invoke(t96964, NM(159), SITE(63348), nullptr, uint32_t(0)); });
(void)({ const Value t96965 = x_47032; ({ const Value t96966[] = {get(c2_47033, NM(7), SITE(63349)), get(c2_47033, NM(241), SITE(63350)), get(c2_47033, NM(126), SITE(63351)), Value(0.0), Value(G.TAU3_147)}; invoke(t96965, NM(175), SITE(63352), t96966, uint32_t(5)); }); });
(void)({ const Value t96967 = x_47032; invoke(t96967, NM(161), SITE(63353), nullptr, uint32_t(0)); });
return undefined;
}
// function 8063
Value w6903(const Call& c) { (void)c;     Value r_47276 = c[0]; 
return ({ const Value t97604 = r_47276; invoke(t97604, NM(1216), SITE(63980), nullptr, uint32_t(0)); });
}
// function 8201
Value w6919(const Call& c) { (void)c;     Value v_47329 = c[0]; 
return Value(less(v_47329, Value(21.5), 1));
}
// ease 8417
Value w6955(const Call& c) { Globals& G = *now_; (void)c;     Value x_47425 = c[0]; Value a2_47426 = c[1]; Value b_47427 = c[2]; 
return ({ const Value t98083[] = {({ const Value t98084[] = {Value(({ double t98085 = (num(x_47425) - num(a2_47426)); (t98085 / (num(b_47427) - num(a2_47426))); }))}; call(G.clamp4_220, undefined, t98084, uint32_t(1)); })}; call(G.S2_222, undefined, t98083, uint32_t(1)); });
}
// kitOf2 9155
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value w_47891 = c[0]; Value t_47892 = c[1]; 
Value id_47893 = get(get(w_47891, NM(78), SITE(65086)), NM(49), SITE(65087)); bool big3_47894 = less(get(({ const Value t98937 = w_47891; ({ const Value t98938[] = {get(t_47892, NM(77), SITE(65088))}; invoke(t98937, NM(116), SITE(65089), t98938, uint32_t(1)); }); }), NM(505), SITE(65090)), Value(0.5), 1); Value k_47895 = (equal(id_47893, TX(653)) ? get(G.KITS2_295, NM(1311), SITE(65091)) : ((equal(id_47893, TX(34)) || equal(id_47893, TX(33))) ? get(G.KITS2_295, NM(2440), SITE(65092)) : (equal(id_47893, TX(70)) ? get(G.KITS2_295, NM(1312), SITE(65093)) : (equal(id_47893, TX(53)) ? get(G.KITS2_295, NM(276), SITE(65094)) : ((!big3_47894 && less(({ const Value t98939[] = {get(w_47891, NM(106), SITE(65098)), Value(1240.0), Value(double(i32(num(get(t_47892, NM(77), SITE(65099)))) | i32(0.0)))}; call(G.hash_224, undefined, t98939, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_295, NM(276), SITE(65095)) : (equal(id_47893, TX(42)) ? get(G.KITS2_295, NM(1687), SITE(65096)) : get(G.KITS2_295, NM(2652), SITE(65097))))))));
return ({ Obj* t98940 = object(5); copyInto(t98940, k_47895); t98940->put(NM(271), (truthy(({ const Value t98941[] = {t_47892}; call(G.warm_289, undefined, t98941, uint32_t(1)); })) ? G.WARMLIGHT_293 : G.COOLLIGHT_294)); t98940->put(NM(1453), Value(((({ Value t98942 = get(t_47892, NM(75), SITE(65100)); (num(t98942) - num(get(t_47892, NM(77), SITE(65101)))); }) > 300.0) ? 120.0 : 0.0))); t98940->put(NM(80), Value((less(({ const Value t98943[] = {get(w_47891, NM(106), SITE(65102)), Value(1241.0), Value(double(i32(num(get(t_47892, NM(77), SITE(65103)))) | i32(0.0)))}; call(G.hash_224, undefined, t98943, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t98940->put(NM(30), Value(big3_47894)); Value{t98940}; });
}
// workOf 10164
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value name_48085 = c[0]; Value sh3_48086 = c[1]; 
Value w_48087 = ({ const Value t99196 = G.store_375; ({ const Value t99197[] = {sh3_48086}; invoke(t99196, NM(176), SITE(65288), t99197, uint32_t(1)); }); });
if (({ Value t99198 = w_48087; equal(t99198, ({ 0.0; undefined; })); })) {
{
double s2_48088 = 0.0;
Value l_48089 = (truthy(get(sh3_48086, NM(208), SITE(65291))) ? ({ const Value t99199 = get(sh3_48086, NM(208), SITE(65289)); ({ const Value t99200[] = {Value((-1.0))}; invoke(t99199, NM(53), SITE(65290), t99200, uint32_t(1)); }); }) : sh3_48086);
for (Walk t99201(l_48089); t99201.next();) { Value p_48090 = t99201.now();
(void)(s2_48088 = Jmod(({ double t99203 = ({ double t99202 = (s2_48088 * 31.0); (t99202 + std::fabs(double(i32((num(element(p_48090, 0.0)) * 997.0)) | i32(0.0)))); }); (t99203 + double(i32((num(element(p_48090, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t99204 = G.store_375; ({ const Value t99205[] = {sh3_48086, (w_48087 = ({ Value t99208 = ({ const Value t99206 = name_48085; ({ const Value t99207[] = {regex(TX(6458), ""), TX(2)}; invoke(t99206, NM(1536), SITE(65292), t99207, uint32_t(2)); }); }); f85(t99208, sh3_48086, s2_48088); }))}; invoke(t99204, NM(179), SITE(65293), t99205, uint32_t(2)); }); });
}
}
return w_48087;
}
// colourOf 10182
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48091 = c[0]; 
if (!equal(Value(kindOf(f3_48091)), TX(100))) {
return ({ const Value t99209[] = {f3_48091}; call(G.parse_384, undefined, t99209, uint32_t(1)); });
}
Value q2_48092 = ({ const Value t99210 = G.KNOWN_382; ({ const Value t99211[] = {f3_48091}; invoke(t99210, NM(176), SITE(65294), t99211, uint32_t(1)); }); });
if (!truthy(q2_48092)) {
{
if (less(get(G.KNOWN_382, NM(177), SITE(65295)), Value(4000.0), 1)) {
(void)({ const Value t99212 = G.KNOWN_382; invoke(t99212, NM(178), SITE(65296), nullptr, uint32_t(0)); });
}
(void)({ const Value t99213 = G.KNOWN_382; ({ const Value t99214[] = {f3_48091, (q2_48092 = ({ const Value t99215[] = {f3_48091}; call(G.parse_384, undefined, t99215, uint32_t(1)); }))}; invoke(t99213, NM(179), SITE(65297), t99214, uint32_t(2)); }); });
}
}
return q2_48092;
}
// parse 10191
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48093 = c[0]; 
if (!equal(Value(kindOf(f3_48093)), TX(100))) {
return listed({null, Value((truthy(({ const Value t99219 = f3_48093; !truthy(t99219) ? t99219 : ({ const Value t99218 = get(f3_48093, NM(857), SITE(65298)); truthy(t99218) ? t99218 : ({ const Value t99216 = G.SOFT_381; ({ const Value t99217[] = {f3_48093}; invoke(t99216, NM(57), SITE(65299), t99217, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_48093, 0.0), TX(1341))) {
return listed({({ const Value t99220 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t99221[] = {Value(function(w7072, "", 1, {f3_48093}, 2))}; invoke(t99220, NM(16), SITE(65300), t99221, uint32_t(1)); }); }), Value((less(lengthOf(f3_48093, SITE(65303)), Value(7.0), 1) ? (num(({ const Value t99222[] = {({ const Value t99223 = f3_48093; ({ const Value t99224[] = {Value(7.0), Value(9.0)}; invoke(t99223, NM(211), SITE(65302), t99224, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65301)), undefined, t99222, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_48094 = ({ const Value t99231 = ({ const Value t99229 = ({ const Value t99225 = f3_48093; ({ const Value t99226[] = {add(({ const Value t99227 = f3_48093; ({ const Value t99228[] = {TX(1394)}; invoke(t99227, NM(357), SITE(65304), t99228, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99225, NM(211), SITE(65305), t99226, uint32_t(2)); }); }); ({ const Value t99230[] = {TX(1)}; invoke(t99229, NM(20), SITE(65306), t99230, uint32_t(1)); }); }); ({ const Value t99232[] = {global(NM(1043), SITE(65307))}; invoke(t99231, NM(16), SITE(65308), t99232, uint32_t(1)); }); });
return listed({({ const Value t99233 = q2_48094; ({ const Value t99234[] = {Value(0.0), Value(3.0)}; invoke(t99233, NM(211), SITE(65309), t99234, uint32_t(2)); }); }), ({ const Value t99235 = element(q2_48094, 3.0); !t99235.none() ? t99235 : Value(1.0); })});
}
// out 17767
Value w7587(const Call& c) { (void)c;     Value K_51276 = c[0]; 
return Value((less(get(get(K_51276, NM(171), SITE(70952)), NM(352), SITE(70953)), Value((-4.0)), 1) && less(get(get(K_51276, NM(120), SITE(70954)), NM(103), SITE(70955)), Value(0.3), 0)));
}
// breakdown 18485
Value w7653(const Call& c) { Globals& G = *now_; (void)c;     Value K_51721 = c[0]; Value q2_51722 = c[1]; Value T4_51723 = c[2]; 
(void)({ const Value t108903 = K_51721; ({ const Value t108904[] = {made(SHAPE(434), {({ Value t108905 = listed({TX(2058), TX(2255), TX(2057), TX(6552)}); element(t108905, Jmod(std::fabs(num(get(q2_51722, NM(110), SITE(71731)))), 4.0)); }), get(q2_51722, NM(77), SITE(71732)), Value(1.0), Value(0.0), Value(4.3), ({ Value t108906 = listed({TX(6630), TX(238), TX(6631), TX(6632)}); element(t108906, Jmod(std::fabs(num(get(q2_51722, NM(110), SITE(71733)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_51722, NM(108), SITE(71734)), get(T4_51723, NM(1434), SITE(71735))}; invoke(t108903, NM(1475), SITE(71736), t108904, uint32_t(3)); }); });
Value P14_51724 = f126(K_51721, T4_51723, undefined);
{
Value d_51725 = ({ Value t108908 = made(SHAPE(1306), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t108908, ({ Value t108907 = listed({TX(2058), TX(2255), TX(2057), TX(6552)}); element(t108907, Jmod(std::fabs(num(get(q2_51722, NM(110), SITE(71737)))), 4.0)); })); });
(void)({ const Value t108909 = P14_51724; ({ const Value t108910[] = {listed({listed({d_51725, Value(1.02)}), listed({add(d_51725, Value(0.72)), Value(1.82)}), listed({add(d_51725, Value(0.8)), Value(1.76)}), listed({add(d_51725, Value(0.1)), Value(0.96)})}), ({ const Value t108914 = ({ const Value t108912 = ({ Value t108911 = listed({TX(6630), TX(238), TX(6631), TX(6632)}); element(t108911, Jmod(std::fabs(num(get(q2_51722, NM(110), SITE(71738)))), 4.0)); }); ({ const Value t108913[] = {regex(TX(6633), "g")}; invoke(t108912, NM(1045), SITE(71739), t108913, uint32_t(1)); }); }); ({ const Value t108915[] = {Value(function(w7654, "", 1, {}, 2))}; invoke(t108914, NM(16), SITE(71740), t108915, uint32_t(1)); }); })}; invoke(t108909, NM(245), SITE(71741), t108910, uint32_t(2)); }); });
(void)({ const Value t108916 = P14_51724; ({ const Value t108917[] = {listed({listed({listed({add(d_51725, Value(0.62)), Value(1.68)}), listed({add(d_51725, Value(0.85)), Value(0.92)})})}), get(P14_51724, NM(239), SITE(71742)), Value(0.8)}; invoke(t108916, NM(246), SITE(71743), t108917, uint32_t(3)); }); });
}
(void)({ const Value t108918 = P14_51724; ({ const Value t108919[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t108918, NM(245), SITE(71744), t108919, uint32_t(2)); }); });
(void)({ const Value t108920 = P14_51724; ({ const Value t108921[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t108920, NM(260), SITE(71745), t108921, uint32_t(7)); }); });
(void)({ const Value t108922[] = {K_51721, q2_51722, Value(3.0), made(SHAPE(1307), {TX(59), Value((-1.0)), TX(6615)})}; call(G.one2_642, undefined, t108922, uint32_t(4)); });
if (less(({ const Value t108923 = T4_51723; ({ const Value t108924[] = {Value(3.0)}; invoke(t108923, NM(126), SITE(71746), t108924, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108925[] = {K_51721, q2_51722, Value((-3.2)), made(SHAPE(1307), {TX(61), Value(1.0), TX(6615)}), Value(1.0)}; call(G.one2_642, undefined, t108925, uint32_t(5)); });
}
if ((std::sin((num(get(K_51721, NM(123), SITE(71747))) * 5.0)) > 0.0)) {
{
(void)({ const Value t108926 = P14_51724; ({ const Value t108927[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108926, NM(257), SITE(71748), t108927, uint32_t(6)); }); });
(void)({ const Value t108928 = P14_51724; ({ const Value t108929[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108928, NM(257), SITE(71749), t108929, uint32_t(6)); }); });
}
}
return undefined;
}
// function 18490
Value w7654(const Call& c) { (void)c;     Value h4_51726 = c[0]; 
return ({ const Value t108930[] = {h4_51726, Value(16.0)}; call(global(NM(1106), SITE(71750)), undefined, t108930, uint32_t(2)); });
}
// quick 20819
Value w7742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_51969 = c[0]; 
return ((equal(how_51969, Value(G.LONG_749)) && !truthy(({ Value t109356 = get(get(self, NM(1154), SITE(71970)), NM(2687), SITE(71971)); element(t109356, G.LONG_749); }))) ? Value((less(({ const Value t109355 = self; invoke(t109355, NM(1269), SITE(71969), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_750 : G.SHORT3_748)) : how_51969);
}
// far7 21544
double f7804(Value o_52252) { Globals& G = *now_; 
return (truthy(get(o_52252, NM(578), SITE(72909))) ? G.WAIL_771 : G.RANGE_770);
}
// lane 22573
Value w7914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52811 = c[0]; 
(void)({ const Value t111523 = null; set(self, NM(135), t111523, SITE(74217)); t111523; });
(void)({ const Value t111524 = x_52811; set(self, NM(183), t111524, SITE(74218)); t111524; });
return undefined;
}
// meets 23168
Value w7955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53100 = c[0]; Value dt_53101 = c[1]; Value s2_53102 = c[2]; Value v_53103 = c[3]; Value d_53104 = c[4]; Value half5_53105 = c[5]; 
Value T4_53106 = get(self, NM(830), SITE(75164));
if (less(d_53104, Value((-num(half5_53105))), 0)) {
{
if (({ Value t112392 = get(o_53100, NM(2730), SITE(75165)); !equal(t112392, ({ 0.0; undefined; })); })) {
(void)({ const Value t112393 = self; ({ const Value t112394[] = {o_53100}; invoke(t112393, NM(447), SITE(75166), t112394, uint32_t(1)); }); });
}
return undefined;
}
}
double t_53107 = ({ double t112395 = Jmax(0.0, (num(d_53104) - num(half5_53105))); (t112395 / Jmax(2.0, num(add(v_53103, get(o_53100, NM(167), SITE(75167)))))); });
if ((t_53107 > 4.6)) {
{
if ((({ Value t112396 = get(o_53100, NM(2730), SITE(75168)); !equal(t112396, ({ 0.0; undefined; })); }) && !less(get(o_53100, NM(2728), SITE(75169)), Value(0.0), 1))) {
(void)({ const Value t112397 = ({ 0.0; undefined; }); set(o_53100, NM(2730), t112397, SITE(75170)); t112397; });
}
return undefined;
}
}
double far7_53108 = ({ double t112398 = (2.0 * num(half5_53105)); (t112398 / Jmax(2.0, num(add(v_53103, get(o_53100, NM(167), SITE(75171)))))); }); Value B12_53109 = ({ const Value t112399 = self; ({ const Value t112400[] = {Value(t_53107), Value((t_53107 + far7_53108)), o_53100}; invoke(t112399, NM(1169), SITE(75172), t112400, uint32_t(3)); }); }); Value z_53110 = ({ const Value t112401 = get(T4_53106, NM(4), SITE(75173)); ({ const Value t112402[] = {get(o_53100, NM(77), SITE(75174)), get(o_53100, NM(53), SITE(75175)), Value((-1.0))}; invoke(t112401, NM(108), SITE(75176), t112402, uint32_t(3)); }); }); double y_53111 = ({ double t112403 = (num(z_53110) - G.OURS_228); (t112403 / G.LANE_227); }); bool mine5_53112 = ({ double t112408 = std::fabs((y_53111 - num(({ const Value t112404 = self; ({ const Value t112405[] = {get(T4_53106, NM(924), SITE(75177))}; invoke(t112404, NM(8), SITE(75178), t112405, uint32_t(1)); }); })))); less(Value(t112408), ({ const Value t112406 = self; ({ const Value t112407[] = {o_53100}; invoke(t112406, NM(197), SITE(75179), t112407, uint32_t(1)); }); }), 0); }); Value hit2_53113 = ({ const Value t112409 = self; ({ const Value t112410[] = {o_53100, B12_53109, z_53110}; invoke(t112409, NM(2779), SITE(75180), t112410, uint32_t(3)); }); });
if (truthy(({ const Value t112414 = ({ const bool t112411 = mine5_53112; t112411 ? Value(t112411) : hit2_53113; }); !truthy(t112414) ? t112414 : ({ const Value t112412 = T4_53106; ({ const Value t112413[] = {o_53100, Value(t_53107)}; invoke(t112412, NM(2741), SITE(75181), t112413, uint32_t(2)); }); }); }))) {
{
(void)({ const double t112416 = Jmax(num(({ const Value t112415 = get(o_53100, NM(204), SITE(75182)); truthy(t112415) ? t112415 : Value(0.0); })), 0.3); set(o_53100, NM(204), Value(t112416), SITE(75183)); t112416; });
if (!truthy(get(o_53100, NM(2787), SITE(75184)))) {
{
(void)({ const double t112417 = 1.0; set(o_53100, NM(2787), Value(t112417), SITE(75185)); t112417; });
(void)({ const Value t112418 = self; ({ const Value t112419[] = {o_53100, Value(G.LONG_749), TX(6674), Value(0.2)}; invoke(t112418, NM(2111), SITE(75186), t112419, uint32_t(4)); }); });
}
}
}
}
if (({ Value t112420 = get(o_53100, NM(2730), SITE(75187)); !equal(t112420, ({ 0.0; undefined; })); })) {
{
Value to_53119 = ({ const Value t112421 = get(T4_53106, NM(4), SITE(75188)); ({ const Value t112422[] = {get(o_53100, NM(77), SITE(75189)), Value(({ Value t112423 = get(o_53100, NM(2730), SITE(75190)); (num(t112423) - num(get(get(o_53100, NM(554), SITE(75191)), NM(235), SITE(75192)))); })), Value((-1.0))}; invoke(t112421, NM(108), SITE(75193), t112422, uint32_t(3)); }); });
if (truthy(({ const Value t112427 = ({ const Value t112424 = self; ({ const Value t112425[] = {o_53100, B12_53109, to_53119, Value(0.05)}; invoke(t112424, NM(2779), SITE(75194), t112425, uint32_t(4)); }); }); !truthy(t112427) ? t112427 : Value(!({ Value t112426 = get(o_53100, NM(1636), SITE(75195)); less(t112426, get(T4_53106, NM(123), SITE(75196)), 1); })); }))) {
{
Value r4_53120 = ({ const Value t112428 = self; ({ const Value t112429[] = {o_53100, Value(t_53107), B12_53109, Value(((t_53107 + far7_53108) + 1.6))}; invoke(t112428, NM(80), SITE(75197), t112429, uint32_t(4)); }); });
if (truthy(r4_53120)) {
{
(void)({ const Value t112430 = add(get(T4_53106, NM(123), SITE(75198)), Value(0.2)); set(o_53100, NM(1636), t112430, SITE(75199)); t112430; });
(void)({ const Value t112431 = self; ({ const Value t112432[] = {o_53100, r4_53120, Value(t_53107), (truthy(get(r4_53120, NM(854), SITE(75200))) ? TX(6677) : TX(6678))}; invoke(t112431, NM(2774), SITE(75201), t112432, uint32_t(4)); }); });
}
}
}
}
if ((t_53107 < 1.9)) {
{
double step4_53121 = (({ Value t112435 = ({ const Value t112433 = get(self, NM(601), SITE(75202)); ({ const Value t112434[] = {o_53100}; invoke(t112433, NM(1589), SITE(75203), t112434, uint32_t(1)); }); }); (num(t112435) * G.LANE_227); }) * t_53107); Value z1_53122 = add(z_53110, ({ const Value t112436[] = {Value((num(to_53119) - num(z_53110))), Value((-step4_53121)), Value(step4_53121)}; call(G.clamp4_220, undefined, t112436, uint32_t(3)); }));
(void)({ const Value t112440 = (truthy(({ const Value t112438 = self; ({ const Value t112439[] = {o_53100, B12_53109, z1_53122, Value(0.0)}; invoke(t112438, NM(2779), SITE(75205), t112439, uint32_t(4)); }); })) ? z1_53122 : ({ const Value t112437 = get(o_53100, NM(2768), SITE(75204)); !truthy(t112437) ? t112437 : Value(Jmax(num(z1_53122), num(z_53110))); })); set(o_53100, NM(2768), t112440, SITE(75206)); t112440; });
}
}
(void)({ const Value t112441 = get(T4_53106, NM(833), SITE(75207)); ({ const Value t112442[] = {o_53100, get(o_53100, NM(2730), SITE(75208)), Value(0.5), Value(true)}; invoke(t112441, NM(1993), SITE(75209), t112442, uint32_t(4)); }); });
if (truthy(get(o_53100, NM(2772), SITE(75210)))) {
(void)({ const double t112444 = Jmax(num(({ const Value t112443 = get(o_53100, NM(1919), SITE(75211)); truthy(t112443) ? t112443 : Value(0.0); })), 0.2); set(o_53100, NM(1919), Value(t112444), SITE(75212)); t112444; });
}
if (((({ double t112449 = std::fabs((y_53111 - num(({ const Value t112445 = self; ({ const Value t112446[] = {get(T4_53106, NM(924), SITE(75213))}; invoke(t112445, NM(8), SITE(75214), t112446, uint32_t(1)); }); })))); (t112449 < (num(({ const Value t112447 = self; ({ const Value t112448[] = {o_53100}; invoke(t112447, NM(197), SITE(75215), t112448, uint32_t(1)); }); })) - 0.1)); }) && (t_53107 < 0.3)) && less(get(o_53100, NM(167), SITE(75216)), Value(3.0), 1))) {
(void)({ const Value t112450 = o_53100; const Value t112452 = get(t112450, NM(53), SITE(75217)); const Value t112453 = add(t112452, Value((((less(Value(y_53111), ({ const Value t112454 = self; ({ const Value t112455[] = {get(T4_53106, NM(924), SITE(75218))}; invoke(t112454, NM(8), SITE(75219), t112455, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_53101)))); set(t112450, NM(53), t112453, SITE(75220)); t112453; });
}
return undefined;
}
}
if (!truthy(hit2_53113)) {
return undefined;
}
double nerve_53114 = (0.2 + (1.5 * num(({ const Value t112456 = self; ({ const Value t112457[] = {o_53100}; invoke(t112456, NM(2771), SITE(75221), t112457, uint32_t(1)); }); })))); Value r_53115 = ({ const Value t112458 = self; ({ const Value t112459[] = {o_53100, Value(t_53107), B12_53109, Value(((t_53107 + far7_53108) + 1.6))}; invoke(t112458, NM(80), SITE(75222), t112459, uint32_t(4)); }); });
if (truthy(r_53115)) {
{
if ((less(get(r_53115, NM(2759), SITE(75223)), Value(nerve_53114), 1) || less(get(r_53115, NM(856), SITE(75224)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t112464 = ({ const bool t112460 = ((std::fabs(num(v_53103)) < 4.0) && less(get(o_53100, NM(167), SITE(75225)), Value(7.0), 0)); !t112460 ? Value(t112460) : get(r_53115, NM(2760), SITE(75226)); }); !truthy(t112464) ? t112464 : Value((({ double t112463 = ({ Value t112462 = ({ const Value t112461 = get(o_53100, NM(2751), SITE(75227)); truthy(t112461) ? t112461 : Value(0.0); }); (num(t112462) * num(get(o_53100, NM(114), SITE(75228)))); }); (t112463 * (num(get(r_53115, NM(108), SITE(75229))) - num(z_53110))); }) < (-0.05))); }))) {
{
(void)({ const Value t112465 = add(get(T4_53106, NM(123), SITE(75230)), Value(0.2)); set(o_53100, NM(341), t112465, SITE(75231)); t112465; });
return undefined;
}
}
(void)({ const Value t112466 = self; ({ const Value t112467[] = {o_53100, r_53115, Value(t_53107), (truthy(get(r_53115, NM(854), SITE(75232))) ? TX(6677) : TX(6678))}; invoke(t112466, NM(2774), SITE(75233), t112467, uint32_t(4)); }); });
if (truthy(get(r_53115, NM(854), SITE(75234)))) {
({ const Value t112468 = get(self, NM(2277), SITE(75235)); const Value t112470 = get(t112468, NM(92), SITE(75236)); const double t112471 = (num(t112470) + 1.0); set(t112468, NM(92), Value(t112471), SITE(75237)); t112471; });
}
return undefined;
}
}
if ((std::fabs(num(v_53103)) < 4.0)) {
{
(void)({ const Value t112472 = add(get(T4_53106, NM(123), SITE(75238)), Value(0.2)); set(o_53100, NM(341), t112472, SITE(75239)); t112472; });
return undefined;
}
}
if ((t_53107 > 1.9)) {
return undefined;
}
Value E2_53116 = ({ const Value t112473 = get(self, NM(601), SITE(75240)); ({ const Value t112474[] = {o_53100, Value(1.0)}; invoke(t112473, NM(1305), SITE(75241), t112474, uint32_t(2)); }); }); Value h4_53117 = ({ const Value t112475[] = {o_53100}; call(G.halfOf_798, undefined, t112475, uint32_t(1)); }); Value up6_53118 = ({ const Value t112476 = get(self, NM(601), SITE(75242)); ({ const Value t112477[] = {o_53100, ((less(z_53110, Value((num(({ Value t112478 = get(B12_53109, NM(95), SITE(75245)); add(t112478, get(B12_53109, NM(96), SITE(75246))); })) / 2.0)), 1) || less(get(get(T4_53106, NM(467), SITE(75247)), NM(115), SITE(75248)), Value(1.5), 0)) ? Value(((num(get(E2_53116, NM(624), SITE(75243))) - num(h4_53117)) - 0.05)) : add(add(get(E2_53116, NM(1054), SITE(75244)), h4_53117), Value(0.05)))}; invoke(t112476, NM(3), SITE(75249), t112477, uint32_t(2)); }); });
({ const Value t112479 = get(self, NM(2277), SITE(75250)); const Value t112481 = get(t112479, NM(92), SITE(75251)); const double t112482 = (num(t112481) + 1.0); set(t112479, NM(92), Value(t112482), SITE(75252)); t112482; });
(void)({ const double t112483 = 1.0; set(self, NM(2216), Value(t112483), SITE(75253)); t112483; });
(void)({ const Value t112484 = TX(6678); set(self, NM(1271), t112484, SITE(75254)); t112484; });
(void)({ const double t112486 = Jmax(num(({ const Value t112485 = get(o_53100, NM(1919), SITE(75255)); truthy(t112485) ? t112485 : Value(0.0); })), 0.5); set(o_53100, NM(1919), Value(t112486), SITE(75256)); t112486; });
(void)({ const Value t112487 = self; ({ const Value t112488[] = {o_53100, made(SHAPE(1350), {up6_53118, Value(false), Value(true)}), Value(t_53107), TX(6678)}; invoke(t112487, NM(2774), SITE(75257), t112488, uint32_t(4)); }); });
if ((!truthy(get(self, NM(303), SITE(75258))) && less(get(get(T4_53106, NM(467), SITE(75259)), NM(115), SITE(75260)), Value(1.5), 0))) {
{
(void)({ const double t112489 = 0.5; set(self, NM(2766), Value(t112489), SITE(75261)); t112489; });
for (Walk t112490(get(T4_53106, NM(183), SITE(75262))); t112490.next();) { Value q2_53123 = t112490.now();
if ((((less(get(q2_53123, NM(114), SITE(75263)), Value(0.0), 1) && !truthy(get(q2_53123, NM(523), SITE(75264)))) && ({ double t112492 = std::fabs((num(get(q2_53123, NM(77), SITE(75265))) - num(s2_53102))); (t112492 < ((num(({ Value t112491 = get(q2_53123, NM(58), SITE(75266)); add(t112491, get(T4_53106, NM(58), SITE(75267))); })) / 2.0) + 12.0)); })) && less(get(q2_53123, NM(53), SITE(75268)), Value(0.5), 0))) {
(void)({ const Value t112493 = get(T4_53106, NM(833), SITE(75269)); ({ const Value t112494[] = {q2_53123, Value((-0.22)), Value(0.5), Value(true)}; invoke(t112493, NM(1993), SITE(75270), t112494, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// squeeze 24929
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value t_53768 = c[0]; 
double u_53769 = (0.5 + (0.5 * num(({ const Value t114618[] = {Value((num(t_53768) * 2.6))}; call(G.sin2_844, undefined, t114618, uint32_t(1)); }))));
return made(SHAPE(1384), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_53769))), Value((-0.26))}), Value((0.08 * num(({ const Value t114619[] = {Value((num(t_53768) * 5.0))}; call(G.sin2_844, undefined, t114619, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114620[] = {Value((num(t_53768) * 2.6))}; call(G.sin2_844, undefined, t114620, uint32_t(1)); }))))});
}
// rail 29166
Value w8246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54220 = c[0]; Value side7_54221 = c[1]; 
double i_54222 = std::floor((num(s2_54220) / G.STEP3_973));
if (!truthy(({ const Value t115358 = self; ({ const Value t115359[] = {Value(i_54222), side7_54221}; invoke(t115358, NM(101), SITE(77999), t115359, uint32_t(2)); }); }))) {
return null;
}
double a2_54223 = i_54222; double b_54224 = (i_54222 + 1.0);
{ double e_54232 = 0.0;
for (; truthy(({ const bool t115363 = (e_54232 < 4.0); !t115363 ? Value(t115363) : ({ const Value t115361 = self; ({ const Value t115362[] = {Value((a2_54223 - 1.0)), side7_54221}; invoke(t115361, NM(101), SITE(78000), t115362, uint32_t(2)); }); }); })); (e_54232 = (e_54232 + 1.0))) {
(a2_54223 = (a2_54223 - 1.0));
} }
{ double e_54233 = 0.0;
for (; truthy(({ const bool t115367 = (e_54233 < 4.0); !t115367 ? Value(t115367) : ({ const Value t115365 = self; ({ const Value t115366[] = {Value(b_54224), side7_54221}; invoke(t115365, NM(101), SITE(78001), t115366, uint32_t(2)); }); }); })); (e_54233 = (e_54233 + 1.0))) {
(b_54224 = (b_54224 + 1.0));
} }
double A3_54225 = ({ double t115368 = a2_54223; (t115368 * G.STEP3_973); }); double B12_54226 = ({ double t115369 = b_54224; (t115369 * G.STEP3_973); }); Value w_54227 = get(self, NM(4), SITE(78002)); Value R3_54228 = ({ Value t115372 = get(get(w_54227, NM(78), SITE(78003)), NM(392), SITE(78004)); element(t115372, get(({ const Value t115370 = w_54227; ({ const Value t115371[] = {s2_54220}; invoke(t115370, NM(87), SITE(78005), t115371, uint32_t(1)); }); }), NM(89), SITE(78006))); }); Value k_54229 = (truthy(get(R3_54228, NM(432), SITE(78008))) ? ({ const Value t115373[] = {get(w_54227, NM(106), SITE(78007)), Value(646.0), Value(std::floor(((i_54222 * G.STEP3_973) / 2600.0)))}; call(G.hash_224, undefined, t115373, uint32_t(3)); }) : Value(0.0));
double left_54230 = (truthy(({ const Value t115378 = ({ const Value t115374 = self; ({ const Value t115375[] = {Value((a2_54223 - 1.0)), side7_54221}; invoke(t115374, NM(101), SITE(78009), t115375, uint32_t(2)); }); }); truthy(t115378) ? t115378 : Value(equal(({ const Value t115376 = self; ({ const Value t115377[] = {Value((A3_54225 - 6.0)), side7_54221}; invoke(t115376, NM(382), SITE(78010), t115377, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (num(s2_54220) - A3_54225)); double right_54231 = (truthy(({ const Value t115383 = ({ const Value t115379 = self; ({ const Value t115380[] = {Value(b_54224), side7_54221}; invoke(t115379, NM(101), SITE(78011), t115380, uint32_t(2)); }); }); truthy(t115383) ? t115383 : Value(equal(({ const Value t115381 = self; ({ const Value t115382[] = {Value((B12_54226 + 6.0)), side7_54221}; invoke(t115381, NM(382), SITE(78012), t115382, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (B12_54226 - num(s2_54220)));
return made(SHAPE(1410), {Value(A3_54225), Value(B12_54226), Value((less(k_54229, Value(0.4), 0) ? 0.0 : (less(k_54229, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t115384[] = {({ const Value t115385[] = {Value((Jmin(left_54230, right_54231) / 9.0))}; call(G.clamp4_220, undefined, t115385, uint32_t(1)); })}; call(G.S2_222, undefined, t115384, uint32_t(1)); })});
}
// track 29236
Value w8258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54288 = c[0]; Value z_54289 = c[1]; Value side7_54290 = c[2]; 
Value w_54291 = get(self, NM(4), SITE(78118)); Value q2_54292 = ({ const Value t115519 = w_54291; ({ const Value t115520[] = {X_54288}; invoke(t115519, NM(116), SITE(78119), t115520, uint32_t(1)); }); });
if (truthy(({ const Value t115526 = ({ const Value t115523 = ({ const Value t115521 = self; ({ const Value t115522[] = {X_54288, side7_54290, Value(16.0)}; invoke(t115521, NM(382), SITE(78120), t115522, uint32_t(3)); }); }); truthy(t115523) ? t115523 : Value(less(get(q2_54292, NM(505), SITE(78121)), Value(0.02), 1)); }); truthy(t115526) ? t115526 : ({ const Value t115524 = self; ({ const Value t115525[] = {X_54288, side7_54290}; invoke(t115524, NM(488), SITE(78122), t115525, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115527(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t115527.next();) { Value d_54295 = t115527.now();
if (truthy(({ const Value t115528 = self; ({ const Value t115529[] = {Value(std::floor(({ Value t115530 = add(X_54288, d_54295); (num(t115530) / G.STEP3_973); }))), side7_54290}; invoke(t115528, NM(101), SITE(78123), t115529, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t115536 = less(side7_54290, Value(0.0), 0); !t115536 ? Value(t115536) : ({ Value t115532; t115532 = lengthOf(({ const Value t115533 = get(self, NM(78), SITE(78124)); const Value t115534 = get(t115533, NM(1356), SITE(78125)); if (t115534.none()) goto L115531; ({ const Value t115535[] = {Value((num(X_54288) - 20.0)), add(X_54288, Value(20.0))}; call(t115534, t115533, t115535, uint32_t(2)); }); }), SITE(78126)); L115531: t115532; }); }))) {
return Value(false);
}
Value was_54293 = ({ const Value t115537 = w_54291; ({ const Value t115538[] = {X_54288}; invoke(t115537, NM(40), SITE(78127), t115538, uint32_t(1)); }); }); double at14_54294 = 45.0;
if ((std::fabs(({ Value t115541 = ({ const Value t115539 = self; ({ const Value t115540[] = {X_54288, Value(53.0), side7_54290}; invoke(t115539, NM(364), SITE(78128), t115540, uint32_t(3)); }); }); (num(t115541) - num(was_54293)); })) > 1.6)) {
return Value(false);
}
{ double e_54296 = 53.0;
for (; less(Value(e_54296), z_54289, 2); (void)(e_54296 = (e_54296 + 5.0))) {
{
Value h4_54297 = ({ const Value t115543 = self; ({ const Value t115544[] = {X_54288, Value(e_54296), side7_54290}; invoke(t115543, NM(364), SITE(78129), t115544, uint32_t(3)); }); });
if (({ double t115546 = std::fabs((num(h4_54297) - num(was_54293))); (t115546 > ((0.24 * ({ double t115545 = e_54296; (t115545 - at14_54294); })) + 0.3)); })) {
return Value(false);
}
(void)(was_54293 = h4_54297);
(void)(at14_54294 = e_54296);
}
} }
return Value(true);
}
// tint 30250
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value K_54536 = c[0]; Value i_54537 = c[1]; Value look7_54538 = c[2]; Value ink_54539 = c[3]; 
const Value t116277 = K_54536; needObject(t116277); Value css12_54540 = get(t116277, NM(233), SITE(78726)); Value mixc16_54541 = get(t116277, NM(234), SITE(78727)); Value L3_54542 = get(t116277, NM(171), SITE(78728)); Value P14_54543 = Value(function(w8342, "P14", 1, {mixc16_54541, L3_54542}, 2));
return made(SHAPE(99), {P14_54543, ink_54539, Value(function(w8343, "glow", 0, {css12_54540, L3_54542}, 2)), get(L3_54542, NM(203), SITE(78729)), Value(function(w8344, "r", 1, {i_54537}, 2)), ({ Value t116282 = ({ const Value t116278 = get(look7_54538, NM(877), SITE(78730)); truthy(t116278) ? t116278 : G.ACCENT_1058; }); element(t116282, ({ Value t116281 = ({ const Value t116279 = get(i_54537, NM(106), SITE(78731)); truthy(t116279) ? t116279 : Value(0.0); }); Jmod(num(t116281), num(lengthOf(({ const Value t116280 = get(look7_54538, NM(877), SITE(78732)); truthy(t116280) ? t116280 : G.ACCENT_1058; }), SITE(78733)))); })); })});
}
// function 35314
static Sleeper g8478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55015 = c[0]; 
Value a2_55016 = ({ const Value t118100 = S37_55015; ({ const Value t118101[] = {TX(684), ({ const Value t118102 = S37_55015; ({ const Value t118103[] = {TX(12), TX(9)}; invoke(t118102, NM(919), SITE(80279), t118103, uint32_t(2)); }); })}; invoke(t118100, NM(920), SITE(80280), t118101, uint32_t(2)); }); });
if (truthy(({ const Value t118104 = S37_55015; ({ const Value t118105[] = {Value(0.5)}; invoke(t118104, NM(221), SITE(80281), t118105, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118106 = a2_55016; ({ const Value t118107[] = {get(S37_55015, NM(7), SITE(80282))}; invoke(t118106, NM(918), SITE(80283), t118107, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118108[] = {S37_55015, a2_55016, ({ const Value t118109 = S37_55015; ({ const Value t118110[] = {Value(3.0), Value(9.0)}; invoke(t118109, NM(115), SITE(80284), t118110, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t118108, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t118111 = a2_55016; ({ const Value t118112[] = {Value((equal(get(a2_55016, NM(100), SITE(80285)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118111, NM(924), SITE(80286), t118112, uint32_t(1)); }); })});
co_return undefined;
}
Value w8478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q2 37312
Value w8610(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_55447 = c[0]; 
return element(l_55447, double(i32(({ Value t120654 = ({ const Value t120653 = self; invoke(t120653, NM(126), SITE(82156), nullptr, uint32_t(0)); }); (num(t120654) * num(lengthOf(l_55447, SITE(82157)))); })) | i32(0.0)));
}
// step 37614
Value w8654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_55571 = c[0]; 
Value dt_55572 = ({ const Value t121042[] = {Value(({ Value t121044 = get(st4_55571, NM(123), SITE(82495)); (num(t121044) - num(({ const Value t121043 = get(self, NM(123), SITE(82496)); !t121043.none() ? t121043 : get(st4_55571, NM(123), SITE(82497)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp6_1166, undefined, t121042, uint32_t(3)); });
(void)({ const Value t121045 = get(st4_55571, NM(123), SITE(82498)); set(self, NM(123), t121045, SITE(82499)); t121045; });
(void)({ const Value t121046 = get(st4_55571, NM(929), SITE(82500)); set(self, NM(929), t121046, SITE(82501)); t121046; });
(void)({ const Value t121048 = ({ const Value t121047 = get(st4_55571, NM(939), SITE(82502)); truthy(t121047) ? t121047 : get(self, NM(939), SITE(82503)); }); set(self, NM(939), t121048, SITE(82504)); t121048; });
Value far7_55573 = ({ const Value t121049 = get(st4_55571, NM(322), SITE(82505)); !truthy(t121049) ? t121049 : Value((less(element(get(st4_55571, NM(322), SITE(82506)), 0.0), Value(45.0), 1) || less(element(get(st4_55571, NM(322), SITE(82507)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_55571, NM(322), SITE(82508)))) {
(void)({ const Value t121052 = (truthy(({ const bool t121051 = ({ Value t121050 = get(st4_55571, NM(805), SITE(82511)); equal(t121050, ({ 0.0; undefined; })); }); t121051 ? Value(t121051) : far7_55573; })) ? null : made(SHAPE(1460), {get(st4_55571, NM(805), SITE(82509)), get(st4_55571, NM(285), SITE(82510))})); set(self, NM(805), t121052, SITE(82512)); t121052; });
}
(void)({ const Value t121053 = (truthy(far7_55573) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_55571, NM(322), SITE(82513))); set(self, NM(322), t121053, SITE(82514)); t121053; });
(void)({ const Value t121056 = (truthy(({ const Value t121055 = get(st4_55571, NM(846), SITE(82516)); !truthy(t121055) ? t121055 : Value(less(({ const Value t121054[] = {get(get(st4_55571, NM(846), SITE(82517)), NM(7), SITE(82518))}; call(G.abs7_1162, undefined, t121054, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_55571, NM(846), SITE(82515)) : null); set(self, NM(846), t121056, SITE(82519)); t121056; });
(void)({ const Value t121059 = (truthy(({ const Value t121058 = get(st4_55571, NM(846), SITE(82521)); !truthy(t121058) ? t121058 : Value(less(({ const Value t121057[] = {get(get(st4_55571, NM(846), SITE(82522)), NM(7), SITE(82523))}; call(G.abs7_1162, undefined, t121057, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_55571, NM(846), SITE(82520)) : null); set(self, NM(2440), t121059, SITE(82524)); t121059; });
(void)({ const Value t121063 = (truthy(({ const Value t121062 = get(self, NM(2440), SITE(82526)); !truthy(t121062) ? t121062 : Value(less(({ const Value t121060[] = {({ const Value t121061 = get(st4_55571, NM(167), SITE(82527)); truthy(t121061) ? t121061 : Value(0.0); })}; call(G.abs7_1162, undefined, t121060, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_55571, NM(167), SITE(82525)) : Value(0.0)); set(self, NM(544), t121063, SITE(82528)); t121063; });
if (!truthy(get(st4_55571, NM(929), SITE(82529)))) {
{
if (truthy(({ const Value t121064 = lengthOf(get(self, NM(2848), SITE(82530)), SITE(82531)); truthy(t121064) ? t121064 : lengthOf(get(self, NM(12), SITE(82532)), SITE(82533)); }))) {
(void)({ const Value t121065 = self; invoke(t121065, NM(178), SITE(82534), nullptr, uint32_t(0)); });
}
(void)({ const Value t121066 = null; set(self, NM(1200), t121066, SITE(82535)); t121066; });
return undefined;
}
}
if (({ Value t121067 = get(self, NM(1200), SITE(82536)); !equal(t121067, get(get(st4_55571, NM(929), SITE(82537)), NM(77), SITE(82538))); })) {
{
(void)({ const Value t121068 = self; invoke(t121068, NM(178), SITE(82539), nullptr, uint32_t(0)); });
(void)({ const Value t121069 = get(get(st4_55571, NM(929), SITE(82540)), NM(77), SITE(82541)); set(self, NM(1200), t121069, SITE(82542)); t121069; });
(void)({ const double t121070 = 0.0; set(self, NM(2849), Value(t121070), SITE(82543)); t121070; });
(void)({ const Value t121071 = self; invoke(t121071, NM(932), SITE(82544), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_55572)) {
return undefined;
}
(void)({ const Value t121072 = self; const Value t121074 = get(t121072, NM(122), SITE(82545)); const Value t121075 = add(t121074, dt_55572); set(t121072, NM(122), t121075, SITE(82546)); t121075; });
if (truthy(get(st4_55571, NM(120), SITE(82547)))) {
(void)({ const Value t121076 = self; const Value t121078 = get(t121076, NM(2849), SITE(82548)); const Value t121079 = add(t121078, dt_55572); set(t121076, NM(2849), t121079, SITE(82549)); t121079; });
} else {
if (less(({ const Value t121080[] = {get(st4_55571, NM(167), SITE(82550))}; call(G.abs7_1162, undefined, t121080, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t121082 = ({ const Value t121081[] = {Value(0.0), Value((num(get(self, NM(2849), SITE(82551))) - num(dt_55572)))}; call(G.max8_1161, undefined, t121081, uint32_t(2)); }); set(self, NM(2849), t121082, SITE(82552)); t121082; });
}
}
for (Walk t121083(get(get(self, NM(1399), SITE(82553)), NM(183), SITE(82554))); t121083.next();) { Value g_55574 = t121083.now();
if (truthy(({ const Value t121084 = get(g_55574, NM(1273), SITE(82555)); !truthy(t121084) ? t121084 : Value(less(get(g_55574, NM(122), SITE(82556)), Value(0.8), 3)); }))) {
{
(void)({ const bool t121085 = false; set(g_55574, NM(1273), Value(t121085), SITE(82557)); t121085; });
(void)({ const Value t121089 = ({ const Value t121086[] = {({ const Value t121087 = get(self, NM(303), SITE(82558)); truthy(t121087) ? t121087 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t121088 = self; invoke(t121088, NM(1269), SITE(82559), nullptr, uint32_t(0)); })))))}; call(G.max8_1161, undefined, t121086, uint32_t(2)); }); set(self, NM(303), t121089, SITE(82560)); t121089; });
Value S37_55575 = ({ const Value t121090[] = {self, made(SHAPE(1461), {TX(6773), Value(0.0), Value(true)}), made(SHAPE(197), {Value(({ Value t121091 = get(g_55574, NM(77), SITE(82561)); (num(t121091) - num(get(get(st4_55571, NM(929), SITE(82562)), NM(77), SITE(82563)))); })), Value((30.0 - num(get(g_55574, NM(854), SITE(82564)))))})}; construct(G.Scene_1176, t121090, uint32_t(3)); });
(void)({ const Value t121092 = get(S37_55575, NM(1391), SITE(82565)); ({ const Value t121093[] = {g_55574}; invoke(t121092, NM(2), SITE(82566), t121093, uint32_t(1)); }); });
(void)({ const Value t121094 = S37_55575; set(g_55574, NM(1988), t121094, SITE(82567)); t121094; });
(void)({ const Value t121095 = self; ({ const Value t121096[] = {S37_55575, ({ const Value t121097[] = {S37_55575, ({ const Value t121098 = S37_55575; ({ const Value t121099[] = {g_55574}; invoke(t121098, NM(2844), SITE(82568), t121099, uint32_t(1)); }); })}; call(G.visit_6074, undefined, t121097, uint32_t(2)); })}; invoke(t121095, NM(336), SITE(82569), t121096, uint32_t(2)); }); });
}
}
}
{ Value i_55576 = lengthOf(get(self, NM(2848), SITE(82570)), SITE(82571));
for (; truthy(({ const double t121101 = num(i_55576); i_55576 = Value((t121101 - 1.0)); t121101; })); ) {
{
Value S37_55577 = ({ Value t121102 = get(self, NM(2848), SITE(82572)); element(t121102, i_55576); });
Value on13_55578 = undefined;
{ try {
(void)(on13_55578 = ({ const Value t121104 = S37_55577; ({ const Value t121105[] = {dt_55572}; invoke(t121104, NM(397), SITE(82573), t121105, uint32_t(1)); }); }));
}
 catch (Thrown& t121103) { (void)t121103; Value e_55579 = t121103.v;
(void)(on13_55578 = Value(false));
if (truthy(get(self, NM(2850), SITE(82574)))) {
throw Thrown{({ const Value t121106 = global(NM(50), SITE(82575)); ({ const Value t121107[] = {e_55579, made(SHAPE(1462), {get(get(S37_55577, NM(890), SITE(82576)), NM(49), SITE(82577))})}; invoke(t121106, NM(427), SITE(82578), t121107, uint32_t(2)); }); })};
}
(void)({ const Value t121108 = global(NM(2280), SITE(82579)); ({ const Value t121109[] = {TX(6774), get(get(S37_55577, NM(890), SITE(82580)), NM(49), SITE(82581)), e_55579}; invoke(t121108, NM(36), SITE(82582), t121109, uint32_t(3)); }); });
} }
if (!truthy(on13_55578)) {
(void)({ const Value t121110 = self; ({ const Value t121111[] = {S37_55577}; invoke(t121110, NM(75), SITE(82583), t121111, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(419), SITE(82584)))) {
{
(void)({ const Value t121112 = get(self, NM(419), SITE(82585)); ({ const Value t121113[] = {dt_55572}; invoke(t121112, NM(397), SITE(82586), t121113, uint32_t(1)); }); });
{ try {
(void)({ const Value t121115 = get(self, NM(2851), SITE(82587)); ({ const Value t121116[] = {dt_55572}; invoke(t121115, NM(397), SITE(82588), t121116, uint32_t(1)); }); });
}
 catch (Thrown& t121114) { (void)t121114; Value e_55580 = t121114.v;
if (truthy(get(self, NM(2850), SITE(82589)))) {
throw Thrown{({ const Value t121117 = global(NM(50), SITE(82590)); ({ const Value t121118[] = {e_55580, made(SHAPE(1462), {TX(1136)})}; invoke(t121117, NM(427), SITE(82591), t121118, uint32_t(2)); }); })};
}
(void)({ const Value t121119 = global(NM(2280), SITE(82592)); ({ const Value t121120[] = {TX(1136), e_55580}; invoke(t121119, NM(36), SITE(82593), t121120, uint32_t(2)); }); });
(void)({ const Value t121122 = ({ const Value t121121 = null; set(self, NM(419), t121121, SITE(82594)); t121121; }); set(self, NM(2851), t121122, SITE(82595)); t121122; });
} }
}
}
if (truthy(get(self, NM(544), SITE(82596)))) {
{
for (Walk t121123(get(self, NM(2848), SITE(82597))); t121123.next();) { Value S37_55581 = t121123.now();
for (Walk t121124(get(S37_55581, NM(183), SITE(82598))); t121124.next();) { Value a2_55582 = t121124.now();
if (truthy(({ const bool t121127 = ((((!truthy(get(a2_55582, NM(936), SITE(82599))) && !truthy(get(a2_55582, NM(431), SITE(82600)))) && !truthy(get(a2_55582, NM(952), SITE(82601)))) && !less(get(a2_55582, NM(635), SITE(82602)), Value(0.3), 1)) && !equal(get(a2_55582, NM(56), SITE(82603)), TX(633))); !t121127 ? Value(t121127) : ({ const Value t121125 = self; ({ const Value t121126[] = {get(a2_55582, NM(7), SITE(82604)), get(a2_55582, NM(108), SITE(82605))}; invoke(t121125, NM(2847), SITE(82606), t121126, uint32_t(2)); }); }); }))) {
{
double u_55583 = ({ Value t121130 = get(a2_55582, NM(108), SITE(82607)); (num(t121130) - num(({ const Value t121128 = self; ({ const Value t121129[] = {get(a2_55582, NM(7), SITE(82608))}; invoke(t121128, NM(519), SITE(82609), t121129, uint32_t(1)); }); }))); }); Value e_55584 = ({ const Value t121131[] = {Value(0.0), Value((({ Value t121134 = ({ const Value t121132[] = {Value(({ Value t121133 = get(a2_55582, NM(7), SITE(82610)); (num(t121133) - num(get(get(self, NM(2440), SITE(82611)), NM(7), SITE(82612)))); }))}; call(G.abs7_1162, undefined, t121132, uint32_t(1)); }); (num(t121134) - (num(get(get(self, NM(2440), SITE(82613)), NM(58), SITE(82614))) / 2.0)); }) - 0.6))}; call(G.max8_1161, undefined, t121131, uint32_t(2)); }); Value v_55585 = ({ const Value t121135[] = {Value(({ double t121139 = (1.45 - num(({ const Value t121136[] = {Value(u_55583)}; call(G.abs7_1162, undefined, t121136, uint32_t(1)); }))); (t121139 / num(({ const Value t121137[] = {Value(0.25), Value(((num(e_55584) / num(({ const Value t121138[] = {get(self, NM(544), SITE(82615))}; call(G.abs7_1162, undefined, t121138, uint32_t(1)); }))) - 0.3))}; call(G.max8_1161, undefined, t121137, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp6_1166, undefined, t121135, uint32_t(3)); }); double q2_55586 = (num(v_55585) * num(dt_55572));
(void)({ const Value t121140 = a2_55582; const Value t121142 = get(t121140, NM(108), SITE(82616)); const Value t121143 = add(t121142, Value((((u_55583 < 0.0) ? (-1.0) : 1.0) * q2_55586))); set(t121140, NM(108), t121143, SITE(82617)); t121143; });
(void)({ const Value t121146 = ({ const Value t121144[] = {({ const Value t121145 = get(a2_55582, NM(2700), SITE(82618)); truthy(t121145) ? t121145 : Value(0.0); }), Value((num(dt_55572) * 1.5))}; call(G.max8_1161, undefined, t121144, uint32_t(2)); }); set(a2_55582, NM(2700), t121146, SITE(82619)); t121146; });
if (({ Value t121147 = get(a2_55582, NM(111), SITE(82620)); !equal(t121147, ({ 0.0; undefined; })); })) {
(void)({ const Value t121148 = a2_55582; ({ const Value t121149[] = {Value(q2_55586), v_55585}; invoke(t121148, NM(1721), SITE(82621), t121149, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t121152 = ({ const Value t121150 = get(self, NM(12), SITE(82622)); ({ const Value t121151[] = {Value(function(w8655, "", 1, {self}, 2))}; invoke(t121150, NM(52), SITE(82623), t121151, uint32_t(1)); }); }); set(self, NM(12), t121152, SITE(82624)); t121152; });
(void)({ const bool t121153 = false; set(get(self, NM(1399), SITE(82625)), NM(470), Value(t121153), SITE(82626)); t121153; });
if (truthy(({ const Value t121154 = get(st4_55571, NM(120), SITE(82627)); !truthy(t121154) ? t121154 : Value(less(get(self, NM(2849), SITE(82628)), Value(1.5), 1)); }))) {
(void)({ const Value t121155 = self; ({ const Value t121156[] = {dt_55572}; invoke(t121155, NM(1327), SITE(82629), t121156, uint32_t(1)); }); });
}
for (Walk t121157(get(self, NM(2848), SITE(82630))); t121157.next();) { Value S37_55588 = t121157.now();
for (Walk t121158(get(S37_55588, NM(183), SITE(82631))); t121158.next();) { Value a2_55589 = t121158.now();
if (!truthy(get(a2_55589, NM(2852), SITE(82632)))) {
{
(void)({ const double t121159 = 1.0; set(a2_55589, NM(2852), Value(t121159), SITE(82633)); t121159; });
if (truthy(({ const Value t121161 = ({ const Value t121160 = get(a2_55589, NM(936), SITE(82634)); truthy(t121160) ? t121160 : get(a2_55589, NM(431), SITE(82635)); }); truthy(t121161) ? t121161 : get(a2_55589, NM(952), SITE(82636)); }))) {
continue;
}
double sg_55590 = (({ Value t121163 = get(a2_55589, NM(7), SITE(82637)); less(t121163, Value((num(({ Value t121162 = element(get(self, NM(322), SITE(82638)), 0.0); add(t121162, element(get(self, NM(322), SITE(82639)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_55591 = 0.0;
for (; truthy(({ const bool t121167 = (n3_55591 < 20.0); !t121167 ? Value(t121167) : ({ const Value t121165 = get(get(self, NM(1399), SITE(82640)), NM(183), SITE(82641)); ({ const Value t121166[] = {Value(function(w8656, "", 1, {a2_55589, self}, 2))}; invoke(t121165, NM(55), SITE(82642), t121166, uint32_t(1)); }); }); })); (n3_55591 = (n3_55591 + 1.0))) {
(void)({ const Value t121168 = a2_55589; const Value t121170 = get(t121168, NM(7), SITE(82643)); const Value t121171 = add(t121170, Value((sg_55590 * 0.5))); set(t121168, NM(7), t121171, SITE(82644)); t121171; });
} }
}
}
}
}
return undefined;
}
// function 38036
Value w8737(const Call& c) { (void)c;   const Value K_55837 = c.fn->held_()[0]; const Value P14_55839 = c.fn->held_()[1]; const Value a2_55848 = c.fn->held_()[2];   
return f1492(K_55837, P14_55839, a2_55848);
}
// step 38584
Value w8821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56425 = c[0]; 
double dt_56426 = (({ Value t122638 = get(self, NM(123), SITE(83679)); equal(t122638, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t122637 = get(st4_56425, NM(123), SITE(83677)); (num(t122637) - num(get(self, NM(123), SITE(83678)))); })); bool jump_56427 = (((({ Value t122639 = get(self, NM(123), SITE(83680)); equal(t122639, ({ 0.0; undefined; })); }) || (dt_56426 < 0.0)) || (dt_56426 > 2.0)) || ({ double t122642 = std::fabs(({ double t122641 = ({ Value t122640 = get(st4_56425, NM(77), SITE(83681)); (num(t122640) - num(get(self, NM(77), SITE(83682)))); }); (t122641 - (num(get(st4_56425, NM(167), SITE(83683))) * dt_56426)); })); (t122642 > (60.0 + std::fabs(num(get(st4_56425, NM(167), SITE(83684)))))); }));
(void)({ const Value t122643 = get(st4_56425, NM(123), SITE(83685)); set(self, NM(123), t122643, SITE(83686)); t122643; });
(void)({ const Value t122644 = get(st4_56425, NM(77), SITE(83687)); set(self, NM(77), t122644, SITE(83688)); t122644; });
if (jump_56427) {
{
(void)({ const double t122645 = 0.0; set(get(self, NM(183), SITE(83689)), NM(54), Value(t122645), SITE(83690)); t122645; });
(void)({ const double t122647 = Jmod(std::fabs(({ double t122646 = (Jround(num(get(st4_56425, NM(77), SITE(83691)))) * 13.0); (t122646 + Jround(num(get(st4_56425, NM(123), SITE(83692))))); })), 1000000.0); set(self, NM(115), Value(t122647), SITE(83693)); t122647; });
(void)({ const double t122649 = (4.0 * num(({ const Value t122648 = self; invoke(t122648, NM(1269), SITE(83694), nullptr, uint32_t(0)); }))); set(self, NM(856), Value(t122649), SITE(83695)); t122649; });
if (less(({ const Value t122650 = self; invoke(t122650, NM(1269), SITE(83696), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t122651 = self; ({ const Value t122652[] = {st4_56425, Value(true)}; invoke(t122651, NM(2822), SITE(83697), t122652, uint32_t(2)); }); });
}
}
}
(void)({ const Value t122653 = self; const Value t122655 = get(t122653, NM(856), SITE(83698)); const double t122656 = (num(t122655) - num(({ const Value t122657[] = {Value(dt_56426), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t122657, uint32_t(3)); }))); set(t122653, NM(856), Value(t122656), SITE(83699)); t122656; });
if (less(get(self, NM(856), SITE(83700)), Value(0.0), 0)) {
{
(void)({ const Value t122660 = ({ const Value t122658[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t122659 = self; invoke(t122659, NM(1269), SITE(83701), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_221, undefined, t122658, uint32_t(3)); }); set(self, NM(856), t122660, SITE(83702)); t122660; });
(void)({ const Value t122661 = self; ({ const Value t122662[] = {st4_56425, Value(false)}; invoke(t122661, NM(2822), SITE(83703), t122662, uint32_t(2)); }); });
}
}
{ double i_56428 = (num(lengthOf(get(self, NM(183), SITE(83704)), SITE(83705))) - 1.0);
for (; (i_56428 >= 0.0); (i_56428 = (i_56428 - 1.0))) {
{
Value g_56429 = ({ Value t122664 = get(self, NM(183), SITE(83706)); element(t122664, i_56428); });
(void)({ const Value t122665 = g_56429; const Value t122667 = get(t122665, NM(122), SITE(83707)); const Value t122668 = add(t122667, ({ const Value t122669[] = {Value(dt_56426), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t122669, uint32_t(3)); })); set(t122665, NM(122), t122668, SITE(83708)); t122668; });
double blow3_56430 = (equal(get(get(g_56429, NM(988), SITE(83710)), NM(989), SITE(83711)), TX(6821)) ? 0.0 : ((-num(({ const Value t122670 = get(st4_56425, NM(273), SITE(83709)); truthy(t122670) ? t122670 : Value(0.0); }))) / 0.72));
if (less(get(g_56429, NM(122), SITE(83712)), Value(150.0), 1)) {
(void)({ const Value t122671 = g_56429; const Value t122673 = get(t122671, NM(167), SITE(83713)); const double t122674 = (num(t122673) * (1.0 + (0.02 * num(({ const Value t122675[] = {Value(dt_56426), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t122675, uint32_t(3)); }))))); set(t122671, NM(167), Value(t122674), SITE(83714)); t122674; });
}
if (truthy(get(get(g_56429, NM(988), SITE(83715)), NM(991), SITE(83716)))) {
{
double c2_56432 = ((({ Value t122676 = get(g_56429, NM(122), SITE(83717)); less(t122676, get(g_56429, NM(431), SITE(83718)), 1); }) && ({ Value t122677 = get(g_56429, NM(122), SITE(83719)); less(t122677, get(g_56429, NM(924), SITE(83720)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t122678 = g_56429; const Value t122680 = get(t122678, NM(128), SITE(83721)); const Value t122681 = add(t122680, ({ const Value t122682[] = {Value((c2_56432 - num(get(g_56429, NM(128), SITE(83722))))), Value(((-dt_56426) * 0.5)), Value((dt_56426 * 0.5))}; call(G.clamp4_220, undefined, t122682, uint32_t(3)); })); set(t122678, NM(128), t122681, SITE(83723)); t122681; });
(void)({ const Value t122683 = g_56429; const Value t122685 = get(t122683, NM(83), SITE(83724)); const Value t122686 = add(t122685, Value(((({ double t122688 = ({ Value t122687 = get(g_56429, NM(167), SITE(83725)); (num(t122687) * num(get(g_56429, NM(114), SITE(83726)))); }); (t122688 * (1.0 - num(get(g_56429, NM(128), SITE(83727))))); }) + blow3_56430) * dt_56426))); set(t122683, NM(83), t122686, SITE(83728)); t122686; });
(void)({ const Value t122689 = g_56429; const Value t122691 = get(t122689, NM(95), SITE(83729)); const Value t122692 = add(t122691, Value(({ double t122695 = ({ double t122694 = ({ double t122693 = (num(get(g_56429, NM(128), SITE(83730))) * dt_56426); (t122693 * num(get(g_56429, NM(167), SITE(83731)))); }); (t122694 / num(get(g_56429, NM(90), SITE(83732)))); }); (t122695 * num(get(g_56429, NM(530), SITE(83733)))); }))); set(t122689, NM(95), t122692, SITE(83734)); t122692; });
}
} else {
(void)({ const Value t122696 = g_56429; const Value t122698 = get(t122696, NM(83), SITE(83735)); const Value t122699 = add(t122698, Value((({ double t122703 = (({ Value t122700 = get(g_56429, NM(167), SITE(83736)); (num(t122700) * num(get(g_56429, NM(114), SITE(83737)))); }) + blow3_56430); (t122703 + (truthy(get(get(g_56429, NM(988), SITE(83742)), NM(363), SITE(83743))) ? (4.0 * std::sin(num(({ double t122702 = ({ Value t122701 = get(g_56429, NM(122), SITE(83738)); (num(t122701) * num(get(get(g_56429, NM(988), SITE(83739)), NM(363), SITE(83740)))); }); add(Value(t122702), get(g_56429, NM(2645), SITE(83741))); })))) : 0.0)); }) * dt_56426))); set(t122696, NM(83), t122699, SITE(83744)); t122699; });
}
double x_56431 = ({ double t122705 = ({ Value t122704 = get(g_56429, NM(83), SITE(83745)); (num(t122704) - num(get(st4_56425, NM(77), SITE(83746)))); }); (t122705 / num(get(g_56429, NM(108), SITE(83747)))); });
(void)({ const Value t122706 = g_56429; const Value t122708 = get(t122706, NM(200), SITE(83748)); const Value t122709 = add(t122708, Value((num(get(g_56429, NM(645), SITE(83749))) * dt_56426))); set(t122706, NM(200), t122709, SITE(83750)); t122709; });
if (less(get(g_56429, NM(645), SITE(83751)), Value(0.4), 1)) {
(void)({ const Value t122710 = g_56429; const Value t122712 = get(t122710, NM(645), SITE(83752)); const double t122713 = (num(t122712) - (dt_56426 * 0.25)); set(t122710, NM(645), Value(t122713), SITE(83753)); t122713; });
}
if ((less(Value(x_56431), add(({ Value t122715 = get(st4_56425, NM(300), SITE(83754)); add(t122715, Value(({ Value t122714 = get(g_56429, NM(739), SITE(83755)); (num(t122714) / num(get(g_56429, NM(108), SITE(83756)))); }))); }), Value(1.2)), 1) || (x_56431 < (({ double t122717 = (-num(get(st4_56425, NM(12), SITE(83757)))); (t122717 - ({ Value t122716 = get(g_56429, NM(739), SITE(83758)); (num(t122716) / num(get(g_56429, NM(108), SITE(83759)))); })); }) - 1.2)))) {
(void)({ const Value t122718 = get(self, NM(183), SITE(83760)); ({ const Value t122719[] = {Value(i_56428), Value(1.0)}; invoke(t122718, NM(318), SITE(83761), t122719, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 39754
Value w8858(const Call& c) { (void)c;     Value a2_56615 = c[0]; Value q2_56616 = c[1]; 
return add(a2_56615, element(q2_56616, 1.0));
}
// function 41376
Value w8907(const Call& c) { (void)c;   const Value g_56884 = c.fn->held_()[0];  const Value t123866 = listOf(c[0]); Value c2_56885 = element(t123866, 0.0); Value p_56886 = element(t123866, 1.0); 
return ({ const Value t123867 = g_56884; ({ const Value t123868[] = {p_56886, c2_56885}; invoke(t123867, NM(43), SITE(84657), t123868, uint32_t(2)); }); });
}
// function 44720
Value w8971(const Call& c) { (void)c;     Value a2_57119 = c[0]; 
return element(a2_57119, 1.0);
}
// function 44751
Value w8990(const Call& c) { (void)c;     Value t_57156 = c[0]; 
return ({ const Value t124469 = ({ const Value t124467 = t_57156; ({ const Value t124468[] = {TX(1)}; invoke(t124467, NM(20), SITE(84983), t124468, uint32_t(1)); }); }); ({ const Value t124470[] = {global(NM(228), SITE(84984))}; invoke(t124469, NM(16), SITE(84985), t124470, uint32_t(1)); }); });
}
// TAU 46127
Value w9032(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU28_1485);
}
// function 46511
Value w9161(const Call& c) { (void)c;   const Value area5_57367 = c.fn->held_()[0]; const Value dusty2_57526 = c.fn->held_()[1]; const Value out10_57358 = c.fn->held_()[2];  Value p_57533 = c[0]; 
return f9132(p_57533, dusty2_57526, made(SHAPE(196), {Value(2.0)}), out10_57358);
}
// grit 50963
Value w9478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59909 = c[0]; 
const Value t130495 = K_59909; needObject(t130495); Value c2_59910 = get(t130495, NM(128), SITE(89199)); Value box10_59911 = get(t130495, NM(82), SITE(89200)); Value css12_59912 = get(t130495, NM(233), SITE(89201)); Value mixc16_59913 = get(t130495, NM(234), SITE(89202)); Value L3_59914 = get(t130495, NM(171), SITE(89203)); Value here3_59915 = get(t130495, NM(120), SITE(89204)); Value f3_59916 = get(t130495, NM(181), SITE(89205)); Value dz_59917 = get(t130495, NM(285), SITE(89206)); Value WHITE32_59918 = get(t130495, NM(1023), SITE(89207)); Value PX_59919 = get(t130495, NM(296), SITE(89208)); Value PY_59920 = get(t130495, NM(297), SITE(89209)); Value world_59921 = get(t130495, NM(119), SITE(89210)); Value time_59922 = get(t130495, NM(123), SITE(89211)); Value a2_59923 = get(here3_59915, NM(189), SITE(89212)); Value own8_59924 = ({ const Value t130496 = self; ({ const Value t130497[] = {({ const Value t130498 = get(get(K_59909, NM(121), SITE(89213)), NM(167), SITE(89214)); truthy(t130498) ? t130498 : Value(0.0); })}; invoke(t130496, NM(1125), SITE(89215), t130497, uint32_t(1)); }); }); Value speed_59925 = add(own8_59924, get(here3_59915, NM(273), SITE(89216))); Value expo_59926 = ({ const Value t130499[] = {Value((1.05 * num(({ const Value t130500 = get(self, NM(958), SITE(89217)); truthy(t130500) ? t130500 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_220, undefined, t130499, uint32_t(3)); }); double G16_59927 = 9.0; double big3_59928 = ({ double t130502 = std::sqrt((({ Value t130501 = get(box10_59911, NM(4), SITE(89218)); (num(t130501) * num(get(box10_59911, NM(182), SITE(89219)))); }) / 100000.0)); (t130502 * num(get(self, NM(895), SITE(89220)))); }); Value light4_59929 = ({ const Value t130503[] = {({ const Value t130504 = L3_59914; ({ const Value t130505[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t130504, NM(267), SITE(89221), t130505, uint32_t(1)); }); }), WHITE32_59918, Value((0.3 * num(get(L3_59914, NM(263), SITE(89222)))))}; call(mixc16_59913, undefined, t130503, uint32_t(3)); }); Value deep4_59930 = ({ const Value t130506 = L3_59914; ({ const Value t130507[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t130506, NM(267), SITE(89223), t130507, uint32_t(1)); }); });
for (Walk t130508(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t130508.next();) { const Value t130509 = listOf(t130508.now()); Value e_59931 = element(t130509, 0.0); Value z_59932 = element(t130509, 1.0); Value n3_59933 = element(t130509, 2.0); Value w_59934 = element(t130509, 3.0); Value al_59935 = element(t130509, 4.0);
{
double m3_59936 = (num(f3_59916) / num(add(z_59932, dz_59917))); double W8_59937 = ((num(get(box10_59911, NM(4), SITE(89224))) / m3_59936) + G16_59927); double X02_59938 = (num(({ Value t130512 = get(K_59909, NM(77), SITE(89225)); add(t130512, Value((({ Value t130511 = get(box10_59911, NM(7), SITE(89226)); (num(t130511) - num(({ const Value t130510[] = {get(K_59909, NM(77), SITE(89227)), Value(1.0)}; call(PX_59919, undefined, t130510, uint32_t(2)); }))); }) / m3_59936))); })) - 3.0);
(void)({ const Value t130513 = c2_59910; invoke(t130513, NM(159), SITE(89228), nullptr, uint32_t(0)); });
{ double i_59939 = 0.0; double N8_59940 = Jround(((((num(n3_59933) * num(a2_59923)) * big3_59928) * W8_59937) / 40.0));
for (; (i_59939 < N8_59940); (i_59939 = (i_59939 + 1.0))) {
{
double k_59941 = (0.55 + (0.5 * num(({ const Value t130515[] = {Value(82.0), Value(i_59939), e_59931}; call(G.hash_224, undefined, t130515, uint32_t(3)); })))); const Value t130518 = listOf(({ const Value t130516[] = {({ const Value t130517[] = {Value(81.0), Value(i_59939), e_59931}; call(G.hash_224, undefined, t130517, uint32_t(3)); }), Value(W8_59937), Value(((num(get(self, NM(1192), SITE(89229))) * k_59941) + X02_59938))}; call(G.pass_1474, undefined, t130516, uint32_t(3)); })); Value d_59942 = element(t130518, 0.0); Value j_59943 = element(t130518, 1.0); Value X_59944 = add(Value(X02_59938), d_59942); double gust2_59945 = (0.5 + (0.5 * std::sin(({ double t130521 = ({ double t130520 = ({ double t130519 = (num(X_59944) * 0.21); (t130519 + (num(get(self, NM(1192), SITE(89230))) * 0.2)); }); (t130520 + (num(e_59931) * 2.0)); }); (t130521 + (std::sin((num(X_59944) * 0.07)) * 2.0)); }))));
if (less(({ const Value t130522[] = {Value(84.0), Value(i_59939), e_59931}; call(G.hash_224, undefined, t130522, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_59945))), 1)) {
continue;
}
double up6_59946 = ({ double t130525 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t130523[] = {Value(83.0), Value(i_59939), e_59931, j_59943}; call(G.hash_224, undefined, t130523, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_59945))); (t130525 + (0.05 * std::sin(({ double t130524 = (num(time_59922) * 9.0); (t130524 + i_59939); })))); }); Value x_59947 = ({ const Value t130526[] = {X_59944, z_59932}; call(PX_59919, undefined, t130526, uint32_t(2)); }); Value y_59948 = ({ const Value t130527[] = {add(({ const Value t130528 = world_59921; ({ const Value t130529[] = {X_59944}; invoke(t130528, NM(40), SITE(89231), t130529, uint32_t(1)); }); }), Value(up6_59946)), z_59932}; call(PY_59920, undefined, t130527, uint32_t(2)); });
(void)({ const Value t130530 = c2_59910; ({ const Value t130531[] = {x_59947, y_59948}; invoke(t130530, NM(166), SITE(89232), t130531, uint32_t(2)); }); });
(void)({ const Value t130532 = c2_59910; ({ const Value t130533[] = {add(x_59947, ({ const Value t130534[] = {Value(((num(add(own8_59924, Value((num(get(here3_59915, NM(273), SITE(89233))) * k_59941)))) * num(expo_59926)) * m3_59936)), Value((-34.0)), Value(34.0)}; call(G.clamp4_220, undefined, t130534, uint32_t(3)); })), Value((num(y_59948) - (0.02 * m3_59936)))}; invoke(t130532, NM(165), SITE(89234), t130533, uint32_t(2)); }); });
}
} }
(void)({ const Value t130537 = ({ const Value t130535[] = {(truthy(double(i32(num(e_59931)) & i32(1.0))) ? deep4_59930 : light4_59929), Value(({ double t130536 = (num(al_59935) * (0.4 + (0.6 * num(get(L3_59914, NM(263), SITE(89235)))))); (t130536 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_59925)) * num(expo_59926)) * m3_59936))), 0.5))); }))}; call(css12_59912, undefined, t130535, uint32_t(2)); }); set(c2_59910, NM(158), t130537, SITE(89236)); t130537; });
(void)({ const Value t130538 = w_59934; set(c2_59910, NM(162), t130538, SITE(89237)); t130538; });
(void)({ const Value t130539 = c2_59910; invoke(t130539, NM(163), SITE(89238), nullptr, uint32_t(0)); });
}
}
{ double i_59949 = 0.0;
for (; (i_59949 < 9.0); (i_59949 = (i_59949 + 1.0))) {
{
double W8_59950 = (75.0 + (45.0 * num(({ const Value t130541[] = {Value(84.0), Value(i_59949)}; call(G.hash_224, undefined, t130541, uint32_t(2)); })))); const Value t130547 = listOf(({ const Value t130542[] = {({ const Value t130543[] = {Value(86.0), Value(i_59949)}; call(G.hash_224, undefined, t130543, uint32_t(2)); }), Value(W8_59950), ({ Value t130546 = get(self, NM(77), SITE(89239)); add(t130546, Value(({ Value t130545 = get(self, NM(1192), SITE(89240)); (num(t130545) * (0.7 + (0.3 * num(({ const Value t130544[] = {Value(87.0), Value(i_59949)}; call(G.hash_224, undefined, t130544, uint32_t(2)); }))))); }))); })}; call(G.pass_1474, undefined, t130542, uint32_t(3)); })); Value d_59951 = element(t130547, 0.0); Value j_59952 = element(t130547, 1.0); double X_59953 = (num(d_59951) - (W8_59950 * 0.4)); double z_59954 = (16.0 + (34.0 * num(({ const Value t130548[] = {Value(85.0), Value(i_59949), j_59952}; call(G.hash_224, undefined, t130548, uint32_t(3)); })))); double m3_59955 = (num(f3_59916) / num(add(Value(z_59954), dz_59917)));
(void)({ Value t130557 = ({ const Value t130549[] = {add(get(self, NM(77), SITE(89241)), Value(X_59953)), Value(z_59954)}; call(PX_59919, undefined, t130549, uint32_t(2)); }); Value t130558 = ({ const Value t130550[] = {({ Value t130554 = add(({ const Value t130551 = world_59921; ({ const Value t130552[] = {add(get(self, NM(77), SITE(89242)), Value(X_59953))}; invoke(t130551, NM(40), SITE(89243), t130552, uint32_t(1)); }); }), Value(0.35)); add(t130554, Value((0.5 * num(({ const Value t130553[] = {Value(88.0), Value(i_59949), j_59952}; call(G.hash_224, undefined, t130553, uint32_t(3)); }))))); }), Value(z_59954)}; call(PY_59920, undefined, t130550, uint32_t(2)); }); double t130559 = ((5.0 + (12.0 * num(({ const Value t130555[] = {Value(89.0), Value(i_59949), j_59952}; call(G.hash_224, undefined, t130555, uint32_t(3)); })))) * m3_59955); double t130560 = ((0.3 + (0.6 * num(({ const Value t130556[] = {Value(90.0), Value(i_59949), j_59952}; call(G.hash_224, undefined, t130556, uint32_t(3)); })))) * m3_59955); Value t130561 = (truthy(double(i32(i_59949) & i32(1.0))) ? light4_59929 : deep4_59930); f1760(c2_59910, t130557, t130558, Value(t130559), Value(t130560), t130561, Value((0.26 * num(a2_59923)))); });
}
} }
return undefined;
}
// field 51060
Value w9484(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 51786
Value w9567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60319 = c.fn->held_()[0]; const Value f3_60320 = c.fn->held_()[1]; const Value d_60321 = c.fn->held_()[2]; const Value w_60322 = c.fn->held_()[3];  Value p2_60333 = c[0]; 
return ({ const Value t131534[] = {p2_60333, s2_60319, f3_60320, d_60321, w_60322}; call(G.head2_1544, undefined, t131534, uint32_t(5)); });
}
// function 51879
Value w9595(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60383 = c.fn->held_()[0]; const Value r_60380 = c.fn->held_()[1];  Value p2_60384 = c[0]; 
if (equal(n3_60383, Value(0.0))) {
(void)({ const Value t131673 = p2_60384; ({ const Value t131674[] = {({ const Value t131675[] = {r_60380}; call(G.hex2_1565, undefined, t131675, uint32_t(1)); }), TX(1661), G.INK4_1558, Value(0.003)}; invoke(t131673, NM(221), SITE(89895), t131674, uint32_t(4)); }); });
}
if (equal(n3_60383, Value(1.0))) {
{
(void)({ const Value t131676 = p2_60384; ({ const Value t131677[] = {Value(0.0), Value(0.0), r_60380, TX(1635), G.INK4_1558, Value(0.003)}; invoke(t131676, NM(112), SITE(89896), t131677, uint32_t(6)); }); });
(void)({ const Value t131678 = p2_60384; ({ const Value t131679[] = {({ const Value t131680[] = {Value((num(r_60380) * 0.48))}; call(G.hex2_1565, undefined, t131680, uint32_t(1)); }), TX(4349), Value(0.0)}; invoke(t131678, NM(221), SITE(89897), t131679, uint32_t(3)); }); });
}
}
if (equal(n3_60383, Value(2.0))) {
{
(void)({ const Value t131681 = p2_60384; ({ const Value t131682[] = {Value(0.0), Value(0.0), r_60380, TX(1660), G.INK4_1558, Value(0.003)}; invoke(t131681, NM(112), SITE(89898), t131682, uint32_t(6)); }); });
(void)({ const Value t131683 = p2_60384; ({ const Value t131684[] = {listed({listed({Value(((-num(r_60380)) * 0.7)), Value(((-num(r_60380)) * 0.3))}), listed({Value((num(r_60380) * 0.7)), Value((num(r_60380) * 0.3))})}), TX(4352), Value((num(r_60380) * 0.34))}; invoke(t131683, NM(183), SITE(89899), t131684, uint32_t(3)); }); });
}
}
if (equal(n3_60383, Value(3.0))) {
{
(void)({ const Value t131685 = p2_60384; ({ const Value t131686[] = {Value(0.0), Value(0.0), Value((num(r_60380) * 0.6)), TX(4350), G.INK4_1558, Value(0.003)}; invoke(t131685, NM(112), SITE(89900), t131686, uint32_t(6)); }); });
for (Walk t131687(listed({Value((-1.0)), Value(1.0)})); t131687.next();) { Value d_60385 = t131687.now();
(void)({ const Value t131688 = p2_60384; ({ const Value t131689[] = {Value(((num(d_60385) * num(r_60380)) * 1.12)), Value((num(r_60380) * 0.3)), Value((num(r_60380) * 0.7)), Value((num(r_60380) * 0.45)), TX(4351), G.INK4_1558, Value(0.003)}; invoke(t131688, NM(216), SITE(89901), t131689, uint32_t(7)); }); });
}
}
}
return undefined;
}
// dustOf 52714
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value w_60554 = c[0]; 
Value d_60555 = ({ const Value t132028 = G.all_1599; ({ const Value t132029[] = {w_60554}; invoke(t132028, NM(176), SITE(90088), t132029, uint32_t(1)); }); });
if (!truthy(d_60555)) {
(void)({ const Value t132030 = G.all_1599; ({ const Value t132031[] = {w_60554, (d_60555 = construct(G.Dust_1603, nullptr, uint32_t(0)))}; invoke(t132030, NM(179), SITE(90089), t132031, uint32_t(2)); }); });
}
return d_60555;
}
// arm3 54773
Value f9770(double x_61232, double y_61233, double a2_61234, double len2_61235, double w_61236, double deep4_61237, Value m3_61230, Value s2_61229) { Globals& G = *now_; 
double x12_61238 = (x_61232 + (std::sin(a2_61234) * len2_61235)); double y12_61239 = (y_61233 + (std::cos(a2_61234) * len2_61235)); double u_61240 = (std::cos(a2_61234) * w_61236); double v_61241 = ((-std::sin(a2_61234)) * w_61236);
(void)({ const Value t133326 = m3_61230; ({ const Value t133327[] = {listed({listed({Value((x_61232 - u_61240)), Value((y_61233 - v_61241))}), listed({Value((x12_61238 - (u_61240 * 0.8))), Value((y12_61239 - (v_61241 * 0.8)))}), listed({Value((x12_61238 + (u_61240 * 0.8))), Value((y12_61239 + (v_61241 * 0.8)))}), listed({Value((x_61232 + u_61240)), Value((y_61233 + v_61241))})})}; invoke(t133326, NM(2), SITE(90982), t133327, uint32_t(1)); }); });
if (!truthy(deep4_61237)) {
{
(void)({ const Value t133328 = m3_61230; ({ const Value t133329[] = {({ const Value t133330[] = {Value(x12_61238), Value((y12_61239 + 0.03)), Value(0.1), add(s2_61229, lengthOf(m3_61230, SITE(90983)))}; call(G.spiky_1720, undefined, t133330, uint32_t(4)); })}; invoke(t133328, NM(2), SITE(90984), t133329, uint32_t(1)); }); });
return undefined;
}
}
double n3_61242 = (2.0 + (less(({ const Value t133331[] = {s2_61229, add(Value(40.0), lengthOf(m3_61230, SITE(90985)))}; call(G.hash_224, undefined, t133331, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_61243 = 0.0;
for (; (i_61243 < n3_61242); (i_61243 = (i_61243 + 1.0))) {
(void)({ double t133336 = ((a2_61234 * 0.4) + ({ double t133334 = (i_61243 - ((n3_61242 - 1.0) / 2.0)); (t133334 * (0.75 + (0.4 * num(({ const Value t133333[] = {s2_61229, add(Value(50.0), lengthOf(m3_61230, SITE(90986)))}; call(G.hash_224, undefined, t133333, uint32_t(2)); }))))); })); f9770(x12_61238, (y12_61239 - 0.02), t133336, (len2_61235 * (0.55 + (0.25 * num(({ const Value t133335[] = {s2_61229, add(Value(60.0), lengthOf(m3_61230, SITE(90987)))}; call(G.hash_224, undefined, t133335, uint32_t(2)); }))))), (w_61236 * 0.75), (deep4_61237 - 1.0), m3_61230, s2_61229); });
} }
return undefined;
}
// function 60547
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62233 = c[0]; Value p_62234 = c[1]; Value T4_62235 = c[2]; 
if (less(({ const Value t135878 = T4_62235; ({ const Value t135879[] = {Value(1.0)}; invoke(t135878, NM(126), SITE(92493), t135879, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t135880[] = {P14_62233, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_62234, NM(182), SITE(92494)))))), Value(double(i32(num(({ Value t135881 = get(p_62234, NM(110), SITE(92495)); add(t135881, get(T4_62235, NM(236), SITE(92496))); }))) & i32(15.0)))}; call(G.palm_1770, undefined, t135880, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_62234, NM(110), SITE(92497)))) & i32(1.0)))) {
(void)({ const Value t135882[] = {P14_62233, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_62234, NM(182), SITE(92498)))))), get(p_62234, NM(110), SITE(92499))}; call(G.cypress_1769, undefined, t135882, uint32_t(5)); });
} else {
{
double h4_62236 = (2.2 + (0.8 * num(get(p_62234, NM(182), SITE(92500))))); double w_62237 = (1.5 + (0.5 * num(get(p_62234, NM(182), SITE(92501)))));
(void)({ const Value t135883 = P14_62233; ({ const Value t135884[] = {Value(0.0), Value((-0.1)), Value(h4_62236), TX(88), get(p_62234, NM(110), SITE(92502))}; invoke(t135883, NM(261), SITE(92503), t135884, uint32_t(5)); }); });
bool day17_62238 = (less(get(get(P14_62233, NM(988), SITE(92504)), NM(280), SITE(92505)), Value(0.6), 0) && less(get(get(P14_62233, NM(988), SITE(92506)), NM(332), SITE(92507)), Value(0.3), 0));
if (day17_62238) {
{ double e_62239 = 0.0;
for (; (e_62239 < 11.0); (e_62239 = (e_62239 + 1.0))) {
{
Value u_62240 = ({ const Value t135886[] = {Value(e_62239), get(p_62234, NM(110), SITE(92508)), get(T4_62235, NM(236), SITE(92509))}; call(G.hash_224, undefined, t135886, uint32_t(3)); }); Value v_62241 = ({ const Value t135887[] = {Value(e_62239), get(p_62234, NM(110), SITE(92510)), add(get(T4_62235, NM(236), SITE(92511)), Value(1.0))}; call(G.hash_224, undefined, t135887, uint32_t(3)); }); double t_62242 = (num(u_62240) * G.TAU7_390);
(void)({ const Value t135888 = P14_62233; ({ const Value t135889[] = {Value((((std::cos(t_62242) * w_62237) * 0.55) * std::sqrt(num(v_62241)))), Value(((h4_62236 * 0.56) + (((std::sin(t_62242) * h4_62236) * 0.3) * std::sqrt(num(v_62241))))), Value((0.17 + (0.07 * num(u_62240)))), ({ Value t135890 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t135890, double(i32(num(get(T4_62235, NM(236), SITE(92512)))) & i32(1.0))); }), Value(false)}; invoke(t135888, NM(231), SITE(92513), t135889, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// wet3 60846
Value w9966(const Call& c) { (void)c;     Value K_62389 = c[0]; Value i_62390 = c[1]; 
Value R3_62391 = ({ const Value t136193 = get(({ Value t136191 = get(K_62389, NM(372), SITE(92699)); element(t136191, get(K_62389, NM(373), SITE(92700))); }), NM(421), SITE(92701)); truthy(t136193) ? t136193 : get(({ Value t136192 = get(K_62389, NM(372), SITE(92702)); element(t136192, get(K_62389, NM(375), SITE(92703))); }), NM(421), SITE(92704)); });
return ({ const Value t136198 = ({ const Value t136194 = R3_62391; !truthy(t136194) ? t136194 : Value(less(get(i_62390, NM(108), SITE(92705)), Value(70.0), 1)); }); !truthy(t136198) ? t136198 : Value(({ Value t136197 = ({ const Value t136195 = get(K_62389, NM(78), SITE(92706)); ({ const Value t136196[] = {get(i_62390, NM(77), SITE(92707)), get(i_62390, NM(108), SITE(92708))}; invoke(t136195, NM(53), SITE(92709), t136196, uint32_t(2)); }); }); less(t136197, add(get(R3_62391, NM(422), SITE(92710)), Value(0.3)), 0); })); });
}
// carver 61417
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K_62626 = c[0]; Value q2_62627 = c[1]; Value T4_62628 = c[2]; 
Value P14_62629 = f126(K_62626, T4_62628, undefined);
for (Walk t136637(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t136637.next();) { const Value t136638 = listOf(t136637.now()); Value a2_62630 = element(t136638, 0.0); Value h4_62631 = element(t136638, 1.0);
{
(void)({ const Value t136639 = P14_62629; ({ const Value t136640[] = {listed({listed({Value((num(a2_62630) - 0.32)), Value(0.0)}), listed({Value((num(a2_62630) - 0.42)), Value((num(h4_62631) * 0.5))}), listed({Value((num(a2_62630) - 0.26)), Value((num(h4_62631) * 0.8))}), listed({Value((num(a2_62630) - 0.22)), h4_62631}), listed({add(a2_62630, Value(0.22)), h4_62631}), listed({add(a2_62630, Value(0.26)), Value((num(h4_62631) * 0.8))}), listed({add(a2_62630, Value(0.42)), Value((num(h4_62631) * 0.5))}), listed({add(a2_62630, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t136639, NM(245), SITE(93000), t136640, uint32_t(2)); }); });
(void)({ const Value t136641 = P14_62629; ({ const Value t136642[] = {Value((num(a2_62630) - 0.1)), Value((num(h4_62631) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136641, NM(231), SITE(93001), t136642, uint32_t(5)); }); });
(void)({ const Value t136643 = P14_62629; ({ const Value t136644[] = {add(a2_62630, Value(0.12)), Value((num(h4_62631) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136643, NM(231), SITE(93002), t136644, uint32_t(5)); }); });
}
}
(void)({ const Value t136645 = P14_62629; ({ const Value t136646[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t136645, NM(255), SITE(93003), t136646, uint32_t(5)); }); });
(void)({ const Value t136647 = P14_62629; ({ const Value t136648[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t136647, NM(245), SITE(93004), t136648, uint32_t(3)); }); });
if (truthy(({ const Value t136649[] = {K_62626}; call(G.out4_1853, undefined, t136649, uint32_t(1)); }))) {
(void)({ const Value t136650[] = {K_62626, q2_62627, Value(0.9), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(7376)})}; call(G.one3_1856, undefined, t136650, uint32_t(4)); });
}
return undefined;
}
// X 62052
Value f10091(Value a2_62855, Value x_62847, Value m3_62849, Value dir_62851) { 
return add(x_62847, Value(((num(a2_62855) * num(m3_62849)) * num(dir_62851))));
}
Value w10091(const Call& c) { (void)c; const Value x_62847 = c.fn->held_()[0]; const Value m3_62849 = c.fn->held_()[1]; const Value dir_62851 = c.fn->held_()[2]; return Value(f10091(c[0], x_62847, m3_62849, dir_62851)); }
// people2 62666
Value w10137(const Call& c) { Globals& G = *now_; (void)c;     Value K_63059 = c[0]; Value i_63060 = c[1]; Value x_63061 = c[2]; Value z_63062 = c[3]; Value seed2_63063 = c[4]; Value t137460 = c[5]; if (t137460.undef()) t137460 = Value(object()); Value o_63064 = t137460; 
return ({ const Value t137461 = K_63059; ({ const Value t137462[] = {add(get(i_63060, NM(77), SITE(93453)), x_63061), z_63062, ({ Obj* t137463 = object(4); copyInto(t137463, ({ const Value t137464 = K_63059; ({ const Value t137465[] = {seed2_63063}; invoke(t137464, NM(353), SITE(93454), t137465, uint32_t(1)); }); })); t137463->put(NM(143), Value((less(({ const Value t137466[] = {seed2_63063, Value(4.0)}; call(G.hash_224, undefined, t137466, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t137463->put(NM(144), ({ Value t137467 = listed({TX(7405), TX(7406), TX(7407)}); element(t137467, Jmod(num(seed2_63063), 3.0)); })); copyInto(t137463, o_63064); Value{t137463}; })}; invoke(t137461, NM(125), SITE(93455), t137462, uint32_t(3)); }); });
}
// function 62949
Value w10154(const Call& c) { (void)c;     Value a2_63232 = c[0]; 
return listed({listed({a2_63232, Value(0.0)}), listed({a2_63232, Value(2.6)})});
}
// nosedown 63528
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value K_63641 = c[0]; Value q2_63642 = c[1]; Value T4_63643 = c[2]; 
Value cols_63644 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_63645 = 0.0;
for (; (j_63645 < 7.0); (j_63645 = (j_63645 + 1.0))) {
{
const Value t139496 = listOf(({ const Value t139493 = T4_63643; ({ const Value t139494[] = {({ Value t139495 = get(q2_63642, NM(77), SITE(94787)); add(t139495, Value(((j_63645 - 3.0) * 3.1))); })}; invoke(t139493, NM(53), SITE(94788), t139494, uint32_t(1)); }); })); Value x_63646 = element(t139496, 0.0); Value y_63647 = element(t139496, 1.0); Value P14_63648 = ({ const Value t139497[] = {K_63641, x_63646, y_63647, get(T4_63643, NM(235), SITE(94789)), get(T4_63643, NM(239), SITE(94790))}; call(G.pen4_1889, undefined, t139497, uint32_t(5)); });
(void)({ const Value t139498 = T4_63643; ({ const Value t139499[] = {x_63646, y_63647, Value(0.9)}; invoke(t139498, NM(315), SITE(94791), t139499, uint32_t(3)); }); });
Value l_63649 = ({ const Value t139500 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t139501[] = {Value(function(w10225, "", 1, {}, 2))}; invoke(t139500, NM(16), SITE(94792), t139501, uint32_t(1)); }); });
(void)({ const Value t139502 = P14_63648; ({ const Value t139503[] = {l_63649, ({ const Value t139504 = T4_63643; ({ const Value t139505[] = {element(cols_63644, Jmod(num(({ double t139506 = j_63645; add(Value(t139506), get(q2_63642, NM(110), SITE(94793))); })), 7.0))}; invoke(t139504, NM(161), SITE(94794), t139505, uint32_t(1)); }); })}; invoke(t139502, NM(245), SITE(94795), t139503, uint32_t(2)); }); });
(void)({ const Value t139507 = P14_63648; ({ const Value t139508[] = {({ const Value t139509 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t139510[] = {Value(function(w10226, "", 1, {}, 2))}; invoke(t139509, NM(16), SITE(94796), t139510, uint32_t(1)); }); }), ({ const Value t139511 = T4_63643; ({ const Value t139512[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t139511, NM(161), SITE(94797), t139512, uint32_t(1)); }); })}; invoke(t139507, NM(245), SITE(94798), t139508, uint32_t(2)); }); });
for (Walk t139513(listed({Value(1.0), Value(3.7)})); t139513.next();) { Value b_63654 = t139513.now();
{
(void)({ const Value t139514 = P14_63648; ({ const Value t139515[] = {Value((0.55 + (num(b_63654) * 0.2))), b_63654, Value(0.36), ({ const Value t139516 = T4_63643; ({ const Value t139517[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t139516, NM(161), SITE(94799), t139517, uint32_t(1)); }); }), Value(true)}; invoke(t139514, NM(231), SITE(94800), t139515, uint32_t(5)); }); });
(void)({ const Value t139518 = P14_63648; ({ const Value t139519[] = {Value((0.55 + (num(b_63654) * 0.2))), b_63654, Value(0.17), ({ const Value t139520 = T4_63643; ({ const Value t139521[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t139520, NM(161), SITE(94801), t139521, uint32_t(1)); }); })}; invoke(t139518, NM(231), SITE(94802), t139519, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_63645) & i32(1.0)))) {
(void)({ const Value t139522 = P14_63648; ({ const Value t139523[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t139524 = T4_63643; ({ const Value t139525[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t139524, NM(161), SITE(94803), t139525, uint32_t(1)); }); }), Value(1.5)}; invoke(t139522, NM(246), SITE(94804), t139523, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// tamarisk 63944
Value w10278(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139920[] = {Value(6.0), G.feather_1962}; call(G.set4_1954, undefined, t139920, uint32_t(2)); });
}
// rooms 64306
Value w10292(const Call& c) { Globals& G = *now_; (void)c;     Value K_63952 = c[0]; Value P14_63953 = c[1]; Value a2_63954 = c[2]; Value b_63955 = c[3]; Value w_63956 = c[4]; Value h4_63957 = c[5]; Value s2_63958 = c[6]; 
if (less(get(get(K_63952, NM(171), SITE(95038)), NM(203), SITE(95039)), Value(0.02), 0)) {
return undefined;
}
Value nx_63959 = ({ const Value t140035[] = {Value(Jround((num(w_63956) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_220, undefined, t140035, uint32_t(3)); }); Value ny_63960 = ({ const Value t140036[] = {Value(Jround((num(h4_63957) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_220, undefined, t140036, uint32_t(3)); });
(void)({ const Value t140037 = P14_63953; ({ const Value t140038[] = {add(a2_63954, Value(1.4)), add(b_63955, Value(2.0)), nx_63959, ny_63960, Value(((num(w_63956) - 2.0) / num(nx_63959))), Value(((num(h4_63957) - 2.0) / num(ny_63960))), Value(Jmax(1.4, ((num(w_63956) / num(nx_63959)) * 0.5))), Value(Jmax(1.4, ((num(h4_63957) / num(ny_63960)) * 0.4))), s2_63958, made(SHAPE(1237), {Value(0.6)})}; invoke(t140037, NM(254), SITE(95040), t140038, uint32_t(10)); }); });
return undefined;
}
// species 65070
Value w10340(const Call& c) { (void)c;     Value r_64075 = c[0]; 
return (less(r_64075, Value(0.8), 0) ? listed({TX(7538), Value(0.8), Value(1.8)}) : listed({TX(7716), Value(3.0), Value(6.0)}));
}
// species 65184
Value w10344(const Call& c) { (void)c;     Value r_64079 = c[0]; 
return (less(r_64079, Value(0.62), 0) ? listed({TX(7718), Value(9.0), Value(18.0)}) : (less(r_64079, Value(0.82), 0) ? listed({TX(1773), Value(12.0), Value(20.0)}) : listed({TX(1829), Value(0.5), Value(1.2)})));
}
// rockdome 65890
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value K_64361 = c[0]; Value i_64362 = c[1]; Value T4_64363 = c[2]; 
Value P14_64364 = ({ const Value t140726[] = {K_64361, T4_64363, made(SHAPE(1274), {({ const Value t140727 = K_64361; ({ const Value t140728[] = {Value(0.62), get(T4_64363, NM(235), SITE(95464))}; invoke(t140727, NM(30), SITE(95465), t140728, uint32_t(2)); }); }), Value((less(({ const Value t140729 = T4_64363; ({ const Value t140730[] = {Value(1.0)}; invoke(t140729, NM(126), SITE(95466), t140730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140726, uint32_t(3)); }); Value s2_64365 = get(i_64362, NM(106), SITE(95467)); Value l_64366 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_64368 = 0.0;
for (; (e_64368 <= 18.0); (e_64368 = (e_64368 + 1.0))) {
{
double u_64369 = (e_64368 / 18.0);
(void)({ const Value t140732 = l_64366; ({ const Value t140733[] = {listed({Value(((-74.0) + (150.0 * u_64369))), Value(({ double t140736 = ((52.0 * Jpow(std::sin((M_PI * ((u_64369 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t140734[] = {s2_64365, Value(double(i32(e_64368) >> (u32(1.0) & 31)))}; call(G.hash_224, undefined, t140734, uint32_t(2)); }))))); (t140736 + (2.0 * num(({ const Value t140735[] = {s2_64365, Value(e_64368), Value(3.0)}; call(G.hash_224, undefined, t140735, uint32_t(3)); })))); }))})}; invoke(t140732, NM(2), SITE(95468), t140733, uint32_t(1)); }); });
}
} }
(void)({ const Value t140737 = l_64366; ({ const Value t140738[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t140737, NM(2), SITE(95469), t140738, uint32_t(2)); }); });
(void)({ const Value t140739 = P14_64364; ({ const Value t140740[] = {l_64366, ({ const Value t140741 = K_64361; ({ const Value t140742[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t140741, NM(281), SITE(95470), t140742, uint32_t(2)); }); })}; invoke(t140739, NM(245), SITE(95471), t140740, uint32_t(2)); }); });
(void)({ const Value t140743[] = {K_64361, P14_64364, l_64366, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2052, undefined, t140743, uint32_t(5)); });
Value c2_64367 = Value(array());
{ double e_64370 = 0.0;
for (; (e_64370 < 7.0); (e_64370 = (e_64370 + 1.0))) {
{
double a2_64371 = ({ double t140746 = ((-56.0) + (e_64370 * 18.0)); (t140746 + (8.0 * num(({ const Value t140745[] = {s2_64365, Value(e_64370), Value(5.0)}; call(G.hash_224, undefined, t140745, uint32_t(3)); })))); }); double top2_64372 = (44.0 * std::cos((a2_64371 / 60.0)));
(void)({ const Value t140747 = c2_64367; ({ const Value t140748[] = {listed({listed({Value(a2_64371), Value(top2_64372)}), listed({Value((a2_64371 + (3.0 * (num(({ const Value t140749[] = {s2_64365, Value(e_64370), Value(6.0)}; call(G.hash_224, undefined, t140749, uint32_t(3)); })) - 0.5)))), Value((top2_64372 * 0.55))}), listed({Value((a2_64371 + (6.0 * (num(({ const Value t140750[] = {s2_64365, Value(e_64370), Value(7.0)}; call(G.hash_224, undefined, t140750, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t140747, NM(2), SITE(95472), t140748, uint32_t(1)); }); });
}
} }
(void)({ const Value t140751 = P14_64364; ({ const Value t140752[] = {c2_64367, ({ const Value t140753 = K_64361; ({ const Value t140754[] = {get(get(K_64361, NM(171), SITE(95473)), NM(78), SITE(95474)), Value(0.36)}; invoke(t140753, NM(233), SITE(95475), t140754, uint32_t(2)); }); }), Value(1.0)}; invoke(t140751, NM(246), SITE(95476), t140752, uint32_t(3)); }); });
(void)({ const Value t140755 = P14_64364; ({ const Value t140756[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t140757 = K_64361; ({ const Value t140758[] = {get(get(K_64361, NM(171), SITE(95477)), NM(78), SITE(95478)), Value(0.22)}; invoke(t140757, NM(233), SITE(95479), t140758, uint32_t(2)); }); }), Value(0.9)}; invoke(t140755, NM(246), SITE(95480), t140756, uint32_t(3)); }); });
{ double e_64373 = 0.0;
for (; (e_64373 < 9.0); (e_64373 = (e_64373 + 1.0))) {
(void)({ const Value t140760[] = {K_64361, P14_64364, Value(({ double t140762 = ((-78.0) + (e_64373 * 19.0)); (t140762 + (6.0 * num(({ const Value t140761[] = {s2_64365, Value(e_64373), Value(9.0)}; call(G.hash_224, undefined, t140761, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t140763[] = {s2_64365, Value(e_64373), Value(10.0)}; call(G.hash_224, undefined, t140763, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t140764[] = {s2_64365, Value(e_64373), Value(11.0)}; call(G.hash_224, undefined, t140764, uint32_t(3)); }))))), add(s2_64365, Value((e_64373 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2050, undefined, t140760, uint32_t(8)); });
} }
if (truthy(({ const Value t140766 = ({ const Value t140765[] = {K_64361}; call(G.day6_2040, undefined, t140765, uint32_t(1)); }); !truthy(t140766) ? t140766 : Value(less(get(P14_64364, NM(235), SITE(95481)), Value(0.55), 1)); }))) {
{ double e_64374 = 0.0;
for (; (e_64374 < 2.0); (e_64374 = (e_64374 + 1.0))) {
{
double b_64375 = ({ double t140769 = (14.0 + (e_64374 * 13.0)); (t140769 + (3.0 * std::sin(({ double t140768 = (num(get(K_64361, NM(123), SITE(95482))) * 0.05); (t140768 + e_64374); })))); }); double a2_64376 = ((-20.0) + (e_64374 * 2.0));
(void)({ const Value t140770 = P14_64364; ({ const Value t140771[] = {listed({listed({listed({Value(a2_64376), Value(b_64375)}), listed({Value((a2_64376 + 0.3)), Value((b_64375 + 1.5))})})}), (truthy(e_64374) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t140770, NM(246), SITE(95483), t140771, uint32_t(3)); }); });
(void)({ const Value t140772 = P14_64364; ({ const Value t140773[] = {listed({listed({listed({Value(a2_64376), Value((b_64375 + 1.4))}), listed({Value((a2_64376 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t140772, NM(246), SITE(95484), t140773, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// digsite 66962
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64994 = c[0]; Value i_64995 = c[1]; Value T4_64996 = c[2]; 
Value P14_64997 = ({ const Value t142625[] = {K_64994, T4_64996, made(SHAPE(183), {Value((less(({ const Value t142626 = T4_64996; ({ const Value t142627[] = {Value(1.0)}; invoke(t142626, NM(126), SITE(96607), t142627, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142625, uint32_t(3)); });
(void)({ const Value t142628 = P14_64997; ({ const Value t142629[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t142630 = K_64994; ({ const Value t142631[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t142630, NM(281), SITE(96608), t142631, uint32_t(2)); }); })}; invoke(t142628, NM(245), SITE(96609), t142629, uint32_t(2)); }); });
(void)({ const Value t142632 = P14_64997; ({ const Value t142633[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t142632, NM(245), SITE(96610), t142633, uint32_t(3)); }); });
(void)({ const Value t142634 = P14_64997; ({ const Value t142635[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t142634, NM(246), SITE(96611), t142635, uint32_t(3)); }); });
(void)({ const Value t142636 = P14_64997; ({ const Value t142637[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_64997, NM(235), SITE(96612))))))}; invoke(t142636, NM(246), SITE(96613), t142637, uint32_t(3)); }); });
for (Walk t142638(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t142638.next();) { const Value t142639 = listOf(t142638.now()); Value a2_64998 = element(t142639, 0.0); Value b_64999 = element(t142639, 1.0);
(void)({ const Value t142640 = P14_64997; ({ const Value t142641[] = {a2_64998, b_64999, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t142640, NM(231), SITE(96614), t142641, uint32_t(5)); }); });
}
(void)({ const Value t142642 = P14_64997; ({ const Value t142643[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_64997, NM(239), SITE(96615)), Value(1.2)}; invoke(t142642, NM(246), SITE(96616), t142643, uint32_t(3)); }); });
(void)({ const Value t142644 = P14_64997; ({ const Value t142645[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t142644, NM(245), SITE(96617), t142645, uint32_t(2)); }); });
(void)({ const Value t142646 = P14_64997; ({ const Value t142647[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t142646, NM(245), SITE(96618), t142647, uint32_t(2)); }); });
(void)({ const Value t142648[] = {K_64994, i_64995, Value((num(get(i_64995, NM(108), SITE(96619))) - 1.0)), listed({listed({Value((-22.0)), TX(1284), TX(7508)}), listed({Value(21.0), TX(2056), element(G.PAINT_2049, 5.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t142648, uint32_t(4)); });
(void)({ const Value t142649[] = {K_64994, i_64995, Value((num(get(i_64995, NM(108), SITE(96620))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6624)})}), listed({Value(5.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6624)})}), listed({Value(13.0), made(SHAPE(4), {TX(59), Value((-1.0))})})})}; call(G.people3_2045, undefined, t142649, uint32_t(4)); });
return undefined;
}
// function 68214
Value w10648(const Call& c) { (void)c;   const double w_65814 = num(c.fn->held_()[0]);  Value e_65815 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_65814 + (num(e_65815) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_65814 + (num(e_65815) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_65814 + (num(e_65815) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_65814 + (num(e_65815) * 1.05))))))})});
}
// w 68655
Value f10692(double y_66107) { Globals& G = *now_; 
return ((y_66107 < 57.0) ? ({ const Value t145419[] = {Value(31.0), Value(17.0), Value(Jpow((y_66107 / 57.0), 0.8))}; call(G.mix3_221, undefined, t145419, uint32_t(3)); }) : ((y_66107 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t145420[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t145421[] = {Value(y_66107), Value(58.0), Value(150.0)}; call(G.ease_223, undefined, t145421, uint32_t(3)); })), 0.7))}; call(G.mix3_221, undefined, t145420, uint32_t(3)); })));
}
// fever 69933
Value w10803(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146494[] = {Value(6.0), G.fever_2126}; call(G.set5_2114, undefined, t146494, uint32_t(2)); });
}
// roofbags 70175
Value w10827(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66733 = c[0]; Value a2_66734 = c[1]; Value b_66735 = c[2]; Value y_66736 = c[3]; 
Value x_66737 = a2_66734;
{ double i_66738 = 0.0;
for (; ({ Value t146625 = x_66737; less(t146625, Value((num(b_66735) - 0.3)), 0); }); (i_66738 = (i_66738 + 1.0))) {
{
double w_66739 = (0.42 + (0.4 * num(({ const Value t146626[] = {Value(i_66738), Value(5.0)}; call(G.hash_224, undefined, t146626, uint32_t(2)); })))); double h4_66740 = (0.26 + (0.34 * num(({ const Value t146627[] = {Value(i_66738), Value(6.0)}; call(G.hash_224, undefined, t146627, uint32_t(2)); }))));
(void)({ const Value t146628 = c2_66733; ({ const Value t146629[] = {x_66737, add(y_66736, Value(0.05)), Value(Jmin(w_66739, (num(b_66735) - num(x_66737)))), Value(h4_66740)}; invoke(t146628, NM(214), SITE(98979), t146629, uint32_t(4)); }); });
if (less(({ const Value t146630[] = {Value(i_66738), Value(7.0)}; call(G.hash_224, undefined, t146630, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t146631 = c2_66733; ({ const Value t146632[] = {add(x_66737, Value(0.06)), add(add(y_66736, Value(0.05)), Value(h4_66740)), Value((w_66739 * 0.6)), Value(0.2)}; invoke(t146631, NM(214), SITE(98980), t146632, uint32_t(4)); }); });
}
(void)(x_66737 = add(x_66737, Value((w_66739 + 0.03))));
}
} }
(void)({ const Value t146633 = c2_66733; ({ const Value t146634[] = {a2_66734, add(y_66736, Value(0.05))}; invoke(t146633, NM(166), SITE(98981), t146634, uint32_t(2)); }); });
(void)({ const Value t146635 = c2_66733; ({ const Value t146636[] = {b_66735, add(y_66736, Value(0.05))}; invoke(t146635, NM(165), SITE(98982), t146636, uint32_t(2)); }); });
return Value(true);
}
// sackOf 70241
Value w10835(const Call& c) { (void)c;     Value P14_66768 = c[0]; Value col_66769 = c[1]; Value up6_66770 = c[2]; 
return ({ const Value t146664 = P14_66768; ({ const Value t146665[] = {listed({listed({Value((-0.3)), up6_66770}), listed({Value((-0.34)), add(up6_66770, Value(0.16))}), listed({Value((-0.24)), add(up6_66770, Value(0.3))}), listed({Value(0.24), add(up6_66770, Value(0.3))}), listed({Value(0.34), add(up6_66770, Value(0.16))}), listed({Value(0.3), up6_66770})}), col_66769}; invoke(t146664, NM(245), SITE(99000), t146665, uint32_t(2)); }); });
}
// dam 70870
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value K_67266 = c[0]; Value P14_67267 = c[1]; Value mat5_67268 = c[2]; Value x_67269 = c[3]; Value w_67270 = c[4]; 
(void)({ const Value t147925 = P14_67267; ({ const Value t147926[] = {x_67269, Value(0.0), w_67270, Value(1.3), ({ const Value t147927[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_67268, undefined, t147927, uint32_t(1)); })}; invoke(t147925, NM(82), SITE(99797), t147926, uint32_t(5)); }); });
if (less(get(P14_67267, NM(235), SITE(99798)), Value(3.0), 1)) {
(void)({ const Value t147928 = P14_67267; ({ const Value t147929[] = {listed({listed({listed({x_67269, Value(0.65)}), listed({add(x_67269, w_67270), Value(0.65)})})}), ({ const Value t147930 = K_67266; ({ const Value t147931[] = {G.BLACK9_2148, Value(0.2)}; invoke(t147930, NM(233), SITE(99799), t147931, uint32_t(2)); }); }), Value(0.7)}; invoke(t147928, NM(246), SITE(99800), t147929, uint32_t(3)); }); });
}
(void)({ const Value t147932 = get(K_67266, NM(128), SITE(99801)); invoke(t147932, NM(159), SITE(99802), nullptr, uint32_t(0)); });
(void)({ const Value t147933 = get(K_67266, NM(128), SITE(99803)); ({ const Value t147934[] = {({ const Value t147935 = P14_67267; ({ const Value t147936[] = {add(x_67269, Value((num(w_67270) / 2.0)))}; invoke(t147935, NM(83), SITE(99804), t147936, uint32_t(1)); }); }), ({ const Value t147937 = P14_67267; ({ const Value t147938[] = {Value(1.3)}; invoke(t147937, NM(241), SITE(99805), t147938, uint32_t(1)); }); }), Value(({ double t147939 = (num(w_67270) / 2.0); (t147939 * num(get(P14_67267, NM(235), SITE(99806)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_67267, NM(235), SITE(99807)))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t147933, NM(160), SITE(99808), t147934, uint32_t(7)); }); });
(void)({ Value t147945 = get(K_67266, NM(128), SITE(99815)); ({ const Value t147944 = ({ const Value t147940 = K_67266; ({ const Value t147941[] = {({ const Value t147942 = K_67266; ({ const Value t147943[] = {get(get(K_67266, NM(171), SITE(99809)), NM(274), SITE(99810)), get(get(K_67266, NM(171), SITE(99811)), NM(13), SITE(99812)), Value(0.4)}; invoke(t147942, NM(234), SITE(99813), t147943, uint32_t(3)); }); })}; invoke(t147940, NM(233), SITE(99814), t147941, uint32_t(1)); }); }); set(t147945, NM(25), t147944, SITE(99816)); t147944; }); });
(void)({ const Value t147946 = get(K_67266, NM(128), SITE(99817)); invoke(t147946, NM(161), SITE(99818), nullptr, uint32_t(0)); });
(void)({ const Value t147947 = get(K_67266, NM(128), SITE(99819)); invoke(t147947, NM(163), SITE(99820), nullptr, uint32_t(0)); });
return undefined;
}
// function 72552
Value w11109(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68053 = c.fn->held_()[0]; const Value P14_68054 = c.fn->held_()[1]; const Value mat5_68055 = c.fn->held_()[2];   
{ double e_68056 = 0.0;
for (; (e_68056 < 7.0); (e_68056 = (e_68056 + 1.0))) {
{
double x_68057 = ((-1.5) + (e_68056 * 0.5)); Value q2_68058 = ({ Value t150395 = G.SPICE_2213; element(t150395, Jmod(double(i32(num(({ double t150394 = e_68056; add(Value(t150394), get(S37_68053, NM(110), SITE(101432))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t150396 = P14_68054; ({ const Value t150397[] = {listed({listed({Value((x_68057 - 0.22)), Value(0.62)}), listed({Value(x_68057), Value(1.12)}), listed({Value((x_68057 + 0.22)), Value(0.62)})}), ({ const Value t150398[] = {q2_68058}; call(mat5_68055, undefined, t150398, uint32_t(1)); })}; invoke(t150396, NM(245), SITE(101433), t150397, uint32_t(2)); }); });
(void)({ const Value t150399 = P14_68054; ({ const Value t150400[] = {listed({listed({Value((x_68057 - 0.24)), Value(0.6)}), listed({Value((x_68057 - 0.24)), Value(0.72)}), listed({Value((x_68057 + 0.24)), Value(0.72)}), listed({Value((x_68057 + 0.24)), Value(0.6)})}), ({ const Value t150401[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_68055, undefined, t150401, uint32_t(1)); }), Value(false)}; invoke(t150399, NM(245), SITE(101434), t150400, uint32_t(3)); }); });
}
} }
{ double e_68059 = 0.0;
for (; (e_68059 < 4.0); (e_68059 = (e_68059 + 1.0))) {
(void)({ double t150405 = ((-1.4) + (e_68059 * 0.9)); f2675(S37_68053, t150405, ({ Value t150404 = G.SPICE_2213; element(t150404, Jmod(double(i32(num(({ double t150403 = (e_68059 * 2.0); add(Value(t150403), get(S37_68053, NM(110), SITE(101435))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 72725
Value w11126(const Call& c) { (void)c;   const Value K_68101 = c.fn->held_()[0]; const Value i_68102 = c.fn->held_()[1]; const Value z_68105 = c.fn->held_()[2]; const Value P14_68107 = c.fn->held_()[3]; const Value mat5_68106 = c.fn->held_()[4];   
{ Box* e_68113 = box(Value(0.0));
for (bool t150579 = false;; t150579 = true) { if (t150579) { e_68113 = box(e_68113->v); (e_68113->v = Value((num(e_68113->v) + 1.0)));
 } if (!less(e_68113->v, Value(4.0), 0)) break;
(void)({ const Value t150580 = K_68101; ({ const Value t150581[] = {made(SHAPE(1584), {Value(({ double t150582 = (num(get(i_68102, NM(77), SITE(101541))) - 17.0); (t150582 + (num(e_68113->v) * 11.0)); })), Value(({ double t150583 = (num(z_68105) - 1.2); (t150583 - (0.5 * double(i32(num(e_68113->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t150584 = get(i_68102, NM(106), SITE(101542)); add(t150584, Value((num(e_68113->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11127, "r", 1, {i_68102, Value(reinterpret_cast<uint64_t>(e_68113), 0)}, 2))}), (equal(e_68113->v, Value(2.0)) ? TX(1235) : TX(696)), made(SHAPE(1253), {Value(5.0), Value(9.0)})}; invoke(t150580, NM(1446), SITE(101543), t150581, uint32_t(3)); }); });
} }
{ double e_68115 = 0.0;
for (; (e_68115 < 13.0); (e_68115 = (e_68115 + 1.0))) {
{
bool w_68116 = (Jmod(e_68115, 4.0) == 0.0); double u_68117 = ({ double t150586 = (num(get(K_68101, NM(123), SITE(101544))) * 0.12); (t150586 + (e_68115 * 1.7)); });
(void)({ const Value t150587 = K_68101; ({ const Value t150588[] = {Value((({ double t150589 = (num(get(i_68102, NM(77), SITE(101545))) - 22.0); (t150589 + (e_68115 * 3.6)); }) + (w_68116 ? (1.5 * std::sin(u_68117)) : 0.0))), Value(({ double t150590 = (num(z_68105) - 2.4); (t150590 - (0.4 * Jmod(e_68115, 3.0))); })), ({ Obj* t150591 = object(7); copyInto(t150591, ({ const Value t150592 = K_68101; ({ const Value t150593[] = {Value(double(i32(num(({ Value t150594 = get(i_68102, NM(106), SITE(101546)); add(t150594, Value(e_68115)); }))) & i32(1023.0)))}; invoke(t150592, NM(353), SITE(101547), t150593, uint32_t(1)); }); })); t150591->put(NM(114), Value(((std::cos(u_68117) > 0.0) ? 1.0 : (-1.0)))); t150591->put(NM(111), (w_68116 ? Value(((1.5 * std::sin(u_68117)) / 0.23)) : ({ 0.0; undefined; }))); t150591->put(NM(57), ((Jmod(e_68115, 3.0) == 1.0) ? TX(934) : ({ 0.0; undefined; }))); t150591->put(NM(143), Value((truthy(Jmod(e_68115, 3.0)) ? 2.0 : 0.0))); t150591->put(NM(144), ({ Value t150595 = listed({TX(1977), TX(415), TX(8033)}); element(t150595, Jmod(e_68115, 3.0)); })); t150591->put(NM(113), ((Jmod(e_68115, 5.0) == 2.0) ? TX(59) : TX(61))); Value{t150591}; })}; invoke(t150587, NM(125), SITE(101548), t150588, uint32_t(3)); }); });
}
} }
(void)({ const Value t150596 = P14_68107; ({ const Value t150597[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t150598[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_68106, undefined, t150598, uint32_t(1)); })}; invoke(t150596, NM(245), SITE(101549), t150597, uint32_t(2)); }); });
(void)({ const Value t150599 = P14_68107; ({ const Value t150600[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t150601[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_68106, undefined, t150601, uint32_t(1)); })}; invoke(t150599, NM(245), SITE(101550), t150600, uint32_t(2)); }); });
return undefined;
}
// curve 72819
Value w11142(const Call& c) { (void)c;   const Value c2_68146 = c.fn->held_()[0]; const Value X_68147 = c.fn->held_()[1]; const Value Y_68148 = c.fn->held_()[2]; const Value ink_68144 = c.fn->held_()[3]; const Value x_68141 = c.fn->held_()[4]; const Value m3_68143 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value l_68161 = c[0]; Value f3_68162 = c[1]; Value t150705 = c[2]; if (t150705.undef()) t150705 = Value(true); Value s2_68163 = t150705; 
(void)({ const Value t150706 = c2_68146; invoke(t150706, NM(159), SITE(101625), nullptr, uint32_t(0)); });
(void)({ const Value t150707 = c2_68146; ({ const Value t150708[] = {f11138(element(element(l_68161, 0.0), 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(element(l_68161, 0.0), 1.0), y_68142, m3_68143))}; invoke(t150707, NM(166), SITE(101626), t150708, uint32_t(2)); }); });
{ double i_68164 = 1.0;
for (; ({ double t150710 = i_68164; less(Value(t150710), lengthOf(l_68161, SITE(101627)), 0); }); (i_68164 = (i_68164 + 1.0))) {
{
Value q2_68165 = element(l_68161, i_68164);
if (less(lengthOf(q2_68165, SITE(101628)), Value(2.0), 1)) { (void)({ const Value t150711 = c2_68146; ({ const Value t150712[] = {f11138(element(q2_68165, 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(q2_68165, 1.0), y_68142, m3_68143)), f11138(element(q2_68165, 2.0), x_68141, m3_68143, dir_68145), Value(f11139(element(q2_68165, 3.0), y_68142, m3_68143))}; invoke(t150711, NM(212), SITE(101629), t150712, uint32_t(4)); }); });
 } else { (void)({ const Value t150713 = c2_68146; ({ const Value t150714[] = {f11138(element(q2_68165, 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(q2_68165, 1.0), y_68142, m3_68143))}; invoke(t150713, NM(165), SITE(101630), t150714, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_68162)) {
{
(void)({ const Value t150715 = c2_68146; invoke(t150715, NM(164), SITE(101631), nullptr, uint32_t(0)); });
(void)({ const Value t150716 = f3_68162; set(c2_68146, NM(25), t150716, SITE(101632)); t150716; });
(void)({ const Value t150717 = c2_68146; invoke(t150717, NM(161), SITE(101633), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68163)) {
{
(void)({ const Value t150718 = (equal(s2_68163, Value(true)) ? ink_68144 : s2_68163); set(c2_68146, NM(158), t150718, SITE(101634)); t150718; });
(void)({ const Value t150719 = c2_68146; invoke(t150719, NM(163), SITE(101635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// banana2 72975
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68300 = c[0]; 
Value m3_68301 = Value(array()); double n3_68302 = (2.0 + double(i32((num(({ const Value t150918[] = {s2_68300, Value(1.0)}; call(G.hash_224, undefined, t150918, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_68304 = 0.0;
for (; (q2_68304 < n3_68302); (q2_68304 = (q2_68304 + 1.0))) {
{
double x_68305 = ((q2_68304 - ((n3_68302 - 1.0) / 2.0)) * 0.3); double h4_68306 = (0.42 + (0.16 * num(({ const Value t150920[] = {s2_68300, Value(q2_68304), Value(2.0)}; call(G.hash_224, undefined, t150920, uint32_t(3)); }))));
(void)({ const Value t150921 = m3_68301; ({ const Value t150922[] = {({ const Value t150923[] = {Value((x_68305 * 0.7)), Value(0.0), Value(x_68305), Value(h4_68306), Value(0.05), Value(0.035)}; call(G.stick3_2249, undefined, t150923, uint32_t(6)); })}; invoke(t150921, NM(2), SITE(101733), t150922, uint32_t(1)); }); });
{ double i_68307 = 0.0;
for (; (i_68307 < 6.0); (i_68307 = (i_68307 + 1.0))) {
{
Value a2_68308 = ({ Value t150927 = ({ const Value t150925[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_68307 / 5.0))}; call(G.mix3_221, undefined, t150925, uint32_t(3)); }); add(t150927, Value((0.2 * (num(({ const Value t150926[] = {s2_68300, Value(q2_68304), Value(i_68307)}; call(G.hash_224, undefined, t150926, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150928 = m3_68301; ({ const Value t150929[] = {({ const Value t150930[] = {Value(x_68305), Value(h4_68306), a2_68308, Value((0.42 + (0.12 * num(({ const Value t150931[] = {s2_68300, Value(i_68307), Value((q2_68304 + 5.0))}; call(G.hash_224, undefined, t150931, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_68308)))))), Value(0.1), Value(0.0)}; call(G.frond_2253, undefined, t150930, uint32_t(7)); })}; invoke(t150928, NM(2), SITE(101734), t150929, uint32_t(1)); }); });
}
} }
}
} }
Value g_68303 = ({ const Value t150932[] = {m3_68301}; call(G.many3_2248, undefined, t150932, uint32_t(1)); });
(void)({ const Value t150933 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_68303, NM(337), t150933, SITE(101735)); t150933; });
return g_68303;
}
// function 73088
Value w11184(const Call& c) { (void)c;     const Value t151062 = listOf(c[0]); Value x_68369 = element(t151062, 0.0); Value y_68370 = element(t151062, 1.0); 
return glue({TX(1643), Value((num(x_68369) - 0.17)), TX(197), Value((num(y_68370) - 0.62)), TX(1622), Value((num(y_68370) - 0.24)), TX(1525), x_68369, TX(197), Value((num(y_68370) - 0.1)), TX(197), add(x_68369, Value(0.17)), TX(197), Value((num(y_68370) - 0.24)), TX(1622), Value((num(y_68370) - 0.62)), TX(8035), add(x_68369, Value(0.12)), TX(197), y_68370, TX(8036), add(x_68369, Value(0.12)), TX(197), add(y_68370, Value(0.01)), TX(3696)});
}
// function 74241
Value w11226(const Call& c) { (void)c;     Value a2_68785 = c[0]; 
return listed({a2_68785, Value(5.8)});
}
// function 74502
Value w11247(const Call& c) { (void)c;   const Value K_68966 = c.fn->held_()[0]; const Value z_68968 = c.fn->held_()[1];  Value x_68971 = c[0]; 
return ({ const Value t152893 = get(K_68966, NM(78), SITE(102961)); ({ const Value t152894[] = {x_68971, z_68968}; invoke(t152893, NM(53), SITE(102962), t152894, uint32_t(2)); }); });
}
// roof 75302
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value K_69411 = c[0]; Value i_69412 = c[1]; Value B12_69413 = c[2]; Value T4_69414 = c[3]; Value box10_69415 = c[4]; 
Value P14_69416 = ({ const Value t154148[] = {K_69411, ({ const Value t154149 = B12_69413; ({ const Value t154150[] = {Value(0.0)}; invoke(t154149, NM(83), SITE(103881), t154150, uint32_t(1)); }); }), ({ const Value t154151 = B12_69413; ({ const Value t154152[] = {Value(0.0)}; invoke(t154151, NM(241), SITE(103882), t154152, uint32_t(1)); }); }), get(B12_69413, NM(235), SITE(103883)), get(T4_69414, NM(239), SITE(103884))}; call(G.pen5_2238, undefined, t154148, uint32_t(5)); }); Value F6_69417 = ({ const Value t154153[] = {Value(22.0)}; call(box10_69415, undefined, t154153, uint32_t(1)); }); double y_69418 = 4.9; const Value t154154 = K_69411; needObject(t154154); Value c2_69420 = get(t154154, NM(128), SITE(103885)); Value L3_69421 = get(t154154, NM(171), SITE(103886)); Value acc_69422 = ({ const Value t154155 = K_69411; ({ const Value t154156[] = {({ const Value t154157 = T4_69414; ({ const Value t154158[] = {get(T4_69414, NM(867), SITE(103887))}; invoke(t154157, NM(633), SITE(103888), t154158, uint32_t(1)); }); })}; invoke(t154155, NM(233), SITE(103889), t154156, uint32_t(1)); }); });
for (Walk t154159(listed({Value((-11.5)), Value(11.5)})); t154159.next();) { Value a2_69424 = t154159.now();
(void)({ const Value t154160 = P14_69416; ({ const Value t154161[] = {Value((num(a2_69424) - 0.3)), Value(0.0), Value(0.6), Value(y_69418), f11301(listed({Value(206.0), Value(202.0), Value(190.0)}), K_69411, T4_69414)}; invoke(t154160, NM(82), SITE(103890), t154161, uint32_t(5)); }); });
}
(void)({ const Value t154162 = c2_69420; invoke(t154162, NM(159), SITE(103891), nullptr, uint32_t(0)); });
(void)({ const Value t154163 = c2_69420; ({ const Value t154164[] = {({ const Value t154165 = B12_69413; ({ const Value t154166[] = {Value((-13.0))}; invoke(t154165, NM(83), SITE(103892), t154166, uint32_t(1)); }); }), ({ const Value t154167 = B12_69413; ({ const Value t154168[] = {Value(y_69418)}; invoke(t154167, NM(241), SITE(103893), t154168, uint32_t(1)); }); })}; invoke(t154163, NM(166), SITE(103894), t154164, uint32_t(2)); }); });
(void)({ const Value t154169 = c2_69420; ({ const Value t154170[] = {({ const Value t154171 = B12_69413; ({ const Value t154172[] = {Value(13.0)}; invoke(t154171, NM(83), SITE(103895), t154172, uint32_t(1)); }); }), ({ const Value t154173 = B12_69413; ({ const Value t154174[] = {Value(y_69418)}; invoke(t154173, NM(241), SITE(103896), t154174, uint32_t(1)); }); })}; invoke(t154169, NM(165), SITE(103897), t154170, uint32_t(2)); }); });
(void)({ const Value t154175 = c2_69420; ({ const Value t154176[] = {({ const Value t154177 = F6_69417; ({ const Value t154178[] = {Value(13.0)}; invoke(t154177, NM(83), SITE(103898), t154178, uint32_t(1)); }); }), ({ const Value t154179 = F6_69417; ({ const Value t154180[] = {Value(y_69418)}; invoke(t154179, NM(241), SITE(103899), t154180, uint32_t(1)); }); })}; invoke(t154175, NM(165), SITE(103900), t154176, uint32_t(2)); }); });
(void)({ const Value t154181 = c2_69420; ({ const Value t154182[] = {({ const Value t154183 = F6_69417; ({ const Value t154184[] = {Value((-13.0))}; invoke(t154183, NM(83), SITE(103901), t154184, uint32_t(1)); }); }), ({ const Value t154185 = F6_69417; ({ const Value t154186[] = {Value(y_69418)}; invoke(t154185, NM(241), SITE(103902), t154186, uint32_t(1)); }); })}; invoke(t154181, NM(165), SITE(103903), t154182, uint32_t(2)); }); });
(void)({ const Value t154187 = c2_69420; invoke(t154187, NM(164), SITE(103904), nullptr, uint32_t(0)); });
(void)({ const Value t154194 = ({ const Value t154188 = K_69411; ({ const Value t154189[] = {({ const Value t154190 = K_69411; ({ const Value t154191[] = {({ const Value t154192 = T4_69414; ({ const Value t154193[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t154192, NM(633), SITE(103905), t154193, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_69421, NM(203), SITE(103906)))))}; invoke(t154190, NM(234), SITE(103907), t154191, uint32_t(3)); }); })}; invoke(t154188, NM(233), SITE(103908), t154189, uint32_t(1)); }); }); set(c2_69420, NM(25), t154194, SITE(103909)); t154194; });
(void)({ const Value t154195 = c2_69420; invoke(t154195, NM(161), SITE(103910), nullptr, uint32_t(0)); });
(void)({ const Value t154196 = P14_69416; ({ const Value t154197[] = {Value((-13.6)), Value((y_69418 - 0.1)), Value(27.2), Value(1.3), f11301(listed({Value(226.0), Value(222.0), Value(208.0)}), K_69411, T4_69414)}; invoke(t154196, NM(82), SITE(103911), t154197, uint32_t(5)); }); });
(void)({ const Value t154198 = P14_69416; ({ const Value t154199[] = {Value((-13.6)), Value((y_69418 + 0.1)), Value(27.2), Value(0.5), acc_69422, Value(false)}; invoke(t154198, NM(82), SITE(103912), t154199, uint32_t(6)); }); });
(void)({ const Value t154200 = P14_69416; ({ const Value t154201[] = {({ const Value t154207 = ({ Value t154203; t154203 = ({ const Value t154204 = get(get(get(K_69411, NM(119), SITE(103913)), NM(78), SITE(103914)), NM(3024), SITE(103915)); if (t154204.none()) goto L154202; element(t154204, get(({ const Value t154205 = get(K_69411, NM(119), SITE(103916)); ({ const Value t154206[] = {get(i_69412, NM(77), SITE(103917))}; invoke(t154205, NM(87), SITE(103918), t154206, uint32_t(1)); }); }), NM(89), SITE(103919))); }); L154202: t154203; }); truthy(t154207) ? t154207 : TX(8081); }), Value(0.0), Value((y_69418 + (truthy(({ Value t154209; t154209 = ({ const Value t154210 = get(get(get(K_69411, NM(119), SITE(103920)), NM(78), SITE(103921)), NM(3024), SITE(103922)); if (t154210.none()) goto L154208; element(t154210, get(({ const Value t154211 = get(K_69411, NM(119), SITE(103923)); ({ const Value t154212[] = {get(i_69412, NM(77), SITE(103924))}; invoke(t154211, NM(87), SITE(103925), t154212, uint32_t(1)); }); }), NM(89), SITE(103926))); }); L154208: t154209; })) ? 0.22 : 0.16))), Value((truthy(({ Value t154214; t154214 = ({ const Value t154215 = get(get(get(K_69411, NM(119), SITE(103927)), NM(78), SITE(103928)), NM(3024), SITE(103929)); if (t154215.none()) goto L154213; element(t154215, get(({ const Value t154216 = get(K_69411, NM(119), SITE(103930)); ({ const Value t154217[] = {get(i_69412, NM(77), SITE(103931))}; invoke(t154216, NM(87), SITE(103932), t154217, uint32_t(1)); }); }), NM(89), SITE(103933))); }); L154213: t154214; })) ? 0.4 : 0.62)), ({ const Value t154218 = K_69411; ({ const Value t154219[] = {G.WHITE12_2228, Value(0.96)}; invoke(t154218, NM(233), SITE(103934), t154219, uint32_t(2)); }); })}; invoke(t154200, NM(37), SITE(103935), t154201, uint32_t(5)); }); });
(void)({ const Value t154220[] = {K_69411, P14_69416, listed({listed({listed({Value((-13.6)), Value((y_69418 + 1.22))}), listed({Value(13.6), Value((y_69418 + 1.22))})})}), ({ Value t154222 = G.NEON3_2233; element(t154222, ({ Value t154221 = listed({TX(43), TX(45), TX(2066)}); element(t154221, Jmod(num(get(i_69412, NM(106), SITE(103936))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2240, undefined, t154220, uint32_t(5)); });
if (less(get(L3_69421, NM(203), SITE(103937)), Value(0.01), 1)) {
{
(void)({ const Value t154226 = ({ const Value t154223 = K_69411; ({ const Value t154224[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t154225[] = {get(L3_69421, NM(203), SITE(103938)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t154225, uint32_t(3)); }))))}; invoke(t154223, NM(233), SITE(103939), t154224, uint32_t(2)); }); }); set(c2_69420, NM(25), t154226, SITE(103940)); t154226; });
{ double e_69425 = (-10.0);
for (; (e_69425 <= 10.0); (void)(e_69425 = (e_69425 + 4.0))) {
(void)({ const Value t154228 = c2_69420; ({ const Value t154229[] = {({ const Value t154230 = B12_69413; ({ const Value t154231[] = {Value(e_69425)}; invoke(t154230, NM(83), SITE(103941), t154231, uint32_t(1)); }); }), ({ const Value t154232 = B12_69413; ({ const Value t154233[] = {Value((y_69418 - 0.16))}; invoke(t154232, NM(241), SITE(103942), t154233, uint32_t(1)); }); }), Value((1.8 * num(get(B12_69413, NM(235), SITE(103943))))), Value(1.7)}; invoke(t154228, NM(44), SITE(103944), t154229, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 76428
Value w11357(const Call& c) { (void)c;     Value __69812 = c[0]; Value e_69813 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_69813) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_69813) * 4.05))), Value(16.4)})});
}
// band5 77547
Value f11439(Value j_70456, Value raw_70450) { Globals& G = *now_; 
return ({ const Value t156987 = G.LOTS2_2368; ({ const Value t156988[] = {Value(function(w11440, "", 1, {raw_70450, j_70456}, 2))}; invoke(t156987, NM(500), SITE(105546), t156988, uint32_t(1)); }); });
}
// rosehouses 77935
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value K_70646 = c[0]; Value i_70647 = c[1]; Value T4_70648 = c[2]; 
Value P14_70649 = ({ const Value t157611[] = {K_70646, T4_70648}; call(G.P02_2347, undefined, t157611, uint32_t(2)); }); const Value t157612 = K_70646; needObject(t157612); Value L3_70650 = get(t157612, NM(171), SITE(105915));
{ double y_70651 = 1.0;
for (; (y_70651 >= 0.0); (y_70651 = (y_70651 - 1.0))) {
{ double e_70652 = 0.0;
for (; (e_70652 < 11.0); (e_70652 = (e_70652 + 1.0))) {
{
double a2_70653 = ({ double t157615 = ((-46.0) + (e_70652 * 8.4)); (t157615 + (y_70651 * 3.0)); }); double b_70654 = (y_70651 * 2.6);
(void)({ const Value t157616 = P14_70649; ({ const Value t157617[] = {listed({listed({Value(a2_70653), Value(b_70654)}), listed({Value(a2_70653), Value((b_70654 + 2.6))}), listed({Value((a2_70653 + 1.0)), Value((b_70654 + 4.6)), Value((a2_70653 + 4.2)), Value((b_70654 + 4.7))}), listed({Value((a2_70653 + 7.4)), Value((b_70654 + 4.6)), Value((a2_70653 + 8.4)), Value((b_70654 + 2.6))}), listed({Value((a2_70653 + 8.4)), Value(b_70654)})}), ({ const Value t157618 = K_70646; ({ const Value t157619[] = {({ const Value t157620 = K_70646; ({ const Value t157621[] = {({ const Value t157622 = K_70646; ({ const Value t157623[] = {({ const Value t157624 = L3_70650; ({ const Value t157625[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t157624, NM(267), SITE(105916), t157625, uint32_t(1)); }); }), get(L3_70650, NM(274), SITE(105917)), Value(0.2)}; invoke(t157622, NM(234), SITE(105918), t157623, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t157629 = (0.5 * num(get(L3_70650, NM(203), SITE(105919)))); (t157629 * num(({ const Value t157626 = L3_70650; ({ const Value t157627[] = {({ const Value t157628[] = {Value(e_70652), Value(y_70651), get(i_70647, NM(106), SITE(105920))}; call(G.hash_224, undefined, t157628, uint32_t(3)); }), Value(0.4)}; invoke(t157626, NM(269), SITE(105921), t157627, uint32_t(2)); }); }))); }))}; invoke(t157620, NM(234), SITE(105922), t157621, uint32_t(3)); }); })}; invoke(t157618, NM(233), SITE(105923), t157619, uint32_t(1)); }); })}; invoke(t157616, NM(481), SITE(105924), t157617, uint32_t(2)); }); });
}
} }
} }
{ double e_70655 = 0.0;
for (; (e_70655 < 11.0); (e_70655 = (e_70655 + 1.0))) {
{
double a2_70656 = ((-46.0) + (e_70655 * 8.4));
(void)({ const Value t157631 = P14_70649; ({ const Value t157632[] = {Value((a2_70656 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t157633 = T4_70648; ({ const Value t157634[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t157633, NM(240), SITE(105925), t157634, uint32_t(1)); }); }), Value(false)}; invoke(t157631, NM(82), SITE(105926), t157632, uint32_t(6)); }); });
{ double k_70657 = 0.0;
for (; (k_70657 < 11.0); (k_70657 = (k_70657 + 1.0))) {
(void)({ const Value t157636 = P14_70649; ({ const Value t157637[] = {Value(((a2_70656 + 1.3) + (k_70657 * 0.58))), Value((1.5 + (0.25 * double(i32(k_70657) & i32(1.0))))), Value(0.2), ({ const Value t157638 = T4_70648; ({ const Value t157639[] = {({ Value t157640 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t157640, Jmod(e_70655, 3.0)); })}; invoke(t157638, NM(240), SITE(105927), t157639, uint32_t(1)); }); }), Value(false)}; invoke(t157636, NM(231), SITE(105928), t157637, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t157641 = K_70646; ({ const Value t157642[] = {made(SHAPE(434), {TX(7856), Value((num(get(i_70647, NM(77), SITE(105929))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7983), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70647, NM(108), SITE(105930))) - 1.0)), Value(function(w11469, "", 1, {K_70646, i_70647}, 2))}; invoke(t157641, NM(1475), SITE(105931), t157642, uint32_t(3)); }); });
return undefined;
}
// function 78285
Value w11502(const Call& c) { (void)c;     Value __70914 = c[0]; Value e_70915 = c[1]; 
return listed({Value(((-21.8) + (num(e_70915) * 5.0))), Value(2.0)});
}
// carpets 78482
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value K_71053 = c[0]; Value q2_71054 = c[1]; Value T4_71055 = c[2]; 
Value P14_71056 = ({ const Value t158879[] = {K_71053, get(T4_71055, NM(7), SITE(106673)), get(T4_71055, NM(8), SITE(106674)), get(T4_71055, NM(235), SITE(106675)), get(T4_71055, NM(239), SITE(106676))}; call(G.pen5_2238, undefined, t158879, uint32_t(5)); }); Value f3_71057 = get(T4_71055, NM(161), SITE(106677));
(void)({ const Value t158880 = P14_71056; ({ const Value t158881[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t158882[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71057, undefined, t158882, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_71055, NM(235), SITE(106678))))))}; invoke(t158880, NM(246), SITE(106679), t158881, uint32_t(3)); }); });
{ double e_71058 = 0.0;
for (; (e_71058 < 6.0); (e_71058 = (e_71058 + 1.0))) {
{
double a2_71059 = ((-4.0) + (e_71058 * 1.36)); Value q0_71060 = ({ Value t158885 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t158885, Jmod(double(i32(num(({ double t158884 = e_71058; add(Value(t158884), get(q2_71054, NM(110), SITE(106680))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t158886 = P14_71056; ({ const Value t158887[] = {Value(a2_71059), Value(0.34), Value(1.24), Value(1.86), ({ const Value t158888[] = {q0_71060}; call(f3_71057, undefined, t158888, uint32_t(1)); })}; invoke(t158886, NM(82), SITE(106681), t158887, uint32_t(5)); }); });
if (less(get(T4_71055, NM(235), SITE(106682)), Value(5.0), 1)) {
{
(void)({ const Value t158889 = P14_71056; ({ const Value t158890[] = {Value((a2_71059 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t158891[] = {({ const Value t158892 = K_71053; ({ const Value t158893[] = {q0_71060, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t158892, NM(234), SITE(106683), t158893, uint32_t(3)); }); })}; call(f3_71057, undefined, t158891, uint32_t(1)); }), Value(false)}; invoke(t158889, NM(82), SITE(106684), t158890, uint32_t(6)); }); });
(void)({ const Value t158894 = P14_71056; ({ const Value t158895[] = {listed({listed({Value((a2_71059 + 0.62)), Value(0.74)}), listed({Value((a2_71059 + 0.3)), Value(1.26)}), listed({Value((a2_71059 + 0.62)), Value(1.8)}), listed({Value((a2_71059 + 0.94)), Value(1.26)})}), ({ const Value t158896[] = {q0_71060}; call(f3_71057, undefined, t158896, uint32_t(1)); }), Value(false)}; invoke(t158894, NM(245), SITE(106685), t158895, uint32_t(3)); }); });
(void)({ const Value t158897 = P14_71056; ({ const Value t158898[] = {listed({listed({listed({Value((a2_71059 + 0.08)), Value(0.34)}), listed({Value((a2_71059 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_71059 + 0.6)), Value(0.34)}), listed({Value((a2_71059 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_71059 + 1.14)), Value(0.34)}), listed({Value((a2_71059 + 1.14)), Value(0.22)})})}), get(T4_71055, NM(239), SITE(106686)), Value(0.7)}; invoke(t158897, NM(246), SITE(106687), t158898, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t158899 = add(get(q2_71054, NM(77), SITE(106688)), Value(5.2)); Value t158900 = get(q2_71054, NM(108), SITE(106689)); f2881(K_71053, t158899, t158900, get(q2_71054, NM(110), SITE(106690)), Value((-1.0)), undefined); });
return undefined;
}
// harvest 78697
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value e_71286 = c[0]; 
return ({ const Value t159324 = ({ const Value t159322[] = {e_71286}; call(G.dryDay2_2386, undefined, t159322, uint32_t(1)); }); !truthy(t159324) ? t159324 : Value((({ Value t159323 = get(e_71286, NM(333), SITE(106921)); equal(t159323, ({ 0.0; undefined; })); }) || (less(get(e_71286, NM(333), SITE(106922)), Value(22.0), 1) && less(get(e_71286, NM(333), SITE(106923)), Value(105.0), 0)))); });
}
// conchbar 82674
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value K_72468 = c[0]; Value i_72469 = c[1]; Value T4_72470 = c[2]; 
Value P14_72471 = ({ const Value t162542[] = {K_72468, i_72469, T4_72470}; call(G.begin_2476, undefined, t162542, uint32_t(3)); }); Value mat5_72472 = ({ const Value t162543[] = {K_72468}; call(G.near6_2235, undefined, t162543, uint32_t(1)); }); const Value t162544 = T4_72470; needObject(t162544); Value r_72473 = get(t162544, NM(126), SITE(108749)); const Value t162545 = K_72468; needObject(t162545); Value L3_72474 = get(t162545, NM(171), SITE(108750)); Value col_72475 = ({ Value t162547 = G.NEON3_2233; element(t162547, ({ Value t162546 = G.TUBES_2471; element(t162546, Jmod(num(get(i_72469, NM(106), SITE(108751))), 7.0)); })); });
(void)({ const Value t162548 = P14_72471; ({ const Value t162549[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t162550[] = {({ Value t162551 = G.CONCH_2475; element(t162551, Jmod(num(get(i_72469, NM(106), SITE(108752))), 6.0)); })}; call(mat5_72472, undefined, t162550, uint32_t(1)); })}; invoke(t162548, NM(82), SITE(108753), t162549, uint32_t(5)); }); });
(void)({ const Value t162552 = P14_72471; ({ const Value t162553[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t162554[] = {element(G.TIN3_2474, 0.0)}; call(mat5_72472, undefined, t162554, uint32_t(1)); })}; invoke(t162552, NM(245), SITE(108754), t162553, uint32_t(2)); }); });
(void)({ const Value t162555 = P14_72471; ({ const Value t162556[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t162557 = K_72468; ({ const Value t162558[] = {({ const Value t162559 = K_72468; ({ const Value t162560[] = {({ const Value t162561 = L3_72474; ({ const Value t162562[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t162561, NM(267), SITE(108755), t162562, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_72474, NM(203), SITE(108756)))))}; invoke(t162559, NM(234), SITE(108757), t162560, uint32_t(3)); }); })}; invoke(t162557, NM(233), SITE(108758), t162558, uint32_t(1)); }); })}; invoke(t162555, NM(82), SITE(108759), t162556, uint32_t(5)); }); });
(void)({ const Value t162563 = P14_72471; ({ const Value t162564[] = {({ const Value t162565 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t162566[] = {Value(function(w11834, "", 1, {}, 2))}; invoke(t162565, NM(16), SITE(108760), t162566, uint32_t(1)); }); }), ({ const Value t162567[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72472, undefined, t162567, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_72471, NM(235), SITE(108761))))))}; invoke(t162563, NM(246), SITE(108762), t162564, uint32_t(3)); }); });
(void)({ const Value t162568 = P14_72471; ({ const Value t162569[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t162570[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72472, undefined, t162570, uint32_t(1)); })}; invoke(t162568, NM(82), SITE(108763), t162569, uint32_t(5)); }); });
(void)({ const Value t162571 = P14_72471; ({ const Value t162572[] = {({ Arr* t162573 = array(2); t162573->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t162573, ({ const Value t162574 = global(NM(154), SITE(108764)); ({ const Value t162575[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11835, "", 2, {}, 2))}; invoke(t162574, NM(100), SITE(108765), t162575, uint32_t(2)); }); })); Value{t162573}; }), ({ const Value t162576[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72472, undefined, t162576, uint32_t(1)); }), Value(0.9)}; invoke(t162571, NM(246), SITE(108766), t162572, uint32_t(3)); }); });
{ double e_72479 = 0.0;
for (; (e_72479 < 4.0); (e_72479 = (e_72479 + 1.0))) {
(void)({ const Value t162578 = P14_72471; ({ const Value t162579[] = {Value(((-8.0) + (e_72479 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t162580[] = {K_72468, ({ const Value t162581[] = {Value(e_72479)}; call(r_72473, undefined, t162581, uint32_t(1)); })}; call(G.pane3_2237, undefined, t162580, uint32_t(2)); })}; invoke(t162578, NM(82), SITE(108767), t162579, uint32_t(5)); }); });
} }
(void)({ const Value t162582 = P14_72471; ({ const Value t162583[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t162584[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_72472, undefined, t162584, uint32_t(1)); })}; invoke(t162582, NM(82), SITE(108768), t162583, uint32_t(5)); }); });
(void)({ const Value t162585[] = {K_72468, P14_72471, ({ Value t162586 = listed({TX(8277), TX(8278), TX(8279)}); element(t162586, Jmod(num(get(i_72469, NM(106), SITE(108769))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_72475}; call(G.neonText2_2241, undefined, t162585, uint32_t(7)); });
(void)({ const Value t162587[] = {K_72468, P14_72471, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2233, NM(896), SITE(108770)), Value(1.2)}; call(G.tube4_2240, undefined, t162587, uint32_t(5)); });
{ double e_72480 = 0.0;
for (; (e_72480 < 5.0); (e_72480 = (e_72480 + 1.0))) {
if (less(({ const Value t162589[] = {Value((20.0 + e_72480))}; call(r_72473, undefined, t162589, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t162590 = K_72468; ({ const Value t162591[] = {Value(({ double t162592 = (num(get(i_72469, NM(77), SITE(108771))) - 7.0); (t162592 + (e_72480 * 3.2)); })), Value((num(get(i_72469, NM(108), SITE(108772))) - 1.4)), ({ Obj* t162593 = object(4); copyInto(t162593, ({ const Value t162594 = K_72468; ({ const Value t162595[] = {Value(({ double t162596 = Jmod(num(get(i_72469, NM(106), SITE(108773))), 90.0); (t162596 + e_72480); }))}; invoke(t162594, NM(353), SITE(108774), t162595, uint32_t(1)); }); })); t162593->put(NM(113), (truthy(double(i32(e_72480) & i32(1.0))) ? TX(866) : TX(61))); t162593->put(NM(57), TX(623)); t162593->put(NM(114), Value((less(({ const Value t162597[] = {Value((30.0 + e_72480))}; call(r_72473, undefined, t162597, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t162593}; })}; invoke(t162590, NM(125), SITE(108775), t162591, uint32_t(3)); }); });
}
} }
(void)({ const Value t162598[] = {K_72468, P14_72471, ({ const Value t162599 = global(NM(154), SITE(108776)); ({ const Value t162600[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11836, "", 2, {}, 2))}; invoke(t162599, NM(100), SITE(108777), t162600, uint32_t(2)); }); }), G.WARM15_2466, Value(1.0), Value(0.6)}; call(G.lampRow_2289, undefined, t162598, uint32_t(6)); });
{ double e_72483 = 0.0;
for (; (e_72483 < 3.0); (e_72483 = (e_72483 + 1.0))) {
(void)({ const Value t162602[] = {K_72468, made(SHAPE(434), {TX(1288), ({ Value t162603 = add(get(i_72469, NM(77), SITE(108778)), Value(12.4)); add(t162603, Value((e_72483 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t162605 = G.COATS4_2481; element(t162605, Jmod(num(({ Value t162604 = get(i_72469, NM(106), SITE(108779)); add(t162604, Value(e_72483)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72469, NM(108), SITE(108780))) - 3.0)), Value(function(w11837, "", 1, {K_72468, i_72469}, 2))}; call(G.park_2480, undefined, t162602, uint32_t(4)); });
} }
return undefined;
}
// surfers 82832
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value K_72566 = c[0]; Value q2_72567 = c[1]; Value T4_72568 = c[2]; 
const Value t162811 = K_72566; needObject(t162811); Value c2_72569 = get(t162811, NM(128), SITE(108910)); Value css12_72570 = get(t162811, NM(233), SITE(108911)); Value L3_72571 = get(t162811, NM(171), SITE(108912));
{ double j_72572 = 0.0;
for (; (j_72572 < 4.0); (j_72572 = (j_72572 + 1.0))) {
{
double z_72573 = ({ Value t162813 = get(q2_72567, NM(108), SITE(108913)); (num(t162813) * (1.0 + (0.09 * j_72572))); }); double m3_72574 = ({ Value t162814 = get(K_72566, NM(181), SITE(108914)); (num(t162814) / num(add(Value(z_72573), get(K_72566, NM(285), SITE(108915))))); }); double t_72575 = Jmod(num(({ double t162817 = (num(get(K_72566, NM(123), SITE(108916))) * 0.06); add(Value(t162817), ({ const Value t162815 = T4_72568; ({ const Value t162816[] = {Value(j_72572)}; invoke(t162815, NM(126), SITE(108917), t162816, uint32_t(1)); }); })); })), 1.0); bool go4_72576 = (t_72575 > 0.6); double u_72577 = ((t_72575 - 0.6) / 0.4); double X_72578 = (({ double t162818 = (num(get(q2_72567, NM(77), SITE(108918))) - 12.0); (t162818 + (j_72572 * 7.0)); }) + (go4_72576 ? (u_72577 * 26.0) : 0.0)); Value x_72579 = ({ const Value t162819 = K_72566; ({ const Value t162820[] = {Value(X_72578), Value(z_72573)}; invoke(t162819, NM(296), SITE(108919), t162820, uint32_t(2)); }); }); double y_72580 = ({ Value t162824 = ({ const Value t162821 = K_72566; ({ const Value t162822[] = {Value(0.0), Value(z_72573)}; invoke(t162821, NM(297), SITE(108920), t162822, uint32_t(2)); }); }); (num(t162824) - (go4_72576 ? ((0.5 * std::sin((M_PI * u_72577))) * m3_72574) : ((0.1 * m3_72574) * std::sin(num(({ Value t162823 = get(K_72566, NM(123), SITE(108921)); add(t162823, Value(j_72572)); })))))); }); Value P14_72581 = ({ const Value t162825[] = {K_72566, x_72579, Value(y_72580), Value(m3_72574), get(T4_72568, NM(239), SITE(108922))}; call(G.pen5_2238, undefined, t162825, uint32_t(5)); });
if (go4_72576) {
{
double a2_72583 = std::sin((M_PI * Jmin(1.0, (u_72577 * 1.1))));
(void)({ const Value t162826 = P14_72581; ({ const Value t162827[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_72583)), Value(1.4), Value((1.1 * a2_72583))}), listed({Value(5.0), Value((0.9 * a2_72583)), Value(9.0), Value((-0.1))})}), ({ const Value t162828[] = {({ const Value t162829 = K_72566; ({ const Value t162830[] = {({ const Value t162831 = K_72566; ({ const Value t162832[] = {get(L3_72571, NM(274), SITE(108923)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_72571, NM(263), SITE(108924)))))}; invoke(t162831, NM(234), SITE(108925), t162832, uint32_t(3)); }); }), G.WHITE15_2465, Value((0.3 * num(get(L3_72571, NM(263), SITE(108926)))))}; invoke(t162829, NM(234), SITE(108927), t162830, uint32_t(3)); }); }), Value((0.8 * a2_72583))}; call(css12_72570, undefined, t162828, uint32_t(2)); }), Value(false)}; invoke(t162826, NM(481), SITE(108928), t162827, uint32_t(3)); }); });
(void)({ const Value t162833 = P14_72581; ({ const Value t162834[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_72583))}), listed({Value(2.0), Value((0.7 * a2_72583))})})}), ({ const Value t162835[] = {G.WHITE15_2465, Value(((0.7 * a2_72583) * (0.3 + (0.7 * num(get(L3_72571, NM(263), SITE(108929)))))))}; call(css12_72570, undefined, t162835, uint32_t(2)); }), Value(1.6)}; invoke(t162833, NM(246), SITE(108930), t162834, uint32_t(3)); }); });
}
}
(void)({ const Value t162836 = P14_72581; ({ const Value t162837[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_72576 ? 0.32 : 0.16))})})}), ({ const Value t162838 = T4_72568; ({ const Value t162839[] = {({ Value t162840 = G.SHADE_2472; element(t162840, Jmod(j_72572, 6.0)); })}; invoke(t162838, NM(161), SITE(108931), t162839, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_72574)))}; invoke(t162836, NM(246), SITE(108932), t162837, uint32_t(3)); }); });
Value skin3_72582 = ({ const Value t162841 = T4_72568; ({ const Value t162842[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t162841, NM(161), SITE(108933), t162842, uint32_t(1)); }); });
if ((go4_72576 && (u_72577 < 0.94))) {
{
(void)({ const Value t162843 = P14_72581; ({ const Value t162844[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_72582, Value(Jmax(1.2, (0.16 * m3_72574)))}; invoke(t162843, NM(246), SITE(108934), t162844, uint32_t(3)); }); });
(void)({ const Value t162845 = P14_72581; ({ const Value t162846[] = {Value(0.1), Value(1.55), Value(0.15), skin3_72582, Value(false)}; invoke(t162845, NM(231), SITE(108935), t162846, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t162847 = P14_72581; ({ const Value t162848[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t162849 = T4_72568; ({ const Value t162850[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t162849, NM(161), SITE(108936), t162850, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_72574)))}; invoke(t162847, NM(246), SITE(108937), t162848, uint32_t(3)); }); });
(void)({ const Value t162851 = P14_72581; ({ const Value t162852[] = {Value(0.03), Value(0.95), Value(0.15), skin3_72582, Value(false)}; invoke(t162851, NM(231), SITE(108938), t162852, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// shade 83567
Value w11917(const Call& c) { (void)c;      
return undefined;
}
// lagoon 83790
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value X_73129 = c[0]; Value z_73130 = c[1]; Value base10_73131 = c[2]; Value k_73132 = c[3]; Value sd_73133 = c[4]; 
Value n3_73134 = ({ const Value t164347[] = {sd_73133, k_73132, X_73129, z_73130}; call(G.roll3_2551, undefined, t164347, uint32_t(4)); }); double end_73135 = (72.0 + (16.0 * num(({ const Value t164348[] = {sd_73133, Value(1627.0), Value((num(X_73129) / 420.0))}; call(G.noise_225, undefined, t164348, uint32_t(3)); }))));
if (less(z_73130, Value((end_73135 + 16.0)), 0)) {
return ({ const Value t164349[] = {({ Value t164352 = ({ const Value t164350[] = {Value((num(base10_73131) - 0.6)), Value(Jmax(1.4, (num(base10_73131) - 3.0))), ({ const Value t164351[] = {z_73130, Value(40.0), Value(60.0)}; call(G.ease_223, undefined, t164351, uint32_t(3)); })}; call(G.mix3_221, undefined, t164350, uint32_t(3)); }); add(t164352, Value((0.2 * num(n3_73134)))); }), Value((-5.0)), ({ const Value t164353[] = {z_73130, Value((end_73135 - 6.0)), Value((end_73135 + 16.0))}; call(G.ease_223, undefined, t164353, uint32_t(3)); })}; call(G.mix3_221, undefined, t164349, uint32_t(3)); });
}
if (less(z_73130, Value(640.0), 0)) {
return Value(((less(z_73130, Value(200.0), 1) && less(({ const Value t164354[] = {sd_73133, add(k_73132, Value(220.0)), Value((num(X_73129) / ((num(z_73130) * 0.5) + 60.0)))}; call(G.noise_225, undefined, t164354, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_73134))) : (-8.0)));
}
return Value(({ double t164355 = (2.2 + (0.0006 * num(z_73130))); (t164355 + (0.5 * num(n3_73134))); }));
}
// flat5 83820
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value X_73164 = c[0]; Value z_73165 = c[1]; Value base10_73166 = c[2]; Value k_73167 = c[3]; Value sd_73168 = c[4]; 
Value n3_73169 = ({ const Value t164384[] = {sd_73168, k_73167, X_73164, z_73165}; call(G.roll3_2551, undefined, t164384, uint32_t(4)); });
return Value(({ double t164387 = ({ double t164385 = (num(base10_73166) - 0.8); (t164385 + ((Jmin(num(z_73165), 1400.0) * 0.0008) * num(n3_73169))); }); (t164387 + (less(z_73165, Value(1500.0), 1) ? (3.0 + ({ double t164386 = (0.0009 * num(z_73165)); (t164386 * num(add(Value(1.0), n3_73169))); })) : 0.0)); }));
}
// r 86005
Value w12117(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74309 = c.fn->held_()[0];  Value n3_74314 = c[0]; 
return ({ const Value t167970[] = {seed2_74309, n3_74314}; call(G.hash_224, undefined, t167970, uint32_t(2)); });
}
// function 86137
Value w12132(const Call& c) { (void)c;   const double a2_74367 = num(c.fn->held_()[0]);  Value __74373 = c[0]; Value e_74374 = c[1]; 
return listed({listed({Value(((a2_74367 + 6.5) + (num(e_74374) * 6.5))), Value(4.0)}), listed({Value(((a2_74367 + 6.5) + (num(e_74374) * 6.5))), Value(31.0)})});
}
// function 91813
Value w12534(const Call& c) { (void)c;     Value x_75869 = c[0]; 
return listed({listed({x_75869, Value(11.0)}), listed({add(x_75869, Value(3.0)), Value(9.8)})});
}
// ajisai 93943
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value d_76759 = c[0]; 
return ({ const Value t173533[] = {d_76759, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2954, undefined, t173533, uint32_t(5)); });
}
// chochin 94142
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value K_76956 = c[0]; Value P14_76957 = c[1]; Value x_76958 = c[2]; Value y_76959 = c[3]; Value w_76960 = c[4]; Value h4_76961 = c[5]; Value t_76962 = c[6]; Value t173883 = c[7]; if (t173883.undef()) t173883 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_76963 = t173883; Value t173884 = c[8]; if (t173884.undef()) t173884 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_76964 = t173884; Value t173885 = c[9]; if (t173885.undef()) t173885 = Value(1.0); Value on13_76965 = t173885; 
double n3_76966 = (num(({ const Value t173886[] = {K_76956}; call(G.eve3_2962, undefined, t173886, uint32_t(1)); })) * num(on13_76965));
if ((n3_76966 > 0.02)) {
(void)({ const Value t173887[] = {K_76956, ({ const Value t173888 = P14_76957; ({ const Value t173889[] = {x_76958}; invoke(t173888, NM(83), SITE(115341), t173889, uint32_t(1)); }); }), ({ const Value t173890 = P14_76957; ({ const Value t173891[] = {y_76959}; invoke(t173890, NM(241), SITE(115342), t173891, uint32_t(1)); }); }), Value(((Jmax(num(w_76960), num(h4_76961)) * 1.5) * num(get(P14_76957, NM(235), SITE(115343))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_76966))}; call(G.glow2_2239, undefined, t173887, uint32_t(6)); });
}
const Value t173892 = K_76956; needObject(t173892); Value c2_76967 = get(t173892, NM(128), SITE(115344));
(void)({ const Value t173893 = c2_76967; invoke(t173893, NM(159), SITE(115345), nullptr, uint32_t(0)); });
(void)({ const Value t173894 = c2_76967; ({ const Value t173895[] = {({ const Value t173896 = P14_76957; ({ const Value t173897[] = {x_76958}; invoke(t173896, NM(83), SITE(115346), t173897, uint32_t(1)); }); }), ({ const Value t173898 = P14_76957; ({ const Value t173899[] = {y_76959}; invoke(t173898, NM(241), SITE(115347), t173899, uint32_t(1)); }); }), Value(({ double t173900 = (num(w_76960) / 2.0); (t173900 * num(get(P14_76957, NM(235), SITE(115348)))); })), Value(({ double t173901 = (num(h4_76961) / 2.0); (t173901 * num(get(P14_76957, NM(235), SITE(115349)))); })), Value(0.0), Value(0.0), Value(G.TAU53_2941)}; invoke(t173894, NM(160), SITE(115350), t173895, uint32_t(7)); }); });
(void)({ const Value t173905 = ({ const Value t173902[] = {K_76956, ({ const Value t173903 = K_76956; ({ const Value t173904[] = {q2_76963, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_76966))}; invoke(t173903, NM(234), SITE(115351), t173904, uint32_t(3)); }); }), on13_76965}; call(G.lit5_2964, undefined, t173902, uint32_t(3)); }); set(c2_76967, NM(25), t173905, SITE(115352)); t173905; });
(void)({ const Value t173906 = c2_76967; invoke(t173906, NM(161), SITE(115353), nullptr, uint32_t(0)); });
if (((num(w_76960) * num(get(P14_76957, NM(235), SITE(115354)))) > 5.0)) {
{
(void)({ const Value t173908 = ({ const Value t173907[] = {K_76956, Value(0.3)}; call(G.shade7_2970, undefined, t173907, uint32_t(2)); }); set(c2_76967, NM(158), t173908, SITE(115355)); t173908; });
(void)({ const Value t173909 = c2_76967; invoke(t173909, NM(163), SITE(115356), nullptr, uint32_t(0)); });
}
}
if (((num(h4_76961) * num(get(P14_76957, NM(235), SITE(115357)))) > 12.0)) {
(void)({ const Value t173910 = P14_76957; ({ const Value t173911[] = {({ const Value t173912 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t173913[] = {Value(function(w12725, "", 1, {x_76958, w_76960, y_76959, h4_76961}, 2))}; invoke(t173912, NM(16), SITE(115358), t173913, uint32_t(1)); }); }), ({ const Value t173914[] = {K_76956, Value(0.16)}; call(G.shade7_2970, undefined, t173914, uint32_t(2)); }), Value(0.6)}; invoke(t173910, NM(246), SITE(115359), t173911, uint32_t(3)); }); });
}
for (Walk t173915(listed({Value((-1.0)), Value(1.0)})); t173915.next();) { Value d_76969 = t173915.now();
(void)({ const Value t173916 = P14_76957; ({ const Value t173917[] = {Value((num(x_76958) - (num(w_76960) * 0.3))), Value(({ Value t173918 = add(y_76959, Value(((num(d_76969) * num(h4_76961)) * 0.48))); (num(t173918) - (num(h4_76961) * 0.04)); })), Value((num(w_76960) * 0.6)), Value((num(h4_76961) * 0.08)), ({ const Value t173920 = ({ const Value t173919[] = {K_76956}; call(G.near6_2235, undefined, t173919, uint32_t(1)); }); ({ const Value t173921[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t173920, undefined, t173921, uint32_t(1)); }); }), Value(false)}; invoke(t173916, NM(82), SITE(115360), t173917, uint32_t(6)); }); });
}
if (truthy(t_76962)) {
(void)({ const Value t173922[] = {K_76956, P14_76957, t_76962, x_76958, add(add(y_76959, Value(((num(lengthOf(({ Arr* t173923 = array(1); spread(t173923, t_76962); Value{t173923}; }), SITE(115361))) * num(h4_76961)) * 0.13))), Value(0.02)), Value((num(h4_76961) * 0.24)), ({ const Value t173924 = K_76956; ({ const Value t173925[] = {ink_76964, Value(0.92)}; invoke(t173924, NM(233), SITE(115362), t173925, uint32_t(2)); }); })}; call(G.down2_2961, undefined, t173922, uint32_t(7)); });
}
return undefined;
}
// fl 95472
Value f12795(double q2_77363, double n3_77361) { Globals& G = *now_; 
return made(SHAPE(1900), {Value((5.0 + double(i32((num(({ const Value t174550[] = {Value(n3_77361), Value(q2_77363)}; call(G.hash_224, undefined, t174550, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 95505
Value w12806(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77380 = c.fn->held_()[0]; const Value P14_77381 = c.fn->held_()[1]; const Value G16_77384 = c.fn->held_()[2]; const double n3_77387 = num(c.fn->held_()[3]); const Value X_77385 = c.fn->held_()[4];   
return ({ const Value t174580[] = {K_77380, P14_77381, Value((num(G16_77384) * 0.5)), Value((num(G16_77384) * 0.5)), Value((n3_77387 + 1.0)), X_77385}; call(G.townhouse2_3047, undefined, t174580, uint32_t(6)); });
}
// storehouse 96279
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_77492 = c[0]; Value P14_77493 = c[1]; Value a2_77494 = c[2]; Value w_77495 = c[3]; Value s2_77496 = c[4]; 
Value f3_77497 = ({ const Value t174724[] = {K_77492}; call(G.near6_2235, undefined, t174724, uint32_t(1)); });
(void)({ const Value t174725 = P14_77493; ({ const Value t174726[] = {a2_77494, Value(0.0), w_77495, Value(5.6), ({ const Value t174727[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_77497, undefined, t174727, uint32_t(1)); })}; invoke(t174725, NM(82), SITE(115706), t174726, uint32_t(5)); }); });
(void)({ const Value t174728 = P14_77493; ({ const Value t174729[] = {a2_77494, Value(0.0), w_77495, Value(1.9), ({ const Value t174730[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_77497, undefined, t174730, uint32_t(1)); })}; invoke(t174728, NM(82), SITE(115707), t174729, uint32_t(5)); }); });
if (less(get(P14_77493, NM(235), SITE(115708)), Value(4.0), 1)) {
{
Value l_77498 = Value(array());
{ double e_77499 = (-3.0);
for (; ({ double t174732 = e_77499; (t174732 < ((num(w_77495) / 0.8) + 1.0)); }); (e_77499 = (e_77499 + 1.0))) {
(void)({ const Value t174733 = l_77498; ({ const Value t174734[] = {listed({listed({({ const Value t174735[] = {add(a2_77494, Value((e_77499 * 0.8))), a2_77494, add(a2_77494, w_77495)}; call(G.clamp4_220, undefined, t174735, uint32_t(3)); }), ({ const Value t174736[] = {Value((num(a2_77494) - num(add(a2_77494, Value((e_77499 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174736, uint32_t(3)); })}), listed({({ const Value t174737[] = {add(add(a2_77494, Value((e_77499 * 0.8))), Value(1.9)), a2_77494, add(a2_77494, w_77495)}; call(G.clamp4_220, undefined, t174737, uint32_t(3)); }), ({ const Value t174738[] = {Value(({ Value t174739 = add(a2_77494, w_77495); (num(t174739) - num(add(a2_77494, Value((e_77499 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174738, uint32_t(3)); })})}), listed({listed({({ const Value t174740[] = {add(a2_77494, Value((e_77499 * 0.8))), a2_77494, add(a2_77494, w_77495)}; call(G.clamp4_220, undefined, t174740, uint32_t(3)); }), ({ const Value t174741[] = {Value((1.9 - Jmax(0.0, ((-e_77499) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174741, uint32_t(3)); })}), listed({({ const Value t174742[] = {add(add(a2_77494, Value((e_77499 * 0.8))), Value(1.9)), a2_77494, add(a2_77494, w_77495)}; call(G.clamp4_220, undefined, t174742, uint32_t(3)); }), ({ const Value t174743[] = {Value((1.9 - ({ Value t174744 = add(a2_77494, w_77495); (num(t174744) - num(add(a2_77494, Value((e_77499 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174743, uint32_t(3)); })})})}; invoke(t174733, NM(2), SITE(115709), t174734, uint32_t(2)); }); });
} }
(void)({ const Value t174745 = P14_77493; ({ const Value t174746[] = {l_77498, ({ const Value t174747[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_77497, undefined, t174747, uint32_t(1)); }), Value(1.0)}; invoke(t174745, NM(246), SITE(115710), t174746, uint32_t(3)); }); });
}
}
(void)({ const Value t174748 = P14_77493; ({ const Value t174749[] = {add(a2_77494, Value((num(w_77495) * 0.38))), Value(0.0), Value((num(w_77495) * 0.24)), Value(2.6), ({ const Value t174750[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_77497, undefined, t174750, uint32_t(1)); })}; invoke(t174748, NM(82), SITE(115711), t174749, uint32_t(5)); }); });
(void)({ const Value t174751 = P14_77493; ({ const Value t174752[] = {add(a2_77494, Value((num(w_77495) * 0.42))), Value(3.6), Value((num(w_77495) * 0.16)), Value(0.9), ({ const Value t174753[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_77497, undefined, t174753, uint32_t(1)); })}; invoke(t174751, NM(82), SITE(115712), t174752, uint32_t(5)); }); });
(void)({ const Value t174754 = P14_77493; ({ const Value t174755[] = {add(a2_77494, Value((num(w_77495) * 0.32))), Value(3.5), Value((num(w_77495) * 0.09)), Value(1.1), ({ const Value t174756[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77497, undefined, t174756, uint32_t(1)); })}; invoke(t174754, NM(82), SITE(115713), t174755, uint32_t(5)); }); });
(void)({ const Value t174757 = P14_77493; ({ const Value t174758[] = {add(a2_77494, Value((num(w_77495) * 0.59))), Value(3.5), Value((num(w_77495) * 0.09)), Value(1.1), ({ const Value t174759[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77497, undefined, t174759, uint32_t(1)); })}; invoke(t174757, NM(82), SITE(115714), t174758, uint32_t(5)); }); });
(void)({ const Value t174760[] = {K_77492, P14_77493, add(a2_77494, Value((num(w_77495) / 2.0))), w_77495, Value(5.5), Value(2.0), ({ const Value t174761[] = {({ Value t174763 = G.TILE5_3057; element(t174763, ({ const Value t174762[] = {s2_77496, Value(3.0)}; call(G.mod2_3016, undefined, t174762, uint32_t(2)); })); })}; call(f3_77497, undefined, t174761, uint32_t(1)); }), made(SHAPE(1903), {TX(158), Value(0.5)})}; call(G.roof2_2971, undefined, t174760, uint32_t(8)); });
return undefined;
}
// kannon 97216
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value K_77760 = c[0]; Value i_77761 = c[1]; Value T4_77762 = c[2]; 
(void)({ const double t175408 = 0.9; set(get(K_77760, NM(128), SITE(116061)), NM(162), Value(t175408), SITE(116062)); t175408; });
Value P14_77763 = ({ const Value t175409[] = {K_77760, get(T4_77762, NM(83), SITE(116063)), add(get(T4_77762, NM(8), SITE(116064)), Value(1.0)), Value((num(get(T4_77762, NM(235), SITE(116065))) * 0.46)), get(T4_77762, NM(48), SITE(116066))}; call(G.pen6_2953, undefined, t175409, uint32_t(5)); }); Value q2_77764 = ({ const Value t175410 = T4_77762; ({ const Value t175411[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t175410, NM(240), SITE(116067), t175411, uint32_t(1)); }); }); Value dk_77765 = ({ const Value t175412 = T4_77762; ({ const Value t175413[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t175412, NM(240), SITE(116068), t175413, uint32_t(1)); }); }); double k_77766 = 0.62;

(void)({ const Value t175414 = P14_77763; ({ const Value t175415[] = {Value(f12863((-14.0), k_77766)), Value(0.0), Value(f12863(28.0, k_77766)), Value(6.0), ({ const Value t175416 = T4_77762; ({ const Value t175417[] = {G.CONC2_3085}; invoke(t175416, NM(240), SITE(116069), t175417, uint32_t(1)); }); })}; invoke(t175414, NM(82), SITE(116070), t175415, uint32_t(5)); }); });
(void)({ const Value t175418 = P14_77763; ({ const Value t175419[] = {listed({listed({Value(f12863((-11.0), k_77766)), Value(6.0)}), listed({Value(f12863((-13.0), k_77766)), Value(34.0), Value(f12863((-10.0), k_77766)), Value(52.0)}), listed({Value(f12863((-12.0), k_77766)), Value(66.0), Value(f12863((-7.0), k_77766)), Value(72.0)}), listed({Value(f12863((-5.0), k_77766)), Value(74.0), Value(f12863((-4.0), k_77766)), Value(76.0)}), listed({Value(f12863((-6.4), k_77766)), Value(82.0), Value(f12863((-4.0), k_77766)), Value(90.0)}), listed({Value(f12863(0.0, k_77766)), Value(97.0), Value(f12863(4.0, k_77766)), Value(90.0)}), listed({Value(f12863(6.4, k_77766)), Value(82.0), Value(f12863(4.0, k_77766)), Value(76.0)}), listed({Value(f12863(5.0, k_77766)), Value(74.0), Value(f12863(7.0, k_77766)), Value(72.0)}), listed({Value(f12863(12.0, k_77766)), Value(66.0), Value(f12863(10.0, k_77766)), Value(52.0)}), listed({Value(f12863(13.0, k_77766)), Value(34.0), Value(f12863(11.0, k_77766)), Value(6.0)})}), q2_77764}; invoke(t175418, NM(481), SITE(116071), t175419, uint32_t(2)); }); });
(void)({ const Value t175420 = P14_77763; ({ const Value t175421[] = {listed({listed({listed({Value(f12863((-7.0), k_77766)), Value(60.0)}), listed({Value(f12863((-3.0), k_77766)), Value(40.0)}), listed({Value(f12863((-4.0), k_77766)), Value(8.0)})}), listed({listed({Value(f12863(7.0, k_77766)), Value(60.0)}), listed({Value(f12863(3.0, k_77766)), Value(40.0)}), listed({Value(f12863(5.0, k_77766)), Value(8.0)})}), listed({listed({Value(f12863((-6.0), k_77766)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12863(6.0, k_77766)), Value(66.0)})}), listed({listed({Value(f12863((-3.0), k_77766)), Value(82.0)}), listed({Value(f12863(3.0, k_77766)), Value(82.0)})})}), dk_77765, Value(1.0)}; invoke(t175420, NM(246), SITE(116072), t175421, uint32_t(3)); }); });
(void)({ const Value t175422 = P14_77763; ({ const Value t175423[] = {listed({listed({Value(f12863((-3.6), k_77766)), Value(85.0)}), listed({Value(f12863((-3.4), k_77766)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12863(3.4, k_77766)), Value(79.4), Value(f12863(3.6, k_77766)), Value(85.0)}), listed({Value(f12863(2.6, k_77766)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12863((-2.6), k_77766)), Value(89.6), Value(f12863((-3.6), k_77766)), Value(85.0)})}), ({ const Value t175424 = T4_77762; ({ const Value t175425[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t175424, NM(240), SITE(116073), t175425, uint32_t(1)); }); }), Value(false)}; invoke(t175422, NM(481), SITE(116074), t175423, uint32_t(3)); }); });
if (less(get(P14_77763, NM(235), SITE(116075)), Value(0.5), 1)) {
{
for (Walk t175426(listed({Value((-1.0)), Value(1.0)})); t175426.next();) { Value d_77769 = t175426.now();
(void)({ const Value t175427 = P14_77763; ({ const Value t175428[] = {listed({listed({Value((num(d_77769) * f12863(0.8, k_77766))), Value(85.2)}), listed({Value((num(d_77769) * f12863(1.7, k_77766))), Value(84.7), Value((num(d_77769) * f12863(2.6, k_77766))), Value(85.2)})}), null, dk_77765}; invoke(t175427, NM(481), SITE(116076), t175428, uint32_t(3)); }); });
}
(void)({ const Value t175429 = P14_77763; ({ const Value t175430[] = {listed({listed({Value(f12863((-0.9), k_77766)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12863(0.9, k_77766)), Value(81.4)})}), null, dk_77765}; invoke(t175429, NM(481), SITE(116077), t175430, uint32_t(3)); }); });
(void)({ const Value t175431 = P14_77763; ({ const Value t175432[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12863(0.3, k_77766)), Value(83.0)}), listed({Value(f12863((-0.3), k_77766)), Value(82.8)})})}), dk_77765, Value(0.8)}; invoke(t175431, NM(246), SITE(116078), t175432, uint32_t(3)); }); });
}
}
(void)({ const Value t175433 = P14_77763; ({ const Value t175434[] = {listed({listed({Value(f12863((-3.2), k_77766)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12863(3.2, k_77766)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12863((-3.2), k_77766)), Value(89.6)})}), dk_77765, Value(false)}; invoke(t175433, NM(481), SITE(116079), t175434, uint32_t(3)); }); });
(void)({ const Value t175435 = P14_77763; ({ const Value t175436[] = {listed({listed({Value(f12863((-3.0), k_77766)), Value(60.0)}), listed({Value(f12863((-1.4), k_77766)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12863(1.4, k_77766)), Value(63.6), Value(f12863(3.0, k_77766)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12863((-3.0), k_77766)), Value(60.0)})}), q2_77764}; invoke(t175435, NM(481), SITE(116080), t175436, uint32_t(2)); }); });
if (less(({ const Value t175437[] = {K_77760}; call(G.eve3_2962, undefined, t175437, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175438[] = {K_77760, P14_77763, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2967, undefined, t175438, uint32_t(8)); });
}
return undefined;
}
// footbridge 97335
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value K_77852 = c[0]; Value i_77853 = c[1]; Value T4_77854 = c[2]; 
Value P14_77855 = ({ const Value t175656[] = {K_77852, T4_77854}; call(G.at6_3069, undefined, t175656, uint32_t(2)); }); Value q2_77856 = get(T4_77854, NM(240), SITE(116189)); double w_77857 = 46.0;
Value deck4_77859 = Value(array()); Value top2_77860 = Value(array()); Value l_77861 = Value(array());
{ double e_77863 = 0.0;
for (; (e_77863 <= 16.0); (e_77863 = (e_77863 + 1.0))) {
{
double u_77864 = (e_77863 / 16.0);
(void)({ const Value t175658 = deck4_77859; ({ const Value t175659[] = {listed({Value(((-w_77857) + ((2.0 * w_77857) * u_77864))), Value(f12877(u_77864, K_77852))})}; invoke(t175658, NM(2), SITE(116190), t175659, uint32_t(1)); }); });
(void)({ const Value t175660 = top2_77860; ({ const Value t175661[] = {listed({Value(((-w_77857) + ((2.0 * w_77857) * u_77864))), Value((22.0 - (11.4 * std::sin((u_77864 * M_PI)))))})}; invoke(t175660, NM(2), SITE(116191), t175661, uint32_t(1)); }); });
(void)({ const Value t175662 = l_77861; ({ const Value t175663[] = {listed({element(deck4_77859, e_77863), element(top2_77860, e_77863)})}; invoke(t175662, NM(2), SITE(116192), t175663, uint32_t(1)); }); });
}
} }
for (Walk t175664(listed({Value((-w_77857)), Value(w_77857)})); t175664.next();) { Value a2_77865 = t175664.now();
{
(void)({ const Value t175665 = P14_77855; ({ const Value t175666[] = {Value((num(a2_77865) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t175667[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_77856, undefined, t175667, uint32_t(1)); })}; invoke(t175665, NM(82), SITE(116193), t175666, uint32_t(5)); }); });
(void)({ const Value t175668 = P14_77855; ({ const Value t175669[] = {listed({listed({Value((num(a2_77865) - ((14.0 * Jsign(num(a2_77865))) * (-1.0)))), Value((-8.0))}), listed({add(a2_77865, Value(((14.0 * Jsign(num(a2_77865))) * (-0.2)))), Value(13.0)}), listed({add(a2_77865, Value((Jsign(num(a2_77865)) * 26.0))), Value(18.0)}), listed({add(a2_77865, Value((Jsign(num(a2_77865)) * 30.0))), Value((-8.0))})}), ({ const Value t175670[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_77856, undefined, t175670, uint32_t(1)); })}; invoke(t175668, NM(245), SITE(116194), t175669, uint32_t(2)); }); });
(void)({ const Value t175671[] = {K_77852, P14_77855, add(a2_77865, Value((Jsign(num(a2_77865)) * 12.0))), Value(13.0), TX(2293), Value(1.0), null, Value(12.0)}; call(G.grow2_3003, undefined, t175671, uint32_t(8)); });
(void)({ const Value t175672[] = {K_77852, P14_77855, add(a2_77865, Value((Jsign(num(a2_77865)) * 20.0))), Value(17.0), TX(2330), Value(2.0), null, Value(14.0)}; call(G.grow2_3003, undefined, t175672, uint32_t(8)); });
}
}
(void)({ const Value t175673 = P14_77855; ({ const Value t175674[] = {l_77861, get(T4_77854, NM(48), SITE(116195)), Value(0.7)}; invoke(t175673, NM(246), SITE(116196), t175674, uint32_t(3)); }); });
(void)({ const Value t175675 = P14_77855; ({ const Value t175676[] = {listed({top2_77860}), ({ const Value t175677[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_77856, undefined, t175677, uint32_t(1)); }), Value(1.4)}; invoke(t175675, NM(246), SITE(116197), t175676, uint32_t(3)); }); });
(void)({ const Value t175678 = P14_77855; ({ const Value t175679[] = {listed({deck4_77859}), ({ const Value t175680[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_77856, undefined, t175680, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_77855, NM(235), SITE(116198))))))}; invoke(t175678, NM(246), SITE(116199), t175679, uint32_t(3)); }); });
if (less(get(get(K_77852, NM(171), SITE(116200)), NM(263), SITE(116201)), Value(0.3), 1)) {
{ double e_77866 = 0.0;
for (; (e_77866 < 2.0); (e_77866 = (e_77866 + 1.0))) {
{
double u_77867 = Jmod(num(({ double t175685 = ({ double t175682 = (num(get(K_77852, NM(123), SITE(116202))) * 0.012); (t175682 + (e_77866 * 0.37)); }); add(Value(t175685), ({ const Value t175683 = T4_77854; ({ const Value t175684[] = {Value(3.0)}; invoke(t175683, NM(126), SITE(116203), t175684, uint32_t(1)); }); })); })), 1.0); double x_77868 = ((-w_77857) + ((2.0 * w_77857) * u_77867)); Value k_77869 = ({ const Value t175686 = K_77852; ({ const Value t175687[] = {({ Value t175688 = get(i_77853, NM(106), SITE(116204)); add(t175688, Value(e_77866)); })}; invoke(t175686, NM(353), SITE(116205), t175687, uint32_t(1)); }); }); double a2_77870 = Jmin(Jmin(1.0, (u_77867 * 12.0)), ((1.0 - u_77867) * 12.0));
(void)({ const Value t175689 = P14_77855; ({ const Value t175690[] = {listed({listed({listed({Value(x_77868), Value((f12877(u_77867, K_77852) + 0.4))}), listed({Value(x_77868), Value((f12877(u_77867, K_77852) + 1.6))})})}), ({ const Value t175691 = K_77852; ({ const Value t175692[] = {({ const Value t175693 = K_77852; ({ const Value t175694[] = {get(k_77869, NM(130), SITE(116206))}; invoke(t175693, NM(1473), SITE(116207), t175694, uint32_t(1)); }); }), Value(a2_77870)}; invoke(t175691, NM(233), SITE(116208), t175692, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_77855, NM(235), SITE(116209))))))}; invoke(t175689, NM(246), SITE(116210), t175690, uint32_t(3)); }); });
(void)({ const Value t175695 = P14_77855; ({ const Value t175696[] = {Value(x_77868), Value((f12877(u_77867, K_77852) + 1.9)), Value(0.2), ({ const Value t175697 = K_77852; ({ const Value t175698[] = {({ const Value t175699 = K_77852; ({ const Value t175700[] = {get(k_77869, NM(132), SITE(116211))}; invoke(t175699, NM(1473), SITE(116212), t175700, uint32_t(1)); }); }), Value(a2_77870)}; invoke(t175697, NM(233), SITE(116213), t175698, uint32_t(2)); }); }), Value(false)}; invoke(t175695, NM(231), SITE(116214), t175696, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 100214
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value e_79387 = c[0]; 
return ({ const Value t179815 = ({ const Value t179813[] = {e_79387}; call(G.fair4_3151, undefined, t179813, uint32_t(1)); }); !truthy(t179815) ? t179815 : Value(!truthy(({ const Value t179814[] = {e_79387}; call(G.white_3153, undefined, t179814, uint32_t(1)); }))); });
}
// reset 100348
Value w13140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79398 = c[0]; 
(void)({ const Value t179830 = construct(global(NM(396), SITE(118432)), nullptr, uint32_t(0)); set(self, NM(2506), t179830, SITE(118433)); t179830; });
(void)({ const double t179832 = ({ double t179831 = std::floor((num(s2_79398) / G.STEP9_3185)); (t179831 * G.STEP9_3185); }); set(self, NM(98), Value(t179832), SITE(118434)); t179832; });
Value a2_79399 = ({ const Value t179833 = self; ({ const Value t179834[] = {get(self, NM(98), SITE(118435))}; invoke(t179833, NM(3081), SITE(118436), t179834, uint32_t(1)); }); });
(void)({ const double t179835 = 1.0; set(self, NM(115), Value(t179835), SITE(118437)); t179835; });
(void)({ const double t179836 = 0.0; set(self, NM(235), Value(t179836), SITE(118438)); t179836; });
(void)({ const double t179837 = G.BLOCK2_3186; set(self, NM(112), Value(t179837), SITE(118439)); t179837; });
double N8_79400 = (G.BLOCK2_3186 * 2.0);
(void)({ const Value t179839 = ({ const Value t179838[] = {Value(N8_79400)}; construct(global(NM(424), SITE(118440)), t179838, uint32_t(1)); }); set(self, NM(83), t179839, SITE(118441)); t179839; });
(void)({ const Value t179841 = ({ const Value t179840[] = {Value(N8_79400)}; construct(global(NM(424), SITE(118442)), t179840, uint32_t(1)); }); set(self, NM(623), t179841, SITE(118443)); t179841; });
(void)({ const Value t179843 = ({ const Value t179842[] = {Value(N8_79400)}; construct(global(NM(424), SITE(118444)), t179842, uint32_t(1)); }); set(self, NM(1385), t179843, SITE(118445)); t179843; });
(void)({ const Value t179845 = ({ const Value t179844[] = {Value(N8_79400)}; construct(global(NM(424), SITE(118446)), t179844, uint32_t(1)); }); set(self, NM(988), t179845, SITE(118447)); t179845; });
(void)({ Value t179847 = get(self, NM(1385), SITE(118448)); ({ const Value t179846 = a2_79399; put(t179847, get(self, NM(112), SITE(118449)), t179846); t179846; }); });
return undefined;
}
// function 100565
Value w13172(const Call& c) { (void)c;   const Value oy2_79559 = c.fn->held_()[0]; const Value k22_79561 = c.fn->held_()[1]; const Value m4_79557 = c.fn->held_()[2];  Value Y_79570 = c[0]; 
return Value(((num(oy2_79559) - (num(Y_79570) / num(k22_79561))) / num(m4_79557)));
}
// function 100884
Value w13199(const Call& c) { (void)c;   const Value a2_79675 = c.fn->held_()[0]; const Value b_79676 = c.fn->held_()[1]; const Value side7_79677 = c.fn->held_()[2]; Box* out10_79678 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_79679 = c[0]; 
(void)(out10_79678->v = ({ const Value t180359 = ({ const Value t180357 = K_79679; ({ const Value t180358[] = {a2_79675, b_79676, side7_79677}; invoke(t180357, NM(1362), SITE(118888), t180358, uint32_t(3)); }); }); ({ const Value t180360[] = {Value(function(w13200, "", 1, {a2_79675, b_79676}, 2))}; invoke(t180359, NM(52), SITE(118889), t180360, uint32_t(1)); }); }));
return Value(1.0);
}
// wagon 101602
Value w13250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_79944 = c[0]; Value j_79945 = c[1]; Value n3_79946 = c[2]; Value f3_79947 = c[3]; Value b_79948 = c[4]; Value r_79949 = c[5]; Value far7_79950 = c[6]; Value seed2_79951 = c[7]; 
Value L3_79952 = get(self, NM(171), SITE(119201)); Value d_79953 = listed({Value(({ Value t180767 = element(f3_79947, 0.0); (num(t180767) - num(element(b_79948, 0.0))); })), Value(({ Value t180768 = element(f3_79947, 1.0); (num(t180768) - num(element(b_79948, 1.0))); })), Value(({ Value t180769 = element(f3_79947, 2.0); (num(t180769) - num(element(b_79948, 2.0))); }))}); double len2_79954 = ({ const double t180771 = ({ Value t180770 = element(d_79953, 0.0); Jhypot(num(t180770), num(element(d_79953, 2.0))); }); truthy(t180771) ? t180771 : 1.0; }); Value U2_79955 = ({ const Value t180772 = d_79953; ({ const Value t180773[] = {Value(function(w13251, "", 1, {Value(len2_79954)}, 2))}; invoke(t180772, NM(16), SITE(119202), t180773, uint32_t(1)); }); }); Value V3_79956 = listed({Value((-num(element(U2_79955, 2.0)))), Value(0.0), element(U2_79955, 0.0)}); Value m3_79957 = ({ const Value t180774 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t180775[] = {Value(function(w13252, "", 1, {f3_79947, b_79948}, 2))}; invoke(t180774, NM(16), SITE(119203), t180775, uint32_t(1)); }); }); double h4_79958 = (len2_79954 / 2.0); double near13_79960 = ((({ double t180778 = ({ Value t180776 = element(m3_79957, 0.0); (num(t180776) * num(element(V3_79956, 0.0))); }); (t180778 + ({ Value t180777 = element(m3_79957, 2.0); (num(t180777) * num(element(V3_79956, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_79961 = ((({ double t180781 = ({ Value t180779 = element(m3_79957, 0.0); (num(t180779) * num(element(U2_79955, 0.0))); }); (t180781 + ({ Value t180780 = element(m3_79957, 2.0); (num(t180780) * num(element(U2_79955, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim12_79963 = get(self, NM(203), SITE(119204));

Value glass3_79967 = (less(dim12_79963, Value(0.3), 1) ? ({ const Value t180782[] = {G.GLASS7_3244, listed({Value(255.0), Value(226.0), Value(170.0)}), dim12_79963}; call(G.mix33_3241, undefined, t180782, uint32_t(3)); }) : G.GLASS7_3244); double gk_79968 = (less(dim12_79963, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_79970 = Value(function(w13260, "lamp8", 2, {dim12_79963, m3_79957, U2_79955, V3_79956, self}, 2));

bool first3_79972 = equal(j_79945, Value(0.0)); bool last4_79973 = equal(j_79945, Value((num(n3_79946) - 1.0)));
(void)f13258(h4_79958, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
if (equal(what_79944, TX(8716))) {
{
double w2_80027 = 1.68; double N8_80028 = 13.0;
if ((first3_79972 || last4_79973)) {
{
double g_80029 = (first3_79972 ? 1.0 : (-1.0));
(void)f13261(g_80029, N8_80028, 1.1, 4.5, w2_80027, G.WHITE24_3235, h4_79958, L3_79952, near13_79960, back5_79961, m3_79957, U2_79955, V3_79956);
(void)f13257(((g_80029 > 0.0) ? (-h4_79958) : ((-h4_79958) + N8_80028)), ((g_80029 > 0.0) ? (h4_79958 - N8_80028) : h4_79958), 0.9, 4.5, w2_80027, G.WHITE24_3235, undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13256(Value(((g_80029 > 0.0) ? (-h4_79958) : ((-h4_79958) + (N8_80028 * 0.3)))), Value(((g_80029 > 0.0) ? (h4_79958 - (N8_80028 * 0.3)) : h4_79958)), 1.5, 2.0, w2_80027, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13259(((g_80029 > 0.0) ? ((-h4_79958) + 2.0) : (((-h4_79958) + N8_80028) + 1.0)), ((g_80029 > 0.0) ? ((h4_79958 - N8_80028) - 1.0) : (h4_79958 - 2.0)), 2.6, 3.4, w2_80027, 1.4, 0.8, far7_79950, glass3_79967, gk_79968, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)({ const Value t180783 = L3_79952; ({ const Value t180784[] = {f13253(Value((g_80029 * (h4_79958 - (N8_80028 * 0.5)))), Value(3.5), Value((-1.0)), m3_79957, U2_79955, V3_79956), f13253(Value((g_80029 * (h4_79958 - (N8_80028 * 0.5)))), Value(3.5), Value(1.0), m3_79957, U2_79955, V3_79956), f13253(Value((g_80029 * (h4_79958 - (N8_80028 * 0.72)))), Value(4.15), Value(1.0), m3_79957, U2_79955, V3_79956), f13253(Value((g_80029 * (h4_79958 - (N8_80028 * 0.72)))), Value(4.15), Value((-1.0)), m3_79957, U2_79955, V3_79956), G.GLASS7_3244, Value(3.0)}; invoke(t180783, NM(1625), SITE(119205), t180784, uint32_t(6)); }); });
(void)({ const Value t180785[] = {Value((g_80029 * h4_79958)), Value(1.7)}; call(lamp8_79970, undefined, t180785, uint32_t(2)); });
}
} else {
{
(void)f13257((-h4_79958), h4_79958, 0.9, 4.5, w2_80027, G.WHITE24_3235, undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13256(Value((-h4_79958)), Value(h4_79958), 1.5, 2.0, w2_80027, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13259(((-h4_79958) + 2.0), (h4_79958 - 2.0), 2.6, 3.4, w2_80027, 1.4, 0.8, far7_79950, glass3_79967, gk_79968, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
}
}
return undefined;
}
}
if (equal(what_79944, TX(8715))) {
{
double w2_80030 = 1.42; Value c3_80031 = get(self, NM(568), SITE(119206)); Value body3_80032 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f13257((-h4_79958), h4_79958, 0.55, 3.42, w2_80030, body3_80032, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13256(Value((-h4_79958)), Value(h4_79958), 2.95, 3.28, w2_80030, c3_80031, 3.0, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
if ((std::fabs(num(far7_79950)) > 500.0)) {
(void)f13256(Value(((-h4_79958) + 1.0)), Value((h4_79958 - 1.0)), 1.75, 2.7, w2_80030, ({ const Value t180786[] = {glass3_79967, body3_80032, Value(0.4)}; call(G.mix33_3241, undefined, t180786, uint32_t(3)); }), gk_79968, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
} else {
{ double e_80033 = 0.0;
for (; (e_80033 < 4.0); (e_80033 = (e_80033 + 1.0))) {
{
double a2_80034 = (((-h4_79958) + 1.42) + (e_80033 * 4.95));
(void)f13256(Value(a2_80034), Value((a2_80034 + 1.48)), 0.7, 1.55, w2_80030, c3_80031, 3.0, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
for (Walk t180788(listed({Value((a2_80034 + 0.08)), Value((a2_80034 + 0.8))})); t180788.next();) { Value u_80035 = t180788.now();
(void)f13256(u_80035, add(u_80035, Value(0.6)), 1.65, 2.75, w2_80030, glass3_79967, gk_79968, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
}
(void)f13256(Value((a2_80034 + 2.1)), Value((a2_80034 + 4.1)), 1.67, 2.72, w2_80030, glass3_79967, gk_79968, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
}
} }
}
if (((first3_79972 && (back5_79961 > 0.0)) || (last4_79973 && (back5_79961 < 0.0)))) {
{
double u_80036 = (back5_79961 * h4_79958);
for (Walk t180789(listed({listed({Value(0.55), Value(3.42), Value(w2_80030), c3_80031, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t180789.next();) { const Value t180790 = listOf(t180789.now()); Value y02_80037 = element(t180790, 0.0); Value y12_80038 = element(t180790, 1.0); Value v_80039 = element(t180790, 2.0); Value q2_80040 = element(t180790, 3.0); Value z_80041 = element(t180790, 4.0); Value e_80042 = element(t180790, 5.0);
(void)({ const Value t180791 = L3_79952; ({ const Value t180792[] = {({ double t180793 = (u_80036 + (back5_79961 * num(e_80042))); f13253(Value(t180793), y02_80037, Value((-num(v_80039))), m3_79957, U2_79955, V3_79956); }), f13253(Value((u_80036 + (back5_79961 * num(e_80042)))), y02_80037, v_80039, m3_79957, U2_79955, V3_79956), f13253(Value((u_80036 + (back5_79961 * num(e_80042)))), y12_80038, v_80039, m3_79957, U2_79955, V3_79956), ({ double t180794 = (u_80036 + (back5_79961 * num(e_80042))); f13253(Value(t180794), y12_80038, Value((-num(v_80039))), m3_79957, U2_79955, V3_79956); }), q2_80040, z_80041}; invoke(t180791, NM(1625), SITE(119207), t180792, uint32_t(6)); }); });
}
}
}
if (first3_79972) {
(void)({ const Value t180795[] = {Value(h4_79958), Value(1.2)}; call(lamp8_79970, undefined, t180795, uint32_t(2)); });
}
if (last4_79973) {
(void)({ const Value t180796[] = {Value((-h4_79958)), Value(1.2)}; call(lamp8_79970, undefined, t180796, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79944, TX(7521))) {
{
double engines_80043 = (2.0 + double(i32((num(({ const Value t180797[] = {Value(5.0)}; call(r_79949, undefined, t180797, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_80044 = (less(({ const Value t180799[] = {Value(6.0)}; call(r_79949, undefined, t180799, uint32_t(1)); }), Value(0.6), 0) ? TX(4190) : (less(({ const Value t180798[] = {Value(6.0)}; call(r_79949, undefined, t180798, uint32_t(1)); }), Value(0.8), 0) ? TX(7439) : TX(7440))); double w2_80045 = 1.5;
if (less(j_79945, Value(engines_80043), 0)) {
{
Value c3_80046 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f13257((-h4_79958), (h4_79958 - 0.3), 1.0, 1.9, w2_80045, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13257(((-h4_79958) + 0.6), (h4_79958 - 4.8), 1.9, 4.3, 1.15, c3_80046, undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13257((h4_79958 - 4.6), (h4_79958 - 2.0), 1.9, 4.8, w2_80045, c3_80046, undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13257((h4_79958 - 2.0), (h4_79958 - 0.5), 1.9, 3.0, 1.0, c3_80046, undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13256(Value((h4_79958 - 4.0)), Value((h4_79958 - 2.6)), 3.4, 4.3, w2_80045, G.GLASS7_3244, 3.0, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
if (first3_79972) {
(void)({ const Value t180800[] = {Value(h4_79958), Value(3.2)}; call(lamp8_79970, undefined, t180800, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_80044, TX(4190)) || (Jmod(num(j_79945), 9.0) < 3.0))) {
{
(void)f13257((-h4_79958), h4_79958, 0.9, 1.25, 1.3, G.DARK6_3234, undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
Value a2_80047 = ({ const Value t180801[] = {add(Value(10.0), j_79945)}; call(r_79949, undefined, t180801, uint32_t(1)); });
(void)f13257(((-h4_79958) + 0.7), (h4_79958 - 0.7), 1.25, 3.95, 1.3, ({ Value t180803 = G.BOX3_3242; element(t180803, double(i32((num(({ const Value t180802[] = {add(Value(20.0), j_79945)}; call(r_79949, undefined, t180802, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
if (less(a2_80047, Value(0.16), 3)) {
{
double q2_80048 = (less(a2_80047, Value(0.4), 0) ? 2.6 : 0.0);
(void)f13257((((-h4_79958) + 0.7) + q2_80048), ((h4_79958 - 0.7) - q2_80048), 3.98, 6.7, 1.3, ({ Value t180805 = G.BOX3_3242; element(t180805, double(i32((num(({ const Value t180804[] = {add(Value(60.0), j_79945)}; call(r_79949, undefined, t180804, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
}
}
}
} else {
if (equal(kind3_80044, TX(7439))) {
{
Value c3_80049 = ({ Value t180806 = G.BOX3_3242; element(t180806, (truthy(Jmod(num(j_79945), 5.0)) ? 6.0 : 4.0)); });
(void)f13257((-h4_79958), h4_79958, 0.9, 1.2, 1.2, G.DARK6_3234, undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
{ double e_80051 = 0.0;
for (; (e_80051 < 5.0); (e_80051 = (e_80051 + 1.0))) {
{
const Value t180808 = listOf(f13262(e_80051)); Value v0_80053 = element(t180808, 0.0); Value y02_80054 = element(t180808, 1.0); const Value t180809 = listOf(f13262((e_80051 + 1.0))); Value v1_80055 = element(t180809, 0.0); Value y12_80056 = element(t180809, 1.0);
(void)({ const Value t180810 = L3_79952; ({ const Value t180811[] = {f13253(Value(((-h4_79958) + 1.0)), y02_80054, Value((near13_79960 * num(v0_80053))), m3_79957, U2_79955, V3_79956), f13253(Value((h4_79958 - 1.0)), y02_80054, Value((near13_79960 * num(v0_80053))), m3_79957, U2_79955, V3_79956), f13253(Value((h4_79958 - 1.0)), y12_80056, Value((near13_79960 * num(v1_80055))), m3_79957, U2_79955, V3_79956), f13253(Value(((-h4_79958) + 1.0)), y12_80056, Value((near13_79960 * num(v1_80055))), m3_79957, U2_79955, V3_79956), f13254(c3_80049, (0.78 + (0.1 * e_80051))), Value(3.0)}; invoke(t180810, NM(1625), SITE(119208), t180811, uint32_t(6)); }); });
}
} }
double u_80050 = (back5_79961 * (h4_79958 - 1.0));
{ double e_80058 = 0.0;
for (; (e_80058 < 8.0); (e_80058 = (e_80058 + 1.0))) {
{
double q2_80059 = ((e_80058 * M_PI) / 4.0); double q1_80060 = (q2_80059 + (M_PI / 4.0));
(void)({ const Value t180813 = L3_79952; ({ const Value t180814[] = {f13253(Value(u_80050), Value(2.8), Value(0.0), m3_79957, U2_79955, V3_79956), f13253(Value(u_80050), Value((2.8 + (1.5 * std::sin(q2_80059)))), Value((1.5 * std::cos(q2_80059))), m3_79957, U2_79955, V3_79956), f13253(Value(u_80050), Value((2.8 + (1.5 * std::sin(q1_80060)))), Value((1.5 * std::cos(q1_80060))), m3_79957, U2_79955, V3_79956), f13253(Value(u_80050), Value(2.8), Value(0.0), m3_79957, U2_79955, V3_79956), f13254(c3_80049, 0.75), Value(3.0)}; invoke(t180813, NM(1625), SITE(119209), t180814, uint32_t(6)); }); });
}
} }
(void)f13257((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK6_3234, undefined, back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
}
} else {
{
Value c3_80061 = ({ Value t180815 = G.BOX3_3242; element(t180815, (truthy(Jmod(num(j_79945), 4.0)) ? 4.0 : 5.0)); });
(void)f13257(((-h4_79958) + 0.4), (h4_79958 - 0.4), 2.0, 4.6, w2_80045, c3_80061, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13256(Value(((-h4_79958) + 3.0)), Value((h4_79958 - 3.0)), 1.0, 2.0, 1.1, f13254(c3_80061, 0.7), MISSING, MISSING, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
}
}
}
return undefined;
}
}
if (equal(what_79944, TX(8717))) {
{
double w2_80062 = 1.45;
if (first3_79972) {
{
Value c3_80063 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f13257((-h4_79958), (h4_79958 - 3.0), 1.0, 4.1, w2_80062, c3_80063, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13261(1.0, 3.0, 2.2, 4.1, w2_80062, c3_80063, h4_79958, L3_79952, near13_79960, back5_79961, m3_79957, U2_79955, V3_79956);
(void)f13256(Value((-h4_79958)), Value((h4_79958 - 0.4)), 1.6, 2.1, w2_80062, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13256(Value((h4_79958 - 3.6)), Value((h4_79958 - 2.2)), 2.9, 3.7, w2_80062, G.GLASS7_3244, 3.0, 0.03, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)({ const Value t180816[] = {Value(h4_79958), Value(2.2)}; call(lamp8_79970, undefined, t180816, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t180817 = listed({Value(54.0), Value(86.0), Value(140.0)}); f13257((-h4_79958), h4_79958, 1.0, 3.9, w2_80062, t180817, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956); });
(void)f13256(Value((-h4_79958)), Value(h4_79958), 2.05, 3.15, w2_80062, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13256(Value((-h4_79958)), Value(h4_79958), 1.25, 1.5, w2_80062, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13259(((-h4_79958) + 1.4), (h4_79958 - 1.2), 2.2, 3.0, w2_80062, 2.24, 1.35, far7_79950, glass3_79967, gk_79968, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
if (last4_79973) {
(void)({ const Value t180818[] = {Value((-h4_79958)), Value(1.6)}; call(lamp8_79970, undefined, t180818, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79944, TX(2204))) {
{
double w2_80064 = 1.42; Value c3_80065 = ({ Value t180819 = G.LOCAL_3243; element(t180819, double(i32(Jmod((Jmod(num(seed2_79951), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f13257((-h4_79958), h4_79958, 0.9, 3.8, w2_80064, c3_80065, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13256(Value((-h4_79958)), Value(h4_79958), 1.95, 3.15, w2_80064, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13259(((-h4_79958) + 1.6), (h4_79958 - 1.4), 2.1, 3.0, w2_80064, 2.0, 1.5, far7_79950, glass3_79967, gk_79968, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
double u_80066 = (back5_79961 * h4_79958);
(void)({ const Value t180820 = L3_79952; ({ const Value t180821[] = {f13253(Value((u_80066 + (back5_79961 * 0.03))), Value(2.2), Value((-1.0)), m3_79957, U2_79955, V3_79956), f13253(Value((u_80066 + (back5_79961 * 0.03))), Value(2.2), Value(1.0), m3_79957, U2_79955, V3_79956), f13253(Value((u_80066 + (back5_79961 * 0.03))), Value(3.1), Value(1.0), m3_79957, U2_79955, V3_79956), f13253(Value((u_80066 + (back5_79961 * 0.03))), Value(3.1), Value((-1.0)), m3_79957, U2_79955, V3_79956), glass3_79967, Value(gk_79968)}; invoke(t180820, NM(1625), SITE(119210), t180821, uint32_t(6)); }); });
if (first3_79972) {
(void)({ const Value t180822[] = {Value(h4_79958), Value(1.7)}; call(lamp8_79970, undefined, t180822, uint32_t(2)); });
}
if (last4_79973) {
(void)({ const Value t180823[] = {Value((-h4_79958)), Value(1.7)}; call(lamp8_79970, undefined, t180823, uint32_t(2)); });
}
return undefined;
}
}
bool red_79974 = equal(what_79944, TX(7293)); double w_79975 = (red_79974 ? 1.32 : 1.48); Value c2_79976 = (red_79974 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_79972 && !red_79974)) {
{
(void)f13261(1.0, 7.0, 1.4, 4.1, w_79975, c2_79976, h4_79958, L3_79952, near13_79960, back5_79961, m3_79957, U2_79955, V3_79956);
(void)f13257((-h4_79958), (h4_79958 - 7.0), 1.0, 4.1, w_79975, c2_79976, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)({ const Value t180824 = L3_79952; ({ const Value t180825[] = {f13253(Value((h4_79958 - 3.4)), Value(3.05), Value((-1.1)), m3_79957, U2_79955, V3_79956), f13253(Value((h4_79958 - 3.4)), Value(3.05), Value(1.1), m3_79957, U2_79955, V3_79956), f13253(Value((h4_79958 - 5.0)), Value(3.75), Value(1.1), m3_79957, U2_79955, V3_79956), f13253(Value((h4_79958 - 5.0)), Value(3.75), Value((-1.1)), m3_79957, U2_79955, V3_79956), G.GLASS7_3244, Value(3.0)}; invoke(t180824, NM(1625), SITE(119211), t180825, uint32_t(6)); }); });
}
} else {
(void)f13257((-h4_79958), h4_79958, 1.0, (red_79974 ? 3.7 : 4.1), w_79975, c2_79976, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_79961, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
}
(void)f13256(Value((-h4_79958)), Value(((first3_79972 && !red_79974) ? (h4_79958 - 3.0) : h4_79958)), 1.05, 1.45, w_79975, f13254(c2_79976, 0.72), 3.0, 0.015, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
(void)f13259(((-h4_79958) + 1.2), (first3_79972 ? (h4_79958 - (red_79974 ? 5.0 : 8.0)) : (h4_79958 - 1.0)), 2.2, 3.15, w_79975, (red_79974 ? 2.1 : 2.4), (red_79974 ? 1.5 : 1.8), far7_79950, glass3_79967, gk_79968, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
if (first3_79972) {
(void)({ const Value t180826[] = {Value(h4_79958), Value(1.8)}; call(lamp8_79970, undefined, t180826, uint32_t(2)); });
}
if (last4_79973) {
(void)({ const Value t180827[] = {Value((-h4_79958)), Value(1.8)}; call(lamp8_79970, undefined, t180827, uint32_t(2)); });
}
return undefined;
}
// bar 102817
Value w13296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80173 = c[0]; Value y02_80174 = c[1]; Value d0_80175 = c[2]; Value X12_80176 = c[3]; Value y12_80177 = c[4]; Value d1_80178 = c[5]; Value w_80179 = c[6]; Value c2_80180 = c[7]; Value k_80181 = c[8]; 
(void)({ const Value t180990 = self; ({ const Value t180991[] = {listed({listed({X02_80173, y02_80174, d0_80175}), listed({X12_80176, y12_80177, d1_80178}), listed({X12_80176, add(y12_80177, w_80179), d1_80178}), listed({X02_80173, add(y02_80174, w_80179), d0_80175})}), c2_80180, k_80181}; invoke(t180990, NM(644), SITE(119316), t180991, uint32_t(3)); }); });
return undefined;
}
// wheels 102858
Value w13302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80224 = c[0]; Value d_80225 = c[1]; Value r_80226 = c[2]; 
for (Walk t181043(l_80224); t181043.next();) { Value X_80227 = t181043.now();
{
(void)({ const Value t181044 = self; ({ const Value t181045[] = {X_80227, r_80226, r_80226, d_80225, get(G.C2_3305, NM(750), SITE(119346))}; invoke(t181044, NM(231), SITE(119347), t181045, uint32_t(5)); }); });
(void)({ const Value t181046 = self; ({ const Value t181047[] = {X_80227, r_80226, Value((num(r_80226) * 0.52)), Value((num(d_80225) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t181046, NM(231), SITE(119348), t181047, uint32_t(5)); }); });
}
}
return undefined;
}
// up 104002
Value w13411(const Call& c) { (void)c;     Value X_81011 = c[0]; 
return (less(X_81011, Value(150.0), 0) ? TX(8745) : TX(2405));
}
// function 106072
Value w13584(const Call& c) { (void)c;   const double last4_81843 = num(c.fn->held_()[0]);  Value v_81848 = c[0]; 
return Value(less(v_81848, Value((last4_81843 - 30.0)), 0));
}
// lock 106165
Value w13604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81982 = c[0]; Value q2_81983 = c[1]; 
const Value t184988 = k_81982; needObject(t184988); Value sc_81984 = get(t184988, NM(1146), SITE(121474)); Value L3_81985 = get(t184988, NM(171), SITE(121475)); Value F6_81986 = get(t184988, NM(283), SITE(121476)); Value pt_81987 = get(t184988, NM(3137), SITE(121477)); Value band5_81988 = get(t184988, NM(568), SITE(121478)); Value across2_81989 = get(t184988, NM(116), SITE(121479)); Value line8_81990 = get(t184988, NM(48), SITE(121480)); Value fine_81991 = get(t184988, NM(832), SITE(121481)); Value out10_81992 = get(t184988, NM(924), SITE(121482)); Value S03_81993 = get(t184988, NM(3138), SITE(121483)); Value S110_81994 = get(t184988, NM(3139), SITE(121484)); double a2_81995 = Jmax(num(get(q2_81983, NM(95), SITE(121485))), num(S03_81993)); double b_81996 = Jmin(num(get(q2_81983, NM(96), SITE(121486))), num(S110_81994)); double H6_81997 = 6.2; Value l_81998 = ({ const Value t184989[] = {Value(a2_81995), Value(b_81996), Value((truthy(fine_81991) ? 12.0 : 36.0))}; call(line8_81990, undefined, t184989, uint32_t(3)); }); bool glass3_81999 = equal(get(q2_81983, NM(56), SITE(121487)), TX(1410)); double l0_82000 = (-8.2); Value r0_82001 = Value(function(w13605, "r0", 1, {}, 2)); Value at14_82002 = Value(function(w13606, "at14", 3, {pt_81987}, 2));
if ((b_81996 <= a2_81995)) {
return undefined;
}
(void)({ const Value t184990[] = {l_81998, Value(l0_82000), Value(H6_81997), r0_82001, Value(H6_81997), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_81988, undefined, t184990, uint32_t(7)); });
(void)({ const Value t184991[] = {l_81998, Value(function(w13607, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_81988, undefined, t184991, uint32_t(7)); });
(void)({ const Value t184992[] = {l_81998, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_81988, undefined, t184992, uint32_t(7)); });
(void)({ const Value t184993[] = {l_81998, Value((-6.3)), Value(0.22), Value(l0_82000), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_81988, undefined, t184993, uint32_t(7)); });
(void)({ const Value t184994[] = {l_81998, Value(function(w13608, "", 1, {}, 2)), Value(0.02), Value(function(w13609, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_81988, undefined, t184994, uint32_t(7)); });
(void)({ const Value t184995[] = {l_81998, Value(function(w13610, "", 1, {}, 2)), Value(0.0), Value(function(w13611, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_81988, undefined, t184995, uint32_t(7)); });
(void)({ const Value t184996[] = {l_81998, Value(function(w13612, "", 1, {}, 2)), Value(0.2), r0_82001, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_81988, undefined, t184996, uint32_t(7)); });
if (truthy(fine_81991)) {
{
Value G16_82013 = get(q2_81983, NM(1584), SITE(121488));
{ double i_82014 = 0.0;
for (; ({ double t184998 = (i_82014 + 1.0); less(Value(t184998), lengthOf(G16_82013, SITE(121489)), 0); }); (i_82014 = (i_82014 + 1.0))) {
{
double x_82015 = Jmax(a2_81995, num(add(element(G16_82013, i_82014), Value(1.1)))); double y_82016 = Jmin(b_81996, (num(element(G16_82013, (i_82014 + 1.0))) - 1.1));
if (((y_82016 - x_82015) > 0.5)) {
for (Walk t184999(listed({Value(1.02), Value(1.47)})); t184999.next();) { Value h4_82017 = t184999.now();
(void)({ const Value t185000[] = {({ const Value t185001[] = {Value(x_82015), Value(y_82016), Value(12.0)}; call(line8_81990, undefined, t185001, uint32_t(3)); }), Value((-6.4)), h4_82017, Value((-6.4)), add(h4_82017, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_81988, undefined, t185000, uint32_t(7)); });
}
}
}
} }
{ Box* s2_82018 = box(Value((std::ceil((a2_81995 / 2.4)) * 2.4)));
for (bool t185002 = false;; t185002 = true) { if (t185002) { s2_82018 = box(s2_82018->v); (void)(s2_82018->v = add(s2_82018->v, Value(2.4)));
 } if (!less(s2_82018->v, Value(b_81996), 0)) break;
if (((({ Value t185003 = s2_82018->v; less(t185003, element(G16_82013, 0.0), 1); }) && ({ Value t185006 = s2_82018->v; less(t185006, ({ const Value t185004 = G16_82013; ({ const Value t185005[] = {Value((-1.0))}; invoke(t185004, NM(53), SITE(121490), t185005, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t185007 = G16_82013; ({ const Value t185008[] = {Value(function(w13613, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82018), 0)}, 2))}; invoke(t185007, NM(55), SITE(121491), t185008, uint32_t(1)); }); })))) {
(void)({ const Value t185009 = sc_81984; ({ const Value t185010[] = {L3_81985, ({ const Value t185011[] = {s2_82018->v}; call(F6_81986, undefined, t185011, uint32_t(1)); }), at14_82002, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t185009, NM(882), SITE(121492), t185010, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_81999) {
{
(void)({ const Value t185012[] = {l_81998, Value((l0_82000 - 0.06)), Value(0.0), Value((l0_82000 - 0.06)), Value(H6_81997), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_81988, undefined, t185012, uint32_t(7)); });
(void)({ const Value t185013[] = {l_81998, Value(function(w13614, "", 1, {r0_82001}, 2)), Value(0.0), Value(function(w13615, "", 1, {r0_82001}, 2)), Value(H6_81997), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_81988, undefined, t185013, uint32_t(7)); });
for (Walk t185014(listed({get(q2_81983, NM(95), SITE(121493)), get(q2_81983, NM(96), SITE(121494))})); t185014.next();) { Value s2_82022 = t185014.now();
if ((less(s2_82022, S03_81993, 3) && less(s2_82022, S110_81994, 0))) {
{
Value f3_82023 = ({ const Value t185015[] = {s2_82022}; call(F6_81986, undefined, t185015, uint32_t(1)); }); Value c2_82024 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t185016[] = {s2_82022, Value((-8.7)), add(f13605(f3_82023), Value(0.5)), Value(6.04), Value(7.2), c2_82024, Value(18.0)}; call(across2_81989, undefined, t185016, uint32_t(7)); });
(void)({ const Value t185017[] = {s2_82022, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_82024, Value(18.0)}; call(across2_81989, undefined, t185017, uint32_t(7)); });
(void)({ const Value t185018[] = {s2_82022, Value((num(f13605(f3_82023)) - 0.04)), add(f13605(f3_82023), Value(0.5)), Value((-0.1)), Value(6.1), c2_82024, Value(18.0)}; call(across2_81989, undefined, t185018, uint32_t(7)); });
(void)({ const Value t185019 = _Moon_81523->v; ({ const Value t185020[] = {({ const Value t185021 = _Moon_81523->v; ({ const Value t185022[] = {f3_82023}; invoke(t185021, NM(3141), SITE(121495), t185022, uint32_t(1)); }); }), Value(7.2), Value(function(w13616, "", 4, {L3_81985, pt_81987, f3_82023, c2_82024}, 2))}; invoke(t185019, NM(3144), SITE(121496), t185020, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W8_82029 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_82030 = (-8.55); Value ro_82031 = Value(function(w13617, "ro", 1, {}, 2)); double roof4_82032 = 7.7;
for (Walk t185023(listed({Value(lo_82030), ro_82031})); t185023.next();) { Value o_82034 = t185023.now();
{
(void)({ const Value t185024[] = {l_81998, o_82034, Value((H6_81997 - 0.1)), o_82034, Value(roof4_82032), W8_82029, Value(3.0)}; call(band5_81988, undefined, t185024, uint32_t(7)); });
(void)({ const Value t185025[] = {l_81998, o_82034, Value((-1.6)), o_82034, Value(1.75), ({ const Value t185026[] = {W8_82029, Value(0.84)}; call(G.dim7_3381, undefined, t185026, uint32_t(2)); }), Value(3.0)}; call(band5_81988, undefined, t185025, uint32_t(7)); });
for (Walk t185027(f3297(q2_81983)); t185027.next();) { Value e_82035 = t185027.now();
{
if ((less(get(e_82035, NM(83), SITE(121497)), S03_81993, 0) || less(get(e_82035, NM(83), SITE(121498)), S110_81994, 3))) {
continue;
}
double x_82036 = ({ Value t185028 = get(e_82035, NM(83), SITE(121499)); (num(t185028) - (num(get(e_82035, NM(770), SITE(121500))) / 2.0)); });
for (Walk t185029((equal(get(e_82035, NM(135), SITE(121501)), TX(166)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_81997)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_81997)})}))); t185029.next();) { const Value t185030 = listOf(t185029.now()); Value v0_82039 = element(t185030, 0.0); Value v1_82040 = element(t185030, 1.0); Value y02_82041 = element(t185030, 2.0); Value y12_82042 = element(t185030, 3.0);
(void)({ const Value t185031[] = {listed({Value(f13618(v0_82039, x_82036, e_82035)), Value(f13618(v1_82040, x_82036, e_82035))}), o_82034, y02_82041, o_82034, y12_82042, W8_82029, Value(3.0)}; call(band5_81988, undefined, t185031, uint32_t(7)); });
}
if (truthy(({ const bool t185032 = equal(get(e_82035, NM(135), SITE(121502)), TX(166)); !t185032 ? Value(t185032) : fine_81991; }))) {
for (Walk t185033(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t185033.next();) { const Value t185034 = listOf(t185033.now()); Value v_82043 = element(t185034, 0.0); Value i_82044 = element(t185034, 1.0);
{
Value f3_82045 = ({ const Value t185035[] = {Value(f13618(v_82043, x_82036, e_82035))}; call(F6_81986, undefined, t185035, uint32_t(1)); }); Value z_82046 = (equal(Value(kindOf(o_82034)), TX(111)) ? ({ const Value t185036[] = {f3_82045}; call(o_82034, undefined, t185036, uint32_t(1)); }) : o_82034); double n3_82047 = (less(z_82046, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_82044; undefined; });
(void)({ const Value t185037 = L3_81985; ({ const Value t185038[] = {({ const Value t185039[] = {f3_82045, z_82046, Value(1.75)}; call(pt_81987, undefined, t185039, uint32_t(3)); }), ({ const Value t185040[] = {f3_82045, add(z_82046, Value(n3_82047)), Value(1.75)}; call(pt_81987, undefined, t185040, uint32_t(3)); }), ({ const Value t185041[] = {f3_82045, add(z_82046, Value(n3_82047)), Value(4.75)}; call(pt_81987, undefined, t185041, uint32_t(3)); }), ({ const Value t185042[] = {f3_82045, z_82046, Value(4.75)}; call(pt_81987, undefined, t185042, uint32_t(3)); }), ({ const Value t185043[] = {W8_82029, Value(0.6)}; call(G.dim7_3381, undefined, t185043, uint32_t(2)); }), Value(3.0)}; invoke(t185037, NM(1625), SITE(121503), t185038, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t185044[] = {l_81998, Value(lo_82030), Value(roof4_82032), ro_82031, Value(roof4_82032), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_81988, undefined, t185044, uint32_t(7)); });
for (Walk t185045(listed({get(q2_81983, NM(95), SITE(121504)), get(q2_81983, NM(96), SITE(121505))})); t185045.next();) { Value s2_82048 = t185045.now();
if ((less(s2_82048, S03_81993, 3) && less(s2_82048, S110_81994, 0))) {
{
Value f3_82049 = ({ const Value t185046[] = {s2_82048}; call(F6_81986, undefined, t185046, uint32_t(1)); });
(void)({ const Value t185047[] = {s2_82048, Value(lo_82030), f13617(f3_82049), Value(H6_81997), Value(roof4_82032), W8_82029, Value(3.0)}; call(across2_81989, undefined, t185047, uint32_t(7)); });
(void)({ const Value t185048[] = {s2_82048, Value(lo_82030), Value(l0_82000), Value((-1.0)), Value(H6_81997), W8_82029, Value(3.0)}; call(across2_81989, undefined, t185048, uint32_t(7)); });
(void)({ const Value t185049[] = {s2_82048, f13605(f3_82049), f13617(f3_82049), Value((-1.0)), Value(H6_81997), W8_82029, Value(3.0)}; call(across2_81989, undefined, t185049, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t185050 = get(q2_81983, NM(1584), SITE(121506)); ({ const Value t185051[] = {Value(function(w13619, "", 2, {S03_81993, S110_81994, F6_81986, r0_82001, L3_81985, pt_81987, Value(l0_82000), Value(H6_81997), fine_81991, sc_81984, at14_82002, Value(glass3_81999), q2_81983}, 2))}; invoke(t185050, NM(21), SITE(121507), t185051, uint32_t(1)); }); });
return undefined;
}
// function 106453
Value w13692(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0];  Value f3_82421 = c[0]; 
return Value((num(({ const Value t185565[] = {f3_82421}; call(o_82417, undefined, t185565, uint32_t(1)); })) - 3.0));
}
// look 106665
Value w13744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_82657 = (truthy(get(get(self, NM(554), SITE(122083)), NM(1584), SITE(122084))) ? (less(get(get(self, NM(554), SITE(122073)), NM(84), SITE(122074)), Value(0.0), 1) ? Value((num(get(get(self, NM(554), SITE(122069)), NM(95), SITE(122070))) - 20.0)) : add(get(get(self, NM(554), SITE(122071)), NM(96), SITE(122072)), Value(20.0))) : (({ Value t185851 = get(get(self, NM(554), SITE(122081)), NM(95), SITE(122082)); !equal(t185851, ({ 0.0; undefined; })); }) ? Value((num(({ Value t185850 = get(get(self, NM(554), SITE(122075)), NM(95), SITE(122076)); add(t185850, get(get(self, NM(554), SITE(122077)), NM(96), SITE(122078))); })) / 2.0)) : get(get(self, NM(554), SITE(122079)), NM(1058), SITE(122080)))); Value n3_82658 = ({ const Value t185852 = get(self, NM(1302), SITE(122085)); ({ const Value t185853[] = {s2_82657}; invoke(t185852, NM(3146), SITE(122086), t185853, uint32_t(1)); }); });
if ((std::fabs((num(n3_82658) - num(get(self, NM(115), SITE(122087))))) > 0.04)) {
{
(void)({ const Value t185854 = n3_82658; set(self, NM(115), t185854, SITE(122088)); t185854; });
if (truthy(get(self, NM(1878), SITE(122089)))) {
(void)({ const Value t185857 = ({ const Value t185855 = get(self, NM(74), SITE(122090)); ({ const Value t185856[] = {Value(function(w13745, "", 1, {}, 2))}; invoke(t185855, NM(52), SITE(122091), t185856, uint32_t(1)); }); }); set(self, NM(1636), t185857, SITE(122092)); t185857; });
}
}
}
return undefined;
}
// P14 106923
Value f13779(Value f3_82851, Value o_82852, Value u_82853, Value out10_82838) { 
return listed({({ Value t186214 = get(f3_82851, NM(7), SITE(122455)); add(t186214, Value((num(get(f3_82851, NM(128), SITE(122456))) * num(o_82852)))); }), add(Value(({ Value t186215 = get(f3_82851, NM(200), SITE(122457)); (num(t186215) - num(get(out10_82838, NM(8), SITE(122458)))); })), u_82853), ({ Value t186216 = get(f3_82851, NM(108), SITE(122459)); add(t186216, Value((num(get(f3_82851, NM(115), SITE(122460))) * num(o_82852)))); })});
}
// function 110720
Value w13995(const Call& c) { (void)c;     Value i_83680 = c[0]; 
return Value(equal(get(i_83680, NM(56), SITE(124044)), TX(172)));
}
// up6 110814
Value f14004(Value u_83767, Value v_83768, bool far7_83758) { Globals& G = *now_; 
double k2_83769 = ({ double t188291 = (9.0 / Jmax(0.1, ({ Value t188289 = get(v_83768, NM(182), SITE(124148)); (num(t188289) - num(get(u_83767, NM(182), SITE(124149)))); }))); Jmin(Jmin(1.0, t188291), ((far7_83758 ? 60.0 : 9.0) / std::fabs(({ Value t188290 = get(v_83768, NM(217), SITE(124150)); (num(t188290) - num(get(u_83767, NM(217), SITE(124151)))); })))); });
return listed({({ const Value t188292[] = {element(get(u_83767, NM(221), SITE(124152)), 0.0), element(get(v_83768, NM(221), SITE(124153)), 0.0), Value(k2_83769)}; call(G.mix3_221, undefined, t188292, uint32_t(3)); }), add(({ const Value t188293[] = {element(get(u_83767, NM(221), SITE(124154)), 1.0), element(get(v_83768, NM(221), SITE(124155)), 1.0), Value(k2_83769)}; call(G.mix3_221, undefined, t188293, uint32_t(3)); }), Value(0.25)), ({ const Value t188294[] = {element(get(u_83767, NM(221), SITE(124156)), 2.0), element(get(v_83768, NM(221), SITE(124157)), 2.0), Value(k2_83769)}; call(G.mix3_221, undefined, t188294, uint32_t(3)); })});
}
// pt 110865
Value f14012(Value A3_83790, Value B12_83791, double f3_83792) { 
return ({ const Value t188298 = get(A3_83790, NM(221), SITE(124166)); ({ const Value t188299[] = {Value(function(w14013, "", 2, {B12_83791, Value(f3_83792)}, 2))}; invoke(t188298, NM(16), SITE(124167), t188299, uint32_t(1)); }); });
}
// function 110926
Value w14034(const Call& c) { (void)c;   const Value X2_83842 = c.fn->held_()[0]; const Value r_83843 = c.fn->held_()[1];  Value q2_83846 = c[0]; 
return Value((less(X2_83842, Value((num(get(q2_83846, NM(77), SITE(124212))) - num(r_83843))), 1) && less(X2_83842, add(get(q2_83846, NM(75), SITE(124213)), r_83843), 0)));
}
// U2 111060
Value f14066(Value q2_83971, Box* h4_83957) { 
return listed({element(q2_83971, 0.0), ({ Value t188503 = element(q2_83971, 1.0); add(t188503, h4_83957->v); }), element(q2_83971, 2.0)});
}
// lb 112588
Value w14268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85258 = c[0]; Value t191357 = c[1]; if (t191357.undef()) t191357 = Value(0.5); Value w_85259 = t191357; Value t191358 = c[2]; if (t191358.undef()) t191358 = TX(2505); Value col_85260 = t191358; Value t191359 = c[3]; if (t191359.undef()) t191359 = Value(0.8); Value a2_85261 = t191359; 
(void)({ const Value t191360 = self; ({ const Value t191361[] = {element(({ const Value t191362[] = {d_85258}; call(G.path3_3603, undefined, t191362, uint32_t(1)); }), 1.0), w_85259, col_85260, a2_85261}; invoke(t191360, NM(48), SITE(127325), t191361, uint32_t(4)); }); });
return undefined;
}
// nose 114579
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85584 = c[0]; 
(void)({ Value t192169 = ({ const Value t192168[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3624, undefined, t192168, uint32_t(4)); }); f4563(P14_85584, t192169, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t192170 = P14_85584; ({ const Value t192171[] = {TX(1857), ({ const Value t192172[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3624, undefined, t192172, uint32_t(4)); })}; invoke(t192170, NM(257), SITE(127629), t192171, uint32_t(2)); }); });
Value d_85585 = ({ const Value t192173[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192173, uint32_t(7)); });
(void)({ const Value t192174[] = {P14_85584, d_85585, Value(62.0), Value(77.0)}; call(G.hole2_3650, undefined, t192174, uint32_t(4)); });
(void)({ const Value t192175[] = {P14_85584, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2549), Value(0.55), Value(0.9)}; call(G.slats_3649, undefined, t192175, uint32_t(9)); });
(void)({ const Value t192176 = P14_85584; ({ const Value t192177[] = {d_85585, Value(1.4), TX(1423), Value(0.8)}; invoke(t192176, NM(183), SITE(127630), t192177, uint32_t(4)); }); });
(void)({ const Value t192178[] = {P14_85584, ({ const Value t192179[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3627, undefined, t192179, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3650, undefined, t192178, uint32_t(4)); });
(void)({ const Value t192180 = P14_85584; ({ const Value t192181[] = {({ const Value t192182[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3625, undefined, t192182, uint32_t(5)); }), TX(2510)}; invoke(t192180, NM(181), SITE(127631), t192181, uint32_t(2)); }); });
(void)({ const Value t192183 = P14_85584; ({ const Value t192184[] = {({ const Value t192185[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3625, undefined, t192185, uint32_t(5)); }), TX(2510)}; invoke(t192183, NM(96), SITE(127632), t192184, uint32_t(2)); }); });
(void)({ const Value t192186 = P14_85584; ({ const Value t192187[] = {({ const Value t192188[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3625, undefined, t192188, uint32_t(5)); }), TX(2510)}; invoke(t192186, NM(181), SITE(127633), t192187, uint32_t(2)); }); });
(void)({ const Value t192189 = P14_85584; ({ const Value t192190[] = {({ const Value t192191[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3625, undefined, t192191, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192189, NM(1805), SITE(127634), t192190, uint32_t(4)); }); });
(void)({ const Value t192192 = P14_85584; ({ const Value t192193[] = {({ const Value t192194[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3626, undefined, t192194, uint32_t(4)); }), TX(2549), Value(0.85)}; invoke(t192192, NM(96), SITE(127635), t192193, uint32_t(3)); }); });
(void)({ const Value t192195 = P14_85584; ({ const Value t192196[] = {TX(8873), Value(1.4), TX(2510), Value(1.0)}; invoke(t192195, NM(1804), SITE(127636), t192196, uint32_t(4)); }); });
return undefined;
}
// rungs 114699
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85603 = c[0]; Value x02_85604 = c[1]; Value x12_85605 = c[2]; Value y02_85606 = c[3]; Value y12_85607 = c[4]; Value t192246 = c[5]; if (t192246.undef()) t192246 = Value(6.0); Value n3_85608 = t192246; Value t192247 = c[6]; if (t192247.undef()) t192247 = TX(2549); Value col_85609 = t192247; 
for (Walk t192248(listed({x02_85604, x12_85605})); t192248.next();) { Value x_85610 = t192248.now();
(void)({ const Value t192249 = P14_85603; ({ const Value t192250[] = {glue({TX(1643), x_85610, TX(1), y02_85606, TX(2502), x_85610, TX(1), y12_85607}), Value(2.4), col_85609, Value(1.0)}; invoke(t192249, NM(183), SITE(127655), t192250, uint32_t(4)); }); });
}
{ double i_85611 = 0.0;
for (; less(Value(i_85611), n3_85608, 0); (i_85611 = (i_85611 + 1.0))) {
{
Value y_85612 = ({ const Value t192252[] = {({ const Value t192253[] = {y02_85606, y12_85607, Value(((i_85611 + 0.5) / num(n3_85608)))}; call(G.I_3623, undefined, t192253, uint32_t(3)); })}; call(G.N4_3622, undefined, t192252, uint32_t(1)); });
(void)({ const Value t192254 = P14_85603; ({ const Value t192255[] = {glue({TX(1643), x02_85604, TX(1), y_85612, TX(2502), x12_85605, TX(1), y_85612}), Value(1.9), col_85609, Value(1.0)}; invoke(t192254, NM(183), SITE(127656), t192255, uint32_t(4)); }); });
(void)({ const Value t192256 = P14_85603; ({ const Value t192257[] = {glue({TX(1643), x02_85604, TX(1), Value((num(y_85612) - 1.0)), TX(2502), x12_85605, TX(1), Value((num(y_85612) - 1.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t192256, NM(183), SITE(127657), t192257, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 114924
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85654 = c[0]; 
(void)({ const Value t192510 = P14_85654; ({ const Value t192511[] = {({ const Value t192512[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3624, undefined, t192512, uint32_t(6)); }), TX(2562), Value(0.9)}; invoke(t192510, NM(181), SITE(127727), t192511, uint32_t(3)); }); });
(void)({ const Value t192513 = P14_85654; ({ const Value t192514[] = {({ const Value t192515[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3624, undefined, t192515, uint32_t(8)); }), TX(2562), Value(0.5)}; invoke(t192513, NM(181), SITE(127728), t192514, uint32_t(3)); }); });
return undefined;
}
// first 115140
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85697 = c[0]; Value back5_85698 = c[1]; 
if (truthy(back5_85698)) {
(void)({ const Value t192779[] = {P14_85697, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510), Value(true)}; call(G.ears2_3641, undefined, t192779, uint32_t(7)); });
}
double y_85699 = 211.0;
(void)({ const Value t192780 = P14_85697; ({ const Value t192781[] = {({ const Value t192782[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3625, undefined, t192782, uint32_t(5)); }), TX(2510)}; invoke(t192780, NM(181), SITE(127796), t192781, uint32_t(2)); }); });
(void)({ const Value t192783 = P14_85697; ({ const Value t192784[] = {({ const Value t192785[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3625, undefined, t192785, uint32_t(4)); }), TX(2510)}; invoke(t192783, NM(96), SITE(127797), t192784, uint32_t(2)); }); });
Value t_85700 = ({ const Value t192786[] = {Value(y_85699), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192786, uint32_t(7)); });
(void)({ const Value t192787 = P14_85697; ({ const Value t192788[] = {t_85700, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t192787, NM(181), SITE(127798), t192788, uint32_t(2)); }); });
(void)({ const Value t192789 = P14_85697; ({ const Value t192790[] = {t_85700, Value(y_85699), Value(248.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192789, NM(236), SITE(127799), t192790, uint32_t(4)); }); });
(void)({ const Value t192791 = P14_85697; ({ const Value t192792[] = {glue({TX(8907)}), Value(1.0), TX(1424), Value(0.5)}; invoke(t192791, NM(183), SITE(127800), t192792, uint32_t(4)); }); });
for (Walk t192793(listed({Value(36.0)})); t192793.next();) { Value x_85702 = t192793.now();
(void)({ const Value t192794 = P14_85697; ({ const Value t192795[] = {glue({TX(1643), x_85702, TX(1), Value(y_85699), TX(2502), x_85702, TX(8908)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t192794, NM(1804), SITE(127801), t192795, uint32_t(4)); }); });
}
double sd_85701 = (truthy(back5_85698) ? 1.0 : (-1.0));
(void)({ const Value t192796 = P14_85697; ({ const Value t192797[] = {({ const Value t192798[] = {Value((82.0 * sd_85701)), Value(208.0), Value(6.4)}; call(G.ov_3626, undefined, t192798, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t192796, NM(181), SITE(127802), t192797, uint32_t(2)); }); });
(void)({ const Value t192799 = P14_85697; ({ const Value t192800[] = {({ const Value t192801[] = {Value((82.0 * sd_85701)), Value(208.0), Value(6.4)}; call(G.ov_3626, undefined, t192801, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t192799, NM(183), SITE(127803), t192800, uint32_t(4)); }); });
return undefined;
}
// back 115154
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85703 = c[0]; 
(void)({ const Value t192802 = P14_85703; ({ const Value t192803[] = {TX(8909), Value(0.5), TX(2505), Value(0.6)}; invoke(t192802, NM(1804), SITE(127804), t192803, uint32_t(4)); }); });
(void)({ const Value t192804 = P14_85703; ({ const Value t192805[] = {TX(8910), Value(0.9), TX(2505), Value(0.7)}; invoke(t192804, NM(183), SITE(127805), t192805, uint32_t(4)); }); });
(void)({ const Value t192806 = P14_85703; ({ const Value t192807[] = {({ const Value t192808[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3625, undefined, t192808, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t192806, NM(183), SITE(127806), t192807, uint32_t(4)); }); });
for (Walk t192809(listed({Value(80.0), Value(116.0), Value(160.0)})); t192809.next();) { Value y_85704 = t192809.now();
(void)({ const Value t192810 = P14_85703; ({ const Value t192811[] = {({ const Value t192812[] = {Value((-50.0)), y_85704, Value((-40.0)), add(y_85704, Value(5.0)), Value(1.0)}; call(G.bx_3625, undefined, t192812, uint32_t(5)); }), TX(2510), Value(0.85)}; invoke(t192810, NM(181), SITE(127807), t192811, uint32_t(3)); }); });
}
(void)({ const Value t192813[] = {P14_85703, ({ const Value t192814[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3625, undefined, t192814, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_3668, undefined, t192813, uint32_t(5)); });
(void)({ const Value t192815[] = {P14_85703, ({ const Value t192816[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3625, undefined, t192816, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3667, undefined, t192815, uint32_t(5)); });
(void)({ const Value t192817[] = {P14_85703, Value(0.0), Value(108.0), Value(37.0), TX(2532)}; call(G.spare_3671, undefined, t192817, uint32_t(5)); });
(void)({ const Value t192818 = P14_85703; ({ const Value t192819[] = {({ const Value t192820[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3625, undefined, t192820, uint32_t(5)); }), TX(2510)}; invoke(t192818, NM(181), SITE(127808), t192819, uint32_t(2)); }); });
(void)({ const Value t192821[] = {P14_85703, Value(77.0), Value(4.8), listed({listed({TX(1857), Value(108.0)}), listed({TX(46), Value(94.0)})})}; call(G.discs_3687, undefined, t192821, uint32_t(4)); });
(void)({ const Value t192822 = P14_85703; ({ const Value t192823[] = {TX(2524), ({ const Value t192824[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3626, undefined, t192824, uint32_t(3)); })}; invoke(t192822, NM(257), SITE(127809), t192823, uint32_t(2)); }); });
(void)({ const Value t192825 = P14_85703; ({ const Value t192826[] = {({ const Value t192827[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t192827, uint32_t(5)); }), TX(2510)}; invoke(t192825, NM(181), SITE(127810), t192826, uint32_t(2)); }); });
(void)({ const Value t192828 = P14_85703; ({ const Value t192829[] = {({ const Value t192830[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t192830, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192828, NM(236), SITE(127811), t192829, uint32_t(4)); }); });
(void)({ const Value t192831 = P14_85703; ({ const Value t192832[] = {({ const Value t192833[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3625, undefined, t192833, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192831, NM(96), SITE(127812), t192832, uint32_t(2)); }); });
(void)({ const Value t192834 = P14_85703; ({ const Value t192835[] = {({ const Value t192836[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3625, undefined, t192836, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t192834, NM(181), SITE(127813), t192835, uint32_t(3)); }); });
(void)({ const Value t192837[] = {P14_85703, Value(70.0), TX(1830), Value((-56.0))}; call(G.plate4_6671, undefined, t192837, uint32_t(4)); });
(void)({ const Value t192838[] = {P14_85703, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192838, uint32_t(4)); });
return undefined;
}
// lid 115256
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85713 = c[0]; 
(void)({ const Value t192958 = P14_85713; ({ const Value t192959[] = {({ const Value t192960[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3624, undefined, t192960, uint32_t(5)); }), TX(2562), Value(0.85)}; invoke(t192958, NM(181), SITE(127848), t192959, uint32_t(3)); }); });
return undefined;
}
// back 116208
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85873 = c[0]; 
Value e_85874 = ({ const Value t193965[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3626, undefined, t193965, uint32_t(4)); });
(void)({ const Value t193966 = P14_85873; ({ const Value t193967[] = {e_85874, Value(0.9), TX(2505), Value(0.6)}; invoke(t193966, NM(183), SITE(128118), t193967, uint32_t(4)); }); });
(void)({ const Value t193968 = P14_85873; ({ const Value t193969[] = {e_85874, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t193968, NM(236), SITE(128119), t193969, uint32_t(4)); }); });
(void)({ const Value t193970 = P14_85873; ({ const Value t193971[] = {({ const Value t193972[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3625, undefined, t193972, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t193970, NM(1803), SITE(128120), t193971, uint32_t(4)); }); });
(void)({ const Value t193973[] = {P14_85873, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3669, undefined, t193973, uint32_t(6)); });
(void)({ const Value t193974 = P14_85873; ({ const Value t193975[] = {({ const Value t193976[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3625, undefined, t193976, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t193974, NM(181), SITE(128121), t193975, uint32_t(2)); }); });
(void)({ const Value t193977 = P14_85873; ({ const Value t193978[] = {({ const Value t193979[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3625, undefined, t193979, uint32_t(5)); }), Value(1.6), TX(1424), Value(0.9)}; invoke(t193977, NM(183), SITE(128122), t193978, uint32_t(4)); }); });
(void)({ const Value t193980 = P14_85873; ({ const Value t193981[] = {TX(8969), Value(1.6), TX(1424), Value(0.9)}; invoke(t193980, NM(183), SITE(128123), t193981, uint32_t(4)); }); });
(void)({ const Value t193982 = P14_85873; ({ const Value t193983[] = {({ const Value t193984[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3624, undefined, t193984, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t193982, NM(181), SITE(128124), t193983, uint32_t(2)); }); });
(void)({ const Value t193985 = P14_85873; ({ const Value t193986[] = {({ const Value t193987[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3624, undefined, t193987, uint32_t(4)); }), Value(0.8), TX(1575), Value(0.7)}; invoke(t193985, NM(183), SITE(128125), t193986, uint32_t(4)); }); });
(void)({ const Value t193988 = P14_85873; ({ const Value t193989[] = {({ const Value t193990[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3626, undefined, t193990, uint32_t(3)); }), TX(2532)}; invoke(t193988, NM(96), SITE(128126), t193989, uint32_t(2)); }); });
(void)({ const Value t193991 = P14_85873; ({ const Value t193992[] = {({ const Value t193993[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3626, undefined, t193993, uint32_t(3)); }), TX(1424)}; invoke(t193991, NM(96), SITE(128127), t193992, uint32_t(2)); }); });
(void)({ const Value t193994 = P14_85873; ({ const Value t193995[] = {({ const Value t193996[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t193996, uint32_t(5)); }), TX(2531)}; invoke(t193994, NM(181), SITE(128128), t193995, uint32_t(2)); }); });
(void)({ const Value t193997 = P14_85873; ({ const Value t193998[] = {({ const Value t193999[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t193999, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t193997, NM(236), SITE(128129), t193998, uint32_t(4)); }); });
(void)({ const Value t194000 = P14_85873; ({ const Value t194001[] = {TX(8970), Value(0.7), TX(1424), Value(0.7)}; invoke(t194000, NM(183), SITE(128130), t194001, uint32_t(4)); }); });
(void)({ const Value t194002 = P14_85873; ({ const Value t194003[] = {({ const Value t194004[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3626, undefined, t194004, uint32_t(3)); }), TX(2532)}; invoke(t194002, NM(181), SITE(128131), t194003, uint32_t(2)); }); });
(void)({ const Value t194005 = P14_85873; ({ const Value t194006[] = {({ const Value t194007[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3626, undefined, t194007, uint32_t(3)); }), TX(2532)}; invoke(t194005, NM(181), SITE(128132), t194006, uint32_t(2)); }); });
(void)f4587(P14_85873, 118.0, undefined);
return undefined;
}
// first 118081
Value w14618(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86237 = c[0]; Value back5_86238 = c[1]; 
(void)({ const Value t196114 = P14_86237; ({ const Value t196115[] = {({ const Value t196116[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3625, undefined, t196116, uint32_t(5)); }), TX(2549)}; invoke(t196114, NM(96), SITE(128834), t196115, uint32_t(2)); }); });
(void)({ const Value t196117 = P14_86237; ({ const Value t196118[] = {TX(9116), Value(0.7), TX(1424), Value(0.4)}; invoke(t196117, NM(1804), SITE(128835), t196118, uint32_t(4)); }); });
if (!truthy(back5_86238)) {
{
(void)({ const Value t196119 = P14_86237; ({ const Value t196120[] = {({ const Value t196121[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3625, undefined, t196121, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196119, NM(181), SITE(128836), t196120, uint32_t(2)); }); });
(void)({ Value t196122 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196123 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4576(P14_86237, Value(0.0), Value(160.0), 1.0, t196122, t196123, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t196124 = P14_86237; ({ const Value t196125[] = {({ const Value t196126[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3625, undefined, t196126, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t196124, NM(96), SITE(128837), t196125, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t196127 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196128 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4576(P14_86237, Value(0.0), Value(160.0), 1.0, t196127, t196128, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_86240 = ({ const Value t196129[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3625, undefined, t196129, uint32_t(5)); });
(void)({ const Value t196130 = P14_86237; ({ const Value t196131[] = {d_86240, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196130, NM(181), SITE(128838), t196131, uint32_t(2)); }); });
(void)({ const Value t196132 = P14_86237; ({ const Value t196133[] = {d_86240, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196132, NM(236), SITE(128839), t196133, uint32_t(4)); }); });
(void)({ const Value t196134 = P14_86237; ({ const Value t196135[] = {d_86240, Value(0.6), TX(1424), Value(0.7)}; invoke(t196134, NM(183), SITE(128840), t196135, uint32_t(4)); }); });
}
}
Value r_86239 = ({ const Value t196136[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t196136, uint32_t(7)); });
(void)({ const Value t196137 = P14_86237; ({ const Value t196138[] = {r_86239, TX(2562)}; invoke(t196137, NM(181), SITE(128841), t196138, uint32_t(2)); }); });
(void)({ const Value t196139 = P14_86237; ({ const Value t196140[] = {r_86239, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196139, NM(236), SITE(128842), t196140, uint32_t(4)); }); });
(void)({ const Value t196141 = P14_86237; ({ const Value t196142[] = {r_86239, Value(0.5), TX(1424), Value(0.5)}; invoke(t196141, NM(183), SITE(128843), t196142, uint32_t(4)); }); });
return undefined;
}
// back 118131
Value w14621(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86244 = c[0]; 
(void)({ const Value t196183[] = {P14_86244, ({ const Value t196184[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3627, undefined, t196184, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_3668, undefined, t196183, uint32_t(5)); });
(void)({ const Value t196185[] = {P14_86244, ({ const Value t196186[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3627, undefined, t196186, uint32_t(7)); }), Value(function(w14622, "", 0, {P14_86244}, 2))}; call(G.inside9_3632, undefined, t196185, uint32_t(3)); });
(void)({ const Value t196187 = P14_86244; ({ const Value t196188[] = {({ const Value t196189[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3627, undefined, t196189, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t196187, NM(181), SITE(128859), t196188, uint32_t(2)); }); });
(void)({ const Value t196190[] = {P14_86244, TX(46), ({ const Value t196191[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3625, undefined, t196191, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196190, uint32_t(3)); });
(void)({ const Value t196192[] = {P14_86244, TX(1857), ({ const Value t196193[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3625, undefined, t196193, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196192, uint32_t(3)); });
(void)({ const Value t196194 = P14_86244; ({ const Value t196195[] = {TX(1421), ({ const Value t196196[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3625, undefined, t196196, uint32_t(5)); })}; invoke(t196194, NM(257), SITE(128860), t196195, uint32_t(2)); }); });
(void)({ const Value t196197[] = {P14_86244, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6670, undefined, t196197, uint32_t(7)); });
(void)({ const Value t196198 = P14_86244; ({ const Value t196199[] = {({ const Value t196200[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3627, undefined, t196200, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196198, NM(183), SITE(128861), t196199, uint32_t(4)); }); });
(void)({ const Value t196201 = P14_86244; ({ const Value t196202[] = {({ const Value t196203[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t196203, uint32_t(5)); }), TX(2562)}; invoke(t196201, NM(181), SITE(128862), t196202, uint32_t(2)); }); });
(void)({ const Value t196204 = P14_86244; ({ const Value t196205[] = {({ const Value t196206[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3625, undefined, t196206, uint32_t(5)); }), TX(1596), Value(0.6)}; invoke(t196204, NM(96), SITE(128863), t196205, uint32_t(3)); }); });
(void)({ const Value t196207 = P14_86244; ({ const Value t196208[] = {TX(2524), ({ const Value t196209[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3625, undefined, t196209, uint32_t(5)); })}; invoke(t196207, NM(257), SITE(128864), t196208, uint32_t(2)); }); });
return undefined;
}
// face 118209
Value w14628(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86254 = c[0]; 
(void)({ const Value t196266 = P14_86254; ({ const Value t196267[] = {({ const Value t196268[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3625, undefined, t196268, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196266, NM(181), SITE(128882), t196267, uint32_t(3)); }); });
return undefined;
}
// nose 118436
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86304 = c[0]; 
(void)({ const Value t196473[] = {P14_86304, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3747, undefined, t196473, uint32_t(5)); });
(void)({ Value t196474 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4583(P14_86304, t196474, TX(12), made(SHAPE(665), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t196475 = P14_86304; ({ const Value t196476[] = {TX(9128), Value(3.0), TX(1355), Value(1.0)}; invoke(t196475, NM(183), SITE(128939), t196476, uint32_t(4)); }); });
(void)({ Value t196478 = ({ const Value t196477[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3625, undefined, t196477, uint32_t(5)); }); f4563(P14_86304, t196478, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t196479 = P14_86304; ({ const Value t196480[] = {({ const Value t196481[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3626, undefined, t196481, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t196479, NM(1804), SITE(128940), t196480, uint32_t(4)); }); });
(void)({ const Value t196482 = P14_86304; ({ const Value t196483[] = {TX(1857), ({ const Value t196484[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3625, undefined, t196484, uint32_t(5)); })}; invoke(t196482, NM(257), SITE(128941), t196483, uint32_t(2)); }); });
(void)({ const Value t196485[] = {P14_86304, Value(82.0), Value(94.0), TX(2532), Value(102.0), Value(94.0)}; call(G.bump2_6670, undefined, t196485, uint32_t(6)); });
for (Walk t196486(listed({Value(30.0), Value(62.0)})); t196486.next();) { Value x_86305 = t196486.now();
{
(void)({ const Value t196487 = P14_86304; ({ const Value t196488[] = {({ const Value t196489[] = {Value((num(x_86305) - 7.0)), Value(288.0), add(x_86305, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3625, undefined, t196489, uint32_t(5)); }), TX(1424)}; invoke(t196487, NM(96), SITE(128942), t196488, uint32_t(2)); }); });
(void)({ const Value t196490 = P14_86304; ({ const Value t196491[] = {({ const Value t196492[] = {Value((num(x_86305) - 5.4)), Value(289.4), add(x_86305, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3625, undefined, t196492, uint32_t(5)); }), TX(1596)}; invoke(t196490, NM(96), SITE(128943), t196491, uint32_t(2)); }); });
}
}
return undefined;
}
// first 118611
Value w14666(const Call& c) { (void)c;     Value P14_86332 = c[0]; 
(void)({ const Value t196665 = P14_86332; ({ const Value t196666[] = {TX(9141), Value(1.2), TX(2549), Value(1.0)}; invoke(t196665, NM(183), SITE(128991), t196666, uint32_t(4)); }); });
(void)({ const Value t196667 = P14_86332; ({ const Value t196668[] = {TX(9142), TX(2562)}; invoke(t196667, NM(181), SITE(128992), t196668, uint32_t(2)); }); });
(void)({ const Value t196669 = P14_86332; ({ const Value t196670[] = {TX(9142), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196669, NM(236), SITE(128993), t196670, uint32_t(4)); }); });
return undefined;
}
// box6 121115
Value w14786(const Call& c) { (void)c;     Value x_86984 = c[0]; Value y_86985 = c[1]; Value w_86986 = c[2]; Value h4_86987 = c[3]; Value t201475 = c[4]; if (t201475.undef()) t201475 = Value(0.0); Value q2_86988 = t201475; 
return (truthy(q2_86988) ? glue({TX(1643), add(x_86984, q2_86988), TX(1), y_86985, TX(2506), Value((num(w_86986) - (2.0 * num(q2_86988)))), TX(8822), q2_86988, TX(1), q2_86988, TX(10053), q2_86988, TX(1), q2_86988, TX(2507), Value((num(h4_86987) - (2.0 * num(q2_86988)))), TX(8822), q2_86988, TX(1), q2_86988, TX(10053), Value((-num(q2_86988))), TX(1), q2_86988, TX(2506), Value(((2.0 * num(q2_86988)) - num(w_86986))), TX(8822), q2_86988, TX(1), q2_86988, TX(10053), Value((-num(q2_86988))), TX(1), Value((-num(q2_86988))), TX(2507), Value(((2.0 * num(q2_86988)) - num(h4_86987))), TX(8822), q2_86988, TX(1), q2_86988, TX(10053), q2_86988, TX(1), Value((-num(q2_86988))), TX(2503)}) : glue({TX(1643), x_86984, TX(1), y_86985, TX(2506), w_86986, TX(2507), h4_86987, TX(2506), Value((-num(w_86986))), TX(2503)}));
}
// vent3 121160
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87052 = c[0]; Value x_87053 = c[1]; Value y_87054 = c[2]; Value w_87055 = c[3]; Value h4_87056 = c[4]; Value t201558 = c[5]; if (t201558.undef()) t201558 = Value(3.0); Value n3_87057 = t201558; Value t201559 = c[6]; if (t201559.undef()) t201559 = Value(1.0); Value m3_87058 = t201559; 
(void)({ const Value t201560 = P14_87052; ({ const Value t201561[] = {({ const Value t201562[] = {x_87053, y_87054, w_87055, h4_87056, Value(0.8)}; call(G.box6_3784, undefined, t201562, uint32_t(5)); }), TX(1424)}; invoke(t201560, NM(181), SITE(130659), t201561, uint32_t(2)); }); });
(void)({ const Value t201563 = P14_87052; ({ const Value t201564[] = {({ const Value t201565[] = {x_87053, y_87054, w_87055, h4_87056, Value(0.8)}; call(G.box6_3784, undefined, t201565, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t201563, NM(183), SITE(130660), t201564, uint32_t(4)); }); });
{ double i_87059 = 1.0;
for (; less(Value(i_87059), n3_87057, 2); (i_87059 = (i_87059 + 1.0))) {
(void)({ const Value t201567 = P14_87052; ({ const Value t201568[] = {glue({TX(1643), add(x_87053, Value(0.6)), TX(1), ({ const Value t201569[] = {add(y_87054, Value(({ double t201570 = (num(h4_87056) * i_87059); (t201570 / num(add(n3_87057, Value(1.0)))); })))}; call(G.R_3775, undefined, t201569, uint32_t(1)); }), TX(2506), Value((num(w_87055) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201567, NM(183), SITE(130661), t201568, uint32_t(4)); }); });
} }
{ double i_87060 = 1.0;
for (; less(Value(i_87060), m3_87058, 2); (i_87060 = (i_87060 + 1.0))) {
(void)({ const Value t201572 = P14_87052; ({ const Value t201573[] = {glue({TX(1643), ({ const Value t201574[] = {add(x_87053, Value(({ double t201575 = (num(w_87055) * i_87060); (t201575 / num(add(m3_87058, Value(1.0)))); })))}; call(G.R_3775, undefined, t201574, uint32_t(1)); }), TX(1), add(y_87054, Value(0.6)), TX(2507), Value((num(h4_87056) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201572, NM(183), SITE(130662), t201573, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 122969
Value w14866(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87406 = c[0]; 
(void)({ const Value t205346 = P14_87406; ({ const Value t205347[] = {({ const Value t205348[] = {TX(10778)}; call(G.run4_3782, undefined, t205348, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205346, NM(1804), SITE(131925), t205347, uint32_t(4)); }); });
(void)({ const Value t205349 = P14_87406; ({ const Value t205350[] = {({ const Value t205351[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3783, undefined, t205351, uint32_t(3)); }), TX(2531)}; invoke(t205349, NM(96), SITE(131926), t205350, uint32_t(2)); }); });
(void)({ const Value t205352 = P14_87406; ({ const Value t205353[] = {({ const Value t205354[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3783, undefined, t205354, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205352, NM(1805), SITE(131927), t205353, uint32_t(4)); }); });
(void)({ const Value t205355 = P14_87406; ({ const Value t205356[] = {({ const Value t205357[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3783, undefined, t205357, uint32_t(3)); }), TX(2531)}; invoke(t205355, NM(96), SITE(131928), t205356, uint32_t(2)); }); });
(void)({ const Value t205358 = P14_87406; ({ const Value t205359[] = {({ const Value t205360[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3783, undefined, t205360, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205358, NM(1805), SITE(131929), t205359, uint32_t(4)); }); });
Value h4_87407 = ({ const Value t205361[] = {TX(10779)}; call(G.half2_3779, undefined, t205361, uint32_t(1)); });
(void)({ const Value t205362 = P14_87406; ({ const Value t205363[] = {h4_87407, TX(1423)}; invoke(t205362, NM(181), SITE(131930), t205363, uint32_t(2)); }); });
(void)({ const Value t205364 = P14_87406; ({ const Value t205365[] = {h4_87407, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205364, NM(236), SITE(131931), t205365, uint32_t(4)); }); });
(void)({ const Value t205366 = P14_87406; ({ const Value t205367[] = {h4_87407, Value(0.4), TX(1424), Value(0.5)}; invoke(t205366, NM(183), SITE(131932), t205367, uint32_t(4)); }); });
return undefined;
}
// dash 123670
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87606 = c[0]; 
(void)({ const Value t206544 = P14_87606; ({ const Value t206545[] = {TX(10991), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t206544, NM(181), SITE(132340), t206545, uint32_t(2)); }); });
(void)({ const Value t206546 = P14_87606; ({ const Value t206547[] = {TX(10992), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t206546, NM(236), SITE(132341), t206547, uint32_t(4)); }); });
(void)({ const Value t206548 = P14_87606; ({ const Value t206549[] = {TX(10993), TX(1424)}; invoke(t206548, NM(181), SITE(132342), t206549, uint32_t(2)); }); });
(void)({ const Value t206550 = P14_87606; ({ const Value t206551[] = {TX(10994), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206550, NM(183), SITE(132343), t206551, uint32_t(4)); }); });

(void)f14903(30.0, (-24.0), 9.0, 8.0, P14_87606);
(void)({ const Value t206552 = P14_87606; ({ const Value t206553[] = {TX(10995), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t206552, NM(236), SITE(132344), t206553, uint32_t(4)); }); });
(void)({ const Value t206554 = P14_87606; ({ const Value t206555[] = {TX(10996), Value(0.5), TX(1424), Value(0.6)}; invoke(t206554, NM(183), SITE(132345), t206555, uint32_t(4)); }); });
(void)f14903((-47.0), (-22.0), 12.4, 5.0, P14_87606);
(void)f14903((-33.6), (-22.0), 12.4, 5.0, P14_87606);
(void)f14903((-73.0), (-22.6), 9.4, 5.6, P14_87606);
for (Walk t206556(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t206556.next();) { Value x_87613 = t206556.now();
{
(void)({ const Value t206557 = P14_87606; ({ const Value t206558[] = {({ const Value t206559[] = {x_87613, Value((-29.4)), Value(3.0)}; call(G.ell_3832, undefined, t206559, uint32_t(3)); }), TX(1424)}; invoke(t206557, NM(181), SITE(132346), t206558, uint32_t(2)); }); });
(void)({ const Value t206560 = P14_87606; ({ const Value t206561[] = {({ const Value t206562[] = {x_87613, Value((-29.4)), Value(2.1)}; call(G.ell_3832, undefined, t206562, uint32_t(3)); }), TX(2510)}; invoke(t206560, NM(181), SITE(132347), t206561, uint32_t(2)); }); });
(void)({ const Value t206563 = P14_87606; ({ const Value t206564[] = {glue({TX(1643), x_87613, TX(10997), add(x_87613, Value(0.9)), TX(10998)}), Value(0.4), TX(2549), Value(0.9)}; invoke(t206563, NM(183), SITE(132348), t206564, uint32_t(4)); }); });
}
}
(void)({ const Value t206565 = P14_87606; ({ const Value t206566[] = {({ const Value t206567[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_3833, undefined, t206567, uint32_t(5)); }), TX(1424)}; invoke(t206565, NM(181), SITE(132349), t206566, uint32_t(2)); }); });
(void)({ const Value t206568 = P14_87606; ({ const Value t206569[] = {({ const Value t206570[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_3833, undefined, t206570, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206568, NM(181), SITE(132350), t206569, uint32_t(2)); }); });
(void)({ const Value t206571 = P14_87606; ({ const Value t206572[] = {({ const Value t206573[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_3833, undefined, t206573, uint32_t(5)); }), TX(1424)}; invoke(t206571, NM(181), SITE(132351), t206572, uint32_t(2)); }); });
(void)({ const Value t206574 = P14_87606; ({ const Value t206575[] = {({ const Value t206576[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3832, undefined, t206576, uint32_t(3)); }), TX(45)}; invoke(t206574, NM(181), SITE(132352), t206575, uint32_t(2)); }); });
(void)({ const Value t206577 = P14_87606; ({ const Value t206578[] = {({ const Value t206579[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3832, undefined, t206579, uint32_t(3)); }), TX(1424)}; invoke(t206577, NM(181), SITE(132353), t206578, uint32_t(2)); }); });
(void)({ const Value t206580 = P14_87606; ({ const Value t206581[] = {({ const Value t206582[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3832, undefined, t206582, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t206580, NM(183), SITE(132354), t206581, uint32_t(4)); }); });
(void)({ const Value t206583 = P14_87606; ({ const Value t206584[] = {TX(10999), Value(1.4), TX(2531), Value(1.0)}; invoke(t206583, NM(183), SITE(132355), t206584, uint32_t(4)); }); });
(void)({ const Value t206585 = P14_87606; ({ const Value t206586[] = {({ const Value t206587[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3832, undefined, t206587, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2532)}), listed({Value(1.0), TX(1423)})})}; invoke(t206585, NM(236), SITE(132356), t206586, uint32_t(4)); }); });
(void)({ const Value t206588 = P14_87606; ({ const Value t206589[] = {TX(11000), Value(0.5), TX(1424), Value(0.7)}; invoke(t206588, NM(183), SITE(132357), t206589, uint32_t(4)); }); });
(void)({ const Value t206590[] = {P14_87606, Value((-52.0)), Value(20.0)}; call(G.mirror7_3838, undefined, t206590, uint32_t(3)); });
return undefined;
}
// bonnet 124962
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87874 = c[0]; 
Value T4_87875 = (truthy(get(get(P14_87874, NM(112), SITE(133233)), NM(1056), SITE(133234))) ? TX(2562) : TX(1446)); Value N8_87876 = TX(11498);
(void)({ const Value t208731 = P14_87874; ({ const Value t208732[] = {N8_87876}; invoke(t208731, NM(181), SITE(133235), t208732, uint32_t(1)); }); });
(void)({ const Value t208733 = P14_87874; ({ const Value t208734[] = {N8_87876, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208733, NM(236), SITE(133236), t208734, uint32_t(4)); }); });
(void)({ const Value t208735 = P14_87874; ({ const Value t208736[] = {TX(11499), T4_87875}; invoke(t208735, NM(181), SITE(133237), t208736, uint32_t(2)); }); });
(void)({ const Value t208737 = P14_87874; ({ const Value t208738[] = {TX(11500), T4_87875}; invoke(t208737, NM(181), SITE(133238), t208738, uint32_t(2)); }); });
(void)({ const Value t208739 = P14_87874; ({ const Value t208740[] = {TX(11501), Value(0.4), TX(2505), Value(0.6)}; invoke(t208739, NM(183), SITE(133239), t208740, uint32_t(4)); }); });
for (Walk t208741(listed({Value(34.6), Value((-86.6))})); t208741.next();) { Value x_87877 = t208741.now();
{
(void)({ const Value t208742 = P14_87874; ({ const Value t208743[] = {glue({TX(1643), Value((num(x_87877) - 0.7)), TX(11502), add(x_87877, Value(0.7)), TX(11502), add(x_87877, Value(0.5)), TX(11503), Value((num(x_87877) - 0.5)), TX(11504)})}; invoke(t208742, NM(181), SITE(133240), t208743, uint32_t(1)); }); });
(void)({ const Value t208744 = P14_87874; ({ const Value t208745[] = {({ const Value t208746[] = {x_87877, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3833, undefined, t208746, uint32_t(5)); })}; invoke(t208744, NM(181), SITE(133241), t208745, uint32_t(1)); }); });
(void)({ const Value t208747 = P14_87874; ({ const Value t208748[] = {({ const Value t208749[] = {x_87877, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_3833, undefined, t208749, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208747, NM(181), SITE(133242), t208748, uint32_t(2)); }); });
(void)({ const Value t208750 = P14_87874; ({ const Value t208751[] = {({ const Value t208752[] = {x_87877, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3833, undefined, t208752, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t208750, NM(183), SITE(133243), t208751, uint32_t(4)); }); });
}
}
(void)({ const Value t208753 = P14_87874; ({ const Value t208754[] = {TX(11505), Value(0.9), TX(1424), Value(1.0)}; invoke(t208753, NM(183), SITE(133244), t208754, uint32_t(4)); }); });
return undefined;
}
// front 127873
Value w15078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88680 = c[0]; 
Value D9_88681 = ({ const Value t213740[] = {G.F40_3908}; call(G.sym_3830, undefined, t213740, uint32_t(1)); }); Value Q2_88682 = TX(12453);
(void)({ const Value t213741 = P14_88680; ({ const Value t213742[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213741, NM(539), SITE(135182), t213742, uint32_t(3)); }); });
(void)({ const Value t213743[] = {P14_88680, Value(116.0), Value(13.0), Value(24.0)}; call(G.under7_3836, undefined, t213743, uint32_t(4)); });
(void)({ const Value t213744 = P14_88680; ({ const Value t213745[] = {Q2_88682, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213744, NM(96), SITE(135183), t213745, uint32_t(2)); }); });
(void)({ const Value t213746 = P14_88680; ({ const Value t213747[] = {D9_88681}; invoke(t213746, NM(181), SITE(135184), t213747, uint32_t(1)); }); });
(void)({ const Value t213748[] = {P14_88680, D9_88681, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3834, undefined, t213748, uint32_t(5)); });
(void)({ const Value t213749 = P14_88680; ({ const Value t213750[] = {Q2_88682, Value(0.3), TX(2505), Value(0.7)}; invoke(t213749, NM(1804), SITE(135185), t213750, uint32_t(4)); }); });
Value W8_88683 = TX(12470);
(void)({ const Value t213751[] = {P14_88680, W8_88683, TX(12471), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3837, undefined, t213751, uint32_t(6)); });
(void)({ const Value t213752 = P14_88680; ({ const Value t213753[] = {({ const Value t213754[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_3833, undefined, t213754, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213752, NM(181), SITE(135186), t213753, uint32_t(3)); }); });
(void)({ const Value t213755 = P14_88680; ({ const Value t213756[] = {TX(12472), Value(1.0), TX(1424)}; invoke(t213755, NM(183), SITE(135187), t213756, uint32_t(3)); }); });
(void)({ const Value t213757 = P14_88680; ({ const Value t213758[] = {({ const Value t213759[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3832, undefined, t213759, uint32_t(3)); }), TX(1424)}; invoke(t213757, NM(181), SITE(135188), t213758, uint32_t(2)); }); });
(void)({ const Value t213760 = P14_88680; ({ const Value t213761[] = {({ const Value t213762[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3832, undefined, t213762, uint32_t(3)); }), TX(1424)}; invoke(t213760, NM(181), SITE(135189), t213761, uint32_t(2)); }); });
Value N8_88684 = TX(12473);
(void)({ const Value t213763 = P14_88680; ({ const Value t213764[] = {N8_88684, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213763, NM(236), SITE(135190), t213764, uint32_t(4)); }); });
(void)({ const Value t213765 = P14_88680; ({ const Value t213766[] = {TX(12474), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.6), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213765, NM(1805), SITE(135191), t213766, uint32_t(4)); }); });
(void)({ const Value t213767 = P14_88680; ({ const Value t213768[] = {TX(12475), Value(0.45), TX(1355), Value(0.65)}; invoke(t213767, NM(1804), SITE(135192), t213768, uint32_t(4)); }); });
(void)({ const Value t213769 = P14_88680; ({ const Value t213770[] = {TX(12476), Value(0.5), TX(2505), Value(0.8)}; invoke(t213769, NM(1804), SITE(135193), t213770, uint32_t(4)); }); });
(void)({ const Value t213771 = P14_88680; ({ const Value t213772[] = {TX(12477), Value(0.45), TX(2505), Value(0.7)}; invoke(t213771, NM(183), SITE(135194), t213772, uint32_t(4)); }); });
(void)({ const Value t213773 = P14_88680; ({ const Value t213774[] = {TX(12478), Value(0.5), TX(2505), Value(0.8)}; invoke(t213773, NM(1804), SITE(135195), t213774, uint32_t(4)); }); });
Value G16_88685 = TX(12479);
(void)({ const Value t213775 = P14_88680; ({ const Value t213776[] = {TX(12480), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213775, NM(236), SITE(135196), t213776, uint32_t(4)); }); });
(void)({ const Value t213777 = P14_88680; ({ const Value t213778[] = {G16_88685, TX(1423)}; invoke(t213777, NM(181), SITE(135197), t213778, uint32_t(2)); }); });
(void)({ const Value t213779 = P14_88680; ({ const Value t213780[] = {G16_88685, Value(0.4), TX(2505), Value(0.8)}; invoke(t213779, NM(183), SITE(135198), t213780, uint32_t(4)); }); });
Value V3_88686 = TX(12481);
(void)({ const Value t213781 = P14_88680; ({ const Value t213782[] = {V3_88686, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213781, NM(181), SITE(135199), t213782, uint32_t(2)); }); });
{ double x_88690 = (-26.0);
for (; (x_88690 < 27.0); (void)(x_88690 = (x_88690 + 2.2))) {
(void)({ const Value t213784 = P14_88680; ({ const Value t213785[] = {glue({TX(1643), Value((x_88690 * 0.98)), TX(12482), Value((x_88690 * 1.05)), TX(11222)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t213784, NM(183), SITE(135200), t213785, uint32_t(4)); }); });
} }
(void)({ const Value t213786 = P14_88680; ({ const Value t213787[] = {TX(12483), Value(1.7), TX(1423)}; invoke(t213786, NM(183), SITE(135201), t213787, uint32_t(3)); }); });
(void)({ const Value t213788 = P14_88680; ({ const Value t213789[] = {({ const Value t213790[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3833, undefined, t213790, uint32_t(5)); }), TX(1423)}; invoke(t213788, NM(181), SITE(135202), t213789, uint32_t(2)); }); });
(void)({ const Value t213791 = P14_88680; ({ const Value t213792[] = {({ const Value t213793[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_3833, undefined, t213793, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t213791, NM(181), SITE(135203), t213792, uint32_t(2)); }); });
(void)({ const Value t213794 = P14_88680; ({ const Value t213795[] = {({ const Value t213796[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3833, undefined, t213796, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t213794, NM(183), SITE(135204), t213795, uint32_t(4)); }); });
Value L3_88687 = TX(12484);
(void)({ const Value t213797 = P14_88680; ({ const Value t213798[] = {L3_88687, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t213797, NM(96), SITE(135205), t213798, uint32_t(2)); }); });
(void)({ const Value t213799 = P14_88680; ({ const Value t213800[] = {TX(12485), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t213799, NM(96), SITE(135206), t213800, uint32_t(2)); }); });
(void)({ const Value t213801 = P14_88680; ({ const Value t213802[] = {TX(8815), ({ const Value t213803[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_3833, undefined, t213803, uint32_t(5)); })}; invoke(t213801, NM(257), SITE(135207), t213802, uint32_t(2)); }); });
(void)({ const Value t213804 = P14_88680; ({ const Value t213805[] = {TX(180), ({ const Value t213806[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_3833, undefined, t213806, uint32_t(5)); })}; invoke(t213804, NM(257), SITE(135208), t213805, uint32_t(2)); }); });
(void)({ const Value t213807 = P14_88680; ({ const Value t213808[] = {({ const Value t213809[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3832, undefined, t213809, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t213807, NM(96), SITE(135209), t213808, uint32_t(3)); }); });
{ double x_88691 = 36.6;
for (; (x_88691 < 66.0); (void)(x_88691 = (x_88691 + 1.5))) {
(void)({ const Value t213811 = P14_88680; ({ const Value t213812[] = {glue({TX(1643), Value(x_88691), TX(12486), Value(x_88691), TX(12487)}), Value(0.18), TX(2532), Value(0.5)}; invoke(t213811, NM(1804), SITE(135210), t213812, uint32_t(4)); }); });
} }
(void)({ const Value t213813 = P14_88680; ({ const Value t213814[] = {TX(1857), TX(12488), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t213813, NM(257), SITE(135211), t213814, uint32_t(3)); }); });
(void)({ const Value t213815 = P14_88680; ({ const Value t213816[] = {TX(12489), Value(0.5), TX(1424), Value(0.8)}; invoke(t213815, NM(1804), SITE(135212), t213816, uint32_t(4)); }); });
(void)({ const Value t213817 = P14_88680; ({ const Value t213818[] = {L3_88687, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213817, NM(1805), SITE(135213), t213818, uint32_t(4)); }); });
(void)({ const Value t213819 = P14_88680; ({ const Value t213820[] = {L3_88687, Value(0.5), TX(2505), Value(0.85)}; invoke(t213819, NM(1804), SITE(135214), t213820, uint32_t(4)); }); });
(void)({ const Value t213821 = P14_88680; ({ const Value t213822[] = {TX(12490), Value(0.4), TX(2505), Value(0.5)}; invoke(t213821, NM(1804), SITE(135215), t213822, uint32_t(4)); }); });
Value U2_88688 = TX(12491);
(void)({ const Value t213823 = P14_88680; ({ const Value t213824[] = {U2_88688, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213823, NM(181), SITE(135216), t213824, uint32_t(2)); }); });
(void)({ const Value t213825 = P14_88680; ({ const Value t213826[] = {U2_88688, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t213825, NM(236), SITE(135217), t213826, uint32_t(4)); }); });
(void)({ const Value t213827 = P14_88680; ({ const Value t213828[] = {U2_88688, Value(0.4), TX(2505), Value(0.8)}; invoke(t213827, NM(183), SITE(135218), t213828, uint32_t(4)); }); });
(void)({ const Value t213829 = P14_88680; ({ const Value t213830[] = {TX(12492), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t213829, NM(236), SITE(135219), t213830, uint32_t(4)); }); });
(void)({ const Value t213831 = P14_88680; ({ const Value t213832[] = {TX(12493), Value(0.35), TX(2505), Value(0.4)}; invoke(t213831, NM(183), SITE(135220), t213832, uint32_t(4)); }); });
(void)({ const Value t213833 = P14_88680; ({ const Value t213834[] = {({ const Value t213835[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_3833, undefined, t213835, uint32_t(5)); }), TX(1424)}; invoke(t213833, NM(181), SITE(135221), t213834, uint32_t(2)); }); });
{ double y_88692 = 30.0;
for (; (y_88692 < 36.0); (void)(y_88692 = (y_88692 + 1.4))) {
(void)({ const Value t213837 = P14_88680; ({ const Value t213838[] = {glue({TX(11319), Value(y_88692), TX(12494), Value(y_88692)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t213837, NM(183), SITE(135222), t213838, uint32_t(4)); }); });
} }
Value O2_88689 = TX(12495);
(void)({ const Value t213839 = P14_88680; ({ const Value t213840[] = {O2_88689, TX(1424)}; invoke(t213839, NM(96), SITE(135223), t213840, uint32_t(2)); }); });
(void)({ const Value t213841 = P14_88680; ({ const Value t213842[] = {O2_88689, Value(0.45), TX(2505), Value(0.7)}; invoke(t213841, NM(1804), SITE(135224), t213842, uint32_t(4)); }); });
(void)({ const Value t213843 = P14_88680; ({ const Value t213844[] = {({ const Value t213845[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_3833, undefined, t213845, uint32_t(5)); }), TX(1423)}; invoke(t213843, NM(96), SITE(135225), t213844, uint32_t(2)); }); });
(void)({ const Value t213846 = P14_88680; ({ const Value t213847[] = {TX(8815), ({ const Value t213848[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_3833, undefined, t213848, uint32_t(5)); })}; invoke(t213846, NM(257), SITE(135226), t213847, uint32_t(2)); }); });
{ double y_88693 = 30.2;
for (; (y_88693 < 36.0); (void)(y_88693 = (y_88693 + 1.4))) {
(void)({ const Value t213850 = P14_88680; ({ const Value t213851[] = {glue({TX(12496), Value(y_88693), TX(12497), Value(y_88693)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213850, NM(1804), SITE(135227), t213851, uint32_t(4)); }); });
} }
(void)({ const Value t213852 = P14_88680; ({ const Value t213853[] = {TX(12498), Value(0.5), TX(2505), Value(0.6)}; invoke(t213852, NM(183), SITE(135228), t213853, uint32_t(4)); }); });
(void)({ const Value t213854 = P14_88680; ({ const Value t213855[] = {TX(12499), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213854, NM(236), SITE(135229), t213855, uint32_t(4)); }); });
(void)({ const Value t213856 = P14_88680; ({ const Value t213857[] = {({ const Value t213858[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t213858, uint32_t(5)); }), TX(1424)}; invoke(t213856, NM(181), SITE(135230), t213857, uint32_t(2)); }); });
(void)({ const Value t213859 = P14_88680; ({ const Value t213860[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t213859, NM(573), SITE(135231), t213860, uint32_t(4)); }); });
(void)({ const Value t213861 = P14_88680; ({ const Value t213862[] = {({ const Value t213863[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3832, undefined, t213863, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213861, NM(96), SITE(135232), t213862, uint32_t(2)); }); });
return undefined;
}
// draw 130172
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89229 = c[0]; 
Value c2_89230 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t218114[] = {P14_89229, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_89230}; call(G.spoke2_3791, undefined, t218114, uint32_t(5)); });
(void)({ const Value t218115[] = {P14_89229, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_89230}; call(G.spoke2_3791, undefined, t218115, uint32_t(5)); });
(void)({ const Value t218116[] = {P14_89229, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_89230}; call(G.spoke2_3791, undefined, t218116, uint32_t(5)); });
for (Walk t218117(listed({TX(13301), TX(13302), TX(13235)})); t218117.next();) { Value s2_89231 = t218117.now();
(void)({ const Value t218118 = P14_89229; ({ const Value t218119[] = {s2_89231, Value(0.5), TX(1575), Value(0.1)}; invoke(t218118, NM(183), SITE(136740), t218119, uint32_t(4)); }); });
}
(void)({ const Value t218120[] = {P14_89229, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3790, undefined, t218120, uint32_t(4)); });
for (Walk t218121(listed({Value(1.0), Value((-1.0))})); t218121.next();) { Value s2_89232 = t218121.now();
{
Value q2_89233 = glue({TX(1643), Value((num(s2_89232) * 8.2)), TX(13303), Value((num(s2_89232) * 12.8)), TX(13304), Value((num(s2_89232) * 13.0)), TX(13305), Value((num(s2_89232) * 8.4)), TX(12663)});
(void)({ const Value t218122 = P14_89229; ({ const Value t218123[] = {q2_89233, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t218122, NM(181), SITE(136741), t218123, uint32_t(2)); }); });
(void)({ const Value t218124 = P14_89229; ({ const Value t218125[] = {glue({TX(1643), Value((num(s2_89232) * 9.2)), TX(13306), Value((num(s2_89232) * 12.0)), TX(11380)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t218124, NM(183), SITE(136742), t218125, uint32_t(4)); }); });
}
}
(void)({ const Value t218126 = P14_89229; ({ const Value t218127[] = {({ const Value t218128[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3783, undefined, t218128, uint32_t(3)); }), c2_89230}; invoke(t218126, NM(181), SITE(136743), t218127, uint32_t(2)); }); });
(void)({ const Value t218129 = P14_89229; ({ const Value t218130[] = {({ const Value t218131[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3783, undefined, t218131, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t218129, NM(183), SITE(136744), t218130, uint32_t(4)); }); });
{ double i_89234 = 0.0;
for (; (i_89234 < 6.0); (i_89234 = (i_89234 + 1.0))) {
{
double t_89235 = (((i_89234 * M_PI) / 3.0) + 0.52);
(void)({ const Value t218133 = P14_89229; ({ const Value t218134[] = {({ const Value t218135[] = {Value((std::cos(t_89235) * 4.2)), Value((std::sin(t_89235) * 4.2)), Value(0.5)}; call(G.ov2_3783, undefined, t218135, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t218133, NM(181), SITE(136745), t218134, uint32_t(2)); }); });
}
} }
(void)({ const Value t218136 = P14_89229; ({ const Value t218137[] = {({ const Value t218138[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3783, undefined, t218138, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t218136, NM(236), SITE(136746), t218137, uint32_t(4)); }); });
(void)({ const Value t218139 = P14_89229; ({ const Value t218140[] = {({ const Value t218141[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3783, undefined, t218141, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t218139, NM(183), SITE(136747), t218140, uint32_t(4)); }); });
(void)({ const Value t218142 = P14_89229; ({ const Value t218143[] = {({ const Value t218144[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3783, undefined, t218144, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t218142, NM(181), SITE(136748), t218143, uint32_t(2)); }); });
(void)({ const Value t218145 = P14_89229; ({ const Value t218146[] = {({ const Value t218147[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3783, undefined, t218147, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t218145, NM(181), SITE(136749), t218146, uint32_t(2)); }); });
return undefined;
}
// swell 130400
Value w15168(const Call& c) { (void)c;     Value P14_89288 = c[0]; Value x02_89289 = c[1]; Value x12_89290 = c[2]; Value y02_89291 = c[3]; Value y12_89292 = c[4]; Value h4_89293 = c[5]; Value t218501 = c[6]; if (t218501.undef()) t218501 = Value(8.0); Value s2_89294 = t218501; Value t218502 = c[7]; if (t218502.undef()) t218502 = Value(object()); Value o_89295 = t218502; 
(void)({ Value t218504; t218504 = ({ const Value t218505 = get(get(P14_89288, NM(112), SITE(136877)), NM(381), SITE(136878)); if (t218505.none()) goto L218503; ({ const Value t218506[] = {({ Obj* t218507 = object(7); t218507->put(NM(222), x02_89289); t218507->put(NM(223), x12_89290); t218507->put(NM(224), y02_89291); t218507->put(NM(225), y12_89292); t218507->put(NM(182), h4_89293); t218507->put(NM(77), s2_89294); copyInto(t218507, o_89295); Value{t218507}; })}; invoke(t218505, NM(2), SITE(136879), t218506, uint32_t(1)); }); }); L218503: t218504; });
return undefined;
}
// add9 131000
Value w15250(const Call& c) { (void)c;     Value a2_89731 = c[0]; Value b_89732 = c[1]; Value t219456 = c[2]; if (t219456.undef()) t219456 = Value(1.0); Value k_89733 = t219456; 
return ({ const Value t219457 = a2_89731; ({ const Value t219458[] = {Value(function(w15251, "", 2, {b_89732, k_89733}, 2))}; invoke(t219457, NM(16), SITE(137053), t219458, uint32_t(1)); }); });
}
// box 131071
Value w15275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_89809 = c[0]; Value x12_89810 = c[1]; Value y02_89811 = c[2]; Value y12_89812 = c[3]; Value z0_89813 = c[4]; Value z1_89814 = c[5]; Value col_89815 = c[6]; 

(void)({ const Value t219593 = self; ({ const Value t219594[] = {listed({f15276(z0_89813, x02_89809, y02_89811, x12_89810, y12_89812), f15276(z1_89814, x02_89809, y02_89811, x12_89810, y12_89812)}), col_89815}; invoke(t219593, NM(3248), SITE(137121), t219594, uint32_t(2)); }); });
return undefined;
}
// step 131648
Value w15357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220208 = c[0]; if (t220208.undef()) t220208 = Value(1200000.0); Value most_90093 = t220208; Value t220209 = c[1]; if (t220209.undef()) t220209 = Value(6.0); Value made4_90094 = t220209; Value t220210 = c[2]; if (t220210.undef()) t220210 = Value(5.0); Value long5_90095 = t220210; 
Value gl_90096 = get(self, NM(312), SITE(137724));
if (truthy(get(self, NM(235), SITE(137725)))) {
(void)({ const Value t220213 = ({ const Value t220211 = get(self, NM(235), SITE(137726)); ({ const Value t220212[] = {made4_90094, Value(2.0)}; invoke(t220211, NM(397), SITE(137727), t220212, uint32_t(2)); }); }); set(self, NM(1614), t220213, SITE(137728)); t220213; });
}
Value n3_90097 = Value(0.0); double i_90098 = 0.0; Value up6_90099 = Value(0.0);
Value t0_90100 = ({ const Value t220214 = global(NM(1028), SITE(137729)); invoke(t220214, NM(939), SITE(137730), nullptr, uint32_t(0)); });
if (((less(most_90093, Value(2000000.0), 0) && ((num(t0_90100) - num(({ const Value t220215 = get(self, NM(1219), SITE(137731)); truthy(t220215) ? t220215 : t0_90100; }))) > 22.0)) && less(lengthOf(get(self, NM(554), SITE(137732)), SITE(137733)), Value(240.0), 0))) {
(void)(most_90093 = Value(Jmin(num(most_90093), 400000.0)));
}
(void)({ const Value t220216 = t0_90100; set(self, NM(1219), t220216, SITE(137734)); t220216; });
{ for (; (({ double t220218 = i_90098; less(Value(t220218), lengthOf(get(self, NM(554), SITE(137735)), SITE(137736)), 0); }) && (({ Value t220219 = n3_90097; less(t220219, most_90093, 0); }) && less(Value((num(({ const Value t220220 = global(NM(1028), SITE(137737)); invoke(t220220, NM(939), SITE(137738), nullptr, uint32_t(0)); })) - num(t0_90100))), long5_90095, 0))); (i_90098 = (i_90098 + 1.0))) {
{
Value b_90101 = ({ const Value t220224 = ({ const Value t220221 = self; ({ const Value t220222[] = {({ Value t220223 = get(self, NM(554), SITE(137739)); element(t220223, i_90098); })}; invoke(t220221, NM(852), SITE(137740), t220222, uint32_t(1)); }); }); truthy(t220224) ? t220224 : Value(0.0); });
(void)(n3_90097 = add(n3_90097, b_90101));
if (truthy(get(({ Value t220225 = get(self, NM(554), SITE(137741)); element(t220225, i_90098); }), NM(635), SITE(137742)))) {
(void)(up6_90099 = add(up6_90099, b_90101));
}
}
} }
if (truthy(i_90098)) {
(void)({ const Value t220226 = get(self, NM(554), SITE(137743)); ({ const Value t220227[] = {Value(0.0), Value(i_90098)}; invoke(t220226, NM(318), SITE(137744), t220227, uint32_t(2)); }); });
}
while (truthy(({ const Value t220228 = lengthOf(get(self, NM(1644), SITE(137745)), SITE(137746)); !truthy(t220228) ? t220228 : Value((((num(t0_90100) - num(element(element(get(self, NM(1644), SITE(137747)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1644), SITE(137748)), SITE(137749)), Value(400.0), 1))); }))) {
{
const Value t220230 = listOf(({ const Value t220229 = get(self, NM(1644), SITE(137750)); invoke(t220229, NM(242), SITE(137751), nullptr, uint32_t(0)); })); Value w_90102 = element(t220230, 1.0); Value q2_90103 = element(t220230, 2.0);
if (equal(w_90102, TX(4740))) { (void)({ const Value t220231 = gl_90096; ({ const Value t220232[] = {q2_90103}; invoke(t220231, NM(470), SITE(137752), t220232, uint32_t(1)); }); });
 } else { (void)({ const Value t220233 = gl_90096; ({ const Value t220234[] = {q2_90103}; invoke(t220233, NM(928), SITE(137753), t220234, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t220236 = ({ Value t220235 = n3_90097; less(t220235, up6_90099, 1); }); !t220236 ? Value(t220236) : get(self, NM(135), SITE(137754)); }))) {
(void)({ const Value t220237 = get(self, NM(135), SITE(137755)); ({ const Value t220238[] = {made(SHAPE(2131), {Value(({ Value t220239 = n3_90097; (num(t220239) - num(up6_90099)); }))})}; invoke(t220237, NM(2585), SITE(137756), t220238, uint32_t(1)); }); });
}
if (truthy(({ const Value t220240 = up6_90099; !truthy(t220240) ? t220240 : get(self, NM(635), SITE(137757)); }))) {
(void)({ const Value t220241 = get(self, NM(635), SITE(137758)); ({ const Value t220242[] = {made(SHAPE(2131), {up6_90099})}; invoke(t220241, NM(2585), SITE(137759), t220242, uint32_t(1)); }); });
}
return n3_90097;
}
// beat 131867
Value w15379(const Call& c) { (void)c;     Value q2_90164 = c[0]; 
return Value(({ double t220445 = (less(get(q2_90164, NM(1818), SITE(137921)), Value(260.0), 1) ? 1.0 : (less(get(q2_90164, NM(1818), SITE(137920)), Value(110.0), 1) ? 2.0 : (less(get(q2_90164, NM(1818), SITE(137919)), Value(45.0), 1) ? 3.0 : 6.0))); (t220445 * (truthy(get(q2_90164, NM(948), SITE(137922))) ? 2.0 : 1.0)); }));
}
// past 132675
Value w15461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90729 = c[0]; Value g_90730 = c[1]; Value st4_90731 = c[2]; Value s2_90732 = c[3]; 
Value off3_90733 = ({ const Value t221727 = get(st4_90731, NM(854), SITE(138962)); truthy(t221727) ? t221727 : Value(0.0); }); Value len2_90734 = ({ const Value t221728 = get(st4_90731, NM(58), SITE(138963)); truthy(t221728) ? t221728 : Value(4.5); });
if ((less(({ const Value t221729[] = {({ const Value t221730 = get(st4_90731, NM(167), SITE(138964)); truthy(t221730) ? t221730 : Value(0.0); })}; call(G.abs11_4035, undefined, t221729, uint32_t(1)); }), Value(0.3), 3) || less(off3_90733, Value(5.0), 0))) {
return g_90730;
}
double X_90735 = (num(s2_90732) - num(get(get(self, NM(53), SITE(138965)), NM(77), SITE(138966)))); double L3_90736 = ((num(len2_90734) / 2.0) + 0.45); double W8_90737 = 1.25; double e_90738 = (num(get(q2_90729, NM(7), SITE(138967))) - X_90735); double u_90739 = (num(get(q2_90729, NM(112), SITE(138968))) - num(off3_90733)); double side7_90740 = ((u_90739 < 0.0) ? (-1.0) : 1.0); const Value t221731 = listOf(g_90730); Value gx_90741 = element(t221731, 0.0); Value go4_90742 = element(t221731, 1.0);
if (((less(({ const Value t221732[] = {get(q2_90729, NM(7), SITE(138969)), gx_90741}; call(G.min11_4037, undefined, t221732, uint32_t(2)); }), Value((X_90735 + L3_90736)), 1) || less(({ const Value t221733[] = {get(q2_90729, NM(7), SITE(138970)), gx_90741}; call(G.max11_4038, undefined, t221733, uint32_t(2)); }), Value((X_90735 - L3_90736)), 0)) || (((num(go4_90742) - num(off3_90733)) * side7_90740) > W8_90737))) {
return g_90730;
}
if (less(({ const Value t221734[] = {Value(e_90738)}; call(G.abs11_4035, undefined, t221734, uint32_t(1)); }), Value(L3_90736), 0)) {
return ((less(({ const Value t221740[] = {Value((num(go4_90742) - num(off3_90733)))}; call(G.abs11_4035, undefined, t221740, uint32_t(1)); }), Value(W8_90737), 0) && less(({ const Value t221741[] = {Value((num(gx_90741) - X_90735))}; call(G.abs11_4035, undefined, t221741, uint32_t(1)); }), Value(L3_90736), 0)) ? listed({gx_90741, add(off3_90733, Value((side7_90740 * W8_90737)))}) : ((less(({ const Value t221735[] = {Value(u_90739)}; call(G.abs11_4035, undefined, t221735, uint32_t(1)); }), Value(W8_90737), 0) && ({ double t221739 = ({ double t221737 = ((num(len2_90734) / 2.0) + 0.1); (t221737 - num(({ const Value t221736[] = {Value(e_90738)}; call(G.abs11_4035, undefined, t221736, uint32_t(1)); }))); }); (t221739 > (W8_90737 - num(({ const Value t221738[] = {Value(u_90739)}; call(G.abs11_4035, undefined, t221738, uint32_t(1)); })))); })) ? listed({get(q2_90729, NM(7), SITE(138971)), add(off3_90733, Value((side7_90740 * W8_90737)))}) : listed({Value((X_90735 + ((((e_90738 + ((num(gx_90741) - X_90735) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_90736 + 0.05)))), get(q2_90729, NM(112), SITE(138972))})));
}
return listed({get(q2_90729, NM(7), SITE(138973)), ((less(({ const Value t221742[] = {Value((num(go4_90742) - num(off3_90733)))}; call(G.abs11_4035, undefined, t221742, uint32_t(1)); }), Value(W8_90737), 0) && less(({ const Value t221743[] = {Value((num(gx_90741) - X_90735))}; call(G.abs11_4035, undefined, t221743, uint32_t(1)); }), Value(L3_90736), 0)) ? add(off3_90733, Value((side7_90740 * W8_90737))) : go4_90742)});
}
// glassOf 133624
Value w15533(const Call& c) { (void)c;     Value G16_91251 = c[0]; 
Value p_91252 = ({ const Value t223064[] = {({ const Value t223065 = get(G16_91251, NM(217), SITE(140194)); truthy(t223065) ? t223065 : get(G16_91251, NM(302), SITE(140195)); })}; construct(global(NM(369), SITE(140196)), t223064, uint32_t(1)); });
if (truthy(get(G16_91251, NM(217), SITE(140197)))) {
return p_91252;
}
Value m3_91253 = construct(global(NM(369), SITE(140198)), nullptr, uint32_t(0));
(void)({ const Value t223066 = m3_91253; ({ const Value t223067[] = {p_91252, ({ const Value t223068[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3314), SITE(140199)), t223068, uint32_t(1)); })}; invoke(t223066, NM(2678), SITE(140200), t223067, uint32_t(2)); }); });
return m3_91253;
}
// function 134264
Value w15586(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value s2_91459 = c.fn->held_()[1]; const Value time_91464 = c.fn->held_()[2];   
return ({ const Value t224208 = get(self, NM(3303), SITE(141199)); ({ const Value t224209[] = {self, K_91490, s2_91459, time_91464}; invoke(t224208, NM(307), SITE(141200), t224209, uint32_t(4)); }); });
}
// run 134508
Value w15618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91633 = c[0]; Value g_91634 = c[1]; const Value t224367 = c[2]; needObject(t224367); Value v_91635 = get(t224367, NM(167), SITE(141323)); Value f3_91636 = get(t224367, NM(181), SITE(141324)); Value w_91637 = get(t224367, NM(4), SITE(141325)); Value h4_91638 = get(t224367, NM(182), SITE(141326)); Value yh_91639 = get(t224367, NM(612), SITE(141327)); Value gr_91640 = get(t224367, NM(3328), SITE(141328)); Value up6_91641 = get(t224367, NM(635), SITE(141329)); Value dir_91642 = get(t224367, NM(114), SITE(141330)); Value chase_91643 = get(t224367, NM(2714), SITE(141331)); Value hood_91644 = get(t224367, NM(1279), SITE(141332)); Value K_91645 = get(t224367, NM(988), SITE(141333)); Value L3_91646 = get(t224367, NM(171), SITE(141334)); 
double far7_91647 = ((std::fabs(num(v_91635)) * 0.024) * num(({ const Value t224368[] = {Value(std::fabs(num(v_91635))), Value(22.0), Value(72.0)}; call(G.ease_223, undefined, t224368, uint32_t(3)); })));
(void)({ const Value t224369 = g_91634; ({ const Value t224370[] = {get(g_91634, NM(3223), SITE(141335))}; invoke(t224369, NM(3222), SITE(141336), t224370, uint32_t(1)); }); });
if ((far7_91647 > 0.06)) {
{
{
(void)({ const Value t224371 = g_91634; ({ const Value t224372[] = {get(g_91634, NM(3223), SITE(141337))}; invoke(t224371, NM(1673), SITE(141338), t224372, uint32_t(1)); }); });
(void)({ const Value t224373 = g_91634; ({ const Value t224374[] = {get(g_91634, NM(3293), SITE(141339))}; invoke(t224373, NM(3294), SITE(141340), t224374, uint32_t(1)); }); });
(void)({ const Value t224375 = g_91634; ({ const Value t224376[] = {Value(false)}; invoke(t224375, NM(1674), SITE(141341), t224376, uint32_t(1)); }); });
(void)({ const Value t224377 = g_91634; ({ const Value t224378[] = {get(g_91634, NM(1672), SITE(141342))}; invoke(t224377, NM(3222), SITE(141343), t224378, uint32_t(1)); }); });
(void)({ const Value t224379 = g_91634; ({ const Value t224380[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224379, NM(3345), SITE(141344), t224380, uint32_t(4)); }); });
(void)({ const Value t224381 = g_91634; ({ const Value t224382[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224381, NM(3296), SITE(141345), t224382, uint32_t(4)); }); });
(void)({ const Value t224383 = g_91634; ({ const Value t224384[] = {get(g_91634, NM(3302), SITE(141346))}; invoke(t224383, NM(178), SITE(141347), t224384, uint32_t(1)); }); });
{ double n3_91650 = 1.0;
for (; (n3_91650 < 9.0); (n3_91650 = (n3_91650 + 1.0))) {
{
(void)({ const Value t224386 = gl_91633; ({ const Value t224387[] = {TX(13450), made(SHAPE(2169), {({ const Value t224388 = gl_91633; ({ const Value t224389[] = {Value((4.0 * Jpow(1.7, (n3_91650 - 1.0))))}; invoke(t224388, NM(127), SITE(141348), t224389, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_91650)))})}; invoke(t224386, NM(599), SITE(141349), t224387, uint32_t(2)); }); });
(void)({ const Value t224390 = g_91634; ({ const Value t224391[] = {get(get(gl_91633, NM(1625), SITE(141350)), NM(167), SITE(141351))}; invoke(t224390, NM(3224), SITE(141352), t224391, uint32_t(1)); }); });
(void)({ const Value t224392 = g_91634; ({ const Value t224393[] = {get(g_91634, NM(3225), SITE(141353)), Value(0.0), Value(4.0)}; invoke(t224392, NM(3226), SITE(141354), t224393, uint32_t(3)); }); });
}
} }
(void)({ const Value t224394 = g_91634; ({ const Value t224395[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224394, NM(3345), SITE(141355), t224395, uint32_t(4)); }); });
(void)({ const Value t224396 = g_91634; ({ const Value t224397[] = {Value(true)}; invoke(t224396, NM(1674), SITE(141356), t224397, uint32_t(1)); }); });
(void)({ const Value t224398 = g_91634; ({ const Value t224399[] = {get(g_91634, NM(3223), SITE(141357))}; invoke(t224398, NM(3222), SITE(141358), t224399, uint32_t(1)); }); });
}
Value pace5_91648 = ({ const Value t224400 = get(get(self, NM(979), SITE(141359)), NM(183), SITE(141360)); ({ const Value t224401[] = {Value(function(w15619, "", 1, {v_91635}, 2))}; invoke(t224400, NM(52), SITE(141361), t224401, uint32_t(1)); }); });
if (truthy(chase_91643)) {
(void)({ const Value t224402 = pace5_91648; ({ const Value t224403[] = {chase_91643}; invoke(t224402, NM(2), SITE(141362), t224403, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_91648, SITE(141363)))) {
{
(void)({ const Value t224404 = g_91634; ({ const Value t224405[] = {get(g_91634, NM(3223), SITE(141364))}; invoke(t224404, NM(1673), SITE(141365), t224405, uint32_t(1)); }); });
(void)({ const Value t224406 = g_91634; ({ const Value t224407[] = {Value(false)}; invoke(t224406, NM(1674), SITE(141366), t224407, uint32_t(1)); }); });
(void)({ const Value t224408 = g_91634; ({ const Value t224409[] = {get(g_91634, NM(1672), SITE(141367))}; invoke(t224408, NM(3222), SITE(141368), t224409, uint32_t(1)); }); });
(void)({ const Value t224410 = g_91634; ({ const Value t224411[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224410, NM(3345), SITE(141369), t224411, uint32_t(4)); }); });
for (Walk t224412(pace5_91648); t224412.next();) { Value q2_91652 = t224412.now();
(void)({ const Value t224413 = self; ({ const Value t224414[] = {get(q2_91652, NM(221), SITE(141370)), listed({get(q2_91652, NM(7), SITE(141371)), get(q2_91652, NM(8), SITE(141372)), get(q2_91652, NM(108), SITE(141373))}), get(q2_91652, NM(95), SITE(141374)), get(q2_91652, NM(169), SITE(141375)), get(q2_91652, NM(544), SITE(141376)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91645, L3_91646, Value(2.0), get(q2_91652, NM(3087), SITE(141377)), get(q2_91652, NM(112), SITE(141378))}; invoke(t224413, NM(6), SITE(141379), t224414, uint32_t(11)); }); });
}
(void)({ const Value t224415 = g_91634; ({ const Value t224416[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224415, NM(3345), SITE(141380), t224416, uint32_t(4)); }); });
(void)({ const Value t224417 = g_91634; ({ const Value t224418[] = {Value(true)}; invoke(t224417, NM(1674), SITE(141381), t224418, uint32_t(1)); }); });
(void)({ const Value t224419 = g_91634; ({ const Value t224420[] = {get(g_91634, NM(3223), SITE(141382))}; invoke(t224419, NM(3222), SITE(141383), t224420, uint32_t(1)); }); });
}
}
Value t_91649 = ({ const Value t224421 = gl_91633; invoke(t224421, NM(3356), SITE(141384), nullptr, uint32_t(0)); });
(void)({ const Value t224422 = g_91634; ({ const Value t224423[] = {get(g_91634, NM(1672), SITE(141385))}; invoke(t224422, NM(3222), SITE(141386), t224423, uint32_t(1)); }); });
(void)({ const Value t224424 = gl_91633; ({ const Value t224425[] = {TX(6456), made(SHAPE(2170), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t224426[] = {dir_91642, Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t224426, uint32_t(3)); }))) * num(f3_91636)) / num(w_91637)))), Value((1.0 - ((num(yh_91639) - (num(gr_91640) * num(f3_91636))) / num(h4_91638))))}), listed({Value(({ double t224427 = (far7_91647 * num(h4_91638)); (t224427 / (num(up6_91641) * num(f3_91636))); })), Value(({ double t224428 = (far7_91647 * num(w_91637)); (t224428 / (8.5 * num(f3_91636))); })), Value(0.3), Value(far7_91647)})})}; invoke(t224424, NM(599), SITE(141387), t224425, uint32_t(2)); }); });
(void)({ const Value t224429 = gl_91633; ({ const Value t224430[] = {t_91649}; invoke(t224429, NM(919), SITE(141388), t224430, uint32_t(1)); }); });
(void)({ const Value t224431 = gl_91633; ({ const Value t224432[] = {({ Obj* t224433 = object(2); copyInto(t224433, get(gl_91633, NM(1625), SITE(141389))); t224433->put(NM(115), Value(0.0)); Value{t224433}; }), Value(0.0), Value(0.0)}; invoke(t224431, NM(307), SITE(141390), t224432, uint32_t(3)); }); });
(void)({ const Value t224434 = g_91634; ({ const Value t224435[] = {get(get(gl_91633, NM(1625), SITE(141391)), NM(167), SITE(141392))}; invoke(t224434, NM(3224), SITE(141393), t224435, uint32_t(1)); }); });
(void)({ const Value t224436 = g_91634; ({ const Value t224437[] = {get(g_91634, NM(3225), SITE(141394)), Value(0.0), Value(4.0)}; invoke(t224436, NM(3226), SITE(141395), t224437, uint32_t(3)); }); });
(void)({ const Value t224438 = g_91634; ({ const Value t224439[] = {get(g_91634, NM(1672), SITE(141396))}; invoke(t224438, NM(1673), SITE(141397), t224439, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t224440 = g_91634; ({ const Value t224441[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224440, NM(3345), SITE(141398), t224441, uint32_t(4)); }); });
(void)({ const Value t224442 = g_91634; ({ const Value t224443[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224442, NM(3296), SITE(141399), t224443, uint32_t(4)); }); });
(void)({ const Value t224444 = g_91634; ({ const Value t224445[] = {get(g_91634, NM(3302), SITE(141400))}; invoke(t224444, NM(178), SITE(141401), t224445, uint32_t(1)); }); });
(void)({ const Value t224446 = g_91634; ({ const Value t224447[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224446, NM(3345), SITE(141402), t224447, uint32_t(4)); }); });
if (truthy(({ const Value t224448 = hood_91644; !truthy(t224448) ? t224448 : Value(double(i32(num(get(self, NM(115), SITE(141403)))) & i32(1.0))); }))) {
(void)({ const Value t224449 = gl_91633; invoke(t224449, NM(3356), SITE(141404), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t224450 = g_91634; ({ const Value t224451[] = {get(g_91634, NM(3223), SITE(141405))}; invoke(t224450, NM(1673), SITE(141406), t224451, uint32_t(1)); }); });
return undefined;
}
// function 134997
Value w15684(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_92073 = num(c.fn->held_()[0]); const Value k_92083 = c.fn->held_()[1]; const Value base10_92075 = c.fn->held_()[2]; const Value g_92085 = c.fn->held_()[3]; const Value vf_92070 = c.fn->held_()[4]; const Value o_92084 = c.fn->held_()[5];  const Value t225329 = listOf(c[0]); Value h4_92086 = element(t225329, 0.0); Value m3_92087 = element(t225329, 1.0); 
Value e_92088 = ({ const Value t225330 = self; ({ const Value t225331[] = {Value((num(h4_92086) / H6_92073)), k_92083}; invoke(t225330, NM(859), SITE(142060), t225331, uint32_t(2)); }); }); Value y_92089 = (truthy(h4_92086) ? element(e_92088, 1.0) : ({ const Value t225332[] = {Value((num(element(e_92088, 0.0)) - num(g_92085)))}; call(base10_92075, undefined, t225332, uint32_t(1)); })); double u_92090 = ({ Value t225335 = add((truthy(h4_92086) ? element(e_92088, 0.0) : element(({ const Value t225333 = self; ({ const Value t225334[] = {Value(((num(y_92089) - num(vf_92070)) / H6_92073)), k_92083}; invoke(t225333, NM(859), SITE(142061), t225334, uint32_t(2)); }); }), 0.0)), o_92084); (num(t225335) - (num(g_92085) * num(m3_92087))); });
return listed({Value(u_92090), y_92089});
}
// door 136314
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92404 = c[0]; 
(void)({ const Value t226998 = D9_92404; ({ const Value t226999[] = {TX(13672), TX(1446)}; invoke(t226998, NM(181), SITE(142887), t226999, uint32_t(2)); }); });
(void)({ const Value t227000 = D9_92404; ({ const Value t227001[] = {TX(13673), Value(0.5), TX(1424), Value(0.7)}; invoke(t227000, NM(183), SITE(142888), t227001, uint32_t(4)); }); });
Value I2_92405 = TX(13674);
(void)({ const Value t227002 = D9_92404; ({ const Value t227003[] = {I2_92405, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t227002, NM(181), SITE(142889), t227003, uint32_t(2)); }); });
(void)({ const Value t227004 = D9_92404; ({ const Value t227005[] = {I2_92405, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t227004, NM(47), SITE(142890), t227005, uint32_t(4)); }); });
for (Walk t227006(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t227006.next();) { const Value t227007 = listOf(t227006.now()); Value b_92406 = element(t227007, 0.0); Value h4_92407 = element(t227007, 1.0);
{
(void)({ const Value t227008 = D9_92404; ({ const Value t227009[] = {({ const Value t227010 = D9_92404; ({ const Value t227011[] = {b_92406, h4_92407, Value(1.0)}; invoke(t227010, NM(15), SITE(142891), t227011, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(1.0)}; invoke(t227008, NM(181), SITE(142892), t227009, uint32_t(4)); }); });
(void)({ const Value t227012 = D9_92404; ({ const Value t227013[] = {({ const Value t227014 = D9_92404; ({ const Value t227015[] = {b_92406, h4_92407, Value(1.0)}; invoke(t227014, NM(15), SITE(142893), t227015, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.6), Value(1.0)}; invoke(t227012, NM(47), SITE(142894), t227013, uint32_t(5)); }); });
}
}
(void)({ const Value t227016[] = {D9_92404, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4144, undefined, t227016, uint32_t(6)); });
(void)({ const Value t227017 = D9_92404; ({ const Value t227018[] = {({ const Value t227019 = D9_92404; ({ const Value t227020[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t227019, NM(82), SITE(142895), t227020, uint32_t(5)); }); }), TX(1424)}; invoke(t227017, NM(181), SITE(142896), t227018, uint32_t(2)); }); });
(void)({ const Value t227021 = D9_92404; ({ const Value t227022[] = {({ const Value t227023 = D9_92404; ({ const Value t227024[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t227023, NM(82), SITE(142897), t227024, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t227021, NM(181), SITE(142898), t227022, uint32_t(4)); }); });
(void)({ const Value t227025 = D9_92404; ({ const Value t227026[] = {TX(13675), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227025, NM(181), SITE(142899), t227026, uint32_t(2)); }); });
(void)({ const Value t227027 = D9_92404; ({ const Value t227028[] = {TX(13676), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t227027, NM(183), SITE(142900), t227028, uint32_t(4)); }); });
(void)({ const Value t227029 = D9_92404; ({ const Value t227030[] = {TX(13677), Value(0.4), TX(1424), Value(0.6)}; invoke(t227029, NM(183), SITE(142901), t227030, uint32_t(4)); }); });
return undefined;
}
// blank2 136590
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value el2_92449 = c[0]; 
Value c2_92450 = ({ const Value t227307 = el2_92449; ({ const Value t227308[] = {TX(19), G.LIVE4_4150}; invoke(t227307, NM(41), SITE(143047), t227308, uint32_t(2)); }); });
(void)({ const Value t227309 = c2_92450; invoke(t227309, NM(31), SITE(143048), nullptr, uint32_t(0)); });
(void)({ const Value t227310 = c2_92450; ({ const Value t227311[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t227310, NM(1039), SITE(143049), t227311, uint32_t(6)); }); });
(void)({ const Value t227312 = c2_92450; ({ const Value t227313[] = {Value(0.0), Value(0.0), get(el2_92449, NM(27), SITE(143050)), get(el2_92449, NM(40), SITE(143051))}; invoke(t227312, NM(1770), SITE(143052), t227313, uint32_t(4)); }); });
return c2_92450;
}
// aside4 136602
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value i_92455 = c[0]; Value box10_92456 = c[1]; Value k_92457 = c[2]; 
Value E2_92458 = element(G.ENDS_3968, i_92455); Value C5_92459 = ({ Value t227325; t227325 = ({ const Value t227326 = E2_92458; if (t227326.none()) goto L227324; get(t227326, NM(1450), SITE(143061)); }); L227324: t227325; });
if (truthy(({ const Value t227328 = ({ const bool t227327 = !truthy(C5_92459); t227327 ? Value(t227327) : get(E2_92458, NM(637), SITE(143062)); }); truthy(t227328) ? t227328 : Value(equal(get(C5_92459, NM(84), SITE(143063)), TX(1421))); }))) {
return Value(0.0);
}
double s2_92460 = (equal(get(C5_92459, NM(84), SITE(143064)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t227329[] = {box10_92456}; call(G.upright2_4153, undefined, t227329, uint32_t(1)); }))) {
{
Value q2_92466 = element(G.SIDES2_4146, i_92455); Value f3_92467 = ({ Value t227331; t227331 = ({ const Value t227334 = ({ const Value t227333 = ({ const Value t227332 = q2_92466; if (t227332.none()) goto L227330; get(t227332, NM(337), SITE(143065)); }); if (t227333.none()) goto L227330; get(t227333, NM(188), SITE(143066)); }); if (t227334.none()) goto L227330; element(t227334, 0.0); }); L227330: t227331; });
return Value(((-s2_92460) * ({ Value t227336 = element(G.LEAN3_4155, 1.0); Jmin(num(t227336), ({ Value t227335 = element(G.LEAN3_4155, 0.0); Jmax(num(t227335), (truthy(f3_92467) ? ((((num(get(box10_92456, NM(4), SITE(143067))) / 2.0) / num(k_92457)) + 1.5) - num(f3_92467)) : 0.0)); })); })));
}
}
Value u_92461 = ({ Value t227338; t227338 = ({ const Value t227341 = ({ const Value t227340 = ({ const Value t227339 = element(G.SIDES2_4146, i_92455); if (t227339.none()) goto L227337; get(t227339, NM(197), SITE(143068)); }); if (t227340.none()) goto L227337; get(t227340, NM(188), SITE(143069)); }); if (t227341.none()) goto L227337; element(t227341, 0.0); }); L227337: t227338; }); double half5_92462 = (((num(get(box10_92456, NM(4), SITE(143070))) / 2.0) / num(k_92457)) - 0.8); const Value t227343 = listOf(({ const Value t227342[] = {i_92455, C5_92459, Value((half5_92462 * 2.0))}; call(G.core_185, undefined, t227342, uint32_t(3)); })); Value l_92463 = element(t227343, 0.0); Value r_92464 = element(t227343, 1.0); double m3_92465 = (truthy(u_92461) ? (s2_92460 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_92456, NM(4), SITE(143071))) / 2.0) / num(k_92457)) + 1.0) - num(u_92461))))) : 0.0);
return ({ const Value t227344[] = {i_92455, C5_92459, ({ const Value t227345[] = {Value(m3_92465), Value((num(r_92464) - half5_92462)), Value(({ double t227346 = (num(r_92464) - half5_92462); Jmax(t227346, num(add(l_92463, Value(half5_92462)))); }))}; call(G.clamp14_4148, undefined, t227345, uint32_t(3)); }), Value(half5_92462), Value((num(r_92464) - half5_92462)), Value(({ double t227347 = (num(r_92464) - half5_92462); Jmax(t227347, num(add(l_92463, Value(half5_92462)))); })), (truthy(u_92461) ? Value((s2_92460 * ((((num(get(box10_92456, NM(4), SITE(143072))) / 2.0) / num(k_92457)) + 1.0) - num(u_92461)))) : null), Value(s2_92460)}; call(G.whole2_4158, undefined, t227344, uint32_t(8)); });
}
// whole2 136616
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value i_92468 = c[0]; Value C5_92469 = c[1]; Value m3_92470 = c[2]; Value half5_92471 = c[3]; Value a2_92472 = c[4]; Value b_92473 = c[5]; Value at14_92474 = c[6]; Value s2_92475 = c[7]; 
Value L3_92476 = ({ const Value t227349 = ({ const Value t227348[] = {i_92468, C5_92469}; call(G.small_187, undefined, t227348, uint32_t(2)); }); ({ const Value t227350[] = {Value(function(w15792, "", 1, {}, 2))}; invoke(t227349, NM(52), SITE(143073), t227350, uint32_t(1)); }); });
Value best2_92478 = m3_92470; double low9_92479 = f15793(m3_92470, L3_92476, half5_92471);
if (!truthy(low9_92479)) {
return m3_92470;
}
{ double d_92485 = 0.1;
for (; (d_92485 <= 4.5); (void)(d_92485 = (d_92485 + 0.1))) {
for (Walk t227352(listed({add(m3_92470, Value((num(s2_92475) * d_92485))), Value((num(m3_92470) - (num(s2_92475) * d_92485)))})); t227352.next();) { Value v_92486 = t227352.now();
{
if (((less(v_92486, a2_92472, 0) || less(v_92486, b_92473, 1)) || ((!equal(at14_92474, null) && ({ double t227353 = (num(s2_92475) * num(v_92486)); (t227353 < (num(s2_92475) * num(at14_92474))); })) && ({ double t227354 = (num(s2_92475) * num(v_92486)); (t227354 < (num(s2_92475) * num(m3_92470))); })))) {
continue;
}
double n3_92487 = f15793(v_92486, L3_92476, half5_92471);
if ((n3_92487 < low9_92479)) {
{
(void)(low9_92479 = n3_92487);
(void)(best2_92478 = v_92486);
}
}
}
}
} }
return best2_92478;
}
// quiet 136661
Value w15800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t227379 = G.ADDED_191; element(t227379, ({ Value t227377; t227377 = ({ const Value t227378 = get(self, NM(930), SITE(143098)); if (t227378.none()) goto L227376; get(t227378, NM(110), SITE(143099)); }); L227376: t227377; })); })));
}
// unlike 136704
Value w15811(const Call& c) { (void)c;     Value a2_92520 = c[0]; Value b_92521 = c[1]; 
if (({ Value t227399 = get(a2_92520, NM(431), SITE(143117)); !equal(t227399, get(b_92521, NM(431), SITE(143118))); })) {
return Value(true);
}
if (truthy(get(a2_92520, NM(431), SITE(143119)))) {
return Value(false);
}
double most_92522 = 0.0;
for (Walk t227400(listed({TX(1268), TX(13711), TX(1763), TX(2787)})); t227400.next();) { Value k_92523 = t227400.now();
(void)(most_92522 = ({ double t227406 = most_92522; Jmax(t227406, ({ double t227405 = ({ double t227403 = std::fabs(({ Value t227401 = element(element(a2_92520, k_92523), 0.0); (num(t227401) - num(element(element(b_92521, k_92523), 0.0))); })); (t227403 + std::fabs(({ Value t227402 = element(element(a2_92520, k_92523), 1.0); (num(t227402) - num(element(element(b_92521, k_92523), 1.0))); }))); }); (t227405 + std::fabs(({ Value t227404 = element(element(a2_92520, k_92523), 2.0); (num(t227404) - num(element(element(b_92521, k_92523), 2.0))); }))); })); }));
}
return Value((most_92522 > 24.0));
}
// function 136729
Value w15814(const Call& c) { (void)c;   const Value L3_92525 = c.fn->held_()[0];  Value v_92526 = c[0]; 
Value q2_92527 = ({ const Value t227420 = L3_92525; ({ const Value t227421[] = {v_92526}; invoke(t227420, NM(267), SITE(143132), t227421, uint32_t(1)); }); });
return ({ const Value t227422 = q2_92527; ({ const Value t227423[] = {Value(function(w15815, "", 2, {v_92526, L3_92525}, 2))}; invoke(t227422, NM(16), SITE(143133), t227423, uint32_t(1)); }); });
}
// function 137578
Value w15886(const Call& c) { (void)c;     Value v_92912 = c[0]; 
return Value((num(v_92912) / 100.0));
}
// function 138736
Value w15977(const Call& c) { (void)c;     Value s2_93302 = c[0]; 
(void)({ const bool t229666 = false; set(s2_93302, NM(1046), Value(t229666), SITE(144848)); t229666; });
(void)({ const Value t229667 = TX(2620); set(s2_93302, NM(57), t229667, SITE(144849)); t229667; });
return undefined;
}
// function 142261
Value w16274(const Call& c) { (void)c;   const Value u_95018 = c.fn->held_()[0];  Value b2_95022 = c[0]; 
bool on13_95023 = equal(b2_95022, u_95018);
(void)({ const Value t234845 = get(b2_95022, NM(18), SITE(149752)); ({ const Value t234846[] = {TX(2415), Value(on13_95023)}; invoke(t234845, NM(19), SITE(149753), t234846, uint32_t(2)); }); });
(void)({ const Value t234847 = b2_95022; ({ const Value t234848[] = {TX(4854), Value(on13_95023)}; invoke(t234847, NM(2357), SITE(149754), t234848, uint32_t(2)); }); });
return undefined;
}
// saw 142382
Value w16288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2312), SITE(149918)))) {
return undefined;
}
Value c2_95069 = ({ Value t234980 = get(get(self, NM(3526), SITE(149919)), NM(1391), SITE(149920)); element(t234980, get(self, NM(110), SITE(149921))); }); Value car3_95070 = ({ const Value t234981 = self; invoke(t234981, NM(930), SITE(149922), nullptr, uint32_t(0)); });
(void)({ const Value t234982 = get(self, NM(2312), SITE(149923)); ({ const Value t234983[] = {car3_95070, get(car3_95070, NM(1864), SITE(149924)), get(car3_95070, NM(2305), SITE(149925)), get(({ Value t234984 = get(c2_95069, NM(1337), SITE(149926)); element(t234984, get(get(get(self, NM(3526), SITE(149927)), NM(3550), SITE(149928)), NM(1337), SITE(149929))); }), NM(1861), SITE(149930))}; invoke(t234982, NM(307), SITE(149931), t234983, uint32_t(4)); }); });
return undefined;
}
// set 142686
Value w16310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235090 = c[0]; if (t235090.undef()) t235090 = Value(object()); const Value t235091 = t235090; needObject(t235091); Value volume_95122 = get(t235091, NM(2329), SITE(150032)); Value level2_95123 = get(t235091, NM(422), SITE(150033)); Value t235092 = get(t235091, NM(3578), SITE(150034)); if (t235092.undef()) t235092 = ({ Value t235094; t235094 = ({ const Value t235095 = element(G.LEVEL7_4383, level2_95123); if (t235095.none()) goto L235093; get(t235095, NM(3578), SITE(150035)); }); L235093: t235094; }); Value involved_95124 = t235092; Value t235096 = get(t235091, NM(1041), SITE(150036)); if (t235096.undef()) t235096 = ({ Value t235098; t235098 = ({ const Value t235099 = element(G.LEVEL7_4383, level2_95123); if (t235099.none()) goto L235097; get(t235099, NM(1041), SITE(150037)); }); L235097: t235098; }); Value wild3_95125 = t235096; Value mic_95126 = get(t235091, NM(726), SITE(150038)); 
if (!looseEqual(volume_95122, null)) {
(void)({ const Value t235101 = ({ const Value t235100[] = {Value(num(volume_95122)), Value(0.0), Value(1.5)}; call(G.lim2_4380, undefined, t235100, uint32_t(3)); }); set(self, NM(2329), t235101, SITE(150039)); t235101; });
}
if (!looseEqual(involved_95124, null)) {
(void)({ const Value t235103 = ({ const Value t235102[] = {Value(num(involved_95124))}; call(G.lim2_4380, undefined, t235102, uint32_t(1)); }); set(self, NM(3578), t235103, SITE(150040)); t235103; });
}
if (!looseEqual(wild3_95125, null)) {
(void)({ const Value t235105 = ({ const Value t235104[] = {Value(num(wild3_95125))}; call(G.lim2_4380, undefined, t235104, uint32_t(1)); }); set(self, NM(1041), t235105, SITE(150041)); t235105; });
}
if (!looseEqual(mic_95126, null)) {
(void)({ const double t235106 = double(i32(num(mic_95126)) | i32(0.0)); set(self, NM(726), Value(t235106), SITE(150042)); t235106; });
}
if (!truthy(({ const Value t235107 = self; invoke(t235107, NM(3592), SITE(150043), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235108 = self; invoke(t235108, NM(2378), SITE(150044), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 143085
Value w16336(const Call& c) { (void)c;     Value p_95186 = c[0]; 
return Value(less(get(p_95186, NM(3609), SITE(150467)), Value(1.0), 1));
}
// function 143747
Value w16482(const Call& c) { Globals& G = *now_; (void)c;     Value e_95520 = c[0]; 
return Value((({ Value t237107 = ({ Value t237104 = ({ const Value t237101 = e_95520; ({ const Value t237102[] = {TX(14017)}; invoke(t237101, NM(53), SITE(151703), t237102, uint32_t(1)); }); }); add(t237104, ({ const Value t237103[] = {e_95520, TX(14018)}; call(G.at12_4388, undefined, t237103, uint32_t(2)); })); }); (num(t237107) * num(({ Value t237106 = ({ Value t237105 = get(e_95520, NM(263), SITE(151704)); add(t237105, get(e_95520, NM(3664), SITE(151705))); }); add(t237106, Value((0.2 * num(get(e_95520, NM(326), SITE(151706)))))); }))); }) * 0.7));
}
// function 143754
Value w16488(const Call& c) { Globals& G = *now_; (void)c;     Value e_95526 = c[0]; 
return Value((({ Value t237143 = ({ const Value t237140[] = {e_95526, TX(1903), TX(7988), TX(175), TX(14025)}; call(G.at12_4388, undefined, t237140, uint32_t(5)); }); (num(t237143) * num(({ const Value t237141 = e_95526; ({ const Value t237142[] = {Value((-2.0)), Value(3.0)}; invoke(t237141, NM(377), SITE(151721), t237142, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143817
Value w16546(const Call& c) { Globals& G = *now_; (void)c;     Value e_95584 = c[0]; 
return Value((({ Value t237537 = ({ Value t237535 = ({ const Value t237523[] = {e_95584, TX(14033)}; call(G.at12_4388, undefined, t237523, uint32_t(2)); }); add(t237535, ({ const Value t237534 = ({ const Value t237531 = ({ const Value t237528 = ({ const Value t237524 = e_95584; ({ const Value t237525[] = {TX(14045), Value(600.0)}; invoke(t237524, NM(2192), SITE(151901), t237525, uint32_t(2)); }); }); truthy(t237528) ? t237528 : ({ const Value t237526 = e_95584; ({ const Value t237527[] = {TX(14046), Value(600.0)}; invoke(t237526, NM(2192), SITE(151902), t237527, uint32_t(2)); }); }); }); truthy(t237531) ? t237531 : ({ const Value t237529 = e_95584; ({ const Value t237530[] = {TX(8150), Value(600.0)}; invoke(t237529, NM(2192), SITE(151903), t237530, uint32_t(2)); }); }); }); truthy(t237534) ? t237534 : ({ const Value t237532 = e_95584; ({ const Value t237533[] = {TX(8146), Value(500.0)}; invoke(t237532, NM(2192), SITE(151904), t237533, uint32_t(2)); }); }); })); }); (num(t237537) * num(({ const Value t237536[] = {e_95584, Value(1.0), Value(2.6)}; call(G.airy_4393, undefined, t237536, uint32_t(3)); }))); }) * 0.9));
}
// function 144012
Value w16679(const Call& c) { (void)c;     Value e_95725 = c[0]; 
return Value((({ bool t238357 = equal(get(e_95725, NM(376), SITE(152300)), TX(7904)); (double(t238357) * num(({ const Value t238355 = e_95725; ({ const Value t238356[] = {Value(0.0), Value(5.0)}; invoke(t238355, NM(377), SITE(152301), t238356, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144085
Value w16746(const Call& c) { (void)c;     Value e_95792 = c[0]; 
return Value((({ double t238795 = ({ Value t238792 = ({ const Value t238787 = e_95792; ({ const Value t238788[] = {TX(52), TX(2047), TX(199)}; invoke(t238787, NM(53), SITE(152544), t238788, uint32_t(3)); }); }); (num(t238792) * num(({ Value t238791 = ({ const Value t238789 = e_95792; ({ const Value t238790[] = {Value((-4.0)), Value(1.0)}; invoke(t238789, NM(377), SITE(152545), t238790, uint32_t(2)); }); }); add(t238791, Value((0.12 * num(get(e_95792, NM(326), SITE(152546)))))); }))); }); (t238795 * num(add(Value(0.3), ({ const Value t238793 = e_95792; ({ const Value t238794[] = {Value(40.0), Value(220.0)}; invoke(t238793, NM(395), SITE(152547), t238794, uint32_t(2)); }); })))); }) * 1.1));
}
// set 144839
Value w16875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240331 = c[0]; if (t240331.undef()) t240331 = Value(object()); const Value t240332 = t240331; needObject(t240332); Value music_96171 = get(t240332, NM(2331), SITE(153900)); Value world_96172 = get(t240332, NM(119), SITE(153901)); Value mic_96173 = get(t240332, NM(726), SITE(153902)); Value volume_96174 = get(t240332, NM(2329), SITE(153903)); 
if (!looseEqual(music_96171, null)) {
(void)({ const Value t240334 = ({ const Value t240333[] = {Value(num(music_96171)), Value(0.0), Value(2.0)}; call(G.lim5_4420, undefined, t240333, uint32_t(3)); }); set(self, NM(2331), t240334, SITE(153904)); t240334; });
}
if (!looseEqual(world_96172, null)) {
(void)({ const Value t240336 = ({ const Value t240335[] = {Value(num(world_96172)), Value(0.0), Value(1.6)}; call(G.lim5_4420, undefined, t240335, uint32_t(3)); }); set(self, NM(119), t240336, SITE(153905)); t240336; });
}
if (!looseEqual(volume_96174, null)) {
(void)({ const Value t240338 = ({ const Value t240337[] = {Value(num(volume_96174)), Value(0.0), Value(1.6)}; call(G.lim5_4420, undefined, t240337, uint32_t(3)); }); set(self, NM(2329), t240338, SITE(153906)); t240338; });
}
if (!looseEqual(mic_96173, null)) {
(void)({ const double t240339 = double(i32(num(mic_96173)) | i32(0.0)); set(self, NM(726), Value(t240339), SITE(153907)); t240339; });
}
if (!truthy(get(self, NM(2331), SITE(153908)))) {
(void)({ const Value t240340 = self; ({ const Value t240341[] = {Value(0.2)}; invoke(t240340, NM(3712), SITE(153909), t240341, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(119), SITE(153910)))) {
{
for (Walk t240342(({ Arr* t240343 = array(1); spread(t240343, get(self, NM(1358), SITE(153911))); Value{t240343}; })); t240342.next();) { Value v_96175 = t240342.now();
(void)({ const Value t240344 = self; ({ const Value t240345[] = {v_96175, Value(0.15)}; invoke(t240344, NM(913), SITE(153912), t240345, uint32_t(2)); }); });
}
(void)({ const Value t240346 = Value(array()); set(self, NM(445), t240346, SITE(153913)); t240346; });
}
}
return undefined;
}
// filter 145780
Value f16969(Value type_96596, double f3_96597, Value c2_96565) { 
Value q2_96598 = ({ const Value t241855 = c2_96565; invoke(t241855, NM(3644), SITE(155341), nullptr, uint32_t(0)); });
(void)({ const Value t241856 = type_96596; set(q2_96598, NM(89), t241856, SITE(155342)); t241856; });
(void)({ const double t241857 = f3_96597; set(get(q2_96598, NM(3645), SITE(155343)), NM(495), Value(t241857), SITE(155344)); t241857; });
(void)({ const double t241858 = (-6.0); set(get(q2_96598, NM(1154), SITE(155345)), NM(495), Value(t241858), SITE(155346)); t241858; });
return q2_96598;
}
// function 146278
Value w17037(const Call& c) { (void)c;      
return null;
}
// function 146506
Value w17109(const Call& c) { (void)c;     Value l_97007 = c[0]; 
return ({ const Value t243078 = l_97007; ({ const Value t243079[] = {Value(function(w17110, "", 1, {}, 2))}; invoke(t243078, NM(16), SITE(156362), t243079, uint32_t(1)); }); });
}
// function 147191
Value w17160(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_97288 = c[0]; Value i_97289 = c[1]; 
return listed({r_97288, element(get(self, NM(1841), SITE(157127)), i_97289)});
}
// keepRight 148627
Value w17313(const Call& c) { Globals& G = *now_; (void)c;     Value D9_98179 = c[0]; Value T4_98180 = c[1]; Value v_98181 = c[2]; 
Value f3_98182 = get(D9_98179, NM(441), SITE(158980));
(void)({ const Value t246172 = ({ const bool t246171 = !truthy(get(D9_98179, NM(431), SITE(158981))); !t246171 ? Value(t246171) : ({ const bool t246170 = less(get(T4_98180, NM(924), SITE(158982)), Value(0.7), 1); t246170 ? Value(t246170) : ({ const bool t246169 = less(get(T4_98180, NM(924), SITE(158983)), Value(0.2), 1); !t246169 ? Value(t246169) : ({ const Value t246167 = get(T4_98180, NM(183), SITE(158984)); ({ const Value t246168[] = {Value(function(w17314, "", 1, {T4_98180, v_98181}, 2))}; invoke(t246167, NM(55), SITE(158985), t246168, uint32_t(1)); }); }); }); }); }); set(D9_98179, NM(1186), t246172, SITE(158986)); t246172; });
if (truthy(({ const Value t246175 = ({ const Value t246173 = get(D9_98179, NM(1186), SITE(158987)); !truthy(t246173) ? t246173 : get(D9_98179, NM(363), SITE(158988)); }); !truthy(t246175) ? t246175 : Value(({ Value t246174 = get(f3_98182, NM(3787), SITE(158989)); less(t246174, Value(Jmax(6.0, (num(v_98181) * 0.3))), 0); })); }))) {
(void)({ const Value t246176 = D9_98179; invoke(t246176, NM(417), SITE(158990), nullptr, uint32_t(0)); });
}
(void)({ const Value t246181 = ({ const bool t246180 = less(v_98181, Value(0.0), 1); !t246180 ? Value(t246180) : (truthy(get(D9_98179, NM(431), SITE(158997))) ? Value((less(get(D9_98179, NM(854), SITE(158991)), Value(2.6), 0) && ({ Value t246177 = get(f3_98182, NM(12), SITE(158992)); less(t246177, get(G.STOP_672, NM(504), SITE(158993)), 1); }))) : ({ const Value t246179 = get(D9_98179, NM(363), SITE(158994)); !truthy(t246179) ? t246179 : Value((equal(get(f3_98182, NM(520), SITE(158995)), TX(205)) || ({ Value t246178 = get(f3_98182, NM(3787), SITE(158996)); less(t246178, Value((num(v_98181) * 12.0)), 0); }))); })); }); set(T4_98180, NM(933), t246181, SITE(158998)); t246181; });
(void)({ const Value t246182 = (truthy(get(D9_98179, NM(431), SITE(159002))) ? (less(get(D9_98179, NM(854), SITE(158999)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T4_98180, NM(933), SITE(159001))) ? Value(Jmax(0.0, num(get(f3_98182, NM(3787), SITE(159000))))) : ({ 0.0; undefined; }))); set(T4_98180, NM(79), t246182, SITE(159003)); t246182; });
if (truthy(get(T4_98180, NM(933), SITE(159004)))) {
{
(void)({ const bool t246183 = false; set(T4_98180, NM(12), Value(t246183), SITE(159005)); t246183; });
(void)({ const double t246184 = 0.0; set(T4_98180, NM(918), Value(t246184), SITE(159006)); t246184; });
(void)({ const double t246185 = 0.0; set(get(T4_98180, NM(552), SITE(159007)), NM(519), Value(t246185), SITE(159008)); t246185; });
}
}
if (!truthy(({ const Value t246187 = get(T4_98180, NM(933), SITE(159009)); !truthy(t246187) ? t246187 : ({ const Value t246186 = get(D9_98179, NM(431), SITE(159010)); truthy(t246186) ? t246186 : Value(less(get(f3_98182, NM(3787), SITE(159011)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_98183 = null;
for (Walk t246188(get(T4_98180, NM(183), SITE(159012))); t246188.next();) { Value o_98185 = t246188.now();
if (((((less(get(o_98185, NM(114), SITE(159013)), Value(0.0), 1) && !truthy(get(o_98185, NM(523), SITE(159014)))) && less(get(o_98185, NM(53), SITE(159015)), Value(0.6), 0)) && less(get(o_98185, NM(53), SITE(159016)), Value((-1.3)), 1)) && ({ Value t246189 = get(o_98185, NM(77), SITE(159017)); less(t246189, get(T4_98180, NM(77), SITE(159018)), 1); }))) {
{
double d_98186 = ({ double t246192 = ({ Value t246190 = get(o_98185, NM(77), SITE(159019)); (num(t246190) - num(get(T4_98180, NM(77), SITE(159020)))); }); (t246192 - (num(({ Value t246191 = get(o_98185, NM(58), SITE(159021)); add(t246191, get(T4_98180, NM(58), SITE(159022))); })) / 2.0)); });
if (((d_98186 < 90.0) && (!truthy(r_98183) || less(Value(d_98186), get(r_98183, NM(217), SITE(159023)), 0)))) {
(void)(r_98183 = made(SHAPE(2397), {Value(d_98186), get(o_98185, NM(167), SITE(159024))}));
}
}
}
}
return r_98183;
}
// word 149814
Value w17412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98576 = c[0]; 
(void)({ const Value t247743 = get(t_98576, NM(1829), SITE(160789)); set(self, NM(3823), t247743, SITE(160790)); t247743; });
Value g_98577 = ({ const Value t247744 = self; ({ const Value t247745[] = {Value(function(w17413, "", 1, {}, 2))}; invoke(t247744, NM(1452), SITE(160791), t247745, uint32_t(1)); }); });
return (truthy(({ Value t247750; t247750 = ({ const Value t247751 = g_98577; if (t247751.none()) goto L247749; get(t247751, NM(457), SITE(160793)); }); L247749: t247750; })) ? g_98577 : ({ const Value t247748 = ({ const Value t247746 = self; ({ const Value t247747[] = {t_98576}; invoke(t247746, NM(3824), SITE(160792), t247747, uint32_t(1)); }); }); truthy(t247748) ? t247748 : g_98577; }));
}
// d 149974
double f17431(Value m4_98718, bool mph_98644) { 
return (num(m4_98718) / (mph_98644 ? 1609.34 : 1000.0));
}
// on13 150672
bool f17514(Value i_98975, Value p_98967) { Globals& G = *now_; 
return (({ Value t249002 = ({ const Value t249001 = ({ Value t248999; t248999 = ({ const Value t249000 = element(get(p_98967, NM(2454), SITE(162140)), i_98975); if (t249000.none()) goto L248998; get(t249000, NM(495), SITE(162141)); }); L248998: t248999; }); truthy(t249001) ? t249001 : Value(0.0); }); less(t249002, Value(G.ON_4554), 1); }) || !!truthy(({ Value t249004; t249004 = ({ const Value t249005 = element(get(p_98967, NM(2454), SITE(162142)), i_98975); if (t249005.none()) goto L249003; get(t249005, NM(3817), SITE(162143)); }); L249003: t249004; })));
}
// tease 151590
Value w17581(const Call& c) { (void)c;      
return TX(14494);
}
// log 151734
Value w17624(const Call& c) { Globals& G = *now_; (void)c;     Value x_99117 = c[0]; Value k_99118 = c[1]; 
return (equal(k_99118, TX(38)) ? glue({TX(14671), G.FOOT2_4571, TX(14672)}) : glue({TX(14673), k_99118, TX(2762), (equal(k_99118, TX(2482)) ? TX(14674) : TX(14675))}));
}
// ask 151950
Value w17696(const Call& c) { Globals& G = *now_; (void)c;     Value x_99179 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249274[] = {x_99179}; call(G.know_4577, undefined, t249274, uint32_t(1)); })) ? listed({TX(2957), TX(14934), glue({({ const Value t249273[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249273, uint32_t(1)); }), TX(2801)})}) : listed({TX(14935), TX(14936), TX(14937)})), listed({TX(2452), TX(14938), TX(14939)})})});
}
// lines 151997
Value w17711(const Call& c) { Globals& G = *now_; (void)c;     Value x_99195 = c[0]; 
return ({ Arr* t249283 = array(14); t249283->push(listed({TX(2), TX(15000)})); t249283->push(listed({TX(2885), TX(15001), TX(2382)})); t249283->push(listed({TX(14548), TX(15002), TX(14551)})); t249283->push(listed({TX(2451), TX(15003), TX(4983)})); t249283->push(listed({TX(14548), TX(15004), TX(14968)})); spread(t249283, (truthy(({ const Value t249284[] = {x_99195}; call(G.told2_4574, undefined, t249284, uint32_t(1)); })) ? listed({listed({TX(2), TX(15005), TX(15006)}), listed({TX(2960), TX(15007), TX(15008)})}) : Value(array()))); t249283->push(listed({TX(2), TX(15009), TX(14595)})); t249283->push(listed({TX(2776), TX(15010), TX(14592)})); t249283->push(listed({TX(2), TX(15011)})); t249283->push(listed({TX(1392), TX(2777)})); t249283->push(listed({TX(2), TX(15012)})); t249283->push(listed({TX(14548), TX(15013), TX(15014)})); t249283->push(listed({TX(2451), TX(15015), TX(14557)})); t249283->push(listed({TX(14548), TX(15016), TX(14551)})); Value{t249283}; });
}
// lines 152277
Value w17787(const Call& c) { Globals& G = *now_; (void)c;     Value x_99274 = c[0]; 
return listed({listed({TX(2), TX(15317)}), listed({TX(2452), TX(15318), TX(14390)}), listed({TX(14359), TX(15319), TX(14480)}), listed({TX(2973), TX(15320), TX(14384)}), listed({TX(2), (truthy(({ const Value t249353[] = {x_99274}; call(G.comes_4578, undefined, t249353, uint32_t(1)); })) ? TX(15321) : TX(15322))}), listed({TX(2885), TX(15323), TX(2382)}), listed({TX(2), (truthy(get(get(x_99274, NM(181), SITE(162603)), NM(1194), SITE(162604))) ? TX(15324) : TX(15325))})});
}
// The 152695
Value w17846(const Call& c) { Globals& G = *now_; (void)c;     Value i_99366 = c[0]; Value lent2_99367 = c[1]; 
return ({ const Value t249444 = ({ const bool t249442 = !truthy(lent2_99367); !t249442 ? Value(t249442) : ({ const Value t249441[] = {i_99366}; call(G.given_4617, undefined, t249441, uint32_t(1)); }); }); truthy(t249444) ? t249444 : add(TX(2935), ({ const Value t249443[] = {i_99366}; call(G.carName_4616, undefined, t249443, uint32_t(1)); })); });
}
// known2 152865
Value w17879(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99417 = c[0]; Value d_99418 = c[1]; 
(void)({ const Value t249544 = ({ const Value t249543[] = {add(get(s2_99417, NM(64), SITE(162745)), d_99418), Value(0.0), Value(100.0)}; call(G.clamp29_4595, undefined, t249543, uint32_t(3)); }); set(s2_99417, NM(64), t249544, SITE(162746)); t249544; });
return undefined;
}
// coatFor 152902
Value w17888(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_99437 = c[0]; Value i_99438 = c[1]; Value id_99439 = c[2]; 
Value q2_99440 = ({ const Value t249562[] = {seed2_99437, id_99439, Value(1.0)}; call(G.die_4687, undefined, t249562, uint32_t(3)); }); Value r_99441 = ({ const Value t249563[] = {seed2_99437, id_99439, Value(2.0)}; call(G.die_4687, undefined, t249563, uint32_t(3)); }); Value l_99442 = ({ const Value t249567 = ({ Value t249565; t249565 = ({ const Value t249566 = element(G.PAINTS_1255, i_99438); if (t249566.none()) goto L249564; lengthOf(t249566, SITE(162766)); }); L249564: t249565; }); truthy(t249567) ? t249567 : Value(1.0); });
return (less(q2_99440, Value(0.86), 0) ? Value(std::floor(({ double t249568 = (((num(r_99441) * num(r_99441)) * 0.55) * num(l_99442)); (t249568 + ((num(r_99441) * 0.45) * num(l_99442))); }))) : (less(q2_99440, Value(0.97), 0) ? get(({ Value t249569 = G.PLAIN3_1260; element(t249569, std::floor((num(r_99441) * num(lengthOf(G.PLAIN3_1260, SITE(162767)))))); }), NM(128), SITE(162768)) : (less(r_99441, Value(0.7), 0) ? TX(2758) : TX(15344))));
}
// finalNote 154460
Value w18192(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100001 = c[0]; Value f3_100002 = c[1]; Value who4_100003 = c[2]; 
Value k_100004 = ({ Value t251281 = G.CARS4_4610; element(t251281, get(c2_100001, NM(110), SITE(164059))); }); Value best2_100005 = (less(get(k_100004, NM(627), SITE(164061)), Value(0.02), 1) ? get(k_100004, NM(1921), SITE(164060)) : Value(1.0));
if (truthy(get(c2_100001, NM(1922), SITE(164062)))) {
return (!equal(best2_100005, f3_100002) ? TX(15646) : (equal(f3_100002, Value(1.0)) ? TX(15647) : glue({TX(15648), ({ const Value t251282[] = {get(k_100004, NM(627), SITE(164063))}; call(G.sec5_4601, undefined, t251282, uint32_t(1)); }), TX(3249)})));
}
return (equal(who4_100003, TX(2880)) ? element(made(SHAPE(2479), {TX(15649), TX(15650), TX(15651)}), f3_100002) : element(made(SHAPE(2479), {glue({TX(15652), ({ const Value t251283[] = {get(c2_100001, NM(110), SITE(164064)), (equal(({ const Value t251284[] = {get(c2_100001, NM(110), SITE(164065))}; call(G.bodyOf_87, undefined, t251284, uint32_t(1)); }), Value(12.0)) ? TX(15653) : TX(15654)), TX(15655)}; call(G.by2_4627, undefined, t251283, uint32_t(3)); }), TX(15656)}), TX(15657), TX(15658)}), f3_100002));
}
// function 154473
Value w18201(const Call& c) { (void)c;   const Value s2_100015 = c.fn->held_()[0];  Value v_100016 = c[0]; 
return Value(less(v_100016, Value((1500.0 + (num(get(s2_100015, NM(64), SITE(164087))) * 90.0))), 2));
}
// function 155719
Value w18342(const Call& c) { (void)c;     Value x_100314 = c[0]; 
return get(get(x_100314, NM(554), SITE(165337)), NM(525), SITE(165338));
}
// order 155768
Value w18373(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100367 = c[0]; Box* i_100368 = box(c[1]); 
if (looseEqual(i_100368->v, null)) {
return made(SHAPE(2542), {TX(16044), TX(16045), TX(16046), listed({TX(3634)}), ({ const Value t252694 = ({ const Value t252692 = ({ const Value t252690 = ({ const Value t252688 = ({ const Value t252686 = global(NM(50), SITE(165481)); ({ const Value t252687[] = {G.CARS4_4610}; invoke(t252686, NM(442), SITE(165482), t252687, uint32_t(1)); }); }); ({ const Value t252689[] = {global(NM(1043), SITE(165483))}; invoke(t252688, NM(16), SITE(165484), t252689, uint32_t(1)); }); }); ({ const Value t252691[] = {Value(function(w18374, "", 1, {s2_100367}, 2))}; invoke(t252690, NM(52), SITE(165485), t252691, uint32_t(1)); }); }); ({ const Value t252693[] = {Value(function(w18375, "", 2, {}, 2))}; invoke(t252692, NM(67), SITE(165486), t252693, uint32_t(1)); }); }); ({ const Value t252695[] = {Value(function(w18376, "", 1, {s2_100367}, 2))}; invoke(t252694, NM(16), SITE(165487), t252695, uint32_t(1)); }); })});
}
(void)(i_100368->v = Value(num(i_100368->v)));
Value p_100369 = ({ const Value t252696[] = {s2_100367, i_100368->v}; call(G.newPrice_4691, undefined, t252696, uint32_t(2)); });
return made(SHAPE(2539), {TX(16044), glue({TX(16047), ({ const Value t252697[] = {i_100368->v}; call(G.carName_4616, undefined, t252697, uint32_t(1)); })}), glue({({ const Value t252698[] = {p_100369}; call(G.money_4599, undefined, t252698, uint32_t(1)); }), TX(16048)}), i_100368->v, Value(0.0), listed({TX(16044)}), listed({made(SHAPE(2540), {i_100368->v, TX(2), ({ const Value t252700 = ({ Value t252699 = G.PAINTS_1255; element(t252699, i_100368->v); }); ({ const Value t252701[] = {Value(function(w18377, "", 2, {Value(reinterpret_cast<uint64_t>(i_100368), 0), p_100369, s2_100367}, 2))}; invoke(t252700, NM(16), SITE(165488), t252701, uint32_t(1)); }); })})})});
}
// open 155859
Value w18428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100456 = c[0]; 
const Value t252970 = get(self, NM(3526), SITE(165781)); needObject(t252970); Value S37_100457 = get(t252970, NM(601), SITE(165782)); Value keepWear2_100458 = get(t252970, NM(3901), SITE(165783)); Value host4_100459 = get(t252970, NM(2191), SITE(165784));
(void)call(keepWear2_100458, undefined, nullptr, uint32_t(0));
(void)({ const Value t252971 = self; invoke(t252971, NM(2102), SITE(165785), nullptr, uint32_t(0)); });
(void)({ const Value t252972 = made(SHAPE(2554), {get(S37_100457, NM(110), SITE(165786)), get(S37_100457, NM(1019), SITE(165787)), get(S37_100457, NM(1337), SITE(165788)), get(S37_100457, NM(2327), SITE(165789)), get(S37_100457, NM(422), SITE(165790)), get(S37_100457, NM(1737), SITE(165791))}); set(self, NM(1379), t252972, SITE(165792)); t252972; });
(void)({ const Value t252974 = ({ Obj* t252973 = object(6); t252973->put(NM(3902), Value(0.0)); t252973->put(NM(2069), Value(0.0)); t252973->put(NM(2068), Value(0.0)); t252973->put(NM(1307), Value(0.0)); t252973->put(NM(115), Value(0.0)); copyInto(t252973, o_100456); Value{t252973}; }); set(S37_100457, NM(1783), t252974, SITE(165793)); t252974; });
(void)({ const Value t252975 = get(get(o_100456, NM(930), SITE(165794)), NM(110), SITE(165795)); set(S37_100457, NM(110), t252975, SITE(165796)); t252975; });
(void)({ const Value t252976 = ({ 0.0; undefined; }); set(S37_100457, NM(2320), t252976, SITE(165797)); t252976; });
(void)({ const Value t252977 = host4_100459; ({ const Value t252978[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t252977, NM(2317), SITE(165798), t252978, uint32_t(2)); }); });
return undefined;
}
// function 155875
Value w18430(const Call& c) { (void)c;   const Value S37_100464 = c.fn->held_()[0];  Value k_100468 = c[0]; 
return listed({k_100468, element(get(S37_100464, NM(2327), SITE(165841)), k_100468)});
}
// function 157701
Value w18666(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101007 = c[0]; 
(void)({ const Value t254448 = p2_101007; ({ const Value t254449[] = {TX(16273), TX(4173)}; invoke(t254448, NM(217), SITE(167367), t254449, uint32_t(2)); }); });
(void)({ const Value t254450 = p2_101007; ({ const Value t254451[] = {TX(16274), TX(4173)}; invoke(t254450, NM(217), SITE(167368), t254451, uint32_t(2)); }); });
(void)({ const Value t254452 = p2_101007; ({ const Value t254453[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16275)}; invoke(t254452, NM(126), SITE(167369), t254453, uint32_t(5)); }); });
(void)({ const Value t254454 = p2_101007; ({ const Value t254455[] = {Value(0.12), Value(0.175), Value(0.012), G.INK10_4944}; invoke(t254454, NM(112), SITE(167370), t254455, uint32_t(4)); }); });
(void)({ const Value t254456 = p2_101007; ({ const Value t254457[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(210), Value(0.014)}; invoke(t254456, NM(175), SITE(167371), t254457, uint32_t(7)); }); });
(void)({ const Value t254458 = p2_101007; ({ const Value t254459[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1707), Value(0.008)}; invoke(t254458, NM(183), SITE(167372), t254459, uint32_t(3)); }); });
return undefined;
}
// function 158213
Value w18710(const Call& c) { (void)c;     Value c2_101145 = c[0]; 
return ({ const Value t254847 = c2_101145; ({ const Value t254848[] = {TX(3947), Value(function(w18711, "", 1, {c2_101145}, 2))}; invoke(t254847, NM(2211), SITE(167604), t254848, uint32_t(2)); }); });
}
// function 158578
Value w18791(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101353 = c.fn->held_()[0];  Value p2_101355 = c[0]; 
double f3_101356 = (less(t_101353, element(G.RING_5002, 0.0), 0) ? 9.0 : (less(t_101353, element(G.RING_5002, 1.0), 0) ? (num(t_101353) - num(element(G.RING_5002, 0.0))) : (num(t_101353) - num(element(G.RING_5002, 1.0)))));
(void)({ const Value t255321 = p2_101355; ({ const Value t255322[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7078), Value(0.004)}; invoke(t255321, NM(183), SITE(167992), t255322, uint32_t(3)); }); });
{ double q2_101357 = 0.0;
for (; (q2_101357 < 14.0); (q2_101357 = (q2_101357 + 1.0))) {
(void)({ const Value t255324 = p2_101355; ({ const Value t255325[] = {Value(0.0), Value(0.0), Value(function(w18792, "", 1, {}, 2)), Value(({ double t255327 = (({ double t255326 = q2_101357; (t255326 * num(G.TAU71_4940)); }) / 14.0); (t255327 + (0.02 * std::sin((num(t_101353) * 40.0)))); }))}; invoke(t255324, NM(431), SITE(167993), t255325, uint32_t(4)); }); });
} }
(void)({ const Value t255328 = p2_101355; ({ const Value t255329[] = {Value(0.0), Value(0.0), Value(0.052), TX(4044)}; invoke(t255328, NM(112), SITE(167994), t255329, uint32_t(4)); }); });
(void)({ const Value t255330 = p2_101355; ({ const Value t255331[] = {Value(0.0), Value(0.0), Value(0.015), TX(4010), Value(0.0)}; invoke(t255330, NM(112), SITE(167995), t255331, uint32_t(5)); }); });
if ((f3_101356 < 0.6)) {
for (Walk t255332(listed({Value(0.09), Value(0.13), Value(0.17)})); t255332.next();) { Value e_101359 = t255332.now();
(void)({ const Value t255333 = p2_101355; ({ const Value t255334[] = {Value(0.0), Value(0.0), add(e_101359, Value((f3_101356 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16380), Value((0.7 - f3_101356)), TX(21)}), Value(0.006)}; invoke(t255333, NM(175), SITE(167996), t255334, uint32_t(7)); }); });
}
}
return undefined;
}
// plan 158676
Value w18846(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6860;
}
// function 159211
Value w18897(const Call& c) { (void)c;     Value e_101512 = c[0]; 
return get(e_101512, NM(135), SITE(168361));
}
// function 159306
Value w18907(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101539 = c[0]; 
return ({ const Value t255862[] = {p2_101539}; call(G.turbo_1516, undefined, t255862, uint32_t(1)); });
}
// helmet 159410
Value w18923(const Call& c) { (void)c;     Value p_101577 = c[0]; Value t256023 = c[1]; if (t256023.undef()) t256023 = TX(16482); Value c2_101578 = t256023; 
(void)({ const Value t256024 = p_101577; ({ const Value t256025[] = {TX(16483), ({ const Value t256026 = p_101577; ({ const Value t256027[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4044)}), listed({Value(1.0), c2_101578})}; invoke(t256026, NM(236), SITE(168508), t256027, uint32_t(6)); }); })}; invoke(t256024, NM(217), SITE(168509), t256025, uint32_t(2)); }); });
(void)({ const Value t256028 = p_101577; ({ const Value t256029[] = {TX(16484), TX(16431)}; invoke(t256028, NM(217), SITE(168510), t256029, uint32_t(2)); }); });
(void)({ const Value t256030 = p_101577; ({ const Value t256031[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3896), Value(0.014)}; invoke(t256030, NM(183), SITE(168511), t256031, uint32_t(3)); }); });
return undefined;
}
// function 159876
Value w18966(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101679 = c[0]; 
Value d_101680 = ({ const Value t256281[] = {({ const Value t256282 = get(get(c2_101679, NM(77), SITE(168713)), NM(102), SITE(168714)); !t256282.none() ? t256282 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t256281, uint32_t(1)); }); Value x_101681 = get(c2_101679, NM(7), SITE(168715)); Value a2_101682 = ({ const Value t256283 = c2_101679; ({ const Value t256284[] = {get(get(c2_101679, NM(633), SITE(168716)), NM(12), SITE(168717))}; invoke(t256283, NM(83), SITE(168718), t256284, uint32_t(1)); }); }); Value k_101683 = get(get(c2_101679, NM(2205), SITE(168719)), NM(135), SITE(168720));
(void)({ const Value t256285 = glue({TX(16520), Value((0.16 * num(d_101680))), TX(21)}); set(x_101681, NM(25), t256285, SITE(168721)); t256285; });
(void)({ const Value t256286 = x_101681; invoke(t256286, NM(159), SITE(168722), nullptr, uint32_t(0)); });
(void)({ const Value t256287 = x_101681; ({ const Value t256288[] = {Value((num(a2_101682) - 2.0)), Value(({ Value t256289 = get(get(c2_101679, NM(2205), SITE(168723)), NM(8), SITE(168724)); (num(t256289) - (1.9 * num(k_101683))); }))}; invoke(t256287, NM(166), SITE(168725), t256288, uint32_t(2)); }); });
(void)({ const Value t256290 = x_101681; ({ const Value t256291[] = {add(a2_101682, Value((0.7 * num(k_101683)))), get(get(c2_101679, NM(2205), SITE(168726)), NM(8), SITE(168727))}; invoke(t256290, NM(165), SITE(168728), t256291, uint32_t(2)); }); });
(void)({ const Value t256292 = x_101681; ({ const Value t256293[] = {Value((num(a2_101682) - 2.0)), get(get(c2_101679, NM(2205), SITE(168729)), NM(8), SITE(168730))}; invoke(t256292, NM(165), SITE(168731), t256293, uint32_t(2)); }); });
(void)({ const Value t256294 = x_101681; invoke(t256294, NM(164), SITE(168732), nullptr, uint32_t(0)); });
(void)({ const Value t256295 = x_101681; invoke(t256295, NM(161), SITE(168733), nullptr, uint32_t(0)); });
return undefined;
}
// function 160459
Value w19063(const Call& c) { (void)c;     Value c2_101919 = c[0]; 
double a2_101920 = (std::sin((num(get(c2_101919, NM(122), SITE(169199))) * 0.9)) * 0.05);
(void)({ const Value t257046 = get(c2_101919, NM(221), SITE(169200)); ({ const Value t257047[] = {({ const Value t257048 = c2_101919; ({ const Value t257049[] = {Value((num(get(get(c2_101919, NM(633), SITE(169201)), NM(128), SITE(169202))) - 0.1))}; invoke(t257048, NM(83), SITE(169203), t257049, uint32_t(1)); }); }), Value(({ Value t257050 = get(get(c2_101919, NM(2205), SITE(169204)), NM(88), SITE(169205)); (num(t257050) - (2.6 * num(get(get(c2_101919, NM(2205), SITE(169206)), NM(135), SITE(169207))))); })), Value(function(w19064, "", 1, {c2_101919, Value(a2_101920)}, 2))}; invoke(t257046, NM(53), SITE(169208), t257047, uint32_t(3)); }); });
return undefined;
}
// baked 161005
Value w19153(const Call& c) { (void)c;     Value p_102177 = c[0]; Value x_102178 = c[1]; Value y_102179 = c[2]; Value t_102180 = c[3]; 
return ({ const Value t257637 = p_102177; ({ const Value t257638[] = {x_102178, y_102179, Value(function(w19154, "", 1, {t_102180}, 2))}; invoke(t257637, NM(431), SITE(169549), t257638, uint32_t(3)); }); });
}
// about 162168
Value w19194(const Call& c) { Globals& G = *now_; (void)c;     Value who4_102294 = c[0]; Value when_102295 = c[1]; 
return ({ const Value t257783 = ({ const Value t257781 = G.LINES7_5161; ({ const Value t257782[] = {Value(function(w19195, "", 1, {who4_102294, when_102295}, 2))}; invoke(t257781, NM(52), SITE(169655), t257782, uint32_t(1)); }); }); ({ const Value t257784[] = {Value(function(w19196, "", 1, {}, 2))}; invoke(t257783, NM(16), SITE(169656), t257784, uint32_t(1)); }); });
}
// at 162300
Value w19232(const Call& c) { (void)c;   const Value w_102383 = c.fn->held_()[0]; const Value c2_102382 = c.fn->held_()[1];  Value t_102384 = c[0]; 
Value m3_102385 = ({ const Value t257985 = w_102383; ({ const Value t257986[] = {t_102384}; invoke(t257985, NM(53), SITE(169809), t257986, uint32_t(1)); }); });
if (less(t_102384, Value(7.0), 0)) {
(void)({ Value t257988 = get(m3_102385, NM(633), SITE(169810)); ({ const double t257987 = (0.55 + (0.2 * std::sin((num(t_102384) * 1.6)))); set(t257988, NM(604), Value(t257987), SITE(169811)); t257987; }); });
}
return made(SHAPE(2631), {m3_102385, made(SHAPE(2632), {Value(less(t_102384, Value(6.6), 1))}), (less(t_102384, Value(6.6), 0) ? listed({add(get(get(c2_102382, NM(633), SITE(169812)), NM(447), SITE(169813)), Value(0.2)), Value(1.75)}) : null)});
}
// function 162744
Value w19346(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102661 = c.fn->held_()[0];  Value k_102664 = c[0]; 
return ({ const Value t258695 = ({ const Value t258693 = self; ({ const Value t258694[] = {k_102664}; invoke(t258693, NM(57), SITE(170404), t258694, uint32_t(1)); }); }); !truthy(t258695) ? t258695 : Value(!equal(k_102664, element(get(self, NM(1271), SITE(170405)), id_102661))); });
}
// cues 163501
Value w19428(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_102914 = c.fn->held_()[0]; const Value h4_102915 = c.fn->held_()[1];  Value o_102919 = c[0]; Value now4_102920 = c[1]; Value from3_102921 = c[2]; Value to_102922 = c[3]; 
(void)({ const Value t259709 = o_102919; Value t259708 = get(t259709, NM(2083), SITE(171386)); if (!truthy(t259708)) { t259708 = construct(global(NM(454), SITE(171388)), nullptr, uint32_t(0)); set(t259709, NM(2083), t259708, SITE(171387)); } t259708; });
for (Walk t259710(get(o_102919, NM(2188), SITE(171389))); t259710.next();) { Value q2_102923 = t259710.now();
{
if (truthy(({ const Value t259715 = ({ const Value t259711 = get(o_102919, NM(2083), SITE(171390)); ({ const Value t259712[] = {q2_102923}; invoke(t259711, NM(57), SITE(171391), t259712, uint32_t(1)); }); }); truthy(t259715) ? t259715 : Value(({ double t259714 = ({ Value t259713 = element(q2_102923, 0.0); (num(t259713) - num(call(now4_102920, undefined, nullptr, uint32_t(0)))); }); less(Value(t259714), add(Value(G.AHEAD2_5196), dt_102914), 1); })); }))) {
continue;
}
(void)({ const Value t259716 = get(o_102919, NM(2083), SITE(171392)); ({ const Value t259717[] = {q2_102923}; invoke(t259716, NM(232), SITE(171393), t259717, uint32_t(1)); }); });
if ((less(element(q2_102923, 0.0), to_102922, 3) || (({ Value t259718 = element(q2_102923, 0.0); less(t259718, Value((num(from3_102921) - 0.02)), 0); }) && !({ Value t259719 = element(q2_102923, 4.0); less(t259719, add(call(now4_102920, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t259721; t259721 = ({ const Value t259722 = h4_102915; const Value t259723 = get(t259722, NM(2115), SITE(171394)); if (t259723.none()) goto L259720; ({ const Value t259724[] = {element(q2_102923, 1.0), ({ const Value t259725 = element(q2_102923, 2.0); truthy(t259725) ? t259725 : Value(0.0); }), ({ const Value t259726 = self; ({ const Value t259727[] = {element(q2_102923, 3.0)}; invoke(t259726, NM(2010), SITE(171395), t259727, uint32_t(1)); }); }), Value(function(w19429, "", 0, {q2_102923, now4_102920}, 2)), (({ Value t259728 = element(q2_102923, 4.0); equal(t259728, ({ 0.0; undefined; })); }) ? null : Value(function(w19430, "", 0, {q2_102923, now4_102920}, 2))), made(SHAPE(2663), {o_102919})}; call(t259723, t259722, t259724, uint32_t(6)); }); }); L259720: t259721; });
}
}
return undefined;
}
// function 163511
Value w19432(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_102918 = c.fn->held_()[0];   
return ({ Value t259732 = get(s2_102918, NM(122), SITE(171398)); add(t259732, get(self, NM(3976), SITE(171399))); });
}
// line 163517
Value w19433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102924 = c[0]; Value id_102925 = c[1]; 
Value w_102926 = who4_102924; Value got_102927 = (truthy(element(G.BY_5162, id_102925)) ? id_102925 : ({ Value t259735 = ({ const Value t259734 = get(self, NM(2625), SITE(171402)); Value t259733 = get(t259734, NM(2038), SITE(171400)); if (!truthy(t259733)) { t259733 = Value(object()); set(t259734, NM(2038), t259733, SITE(171401)); } t259733; }); f5860(t259735, who4_102924, id_102925, get(get(self, NM(167), SITE(171403)), NM(115), SITE(171404)), undefined); }));
if (truthy(got_102927)) {
(void)({ const Value t259736 = self; ({ const Value t259737[] = {w_102926, got_102927}; invoke(t259736, NM(3938), SITE(171405), t259737, uint32_t(2)); }); });
}
return undefined;
}
// ctx 163521
Value w19434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2664), {get(self, NM(445), SITE(171406)), get(self, NM(425), SITE(171407)), get(get(self, NM(167), SITE(171408)), NM(115), SITE(171409)), ({ const Value t259738 = get(get(self, NM(554), SITE(171410)), NM(1021), SITE(171411)); truthy(t259738) ? t259738 : Value(0.0); }), get(get(self, NM(167), SITE(171412)), NM(910), SITE(171413))});
}
// function 163805
Value w19486(const Call& c) { (void)c;   const Value run9_103007 = c.fn->held_()[0];  Value b_103094 = c[0]; 
return Value((std::fabs((num(get(run9_103007, NM(853), SITE(172028))) - num(b_103094))) * 1.6));
}
// shows 163980
Value w19524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103201 = c[0]; 
return ({ const Value t260654 = ({ const bool t260653 = equal(({ Value t260648; t260648 = ({ const Value t260649 = v_103201; if (t260649.none()) goto L260647; get(t260649, NM(1954), SITE(172316)); }); L260647: t260648; }), TX(192)); t260653 ? Value(t260653) : ({ Value t260651; t260651 = ({ const Value t260652 = v_103201; if (t260652.none()) goto L260650; get(t260652, NM(419), SITE(172317)); }); L260650: t260651; }); }); !truthy(t260654) ? t260654 : Value(!looseEqual(get(v_103201, NM(110), SITE(172318)), null)); });
}
// function 164024
Value w19538(const Call& c) { (void)c;     Value l_103234 = c[0]; 
return Value(equal(get(l_103234, NM(1019), SITE(172453)), TX(3025)));
}
// bale 165137
Value f19708(double a2_103743, double y_103744, Value p_103721, Value R3_103723) { 
(void)({ const Value t261976 = p_103721; ({ const Value t261977[] = {Value(a2_103743), Value(y_103744), Value(0.92), Value(0.46), ({ const Value t261978 = p_103721; ({ const Value t261979[] = {Value(0.0), Value((y_103744 + 0.46)), Value(0.0), Value(y_103744), listed({Value(0.0), TX(16928)}), listed({Value(1.0), TX(16929)})}; invoke(t261978, NM(236), SITE(173292), t261979, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t261976, NM(126), SITE(173293), t261977, uint32_t(7)); }); });
{ double i_103745 = 0.0;
for (; (i_103745 < 26.0); (i_103745 = (i_103745 + 1.0))) {
{
double u_103746 = ((a2_103743 + 0.05) + (num(call(R3_103723, undefined, nullptr, uint32_t(0))) * 0.74)); double v_103747 = ((y_103744 + 0.05) + (num(call(R3_103723, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t261981 = p_103721; ({ const Value t261982[] = {listed({listed({Value(u_103746), Value(v_103747)}), listed({Value((u_103746 + 0.1)), Value((v_103747 + (0.03 * (num(call(R3_103723, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(16930), Value(0.008)}; invoke(t261981, NM(183), SITE(173294), t261982, uint32_t(3)); }); });
}
} }
for (Walk t261983(listed({Value(0.26), Value(0.66)})); t261983.next();) { Value q2_103748 = t261983.now();
(void)({ const Value t261984 = p_103721; ({ const Value t261985[] = {listed({listed({add(Value(a2_103743), q2_103748), Value(y_103744)}), listed({add(Value(a2_103743), q2_103748), Value((y_103744 + 0.46))})}), TX(4068), Value(0.012)}; invoke(t261984, NM(183), SITE(173295), t261985, uint32_t(3)); }); });
}
return undefined;
}
// n0 166420
Value f19859(double s2_104458) { Globals& G = *now_; 
return (truthy(s2_104458) ? add(element(G.LOTTIME_5331, (s2_104458 - 1.0)), Value(0.04)) : Value(0.55));
}
// back 168634
Value w20199(const Call& c) { Globals& G = *now_; (void)c;     Value p_105587 = c[0]; 
(void)({ const Value t266830[] = {p_105587, Value(1.5), Value(0.42)}; call(G.board8_5440, undefined, t266830, uint32_t(3)); });
(void)({ const Value t266831 = p_105587; ({ const Value t266832[] = {Value(0.115), Value(0.3), Value(function(w20200, "", 1, {}, 2))}; invoke(t266831, NM(431), SITE(176366), t266832, uint32_t(3)); }); });
return undefined;
}
// eye3 169119
Value w20245(const Call& c) { Globals& G = *now_; (void)c;     Value p_105767 = c[0]; Value a2_105768 = c[1]; Value y_105769 = c[2]; Value t267175 = c[3]; if (t267175.undef()) t267175 = Value(object()); Value o_105770 = t267175; 
(void)({ const Value t267176 = p_105767; ({ const Value t267177[] = {Value((num(a2_105768) - 0.035)), y_105769, Value(0.07), Value(0.5), TX(1636)}; invoke(t267176, NM(126), SITE(176603), t267177, uint32_t(5)); }); });
(void)({ const Value t267178 = p_105767; ({ const Value t267179[] = {Value((num(a2_105768) - 0.13)), add(y_105769, Value(0.5)), Value(0.26), Value(0.17), TX(4480), G.INK21_5463, Value(0.02)}; invoke(t267178, NM(126), SITE(176604), t267179, uint32_t(7)); }); });
(void)({ const Value t267180 = p_105767; ({ const Value t267181[] = {add(a2_105768, Value(0.06)), add(y_105769, Value(0.585)), Value(0.045), TX(1519)}; invoke(t267180, NM(112), SITE(176605), t267181, uint32_t(4)); }); });
(void)({ const Value t267182 = p_105767; ({ const Value t267183[] = {add(a2_105768, Value(0.06)), add(y_105769, Value(0.585)), Value(0.022), (equal(get(o_105770, NM(101), SITE(176606)), Value(0.0)) ? TX(17556) : TX(5744)), Value(0.0)}; invoke(t267182, NM(112), SITE(176607), t267183, uint32_t(5)); }); });
return undefined;
}
// function 169282
Value w20275(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105904 = c[0]; 
return ({ const Value t267466[] = {p2_105904, made(SHAPE(570), {TX(4073)})}; call(G.mug_1529, undefined, t267466, uint32_t(2)); });
}
// function 169286
Value w20276(const Call& c) { (void)c;     Value p_105905 = c[0]; 
return ({ const Value t267467 = p_105905; ({ const Value t267468[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t267467, NM(314), SITE(176736), t267468, uint32_t(5)); }); });
}
// function 169374
Value w20294(const Call& c) { (void)c;   const Value s2_105950 = c.fn->held_()[0];  Value p2_105952 = c[0]; 
(void)({ const Value t267592 = p2_105952; ({ const Value t267593[] = {s2_105950, Value(0.25), Value(0.02), Value(0.2), TX(17617), TX(11), Value(500.0)}; invoke(t267592, NM(122), SITE(176815), t267593, uint32_t(7)); }); });
return undefined;
}
// over 169807
Value w20370(const Call& c) { (void)c;     Value p_106118 = c[0]; 
return ({ const Value t268203 = p_106118; ({ const Value t268204[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t268203, NM(314), SITE(177080), t268204, uint32_t(5)); }); });
}
// function 170244
Value w20442(const Call& c) { (void)c;   const Value q3_106298 = c.fn->held_()[0];  Value b_106302 = c[0]; 
return ({ const Value t268813 = q3_106298; ({ const Value t268814[] = {b_106302}; invoke(t268813, NM(57), SITE(177336), t268814, uint32_t(1)); }); });
}
// live 170564
Value w20501(const Call& c) { Globals& G = *now_; (void)c;     Value p_106490 = c[0]; Value t_106491 = c[1]; Value q3_106492 = c[2]; 
double y_106493 = (num(get(q3_106492, NM(200), SITE(177530))) * 0.52); Value u_106494 = ({ const Value t269213[] = {q3_106492, t_106491, Value(0.5), Value(0.9)}; call(G.since_5511, undefined, t269213, uint32_t(4)); }); double x_106495 = (0.3 - (0.11 * (1.0 - num(u_106494))));
(void)({ const Value t269214 = p_106490; ({ const Value t269215[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_106492, NM(200), SITE(177531)), Value(function(w20502, "", 1, {Value(x_106495), Value(y_106493)}, 2))}; invoke(t269214, NM(290), SITE(177532), t269215, uint32_t(5)); }); });
{ double i_106497 = 0.0;
for (; (i_106497 < 9.0); (i_106497 = (i_106497 + 1.0))) {
{
double v_106498 = Jmod(num(({ double t269218 = (num(t_106491) * 0.55); add(Value(t269218), ({ const Value t269217[] = {Value(i_106497), Value(3.0)}; call(G.hash_224, undefined, t269217, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269219 = p_106490; ({ const Value t269220[] = {Value((0.45 + (0.05 * num(({ const Value t269221[] = {Value(i_106497), Value(1.0)}; call(G.hash_224, undefined, t269221, uint32_t(2)); }))))), Value(((y_106493 - 0.02) - ((y_106493 * v_106498) * v_106498))), Value(0.007), Value(0.006), glue({TX(17907), Value((1.0 - v_106498)), TX(21)}), Value(0.0)}; invoke(t269219, NM(126), SITE(177533), t269220, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 172071
Value w20772(const Call& c) { (void)c;     Value o_107194 = c[0]; const Value t271509 = listOf(c[1]); Value k_107195 = element(t271509, 0.0); Value v_107196 = element(t271509, 1.0); 
return ({ ({ const Value t271511 = add(({ const Value t271510 = element(o_107194, k_107195); truthy(t271510) ? t271510 : Value(0.0); }), v_107196); put(o_107194, k_107195, t271511); t271511; }); (o_107194); });
}
// function 172093
Value w20780(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107210 = c[0]; 
return ({ const Value t271550 = self; ({ const Value t271551[] = {c2_107210}; invoke(t271550, NM(1380), SITE(179449), t271551, uint32_t(1)); }); });
}
// season 172264
Value w20862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107407 = c[0]; 
Value g_107408 = element(get(v_107407, NM(1955), SITE(180052)), 0.0); Value main_107409 = ({ const Value t272137 = get(g_107408, NM(1952), SITE(180053)); ({ const Value t272138[] = {Value(function(w20863, "", 1, {}, 2))}; invoke(t272137, NM(355), SITE(180054), t272138, uint32_t(1)); }); });
return made(SHAPE(2882), {get(v_107407, NM(1938), SITE(180055)), TX(18338), glue({({ const Value t272139 = self; invoke(t272139, NM(341), SITE(180056), nullptr, uint32_t(0)); }), TX(18210), ({ const Value t272140[] = {get(v_107407, NM(37), SITE(180057))}; call(G.h3_5539, undefined, t272140, uint32_t(1)); }), TX(18316), ({ const Value t272141 = self; ({ const Value t272142[] = {g_107408, ({ const Value t272143 = get(g_107408, NM(1952), SITE(180058)); ({ const Value t272144[] = {Value(function(w20864, "", 1, {main_107409}, 2))}; invoke(t272143, NM(52), SITE(180059), t272144, uint32_t(1)); }); })}; invoke(t272141, NM(82), SITE(180060), t272142, uint32_t(2)); }); }), TX(18326), ({ const Value t272147 = ({ const Value t272145 = get(v_107407, NM(1835), SITE(180061)); ({ const Value t272146[] = {Value(function(w20865, "", 1, {}, 2))}; invoke(t272145, NM(16), SITE(180062), t272146, uint32_t(1)); }); }); ({ const Value t272148[] = {TX(2)}; invoke(t272147, NM(17), SITE(180063), t272148, uint32_t(1)); }); }), TX(2705)}), (truthy(main_107409) ? ({ const Value t272149 = self; ({ const Value t272150[] = {main_107409, get(main_107409, NM(476), SITE(180064))}; invoke(t272149, NM(1961), SITE(180065), t272150, uint32_t(2)); }); }) : TX(2))});
}
// function 172382
Value w20909(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_107486 = c.fn->held_()[0];  const Value t272488 = listOf(c[0]); Value w_107496 = element(t272488, 0.0); Value t_107497 = element(t272488, 1.0); 
return ({ const Value t272489 = get(self, NM(167), SITE(180367)); ({ const Value t272490[] = {({ const Value t272491[] = {get(q2_107486, NM(49), SITE(180368)), w_107496, t_107497}; call(G.lineId_4591, undefined, t272491, uint32_t(3)); })}; invoke(t272489, NM(57), SITE(180369), t272490, uint32_t(1)); }); });
}
// function 173335
Value w20992(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107626 = c.fn->held_()[0];  Value e_107627 = c[0]; 
if (G.passing_5639) {
return undefined;
}
if (truthy(({ const Value t273123 = G.eaten_5642; ({ const Value t273124[] = {get(e_107627, NM(2359), SITE(180966))}; invoke(t273123, NM(57), SITE(180967), t273124, uint32_t(1)); }); }))) {
(void)(G.upAt_5648 = ({ const Value t273125 = global(NM(1028), SITE(180968)); invoke(t273125, NM(939), SITE(180969), nullptr, uint32_t(0)); }));
}
Value l_107628 = G.late2_5644;
(void)(G.late2_5644 = null);
if (truthy(({ const Value t273133 = ({ const Value t273129 = ({ const Value t273127 = ({ const Value t273126 = l_107628; !truthy(t273126) ? t273126 : Value(!truthy(G.maybe_5643)); }); !truthy(t273127) ? t273127 : Value(equal(n3_107626, TX(4812))); }); !truthy(t273129) ? t273129 : Value(({ Value t273128 = get(e_107627, NM(2359), SITE(180970)); equal(t273128, get(get(l_107628, NM(216), SITE(180971)), NM(2359), SITE(180972))); })); }); !truthy(t273133) ? t273133 : Value(({ double t273132 = ({ Value t273131 = ({ const Value t273130[] = {e_107627}; call(G.fingerTime_46, undefined, t273130, uint32_t(1)); }); (num(t273131) - num(get(l_107628, NM(53), SITE(180973)))); }); (t273132 <= G.HELD2_5641); })); }))) {
{
(void)({ const Value t273134 = G.eaten_5642; ({ const Value t273135[] = {get(e_107627, NM(2359), SITE(180974))}; invoke(t273134, NM(496), SITE(180975), t273135, uint32_t(1)); }); });
(void)(G.passing_5639 = true);
(void)({ const Value t273136 = get(l_107628, NM(504), SITE(180976)); ({ const Value t273137[] = {({ const Value t273138[] = {TX(4812), made(SHAPE(2898), {get(e_107627, NM(2359), SITE(180977))})}; construct(global(NM(2455), SITE(180978)), t273138, uint32_t(2)); })}; invoke(t273136, NM(2457), SITE(180979), t273137, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
(void)(G.upAt_5648 = Value((-9000000000.0)));
if (equal(get(get(l_107628, NM(96), SITE(180980)), NM(49), SITE(180981)), TX(657))) {
{
(void)({ const Value t273139[] = {get(l_107628, NM(96), SITE(180982)), get(l_107628, NM(216), SITE(180983))}; call(G.handTo_5640, undefined, t273139, uint32_t(2)); });
(void)(G.passing_5639 = true);
(void)({ const Value t273140 = get(l_107628, NM(96), SITE(180984)); ({ const Value t273141[] = {({ const Value t273142[] = {TX(4812), made(SHAPE(2898), {get(e_107627, NM(2359), SITE(180985))})}; construct(global(NM(2455), SITE(180986)), t273142, uint32_t(2)); })}; invoke(t273140, NM(2457), SITE(180987), t273141, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
}
} else {
(void)({ const Value t273143[] = {get(l_107628, NM(96), SITE(180988))}; call(G.owe_5649, undefined, t273143, uint32_t(1)); });
}
return undefined;
}
}
Value m3_107629 = G.maybe_5643;
if ((!truthy(m3_107629) || ({ Value t273144 = get(e_107627, NM(2359), SITE(180989)); !equal(t273144, get(get(m3_107629, NM(216), SITE(180990)), NM(2359), SITE(180991))); }))) {
return undefined;
}
(void)(G.maybe_5643 = null);
(void)({ const Value t273145[] = {get(m3_107629, NM(122), SITE(180993))}; call(global(NM(1214), SITE(180992)), undefined, t273145, uint32_t(1)); });
(void)({ const Value t273146 = get(get(m3_107629, NM(96), SITE(180994)), NM(18), SITE(180995)); ({ const Value t273147[] = {TX(2958)}; invoke(t273146, NM(2376), SITE(180996), t273147, uint32_t(1)); }); });
if (equal(n3_107626, TX(4813))) {
return undefined;
}
if (({ double t273150 = ({ Value t273149 = ({ const Value t273148[] = {e_107627}; call(G.fingerTime_46, undefined, t273148, uint32_t(1)); }); (num(t273149) - num(get(m3_107629, NM(53), SITE(180997)))); }); (t273150 > G.HELD2_5641); })) {
{
(void)({ const Value t273151 = G.eaten_5642; ({ const Value t273152[] = {get(e_107627, NM(2359), SITE(180998))}; invoke(t273151, NM(232), SITE(180999), t273152, uint32_t(1)); }); });
(void)(G.upAt_5648 = ({ const Value t273153 = global(NM(1028), SITE(181000)); invoke(t273153, NM(939), SITE(181001), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_107629, NM(96), SITE(181002)), NM(49), SITE(181003)), TX(657))) {
{
(void)({ const Value t273154[] = {get(m3_107629, NM(96), SITE(181004)), get(m3_107629, NM(216), SITE(181005))}; call(G.handTo_5640, undefined, t273154, uint32_t(2)); });
(void)(G.passing_5639 = true);
(void)({ const Value t273155 = get(m3_107629, NM(96), SITE(181006)); ({ const Value t273156[] = {({ const Value t273157[] = {TX(4812), made(SHAPE(2898), {get(e_107627, NM(2359), SITE(181007))})}; construct(global(NM(2455), SITE(181008)), t273157, uint32_t(2)); })}; invoke(t273155, NM(2457), SITE(181009), t273156, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
}
} else {
(void)({ const Value t273158[] = {get(m3_107629, NM(96), SITE(181010))}; call(G.owe_5649, undefined, t273158, uint32_t(1)); });
}
return undefined;
}
// setHand 173472
Value w21009(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_5670 = true);
(void)(G.heldIn_5687 = get(get(G.host3_5560, NM(939), SITE(181108)), NM(35), SITE(181109)));
(void)({ const Value t273235[] = {Value(true)}; call(G.hand6_5671, undefined, t273235, uint32_t(1)); });
(void)({ const Value t273236[] = {glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(18472)}), TX(2), Value(1800.0)}; call(G.say3_6970, undefined, t273236, uint32_t(3)); });
return undefined;
}
// off2 173672
Value w21037(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5560, NM(939), SITE(181229)), NM(2321), SITE(181230)), Value(0.0), 1) && !less(get(get(G.host3_5560, NM(939), SITE(181231)), NM(1839), SITE(181232)), Value(0.0), 2)));
}
// function 174144
Value w21141(const Call& c) { Globals& G = *now_; (void)c;     Value k_107764 = c[0]; 
return glue({({ const Value t273837 = ({ Value t273835; t273835 = ({ const Value t273836 = element(G.SAY2_3309, k_107764); if (t273836.none()) goto L273834; element(t273836, 0.0); }); L273834: t273835; }); truthy(t273837) ? t273837 : TX(2); }), TX(2765), ({ Value t273841 = ({ const Value t273838 = element(get(element(G.SITES_3319, k_107764), NM(64), SITE(181703)), 0.0); invoke(t273838, NM(1979), SITE(181704), nullptr, uint32_t(0)); }); add(t273841, ({ const Value t273839 = get(element(G.SITES_3319, k_107764), NM(64), SITE(181705)); ({ const Value t273840[] = {Value(1.0)}; invoke(t273839, NM(211), SITE(181706), t273840, uint32_t(1)); }); })); }), (truthy(({ const Value t273842 = element(G.LANDOF_5581, k_107764); truthy(t273842) ? t273842 : get(element(G.SITES_3319, k_107764), NM(78), SITE(181707)); })) ? TX(2) : TX(18617))});
}
// function 174158
Value w21152(const Call& c) { (void)c;     Value e_107776 = c[0]; 
return glue({get(e_107776, NM(64), SITE(181801)), TX(2680), get(e_107776, NM(471), SITE(181802)), TX(197), get(e_107776, NM(395), SITE(181803))});
}
// main 174235
Value w21187(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274107 = 1.0; set(G.S36_5579, NM(422), Value(t274107), SITE(181941)); t274107; });
(void)({ const Value t274108 = G.RESET_5815; invoke(t274108, NM(2327), SITE(181942), nullptr, uint32_t(0)); });
(void)({ const double t274109 = 2.0; set(G.S36_5579, NM(337), Value(t274109), SITE(181943)); t274109; });
(void)({ const Value t274110[] = {made(SHAPE(2903), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put5_5810, undefined, t274110, uint32_t(1)); });
(void)({ const Value t274111[] = {made(SHAPE(2904), {({ Obj* t274112 = object(4); copyInto(t274112, get(G.S36_5579, NM(1034), SITE(181944))); t274112->put(NM(865), Value(0.0)); t274112->put(NM(4058), Value(0.0)); t274112->put(NM(4059), Value(0.0)); Value{t274112}; }), ({ Obj* t274113 = object(2); copyInto(t274113, get(G.S36_5579, NM(2361), SITE(181945))); copyInto(t274113, ({ const Value t274114[] = {G.CONTROLS_5577, G.TOUCH_5813}; call(G.only_5814, undefined, t274114, uint32_t(2)); })); Value{t274113}; })})}; call(G.put5_5810, undefined, t274111, uint32_t(1)); });
for (Walk t274115(listed({TX(14221), TX(14219), TX(1763), TX(14224)})); t274115.next();) { Value k_107834 = t274115.now();
(void)({ const Value t274116 = G.tour_5823; ({ const Value t274117[] = {k_107834, element(G.TOUR_4520, k_107834)}; invoke(t274116, NM(448), SITE(181946), t274117, uint32_t(2)); }); });
}
(void)({ const Value t274118 = G.tour_5823; invoke(t274118, NM(371), SITE(181947), nullptr, uint32_t(0)); });
(void)f6023();
(void)f6015(undefined);
(void)f6058();
return undefined;
}
// function 174847
Value w21295(const Call& c) { (void)c;   const Value d_107923 = c.fn->held_()[0];  Value e_107926 = c[0]; 
return ({ const Value t274666 = ({ const Value t274659 = d_107923; !truthy(t274659) ? t274659 : lengthOf(({ const Value t274657 = global(NM(50), SITE(182409)); ({ const Value t274658[] = {d_107923}; invoke(t274657, NM(442), SITE(182410), t274658, uint32_t(1)); }); }), SITE(182411)); }); !truthy(t274666) ? t274666 : Value(({ Value t274665 = ({ const Value t274660 = global(NM(2598), SITE(182412)); ({ const Value t274661[] = {({ Obj* t274662 = object(1); copyInto(t274662, get(e_107926, NM(2363), SITE(182413))); Value{t274662}; })}; invoke(t274660, NM(2599), SITE(182414), t274661, uint32_t(1)); }); }); equal(t274665, ({ const Value t274663 = global(NM(2598), SITE(182415)); ({ const Value t274664[] = {d_107923}; invoke(t274663, NM(2599), SITE(182416), t274664, uint32_t(1)); }); })); })); });
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f39, "townfolk.js:46 townPieces"},
{(const void*)f180, "waterface.js:31 lake"},
{(const void*)f229, "germanydom.js:98 mast"},
{(const void*)f278, "germanyland.js:85 long5"},
{(const void*)w301, "road.js:10 function"},
{(const void*)w332, "road.js:129 function"},
{(const void*)f381, "road.js:37 beach4"},
{(const void*)w387, "road.js:43 function"},
{(const void*)w462, "roadfine.js:50 function"},
{(const void*)f480, "roadcars.js:94 ink"},
{(const void*)f545, "figure.js:171 at14"},
{(const void*)w550, "figure.js:175 function"},
{(const void*)w559, "figure.js:204 lid"},
{(const void*)w563, "figure.js:205 foil"},
{(const void*)w581, "figure.js:208 gascan"},
{(const void*)w675, "fauna.js:192 function"},
{(const void*)w875, "restplace.js:50 function"},
{(const void*)w877, "restplace.js:54 function"},
{(const void*)g1025, "stationlocal.js:124 function"}, {(const void*)w1025, "stationlocal.js:124 function"},
{(const void*)w1120, "stationwild.js:20 when"},
{(const void*)w1234, "stationwild.js:64 function"},
{(const void*)g1264, "stationrest.js:52 function"}, {(const void*)w1264, "stationrest.js:52 function"},
{(const void*)g1408, "stationmoon.js:19 function"}, {(const void*)w1408, "stationmoon.js:19 function"},
{(const void*)w1434, "stationmoon.js:30 function"},
{(const void*)w1450, "stationmoon.js:33 function"},
{(const void*)f1540, "bodylight.js:22 build2"},
{(const void*)w1574, "carart.js:1190 go4"},
{(const void*)w1597, "carart.js:1236 bezierCurveTo"},
{(const void*)w1736, "clouds.js:220 function"},
{(const void*)f1839, "roadpaint.js:16 far7"}, {(const void*)w1839, "roadpaint.js:16 far7"},
{(const void*)w1954, "light.js:140 function"},
{(const void*)f1968, "lightview.js:36 dazzle"},
{(const void*)f1989, "roadview.js:244 ocean"},
{(const void*)w2225, "roadview.js:170 function"},
{(const void*)w2295, "roadview.js:296 function"},
{(const void*)w2310, "roadview.js:569 function"},
{(const void*)w2318, "roadview.js:689 function"},
{(const void*)f2417, "nevadaview.js:115 ok2"},
{(const void*)f2435, "nevadaview.js:141 googie"},
{(const void*)w2505, "nevadaland.js:129 function"},
{(const void*)f2634, "africaview.js:97 r"}, {(const void*)w2634, "africaview.js:97 r"},
{(const void*)f2678, "stalls.js:48 stallRow"},
{(const void*)w2693, "africamarket.js:68 function"},
{(const void*)w2709, "asiaview.js:86 function"},
{(const void*)f2805, "asiaplaces.js:86 tiled"},
{(const void*)w2826, "asiaplaces.js:133 function"},
{(const void*)f2925, "floridaview.js:317 r"}, {(const void*)w2925, "floridaview.js:317 r"},
{(const void*)f3077, "mooncity.js:79 r"},
{(const void*)w3089, "mooncity.js:97 function"},
{(const void*)w3108, "mooncity.js:110 function"},
{(const void*)f3155, "mooncity.js:151 rock3"},
{(const void*)w3288, "moonlockview.js:101 function"},
{(const void*)f3317, "moonrest.js:31 leg3"},
{(const void*)w3403, "japankit.js:170 function"},
{(const void*)w3427, "japantokyo.js:53 function"},
{(const void*)w3457, "japantokyo.js:126 function"},
{(const void*)f3519, "japantokyo.js:214 bed2"},
{(const void*)f3524, "japantokyo.js:217 area5"},
{(const void*)w3550, "japantowns.js:23 function"},
{(const void*)w3564, "japantowns.js:40 function"},
{(const void*)f3614, "japanplaces.js:9 r"},
{(const void*)f3677, "coarse.js:61 banks"},
{(const void*)w3692, "steam.js:9 function"},
{(const void*)f3797, "bridges.js:48 away3"},
{(const void*)f3850, "sites.js:335 oo"},
{(const void*)f3905, "stop.js:35 P14"},
{(const void*)f3917, "backs.js:17 paintBack"},
{(const void*)f3946, "form3.js:74 rest2"},
{(const void*)w3969, "form3.js:140 function"},
{(const void*)w3980, "form3.js:151 function"},
{(const void*)w4102, "houses.js:47 function"},
{(const void*)f4185, "meet.js:17 col"},
{(const void*)f4252, "tokyo.js:24 mast4"},
{(const void*)f4261, "tokyo.js:35 up6"}, {(const void*)w4261, "tokyo.js:35 up6"},
{(const void*)f4330, "skin.js:18 full"},
{(const void*)w4360, "solid.js:8 draw"},
{(const void*)w4363, "solid.js:9 draw"},
{(const void*)w4372, "solid.js:12 function"},
{(const void*)f4373, "solid.js:16 outline"},
{(const void*)f4403, "solid.js:43 uH"}, {(const void*)w4403, "solid.js:43 uH"},
{(const void*)w4488, "solid.js:93 function"},
{(const void*)f4876, "builder.js:34 start3"},
{(const void*)w4908, "builder.js:69 ok"},
{(const void*)f4954, "story.js:537 waiting"}, {(const void*)w4954, "story.js:537 waiting"},
{(const void*)w5042, "career.js:422 function"},
{(const void*)f5068, "career.js:533 clear2"},
{(const void*)w5207, "career.js:936 function"},
{(const void*)f5285, "shoprudy.js:48 bury"},
{(const void*)w5338, "shopunder.js:33 at"},
{(const void*)w5391, "shopollie.js:72 function"},
{(const void*)f5448, "shopdrive.js:36 f3"},
{(const void*)w5469, "shopdrive.js:48 function"},
{(const void*)w5470, "shopdrive.js:48 function"},
{(const void*)w5514, "shophome.js:64 function"},
{(const void*)w5537, "shophome.js:72 function"},
{(const void*)w5770, "shopacts.js:31 function"},
{(const void*)f5795, "shopacts.js:61 hoisting"},
{(const void*)w5801, "shopacts.js:67 function"},
{(const void*)w5837, "shopacts.js:133 fx"},
{(const void*)w5840, "shopacts.js:141 function"},
{(const void*)w5904, "shopdeal.js:91 function"},
{(const void*)w5919, "shopdeal.js:113 function"},
{(const void*)w6001, "storyart.js:152 function"},
{(const void*)f6061, "main.js:443 front5"},
{(const void*)w6155, "draw.js:85 constructor"},
{(const void*)w6245, "draw.js:265 function"},
{(const void*)w6246, "draw.js:266 function"},
{(const void*)f6257, "dials2.js:12 mph"},
{(const void*)w6280, "dials2.js:56 function"},
{(const void*)w6357, "dials2.js:264 function"},
{(const void*)w6392, "dials2.js:351 function"},
{(const void*)w6395, "dials2.js:357 max"},
{(const void*)w6413, "dials2.js:393 back"},
{(const void*)w6441, "swaps.js:420 function"},
{(const void*)w6532, "dials.js:151 oilT"},
{(const void*)w6538, "dials.js:161 back"},
{(const void*)w6607, "dials.js:335 back"},
{(const void*)w6638, "dials.js:390 live"},
{(const void*)w6698, "dials.js:452 live"},
{(const void*)w6774, "clocks.js:37 num"},
{(const void*)w6847, "clocks.js:244 face4"},
{(const void*)w6860, "clocks.js:271 depth"},
{(const void*)w6903, "report.js:20 function"},
{(const void*)w6919, "report.js:42 function"},
{(const void*)w6955, "noise.js:2 ease"},
{(const void*)w7017, "tunnelwall.js:15 kitOf2"},
{(const void*)w7069, "leafwork.js:51 workOf"},
{(const void*)w7070, "mould.js:7 colourOf"},
{(const void*)w7071, "mould.js:8 parse"},
{(const void*)w7587, "germanylittles.js:4 out"},
{(const void*)w7653, "germanylittles.js:111 breakdown"},
{(const void*)w7654, "germanylittles.js:111 function"},
{(const void*)w7742, "roadhorn.js:20 quick"},
{(const void*)f7804, "roadfast.js:76 far7"},
{(const void*)w7914, "roadhand.js:13 lane"},
{(const void*)w7955, "roadhand.js:137 meets"},
{(const void*)w8086, "figure.js:62 squeeze"},
{(const void*)w8246, "roadside.js:53 rail"},
{(const void*)w8258, "roadside.js:79 track"},
{(const void*)w8341, "roadstop.js:48 tint"},
{(const void*)g8478, "stationplays.js:68 function"}, {(const void*)w8478, "stationplays.js:68 function"},
{(const void*)w8610, "stationlife.js:76 q2"},
{(const void*)w8654, "stationlife.js:128 step"},
{(const void*)w8737, "stationlife.js:224 function"},
{(const void*)w8821, "roadsky.js:34 step"},
{(const void*)w8858, "roadherd.js:22 function"},
{(const void*)w8907, "paint.js:79 function"},
{(const void*)w8971, "carart.js:1320 function"},
{(const void*)w8990, "carart.js:1335 function"},
{(const void*)w9032, "shopthings.js:1 TAU"},
{(const void*)w9161, "roadage.js:123 function"},
{(const void*)w9478, "weatherview.js:179 grit"},
{(const void*)w9484, "shopthings.js:18 field"},
{(const void*)w9567, "shopthings.js:128 function"},
{(const void*)w9595, "shopwrecks.js:8 function"},
{(const void*)w9654, "roaddust.js:7 dustOf"},
{(const void*)f9770, "roadview.js:115 arm3"},
{(const void*)w9936, "alpsland.js:19 function"},
{(const void*)w9966, "alpsland.js:88 wet3"},
{(const void*)w10031, "alpslittles.js:53 carver"},
{(const void*)f10091, "nevadaview.js:11 X"}, {(const void*)w10091, "nevadaview.js:11 X"},
{(const void*)w10137, "nevadaview.js:151 people2"},
{(const void*)w10154, "nevadaview.js:203 function"},
{(const void*)w10224, "nevadaview.js:295 nosedown"},
{(const void*)w10278, "nevadaland.js:31 tamarisk"},
{(const void*)w10292, "nevadaland.js:104 rooms"},
{(const void*)w10340, "nevadaregions.js:50 species"},
{(const void*)w10344, "nevadaregions.js:65 species"},
{(const void*)w10403, "nevadasights.js:38 rockdome"},
{(const void*)w10498, "nevadasights.js:148 digsite"},
{(const void*)w10648, "nevadalittles.js:162 function"},
{(const void*)f10692, "nevadacity.js:48 w"},
{(const void*)w10803, "africaplants.js:32 fever"},
{(const void*)w10827, "africahouses.js:58 roofbags"},
{(const void*)w10835, "africalittles.js:18 sackOf"},
{(const void*)w10940, "africaview.js:9 dam"},
{(const void*)w11109, "africamarket.js:40 function"},
{(const void*)w11126, "africamarket.js:78 function"},
{(const void*)w11142, "asiaview.js:14 curve"},
{(const void*)w11164, "asiaview.js:44 banana2"},
{(const void*)w11184, "asiaview.js:68 function"},
{(const void*)w11226, "asiaview.js:273 function"},
{(const void*)w11247, "asiaview.js:303 function"},
{(const void*)w11300, "asiaview.js:422 roof"},
{(const void*)w11357, "asiaplaces.js:187 function"},
{(const void*)f11439, "africaplaces.js:94 band5"},
{(const void*)w11468, "africaplaces.js:148 rosehouses"},
{(const void*)w11502, "africaplaces.js:184 function"},
{(const void*)w11526, "africaplaces.js:217 carpets"},
{(const void*)w11567, "africa.js:32 harvest"},
{(const void*)w11833, "floridaview.js:214 conchbar"},
{(const void*)w11848, "floridaview.js:233 surfers"},
{(const void*)w11917, "floridaview.js:353 shade"},
{(const void*)w11941, "floridaplaces.js:32 lagoon"},
{(const void*)w11947, "floridaplaces.js:41 flat5"},
{(const void*)w12117, "floridacity.js:25 r"},
{(const void*)w12132, "floridacity.js:52 function"},
{(const void*)w12534, "moonsights.js:16 function"},
{(const void*)w12683, "japankit.js:15 ajisai"},
{(const void*)w12724, "japankit.js:82 chochin"},
{(const void*)f12795, "japantokyo.js:153 fl"},
{(const void*)w12806, "japantokyo.js:156 function"},
{(const void*)w12828, "japantowns.js:43 storehouse"},
{(const void*)w12862, "japanplaces.js:35 kannon"},
{(const void*)w12876, "japanplaces.js:43 footbridge"},
{(const void*)w13134, "japan.js:91 function"},
{(const void*)w13140, "track.js:8 reset"},
{(const void*)w13172, "stamps.js:24 function"},
{(const void*)w13199, "stamps.js:77 function"},
{(const void*)w13250, "rails.js:73 wagon"},
{(const void*)w13296, "sites.js:31 bar"},
{(const void*)w13302, "sites.js:40 wheels"},
{(const void*)w13411, "sites.js:200 up"},
{(const void*)w13584, "moon.js:89 function"},
{(const void*)w13604, "moon.js:110 lock"},
{(const void*)w13692, "moon.js:158 function"},
{(const void*)w13744, "moon.js:190 look"},
{(const void*)f13779, "moon.js:238 P14"},
{(const void*)w13995, "scene.js:105 function"},
{(const void*)f14004, "scene.js:113 up6"},
{(const void*)f14012, "scene.js:116 pt"},
{(const void*)w14034, "scene.js:124 function"},
{(const void*)f14066, "scene.js:152 U2"},
{(const void*)w14268, "pen.js:28 lb"},
{(const void*)w14365, "traffic.js:137 nose"},
{(const void*)w14374, "traffic.js:159 rungs"},
{(const void*)w14389, "traffic.js:190 lid"},
{(const void*)w14404, "traffic.js:226 first"},
{(const void*)w14405, "traffic.js:227 back"},
{(const void*)w14410, "traffic.js:235 lid"},
{(const void*)w14491, "traffic.js:360 back"},
{(const void*)w14618, "traffic.js:595 first"},
{(const void*)w14621, "traffic.js:600 back"},
{(const void*)w14628, "traffic.js:609 face"},
{(const void*)w14651, "traffic.js:639 nose"},
{(const void*)w14666, "traffic.js:657 first"},
{(const void*)w14786, "young.js:14 box6"},
{(const void*)w14798, "young.js:27 vent3"},
{(const void*)w14866, "young.js:638 bonnet"},
{(const void*)w14902, "street.js:90 dash"},
{(const void*)w14950, "street.js:526 bonnet"},
{(const void*)w15078, "cars3.js:300 front"},
{(const void*)w15161, "groupc.js:140 draw"},
{(const void*)w15168, "hoods.js:7 swell"},
{(const void*)w15250, "out.js:6 add9"},
{(const void*)w15275, "out.js:26 box"},
{(const void*)w15357, "mirror.js:26 step"},
{(const void*)w15379, "herd.js:6 beat"},
{(const void*)w15461, "yard.js:22 past"},
{(const void*)w15533, "rear.js:30 glassOf"},
{(const void*)w15586, "view.js:57 function"},
{(const void*)w15618, "view.js:94 run"},
{(const void*)w15684, "room.js:51 function"},
{(const void*)w15772, "cars2.js:9 door"},
{(const void*)w15786, "cab.js:6 blank2"},
{(const void*)w15790, "cab.js:11 aside4"},
{(const void*)w15791, "cab.js:13 whole2"},
{(const void*)w15800, "cab.js:26 quiet"},
{(const void*)w15811, "cab.js:38 unlike"},
{(const void*)w15814, "cab.js:44 function"},
{(const void*)w15886, "scene.js:89 function"},
{(const void*)w15977, "scene.js:387 function"},
{(const void*)w16274, "garage.js:66 function"},
{(const void*)w16288, "garage.js:87 saw"},
{(const void*)w16310, "crowd.js:44 set"},
{(const void*)w16336, "crowd.js:154 function"},
{(const void*)w16482, "surroundlife.js:79 function"},
{(const void*)w16488, "surroundlife.js:86 function"},
{(const void*)w16546, "surroundlife.js:147 function"},
{(const void*)w16679, "surround.js:76 function"},
{(const void*)w16746, "surround.js:147 function"},
{(const void*)w16875, "station.js:40 set"},
{(const void*)f16969, "station.js:226 filter"},
{(const void*)w17037, "announcer.js:64 function"},
{(const void*)w17109, "announcer.js:126 function"},
{(const void*)w17160, "stage.js:120 function"},
{(const void*)w17313, "roaddock.js:14 keepRight"},
{(const void*)w17412, "tour.js:131 word"},
{(const void*)f17431, "tour.js:186 d"},
{(const void*)f17514, "pad.js:59 on13"},
{(const void*)w17581, "story.js:100 tease"},
{(const void*)w17624, "story.js:179 log"},
{(const void*)w17696, "story.js:304 ask"},
{(const void*)w17711, "story.js:327 lines"},
{(const void*)w17787, "story.js:446 lines"},
{(const void*)w17846, "career.js:79 The"},
{(const void*)w17879, "career.js:192 known2"},
{(const void*)w17888, "career.js:210 coatFor"},
{(const void*)w18192, "career.js:643 finalNote"},
{(const void*)w18201, "career.js:649 function"},
{(const void*)w18342, "career.js:1016 function"},
{(const void*)w18373, "career.js:1038 order"},
{(const void*)w18428, "careerrun.js:21 open"},
{(const void*)w18430, "careerrun.js:26 function"},
{(const void*)w18666, "shopollie.js:31 function"},
{(const void*)w18710, "shopollie.js:104 function"},
{(const void*)w18791, "shopollie.js:184 function"},
{(const void*)w18846, "shopdrive.js:1 plan"},
{(const void*)w18897, "shophome.js:8 function"},
{(const void*)w18907, "shophome.js:27 function"},
{(const void*)w18923, "shophome.js:37 helmet"},
{(const void*)w18966, "shophome.js:99 function"},
{(const void*)w19063, "shopshed.js:57 function"},
{(const void*)w19153, "shopshed.js:213 baked"},
{(const void*)w19194, "shoplines.js:37 about"},
{(const void*)w19232, "shoplife.js:27 at"},
{(const void*)w19346, "shopvoice.js:53 function"},
{(const void*)w19428, "shop.js:47 cues"},
{(const void*)w19432, "shop.js:48 function"},
{(const void*)w19433, "shop.js:50 line"},
{(const void*)w19434, "shop.js:51 ctx"},
{(const void*)w19486, "shop.js:97 function"},
{(const void*)w19524, "shopview.js:21 shows"},
{(const void*)w19538, "shopview.js:35 function"},
{(const void*)f19708, "firstplaces.js:69 bale"},
{(const void*)f19859, "firstevening.js:175 n0"},
{(const void*)w20199, "weekcard.js:189 back"},
{(const void*)w20245, "storyart.js:28 eye3"},
{(const void*)w20275, "storyart.js:57 function"},
{(const void*)w20276, "storyart.js:58 function"},
{(const void*)w20294, "storyart.js:70 function"},
{(const void*)w20370, "storyart.js:116 over"},
{(const void*)w20442, "storyart.js:145 function"},
{(const void*)w20501, "storyart.js:185 live"},
{(const void*)w20772, "careerview.js:146 function"},
{(const void*)w20780, "careerview.js:157 function"},
{(const void*)w20862, "careerview.js:250 season"},
{(const void*)w20909, "storyvoice.js:25 function"},
{(const void*)w20992, "main.js:232 function"},
{(const void*)w21009, "main.js:260 setHand"},
{(const void*)w21037, "main.js:284 off2"},
{(const void*)w21141, "main.js:366 function"},
{(const void*)w21152, "main.js:374 function"},
{(const void*)w21187, "main.js:407 main"},
{(const void*)w21295, "main.js:495 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
