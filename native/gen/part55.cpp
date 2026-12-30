#include "game.hpp"
// u 9785
double f70(Value x_7482, double a3_7483, double b_7484) { 
double t_7485 = Jmax(0.0, Jmin(1.0, ((num(x_7482) - a3_7483) / (b_7484 - a3_7483))));
return ((t_7485 * t_7485) * (3.0 - (2.0 * t_7485)));
}
// function 10136
Value w101(const Call& c) { (void)c;   const Value o_7760 = c.fn->held_()[0]; const double w_7758 = num(c.fn->held_()[1]);  Value p_7761 = c[0]; 
return listed({({ Value t1011 = element(p_7761, 0.0); add(t1011, Value((((truthy(o_7760) ? 1.0 : (-1.0)) * w_7758) * 2.2))); }), element(p_7761, 1.0)});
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
// function 12059
Value w196(const Call& c) { (void)c;   const Value c2_8565 = c.fn->held_()[0];  const Value t2462 = listOf(c[0]); Value x_8590 = element(t2462, 0.0); Value y_8591 = element(t2462, 1.0); Value e_8592 = c[1]; 
return ({ const Value t2463 = c2_8565; const Value t2464 = element(t2463, (truthy(e_8592) ? TX(102) : TX(103))); ({ const Value t2465[] = {x_8590, y_8591}; call(t2464, t2463, t2465, uint32_t(2)); }); });
}
// function 12068
Value w199(const Call& c) { (void)c;   const Value c2_8565 = c.fn->held_()[0];  const Value t2466 = listOf(c[0]); Value x_8596 = element(t2466, 0.0); Value y_8597 = element(t2466, 1.0); Value e_8598 = c[1]; 
return ({ const Value t2467 = c2_8565; const Value t2468 = element(t2467, (truthy(e_8598) ? TX(102) : TX(103))); ({ const Value t2469[] = {x_8596, add(y_8597, Value(0.4))}; call(t2468, t2467, t2469, uint32_t(2)); }); });
}
// crest2 13986
double f244(double u_8958, double H6_8946, Value i_8933) { Globals& G = *now_; 
return ((u_8958 < 1.0) ? (((H6_8946 * Jpow(Jmax(0.0, u_8958), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3382[] = {get(i_8933, NM(106), SITE(2159)), Value(21.0), Value((u_8958 * 5.0))}; call(G.noise_225, undefined, t3382, uint32_t(3)); }))) * Jmin(1.0, (u_8958 * 4.0)))) : (((H6_8946 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8958 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3383[] = {get(i_8933, NM(106), SITE(2160)), Value(21.0), Value((u_8958 * 5.0))}; call(G.noise_225, undefined, t3383, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8958 - 1.0) / 1.5))))));
}
// function 15045
Value w260(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9114 = num(c.fn->held_()[0]);  Value v_9117 = c[0]; Value i_9118 = c[1]; 
return Value((((num(v_9117) * num(element(G.LAMP_558, i_9118))) / 255.0) * up6_9114));
}
// function 19263
Value w330(const Call& c) { (void)c;   const Value put6_9533 = c.fn->held_()[0]; Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_9682 = c.fn->held_()[2]; const Value high4_9519 = c.fn->held_()[3]; const Value humps_9517 = c.fn->held_()[4]; const double m3_9508 = num(c.fn->held_()[5]); const Value X_9506 = c.fn->held_()[6]; const Value E2_9514 = c.fn->held_()[7]; const Value H6_9512 = c.fn->held_()[8]; const Value G16_9513 = c.fn->held_()[9]; const Value c2_9488 = c.fn->held_()[10]; const Value items_9530 = c.fn->held_()[11];  Value o_9684 = c[0]; Value i_9685 = c[1]; 
return ({ Value t4907 = ({ Value t4899 = get(o_9684, NM(7), SITE(3052)); add(t4899, Value((num(get(o_9684, NM(58), SITE(3053))) / 2.0))); }); f323(TX(173), t4907, made(SHAPE(59), {Value((({ Value t4905 = get(o_9684, NM(7), SITE(3058)); less(t4905, top2_9501->v, 0); }) ? (num(lengthOf(({ const Value t4900 = pins2_9682; ({ const Value t4901[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9501), 0)}, 2))}; invoke(t4900, NM(52), SITE(3054), t4901, uint32_t(1)); }); }), SITE(3055))) - num(i_9685)) : ({ Value t4904 = add(i_9685, Value(1.0)); (num(t4904) - num(lengthOf(({ const Value t4902 = pins2_9682; ({ const Value t4903[] = {Value(function(w332, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9501), 0)}, 2))}; invoke(t4902, NM(52), SITE(3056), t4903, uint32_t(1)); }); }), SITE(3057)))); }))), Value(Jround(num(element(f318(({ Value t4906 = get(o_9684, NM(7), SITE(3059)); add(t4906, Value((num(get(o_9684, NM(58), SITE(3060))) / 2.0))); }), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 0.0))))}), c2_9488, items_9530); });
}
// function 19263
Value w331(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9686 = c[0]; 
return Value(({ Value t4908 = get(q2_9686, NM(7), SITE(3061)); less(t4908, top2_9501->v, 0); }));
}
// function 19370
Value w350(const Call& c) { (void)c;     Value i_9749 = c[0]; 
return Value(equal(get(i_9749, NM(56), SITE(3084)), TX(47)));
}
// has9 18982
Value f362(Value c2_9800, Value k_9801, Box* REG_9423) { 
return element(element(REG_9423->v, get(c2_9800, NM(89), SITE(3153))), k_9801);
}
// sea 19027
Value f380(Value q2_9855, Box* REG_9423) { 
return f362(q2_9855, TX(199), REG_9423);
}
// cig 25658
Value w575(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value c2_10973 = c.fn->held_()[3]; const Value time_10983 = c.fn->held_()[4]; const Value disc_10980 = c.fn->held_()[5]; const Value line8_10977 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7];   
(void)({ Value t7845 = listed({listed({x_10984, add(y_10985, Value(0.02))}), listed({add(x_10984, Value(0.07)), add(y_10985, Value(0.03))})}); f556(t7845, 0.018, ({ const Value t7844[] = {TX(358)}; call(tint4_10976, undefined, t7844, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t7846 = c2_10973; invoke(t7846, NM(31), SITE(5323), nullptr, uint32_t(0)); });
{ double i_11017 = 0.0;
for (; (i_11017 < 4.0); (i_11017 = (i_11017 + 1.0))) {
{
Value u_11018 = f58(time_10983, 0.3, i_11017, Value(4.0), undefined);
(void)({ const double t7848 = (0.22 * (1.0 - num(u_11018))); set(c2_10973, NM(45), Value(t7848), SITE(5324)); t7848; });
(void)({ const Value t7849[] = {({ Value t7852 = add(x_10984, Value(0.08)); add(t7852, Value((0.08 * num(({ const Value t7850[] = {Value(({ double t7851 = (num(u_11018) * 5.0); (t7851 + i_11017); }))}; call(G.sin2_844, undefined, t7850, uint32_t(1)); }))))); }), ({ Value t7853 = add(y_10985, Value(0.05)); add(t7853, Value((num(u_11018) * 0.6))); }), Value((0.03 + (0.07 * num(u_11018)))), ({ const Value t7854[] = {TX(359)}; call(tint4_10976, undefined, t7854, uint32_t(1)); }), Value(false)}; call(disc_10980, undefined, t7849, uint32_t(5)); });
}
} }
(void)({ const Value t7855 = c2_10973; invoke(t7855, NM(38), SITE(5325), nullptr, uint32_t(0)); });
return undefined;
}
// draw 27924
Value w710(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11609 = num(c.fn->held_()[1]);  Value col_11624 = c[0]; Value w_11625 = c[1]; 
(void)({ const Value t10549 = col_11624; set(c2_11604->v, NM(158), t10549, SITE(6801)); t10549; });
(void)({ Value t10552 = c2_11604->v; ({ const Value t10551 = ({ const Value t10550[] = {w_11625, Value((0.6 / m3_11609))}; call(G.max4_920, undefined, t10550, uint32_t(2)); }); set(t10552, NM(162), t10551, SITE(6802)); t10551; }); });
(void)({ const Value t10553 = c2_11604->v; invoke(t10553, NM(163), SITE(6803), nullptr, uint32_t(0)); });
return undefined;
}
// part 28071
Value f718(Value key7_11712, Value box10_11713, Value f3_11714, Box* c2_11635, Value q2_11640, Value base10_11645, Value fine_11648, Value near13_11647, Value close3_11649, Value al_11650, Box* A3_11670, Value K_11642) { Globals& G = *now_; 
return ({ const Value t10822[] = {c2_11635->v, add(add(add(add(add(key7_11712, (truthy(get(q2_11640, NM(778), SITE(6931))) ? TX(580) : TX(581))), base10_11645), fine_11648), near13_11647), close3_11649), box10_11713, Value(function(w719, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11635), 0), al_11650, Value(reinterpret_cast<uint64_t>(A3_11670), 0), K_11642, f3_11714}, 2))}; call(G.still4_886, undefined, t10822, uint32_t(4)); });
}
// at14 30164
Value f805(Value a2_12398, Value b_12399, Value PX_12387, Value X_12396, Value z_12394, Value PY_12388, Value world_12385) { 
return listed({({ const Value t12767[] = {add(X_12396, a2_12398), add(z_12394, b_12399)}; call(PX_12387, undefined, t12767, uint32_t(2)); }), ({ const Value t12768[] = {({ const Value t12769 = world_12385; ({ const Value t12770[] = {add(X_12396, a2_12398)}; invoke(t12769, NM(40), SITE(8174), t12770, uint32_t(1)); }); }), add(z_12394, b_12399)}; call(PY_12388, undefined, t12768, uint32_t(2)); })});
}
// function 31919
Value w983(const Call& c) { (void)c;     Value S37_13029 = c[0]; 
return ({ Obj* t15009 = object(5); copyInto(t15009, ({ const Value t15010 = S37_13029; ({ const Value t15011[] = {TX(718)}; invoke(t15010, NM(907), SITE(9554), t15011, uint32_t(1)); }); })); t15009->put(NM(141), Value(1.0)); t15009->put(NM(140), Value(1.0)); t15009->put(NM(151), Value((truthy(({ const Value t15012 = S37_13029; ({ const Value t15013[] = {Value(0.5)}; invoke(t15012, NM(221), SITE(9555), t15013, uint32_t(1)); }); })) ? 1.0 : 0.0))); t15009->put(NM(132), TX(1002)); Value{t15009}; });
}
// function 32666
Value w1106(const Call& c) { (void)c;     Value a2_13291 = c[0]; 
return ({ const Value t16689 = a2_13291; ({ const Value t16690[] = {TX(974), Value(3.0)}; invoke(t16689, NM(920), SITE(10673), t16690, uint32_t(2)); }); });
}
// function 33061
Value w1157(const Call& c) { (void)c;     Value a2_13417 = c[0]; Value i_13418 = c[1]; 
return ({ const Value t17706 = a2_13417; ({ const Value t17707[] = {(truthy(i_13418) ? TX(941) : TX(60)), Value(2.0), made(SHAPE(183), {Value((truthy(i_13418) ? (-1.0) : 1.0))})}; invoke(t17706, NM(920), SITE(11365), t17707, uint32_t(3)); }); });
}
// function 33309
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13461 = c.fn->held_()[0]; const Value b_13464 = c.fn->held_()[1]; const Value x_13466 = c.fn->held_()[2]; Box* i_13465 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t18039 = S37_13461; ({ const Value t18040[] = {Value(0.3)}; invoke(t18039, NM(854), SITE(11613), t18040, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18041 = b_13464; ({ const Value t18042[] = {add(x_13466, Value((truthy(double(i32(num(i_13465->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1125, NM(111), SITE(11614)), made(SHAPE(191), {Value(true)})}; invoke(t18041, NM(916), SITE(11615), t18042, uint32_t(3)); }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33476
Value w1191(const Call& c) { (void)c;   const Value S37_13494 = c.fn->held_()[0];  Value b_13500 = c[0]; Value i_13501 = c[1]; 
return ({ const Value t18476 = b_13500; ({ const Value t18477[] = {Value(({ double t18478 = (num(get(S37_13494, NM(7), SITE(11918))) - 2.0); (t18478 + (num(i_13501) * 0.9)); })), get(b_13500, NM(108), SITE(11919)), made(SHAPE(181), {Value(2.2)})}; invoke(t18476, NM(916), SITE(11920), t18477, uint32_t(3)); }); });
}
// function 33622
Value w1212(const Call& c) { (void)c;   const Value S37_13524 = c.fn->held_()[0];  Value a2_13529 = c[0]; Value i_13530 = c[1]; 
return ({ const Value t18762 = a2_13529; ({ const Value t18763[] = {({ Value t18764 = add(get(S37_13524, NM(7), SITE(12132)), Value(3.4)); add(t18764, Value((num(i_13530) * 0.8))); }), get(S37_13524, NM(108), SITE(12133))}; invoke(t18762, NM(916), SITE(12134), t18763, uint32_t(2)); }); });
}
// function 34284
Value w1297(const Call& c) { (void)c;     Value a2_13740 = c[0]; 
return ({ const Value t20024 = a2_13740; ({ const Value t20025[] = {Value(1.0)}; invoke(t20024, NM(922), SITE(12929), t20025, uint32_t(1)); }); });
}
// function 36418
Value w1404(const Call& c) { (void)c;   const Value S37_14117 = c.fn->held_()[0];  Value a2_14124 = c[0]; Value i_14125 = c[1]; 
return listed({a2_14124, ({ Value t22429 = ({ Value t22428 = add(get(S37_14117, NM(7), SITE(14475)), Value(0.4)); add(t22428, ({ const Value t22426 = S37_14117; ({ const Value t22427[] = {Value(0.0), Value(2.4)}; invoke(t22426, NM(115), SITE(14476), t22427, uint32_t(2)); }); })); }); add(t22429, Value((num(i_14125) * 0.1))); })});
}
// function 36619
Value w1432(const Call& c) { (void)c;     Value a2_14192 = c[0]; 
(void)({ const Value t22909 = ({ 0.0; undefined; }); set(a2_14192, NM(57), t22909, SITE(14809)); t22909; });
(void)({ const Value t22910 = a2_14192; const Value t22912 = get(t22910, NM(7), SITE(14810)); const double t22913 = (num(t22912) - 1.0); set(t22910, NM(7), Value(t22913), SITE(14811)); t22913; });
return undefined;
}
// function 39529
Value w1512(const Call& c) { (void)c;   const Value C5_14497 = c.fn->held_()[0]; const Value c2_14488 = c.fn->held_()[1]; const Value q2_14494 = c.fn->held_()[2];   
(void)({ const Value t23957 = get(C5_14497, NM(181), SITE(15688)); set(c2_14488, NM(25), t23957, SITE(15689)); t23957; });
(void)({ const Value t23958 = c2_14488; ({ const Value t23959[] = {get(q2_14494, NM(96), SITE(15690))}; invoke(t23958, NM(161), SITE(15691), t23959, uint32_t(1)); }); });
return undefined;
}
// board2 39937
Value f1517(Value K_14618, double X_14619, Value g_14620) { Globals& G = *now_; 
const Value t24129 = K_14618; needObject(t24129); Value c2_14621 = get(t24129, NM(128), SITE(15918)); Value css12_14622 = get(t24129, NM(233), SITE(15919)); Value mixc16_14623 = get(t24129, NM(234), SITE(15920)); Value L3_14624 = get(t24129, NM(171), SITE(15921)); Value f3_14625 = get(t24129, NM(181), SITE(15922)); Value dz_14626 = get(t24129, NM(285), SITE(15923)); Value WHITE32_14627 = get(t24129, NM(1021), SITE(15924)); Value BLACK22_14628 = get(t24129, NM(1022), SITE(15925)); Value land_14629 = get(t24129, NM(78), SITE(15926)); Value world_14630 = get(t24129, NM(119), SITE(15927)); double z_14631 = 36.9; double m3_14632 = (num(f3_14625) / num(add(Value(z_14631), dz_14626))); Value x_14633 = ({ const Value t24130 = K_14618; ({ const Value t24131[] = {Value(X_14619), Value(z_14631)}; invoke(t24130, NM(296), SITE(15928), t24131, uint32_t(2)); }); }); Value y_14634 = ({ const Value t24132 = K_14618; ({ const Value t24133[] = {({ const Value t24134 = world_14630; ({ const Value t24135[] = {Value(X_14619)}; invoke(t24134, NM(40), SITE(15929), t24135, uint32_t(1)); }); }), Value(z_14631)}; invoke(t24132, NM(297), SITE(15930), t24133, uint32_t(2)); }); }); double up6_14635 = (2.5 * m3_14632); double R3_14636 = 12.5; double lit6_14637 = (0.5 + (0.5 * (1.0 - num(get(L3_14624, NM(326), SITE(15931)))))); bool usa_14638 = equal(({ Value t24137; t24137 = ({ const Value t24138 = get(get(world_14630, NM(78), SITE(15932)), NM(583), SITE(15933)); if (t24138.none()) goto L24136; get(t24138, NM(584), SITE(15934)); }); L24136: t24137; }), TX(1350));
if ((less(x_14633, Value((num(get(get(K_14618, NM(82), SITE(15935)), NM(7), SITE(15936))) - 30.0)), 0) || less(x_14633, add(get(K_14618, NM(300), SITE(15937)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_14629; undefined; });
(void)({ const Value t24140 = ({ const Value t24139[] = {get(L3_14624, NM(48), SITE(15938)), Value(0.9)}; call(css12_14622, undefined, t24139, uint32_t(2)); }); set(c2_14621, NM(158), t24140, SITE(15939)); t24140; });
(void)({ const double t24141 = 1.2; set(c2_14621, NM(162), Value(t24141), SITE(15940)); t24141; });
(void)({ const Value t24142 = c2_14621; invoke(t24142, NM(159), SITE(15941), nullptr, uint32_t(0)); });
(void)({ const Value t24143 = c2_14621; ({ const Value t24144[] = {x_14633, y_14634}; invoke(t24143, NM(166), SITE(15942), t24144, uint32_t(2)); }); });
(void)({ const Value t24145 = c2_14621; ({ const Value t24146[] = {x_14633, Value(((num(y_14634) - up6_14635) + (R3_14636 * 0.6)))}; invoke(t24145, NM(165), SITE(15943), t24146, uint32_t(2)); }); });
(void)({ const Value t24147 = c2_14621; invoke(t24147, NM(163), SITE(15944), nullptr, uint32_t(0)); });
(void)({ const Value t24148 = c2_14621; invoke(t24148, NM(159), SITE(15945), nullptr, uint32_t(0)); });
if (usa_14638) {
{
(void)({ const Value t24149 = c2_14621; ({ const Value t24150[] = {x_14633, Value(((num(y_14634) - up6_14635) - R3_14636))}; invoke(t24149, NM(166), SITE(15946), t24150, uint32_t(2)); }); });
(void)({ const Value t24151 = c2_14621; ({ const Value t24152[] = {add(x_14633, Value(R3_14636)), Value((num(y_14634) - up6_14635))}; invoke(t24151, NM(165), SITE(15947), t24152, uint32_t(2)); }); });
(void)({ const Value t24153 = c2_14621; ({ const Value t24154[] = {x_14633, Value(((num(y_14634) - up6_14635) + R3_14636))}; invoke(t24153, NM(165), SITE(15948), t24154, uint32_t(2)); }); });
(void)({ const Value t24155 = c2_14621; ({ const Value t24156[] = {Value((num(x_14633) - R3_14636)), Value((num(y_14634) - up6_14635))}; invoke(t24155, NM(165), SITE(15949), t24156, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24157 = c2_14621; ({ const Value t24158[] = {x_14633, Value(((num(y_14634) - up6_14635) - (R3_14636 * 1.05)))}; invoke(t24157, NM(166), SITE(15950), t24158, uint32_t(2)); }); });
(void)({ const Value t24159 = c2_14621; ({ const Value t24160[] = {add(x_14633, Value((R3_14636 * 1.1))), Value(((num(y_14634) - up6_14635) + (R3_14636 * 0.8)))}; invoke(t24159, NM(165), SITE(15951), t24160, uint32_t(2)); }); });
(void)({ const Value t24161 = c2_14621; ({ const Value t24162[] = {Value((num(x_14633) - (R3_14636 * 1.1))), Value(((num(y_14634) - up6_14635) + (R3_14636 * 0.8)))}; invoke(t24161, NM(165), SITE(15952), t24162, uint32_t(2)); }); });
}
}
(void)({ const Value t24163 = c2_14621; invoke(t24163, NM(164), SITE(15953), nullptr, uint32_t(0)); });
(void)({ const Value t24166 = ({ const Value t24164[] = {({ const Value t24165[] = {get(L3_14624, NM(78), SITE(15954)), (usa_14638 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE32_14627), Value((0.85 * lit6_14637))}; call(mixc16_14623, undefined, t24165, uint32_t(3)); })}; call(css12_14622, undefined, t24164, uint32_t(1)); }); set(c2_14621, NM(25), t24166, SITE(15955)); t24166; });
(void)({ const Value t24167 = c2_14621; invoke(t24167, NM(161), SITE(15956), nullptr, uint32_t(0)); });
(void)({ const Value t24168 = TX(82); set(c2_14621, NM(156), t24168, SITE(15957)); t24168; });
(void)({ const Value t24171 = (usa_14638 ? TX(336) : ({ const Value t24169[] = {({ const Value t24170[] = {get(L3_14624, NM(78), SITE(15958)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_14637)}; call(mixc16_14623, undefined, t24170, uint32_t(3)); })}; call(css12_14622, undefined, t24169, uint32_t(1)); })); set(c2_14621, NM(158), t24171, SITE(15959)); t24171; });
(void)({ const double t24172 = (usa_14638 ? 1.2 : 2.4); set(c2_14621, NM(162), Value(t24172), SITE(15960)); t24172; });
(void)({ const Value t24173 = c2_14621; invoke(t24173, NM(163), SITE(15961), nullptr, uint32_t(0)); });
Value B12_14639 = ({ const Value t24178 = ({ Value t24175; t24175 = ({ const Value t24176 = get(get(get(K_14618, NM(119), SITE(15962)), NM(78), SITE(15963)), NM(1014), SITE(15964)); if (t24176.none()) goto L24174; element(t24176, get(g_14620, NM(135), SITE(15965))); }); L24174: t24175; }); truthy(t24178) ? t24178 : ({ Value t24177 = G.BEASTS_950; element(t24177, get(g_14620, NM(135), SITE(15966))); }); });
if (!truthy(B12_14639)) {
return undefined;
}
Value dark5_14640 = TX(336); Value tall2_14641 = ({ const Value t24179 = get(B12_14639, NM(999), SITE(15967)); truthy(t24179) ? t24179 : get(B12_14639, NM(428), SITE(15968)); }); double k_14642 = (({ double t24180 = (10.5 / num(tall2_14641)); Jmin(t24180, (14.0 / (truthy(get(B12_14639, NM(299), SITE(15971))) ? (num(get(B12_14639, NM(299), SITE(15969))) * 2.0) : (num(get(B12_14639, NM(428), SITE(15970))) * 1.9)))); }) * (usa_14638 ? 1.05 : 0.82)); double yy_14643 = ({ double t24181 = (num(y_14634) - up6_14635); (t24181 + (usa_14638 ? ((num(tall2_14641) * k_14642) / 2.0) : (R3_14636 * 0.56))); });
(void)({ const Value t24182 = c2_14621; invoke(t24182, NM(31), SITE(15972), nullptr, uint32_t(0)); });
if (truthy(get(B12_14639, NM(307), SITE(15973)))) {
(void)({ const Value t24183 = B12_14639; ({ const Value t24184[] = {c2_14621, x_14633, Value(yy_14643), Value(k_14642), made(SHAPE(286), {Value(1.0), Value(0.0), Value(function(w1518, "tone", 0, {dark5_14640}, 2)), dark5_14640, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t24183, NM(307), SITE(15974), t24184, uint32_t(5)); }); });
} else {
(void)({ Value t24186; t24186 = ({ const Value t24187 = K_14618; const Value t24188 = get(t24187, NM(379), SITE(15975)); if (t24188.none()) goto L24185; ({ const Value t24189[] = {get(g_14620, NM(135), SITE(15976)), x_14633, Value(yy_14643), Value(k_14642), dark5_14640}; call(t24188, t24187, t24189, uint32_t(5)); }); }); L24185: t24186; });
}
(void)({ const Value t24190 = c2_14621; invoke(t24190, NM(38), SITE(15977), nullptr, uint32_t(0)); });
return undefined;
}
// lean 40086
Value f1519(Value folds3_14644, Value axles_14645, double W8_14646, double H6_14647, double s2_14648, double x02_14649, Value high4_14650) { Globals& G = *now_; 
Value E2_14651 = ({ const Value t24191[] = {Value((W8_14646 * H6_14647))}; construct(global(NM(510), SITE(15978)), t24191, uint32_t(1)); });
if (!truthy(({ Value t24193; t24193 = ({ const Value t24194 = folds3_14644; if (t24194.none()) goto L24192; lengthOf(t24194, SITE(15979)); }); L24192: t24193; }))) {
return E2_14651;
}
Value all6_14652 = ({ const Value t24197 = ({ const Value t24195 = folds3_14644; ({ const Value t24196[] = {Value(function(w1520, "", 1, {}, 2))}; invoke(t24195, NM(472), SITE(15980), t24196, uint32_t(1)); }); }); ({ const Value t24198[] = {Value(function(w1522, "", 2, {}, 2))}; invoke(t24197, NM(67), SITE(15981), t24198, uint32_t(1)); }); }); Value one8_14653 = Value(array());
for (Walk t24199(all6_14652); t24199.next();) { Value f3_14658 = t24199.now();
{
const Value t24200 = listOf(element(get(f3_14658, NM(171), SITE(15982)), 0.0)); Value x_14659 = element(t24200, 0.0); Value y_14660 = element(t24200, 1.0); Value g_14661 = ({ const Value t24201 = one8_14653; ({ const Value t24202[] = {Value(function(w1523, "", 1, {f3_14658, x_14659, y_14660}, 2))}; invoke(t24201, NM(355), SITE(15983), t24202, uint32_t(1)); }); });
if (truthy(g_14661)) {
{
(void)({ const Value t24206 = ({ Arr* t24203 = array(2); spread(t24203, ({ const Value t24204 = get(g_14661, NM(171), SITE(15984)); ({ const Value t24205[] = {Value(function(w1524, "", 1, {x_14659}, 2))}; invoke(t24204, NM(52), SITE(15985), t24205, uint32_t(1)); }); })); spread(t24203, get(f3_14658, NM(171), SITE(15986))); Value{t24203}; }); set(g_14661, NM(171), t24206, SITE(15987)); t24206; });
(void)({ const double t24208 = (num(({ Value t24207 = get(g_14661, NM(135), SITE(15988)); add(t24207, get(f3_14658, NM(135), SITE(15989))); })) / 2.0); set(g_14661, NM(135), Value(t24208), SITE(15990)); t24208; });
}
} else {
(void)({ const Value t24209 = one8_14653; ({ const Value t24210[] = {({ Obj* t24211 = object(1); copyInto(t24211, f3_14658); Value{t24211}; })}; invoke(t24209, NM(2), SITE(15991), t24210, uint32_t(1)); }); });
}
}
}
for (Walk t24212(one8_14653); t24212.next();) { const Value t24213 = t24212.now(); needObject(t24213); Value L3_14664 = get(t24213, NM(171), SITE(15992)); Value k_14665 = get(t24213, NM(135), SITE(15993)); Value arch4_14666 = get(t24213, NM(1023), SITE(15994));
{
if (less(lengthOf(L3_14664, SITE(15995)), Value(2.0), 0)) {
continue;
}
Value xs_14667 = ({ const Value t24214 = L3_14664; ({ const Value t24215[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t24214, NM(16), SITE(15996), t24215, uint32_t(1)); }); }); double lo_14668 = num(({ const Value t24216 = global(NM(14), SITE(15997)); ({ Arr* t24217 = array(1); spread(t24217, xs_14667); const Value t24217r = invoke(t24216, NM(287), SITE(15998), t24217->a, uint32_t(t24217->n)); keep(t24217); t24217r; }); })); double hi_14669 = num(({ const Value t24218 = global(NM(14), SITE(15999)); ({ Arr* t24219 = array(1); spread(t24219, xs_14667); const Value t24219r = invoke(t24218, NM(288), SITE(16000), t24219->a, uint32_t(t24219->n)); keep(t24219); t24219r; }); })); double fade_14670 = ({ const double t24220 = Jmin(16.0, ((hi_14669 - lo_14668) * 0.3)); truthy(t24220) ? t24220 : 1.0; }); Value best2_14671 = ({ const Value t24222 = ({ const Value t24221[] = {Value((W8_14646 * H6_14647))}; construct(global(NM(510), SITE(16001)), t24221, uint32_t(1)); }); ({ const Value t24223[] = {Value(0.0)}; invoke(t24222, NM(161), SITE(16002), t24223, uint32_t(1)); }); }); Value D9_14672 = ({ const Value t24225 = ({ const Value t24224[] = {Value((W8_14646 * H6_14647))}; construct(global(NM(510), SITE(16003)), t24224, uint32_t(1)); }); ({ const Value t24226[] = {Value(1000000000.0)}; invoke(t24225, NM(161), SITE(16004), t24226, uint32_t(1)); }); });
{ double n3_14674 = 1.0;
for (; ({ double t24228 = n3_14674; less(Value(t24228), lengthOf(L3_14664, SITE(16005)), 0); }); (n3_14674 = (n3_14674 + 1.0))) {
{
const Value t24229 = listOf(element(L3_14664, (n3_14674 - 1.0))); Value a2_14675 = element(t24229, 0.0); Value b_14676 = element(t24229, 1.0); const Value t24230 = listOf(element(L3_14664, n3_14674)); Value c2_14677 = element(t24230, 0.0); Value d_14678 = element(t24230, 1.0);
if (({ Value t24231 = a2_14675; less(t24231, c2_14677, 1); })) {
(void)({ const Value t24232 = listed({c2_14677, d_14678, a2_14675, b_14676}); const Value t24233 = listOf(t24232); a2_14675 = element(t24233, 0.0); b_14676 = element(t24233, 1.0); c2_14677 = element(t24233, 2.0); d_14678 = element(t24233, 3.0); t24232; });
}
double w_14679 = ({ Value t24234 = c2_14677; (num(t24234) - num(a2_14675)); });
if ((w_14679 < 0.02)) {
continue;
}
double cos11_14680 = (w_14679 / Jhypot(w_14679, ({ Value t24235 = d_14678; (num(t24235) - num(b_14676)); })));
if ((cos11_14680 < 0.3)) {
continue;
}
{ double X_14681 = Jmax(0.0, std::ceil(((num(a2_14675) - x02_14649) * s2_14648)));
for (; ({ double t24237 = X_14681; (t24237 <= Jmin((W8_14646 - 1.0), std::floor(((num(c2_14677) - x02_14649) * s2_14648)))); }); (X_14681 = (X_14681 + 1.0))) {
{
double x_14682 = (x02_14649 + (X_14681 / s2_14648)); Value y_14683 = ({ Value t24240 = b_14676; add(t24240, Value((({ double t24239 = ({ Value t24238 = d_14678; (num(t24238) - num(b_14676)); }); (t24239 * (x_14682 - num(a2_14675))); }) / w_14679))); });
double K_14684 = ({ double t24246 = ({ double t24244 = ({ double t24242 = (num(k_14665) * G.HOW2_1224); (t24242 * num(({ const Value t24241[] = {Value(((cos11_14680 - 0.3) / 0.5))}; call(G.soft_1226, undefined, t24241, uint32_t(1)); }))); }); (t24244 * num(({ const Value t24243[] = {Value(((x_14682 - lo_14668) / fade_14670))}; call(G.soft_1226, undefined, t24243, uint32_t(1)); }))); }); (t24246 * num(({ const Value t24245[] = {Value(((hi_14669 - x_14682) / fade_14670))}; call(G.soft_1226, undefined, t24245, uint32_t(1)); }))); });
if (truthy(arch4_14666)) {
for (Walk t24247(axles_14645); t24247.next();) { const Value t24248 = listOf(t24247.now()); Value wx_14687 = element(t24248, 0.0); Value r_14688 = element(t24248, 2.0);
{
double q2_14689 = (std::fabs((x_14682 - num(wx_14687))) / num(r_14688));
if ((q2_14689 < 1.25)) {
(void)(K_14684 = ({ double t24250 = K_14684; (t24250 * (1.0 - (2.0 * num(({ const Value t24249[] = {Value(((1.25 - q2_14689) / 0.25))}; call(G.soft_1226, undefined, t24249, uint32_t(1)); }))))); }));
}
}
}
}
double y02_14685 = Jmax(0.0, std::floor((((num(high4_14650) - num(y_14683)) - 30.0) * s2_14648))); double y12_14686 = Jmin((H6_14647 - 1.0), std::ceil((((num(high4_14650) - num(y_14683)) + 30.0) * s2_14648)));
{ double Y_14690 = y02_14685;
for (; (Y_14690 <= y12_14686); (Y_14690 = (Y_14690 + 1.0))) {
{
double e_14691 = (((num(high4_14650) - (Y_14690 / s2_14648)) - num(y_14683)) * cos11_14680); double m3_14692 = std::fabs(e_14691); double at14_14693 = ({ double t24252 = (Y_14690 * W8_14646); (t24252 + X_14681); });
if (less(Value(m3_14692), element(D9_14672, at14_14693), 0)) {
{
(void)({ const double t24253 = m3_14692; put(D9_14672, Value(at14_14693), Value(t24253)); t24253; });
(void)({ const double t24257 = ({ double t24256 = ({ double t24254 = (K_14684 * std::tanh((e_14691 / 0.55))); (t24254 * std::exp(((-m3_14692) / G.REACH2_1225))); }); (t24256 * num(({ const Value t24255[] = {Value(((30.0 - m3_14692) / 12.0))}; call(G.soft_1226, undefined, t24255, uint32_t(1)); }))); }); put(best2_14671, Value(at14_14693), Value(t24257)); t24257; });
}
}
}
} }
}
} }
}
} }
{ double n3_14694 = 0.0;
for (; ({ double t24259 = n3_14694; less(Value(t24259), lengthOf(E2_14651, SITE(16006)), 0); }); (n3_14694 = (n3_14694 + 1.0))) {
(void)({ const Value t24260 = E2_14651; const Value t24261 = Value(n3_14694); const Value t24262 = element(t24260, t24261); const Value t24263 = add(t24262, element(best2_14671, n3_14694)); put(t24260, t24261, t24263); t24263; });
} }
}
}
return E2_14651;
}
// build2 40956
Value f1540(Value d_14823, Value p_14824, Value foot8_14825, double s2_14826, Value gloss_14827) { Globals& G = *now_; 
double x02_14828 = (num(element(get(d_14823, NM(503), SITE(16121)), 0.0)) - 4.0); Value high4_14829 = add(({ const Value t24449 = get(d_14823, NM(999), SITE(16122)); truthy(t24449) ? t24449 : get(d_14823, NM(428), SITE(16123)); }), Value(4.0)); double W8_14830 = std::ceil((((num(element(get(d_14823, NM(503), SITE(16124)), 1.0)) - x02_14828) + 4.0) * s2_14826)); double H6_14831 = std::ceil((num(high4_14829) * s2_14826)); double cm_14832 = (1.0 / s2_14826);
Value M7_14834 = f1541(get(p_14824, NM(922), SITE(16125)), W8_14830, H6_14831, s2_14826, x02_14828, high4_14829); Value G16_14835 = f1541(get(p_14824, NM(266), SITE(16126)), W8_14830, H6_14831, s2_14826, x02_14828, high4_14829);
Value top2_14837 = ({ const Value t24450[] = {Value(W8_14830)}; construct(global(NM(510), SITE(16127)), t24450, uint32_t(1)); }); Value sill3_14838 = ({ const Value t24451[] = {Value(W8_14830)}; construct(global(NM(510), SITE(16128)), t24451, uint32_t(1)); }); Value S37_14839 = ({ const Value t24452[] = {Value(W8_14830)}; construct(global(NM(510), SITE(16129)), t24452, uint32_t(1)); }); Value ledge_14840 = ({ const Value t24453[] = {Value(W8_14830)}; construct(global(NM(510), SITE(16130)), t24453, uint32_t(1)); });
bool any2_14841 = false; double a0_14842 = W8_14830; double a1_14843 = 0.0;
{ double x_14876 = 0.0;
for (; (x_14876 < W8_14830); (x_14876 = (x_14876 + 1.0))) {
{
double t_14877 = (-1.0); double g_14878 = (-1.0); double any__14879 = 0.0;
{ double y_14880 = 0.0;
for (; (y_14880 < H6_14831); (y_14880 = (y_14880 + 1.0))) {
{
double n3_14881 = ((({ double t24456 = (y_14880 * W8_14830); (t24456 + x_14876); }) * 4.0) + 3.0);
if (less(element(M7_14834, n3_14881), Value(128.0), 1)) {
{
if ((t_14877 < 0.0)) {
(void)(t_14877 = y_14880);
}
}
}
if (less(element(G16_14835, n3_14881), Value(128.0), 1)) {
{
(void)(g_14878 = y_14880);
(any__14879 = (any__14879 + 1.0));
}
}
}
} }
(void)({ double t24458 = x_14876; ({ const Value t24457 = ((t_14877 < 0.0) ? foot8_14825 : Value(f1542(t_14877, high4_14829, cm_14832))); put(top2_14837, Value(t24458), t24457); t24457; }); });
if ((t_14877 >= 0.0)) {
{
(void)(any2_14841 = true);
(void)(a0_14842 = ({ double t24459 = a0_14842; Jmin(t24459, x_14876); }));
(void)(a1_14843 = x_14876);
}
}
(void)({ double t24462 = x_14876; ({ const double t24461 = (((g_14878 >= 0.0) && (any__14879 > (3.0 * s2_14826))) ? ({ Value t24460 = element(top2_14837, x_14876); Jmin(num(t24460), (f1542(g_14878, high4_14829, cm_14832) - 2.5)); }) : (-1.0)); put(S37_14839, Value(t24462), Value(t24461)); t24461; }); });
(void)({ double t24464 = x_14876; ({ const double t24463 = (less(element(S37_14839, x_14876), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_14840, Value(t24464), Value(t24463)); t24463; }); });
}
} }
if (!any2_14841) {
return null;
}
{ double x_14882 = 0.0;
for (; ({ double t24466 = x_14882; (t24466 < a0_14842); }); (x_14882 = (x_14882 + 1.0))) {
(void)({ double t24468 = x_14882; ({ const Value t24467 = element(top2_14837, a0_14842); put(top2_14837, Value(t24468), t24467); t24467; }); });
} }
{ double x_14883 = (a1_14843 + 1.0);
for (; (x_14883 < W8_14830); (x_14883 = (x_14883 + 1.0))) {
(void)({ double t24471 = x_14883; ({ const Value t24470 = element(top2_14837, a1_14843); put(top2_14837, Value(t24471), t24470); t24470; }); });
} }
{
Value R3_14884 = Value(array());
{ double x_14885 = 0.0;
for (; (x_14885 < W8_14830); (x_14885 = (x_14885 + 1.0))) {
if (truthy(element(ledge_14840, x_14885))) {
{
double b_14886 = x_14885;
while (truthy(({ const bool t24473 = (b_14886 < W8_14830); !t24473 ? Value(t24473) : element(ledge_14840, b_14886); }))) {
(b_14886 = (b_14886 + 1.0));
}
if (truthy(({ const Value t24477 = lengthOf(R3_14884, SITE(16131)); !truthy(t24477) ? t24477 : Value((({ double t24476 = x_14885; (t24476 - num(element(({ const Value t24474 = R3_14884; ({ const Value t24475[] = {Value((-1.0))}; invoke(t24474, NM(53), SITE(16132), t24475, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_14826))); }))) {
(void)({ Value t24481 = ({ const Value t24478 = R3_14884; ({ const Value t24479[] = {Value((-1.0))}; invoke(t24478, NM(53), SITE(16133), t24479, uint32_t(1)); }); }); ({ const double t24480 = b_14886; put(t24481, Value(1.0), Value(t24480)); t24480; }); });
} else {
(void)({ const Value t24482 = R3_14884; ({ const Value t24483[] = {listed({Value(x_14885), Value(b_14886)})}; invoke(t24482, NM(2), SITE(16134), t24483, uint32_t(1)); }); });
}
(void)(x_14885 = b_14886);
}
}
} }
if (less(lengthOf(R3_14884, SITE(16135)), Value(1.0), 1)) {
{
Value main_14887 = ({ const Value t24484 = R3_14884; ({ const Value t24485[] = {Value(function(w1543, "", 2, {}, 2))}; invoke(t24484, NM(498), SITE(16136), t24485, uint32_t(1)); }); });
for (Walk t24486(R3_14884); t24486.next();) { Value r_14890 = t24486.now();
if (!equal(r_14890, main_14887)) {
{ Value x_14891 = element(r_14890, 0.0);
for (; ({ Value t24488 = x_14891; less(t24488, element(r_14890, 1.0), 0); }); (x_14891 = Value((num(x_14891) + 1.0)))) {
{
(void)({ const double t24489 = 0.0; put(ledge_14840, x_14891, Value(t24489)); t24489; });
(void)({ const double t24490 = (-1.0); put(S37_14839, x_14891, Value(t24490)); t24490; });
}
} }
}
}
}
}
}
Value g0_14844 = ({ const Value t24491 = ledge_14840; ({ const Value t24492[] = {Value(1.0)}; invoke(t24491, NM(357), SITE(16137), t24492, uint32_t(1)); }); }); Value g1_14845 = ({ const Value t24493 = ledge_14840; ({ const Value t24494[] = {Value(1.0)}; invoke(t24493, NM(1029), SITE(16138), t24494, uint32_t(1)); }); });
if (less(g0_14844, Value(0.0), 3)) {
{
{ Value x_14892 = g0_14844;
for (; less(x_14892, g1_14845, 2); (x_14892 = Value((num(x_14892) + 1.0)))) {
if (!truthy(element(ledge_14840, x_14892))) {
{
Value b_14893 = x_14892;
while (!truthy(element(ledge_14840, b_14893))) {
(b_14893 = Value((num(b_14893) + 1.0)));
}
{ Value e_14894 = x_14892;
for (; ({ Value t24497 = e_14894; less(t24497, b_14893, 0); }); (e_14894 = Value((num(e_14894) + 1.0)))) {
{
(void)({ Value t24505 = e_14894; ({ const Value t24504 = ({ Value t24503 = element(S37_14839, (num(x_14892) - 1.0)); add(t24503, Value(({ double t24502 = ({ double t24500 = ({ Value t24498 = element(S37_14839, b_14893); (num(t24498) - num(element(S37_14839, (num(x_14892) - 1.0)))); }); (t24500 * (({ Value t24499 = e_14894; (num(t24499) - num(x_14892)); }) + 1.0)); }); (t24502 / (({ Value t24501 = b_14893; (num(t24501) - num(x_14892)); }) + 1.0)); }))); }); put(S37_14839, t24505, t24504); t24504; }); });
(void)({ const double t24506 = 1.0; put(ledge_14840, e_14894, Value(t24506)); t24506; });
}
} }
}
}
} }
}
}
Value waist_14846 = ({ const Value t24507 = get(d_14823, NM(1030), SITE(16139)); truthy(t24507) ? t24507 : Value((num(get(d_14823, NM(428), SITE(16140))) * 0.62)); });
{ double x_14895 = 0.0;
for (; (x_14895 < W8_14830); (x_14895 = (x_14895 + 1.0))) {
if (less(element(S37_14839, x_14895), Value(0.0), 0)) {
{
Value g_14896 = (less(g0_14844, Value(0.0), 3) ? element(S37_14839, (less(Value(x_14895), g0_14844, 0) ? g0_14844 : g1_14845)) : waist_14846);
(void)({ double t24512 = x_14895; ({ const double t24511 = ({ Value t24510 = element(top2_14837, x_14895); Jmin(num(t24510), num((({ Value t24509 = element(top2_14837, x_14895); less(t24509, add(g_14896, Value(14.0)), 1); }) ? g_14896 : Value(Jmax(num(waist_14846), num(g_14896)))))); }); put(S37_14839, Value(t24512), Value(t24511)); t24511; }); });
}
}
} }
(void)({ const Value t24513[] = {S37_14839, Value(W8_14830), Value(Jround(((truthy(gloss_14827) ? 24.0 : 12.0) * s2_14826)))}; call(G.blur_1238, undefined, t24513, uint32_t(3)); });
(void)({ const Value t24514[] = {ledge_14840, Value(W8_14830), Value(Jround(((truthy(gloss_14827) ? 14.0 : 8.0) * s2_14826)))}; call(G.blur_1238, undefined, t24514, uint32_t(3)); });
Value roof4_14847 = ({ const Value t24515[] = {({ const Value t24516 = global(NM(510), SITE(16141)); ({ const Value t24517[] = {top2_14837}; invoke(t24516, NM(100), SITE(16142), t24517, uint32_t(1)); }); }), Value(W8_14830), Value(Jround((2.0 * s2_14826)))}; call(G.blur_1238, undefined, t24515, uint32_t(3)); }); Value lean5_14848 = ({ const Value t24518[] = {Value(W8_14830)}; construct(global(NM(510), SITE(16143)), t24518, uint32_t(1)); });
{ double x_14897 = 0.0;
for (; (x_14897 < W8_14830); (x_14897 = (x_14897 + 1.0))) {
{
double e_14898 = Jround((3.0 * s2_14826)); double a2_14899 = Jmax(0.0, (x_14897 - e_14898)); double b_14900 = Jmin((W8_14830 - 1.0), (x_14897 + e_14898));
(void)({ double t24522 = x_14897; ({ const double t24521 = (({ Value t24520 = element(roof4_14847, b_14900); (num(t24520) - num(element(roof4_14847, a2_14899))); }) / ((b_14900 - a2_14899) * cm_14832)); put(lean5_14848, Value(t24522), Value(t24521)); t24521; }); });
(void)({ double t24525 = x_14897; ({ const double t24524 = ({ Value t24523 = element(S37_14839, x_14897); Jmin(num(t24523), num(element(top2_14837, x_14897))); }); put(S37_14839, Value(t24525), Value(t24524)); t24524; }); });
}
} }
Value row7_14849 = ({ const Value t24526[] = {Value(W8_14830)}; construct(global(NM(510), SITE(16144)), t24526, uint32_t(1)); }); Value light4_14850 = ({ const Value t24527[] = {Value(W8_14830), Value(H6_14831)}; construct(global(NM(1031), SITE(16145)), t24527, uint32_t(2)); }); Value gleam_14851 = (truthy(({ const Value t24534 = gloss_14827; !truthy(t24534) ? t24534 : ({ Value t24530; t24530 = ({ const Value t24532 = ({ const Value t24531 = get(p_14824, NM(1032), SITE(16147)); if (t24531.none()) goto L24529; get(t24531, NM(1033), SITE(16148)); }); if (t24532.none()) goto L24529; ({ const Value t24533[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t24532, NM(55), SITE(16149), t24533, uint32_t(1)); }); }); L24529: t24530; }); })) ? ({ const Value t24528[] = {Value(W8_14830), Value(H6_14831)}; construct(global(NM(1031), SITE(16146)), t24528, uint32_t(2)); }) : null); Value shade8_14852 = ({ const Value t24535[] = {Value(W8_14830), Value(H6_14831)}; construct(global(NM(1031), SITE(16150)), t24535, uint32_t(2)); }); Value L3_14853 = get(light4_14850, NM(626), SITE(16151)); Value D9_14854 = get(shade8_14852, NM(626), SITE(16152)); double norm3_14855 = std::sin((48.0 * G.RAD3_1231)); Value wheels2_14856 = ({ const Value t24536 = get(d_14823, NM(580), SITE(16153)); ({ const Value t24537[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24536, NM(16), SITE(16154), t24537, uint32_t(1)); }); }); Value e0_14857 = element(get(d_14823, NM(503), SITE(16155)), 0.0); Value e1_14858 = element(get(d_14823, NM(503), SITE(16156)), 1.0);
Value F6_14859 = ({ const Value t24538[] = {Value((W8_14830 * H6_14831))}; construct(global(NM(510), SITE(16157)), t24538, uint32_t(1)); }); Value Q2_14860 = ({ const Value t24539[] = {Value((W8_14830 * H6_14831))}; construct(global(NM(510), SITE(16158)), t24539, uint32_t(1)); });
Value COS_14861 = ({ const Value t24540[] = {Value(W8_14830)}; construct(global(NM(424), SITE(16159)), t24540, uint32_t(1)); }); Value BACK7_14862 = ({ const Value t24541[] = {Value(W8_14830)}; construct(global(NM(424), SITE(16160)), t24541, uint32_t(1)); }); Value PIL_14863 = ({ const Value t24542[] = {Value(W8_14830)}; construct(global(NM(424), SITE(16161)), t24542, uint32_t(1)); }); Value TURN2_14864 = ({ const Value t24543[] = {Value(W8_14830)}; construct(global(NM(424), SITE(16162)), t24543, uint32_t(1)); }); Value FLAT3_14865 = ({ const Value t24544[] = {Value(W8_14830)}; construct(global(NM(424), SITE(16163)), t24544, uint32_t(1)); }); Value NEAR5_14866 = ({ const Value t24545 = wheels2_14856; ({ const Value t24546[] = {Value(function(w1546, "", 1, {Value(x02_14828), Value(cm_14832), Value(W8_14830)}, 2))}; invoke(t24545, NM(16), SITE(16164), t24546, uint32_t(1)); }); });
{ double x_14905 = 0.0;
for (; (x_14905 < W8_14830); (x_14905 = (x_14905 + 1.0))) {
{
double xc_14906 = (x02_14828 + (x_14905 * cm_14832));
(void)({ double t24550 = x_14905; ({ const double t24549 = (1.0 / std::sqrt((1.0 + ({ Value t24548 = element(lean5_14848, x_14905); (num(t24548) * num(element(lean5_14848, x_14905))); })))); put(COS_14861, Value(t24550), Value(t24549)); t24549; }); });
(void)({ double t24552 = x_14905; ({ const double t24551 = Jmax(12.0, (num(element(S37_14839, x_14905)) - num(foot8_14825))); put(BACK7_14862, Value(t24552), Value(t24551)); t24551; }); });
(void)({ double t24558 = x_14905; ({ const double t24557 = ({ double t24556 = ({ Value t24553 = element(ledge_14840, x_14905); (num(t24553) * (1.0 - num(element(ledge_14840, x_14905)))); }); (t24556 * num(({ const Value t24554[] = {Value(4.0), Value(14.0), Value(({ Value t24555 = element(top2_14837, x_14905); (num(t24555) - num(element(S37_14839, x_14905))); }))}; call(G.soft2_1233, undefined, t24554, uint32_t(3)); }))); }); put(PIL_14863, Value(t24558), Value(t24557)); t24557; }); });
(void)({ double t24564 = x_14905; ({ const double t24563 = (less(g0_14844, Value(0.0), 3) ? ({ double t24562 = (1.0 - num(({ const Value t24559[] = {Value(0.1), Value(0.9), element(ledge_14840, x_14905)}; call(G.soft2_1233, undefined, t24559, uint32_t(3)); }))); (t24562 * num(({ const Value t24560[] = {Value(10.0), Value(30.0), Value(({ Value t24561 = element(top2_14837, x_14905); (num(t24561) - num(element(S37_14839, x_14905))); }))}; call(G.soft2_1233, undefined, t24560, uint32_t(3)); }))); }) : 0.0); put(FLAT3_14865, Value(t24564), Value(t24563)); t24563; }); });
(void)({ double t24569 = x_14905; ({ const double t24568 = (58.0 * ({ double t24567 = (1.0 - num(({ const Value t24565[] = {Value(0.0), Value(42.0), Value((num(e1_14858) - xc_14906))}; call(G.soft2_1233, undefined, t24565, uint32_t(3)); }))); (t24567 - (1.0 - num(({ const Value t24566[] = {Value(0.0), Value(34.0), Value((xc_14906 - num(e0_14857)))}; call(G.soft2_1233, undefined, t24566, uint32_t(3)); })))); })); put(TURN2_14864, Value(t24569), Value(t24568)); t24568; }); });
}
} }
{ double y_14907 = 0.0;
for (; (y_14907 < H6_14831); (y_14907 = (y_14907 + 1.0))) {
{ double x_14908 = 0.0;
for (; (x_14908 < W8_14830); (x_14908 = (x_14908 + 1.0))) {
{
double yc_14909 = f1542(y_14907, high4_14829, cm_14832); Value T4_14910 = element(top2_14837, x_14908); Value sh3_14911 = element(S37_14839, x_14908); Value c2_14912 = element(COS_14861, x_14908);
Value f3_14913 = undefined;
if (less(Value(yc_14909), sh3_14911, 2)) {
{
Value u_14916 = ({ const Value t24572[] = {Value(({ double t24573 = (num(sh3_14911) - yc_14909); (t24573 / num(element(BACK7_14862, x_14908))); }))}; call(G.clamp7_1232, undefined, t24572, uint32_t(1)); });
(void)(f3_14913 = (less(u_14916, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_14916)) / 0.07))) : ({ const Value t24574[] = {u_14916}; call(G.side_1236, undefined, t24574, uint32_t(1)); })));
}
} else {
(void)(f3_14913 = Value(({ double t24578 = (30.0 - (12.0 * num(({ const Value t24575[] = {Value(0.0), Value(7.0), Value((yc_14909 - num(sh3_14911)))}; call(G.soft2_1233, undefined, t24575, uint32_t(3)); })))); (t24578 + (6.0 * num(({ const Value t24576[] = {Value(({ double t24577 = (yc_14909 - num(sh3_14911)); (t24577 / Jmax(10.0, (num(T4_14910) - num(sh3_14911)))); }))}; call(G.clamp7_1232, undefined, t24576, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT3_14865, x_14908))) {
{
double u_14917 = ({ double t24579 = (num(sh3_14911) - yc_14909); (t24579 / num(element(BACK7_14862, x_14908))); }); Value v_14918 = ((u_14917 > 0.17) ? ({ const Value t24580[] = {({ const Value t24581[] = {Value(u_14917)}; call(G.clamp7_1232, undefined, t24581, uint32_t(1)); })}; call(G.side_1236, undefined, t24580, uint32_t(1)); }) : Value(({ double t24585 = (12.0 + (5.0 * num(({ const Value t24582[] = {Value(0.0), Value(0.17), Value((0.17 - u_14917))}; call(G.soft2_1233, undefined, t24582, uint32_t(3)); })))); (t24585 + (5.0 * num(({ const Value t24583[] = {Value(({ double t24584 = (yc_14909 - num(sh3_14911)); (t24584 / Jmax(10.0, (num(T4_14910) - num(sh3_14911)))); }))}; call(G.clamp7_1232, undefined, t24583, uint32_t(1)); })))); })));
(void)(f3_14913 = ({ Value t24587 = f3_14913; add(t24587, Value(({ double t24586 = (num(v_14918) - num(f3_14913)); (t24586 * num(element(FLAT3_14865, x_14908))); }))); }));
}
}
if (truthy(element(PIL_14863, x_14908))) {
(void)(f3_14913 = Value(({ Value t24590 = f3_14913; (num(t24590) - ({ double t24589 = (({ double t24588 = (truthy(gloss_14827) ? 3.0 : 13.0); (t24588 * std::exp((-Jpow(((yc_14909 - num(sh3_14911)) / 9.0), 2.0)))); }) * 4.0); (t24589 * num(element(PIL_14863, x_14908))); })); })));
}
double deep4_14914 = (((num(T4_14910) - yc_14909) * num(c2_14912)) - 0.5);
if ((deep4_14914 < 130.0)) {
{
double near13_14919 = ((deep4_14914 > 0.0) ? std::exp(((-deep4_14914) / 3.4)) : 1.0);
(void)(f3_14913 = ({ Value t24592 = f3_14913; add(t24592, Value(((({ double t24591 = (74.0 * num(c2_14912)); (t24591 - num(f3_14913)); }) * near13_14919) * 0.85))); }));
}
}
Value turn5_14915 = element(TURN2_14864, x_14908);
{ double i_14920 = 0.0;
for (; ({ double t24594 = i_14920; less(Value(t24594), lengthOf(wheels2_14856, SITE(16165)), 0); }); (i_14920 = (i_14920 + 1.0))) {
{
Value at14_14921 = element(NEAR5_14866, i_14920);
if ((({ double t24595 = x_14908; less(Value(t24595), element(at14_14921, 0.0), 0); }) || ({ double t24596 = x_14908; less(Value(t24596), element(at14_14921, 1.0), 3); }))) {
continue;
}
Value w_14922 = element(wheels2_14856, i_14920); Value wx_14923 = element(w_14922, 0.0); Value wy_14924 = element(w_14922, 1.0); Value r_14925 = element(w_14922, 2.0); double dx_14926 = ((x02_14828 + (x_14908 * cm_14832)) - num(wx_14923)); double dy_14927 = (yc_14909 - num(wy_14924)); double q2_14928 = (Jhypot(dx_14926, dy_14927) - num(r_14925));
if (((q2_14928 > 44.0) || (q2_14928 < (-6.0)))) {
continue;
}
double b_14929 = (6.0 * std::exp((-Jpow(((q2_14928 - 14.0) / 11.0), 2.0)))); Value l_14930 = ({ const Value t24597 = add(Value(q2_14928), r_14925); truthy(t24597) ? t24597 : Value(1.0); });
(void)(f3_14913 = ({ Value t24598 = f3_14913; add(t24598, Value(((b_14929 * dy_14927) / num(l_14930)))); }));
(void)(turn5_14915 = ({ Value t24599 = turn5_14915; add(t24599, Value((((0.8 * b_14929) * dx_14926) / num(l_14930)))); }));
}
} }
(void)({ double t24603 = ({ double t24601 = (y_14907 * W8_14830); (t24601 + x_14908); }); ({ const Value t24602 = ({ const Value t24600[] = {f3_14913, Value((-78.0)), Value(82.0)}; call(G.clamp7_1232, undefined, t24600, uint32_t(3)); }); put(F6_14859, Value(t24603), t24602); t24602; }); });
(void)({ double t24606 = ({ double t24604 = (y_14907 * W8_14830); (t24604 + x_14908); }); ({ const Value t24605 = turn5_14915; put(Q2_14860, Value(t24606), t24605); t24605; }); });
}
} }
} }
{ double y_14931 = 0.0;
for (; (y_14931 < H6_14831); (y_14931 = (y_14931 + 1.0))) {
for (Walk t24608(listed({F6_14859, Q2_14860})); t24608.next();) { Value f3_14932 = t24608.now();
{
Value q2_14933 = ({ const Value t24609 = f3_14932; ({ const Value t24610[] = {Value((y_14931 * W8_14830)), Value(((y_14931 * W8_14830) + W8_14830))}; invoke(t24609, NM(286), SITE(16166), t24610, uint32_t(2)); }); });
(void)({ const Value t24611 = row7_14849; ({ const Value t24612[] = {q2_14933}; invoke(t24611, NM(179), SITE(16167), t24612, uint32_t(1)); }); });
(void)({ const Value t24613[] = {row7_14849, Value(W8_14830), Value(Jround(((truthy(gloss_14827) ? 6.0 : 2.0) * s2_14826)))}; call(G.blur_1238, undefined, t24613, uint32_t(3)); });
(void)({ const Value t24614 = q2_14933; ({ const Value t24615[] = {row7_14849}; invoke(t24614, NM(179), SITE(16168), t24615, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t24619 = gloss_14827; !truthy(t24619) ? t24619 : ({ Value t24617; t24617 = lengthOf(({ const Value t24618 = get(p_14824, NM(1032), SITE(16169)); if (t24618.none()) goto L24616; get(t24618, NM(1034), SITE(16170)); }), SITE(16171)); L24616: t24617; }); }))) {
{
Value E2_14934 = ({ Value t24620 = get(get(p_14824, NM(1032), SITE(16172)), NM(1034), SITE(16173)); f1519(t24620, get(d_14823, NM(580), SITE(16174)), W8_14830, H6_14831, s2_14826, x02_14828, high4_14829); });
{ double n3_14935 = 0.0;
for (; ({ double t24622 = n3_14935; less(Value(t24622), lengthOf(F6_14859, SITE(16175)), 0); }); (n3_14935 = (n3_14935 + 1.0))) {
(void)({ double t24626 = n3_14935; ({ const Value t24625 = ({ const Value t24623[] = {({ Value t24624 = element(F6_14859, n3_14935); add(t24624, element(E2_14934, n3_14935)); }), Value((-78.0)), Value(82.0)}; call(G.clamp7_1232, undefined, t24623, uint32_t(3)); }); put(F6_14859, Value(t24626), t24625); t24625; }); });
} }
}
}
const Value t24632 = listOf((truthy(({ const Value t24631 = gloss_14827; !truthy(t24631) ? t24631 : ({ Value t24628; t24628 = ({ const Value t24630 = ({ const Value t24629 = get(p_14824, NM(1032), SITE(16178)); if (t24629.none()) goto L24627; get(t24629, NM(1033), SITE(16179)); }); if (t24630.none()) goto L24627; lengthOf(t24630, SITE(16180)); }); L24627: t24628; }); })) ? f1533(get(get(p_14824, NM(1032), SITE(16176)), NM(1033), SITE(16177)), W8_14830, H6_14831, s2_14826, x02_14828, high4_14829) : Value(array()))); Value CD_14867 = element(t24632, 0.0); Value CL_14868 = element(t24632, 1.0); Value CG2_14869 = element(t24632, 2.0); Value OWN11_14870 = element(t24632, 3.0);
{ double y_14936 = 0.0;
for (; (y_14936 < H6_14831); (y_14936 = (y_14936 + 1.0))) {
{ double x_14937 = 0.0;
for (; (x_14937 < W8_14830); (x_14937 = (x_14937 + 1.0))) {
{
double n3_14938 = (({ double t24635 = (y_14936 * W8_14830); (t24635 + x_14937); }) * 4.0); Value a2_14939 = element(M7_14834, (n3_14938 + 3.0));
if (!truthy(a2_14939)) {
continue;
}
Value f3_14940 = element(F6_14859, ({ double t24636 = (y_14936 * W8_14830); (t24636 + x_14937); })); Value turn5_14941 = element(Q2_14860, ({ double t24637 = (y_14936 * W8_14830); (t24637 + x_14937); })); double yc_14942 = f1542(y_14936, high4_14829, cm_14832);
double up6_14943 = ({ double t24640 = (std::sin(({ Value t24639 = ({ const Value t24638[] = {add(f3_14940, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1232, undefined, t24638, uint32_t(3)); }); (num(t24639) * G.RAD3_1231); })) / norm3_14855); (t24640 * (0.72 + (0.28 * std::cos((num(turn5_14941) * G.RAD3_1231))))); });
Value dark5_14944 = Value(((up6_14943 < 1.0) ? (1.0 - up6_14943) : 0.0)); double bright3_14945 = ({ double t24642 = (0.19 * num(({ const Value t24641[] = {Value(4.0), Value(62.0), f3_14940}; call(G.soft2_1233, undefined, t24641, uint32_t(3)); }))); (t24642 * (0.55 + (0.45 * std::cos((num(turn5_14941) * G.RAD3_1231))))); });
if (truthy(gloss_14827)) {
{
double coat3_14946 = ({ double t24646 = ({ double t24645 = (0.055 + (0.17 * num(({ const Value t24643[] = {Value(5.0), Value(14.0), f3_14940}; call(G.soft2_1233, undefined, t24643, uint32_t(3)); })))); (t24645 + (0.34 * Jpow(std::sin(({ double t24644 = Jmax(0.0, (num(f3_14940) - 3.0)); (t24644 * G.RAD3_1231); })), 2.0))); }); (t24646 + (0.1 * Jpow(std::sin((num(turn5_14941) * G.RAD3_1231)), 2.0))); }); Value seen2_14947 = ({ const Value t24647[] = {Value((2.0 * num(f3_14940)))}; call(G.round3_1237, undefined, t24647, uint32_t(1)); });
(void)(bright3_14945 = ({ double t24649 = (coat3_14946 * num(seen2_14947)); (t24649 + (0.1 * num(({ const Value t24648[] = {Value(20.0), Value(70.0), f3_14940}; call(G.soft2_1233, undefined, t24648, uint32_t(3)); })))); }));
(void)(dark5_14944 = Value(({ double t24653 = (num(dark5_14944) * 1.06); (t24653 + ({ double t24652 = (0.12 * (1.0 - num(({ const Value t24650[] = {Value(0.03), Value(0.3), seen2_14947}; call(G.soft2_1233, undefined, t24650, uint32_t(3)); })))); (t24652 * num(({ const Value t24651[] = {Value((-24.0)), Value((-4.0)), f3_14940}; call(G.soft2_1233, undefined, t24651, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_14944 = ({ const Value t24654[] = {Value(({ double t24655 = (num(dark5_14944) * 0.98); (t24655 + (0.4 * std::exp(((-Jmax(0.0, (yc_14942 - num(foot8_14825)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp7_1232, undefined, t24654, uint32_t(3)); }));
if (truthy(OWN11_14870)) {
{
(void)(dark5_14944 = Value(({ Value t24656 = dark5_14944; (num(t24656) * num(element(OWN11_14870, 0.0))); })));
(void)(bright3_14945 = ({ double t24657 = bright3_14945; (t24657 * num(element(OWN11_14870, 1.0))); }));
}
}
if (truthy(CD_14867)) {
{
Value h4_14948 = element(CD_14867, ({ double t24658 = (y_14936 * W8_14830); (t24658 + x_14937); })); Value l_14949 = element(CL_14868, ({ double t24659 = (y_14936 * W8_14830); (t24659 + x_14937); }));
(void)(bright3_14945 = ({ double t24661 = ({ double t24660 = bright3_14945; (t24660 * (1.0 - num(h4_14948))); }); (t24661 + (((1.0 - bright3_14945) * num(l_14949)) * 0.5)); }));
(void)(dark5_14944 = Value(({ Value t24663 = ({ Value t24662 = dark5_14944; add(t24662, Value(((1.0 - num(dark5_14944)) * num(h4_14948)))); }); (num(t24663) * (1.0 - Jmin(1.0, (num(l_14949) * 1.7)))); })));
(void)(dark5_14944 = Value(Jmin(num(dark5_14944), 0.95)));
}
}
(void)({ const double t24666 = ({ const double t24665 = ({ const double t24664 = 255.0; put(L3_14853, Value((n3_14938 + 2.0)), Value(t24664)); t24664; }); put(L3_14853, Value((n3_14938 + 1.0)), Value(t24665)); t24665; }); put(L3_14853, Value(n3_14938), Value(t24666)); t24666; });
(void)({ const double t24668 = (num(a2_14939) * num(({ const Value t24667[] = {Value(bright3_14945), Value(0.0), Value(0.75)}; call(G.clamp7_1232, undefined, t24667, uint32_t(3)); }))); put(L3_14853, Value((n3_14938 + 3.0)), Value(t24668)); t24668; });
(void)({ const double t24669 = 3.0; put(D9_14854, Value(n3_14938), Value(t24669)); t24669; });
(void)({ const double t24670 = 5.0; put(D9_14854, Value((n3_14938 + 1.0)), Value(t24670)); t24670; });
(void)({ const double t24671 = 8.0; put(D9_14854, Value((n3_14938 + 2.0)), Value(t24671)); t24671; });
(void)({ const double t24672 = (num(a2_14939) * num(dark5_14944)); put(D9_14854, Value((n3_14938 + 3.0)), Value(t24672)); t24672; });
if (truthy(CG2_14869)) {
{
Value G17_14950 = get(gleam_14851, NM(626), SITE(16181));
(void)({ const double t24673 = 255.0; put(G17_14950, Value(n3_14938), Value(t24673)); t24673; });
(void)({ const double t24675 = ({ const double t24674 = 238.0; put(G17_14950, Value((n3_14938 + 2.0)), Value(t24674)); t24674; }); put(G17_14950, Value((n3_14938 + 1.0)), Value(t24675)); t24675; });
(void)({ const double t24677 = (num(a2_14939) * num(element(CG2_14869, ({ double t24676 = (y_14936 * W8_14830); (t24676 + x_14937); })))); put(G17_14950, Value((n3_14938 + 3.0)), Value(t24677)); t24677; });
}
}
}
} }
} }

(G.made3_1243 = (G.made3_1243 + 1.0));
return made(SHAPE(290), {f1547(light4_14850, W8_14830, H6_14831), f1547(shade8_14852, W8_14830, H6_14831), ({ const Value t24678 = gleam_14851; !truthy(t24678) ? t24678 : f1547(gleam_14851, W8_14830, H6_14831); }), Value(x02_14828), high4_14829, Value((W8_14830 * cm_14832)), Value((H6_14831 * cm_14832))});
}
// lineTo 44367
Value w1596(const Call& c) { (void)c;   const Value o_15367 = c.fn->held_()[0]; const double c2_15362 = num(c.fn->held_()[1]); const double d_15363 = num(c.fn->held_()[2]);  Value x_15371 = c[0]; Value y_15372 = c[1]; 
return ({ const Value t25563 = o_15367; ({ Arr* t25564 = array(1); spread(t25564, f1594(x_15371, y_15372, c2_15362, d_15363)); const Value t25564r = invoke(t25563, NM(165), SITE(16757), t25564->a, uint32_t(t25564->n)); keep(t25564); t25564r; }); });
}
// tiles 46697
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G6_1369)) {
co_return undefined;
}
Value f3_15988 = ({ const Value t27512 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t27513[] = {Value(function(w1699, "", 1, {}, 2))}; invoke(t27512, NM(16), SITE(18247), t27513, uint32_t(1)); }); }); Value g_15989 = ({ const Value t27514 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t27515[] = {Value(function(w1700, "", 1, {}, 2))}; invoke(t27514, NM(16), SITE(18248), t27515, uint32_t(1)); }); }); Value a2_15990 = ({ const Value t27516[] = {Value(({ double t27517 = G.N2_1364; (t27517 * G.N2_1364); }))}; construct(global(NM(510), SITE(18249)), t27516, uint32_t(1)); }); Value b_15991 = ({ const Value t27518[] = {Value(({ double t27519 = G.N2_1364; (t27519 * G.N2_1364); }))}; construct(global(NM(510), SITE(18250)), t27518, uint32_t(1)); });
{ double y_15994 = 0.0;
for (; ({ double t27521 = y_15994; (t27521 < G.N2_1364); }); (y_15994 = (y_15994 + 1.0))) {
{
{ double x_15995 = 0.0;
for (; ({ double t27523 = x_15995; (t27523 < G.N2_1364); }); (x_15995 = (x_15995 + 1.0))) {
{
double u_15996 = ({ double t27524 = x_15995; (t27524 / G.N2_1364); }); double v_15997 = ({ double t27525 = y_15994; (t27525 / G.N2_1364); }); double i_15998 = ({ double t27527 = ({ double t27526 = y_15994; (t27526 * G.N2_1364); }); (t27527 + x_15995); });
double s2_15999 = 0.0; double k_16000 = 1.0;
for (Walk t27528(f3_15988); t27528.next();) { Value q2_16001 = t27528.now();
{
(void)(s2_15999 = ({ double t27531 = s2_15999; (t27531 + ({ double t27530 = k_16000; (t27530 * num(({ const Value t27529[] = {Value(u_15996), Value(v_15997)}; call(q2_16001, undefined, t27529, uint32_t(2)); }))); })); }));
(void)(k_16000 = (k_16000 * 0.54));
}
}
(void)({ const double t27532 = (s2_15999 * 1.25); put(a2_15990, Value(i_15998), Value(t27532)); t27532; });
(void)({ const Value t27545 = ({ const Value t27533[] = {Value((1.0 - (({ double t27544 = ({ double t27540 = (0.56 * num(({ const Value t27534 = g_15989; const Value t27535 = element(t27534, Value(0.0)); ({ const Value t27536[] = {Value(u_15996), Value(v_15997)}; call(t27535, t27534, t27536, uint32_t(2)); }); }))); (t27540 + (0.29 * num(({ const Value t27537 = g_15989; const Value t27538 = element(t27537, Value(1.0)); ({ const Value t27539[] = {Value(u_15996), Value(v_15997)}; call(t27538, t27537, t27539, uint32_t(2)); }); })))); }); (t27544 + (0.15 * num(({ const Value t27541 = g_15989; const Value t27542 = element(t27541, Value(2.0)); ({ const Value t27543[] = {Value(u_15996), Value(v_15997)}; call(t27542, t27541, t27543, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_220, undefined, t27533, uint32_t(1)); }); put(b_15991, Value(i_15998), t27545); t27545; });
}
} }
if (({ double t27546 = y_15994; (t27546 == (G.N2_1364 - 1.0)); })) {
{
(void)(G.F3_1368 = a2_15990);
(void)(G.G6_1369 = b_15991);
}
}
(void)(co_await Rest{Value(G.N2_1364)});
}
} }
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 49112
double f1754(double h4_16943, Value world_16938, double day17_16939, double el2_16940) { Globals& G = *now_; 
return (({ Value t29095 = get(get(({ const Value t29093 = world_16938; ({ const Value t29094[] = {Value(((day17_16939 * 24.0) + h4_16943))}; invoke(t29093, NM(321), SITE(19044), t29094, uint32_t(1)); }); }), NM(262), SITE(19045)), NM(324), SITE(19046)); (num(t29095) / G.RAD5_1439); }) - el2_16940);
}
// drawOut 52281
Value f1787(Value x_17113, Value place9_17114, Value X_17115, Value Y_17116, Value k_17117, Value o_17118) { Globals& G = *now_; if (missing(o_17118)) o_17118 = Value(object()); 
Value q2_17119 = element(G.OUT2_1580, place9_17114);
if (!truthy(q2_17119)) {
return undefined;
}
if (!truthy(G.W2_1582)) {
{
(void)call(G.fetchOut_1584, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_17120 = element(G.ART_1313, place9_17114);
(void)({ const Value t29601 = x_17113; invoke(t29601, NM(31), SITE(19281), nullptr, uint32_t(0)); });
if (less(get(o_17118, NM(114), SITE(19282)), Value(0.0), 0)) {
{
(void)({ const Value t29602 = x_17113; ({ const Value t29603[] = {X_17115, Value(0.0)}; invoke(t29602, NM(180), SITE(19283), t29603, uint32_t(2)); }); });
(void)({ const Value t29604 = x_17113; ({ const Value t29605[] = {Value((-1.0)), Value(1.0)}; invoke(t29604, NM(155), SITE(19284), t29605, uint32_t(2)); }); });
(void)({ const Value t29606 = x_17113; ({ const Value t29607[] = {Value((-num(X_17115))), Value(0.0)}; invoke(t29606, NM(180), SITE(19285), t29607, uint32_t(2)); }); });
}
}
(void)({ const Value t29610 = ({ const Value t29608 = G.W2_1582; ({ const Value t29609[] = {x_17113, k_17117}; invoke(t29608, NM(1275), SITE(19286), t29609, uint32_t(2)); }); }); ({ const Value t29611[] = {X_17115, Y_17116, Value(function(w1788, "", 1, {q2_17119, A3_17120, o_17118}, 2))}; invoke(t29610, NM(53), SITE(19287), t29611, uint32_t(3)); }); });
(void)({ const Value t29612 = x_17113; invoke(t29612, NM(38), SITE(19288), nullptr, uint32_t(0)); });
return undefined;
}
// blob3 52465
Value f1813(Value s2_17287, double dx_17288, double dy_17289, double k_17290, Value m3_17136, Value c2_17125, Value PX_17129, Value z_17135, Value PY_17130, Value world_17131) { Globals& G = *now_; 
const Value t29994 = listOf(s2_17287); Value X_17291 = element(t29994, 0.0); Value v_17292 = element(t29994, 1.0); Value r_17293 = element(t29994, 2.0); Value i_17294 = element(t29994, 3.0); const Value t29995 = listOf(f1808(X_17291, v_17292, PX_17129, z_17135, m3_17136, PY_17130, world_17131)); Value x_17295 = element(t29995, 0.0); Value y_17296 = element(t29995, 1.0); double n3_17297 = 6.0; double R3_17298 = ((num(r_17293) * num(m3_17136)) * k_17290);
{ double e_17299 = 0.0;
for (; (e_17299 <= n3_17297); (e_17299 = (e_17299 + 1.0))) {
{
Value w_17300 = ({ double t29999 = ({ double t29997 = (e_17299 / n3_17297); (t29997 * G.TAU30_1590); }); add(Value(t29999), ({ const Value t29998[] = {i_17294, Value(5.0)}; call(G.hash_224, undefined, t29998, uint32_t(2)); })); }); double l_17301 = (R3_17298 * (0.82 + (0.3 * num(({ const Value t30000[] = {i_17294, Value(Jmod(e_17299, n3_17297))}; call(G.hash_224, undefined, t30000, uint32_t(2)); }))))); Value px3_17302 = add(add(x_17295, Value((dx_17288 * num(m3_17136)))), Value(((std::cos(num(w_17300)) * l_17301) * 1.25))); Value py2_17303 = add(add(y_17296, Value((dy_17289 * num(m3_17136)))), Value(((std::sin(num(w_17300)) * l_17301) * 0.82)));
if (truthy(e_17299)) { (void)({ const Value t30001 = c2_17125; ({ const Value t30002[] = {px3_17302, py2_17303}; invoke(t30001, NM(165), SITE(19448), t30002, uint32_t(2)); }); });
 } else { (void)({ const Value t30003 = c2_17125; ({ const Value t30004[] = {px3_17302, py2_17303}; invoke(t30003, NM(166), SITE(19449), t30004, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 52631
Value w1827(const Call& c) { (void)c;   const Value c2_17356 = c.fn->held_()[0];  Value p_17451 = c[0]; Value x_17452 = c[1]; Value y_17453 = c[2]; Value k_17454 = c[3]; 
if (equal(get(p_17451, NM(135), SITE(19566)), TX(1743))) {
(void)f1826(p_17451, x_17452, y_17453, k_17454, ((-0.08) * num(k_17454)), 1.06, c2_17356);
}
return undefined;
}
// function 53315
Value w1922(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17894 = c.fn->held_()[0];  Value i_17903 = c[0]; 
return ({ const Value t30853[] = {element(get(R3_17894, NM(1152), SITE(20067)), i_17903)}; call(G.nearOf_237, undefined, t30853, uint32_t(1)); });
}
// mean 53821
Value f1940(double ve_18253) { Globals& G = *now_; 
double l_18254 = 0.0; double a2_18255 = 0.0; double b_18256 = 0.0;
{ double k_18257 = 0.0;
for (; (k_18257 < 9.0); (k_18257 = (k_18257 + 1.0))) {
{
Value p_18258 = f1939((({ double t31635 = Jround(({ double t31634 = ((k_18257 + 0.5) / 9.0); (t31634 * (G.TX_1656 - 1.0)); })); (t31635 * num(G.NV_1630)); }) * 3.0), Value(ve_18253), undefined);
(void)(l_18254 = ({ double t31636 = l_18254; (t31636 + (num(element(p_18258, 0.0)) / 9.0)); }));
(void)(a2_18255 = ({ double t31637 = a2_18255; (t31637 + (num(element(p_18258, 1.0)) / 9.0)); }));
(void)(b_18256 = ({ double t31638 = b_18256; (t31638 + (num(element(p_18258, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_18254), Value(a2_18255), Value(b_18256)});
}
// mistOf 54204
Value f1960(Value K_18386) { Globals& G = *now_; 
const Value t31829 = K_18386; needObject(t31829); Value L3_18387 = get(t31829, NM(171), SITE(20421)); Value here3_18388 = get(t31829, NM(120), SITE(20422)); Value world_18389 = get(t31829, NM(119), SITE(20423)); Value st4_18390 = get(t31829, NM(121), SITE(20424)); double die2_18391 = ((num(({ const Value t31830[] = {get(world_18389, NM(106), SITE(20425)), Value(887.0), Value(((num(get(st4_18390, NM(122), SITE(20426))) / 24.0) + 0.3))}; call(G.noise_225, undefined, t31830, uint32_t(3)); })) * 0.5) + 0.5); double still12_18392 = (1.0 - num(({ const Value t31831[] = {Value(std::fabs(num(({ const Value t31832 = get(here3_18388, NM(273), SITE(20427)); truthy(t31832) ? t31832 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_223, undefined, t31831, uint32_t(3)); }))); double dawn_18393 = ({ Value t31835 = ({ const Value t31833[] = {get(L3_18387, NM(324), SITE(20428)), Value((-12.0)), Value((-3.0))}; call(G.ease_223, undefined, t31833, uint32_t(3)); }); (num(t31835) * (1.0 - num(({ const Value t31834[] = {get(L3_18387, NM(324), SITE(20429)), Value(4.0), Value(11.0)}; call(G.ease_223, undefined, t31834, uint32_t(3)); })))); });
return ({ const Value t31836[] = {Value(({ double t31847 = ({ double t31845 = ({ double t31843 = ({ double t31841 = (({ double t31840 = (dawn_18393 * num(({ const Value t31837[] = {Value(0.2), Value(1.0), ({ const Value t31838[] = {Value((-num(get(L3_18387, NM(345), SITE(20430))))), Value((-0.3)), Value(0.3)}; call(G.ease_223, undefined, t31838, uint32_t(3)); })}; call(G.mix3_221, undefined, t31837, uint32_t(3)); }))); (t31840 * (1.0 - (0.7 * num(({ const Value t31839[] = {get(here3_18388, NM(186), SITE(20431)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t31839, uint32_t(3)); }))))); }) * still12_18392); (t31841 * (1.0 - num(get(here3_18388, NM(103), SITE(20432))))); }); (t31843 * (1.0 - num(({ const Value t31842 = get(here3_18388, NM(189), SITE(20433)); truthy(t31842) ? t31842 : Value(0.0); })))); }); (t31845 * num(({ const Value t31844[] = {Value((die2_18391 + (0.35 * num(get(here3_18388, NM(488), SITE(20434)))))), Value(0.12), Value(0.62)}; call(G.ease_223, undefined, t31844, uint32_t(3)); }))); }); (t31847 * (truthy(get(({ Value t31846 = get(K_18386, NM(372), SITE(20435)); element(t31846, get(here3_18388, NM(376), SITE(20436))); }), NM(478), SITE(20437))) ? 0.1 : 1.0)); }))}; call(G.clamp4_220, undefined, t31836, uint32_t(1)); });
}
// cone 54276
Value f1965(Value K_18491, Value x_18492, double y02_18493, double y12_18494, double w0_18495, double w1_18496, Value col_18497, double a2_18498) { 
if ((a2_18498 < 0.008)) {
return undefined;
}
const Value t31966 = K_18491; needObject(t31966); Value c2_18499 = get(t31966, NM(128), SITE(20540)); Value css12_18500 = get(t31966, NM(233), SITE(20541)); Value g_18501 = ({ const Value t31967 = c2_18499; ({ const Value t31968[] = {Value(0.0), Value(y02_18493), Value(0.0), Value(y12_18494)}; invoke(t31967, NM(265), SITE(20542), t31968, uint32_t(4)); }); });
double q2_18502 = ((a2_18498 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t31969 = g_18501; ({ const Value t31970[] = {Value(0.0), ({ const Value t31971[] = {col_18497, Value(((a2_18498 * 0.42) * q2_18502))}; call(css12_18500, undefined, t31971, uint32_t(2)); })}; invoke(t31969, NM(43), SITE(20543), t31970, uint32_t(2)); }); });
(void)({ const Value t31972 = g_18501; ({ const Value t31973[] = {Value(0.45), ({ const Value t31974[] = {col_18497, Value(((a2_18498 * 0.26) * q2_18502))}; call(css12_18500, undefined, t31974, uint32_t(2)); })}; invoke(t31972, NM(43), SITE(20544), t31973, uint32_t(2)); }); });
(void)({ const Value t31975 = g_18501; ({ const Value t31976[] = {Value(1.0), ({ const Value t31977[] = {col_18497, Value(((a2_18498 * 0.14) * q2_18502))}; call(css12_18500, undefined, t31977, uint32_t(2)); })}; invoke(t31975, NM(43), SITE(20545), t31976, uint32_t(2)); }); });
(void)({ const Value t31978 = g_18501; set(c2_18499, NM(25), t31978, SITE(20546)); t31978; });
double n3_18503 = ((a2_18498 > 0.04) ? 7.0 : 3.0);
{ double i_18504 = 1.0;
for (; (i_18504 <= n3_18503); (i_18504 = (i_18504 + 1.0))) {
{
double e_18505 = (i_18504 / n3_18503);
(void)({ const Value t31980 = c2_18499; invoke(t31980, NM(159), SITE(20547), nullptr, uint32_t(0)); });
(void)({ const Value t31981 = c2_18499; ({ const Value t31982[] = {Value((num(x_18492) - w0_18495)), Value(y02_18493)}; invoke(t31981, NM(166), SITE(20548), t31982, uint32_t(2)); }); });
(void)({ const Value t31983 = c2_18499; ({ const Value t31984[] = {add(x_18492, Value(w0_18495)), Value(y02_18493)}; invoke(t31983, NM(165), SITE(20549), t31984, uint32_t(2)); }); });
(void)({ const Value t31985 = c2_18499; ({ const Value t31986[] = {add(x_18492, Value((w1_18496 * e_18505))), Value(y12_18494)}; invoke(t31985, NM(165), SITE(20550), t31986, uint32_t(2)); }); });
(void)({ const Value t31987 = c2_18499; ({ const Value t31988[] = {Value((num(x_18492) - (w1_18496 * e_18505))), Value(y12_18494)}; invoke(t31987, NM(165), SITE(20551), t31988, uint32_t(2)); }); });
(void)({ const Value t31989 = c2_18499; invoke(t31989, NM(161), SITE(20552), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at14 55312
Value f1980(double u_18884, Value v2_18885, Value w__18886, double al_18887, Value g_18864, Value sky3_18860, Value body3_18858, Value rim4_18859, double full_18861, double hide_18863) { Globals& G = *now_; 
return ({ const Value t33533 = g_18864; ({ const Value t33534[] = {Value(u_18884), ({ const Value t33535[] = {({ const Value t33536[] = {sky3_18860, ({ const Value t33537[] = {body3_18858, rim4_18859, v2_18885}; call(G.mixc2_1626, undefined, t33537, uint32_t(3)); }), Value((full_18861 * num(w__18886)))}; call(G.mixc2_1626, undefined, t33536, uint32_t(3)); }), Value((al_18887 * hide_18863))}; call(G.css2_1625, undefined, t33535, uint32_t(2)); })}; invoke(t33533, NM(43), SITE(21685), t33534, uint32_t(2)); }); });
}
// ocean 55425
bool f1989(Value world_18568, Box* s2_18589, Box* L3_18623, Box* here3_18594, Box* c2_18566, Box* yh_18599, Box* bot_18600, Value box10_18567, Box* w_18571, Box* sunEl_18606, Box* right_18601, Box* k_18586, Box* pale2_18660, Box* view10_18604, Box* f3_18587, Value st4_18569, Box* sky2_18605, Box* PX_18602, Box* PY_18603, Box* dz_18579, Box* time_18581, Box* WX_18624, Box* H0_18596, Box* carX_18597) { Globals& G = *now_; 
const Value t33702 = listOf(({ const Value t33700 = world_18568; ({ const Value t33701[] = {s2_18589->v}; invoke(t33700, NM(400), SITE(21773), t33701, uint32_t(1)); }); })); Value a2_18967 = element(t33702, 0.0); Value b_18968 = element(t33702, 1.0); Value t_18969 = element(t33702, 2.0);
Value W_2_18970 = get(get(world_18568, NM(78), SITE(21774)), NM(334), SITE(21775));
Value deep5_18971 = ({ const Value t33703[] = {get(L3_18623->v, NM(78), SITE(21776)), (truthy(W_2_18970) ? ({ const Value t33704[] = {({ const Value t33706 = ({ const Value t33705 = element(W_2_18970, a2_18967); truthy(t33705) ? t33705 : element(W_2_18970, b_18968); }); truthy(t33706) ? t33706 : element(W_2_18970, TX(2)); }), ({ const Value t33708 = ({ const Value t33707 = element(W_2_18970, b_18968); truthy(t33707) ? t33707 : element(W_2_18970, a2_18967); }); truthy(t33708) ? t33708 : element(W_2_18970, TX(2)); }), t_18969}; call(G.mixc2_1626, undefined, t33704, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t33709 = get(L3_18623->v, NM(263), SITE(21777)); (num(t33709) * (0.9 - (0.45 * num(get(here3_18594->v, NM(186), SITE(21778)))))); }))}; call(G.mixc2_1626, undefined, t33703, uint32_t(3)); });
{
Value a__18979 = ({ Value t33711; t33711 = ({ const Value t33713 = get(({ const Value t33712[] = {world_18568}; call(G.heavenOf_1438, undefined, t33712, uint32_t(1)); }), NM(90), SITE(21779)); if (t33713.none()) goto L33710; get(t33713, NM(95), SITE(21780)); }); L33710: t33711; }); double shut3_18980 = (truthy(a__18979) ? ({ Value t33716 = ({ const Value t33714[] = {get(here3_18594->v, NM(186), SITE(21781)), Value(0.5), Value(0.95)}; call(G.ease_223, undefined, t33714, uint32_t(3)); }); (num(t33716) * (1.0 - num(({ const Value t33715[] = {a__18979}; call(G.openOf_1409, undefined, t33715, uint32_t(1)); })))); }) : 0.0);
if ((shut3_18980 > 0.02)) {
(void)(deep5_18971 = ({ const Value t33717[] = {deep5_18971, ({ const Value t33718[] = {get(L3_18623->v, NM(78), SITE(21782)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_18623->v, NM(263), SITE(21783)))))}; call(G.mixc2_1626, undefined, t33718, uint32_t(3)); }), Value((0.72 * shut3_18980))}; call(G.mixc2_1626, undefined, t33717, uint32_t(3)); }));
}
}
Value g_18972 = ({ const Value t33719 = c2_18566->v; ({ const Value t33720[] = {Value(0.0), yh_18599->v, Value(0.0), bot_18600->v}; invoke(t33719, NM(265), SITE(21784), t33720, uint32_t(4)); }); });
(void)({ const Value t33721 = g_18972; ({ const Value t33722[] = {Value(0.0), ({ const Value t33723[] = {({ const Value t33724[] = {({ const Value t33725[] = {get(L3_18623->v, NM(274), SITE(21785)), get(L3_18623->v, NM(13), SITE(21786)), Value(0.3)}; call(G.mixc2_1626, undefined, t33725, uint32_t(3)); }), deep5_18971, Value((0.3 * num(get(L3_18623->v, NM(263), SITE(21787)))))}; call(G.mixc2_1626, undefined, t33724, uint32_t(3)); })}; call(G.css2_1625, undefined, t33723, uint32_t(1)); })}; invoke(t33721, NM(43), SITE(21788), t33722, uint32_t(2)); }); });
(void)({ const Value t33726 = g_18972; ({ const Value t33727[] = {Value(0.3), ({ const Value t33728[] = {({ const Value t33729[] = {get(L3_18623->v, NM(13), SITE(21789)), deep5_18971, Value((0.35 + (0.5 * num(get(L3_18623->v, NM(263), SITE(21790))))))}; call(G.mixc2_1626, undefined, t33729, uint32_t(3)); })}; call(G.css2_1625, undefined, t33728, uint32_t(1)); })}; invoke(t33726, NM(43), SITE(21791), t33727, uint32_t(2)); }); });
(void)({ const Value t33730 = g_18972; ({ const Value t33731[] = {Value(1.0), ({ const Value t33732[] = {({ const Value t33733[] = {({ const Value t33734[] = {get(L3_18623->v, NM(78), SITE(21792)), deep5_18971, get(L3_18623->v, NM(263), SITE(21793))}; call(G.mixc2_1626, undefined, t33734, uint32_t(3)); }), get(L3_18623->v, NM(78), SITE(21794)), Value(0.35)}; call(G.mixc2_1626, undefined, t33733, uint32_t(3)); })}; call(G.css2_1625, undefined, t33732, uint32_t(1)); })}; invoke(t33730, NM(43), SITE(21795), t33731, uint32_t(2)); }); });
(void)({ const Value t33735 = g_18972; set(c2_18566->v, NM(25), t33735, SITE(21796)); t33735; });
(void)({ const Value t33736 = c2_18566->v; ({ const Value t33737[] = {get(box10_18567, NM(7), SITE(21797)), yh_18599->v, w_18571->v, Value((num(bot_18600->v) - num(yh_18599->v)))}; invoke(t33736, NM(44), SITE(21798), t33737, uint32_t(4)); }); });
{
double q2_18981 = (0.74 * (1.0 - (0.6 * num(({ const Value t33738[] = {sunEl_18606->v, Value(4.0), Value(22.0)}; call(G.ease_223, undefined, t33738, uint32_t(3)); }))))); Value g2_18982 = ({ const Value t33739 = c2_18566->v; ({ const Value t33740[] = {get(box10_18567, NM(7), SITE(21799)), Value(0.0), right_18601->v, Value(0.0)}; invoke(t33739, NM(265), SITE(21800), t33740, uint32_t(4)); }); });
{ double i_18984 = 0.0;
for (; (i_18984 <= 4.0); (i_18984 = (i_18984 + 1.0))) {
(void)({ const Value t33742 = g2_18982; ({ const Value t33743[] = {Value((i_18984 / 4.0)), ({ const Value t33744[] = {({ const Value t33745[] = {({ const Value t33746 = L3_18623->v; ({ const Value t33747[] = {Value((i_18984 / 4.0))}; invoke(t33746, NM(348), SITE(21801), t33747, uint32_t(1)); }); }), get(L3_18623->v, NM(78), SITE(21802)), Value((0.3 - (0.16 * num(get(L3_18623->v, NM(616), SITE(21803))))))}; call(G.mixc2_1626, undefined, t33745, uint32_t(3)); }), Value((q2_18981 + (0.2 * num(get(L3_18623->v, NM(616), SITE(21804))))))}; call(G.css2_1625, undefined, t33744, uint32_t(2)); })}; invoke(t33742, NM(43), SITE(21805), t33743, uint32_t(2)); }); });
} }
(void)({ const Value t33748 = g2_18982; set(c2_18566->v, NM(25), t33748, SITE(21806)); t33748; });
double deepY_18983 = Jmin(num(bot_18600->v), num(add(yh_18599->v, Value(((26.0 * num(k_18586->v)) / 14.0)))));
(void)({ const double t33749 = 0.127; set(c2_18566->v, NM(45), Value(t33749), SITE(21807)); t33749; });
{ double e_18985 = 1.0;
for (; (e_18985 < 13.0); (e_18985 = (e_18985 + 1.0))) {
(void)({ const Value t33751 = c2_18566->v; ({ const Value t33752[] = {get(box10_18567, NM(7), SITE(21808)), yh_18599->v, w_18571->v, Value(((({ double t33753 = (deepY_18983 - num(yh_18599->v)); (t33753 * e_18985); }) / 12.0) * 1.15))}; invoke(t33751, NM(44), SITE(21809), t33752, uint32_t(4)); }); });
} }
(void)({ const double t33754 = 1.0; set(c2_18566->v, NM(45), Value(t33754), SITE(21810)); t33754; });
}
(void)({ Value t33757 = c2_18566->v; ({ const Value t33756 = ({ const Value t33755[] = {pale2_18660->v, Value(0.5)}; call(G.css2_1625, undefined, t33755, uint32_t(2)); }); set(t33757, NM(25), t33756, SITE(21811)); t33756; }); });
(void)({ const Value t33758 = c2_18566->v; ({ const Value t33759[] = {get(box10_18567, NM(7), SITE(21812)), Value((num(yh_18599->v) - 0.4)), w_18571->v, Value(0.8)}; invoke(t33758, NM(44), SITE(21813), t33759, uint32_t(4)); }); });
const Value t33762 = listOf(({ Value t33761 = get(sky2_18605->v, NM(262), SITE(21814)); f1990(t33761, (0.8 * num(({ const Value t33760[] = {sunEl_18606->v, Value((-0.6)), Value(1.0)}; call(G.ease_223, undefined, t33760, uint32_t(3)); }))), view10_18604, box10_18567, w_18571, f3_18587, st4_18569, here3_18594); })); Value gx_18974 = element(t33762, 0.0); Value on13_18975 = element(t33762, 1.0); const Value t33767 = listOf(({ Value t33766 = get(sky2_18605->v, NM(325), SITE(21815)); f1990(t33766, ({ double t33765 = ({ Value t33763 = get(get(sky2_18605->v, NM(325), SITE(21816)), NM(204), SITE(21817)); (num(t33763) * num(get(L3_18623->v, NM(326), SITE(21818)))); }); (t33765 * num(({ const Value t33764[] = {get(get(sky2_18605->v, NM(325), SITE(21819)), NM(324), SITE(21820)), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t33764, uint32_t(3)); }))); }), view10_18604, box10_18567, w_18571, f3_18587, st4_18569, here3_18594); })); Value gm_18976 = element(t33767, 0.0); Value om_18977 = element(t33767, 1.0); Value wave_18978 = ({ const Value t33768[] = {get(L3_18623->v, NM(48), SITE(21821)), G.WHITE8_1699, Value((0.25 + (0.3 * num(get(L3_18623->v, NM(263), SITE(21822))))))}; call(G.mixc2_1626, undefined, t33768, uint32_t(3)); });
if (((num(on13_18975) * num(get(L3_18623->v, NM(616), SITE(21823)))) > 0.02)) {
{
double R3_18989 = (num(w_18571->v) * 0.16); Value g3_18990 = ({ const Value t33769 = c2_18566->v; ({ const Value t33770[] = {Value((num(gx_18974) - R3_18989)), Value(0.0), add(gx_18974, Value(R3_18989)), Value(0.0)}; invoke(t33769, NM(265), SITE(21824), t33770, uint32_t(4)); }); });
for (Walk t33771(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t33771.next();) { const Value t33772 = listOf(t33771.now()); Value u_18991 = element(t33772, 0.0); Value q2_18992 = element(t33772, 1.0);
(void)({ const Value t33773 = g3_18990; ({ const Value t33774[] = {u_18991, ({ const Value t33775[] = {({ const Value t33776[] = {get(L3_18623->v, NM(231), SITE(21825)), G.WHITE8_1699, Value(0.2)}; call(G.mixc2_1626, undefined, t33776, uint32_t(3)); }), Value(({ double t33777 = ((0.55 * num(q2_18992)) * num(on13_18975)); (t33777 * num(get(L3_18623->v, NM(616), SITE(21826)))); }))}; call(G.css2_1625, undefined, t33775, uint32_t(2)); })}; invoke(t33773, NM(43), SITE(21827), t33774, uint32_t(2)); }); });
}
(void)({ const Value t33778 = g3_18990; set(c2_18566->v, NM(25), t33778, SITE(21828)); t33778; });
(void)({ const Value t33779 = c2_18566->v; ({ const Value t33780[] = {Value((num(gx_18974) - R3_18989)), yh_18599->v, Value((2.0 * R3_18989)), Value((num(bot_18600->v) - num(yh_18599->v)))}; invoke(t33779, NM(44), SITE(21829), t33780, uint32_t(4)); }); });
}
}
(void)({ Value t33782 = made(SHAPE(381), {c2_18566->v, box10_18567, right_18601->v, yh_18599->v}); f1719(t33782, ({ const Value t33781[] = {world_18568}; call(G.heavenOf_1438, undefined, t33781, uint32_t(1)); }), bot_18600->v); });
{
Value K_18993 = made(SHAPE(382), {c2_18566->v, G.css2_1625, G.mixc2_1626, L3_18623->v, PX_18602->v, PY_18603->v, box10_18567, right_18601->v, s2_18589->v, f3_18587->v, dz_18579->v, time_18581->v, here3_18594->v, st4_18569, sky2_18605->v, view10_18604->v, sunEl_18606->v, world_18568}); double r_18994 = Jmax(0.14, num(({ const Value t33783[] = {K_18993}; call(G.roughOf_453, undefined, t33783, uint32_t(1)); })));
(void)({ const Value t33784 = c2_18566->v; invoke(t33784, NM(159), SITE(21830), nullptr, uint32_t(0)); });
(void)({ const Value t33785 = c2_18566->v; ({ const Value t33786[] = {get(box10_18567, NM(7), SITE(21831)), yh_18599->v, w_18571->v, Value((num(bot_18600->v) - num(yh_18599->v)))}; invoke(t33785, NM(214), SITE(21832), t33786, uint32_t(4)); }); });
(void)f178(K_18993, 0.8);
(void)({ const Value t33787[] = {K_18993, made(SHAPE(383), {(truthy(WX_18624->v) ? ({ const Value t33788 = get(WX_18624->v, NM(380), SITE(21833)); truthy(t33788) ? t33788 : Value(0.0); }) : Value(0.0)), ({ const Value t33789[] = {Value(({ double t33790 = (num(H0_18596->v) * num(f3_18587->v)); (t33790 / Jmax(4.0, (num(bot_18600->v) - num(yh_18599->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_220, undefined, t33789, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_18994), (truthy(W_2_18970) ? ({ const Value t33793 = ({ const Value t33792 = ({ const Value t33791 = element(W_2_18970, a2_18967); truthy(t33791) ? t33791 : element(W_2_18970, b_18968); }); truthy(t33792) ? t33792 : element(W_2_18970, TX(2)); }); truthy(t33793) ? t33793 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5944, undefined, t33787, uint32_t(2)); });
}
if ((less(get(L3_18623->v, NM(203), SITE(21834)), Value(0.95), 0) && less(get(here3_18594->v, NM(186), SITE(21835)), Value(0.97), 0))) {
{ double i_18995 = 0.0;
for (; (i_18995 < 2.0); (i_18995 = (i_18995 + 1.0))) {
{
double z_18996 = (900.0 + (1500.0 * num(({ const Value t33795[] = {get(world_18568, NM(106), SITE(21836)), Value(870.0), Value(i_18995)}; call(G.hash_224, undefined, t33795, uint32_t(3)); })))); double gap3_18997 = (z_18996 * 1.9); double sway2_18998 = (60.0 + (0.35 * gap3_18997));
{ double n3_18999 = std::floor((((num(s2_18589->v) - (({ double t33797 = ((num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(21837)))) + 30.0); (t33797 * num(add(Value(z_18996), dz_18579->v))); }) / num(f3_18587->v))) - sway2_18998) / gap3_18997));
for (; ({ double t33799 = n3_18999; (t33799 <= std::ceil((num(add(add(s2_18589->v, Value((({ double t33798 = ((num(right_18601->v) - num(carX_18597->v)) + 30.0); (t33798 * num(add(Value(z_18996), dz_18579->v))); }) / num(f3_18587->v)))), Value(sway2_18998))) / gap3_18997))); }); (n3_18999 = (n3_18999 + 1.0))) {
{
Value X_19000 = f2216(Value(({ double t33803 = (({ double t33801 = n3_18999; (t33801 + ((num(({ const Value t33800[] = {get(world_18568, NM(106), SITE(21838)), Value((871.0 + i_18995)), Value(n3_18999)}; call(G.hash_224, undefined, t33800, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_18997); (t33803 + (std::sin(({ double t33802 = (num(time_18581->v) * 0.02); (t33802 + i_18995); })) * 60.0)); })), Value(z_18996), carX_18597, s2_18589, f3_18587, dz_18579); double y_19001 = num(add(yh_18599->v, Value(({ double t33804 = (num(H0_18596->v) * num(f3_18587->v)); (t33804 / num(add(Value(z_18996), dz_18579->v))); })))); double q2_19002 = Jmax(4.5, ({ double t33805 = (11.0 * num(f3_18587->v)); (t33805 / num(add(Value(z_18996), dz_18579->v))); }));
if ((less(({ const Value t33806[] = {get(world_18568, NM(106), SITE(21839)), Value((873.0 + i_18995)), Value(n3_18999)}; call(G.hash_224, undefined, t33806, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_19001), bot_18600->v, 1))) {
continue;
}
double sail2_19003 = ({ double t33809 = (0.9 * (1.0 - num(({ const Value t33807[] = {get(L3_18623->v, NM(203), SITE(21840)), Value(0.5), Value(0.95)}; call(G.ease_223, undefined, t33807, uint32_t(3)); })))); (t33809 * (1.0 - num(({ const Value t33808[] = {get(here3_18594->v, NM(186), SITE(21841)), Value(0.85), Value(0.97)}; call(G.ease_223, undefined, t33808, uint32_t(3)); })))); });
(void)({ Value t33815 = c2_18566->v; ({ const Value t33814 = ({ const Value t33810[] = {({ const Value t33811[] = {({ const Value t33812 = L3_18623->v; ({ const Value t33813[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t33812, NM(204), SITE(21842), t33813, uint32_t(1)); }); }), G.WHITE8_1699, Value((0.3 * num(get(L3_18623->v, NM(263), SITE(21843)))))}; call(G.mixc2_1626, undefined, t33811, uint32_t(3)); }), Value(sail2_19003)}; call(G.css2_1625, undefined, t33810, uint32_t(2)); }); set(t33815, NM(25), t33814, SITE(21844)); t33814; }); });
(void)({ const Value t33816 = c2_18566->v; invoke(t33816, NM(159), SITE(21845), nullptr, uint32_t(0)); });
(void)({ const Value t33817 = c2_18566->v; ({ const Value t33818[] = {X_19000, Value((y_19001 - 1.0))}; invoke(t33817, NM(166), SITE(21846), t33818, uint32_t(2)); }); });
(void)({ const Value t33819 = c2_18566->v; ({ const Value t33820[] = {X_19000, Value((y_19001 - (q2_19002 * 1.5)))}; invoke(t33819, NM(165), SITE(21847), t33820, uint32_t(2)); }); });
(void)({ const Value t33821 = c2_18566->v; ({ const Value t33822[] = {add(X_19000, Value((q2_19002 * 0.62))), Value((y_19001 - 1.0))}; invoke(t33821, NM(165), SITE(21848), t33822, uint32_t(2)); }); });
(void)({ const Value t33823 = c2_18566->v; ({ const Value t33824[] = {Value((num(X_19000) - 0.8)), Value((y_19001 - 1.0))}; invoke(t33823, NM(166), SITE(21849), t33824, uint32_t(2)); }); });
(void)({ const Value t33825 = c2_18566->v; ({ const Value t33826[] = {Value((num(X_19000) - 0.8)), Value((y_19001 - (q2_19002 * 1.2)))}; invoke(t33825, NM(165), SITE(21850), t33826, uint32_t(2)); }); });
(void)({ const Value t33827 = c2_18566->v; ({ const Value t33828[] = {Value((num(X_19000) - (q2_19002 * 0.4))), Value((y_19001 - 1.0))}; invoke(t33827, NM(165), SITE(21851), t33828, uint32_t(2)); }); });
(void)({ const Value t33829 = c2_18566->v; invoke(t33829, NM(161), SITE(21852), nullptr, uint32_t(0)); });
(void)({ Value t33832 = c2_18566->v; ({ const Value t33831 = ({ const Value t33830[] = {get(L3_18623->v, NM(78), SITE(21853)), Value((sail2_19003 / 0.9))}; call(G.css2_1625, undefined, t33830, uint32_t(2)); }); set(t33832, NM(25), t33831, SITE(21854)); t33831; }); });
(void)({ const Value t33833 = c2_18566->v; ({ const Value t33834[] = {Value((num(X_19000) - (q2_19002 * 0.5))), Value((y_19001 - 1.0)), Value((q2_19002 * 1.15)), Value(1.3)}; invoke(t33833, NM(44), SITE(21855), t33834, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// draw 55542
Value w2278(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_18646 = c.fn->held_()[0]; const Value st4_18569 = c.fn->held_()[1]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18567 = c.fn->held_()[10]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18568 = c.fn->held_()[12]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t38799[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), rill_18646, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_457, undefined, t38799, uint32_t(4)); });
}
// function 58525
Value w2318(const Call& c) { (void)c;   const Value laneZ3_18811 = c.fn->held_()[0]; Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_18568 = c.fn->held_()[2]; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18567 = c.fn->held_()[6]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_18573 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_18631 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_18630 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT8_18626 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_18629 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_18569 = c.fn->held_()[27]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_18595 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_18570 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18610 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_21123 = c[0]; 
return listed({f2317(o_21123, world_18568), Value(function(w2319, "", 0, {Value(reinterpret_cast<uint64_t>(ride5_18814), 0), o_21123, laneZ3_18811, world_18568, Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(mo_18573), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(need3_18631), 0), Value(reinterpret_cast<uint64_t>(bore2_18630), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18626), 0), Value(reinterpret_cast<uint64_t>(onGround_18629), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0), Value(reinterpret_cast<uint64_t>(eye4_18595), 0), Value(reinterpret_cast<uint64_t>(note2_18670), 0), Value(reinterpret_cast<uint64_t>(rests_18570), 0), Value(reinterpret_cast<uint64_t>(facing_18610), 0), Value(reinterpret_cast<uint64_t>(w_18571), 0)}, 2))});
}
// all6 62586
Value f2431(double d_21809, Value c2_21791, Value top2_21801, Value low9_21802) { if (missing(d_21809)) d_21809 = 0.0; 
(void)({ const Value t40349 = c2_21791; invoke(t40349, NM(159), SITE(25858), nullptr, uint32_t(0)); });
(void)({ const Value t40350 = top2_21801; ({ const Value t40351[] = {Value(function(w2432, "", 2, {c2_21791, Value(d_21809)}, 2))}; invoke(t40350, NM(21), SITE(25859), t40351, uint32_t(1)); }); });
{ double i_21812 = (num(lengthOf(low9_21802, SITE(25860))) - 1.0);
for (; (i_21812 >= 0.0); (i_21812 = (i_21812 - 1.0))) {
(void)({ const Value t40353 = c2_21791; ({ const Value t40354[] = {element(element(low9_21802, i_21812), 0.0), element(element(low9_21802, i_21812), 1.0)}; invoke(t40353, NM(165), SITE(25861), t40354, uint32_t(2)); }); });
} }
(void)({ const Value t40355 = c2_21791; invoke(t40355, NM(164), SITE(25862), nullptr, uint32_t(0)); });
return undefined;
}
// podium 64453
Value f2510(Value K_22380, Value P14_22381, Value W8_22382, Value H6_22383, double s2_22384) { Globals& G = *now_; 
double k_22385 = Jmod(s2_22384, 5.0); Value wall4_22386 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_22385);
(void)({ const Value t41457 = P14_22381; ({ const Value t41458[] = {Value(0.0), Value((-8.0)), W8_22382, add(H6_22383, Value(8.0)), wall4_22386}; invoke(t41457, NM(82), SITE(26507), t41458, uint32_t(5)); }); });
if ((k_22385 == 0.0)) {
{
{ double a3_22389 = 2.0;
for (; ({ double t41460 = a3_22389; (t41460 < (num(W8_22382) - 1.0)); }); (void)(a3_22389 = (a3_22389 + 4.6))) {
{
(void)({ const Value t41461 = P14_22381; ({ const Value t41462[] = {Value(a3_22389), Value(0.0), Value(1.3), Value((num(H6_22383) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t41461, NM(82), SITE(26508), t41462, uint32_t(6)); }); });
(void)({ const Value t41463 = P14_22381; ({ const Value t41464[] = {Value((a3_22389 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_22383) - 2.6)), Value(0.2)}; invoke(t41463, NM(251), SITE(26509), t41464, uint32_t(5)); }); });
}
} }
(void)({ const Value t41465 = P14_22381; ({ const Value t41466[] = {Value((-1.0)), Value((num(H6_22383) - 2.6)), add(W8_22382, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41465, NM(82), SITE(26510), t41466, uint32_t(5)); }); });
(void)({ const Value t41467 = P14_22381; ({ const Value t41468[] = {listed({listed({Value((num(W8_22382) * 0.3)), H6_22383}), listed({Value((num(W8_22382) * 0.5)), add(H6_22383, Value(4.6))}), listed({Value((num(W8_22382) * 0.7)), H6_22383})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41467, NM(245), SITE(26511), t41468, uint32_t(2)); }); });
(void)({ const Value t41469 = P14_22381; ({ const Value t41470[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_22383}), listed({W8_22382, H6_22383}), listed({W8_22382, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t41469, NM(252), SITE(26512), t41470, uint32_t(3)); }); });
}
} else {
if (((k_22385 == 1.0) || (k_22385 == 3.0))) {
(void)({ const Value t41471[] = {K_22380, P14_22381, Value(function(w2511, "", 2, {W8_22382, H6_22383, Value(s2_22384)}, 2))}; call(G.alive_1679, undefined, t41471, uint32_t(3)); });
} else {
{
(void)({ const Value t41472 = P14_22381; ({ const Value t41473[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W8_22382) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_22383) * 0.5)), Value(s2_22384), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41472, NM(254), SITE(26513), t41473, uint32_t(10)); }); });
(void)({ const Value t41474 = P14_22381; ({ const Value t41475[] = {Value((-0.6)), Value((num(H6_22383) - 1.4)), add(W8_22382, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t41474, NM(82), SITE(26514), t41475, uint32_t(5)); }); });
(void)({ const Value t41476[] = {K_22380, P14_22381, listed({listed({listed({Value(0.0), H6_22383}), listed({W8_22382, H6_22383})}), listed({listed({Value(0.0), Value((num(H6_22383) - 1.6))}), listed({W8_22382, Value((num(H6_22383) - 1.6))})})}), ({ Value t41477 = G.NEON2_1886; element(t41477, element(G.COLS2_1919, Jmod(s2_22384, 6.0))); })}; call(G.lightLine_1974, undefined, t41476, uint32_t(4)); });
}
}
}
double a2_22387 = (num(W8_22382) * 0.68); double w_22388 = (num(W8_22382) * 0.3);
(void)({ const Value t41478 = P14_22381; ({ const Value t41479[] = {Value(a2_22387), Value(4.6), Value(w_22388), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t41478, NM(82), SITE(26515), t41479, uint32_t(5)); }); });
for (Walk t41480(listed({Value(0.06), Value(0.94)})); t41480.next();) { Value u_22406 = t41480.now();
(void)({ const Value t41481 = P14_22381; ({ const Value t41482[] = {Value(((a2_22387 + (w_22388 * num(u_22406))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t41481, NM(82), SITE(26516), t41482, uint32_t(6)); }); });
}
if (less(get(get(K_22380, NM(171), SITE(26517)), NM(203), SITE(26518)), Value(0.02), 1)) {
(void)({ const Value t41483[] = {K_22380, P14_22381, Value(function(w2512, "", 2, {Value(a2_22387), Value(w_22388)}, 2))}; call(G.alive_1679, undefined, t41483, uint32_t(3)); });
}
return undefined;
}
// has 64634
Value w2525(const Call& c) { (void)c;     Value R3_22465 = c[0]; 
return get(R3_22465, NM(574), SITE(26657));
}
// glitterFronts 69097
Value f2560(Value K_22720, Value cells3_22721) { 
Value L3_22722 = get(K_22720, NM(171), SITE(26970)); Value d_22723 = get(L3_22722, NM(203), SITE(26971));
(void)({ const Value t42262[] = {K_22720, TX(1922), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2561, "", 7, {L3_22722, d_22723}, 2))}; call(cells3_22721, undefined, t42262, uint32_t(6)); });
return undefined;
}
Value w2560(const Call& c) { (void)c;  return Value(f2560(c[0], c[1])); }
// tank2 70019
Value f2600(Value K_22947, Value P14_22948, Value mat5_22949, double x_22950, double up6_22951) { Globals& G = *now_; if (missing(up6_22951)) up6_22951 = 1.6; 
(void)({ const Value t42853 = P14_22948; ({ const Value t42854[] = {listed({listed({listed({Value((x_22950 - 0.7)), Value(0.0)}), listed({Value((x_22950 - 0.6)), Value(up6_22951)})}), listed({listed({Value((x_22950 + 0.7)), Value(0.0)}), listed({Value((x_22950 + 0.6)), Value(up6_22951)})}), listed({listed({Value((x_22950 - 0.7)), Value(0.1)}), listed({Value((x_22950 + 0.6)), Value(up6_22951)})})}), ({ const Value t42855[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_22949, undefined, t42855, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_22948, NM(235), SITE(27335))))))}; invoke(t42853, NM(246), SITE(27336), t42854, uint32_t(3)); }); });
(void)({ const Value t42856 = P14_22948; ({ const Value t42857[] = {listed({listed({Value((x_22950 - 0.8)), Value(up6_22951)}), listed({Value((x_22950 - 0.8)), Value((up6_22951 + 1.5))}), listed({Value((x_22950 - 0.5)), Value((up6_22951 + 1.8))}), listed({Value((x_22950 + 0.5)), Value((up6_22951 + 1.8))}), listed({Value((x_22950 + 0.8)), Value((up6_22951 + 1.5))}), listed({Value((x_22950 + 0.8)), Value(up6_22951)})}), ({ const Value t42858[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_22949, undefined, t42858, uint32_t(1)); })}; invoke(t42856, NM(245), SITE(27337), t42857, uint32_t(2)); }); });
if (truthy(({ const Value t42859[] = {P14_22948}; call(G.all2_2153, undefined, t42859, uint32_t(1)); }))) {
(void)({ const Value t42860 = P14_22948; ({ const Value t42861[] = {listed({listed({listed({Value((x_22950 - 0.8)), Value((up6_22951 + 0.5))}), listed({Value((x_22950 + 0.8)), Value((up6_22951 + 0.5))})}), listed({listed({Value((x_22950 - 0.8)), Value((up6_22951 + 1.0))}), listed({Value((x_22950 + 0.8)), Value((up6_22951 + 1.0))})})}), ({ const Value t42862 = K_22947; ({ const Value t42863[] = {G.BLACK9_2148, Value(0.2)}; invoke(t42862, NM(233), SITE(27338), t42863, uint32_t(2)); }); }), Value(0.7)}; invoke(t42860, NM(246), SITE(27339), t42861, uint32_t(3)); }); });
}
return undefined;
}
// bicycle 70246
Value f2612(Value K_23072, double X_23073, Value z_23074, double dir_23075, double roll4_23076, Value load_23077, Value i_23078) { Globals& G = *now_; 
(void)({ const Value t43090 = K_23072; ({ const Value t43091[] = {made(SHAPE(434), {TX(1969), Value(X_23073), Value(dir_23075), Value(4.0), Value(1.8), ({ Value t43092 = listed({TX(1801), TX(1970), TX(1971)}); element(t43092, Jmod(num(i_23078), 3.0)); }), Value(roll4_23076), Value(1.0), Value(true)}), z_23074, get(get(K_23072, NM(119), SITE(27484)), NM(40), SITE(27485))}; invoke(t43090, NM(1473), SITE(27486), t43091, uint32_t(3)); }); });
Value P14_23079 = ({ const Value t43093[] = {K_23072, Value(X_23073), z_23074, get(K_23072, NM(239), SITE(27487)), Value(dir_23075)}; call(G.spot_2152, undefined, t43093, uint32_t(5)); }); Value o_23080 = ({ const Value t43094 = K_23072; ({ const Value t43095[] = {Value(((num(i_23078) * 7.0) + 3.0))}; invoke(t43094, NM(353), SITE(27488), t43095, uint32_t(1)); }); }); Value tint4_23081 = Value(function(w2613, "tint4", 1, {K_23072}, 2));
(void)({ Value t43098 = ({ Obj* t43096 = object(2); copyInto(t43096, o_23080); t43096->put(NM(132), TX(1967)); Value{t43096}; }); f2591(P14_23079, roll4_23076, t43098, tint4_23081, ({ const Value t43097 = load_23077; !truthy(t43097) ? t43097 : Value(function(w2614, "", 1, {K_23072, load_23077}, 2)); })); });
return undefined;
}
// crop 72893
Value f2700(Value d_23702, Value high4_23703) { if (missing(high4_23703)) high4_23703 = Value(0.0); 
(void)(d_23702 = Value(Jmod((Jmod(num(d_23702), 365.0) + 365.0), 365.0)));
Value l_23704 = (truthy(high4_23703) ? listed({listed({Value(142.0), Value(172.0), TX(57)}), listed({Value(172.0), Value(192.0), TX(36)}), listed({Value(192.0), Value(248.0), TX(43)}), listed({Value(248.0), Value(282.0), TX(1983)})}) : listed({listed({Value(12.0), Value(28.0), TX(57)}), listed({Value(28.0), Value(48.0), TX(36)}), listed({Value(48.0), Value(108.0), TX(43)}), listed({Value(108.0), Value(138.0), TX(1983)}), listed({Value(152.0), Value(166.0), TX(57)}), listed({Value(166.0), Value(186.0), TX(36)}), listed({Value(186.0), Value(246.0), TX(43)}), listed({Value(246.0), Value(278.0), TX(1983)}), listed({Value(318.0), Value(365.0), TX(57)})}));
for (Walk t44380(l_23704); t44380.next();) { const Value t44381 = listOf(t44380.now()); Value a2_23705 = element(t44381, 0.0); Value b_23706 = element(t44381, 1.0); Value k_23707 = element(t44381, 2.0);
if ((less(d_23702, a2_23705, 3) && less(d_23702, b_23706, 0))) {
return listed({k_23707, Value(({ double t44382 = (num(d_23702) - num(a2_23705)); (t44382 / (num(b_23706) - num(a2_23705))); }))});
}
}
return listed({TX(1984), Value(0.5)});
}
Value w2700(const Call& c) { (void)c;  return Value(f2700(c[0], c[1])); }
// windows3 75870
Value f2816(double a2_24744, double b_24745, double w_24746, double h4_24747, double cols_24748, double rows3_24749, Value dark5_24750, double k0_24751, double i_24735, Value c2_24739, Value P14_24732, Value K_24731, Value L3_24738) { Globals& G = *now_; 
Value q2_24752 = Value(object());
{ double e_24755 = 0.0;
for (; (e_24755 < rows3_24749); (e_24755 = (e_24755 + 1.0))) {
{ double k_24756 = 0.0;
for (; (k_24756 < cols_24748); (k_24756 = (k_24756 + 1.0))) {
{
Value v_24757 = ({ const Value t46740[] = {Value(i_24735), Value(((e_24755 * 17.0) + k0_24751)), Value(k_24756)}; call(G.hash_224, undefined, t46740, uint32_t(3)); }); double key7_24758 = std::floor((num(v_24757) * 6.0));
(void)({ const Value t46744 = ({ const Value t46742 = q2_24752; const Value t46743 = Value(key7_24758); Value t46741 = element(t46742, t46743); if (!truthy(t46741)) { t46741 = Value(array()); put(t46742, t46743, t46741); } t46741; }); ({ const Value t46745[] = {listed({Value((a2_24744 + (((k_24756 + 0.16) * w_24746) / cols_24748))), Value((b_24745 + (((e_24755 + 0.24) * h4_24747) / rows3_24749)))})}; invoke(t46744, NM(2), SITE(29622), t46745, uint32_t(1)); }); });
}
} }
} }
double ww_24753 = ((w_24746 / cols_24748) * 0.68); double hh_24754 = ((h4_24747 / rows3_24749) * 0.56);
for (Keys t46746(q2_24752); t46746.next();) { Value key7_24759 = t46746.now();
{
(void)({ const Value t46747 = c2_24739; invoke(t46747, NM(159), SITE(29623), nullptr, uint32_t(0)); });
for (Walk t46748(element(q2_24752, key7_24759)); t46748.next();) { const Value t46749 = listOf(t46748.now()); Value x_24760 = element(t46749, 0.0); Value y_24761 = element(t46749, 1.0);
(void)({ const Value t46750 = c2_24739; ({ const Value t46751[] = {({ const Value t46752 = P14_24732; ({ const Value t46753[] = {x_24760}; invoke(t46752, NM(83), SITE(29624), t46753, uint32_t(1)); }); }), ({ const Value t46754 = P14_24732; ({ const Value t46755[] = {add(y_24761, Value(hh_24754))}; invoke(t46754, NM(241), SITE(29625), t46755, uint32_t(1)); }); }), Value((ww_24753 * num(get(P14_24732, NM(235), SITE(29626))))), Value((hh_24754 * num(get(P14_24732, NM(235), SITE(29627)))))}; invoke(t46750, NM(214), SITE(29628), t46751, uint32_t(4)); }); });
}
(void)({ const Value t46766 = ({ const Value t46756 = K_24731; ({ const Value t46757[] = {({ const Value t46758 = K_24731; ({ const Value t46759[] = {({ const Value t46760 = K_24731; ({ const Value t46761[] = {({ const Value t46762 = L3_24738; ({ const Value t46763[] = {dark5_24750}; invoke(t46762, NM(267), SITE(29629), t46763, uint32_t(1)); }); }), get(L3_24738, NM(274), SITE(29630)), Value((0.18 + (0.05 * num(key7_24759))))}; invoke(t46760, NM(234), SITE(29631), t46761, uint32_t(3)); }); }), ((Jmod(num(key7_24759), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2306), Value((0.9 * num(({ const Value t46764 = L3_24738; ({ const Value t46765[] = {Value(((num(key7_24759) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_24759))))}; invoke(t46764, NM(269), SITE(29632), t46765, uint32_t(2)); }); }))))}; invoke(t46758, NM(234), SITE(29633), t46759, uint32_t(3)); }); })}; invoke(t46756, NM(233), SITE(29634), t46757, uint32_t(1)); }); }); set(c2_24739, NM(25), t46766, SITE(29635)); t46766; });
(void)({ const Value t46767 = c2_24739; invoke(t46767, NM(161), SITE(29636), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ring6 83832
Value f2945(double k_25933, Value c2_25915, Box* i_25929, Value PX_25920, Value q2_25930, Value PY_25921, Value H6_25931) { Globals& G = *now_; 
(void)({ const Value t49087 = c2_25915; invoke(t49087, NM(159), SITE(30975), nullptr, uint32_t(0)); });
{ double e_25934 = 0.0;
for (; (e_25934 <= 40.0); (e_25934 = (e_25934 + 1.0))) {
{
double g_25935 = ({ double t49089 = (e_25934 / 40.0); (t49089 * G.TAU43_2531); }); double w_25936 = ({ double t49090 = (1.0 + (0.1 * std::sin(num(add(Value((g_25935 * 3.0)), i_25929->v))))); (t49090 + (0.06 * std::sin(((g_25935 * 5.0) + (num(i_25929->v) * 2.0))))); }); Value z_25937 = ({ const Value t49091[] = {Value((63.2 + (((6.2 * k_25933) * w_25936) * std::sin(g_25935)))), Value(57.0), Value(71.0)}; call(G.clamp4_220, undefined, t49091, uint32_t(3)); });
(void)({ const Value t49092 = c2_25915; const Value t49093 = element(t49092, (truthy(e_25934) ? TX(102) : TX(103))); ({ const Value t49094[] = {({ const Value t49095[] = {({ Value t49096 = element(q2_25930, 0.0); add(t49096, Value((((num(element(q2_25930, 1.0)) * k_25933) * w_25936) * std::cos(g_25935)))); }), z_25937}; call(PX_25920, undefined, t49095, uint32_t(2)); }), ({ const Value t49097[] = {H6_25931, z_25937}; call(PY_25921, undefined, t49097, uint32_t(2)); })}; call(t49093, t49092, t49094, uint32_t(2)); }); });
}
} }
(void)({ const Value t49098 = c2_25915; invoke(t49098, NM(164), SITE(30976), nullptr, uint32_t(0)); });
return undefined;
}
// H6 83952
double f2955(double X_26060, Value sd_26048, Value F6_26047, Value n3_26030) { Globals& G = *now_; 
Value q2_26061 = f2954(X_26060, sd_26048, n3_26030, F6_26047);
return (less(q2_26061, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t49349[] = {sd_26048, Value(1767.0), Value(std::floor((X_26060 / num(F6_26047))))}; call(G.hash_224, undefined, t49349, uint32_t(3)); })))) : (less(q2_26061, Value(0.74), 0) ? 0.5 : 0.0));
}
// band5 84284
Value f2980(double h0_26313, double h1_26314, Value q2_26315, Value st4_26316, Value c2_26307, Value go4_26306, Value PX_26289, double z_26297, double m3_26298, Value K_26287, Value PY_26290, Value world_26296) { 
(void)({ const Value t49986 = c2_26307; invoke(t49986, NM(159), SITE(31369), nullptr, uint32_t(0)); });
(void)({ const Value t49987 = go4_26306; ({ const Value t49988[] = {Value(function(w2981, "", 2, {c2_26307, PX_26289, Value(z_26297), Value(h1_26314), Value(m3_26298), PY_26290, world_26296}, 2))}; invoke(t49987, NM(21), SITE(31370), t49988, uint32_t(1)); }); });
for (Walk t49989(({ const Value t49991 = ({ const Value t49990 = go4_26306; invoke(t49990, NM(211), SITE(31371), nullptr, uint32_t(0)); }); invoke(t49991, NM(201), SITE(31372), nullptr, uint32_t(0)); })); t49989.next();) { Value X_26319 = t49989.now();
(void)({ const Value t49992 = c2_26307; ({ const Value t49993[] = {({ const Value t49994[] = {X_26319, Value(z_26297)}; call(PX_26289, undefined, t49994, uint32_t(2)); }), Value((num(f2979(X_26319, PY_26290, world_26296, z_26297)) - (h0_26313 * m3_26298)))}; invoke(t49992, NM(165), SITE(31373), t49993, uint32_t(2)); }); });
}
(void)({ const Value t49995 = c2_26307; invoke(t49995, NM(164), SITE(31374), nullptr, uint32_t(0)); });
(void)({ const Value t49996 = q2_26315; set(c2_26307, NM(25), t49996, SITE(31375)); t49996; });
(void)({ const Value t49997 = c2_26307; invoke(t49997, NM(161), SITE(31376), nullptr, uint32_t(0)); });
if (truthy(st4_26316)) {
{
(void)({ const Value t50000 = ({ const Value t49998 = K_26287; ({ const Value t49999[] = {get(K_26287, NM(48), SITE(31377)), Value(0.7)}; invoke(t49998, NM(233), SITE(31378), t49999, uint32_t(2)); }); }); set(c2_26307, NM(158), t50000, SITE(31379)); t50000; });
(void)({ const Value t50001 = c2_26307; invoke(t50001, NM(163), SITE(31380), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lockSounds 87406
Value f3018(Value w_26622, Value s2_26623) { Globals& G = *now_; 
Value q2_26624 = ({ const Value t50823[] = {w_26622, s2_26623}; call(G.lockAt_2645, undefined, t50823, uint32_t(2)); }); Value S37_26625 = ({ const Value t50825 = q2_26624; !truthy(t50825) ? t50825 : ({ const Value t50824[] = {w_26622, q2_26624}; call(G.stateOf_2652, undefined, t50824, uint32_t(2)); }); });
return (truthy(S37_26625) ? ({ const Value t50828 = ({ const Value t50826 = get(S37_26625, NM(922), SITE(31950)); ({ const Value t50827[] = {Value(0.0)}; invoke(t50826, NM(318), SITE(31951), t50827, uint32_t(1)); }); }); ({ const Value t50829[] = {Value(function(w3019, "", 1, {s2_26623}, 2))}; invoke(t50828, NM(16), SITE(31952), t50829, uint32_t(1)); }); }) : Value(array()));
}
Value w3018(const Call& c) { (void)c;  return Value(f3018(c[0], c[1])); }
// make6 87702
Value f3023(double n3_26655, double W8_26652, double H6_26653, Value q2_26649, Value lo_26645, Value paint4_26648) { Globals& G = *now_; 
Value el2_26656 = ({ const Value t50874 = global(NM(5), SITE(31979)); ({ const Value t50875[] = {TX(18)}; invoke(t50874, NM(39), SITE(31980), t50875, uint32_t(1)); }); });
(void)({ const double t50876 = W8_26652; set(el2_26656, NM(27), Value(t50876), SITE(31981)); t50876; });
(void)({ const double t50877 = H6_26653; set(el2_26656, NM(40), Value(t50877), SITE(31982)); t50877; });
Value c2_26657 = ({ const Value t50878 = el2_26656; ({ const Value t50879[] = {TX(19)}; invoke(t50878, NM(41), SITE(31983), t50879, uint32_t(1)); }); });
if (!truthy(c2_26657)) {
return null;
}
(void)({ const Value t50880 = c2_26657; ({ const Value t50881[] = {q2_26649, Value(0.0), Value(0.0), Value((-num(q2_26649))), Value((W8_26652 / 2.0)), Value(((H6_26653 - 1.0) + (num(lo_26645) * num(q2_26649))))}; invoke(t50880, NM(1037), SITE(31984), t50881, uint32_t(6)); }); });
(void)({ const Value t50882[] = {({ const Value t50883[] = {c2_26657, Value(n3_26655), Value(({ double t50884 = (1.0 / num(q2_26649)); (t50884 * num(call(G.dpr_2694, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2690, t50883, uint32_t(3)); })}; call(paint4_26648, undefined, t50882, uint32_t(1)); });
return el2_26656;
}
// pools2 90103
Value f3174(Value K_27611, Value Q2_27612, double z_27613) { Globals& G = *now_; 
if (truthy(get(K_27611, NM(1592), SITE(33378)))) {
{
(void)({ const Value t53184 = K_27611; ({ const Value t53185[] = {TX(2154), made(SHAPE(474), {Value(z_27613)})}; invoke(t53184, NM(1592), SITE(33379), t53185, uint32_t(2)); }); });
return undefined;
}
}
double G16_27614 = 90.0; const Value t53187 = listOf(({ const Value t53186[] = {K_27611, Value(z_27613), Value(30.0)}; call(G.span3_2737, undefined, t53186, uint32_t(3)); })); Value x02_27615 = element(t53187, 0.0); Value x12_27616 = element(t53187, 1.0);
{ double i_27617 = std::floor((num(x02_27615) / G16_27614));
for (; ({ double t53189 = i_27617; (t53189 <= std::ceil((num(x12_27616) / G16_27614))); }); (i_27617 = (i_27617 + 1.0))) {
{
if (less(({ const Value t53190[] = {get(Q2_27612, NM(106), SITE(33380)), Value(7660.0), Value(i_27617)}; call(G.hash_224, undefined, t53190, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27618 = ((i_27617 + 0.5) * G16_27614); double m3_27619 = ({ Value t53191 = get(K_27611, NM(181), SITE(33381)); (num(t53191) / num(add(Value(z_27613), get(K_27611, NM(285), SITE(33382))))); }); Value x_27620 = ({ const Value t53192 = K_27611; ({ const Value t53193[] = {Value(X_27618), Value(z_27613)}; invoke(t53192, NM(296), SITE(33383), t53193, uint32_t(2)); }); }); Value y_27621 = ({ const Value t53194 = K_27611; ({ const Value t53195[] = {({ const Value t53196 = Q2_27612; ({ const Value t53197[] = {Value(X_27618)}; invoke(t53196, NM(364), SITE(33384), t53197, uint32_t(1)); }); }), Value(z_27613)}; invoke(t53194, NM(297), SITE(33385), t53195, uint32_t(2)); }); }); double w_27622 = (16.0 + (12.0 * num(({ const Value t53198[] = {get(Q2_27612, NM(106), SITE(33386)), Value(7661.0), Value(i_27617)}; call(G.hash_224, undefined, t53198, uint32_t(3)); }))));
if ((less(Value((X_27618 - w_27622)), ({ const Value t53199 = Q2_27612; ({ const Value t53200[] = {Value(z_27613)}; invoke(t53199, NM(95), SITE(33387), t53200, uint32_t(1)); }); }), 0) || less(Value((X_27618 + w_27622)), ({ const Value t53201 = Q2_27612; ({ const Value t53202[] = {Value(z_27613)}; invoke(t53201, NM(96), SITE(33388), t53202, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_27623 = ({ const Value t53204 = ({ Value t53203 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t53203, double(i32(Jmod(i_27617, 3.0)) & i32(3.0))); }); truthy(t53204) ? t53204 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_27624 = (0.5 + (0.12 * std::sin(({ double t53205 = (num(get(K_27611, NM(123), SITE(33389))) * 0.4); (t53205 + i_27617); }))));
(void)({ Value t53211 = get(K_27611, NM(128), SITE(33392)); ({ const Value t53210 = ({ const Value t53206 = K_27611; ({ const Value t53207[] = {({ const Value t53208 = K_27611; ({ const Value t53209[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_27623, Value((a2_27624 * 0.6))}; invoke(t53208, NM(234), SITE(33390), t53209, uint32_t(3)); }); })}; invoke(t53206, NM(233), SITE(33391), t53207, uint32_t(1)); }); }); set(t53211, NM(25), t53210, SITE(33393)); t53210; }); });
(void)({ const Value t53212 = get(K_27611, NM(128), SITE(33394)); invoke(t53212, NM(159), SITE(33395), nullptr, uint32_t(0)); });
(void)({ const Value t53213 = get(K_27611, NM(128), SITE(33396)); ({ const Value t53214[] = {x_27620, y_27621, Value((w_27622 * m3_27619)), Value(Jmax(1.5, (2.2 * m3_27619))), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t53213, NM(160), SITE(33397), t53214, uint32_t(7)); }); });
(void)({ const Value t53215 = get(K_27611, NM(128), SITE(33398)); invoke(t53215, NM(161), SITE(33399), nullptr, uint32_t(0)); });
(void)({ Value t53221 = get(K_27611, NM(128), SITE(33402)); ({ const Value t53220 = ({ const Value t53216 = K_27611; ({ const Value t53217[] = {({ const Value t53218 = K_27611; ({ const Value t53219[] = {col_27623, G.WHITE18_2734, Value(0.4)}; invoke(t53218, NM(234), SITE(33400), t53219, uint32_t(3)); }); }), Value(0.7)}; invoke(t53216, NM(233), SITE(33401), t53217, uint32_t(2)); }); }); set(t53221, NM(158), t53220, SITE(33403)); t53220; }); });
(void)({ const double t53222 = 0.8; set(get(K_27611, NM(128), SITE(33404)), NM(162), Value(t53222), SITE(33405)); t53222; });
(void)({ const Value t53223 = get(K_27611, NM(128), SITE(33406)); invoke(t53223, NM(163), SITE(33407), nullptr, uint32_t(0)); });
(void)({ const Value t53224[] = {K_27611, x_27620, y_27621, Value(((w_27622 * m3_27619) * 1.6)), col_27623, Value((0.3 * a2_27624))}; call(G.glow2_2239, undefined, t53224, uint32_t(6)); });
}
} }
return undefined;
}
// el2 92823
Value f3335(Value l2_28844, double k_28845, Value c2_28739) { Globals& G = *now_; 
(void)({ const Value t55859 = c2_28739; invoke(t55859, NM(159), SITE(35054), nullptr, uint32_t(0)); });
{ double i_28846 = 0.0;
for (; ({ double t55861 = i_28846; less(Value(t55861), lengthOf(l2_28844, SITE(35055)), 0); }); (void)(i_28846 = (i_28846 + 3.0))) {
{
(void)({ const Value t55862 = c2_28739; ({ const Value t55863[] = {({ Value t55864 = element(l2_28844, i_28846); add(t55864, element(l2_28844, (i_28846 + 2.0))); }), element(l2_28844, (i_28846 + 1.0))}; invoke(t55862, NM(166), SITE(35056), t55863, uint32_t(2)); }); });
(void)({ const Value t55865 = c2_28739; ({ const Value t55866[] = {element(l2_28844, i_28846), element(l2_28844, (i_28846 + 1.0)), element(l2_28844, (i_28846 + 2.0)), Value(Jmax(0.5, (num(element(l2_28844, (i_28846 + 2.0))) * k_28845))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55865, NM(160), SITE(35057), t55866, uint32_t(7)); }); });
}
} }
(void)({ const Value t55867 = c2_28739; invoke(t55867, NM(161), SITE(35058), nullptr, uint32_t(0)); });
return undefined;
}
// function 93557
Value w3370(const Call& c) { (void)c;   const double x_29066 = num(c.fn->held_()[0]); const Value name_29052 = c.fn->held_()[1]; const double h4_29068 = num(c.fn->held_()[2]); const double y_29067 = num(c.fn->held_()[3]); const double post2_29069 = num(c.fn->held_()[4]);  Value d_29070 = c[0]; 
return listed({listed({Value((x_29066 + (((num(d_29070) * num(lengthOf(name_29052, SITE(35371)))) * h4_29068) * 0.24))), Value(((y_29067 - 0.35) - post2_29069))}), listed({Value((x_29066 + (((num(d_29070) * num(lengthOf(name_29052, SITE(35372)))) * h4_29068) * 0.24))), Value((y_29067 - 0.3))})});
}
// function 94653
Value w3400(const Call& c) { (void)c;     Value q2_29356 = c[0]; 
return ({ const Value t56981 = get(q2_29356, NM(896), SITE(35750)); truthy(t56981) ? t56981 : Value(0.0); });
}
// function 94973
Value w3427(const Call& c) { (void)c;   Box* i_29513 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W8_29527 = num(c.fn->held_()[1]);  Value q2_29545 = c[0]; 
return Value((({ Value t57212 = get(q2_29545, NM(110), SITE(35920)); equal(t57212, i_29513->v); }) && less(get(q2_29545, NM(767), SITE(35921)), Value((W8_29527 - 0.01)), 3)));
}
// bed2 95869
Value f3519(Value K_30203, Value o_30204) { Globals& G = *now_; 
const Value t58984 = K_30203; needObject(t58984); Value c2_30205 = get(t58984, NM(128), SITE(36720)); Value L3_30206 = get(t58984, NM(171), SITE(36721)); Value css12_30207 = get(t58984, NM(233), SITE(36722)); Value PX_30208 = get(t58984, NM(296), SITE(36723)); Value PY_30209 = get(t58984, NM(297), SITE(36724)); Value world_30210 = get(t58984, NM(119), SITE(36725)); const Value t58985 = o_30204; needObject(t58985); Value X02_30211 = get(t58985, NM(117), SITE(36726)); Value M7_30212 = get(t58985, NM(1300), SITE(36727)); Value dX_30213 = get(t58985, NM(1297), SITE(36728)); Value a2_30214 = X02_30211; Value b_30215 = add(X02_30211, Value((num(M7_30212) * num(dX_30213)))); Value d_30216 = ({ const Value t58986[] = {K_30203}; call(G.dayOf2_2950, undefined, t58986, uint32_t(1)); }); double pink_30217 = ({ Value t58989 = ({ const Value t58987[] = {d_30216, Value(104.0), Value(114.0)}; call(G.ease_223, undefined, t58987, uint32_t(3)); }); (num(t58989) * (1.0 - num(({ const Value t58988[] = {d_30216, Value(134.0), Value(146.0)}; call(G.ease_223, undefined, t58988, uint32_t(3)); })))); }); Value leaf4_30218 = ({ const Value t58990 = K_30203; ({ const Value t58991[] = {({ const Value t58992 = K_30203; ({ const Value t58993[] = {({ const Value t58994 = L3_30206; ({ const Value t58995[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t58994, NM(267), SITE(36729), t58995, uint32_t(1)); }); }), Value(0.9)}; invoke(t58992, NM(281), SITE(36730), t58993, uint32_t(2)); }); }), get(L3_30206, NM(78), SITE(36731)), Value(0.1)}; invoke(t58990, NM(234), SITE(36732), t58991, uint32_t(3)); }); }); Value stone2_30219 = ({ const Value t58996 = K_30203; ({ const Value t58997[] = {({ const Value t58998 = K_30203; ({ const Value t58999[] = {({ const Value t59000 = L3_30206; ({ const Value t59001[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t59000, NM(267), SITE(36733), t59001, uint32_t(1)); }); }), Value(0.5)}; invoke(t58998, NM(281), SITE(36734), t58999, uint32_t(2)); }); }), get(L3_30206, NM(78), SITE(36735)), Value(0.14)}; invoke(t58996, NM(234), SITE(36736), t58997, uint32_t(3)); }); }); double al_30220 = (1.0 - num(({ const Value t59002[] = {get(K_30203, NM(370), SITE(36737)), Value(1.2), Value(2.6)}; call(G.ease_223, undefined, t59002, uint32_t(3)); })));

{ double i_30225 = (std::floor((num(a2_30214) / num(get(G.TUB2_3053, NM(303), SITE(36738))))) - 1.0);
for (; less(Value(({ double t59004 = i_30225; (t59004 * num(get(G.TUB2_3053, NM(303), SITE(36739)))); })), b_30215, 0); (i_30225 = (i_30225 + 1.0))) {
{
double p_30226 = ({ double t59007 = ({ double t59006 = i_30225; (t59006 + (0.5 * num(({ const Value t59005[] = {get(world_30210, NM(106), SITE(36740)), Value(4745.0), Value(i_30225)}; call(G.hash_224, undefined, t59005, uint32_t(3)); })))); }); (t59007 * num(get(G.TUB2_3053, NM(303), SITE(36741)))); }); Value q2_30227 = add(Value(p_30226), get(G.TUB2_3053, NM(151), SITE(36742)));
if (((less(q2_30227, Value((num(a2_30214) - 6.0)), 0) || (Jmod(p_30226, 70.0) > 52.0)) || !truthy(f3520(p_30226, q2_30227, K_30203)))) {
continue;
}
const Value t59008 = G.TUB2_3053; needObject(t59008); Value z0_30231 = get(t59008, NM(109), SITE(36743)); Value z1_30232 = get(t59008, NM(328), SITE(36744)); Value h4_30233 = get(t59008, NM(182), SITE(36745));
if (({ Value t59009 = element(f3523(Value(p_30226), z0_30231, h4_30233, PX_30208, PY_30209, world_30210), 1.0); less(t59009, get(K_30203, NM(294), SITE(36746)), 1); })) {
continue;
}
(void)({ Value t59011 = listed({f3523(Value(p_30226), z0_30231, h4_30233, PX_30208, PY_30209, world_30210), f3523(q2_30227, z0_30231, h4_30233, PX_30208, PY_30209, world_30210), f3523(q2_30227, z1_30232, h4_30233, PX_30208, PY_30209, world_30210), f3523(Value(p_30226), z1_30232, h4_30233, PX_30208, PY_30209, world_30210)}); f3524(t59011, ({ const Value t59010[] = {stone2_30219}; call(css12_30207, undefined, t59010, uint32_t(1)); }), c2_30205); });
(void)({ Value t59015 = listed({f3523(Value(p_30226), z1_30232, h4_30233, PX_30208, PY_30209, world_30210), f3523(q2_30227, z1_30232, h4_30233, PX_30208, PY_30209, world_30210), f3523(q2_30227, z1_30232, Value(0.0), PX_30208, PY_30209, world_30210), f3523(Value(p_30226), z1_30232, Value(0.0), PX_30208, PY_30209, world_30210)}); f3524(t59015, ({ const Value t59012[] = {({ const Value t59013 = K_30203; ({ const Value t59014[] = {stone2_30219, G.BLACK20_2945, Value(0.2)}; invoke(t59013, NM(234), SITE(36747), t59014, uint32_t(3)); }); })}; call(css12_30207, undefined, t59012, uint32_t(1)); }), c2_30205); });
(void)({ Value t59021 = listed({f3523(Value((p_30226 + 0.3)), Value((num(z0_30231) - 0.3)), h4_30233, PX_30208, PY_30209, world_30210), ({ double t59016 = (num(q2_30227) - 0.3); f3523(Value(t59016), Value((num(z0_30231) - 0.3)), h4_30233, PX_30208, PY_30209, world_30210); }), ({ double t59017 = (num(q2_30227) - 0.3); f3523(Value(t59017), add(z1_30232, Value(0.3)), h4_30233, PX_30208, PY_30209, world_30210); }), f3523(Value((p_30226 + 0.3)), add(z1_30232, Value(0.3)), h4_30233, PX_30208, PY_30209, world_30210)}); f3524(t59021, ({ const Value t59018[] = {({ const Value t59019 = K_30203; ({ const Value t59020[] = {leaf4_30218, G.BLACK20_2945, Value(0.22)}; invoke(t59019, NM(234), SITE(36748), t59020, uint32_t(3)); }); })}; call(css12_30207, undefined, t59018, uint32_t(1)); }), c2_30205); });
for (Walk t59022(listed({Value(22.0), Value(21.0), Value(20.2)})); t59022.next();) { Value zz_30242 = t59022.now();
{
double m3_30243 = ({ Value t59023 = get(K_30203, NM(181), SITE(36749)); (num(t59023) / num(add(zz_30242, get(K_30203, NM(285), SITE(36750))))); });
for (Walk t59024(listed({Value(0.0), Value(1.0)})); t59024.next();) { Value two7_30244 = t59024.now();
{
(void)({ const Value t59025 = c2_30205; invoke(t59025, NM(159), SITE(36751), nullptr, uint32_t(0)); });
{ double e_30245 = 0.0;
for (; (e_30245 < 9.0); (e_30245 = (e_30245 + 1.0))) {
{
Value r_30246 = ({ const Value t59027[] = {get(world_30210, NM(106), SITE(36752)), Value(double(i32((4780.0 + (num(zz_30242) * 5.0))) | i32(0.0))), Value(({ double t59028 = (i_30225 * 9.0); (t59028 + e_30245); }))}; call(G.hash_224, undefined, t59027, uint32_t(3)); });
if (!equal(Value(double(less(r_30246, Value(0.5), 0))), two7_30244)) {
continue;
}
double X_30247 = ((p_30226 + 0.8) + (({ double t59029 = e_30245; (t59029 * (num(get(G.TUB2_3053, NM(151), SITE(36753))) - 1.6)); }) / 8.0)); const Value t59030 = listOf(f3523(Value(X_30247), zz_30242, Value((num(h4_30233) - 0.05)), PX_30208, PY_30209, world_30210)); Value x_30248 = element(t59030, 0.0); Value y_30249 = element(t59030, 1.0); double w_30250 = ((0.62 + (0.1 * num(r_30246))) * m3_30243); double H6_30251 = ((0.5 + (0.14 * num(r_30246))) * m3_30243);
(void)({ const Value t59031 = c2_30205; ({ const Value t59032[] = {Value((num(x_30248) - w_30250)), y_30249}; invoke(t59031, NM(166), SITE(36754), t59032, uint32_t(2)); }); });
(void)({ const Value t59033 = c2_30205; ({ const Value t59034[] = {Value((num(x_30248) - (w_30250 * 1.02))), Value((num(y_30249) - (H6_30251 * 0.9))), Value((num(x_30248) - (w_30250 * 0.5))), Value((num(y_30249) - (H6_30251 * 1.05))), add(x_30248, Value((w_30250 * 0.1))), Value((num(y_30249) - H6_30251))}; invoke(t59033, NM(213), SITE(36755), t59034, uint32_t(6)); }); });
(void)({ const Value t59035 = c2_30205; ({ const Value t59036[] = {add(x_30248, Value((w_30250 * 0.7))), Value((num(y_30249) - (H6_30251 * 0.98))), add(x_30248, Value((w_30250 * 1.04))), Value((num(y_30249) - (H6_30251 * 0.6))), add(x_30248, Value(w_30250)), y_30249}; invoke(t59035, NM(213), SITE(36756), t59036, uint32_t(6)); }); });
(void)({ const Value t59037 = c2_30205; invoke(t59037, NM(164), SITE(36757), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59041 = ({ const Value t59038[] = {(truthy(two7_30244) ? ({ const Value t59039 = K_30203; ({ const Value t59040[] = {leaf4_30218, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_30206, NM(263), SITE(36758)))))}; invoke(t59039, NM(234), SITE(36759), t59040, uint32_t(3)); }); }) : leaf4_30218), Value(((al_30220 < 0.02) ? 0.8 : (0.8 + (0.2 * al_30220))))}; call(css12_30207, undefined, t59038, uint32_t(2)); }); set(c2_30205, NM(25), t59041, SITE(36760)); t59041; });
(void)({ const Value t59042 = c2_30205; invoke(t59042, NM(161), SITE(36761), nullptr, uint32_t(0)); });
}
}
if ((pink_30217 > 0.05)) {
{
(void)({ const Value t59043 = c2_30205; invoke(t59043, NM(159), SITE(36762), nullptr, uint32_t(0)); });
{ double e_30252 = 0.0;
for (; (e_30252 < 26.0); (e_30252 = (e_30252 + 1.0))) {
{
if (less(({ const Value t59045[] = {get(world_30210, NM(106), SITE(36763)), Value((4750.0 + e_30252)), Value(i_30225)}; call(G.hash_224, undefined, t59045, uint32_t(3)); }), Value((0.8 * pink_30217)), 1)) {
continue;
}
const Value t59051 = listOf(({ double t59050 = ((p_30226 + 0.5) + ({ double t59048 = (num(get(G.TUB2_3053, NM(151), SITE(36764))) - 1.0); (t59048 * num(({ const Value t59046[] = {get(world_30210, NM(106), SITE(36765)), Value((4760.0 + e_30252)), Value(double(i32(({ double t59047 = i_30225; (t59047 + (num(zz_30242) * 7.0)); })) | i32(0.0)))}; call(G.hash_224, undefined, t59046, uint32_t(3)); }))); })); f3523(Value(t59050), zz_30242, add(h4_30233, Value((0.4 * num(({ const Value t59049[] = {get(world_30210, NM(106), SITE(36766)), Value((4770.0 + e_30252)), Value(i_30225)}; call(G.hash_224, undefined, t59049, uint32_t(3)); }))))), PX_30208, PY_30209, world_30210); })); Value x_30253 = element(t59051, 0.0); Value y_30254 = element(t59051, 1.0); double R3_30255 = Jmax(1.1, (0.07 * m3_30243));
(void)({ const Value t59052 = c2_30205; ({ const Value t59053[] = {Value(({ double t59054 = (num(x_30253) - R3_30255); (t59054 - ((num(get(K_30203, NM(370), SITE(36767))) * m3_30243) * 0.3)); })), Value((num(y_30254) - R3_30255)), Value(((2.0 * R3_30255) + ((num(get(K_30203, NM(370), SITE(36768))) * m3_30243) * 0.6))), Value((2.0 * R3_30255))}; invoke(t59052, NM(214), SITE(36769), t59053, uint32_t(4)); }); });
}
} }
(void)({ const Value t59060 = ({ const Value t59055[] = {({ const Value t59056 = K_30203; ({ const Value t59057[] = {({ const Value t59058 = L3_30206; ({ const Value t59059[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t59058, NM(267), SITE(36770), t59059, uint32_t(1)); }); }), get(L3_30206, NM(78), SITE(36771)), Value(0.1)}; invoke(t59056, NM(234), SITE(36772), t59057, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_30203, NM(370), SITE(36773))))))}; call(css12_30207, undefined, t59055, uint32_t(2)); }); set(c2_30205, NM(25), t59060, SITE(36774)); t59060; });
(void)({ const Value t59061 = c2_30205; invoke(t59061, NM(161), SITE(36775), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 96265
Value w3564(const Call& c) { (void)c;   const Value G16_30478 = c.fn->held_()[0];  Value __30481 = c[0]; Value e_30482 = c[1]; 
return listed({listed({Value(((num(e_30482) * num(G16_30478)) / 8.0)), Value(0.0)}), listed({Value(((num(e_30482) * num(G16_30478)) / 8.0)), Value(1.2)})});
}
// age2 101961
double f3737(double s2_31929, Value t_31880, Value K_31884) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t63266[] = {Value(double(i32(num(get(t_31880, NM(77), SITE(38829)))) | i32(0.0))), Value(1242.0), Value(f3736(s2_31929, t_31880, K_31884))}; call(G.hash_224, undefined, t63266, uint32_t(3)); }))));
}
// tone3 102485
Value w3799(const Call& c) { (void)c;     Value q2_32455 = c[0]; 
return q2_32455;
}
// blob3 102493
Value f3805(double x_32503, double y_32504, double rx_32505, double ry_32506, Value col_32507, Value L3_32472) { 
return ({ const Value t63722 = L3_32472; ({ const Value t63723[] = {listed({Value(1.0), listed({Value(x_32503), Value(y_32504), Value(rx_32505), Value(ry_32506)}), Value(0.0), col_32507})}; invoke(t63722, NM(2), SITE(39096), t63723, uint32_t(1)); }); });
}
// go4 107386
Value f3950(Value s2_33539) { 
if (truthy(get(s2_33539, NM(1719), SITE(40412)))) {
return get(s2_33539, NM(1719), SITE(40413));
}
Value u_33540 = get(s2_33539, NM(1288), SITE(40414)); Value d_33541 = (truthy(u_33540) ? (equal(get(u_33540, NM(1711), SITE(40416)), TX(2415)) ? f3950(u_33540) : get(u_33540, NM(96), SITE(40415))) : Value(0.0));
(void)({ const Value t65665 = ({ const Value t65664 = d_33541; truthy(t65664) ? t65664 : Value(1e-9); }); set(s2_33539, NM(1719), t65665, SITE(40417)); t65665; });
(void)({ const Value t65666 = s2_33539; const Value t65668 = get(t65666, NM(96), SITE(40418)); const Value t65669 = add(t65668, d_33541); set(t65666, NM(96), t65669, SITE(40419)); t65669; });
return get(s2_33539, NM(1719), SITE(40420));
}
// top2 107815
Value f4031(Value s2_33976) { 
return (truthy(get(s2_33976, NM(249), SITE(40893))) ? get(get(s2_33976, NM(249), SITE(40886)), NM(225), SITE(40887)) : (truthy(get(s2_33976, NM(1167), SITE(40892))) ? Value(({ Value t66313 = get(s2_33976, NM(225), SITE(40888)); Jmax(num(t66313), num(get(get(s2_33976, NM(1167), SITE(40889)), NM(225), SITE(40890)))); })) : get(s2_33976, NM(225), SITE(40891))));
}
// of3 108086
Value f4067(Value s2_34164) { 
Value u_34165 = s2_34164;
while (truthy(get(u_34165, NM(1288), SITE(41133)))) {
(void)(u_34165 = get(u_34165, NM(1288), SITE(41134)));
}
return get(u_34165, NM(1727), SITE(41135));
}
// function 108248
Value w4097(const Call& c) { (void)c;   const Value e_34361 = c.fn->held_()[0];  Value x_34363 = c[0]; 
return Value((less(x_34363, element(e_34361, 0.0), 1) && less(x_34363, element(e_34361, 1.0), 0)));
}
// at14 108443
double f4118(Value p2_34497, double X_34487, double W8_34489) { Globals& G = *now_; 
double e_34498 = (1.0 / 1.24); double v_34499 = (less(p2_34497, Value(0.0), 2) ? (e_34498 * (1.0 - std::sqrt(num(({ const Value t67050[] = {Value(((-num(p2_34497)) / 12.0))}; call(G.clamp12_3441, undefined, t67050, uint32_t(1)); }))))) : (e_34498 + ((1.0 - e_34498) * num(({ const Value t67051[] = {Value(std::sqrt((num(p2_34497) / 1.2)))}; call(G.clamp12_3441, undefined, t67051, uint32_t(1)); })))));
return ((X_34487 - W8_34489) + (v_34499 * W8_34489));
}
// function 108948
Value w4131(const Call& c) { (void)c;   const Value X_34590 = c.fn->held_()[0]; const double u_34593 = num(c.fn->held_()[1]); const Value d_34591 = c.fn->held_()[2]; const double v_34594 = num(c.fn->held_()[3]);  const Value t67278 = listOf(c[0]); Value x_34597 = element(t67278, 0.0); Value y_34598 = element(t67278, 1.0); Value e_34599 = element(t67278, 2.0); 
return listed({Value(({ Value t67279 = add(X_34590, Value(((num(x_34597) - num(X_34590)) * u_34593))); (num(t67279) - ((num(e_34599) - num(d_34591)) * v_34594)); })), y_34598, ({ Value t67280 = add(d_34591, Value(((num(x_34597) - num(X_34590)) * v_34594))); add(t67280, Value(((num(e_34599) - num(d_34591)) * u_34593))); })});
}
// box10 109263
Value f4152(double a2_34720, double b_34721, double d_34722, double f3_34723, Value col_34724, Value tone3_34688, Value c2_34683, Value x_34684, double e_34718, Value y_34685, Value m3_34686, Value line8_34689) { 
(void)({ const Value t67598 = ({ const Value t67597[] = {col_34724}; call(tone3_34688, undefined, t67597, uint32_t(1)); }); set(c2_34683, NM(25), t67598, SITE(41925)); t67598; });
(void)({ const Value t67599 = c2_34683; invoke(t67599, NM(159), SITE(41926), nullptr, uint32_t(0)); });
(void)({ const Value t67600 = c2_34683; ({ const Value t67601[] = {add(x_34684, Value((a2_34720 * e_34718))), Value((num(y_34685) - (d_34722 * num(m3_34686))))}; invoke(t67600, NM(166), SITE(41927), t67601, uint32_t(2)); }); });
(void)({ const Value t67602 = c2_34683; ({ const Value t67603[] = {add(x_34684, Value((b_34721 * e_34718))), Value((num(y_34685) - (d_34722 * num(m3_34686))))}; invoke(t67602, NM(165), SITE(41928), t67603, uint32_t(2)); }); });
(void)({ const Value t67604 = c2_34683; ({ const Value t67605[] = {add(x_34684, Value((b_34721 * e_34718))), Value((num(y_34685) - (f3_34723 * num(m3_34686))))}; invoke(t67604, NM(165), SITE(41929), t67605, uint32_t(2)); }); });
(void)({ const Value t67606 = c2_34683; ({ const Value t67607[] = {add(x_34684, Value((a2_34720 * e_34718))), Value((num(y_34685) - (f3_34723 * num(m3_34686))))}; invoke(t67606, NM(165), SITE(41930), t67607, uint32_t(2)); }); });
(void)({ const Value t67608 = c2_34683; invoke(t67608, NM(164), SITE(41931), nullptr, uint32_t(0)); });
(void)({ const Value t67609 = c2_34683; invoke(t67609, NM(161), SITE(41932), nullptr, uint32_t(0)); });
(void)({ const Value t67610 = line8_34689; set(c2_34683, NM(158), t67610, SITE(41933)); t67610; });
(void)({ const double t67611 = 0.8; set(c2_34683, NM(162), Value(t67611), SITE(41934)); t67611; });
(void)({ const Value t67612 = c2_34683; invoke(t67612, NM(163), SITE(41935), nullptr, uint32_t(0)); });
return undefined;
}
// function 109480
Value w4176(const Call& c) { (void)c;   const Value seats2_34772 = c.fn->held_()[0]; const double a2_34757 = num(c.fn->held_()[1]); const Value b_34758 = c.fn->held_()[2]; const Value s2_34796 = c.fn->held_()[3]; const Value S37_34770 = c.fn->held_()[4]; const Value low9_34800 = c.fn->held_()[5]; const Value sc_34752 = c.fn->held_()[6]; const Value S03_34756 = c.fn->held_()[7]; const Value cache2_34759 = c.fn->held_()[8]; const Value out10_34754 = c.fn->held_()[9];  const Value t68009 = listOf(c[0]); Value X_34815 = element(t68009, 0.0); Value d_34816 = element(t68009, 1.0); Value y_34817 = element(t68009, 2.0); Value who4_34818 = element(t68009, 3.0); Value die2_34819 = element(t68009, 4.0); Value h4_34820 = element(t68009, 5.0); Value sit2_34821 = element(t68009, 6.0); 
if (f4188(X_34815, a2_34757, b_34758)) {
(void)({ const Value t68010 = seats2_34772; ({ const Value t68011[] = {listed({({ Value t68013 = f4172(d_34816, s2_34796); f4186(X_34815, t68013, ({ Value t68012 = (truthy(sit2_34821) ? Value((num(y_34817) - 0.46)) : y_34817); add(t68012, f4173((less(d_34816, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_34815) / 8.0)) * 8.0)), Value((Jround((num(d_34816) / 4.0)) * 4.0))})), S37_34770, low9_34800, a2_34757, b_34758, sc_34752, s2_34796, S03_34756, cache2_34759, out10_34754)); }), out10_34754, cache2_34759, sc_34752, S03_34756); }), who4_34818, die2_34819, h4_34820})}; invoke(t68010, NM(2), SITE(42065), t68011, uint32_t(1)); }); });
}
return undefined;
}
// function 109884
Value w4225(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_35189 = c.fn->held_()[0];   
Value t_35202 = ({ const Value t68555 = gl_35189; ({ const Value t68556[] = {Value(256.0), Value(256.0)}; invoke(t68555, NM(1319), SITE(42472), t68556, uint32_t(2)); }); });
(void)({ const Value t68557 = gl_35189; ({ const Value t68558[] = {t_35202, call(G.canopy2_3529, undefined, nullptr, uint32_t(0))}; invoke(t68557, NM(161), SITE(42473), t68558, uint32_t(2)); }); });
return t_35202;
}
// mast4 110067
bool f4252(double X_35364, double i0_35323, double G16_35318, double i1_35324) { 
return ((X_35364 > (i0_35323 * G16_35318)) && (X_35364 < (i1_35324 * G16_35318)));
}
// function 112920
Value w4356(const Call& c) { (void)c;     Value v_35988 = c[0]; 
return v_35988;
}
// Y 113066
double f4391(double z_36151, double sideY_36104, Value Ol_36109, Value len2_36101, double kS_36103) { Globals& G = *now_; 
return ((sideY_36104 - 3.0) - (num(element(({ const Value t70498 = Ol_36109; ({ const Value t70499[] = {({ const Value t70500[] = {Value(z_36151), Value(1.0), Value((num(len2_36101) - 1.0))}; call(G.clamp4_220, undefined, t70500, uint32_t(3)); })}; invoke(t70498, NM(53), SITE(43624), t70499, uint32_t(1)); }); }), 0.0)) * kS_36103));
}
// function 113509
Value w4479(const Call& c) { (void)c;   const double dx_36565 = num(c.fn->held_()[0]); const double dz_36564 = num(c.fn->held_()[1]); const Value s2_36575 = c.fn->held_()[2]; const Value n3_36346 = c.fn->held_()[3]; const Value m3_36347 = c.fn->held_()[4]; const double M7_36341 = num(c.fn->held_()[5]); const Value ring6_36345 = c.fn->held_()[6];  const Value t70938 = listOf(c[0]); Value p_36580 = element(t70938, 0.0); Value o_36581 = element(t70938, 1.0); 
Value z_36582 = ({ Value t70939 = element(p_36580, 0.0); add(t70939, Value((dx_36565 * num(o_36581)))); }); double x_36583 = Jmax(0.0, ({ Value t70940 = element(p_36580, 1.0); (num(t70940) - (dz_36564 * num(o_36581))); }));
return listed({Value((num(s2_36575) * x_36583)), f4477(z_36582, x_36583, n3_36346, m3_36347, M7_36341, ring6_36345), z_36582});
}
// function 118309
Value w4614(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37367 = c.fn->held_()[0]; const Value front6_37368 = c.fn->held_()[1]; const Value d_37369 = c.fn->held_()[2];   
(void)({ const Value t72188 = P14_37367; ({ const Value t72189[] = {({ const Value t72190[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3625, undefined, t72190, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t72188, NM(181), SITE(44358), t72189, uint32_t(3)); }); });
for (Walk t72191((truthy(front6_37368) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t72191.next();) { const Value t72192 = listOf(t72191.now()); Value x_37370 = element(t72192, 0.0); Value y_37371 = element(t72192, 1.0); Value c2_37372 = element(t72192, 2.0);
{
(void)({ const Value t72193 = P14_37367; ({ const Value t72194[] = {({ const Value t72195[] = {Value((num(x_37370) - 16.0)), Value((num(y_37371) - 40.0)), add(x_37370, Value(16.0)), Value((num(y_37371) - 8.0)), Value(5.0)}; call(G.bx_3625, undefined, t72195, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t72193, NM(181), SITE(44359), t72194, uint32_t(3)); }); });
(void)({ const Value t72196[] = {P14_37367, listed({listed({x_37370, y_37371, c2_37372})}), Value(0.8)}; call(G.crowd2_3738, undefined, t72196, uint32_t(3)); });
}
}
(void)({ const Value t72197 = P14_37367; ({ const Value t72198[] = {d_37369, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3635, Value(0.42)})})}; invoke(t72197, NM(236), SITE(44360), t72198, uint32_t(4)); }); });
return undefined;
}
// d 118900
double f4621(Value a2_37398, Value b_37399) { 
return ({ const double t72311 = ({ double t72310 = ({ Value t72308 = get(b_37399, NM(7), SITE(44417)); (num(t72308) - num(get(a2_37398, NM(7), SITE(44418)))); }); Jhypot(t72310, ({ Value t72309 = get(b_37399, NM(8), SITE(44419)); (num(t72309) - num(get(a2_37398, NM(8), SITE(44420)))); })); }); truthy(t72311) ? t72311 : 0.000001; });
}
// lens3 132953
Value w4659(const Call& c) { Globals& G = *now_; (void)c;     const Value t72597 = c[0]; needObject(t72597); Value yaw_37599 = get(t72597, NM(599), SITE(44602)); Value pitch_37600 = get(t72597, NM(169), SITE(44603)); Value t72598 = get(t72597, NM(543), SITE(44604)); if (t72598.undef()) t72598 = Value(0.0); Value roll4_37601 = t72598; Value F6_37602 = get(t72597, NM(283), SITE(44605)); Value asp_37603 = get(t72597, NM(1817), SITE(44606)); Value t72599 = get(t72597, NM(1055), SITE(44607)); if (t72599.undef()) t72599 = Value(0.0); Value cy_37604 = t72599; Value t72600 = get(t72597, NM(197), SITE(44608)); if (t72600.undef()) t72600 = Value(0.35); Value near13_37605 = t72600; Value t72601 = get(t72597, NM(337), SITE(44609)); if (t72601.undef()) t72601 = Value(60000.0); Value far7_37606 = t72601; 
double cy__37607 = std::cos(num(yaw_37599)); double sy_37608 = std::sin(num(yaw_37599)); double cp_37609 = std::cos(num(pitch_37600)); double sp_37610 = std::sin(num(pitch_37600)); double cr_37611 = std::cos(num(roll4_37601)); double sr_37612 = std::sin(num(roll4_37601));
Box* X_37613 = box(listed({Value(cy__37607), Value(0.0), Value(sy_37608)})); Value f3_37614 = listed({Value((sy_37608 * cp_37609)), Value(sp_37610), Value(((-cy__37607) * cp_37609))}); Box* Y_37615 = box(listed({Value(((-sy_37608) * sp_37610)), Value(cp_37609), Value((cy__37607 * sp_37610))}));
Value X12_37616 = ({ const Value t72602 = X_37613->v; ({ const Value t72603[] = {Value(function(w4660, "", 2, {Value(cr_37611), Value(reinterpret_cast<uint64_t>(Y_37615), 0), Value(sr_37612)}, 2))}; invoke(t72602, NM(16), SITE(44610), t72603, uint32_t(1)); }); }); Value Y12_37617 = ({ const Value t72604 = Y_37615->v; ({ const Value t72605[] = {Value(function(w4661, "", 2, {Value(cr_37611), Value(reinterpret_cast<uint64_t>(X_37613), 0), Value(sr_37612)}, 2))}; invoke(t72604, NM(16), SITE(44611), t72605, uint32_t(1)); }); });
(void)(X_37613->v = X12_37616);
(void)(Y_37615->v = Y12_37617);
Value m3_37618 = call(G.M42_4051, undefined, nullptr, uint32_t(0)); double a2_37619 = ({ Value t72606 = add(far7_37606, near13_37605); (num(t72606) / (num(far7_37606) - num(near13_37605))); }); double b_37620 = ({ double t72607 = (((-2.0) * num(far7_37606)) * num(near13_37605)); (t72607 / (num(far7_37606) - num(near13_37605))); });
{ double i_37625 = 0.0;
for (; (i_37625 < 3.0); (i_37625 = (i_37625 + 1.0))) {
{
(void)({ double t72611 = (i_37625 * 4.0); ({ const double t72610 = (num(({ Value t72609 = X_37613->v; element(t72609, i_37625); })) * num(F6_37602)); put(m3_37618, Value(t72611), Value(t72610)); t72610; }); });
(void)({ double t72615 = ((i_37625 * 4.0) + 1.0); ({ const double t72614 = ({ double t72613 = ((num(({ Value t72612 = Y_37615->v; element(t72612, i_37625); })) * num(F6_37602)) * num(asp_37603)); (t72613 + (num(cy_37604) * num(element(f3_37614, i_37625)))); }); put(m3_37618, Value(t72615), Value(t72614)); t72614; }); });
(void)({ double t72617 = ((i_37625 * 4.0) + 2.0); ({ const double t72616 = (num(element(f3_37614, i_37625)) * a2_37619); put(m3_37618, Value(t72617), Value(t72616)); t72616; }); });
(void)({ double t72619 = ((i_37625 * 4.0) + 3.0); ({ const Value t72618 = element(f3_37614, i_37625); put(m3_37618, Value(t72619), t72618); t72618; }); });
}
} }
(void)({ const double t72620 = b_37620; put(m3_37618, Value(14.0), Value(t72620)); t72620; });
(void)({ const double t72623 = ({ const double t72622 = ({ const double t72621 = 0.0; put(m3_37618, Value(15.0), Value(t72621)); t72621; }); put(m3_37618, Value(13.0), Value(t72622)); t72622; }); put(m3_37618, Value(12.0), Value(t72623)); t72623; });
return m3_37618;
}
// function 135078
Value w4682(const Call& c) { (void)c;   const Value a2_37781 = c.fn->held_()[0]; const Value n3_37783 = c.fn->held_()[1]; const Value e_37782 = c.fn->held_()[2];  Value p_37784 = c[0]; Value i_37785 = c[1]; 
Value b_37786 = element(a2_37781, Jmod(num(add(i_37785, Value(1.0))), num(n3_37783))); Value c2_37787 = element(a2_37781, Jmod((num(add(i_37785, n3_37783)) - 1.0), num(n3_37783))); double x_37788 = ({ Value t73023 = element(b_37786, 0.0); (num(t73023) - num(element(c2_37787, 0.0))); }); double y_37789 = ({ Value t73024 = element(b_37786, 1.0); (num(t73024) - num(element(c2_37787, 1.0))); }); double l_37790 = ({ const double t73025 = Jhypot(x_37788, y_37789); truthy(t73025) ? t73025 : 1.0; });
return listed({Value(({ Value t73026 = element(p_37784, 0.0); (num(t73026) - ((y_37789 / l_37790) * num(e_37782))); })), ({ Value t73027 = element(p_37784, 1.0); add(t73027, Value(((x_37788 / l_37790) * num(e_37782)))); })});
}
// function 136538
Value w4685(const Call& c) { (void)c;   const double s2_37796 = num(c.fn->held_()[0]);  const Value t73046 = listOf(c[0]); Value u_37803 = element(t73046, 0.0); Value v_37804 = element(t73046, 1.0); 
return listed({Value((num(u_37803) * s2_37796)), v_37804});
}
// function 142453
Value w4770(const Call& c) { Globals& G = *now_; (void)c;     Value v_38373 = c[0]; 
return Value(({ double t74243 = G.COLD_4351; (t74243 * num(({ const Value t74242[] = {v_38373, Value(G.FILM_4350)}; call(G.wetShare_4356, undefined, t74242, uint32_t(2)); }))); }));
}
// function 142492
Value w4775(const Call& c) { (void)c;   const Value q2_38393 = c.fn->held_()[0];  Value a2_38396 = c[0]; Value v_38397 = c[1]; Value i_38398 = c[2]; 
return add(a2_38396, Value((num(v_38397) * num(element(q2_38393, i_38398)))));
}
// speed 142546
double f4779(double k_38427, Value pos_38416) { Globals& G = *now_; 
return (({ double t74345 = ({ Value t74344 = ({ const Value t74342[] = {pos_38416, Value(((k_38427 / 2.0) + 1.2))}; call(G.at11_4360, undefined, t74342, uint32_t(2)); }); (num(t74344) - num(({ const Value t74343[] = {pos_38416, Value(((k_38427 / 2.0) - 1.2))}; call(G.at11_4360, undefined, t74343, uint32_t(2)); }))); }); (t74345 / (Jmin(((k_38427 / 2.0) + 1.2), (num(lengthOf(pos_38416, SITE(45737))) - 1.0)) - Jmax(((k_38427 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// text2 152416
Value f4956(Value s2_39084, Value id_39085, Box* ctx_38974, Value run9_38975, Box* n3_38973, Value D9_38972) { Globals& G = *now_; 
Value x_39086 = f4949(s2_39084, n3_38973, D9_38972); Value c2_39087 = element(G.SCENES_4579, id_39085);
return made(SHAPE(737), {id_39085, ({ const Value t75753[] = {get(c2_39087, NM(179), SITE(47176)), x_39086}; call(run9_38975, undefined, t75753, uint32_t(2)); }), ({ const Value t75754[] = {get(c2_39087, NM(1933), SITE(47177)), x_39086}; call(run9_38975, undefined, t75754, uint32_t(2)); }), ({ const Value t75755[] = {get(c2_39087, NM(2003), SITE(47178)), x_39086}; call(run9_38975, undefined, t75755, uint32_t(2)); })});
}
Value w4956(const Call& c) { (void)c; Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_38975 = c.fn->held_()[1]; Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38972 = c.fn->held_()[3]; return Value(f4956(c[0], c[1], ctx_38974, run9_38975, n3_38973, D9_38972)); }
// scene3 152420
Value f4957(Value s2_39088, Value id_39089, Box* ctx_38974, Value text2_38983, Box* n3_38973, Value D9_38972, Value run9_38975) { Globals& G = *now_; 
Value x_39090 = f4949(s2_39088, n3_38973, D9_38972); Value c2_39091 = element(G.SCENES_4579, id_39089); Value a2_39092 = ({ Value t75757; t75757 = ({ const Value t75758 = c2_39091; const Value t75759 = get(t75758, NM(517), SITE(47179)); if (t75759.none()) goto L75756; ({ const Value t75760[] = {x_39090}; call(t75759, t75758, t75760, uint32_t(1)); }); }); L75756: t75757; });
return ({ Obj* t75761 = object(4); copyInto(t75761, f4956(s2_39088, id_39089, ctx_38974, run9_38975, n3_38973, D9_38972)); t75761->put(NM(2004), ({ const Value t75767 = ({ Value t75763; t75763 = ({ const Value t75764 = c2_39091; const Value t75765 = get(t75764, NM(2004), SITE(47180)); if (t75765.none()) goto L75762; ({ const Value t75766[] = {x_39090}; call(t75765, t75764, t75766, uint32_t(1)); }); }); L75762: t75763; }); truthy(t75767) ? t75767 : Value(object()); })); t75761->put(NM(246), ({ const Value t75768 = c2_39091; ({ const Value t75769[] = {x_39090}; invoke(t75768, NM(246), SITE(47181), t75769, uint32_t(1)); }); })); t75761->put(NM(517), (truthy(a2_39092) ? made(SHAPE(738), {element(a2_39092, 0.0), ({ const Value t75770 = element(a2_39092, 1.0); ({ const Value t75771[] = {Value(function(w4958, "", 1, {}, 2))}; invoke(t75770, NM(16), SITE(47182), t75771, uint32_t(1)); }); })}) : null)); Value{t75761}; });
}
Value w4957(const Call& c) { (void)c; Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_38983 = c.fn->held_()[1]; Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38972 = c.fn->held_()[3]; const Value run9_38975 = c.fn->held_()[4]; return Value(f4957(c[0], c[1], ctx_38974, text2_38983, n3_38973, D9_38972, run9_38975)); }
// function 152666
Value w4975(const Call& c) { (void)c;     Value c2_39135 = c[0]; 
return get(c2_39135, NM(110), SITE(47286));
}
// roadJob 153127
Value f5002(Value s2_39261, Value kind3_39262) { Globals& G = *now_; 
Value wheels2_39263 = ({ const Value t76235 = get(s2_39261, NM(1389), SITE(47543)); ({ const Value t76236[] = {Value(function(w5003, "", 1, {s2_39261}, 2))}; invoke(t76235, NM(52), SITE(47544), t76236, uint32_t(1)); }); });
(void)({ Value t76237 = kind3_39262; if (!truthy(t76237)) { t76237 = (truthy(({ const bool t76239 = less(get(s2_39261, NM(64), SITE(47545)), Value(12.0), 3); !t76239 ? Value(t76239) : ({ const Value t76238[] = {s2_39261, Value(0.4)}; call(G.hit_4606, undefined, t76238, uint32_t(2)); }); })) ? TX(2518) : TX(2490)); kind3_39262 = t76237; } t76237; });
double total2_39264 = (Jround((num(({ const Value t76240[] = {s2_39261, Value(180.0), Value(380.0)}; call(G.between5_4605, undefined, t76240, uint32_t(3)); })) / 10.0)) * 10.0); double km_39265 = Jround((total2_39264 / 32.0)); double k_39266 = ({ double t76242 = (1.0 + (num(get(s2_39261, NM(64), SITE(47546))) / 250.0)); (t76242 * num(({ const Value t76241[] = {s2_39261}; call(G.asked4_4757, undefined, t76241, uint32_t(1)); }))); });
if (equal(kind3_39262, TX(2518))) {
{
Value i_39269 = ({ const Value t76243[] = {s2_39261, ({ const Value t76248 = ({ const Value t76246 = ({ const Value t76244 = global(NM(50), SITE(47547)); ({ const Value t76245[] = {G.CARS4_4610}; invoke(t76244, NM(442), SITE(47548), t76245, uint32_t(1)); }); }); ({ const Value t76247[] = {global(NM(1041), SITE(47549))}; invoke(t76246, NM(16), SITE(47550), t76247, uint32_t(1)); }); }); ({ const Value t76249[] = {Value(function(w5004, "", 1, {s2_39261}, 2))}; invoke(t76248, NM(52), SITE(47551), t76249, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76243, uint32_t(2)); });
return made(SHAPE(758), {Value(({ const Value t76250 = s2_39261; const double t76252 = num(get(t76250, NM(49), SITE(47552))); const double t76253 = (t76252 + 1.0); set(t76250, NM(49), Value(t76253), SITE(47553)); t76252; })), TX(2518), i_39269, ({ const Value t76254[] = {s2_39261, made(SHAPE(759), {i_39269, ({ const Value t76255[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4610, i_39269), NM(2010), SITE(47554))) * 0.02)))}; call(G.round52_4600, undefined, t76255, uint32_t(1)); })})}; call(G.lent_4821, undefined, t76254, uint32_t(2)); }), Value(km_39265), Value(total2_39264), ({ const Value t76256[] = {Value(((55.0 + (0.25 * total2_39264)) * k_39266))}; call(G.round52_4600, undefined, t76256, uint32_t(1)); }), ({ const Value t76257[] = {s2_39261, G.OWNERS_4756}; call(G.pick4_4604, undefined, t76257, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_39263, SITE(47555)))) {
return null;
}
Value id_39267 = ({ const Value t76258[] = {s2_39261, ({ const Value t76261 = ({ const Value t76259 = global(NM(50), SITE(47556)); ({ const Value t76260[] = {G.RIVALS_4663}; invoke(t76259, NM(442), SITE(47557), t76260, uint32_t(1)); }); }); ({ const Value t76262[] = {Value(function(w5006, "", 1, {s2_39261}, 2))}; invoke(t76261, NM(52), SITE(47558), t76262, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76258, uint32_t(2)); });
return made(SHAPE(760), {Value(({ const Value t76263 = s2_39261; const double t76265 = num(get(t76263, NM(49), SITE(47559))); const double t76266 = (t76265 + 1.0); set(t76263, NM(49), Value(t76266), SITE(47560)); t76265; })), TX(2490), id_39267, ({ const Value t76267[] = {s2_39261, (truthy(({ const Value t76268 = wheels2_39263; ({ const Value t76269[] = {Value(function(w5007, "", 1, {}, 2))}; invoke(t76268, NM(304), SITE(47561), t76269, uint32_t(1)); }); })) ? G.SMALL7_4755 : G.LOADS2_4754)}; call(G.pick4_4604, undefined, t76267, uint32_t(2)); }), Value(km_39265), Value(total2_39264), ({ const Value t76270[] = {Value(((105.0 + (0.24 * total2_39264)) * k_39266))}; call(G.round52_4600, undefined, t76270, uint32_t(1)); })});
}
// function 154700
Value w5102(const Call& c) { (void)c;     Value __39590 = c[0]; Value k3_39591 = c[1]; 
return k3_39591;
}
// function 155327
Value w5154(const Call& c) { (void)c;     Value x_39829 = c[0]; 
return get(x_39829, NM(2054), SITE(49920));
}
// function 156516
Value w5244(const Call& c) { (void)c;     Value p2_40151 = c[0]; 
(void)({ const Value t79551 = p2_40151; ({ const Value t79552[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3814), Value(0.05)}; invoke(t79551, NM(255), SITE(50645), t79552, uint32_t(3)); }); });
(void)({ const Value t79553 = p2_40151; ({ const Value t79554[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3815), Value(1.0), Value(0.05)}; invoke(t79553, NM(126), SITE(50646), t79554, uint32_t(7)); }); });
return undefined;
}
// function 156520
Value w5245(const Call& c) { (void)c;     Value p2_40152 = c[0]; 
for (Walk t79555(listed({Value(0.15), Value(0.85)})); t79555.next();) { Value a2_40153 = t79555.now();
(void)({ const Value t79556 = p2_40152; ({ const Value t79557[] = {add(a2_40153, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1636), Value(0.02)}; invoke(t79556, NM(112), SITE(50647), t79557, uint32_t(6)); }); });
}
(void)({ const Value t79558 = p2_40152; ({ const Value t79559[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3816), Value(0.025)}; invoke(t79558, NM(183), SITE(50648), t79559, uint32_t(3)); }); });
(void)({ const Value t79560 = p2_40152; ({ const Value t79561[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3816), Value(0.025)}; invoke(t79560, NM(183), SITE(50649), t79561, uint32_t(3)); }); });
(void)({ const Value t79562 = p2_40152; ({ const Value t79563[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3816), Value(0.025)}; invoke(t79562, NM(183), SITE(50650), t79563, uint32_t(3)); }); });
return undefined;
}
// function 156574
Value w5259(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40178 = c[0]; 
return ({ const Value t79598[] = {p2_40178, ({ const Value t79599 = get(s2_40121, NM(82), SITE(50677)); truthy(t79599) ? t79599 : TX(3829); })}; call(G.box4_1539, undefined, t79598, uint32_t(2)); });
}
// function 156686
Value w5294(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40244 = c[0]; 
return ({ const Value t79769[] = {p3_40244, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1628), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3848), TX(2)})})}; call(G.tins_1540, undefined, t79769, uint32_t(2)); });
}
// function 157056
Value w5297(const Call& c) { (void)c;     Value q2_40274 = c[0]; 
return Value((num(element(({ const Value t79828 = q2_40274; ({ const Value t79829[] = {TX(1)}; invoke(t79828, NM(20), SITE(50826), t79829, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// sh3 159553
Value f5494(Value p2_41010) { 
(void)({ const Value t81800 = p2_41010; ({ const Value t81801[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4231)}; invoke(t81800, NM(126), SITE(51904), t81801, uint32_t(5)); }); });
for (Walk t81802(listed({Value(0.12), Value(1.52)})); t81802.next();) { Value a2_41011 = t81802.now();
{
(void)({ const Value t81803 = p2_41010; ({ const Value t81804[] = {listed({listed({a2_41011, Value(0.0)}), listed({a2_41011, Value((-0.14))})}), TX(1636), Value(0.016)}; invoke(t81803, NM(183), SITE(51905), t81804, uint32_t(3)); }); });
(void)({ const Value t81805 = p2_41010; ({ const Value t81806[] = {listed({listed({a2_41011, Value((-0.13))}), listed({add(a2_41011, Value(0.1)), Value(0.0)})}), TX(1636), Value(0.01)}; invoke(t81805, NM(183), SITE(51906), t81806, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5494(const Call& c) { (void)c;  return Value(f5494(c[0])); }
// tells 161056
Value f5666(Value c2_41475, Value d_41476) { Globals& G = *now_; 
const Value t82888 = c2_41475; needObject(t82888); Value P14_41477 = get(t82888, NM(630), SITE(52529)); Value G16_41478 = get(t82888, NM(425), SITE(52530)); bool v_41479 = equal(get(d_41476, NM(135), SITE(52531)), TX(4373)); Value X_41480 = add(get(P14_41477, NM(126), SITE(52532)), Value(0.15)); Value r_41481 = ({ const Value t82889[] = {TX(2769), add(get(P14_41477, NM(300), SITE(52533)), Value(0.4))}; construct(G.Way2_4924, t82889, uint32_t(2)); }); Value z_41482 = ({ const Value t82890[] = {TX(2788), add(get(P14_41477, NM(300), SITE(52534)), Value(1.0))}; construct(G.Way2_4924, t82890, uint32_t(2)); });
(void)({ const Value t82899 = ({ const Value t82897 = ({ const Value t82895 = ({ const Value t82893 = ({ const Value t82891 = r_41481; ({ const Value t82892[] = {add(X_41480, Value(0.95)), Value(1.2)}; invoke(t82891, NM(916), SITE(52535), t82892, uint32_t(2)); }); }); ({ const Value t82894[] = {Value((-1.0))}; invoke(t82893, NM(641), SITE(52536), t82894, uint32_t(1)); }); }); ({ const Value t82896[] = {TX(61), Value(2.0), made(SHAPE(879), {made(SHAPE(903), {Value(0.2)})})}; invoke(t82895, NM(920), SITE(52537), t82896, uint32_t(3)); }); }); ({ const Value t82898[] = {TX(58), Value(9.0)}; invoke(t82897, NM(920), SITE(52538), t82898, uint32_t(2)); }); }); invoke(t82899, NM(75), SITE(52539), nullptr, uint32_t(0)); });
(void)({ const Value t82906 = ({ const Value t82904 = ({ const Value t82902 = ({ const Value t82900 = z_41482; ({ const Value t82901[] = {add(X_41480, Value(1.6)), Value(1.2)}; invoke(t82900, NM(916), SITE(52540), t82901, uint32_t(2)); }); }); ({ const Value t82903[] = {Value((-1.0))}; invoke(t82902, NM(641), SITE(52541), t82903, uint32_t(1)); }); }); ({ const Value t82905[] = {TX(61), Value(20.0), made(SHAPE(879), {made(SHAPE(903), {Value(0.3)})})}; invoke(t82904, NM(920), SITE(52542), t82905, uint32_t(3)); }); }); invoke(t82906, NM(75), SITE(52543), nullptr, uint32_t(0)); });
return made(SHAPE(916), {Value(6.2), listed({add(X_41480, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2769), (truthy(({ const Value t82907[] = {d_41476}; call(G.eased_5119, undefined, t82907, uint32_t(1)); })) ? TX(4405) : TX(4406))})}), listed({listed({Value(0.1), TX(4392), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5667, "at", 1, {r_41481, Value(v_41479), d_41476, G16_41478, z_41482, X_41480}, 2))});
}
// function 161107
Value w5682(const Call& c) { (void)c;   const Value X_41518 = c.fn->held_()[0]; const double dx_41526 = num(c.fn->held_()[1]); const Value t_41525 = c.fn->held_()[2]; const bool off3_41530 = truthy(c.fn->held_()[3]);  Value p_41533 = c[0]; 
return ({ const Value t83003 = p_41533; ({ const Value t83004[] = {add(X_41518, Value(dx_41526)), Value((-0.04)), Value(function(w5683, "", 1, {t_41525, Value(off3_41530)}, 2))}; invoke(t83003, NM(431), SITE(52620), t83004, uint32_t(3)); }); });
}
// function 161378
Value w5750(const Call& c) { (void)c;   const Value X_41766 = c.fn->held_()[0]; const double py2_41767 = num(c.fn->held_()[1]); const Value hot3_41765 = c.fn->held_()[2]; const Value G16_41742 = c.fn->held_()[3];  Value p_41772 = c[0]; 
return f5752(p_41772, X_41766, py2_41767, hot3_41765, G16_41742);
}
// go4 162860
Value f5875(double wait_42292, Value id_42286, Value st4_42285, Value q2_42287) { Globals& G = *now_; 
Value len2_42293 = ({ const Value t84346 = G.voice2_5189; ({ const Value t84347[] = {id_42286, made(SHAPE(998), {get(st4_42285, NM(419), SITE(53426)), Value(wait_42292), (truthy(({ const Value t84351 = regex(TX(4534), ""); ({ const Value t84352[] = {get(q2_42287, NM(907), SITE(53430))}; invoke(t84351, NM(210), SITE(53431), t84352, uint32_t(1)); }); })) ? get(q2_42287, NM(907), SITE(53427)) : ({ Value t84349; t84349 = ({ const Value t84350 = get(st4_42285, NM(167), SITE(53428)); if (t84350.none()) goto L84348; get(t84350, NM(908), SITE(53429)); }); L84348: t84349; }))})}; invoke(t84346, NM(965), SITE(53432), t84347, uint32_t(2)); }); });
if (truthy(len2_42293)) {
{
(void)(G.until_5190 = add(add(call(G.clock3_5192, undefined, nullptr, uint32_t(0)), Value(wait_42292)), len2_42293));
(void)({ const double t84354 = ({ Value t84353 = get(q2_42287, NM(77), SITE(53433)); Jmax(num(t84353), num(add(len2_42293, Value(0.5)))); }); set(q2_42287, NM(77), Value(t84354), SITE(53434)); t84354; });
}
}
return undefined;
}
// function 164150
Value w5889(const Call& c) { (void)c;     Value q2_42350 = c[0]; 
return element(q2_42350, 1.0);
}
// dx 164468
double f5933(Value t_42533, double stop2_42528) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t84827[] = {Value((num(t_42533) / stop2_42528))}; call(G.clamp44_5249, undefined, t84827, uint32_t(1)); }))), 2.0));
}
// function 168916
Value w5987(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42773 = c.fn->held_()[0];  Value p3_42792 = c[0]; 
return ({ const Value t85369[] = {p3_42792, Value(0.0), Value(0.0), Value(0.043), get(f3_42773, NM(658), SITE(54277)), Value(less(get(f3_42773, NM(1134), SITE(54278)), Value(0.3), 1))}; call(G.patch4_5458, undefined, t85369, uint32_t(6)); });
}
// label 470
Value w6159(const Call& c) { Globals& G = *now_; (void)c;     Value x_43294 = c[0]; Value t_43295 = c[1]; Value px3_43296 = c[2]; Value py2_43297 = c[3]; Value t87794 = c[4]; if (t87794.undef()) t87794 = Value(11.0); Value size2_43298 = t87794; Value t87795 = c[5]; if (t87795.undef()) t87795 = get(G.C_30, NM(250), SITE(56919)); Value color_43299 = t87795; Value t87796 = c[6]; if (t87796.undef()) t87796 = TX(12); Value align_43300 = t87796; Value t87797 = c[7]; if (t87797.undef()) t87797 = Value(500.0); Value w_43301 = t87797; 
(void)({ const Value t87799 = ({ const Value t87798[] = {size2_43298, w_43301}; call(G.F_31, undefined, t87798, uint32_t(2)); }); set(x_43294, NM(24), t87799, SITE(56920)); t87799; });
(void)({ const Value t87800 = color_43299; set(x_43294, NM(25), t87800, SITE(56921)); t87800; });
(void)({ const Value t87801 = align_43300; set(x_43294, NM(28), t87801, SITE(56922)); t87801; });
(void)({ const Value t87802 = x_43294; ({ const Value t87803[] = {t_43295, px3_43296, py2_43297}; invoke(t87802, NM(29), SITE(56923), t87803, uint32_t(3)); }); });
(void)({ const Value t87804 = TX(12); set(x_43294, NM(28), t87804, SITE(56924)); t87804; });
return undefined;
}
// bend 1196
Value w6272(const Call& c) { (void)c;     Value r_43818 = c[0]; 
double m3_43819 = ((std::ceil(((num(r_43818) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_43819), Value(118.0)})});
}
// max 2936
Value w6412(const Call& c) { (void)c;     Value r_44806 = c[0]; 
return Value((std::ceil(((num(r_44806) * 1.05) / 1000.0)) * 1000.0));
}
// live 2968
Value w6415(const Call& c) { (void)c; Value self = c.self;  const Value water5_43687 = c.fn->held_()[0]; const Value fuel2_43688 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value clamp52_43684 = c.fn->held_()[3]; const Value SANS3_43696 = c.fn->held_()[4]; const Value TOP13_43704 = c.fn->held_()[5]; const Value bodyOf3_43694 = c.fn->held_()[6]; const Value U2_43693 = c.fn->held_()[7];  Value p_44829 = c[0]; Value S37_44830 = c[1]; Value D9_44831 = c[2]; Value v_44832 = c[3]; 
Value t_44833 = get(v_44832, NM(122), SITE(59266)); Value N8_44834 = TX(5715); Value hub2_44835 = TX(4114);
(void)({ const Value t91423 = listed({({ const Value t91421[] = {t_44833}; call(water5_43687, undefined, t91421, uint32_t(1)); }), ({ const Value t91422[] = {t_44833, D9_44831}; call(fuel2_43688, undefined, t91422, uint32_t(2)); })}); ({ const Value t91424[] = {Value(function(w6416, "", 2, {p_44829, clk2_43682, clamp52_43684, N8_44834, hub2_44835, self}, 2))}; invoke(t91423, NM(21), SITE(59267), t91424, uint32_t(1)); }); });
(void)({ const Value t91430 = listed({listed({TX(5466), ({ const Value t91425 = get(v_44832, NM(101), SITE(59268)); !truthy(t91425) ? t91425 : Value(!truthy(get(t_44833, NM(2317), SITE(59269)))); })}), listed({TX(5466), ({ const Value t91428 = ({ const Value t91426 = get(v_44832, NM(101), SITE(59270)); !truthy(t91426) ? t91426 : get(t_44833, NM(2317), SITE(59271)); }); !truthy(t91428) ? t91428 : Value(less(({ const Value t91427 = get(t_44833, NM(2476), SITE(59272)); truthy(t91427) ? t91427 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t91429 = get(v_44832, NM(101), SITE(59273)); !truthy(t91429) ? t91429 : Value(!!truthy(get(t_44833, NM(2517), SITE(59274)))); })}), listed({TX(5466), Value(!!truthy(get(t_44833, NM(549), SITE(59275))))})}); ({ const Value t91431[] = {Value(function(w6417, "", 2, {p_44829}, 2))}; invoke(t91430, NM(21), SITE(59276), t91431, uint32_t(1)); }); });
(void)({ const Value t91432 = p_44829; ({ const Value t91433[] = {get(v_44832, NM(35), SITE(59277)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_44832, NM(101), SITE(59278))) ? TX(234) : TX(5716)), ({ Obj* t91434 = object(2); copyInto(t91434, SANS3_43696); t91434->put(NM(2458), Value(12.0)); Value{t91434}; })}; invoke(t91432, NM(2503), SITE(59279), t91433, uint32_t(6)); }); });
(void)({ const Value t91435 = p_44829; ({ const Value t91436[] = {get(v_44832, NM(897), SITE(59280)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_44832, NM(101), SITE(59281))) ? TX(234) : TX(5716)), ({ Obj* t91437 = object(2); copyInto(t91437, SANS3_43696); t91437->put(NM(2458), Value(34.0)); Value{t91437}; })}; invoke(t91435, NM(2503), SITE(59282), t91436, uint32_t(6)); }); });
for (Walk t91438(listed({listed({Value((-56.0)), ({ const Value t91440[] = {Value(((-126.0) + (252.0 * num(f6259(v_44832, f6255(D9_44831, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t91440, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t91441 = p_44829; ({ const Value t91442[] = {S37_44830, get(v_44832, NM(0), SITE(59283))}; invoke(t91441, NM(1383), SITE(59284), t91442, uint32_t(2)); }); })})})); t91438.next();) { const Value t91439 = listOf(t91438.now()); Value X_44843 = element(t91439, 0.0); Value w_44844 = element(t91439, 1.0);
{
(void)({ const Value t91443 = p_44829; ({ const Value t91444[] = {X_44843, Value((-6.0)), w_44844, TX(5200), Value(50.0), Value(3.2), N8_44834, Value(0.0)}; invoke(t91443, NM(549), SITE(59285), t91444, uint32_t(8)); }); });
(void)({ const Value t91445 = p_44829; ({ const Value t91446[] = {X_44843, Value((-6.0)), Value(7.0), hub2_44835}; invoke(t91445, NM(231), SITE(59286), t91446, uint32_t(4)); }); });
}
}
return undefined;
}
// dots 4069
Value w6470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45055 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45200 = box(c[0]); Value px3_45201 = c[1]; Value py2_45202 = c[2]; Value h4_45203 = c[3]; Value on13_45204 = c[4]; Value ghost2_45205 = c[5]; Value t92102 = c[6]; if (t92102.undef()) t92102 = Value(object()); Value o_45206 = t92102; 
if (truthy(({ const Value t92104 = get(self, NM(94), SITE(59692)); !truthy(t92104) ? t92104 : ({ const Value t92103[] = {on13_45204}; call(G.bright_110, undefined, t92103, uint32_t(1)); }); }))) {
(void)({ const Value t92105 = get(self, NM(94), SITE(59693)); ({ const Value t92106[] = {Value(function(w6471, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45200), 0), px3_45201, py2_45202, h4_45203, on13_45204, o_45206, self}, 2))}; invoke(t92105, NM(2), SITE(59694), t92106, uint32_t(1)); }); });
}
Value x_45207 = get(self, NM(7), SITE(59695)); double d_45208 = (num(h4_45203) / 7.0); Value n3_45209 = ({ const Value t92107 = get(o_45206, NM(1608), SITE(59696)); truthy(t92107) ? t92107 : Value(0.0); });
(void)(s2_45200->v = Value(toStr(s2_45200->v)));
if (truthy(n3_45209)) {
(void)(s2_45200->v = ({ const Value t92108 = s2_45200->v; ({ const Value t92109[] = {n3_45209, TX(197)}; invoke(t92108, NM(985), SITE(59697), t92109, uint32_t(2)); }); }));
}
double W8_45210 = (((num(lengthOf(s2_45200->v, SITE(59698))) * 6.0) * d_45208) - d_45208); double sx_45211 = (truthy(get(o_45206, NM(2458), SITE(59700))) ? Jmin(1.0, (num(get(o_45206, NM(2458), SITE(59699))) / W8_45210)) : 1.0);
(void)({ const Value t92110 = x_45207; invoke(t92110, NM(31), SITE(59701), nullptr, uint32_t(0)); });
(void)({ const Value t92111 = x_45207; ({ const Value t92112[] = {px3_45201, py2_45202}; invoke(t92111, NM(180), SITE(59702), t92112, uint32_t(2)); }); });
(void)({ const Value t92113 = x_45207; ({ const Value t92114[] = {Value(sx_45211), Value(1.0)}; invoke(t92113, NM(155), SITE(59703), t92114, uint32_t(2)); }); });
for (Walk t92115(listed({Value(0.0), Value(1.0)})); t92115.next();) { Value lit6_45213 = t92115.now();
{
Value col_45214 = (truthy(lit6_45213) ? on13_45204 : ghost2_45205);
if (!truthy(col_45214)) {
continue;
}
(void)({ const Value t92116 = col_45214; set(x_45207, NM(25), t92116, SITE(59704)); t92116; });
{ double c2_45215 = 0.0;
for (; ({ double t92118 = c2_45215; less(Value(t92118), lengthOf(s2_45200->v, SITE(59705)), 0); }); (c2_45215 = (c2_45215 + 1.0))) {
{ double i_45216 = 0.0;
for (; (i_45216 < 7.0); (i_45216 = (i_45216 + 1.0))) {
{
Value m3_45217 = ({ const Value t92120[] = {({ Value t92124 = ({ const Value t92123 = ({ Value t92122 = G.DOT_104; element(t92122, ({ Value t92121 = s2_45200->v; element(t92121, c2_45215); })); }); truthy(t92123) ? t92123 : element(G.DOT_104, TX(197)); }); element(t92124, i_45216); }), Value(36.0)}; call(global(NM(1104), SITE(59706)), undefined, t92120, uint32_t(2)); });
{ double j_45218 = 0.0;
for (; (j_45218 < 5.0); (j_45218 = (j_45218 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45217)) >> (u32((4.0 - j_45218)) & 31))) & i32(1.0))), lit6_45213)) {
(void)({ const Value t92126 = x_45207; ({ const Value t92127[] = {Value(((((-W8_45210) / 2.0) + (({ double t92128 = (c2_45215 * 6.0); (t92128 + j_45218); }) * d_45208)) + (d_45208 * 0.07))), Value((({ double t92129 = ((-num(h4_45203)) / 2.0); (t92129 + (i_45216 * d_45208)); }) + (d_45208 * 0.07))), Value((d_45208 * 0.86)), Value((d_45208 * 0.86))}; invoke(t92126, NM(44), SITE(59707), t92127, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_45212 = ({ const Value t92130 = s2_45200->v; invoke(t92130, NM(1054), SITE(59708), nullptr, uint32_t(0)); });
(void)({ Value t92132; t92132 = ({ const Value t92133 = _Pen_45055->v; const Value t92134 = get(t92133, NM(476), SITE(59709)); if (t92134.none()) goto L92131; ({ const Value t92135[] = {x_45207, q2_45212, Value((((W8_45210 / 2.0) - ((num(lengthOf(q2_45212, SITE(59710))) * 6.0) * d_45208)) + d_45208)), Value(((-num(h4_45203)) / 2.0)), Value((((num(lengthOf(q2_45212, SITE(59711))) * 6.0) * d_45208) - d_45208)), h4_45203}; call(t92134, t92133, t92135, uint32_t(6)); }); }); L92131: t92132; });
(void)({ const Value t92136 = x_45207; invoke(t92136, NM(38), SITE(59712), nullptr, uint32_t(0)); });
return undefined;
}
// live 4556
Value w6543(const Call& c) { Globals& G = *now_; (void)c;     Value p_45565 = c[0]; Value S37_45566 = c[1]; Value D9_45567 = c[2]; Value v_45568 = c[3]; 
Value t_45569 = get(v_45568, NM(122), SITE(60152));
(void)({ const Value t92778 = listed({({ const Value t92774[] = {t_45569}; call(G.oilP_114, undefined, t92774, uint32_t(1)); }), ({ const Value t92775[] = {t_45569}; call(G.oilT_115, undefined, t92775, uint32_t(1)); }), ({ const Value t92776[] = {t_45569}; call(G.water_116, undefined, t92776, uint32_t(1)); }), ({ const Value t92777[] = {t_45569, D9_45567}; call(G.fuel_117, undefined, t92777, uint32_t(2)); })}); ({ const Value t92779[] = {Value(function(w6544, "", 2, {p_45565}, 2))}; invoke(t92778, NM(21), SITE(60153), t92779, uint32_t(1)); }); });
(void)({ const Value t92780 = p_45565; ({ const Value t92781[] = {Value((-40.0)), Value(1.0), ({ const Value t92782 = p_45565; ({ const Value t92783[] = {S37_45566, get(v_45568, NM(0), SITE(60154))}; invoke(t92782, NM(1383), SITE(60155), t92783, uint32_t(2)); }); }), TX(5200), Value(78.0), Value(4.2), TX(5797), Value(0.0)}; invoke(t92780, NM(549), SITE(60156), t92781, uint32_t(8)); }); });
(void)({ const Value t92784 = p_45565; ({ const Value t92785[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4342)}; invoke(t92784, NM(231), SITE(60157), t92785, uint32_t(4)); }); });
(void)({ const Value t92786 = p_45565; ({ const Value t92787[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5798)}; invoke(t92786, NM(47), SITE(60158), t92787, uint32_t(5)); }); });
(void)({ const Value t92788 = p_45565; ({ const Value t92789[] = {get(v_45568, NM(35), SITE(60159)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t92790 = v_45568; ({ const Value t92791[] = {TX(5799), TX(5800)}; invoke(t92790, NM(239), SITE(60160), t92791, uint32_t(2)); }); }), ({ Obj* t92792 = object(2); copyInto(t92792, G.DIN_127); t92792->put(NM(2458), Value(21.0)); Value{t92792}; })}; invoke(t92788, NM(2503), SITE(60161), t92789, uint32_t(6)); }); });
(void)({ const Value t92793 = p_45565; ({ const Value t92794[] = {get(v_45568, NM(897), SITE(60162)), Value((-28.0)), Value(53.5), Value(15.5), TX(5799), ({ Obj* t92795 = object(2); copyInto(t92795, G.DIN_127); t92795->put(NM(2458), Value(46.0)); Value{t92795}; })}; invoke(t92793, NM(2503), SITE(60163), t92794, uint32_t(6)); }); });
(void)({ const Value t92796 = p_45565; ({ const Value t92797[] = {get(v_45568, NM(2512), SITE(60164)), Value((-28.0)), Value(68.5), Value(7.5), TX(5801), made(SHAPE(1148), {Value(1.0)})}; invoke(t92796, NM(37), SITE(60165), t92797, uint32_t(6)); }); });
return undefined;
}
// function 5997
Value w6665(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46184 = c.fn->held_()[0]; const Value S37_46185 = c.fn->held_()[1];  Value i_46189 = c[0]; Value f3_46190 = c[1]; 
return ({ const Value t94958 = self; ({ const Value t94959[] = {p_46184, f3_46190, (({ double t94960 = (num(f3_46190) * num(get(S37_46185, NM(288), SITE(61524)))); less(Value(t94960), get(S37_46185, NM(1095), SITE(61525)), 3); }) ? TX(6218) : TX(6219))}; invoke(t94958, NM(1599), SITE(61526), t94959, uint32_t(3)); }); });
}
// function 7448
Value w6831(const Call& c) { (void)c;   const Value dial_46901 = c.fn->held_()[0]; Box* best2_46911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_46905 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_46912 = c[0]; Value j_46913 = c[1]; 
double d_46914 = ({ double t96611 = ({ Value t96609 = get(c3_46912, NM(7), SITE(63020)); (num(t96609) - num(element(dial_46901, 0.0))); }); Jhypot(t96611, ({ Value t96610 = get(c3_46912, NM(8), SITE(63021)); (num(t96610) - num(element(dial_46901, 1.0))); })); });
if (truthy(({ const Value t96615 = ({ const Value t96613 = ({ const Value t96612 = get(c3_46912, NM(1956), SITE(63022)); truthy(t96612) ? t96612 : Value((equal(get(c3_46912, NM(135), SITE(63023)), TX(6381)) && less(get(c3_46912, NM(4), SITE(63024)), Value(9.0), 1))); }); !truthy(t96613) ? t96613 : Value(less(Value(d_46914), best2_46911->v, 0)); }); !truthy(t96615) ? t96615 : Value(less(Value(d_46914), ({ const Value t96614 = get(c3_46912, NM(126), SITE(63025)); truthy(t96614) ? t96614 : Value((num(get(c3_46912, NM(4), SITE(63026))) / 2.0)); }), 0)); }))) {
{
(void)(best2_46911->v = Value(d_46914));
(void)(n3_46905->v = j_46913);
}
}
return undefined;
}
// function 7678
Value w6859(const Call& c) { (void)c;   const Value l_47024 = c.fn->held_()[0]; Box* n3_47025 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47024, ({ const double t96946 = num(n3_47025->v); n3_47025->v = Value((t96946 + 1.0)); t96946; }));
}
// parts2 8313
Value w6936(const Call& c) { Globals& G = *now_; (void)c;     Value A3_47364 = c[0]; Value s2_47365 = c[1]; Value key7_47366 = c[2]; 
if (!truthy(A3_47364)) {
return G.START_208;
}
Value M7_47367 = get(A3_47364, NM(1665), SITE(64284)); Value sky2_47368 = get(M7_47367, NM(321), SITE(64285)); double land_47369 = ({ double t97915 = (0.67 * num(({ const Value t97913[] = {get(M7_47367, NM(197), SITE(64286)), Value((num(s2_47365) - 30.0)), add(s2_47365, Value(700.0)), Value(100.0)}; call(G.span_212, undefined, t97913, uint32_t(4)); }))); (t97915 + (0.33 * num(({ const Value t97914[] = {get(M7_47367, NM(618), SITE(64287)), Value((num(s2_47365) - 30.0)), add(s2_47365, Value(700.0)), Value(200.0)}; call(G.span_212, undefined, t97914, uint32_t(4)); })))); }); bool up6_47370 = less(get(M7_47367, NM(2612), SITE(64288)), Value(0.0), 1);
Value v_47371 = listed({Value((equal(get(M7_47367, NM(2632), SITE(64289)), null) ? 0.0 : 1.0)), Value((up6_47370 ? land_47369 : 0.0)), (up6_47370 ? ({ const Value t97916[] = {get(M7_47367, NM(197), SITE(64290)), Value((num(s2_47365) - 30.0)), add(s2_47365, Value(260.0)), Value(100.0), G.built_213}; call(G.span_212, undefined, t97916, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_47368) ? 0.0 : (truthy(element(get(sky2_47368, NM(135), SITE(64292)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t97917 = get(sky2_47368, NM(2633), SITE(64291)); truthy(t97917) ? t97917 : Value(0.0); })))))), Value((truthy(({ Value t97919; t97919 = ({ const Value t97922 = ({ const Value t97920 = get(M7_47367, NM(1389), SITE(64293)); ({ const Value t97921[] = {key7_47366}; invoke(t97920, NM(176), SITE(64294), t97921, uint32_t(1)); }); }); if (t97922.none()) goto L97918; get(t97922, NM(531), SITE(64295)); }); L97918: t97919; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_47364, NM(4), SITE(64296)), NM(92), SITE(64297)))) {
return ({ const Value t97923 = G.WORDS_207; ({ const Value t97924[] = {Value(function(w6937, "", 2, {v_47371}, 2))}; invoke(t97923, NM(16), SITE(64298), t97924, uint32_t(1)); }); });
}
return ({ const Value t97925 = G.WORDS_207; ({ const Value t97926[] = {Value(function(w6938, "", 2, {v_47371}, 2))}; invoke(t97925, NM(16), SITE(64299), t97926, uint32_t(1)); }); });
}
// rnd 8660
Value w6982(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_281 = ({ double t98207 = G.dice_281; double(i32(t98207) ^ i32(double(int32_t(u32(G.dice_281) << (u32(13.0) & 31))))); }));
(void)(G.dice_281 = ({ double t98208 = G.dice_281; double(i32(t98208) ^ i32(double(u32(G.dice_281) >> (u32(17.0) & 31)))); }));
(void)(G.dice_281 = ({ double t98209 = G.dice_281; double(i32(t98209) ^ i32(double(int32_t(u32(G.dice_281) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_281) >> (u32(0.0) & 31)) / 4294967296.0));
}
// n 9552
Value w7043(const Call& c) { (void)c;     Value r_47953 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t99036[] = {Value(4.0)}; call(r_47953, undefined, t99036, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// closePath 10986
Value w7098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99349 = get(G.P2_404, NM(164), SITE(65380)); ({ const Value t99350[] = {self}; invoke(t99349, NM(226), SITE(65381), t99350, uint32_t(1)); }); });
return undefined;
}
// resetTransform 11027
Value w7106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99365 = get(G.P2_404, NM(2650), SITE(65396)); ({ const Value t99366[] = {self}; invoke(t99365, NM(226), SITE(65397), t99366, uint32_t(1)); }); });
return undefined;
}
// level 11236
Value w7121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48266 = c[0]; Value low9_48267 = c[1]; 
double lo_48268 = 1000000000.0; double hi_48269 = (-1000000000.0);
{ double q2_48274 = (-6.0);
for (; (q2_48274 <= 6.0); (q2_48274 = (q2_48274 + 1.0))) {
{
Value h4_48275 = ({ const Value t99455 = get(self, NM(4), SITE(65488)); ({ const Value t99456[] = {({ Value t99458 = get(b_48266, NM(77), SITE(65489)); add(t99458, Value(({ double t99457 = (q2_48274 / 6.0); (t99457 * num(get(b_48266, NM(345), SITE(65490)))); }))); })}; invoke(t99455, NM(40), SITE(65491), t99456, uint32_t(1)); }); });
(void)(lo_48268 = Jmin(lo_48268, num(h4_48275)));
(void)(hi_48269 = Jmax(hi_48269, num(h4_48275)));
}
} }
Value X3_48270 = ({ const Value t99459 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t99460[] = {Value(function(w7122, "", 1, {b_48266}, 2))}; invoke(t99459, NM(16), SITE(65492), t99460, uint32_t(1)); }); }); double edge5_48271 = num(({ const Value t99461 = global(NM(14), SITE(65493)); ({ Arr* t99462 = array(1); spread(t99462, ({ const Value t99463 = X3_48270; ({ const Value t99464[] = {Value(function(w7123, "", 1, {self}, 2))}; invoke(t99463, NM(16), SITE(65494), t99464, uint32_t(1)); }); })); const Value t99462r = invoke(t99461, NM(288), SITE(65495), t99462->a, uint32_t(t99462->n)); keep(t99462); t99462r; }); })); Value most_48272 = ({ const Value t99465[] = {get(b_48266, NM(197), SITE(65496)), Value(edge5_48271)}; call(G.sill_443, undefined, t99465, uint32_t(2)); }); Value here3_48273 = ({ const Value t99466 = get(self, NM(4), SITE(65497)); ({ const Value t99467[] = {get(b_48266, NM(77), SITE(65498))}; invoke(t99466, NM(40), SITE(65499), t99467, uint32_t(1)); }); });
if (equal(get(b_48266, NM(56), SITE(65500)), TX(2085))) {
{
if (((lo_48268 < 24.0) || (hi_48269 > 420.0))) {
return null;
}
(void)({ const double t99468 = 0.0; set(b_48266, NM(171), Value(t99468), SITE(65501)); t99468; });
}
} else {
{
(void)({ const double t99470 = ({ double t99469 = (num(here3_48273) - (num(low9_48267) * num(most_48272))); Jmin(t99469, (lo_48268 - 1.6)); }); set(b_48266, NM(171), Value(t99470), SITE(65502)); t99470; });
if (((({ double t99471 = (num(here3_48273) - num(get(b_48266, NM(171), SITE(65503)))); (t99471 > (num(most_48272) * 1.05)); }) || ({ double t99473 = ({ double t99472 = hi_48269; (t99472 - num(get(b_48266, NM(171), SITE(65504)))); }); (t99473 > (num(most_48272) * 1.5)); })) || less(get(b_48266, NM(171), SITE(65505)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t99475 = std::sqrt(({ Value t99474 = get(b_48266, NM(197), SITE(65506)); (num(t99474) * num(get(b_48266, NM(337), SITE(65507)))); })); set(b_48266, NM(550), Value(t99475), SITE(65508)); t99475; });
(void)({ const double t99477 = (std::log(({ Value t99476 = get(b_48266, NM(337), SITE(65509)); (num(t99476) / num(get(b_48266, NM(197), SITE(65510)))); })) / 2.0); set(b_48266, NM(90), Value(t99477), SITE(65511)); t99477; });
return b_48266;
}
// longRoof 11673
Value w7152(const Call& c) { Globals& G = *now_; (void)c;     Value K_48391 = c[0]; Value P14_48392 = c[1]; Value a2_48393 = c[2]; Value w_48394 = c[3]; Value eave_48395 = c[4]; Value top2_48396 = c[5]; Value hip_48397 = c[6]; Value col_48398 = c[7]; Value lines4_48399 = c[8]; 
(void)({ const Value t99702 = P14_48392; ({ const Value t99703[] = {listed({listed({Value((num(a2_48393) - 0.6)), eave_48395}), listed({add(a2_48393, hip_48397), top2_48396}), listed({Value((num(add(a2_48393, w_48394)) - num(hip_48397))), top2_48396}), listed({add(add(a2_48393, w_48394), Value(0.6)), eave_48395})}), col_48398}; invoke(t99702, NM(245), SITE(65707), t99703, uint32_t(2)); }); });
if (truthy(lines4_48399)) {
{
Value l_48400 = Value(array());
{ double e_48401 = 1.0;
for (; less(Value(e_48401), lines4_48399, 0); (e_48401 = (e_48401 + 1.0))) {
{
double u_48402 = (e_48401 / num(lines4_48399));
(void)({ const Value t99705 = l_48400; ({ const Value t99706[] = {listed({listed({Value(({ double t99707 = (num(a2_48393) - 0.6); (t99707 + (num(add(hip_48397, Value(0.6))) * u_48402)); })), ({ const Value t99708[] = {eave_48395, top2_48396, Value(u_48402)}; call(G.mix3_221, undefined, t99708, uint32_t(3)); })}), listed({Value(({ Value t99709 = add(add(a2_48393, w_48394), Value(0.6)); (num(t99709) - (num(add(hip_48397, Value(0.6))) * u_48402)); })), ({ const Value t99710[] = {eave_48395, top2_48396, Value(u_48402)}; call(G.mix3_221, undefined, t99710, uint32_t(3)); })})})}; invoke(t99705, NM(2), SITE(65708), t99706, uint32_t(1)); }); });
}
} }
(void)({ const Value t99711 = P14_48392; ({ const Value t99712[] = {l_48400, ({ const Value t99713 = K_48391; ({ const Value t99714[] = {({ const Value t99715 = K_48391; ({ const Value t99716[] = {get(get(K_48391, NM(171), SITE(65709)), NM(78), SITE(65710)), G.BLACK4_461, Value(0.4)}; invoke(t99715, NM(234), SITE(65711), t99716, uint32_t(3)); }); }), Value(0.3)}; invoke(t99713, NM(233), SITE(65712), t99714, uint32_t(2)); }); }), Value(0.6)}; invoke(t99711, NM(246), SITE(65713), t99712, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 12401
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48841 = c[0]; Value r_48842 = c[1]; Value s2_48843 = c[2]; 
(void)({ const Value t100895 = P14_48841; ({ const Value t100896[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t100895, NM(245), SITE(66449), t100896, uint32_t(2)); }); });
(void)({ const Value t100897 = P14_48841; ({ const Value t100898[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t100899 = P14_48841; ({ const Value t100900[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t100899, NM(249), SITE(66450), t100900, uint32_t(1)); }); })}; invoke(t100897, NM(245), SITE(66451), t100898, uint32_t(2)); }); });
(void)({ const Value t100901 = P14_48841; ({ const Value t100902[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_48843, made(SHAPE(1232), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t100901, NM(254), SITE(66452), t100902, uint32_t(10)); }); });
for (Walk t100903(listed({Value(2.0), Value(6.6)})); t100903.next();) { Value a2_48844 = t100903.now();
(void)({ const Value t100904 = P14_48841; ({ const Value t100905[] = {a2_48844, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100904, NM(82), SITE(66453), t100905, uint32_t(5)); }); });
}
for (Walk t100906(listed({Value(9.0), Value(18.0)})); t100906.next();) { Value b_48845 = t100906.now();
(void)({ const Value t100907 = P14_48841; ({ const Value t100908[] = {Value(3.5), b_48845, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100907, NM(82), SITE(66454), t100908, uint32_t(5)); }); });
}
(void)({ const Value t100909 = P14_48841; ({ const Value t100910[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t100909, NM(82), SITE(66455), t100910, uint32_t(6)); }); });
(void)({ const Value t100911 = P14_48841; ({ const Value t100912[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t100911, NM(231), SITE(66456), t100912, uint32_t(4)); }); });
(void)({ const Value t100913 = P14_48841; ({ const Value t100914[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100913, NM(82), SITE(66457), t100914, uint32_t(5)); }); });
(void)({ const Value t100915[] = {P14_48841, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_490, undefined, t100915, uint32_t(4)); });
(void)({ const Value t100916 = P14_48841; ({ const Value t100917[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100916, NM(82), SITE(66458), t100917, uint32_t(5)); }); });
(void)({ const Value t100918[] = {P14_48841, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_48843, Value(1.0)), Value(0.5)}; call(G.win_489, undefined, t100918, uint32_t(9)); });
return undefined;
}
// arches 12532
Value w7231(const Call& c) { (void)c;     Value P14_48917 = c[0]; Value l_48918 = c[1]; Value q2_48919 = c[2]; 
const Value t101066 = P14_48917; needObject(t101066); Value c2_48920 = get(t101066, NM(128), SITE(66537));
(void)({ const Value t101067 = c2_48920; invoke(t101067, NM(159), SITE(66538), nullptr, uint32_t(0)); });
for (Walk t101068(l_48918); t101068.next();) { const Value t101069 = listOf(t101068.now()); Value a2_48921 = element(t101069, 0.0); Value b_48922 = element(t101069, 1.0); Value w_48923 = element(t101069, 2.0); Value h4_48924 = element(t101069, 3.0);
{
(void)({ const Value t101070 = c2_48920; ({ const Value t101071[] = {({ const Value t101072 = P14_48917; ({ const Value t101073[] = {a2_48921}; invoke(t101072, NM(83), SITE(66539), t101073, uint32_t(1)); }); }), ({ const Value t101074 = P14_48917; ({ const Value t101075[] = {b_48922}; invoke(t101074, NM(241), SITE(66540), t101075, uint32_t(1)); }); })}; invoke(t101070, NM(166), SITE(66541), t101071, uint32_t(2)); }); });
(void)({ const Value t101076 = c2_48920; ({ const Value t101077[] = {({ const Value t101078 = P14_48917; ({ const Value t101079[] = {a2_48921}; invoke(t101078, NM(83), SITE(66542), t101079, uint32_t(1)); }); }), ({ const Value t101080 = P14_48917; ({ const Value t101081[] = {add(b_48922, Value((num(h4_48924) * 0.72)))}; invoke(t101080, NM(241), SITE(66543), t101081, uint32_t(1)); }); })}; invoke(t101076, NM(165), SITE(66544), t101077, uint32_t(2)); }); });
(void)({ const Value t101082 = c2_48920; ({ const Value t101083[] = {({ const Value t101084 = P14_48917; ({ const Value t101085[] = {add(a2_48921, Value((num(w_48923) * 0.06)))}; invoke(t101084, NM(83), SITE(66545), t101085, uint32_t(1)); }); }), ({ const Value t101086 = P14_48917; ({ const Value t101087[] = {add(b_48922, Value((num(h4_48924) * 0.92)))}; invoke(t101086, NM(241), SITE(66546), t101087, uint32_t(1)); }); }), ({ const Value t101088 = P14_48917; ({ const Value t101089[] = {add(a2_48921, Value((num(w_48923) / 2.0)))}; invoke(t101088, NM(83), SITE(66547), t101089, uint32_t(1)); }); }), ({ const Value t101090 = P14_48917; ({ const Value t101091[] = {add(b_48922, h4_48924)}; invoke(t101090, NM(241), SITE(66548), t101091, uint32_t(1)); }); })}; invoke(t101082, NM(212), SITE(66549), t101083, uint32_t(4)); }); });
(void)({ const Value t101092 = c2_48920; ({ const Value t101093[] = {({ const Value t101094 = P14_48917; ({ const Value t101095[] = {add(a2_48921, Value((num(w_48923) * 0.94)))}; invoke(t101094, NM(83), SITE(66550), t101095, uint32_t(1)); }); }), ({ const Value t101096 = P14_48917; ({ const Value t101097[] = {add(b_48922, Value((num(h4_48924) * 0.92)))}; invoke(t101096, NM(241), SITE(66551), t101097, uint32_t(1)); }); }), ({ const Value t101098 = P14_48917; ({ const Value t101099[] = {add(a2_48921, w_48923)}; invoke(t101098, NM(83), SITE(66552), t101099, uint32_t(1)); }); }), ({ const Value t101100 = P14_48917; ({ const Value t101101[] = {add(b_48922, Value((num(h4_48924) * 0.72)))}; invoke(t101100, NM(241), SITE(66553), t101101, uint32_t(1)); }); })}; invoke(t101092, NM(212), SITE(66554), t101093, uint32_t(4)); }); });
(void)({ const Value t101102 = c2_48920; ({ const Value t101103[] = {({ const Value t101104 = P14_48917; ({ const Value t101105[] = {add(a2_48921, w_48923)}; invoke(t101104, NM(83), SITE(66555), t101105, uint32_t(1)); }); }), ({ const Value t101106 = P14_48917; ({ const Value t101107[] = {b_48922}; invoke(t101106, NM(241), SITE(66556), t101107, uint32_t(1)); }); })}; invoke(t101102, NM(165), SITE(66557), t101103, uint32_t(2)); }); });
(void)({ const Value t101108 = c2_48920; invoke(t101108, NM(164), SITE(66558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101111 = ({ const Value t101109 = P14_48917; ({ const Value t101110[] = {q2_48919}; invoke(t101109, NM(173), SITE(66559), t101110, uint32_t(1)); }); }); set(c2_48920, NM(25), t101111, SITE(66560)); t101111; });
(void)({ const Value t101112 = c2_48920; invoke(t101112, NM(161), SITE(66561), nullptr, uint32_t(0)); });
return undefined;
}
// skirt 15207
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value K_50084 = c[0]; Value P14_50085 = c[1]; Value w_50086 = c[2]; Value h4_50087 = c[3]; Value seed2_50088 = c[4]; 
Value wood4_50089 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_50090 = listed({listed({Value((-num(w_50086))), Value((-8.0))})});
{ double e_50091 = 0.0;
for (; (e_50091 <= 22.0); (e_50091 = (e_50091 + 1.0))) {
{
double u_50092 = (e_50091 / 22.0); double a2_50093 = ({ double t104465 = (-num(w_50086)); (t104465 + ((2.0 * num(w_50086)) * u_50092)); }); double b_50094 = ({ double t104467 = (num(h4_50087) * Jpow(std::sin((M_PI * u_50092)), 0.6)); (t104467 * (0.8 + (0.4 * num(({ const Value t104466[] = {seed2_50088, Value(e_50091)}; call(G.hash_224, undefined, t104466, uint32_t(2)); }))))); });
(void)({ const Value t104468 = l_50090; ({ const Value t104469[] = {listed({Value(a2_50093), Value((b_50094 + (5.0 * double(i32(e_50091) & i32(1.0)))))}), listed({Value((a2_50093 + (num(w_50086) / 22.0))), Value(b_50094)})}; invoke(t104468, NM(2), SITE(69003), t104469, uint32_t(2)); }); });
}
} }
(void)({ const Value t104470 = l_50090; ({ const Value t104471[] = {listed({w_50086, Value((-8.0))})}; invoke(t104470, NM(2), SITE(69004), t104471, uint32_t(1)); }); });
(void)({ const Value t104472 = P14_50085; ({ const Value t104473[] = {l_50090, wood4_50089}; invoke(t104472, NM(245), SITE(69005), t104473, uint32_t(2)); }); });
{ double e_50095 = 0.0;
for (; (e_50095 < 9.0); (e_50095 = (e_50095 + 1.0))) {
(void)({ const Value t104475 = P14_50085; ({ const Value t104476[] = {Value(({ double t104480 = ({ double t104478 = ((-num(w_50086)) * 0.86); (t104478 + (({ double t104477 = (num(w_50086) * 1.72); (t104477 * e_50095); }) / 8.0)); }); (t104480 + (6.0 * num(({ const Value t104479[] = {seed2_50088, Value(e_50095), Value(3.0)}; call(G.hash_224, undefined, t104479, uint32_t(3)); })))); })), Value(({ double t104481 = (num(h4_50087) * 0.28); (t104481 * std::sin(((M_PI * (e_50095 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t104482[] = {seed2_50088, Value(e_50095), Value(4.0)}; call(G.hash_224, undefined, t104482, uint32_t(3)); }))))), TX(105), Value(e_50095)}; invoke(t104475, NM(261), SITE(69006), t104476, uint32_t(5)); }); });
} }
return undefined;
}
// altfarm 15542
Value w7421(const Call& c) { (void)c;     Value K_50283 = c[0]; Value i_50284 = c[1]; Value T4_50285 = c[2]; 
Value P14_50286 = f126(K_50283, T4_50285, made(SHAPE(1266), {Value(0.2), Value((less(({ const Value t105037 = T4_50285; ({ const Value t105038[] = {Value(5.0)}; invoke(t105037, NM(126), SITE(69332), t105038, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_50287 = 12.4; double H6_50288 = 3.1; double H22_50289 = 6.2; Value reed3_50290 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_50291 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t105039 = P14_50286; ({ const Value t105040[] = {Value((w_50287 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_50288 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_50290, Value(4.0)}; invoke(t105039, NM(151), SITE(69333), t105040, uint32_t(8)); }); });
(void)({ const Value t105041 = P14_50286; ({ const Value t105042[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_50284, NM(106), SITE(69334)), made(SHAPE(30), {white2_50291})}; invoke(t105041, NM(254), SITE(69335), t105042, uint32_t(10)); }); });
(void)({ const Value t105043 = P14_50286; ({ const Value t105044[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_50289)}), listed({Value((w_50287 / 2.0)), Value(13.4)}), listed({Value(w_50287), Value(H22_50289)}), listed({Value(w_50287), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t105043, NM(245), SITE(69336), t105044, uint32_t(2)); }); });
Value l_50292 = Value(array());
{ double e_50293 = 0.0;
for (; (e_50293 <= 8.0); (e_50293 = (e_50293 + 1.0))) {
{
double a2_50294 = ((e_50293 * w_50287) / 8.0); double top2_50295 = (H22_50289 + ((1.0 - (std::fabs((a2_50294 - (w_50287 / 2.0))) / (w_50287 / 2.0))) * 7.2));
(void)({ const Value t105046 = l_50292; ({ const Value t105047[] = {listed({listed({Value(a2_50294), Value(0.0)}), listed({Value(a2_50294), Value(top2_50295)})})}; invoke(t105046, NM(2), SITE(69337), t105047, uint32_t(1)); }); });
}
} }
for (Walk t105048(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_50288), Value(4.2), Value(5.2), Value(H22_50289), Value(7.8), Value(9.4), Value(11.0)})); t105048.next();) { Value b_50296 = t105048.now();
{
double q2_50297 = (less(b_50296, Value(H22_50289), 1) ? ((((num(b_50296) - H22_50289) / 7.2) * w_50287) / 2.0) : 0.0);
(void)({ const Value t105049 = l_50292; ({ const Value t105050[] = {listed({listed({Value(q2_50297), b_50296}), listed({Value((w_50287 - q2_50297)), b_50296})})}; invoke(t105049, NM(2), SITE(69338), t105050, uint32_t(1)); }); });
}
}
(void)({ const Value t105051 = P14_50286; ({ const Value t105052[] = {l_50292, white2_50291, Value(Jmax(0.8, (0.2 * num(get(T4_50285, NM(235), SITE(69339))))))}; invoke(t105051, NM(246), SITE(69340), t105052, uint32_t(3)); }); });
(void)({ const Value t105053 = P14_50286; ({ const Value t105054[] = {listed({listed({Value((-0.7)), Value((H22_50289 - 0.8))}), listed({Value((w_50287 / 2.0)), Value(13.4)}), listed({Value((w_50287 + 0.7)), Value((H22_50289 - 0.8))}), listed({Value((w_50287 + 0.8)), Value((H22_50289 - 0.2))}), listed({Value((w_50287 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_50289 - 0.2))})}), ({ const Value t105055 = P14_50286; ({ const Value t105056[] = {reed3_50290}; invoke(t105055, NM(249), SITE(69341), t105056, uint32_t(1)); }); })}; invoke(t105053, NM(245), SITE(69342), t105054, uint32_t(2)); }); });
(void)({ const Value t105057 = P14_50286; ({ const Value t105058[] = {listed({listed({listed({Value((w_50287 / 2.0)), Value(14.2)}), listed({Value(((w_50287 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_50287 / 2.0)), Value(14.2)}), listed({Value(((w_50287 / 2.0) + 1.1)), Value(15.4)})})}), white2_50291, Value(Jmax(1.0, (0.2 * num(get(T4_50285, NM(235), SITE(69343))))))}; invoke(t105057, NM(246), SITE(69344), t105058, uint32_t(3)); }); });
(void)({ const Value t105059 = P14_50286; ({ const Value t105060[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_50284, NM(106), SITE(69345)), Value(1.0)), made(SHAPE(30), {white2_50291})}; invoke(t105059, NM(254), SITE(69346), t105060, uint32_t(10)); }); });
(void)({ const Value t105061 = P14_50286; ({ const Value t105062[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_50284, NM(106), SITE(69347)), Value(2.0)), made(SHAPE(30), {white2_50291})}; invoke(t105061, NM(254), SITE(69348), t105062, uint32_t(10)); }); });
(void)({ const Value t105063 = P14_50286; ({ const Value t105064[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t105063, NM(82), SITE(69349), t105064, uint32_t(5)); }); });
(void)({ const Value t105065 = P14_50286; ({ const Value t105066[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_50291}; invoke(t105065, NM(82), SITE(69350), t105066, uint32_t(5)); }); });
(void)({ const Value t105067 = P14_50286; ({ const Value t105068[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_50291}; invoke(t105067, NM(82), SITE(69351), t105068, uint32_t(5)); }); });
(void)({ const Value t105069 = P14_50286; ({ const Value t105070[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_50291}; invoke(t105069, NM(245), SITE(69352), t105070, uint32_t(2)); }); });
if (less(get(T4_50285, NM(235), SITE(69353)), Value(1.2), 1)) {
(void)({ const Value t105071 = P14_50286; ({ const Value t105072[] = {({ const Value t105073 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105074[] = {Value(function(w7422, "", 1, {}, 2))}; invoke(t105073, NM(16), SITE(69354), t105074, uint32_t(1)); }); }), white2_50291, Value(1.0)}; invoke(t105071, NM(246), SITE(69355), t105072, uint32_t(3)); }); });
}
(void)({ const Value t105075 = P14_50286; ({ const Value t105076[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(82), Value(Jmod(num(get(i_50284, NM(106), SITE(69356))), 5.0))}; invoke(t105075, NM(261), SITE(69357), t105076, uint32_t(5)); }); });
(void)({ const Value t105077 = P14_50286; ({ const Value t105078[] = {Value(37.0), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50284, NM(106), SITE(69358))), 7.0))}; invoke(t105077, NM(261), SITE(69359), t105078, uint32_t(5)); }); });
return undefined;
}
// tourgroup 18277
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value K_51592 = c[0]; Value q2_51593 = c[1]; Value T4_51594 = c[2]; 
if (!truthy(({ const Value t108457[] = {K_51592}; call(G.out_640, undefined, t108457, uint32_t(1)); }))) {
return undefined;
}
Value g_51595 = ({ const Value t108458[] = {K_51592, Value(36.0), Value(0.7), Value((num(({ const Value t108459 = T4_51594; ({ const Value t108460[] = {Value(1.0)}; invoke(t108459, NM(126), SITE(71424), t108460, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108458, uint32_t(4)); }); Value P14_51596 = f126(K_51592, ({ Obj* t108461 = object(3); copyInto(t108461, T4_51594); t108461->put(NM(7), element(({ const Value t108462 = T4_51594; ({ const Value t108463[] = {({ Value t108464 = get(q2_51593, NM(77), SITE(71425)); add(t108464, get(g_51595, NM(7), SITE(71426))); })}; invoke(t108462, NM(53), SITE(71427), t108463, uint32_t(1)); }); }), 0.0)); t108461->put(NM(8), element(({ const Value t108465 = T4_51594; ({ const Value t108466[] = {({ Value t108467 = get(q2_51593, NM(77), SITE(71428)); add(t108467, get(g_51595, NM(7), SITE(71429))); })}; invoke(t108465, NM(53), SITE(71430), t108466, uint32_t(1)); }); }), 1.0)); Value{t108461}; }), undefined);
(void)({ const Value t108468 = K_51592; ({ const Value t108469[] = {({ Value t108470 = get(q2_51593, NM(77), SITE(71431)); add(t108470, get(g_51595, NM(7), SITE(71432))); }), get(q2_51593, NM(108), SITE(71433)), ({ Obj* t108471 = object(4); copyInto(t108471, ({ const Value t108472 = K_51592; ({ const Value t108473[] = {get(q2_51593, NM(110), SITE(71434))}; invoke(t108472, NM(353), SITE(71435), t108473, uint32_t(1)); }); })); t108471->put(NM(113), TX(959)); t108471->put(NM(114), get(g_51595, NM(114), SITE(71436))); t108471->put(NM(130), TX(6612)); Value{t108471}; })}; invoke(t108468, NM(125), SITE(71437), t108469, uint32_t(3)); }); });
(void)({ const Value t108474 = P14_51596; ({ const Value t108475[] = {listed({listed({listed({Value((0.3 * num(get(g_51595, NM(114), SITE(71438))))), Value(1.9)}), listed({Value((0.3 * num(get(g_51595, NM(114), SITE(71439))))), Value(3.0)})})}), get(P14_51596, NM(239), SITE(71440)), Value(1.0)}; invoke(t108474, NM(246), SITE(71441), t108475, uint32_t(3)); }); });
(void)({ const Value t108476 = P14_51596; ({ const Value t108477[] = {listed({listed({Value(((0.3 * num(get(g_51595, NM(114), SITE(71442)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_51595, NM(114), SITE(71443))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_51595, NM(114), SITE(71444)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t108476, NM(245), SITE(71445), t108477, uint32_t(2)); }); });
{ double e_51597 = 0.0;
for (; (e_51597 < 9.0); (e_51597 = (e_51597 + 1.0))) {
(void)({ const Value t108479 = K_51592; ({ const Value t108480[] = {Value(({ Value t108483 = ({ Value t108481 = get(q2_51593, NM(77), SITE(71446)); add(t108481, get(g_51595, NM(7), SITE(71447))); }); (num(t108483) - ({ Value t108482 = get(g_51595, NM(114), SITE(71448)); (num(t108482) * (1.6 + (e_51597 * 0.8))); })); })), get(q2_51593, NM(108), SITE(71449)), ({ Obj* t108484 = object(6); copyInto(t108484, ({ const Value t108485 = K_51592; ({ const Value t108486[] = {add(({ Value t108487 = get(q2_51593, NM(110), SITE(71450)); add(t108487, Value(e_51597)); }), Value(1.0))}; invoke(t108485, NM(353), SITE(71451), t108486, uint32_t(1)); }); })); t108484->put(NM(111), Value(({ double t108488 = (num(get(g_51595, NM(80), SITE(71452))) * 4.4); (t108488 + (e_51597 * 1.3)); }))); t108484->put(NM(114), get(g_51595, NM(114), SITE(71453))); t108484->put(NM(57), ((Jmod(e_51597, 4.0) == 1.0) ? TX(72) : ((Jmod(e_51597, 4.0) == 3.0) ? TX(624) : ({ 0.0; undefined; })))); t108484->put(NM(143), Value((truthy(Jmod(e_51597, 3.0)) ? 0.0 : 2.0))); t108484->put(NM(144), TX(6585)); Value{t108484}; })}; invoke(t108479, NM(125), SITE(71454), t108480, uint32_t(3)); }); });
} }
return undefined;
}
// do 20969
Value w7754(const Call& c) { (void)c;     Value q2_52035 = c[0]; 
(void)({ const double t109605 = 0.7; set(q2_52035, NM(204), Value(t109605), SITE(72235)); t109605; });
return undefined;
}
// rnd 21627
Value w7820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110330 = get(self, NM(828), SITE(72982)); invoke(t110330, NM(1267), SITE(72983), nullptr, uint32_t(0)); });
}
// partsOf 22117
Value w7860(const Call& c) { Globals& G = *now_; (void)c;     Value o_52519 = c[0]; 
if (truthy(get(o_52519, NM(1391), SITE(73659)))) {
return null;
}
Value id_52520 = ({ Value t110933 = get(o_52519, NM(135), SITE(73660)); add(t110933, ({ const Value t110932 = get(o_52519, NM(552), SITE(73661)); truthy(t110932) ? t110932 : TX(2); })); });
Value p_52521 = ({ const Value t110934 = G.kinds2_786; ({ const Value t110935[] = {id_52520}; invoke(t110934, NM(176), SITE(73662), t110935, uint32_t(1)); }); });
if (!truthy(p_52521)) {
(void)({ const Value t110936 = G.kinds2_786; ({ const Value t110937[] = {id_52520, (p_52521 = ({ const Value t110939 = get(({ Value t110938 = get(o_52519, NM(135), SITE(73663)); f470(t110938, get(o_52519, NM(552), SITE(73664))); }), NM(531), SITE(73665)); ({ const Value t110940[] = {Value(function(w7861, "", 3, {}, 2))}; invoke(t110939, NM(16), SITE(73666), t110940, uint32_t(1)); }); }))}; invoke(t110936, NM(179), SITE(73667), t110937, uint32_t(2)); }); });
}
return p_52521;
}
// edge 22468
Value w7897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52734 = c[0]; Value side7_52735 = c[1]; 
Value T4_52736 = get(self, NM(828), SITE(74062)); Value h4_52737 = ({ const Value t111337[] = {o_52734}; call(G.halfOf_798, undefined, t111337, uint32_t(1)); });
double free4_52738 = 9.0;
{ double k_52740 = 0.0;
for (; (k_52740 < 5.0); (k_52740 = (k_52740 + 1.0))) {
(void)(free4_52738 = ({ double t111344 = free4_52738; Jmin(t111344, num((truthy(get(T4_52736, NM(289), SITE(74068))) ? ({ const Value t111339 = get(T4_52736, NM(289), SITE(74063)); ({ const Value t111340[] = {({ Value t111343 = get(o_52734, NM(77), SITE(74064)); add(t111343, Value((({ double t111342 = ({ double t111341 = k_52740; (t111341 * num(get(o_52734, NM(167), SITE(74065)))); }); (t111342 * num(get(o_52734, NM(114), SITE(74066)))); }) * 0.7))); }), side7_52735}; invoke(t111339, NM(1289), SITE(74067), t111340, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_52739 = ({ const Value t111345 = get(T4_52736, NM(4), SITE(74069)); ({ const Value t111346[] = {get(o_52734, NM(77), SITE(74070))}; invoke(t111345, NM(116), SITE(74071), t111346, uint32_t(1)); }); });
return (less(side7_52735, Value(0.0), 1) ? add(Value(({ Value t111348 = ({ const Value t111347[] = {q2_52739}; call(G.nearOf_237, undefined, t111347, uint32_t(1)); }); (num(t111348) - free4_52738); })), h4_52737) : Value((num(({ Value t111350 = ({ const Value t111349[] = {q2_52739}; call(G.farOf_238, undefined, t111349, uint32_t(1)); }); add(t111350, Value(free4_52738)); })) - num(h4_52737))));
}
// meets 23168
Value w7955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53098 = c[0]; Value dt_53099 = c[1]; Value s2_53100 = c[2]; Value v_53101 = c[3]; Value d_53102 = c[4]; Value half5_53103 = c[5]; 
Value T4_53104 = get(self, NM(828), SITE(75152));
if (less(d_53102, Value((-num(half5_53103))), 0)) {
{
if (({ Value t112384 = get(o_53098, NM(2726), SITE(75153)); !equal(t112384, ({ 0.0; undefined; })); })) {
(void)({ const Value t112385 = self; ({ const Value t112386[] = {o_53098}; invoke(t112385, NM(447), SITE(75154), t112386, uint32_t(1)); }); });
}
return undefined;
}
}
double t_53105 = ({ double t112387 = Jmax(0.0, (num(d_53102) - num(half5_53103))); (t112387 / Jmax(2.0, num(add(v_53101, get(o_53098, NM(167), SITE(75155)))))); });
if ((t_53105 > 4.6)) {
{
if ((({ Value t112388 = get(o_53098, NM(2726), SITE(75156)); !equal(t112388, ({ 0.0; undefined; })); }) && !less(get(o_53098, NM(2724), SITE(75157)), Value(0.0), 1))) {
(void)({ const Value t112389 = ({ 0.0; undefined; }); set(o_53098, NM(2726), t112389, SITE(75158)); t112389; });
}
return undefined;
}
}
double far7_53106 = ({ double t112390 = (2.0 * num(half5_53103)); (t112390 / Jmax(2.0, num(add(v_53101, get(o_53098, NM(167), SITE(75159)))))); }); Value B12_53107 = ({ const Value t112391 = self; ({ const Value t112392[] = {Value(t_53105), Value((t_53105 + far7_53106)), o_53098}; invoke(t112391, NM(1167), SITE(75160), t112392, uint32_t(3)); }); }); Value z_53108 = ({ const Value t112393 = get(T4_53104, NM(4), SITE(75161)); ({ const Value t112394[] = {get(o_53098, NM(77), SITE(75162)), get(o_53098, NM(53), SITE(75163)), Value((-1.0))}; invoke(t112393, NM(108), SITE(75164), t112394, uint32_t(3)); }); }); double y_53109 = ({ double t112395 = (num(z_53108) - G.OURS_228); (t112395 / G.LANE_227); }); bool mine5_53110 = ({ double t112400 = std::fabs((y_53109 - num(({ const Value t112396 = self; ({ const Value t112397[] = {get(T4_53104, NM(922), SITE(75165))}; invoke(t112396, NM(8), SITE(75166), t112397, uint32_t(1)); }); })))); less(Value(t112400), ({ const Value t112398 = self; ({ const Value t112399[] = {o_53098}; invoke(t112398, NM(197), SITE(75167), t112399, uint32_t(1)); }); }), 0); }); Value hit2_53111 = ({ const Value t112401 = self; ({ const Value t112402[] = {o_53098, B12_53107, z_53108}; invoke(t112401, NM(2775), SITE(75168), t112402, uint32_t(3)); }); });
if (truthy(({ const Value t112406 = ({ const bool t112403 = mine5_53110; t112403 ? Value(t112403) : hit2_53111; }); !truthy(t112406) ? t112406 : ({ const Value t112404 = T4_53104; ({ const Value t112405[] = {o_53098, Value(t_53105)}; invoke(t112404, NM(2737), SITE(75169), t112405, uint32_t(2)); }); }); }))) {
{
(void)({ const double t112408 = Jmax(num(({ const Value t112407 = get(o_53098, NM(204), SITE(75170)); truthy(t112407) ? t112407 : Value(0.0); })), 0.3); set(o_53098, NM(204), Value(t112408), SITE(75171)); t112408; });
if (!truthy(get(o_53098, NM(2783), SITE(75172)))) {
{
(void)({ const double t112409 = 1.0; set(o_53098, NM(2783), Value(t112409), SITE(75173)); t112409; });
(void)({ const Value t112410 = self; ({ const Value t112411[] = {o_53098, Value(G.LONG_749), TX(6667), Value(0.2)}; invoke(t112410, NM(2107), SITE(75174), t112411, uint32_t(4)); }); });
}
}
}
}
if (({ Value t112412 = get(o_53098, NM(2726), SITE(75175)); !equal(t112412, ({ 0.0; undefined; })); })) {
{
Value to_53117 = ({ const Value t112413 = get(T4_53104, NM(4), SITE(75176)); ({ const Value t112414[] = {get(o_53098, NM(77), SITE(75177)), Value(({ Value t112415 = get(o_53098, NM(2726), SITE(75178)); (num(t112415) - num(get(get(o_53098, NM(551), SITE(75179)), NM(235), SITE(75180)))); })), Value((-1.0))}; invoke(t112413, NM(108), SITE(75181), t112414, uint32_t(3)); }); });
if (truthy(({ const Value t112419 = ({ const Value t112416 = self; ({ const Value t112417[] = {o_53098, B12_53107, to_53117, Value(0.05)}; invoke(t112416, NM(2775), SITE(75182), t112417, uint32_t(4)); }); }); !truthy(t112419) ? t112419 : Value(!({ Value t112418 = get(o_53098, NM(1634), SITE(75183)); less(t112418, get(T4_53104, NM(123), SITE(75184)), 1); })); }))) {
{
Value r4_53118 = ({ const Value t112420 = self; ({ const Value t112421[] = {o_53098, Value(t_53105), B12_53107, Value(((t_53105 + far7_53106) + 1.6))}; invoke(t112420, NM(80), SITE(75185), t112421, uint32_t(4)); }); });
if (truthy(r4_53118)) {
{
(void)({ const Value t112422 = add(get(T4_53104, NM(123), SITE(75186)), Value(0.2)); set(o_53098, NM(1634), t112422, SITE(75187)); t112422; });
(void)({ const Value t112423 = self; ({ const Value t112424[] = {o_53098, r4_53118, Value(t_53105), (truthy(get(r4_53118, NM(852), SITE(75188))) ? TX(6670) : TX(6671))}; invoke(t112423, NM(2770), SITE(75189), t112424, uint32_t(4)); }); });
}
}
}
}
if ((t_53105 < 1.9)) {
{
double step4_53119 = (({ Value t112427 = ({ const Value t112425 = get(self, NM(598), SITE(75190)); ({ const Value t112426[] = {o_53098}; invoke(t112425, NM(1587), SITE(75191), t112426, uint32_t(1)); }); }); (num(t112427) * G.LANE_227); }) * t_53105); Value z1_53120 = add(z_53108, ({ const Value t112428[] = {Value((num(to_53117) - num(z_53108))), Value((-step4_53119)), Value(step4_53119)}; call(G.clamp4_220, undefined, t112428, uint32_t(3)); }));
(void)({ const Value t112432 = (truthy(({ const Value t112430 = self; ({ const Value t112431[] = {o_53098, B12_53107, z1_53120, Value(0.0)}; invoke(t112430, NM(2775), SITE(75193), t112431, uint32_t(4)); }); })) ? z1_53120 : ({ const Value t112429 = get(o_53098, NM(2764), SITE(75192)); !truthy(t112429) ? t112429 : Value(Jmax(num(z1_53120), num(z_53108))); })); set(o_53098, NM(2764), t112432, SITE(75194)); t112432; });
}
}
(void)({ const Value t112433 = get(T4_53104, NM(831), SITE(75195)); ({ const Value t112434[] = {o_53098, get(o_53098, NM(2726), SITE(75196)), Value(0.5), Value(true)}; invoke(t112433, NM(1988), SITE(75197), t112434, uint32_t(4)); }); });
if (truthy(get(o_53098, NM(2768), SITE(75198)))) {
(void)({ const double t112436 = Jmax(num(({ const Value t112435 = get(o_53098, NM(1914), SITE(75199)); truthy(t112435) ? t112435 : Value(0.0); })), 0.2); set(o_53098, NM(1914), Value(t112436), SITE(75200)); t112436; });
}
if (((({ double t112441 = std::fabs((y_53109 - num(({ const Value t112437 = self; ({ const Value t112438[] = {get(T4_53104, NM(922), SITE(75201))}; invoke(t112437, NM(8), SITE(75202), t112438, uint32_t(1)); }); })))); (t112441 < (num(({ const Value t112439 = self; ({ const Value t112440[] = {o_53098}; invoke(t112439, NM(197), SITE(75203), t112440, uint32_t(1)); }); })) - 0.1)); }) && (t_53105 < 0.3)) && less(get(o_53098, NM(167), SITE(75204)), Value(3.0), 1))) {
(void)({ const Value t112442 = o_53098; const Value t112444 = get(t112442, NM(53), SITE(75205)); const Value t112445 = add(t112444, Value((((less(Value(y_53109), ({ const Value t112446 = self; ({ const Value t112447[] = {get(T4_53104, NM(922), SITE(75206))}; invoke(t112446, NM(8), SITE(75207), t112447, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_53099)))); set(t112442, NM(53), t112445, SITE(75208)); t112445; });
}
return undefined;
}
}
if (!truthy(hit2_53111)) {
return undefined;
}
double nerve_53112 = (0.2 + (1.5 * num(({ const Value t112448 = self; ({ const Value t112449[] = {o_53098}; invoke(t112448, NM(2767), SITE(75209), t112449, uint32_t(1)); }); })))); Value r_53113 = ({ const Value t112450 = self; ({ const Value t112451[] = {o_53098, Value(t_53105), B12_53107, Value(((t_53105 + far7_53106) + 1.6))}; invoke(t112450, NM(80), SITE(75210), t112451, uint32_t(4)); }); });
if (truthy(r_53113)) {
{
if ((less(get(r_53113, NM(2755), SITE(75211)), Value(nerve_53112), 1) || less(get(r_53113, NM(854), SITE(75212)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t112456 = ({ const bool t112452 = ((std::fabs(num(v_53101)) < 4.0) && less(get(o_53098, NM(167), SITE(75213)), Value(7.0), 0)); !t112452 ? Value(t112452) : get(r_53113, NM(2756), SITE(75214)); }); !truthy(t112456) ? t112456 : Value((({ double t112455 = ({ Value t112454 = ({ const Value t112453 = get(o_53098, NM(2747), SITE(75215)); truthy(t112453) ? t112453 : Value(0.0); }); (num(t112454) * num(get(o_53098, NM(114), SITE(75216)))); }); (t112455 * (num(get(r_53113, NM(108), SITE(75217))) - num(z_53108))); }) < (-0.05))); }))) {
{
(void)({ const Value t112457 = add(get(T4_53104, NM(123), SITE(75218)), Value(0.2)); set(o_53098, NM(341), t112457, SITE(75219)); t112457; });
return undefined;
}
}
(void)({ const Value t112458 = self; ({ const Value t112459[] = {o_53098, r_53113, Value(t_53105), (truthy(get(r_53113, NM(852), SITE(75220))) ? TX(6670) : TX(6671))}; invoke(t112458, NM(2770), SITE(75221), t112459, uint32_t(4)); }); });
if (truthy(get(r_53113, NM(852), SITE(75222)))) {
({ const Value t112460 = get(self, NM(2273), SITE(75223)); const Value t112462 = get(t112460, NM(92), SITE(75224)); const double t112463 = (num(t112462) + 1.0); set(t112460, NM(92), Value(t112463), SITE(75225)); t112463; });
}
return undefined;
}
}
if ((std::fabs(num(v_53101)) < 4.0)) {
{
(void)({ const Value t112464 = add(get(T4_53104, NM(123), SITE(75226)), Value(0.2)); set(o_53098, NM(341), t112464, SITE(75227)); t112464; });
return undefined;
}
}
if ((t_53105 > 1.9)) {
return undefined;
}
Value E2_53114 = ({ const Value t112465 = get(self, NM(598), SITE(75228)); ({ const Value t112466[] = {o_53098, Value(1.0)}; invoke(t112465, NM(1303), SITE(75229), t112466, uint32_t(2)); }); }); Value h4_53115 = ({ const Value t112467[] = {o_53098}; call(G.halfOf_798, undefined, t112467, uint32_t(1)); }); Value up6_53116 = ({ const Value t112468 = get(self, NM(598), SITE(75230)); ({ const Value t112469[] = {o_53098, ((less(z_53108, Value((num(({ Value t112470 = get(B12_53107, NM(95), SITE(75233)); add(t112470, get(B12_53107, NM(96), SITE(75234))); })) / 2.0)), 1) || less(get(get(T4_53104, NM(467), SITE(75235)), NM(115), SITE(75236)), Value(1.5), 0)) ? Value(((num(get(E2_53114, NM(621), SITE(75231))) - num(h4_53115)) - 0.05)) : add(add(get(E2_53114, NM(1052), SITE(75232)), h4_53115), Value(0.05)))}; invoke(t112468, NM(3), SITE(75237), t112469, uint32_t(2)); }); });
({ const Value t112471 = get(self, NM(2273), SITE(75238)); const Value t112473 = get(t112471, NM(92), SITE(75239)); const double t112474 = (num(t112473) + 1.0); set(t112471, NM(92), Value(t112474), SITE(75240)); t112474; });
(void)({ const double t112475 = 1.0; set(self, NM(2212), Value(t112475), SITE(75241)); t112475; });
(void)({ const Value t112476 = TX(6671); set(self, NM(1269), t112476, SITE(75242)); t112476; });
(void)({ const double t112478 = Jmax(num(({ const Value t112477 = get(o_53098, NM(1914), SITE(75243)); truthy(t112477) ? t112477 : Value(0.0); })), 0.5); set(o_53098, NM(1914), Value(t112478), SITE(75244)); t112478; });
(void)({ const Value t112479 = self; ({ const Value t112480[] = {o_53098, made(SHAPE(1346), {up6_53116, Value(false), Value(true)}), Value(t_53105), TX(6671)}; invoke(t112479, NM(2770), SITE(75245), t112480, uint32_t(4)); }); });
if ((!truthy(get(self, NM(303), SITE(75246))) && less(get(get(T4_53104, NM(467), SITE(75247)), NM(115), SITE(75248)), Value(1.5), 0))) {
{
(void)({ const double t112481 = 0.5; set(self, NM(2762), Value(t112481), SITE(75249)); t112481; });
for (Walk t112482(get(T4_53104, NM(183), SITE(75250))); t112482.next();) { Value q2_53121 = t112482.now();
if ((((less(get(q2_53121, NM(114), SITE(75251)), Value(0.0), 1) && !truthy(get(q2_53121, NM(523), SITE(75252)))) && ({ double t112484 = std::fabs((num(get(q2_53121, NM(77), SITE(75253))) - num(s2_53100))); (t112484 < ((num(({ Value t112483 = get(q2_53121, NM(58), SITE(75254)); add(t112483, get(T4_53104, NM(58), SITE(75255))); })) / 2.0) + 12.0)); })) && less(get(q2_53121, NM(53), SITE(75256)), Value(0.5), 0))) {
(void)({ const Value t112485 = get(T4_53104, NM(831), SITE(75257)); ({ const Value t112486[] = {q2_53121, Value((-0.22)), Value(0.5), Value(true)}; invoke(t112485, NM(1988), SITE(75258), t112486, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// comes 23322
Value w7967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53178 = c[0]; Value c2_53179 = c[1]; 
Value T4_53180 = get(self, NM(828), SITE(75374)); double gap3_53181 = ({ double t112593 = ({ double t112591 = ({ Value t112590 = get(({ const Value t112588 = self; ({ const Value t112589[] = {c2_53179, get(o_53178, NM(114), SITE(75375))}; invoke(t112588, NM(1269), SITE(75376), t112589, uint32_t(2)); }); }), NM(77), SITE(75377)); (num(t112590) - num(get(o_53178, NM(77), SITE(75378)))); }); (t112591 * num(get(o_53178, NM(114), SITE(75379)))); }); (t112593 + (num(({ Value t112592 = get(o_53178, NM(58), SITE(75380)); add(t112592, get(c2_53179, NM(58), SITE(75381))); })) / 2.0)); }); double t_53182 = (gap3_53181 / Jmax(2.0, ({ Value t112594 = get(o_53178, NM(167), SITE(75382)); (num(t112594) - num(get(c2_53179, NM(167), SITE(75383)))); })));
if ((({ double t112598 = ({ double t112596 = ({ Value t112595 = get(c2_53179, NM(77), SITE(75384)); (num(t112595) - num(get(o_53178, NM(77), SITE(75385)))); }); (t112596 * num(get(o_53178, NM(114), SITE(75386)))); }); (t112598 - (num(({ Value t112597 = get(o_53178, NM(58), SITE(75387)); add(t112597, get(c2_53179, NM(58), SITE(75388))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t112599(get(T4_53180, NM(183), SITE(75389))); t112599.next();) { Value q2_53188 = t112599.now();
if ((((({ Value t112600 = get(q2_53188, NM(114), SITE(75390)); !equal(t112600, get(o_53178, NM(114), SITE(75391))); }) && !truthy(get(q2_53188, NM(523), SITE(75392)))) && !truthy(({ const Value t112601[] = {q2_53188}; call(G.slow_817, undefined, t112601, uint32_t(1)); }))) && ({ Value t112602 = get(q2_53188, NM(77), SITE(75393)); Value t112603 = get(q2_53188, NM(167), SITE(75394)); f7968(t112602, t112603, get(q2_53188, NM(58), SITE(75395)), o_53178, t_53182); }))) {
return Value(true);
}
}
return Value((((!equal(o_53178, T4_53180) && less(get(o_53178, NM(114), SITE(75396)), Value(0.0), 0)) && !equal(get(T4_53180, NM(2785), SITE(75397)), null)) && ({ Value t112604 = get(T4_53180, NM(77), SITE(75398)); double t112605 = Jmax(0.0, num(get(T4_53180, NM(167), SITE(75399)))); f7968(t112604, Value(t112605), get(T4_53180, NM(58), SITE(75400)), o_53178, t_53182); })));
}
// beasts 23797
Value w8010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53394 = null;
for (Walk t113343(get(self, NM(2725), SITE(76200))); t113343.next();) { Value h4_53395 = t113343.now();
if (truthy(({ const Value t113345 = ({ const Value t113344 = get(h4_53395, NM(105), SITE(76201)); !truthy(t113344) ? t113344 : Value(!truthy(get(h4_53395, NM(271), SITE(76202)))); }); !truthy(t113345) ? t113345 : get(h4_53395, NM(1014), SITE(76203)); }))) {
{
double d_53396 = (({ double t113348 = ({ double t113347 = ({ Value t113346 = get(h4_53395, NM(77), SITE(76204)); (num(t113346) - num(get(h4_53395, NM(345), SITE(76205)))); }); (t113347 - num(get(self, NM(77), SITE(76206)))); }); (t113348 - (num(get(self, NM(58), SITE(76207))) / 2.0)); }) - 4.0);
if ((((d_53396 > (-3.0)) && (d_53396 < 520.0)) && (!truthy(r_53394) || less(Value(d_53396), get(r_53394, NM(217), SITE(76208)), 0)))) {
(void)(r_53394 = made(SHAPE(1352), {Value(Jmax(d_53396, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_53394;
}
// overone 25029
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value t_53838 = c[0]; 
return made(SHAPE(1360), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t114729[] = {Value((num(t_53838) * 5.0))}; call(G.sin2_844, undefined, t114729, uint32_t(1)); }))))), Value(0.47)}), G.E_858, Value((-0.4))});
}
// weld 25031
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value t_53840 = c[0]; 
return made(SHAPE(1370), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t114731[] = {Value((num(t_53840) * 21.0))}; call(G.sin2_844, undefined, t114731, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 26169
Value w8185(const Call& c) { (void)c;     Value x_53962 = c[0]; Value i_53963 = c[1]; 
return glue({TX(1643), x_53962, TX(6685), add(x_53962, Value(0.06)), TX(6686), Value((num(x_53962) - 0.03)), TX(197), Value((0.56 + (0.05 * double(i32(num(i_53963)) & i32(1.0))))), TX(1525), add(x_53962, Value(0.14)), TX(6686), add(x_53962, Value(0.09)), TX(6687)});
}
// B_ 27367
Value w8187(const Call& c) { (void)c;     Value b_53978 = c[0]; Value h4_53979 = c[1]; Value hf_53980 = c[2]; Value n3_53981 = c[3]; Value bill_53982 = c[4]; Value leg3_53983 = c[5]; Value tail3_53984 = c[6]; Value span7_53985 = c[7]; Value chord_53986 = c[8]; Value hz_53987 = c[9]; Value cols_53988 = c[10]; Value o_53989 = c[11]; 
return ({ Obj* t114968 = object(13); t114968->put(NM(96), b_53978); t114968->put(NM(182), h4_53979); t114968->put(NM(815), hf_53980); t114968->put(NM(115), n3_53981); t114968->put(NM(816), bill_53982); t114968->put(NM(811), leg3_53983); t114968->put(NM(534), tail3_53984); t114968->put(NM(168), span7_53985); t114968->put(NM(825), chord_53986); t114968->put(NM(2463), hz_53987); t114968->put(NM(810), cols_53988); t114968->put(NM(397), Value((num(element(leg3_53983, 1.0)) * 1.1))); copyInto(t114968, o_53989); Value{t114968}; });
}
// P14 30251
Value f8342(Value q2_54542, Value mixc16_54539, Value L3_54540) { Globals& G = *now_; 
Value o_54543 = ({ const Value t116275[] = {({ const Value t116276 = L3_54540; ({ const Value t116277[] = {q2_54542}; invoke(t116276, NM(267), SITE(78722), t116277, uint32_t(1)); }); }), get(L3_54540, NM(78), SITE(78723)), Value(0.12)}; call(mixc16_54539, undefined, t116275, uint32_t(3)); });
return (less(get(L3_54540, NM(203), SITE(78725)), Value(0.01), 1) ? ({ const Value t116278[] = {o_54543, ({ const Value t116279[] = {q2_54542}; call(G.lampOn_1057, undefined, t116279, uint32_t(1)); }), Value((0.42 * num(get(L3_54540, NM(203), SITE(78724)))))}; call(mixc16_54539, undefined, t116278, uint32_t(3)); }) : o_54543);
}
Value w8342(const Call& c) { (void)c; const Value mixc16_54539 = c.fn->held_()[0]; const Value L3_54540 = c.fn->held_()[1]; return Value(f8342(c[0], mixc16_54539, L3_54540)); }
// group3 34552
Value w8471(const Call& c) { (void)c;     Value S37_54991 = c[0]; Value who4_54992 = c[1]; Value n3_54993 = c[2]; Value t118047 = c[3]; if (t118047.undef()) t118047 = TX(12); Value from3_54994 = t118047; Value t118048 = c[4]; if (t118048.undef()) t118048 = Value(1.0); Value gap3_54995 = t118048; 
return ({ const Value t118049 = global(NM(154), SITE(80237)); ({ const Value t118050[] = {made(SHAPE(11), {n3_54993}), Value(function(w8472, "", 2, {S37_54991, who4_54992, from3_54994, gap3_54995}, 2))}; invoke(t118049, NM(100), SITE(80238), t118050, uint32_t(2)); }); });
}
// function 36302
static Sleeper g8570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55278 = c[0]; 
Value s2_55279 = ({ const Value t120088 = S37_55278; ({ const Value t120089[] = {TX(12), TX(9)}; invoke(t120088, NM(917), SITE(81678), t120089, uint32_t(2)); }); }); Value a2_55280 = ({ const Value t120090 = S37_55278; ({ const Value t120091[] = {({ const Value t120092 = S37_55278; ({ const Value t120093[] = {TX(912), TX(886), TX(672)}; invoke(t120092, NM(917), SITE(81679), t120093, uint32_t(3)); }); }), s2_55279}; invoke(t120090, NM(918), SITE(81680), t120091, uint32_t(2)); }); });
(void)({ const Value t120094 = TX(151); set(a2_55280, NM(57), t120094, SITE(81681)); t120094; });
(void)({ const Value t120097 = ({ const Value t120095 = S37_55278; ({ const Value t120096[] = {TX(857), TX(74), TX(6737)}; invoke(t120095, NM(917), SITE(81682), t120096, uint32_t(3)); }); }); set(a2_55280, NM(149), t120097, SITE(81683)); t120097; });
(void)(co_await Each{({ const Value t120098 = a2_55280; ({ const Value t120099[] = {get(S37_55278, NM(7), SITE(81684)), get(S37_55278, NM(108), SITE(81685))}; invoke(t120098, NM(916), SITE(81686), t120099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120100 = a2_55280; ({ const Value t120101[] = {TX(59), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t120100, NM(920), SITE(81687), t120101, uint32_t(3)); }); })});
if (truthy(({ const Value t120102 = S37_55278; ({ const Value t120103[] = {Value(0.3)}; invoke(t120102, NM(221), SITE(81688), t120103, uint32_t(1)); }); }))) {
{
Value c2_55281 = ({ const Value t120104 = S37_55278; ({ const Value t120105[] = {TX(151), add(get(S37_55278, NM(7), SITE(81689)), Value(0.4)), get(S37_55278, NM(108), SITE(81690))}; invoke(t120104, NM(925), SITE(81691), t120105, uint32_t(3)); }); });
(void)({ const Value t120106 = S37_55278; ({ const Value t120107[] = {TX(984), Value((-18.0)), c2_55281}; invoke(t120106, NM(900), SITE(81692), t120107, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120108 = a2_55280; ({ const Value t120109[] = {TX(926), Value(1.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120108, NM(920), SITE(81693), t120109, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120110 = a2_55280; ({ const Value t120111[] = {TX(789), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120110, NM(920), SITE(81694), t120111, uint32_t(3)); }); })});
(void)({ const bool t120112 = true; set(c2_55281, NM(926), Value(t120112), SITE(81695)); t120112; });
}
}
(void)(co_await Each{({ const Value t120113 = a2_55280; ({ const Value t120114[] = {Value((equal(s2_55279, TX(12)) ? 1.0 : (-1.0)))}; invoke(t120113, NM(922), SITE(81696), t120114, uint32_t(1)); }); })});
co_return undefined;
}
Value w8570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 37614
Value w8654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_55569 = c[0]; 
Value dt_55570 = ({ const Value t121034[] = {Value(({ Value t121036 = get(st4_55569, NM(123), SITE(82483)); (num(t121036) - num(({ const Value t121035 = get(self, NM(123), SITE(82484)); !t121035.none() ? t121035 : get(st4_55569, NM(123), SITE(82485)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp6_1166, undefined, t121034, uint32_t(3)); });
(void)({ const Value t121037 = get(st4_55569, NM(123), SITE(82486)); set(self, NM(123), t121037, SITE(82487)); t121037; });
(void)({ const Value t121038 = get(st4_55569, NM(927), SITE(82488)); set(self, NM(927), t121038, SITE(82489)); t121038; });
(void)({ const Value t121040 = ({ const Value t121039 = get(st4_55569, NM(937), SITE(82490)); truthy(t121039) ? t121039 : get(self, NM(937), SITE(82491)); }); set(self, NM(937), t121040, SITE(82492)); t121040; });
Value far7_55571 = ({ const Value t121041 = get(st4_55569, NM(322), SITE(82493)); !truthy(t121041) ? t121041 : Value((less(element(get(st4_55569, NM(322), SITE(82494)), 0.0), Value(45.0), 1) || less(element(get(st4_55569, NM(322), SITE(82495)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_55569, NM(322), SITE(82496)))) {
(void)({ const Value t121044 = (truthy(({ const bool t121043 = ({ Value t121042 = get(st4_55569, NM(802), SITE(82499)); equal(t121042, ({ 0.0; undefined; })); }); t121043 ? Value(t121043) : far7_55571; })) ? null : made(SHAPE(1456), {get(st4_55569, NM(802), SITE(82497)), get(st4_55569, NM(285), SITE(82498))})); set(self, NM(802), t121044, SITE(82500)); t121044; });
}
(void)({ const Value t121045 = (truthy(far7_55571) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_55569, NM(322), SITE(82501))); set(self, NM(322), t121045, SITE(82502)); t121045; });
(void)({ const Value t121048 = (truthy(({ const Value t121047 = get(st4_55569, NM(844), SITE(82504)); !truthy(t121047) ? t121047 : Value(less(({ const Value t121046[] = {get(get(st4_55569, NM(844), SITE(82505)), NM(7), SITE(82506))}; call(G.abs7_1162, undefined, t121046, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_55569, NM(844), SITE(82503)) : null); set(self, NM(844), t121048, SITE(82507)); t121048; });
(void)({ const Value t121051 = (truthy(({ const Value t121050 = get(st4_55569, NM(844), SITE(82509)); !truthy(t121050) ? t121050 : Value(less(({ const Value t121049[] = {get(get(st4_55569, NM(844), SITE(82510)), NM(7), SITE(82511))}; call(G.abs7_1162, undefined, t121049, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_55569, NM(844), SITE(82508)) : null); set(self, NM(2436), t121051, SITE(82512)); t121051; });
(void)({ const Value t121055 = (truthy(({ const Value t121054 = get(self, NM(2436), SITE(82514)); !truthy(t121054) ? t121054 : Value(less(({ const Value t121052[] = {({ const Value t121053 = get(st4_55569, NM(167), SITE(82515)); truthy(t121053) ? t121053 : Value(0.0); })}; call(G.abs7_1162, undefined, t121052, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_55569, NM(167), SITE(82513)) : Value(0.0)); set(self, NM(543), t121055, SITE(82516)); t121055; });
if (!truthy(get(st4_55569, NM(927), SITE(82517)))) {
{
if (truthy(({ const Value t121056 = lengthOf(get(self, NM(2844), SITE(82518)), SITE(82519)); truthy(t121056) ? t121056 : lengthOf(get(self, NM(12), SITE(82520)), SITE(82521)); }))) {
(void)({ const Value t121057 = self; invoke(t121057, NM(178), SITE(82522), nullptr, uint32_t(0)); });
}
(void)({ const Value t121058 = null; set(self, NM(1198), t121058, SITE(82523)); t121058; });
return undefined;
}
}
if (({ Value t121059 = get(self, NM(1198), SITE(82524)); !equal(t121059, get(get(st4_55569, NM(927), SITE(82525)), NM(77), SITE(82526))); })) {
{
(void)({ const Value t121060 = self; invoke(t121060, NM(178), SITE(82527), nullptr, uint32_t(0)); });
(void)({ const Value t121061 = get(get(st4_55569, NM(927), SITE(82528)), NM(77), SITE(82529)); set(self, NM(1198), t121061, SITE(82530)); t121061; });
(void)({ const double t121062 = 0.0; set(self, NM(2845), Value(t121062), SITE(82531)); t121062; });
(void)({ const Value t121063 = self; invoke(t121063, NM(930), SITE(82532), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_55570)) {
return undefined;
}
(void)({ const Value t121064 = self; const Value t121066 = get(t121064, NM(122), SITE(82533)); const Value t121067 = add(t121066, dt_55570); set(t121064, NM(122), t121067, SITE(82534)); t121067; });
if (truthy(get(st4_55569, NM(120), SITE(82535)))) {
(void)({ const Value t121068 = self; const Value t121070 = get(t121068, NM(2845), SITE(82536)); const Value t121071 = add(t121070, dt_55570); set(t121068, NM(2845), t121071, SITE(82537)); t121071; });
} else {
if (less(({ const Value t121072[] = {get(st4_55569, NM(167), SITE(82538))}; call(G.abs7_1162, undefined, t121072, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t121074 = ({ const Value t121073[] = {Value(0.0), Value((num(get(self, NM(2845), SITE(82539))) - num(dt_55570)))}; call(G.max8_1161, undefined, t121073, uint32_t(2)); }); set(self, NM(2845), t121074, SITE(82540)); t121074; });
}
}
for (Walk t121075(get(get(self, NM(1397), SITE(82541)), NM(183), SITE(82542))); t121075.next();) { Value g_55572 = t121075.now();
if (truthy(({ const Value t121076 = get(g_55572, NM(1271), SITE(82543)); !truthy(t121076) ? t121076 : Value(less(get(g_55572, NM(122), SITE(82544)), Value(0.8), 3)); }))) {
{
(void)({ const bool t121077 = false; set(g_55572, NM(1271), Value(t121077), SITE(82545)); t121077; });
(void)({ const Value t121081 = ({ const Value t121078[] = {({ const Value t121079 = get(self, NM(303), SITE(82546)); truthy(t121079) ? t121079 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t121080 = self; invoke(t121080, NM(1267), SITE(82547), nullptr, uint32_t(0)); })))))}; call(G.max8_1161, undefined, t121078, uint32_t(2)); }); set(self, NM(303), t121081, SITE(82548)); t121081; });
Value S37_55573 = ({ const Value t121082[] = {self, made(SHAPE(1457), {TX(6766), Value(0.0), Value(true)}), made(SHAPE(197), {Value(({ Value t121083 = get(g_55572, NM(77), SITE(82549)); (num(t121083) - num(get(get(st4_55569, NM(927), SITE(82550)), NM(77), SITE(82551)))); })), Value((30.0 - num(get(g_55572, NM(852), SITE(82552)))))})}; construct(G.Scene_1176, t121082, uint32_t(3)); });
(void)({ const Value t121084 = get(S37_55573, NM(1389), SITE(82553)); ({ const Value t121085[] = {g_55572}; invoke(t121084, NM(2), SITE(82554), t121085, uint32_t(1)); }); });
(void)({ const Value t121086 = S37_55573; set(g_55572, NM(1983), t121086, SITE(82555)); t121086; });
(void)({ const Value t121087 = self; ({ const Value t121088[] = {S37_55573, ({ const Value t121089[] = {S37_55573, ({ const Value t121090 = S37_55573; ({ const Value t121091[] = {g_55572}; invoke(t121090, NM(2840), SITE(82556), t121091, uint32_t(1)); }); })}; call(G.visit_6074, undefined, t121089, uint32_t(2)); })}; invoke(t121087, NM(336), SITE(82557), t121088, uint32_t(2)); }); });
}
}
}
{ Value i_55574 = lengthOf(get(self, NM(2844), SITE(82558)), SITE(82559));
for (; truthy(({ const double t121093 = num(i_55574); i_55574 = Value((t121093 - 1.0)); t121093; })); ) {
{
Value S37_55575 = ({ Value t121094 = get(self, NM(2844), SITE(82560)); element(t121094, i_55574); });
Value on13_55576 = undefined;
{ try {
(void)(on13_55576 = ({ const Value t121096 = S37_55575; ({ const Value t121097[] = {dt_55570}; invoke(t121096, NM(397), SITE(82561), t121097, uint32_t(1)); }); }));
}
 catch (Thrown& t121095) { (void)t121095; Value e_55577 = t121095.v;
(void)(on13_55576 = Value(false));
if (truthy(get(self, NM(2846), SITE(82562)))) {
throw Thrown{({ const Value t121098 = global(NM(50), SITE(82563)); ({ const Value t121099[] = {e_55577, made(SHAPE(1458), {get(get(S37_55575, NM(888), SITE(82564)), NM(49), SITE(82565))})}; invoke(t121098, NM(427), SITE(82566), t121099, uint32_t(2)); }); })};
}
(void)({ const Value t121100 = global(NM(2276), SITE(82567)); ({ const Value t121101[] = {TX(6767), get(get(S37_55575, NM(888), SITE(82568)), NM(49), SITE(82569)), e_55577}; invoke(t121100, NM(36), SITE(82570), t121101, uint32_t(3)); }); });
} }
if (!truthy(on13_55576)) {
(void)({ const Value t121102 = self; ({ const Value t121103[] = {S37_55575}; invoke(t121102, NM(75), SITE(82571), t121103, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(419), SITE(82572)))) {
{
(void)({ const Value t121104 = get(self, NM(419), SITE(82573)); ({ const Value t121105[] = {dt_55570}; invoke(t121104, NM(397), SITE(82574), t121105, uint32_t(1)); }); });
{ try {
(void)({ const Value t121107 = get(self, NM(2847), SITE(82575)); ({ const Value t121108[] = {dt_55570}; invoke(t121107, NM(397), SITE(82576), t121108, uint32_t(1)); }); });
}
 catch (Thrown& t121106) { (void)t121106; Value e_55578 = t121106.v;
if (truthy(get(self, NM(2846), SITE(82577)))) {
throw Thrown{({ const Value t121109 = global(NM(50), SITE(82578)); ({ const Value t121110[] = {e_55578, made(SHAPE(1458), {TX(1136)})}; invoke(t121109, NM(427), SITE(82579), t121110, uint32_t(2)); }); })};
}
(void)({ const Value t121111 = global(NM(2276), SITE(82580)); ({ const Value t121112[] = {TX(1136), e_55578}; invoke(t121111, NM(36), SITE(82581), t121112, uint32_t(2)); }); });
(void)({ const Value t121114 = ({ const Value t121113 = null; set(self, NM(419), t121113, SITE(82582)); t121113; }); set(self, NM(2847), t121114, SITE(82583)); t121114; });
} }
}
}
if (truthy(get(self, NM(543), SITE(82584)))) {
{
for (Walk t121115(get(self, NM(2844), SITE(82585))); t121115.next();) { Value S37_55579 = t121115.now();
for (Walk t121116(get(S37_55579, NM(183), SITE(82586))); t121116.next();) { Value a2_55580 = t121116.now();
if (truthy(({ const bool t121119 = ((((!truthy(get(a2_55580, NM(934), SITE(82587))) && !truthy(get(a2_55580, NM(431), SITE(82588)))) && !truthy(get(a2_55580, NM(950), SITE(82589)))) && !less(get(a2_55580, NM(632), SITE(82590)), Value(0.3), 1)) && !equal(get(a2_55580, NM(56), SITE(82591)), TX(633))); !t121119 ? Value(t121119) : ({ const Value t121117 = self; ({ const Value t121118[] = {get(a2_55580, NM(7), SITE(82592)), get(a2_55580, NM(108), SITE(82593))}; invoke(t121117, NM(2843), SITE(82594), t121118, uint32_t(2)); }); }); }))) {
{
double u_55581 = ({ Value t121122 = get(a2_55580, NM(108), SITE(82595)); (num(t121122) - num(({ const Value t121120 = self; ({ const Value t121121[] = {get(a2_55580, NM(7), SITE(82596))}; invoke(t121120, NM(519), SITE(82597), t121121, uint32_t(1)); }); }))); }); Value e_55582 = ({ const Value t121123[] = {Value(0.0), Value((({ Value t121126 = ({ const Value t121124[] = {Value(({ Value t121125 = get(a2_55580, NM(7), SITE(82598)); (num(t121125) - num(get(get(self, NM(2436), SITE(82599)), NM(7), SITE(82600)))); }))}; call(G.abs7_1162, undefined, t121124, uint32_t(1)); }); (num(t121126) - (num(get(get(self, NM(2436), SITE(82601)), NM(58), SITE(82602))) / 2.0)); }) - 0.6))}; call(G.max8_1161, undefined, t121123, uint32_t(2)); }); Value v_55583 = ({ const Value t121127[] = {Value(({ double t121131 = (1.45 - num(({ const Value t121128[] = {Value(u_55581)}; call(G.abs7_1162, undefined, t121128, uint32_t(1)); }))); (t121131 / num(({ const Value t121129[] = {Value(0.25), Value(((num(e_55582) / num(({ const Value t121130[] = {get(self, NM(543), SITE(82603))}; call(G.abs7_1162, undefined, t121130, uint32_t(1)); }))) - 0.3))}; call(G.max8_1161, undefined, t121129, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp6_1166, undefined, t121127, uint32_t(3)); }); double q2_55584 = (num(v_55583) * num(dt_55570));
(void)({ const Value t121132 = a2_55580; const Value t121134 = get(t121132, NM(108), SITE(82604)); const Value t121135 = add(t121134, Value((((u_55581 < 0.0) ? (-1.0) : 1.0) * q2_55584))); set(t121132, NM(108), t121135, SITE(82605)); t121135; });
(void)({ const Value t121138 = ({ const Value t121136[] = {({ const Value t121137 = get(a2_55580, NM(2696), SITE(82606)); truthy(t121137) ? t121137 : Value(0.0); }), Value((num(dt_55570) * 1.5))}; call(G.max8_1161, undefined, t121136, uint32_t(2)); }); set(a2_55580, NM(2696), t121138, SITE(82607)); t121138; });
if (({ Value t121139 = get(a2_55580, NM(111), SITE(82608)); !equal(t121139, ({ 0.0; undefined; })); })) {
(void)({ const Value t121140 = a2_55580; ({ const Value t121141[] = {Value(q2_55584), v_55583}; invoke(t121140, NM(1719), SITE(82609), t121141, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t121144 = ({ const Value t121142 = get(self, NM(12), SITE(82610)); ({ const Value t121143[] = {Value(function(w8655, "", 1, {self}, 2))}; invoke(t121142, NM(52), SITE(82611), t121143, uint32_t(1)); }); }); set(self, NM(12), t121144, SITE(82612)); t121144; });
(void)({ const bool t121145 = false; set(get(self, NM(1397), SITE(82613)), NM(470), Value(t121145), SITE(82614)); t121145; });
if (truthy(({ const Value t121146 = get(st4_55569, NM(120), SITE(82615)); !truthy(t121146) ? t121146 : Value(less(get(self, NM(2845), SITE(82616)), Value(1.5), 1)); }))) {
(void)({ const Value t121147 = self; ({ const Value t121148[] = {dt_55570}; invoke(t121147, NM(1325), SITE(82617), t121148, uint32_t(1)); }); });
}
for (Walk t121149(get(self, NM(2844), SITE(82618))); t121149.next();) { Value S37_55586 = t121149.now();
for (Walk t121150(get(S37_55586, NM(183), SITE(82619))); t121150.next();) { Value a2_55587 = t121150.now();
if (!truthy(get(a2_55587, NM(2848), SITE(82620)))) {
{
(void)({ const double t121151 = 1.0; set(a2_55587, NM(2848), Value(t121151), SITE(82621)); t121151; });
if (truthy(({ const Value t121153 = ({ const Value t121152 = get(a2_55587, NM(934), SITE(82622)); truthy(t121152) ? t121152 : get(a2_55587, NM(431), SITE(82623)); }); truthy(t121153) ? t121153 : get(a2_55587, NM(950), SITE(82624)); }))) {
continue;
}
double sg_55588 = (({ Value t121155 = get(a2_55587, NM(7), SITE(82625)); less(t121155, Value((num(({ Value t121154 = element(get(self, NM(322), SITE(82626)), 0.0); add(t121154, element(get(self, NM(322), SITE(82627)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_55589 = 0.0;
for (; truthy(({ const bool t121159 = (n3_55589 < 20.0); !t121159 ? Value(t121159) : ({ const Value t121157 = get(get(self, NM(1397), SITE(82628)), NM(183), SITE(82629)); ({ const Value t121158[] = {Value(function(w8656, "", 1, {a2_55587, self}, 2))}; invoke(t121157, NM(55), SITE(82630), t121158, uint32_t(1)); }); }); })); (n3_55589 = (n3_55589 + 1.0))) {
(void)({ const Value t121160 = a2_55587; const Value t121162 = get(t121160, NM(7), SITE(82631)); const Value t121163 = add(t121162, Value((sg_55588 * 0.5))); set(t121160, NM(7), t121163, SITE(82632)); t121163; });
} }
}
}
}
}
return undefined;
}
// function 37715
Value w8663(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55600 = c.fn->held_()[0];  Value a2_55604 = c[0]; Value b_55605 = c[1]; 
return Value(({ Value t121207 = ({ const Value t121205[] = {Value((num(get(a2_55604, NM(7), SITE(82681))) - num(x_55600)))}; call(G.abs7_1162, undefined, t121205, uint32_t(1)); }); (num(t121207) - num(({ const Value t121206[] = {Value((num(get(b_55605, NM(7), SITE(82682))) - num(x_55600)))}; call(G.abs7_1162, undefined, t121206, uint32_t(1)); }))); }));
}
// pick 37838
Value w8686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_55659 = c[0]; Value only2_55660 = c[1]; 
Value H6_55661 = get(self, NM(1890), SITE(82864)); Value all6_55662 = ({ const Value t121385 = G.PLAYS_1123; ({ const Value t121386[] = {Value(function(w8687, "", 1, {r_55659, only2_55660, self}, 2))}; invoke(t121385, NM(52), SITE(82865), t121386, uint32_t(1)); }); }); Value known4_55663 = ({ const Value t121387 = all6_55662; ({ const Value t121388[] = {Value(function(w8689, "", 1, {H6_55661}, 2))}; invoke(t121387, NM(52), SITE(82866), t121388, uint32_t(1)); }); }); Value base10_55664 = (truthy(lengthOf(known4_55663, SITE(82868))) ? ({ Arr* t121389 = array(1); spread(t121389, ({ const Value t121390 = known4_55663; ({ const Value t121391[] = {Value(function(w8690, "", 1, {H6_55661}, 2))}; invoke(t121390, NM(16), SITE(82867), t121391, uint32_t(1)); }); })); const Value t121389r = call(G.min8_1160, undefined, t121389->a, uint32_t(t121389->n)); keep(t121389); t121389r; }) : Value(0.0)); Value L3_55665 = ({ const Value t121394 = ({ const Value t121392 = all6_55662; ({ const Value t121393[] = {Value(function(w8691, "", 1, {H6_55661, base10_55664}, 2))}; invoke(t121392, NM(16), SITE(82869), t121393, uint32_t(1)); }); }); ({ const Value t121395[] = {Value(function(w8692, "", 2, {}, 2))}; invoke(t121394, NM(67), SITE(82870), t121395, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_55665, SITE(82871)))) {
return null;
}
Value few_55666 = ({ const Value t121396 = L3_55665; ({ const Value t121397[] = {Value(function(w8693, "", 1, {L3_55665}, 2))}; invoke(t121396, NM(52), SITE(82872), t121397, uint32_t(1)); }); }); Value late3_55667 = ({ const Value t121398[] = {({ const Value t121404 = ({ const Value t121402 = ({ const Value t121400 = ({ Arr* t121399 = array(1); spread(t121399, L3_55665); Value{t121399}; }); ({ const Value t121401[] = {Value(function(w8694, "", 1, {}, 2))}; invoke(t121400, NM(52), SITE(82873), t121401, uint32_t(1)); }); }); ({ const Value t121403[] = {Value(function(w8695, "", 2, {}, 2))}; invoke(t121402, NM(67), SITE(82874), t121403, uint32_t(1)); }); }); ({ const Value t121405[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_55665, SITE(82875))) * 0.55)) | i32(0.0)))}; invoke(t121404, NM(211), SITE(82876), t121405, uint32_t(2)); }); })}; construct(global(NM(454), SITE(82877)), t121398, uint32_t(1)); }); Value F6_55668 = ({ const Value t121406 = few_55666; ({ const Value t121407[] = {Value(function(w8696, "", 1, {late3_55667}, 2))}; invoke(t121406, NM(52), SITE(82878), t121407, uint32_t(1)); }); }); Value from3_55669 = (truthy(lengthOf(F6_55668, SITE(82879))) ? F6_55668 : few_55666);
Value like_55670 = Value(function(w8697, "like", 1, {self}, 2));
if (!truthy(only2_55660)) {
(void)({ const Value t121408 = from3_55669; ({ const Value t121409[] = {Value(function(w8698, "", 2, {like_55670}, 2))}; invoke(t121408, NM(67), SITE(82880), t121409, uint32_t(1)); }); });
}
{ double n3_55688 = 0.0;
for (; truthy(({ const bool t121411 = (n3_55688 < 6.0); !t121411 ? Value(t121411) : lengthOf(from3_55669, SITE(82881)); })); (n3_55688 = (n3_55688 + 1.0))) {
{
const Value t121417 = listOf(({ const Value t121412 = from3_55669; ({ const Value t121413[] = {Value(double(i32(({ Value t121416 = (truthy(only2_55660) ? ({ const Value t121414 = self; invoke(t121414, NM(1267), SITE(82882), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t121415 = self; invoke(t121415, NM(1267), SITE(82883), nullptr, uint32_t(0)); })), 1.7))); (num(t121416) * num(lengthOf(from3_55669, SITE(82884)))); })) | i32(0.0))), Value(1.0)}; invoke(t121412, NM(318), SITE(82885), t121413, uint32_t(2)); }); })); Value q2_55689 = element(t121417, 0.0); Value spot6_55690 = ({ const Value t121418 = self; ({ const Value t121419[] = {get(q2_55689, NM(221), SITE(82886))}; invoke(t121418, NM(824), SITE(82887), t121419, uint32_t(1)); }); });
if (!truthy(spot6_55690)) {
continue;
}
(void)({ Value t121423 = get(get(q2_55689, NM(221), SITE(82891)), NM(49), SITE(82892)); ({ const Value t121422 = listed({add(element(get(q2_55689, NM(182), SITE(82888)), 0.0), Value(1.0)), ({ const Value t121421 = add(({ const Value t121420 = get(H6_55661, NM(53), SITE(82889)); truthy(t121420) ? t121420 : Value(0.0); }), Value(1.0)); set(H6_55661, NM(53), t121421, SITE(82890)); t121421; })}); put(H6_55661, t121423, t121422); t121422; }); });
(void)({ Value t121425; t121425 = ({ const Value t121426 = self; const Value t121427 = get(t121426, NM(2849), SITE(82893)); if (t121427.none()) goto L121424; ({ const Value t121428[] = {H6_55661}; call(t121427, t121426, t121428, uint32_t(1)); }); }); L121424: t121425; });
return ({ Obj* t121429 = object(2); copyInto(t121429, get(q2_55689, NM(221), SITE(82894))); t121429->put(NM(824), spot6_55690); Value{t121429}; });
}
} }
return null;
}
// bucket 38313
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value K_56163 = c[0]; Value a2_56164 = c[1]; Value x_56165 = c[2]; Value y_56166 = c[3]; Value m3_56167 = c[4]; Value t_56168 = c[5]; Value line8_56169 = c[6]; 
return ({ const Value t122201 = ({ const Value t122200[] = {K_56163, a2_56164, x_56165, y_56166, m3_56167, line8_56169}; call(G.pen2_1184, undefined, t122200, uint32_t(6)); }); ({ const Value t122202[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t122203[] = {({ const Value t122204 = get(a2_56164, NM(149), SITE(83430)); truthy(t122204) ? t122204 : TX(365); })}; call(t_56168, undefined, t122203, uint32_t(1)); })}; invoke(t122201, NM(278), SITE(83431), t122202, uint32_t(2)); }); });
}
// draw 38646
Value w8828(const Call& c) { (void)c;   const Value K_56457 = c.fn->held_()[0]; const Value g_56458 = c.fn->held_()[1];   
return f1493(K_56457, g_56458);
}
// function 40772
Value w8887(const Call& c) { (void)c;   const Value i_56756 = c.fn->held_()[0];  Value t_56757 = c[0]; 
Value m3_56758 = ({ const Value t123654 = t_56757; ({ const Value t123655[] = {regex(TX(6837), "")}; invoke(t123654, NM(1043), SITE(84553), t123655, uint32_t(1)); }); });
if (!truthy(m3_56758)) {
throw Thrown{({ const Value t123656[] = {add(add(add(TX(6838), i_56756), TX(2758)), t_56757)}; call(global(NM(1488), SITE(84554)), undefined, t123656, uint32_t(1)); })};
}
const Value t123664 = listOf(({ const Value t123662 = ({ const Value t123660 = ({ const Value t123658 = ({ const Value t123657 = element(m3_56758, 2.0); invoke(t123657, NM(1054), SITE(84555), nullptr, uint32_t(0)); }); ({ const Value t123659[] = {regex(TX(1388), "")}; invoke(t123658, NM(20), SITE(84556), t123659, uint32_t(1)); }); }); ({ const Value t123661[] = {global(NM(501), SITE(84557))}; invoke(t123660, NM(52), SITE(84558), t123661, uint32_t(1)); }); }); ({ const Value t123663[] = {global(NM(1041), SITE(84559))}; invoke(t123662, NM(16), SITE(84560), t123663, uint32_t(1)); }); })); Value t123665 = element(t123664, 0.0); if (t123665.undef()) t123665 = Value(0.0); Value k_56759 = t123665; Value t123666 = element(t123664, 1.0); if (t123666.undef()) t123666 = Value(10.0); Value reach7_56760 = t123666; Value t123667 = element(t123664, 2.0); if (t123667.undef()) t123667 = Value(1.0); Value soft9_56761 = t123667; Value t123668 = element(t123664, 3.0); if (t123668.undef()) t123668 = Value(0.15); Value a2_56762 = t123668; Value t123669 = element(t123664, 4.0); if (t123669.undef()) t123669 = Value(0.15); Value b_56763 = t123669;
return made(SHAPE(1486), {element(m3_56758, 1.0), k_56759, reach7_56760, (truthy(({ const Value t123670 = regex(TX(1352), ""); ({ const Value t123671[] = {element(m3_56758, 1.0)}; invoke(t123670, NM(210), SITE(84561), t123671, uint32_t(1)); }); })) ? reach7_56760 : soft9_56761), a2_56762, b_56763, element(m3_56758, 3.0)});
}
// apart2 44763
Value w9000(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57166 = c[0]; Value b_57167 = c[1]; 
Value p_57168 = ({ const Value t124505[] = {a2_57166}; call(G.rgb4_1330, undefined, t124505, uint32_t(1)); }); Value q2_57169 = ({ const Value t124506[] = {b_57167}; call(G.rgb4_1330, undefined, t124506, uint32_t(1)); });
return Value(({ double t124510 = ({ Value t124507 = element(p_57168, 0.0); (num(t124507) - num(element(q2_57169, 0.0))); }); double t124511 = ({ Value t124508 = element(p_57168, 1.0); (num(t124508) - num(element(q2_57169, 1.0))); }); Jhypot({t124510, t124511, ({ Value t124509 = element(p_57168, 2.0); (num(t124509) - num(element(q2_57169, 2.0))); })}); }));
}
// function 46286
Value w9112(const Call& c) { (void)c;   const double x_57269 = num(c.fn->held_()[0]);  Value t_57288 = c[0]; 
return Value((less(Value(x_57269), get(t_57288, NM(77), SITE(85117)), 1) && less(Value(x_57269), get(t_57288, NM(75), SITE(85118)), 0)));
}
// function 46330
Value w9118(const Call& c) { (void)c;   const Value k_57318 = c.fn->held_()[0];  Value v_57325 = c[0]; Value i_57326 = c[1]; 
return Value((num(v_57325) / num(element(get(k_57318, NM(291), SITE(85176)), i_57326))));
}
// con 47171
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58066 = c[0]; Value seed2_58067 = c[1]; Value ph_58068 = c[2]; 
Value r_58069 = ({ const Value t125972[] = {seed2_58067, Value(22.0)}; call(G.dice3_1382, undefined, t125972, uint32_t(2)); }); Value a2_58070 = ({ const Value t125973[] = {Value((-0.13)), Value(0.13)}; call(r_58069, undefined, t125973, uint32_t(2)); }); Value w_58071 = ({ const Value t125974[] = {Value(0.05), Value(0.13)}; call(r_58069, undefined, t125974, uint32_t(2)); }); Value s2_58072 = ({ const Value t125975[] = {Value(0.0), Value(9.0)}; call(r_58069, undefined, t125975, uint32_t(2)); }); Value old3_58073 = ({ const Value t125976[] = {Value(0.3), Value(1.0)}; call(r_58069, undefined, t125976, uint32_t(2)); });
return Value(function(w9228, "", 2, {W8_58066, a2_58070, s2_58072, w_58071, ph_58068, old3_58073}, 2));
}
// paint 49188
Value w9343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58702 = c[0]; Value z_58703 = c[1]; Value col_58704 = c[2]; Value t127676 = c[3]; if (t127676.undef()) t127676 = Value(1.0); Value a2_58705 = t127676; 
return ({ const Value t127677 = K_58702; ({ const Value t127678[] = {({ const Value t127679 = K_58702; ({ const Value t127680[] = {({ const Value t127681 = K_58702; ({ const Value t127682[] = {(less(z_58703, Value(52.0), 1) ? z_58703 : Value(0.0)), ({ const Value t127683 = get(K_58702, NM(171), SITE(86875)); ({ const Value t127684[] = {col_58704}; invoke(t127683, NM(267), SITE(86876), t127684, uint32_t(1)); }); })}; invoke(t127681, NM(284), SITE(86877), t127682, uint32_t(2)); }); }), get(get(K_58702, NM(171), SITE(86878)), NM(78), SITE(86879)), Value((0.3 * num(get(get(K_58702, NM(171), SITE(86880)), NM(203), SITE(86881)))))}; invoke(t127679, NM(234), SITE(86882), t127680, uint32_t(3)); }); }), a2_58705}; invoke(t127677, NM(233), SITE(86883), t127678, uint32_t(2)); }); });
}
// broken 49272
Value w9350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58757 = c[0]; Value col_58758 = c[1]; Value y_58759 = c[2]; 
(void)({ const Value t127832 = c2_58757; invoke(t127832, NM(159), SITE(87041), nullptr, uint32_t(0)); });
(void)({ const Value t127833 = c2_58757; ({ const Value t127834[] = {Value(0.0), y_58759}; invoke(t127833, NM(166), SITE(87042), t127834, uint32_t(2)); }); });
(void)({ const Value t127835 = c2_58757; ({ const Value t127836[] = {Value(0.0), Value((num(y_58759) - 0.8))}; invoke(t127835, NM(165), SITE(87043), t127836, uint32_t(2)); }); });
(void)({ const Value t127837 = c2_58757; ({ const Value t127838[] = {Value(0.0), Value((num(y_58759) - 0.9)), Value(0.08), Value((num(y_58759) - 0.9))}; invoke(t127837, NM(212), SITE(87044), t127838, uint32_t(4)); }); });
(void)({ const Value t127839 = c2_58757; invoke(t127839, NM(163), SITE(87045), nullptr, uint32_t(0)); });
(void)({ const Value t127840 = c2_58757; invoke(t127840, NM(159), SITE(87046), nullptr, uint32_t(0)); });
(void)({ const Value t127841 = c2_58757; ({ const Value t127842[] = {Value(0.0), y_58759}; invoke(t127841, NM(166), SITE(87047), t127842, uint32_t(2)); }); });
(void)({ const Value t127843 = c2_58757; ({ const Value t127844[] = {Value((-0.3)), add(y_58759, Value(0.05)), Value((-0.52)), add(y_58759, Value(0.42))}; invoke(t127843, NM(212), SITE(87048), t127844, uint32_t(4)); }); });
(void)({ const Value t127845 = c2_58757; ({ const Value t127846[] = {Value((-0.34)), add(y_58759, Value(0.3))}; invoke(t127845, NM(165), SITE(87049), t127846, uint32_t(2)); }); });
(void)({ const Value t127847 = c2_58757; ({ const Value t127848[] = {Value((-0.2)), add(y_58759, Value(0.5))}; invoke(t127847, NM(165), SITE(87050), t127848, uint32_t(2)); }); });
(void)({ const Value t127849 = c2_58757; ({ const Value t127850[] = {Value(0.0), add(y_58759, Value(0.28))}; invoke(t127849, NM(165), SITE(87051), t127850, uint32_t(2)); }); });
(void)({ const Value t127851 = c2_58757; ({ const Value t127852[] = {Value(0.2), add(y_58759, Value(0.5))}; invoke(t127851, NM(165), SITE(87052), t127852, uint32_t(2)); }); });
(void)({ const Value t127853 = c2_58757; ({ const Value t127854[] = {Value(0.34), add(y_58759, Value(0.3))}; invoke(t127853, NM(165), SITE(87053), t127854, uint32_t(2)); }); });
(void)({ const Value t127855 = c2_58757; ({ const Value t127856[] = {Value(0.52), add(y_58759, Value(0.42))}; invoke(t127855, NM(165), SITE(87054), t127856, uint32_t(2)); }); });
(void)({ const Value t127857 = c2_58757; ({ const Value t127858[] = {Value(0.3), add(y_58759, Value(0.05)), Value(0.0), y_58759}; invoke(t127857, NM(212), SITE(87055), t127858, uint32_t(4)); }); });
(void)({ const Value t127859 = c2_58757; invoke(t127859, NM(164), SITE(87056), nullptr, uint32_t(0)); });
(void)({ const Value t127860 = col_58758; set(c2_58757, NM(25), t127860, SITE(87057)); t127860; });
(void)({ const Value t127861 = c2_58757; invoke(t127861, NM(161), SITE(87058), nullptr, uint32_t(0)); });
(void)({ const Value t127862 = c2_58757; invoke(t127862, NM(163), SITE(87059), nullptr, uint32_t(0)); });
return undefined;
}
// hat 49293
Value w9351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58760 = c[0]; Value e_58761 = c[1]; Value c2_58762 = c[2]; Value P14_58763 = c[3]; Value t_58764 = c[4]; 
(void)({ const Value t127863 = c2_58762; ({ const Value t127864[] = {Value(0.0), Value(0.16)}; invoke(t127863, NM(180), SITE(87060), t127864, uint32_t(2)); }); });
(void)({ const Value t127865 = c2_58762; ({ const Value t127866[] = {Value(({ double t127867 = ((-num(t_58764)) * 7.0); (t127867 * Jsign(num(get(e_58761, NM(2914), SITE(87061))))); }))}; invoke(t127865, NM(553), SITE(87062), t127866, uint32_t(1)); }); });
(void)({ const Value t127869 = ({ const Value t127868[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_58763, undefined, t127868, uint32_t(1)); }); set(c2_58762, NM(25), t127869, SITE(87063)); t127869; });
(void)({ const Value t127870 = c2_58762; invoke(t127870, NM(159), SITE(87064), nullptr, uint32_t(0)); });
(void)({ const Value t127871 = c2_58762; ({ const Value t127872[] = {Value((-0.25)), Value((-0.05))}; invoke(t127871, NM(166), SITE(87065), t127872, uint32_t(2)); }); });
(void)({ const Value t127873 = c2_58762; ({ const Value t127874[] = {Value(0.25), Value((-0.05))}; invoke(t127873, NM(165), SITE(87066), t127874, uint32_t(2)); }); });
(void)({ const Value t127875 = c2_58762; ({ const Value t127876[] = {Value(0.13), Value((-0.02))}; invoke(t127875, NM(165), SITE(87067), t127876, uint32_t(2)); }); });
(void)({ const Value t127877 = c2_58762; ({ const Value t127878[] = {Value(0.1), Value(0.15)}; invoke(t127877, NM(165), SITE(87068), t127878, uint32_t(2)); }); });
(void)({ const Value t127879 = c2_58762; ({ const Value t127880[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t127879, NM(212), SITE(87069), t127880, uint32_t(4)); }); });
(void)({ const Value t127881 = c2_58762; ({ const Value t127882[] = {Value((-0.13)), Value((-0.02))}; invoke(t127881, NM(165), SITE(87070), t127882, uint32_t(2)); }); });
(void)({ const Value t127883 = c2_58762; invoke(t127883, NM(164), SITE(87071), nullptr, uint32_t(0)); });
(void)({ const Value t127884 = c2_58762; invoke(t127884, NM(161), SITE(87072), nullptr, uint32_t(0)); });
(void)({ const Value t127885 = c2_58762; invoke(t127885, NM(163), SITE(87073), nullptr, uint32_t(0)); });
return undefined;
}
// begin 50191
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59148 = c[0]; Value L3_59149 = c[1]; Value time_59150 = c[2]; Value s2_59151 = c[3]; 
Value dt_59152 = (equal(get(self, NM(123), SITE(88026)), null) ? Value(0.0) : ({ const Value t129162[] = {Value((num(time_59150) - num(get(self, NM(123), SITE(88025))))), Value(0.0), Value(0.2)}; call(G.clamp4_220, undefined, t129162, uint32_t(3)); }));
if ((less(dt_59152, Value(0.0), 1) && less(dt_59152, Value(0.2), 0))) {
{
(void)({ const Value t129166 = ({ Value t129165 = ({ const Value t129163 = get(self, NM(956), SITE(88027)); !t129163.none() ? t129163 : Value((1.0 / 60.0)); }); add(t129165, Value(((num(dt_59152) - num(({ const Value t129164 = get(self, NM(956), SITE(88028)); !t129164.none() ? t129164 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(956), t129166, SITE(88029)); t129166; });
(void)({ const Value t129169 = ({ const Value t129167[] = {({ Value t129168 = get(self, NM(893), SITE(88030)); add(t129168, Value(((less(get(self, NM(956), SITE(88031)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_59152)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_220, undefined, t129167, uint32_t(3)); }); set(self, NM(893), t129169, SITE(88032)); t129169; });
}
}
(void)({ const Value t129170 = dt_59152; set(self, NM(2410), t129170, SITE(88033)); t129170; });
(void)({ const Value t129171 = time_59150; set(self, NM(123), t129171, SITE(88034)); t129171; });
(void)({ const Value t129172 = s2_59151; set(self, NM(77), t129172, SITE(88035)); t129172; });
(void)({ const Value t129173 = here3_59148; set(self, NM(120), t129173, SITE(88036)); t129173; });
(void)({ const Value t129174 = L3_59149; set(self, NM(171), t129174, SITE(88037)); t129174; });
(void)({ const Value t129175 = self; const Value t129177 = get(t129175, NM(1190), SITE(88038)); const Value t129178 = add(t129177, Value((num(get(here3_59148, NM(273), SITE(88039))) * num(dt_59152)))); set(t129175, NM(1190), t129178, SITE(88040)); t129178; });
(void)({ const Value t129179 = self; const Value t129181 = get(t129179, NM(1924), SITE(88041)); const Value t129182 = add(t129181, Value((num(dt_59152) * (less(get(here3_59148, NM(887), SITE(88044)), Value(0.5), 1) ? (1.3 + ({ double t129183 = (1.1 * num(get(here3_59148, NM(887), SITE(88042)))); (t129183 * num(get(here3_59148, NM(1179), SITE(88043)))); })) : 8.5)))); set(t129179, NM(1924), t129182, SITE(88045)); t129182; });
Value day17_59153 = get(L3_59149, NM(263), SITE(88046)); double r_59154 = ({ Value t129184 = get(here3_59148, NM(103), SITE(88047)); (num(t129184) * (1.0 - num(get(here3_59148, NM(887), SITE(88048))))); }); double sn_59155 = ({ Value t129185 = get(here3_59148, NM(103), SITE(88049)); (num(t129185) * num(get(here3_59148, NM(887), SITE(88050)))); });
Value heavy_59156 = ({ const Value t129186[] = {here3_59148}; call(G.heavyOf_1483, undefined, t129186, uint32_t(1)); }); Value sand3_59157 = get(here3_59148, NM(189), SITE(88051)); Value fog_59158 = ({ const Value t129187[] = {get(here3_59148, NM(1145), SITE(88052)), Value(0.15), Value(0.8)}; call(G.ease_223, undefined, t129187, uint32_t(3)); });
(void)({ const Value t129188 = heavy_59156; set(self, NM(590), t129188, SITE(88053)); t129188; });
(void)({ const Value t129189 = fog_59158; set(self, NM(834), t129189, SITE(88054)); t129189; });
(void)({ day17_59153; undefined; });
(void)({ r_59154; undefined; });
(void)({ sand3_59157; undefined; });
(void)({ const Value t129190 = get(here3_59148, NM(662), SITE(88055)); set(self, NM(2928), t129190, SITE(88056)); t129190; });
(void)({ const double t129194 = ({ double t129193 = Jpow(num(({ const Value t129191[] = {Value((({ double t129192 = std::fabs(num(get(here3_59148, NM(273), SITE(88057)))); Jmax(t129192, (0.5 * num(get(here3_59148, NM(319), SITE(88058))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_220, undefined, t129191, uint32_t(3)); })), 1.3); (t129193 * (less(get(here3_59148, NM(273), SITE(88059)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2263), Value(t129194), SITE(88060)); t129194; });
(void)({ const double t129195 = sn_59155; set(self, NM(2929), Value(t129195), SITE(88061)); t129195; });
(void)({ const Value t129197 = ({ const Value t129196 = get(here3_59148, NM(1167), SITE(88062)); truthy(t129196) ? t129196 : Value(0.0); }); set(self, NM(1167), t129197, SITE(88063)); t129197; });
{
Value q2_59159 = get(get(get(get(self, NM(4), SITE(88064)), NM(410), SITE(88065)), NM(364), SITE(88066)), NM(252), SITE(88067));
(void)({ const double t129199 = (1.0 + (num(({ const Value t129198[] = {q2_59159, Value(2.0), Value(22.0)}; call(G.ease_223, undefined, t129198, uint32_t(3)); })) * 0.9)); set(self, NM(1410), Value(t129199), SITE(88068)); t129199; });
(void)({ const double t129201 = (1.1 * num(({ const Value t129200[] = {q2_59159, Value(2.0), Value(24.0)}; call(G.ease_223, undefined, t129200, uint32_t(3)); }))); set(self, NM(380), Value(t129201), SITE(88069)); t129201; });
}
(void)({ const Value t129202 = get(self, NM(1039), SITE(88070)); ({ const Value t129203[] = {dt_59152, here3_59148}; invoke(t129202, NM(2407), SITE(88071), t129203, uint32_t(2)); }); });
(void)({ const bool t129204 = true; set(self, NM(1271), Value(t129204), SITE(88072)); t129204; });
return undefined;
}
// sky_ 50791
Value w9467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59676 = c[0]; 
const Value t130170 = K_59676; needObject(t130170); Value box10_59677 = get(t130170, NM(82), SITE(88957)); Value f3_59678 = get(t130170, NM(181), SITE(88958)); Value dz_59679 = get(t130170, NM(285), SITE(88959)); Value PX_59680 = get(t130170, NM(296), SITE(88960)); Value PY_59681 = get(t130170, NM(297), SITE(88961)); Value here3_59682 = get(t130170, NM(120), SITE(88962)); double E2_59683 = 26.0; Value own8_59684 = get(get(K_59676, NM(121), SITE(88963)), NM(77), SITE(88964)); Value g_59685 = ({ const Value t130171 = get(here3_59682, NM(391), SITE(88965)); truthy(t130171) ? t130171 : Value(0.0); }); Value c0_59686 = ({ const Value t130172[] = {get(K_59676, NM(77), SITE(88966)), Value(1.0)}; call(PX_59680, undefined, t130172, uint32_t(2)); }); Value o_59690 = made(SHAPE(1559), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1560), {Value(function(w9472, "more", 1, {box10_59677, f3_59678, Value(E2_59683)}, 2)), Value(function(w9473, "at", 6, {f3_59678, dz_59679, o_59690, PX_59680, box10_59677, PY_59681, here3_59682, g_59685, own8_59684, Value(E2_59683), K_59676, c0_59686, self}, 2))});
}
// engineSize 51323
Value w9521(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60158 = c[0]; 
Value i_60159 = ({ const Value t130913[] = {place9_60158}; call(G.engineOf_88, undefined, t130913, uint32_t(1)); }); const Value t130915 = listOf(({ const Value t130914 = element(G.ENGINES_1509, i_60159); truthy(t130914) ? t130914 : listed({Value(4.0), TX(1621)}); })); Value n3_60160 = element(t130915, 0.0); Value k_60161 = element(t130915, 1.0); Value across2_60162 = element(t130915, 2.0); Value bank7_60163 = ((equal(k_60161, TX(1622)) || equal(k_60161, TX(1623))) ? Value((num(n3_60160) / 2.0)) : n3_60160);
return (truthy(({ const Value t130916 = across2_60162; !truthy(t130916) ? t130916 : Value(equal(k_60161, TX(1621))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_60161, TX(1641)) ? listed({Value((0.26 + (0.13 * num(n3_60160)))), Value(0.46)}) : (equal(k_60161, TX(1623)) ? listed({Value((0.3 + (0.12 * num(bank7_60163)))), Value(0.4)}) : (equal(k_60161, TX(16)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_60161, TX(1622)) ? listed({Value((truthy(across2_60162) ? 0.5 : (0.26 + (0.115 * num(bank7_60163))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_60163)))), Value(0.6)}))))));
}
// function 51506
Value w9532(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60203 = c.fn->held_()[0];  Value p2_60205 = c[0]; 
(void)({ const Value t131055 = p2_60205; ({ const Value t131056[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t131057 = p2_60205; ({ const Value t131058[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7002)}), listed({Value(0.6), TX(7003)}), listed({Value(1.0), TX(7004)})}; invoke(t131057, NM(236), SITE(89549), t131058, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t131055, NM(126), SITE(89550), t131056, uint32_t(7)); }); });
(void)({ const Value t131059 = p2_60205; ({ const Value t131060[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5565)}; invoke(t131059, NM(126), SITE(89551), t131060, uint32_t(5)); }); });
(void)({ const Value t131061 = p2_60205; ({ const Value t131062[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1636), Value(1.0), Value(0.02)}; invoke(t131061, NM(126), SITE(89552), t131062, uint32_t(7)); }); });
{ double n3_60206 = 0.0;
for (; (n3_60206 < 5.0); (n3_60206 = (n3_60206 + 1.0))) {
(void)({ const Value t131064 = p2_60205; ({ const Value t131065[] = {listed({listed({Value(0.17), Value((0.48 + (n3_60206 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_60206 * 0.024)))})}), G.BLACK5_1499, Value(0.007)}; invoke(t131064, NM(183), SITE(89553), t131065, uint32_t(3)); }); });
} }
(void)({ const Value t131066 = p2_60205; ({ const Value t131067[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1625), Value(1.0), Value(0.02)}; invoke(t131066, NM(126), SITE(89554), t131067, uint32_t(7)); }); });
(void)({ const Value t131068 = p2_60205; ({ const Value t131069[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1629), Value(1.0), Value(0.05)}; invoke(t131068, NM(126), SITE(89555), t131069, uint32_t(7)); }); });
(void)({ const Value t131070 = p2_60205; ({ const Value t131071[] = {Value(0.47), Value(0.56), Value(0.13), TX(1628)}; invoke(t131070, NM(112), SITE(89556), t131071, uint32_t(4)); }); });
(void)({ const Value t131072 = p2_60205; ({ const Value t131073[] = {Value(0.47), Value(0.56), Value(0.1), TX(6969), Value(0.0)}; invoke(t131072, NM(112), SITE(89557), t131073, uint32_t(5)); }); });
(void)({ const Value t131074 = p2_60205; ({ const Value t131075[] = {Value(0.47), Value(0.56), Value(function(w9533, "", 1, {}, 2)), Value((truthy(get(s2_60203, NM(101), SITE(89559))) ? (num(get(s2_60203, NM(122), SITE(89558))) * 41.0) : 0.4))}; invoke(t131074, NM(431), SITE(89560), t131075, uint32_t(4)); }); });
(void)({ const Value t131076 = p2_60205; ({ const Value t131077[] = {Value(0.95), Value(0.5), Value(0.045), TX(335)}; invoke(t131076, NM(112), SITE(89561), t131077, uint32_t(4)); }); });
(void)({ const Value t131078 = p2_60205; ({ const Value t131079[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t131080 = get(s2_60203, NM(573), SITE(89562)); !t131080.none() ? t131080 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t131081 = get(s2_60203, NM(573), SITE(89563)); !t131081.none() ? t131081 : Value(0.6); }))))) * 0.035)))})}), G.RED6_1500, Value(0.008)}; invoke(t131078, NM(183), SITE(89564), t131079, uint32_t(3)); }); });
return undefined;
}
// extras 51872
Value w9589(const Call& c) { (void)c;      
return undefined;
}
// sack 52180
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value p_60489 = c[0]; Value t131874 = c[1]; if (t131874.undef()) t131874 = Value(0.55); Value h4_60490 = t131874; 
(void)({ const Value t131875 = p_60489; ({ const Value t131876[] = {glue({TX(1643), Value(((-num(h4_60490)) * 0.36)), TX(7197), Value(((-num(h4_60490)) * 0.46)), TX(197), Value((num(h4_60490) * 0.5)), TX(197), Value(((-num(h4_60490)) * 0.22)), TX(197), Value((num(h4_60490) * 0.82)), TX(1894), Value(((-num(h4_60490)) * 0.28)), TX(197), h4_60490, TX(1891), Value((num(h4_60490) * 0.28)), TX(1894), Value((num(h4_60490) * 0.22)), TX(197), Value((num(h4_60490) * 0.82)), TX(1525), Value((num(h4_60490) * 0.46)), TX(197), Value((num(h4_60490) * 0.5)), TX(197), Value((num(h4_60490) * 0.36)), TX(6684)}), TX(7198), G.INK4_1558, Value(0.01)}; invoke(t131875, NM(217), SITE(90004), t131876, uint32_t(4)); }); });
{ double n3_60491 = 0.0;
for (; (n3_60491 < 5.0); (n3_60491 = (n3_60491 + 1.0))) {
(void)({ const Value t131878 = p_60489; ({ const Value t131879[] = {listed({listed({Value(((-num(h4_60490)) * 0.34)), Value((num(h4_60490) * (0.12 + (n3_60491 * 0.15))))}), listed({Value((num(h4_60490) * 0.34)), Value((num(h4_60490) * (0.1 + (n3_60491 * 0.15))))})}), TX(7199), Value(0.007)}; invoke(t131878, NM(183), SITE(90005), t131879, uint32_t(3)); }); });
} }
(void)({ const Value t131880 = p_60489; ({ const Value t131881[] = {TX(7200), Value(0.0), Value((num(h4_60490) * 0.34)), Value((num(h4_60490) * 0.18)), TX(7201)}; invoke(t131880, NM(122), SITE(90006), t131881, uint32_t(5)); }); });
for (Walk t131882(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t131882.next();) { const Value t131883 = listOf(t131882.now()); Value a2_60492 = element(t131883, 0.0); Value b_60493 = element(t131883, 1.0);
(void)({ const Value t131884 = p_60489; ({ const Value t131885[] = {Value((num(a2_60492) * num(h4_60490))), Value((num(b_60493) * num(h4_60490))), Value(function(w9629, "", 1, {h4_60490}, 2))}; invoke(t131884, NM(431), SITE(90007), t131885, uint32_t(3)); }); });
}
return undefined;
}
// at14 52245
Value f9639(double y_60527, Value x_60522, Value push_60523, double y12_60525, Value near13_60524) { Globals& G = *now_; 
return ({ Value t131982 = add(x_60522, Value((num(push_60523) * Jpow(std::sin((M_PI * num(({ const Value t131981[] = {Value((y_60527 / y12_60525))}; call(G.clamp9_1556, undefined, t131981, uint32_t(1)); })))), 0.7)))); add(t131982, Value((truthy(near13_60524) ? (-0.05) : 0.12))); });
}
// frac3 53935
Value w9710(const Call& c) { (void)c;     Value x_60893 = c[0]; 
return Value((num(x_60893) - std::floor(num(x_60893))));
}
// limitMag 53936
Value w9711(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60894 = c[0]; 
return Value(({ Value t132597 = ({ const Value t132595[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t132596[] = {get(L3_60894, NM(352), SITE(90427)), Value((-3.5)), Value((-17.0))}; call(G.ease_223, undefined, t132596, uint32_t(3)); })), 0.72))}; call(G.mix3_221, undefined, t132595, uint32_t(3)); }); (num(t132597) - (1.6 * num(get(L3_60894, NM(325), SITE(90428))))); }));
}
// function 54845
Value w9783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61291 = c[0]; 
Value l_61292 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61293 = 0.0;
for (; (i_61293 < 26.0); (i_61293 = (i_61293 + 1.0))) {
{
double y_61294 = (0.12 + ((0.8 * i_61293) / 26.0)); double d_61295 = (truthy(double(i32(i_61293) & i32(1.0))) ? 1.0 : (-1.0)); double w_61296 = (({ double t133410 = (0.05 + (0.035 * num(({ const Value t133409[] = {s2_61291, Value(i_61293)}; call(G.hash_224, undefined, t133409, uint32_t(2)); })))); (t133410 * std::sin((M_PI * (0.15 + ((0.8 * i_61293) / 26.0))))); }) * 1.3); double u_61297 = (0.13 + (0.05 * num(({ const Value t133411[] = {s2_61291, Value(i_61293), Value(2.0)}; call(G.hash_224, undefined, t133411, uint32_t(3)); }))));
(void)({ const Value t133412 = l_61292; ({ const Value t133413[] = {listed({Value(0.0), Value(y_61294), Value(((d_61295 * w_61296) * 0.7)), Value((y_61294 + (u_61297 * 0.6))), Value(2.0)}), listed({Value(((d_61295 * w_61296) * 0.7)), Value((y_61294 + (u_61297 * 0.6))), Value((d_61295 * w_61296)), Value(Jmin(1.0, (y_61294 + (u_61297 * 1.2)))), Value(1.0)})}; invoke(t133412, NM(2), SITE(91005), t133413, uint32_t(2)); }); });
}
} }
return l_61292;
}
// leaf4 59300
Value f9807(double e_61415, double len2_61416, Value col_61417, Value X_61405, Value Y_61406, Value P14_61399) { 
double u_61418 = (M_PI * e_61415); Value up6_61419 = Value(array()); Value lo_61420 = Value(array());
{ double k_61421 = 0.0;
for (; (k_61421 <= 6.0); (k_61421 = (k_61421 + 1.0))) {
{
double v_61422 = (k_61421 / 6.0); Value x_61423 = add(X_61405, Value(((std::cos(u_61418) * len2_61416) * v_61422))); double y_61424 = (num(add(Y_61406, Value((((std::sin(u_61418) * len2_61416) * v_61422) * 0.92)))) - ((0.95 * v_61422) * v_61422)); double w_61425 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_61422 * 0.9))))), 0.7));
(void)({ const Value t133700 = up6_61419; ({ const Value t133701[] = {listed({x_61423, Value((y_61424 + (w_61425 * 0.45)))})}; invoke(t133700, NM(2), SITE(91173), t133701, uint32_t(1)); }); });
(void)({ const Value t133702 = lo_61420; ({ const Value t133703[] = {listed({x_61423, Value((y_61424 - (w_61425 * 0.75)))})}; invoke(t133702, NM(972), SITE(91174), t133703, uint32_t(1)); }); });
}
} }
(void)({ const Value t133704 = P14_61399; ({ const Value t133705[] = {({ Arr* t133706 = array(2); spread(t133706, up6_61419); spread(t133706, lo_61420); Value{t133706}; }), ({ const Value t133707 = get(P14_61399, NM(986), SITE(91175)); ({ const Value t133708[] = {col_61417, Value(0.35)}; invoke(t133707, NM(281), SITE(91176), t133708, uint32_t(2)); }); }), Value(false)}; invoke(t133704, NM(245), SITE(91177), t133705, uint32_t(3)); }); });
return undefined;
}
// function 59717
Value w9839(const Call& c) { (void)c;     const Value t134543 = listOf(c[0]); Value x_61699 = element(t134543, 0.0); Value y_61700 = element(t134543, 1.0); 
return listed({x_61699, y_61700});
}
// netboats 61164
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value K_62484 = c[0]; Value q2_62485 = c[1]; Value T4_62486 = c[2]; 
Value P14_62487 = f126(K_62484, T4_62486, undefined);
{ double e_62489 = 0.0;
for (; (e_62489 < 2.0); (e_62489 = (e_62489 + 1.0))) {
{
double a2_62490 = ((-5.0) + (e_62489 * 5.4)); Value c2_62491 = ({ Value t136295 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t136295, Jmod(double(i32(num(({ double t136294 = e_62489; add(Value(t136294), get(q2_62485, NM(110), SITE(92800))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t136296 = P14_62487; ({ const Value t136297[] = {listed({listed({Value((a2_62490 - 2.2)), Value(0.95)}), listed({Value((a2_62490 - 1.6)), Value(0.0)}), listed({Value((a2_62490 + 1.5)), Value(0.0)}), listed({Value((a2_62490 + 2.4)), Value(1.1)}), listed({Value((a2_62490 + 0.4)), Value(0.78)})}), c2_62491}; invoke(t136296, NM(245), SITE(92801), t136297, uint32_t(2)); }); });
(void)({ const Value t136298 = P14_62487; ({ const Value t136299[] = {listed({listed({listed({Value((a2_62490 - 2.1)), Value(0.82)}), listed({Value((a2_62490 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t136298, NM(246), SITE(92802), t136299, uint32_t(3)); }); });
}
} }
(void)({ const Value t136300 = P14_62487; ({ const Value t136301[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t136300, NM(246), SITE(92803), t136301, uint32_t(3)); }); });
Value l_62488 = Value(array());
{ double e_62492 = 0.0;
for (; (e_62492 <= 12.0); (e_62492 = (e_62492 + 1.0))) {
(void)({ const Value t136303 = l_62488; ({ const Value t136304[] = {listed({listed({Value((4.0 + (e_62492 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_62492 * 0.4))), Value((0.55 + (0.2 * std::sin(e_62492))))})})}; invoke(t136303, NM(2), SITE(92804), t136304, uint32_t(1)); }); });
} }
(void)({ const Value t136305 = P14_62487; ({ const Value t136306[] = {l_62488, ({ const Value t136307 = K_62484; ({ const Value t136308[] = {({ const Value t136309 = get(K_62484, NM(171), SITE(92805)); ({ const Value t136310[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t136309, NM(267), SITE(92806), t136310, uint32_t(1)); }); }), Value(0.8)}; invoke(t136307, NM(233), SITE(92807), t136308, uint32_t(2)); }); }), Value(0.8)}; invoke(t136305, NM(246), SITE(92808), t136306, uint32_t(3)); }); });
if (truthy(({ const Value t136311[] = {K_62484}; call(G.out4_1853, undefined, t136311, uint32_t(1)); }))) {
{
(void)({ const Value t136312[] = {K_62484, q2_62485, Value(7.0), made(SHAPE(1287), {TX(625), Value((-1.0)), Value(2.0), TX(381)})}; call(G.one3_1856, undefined, t136312, uint32_t(4)); });
(void)({ const Value t136313 = K_62484; ({ const Value t136314[] = {add(get(q2_62485, NM(77), SITE(92809)), Value(8.4)), get(q2_62485, NM(108), SITE(92810)), ({ const Value t136315[] = {K_62484, get(q2_62485, NM(110), SITE(92811)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_401, undefined, t136315, uint32_t(3)); })}; invoke(t136313, NM(125), SITE(92812), t136314, uint32_t(3)); }); });
}
}
return undefined;
}
// dwarf 61899
Value w10073(const Call& c) { (void)c;     Value set7_62792 = c[0]; Value h4_62793 = c[1]; Value S37_62794 = c[2]; 
return get(S37_62794, NM(886), SITE(93182));
}
// saguaro 62250
Value w10120(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137403[] = {Value(8.0), G.saguaro_1899}; call(G.set3_1894, undefined, t137403, uint32_t(2)); });
}
// function 62703
Value w10139(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63063 = c.fn->held_()[0]; const Value i_63064 = c.fn->held_()[1]; const Value r_63066 = c.fn->held_()[2];   
return ({ const Value t137543[] = {K_63063, i_63064, Value((-0.6)), Value((num(get(i_63064, NM(108), SITE(93490))) - 5.0)), Value(Jmod(num(get(i_63064, NM(106), SITE(93491))), 97.0)), made(SHAPE(551), {(less(({ const Value t137544[] = {Value(7.0)}; call(r_63066, undefined, t137544, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))})}; call(G.people2_1923, undefined, t137543, uint32_t(6)); });
}
// thick 63262
Value f10186(Value l_63429, Value col_63430, double t_63431, Value c2_63419, Value P14_63415, Value w_63422) { 
(void)({ const Value t138890 = ({ const Value t138889 = TX(82); set(c2_63419, NM(156), t138889, SITE(94358)); t138889; }); set(c2_63419, NM(157), t138890, SITE(94359)); t138890; });
(void)({ const Value t138891 = P14_63415; ({ const Value t138892[] = {listed({l_63429}), get(P14_63415, NM(239), SITE(94360)), Value(((t_63431 * num(w_63422)) + 1.2))}; invoke(t138891, NM(246), SITE(94361), t138892, uint32_t(3)); }); });
(void)({ const Value t138893 = P14_63415; ({ const Value t138894[] = {listed({l_63429}), col_63430, Value((t_63431 * num(w_63422)))}; invoke(t138893, NM(246), SITE(94362), t138894, uint32_t(3)); }); });
return undefined;
}
// roof 63799
Value w10243(const Call& c) { Globals& G = *now_; (void)c;     Value K_63722 = c[0]; Value i_63723 = c[1]; Value B12_63724 = c[2]; Value T4_63725 = c[3]; Value box10_63726 = c[4]; 
Value P14_63727 = ({ const Value t139692[] = {K_63722, ({ const Value t139693 = B12_63724; ({ const Value t139694[] = {Value(0.0)}; invoke(t139693, NM(83), SITE(94915), t139694, uint32_t(1)); }); }), ({ const Value t139695 = B12_63724; ({ const Value t139696[] = {Value(0.0)}; invoke(t139695, NM(241), SITE(94916), t139696, uint32_t(1)); }); }), get(B12_63724, NM(235), SITE(94917)), get(T4_63725, NM(239), SITE(94918))}; call(G.pen4_1889, undefined, t139692, uint32_t(5)); }); Value F6_63728 = ({ const Value t139697[] = {Value(22.0)}; call(box10_63726, undefined, t139697, uint32_t(1)); }); double y_63729 = 4.5; const Value t139698 = K_63722; needObject(t139698); Value c2_63731 = get(t139698, NM(128), SITE(94919)); Value L3_63732 = get(t139698, NM(171), SITE(94920)); Value acc_63733 = ({ const Value t139699 = K_63722; ({ const Value t139700[] = {({ const Value t139701 = T4_63725; ({ const Value t139702[] = {get(T4_63725, NM(865), SITE(94921))}; invoke(t139701, NM(630), SITE(94922), t139702, uint32_t(1)); }); })}; invoke(t139699, NM(233), SITE(94923), t139700, uint32_t(1)); }); });
for (Walk t139703(listed({Value((-11.5)), Value(11.5)})); t139703.next();) { Value a2_63735 = t139703.now();
(void)({ const Value t139704 = P14_63727; ({ const Value t139705[] = {Value((num(a2_63735) - 0.17)), Value(0.0), Value(0.34), Value(y_63729), f10244(listed({Value(170.0), Value(164.0), Value(150.0)}), K_63722, T4_63725)}; invoke(t139704, NM(82), SITE(94924), t139705, uint32_t(5)); }); });
}
(void)({ const Value t139706 = c2_63731; invoke(t139706, NM(159), SITE(94925), nullptr, uint32_t(0)); });
(void)({ const Value t139707 = c2_63731; ({ const Value t139708[] = {({ const Value t139709 = B12_63724; ({ const Value t139710[] = {Value((-13.0))}; invoke(t139709, NM(83), SITE(94926), t139710, uint32_t(1)); }); }), ({ const Value t139711 = B12_63724; ({ const Value t139712[] = {Value(y_63729)}; invoke(t139711, NM(241), SITE(94927), t139712, uint32_t(1)); }); })}; invoke(t139707, NM(166), SITE(94928), t139708, uint32_t(2)); }); });
(void)({ const Value t139713 = c2_63731; ({ const Value t139714[] = {({ const Value t139715 = B12_63724; ({ const Value t139716[] = {Value(13.0)}; invoke(t139715, NM(83), SITE(94929), t139716, uint32_t(1)); }); }), ({ const Value t139717 = B12_63724; ({ const Value t139718[] = {Value(y_63729)}; invoke(t139717, NM(241), SITE(94930), t139718, uint32_t(1)); }); })}; invoke(t139713, NM(165), SITE(94931), t139714, uint32_t(2)); }); });
(void)({ const Value t139719 = c2_63731; ({ const Value t139720[] = {({ const Value t139721 = F6_63728; ({ const Value t139722[] = {Value(13.0)}; invoke(t139721, NM(83), SITE(94932), t139722, uint32_t(1)); }); }), ({ const Value t139723 = F6_63728; ({ const Value t139724[] = {Value(y_63729)}; invoke(t139723, NM(241), SITE(94933), t139724, uint32_t(1)); }); })}; invoke(t139719, NM(165), SITE(94934), t139720, uint32_t(2)); }); });
(void)({ const Value t139725 = c2_63731; ({ const Value t139726[] = {({ const Value t139727 = F6_63728; ({ const Value t139728[] = {Value((-13.0))}; invoke(t139727, NM(83), SITE(94935), t139728, uint32_t(1)); }); }), ({ const Value t139729 = F6_63728; ({ const Value t139730[] = {Value(y_63729)}; invoke(t139729, NM(241), SITE(94936), t139730, uint32_t(1)); }); })}; invoke(t139725, NM(165), SITE(94937), t139726, uint32_t(2)); }); });
(void)({ const Value t139731 = c2_63731; invoke(t139731, NM(164), SITE(94938), nullptr, uint32_t(0)); });
(void)({ const Value t139738 = ({ const Value t139732 = K_63722; ({ const Value t139733[] = {({ const Value t139734 = K_63722; ({ const Value t139735[] = {({ const Value t139736 = T4_63725; ({ const Value t139737[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t139736, NM(630), SITE(94939), t139737, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_63732, NM(203), SITE(94940)))))}; invoke(t139734, NM(234), SITE(94941), t139735, uint32_t(3)); }); })}; invoke(t139732, NM(233), SITE(94942), t139733, uint32_t(1)); }); }); set(c2_63731, NM(25), t139738, SITE(94943)); t139738; });
(void)({ const Value t139739 = c2_63731; invoke(t139739, NM(161), SITE(94944), nullptr, uint32_t(0)); });
(void)({ const Value t139740 = P14_63727; ({ const Value t139741[] = {listed({listed({Value((-13.6)), Value((y_63729 - 0.1))}), listed({Value((-13.1)), Value((y_63729 + 0.85))}), listed({Value(13.1), Value((y_63729 + 0.85))}), listed({Value(13.6), Value((y_63729 - 0.1))})}), f10244(listed({Value(222.0), Value(212.0), Value(188.0)}), K_63722, T4_63725)}; invoke(t139740, NM(245), SITE(94945), t139741, uint32_t(2)); }); });
(void)({ const Value t139742 = P14_63727; ({ const Value t139743[] = {Value((-13.5)), Value((y_63729 - 0.1)), Value(27.0), Value(0.3), acc_63733, Value(false)}; invoke(t139742, NM(82), SITE(94946), t139743, uint32_t(6)); }); });
(void)({ const Value t139744[] = {K_63722, P14_63727, listed({listed({listed({Value((-13.4)), Value((y_63729 + 0.32))}), listed({Value(13.4), Value((y_63729 + 0.32))})})}), ({ Value t139746 = G.NEON2_1886; element(t139746, ({ Value t139745 = listed({TX(45), TX(2065), TX(1983)}); element(t139745, Jmod(num(get(i_63723, NM(106), SITE(94947))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1891, undefined, t139744, uint32_t(5)); });
(void)({ const Value t139747[] = {K_63722, P14_63727, ({ Value t139748 = listed({TX(7504), TX(4945), TX(7505), TX(7506)}); element(t139748, Jmod(num(get(i_63723, NM(106), SITE(94948))), 4.0)); }), Value(0.0), Value((y_63729 + 1.05)), Value(1.15), ({ Value t139750 = G.NEON2_1886; element(t139750, ({ Value t139749 = listed({TX(1983), TX(45), TX(2065)}); element(t139749, Jmod(num(get(i_63723, NM(106), SITE(94949))), 3.0)); })); }), ({ const Value t139751[] = {K_63722, get(i_63723, NM(106), SITE(94950))}; call(G.flick_1893, undefined, t139751, uint32_t(2)); })}; call(G.neonText_1892, undefined, t139747, uint32_t(8)); });
if (less(get(L3_63732, NM(203), SITE(94951)), Value(0.01), 1)) {
{
(void)({ const Value t139754 = ({ const Value t139752 = K_63722; ({ const Value t139753[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_63732, NM(203), SITE(94952))))))}; invoke(t139752, NM(233), SITE(94953), t139753, uint32_t(2)); }); }); set(c2_63731, NM(25), t139754, SITE(94954)); t139754; });
{ double e_63736 = (-10.0);
for (; (e_63736 <= 10.0); (void)(e_63736 = (e_63736 + 4.0))) {
(void)({ const Value t139756 = c2_63731; ({ const Value t139757[] = {({ const Value t139758 = B12_63724; ({ const Value t139759[] = {Value(e_63736)}; invoke(t139758, NM(83), SITE(94955), t139759, uint32_t(1)); }); }), ({ const Value t139760 = B12_63724; ({ const Value t139761[] = {Value((y_63729 - 0.2))}; invoke(t139760, NM(241), SITE(94956), t139761, uint32_t(1)); }); }), Value((1.4 * num(get(B12_63724, NM(235), SITE(94957))))), Value(1.6)}; invoke(t139756, NM(44), SITE(94958), t139757, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 64764
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value e_64061 = c[0]; 
return ({ const Value t140211 = ({ const Value t140210[] = {e_64061}; call(G.dry_2000, undefined, t140210, uint32_t(1)); }); !truthy(t140211) ? t140211 : Value(less(get(get(e_64061, NM(120), SITE(95199)), NM(104), SITE(95200)), Value(17.0), 1)); });
}
// night2 65473
Value w10356(const Call& c) { (void)c;     Value e_64125 = c[0]; 
return Value(less(get(e_64125, NM(203), SITE(95211)), Value(0.75), 1));
}
// function 65694
Value w10375(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64182 = c.fn->held_()[0]; const Value i_64183 = c.fn->held_()[1]; const Value z_64184 = c.fn->held_()[2];  const Value t140332 = listOf(c[0]); Value d_64186 = element(t140332, 0.0); Value o_64187 = element(t140332, 1.0); Value e_64188 = c[1]; 
if (equal(get(o_64187, NM(113), SITE(95242)), TX(866))) {
(void)({ const Value t140333[] = {K_64182, add(get(i_64183, NM(77), SITE(95243)), d_64186), z_64184, ({ const Value t140334 = get(o_64187, NM(114), SITE(95244)); truthy(t140334) ? t140334 : Value(1.0); }), add(get(i_64183, NM(106), SITE(95245)), e_64188)}; call(G.chair_2059, undefined, t140333, uint32_t(5)); });
}
(void)({ const Value t140335 = K_64182; ({ const Value t140336[] = {add(get(i_64183, NM(77), SITE(95246)), d_64186), z_64184, ({ Obj* t140337 = object(2); copyInto(t140337, ({ const Value t140338 = K_64182; ({ const Value t140339[] = {({ Value t140340 = get(i_64183, NM(106), SITE(95247)); add(t140340, Value((num(e_64188) * 7.0))); })}; invoke(t140338, NM(353), SITE(95248), t140339, uint32_t(1)); }); })); copyInto(t140337, o_64187); Value{t140337}; })}; invoke(t140335, NM(125), SITE(95249), t140336, uint32_t(3)); }); });
return undefined;
}
// function 65886
Value w10402(const Call& c) { (void)c;     Value p_64352 = c[0]; Value q2_64353 = c[1]; 
return Value(({ Value t140717 = element(q2_64353, 1.0); (num(t140717) - num(element(p_64352, 1.0))); }));
}
// skihill 66576
Value w10462(const Call& c) { Globals& G = *now_; (void)c;     Value K_64745 = c[0]; Value i_64746 = c[1]; Value T4_64747 = c[2]; 
Value P14_64748 = ({ const Value t141939[] = {K_64745, T4_64747, made(SHAPE(1270), {({ const Value t141940 = K_64745; ({ const Value t141941[] = {Value(0.55), get(T4_64747, NM(235), SITE(96222))}; invoke(t141940, NM(30), SITE(96223), t141941, uint32_t(2)); }); }), Value((less(({ const Value t141942 = T4_64747; ({ const Value t141943[] = {Value(1.0)}; invoke(t141942, NM(126), SITE(96224), t141943, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141939, uint32_t(3)); }); Value run__64749 = (less(get(K_64745, NM(332), SITE(96231)), Value(0.3), 1) ? ({ const Value t141944 = K_64745; ({ const Value t141945[] = {({ const Value t141946 = K_64745; ({ const Value t141947[] = {get(get(K_64745, NM(171), SITE(96225)), NM(78), SITE(96226)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_64745, NM(171), SITE(96227)), NM(263), SITE(96228))))))}; invoke(t141946, NM(234), SITE(96229), t141947, uint32_t(3)); }); })}; invoke(t141944, NM(233), SITE(96230), t141945, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_64750 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_64751 = 0.0;
for (; (e_64751 <= 26.0); (e_64751 = (e_64751 + 1.0))) {
{
double a2_64752 = ((-300.0) + (e_64751 * 24.0));
(void)({ const Value t141949 = l_64750; ({ const Value t141950[] = {listed({Value(a2_64752), Value((((((116.0 * std::exp((-Jpow(((a2_64752 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_64752 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_64752 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t141951[] = {get(i_64746, NM(106), SITE(96232)), Value(e_64751)}; call(G.hash_224, undefined, t141951, uint32_t(2)); })))))})}; invoke(t141949, NM(2), SITE(96233), t141950, uint32_t(1)); }); });
}
} }
(void)({ const Value t141952 = l_64750; ({ const Value t141953[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t141952, NM(2), SITE(96234), t141953, uint32_t(1)); }); });
(void)({ const Value t141954 = P14_64748; ({ const Value t141955[] = {l_64750, ({ const Value t141956 = K_64745; ({ const Value t141957[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t141956, NM(281), SITE(96235), t141957, uint32_t(2)); }); })}; invoke(t141954, NM(245), SITE(96236), t141955, uint32_t(2)); }); });
(void)({ const Value t141958 = P14_64748; ({ const Value t141959[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__64749, Value(false)}; invoke(t141958, NM(245), SITE(96237), t141959, uint32_t(3)); }); });
(void)({ const Value t141960 = P14_64748; ({ const Value t141961[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__64749, Value(false)}; invoke(t141960, NM(245), SITE(96238), t141961, uint32_t(3)); }); });
{ double e_64753 = 0.0;
for (; (e_64753 < 20.0); (e_64753 = (e_64753 + 1.0))) {
{
double a2_64754 = ((-88.0) + (e_64753 * 10.4));
(void)({ const Value t141963 = P14_64748; ({ const Value t141964[] = {Value(a2_64754), Value((4.0 + (14.0 * num(({ const Value t141965[] = {get(i_64746, NM(106), SITE(96239)), Value(e_64753), Value(2.0)}; call(G.hash_224, undefined, t141965, uint32_t(3)); }))))), Value(13.0), TX(105), Value(e_64753)}; invoke(t141963, NM(261), SITE(96240), t141964, uint32_t(5)); }); });
}
} }
(void)({ const Value t141966 = P14_64748; ({ const Value t141967[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_64748, NM(239), SITE(96241)), Value(0.7)}; invoke(t141966, NM(246), SITE(96242), t141967, uint32_t(3)); }); });
{ double e_64755 = 0.0;
for (; (e_64755 < 5.0); (e_64755 = (e_64755 + 1.0))) {
(void)({ const Value t141969 = P14_64748; ({ const Value t141970[] = {listed({listed({listed({Value((14.6 + (e_64755 * 1.7))), Value((2.0 + (e_64755 * 22.0)))}), listed({Value((14.6 + (e_64755 * 1.7))), Value((9.0 + (e_64755 * 22.0)))})})}), get(P14_64748, NM(239), SITE(96243)), Value(1.1)}; invoke(t141969, NM(246), SITE(96244), t141970, uint32_t(3)); }); });
} }
{ double e_64756 = 0.0;
for (; (e_64756 < 9.0); (e_64756 = (e_64756 + 1.0))) {
{
double u_64757 = Jmod(({ double t141972 = (num(get(K_64745, NM(123), SITE(96245))) * 0.014); (t141972 + (e_64756 / 9.0)); }), 1.0);
(void)({ const Value t141973 = P14_64748; ({ const Value t141974[] = {Value((14.0 + (8.0 * u_64757))), Value(((-1.0) + (104.0 * u_64757))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t141973, NM(82), SITE(96246), t141974, uint32_t(6)); }); });
}
} }
(void)({ const Value t141975 = P14_64748; ({ const Value t141976[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t141975, NM(151), SITE(96247), t141976, uint32_t(8)); }); });
(void)({ const Value t141977 = P14_64748; ({ const Value t141978[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_64746, NM(106), SITE(96248))}; invoke(t141977, NM(254), SITE(96249), t141978, uint32_t(9)); }); });
if (less(get(K_64745, NM(332), SITE(96250)), Value(0.4), 1)) {
{ double e_64758 = 0.0;
for (; (e_64758 < 5.0); (e_64758 = (e_64758 + 1.0))) {
(void)({ const Value t141980 = P14_64748; ({ const Value t141981[] = {Value((18.0 - (e_64758 * 8.0))), Value((90.0 - (e_64758 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t141980, NM(257), SITE(96251), t141981, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 66777
Value w10479(const Call& c) { (void)c;     Value a2_64875 = c[0]; 
return listed({listed({Value((num(a2_64875) * 0.8)), Value(21.0)}), listed({Value((num(a2_64875) * 1.2)), Value(27.0)})});
}
// y 66870
Value f10490(double a2_64936) { Globals& G = *now_; 
return ((a2_64936 < 0.0) ? ({ const Value t142467[] = {Value(0.0), Value(36.0), ({ const Value t142468[] = {Value(a2_64936), Value((-66.0)), Value(0.0)}; call(G.ease_223, undefined, t142468, uint32_t(3)); })}; call(G.mix3_221, undefined, t142467, uint32_t(3)); }) : ({ const Value t142469[] = {Value(38.0), Value(0.0), ({ const Value t142470[] = {Value(a2_64936), Value(24.0), Value(86.0)}; call(G.ease_223, undefined, t142470, uint32_t(3)); })}; call(G.mix3_221, undefined, t142469, uint32_t(3)); }));
}
// rockOf 67243
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_65210 = c[0]; Value a2_65211 = c[1]; Value b_65212 = c[2]; Value w_65213 = c[3]; Value h4_65214 = c[4]; Value s2_65215 = c[5]; Value t143138 = c[6]; if (t143138.undef()) t143138 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_65216 = t143138; 
Value l_65217 = Value(array());
{ double e_65218 = 0.0;
for (; (e_65218 < 26.0); (e_65218 = (e_65218 + 1.0))) {
{
double t_65219 = ({ double t143140 = (e_65218 / 26.0); (t143140 * G.TAU7_390); }); double u_65220 = std::cos(t_65219); double v_65221 = std::sin(t_65219); double k_65222 = (({ double t143142 = ({ double t143141 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_65219)), s2_65215))))); (t143141 + (0.04 * std::sin(((3.0 * t_65219) + (num(s2_65215) * 1.7))))); }); (t143142 + (0.02 * std::sin(((5.0 * t_65219) + (num(s2_65215) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_65220), 1.4) + Jpow(std::fabs(v_65221), 1.4)), 0.55));
(void)({ const Value t143143 = l_65217; ({ const Value t143144[] = {listed({add(a2_65211, Value((((u_65220 * num(w_65213)) / 2.0) * k_65222))), Value(({ Value t143146 = add(b_65212, Value((num(h4_65214) * 0.08))); Jmax(num(t143146), num(({ Value t143145 = add(b_65212, Value((num(h4_65214) / 2.0))); add(t143145, Value((((v_65221 * num(h4_65214)) / 2.0) * k_65222))); }))); }))})}; invoke(t143143, NM(2), SITE(96954), t143144, uint32_t(1)); }); });
}
} }
(void)({ const Value t143147 = P14_65210; ({ const Value t143148[] = {l_65217, q2_65216}; invoke(t143147, NM(245), SITE(96955), t143148, uint32_t(2)); }); });
(void)({ const Value t143149 = get(P14_65210, NM(128), SITE(96956)); invoke(t143149, NM(31), SITE(96957), nullptr, uint32_t(0)); });
(void)({ const Value t143150 = P14_65210; ({ const Value t143151[] = {l_65217}; invoke(t143150, NM(244), SITE(96958), t143151, uint32_t(1)); }); });
(void)({ const Value t143152 = get(P14_65210, NM(128), SITE(96959)); invoke(t143152, NM(290), SITE(96960), nullptr, uint32_t(0)); });
(void)({ const Value t143153 = P14_65210; ({ const Value t143154[] = {listed({listed({add(a2_65211, Value((num(w_65213) * 0.06))), add(b_65212, Value((num(h4_65214) * 1.02)))}), listed({add(a2_65211, Value((num(w_65213) * 0.6))), add(b_65212, Value((num(h4_65214) * 1.02)))}), listed({add(a2_65211, Value((num(w_65213) * 0.6))), b_65212}), listed({add(a2_65211, Value((num(w_65213) * 0.1))), b_65212}), listed({add(a2_65211, Value((num(w_65213) * 0.26))), add(b_65212, Value((num(h4_65214) * 0.45)))})}), Value(0.16)}; invoke(t143153, NM(250), SITE(96961), t143154, uint32_t(2)); }); });
(void)({ const Value t143155 = get(P14_65210, NM(128), SITE(96962)); invoke(t143155, NM(38), SITE(96963), nullptr, uint32_t(0)); });
return undefined;
}
// guitar 67426
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_65324 = c[0]; Value q2_65325 = c[1]; Value T4_65326 = c[2]; 
Value P14_65327 = f126(K_65324, T4_65326, undefined);
(void)({ const Value t143429[] = {P14_65327, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_65325, NM(110), SITE(97153))}; call(G.rockOf_2076, undefined, t143429, uint32_t(6)); });
(void)({ const Value t143430[] = {K_65324, q2_65325, Value(0.0), made(SHAPE(1656), {Value(1.0), TX(754), TX(753), Value(1.0), Value(2.0), TX(7791)})}; call(G.doer_2067, undefined, t143430, uint32_t(4)); });
(void)({ const Value t143431[] = {K_65324, q2_65325, Value(2.6), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143431, uint32_t(5)); });
if (less(get(get(K_65324, NM(171), SITE(97154)), NM(203), SITE(97155)), Value(0.5), 1)) {
(void)({ const Value t143432[] = {K_65324, P14_65327, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2077, undefined, t143432, uint32_t(5)); });
}
return undefined;
}
// function 67456
Value w10562(const Call& c) { (void)c;     Value a2_65344 = c[0]; 
return listed({listed({a2_65344, Value(0.3)}), listed({a2_65344, Value(2.2)})});
}
// skaters 67680
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_65472 = c[0]; Value q2_65473 = c[1]; Value T4_65474 = c[2]; 
Value P14_65475 = f126(K_65472, T4_65474, undefined);
for (Walk t143760(listed({Value((-1.0)), Value(1.0)})); t143760.next();) { Value d_65477 = t143760.now();
(void)({ const Value t143761 = P14_65475; ({ const Value t143762[] = {({ const Value t143763 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t143764[] = {Value(function(w10586, "", 1, {d_65477}, 2))}; invoke(t143763, NM(16), SITE(97366), t143764, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t143761, NM(245), SITE(97367), t143762, uint32_t(2)); }); });
}
Value g_65476 = ({ const Value t143765[] = {K_65472, Value(2.1), Value(2.4), ({ const Value t143766 = T4_65474; ({ const Value t143767[] = {Value(1.0)}; invoke(t143766, NM(126), SITE(97368), t143767, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t143765, uint32_t(4)); });
(void)({ const Value t143768 = P14_65475; ({ const Value t143769[] = {listed({listed({listed({Value((num(get(g_65476, NM(7), SITE(97369))) - 0.4)), Value(0.14)}), listed({add(get(g_65476, NM(7), SITE(97370)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_65474, NM(235), SITE(97371))))))}; invoke(t143768, NM(246), SITE(97372), t143769, uint32_t(3)); }); });
for (Walk t143770(listed({Value((-0.24)), Value(0.24)})); t143770.next();) { Value a2_65480 = t143770.now();
(void)({ const Value t143771 = P14_65475; ({ const Value t143772[] = {add(get(g_65476, NM(7), SITE(97373)), a2_65480), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t143771, NM(231), SITE(97374), t143772, uint32_t(5)); }); });
}
(void)({ const Value t143773[] = {K_65472, get(q2_65473, NM(108), SITE(97375)), ({ const Value t143774 = P14_65475; ({ const Value t143775[] = {get(g_65476, NM(7), SITE(97376))}; invoke(t143774, NM(83), SITE(97377), t143775, uint32_t(1)); }); }), ({ const Value t143776 = P14_65475; ({ const Value t143777[] = {Value(0.15)}; invoke(t143776, NM(241), SITE(97378), t143777, uint32_t(1)); }); }), get(q2_65473, NM(110), SITE(97379)), made(SHAPE(1673), {({ const Value t143778 = get(g_65476, NM(114), SITE(97380)); truthy(t143778) ? t143778 : Value(1.0); }), Value(0.88), Value(4.0), TX(2327), TX(1004)})}; call(G.manAt_2066, undefined, t143773, uint32_t(6)); });
(void)({ const Value t143779[] = {K_65472, q2_65473, Value(5.6), made(SHAPE(1674), {Value((-1.0)), Value(0.85), TX(866)}), Value(1.0)}; call(G.one4_2065, undefined, t143779, uint32_t(5)); });
(void)({ const Value t143780[] = {K_65472, q2_65473, Value((-5.4)), made(SHAPE(1668), {Value(1.0), Value(0.86), TX(623)}), Value(2.0)}; call(G.one4_2065, undefined, t143780, uint32_t(5)); });
return undefined;
}
// function 67835
Value w10601(const Call& c) { (void)c;     Value a2_65559 = c[0]; 
return listed({listed({a2_65559, Value(0.0)}), listed({Value((num(a2_65559) - 0.1)), Value(1.3)})});
}
// function 68214
Value w10648(const Call& c) { (void)c;   const double w_65812 = num(c.fn->held_()[0]);  Value e_65813 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_65812 + (num(e_65813) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_65812 + (num(e_65813) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_65812 + (num(e_65813) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_65812 + (num(e_65813) * 1.05))))))})});
}
// beehives 68301
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_65869 = c[0]; Value q2_65870 = c[1]; Value T4_65871 = c[2]; 
Value P14_65872 = f126(K_65869, T4_65871, undefined);
{ double e_65873 = 0.0;
for (; (e_65873 < 6.0); (e_65873 = (e_65873 + 1.0))) {
{
double a2_65874 = ((-3.4) + (e_65873 * 1.15)); double h4_65875 = (2.0 + double(i32(num(({ double t144748 = (e_65873 * 7.0); add(Value(t144748), get(q2_65870, NM(110), SITE(97949))); }))) & i32(1.0)));
{ double r_65876 = 0.0;
for (; (r_65876 < h4_65875); (r_65876 = (r_65876 + 1.0))) {
(void)({ const Value t144750 = P14_65872; ({ const Value t144751[] = {Value(a2_65874), Value((0.15 + (r_65876 * 0.42))), Value(0.8), Value(0.42), ({ Value t144753 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t144753, Jmod(({ double t144752 = e_65873; (t144752 + r_65876); }), 3.0)); })}; invoke(t144750, NM(82), SITE(97950), t144751, uint32_t(5)); }); });
} }
(void)({ const Value t144754 = P14_65872; ({ const Value t144755[] = {Value((a2_65874 - 0.05)), Value((0.15 + (h4_65875 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t144754, NM(82), SITE(97951), t144755, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t144756[] = {K_65869}; call(G.out5_2062, undefined, t144756, uint32_t(1)); }))) {
{
(void)({ const Value t144757[] = {K_65869, q2_65870, Value(4.6), made(SHAPE(1667), {Value((-1.0)), TX(7871), TX(7871), Value(2.0), TX(7871), TX(625)})}; call(G.one4_2065, undefined, t144757, uint32_t(4)); });
{ double e_65877 = 0.0;
for (; (e_65877 < 8.0); (e_65877 = (e_65877 + 1.0))) {
(void)({ const Value t144759 = P14_65872; ({ const Value t144760[] = {Value(({ double t144763 = ((-2.6) + (5.0 * num(({ const Value t144761[] = {Value(e_65877), Value(2.0)}; call(G.hash_224, undefined, t144761, uint32_t(2)); })))); (t144763 + (0.4 * std::sin(({ double t144762 = (num(get(K_65869, NM(123), SITE(97952))) * 3.0); (t144762 + (e_65877 * 2.0)); })))); })), Value(({ double t144766 = (1.5 + (0.7 * num(({ const Value t144764[] = {Value(e_65877), Value(3.0)}; call(G.hash_224, undefined, t144764, uint32_t(2)); })))); (t144766 + (0.3 * std::sin(({ double t144765 = (num(get(K_65869, NM(123), SITE(97953))) * 4.0); (t144765 + e_65877); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t144759, NM(231), SITE(97954), t144760, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// javelinas 68379
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value K_65914 = c[0]; Value q2_65915 = c[1]; Value T4_65916 = c[2]; 
(void)({ const Value t144918[] = {K_65914, q2_65915, TX(1299), Value((4.0 + double(i32((num(({ const Value t144919 = T4_65916; ({ const Value t144920[] = {Value(1.0)}; invoke(t144919, NM(126), SITE(98070), t144920, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1701), {listed({TX(7872), TX(7873)}), Value(0.72), TX(7874)})}; call(G.flock_2075, undefined, t144918, uint32_t(6)); });
return undefined;
}
// leg3 68664
Value f10693(double s2_66106, Value P14_66096, Value K_66093, Value i_66094, Value q2_66098) { Globals& G = *now_; 
Value o_66107 = ({ const Value t145414[] = {Value(8.0), Value(function(w10694, "", 1, {Value(s2_66106)}, 2))}; call(G.ring_2090, undefined, t145414, uint32_t(2)); }); Value n3_66108 = ({ const Value t145415[] = {Value(8.0), Value(function(w10695, "", 1, {Value(s2_66106)}, 2))}; call(G.ring_2090, undefined, t145415, uint32_t(2)); });
(void)({ const Value t145416 = P14_66096; ({ const Value t145417[] = {({ Arr* t145418 = array(2); spread(t145418, o_66107); spread(t145418, ({ const Value t145420 = ({ const Value t145419 = n3_66108; invoke(t145419, NM(211), SITE(98369), nullptr, uint32_t(0)); }); invoke(t145420, NM(201), SITE(98370), nullptr, uint32_t(0)); })); Value{t145418}; }), ({ const Value t145421 = K_66093; ({ const Value t145422[] = {({ const Value t145423 = K_66093; ({ const Value t145424[] = {({ const Value t145425 = K_66093; ({ const Value t145426[] = {get(i_66094, NM(108), SITE(98371)), ({ const Value t145427 = get(K_66093, NM(171), SITE(98372)); ({ const Value t145428[] = {q2_66098}; invoke(t145427, NM(267), SITE(98373), t145428, uint32_t(1)); }); })}; invoke(t145425, NM(284), SITE(98374), t145426, uint32_t(2)); }); }), get(get(K_66093, NM(171), SITE(98375)), NM(78), SITE(98376)), Value(0.3)}; invoke(t145423, NM(234), SITE(98377), t145424, uint32_t(3)); }); }), Value(0.34)}; invoke(t145421, NM(233), SITE(98378), t145422, uint32_t(2)); }); }), Value(false)}; invoke(t145416, NM(245), SITE(98379), t145417, uint32_t(3)); }); });
(void)({ const Value t145429 = P14_66096; ({ const Value t145430[] = {o_66107, n3_66108, Value(9.0), q2_66098, Value(1.0)}; invoke(t145429, NM(256), SITE(98380), t145430, uint32_t(5)); }); });
return undefined;
}
// species 69567
Value w10747(const Call& c) { (void)c;     Value r_66409 = c[0]; 
return (less(r_66409, Value(0.4), 0) ? listed({TX(7531), Value(0.8), Value(2.0)}) : (less(r_66409, Value(0.6), 0) ? listed({TX(7533), Value(0.6), Value(1.4)}) : (less(r_66409, Value(0.74), 0) ? listed({TX(7898), Value(2.2), Value(4.0)}) : (less(r_66409, Value(0.86), 0) ? listed({TX(7532), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// quiver 69907
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66630 = c[0]; 
Value L3_66632 = Value(array()); Value W8_66633 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t146451(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t146451.next();) { Value d_66646 = t146451.now();
(void)f10786(0.0, 0.46, (num(d_66646) * 0.5), 0.19, 2.0, W8_66633, L3_66632, s2_66630);
}
return ({ const Value t146452[] = {L3_66632, W8_66633}; call(G.many2_2115, undefined, t146452, uint32_t(2)); });
}
// parasol 70262
Value w10839(const Call& c) { Globals& G = *now_; (void)c;     Value K_66789 = c[0]; Value P14_66790 = c[1]; Value x_66791 = c[2]; Value col_66792 = c[3]; 
(void)({ const Value t146676 = P14_66790; ({ const Value t146677[] = {listed({listed({listed({x_66791, Value(0.0)}), listed({x_66791, Value(2.2)})})}), get(K_66789, NM(239), SITE(99004)), Value(1.2)}; invoke(t146676, NM(246), SITE(99005), t146677, uint32_t(3)); }); });
(void)({ const Value t146678 = P14_66790; ({ const Value t146679[] = {listed({listed({Value((num(x_66791) - 1.2)), Value(1.9)}), listed({Value((num(x_66791) - 0.7)), Value(2.3)}), listed({x_66791, Value(2.45)}), listed({add(x_66791, Value(0.7)), Value(2.3)}), listed({add(x_66791, Value(1.2)), Value(1.9)})}), col_66792}; invoke(t146678, NM(245), SITE(99006), t146679, uint32_t(2)); }); });
(void)({ const Value t146680 = P14_66790; ({ const Value t146681[] = {listed({listed({Value((num(x_66791) - 0.4)), Value(1.92)}), listed({Value((num(x_66791) - 0.25)), Value(2.38)}), listed({x_66791, Value(2.45)}), listed({add(x_66791, Value(0.25)), Value(2.38)}), listed({add(x_66791, Value(0.4)), Value(1.92)})}), ({ const Value t146682 = K_66789; ({ const Value t146683[] = {G.WHITE10_2146, Value(0.55)}; invoke(t146682, NM(233), SITE(99007), t146683, uint32_t(2)); }); }), Value(false)}; invoke(t146680, NM(245), SITE(99008), t146681, uint32_t(3)); }); });
return undefined;
}
// van 70275
Value w10841(const Call& c) { (void)c;     Value K_66806 = c[0]; Value q2_66807 = c[1]; Value o_66808 = c[2]; 
return ({ const Value t146696 = K_66806; ({ const Value t146697[] = {({ Obj* t146698 = object(6); t146698->put(NM(114), Value(1.0)); t146698->put(NM(167), Value(0.0)); t146698->put(NM(543), Value(0.0)); t146698->put(NM(852), Value(1.0)); t146698->put(NM(540), Value(true)); copyInto(t146698, o_66808); Value{t146698}; }), get(q2_66807, NM(108), SITE(99013)), get(get(K_66806, NM(119), SITE(99014)), NM(40), SITE(99015))}; invoke(t146696, NM(1473), SITE(99016), t146697, uint32_t(3)); }); });
}
// tortoises 70411
Value w10880(const Call& c) { (void)c;     Value K_66944 = c[0]; Value q2_66945 = c[1]; Value T4_66946 = c[2]; 
double u_66947 = ({ double t146926 = (num(get(K_66944, NM(123), SITE(99153))) * 0.02); (t146926 + (num(({ const Value t146924 = T4_66946; ({ const Value t146925[] = {Value(1.0)}; invoke(t146924, NM(126), SITE(99154), t146925, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t146927 = K_66944; ({ const Value t146928[] = {TX(1022), add(get(q2_66945, NM(77), SITE(99155)), Value((2.4 * std::sin(u_66947)))), get(q2_66945, NM(108), SITE(99156)), made(SHAPE(1721), {Value(((std::cos(u_66947) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_66944, NM(123), SITE(99157))) * 0.06)), Value(1.25)})}; invoke(t146927, NM(944), SITE(99158), t146928, uint32_t(4)); }); });
return undefined;
}
// function 70531
Value w10899(const Call& c) { (void)c;   const Value K_67049 = c.fn->held_()[0]; const Value q2_67050 = c.fn->held_()[1];   
(void)({ const Value t147245 = K_67049; ({ const Value t147246[] = {add(get(q2_67050, NM(77), SITE(99357)), Value(7.0)), get(q2_67050, NM(108), SITE(99358)), ({ Obj* t147247 = object(4); copyInto(t147247, ({ const Value t147248 = K_67049; ({ const Value t147249[] = {get(q2_67050, NM(110), SITE(99359))}; invoke(t147248, NM(353), SITE(99360), t147249, uint32_t(1)); }); })); t147247->put(NM(135), Value(0.74)); t147247->put(NM(57), TX(934)); t147247->put(NM(114), Value((-1.0))); Value{t147247}; })}; invoke(t147245, NM(125), SITE(99361), t147246, uint32_t(3)); }); });
return undefined;
}
// ferry 71229
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_67512 = c[0]; Value i_67513 = c[1]; Value T4_67514 = c[2]; 
if (!truthy(({ const Value t148729[] = {K_67512, i_67513, Value((-230.0)), Value(230.0)}; call(G.wide2_2179, undefined, t148729, uint32_t(4)); }))) {
return undefined;
}
double t_67515 = Jmod(num(({ double t148732 = (num(get(K_67512, NM(123), SITE(100355))) / 130.0); add(Value(t148732), ({ const Value t148730 = T4_67514; ({ const Value t148731[] = {Value(1.0)}; invoke(t148730, NM(126), SITE(100356), t148731, uint32_t(1)); }); })); })), 2.0); Value u_67516 = ({ const Value t148733[] = {Value(((t_67515 < 1.0) ? t_67515 : (2.0 - t_67515))), Value(0.06), Value(0.94)}; call(G.ease_223, undefined, t148733, uint32_t(3)); }); double a2_67517 = ((num(u_67516) - 0.5) * 380.0); Value y_67518 = ({ const Value t148734 = K_67512; ({ const Value t148735[] = {Value(G.RIVER2_2187), get(i_67513, NM(108), SITE(100357))}; invoke(t148734, NM(297), SITE(100358), t148735, uint32_t(2)); }); }); Value P14_67519 = ({ const Value t148736[] = {K_67512, ({ const Value t148737 = K_67512; ({ const Value t148738[] = {add(get(i_67513, NM(77), SITE(100359)), Value(a2_67517)), get(i_67513, NM(108), SITE(100360))}; invoke(t148737, NM(296), SITE(100361), t148738, uint32_t(2)); }); }), y_67518, get(T4_67514, NM(235), SITE(100362)), get(T4_67514, NM(48), SITE(100363))}; call(G.pen4_1889, undefined, t148736, uint32_t(5)); });
(void)({ const Value t148739[] = {K_67512, ({ const Value t148740 = P14_67519; ({ const Value t148741[] = {Value(0.0)}; invoke(t148740, NM(83), SITE(100364), t148741, uint32_t(1)); }); }), add(y_67518, Value(2.0)), Value((10.0 * num(get(T4_67514, NM(235), SITE(100365))))), Value(3.0)}; call(G.ripple_2185, undefined, t148739, uint32_t(5)); });
(void)({ const Value t148742 = P14_67519; ({ const Value t148743[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t148744 = T4_67514; ({ const Value t148745[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t148744, NM(240), SITE(100366), t148745, uint32_t(1)); }); })}; invoke(t148742, NM(245), SITE(100367), t148743, uint32_t(2)); }); });
for (Walk t148746(listed({listed({TX(1051), Value((-4.6)), TX(7738)}), listed({TX(1287), Value(2.2), TX(7967)})})); t148746.next();) { const Value t148747 = listOf(t148746.now()); Value k_67520 = element(t148747, 0.0); Value x_67521 = element(t148747, 1.0); Value c2_67522 = element(t148747, 2.0);
(void)({ const Value t148748 = K_67512; ({ const Value t148749[] = {made(SHAPE(1746), {k_67520, add(add(get(i_67513, NM(77), SITE(100368)), Value(a2_67517)), x_67521), Value(1.0), Value(0.0), Value(5.0), c2_67522, Value(0.0), Value(1.0), Value(true), (equal(k_67520, TX(1051)) ? TX(7971) : TX(7968))}), get(i_67513, NM(108), SITE(100369)), Value(function(w10985, "", 0, {}, 2))}; invoke(t148748, NM(1473), SITE(100370), t148749, uint32_t(3)); }); });
}
(void)({ const Value t148750 = P14_67519; ({ const Value t148751[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t148752 = T4_67514; ({ const Value t148753[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t148752, NM(240), SITE(100371), t148753, uint32_t(1)); }); })}; invoke(t148750, NM(82), SITE(100372), t148751, uint32_t(5)); }); });
(void)({ const Value t148754 = P14_67519; ({ const Value t148755[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148756 = T4_67514; ({ const Value t148757[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t148756, NM(240), SITE(100373), t148757, uint32_t(1)); }); })}; invoke(t148754, NM(82), SITE(100374), t148755, uint32_t(5)); }); });
(void)({ const Value t148758 = P14_67519; ({ const Value t148759[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148760 = K_67512; ({ const Value t148761[] = {G.WARM10_2147, Value((0.85 * num(({ const Value t148762[] = {K_67512, get(i_67513, NM(106), SITE(100375))}; call(G.lamp4_2142, undefined, t148762, uint32_t(2)); }))))}; invoke(t148760, NM(233), SITE(100376), t148761, uint32_t(2)); }); }), Value(false)}; invoke(t148758, NM(82), SITE(100377), t148759, uint32_t(6)); }); });
(void)({ const Value t148763 = P14_67519; ({ const Value t148764[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_67514, NM(48), SITE(100378)), Value(0.9)}; invoke(t148763, NM(246), SITE(100379), t148764, uint32_t(3)); }); });
return undefined;
}
// function 71573
Value w11015(const Call& c) { (void)c;     Value a2_67732 = c[0]; 
return listed({listed({a2_67732, Value(0.4)}), listed({add(a2_67732, Value(0.4)), Value(4.6)})});
}
// function 72131
Value w11050(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67869 = c.fn->held_()[0];  Value X_67878 = c[0]; Value z_67879 = c[1]; Value o_67880 = c[2]; 
return ({ const Value t149851[] = {K_67869, null, Value(function(w11051, "", 1, {X_67878, z_67879, o_67880}, 2))}; call(G.alive_1679, undefined, t149851, uint32_t(3)); });
}
// kiosk 72423
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67993 = c[0]; 
const Value t150165 = S37_67993; needObject(t150165); Value P14_67994 = get(t150165, NM(630), SITE(101298)); Value mat5_67995 = get(t150165, NM(240), SITE(101299)); Value K_67996 = get(t150165, NM(986), SITE(101300)); Value q2_67997 = ({ Value t150166 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t150166, double(i32(num(get(S37_67993, NM(110), SITE(101301)))) & i32(3.0))); }); double w_67998 = 2.3;
(void)({ const Value t150167 = P14_67994; ({ const Value t150168[] = {Value(((-w_67998) / 2.0)), Value(0.08), Value(w_67998), Value(2.3), ({ const Value t150169[] = {q2_67997}; call(mat5_67995, undefined, t150169, uint32_t(1)); })}; invoke(t150167, NM(82), SITE(101302), t150168, uint32_t(5)); }); });
(void)({ const Value t150170 = P14_67994; ({ const Value t150171[] = {Value((((-w_67998) / 2.0) + 0.25)), Value(1.0), Value((w_67998 - 0.5)), Value(0.85), ({ const Value t150172 = K_67996; ({ const Value t150173[] = {({ const Value t150174 = K_67996; ({ const Value t150175[] = {({ const Value t150176 = get(K_67996, NM(171), SITE(101303)); ({ const Value t150177[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t150176, NM(267), SITE(101304), t150177, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t150178 = (0.75 * num(get(S37_67993, NM(204), SITE(101305)))); (t150178 * (0.3 + (0.7 * num(get(S37_67993, NM(922), SITE(101306)))))); }))}; invoke(t150174, NM(234), SITE(101307), t150175, uint32_t(3)); }); })}; invoke(t150172, NM(233), SITE(101308), t150173, uint32_t(1)); }); })}; invoke(t150170, NM(82), SITE(101309), t150171, uint32_t(5)); }); });
(void)({ const Value t150179 = P14_67994; ({ const Value t150180[] = {listed({listed({Value((((-w_67998) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_67998) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_67998 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_67998 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t150181[] = {({ const Value t150182 = q2_67997; ({ const Value t150183[] = {Value(function(w11091, "", 1, {}, 2))}; invoke(t150182, NM(16), SITE(101310), t150183, uint32_t(1)); }); })}; call(mat5_67995, undefined, t150181, uint32_t(1)); })}; invoke(t150179, NM(245), SITE(101311), t150180, uint32_t(2)); }); });
(void)({ const Value t150184 = P14_67994; ({ const Value t150185[] = {Value((((-w_67998) / 2.0) - 0.1)), Value(2.36), Value((w_67998 + 0.2)), Value(0.5), ({ const Value t150186[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_67995, undefined, t150186, uint32_t(1)); })}; invoke(t150184, NM(82), SITE(101312), t150185, uint32_t(5)); }); });
(void)({ const Value t150187 = P14_67994; ({ const Value t150188[] = {(less(({ const Value t150189 = S37_67993; ({ const Value t150190[] = {Value(5.0)}; invoke(t150189, NM(126), SITE(101313), t150190, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8024) : TX(8025)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t150191 = K_67996; ({ const Value t150192[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t150191, NM(233), SITE(101314), t150192, uint32_t(2)); }); })}; invoke(t150187, NM(37), SITE(101315), t150188, uint32_t(5)); }); });
if (truthy(get(S37_67993, NM(30), SITE(101316)))) {
(void)({ const Value t150193 = P14_67994; ({ const Value t150194[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t150195[] = {S37_67993, Value(0.2)}; call(G.K__2207, undefined, t150195, uint32_t(2)); }), Value(0.7)}; invoke(t150193, NM(246), SITE(101317), t150194, uint32_t(3)); }); });
}
(void)({ const Value t150196 = S37_67993; ({ const Value t150197[] = {Value(function(w11092, "", 0, {K_67996, S37_67993}, 2))}; invoke(t150196, NM(1032), SITE(101318), t150197, uint32_t(1)); }); });
(void)({ const Value t150198[] = {S37_67993, Value(2.1), q2_67997, made(SHAPE(1123), {Value(1.1)})}; call(G.sunshade_6258, undefined, t150198, uint32_t(4)); });
(void)({ const Value t150199 = S37_67993; ({ const Value t150200[] = {Value(0.0), Value(1.8)}; invoke(t150199, NM(1545), SITE(101319), t150200, uint32_t(2)); }); });
return undefined;
}
// box 72836
Value w11143(const Call& c) { (void)c; Value self = c.self;    Value a2_68164 = c[0]; Value b_68165 = c[1]; Value w_68166 = c[2]; Value h4_68167 = c[3]; Value f3_68168 = c[4]; Value s2_68169 = c[5]; 
(void)({ const Value t150712 = self; ({ const Value t150713[] = {listed({listed({a2_68164, b_68165}), listed({add(a2_68164, w_68166), b_68165}), listed({add(a2_68164, w_68166), add(b_68165, h4_68167)}), listed({a2_68164, add(b_68165, h4_68167)})}), f3_68168, s2_68169}; invoke(t150712, NM(245), SITE(101624), t150713, uint32_t(3)); }); });
return undefined;
}
// street2 73797
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_68448 = c[0]; Value i_68449 = c[1]; Value T4_68450 = c[2]; Value w_68451 = c[3]; Value t151209 = c[4]; if (t151209.undef()) t151209 = Value(1.0); Value dir_68452 = t151209; 
Value y_68453 = (truthy(({ const Value t151217 = get(({ const Value t151215 = get(K_68448, NM(119), SITE(101886)); ({ const Value t151216[] = {get(i_68449, NM(77), SITE(101887)), Value(12.0)}; invoke(t151215, NM(53), SITE(101888), t151216, uint32_t(2)); }); }), NM(99), SITE(101889)); !truthy(t151217) ? t151217 : Value(less(get(i_68449, NM(108), SITE(101890)), Value(90.0), 0)); })) ? Value(({ Value t151214 = get(T4_68450, NM(8), SITE(101879)); Jmin(num(t151214), num(({ const Value t151210 = K_68448; ({ const Value t151211[] = {({ const Value t151212 = get(K_68448, NM(119), SITE(101880)); ({ const Value t151213[] = {get(i_68449, NM(77), SITE(101881))}; invoke(t151212, NM(40), SITE(101882), t151213, uint32_t(1)); }); }), get(i_68449, NM(108), SITE(101883))}; invoke(t151210, NM(297), SITE(101884), t151211, uint32_t(2)); }); }))); })) : get(T4_68450, NM(8), SITE(101885))); Value P14_68454 = ({ const Value t151218[] = {K_68448, get(T4_68450, NM(83), SITE(101891)), add(y_68453, Value(1.0)), get(T4_68450, NM(235), SITE(101892)), get(T4_68450, NM(48), SITE(101893)), dir_68452}; call(G.pen5_2238, undefined, t151218, uint32_t(6)); });
if (less(y_68453, Value((num(get(T4_68450, NM(8), SITE(101894))) - 1.0)), 0)) {
(void)({ const Value t151219 = P14_68454; ({ const Value t151220[] = {Value((-num(w_68451))), Value((-7.0)), Value((num(w_68451) * 2.0)), Value(7.05), ({ const Value t151222 = ({ const Value t151221[] = {K_68448}; call(G.near6_2235, undefined, t151221, uint32_t(1)); }); ({ const Value t151223[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t151222, undefined, t151223, uint32_t(1)); }); }), Value(false)}; invoke(t151219, NM(82), SITE(101895), t151220, uint32_t(6)); }); });
}
return P14_68454;
}
// monks 74671
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_69094 = c[0]; Value q2_69095 = c[1]; Value T4_69096 = c[2]; 
double n3_69097 = (4.0 + double(i32((num(({ const Value t153256 = T4_69096; ({ const Value t153257[] = {Value(1.0)}; invoke(t153256, NM(126), SITE(103217), t153257, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_69098 = (less(({ const Value t153258 = T4_69096; ({ const Value t153259[] = {Value(2.0)}; invoke(t153258, NM(126), SITE(103218), t153259, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69099 = (Jmod(({ double t153262 = (num(get(K_69094, NM(123), SITE(103219))) * 0.8); (t153262 + (num(({ const Value t153260 = T4_69096; ({ const Value t153261[] = {Value(3.0)}; invoke(t153260, NM(126), SITE(103220), t153261, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t153263 = K_69094; ({ const Value t153264[] = {get(q2_69095, NM(77), SITE(103221)), add(get(q2_69095, NM(108), SITE(103222)), Value(0.8)), ({ Obj* t153265 = object(3); copyInto(t153265, ({ const Value t153266 = K_69094; ({ const Value t153267[] = {get(q2_69095, NM(110), SITE(103223))}; invoke(t153266, NM(353), SITE(103224), t153267, uint32_t(1)); }); })); t153265->put(NM(113), TX(657)); t153265->put(NM(114), Value((-dir_69098))); Value{t153265}; })}; invoke(t153263, NM(125), SITE(103225), t153264, uint32_t(3)); }); });
{ double j_69100 = 0.0;
for (; (j_69100 < n3_69097); (j_69100 = (j_69100 + 1.0))) {
{
Value X_69101 = ({ Value t153269 = get(q2_69095, NM(77), SITE(103226)); add(t153269, Value((dir_69098 * (u_69099 - (j_69100 * 1.5))))); }); double k_69102 = ((j_69100 > (n3_69097 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t153270 = K_69094; ({ const Value t153271[] = {X_69101, get(q2_69095, NM(108), SITE(103227)), made(SHAPE(1770), {TX(8047), TX(8048), TX(8049), Value(((u_69099 * 4.0) + j_69100)), Value(dir_69098), Value(k_69102)})}; invoke(t153270, NM(125), SITE(103228), t153271, uint32_t(3)); }); });
const Value t153273 = listOf(({ const Value t153272[] = {K_69094, X_69101, get(q2_69095, NM(108), SITE(103229))}; call(G.foot4_2280, undefined, t153272, uint32_t(3)); })); Value x_69103 = element(t153273, 0.0); Value y_69104 = element(t153273, 1.0); Value m3_69105 = element(t153273, 2.0); Value P14_69106 = ({ const Value t153274[] = {K_69094, x_69103, y_69104, Value((num(m3_69105) * k_69102)), get(T4_69096, NM(239), SITE(103230)), Value(dir_69098)}; call(G.pen5_2238, undefined, t153274, uint32_t(6)); });
if (less(m3_69105, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153275 = P14_69106; ({ const Value t153276[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_69099 * 4.0) + j_69100)))))})}), ({ const Value t153277 = T4_69096; ({ const Value t153278[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t153277, NM(161), SITE(103231), t153278, uint32_t(1)); }); })}; invoke(t153275, NM(245), SITE(103232), t153276, uint32_t(2)); }); });
(void)({ const Value t153279 = P14_69106; ({ const Value t153280[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t153281 = K_69094; ({ const Value t153282[] = {G.BLACK11_2230, Value(0.25)}; invoke(t153281, NM(233), SITE(103233), t153282, uint32_t(2)); }); }), Value(0.8)}; invoke(t153279, NM(246), SITE(103234), t153280, uint32_t(3)); }); });
(void)({ const Value t153283 = P14_69106; ({ const Value t153284[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t153285 = T4_69096; ({ const Value t153286[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t153285, NM(161), SITE(103235), t153286, uint32_t(1)); }); }), Value(true)}; invoke(t153283, NM(231), SITE(103236), t153284, uint32_t(5)); }); });
}
} }
return undefined;
}
// fronts8 76066
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_69546 = c[0]; 
Value t_69547 = ({ const Value t154386 = get(K_69546, NM(197), SITE(104000)); ({ const Value t154387[] = {Value(function(w11326, "", 1, {K_69546}, 2))}; invoke(t154386, NM(355), SITE(104001), t154387, uint32_t(1)); }); }); Value look7_69548 = ({ const Value t154390 = t_69547; !truthy(t154390) ? t154390 : get(({ const Value t154388[] = {K_69546, Value((num(({ Value t154389 = get(t_69547, NM(77), SITE(104002)); add(t154389, get(t_69547, NM(75), SITE(104003))); })) / 2.0))}; call(G.region_2312, undefined, t154388, uint32_t(2)); }), NM(91), SITE(104004)); });
if (equal(look7_69548, TX(39))) {
(void)f2811(K_69546);
} else {
if (equal(look7_69548, TX(156))) {
(void)f2829(K_69546);
} else {
(void)({ const Value t154391 = G.view5_2299; ({ const Value t154392[] = {K_69546}; invoke(t154391, NM(1365), SITE(104005), t154392, uint32_t(1)); }); });
}
}
return undefined;
}
// function 77220
Value w11431(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70388 = c.fn->held_()[0];  Value j_70392 = c[0]; 
return Value(less(({ const Value t156906[] = {sd_70388, Value(2510.0), j_70392}; call(G.hash_224, undefined, t156906, uint32_t(3)); }), Value(0.9), 0));
}
// function 77220
Value w11432(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70388 = c.fn->held_()[0]; const double G16_70390 = num(c.fn->held_()[1]);  Value j_70393 = c[0]; 
return listed({Value((num(({ Value t156908 = add(j_70393, Value(0.5)); add(t156908, Value((0.3 * (num(({ const Value t156907[] = {sd_70388, Value(2511.0), j_70393}; call(G.hash_224, undefined, t156907, uint32_t(3)); })) - 0.5)))); })) * G16_70390)), Value((2500.0 + (1300.0 * num(({ const Value t156909[] = {sd_70388, Value(2512.0), j_70393}; call(G.hash_224, undefined, t156909, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t156910[] = {sd_70388, Value(2513.0), j_70393}; call(G.hash_224, undefined, t156910, uint32_t(3)); })))))});
}
// caravan 78448
Value w11521(const Call& c) { Globals& G = *now_; (void)c;     Value K_71020 = c[0]; Value q2_71021 = c[1]; Value T4_71022 = c[2]; 
double dir_71023 = (less(({ const Value t158813 = T4_71022; ({ const Value t158814[] = {Value(1.0)}; invoke(t158813, NM(126), SITE(106615), t158814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158816 = listOf(({ const Value t158815[] = {K_71020, T4_71022, Value(0.9), Value(36.0)}; call(G.pace2_2375, undefined, t158815, uint32_t(4)); })); Value u_71024 = element(t158816, 0.0); Value a2_71025 = element(t158816, 1.0); double n3_71026 = (3.0 + double(i32((num(({ const Value t158817 = T4_71022; ({ const Value t158818[] = {Value(2.0)}; invoke(t158817, NM(126), SITE(106616), t158818, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_71027 = get(T4_71022, NM(161), SITE(106617));
(void)({ const Value t158819[] = {K_71020, a2_71025, Value(function(w11522, "", 0, {K_71020, q2_71021, Value(dir_71023), u_71024, Value(n3_71026), T4_71022, f3_71027}, 2))}; call(G.faded_2376, undefined, t158819, uint32_t(3)); });
return undefined;
}
// table7 79962
Value w11615(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71347 = c[0]; Value x_71348 = c[1]; Value e_71349 = c[2]; 
const Value t159384 = S37_71347; needObject(t159384); Value P14_71350 = get(t159384, NM(630), SITE(106948)); Value mat5_71351 = get(t159384, NM(240), SITE(106949)); Value q2_71352 = ({ const Value t159385[] = {({ Value t159386 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t159386, Jmod(num(add(get(S37_71347, NM(110), SITE(106950)), e_71349)), 3.0)); })}; call(mat5_71351, undefined, t159385, uint32_t(1)); });
(void)({ const Value t159387 = P14_71350; ({ const Value t159388[] = {Value((num(x_71348) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_71352}; invoke(t159387, NM(82), SITE(106951), t159388, uint32_t(5)); }); });
(void)({ const Value t159389 = P14_71350; ({ const Value t159390[] = {listed({listed({listed({Value((num(x_71348) - 0.34)), Value(0.0)}), listed({Value((num(x_71348) - 0.34)), Value(0.42)})}), listed({listed({add(x_71348, Value(0.34)), Value(0.0)}), listed({add(x_71348, Value(0.34)), Value(0.42)})})}), q2_71352, Value(1.1)}; invoke(t159389, NM(246), SITE(106952), t159390, uint32_t(3)); }); });
if (truthy(get(S37_71347, NM(30), SITE(106953)))) {
{
(void)({ const Value t159391 = P14_71350; ({ const Value t159392[] = {Value((num(x_71348) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t159393[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_71351, undefined, t159393, uint32_t(1)); }), Value(false)}; invoke(t159391, NM(82), SITE(106954), t159392, uint32_t(6)); }); });
(void)({ const Value t159394 = P14_71350; ({ const Value t159395[] = {add(x_71348, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t159396[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_71351, undefined, t159396, uint32_t(1)); }), Value(false)}; invoke(t159394, NM(231), SITE(106955), t159395, uint32_t(5)); }); });
}
}
(void)({ const Value t159397[] = {S37_71347, Value((num(x_71348) - 0.72)), Value((num(e_71349) * 2.0)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.sit_2414, undefined, t159397, uint32_t(4)); });
if (less(({ const Value t159398 = S37_71347; ({ const Value t159399[] = {add(Value(20.0), e_71349)}; invoke(t159398, NM(126), SITE(106956), t159399, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t159400[] = {S37_71347, add(x_71348, Value(0.72)), Value(((num(e_71349) * 2.0) + 1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.sit_2414, undefined, t159400, uint32_t(4)); });
}
return undefined;
}
// function 81290
Value w11727(const Call& c) { (void)c;     Value p_71713 = c[0]; 
return ({ const Value t160255 = Value(((Jround((num(p_71713) * 250.0)) * 50.0) / 1000.0)); ({ const Value t160256[] = {Value(3.0)}; invoke(t160255, NM(174), SITE(107429), t160256, uint32_t(1)); }); });
}
// function 82802
Value w11845(const Call& c) { (void)c;     Value __72541 = c[0]; Value e_72542 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_72542) * 0.175))), Value((1.6 - (num(e_72542) * 0.025)))}), listed({Value(((-0.7) + (num(e_72542) * 0.175))), Value((2.5 - (num(e_72542) * 0.025)))})});
}
// springs 83814
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value X_73155 = c[0]; Value z_73156 = c[1]; Value base10_73157 = c[2]; Value k_73158 = c[3]; Value sd_73159 = c[4]; 
double up6_73160 = Jmax(0.0, (num(base10_73157) - 5.5)); Value n3_73161 = ({ const Value t164371[] = {sd_73159, k_73158, X_73155, z_73156}; call(G.roll3_2551, undefined, t164371, uint32_t(4)); });
if (less(z_73156, Value(58.0), 0)) {
return Value(((G.RUN_2566 + up6_73160) + 0.45));
}
if (less(z_73156, Value(82.0), 0)) {
return Value(((G.RUN_2566 + up6_73160) - 1.6));
}
return Value(({ double t164375 = ({ double t164374 = ({ double t164373 = ((G.RUN_2566 + up6_73160) + 1.1); (t164373 + ({ double t164372 = (Jmin((num(z_73156) - 82.0), 900.0) * 0.008); (t164372 * num(add(Value(1.0), n3_73161))); })); }); (t164374 + (1.2 * num(n3_73161))); }); (t164375 + (less(z_73156, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_73161))) : 0.0)); }));
}
// cabin 84351
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value K_73178 = c[0]; Value P14_73179 = c[1]; Value a2_73180 = c[2]; Value y_73181 = c[3]; Value w_73182 = c[4]; Value h4_73183 = c[5]; Value wall4_73184 = c[6]; Value roof4_73185 = c[7]; Value i_73186 = c[8]; Value t164401 = c[9]; if (t164401.undef()) t164401 = Value(object()); Value o_73187 = t164401; 
(void)({ const Value t164402 = P14_73179; ({ const Value t164403[] = {a2_73180, y_73181, w_73182, h4_73183, wall4_73184}; invoke(t164402, NM(82), SITE(109963), t164403, uint32_t(5)); }); });
if (truthy(get(o_73187, NM(545), SITE(109964)))) {
(void)({ const Value t164404 = P14_73179; ({ const Value t164405[] = {listed({listed({Value((num(a2_73180) - 0.6)), Value((num(add(y_73181, h4_73183)) - 0.1))}), listed({add(a2_73180, Value((num(w_73182) * 0.24))), ({ Value t164406 = add(y_73181, h4_73183); add(t164406, get(o_73187, NM(545), SITE(109965))); })}), listed({add(a2_73180, Value((num(w_73182) * 0.76))), ({ Value t164407 = add(y_73181, h4_73183); add(t164407, get(o_73187, NM(545), SITE(109966))); })}), listed({add(add(a2_73180, w_73182), Value(0.6)), Value((num(add(y_73181, h4_73183)) - 0.1))})}), roof4_73185}; invoke(t164404, NM(245), SITE(109967), t164405, uint32_t(2)); }); });
} else {
(void)({ const Value t164408 = P14_73179; ({ const Value t164409[] = {listed({listed({Value((num(a2_73180) - 0.6)), Value((num(add(y_73181, h4_73183)) - 0.1))}), listed({add(a2_73180, Value((num(w_73182) / 2.0))), ({ Value t164411 = add(y_73181, h4_73183); add(t164411, ({ const Value t164410 = get(o_73187, NM(632), SITE(109968)); truthy(t164410) ? t164410 : Value(2.4); })); })}), listed({add(add(a2_73180, w_73182), Value(0.6)), Value((num(add(y_73181, h4_73183)) - 0.1))})}), roof4_73185}; invoke(t164408, NM(245), SITE(109969), t164409, uint32_t(2)); }); });
}
{ double e_73188 = 0.0;
for (; ({ double t164414 = e_73188; less(Value(t164414), ({ const Value t164413 = get(o_73187, NM(115), SITE(109970)); truthy(t164413) ? t164413 : Value(2.0); }), 0); }); (e_73188 = (e_73188 + 1.0))) {
(void)({ const Value t164415 = P14_73179; ({ const Value t164416[] = {Value((num(add(a2_73180, Value(({ double t164418 = (num(w_73182) * (e_73188 + 0.5)); (t164418 / num(({ const Value t164417 = get(o_73187, NM(115), SITE(109971)); truthy(t164417) ? t164417 : Value(2.0); }))); })))) - 0.6)), add(y_73181, Value((num(h4_73183) * 0.32))), Value(1.2), Value((num(h4_73183) * 0.42)), ({ const Value t164419[] = {K_73178, ({ const Value t164420[] = {i_73186, Value(e_73188), Value(double(i32((num(a2_73180) * 3.0)) | i32(0.0)))}; call(G.hash_224, undefined, t164420, uint32_t(3)); })}; call(G.pane3_2237, undefined, t164419, uint32_t(2)); })}; invoke(t164415, NM(82), SITE(109972), t164416, uint32_t(5)); }); });
} }
return undefined;
}
// wallart 84608
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value K_73370 = c[0]; Value i_73371 = c[1]; Value T4_73372 = c[2]; 
Value P14_73373 = ({ const Value t165014[] = {K_73370, i_73371, T4_73372}; call(G.PT3_2541, undefined, t165014, uint32_t(3)); }); Value mat5_73374 = ({ const Value t165015[] = {K_73370}; call(G.near6_2235, undefined, t165015, uint32_t(1)); }); double k_73375 = Jmod(num(get(i_73371, NM(106), SITE(110309))), 3.0); Value bg_73376 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_73375);
(void)({ const Value t165016 = P14_73373; ({ const Value t165017[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t165018[] = {bg_73376}; call(mat5_73374, undefined, t165018, uint32_t(1)); })}; invoke(t165016, NM(82), SITE(110310), t165017, uint32_t(5)); }); });
(void)({ const Value t165019 = P14_73373; ({ const Value t165020[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t165021[] = {G.CREAM3_2539}; call(mat5_73374, undefined, t165021, uint32_t(1)); })}; invoke(t165019, NM(82), SITE(110311), t165020, uint32_t(5)); }); });

(void)({ const Value t165022 = P14_73373; ({ Arr* t165023 = array(2); t165023->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t165023, f11979(({ const Value t165024 = K_73370; ({ const Value t165025[] = {bg_73376, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t165024, NM(234), SITE(110312), t165025, uint32_t(3)); }); }), false, mat5_73374)); const Value t165023r = invoke(t165022, NM(245), SITE(110313), t165023->a, uint32_t(t165023->n)); keep(t165023); t165023r; }); });
(void)({ const Value t165026 = P14_73373; ({ Arr* t165027 = array(4); t165027->push(Value(12.0)); t165027->push(Value(4.6)); t165027->push(Value(1.7)); spread(t165027, f11979(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_73374)); const Value t165027r = invoke(t165026, NM(231), SITE(110314), t165027->a, uint32_t(t165027->n)); keep(t165027); t165027r; }); });
for (Walk t165028(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t165028.next();) { const Value t165029 = listOf(t165028.now()); Value x_73380 = element(t165029, 0.0); Value h4_73381 = element(t165029, 1.0);
(void)({ double t165031 = double(i32(num(add(get(i_73371, NM(106), SITE(110315)), x_73380))) & i32(1023.0)); f2910(K_73370, P14_73373, x_73380, h4_73381, Value(t165031), ({ const Value t165030[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_73374, undefined, t165030, uint32_t(1)); }), undefined); });
}
(void)({ const Value t165032 = P14_73373; ({ Arr* t165033 = array(4); t165033->push(Value((-4.4))); t165033->push(Value(5.2)); t165033->push(Value(1.0)); spread(t165033, f11979(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_73374)); const Value t165033r = invoke(t165032, NM(231), SITE(110316), t165033->a, uint32_t(t165033->n)); keep(t165033); t165033r; }); });
(void)({ const Value t165034 = P14_73373; ({ Arr* t165035 = array(2); t165035->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t165035, f11979(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_73374)); const Value t165035r = invoke(t165034, NM(245), SITE(110317), t165035->a, uint32_t(t165035->n)); keep(t165035); t165035r; }); });
(void)({ const Value t165036 = P14_73373; ({ Arr* t165037 = array(2); t165037->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t165037, f11979(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_73374)); const Value t165037r = invoke(t165036, NM(245), SITE(110318), t165037->a, uint32_t(t165037->n)); keep(t165037); t165037r; }); });
(void)({ const Value t165038 = P14_73373; ({ Arr* t165039 = array(2); t165039->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t165039, f11979(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_73374)); const Value t165039r = invoke(t165038, NM(245), SITE(110319), t165039->a, uint32_t(t165039->n)); keep(t165039); t165039r; }); });
(void)({ const Value t165040 = P14_73373; ({ const Value t165041[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t165042[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_73374, undefined, t165042, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73373, NM(235), SITE(110320))))))}; invoke(t165040, NM(246), SITE(110321), t165041, uint32_t(3)); }); });
{ double e_73382 = 0.0;
for (; (e_73382 < 3.0); (e_73382 = (e_73382 + 1.0))) {
{
double x_73383 = (5.0 + (e_73382 * 2.3)); double y_73384 = (1.2 + (double(i32(e_73382) & i32(1.0)) * 0.8));
(void)({ const Value t165044 = P14_73373; ({ Arr* t165045 = array(2); t165045->push(listed({listed({Value((x_73383 - 1.0)), Value(y_73384)}), listed({Value(x_73383), Value((y_73384 + 0.9)), Value((x_73383 + 1.0)), Value(y_73384)}), listed({Value(x_73383), Value((y_73384 - 0.7)), Value((x_73383 - 1.0)), Value(y_73384)})})); spread(t165045, f11979(({ Value t165046 = G.LOUD_2574; element(t165046, Jmod((e_73382 + k_73375), 8.0)); }), false, mat5_73374)); const Value t165045r = invoke(t165044, NM(481), SITE(110322), t165045->a, uint32_t(t165045->n)); keep(t165045); t165045r; }); });
(void)({ const Value t165047 = P14_73373; ({ Arr* t165048 = array(2); t165048->push(listed({listed({Value((x_73383 - 0.9)), Value(y_73384)}), listed({Value((x_73383 - 1.6)), Value((y_73384 + 0.5))}), listed({Value((x_73383 - 1.6)), Value((y_73384 - 0.4))})})); spread(t165048, f11979(({ Value t165049 = G.LOUD_2574; element(t165049, Jmod((e_73382 + k_73375), 8.0)); }), false, mat5_73374)); const Value t165048r = invoke(t165047, NM(245), SITE(110323), t165048->a, uint32_t(t165048->n)); keep(t165048); t165048r; }); });
}
} }
if (truthy(({ const Value t165050[] = {K_73370}; call(G.day13_2545, undefined, t165050, uint32_t(1)); }))) {
{
(void)({ const Value t165051 = P14_73373; ({ const Value t165052[] = {({ Arr* t165053 = array(3); t165053->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t165053->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t165053, ({ const Value t165054 = global(NM(154), SITE(110324)); ({ const Value t165055[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11980, "", 2, {}, 2))}; invoke(t165054, NM(100), SITE(110325), t165055, uint32_t(2)); }); })); Value{t165053}; }), ({ const Value t165056[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_73374, undefined, t165056, uint32_t(1)); }), Value(1.2)}; invoke(t165051, NM(246), SITE(110326), t165052, uint32_t(3)); }); });
(void)({ const Value t165057[] = {K_73370, P14_73373, Value(18.8), Value(3.2), ({ const Value t165058[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_73374, undefined, t165058, uint32_t(1)); }), ({ const Value t165059[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73374, undefined, t165059, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t165057, uint32_t(7)); });
}
}
(void)({ const Value t165060 = P14_73373; ({ const Value t165061[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t165062[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_73374, undefined, t165062, uint32_t(1)); }), Value(false)}; invoke(t165060, NM(82), SITE(110327), t165061, uint32_t(6)); }); });
return undefined;
}
// glades 86224
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value X_74413 = c[0]; Value z_74414 = c[1]; Value base10_74415 = c[2]; Value k_74416 = c[3]; Value sd_74417 = c[4]; 
Value q2_74418 = ({ const Value t168208[] = {sd_74417, add(Value(1440.0), k_74416), Value((num(X_74413) / ((num(z_74414) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t168208, uint32_t(3)); }); double up6_74419 = Jmax(0.0, (num(base10_74415) - 5.5));
if (less(z_74414, Value(58.0), 0)) {
return Value(({ double t168209 = ((G.CANAL_2619 + 1.0) + up6_74419); Jmax(t168209, ((num(base10_74415) - 1.0) - (up6_74419 * 0.2))); }));
}
if (less(z_74414, Value(78.0), 0)) {
return Value(((G.CANAL_2619 + up6_74419) - 1.5));
}
return Value(({ double t168212 = (({ double t168211 = G.CANAL_2619; (t168211 + (up6_74419 * num(({ const Value t168210[] = {z_74414, Value(700.0), Value(90.0)}; call(G.ease_223, undefined, t168210, uint32_t(3)); })))); }) + 0.5); (t168212 + (0.22 * num(q2_74418))); }));
}
// lockAt 87163
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value w_74515 = c[0]; Value s2_74516 = c[1]; 
for (Walk t168305(({ const Value t168307 = ({ const Value t168306[] = {w_74515, s2_74516}; call(G.spot2_2644, undefined, t168306, uint32_t(2)); }); truthy(t168307) ? t168307 : Value(array()); })); t168305.next();) { Value q2_74517 = t168305.now();
if ((less(s2_74516, get(q2_74517, NM(95), SITE(112126)), 3) && less(s2_74516, get(q2_74517, NM(96), SITE(112127)), 2))) {
return q2_74517;
}
}
return null;
}
// R3 87809
double f12275(double u_74809, Value w_74799) { 
return ({ double t168810 = (num(w_74799) / 2.0); (t168810 - ((num(w_74799) * 0.34) * Jpow(u_74809, 1.3))); });
}
// crystal 87976
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74922 = c[0]; Value w_74923 = c[1]; Value h4_74924 = c[2]; Value sd_74925 = c[3]; 
Value col_74926 = ({ Value t169012 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t169012, Jmod(num(sd_74925), 4.0)); }); double n3_74927 = (5.0 + Jmod(num(sd_74925), 4.0));
if (truthy(get(B12_74922, NM(115), SITE(112535)))) {
(void)({ const Value t169013 = B12_74922; ({ const Value t169014[] = {Value(0.0), Value((num(h4_74924) * 0.25)), Value((num(w_74923) * 0.75)), col_74926, Value(0.4)}; invoke(t169013, NM(314), SITE(112536), t169014, uint32_t(5)); }); });
}
{ Box* i_74928 = box(Value(0.0));
for (bool t169015 = false;; t169015 = true) { if (t169015) { i_74928 = box(i_74928->v); (i_74928->v = Value((num(i_74928->v) + 1.0)));
 } if (!less(i_74928->v, Value(n3_74927), 0)) break;
{
double a2_74930 = ((num(f12292(1.0, sd_74925, i_74928)) - 0.5) * 1.5); double H6_74931 = ((num(h4_74924) * (0.4 + (0.6 * num(f12292(2.0, sd_74925, i_74928))))) * (1.0 - (0.3 * std::fabs(a2_74930)))); double W8_74932 = (H6_74931 * (0.07 + (0.05 * num(f12292(3.0, sd_74925, i_74928))))); double x_74933 = (((num(f12292(4.0, sd_74925, i_74928)) - 0.5) * num(w_74923)) * 0.5); Value t_74934 = listed({Value((x_74933 + (std::sin(a2_74930) * H6_74931))), Value((std::cos(a2_74930) * H6_74931))}); Value u_74935 = listed({Value(((std::cos(a2_74930) * W8_74932) / 2.0)), Value((((-std::sin(a2_74930)) * W8_74932) / 2.0))}); Value up6_74936 = listed({Value(((std::sin(a2_74930) * W8_74932) * 0.9)), Value(((std::cos(a2_74930) * W8_74932) * 0.9))});
Value p_74937 = listed({listed({Value((x_74933 - num(element(u_74935, 0.0)))), Value((-0.6))}), listed({Value(({ Value t169016 = element(t_74934, 0.0); (num(t169016) - num(element(u_74935, 0.0))); })), Value(({ Value t169017 = element(t_74934, 1.0); (num(t169017) - num(element(u_74935, 1.0))); }))}), listed({({ Value t169018 = element(t_74934, 0.0); add(t169018, element(up6_74936, 0.0)); }), ({ Value t169019 = element(t_74934, 1.0); add(t169019, element(up6_74936, 1.0)); })}), listed({({ Value t169020 = element(t_74934, 0.0); add(t169020, element(u_74935, 0.0)); }), ({ Value t169021 = element(t_74934, 1.0); add(t169021, element(u_74935, 1.0)); })}), listed({add(Value(x_74933), element(u_74935, 0.0)), Value((-0.6))})}); Value g_74938 = ({ const Value t169022 = get(B12_74922, NM(128), SITE(112537)); ({ const Value t169023[] = {Value(x_74933), Value(0.0), element(t_74934, 0.0), element(t_74934, 1.0)}; invoke(t169022, NM(265), SITE(112538), t169023, uint32_t(4)); }); });
Value c0_74939 = (truthy(get(B12_74922, NM(115), SITE(112539))) ? ({ const Value t169024[] = {col_74926, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2679, undefined, t169024, uint32_t(3)); }) : ({ const Value t169025[] = {col_74926, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2679, undefined, t169025, uint32_t(3)); })); Value c1_74940 = (truthy(get(B12_74922, NM(115), SITE(112540))) ? ({ const Value t169026[] = {col_74926, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2679, undefined, t169026, uint32_t(3)); }) : ({ const Value t169027[] = {col_74926, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2679, undefined, t169027, uint32_t(3)); }));
(void)({ const Value t169028 = g_74938; ({ const Value t169029[] = {Value(0.0), ({ const Value t169030[] = {c0_74939, Value(0.95)}; call(G.css3_2678, undefined, t169030, uint32_t(2)); })}; invoke(t169028, NM(43), SITE(112541), t169029, uint32_t(2)); }); });
(void)({ const Value t169031 = g_74938; ({ const Value t169032[] = {Value(0.5), ({ const Value t169033[] = {({ const Value t169034[] = {c0_74939, c1_74940, Value(0.6)}; call(G.mixc3_2679, undefined, t169034, uint32_t(3)); }), Value(0.92)}; call(G.css3_2678, undefined, t169033, uint32_t(2)); })}; invoke(t169031, NM(43), SITE(112542), t169032, uint32_t(2)); }); });
(void)({ const Value t169035 = g_74938; ({ const Value t169036[] = {Value(1.0), ({ const Value t169037[] = {({ const Value t169038[] = {c1_74940, c0_74939, Value(0.35)}; call(G.mixc3_2679, undefined, t169038, uint32_t(3)); }), Value(0.95)}; call(G.css3_2678, undefined, t169037, uint32_t(2)); })}; invoke(t169035, NM(43), SITE(112543), t169036, uint32_t(2)); }); });
(void)({ const Value t169039 = B12_74922; ({ const Value t169040[] = {p_74937, g_74938, Value(0.0)}; invoke(t169039, NM(245), SITE(112544), t169040, uint32_t(3)); }); });
(void)({ const Value t169041 = B12_74922; ({ const Value t169042[] = {listed({listed({Value(x_74933), Value((-0.6))}), listed({element(t_74934, 0.0), element(t_74934, 1.0)}), listed({({ Value t169043 = element(t_74934, 0.0); add(t169043, element(up6_74936, 0.0)); }), ({ Value t169044 = element(t_74934, 1.0); add(t169044, element(up6_74936, 1.0)); })}), listed({({ Value t169045 = element(t_74934, 0.0); add(t169045, element(u_74935, 0.0)); }), ({ Value t169046 = element(t_74934, 1.0); add(t169046, element(u_74935, 1.0)); })}), listed({add(Value(x_74933), element(u_74935, 0.0)), Value((-0.6))})}), ({ const Value t169047[] = {(truthy(get(B12_74922, NM(115), SITE(112545))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2678, undefined, t169047, uint32_t(2)); }), Value(0.0)}; invoke(t169041, NM(245), SITE(112546), t169042, uint32_t(3)); }); });
(void)({ const Value t169048 = B12_74922; ({ const Value t169049[] = {listed({element(p_74937, 0.0), element(p_74937, 1.0), element(p_74937, 2.0), element(p_74937, 3.0), element(p_74937, 4.0)}), ({ const Value t169050[] = {({ const Value t169051[] = {col_74926, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2679, undefined, t169051, uint32_t(3)); }), Value(0.75)}; call(G.css3_2678, undefined, t169050, uint32_t(2)); })}; invoke(t169048, NM(48), SITE(112547), t169049, uint32_t(2)); }); });
(void)({ const Value t169052 = B12_74922; ({ const Value t169053[] = {listed({listed({Value(x_74933), Value(0.0)}), listed({element(t_74934, 0.0), element(t_74934, 1.0)}), element(p_74937, 2.0)}), ({ const Value t169054[] = {({ const Value t169055[] = {col_74926, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2679, undefined, t169055, uint32_t(3)); }), Value(0.5)}; call(G.css3_2678, undefined, t169054, uint32_t(2)); })}; invoke(t169052, NM(48), SITE(112548), t169053, uint32_t(2)); }); });
}
} }
return undefined;
}
// mystery 91967
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K_75943 = c[0]; Value i_75944 = c[1]; Value T4_75945 = c[2]; 
const Value t171433 = K_75943; needObject(t171433); Value c2_75946 = get(t171433, NM(128), SITE(113916)); Value L3_75947 = get(t171433, NM(171), SITE(113917)); Value time_75948 = get(t171433, NM(123), SITE(113918)); Value box10_75949 = get(t171433, NM(82), SITE(113919)); Value m3_75950 = get(T4_75945, NM(235), SITE(113920)); Value X_75951 = get(T4_75945, NM(83), SITE(113921)); Value y_75952 = get(T4_75945, NM(8), SITE(113922)); double k_75953 = Jmod(num(get(i_75944, NM(106), SITE(113923))), 5.0); double W8_75954 = (130.0 * num(m3_75950)); double q2_75955 = (0.34 + (0.66 * num(get(L3_75947, NM(203), SITE(113924))))); Value col_75956 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_75953);
if ((less(X_75951, Value((num(get(box10_75949, NM(7), SITE(113925))) - (W8_75954 * 2.4))), 0) || less(X_75951, add(get(K_75943, NM(300), SITE(113926)), Value((W8_75954 * 2.4))), 1))) {
return undefined;
}
Value foot8_75958 = add(y_75952, Value((14.0 * num(m3_75950))));
if ((k_75953 == 0.0)) {
{
double a2_75963 = ((Jpow(Jmax(0.0, std::sin((num(time_75948) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t171434[] = {K_75943, X_75951, foot8_75958, Value((W8_75954 * 1.6)), col_75956, Value(((0.85 * q2_75955) * a2_75963))}; call(G.glow2_2239, undefined, t171434, uint32_t(6)); });
(void)({ const Value t171435[] = {K_75943, X_75951, foot8_75958, Value((W8_75954 * 0.6)), G.WHITE20_2841, Value(((0.5 * q2_75955) * a2_75963))}; call(G.glow2_2239, undefined, t171435, uint32_t(6)); });
}
} else {
if ((k_75953 == 1.0)) {
{
double a2_75964 = f12542(5.0, 34.0, 46.0, time_75948, i_75944);
(void)({ const Value t171436[] = {K_75943, X_75951, foot8_75958, Value((W8_75954 * 1.4)), col_75956, Value((0.5 * q2_75955))}; call(G.glow2_2239, undefined, t171436, uint32_t(6)); });
Value g_75965 = ({ const Value t171437 = c2_75946; ({ const Value t171438[] = {Value(0.0), foot8_75958, Value(0.0), get(box10_75949, NM(8), SITE(113927))}; invoke(t171437, NM(265), SITE(113928), t171438, uint32_t(4)); }); });
(void)({ const Value t171439 = g_75965; ({ const Value t171440[] = {Value(0.0), ({ const Value t171441 = K_75943; ({ const Value t171442[] = {col_75956, Value(((0.5 * a2_75964) * q2_75955))}; invoke(t171441, NM(233), SITE(113929), t171442, uint32_t(2)); }); })}; invoke(t171439, NM(43), SITE(113930), t171440, uint32_t(2)); }); });
(void)({ const Value t171443 = g_75965; ({ const Value t171444[] = {Value(1.0), ({ const Value t171445 = K_75943; ({ const Value t171446[] = {col_75956, Value(0.0)}; invoke(t171445, NM(233), SITE(113931), t171446, uint32_t(2)); }); })}; invoke(t171443, NM(43), SITE(113932), t171444, uint32_t(2)); }); });
(void)({ const Value t171447 = g_75965; set(c2_75946, NM(25), t171447, SITE(113933)); t171447; });
(void)({ const Value t171448 = c2_75946; invoke(t171448, NM(159), SITE(113934), nullptr, uint32_t(0)); });
(void)({ const Value t171449 = c2_75946; ({ const Value t171450[] = {Value((num(X_75951) - (5.0 * num(m3_75950)))), foot8_75958}; invoke(t171449, NM(166), SITE(113935), t171450, uint32_t(2)); }); });
(void)({ const Value t171451 = c2_75946; ({ const Value t171452[] = {add(X_75951, Value((5.0 * num(m3_75950)))), foot8_75958}; invoke(t171451, NM(165), SITE(113936), t171452, uint32_t(2)); }); });
(void)({ const Value t171453 = c2_75946; ({ const Value t171454[] = {add(X_75951, Value((12.0 * num(m3_75950)))), get(box10_75949, NM(8), SITE(113937))}; invoke(t171453, NM(165), SITE(113938), t171454, uint32_t(2)); }); });
(void)({ const Value t171455 = c2_75946; ({ const Value t171456[] = {Value((num(X_75951) - (12.0 * num(m3_75950)))), get(box10_75949, NM(8), SITE(113939))}; invoke(t171455, NM(165), SITE(113940), t171456, uint32_t(2)); }); });
(void)({ const Value t171457 = c2_75946; invoke(t171457, NM(161), SITE(113941), nullptr, uint32_t(0)); });
}
} else {
if ((k_75953 == 2.0)) {
{
(void)({ const Value t171458[] = {K_75943, X_75951, foot8_75958, Value((W8_75954 * 1.7)), col_75956, Value((0.7 * q2_75955))}; call(G.glow2_2239, undefined, t171458, uint32_t(6)); });
(void)({ const Value t171461 = ({ const Value t171459 = K_75943; ({ const Value t171460[] = {G.BLACK18_2842, Value(0.8)}; invoke(t171459, NM(233), SITE(113942), t171460, uint32_t(2)); }); }); set(c2_75946, NM(25), t171461, SITE(113943)); t171461; });
{ double e_75966 = 0.0;
for (; (e_75966 < 3.0); (e_75966 = (e_75966 + 1.0))) {
{
double u_75967 = ((Jmod(({ double t171463 = (num(time_75948) * 0.012); (t171463 + (e_75966 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_75968 = add(X_75951, Value(((u_75967 * W8_75954) * 1.1))); double h4_75969 = ((30.0 + (16.0 * e_75966)) * num(m3_75950)); Value a2_75970 = ({ const Value t171464[] = {Value((1.0 - std::fabs(u_75967))), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t171464, uint32_t(3)); });
(void)({ const double t171465 = (num(a2_75970) * 0.85); set(c2_75946, NM(45), Value(t171465), SITE(113944)); t171465; });
(void)({ const Value t171466 = c2_75946; invoke(t171466, NM(159), SITE(113945), nullptr, uint32_t(0)); });
(void)({ const Value t171467 = c2_75946; ({ const Value t171468[] = {Value((num(x_75968) - (7.0 * num(m3_75950)))), foot8_75958}; invoke(t171467, NM(166), SITE(113946), t171468, uint32_t(2)); }); });
(void)({ const Value t171469 = c2_75946; ({ const Value t171470[] = {Value((num(x_75968) - (6.0 * num(m3_75950)))), Value((num(foot8_75958) - (h4_75969 * 0.8))), Value((num(x_75968) - (1.6 * num(m3_75950)))), Value((num(foot8_75958) - h4_75969))}; invoke(t171469, NM(212), SITE(113947), t171470, uint32_t(4)); }); });
(void)({ const Value t171471 = c2_75946; ({ const Value t171472[] = {x_75968, Value((num(foot8_75958) - (h4_75969 * 1.12))), add(x_75968, Value((1.6 * num(m3_75950)))), Value((num(foot8_75958) - h4_75969))}; invoke(t171471, NM(212), SITE(113948), t171472, uint32_t(4)); }); });
(void)({ const Value t171473 = c2_75946; ({ const Value t171474[] = {add(x_75968, Value((6.0 * num(m3_75950)))), Value((num(foot8_75958) - (h4_75969 * 0.8))), add(x_75968, Value((7.0 * num(m3_75950)))), foot8_75958}; invoke(t171473, NM(212), SITE(113949), t171474, uint32_t(4)); }); });
(void)({ const Value t171475 = c2_75946; invoke(t171475, NM(161), SITE(113950), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t171476 = 1.0; set(c2_75946, NM(45), Value(t171476), SITE(113951)); t171476; });
}
} else {
if ((k_75953 == 3.0)) {
{
{ double e_75971 = 0.0;
for (; (e_75971 < 5.0); (e_75971 = (e_75971 + 1.0))) {
{
double u_75972 = Jmod(std::floor((num(time_75948) * 0.9)), 8.0); double on13_75973 = (({ Value t171478 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_75972); equal(t171478, Value(e_75971)); }) ? 1.0 : 0.16); Value x_75974 = add(X_75951, Value((((e_75971 - 2.0) * 22.0) * num(m3_75950))));
(void)({ const Value t171479[] = {K_75943, x_75974, foot8_75958, Value((W8_75954 * 0.5)), ({ Value t171480 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t171480, e_75971); }), Value(((0.85 * on13_75973) * q2_75955))}; call(G.glow2_2239, undefined, t171479, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t171481[] = {K_75943, X_75951, foot8_75958, Value(W8_75954), col_75956, Value((0.45 * q2_75955))}; call(G.glow2_2239, undefined, t171481, uint32_t(6)); });
Value d_75975 = ({ const Value t171482 = L3_75947; ({ const Value t171483[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t171482, NM(267), SITE(113952), t171483, uint32_t(1)); }); });
{ double e_75976 = 0.0;
for (; (e_75976 < 46.0); (e_75976 = (e_75976 + 1.0))) {
{
const Value t171486 = listOf(({ double t171485 = e_75976; f59(time_75948, Value(0.035), Value(t171485), get(i_75944, NM(106), SITE(113953))); })); Value u_75977 = element(t171486, 0.0); Value r_75978 = element(t171486, 1.0); double a2_75979 = ({ double t171489 = ({ Value t171488 = ({ const Value t171487[] = {Value(1.0)}; call(r_75978, undefined, t171487, uint32_t(1)); }); (num(t171488) * G.TAU49_2840); }); (t171489 + (num(time_75948) * 0.16)); }); double R3_75980 = (({ double t171491 = (6.0 + (8.0 * num(({ const Value t171490[] = {Value(2.0)}; call(r_75978, undefined, t171490, uint32_t(1)); })))); (t171491 + (46.0 * num(u_75977))); }) * num(m3_75950));
(void)({ const Value t171496 = ({ const Value t171492 = K_75943; ({ const Value t171493[] = {({ const Value t171494 = K_75943; ({ const Value t171495[] = {d_75975, col_75956, Value(0.3)}; invoke(t171494, NM(234), SITE(113954), t171495, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_75977)))))}; invoke(t171492, NM(233), SITE(113955), t171493, uint32_t(2)); }); }); set(c2_75946, NM(25), t171496, SITE(113956)); t171496; });
(void)({ const Value t171497 = c2_75946; ({ const Value t171498[] = {add(X_75951, Value((std::cos(a2_75979) * R3_75980))), Value(((num(foot8_75958) - ((150.0 * num(m3_75950)) * num(u_75977))) + ((std::sin(a2_75979) * R3_75980) * 0.2))), Value(1.6), Value(1.6)}; invoke(t171497, NM(44), SITE(113957), t171498, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// glass 92426
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_76156 = c[0]; Value i_76157 = c[1]; Value B12_76158 = c[2]; Value T4_76159 = c[3]; Value P14_76160 = c[4]; Value mat5_76161 = c[5]; Value F6_76162 = c[6]; 
const Value t172144 = K_76156; needObject(t172144); Value c2_76163 = get(t172144, NM(128), SITE(114308)); Value L3_76164 = get(t172144, NM(171), SITE(114309)); Value H6_76165 = Value(function(w12570, "H6", 1, {}, 2)); double n3_76166 = 14.0;
for (Walk t172145(listed({Value((-11.9)), Value(11.9)})); t172145.next();) { Value a2_76170 = t172145.now();
{
double y_76171 = (f12570(Value((num(a2_76170) / 14.0))) - 0.1);
(void)({ const Value t172146 = P14_76160; ({ const Value t172147[] = {listed({listed({Value((num(a2_76170) - 0.2)), Value(0.0)}), listed({Value((num(a2_76170) - 0.16)), Value((y_76171 - 1.6))}), listed({Value((num(a2_76170) - 0.3)), Value((y_76171 - 0.5)), Value((num(a2_76170) - 1.9)), Value(y_76171)}), listed({add(a2_76170, Value(1.9)), Value(y_76171)}), listed({add(a2_76170, Value(0.3)), Value((y_76171 - 0.5)), add(a2_76170, Value(0.16)), Value((y_76171 - 1.6))}), listed({add(a2_76170, Value(0.2)), Value(0.0)})}), ({ const Value t172148[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_76161, undefined, t172148, uint32_t(1)); })}; invoke(t172146, NM(481), SITE(114310), t172147, uint32_t(2)); }); });
}
}
(void)({ const Value t172149 = c2_76163; invoke(t172149, NM(159), SITE(114311), nullptr, uint32_t(0)); });
{ double e_76172 = 0.0;
for (; (e_76172 <= n3_76166); (e_76172 = (e_76172 + 1.0))) {
(void)({ const Value t172151 = c2_76163; ({ const Value t172152[] = {({ const Value t172153 = B12_76158; ({ const Value t172154[] = {Value(((((e_76172 / n3_76166) * 2.0) - 1.0) * 14.0))}; invoke(t172153, NM(83), SITE(114312), t172154, uint32_t(1)); }); }), ({ const Value t172155 = B12_76158; ({ const Value t172156[] = {Value(f12570(Value((((e_76172 / n3_76166) * 2.0) - 1.0))))}; invoke(t172155, NM(241), SITE(114313), t172156, uint32_t(1)); }); })}; invoke(t172151, NM(165), SITE(114314), t172152, uint32_t(2)); }); });
} }
{ double e_76173 = n3_76166;
for (; (e_76173 >= 0.0); (e_76173 = (e_76173 - 1.0))) {
(void)({ const Value t172158 = c2_76163; ({ const Value t172159[] = {({ const Value t172160 = F6_76162; ({ const Value t172161[] = {Value(((((e_76173 / n3_76166) * 2.0) - 1.0) * 14.0))}; invoke(t172160, NM(83), SITE(114315), t172161, uint32_t(1)); }); }), ({ const Value t172162 = F6_76162; ({ const Value t172163[] = {Value(f12570(Value((((e_76173 / n3_76166) * 2.0) - 1.0))))}; invoke(t172162, NM(241), SITE(114316), t172163, uint32_t(1)); }); })}; invoke(t172158, NM(165), SITE(114317), t172159, uint32_t(2)); }); });
} }
(void)({ const Value t172164 = c2_76163; invoke(t172164, NM(164), SITE(114318), nullptr, uint32_t(0)); });
(void)({ const Value t172171 = ({ const Value t172165 = K_76156; ({ const Value t172166[] = {({ const Value t172167 = K_76156; ({ const Value t172168[] = {({ const Value t172169 = T4_76159; ({ const Value t172170[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t172169, NM(630), SITE(114319), t172170, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_76164, NM(203), SITE(114320)))))}; invoke(t172167, NM(234), SITE(114321), t172168, uint32_t(3)); }); }), Value(0.62)}; invoke(t172165, NM(233), SITE(114322), t172166, uint32_t(2)); }); }); set(c2_76163, NM(25), t172171, SITE(114323)); t172171; });
(void)({ const Value t172172 = c2_76163; invoke(t172172, NM(161), SITE(114324), nullptr, uint32_t(0)); });
(void)({ const Value t172174 = ({ const Value t172173[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_76161, undefined, t172173, uint32_t(1)); }); set(c2_76163, NM(158), t172174, SITE(114325)); t172174; });
(void)({ const double t172175 = Jmax(1.0, (0.1 * num(get(P14_76160, NM(235), SITE(114326))))); set(c2_76163, NM(162), Value(t172175), SITE(114327)); t172175; });
(void)({ const Value t172176 = c2_76163; invoke(t172176, NM(159), SITE(114328), nullptr, uint32_t(0)); });
{ double e_76174 = 0.0;
for (; (e_76174 <= n3_76166); (e_76174 = (e_76174 + 1.0))) {
{
double u_76175 = (((e_76174 / n3_76166) * 2.0) - 1.0);
(void)({ const Value t172178 = c2_76163; ({ const Value t172179[] = {({ const Value t172180 = B12_76158; ({ const Value t172181[] = {Value((u_76175 * 14.0))}; invoke(t172180, NM(83), SITE(114329), t172181, uint32_t(1)); }); }), ({ const Value t172182 = B12_76158; ({ const Value t172183[] = {Value(f12570(Value(u_76175)))}; invoke(t172182, NM(241), SITE(114330), t172183, uint32_t(1)); }); })}; invoke(t172178, NM(166), SITE(114331), t172179, uint32_t(2)); }); });
(void)({ const Value t172184 = c2_76163; ({ const Value t172185[] = {({ const Value t172186 = F6_76162; ({ const Value t172187[] = {Value((u_76175 * 14.0))}; invoke(t172186, NM(83), SITE(114332), t172187, uint32_t(1)); }); }), ({ const Value t172188 = F6_76162; ({ const Value t172189[] = {Value(f12570(Value(u_76175)))}; invoke(t172188, NM(241), SITE(114333), t172189, uint32_t(1)); }); })}; invoke(t172184, NM(165), SITE(114334), t172185, uint32_t(2)); }); });
}
} }
(void)({ const Value t172190 = c2_76163; invoke(t172190, NM(163), SITE(114335), nullptr, uint32_t(0)); });
Value top2_76167 = Value(array()); Value low9_76168 = Value(array());
{ double e_76176 = 0.0;
for (; (e_76176 <= n3_76166); (e_76176 = (e_76176 + 1.0))) {
{
double u_76177 = (((e_76176 / n3_76166) * 2.0) - 1.0);
(void)({ const Value t172192 = top2_76167; ({ const Value t172193[] = {listed({Value((u_76177 * 14.4)), Value((f12570(Value(u_76177)) + 0.5))})}; invoke(t172192, NM(2), SITE(114336), t172193, uint32_t(1)); }); });
(void)({ const Value t172194 = low9_76168; ({ const Value t172195[] = {listed({Value((u_76177 * 14.4)), Value((f12570(Value(u_76177)) - 0.06))})}; invoke(t172194, NM(972), SITE(114337), t172195, uint32_t(1)); }); });
}
} }
{ double e_76178 = 0.0;
for (; (e_76178 < n3_76166); (e_76178 = (e_76178 + 1.0))) {
{
double u_76179 = ((((e_76178 + 0.5) / n3_76166) * 2.0) - 1.0);
(void)({ const Value t172197[] = {K_76156, P14_76160, Value(((u_76179 * 14.4) - 1.0)), Value(((u_76179 * 14.4) + 1.0)), Value((f12570(Value(u_76179)) + 0.4)), Value(0.5), ({ double t172199 = e_76178; add(Value(t172199), ({ const Value t172198 = get(i_76157, NM(106), SITE(114338)); truthy(t172198) ? t172198 : Value(1.0); })); }), mat5_76161, Value(4.0)}; call(G.leaves_2867, undefined, t172197, uint32_t(9)); });
}
} }
(void)({ const Value t172200 = P14_76160; ({ const Value t172201[] = {({ Arr* t172202 = array(2); spread(t172202, top2_76167); spread(t172202, low9_76168); Value{t172202}; }), ({ const Value t172203[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_76161, undefined, t172203, uint32_t(1)); })}; invoke(t172200, NM(245), SITE(114339), t172201, uint32_t(2)); }); });
(void)({ const Value t172204[] = {K_76156, B12_76158, H6_76165, Value(14.0), G.WARM19_2853}; call(G.lampsUnder_2871, undefined, t172204, uint32_t(5)); });
return undefined;
}
// drillhole 93304
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_76506 = c[0]; Value i_76507 = c[1]; Value T4_76508 = c[2]; 
Value P14_76509 = ({ const Value t172961[] = {K_76506, i_76507, T4_76508}; call(G.begin2_2897, undefined, t172961, uint32_t(3)); }); Value mat5_76510 = ({ const Value t172962[] = {K_76506, T4_76508}; call(G.matOf_2914, undefined, t172962, uint32_t(2)); }); const Value t172963 = K_76506; needObject(t172963); Value c2_76511 = get(t172963, NM(128), SITE(114794)); Value L3_76512 = get(t172963, NM(171), SITE(114795)); Value time_76513 = get(t172963, NM(123), SITE(114796));
(void)({ const Value t172964 = P14_76509; ({ const Value t172965[] = {f3353(P14_76509, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t172964, NM(246), SITE(114797), t172965, uint32_t(3)); }); });
(void)({ const Value t172966 = P14_76509; ({ const Value t172967[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t172968[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76510, undefined, t172968, uint32_t(1)); })}; invoke(t172966, NM(82), SITE(114798), t172967, uint32_t(5)); }); });
(void)({ const Value t172973 = ({ const Value t172969 = K_76506; ({ const Value t172970[] = {({ const Value t172971 = K_76506; ({ const Value t172972[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_76512, NM(203), SITE(114799)))))}; invoke(t172971, NM(234), SITE(114800), t172972, uint32_t(3)); }); })}; invoke(t172969, NM(233), SITE(114801), t172970, uint32_t(1)); }); }); set(c2_76511, NM(25), t172973, SITE(114802)); t172973; });
(void)({ const Value t172974 = c2_76511; invoke(t172974, NM(159), SITE(114803), nullptr, uint32_t(0)); });
(void)({ const Value t172975 = c2_76511; ({ const Value t172976[] = {({ const Value t172977 = P14_76509; ({ const Value t172978[] = {Value(0.0)}; invoke(t172977, NM(83), SITE(114804), t172978, uint32_t(1)); }); }), ({ const Value t172979 = P14_76509; ({ const Value t172980[] = {Value((-0.1))}; invoke(t172979, NM(241), SITE(114805), t172980, uint32_t(1)); }); }), Value((5.0 * num(get(P14_76509, NM(235), SITE(114806))))), Value((0.9 * num(get(P14_76509, NM(235), SITE(114807))))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172975, NM(160), SITE(114808), t172976, uint32_t(7)); }); });
(void)({ const Value t172981 = c2_76511; invoke(t172981, NM(161), SITE(114809), nullptr, uint32_t(0)); });
(void)({ const Value t172982 = c2_76511; invoke(t172982, NM(163), SITE(114810), nullptr, uint32_t(0)); });
const Value t172984 = listOf(({ const Value t172983[] = {add(time_76513, Value(Jmod(num(get(i_76507, NM(106), SITE(114811))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2900, undefined, t172983, uint32_t(3)); })); Value y_76514 = element(t172984, 0.0); Value b_76515 = add(Value(9.0), y_76514);
(void)({ const Value t172985 = P14_76509; ({ const Value t172986[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_76515, Value(2.0))})})}), null, Value(1.0)}; invoke(t172985, NM(246), SITE(114812), t172986, uint32_t(3)); }); });
(void)({ const Value t172987 = P14_76509; ({ const Value t172988[] = {listed({listed({Value((-1.4)), Value((num(b_76515) - 2.6))}), listed({Value((-1.6)), add(b_76515, Value(1.0))}), listed({Value((-1.4)), add(b_76515, Value(2.2)), Value(0.0), add(b_76515, Value(2.2))}), listed({Value(1.4), add(b_76515, Value(2.2)), Value(1.6), add(b_76515, Value(1.0))}), listed({Value(1.4), Value((num(b_76515) - 2.6))})}), ({ const Value t172989[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_76510, undefined, t172989, uint32_t(1)); })}; invoke(t172987, NM(481), SITE(114813), t172988, uint32_t(2)); }); });
(void)({ const Value t172990 = P14_76509; ({ const Value t172991[] = {Value(0.0), add(b_76515, Value(0.4)), Value(0.7), ({ const Value t172992[] = {K_76506, Value(0.3), G.CYAN2_2889}; call(G.pane3_2237, undefined, t172992, uint32_t(3)); }), Value(true)}; invoke(t172990, NM(231), SITE(114814), t172991, uint32_t(5)); }); });
(void)({ const Value t172993 = P14_76509; ({ const Value t172994[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t172995[] = {element(G.HULL4_2894, 1.0)}; call(mat5_76510, undefined, t172995, uint32_t(1)); })}; invoke(t172993, NM(82), SITE(114815), t172994, uint32_t(5)); }); });
(void)({ const Value t172996 = P14_76509; ({ const Value t172997[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t172998[] = {K_76506, Value(0.5)}; call(G.pane3_2237, undefined, t172998, uint32_t(2)); })}; invoke(t172996, NM(82), SITE(114816), t172997, uint32_t(5)); }); });
(void)({ const Value t172999 = P14_76509; ({ const Value t173000[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t173001[] = {K_76506, Value(0.6)}; call(G.pane3_2237, undefined, t173001, uint32_t(2)); })}; invoke(t172999, NM(82), SITE(114817), t173000, uint32_t(5)); }); });
(void)({ Value t173004 = ({ const Value t173002[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_76510, undefined, t173002, uint32_t(1)); }); f3351(K_76506, P14_76509, 28.0, Value(5.0), Value(2.4), Value(0.8), t173004, ({ const Value t173003[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_76510, undefined, t173003, uint32_t(1)); })); });
(void)({ const Value t173005[] = {K_76506, Value((num(get(i_76507, NM(77), SITE(114818))) - 9.0)), Value((num(get(i_76507, NM(108), SITE(114819))) - 2.0)), made(SHAPE(1284), {Value(1.0), TX(625)})}; call(G.who_2907, undefined, t173005, uint32_t(4)); });
return undefined;
}
// windows2 94001
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value K_76798 = c[0]; Value u_76799 = c[1]; Value p_76800 = c[2]; 
return Value(({ Value t173589 = ({ const Value t173582 = get(K_76798, NM(171), SITE(115177)); ({ const Value t173583[] = {u_76799, p_76800}; invoke(t173582, NM(269), SITE(115178), t173583, uint32_t(2)); }); }); Jmax(num(t173589), ((Jmod(num(get(get(K_76798, NM(121), SITE(115181)), NM(122), SITE(115182))), 24.0) > 12.0) ? ({ double t173588 = ({ Value t173587 = ({ const Value t173584[] = {({ const Value t173585[] = {K_76798}; call(G.eve3_2962, undefined, t173585, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_76799)))), Value((0.4 + (0.6 * num(u_76799))))}; call(G.ease_223, undefined, t173584, uint32_t(3)); }); (num(t173587) * num(({ const Value t173586[] = {get(get(K_76798, NM(171), SITE(115179)), NM(203), SITE(115180)), Value(0.75), Value(0.35)}; call(G.ease_223, undefined, t173586, uint32_t(3)); }))); }); (t173588 * (less(u_76799, add(p_76800, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 94290
Value w12746(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77091 = c.fn->held_()[0]; const Value f3_77090 = c.fn->held_()[1];  Value set__77092 = c[0]; Value h4_77093 = c[1]; Value all6_77094 = c[2]; 
(void)(G.POOL3_2996 = all6_77094);
return ({ const Value t174090[] = {n3_77091, f3_77090}; call(set__77092, undefined, t174090, uint32_t(2)); });
}
// q2 94927
double f12786(double z_77331) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t174514[] = {Value(z_77331)}; call(G.clamp4_220, undefined, t174514, uint32_t(1)); }))));
}
// pierAt 95681
Value w12811(const Call& c) { (void)c;     Value list5_77402 = c[0]; Value i_77403 = c[1]; 
return Value(((Jmod(num(i_77403), 3.0) == 0.0) && !truthy(({ const Value t174581 = list5_77402; ({ const Value t174582[] = {Value(function(w12812, "", 1, {i_77403}, 2))}; invoke(t174581, NM(55), SITE(115626), t174582, uint32_t(1)); }); }))));
}
// g 97276
Value f12870(Value u_77806, double dir_77804) { 
return listed({Value((dir_77804 * ({ double t175554 = ((-15.0) + (33.0 * num(u_77806))); (t175554 - ((7.0 * std::sin((num(u_77806) * 3.2))) * num(u_77806))); }))), Value(({ double t175555 = ((9.4 * num(u_77806)) * num(u_77806)); (t175555 + (1.2 * num(u_77806))); }))});
}
// granny 98358
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value K_78513 = c[0]; Value q2_78514 = c[1]; Value T4_78515 = c[2]; 
(void)({ const Value t177553[] = {K_78513, get(q2_78514, NM(77), SITE(117174)), get(q2_78514, NM(108), SITE(117175)), get(q2_78514, NM(110), SITE(117176)), Value(30.0), Value(0.5), Value(object()), Value(function(w12975, "", 3, {K_78513, q2_78514, T4_78515}, 2))}; call(G.goes_3073, undefined, t177553, uint32_t(8)); });
return undefined;
}
// scarecrow 98447
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K_78569 = c[0]; Value q2_78570 = c[1]; Value T4_78571 = c[2]; 
Value P14_78572 = ({ const Value t177781[] = {K_78569, T4_78571}; call(G.at7_3108, undefined, t177781, uint32_t(2)); }); Value f3_78573 = ({ const Value t177782[] = {K_78569}; call(G.near6_2235, undefined, t177782, uint32_t(1)); });
(void)({ const Value t177783 = P14_78572; ({ const Value t177784[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t177785[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78573, undefined, t177785, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78572, NM(235), SITE(117314))))))}; invoke(t177783, NM(246), SITE(117315), t177784, uint32_t(3)); }); });
(void)({ const Value t177786 = P14_78572; ({ const Value t177787[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t177788[] = {({ Value t177789 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t177789, double(i32(Jmod(num(get(q2_78570, NM(110), SITE(117316))), 3.0)) | i32(0.0))); })}; call(f3_78573, undefined, t177788, uint32_t(1)); })}; invoke(t177786, NM(245), SITE(117317), t177787, uint32_t(2)); }); });
(void)({ const Value t177790 = P14_78572; ({ const Value t177791[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t177792[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_78573, undefined, t177792, uint32_t(1)); })}; invoke(t177790, NM(231), SITE(117318), t177791, uint32_t(4)); }); });
(void)({ const Value t177793 = P14_78572; ({ const Value t177794[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t177795[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_78573, undefined, t177795, uint32_t(1)); })}; invoke(t177793, NM(245), SITE(117319), t177794, uint32_t(2)); }); });
if (less(get(P14_78572, NM(235), SITE(117320)), Value(9.0), 1)) {
(void)({ const Value t177796 = P14_78572; ({ const Value t177797[] = {TX(8633), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t177796, NM(37), SITE(117321), t177797, uint32_t(5)); }); });
}
{ double e_78574 = 0.0;
for (; (e_78574 < 5.0); (e_78574 = (e_78574 + 1.0))) {
{
double a2_78575 = (3.0 + (e_78574 * 1.2));
(void)({ const Value t177799 = P14_78572; ({ const Value t177800[] = {listed({listed({listed({Value(a2_78575), Value(0.0)}), listed({Value(a2_78575), Value(0.9)})})}), ({ const Value t177801[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78573, undefined, t177801, uint32_t(1)); }), Value(1.0)}; invoke(t177799, NM(246), SITE(117322), t177800, uint32_t(3)); }); });
double s2_78576 = std::sin(({ double t177802 = (num(get(K_78569, NM(123), SITE(117323))) * 6.0); (t177802 + e_78574); }));
(void)({ const Value t177803 = P14_78572; ({ const Value t177804[] = {listed({listed({listed({Value(a2_78575), Value(0.9)}), listed({Value((a2_78575 + 0.5)), Value((0.8 + (0.06 * s2_78576)))})})}), ({ const Value t177805 = K_78569; ({ const Value t177806[] = {({ const Value t177807 = K_78569; ({ const Value t177808[] = {({ const Value t177809 = get(K_78569, NM(171), SITE(117324)); ({ const Value t177810[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t177809, NM(267), SITE(117325), t177810, uint32_t(1)); }); }), G.WHITE23_2942, Value((0.3 + ((0.3 * s2_78576) * s2_78576)))}; invoke(t177807, NM(234), SITE(117326), t177808, uint32_t(3)); }); })}; invoke(t177805, NM(233), SITE(117327), t177806, uint32_t(1)); }); }), Value(1.2)}; invoke(t177803, NM(246), SITE(117328), t177804, uint32_t(3)); }); });
}
} }
return undefined;
}
// kiosk 98636
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value K_78724 = c[0]; Value q2_78725 = c[1]; Value T4_78726 = c[2]; 
(void)({ const Value t178191[] = {K_78724, ({ const Value t178192[] = {K_78724, T4_78726}; call(G.at7_3108, undefined, t178192, uint32_t(2)); }), Value(3.0), TX(8645), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_78725, NM(110), SITE(117550))}; call(G.stand4_3115, undefined, t178191, uint32_t(7)); });
return undefined;
}
// steamvent 99102
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value K_79073 = c[0]; Value q2_79074 = c[1]; Value T4_79075 = c[2]; 
Value P14_79076 = ({ const Value t179228[] = {K_79073, T4_79075}; call(G.at7_3108, undefined, t179228, uint32_t(2)); }); Value f3_79077 = ({ const Value t179229[] = {K_79073}; call(G.near6_2235, undefined, t179229, uint32_t(1)); });
(void)({ const Value t179230 = T4_79075; ({ const Value t179231[] = {get(T4_79075, NM(7), SITE(118138)), get(T4_79075, NM(8), SITE(118139)), Value(0.8)}; invoke(t179230, NM(315), SITE(118140), t179231, uint32_t(3)); }); });
(void)({ const Value t179232 = P14_79076; ({ const Value t179233[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t179234[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_79077, undefined, t179234, uint32_t(1)); })}; invoke(t179232, NM(82), SITE(118141), t179233, uint32_t(5)); }); });
(void)({ const Value t179235 = P14_79076; ({ const Value t179236[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t179237[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_79077, undefined, t179237, uint32_t(1)); }), Value(2.2)}; invoke(t179235, NM(246), SITE(118142), t179236, uint32_t(3)); }); });
{ double e_79078 = 0.0;
for (; (e_79078 < 3.0); (e_79078 = (e_79078 + 1.0))) {
(void)({ const Value t179239 = P14_79076; ({ const Value t179240[] = {Value(((-0.6) + (e_79078 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t179241[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79077, undefined, t179241, uint32_t(1)); }), Value(false)}; invoke(t179239, NM(82), SITE(118143), t179240, uint32_t(6)); }); });
} }
(void)({ const Value t179242[] = {K_79073, P14_79076, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_79074, NM(110), SITE(118144))}; call(G.steam_3011, undefined, t179242, uint32_t(8)); });
return undefined;
}
// pumpAt 99322
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value K_79164 = c[0]; Value i_79165 = c[1]; Value B12_79166 = c[2]; Value T4_79167 = c[3]; Value x_79168 = c[4]; Value on13_79169 = c[5]; Value at14_79170 = c[6]; 
Value P14_79171 = ({ const Value t179469[] = {K_79164, ({ const Value t179470 = B12_79166; ({ const Value t179471[] = {x_79168}; invoke(t179470, NM(83), SITE(118268), t179471, uint32_t(1)); }); }), ({ const Value t179472 = B12_79166; ({ const Value t179473[] = {Value(0.0), x_79168}; invoke(t179472, NM(241), SITE(118269), t179473, uint32_t(2)); }); }), get(B12_79166, NM(235), SITE(118270)), get(T4_79167, NM(239), SITE(118271))}; call(G.pen6_2953, undefined, t179469, uint32_t(5)); }); double y_79172 = 4.86; double sw_79173 = (0.03 * std::sin(num(add(Value((num(get(K_79164, NM(123), SITE(118272))) * 1.1)), x_79168)))); double low9_79174 = (truthy(at14_79170) ? 1.25 : 2.0);
(void)({ const Value t179474 = P14_79171; ({ const Value t179475[] = {Value((-0.62)), Value((y_79172 - 0.42)), Value(1.24), Value(0.42), ({ const Value t179476 = K_79164; ({ const Value t179477[] = {({ const Value t179478 = T4_79167; ({ const Value t179479[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t179478, NM(630), SITE(118273), t179479, uint32_t(1)); }); })}; invoke(t179476, NM(233), SITE(118274), t179477, uint32_t(1)); }); })}; invoke(t179474, NM(82), SITE(118275), t179475, uint32_t(5)); }); });
(void)({ const Value t179480 = G.HOSE_3135; ({ const Value t179481[] = {Value(function(w13072, "", 2, {at14_79170, Value(low9_79174), P14_79171, Value(y_79172), Value(sw_79173), K_79164, T4_79167}, 2))}; invoke(t179480, NM(21), SITE(118276), t179481, uint32_t(1)); }); });
return undefined;
}
// eve4 99602
Value w13094(const Call& c) { (void)c;     Value e_79252 = c[0]; 
return Value(less(get(e_79252, NM(203), SITE(118398)), Value(0.3), 1));
}
// wagon 101602
Value w13250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_79942 = c[0]; Value j_79943 = c[1]; Value n3_79944 = c[2]; Value f3_79945 = c[3]; Value b_79946 = c[4]; Value r_79947 = c[5]; Value far7_79948 = c[6]; Value seed2_79949 = c[7]; 
Value L3_79950 = get(self, NM(171), SITE(119189)); Value d_79951 = listed({Value(({ Value t180759 = element(f3_79945, 0.0); (num(t180759) - num(element(b_79946, 0.0))); })), Value(({ Value t180760 = element(f3_79945, 1.0); (num(t180760) - num(element(b_79946, 1.0))); })), Value(({ Value t180761 = element(f3_79945, 2.0); (num(t180761) - num(element(b_79946, 2.0))); }))}); double len2_79952 = ({ const double t180763 = ({ Value t180762 = element(d_79951, 0.0); Jhypot(num(t180762), num(element(d_79951, 2.0))); }); truthy(t180763) ? t180763 : 1.0; }); Value U2_79953 = ({ const Value t180764 = d_79951; ({ const Value t180765[] = {Value(function(w13251, "", 1, {Value(len2_79952)}, 2))}; invoke(t180764, NM(16), SITE(119190), t180765, uint32_t(1)); }); }); Value V3_79954 = listed({Value((-num(element(U2_79953, 2.0)))), Value(0.0), element(U2_79953, 0.0)}); Value m3_79955 = ({ const Value t180766 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t180767[] = {Value(function(w13252, "", 1, {f3_79945, b_79946}, 2))}; invoke(t180766, NM(16), SITE(119191), t180767, uint32_t(1)); }); }); double h4_79956 = (len2_79952 / 2.0); double near13_79958 = ((({ double t180770 = ({ Value t180768 = element(m3_79955, 0.0); (num(t180768) * num(element(V3_79954, 0.0))); }); (t180770 + ({ Value t180769 = element(m3_79955, 2.0); (num(t180769) * num(element(V3_79954, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_79959 = ((({ double t180773 = ({ Value t180771 = element(m3_79955, 0.0); (num(t180771) * num(element(U2_79953, 0.0))); }); (t180773 + ({ Value t180772 = element(m3_79955, 2.0); (num(t180772) * num(element(U2_79953, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim12_79961 = get(self, NM(203), SITE(119192));

Value glass3_79965 = (less(dim12_79961, Value(0.3), 1) ? ({ const Value t180774[] = {G.GLASS7_3244, listed({Value(255.0), Value(226.0), Value(170.0)}), dim12_79961}; call(G.mix33_3241, undefined, t180774, uint32_t(3)); }) : G.GLASS7_3244); double gk_79966 = (less(dim12_79961, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_79968 = Value(function(w13260, "lamp8", 2, {dim12_79961, m3_79955, U2_79953, V3_79954, self}, 2));

bool first3_79970 = equal(j_79943, Value(0.0)); bool last4_79971 = equal(j_79943, Value((num(n3_79944) - 1.0)));
(void)f13258(h4_79956, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
if (equal(what_79942, TX(8709))) {
{
double w2_80025 = 1.68; double N8_80026 = 13.0;
if ((first3_79970 || last4_79971)) {
{
double g_80027 = (first3_79970 ? 1.0 : (-1.0));
(void)f13261(g_80027, N8_80026, 1.1, 4.5, w2_80025, G.WHITE24_3235, h4_79956, L3_79950, near13_79958, back5_79959, m3_79955, U2_79953, V3_79954);
(void)f13257(((g_80027 > 0.0) ? (-h4_79956) : ((-h4_79956) + N8_80026)), ((g_80027 > 0.0) ? (h4_79956 - N8_80026) : h4_79956), 0.9, 4.5, w2_80025, G.WHITE24_3235, undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13256(Value(((g_80027 > 0.0) ? (-h4_79956) : ((-h4_79956) + (N8_80026 * 0.3)))), Value(((g_80027 > 0.0) ? (h4_79956 - (N8_80026 * 0.3)) : h4_79956)), 1.5, 2.0, w2_80025, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13259(((g_80027 > 0.0) ? ((-h4_79956) + 2.0) : (((-h4_79956) + N8_80026) + 1.0)), ((g_80027 > 0.0) ? ((h4_79956 - N8_80026) - 1.0) : (h4_79956 - 2.0)), 2.6, 3.4, w2_80025, 1.4, 0.8, far7_79948, glass3_79965, gk_79966, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)({ const Value t180775 = L3_79950; ({ const Value t180776[] = {f13253(Value((g_80027 * (h4_79956 - (N8_80026 * 0.5)))), Value(3.5), Value((-1.0)), m3_79955, U2_79953, V3_79954), f13253(Value((g_80027 * (h4_79956 - (N8_80026 * 0.5)))), Value(3.5), Value(1.0), m3_79955, U2_79953, V3_79954), f13253(Value((g_80027 * (h4_79956 - (N8_80026 * 0.72)))), Value(4.15), Value(1.0), m3_79955, U2_79953, V3_79954), f13253(Value((g_80027 * (h4_79956 - (N8_80026 * 0.72)))), Value(4.15), Value((-1.0)), m3_79955, U2_79953, V3_79954), G.GLASS7_3244, Value(3.0)}; invoke(t180775, NM(1623), SITE(119193), t180776, uint32_t(6)); }); });
(void)({ const Value t180777[] = {Value((g_80027 * h4_79956)), Value(1.7)}; call(lamp8_79968, undefined, t180777, uint32_t(2)); });
}
} else {
{
(void)f13257((-h4_79956), h4_79956, 0.9, 4.5, w2_80025, G.WHITE24_3235, undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13256(Value((-h4_79956)), Value(h4_79956), 1.5, 2.0, w2_80025, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13259(((-h4_79956) + 2.0), (h4_79956 - 2.0), 2.6, 3.4, w2_80025, 1.4, 0.8, far7_79948, glass3_79965, gk_79966, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
}
}
return undefined;
}
}
if (equal(what_79942, TX(8708))) {
{
double w2_80028 = 1.42; Value c3_80029 = get(self, NM(565), SITE(119194)); Value body3_80030 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f13257((-h4_79956), h4_79956, 0.55, 3.42, w2_80028, body3_80030, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13256(Value((-h4_79956)), Value(h4_79956), 2.95, 3.28, w2_80028, c3_80029, 3.0, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
if ((std::fabs(num(far7_79948)) > 500.0)) {
(void)f13256(Value(((-h4_79956) + 1.0)), Value((h4_79956 - 1.0)), 1.75, 2.7, w2_80028, ({ const Value t180778[] = {glass3_79965, body3_80030, Value(0.4)}; call(G.mix33_3241, undefined, t180778, uint32_t(3)); }), gk_79966, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
} else {
{ double e_80031 = 0.0;
for (; (e_80031 < 4.0); (e_80031 = (e_80031 + 1.0))) {
{
double a2_80032 = (((-h4_79956) + 1.42) + (e_80031 * 4.95));
(void)f13256(Value(a2_80032), Value((a2_80032 + 1.48)), 0.7, 1.55, w2_80028, c3_80029, 3.0, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
for (Walk t180780(listed({Value((a2_80032 + 0.08)), Value((a2_80032 + 0.8))})); t180780.next();) { Value u_80033 = t180780.now();
(void)f13256(u_80033, add(u_80033, Value(0.6)), 1.65, 2.75, w2_80028, glass3_79965, gk_79966, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
}
(void)f13256(Value((a2_80032 + 2.1)), Value((a2_80032 + 4.1)), 1.67, 2.72, w2_80028, glass3_79965, gk_79966, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
}
} }
}
if (((first3_79970 && (back5_79959 > 0.0)) || (last4_79971 && (back5_79959 < 0.0)))) {
{
double u_80034 = (back5_79959 * h4_79956);
for (Walk t180781(listed({listed({Value(0.55), Value(3.42), Value(w2_80028), c3_80029, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t180781.next();) { const Value t180782 = listOf(t180781.now()); Value y02_80035 = element(t180782, 0.0); Value y12_80036 = element(t180782, 1.0); Value v_80037 = element(t180782, 2.0); Value q2_80038 = element(t180782, 3.0); Value z_80039 = element(t180782, 4.0); Value e_80040 = element(t180782, 5.0);
(void)({ const Value t180783 = L3_79950; ({ const Value t180784[] = {({ double t180785 = (u_80034 + (back5_79959 * num(e_80040))); f13253(Value(t180785), y02_80035, Value((-num(v_80037))), m3_79955, U2_79953, V3_79954); }), f13253(Value((u_80034 + (back5_79959 * num(e_80040)))), y02_80035, v_80037, m3_79955, U2_79953, V3_79954), f13253(Value((u_80034 + (back5_79959 * num(e_80040)))), y12_80036, v_80037, m3_79955, U2_79953, V3_79954), ({ double t180786 = (u_80034 + (back5_79959 * num(e_80040))); f13253(Value(t180786), y12_80036, Value((-num(v_80037))), m3_79955, U2_79953, V3_79954); }), q2_80038, z_80039}; invoke(t180783, NM(1623), SITE(119195), t180784, uint32_t(6)); }); });
}
}
}
if (first3_79970) {
(void)({ const Value t180787[] = {Value(h4_79956), Value(1.2)}; call(lamp8_79968, undefined, t180787, uint32_t(2)); });
}
if (last4_79971) {
(void)({ const Value t180788[] = {Value((-h4_79956)), Value(1.2)}; call(lamp8_79968, undefined, t180788, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79942, TX(7514))) {
{
double engines_80041 = (2.0 + double(i32((num(({ const Value t180789[] = {Value(5.0)}; call(r_79947, undefined, t180789, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_80042 = (less(({ const Value t180791[] = {Value(6.0)}; call(r_79947, undefined, t180791, uint32_t(1)); }), Value(0.6), 0) ? TX(4183) : (less(({ const Value t180790[] = {Value(6.0)}; call(r_79947, undefined, t180790, uint32_t(1)); }), Value(0.8), 0) ? TX(7432) : TX(7433))); double w2_80043 = 1.5;
if (less(j_79943, Value(engines_80041), 0)) {
{
Value c3_80044 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f13257((-h4_79956), (h4_79956 - 0.3), 1.0, 1.9, w2_80043, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13257(((-h4_79956) + 0.6), (h4_79956 - 4.8), 1.9, 4.3, 1.15, c3_80044, undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13257((h4_79956 - 4.6), (h4_79956 - 2.0), 1.9, 4.8, w2_80043, c3_80044, undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13257((h4_79956 - 2.0), (h4_79956 - 0.5), 1.9, 3.0, 1.0, c3_80044, undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13256(Value((h4_79956 - 4.0)), Value((h4_79956 - 2.6)), 3.4, 4.3, w2_80043, G.GLASS7_3244, 3.0, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
if (first3_79970) {
(void)({ const Value t180792[] = {Value(h4_79956), Value(3.2)}; call(lamp8_79968, undefined, t180792, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_80042, TX(4183)) || (Jmod(num(j_79943), 9.0) < 3.0))) {
{
(void)f13257((-h4_79956), h4_79956, 0.9, 1.25, 1.3, G.DARK6_3234, undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
Value a2_80045 = ({ const Value t180793[] = {add(Value(10.0), j_79943)}; call(r_79947, undefined, t180793, uint32_t(1)); });
(void)f13257(((-h4_79956) + 0.7), (h4_79956 - 0.7), 1.25, 3.95, 1.3, ({ Value t180795 = G.BOX3_3242; element(t180795, double(i32((num(({ const Value t180794[] = {add(Value(20.0), j_79943)}; call(r_79947, undefined, t180794, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
if (less(a2_80045, Value(0.16), 3)) {
{
double q2_80046 = (less(a2_80045, Value(0.4), 0) ? 2.6 : 0.0);
(void)f13257((((-h4_79956) + 0.7) + q2_80046), ((h4_79956 - 0.7) - q2_80046), 3.98, 6.7, 1.3, ({ Value t180797 = G.BOX3_3242; element(t180797, double(i32((num(({ const Value t180796[] = {add(Value(60.0), j_79943)}; call(r_79947, undefined, t180796, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
}
}
}
} else {
if (equal(kind3_80042, TX(7432))) {
{
Value c3_80047 = ({ Value t180798 = G.BOX3_3242; element(t180798, (truthy(Jmod(num(j_79943), 5.0)) ? 6.0 : 4.0)); });
(void)f13257((-h4_79956), h4_79956, 0.9, 1.2, 1.2, G.DARK6_3234, undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
{ double e_80049 = 0.0;
for (; (e_80049 < 5.0); (e_80049 = (e_80049 + 1.0))) {
{
const Value t180800 = listOf(f13262(e_80049)); Value v0_80051 = element(t180800, 0.0); Value y02_80052 = element(t180800, 1.0); const Value t180801 = listOf(f13262((e_80049 + 1.0))); Value v1_80053 = element(t180801, 0.0); Value y12_80054 = element(t180801, 1.0);
(void)({ const Value t180802 = L3_79950; ({ const Value t180803[] = {f13253(Value(((-h4_79956) + 1.0)), y02_80052, Value((near13_79958 * num(v0_80051))), m3_79955, U2_79953, V3_79954), f13253(Value((h4_79956 - 1.0)), y02_80052, Value((near13_79958 * num(v0_80051))), m3_79955, U2_79953, V3_79954), f13253(Value((h4_79956 - 1.0)), y12_80054, Value((near13_79958 * num(v1_80053))), m3_79955, U2_79953, V3_79954), f13253(Value(((-h4_79956) + 1.0)), y12_80054, Value((near13_79958 * num(v1_80053))), m3_79955, U2_79953, V3_79954), f13254(c3_80047, (0.78 + (0.1 * e_80049))), Value(3.0)}; invoke(t180802, NM(1623), SITE(119196), t180803, uint32_t(6)); }); });
}
} }
double u_80048 = (back5_79959 * (h4_79956 - 1.0));
{ double e_80056 = 0.0;
for (; (e_80056 < 8.0); (e_80056 = (e_80056 + 1.0))) {
{
double q2_80057 = ((e_80056 * M_PI) / 4.0); double q1_80058 = (q2_80057 + (M_PI / 4.0));
(void)({ const Value t180805 = L3_79950; ({ const Value t180806[] = {f13253(Value(u_80048), Value(2.8), Value(0.0), m3_79955, U2_79953, V3_79954), f13253(Value(u_80048), Value((2.8 + (1.5 * std::sin(q2_80057)))), Value((1.5 * std::cos(q2_80057))), m3_79955, U2_79953, V3_79954), f13253(Value(u_80048), Value((2.8 + (1.5 * std::sin(q1_80058)))), Value((1.5 * std::cos(q1_80058))), m3_79955, U2_79953, V3_79954), f13253(Value(u_80048), Value(2.8), Value(0.0), m3_79955, U2_79953, V3_79954), f13254(c3_80047, 0.75), Value(3.0)}; invoke(t180805, NM(1623), SITE(119197), t180806, uint32_t(6)); }); });
}
} }
(void)f13257((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK6_3234, undefined, back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
}
} else {
{
Value c3_80059 = ({ Value t180807 = G.BOX3_3242; element(t180807, (truthy(Jmod(num(j_79943), 4.0)) ? 4.0 : 5.0)); });
(void)f13257(((-h4_79956) + 0.4), (h4_79956 - 0.4), 2.0, 4.6, w2_80043, c3_80059, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13256(Value(((-h4_79956) + 3.0)), Value((h4_79956 - 3.0)), 1.0, 2.0, 1.1, f13254(c3_80059, 0.7), MISSING, MISSING, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
}
}
}
return undefined;
}
}
if (equal(what_79942, TX(8710))) {
{
double w2_80060 = 1.45;
if (first3_79970) {
{
Value c3_80061 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f13257((-h4_79956), (h4_79956 - 3.0), 1.0, 4.1, w2_80060, c3_80061, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13261(1.0, 3.0, 2.2, 4.1, w2_80060, c3_80061, h4_79956, L3_79950, near13_79958, back5_79959, m3_79955, U2_79953, V3_79954);
(void)f13256(Value((-h4_79956)), Value((h4_79956 - 0.4)), 1.6, 2.1, w2_80060, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13256(Value((h4_79956 - 3.6)), Value((h4_79956 - 2.2)), 2.9, 3.7, w2_80060, G.GLASS7_3244, 3.0, 0.03, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)({ const Value t180808[] = {Value(h4_79956), Value(2.2)}; call(lamp8_79968, undefined, t180808, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t180809 = listed({Value(54.0), Value(86.0), Value(140.0)}); f13257((-h4_79956), h4_79956, 1.0, 3.9, w2_80060, t180809, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954); });
(void)f13256(Value((-h4_79956)), Value(h4_79956), 2.05, 3.15, w2_80060, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13256(Value((-h4_79956)), Value(h4_79956), 1.25, 1.5, w2_80060, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13259(((-h4_79956) + 1.4), (h4_79956 - 1.2), 2.2, 3.0, w2_80060, 2.24, 1.35, far7_79948, glass3_79965, gk_79966, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
if (last4_79971) {
(void)({ const Value t180810[] = {Value((-h4_79956)), Value(1.6)}; call(lamp8_79968, undefined, t180810, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79942, TX(2204))) {
{
double w2_80062 = 1.42; Value c3_80063 = ({ Value t180811 = G.LOCAL_3243; element(t180811, double(i32(Jmod((Jmod(num(seed2_79949), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f13257((-h4_79956), h4_79956, 0.9, 3.8, w2_80062, c3_80063, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13256(Value((-h4_79956)), Value(h4_79956), 1.95, 3.15, w2_80062, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13259(((-h4_79956) + 1.6), (h4_79956 - 1.4), 2.1, 3.0, w2_80062, 2.0, 1.5, far7_79948, glass3_79965, gk_79966, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
double u_80064 = (back5_79959 * h4_79956);
(void)({ const Value t180812 = L3_79950; ({ const Value t180813[] = {f13253(Value((u_80064 + (back5_79959 * 0.03))), Value(2.2), Value((-1.0)), m3_79955, U2_79953, V3_79954), f13253(Value((u_80064 + (back5_79959 * 0.03))), Value(2.2), Value(1.0), m3_79955, U2_79953, V3_79954), f13253(Value((u_80064 + (back5_79959 * 0.03))), Value(3.1), Value(1.0), m3_79955, U2_79953, V3_79954), f13253(Value((u_80064 + (back5_79959 * 0.03))), Value(3.1), Value((-1.0)), m3_79955, U2_79953, V3_79954), glass3_79965, Value(gk_79966)}; invoke(t180812, NM(1623), SITE(119198), t180813, uint32_t(6)); }); });
if (first3_79970) {
(void)({ const Value t180814[] = {Value(h4_79956), Value(1.7)}; call(lamp8_79968, undefined, t180814, uint32_t(2)); });
}
if (last4_79971) {
(void)({ const Value t180815[] = {Value((-h4_79956)), Value(1.7)}; call(lamp8_79968, undefined, t180815, uint32_t(2)); });
}
return undefined;
}
}
bool red_79972 = equal(what_79942, TX(7286)); double w_79973 = (red_79972 ? 1.32 : 1.48); Value c2_79974 = (red_79972 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_79970 && !red_79972)) {
{
(void)f13261(1.0, 7.0, 1.4, 4.1, w_79973, c2_79974, h4_79956, L3_79950, near13_79958, back5_79959, m3_79955, U2_79953, V3_79954);
(void)f13257((-h4_79956), (h4_79956 - 7.0), 1.0, 4.1, w_79973, c2_79974, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)({ const Value t180816 = L3_79950; ({ const Value t180817[] = {f13253(Value((h4_79956 - 3.4)), Value(3.05), Value((-1.1)), m3_79955, U2_79953, V3_79954), f13253(Value((h4_79956 - 3.4)), Value(3.05), Value(1.1), m3_79955, U2_79953, V3_79954), f13253(Value((h4_79956 - 5.0)), Value(3.75), Value(1.1), m3_79955, U2_79953, V3_79954), f13253(Value((h4_79956 - 5.0)), Value(3.75), Value((-1.1)), m3_79955, U2_79953, V3_79954), G.GLASS7_3244, Value(3.0)}; invoke(t180816, NM(1623), SITE(119199), t180817, uint32_t(6)); }); });
}
} else {
(void)f13257((-h4_79956), h4_79956, 1.0, (red_79972 ? 3.7 : 4.1), w_79973, c2_79974, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_79959, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
}
(void)f13256(Value((-h4_79956)), Value(((first3_79970 && !red_79972) ? (h4_79956 - 3.0) : h4_79956)), 1.05, 1.45, w_79973, f13254(c2_79974, 0.72), 3.0, 0.015, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
(void)f13259(((-h4_79956) + 1.2), (first3_79970 ? (h4_79956 - (red_79972 ? 5.0 : 8.0)) : (h4_79956 - 1.0)), 2.2, 3.15, w_79973, (red_79972 ? 2.1 : 2.4), (red_79972 ? 1.5 : 1.8), far7_79948, glass3_79965, gk_79966, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
if (first3_79970) {
(void)({ const Value t180818[] = {Value(h4_79956), Value(1.8)}; call(lamp8_79968, undefined, t180818, uint32_t(2)); });
}
if (last4_79971) {
(void)({ const Value t180819[] = {Value((-h4_79956)), Value(1.8)}; call(lamp8_79968, undefined, t180819, uint32_t(2)); });
}
return undefined;
}
// lettersWide 102758
Value w13283(const Call& c) { (void)c;     Value t_80114 = c[0]; Value h4_80115 = c[1]; 
return Value(((num(({ const Value t180917 = ({ Arr* t180916 = array(1); spread(t180916, t_80114); Value{t180916}; }); ({ const Value t180918[] = {Value(function(w13284, "", 2, {}, 2)), Value((-1.4))}; invoke(t180917, NM(498), SITE(119264), t180918, uint32_t(2)); }); })) * num(h4_80115)) / 6.0));
}
// function 105658
Value w13504(const Call& c) { (void)c;   const Value s2_81429 = c.fn->held_()[0];  Value q2_81446 = c[0]; 
return Value((less(s2_81429, add(get(q2_81446, NM(77), SITE(120986)), Value(40.0)), 1) && less(s2_81429, Value((num(get(q2_81446, NM(75), SITE(120987))) - 40.0)), 0)));
}
// function 106074
Value w13590(const Call& c) { (void)c;   const Value lats_81842 = c.fn->held_()[0]; const Value R3_81851 = c.fn->held_()[1]; const Value l_81840 = c.fn->held_()[2]; const Value h4_81824 = c.fn->held_()[3]; const Value side7_81850 = c.fn->held_()[4]; const Value base10_81838 = c.fn->held_()[5];  Value s2_81855 = c[0]; Value i_81856 = c[1]; 
return ({ const Value t184919 = lats_81842; ({ const Value t184920[] = {Value(function(w13591, "", 2, {R3_81851, i_81856, lats_81842, l_81840, h4_81824, s2_81855, side7_81850, base10_81838}, 2))}; invoke(t184919, NM(16), SITE(121440), t184920, uint32_t(1)); }); });
}
// lock 106165
Value w13604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81980 = c[0]; Value q2_81981 = c[1]; 
const Value t184980 = k_81980; needObject(t184980); Value sc_81982 = get(t184980, NM(1144), SITE(121462)); Value L3_81983 = get(t184980, NM(171), SITE(121463)); Value F6_81984 = get(t184980, NM(283), SITE(121464)); Value pt_81985 = get(t184980, NM(3133), SITE(121465)); Value band5_81986 = get(t184980, NM(565), SITE(121466)); Value across2_81987 = get(t184980, NM(116), SITE(121467)); Value line8_81988 = get(t184980, NM(48), SITE(121468)); Value fine_81989 = get(t184980, NM(830), SITE(121469)); Value out10_81990 = get(t184980, NM(922), SITE(121470)); Value S03_81991 = get(t184980, NM(3134), SITE(121471)); Value S110_81992 = get(t184980, NM(3135), SITE(121472)); double a2_81993 = Jmax(num(get(q2_81981, NM(95), SITE(121473))), num(S03_81991)); double b_81994 = Jmin(num(get(q2_81981, NM(96), SITE(121474))), num(S110_81992)); double H6_81995 = 6.2; Value l_81996 = ({ const Value t184981[] = {Value(a2_81993), Value(b_81994), Value((truthy(fine_81989) ? 12.0 : 36.0))}; call(line8_81988, undefined, t184981, uint32_t(3)); }); bool glass3_81997 = equal(get(q2_81981, NM(56), SITE(121475)), TX(1410)); double l0_81998 = (-8.2); Value r0_81999 = Value(function(w13605, "r0", 1, {}, 2)); Value at14_82000 = Value(function(w13606, "at14", 3, {pt_81985}, 2));
if ((b_81994 <= a2_81993)) {
return undefined;
}
(void)({ const Value t184982[] = {l_81996, Value(l0_81998), Value(H6_81995), r0_81999, Value(H6_81995), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_81986, undefined, t184982, uint32_t(7)); });
(void)({ const Value t184983[] = {l_81996, Value(function(w13607, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_81986, undefined, t184983, uint32_t(7)); });
(void)({ const Value t184984[] = {l_81996, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_81986, undefined, t184984, uint32_t(7)); });
(void)({ const Value t184985[] = {l_81996, Value((-6.3)), Value(0.22), Value(l0_81998), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_81986, undefined, t184985, uint32_t(7)); });
(void)({ const Value t184986[] = {l_81996, Value(function(w13608, "", 1, {}, 2)), Value(0.02), Value(function(w13609, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_81986, undefined, t184986, uint32_t(7)); });
(void)({ const Value t184987[] = {l_81996, Value(function(w13610, "", 1, {}, 2)), Value(0.0), Value(function(w13611, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_81986, undefined, t184987, uint32_t(7)); });
(void)({ const Value t184988[] = {l_81996, Value(function(w13612, "", 1, {}, 2)), Value(0.2), r0_81999, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_81986, undefined, t184988, uint32_t(7)); });
if (truthy(fine_81989)) {
{
Value G16_82011 = get(q2_81981, NM(1582), SITE(121476));
{ double i_82012 = 0.0;
for (; ({ double t184990 = (i_82012 + 1.0); less(Value(t184990), lengthOf(G16_82011, SITE(121477)), 0); }); (i_82012 = (i_82012 + 1.0))) {
{
double x_82013 = Jmax(a2_81993, num(add(element(G16_82011, i_82012), Value(1.1)))); double y_82014 = Jmin(b_81994, (num(element(G16_82011, (i_82012 + 1.0))) - 1.1));
if (((y_82014 - x_82013) > 0.5)) {
for (Walk t184991(listed({Value(1.02), Value(1.47)})); t184991.next();) { Value h4_82015 = t184991.now();
(void)({ const Value t184992[] = {({ const Value t184993[] = {Value(x_82013), Value(y_82014), Value(12.0)}; call(line8_81988, undefined, t184993, uint32_t(3)); }), Value((-6.4)), h4_82015, Value((-6.4)), add(h4_82015, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_81986, undefined, t184992, uint32_t(7)); });
}
}
}
} }
{ Box* s2_82016 = box(Value((std::ceil((a2_81993 / 2.4)) * 2.4)));
for (bool t184994 = false;; t184994 = true) { if (t184994) { s2_82016 = box(s2_82016->v); (void)(s2_82016->v = add(s2_82016->v, Value(2.4)));
 } if (!less(s2_82016->v, Value(b_81994), 0)) break;
if (((({ Value t184995 = s2_82016->v; less(t184995, element(G16_82011, 0.0), 1); }) && ({ Value t184998 = s2_82016->v; less(t184998, ({ const Value t184996 = G16_82011; ({ const Value t184997[] = {Value((-1.0))}; invoke(t184996, NM(53), SITE(121478), t184997, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t184999 = G16_82011; ({ const Value t185000[] = {Value(function(w13613, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82016), 0)}, 2))}; invoke(t184999, NM(55), SITE(121479), t185000, uint32_t(1)); }); })))) {
(void)({ const Value t185001 = sc_81982; ({ const Value t185002[] = {L3_81983, ({ const Value t185003[] = {s2_82016->v}; call(F6_81984, undefined, t185003, uint32_t(1)); }), at14_82000, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t185001, NM(880), SITE(121480), t185002, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_81997) {
{
(void)({ const Value t185004[] = {l_81996, Value((l0_81998 - 0.06)), Value(0.0), Value((l0_81998 - 0.06)), Value(H6_81995), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_81986, undefined, t185004, uint32_t(7)); });
(void)({ const Value t185005[] = {l_81996, Value(function(w13614, "", 1, {r0_81999}, 2)), Value(0.0), Value(function(w13615, "", 1, {r0_81999}, 2)), Value(H6_81995), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_81986, undefined, t185005, uint32_t(7)); });
for (Walk t185006(listed({get(q2_81981, NM(95), SITE(121481)), get(q2_81981, NM(96), SITE(121482))})); t185006.next();) { Value s2_82020 = t185006.now();
if ((less(s2_82020, S03_81991, 3) && less(s2_82020, S110_81992, 0))) {
{
Value f3_82021 = ({ const Value t185007[] = {s2_82020}; call(F6_81984, undefined, t185007, uint32_t(1)); }); Value c2_82022 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t185008[] = {s2_82020, Value((-8.7)), add(f13605(f3_82021), Value(0.5)), Value(6.04), Value(7.2), c2_82022, Value(18.0)}; call(across2_81987, undefined, t185008, uint32_t(7)); });
(void)({ const Value t185009[] = {s2_82020, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_82022, Value(18.0)}; call(across2_81987, undefined, t185009, uint32_t(7)); });
(void)({ const Value t185010[] = {s2_82020, Value((num(f13605(f3_82021)) - 0.04)), add(f13605(f3_82021), Value(0.5)), Value((-0.1)), Value(6.1), c2_82022, Value(18.0)}; call(across2_81987, undefined, t185010, uint32_t(7)); });
(void)({ const Value t185011 = _Moon_81521->v; ({ const Value t185012[] = {({ const Value t185013 = _Moon_81521->v; ({ const Value t185014[] = {f3_82021}; invoke(t185013, NM(3137), SITE(121483), t185014, uint32_t(1)); }); }), Value(7.2), Value(function(w13616, "", 4, {L3_81983, pt_81985, f3_82021, c2_82022}, 2))}; invoke(t185011, NM(3140), SITE(121484), t185012, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W8_82027 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_82028 = (-8.55); Value ro_82029 = Value(function(w13617, "ro", 1, {}, 2)); double roof4_82030 = 7.7;
for (Walk t185015(listed({Value(lo_82028), ro_82029})); t185015.next();) { Value o_82032 = t185015.now();
{
(void)({ const Value t185016[] = {l_81996, o_82032, Value((H6_81995 - 0.1)), o_82032, Value(roof4_82030), W8_82027, Value(3.0)}; call(band5_81986, undefined, t185016, uint32_t(7)); });
(void)({ const Value t185017[] = {l_81996, o_82032, Value((-1.6)), o_82032, Value(1.75), ({ const Value t185018[] = {W8_82027, Value(0.84)}; call(G.dim7_3381, undefined, t185018, uint32_t(2)); }), Value(3.0)}; call(band5_81986, undefined, t185017, uint32_t(7)); });
for (Walk t185019(f3297(q2_81981)); t185019.next();) { Value e_82033 = t185019.now();
{
if ((less(get(e_82033, NM(83), SITE(121485)), S03_81991, 0) || less(get(e_82033, NM(83), SITE(121486)), S110_81992, 3))) {
continue;
}
double x_82034 = ({ Value t185020 = get(e_82033, NM(83), SITE(121487)); (num(t185020) - (num(get(e_82033, NM(767), SITE(121488))) / 2.0)); });
for (Walk t185021((equal(get(e_82033, NM(135), SITE(121489)), TX(166)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_81995)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_81995)})}))); t185021.next();) { const Value t185022 = listOf(t185021.now()); Value v0_82037 = element(t185022, 0.0); Value v1_82038 = element(t185022, 1.0); Value y02_82039 = element(t185022, 2.0); Value y12_82040 = element(t185022, 3.0);
(void)({ const Value t185023[] = {listed({Value(f13618(v0_82037, x_82034, e_82033)), Value(f13618(v1_82038, x_82034, e_82033))}), o_82032, y02_82039, o_82032, y12_82040, W8_82027, Value(3.0)}; call(band5_81986, undefined, t185023, uint32_t(7)); });
}
if (truthy(({ const bool t185024 = equal(get(e_82033, NM(135), SITE(121490)), TX(166)); !t185024 ? Value(t185024) : fine_81989; }))) {
for (Walk t185025(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t185025.next();) { const Value t185026 = listOf(t185025.now()); Value v_82041 = element(t185026, 0.0); Value i_82042 = element(t185026, 1.0);
{
Value f3_82043 = ({ const Value t185027[] = {Value(f13618(v_82041, x_82034, e_82033))}; call(F6_81984, undefined, t185027, uint32_t(1)); }); Value z_82044 = (equal(Value(kindOf(o_82032)), TX(111)) ? ({ const Value t185028[] = {f3_82043}; call(o_82032, undefined, t185028, uint32_t(1)); }) : o_82032); double n3_82045 = (less(z_82044, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_82042; undefined; });
(void)({ const Value t185029 = L3_81983; ({ const Value t185030[] = {({ const Value t185031[] = {f3_82043, z_82044, Value(1.75)}; call(pt_81985, undefined, t185031, uint32_t(3)); }), ({ const Value t185032[] = {f3_82043, add(z_82044, Value(n3_82045)), Value(1.75)}; call(pt_81985, undefined, t185032, uint32_t(3)); }), ({ const Value t185033[] = {f3_82043, add(z_82044, Value(n3_82045)), Value(4.75)}; call(pt_81985, undefined, t185033, uint32_t(3)); }), ({ const Value t185034[] = {f3_82043, z_82044, Value(4.75)}; call(pt_81985, undefined, t185034, uint32_t(3)); }), ({ const Value t185035[] = {W8_82027, Value(0.6)}; call(G.dim7_3381, undefined, t185035, uint32_t(2)); }), Value(3.0)}; invoke(t185029, NM(1623), SITE(121491), t185030, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t185036[] = {l_81996, Value(lo_82028), Value(roof4_82030), ro_82029, Value(roof4_82030), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_81986, undefined, t185036, uint32_t(7)); });
for (Walk t185037(listed({get(q2_81981, NM(95), SITE(121492)), get(q2_81981, NM(96), SITE(121493))})); t185037.next();) { Value s2_82046 = t185037.now();
if ((less(s2_82046, S03_81991, 3) && less(s2_82046, S110_81992, 0))) {
{
Value f3_82047 = ({ const Value t185038[] = {s2_82046}; call(F6_81984, undefined, t185038, uint32_t(1)); });
(void)({ const Value t185039[] = {s2_82046, Value(lo_82028), f13617(f3_82047), Value(H6_81995), Value(roof4_82030), W8_82027, Value(3.0)}; call(across2_81987, undefined, t185039, uint32_t(7)); });
(void)({ const Value t185040[] = {s2_82046, Value(lo_82028), Value(l0_81998), Value((-1.0)), Value(H6_81995), W8_82027, Value(3.0)}; call(across2_81987, undefined, t185040, uint32_t(7)); });
(void)({ const Value t185041[] = {s2_82046, f13605(f3_82047), f13617(f3_82047), Value((-1.0)), Value(H6_81995), W8_82027, Value(3.0)}; call(across2_81987, undefined, t185041, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t185042 = get(q2_81981, NM(1582), SITE(121494)); ({ const Value t185043[] = {Value(function(w13619, "", 2, {S03_81991, S110_81992, F6_81984, r0_81999, L3_81983, pt_81985, Value(l0_81998), Value(H6_81995), fine_81989, sc_81982, at14_82000, Value(glass3_81997), q2_81981}, 2))}; invoke(t185042, NM(21), SITE(121495), t185043, uint32_t(1)); }); });
return undefined;
}
// function 106428
Value w13679(const Call& c) { (void)c;   const Value o_82355 = c.fn->held_()[0]; const double e_82359 = num(c.fn->held_()[1]);  Value f3_82370 = c[0]; 
return add(({ const Value t185498[] = {f3_82370}; call(o_82355, undefined, t185498, uint32_t(1)); }), Value(e_82359));
}
// beside3 107798
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value p_83036 = c[0]; Value l_83037 = c[1]; 
double g_83038 = 1000000000.0; double y02_83039 = 1000000000.0; double y12_83040 = (-1000000000.0);
for (Walk t186459(p_83036); t186459.next();) { Value q2_83041 = t186459.now();
{
(void)(y02_83039 = ({ double t186460 = y02_83039; Jmin(t186460, num(element(q2_83041, 1.0))); }));
(void)(y12_83040 = ({ double t186461 = y12_83040; Jmax(t186461, num(element(q2_83041, 1.0))); }));
}
}
{ double e_83042 = 0.0;
for (; (e_83042 < 4.0); (e_83042 = (e_83042 + 1.0))) {
{
Value s2_83043 = ({ const Value t186463[] = {p_83036, ({ const Value t186464[] = {({ const Value t186465[] = {element(l_83037, 1.0), element(l_83037, 3.0), Value((e_83042 / 3.0))}; call(G.mix3_221, undefined, t186465, uint32_t(3)); }), Value((y02_83039 + 0.01)), Value((y12_83040 - 0.01))}; call(G.clamp4_220, undefined, t186464, uint32_t(3)); })}; call(G.span5_3403, undefined, t186463, uint32_t(2)); });
if (truthy(s2_83043)) {
(void)(g_83038 = ({ double t186473 = g_83038; Jmin(t186473, ({ double t186472 = ({ double t186468 = ({ Value t186466 = element(s2_83043, 0.0); (num(t186466) - num(element(l_83037, 2.0))); }); Jmax(Jmax(0.0, t186468), ({ Value t186467 = element(l_83037, 0.0); (num(t186467) - num(element(s2_83043, 1.0))); })); }); Jhypot(t186472, ({ double t186471 = ({ double t186469 = y02_83039; (t186469 - num(element(l_83037, 3.0))); }); Jmax(Jmax(0.0, t186471), ({ Value t186470 = element(l_83037, 1.0); (num(t186470) - y12_83040); })); })); })); }));
}
}
} }
return Value(g_83038);
}
// canopy 108345
Value w13844(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3529;
}
// doors 108348
Value w13847(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_6643;
}
// clear 108736
Value w13881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186639 = get(self, NM(598), SITE(122781)); ({ const Value t186640[] = {Value(0.0)}; invoke(t186639, NM(161), SITE(122782), t186640, uint32_t(1)); }); });
(void)({ const Value t186641 = get(self, NM(986), SITE(122783)); ({ const Value t186642[] = {Value(0.0)}; invoke(t186641, NM(161), SITE(122784), t186642, uint32_t(1)); }); });
(void)({ const Value t186643 = get(self, NM(796), SITE(122785)); ({ const Value t186644[] = {Value(0.0)}; invoke(t186643, NM(161), SITE(122786), t186644, uint32_t(1)); }); });
(void)({ const double t186647 = ({ const double t186646 = ({ const double t186645 = 0.0; set(self, NM(3150), Value(t186645), SITE(122787)); t186645; }); set(self, NM(3151), Value(t186646), SITE(122788)); t186646; }); set(self, NM(2548), Value(t186647), SITE(122789)); t186647; });
(void)({ const Value t186648 = get(self, NM(2714), SITE(122790)); ({ const Value t186649[] = {Value(0.0)}; invoke(t186648, NM(161), SITE(122791), t186649, uint32_t(1)); }); });
return undefined;
}
// function 110821
Value w14006(const Call& c) { Globals& G = *now_; (void)c;   const Value sm_83729 = c.fn->held_()[0];  Value q3_83769 = c[0]; 
return Value(({ double t188287 = std::fabs((num(sm_83729) - num(get(q3_83769, NM(77), SITE(124149))))); less(Value(t188287), add(get(G.STOP_672, NM(100), SITE(124150)), Value(40.0)), 0); }));
}
// m3 111078
Value f14072(Value q2_84004, Value e_84002) { Globals& G = *now_; 
return add(add(Value((((-({ double t188738 = ({ double t188737 = G.LANE_227; (t188737 * num(get(get(q2_84004, NM(551), SITE(124532)), NM(115), SITE(124533)))); }); (t188738 + (num(get(get(q2_84004, NM(551), SITE(124534)), NM(1306), SITE(124535))) / 2.0)); })) + 1.85) - 0.0)), e_84002), Value(0.0));
}
// function 111205
Value w14093(const Call& c) { (void)c;     Value i_84124 = c[0]; 
return Value(equal(get(i_84124, NM(56), SITE(124683)), TX(56)));
}
// paint4 111503
Value f14153(Value at14_84507, Value draw4_84508, Value st4_84498, Value i_84489, Value opt_84496, Value f3_84493, Value old3_84495) { 
Value t_84509 = get(st4_84498, NM(123), SITE(125750));
(void)({ const Value t189872 = ({ const Value t189871 = i_84489; Value t189870 = get(t189871, NM(905), SITE(125751)); if (t189870.none()) { t189870 = t_84509; set(t189871, NM(905), t189870, SITE(125752)); } t189870; }); set(st4_84498, NM(123), t189872, SITE(125753)); t189872; });
Value c2_84510 = undefined;
{ Finally fin_189873([&] {
(void)({ const Value t189874 = t_84509; set(st4_84498, NM(123), t189874, SITE(125754)); t189874; });
});
{
(void)(c2_84510 = ({ const Value t189875 = st4_84498; ({ const Value t189876[] = {({ Obj* t189877 = object(5); copyInto(t189877, at14_84507); copyInto(t189877, opt_84496); t189877->put(NM(135), Value((num(get(at14_84507, NM(135), SITE(125755))) * num(f3_84493)))); t189877->put(NM(3), Value(f14152(get(at14_84507, NM(3), SITE(125756)), f3_84493))); t189877->put(NM(999), ({ const Value t189878 = get(at14_84507, NM(999), SITE(125757)); !truthy(t189878) ? t189878 : Value(f14152(get(at14_84507, NM(999), SITE(125758)), f3_84493)); })); Value{t189877}; }), draw4_84508}; invoke(t189875, NM(267), SITE(125759), t189876, uint32_t(2)); }); }));
}
}
if (truthy(c2_84510)) {
{
(void)({ const Value t189879 = get(c2_84510, NM(82), SITE(125760)); set(i_84489, NM(82), t189879, SITE(125761)); t189879; });
(void)({ Value t189881 = c2_84510; ({ const Value t189880 = get(st4_84498, NM(204), SITE(125762)); set(t189881, NM(204), t189880, SITE(125763)); t189880; }); });
}
} else {
(void)({ const bool t189882 = true; set(i_84489, NM(1731), Value(t189882), SITE(125764)); t189882; });
}
if (truthy(old3_84495)) {
(void)({ const Value t189883 = old3_84495; invoke(t189883, NM(470), SITE(125765), nullptr, uint32_t(0)); });
}
return c2_84510;
}
Value w14153(const Call& c) { (void)c; const Value st4_84498 = c.fn->held_()[0]; const Value i_84489 = c.fn->held_()[1]; const Value opt_84496 = c.fn->held_()[2]; const Value f3_84493 = c.fn->held_()[3]; const Value old3_84495 = c.fn->held_()[4]; return Value(f14153(c[0], c[1], st4_84498, i_84489, opt_84496, f3_84493, old3_84495)); }
// bx 113886
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value x02_85418 = c[0]; Value y02_85419 = c[1]; Value x12_85420 = c[2]; Value y12_85421 = c[3]; Value t191601 = c[4]; if (t191601.undef()) t191601 = Value(0.0); Value r_85422 = t191601; 
return ({ const Value t191602[] = {listed({x02_85418, y02_85419, r_85422}), listed({x12_85420, y02_85419, r_85422}), listed({x12_85420, y12_85421, r_85422}), listed({x02_85418, y12_85421, r_85422})}; call(G.pp_3624, undefined, t191602, uint32_t(4)); });
}
// nose 114985
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85664 = c[0]; 
(void)({ const Value t192584 = P14_85664; ({ const Value t192585[] = {({ const Value t192586[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t192586, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.3), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192584, NM(236), SITE(127735), t192585, uint32_t(4)); }); });
(void)({ const Value t192587 = P14_85664; ({ const Value t192588[] = {({ const Value t192589[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192589, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192587, NM(236), SITE(127736), t192588, uint32_t(4)); }); });
(void)({ const Value t192590[] = {P14_85664, TX(8893), TX(8894)}; call(G.line5_3648, undefined, t192590, uint32_t(3)); });
(void)({ Value t192591 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4583(P14_85664, t192591, TX(12), made(SHAPE(2049), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192592[] = {P14_85664, Value(94.0)}; call(G.vanface_3678, undefined, t192592, uint32_t(2)); });
Value d_85665 = ({ const Value t192593[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192593, uint32_t(7)); });
(void)({ const Value t192594[] = {P14_85664, d_85665, Value(76.0), Value(100.0)}; call(G.hole2_3650, undefined, t192594, uint32_t(4)); });
(void)({ const Value t192595[] = {P14_85664, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2525), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t192595, uint32_t(9)); });
(void)({ const Value t192596[] = {P14_85664, Value(36.0), Value(72.0), TX(2503), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_6670, undefined, t192596, uint32_t(7)); });
(void)({ const Value t192597[] = {P14_85664, ({ const Value t192598[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192598, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3650, undefined, t192597, uint32_t(4)); });
(void)({ const Value t192599 = P14_85664; ({ const Value t192600[] = {({ const Value t192601[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t192601, uint32_t(4)); }), TX(1424)}; invoke(t192599, NM(96), SITE(127737), t192600, uint32_t(2)); }); });
(void)({ const Value t192602[] = {P14_85664, Value(61.0), TX(1830)}; call(G.plate4_6671, undefined, t192602, uint32_t(3)); });
return undefined;
}
// back 116165
Value w14486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85864 = c[0]; 
(void)f4586(P14_85864, 121.0, 122.0, 392.0, made(SHAPE(2052), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t193925[] = {P14_85864, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3703, undefined, t193925, uint32_t(4)); });
(void)f4587(P14_85864, 118.0, undefined);
(void)({ const Value t193926[] = {P14_85864, Value(128.0)}; call(G.sheets_3702, undefined, t193926, uint32_t(2)); });
(void)({ const Value t193927[] = {P14_85864, Value(118.0), Value(393.4)}; call(G.tops_3704, undefined, t193927, uint32_t(3)); });
return undefined;
}
// back 116620
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85928 = c[0]; 
(void)({ const Value t194284 = P14_85928; ({ const Value t194285[] = {({ const Value t194286[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3625, undefined, t194286, uint32_t(5)); }), Value(1.2), TX(2498), Value(0.8)}; invoke(t194284, NM(183), SITE(128209), t194285, uint32_t(4)); }); });
(void)f4601(P14_85928, 126.0, 146.0, MISSING);
Value f3_85929 = ({ const Value t194287[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3627, undefined, t194287, uint32_t(5)); });
(void)({ const Value t194288 = P14_85928; ({ const Value t194289[] = {f3_85929, TX(2525)}; invoke(t194288, NM(181), SITE(128210), t194289, uint32_t(2)); }); });
(void)({ const Value t194290 = P14_85928; ({ const Value t194291[] = {f3_85929, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194290, NM(236), SITE(128211), t194291, uint32_t(4)); }); });
(void)({ const Value t194292 = P14_85928; ({ const Value t194293[] = {f3_85929, Value(0.7), TX(1424), Value(0.7)}; invoke(t194292, NM(183), SITE(128212), t194293, uint32_t(4)); }); });
(void)({ const Value t194294 = P14_85928; ({ const Value t194295[] = {({ const Value t194296[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3625, undefined, t194296, uint32_t(5)); }), TX(2524)}; invoke(t194294, NM(181), SITE(128213), t194295, uint32_t(2)); }); });
(void)({ const Value t194297 = P14_85928; ({ const Value t194298[] = {({ const Value t194299[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3626, undefined, t194299, uint32_t(4)); }), TX(2524)}; invoke(t194297, NM(181), SITE(128214), t194298, uint32_t(2)); }); });
(void)({ const Value t194300 = P14_85928; ({ const Value t194301[] = {({ const Value t194302[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3626, undefined, t194302, uint32_t(4)); }), Value(0.8), TX(1424), Value(0.7)}; invoke(t194300, NM(183), SITE(128215), t194301, uint32_t(4)); }); });
(void)({ const Value t194303 = P14_85928; ({ const Value t194304[] = {({ const Value t194305[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3625, undefined, t194305, uint32_t(5)); }), TX(2503)}; invoke(t194303, NM(181), SITE(128216), t194304, uint32_t(2)); }); });
(void)({ const Value t194306 = P14_85928; ({ const Value t194307[] = {({ const Value t194308[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3625, undefined, t194308, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t194306, NM(181), SITE(128217), t194307, uint32_t(2)); }); });
(void)({ const Value t194309 = P14_85928; ({ const Value t194310[] = {({ const Value t194311[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3624, undefined, t194311, uint32_t(3)); }), TX(45)}; invoke(t194309, NM(181), SITE(128218), t194310, uint32_t(2)); }); });
(void)({ const Value t194312 = P14_85928; ({ const Value t194313[] = {({ const Value t194314[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3624, undefined, t194314, uint32_t(3)); }), TX(1575)}; invoke(t194312, NM(181), SITE(128219), t194313, uint32_t(2)); }); });
(void)f4600(P14_85928, 104.0, made(SHAPE(2058), {Value((-45.0))}));
return undefined;
}
// nose 117391
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86090 = c[0]; 
(void)({ Value t195157 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4583(P14_86090, t195157, TX(12), made(SHAPE(661), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t195158 = P14_86090; ({ const Value t195159[] = {TX(9035), Value(2.4), TX(1424), Value(1.0)}; invoke(t195158, NM(183), SITE(128484), t195159, uint32_t(4)); }); });
(void)({ const Value t195160 = P14_86090; ({ const Value t195161[] = {TX(9036), Value(1.6), TX(1424), Value(1.0)}; invoke(t195160, NM(1799), SITE(128485), t195161, uint32_t(4)); }); });
for (Walk t195162(listed({Value(0.0)})); t195162.next();) { Value x_86092 = t195162.now();
(void)({ const Value t195163 = P14_86090; ({ const Value t195164[] = {({ const Value t195165[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3625, undefined, t195165, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t195163, NM(181), SITE(128486), t195164, uint32_t(3)); }); });
}
for (Walk t195166(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t195166.next();) { Value x_86093 = t195166.now();
(void)({ const Value t195167 = P14_86090; ({ const Value t195168[] = {({ const Value t195169[] = {Value((num(x_86093) - 5.0)), Value(346.0), add(x_86093, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3625, undefined, t195169, uint32_t(5)); }), TX(1426)}; invoke(t195167, NM(181), SITE(128487), t195168, uint32_t(2)); }); });
}
(void)({ Value t195171 = ({ const Value t195170[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3624, undefined, t195170, uint32_t(4)); }); f4563(P14_86090, t195171, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t195172 = P14_86090; ({ const Value t195173[] = {({ const Value t195174[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3626, undefined, t195174, uint32_t(3)); }), Value(0.7), TX(2542), Value(0.7)}; invoke(t195172, NM(1799), SITE(128488), t195173, uint32_t(4)); }); });
(void)({ const Value t195175 = P14_86090; ({ const Value t195176[] = {TX(1857), ({ const Value t195177[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3624, undefined, t195177, uint32_t(4)); })}; invoke(t195175, NM(257), SITE(128489), t195176, uint32_t(2)); }); });
Value g_86091 = ({ const Value t195178[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t195178, uint32_t(7)); });
(void)({ const Value t195179[] = {P14_86090, g_86091, Value(74.0), Value(105.0)}; call(G.hole2_3650, undefined, t195179, uint32_t(4)); });
(void)({ const Value t195180[] = {P14_86090, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2542), Value(0.7), Value(2.0)}; call(G.slats_3649, undefined, t195180, uint32_t(9)); });
(void)({ const Value t195181 = P14_86090; ({ const Value t195182[] = {g_86091, Value(1.2), TX(2542), Value(0.9)}; invoke(t195181, NM(183), SITE(128490), t195182, uint32_t(4)); }); });
(void)({ const Value t195183[] = {P14_86090, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6670, undefined, t195183, uint32_t(6)); });
(void)({ const Value t195184 = P14_86090; ({ const Value t195185[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t195184, NM(570), SITE(128491), t195185, uint32_t(4)); }); });
(void)({ const Value t195186 = P14_86090; ({ const Value t195187[] = {({ const Value t195188[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3626, undefined, t195188, uint32_t(4)); }), TX(1424)}; invoke(t195186, NM(96), SITE(128492), t195187, uint32_t(2)); }); });
(void)f4575(P14_86090, 94.0, 50.0, 4.4);
return undefined;
}
// rear 117794
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86180 = c[0]; 
(void)({ const Value t195730[] = {P14_86180, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3735, undefined, t195730, uint32_t(4)); });
(void)({ const Value t195731[] = {P14_86180, Value(31.4), Value(113.0)}; call(G.mirrorglass_3736, undefined, t195731, uint32_t(3)); });
(void)({ const Value t195732[] = {P14_86180, Value(22.0), Value(12.0)}; call(G.tyre_3726, undefined, t195732, uint32_t(3)); });
Value sk_86181 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195733[] = {P14_86180, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86181, Value(7.4), sk_86181}; call(G.arm_3730, undefined, t195733, uint32_t(7)); });
(void)({ const Value t195734[] = {P14_86180, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3728, Value(13.0)}; call(G.leg_3729, undefined, t195734, uint32_t(6)); });
(void)({ const Value t195735[] = {P14_86180, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2555)}; call(G.trunk2_3731, undefined, t195735, uint32_t(6)); });
(void)({ const Value t195736 = P14_86180; ({ const Value t195737[] = {TX(9080), Value(10.4), TX(2555), Value(1.0)}; invoke(t195736, NM(1799), SITE(128689), t195737, uint32_t(4)); }); });
(void)({ const Value t195738 = P14_86180; ({ const Value t195739[] = {({ const Value t195740[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3626, undefined, t195740, uint32_t(3)); }), TX(2524)}; invoke(t195738, NM(181), SITE(128690), t195739, uint32_t(2)); }); });
(void)({ const Value t195741 = P14_86180; ({ const Value t195742[] = {({ const Value t195743[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3626, undefined, t195743, uint32_t(3)); }), TX(1424)}; invoke(t195741, NM(181), SITE(128691), t195742, uint32_t(2)); }); });
Value b_86182 = ({ const Value t195744[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3624, undefined, t195744, uint32_t(6)); });
(void)({ const Value t195745 = P14_86180; ({ const Value t195746[] = {b_86182, TX(1446)}; invoke(t195745, NM(181), SITE(128692), t195746, uint32_t(2)); }); });
(void)({ const Value t195747 = P14_86180; ({ const Value t195748[] = {b_86182, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.5), G.SH_3633, Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195747, NM(236), SITE(128693), t195748, uint32_t(4)); }); });
(void)({ const Value t195749 = P14_86180; ({ const Value t195750[] = {b_86182, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(0.25), G.SH_3633, Value(0.0)}), listed({Value(0.75), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.3)})})}; invoke(t195749, NM(1798), SITE(128694), t195750, uint32_t(4)); }); });
(void)({ const Value t195751 = P14_86180; ({ const Value t195752[] = {b_86182, Value(0.6), TX(2498), Value(0.7)}; invoke(t195751, NM(183), SITE(128695), t195752, uint32_t(4)); }); });
(void)({ const Value t195753 = P14_86180; ({ const Value t195754[] = {({ const Value t195755[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3624, undefined, t195755, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t195753, NM(181), SITE(128696), t195754, uint32_t(2)); }); });
(void)({ const Value t195756 = P14_86180; ({ const Value t195757[] = {TX(9081), Value(1.8), TX(1423), Value(1.0)}; invoke(t195756, NM(1799), SITE(128697), t195757, uint32_t(4)); }); });
(void)({ const Value t195758 = P14_86180; ({ const Value t195759[] = {TX(1421), ({ const Value t195760[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3624, undefined, t195760, uint32_t(4)); })}; invoke(t195758, NM(257), SITE(128698), t195759, uint32_t(2)); }); });
(void)({ const Value t195761 = P14_86180; ({ const Value t195762[] = {TX(1857), ({ const Value t195763[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3626, undefined, t195763, uint32_t(4)); })}; invoke(t195761, NM(257), SITE(128699), t195762, uint32_t(2)); }); });
(void)({ const Value t195764 = P14_86180; ({ const Value t195765[] = {({ const Value t195766[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3624, undefined, t195766, uint32_t(4)); }), TX(2503)}; invoke(t195764, NM(181), SITE(128700), t195765, uint32_t(2)); }); });
(void)({ const Value t195767 = P14_86180; ({ const Value t195768[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t195767, NM(570), SITE(128701), t195768, uint32_t(4)); }); });
(void)({ const Value t195769[] = {P14_86180, Value(145.0), Value(0.0), sk_86181, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3733, undefined, t195769, uint32_t(5)); });
return undefined;
}
// g 118469
Value f14653(Value P14_86304, Value e_86306, Value back5_86305) { Globals& G = *now_; 
(void)({ const Value t196511 = P14_86304; ({ const Value t196512[] = {e_86306, (truthy(back5_86305) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t196511, NM(181), SITE(128941), t196512, uint32_t(2)); }); });
(void)({ const Value t196513 = P14_86304; ({ const Value t196514[] = {e_86306, Value(183.0), Value(245.0), (truthy(back5_86305) ? listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.4)})}))}; invoke(t196513, NM(236), SITE(128942), t196514, uint32_t(4)); }); });
for (Walk t196515(listed({Value(0.7), Value(0.4)})); t196515.next();) { Value q2_86308 = t196515.now();
(void)({ const Value t196516 = P14_86304; ({ const Value t196517[] = {({ const Value t196518[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_86308))), Value((31.0 * num(q2_86308)))}; call(G.ov_3626, undefined, t196518, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t196516, NM(183), SITE(128943), t196517, uint32_t(4)); }); });
}
{ double i_86309 = 0.0;
for (; (i_86309 < 6.0); (i_86309 = (i_86309 + 1.0))) {
(void)({ const Value t196520 = P14_86304; ({ const Value t196521[] = {glue({TX(9126), ({ const Value t196522[] = {Value(((-50.0) + (33.0 * std::cos((i_86309 * 1.047)))))}; call(G.N4_3622, undefined, t196522, uint32_t(1)); }), TX(1), ({ const Value t196523[] = {Value((214.0 + (31.0 * std::sin((i_86309 * 1.047)))))}; call(G.N4_3622, undefined, t196523, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.4)}; invoke(t196520, NM(183), SITE(128944), t196521, uint32_t(4)); }); });
} }
(void)({ const Value t196524 = P14_86304; ({ const Value t196525[] = {e_86306, Value(0.8), TX(1424), Value(0.7)}; invoke(t196524, NM(183), SITE(128945), t196525, uint32_t(4)); }); });
return undefined;
}
// dash 123849
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87634 = c[0]; 
(void)({ const Value t206825 = P14_87634; ({ const Value t206826[] = {TX(11056), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t206825, NM(181), SITE(132452), t206826, uint32_t(2)); }); });
(void)({ const Value t206827 = P14_87634; ({ const Value t206828[] = {TX(11057), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t206827, NM(236), SITE(132453), t206828, uint32_t(4)); }); });
Value H6_87635 = TX(11058);
(void)({ const Value t206829 = P14_87634; ({ const Value t206830[] = {H6_87635, TX(1424)}; invoke(t206829, NM(181), SITE(132454), t206830, uint32_t(2)); }); });
(void)({ const Value t206831 = P14_87634; ({ const Value t206832[] = {TX(11059), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t206831, NM(183), SITE(132455), t206832, uint32_t(4)); }); });
(void)({ const Value t206833[] = {P14_87634, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3858, undefined, t206833, uint32_t(5)); });
(void)({ const Value t206834 = P14_87634; ({ const Value t206835[] = {TX(11060), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t206834, NM(236), SITE(132456), t206835, uint32_t(4)); }); });
(void)({ const Value t206836[] = {P14_87634, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3859, undefined, t206836, uint32_t(6)); });
(void)({ const Value t206837[] = {P14_87634, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3859, undefined, t206837, uint32_t(6)); });
(void)({ const Value t206838 = P14_87634; ({ const Value t206839[] = {({ const Value t206840[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3833, undefined, t206840, uint32_t(5)); }), TX(1424)}; invoke(t206838, NM(181), SITE(132457), t206839, uint32_t(2)); }); });
(void)({ const Value t206841 = P14_87634; ({ const Value t206842[] = {({ const Value t206843[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3833, undefined, t206843, uint32_t(5)); }), TX(1424)}; invoke(t206841, NM(181), SITE(132458), t206842, uint32_t(2)); }); });
(void)({ const Value t206844 = P14_87634; ({ const Value t206845[] = {({ const Value t206846[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t206846, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t206844, NM(181), SITE(132459), t206845, uint32_t(2)); }); });
for (Walk t206847(listed({Value(30.0), Value(37.2), Value(44.4)})); t206847.next();) { Value x_87636 = t206847.now();
{
(void)({ const Value t206848 = P14_87634; ({ const Value t206849[] = {({ const Value t206850[] = {x_87636, Value((-47.6)), Value(2.9)}; call(G.ell_3832, undefined, t206850, uint32_t(3)); }), TX(1424)}; invoke(t206848, NM(181), SITE(132460), t206849, uint32_t(2)); }); });
(void)({ const Value t206851 = P14_87634; ({ const Value t206852[] = {({ const Value t206853[] = {x_87636, Value((-47.6)), Value(2.9)}; call(G.ell_3832, undefined, t206853, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.7)}; invoke(t206851, NM(183), SITE(132461), t206852, uint32_t(4)); }); });
(void)({ const Value t206854 = P14_87634; ({ const Value t206855[] = {glue({TX(1643), x_87636, TX(11061)}), Value(0.5), TX(2542), Value(0.9)}; invoke(t206854, NM(183), SITE(132462), t206855, uint32_t(4)); }); });
}
}
(void)({ const Value t206856 = P14_87634; ({ const Value t206857[] = {TX(11062), Value(0.5), TX(1424), Value(0.6)}; invoke(t206856, NM(183), SITE(132463), t206857, uint32_t(4)); }); });
(void)({ const Value t206858 = P14_87634; ({ const Value t206859[] = {TX(11063), Value(0.6), TX(1424), Value(0.7)}; invoke(t206858, NM(183), SITE(132464), t206859, uint32_t(4)); }); });
(void)({ const Value t206860[] = {P14_87634, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3858, undefined, t206860, uint32_t(5)); });
(void)({ const Value t206861[] = {P14_87634, Value(50.0), Value(21.0)}; call(G.mirror7_3838, undefined, t206861, uint32_t(3)); });
return undefined;
}
// front 127872
Value w15078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88678 = c[0]; 
Value D9_88679 = ({ const Value t213732[] = {G.F40_3908}; call(G.sym_3830, undefined, t213732, uint32_t(1)); }); Value Q2_88680 = TX(12446);
(void)({ const Value t213733 = P14_88678; ({ const Value t213734[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213733, NM(539), SITE(135170), t213734, uint32_t(3)); }); });
(void)({ const Value t213735[] = {P14_88678, Value(116.0), Value(13.0), Value(24.0)}; call(G.under7_3836, undefined, t213735, uint32_t(4)); });
(void)({ const Value t213736 = P14_88678; ({ const Value t213737[] = {Q2_88680, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213736, NM(96), SITE(135171), t213737, uint32_t(2)); }); });
(void)({ const Value t213738 = P14_88678; ({ const Value t213739[] = {D9_88679}; invoke(t213738, NM(181), SITE(135172), t213739, uint32_t(1)); }); });
(void)({ const Value t213740[] = {P14_88678, D9_88679, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3834, undefined, t213740, uint32_t(5)); });
(void)({ const Value t213741 = P14_88678; ({ const Value t213742[] = {Q2_88680, Value(0.3), TX(2498), Value(0.7)}; invoke(t213741, NM(1799), SITE(135173), t213742, uint32_t(4)); }); });
Value W8_88681 = TX(12463);
(void)({ const Value t213743[] = {P14_88678, W8_88681, TX(12464), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3837, undefined, t213743, uint32_t(6)); });
(void)({ const Value t213744 = P14_88678; ({ const Value t213745[] = {({ const Value t213746[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_3833, undefined, t213746, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213744, NM(181), SITE(135174), t213745, uint32_t(3)); }); });
(void)({ const Value t213747 = P14_88678; ({ const Value t213748[] = {TX(12465), Value(1.0), TX(1424)}; invoke(t213747, NM(183), SITE(135175), t213748, uint32_t(3)); }); });
(void)({ const Value t213749 = P14_88678; ({ const Value t213750[] = {({ const Value t213751[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3832, undefined, t213751, uint32_t(3)); }), TX(1424)}; invoke(t213749, NM(181), SITE(135176), t213750, uint32_t(2)); }); });
(void)({ const Value t213752 = P14_88678; ({ const Value t213753[] = {({ const Value t213754[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3832, undefined, t213754, uint32_t(3)); }), TX(1424)}; invoke(t213752, NM(181), SITE(135177), t213753, uint32_t(2)); }); });
Value N8_88682 = TX(12466);
(void)({ const Value t213755 = P14_88678; ({ const Value t213756[] = {N8_88682, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213755, NM(236), SITE(135178), t213756, uint32_t(4)); }); });
(void)({ const Value t213757 = P14_88678; ({ const Value t213758[] = {TX(12467), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.6), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213757, NM(1800), SITE(135179), t213758, uint32_t(4)); }); });
(void)({ const Value t213759 = P14_88678; ({ const Value t213760[] = {TX(12468), Value(0.45), TX(1355), Value(0.65)}; invoke(t213759, NM(1799), SITE(135180), t213760, uint32_t(4)); }); });
(void)({ const Value t213761 = P14_88678; ({ const Value t213762[] = {TX(12469), Value(0.5), TX(2498), Value(0.8)}; invoke(t213761, NM(1799), SITE(135181), t213762, uint32_t(4)); }); });
(void)({ const Value t213763 = P14_88678; ({ const Value t213764[] = {TX(12470), Value(0.45), TX(2498), Value(0.7)}; invoke(t213763, NM(183), SITE(135182), t213764, uint32_t(4)); }); });
(void)({ const Value t213765 = P14_88678; ({ const Value t213766[] = {TX(12471), Value(0.5), TX(2498), Value(0.8)}; invoke(t213765, NM(1799), SITE(135183), t213766, uint32_t(4)); }); });
Value G16_88683 = TX(12472);
(void)({ const Value t213767 = P14_88678; ({ const Value t213768[] = {TX(12473), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213767, NM(236), SITE(135184), t213768, uint32_t(4)); }); });
(void)({ const Value t213769 = P14_88678; ({ const Value t213770[] = {G16_88683, TX(1423)}; invoke(t213769, NM(181), SITE(135185), t213770, uint32_t(2)); }); });
(void)({ const Value t213771 = P14_88678; ({ const Value t213772[] = {G16_88683, Value(0.4), TX(2498), Value(0.8)}; invoke(t213771, NM(183), SITE(135186), t213772, uint32_t(4)); }); });
Value V3_88684 = TX(12474);
(void)({ const Value t213773 = P14_88678; ({ const Value t213774[] = {V3_88684, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213773, NM(181), SITE(135187), t213774, uint32_t(2)); }); });
{ double x_88688 = (-26.0);
for (; (x_88688 < 27.0); (void)(x_88688 = (x_88688 + 2.2))) {
(void)({ const Value t213776 = P14_88678; ({ const Value t213777[] = {glue({TX(1643), Value((x_88688 * 0.98)), TX(12475), Value((x_88688 * 1.05)), TX(11215)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t213776, NM(183), SITE(135188), t213777, uint32_t(4)); }); });
} }
(void)({ const Value t213778 = P14_88678; ({ const Value t213779[] = {TX(12476), Value(1.7), TX(1423)}; invoke(t213778, NM(183), SITE(135189), t213779, uint32_t(3)); }); });
(void)({ const Value t213780 = P14_88678; ({ const Value t213781[] = {({ const Value t213782[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3833, undefined, t213782, uint32_t(5)); }), TX(1423)}; invoke(t213780, NM(181), SITE(135190), t213781, uint32_t(2)); }); });
(void)({ const Value t213783 = P14_88678; ({ const Value t213784[] = {({ const Value t213785[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_3833, undefined, t213785, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t213783, NM(181), SITE(135191), t213784, uint32_t(2)); }); });
(void)({ const Value t213786 = P14_88678; ({ const Value t213787[] = {({ const Value t213788[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3833, undefined, t213788, uint32_t(5)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t213786, NM(183), SITE(135192), t213787, uint32_t(4)); }); });
Value L3_88685 = TX(12477);
(void)({ const Value t213789 = P14_88678; ({ const Value t213790[] = {L3_88685, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t213789, NM(96), SITE(135193), t213790, uint32_t(2)); }); });
(void)({ const Value t213791 = P14_88678; ({ const Value t213792[] = {TX(12478), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t213791, NM(96), SITE(135194), t213792, uint32_t(2)); }); });
(void)({ const Value t213793 = P14_88678; ({ const Value t213794[] = {TX(8808), ({ const Value t213795[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_3833, undefined, t213795, uint32_t(5)); })}; invoke(t213793, NM(257), SITE(135195), t213794, uint32_t(2)); }); });
(void)({ const Value t213796 = P14_88678; ({ const Value t213797[] = {TX(180), ({ const Value t213798[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_3833, undefined, t213798, uint32_t(5)); })}; invoke(t213796, NM(257), SITE(135196), t213797, uint32_t(2)); }); });
(void)({ const Value t213799 = P14_88678; ({ const Value t213800[] = {({ const Value t213801[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3832, undefined, t213801, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t213799, NM(96), SITE(135197), t213800, uint32_t(3)); }); });
{ double x_88689 = 36.6;
for (; (x_88689 < 66.0); (void)(x_88689 = (x_88689 + 1.5))) {
(void)({ const Value t213803 = P14_88678; ({ const Value t213804[] = {glue({TX(1643), Value(x_88689), TX(12479), Value(x_88689), TX(12480)}), Value(0.18), TX(2525), Value(0.5)}; invoke(t213803, NM(1799), SITE(135198), t213804, uint32_t(4)); }); });
} }
(void)({ const Value t213805 = P14_88678; ({ const Value t213806[] = {TX(1857), TX(12481), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t213805, NM(257), SITE(135199), t213806, uint32_t(3)); }); });
(void)({ const Value t213807 = P14_88678; ({ const Value t213808[] = {TX(12482), Value(0.5), TX(1424), Value(0.8)}; invoke(t213807, NM(1799), SITE(135200), t213808, uint32_t(4)); }); });
(void)({ const Value t213809 = P14_88678; ({ const Value t213810[] = {L3_88685, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213809, NM(1800), SITE(135201), t213810, uint32_t(4)); }); });
(void)({ const Value t213811 = P14_88678; ({ const Value t213812[] = {L3_88685, Value(0.5), TX(2498), Value(0.85)}; invoke(t213811, NM(1799), SITE(135202), t213812, uint32_t(4)); }); });
(void)({ const Value t213813 = P14_88678; ({ const Value t213814[] = {TX(12483), Value(0.4), TX(2498), Value(0.5)}; invoke(t213813, NM(1799), SITE(135203), t213814, uint32_t(4)); }); });
Value U2_88686 = TX(12484);
(void)({ const Value t213815 = P14_88678; ({ const Value t213816[] = {U2_88686, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213815, NM(181), SITE(135204), t213816, uint32_t(2)); }); });
(void)({ const Value t213817 = P14_88678; ({ const Value t213818[] = {U2_88686, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t213817, NM(236), SITE(135205), t213818, uint32_t(4)); }); });
(void)({ const Value t213819 = P14_88678; ({ const Value t213820[] = {U2_88686, Value(0.4), TX(2498), Value(0.8)}; invoke(t213819, NM(183), SITE(135206), t213820, uint32_t(4)); }); });
(void)({ const Value t213821 = P14_88678; ({ const Value t213822[] = {TX(12485), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t213821, NM(236), SITE(135207), t213822, uint32_t(4)); }); });
(void)({ const Value t213823 = P14_88678; ({ const Value t213824[] = {TX(12486), Value(0.35), TX(2498), Value(0.4)}; invoke(t213823, NM(183), SITE(135208), t213824, uint32_t(4)); }); });
(void)({ const Value t213825 = P14_88678; ({ const Value t213826[] = {({ const Value t213827[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_3833, undefined, t213827, uint32_t(5)); }), TX(1424)}; invoke(t213825, NM(181), SITE(135209), t213826, uint32_t(2)); }); });
{ double y_88690 = 30.0;
for (; (y_88690 < 36.0); (void)(y_88690 = (y_88690 + 1.4))) {
(void)({ const Value t213829 = P14_88678; ({ const Value t213830[] = {glue({TX(11312), Value(y_88690), TX(12487), Value(y_88690)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t213829, NM(183), SITE(135210), t213830, uint32_t(4)); }); });
} }
Value O2_88687 = TX(12488);
(void)({ const Value t213831 = P14_88678; ({ const Value t213832[] = {O2_88687, TX(1424)}; invoke(t213831, NM(96), SITE(135211), t213832, uint32_t(2)); }); });
(void)({ const Value t213833 = P14_88678; ({ const Value t213834[] = {O2_88687, Value(0.45), TX(2498), Value(0.7)}; invoke(t213833, NM(1799), SITE(135212), t213834, uint32_t(4)); }); });
(void)({ const Value t213835 = P14_88678; ({ const Value t213836[] = {({ const Value t213837[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_3833, undefined, t213837, uint32_t(5)); }), TX(1423)}; invoke(t213835, NM(96), SITE(135213), t213836, uint32_t(2)); }); });
(void)({ const Value t213838 = P14_88678; ({ const Value t213839[] = {TX(8808), ({ const Value t213840[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_3833, undefined, t213840, uint32_t(5)); })}; invoke(t213838, NM(257), SITE(135214), t213839, uint32_t(2)); }); });
{ double y_88691 = 30.2;
for (; (y_88691 < 36.0); (void)(y_88691 = (y_88691 + 1.4))) {
(void)({ const Value t213842 = P14_88678; ({ const Value t213843[] = {glue({TX(12489), Value(y_88691), TX(12490), Value(y_88691)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213842, NM(1799), SITE(135215), t213843, uint32_t(4)); }); });
} }
(void)({ const Value t213844 = P14_88678; ({ const Value t213845[] = {TX(12491), Value(0.5), TX(2498), Value(0.6)}; invoke(t213844, NM(183), SITE(135216), t213845, uint32_t(4)); }); });
(void)({ const Value t213846 = P14_88678; ({ const Value t213847[] = {TX(12492), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213846, NM(236), SITE(135217), t213847, uint32_t(4)); }); });
(void)({ const Value t213848 = P14_88678; ({ const Value t213849[] = {({ const Value t213850[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t213850, uint32_t(5)); }), TX(1424)}; invoke(t213848, NM(181), SITE(135218), t213849, uint32_t(2)); }); });
(void)({ const Value t213851 = P14_88678; ({ const Value t213852[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t213851, NM(570), SITE(135219), t213852, uint32_t(4)); }); });
(void)({ const Value t213853 = P14_88678; ({ const Value t213854[] = {({ const Value t213855[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3832, undefined, t213855, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213853, NM(96), SITE(135220), t213854, uint32_t(2)); }); });
return undefined;
}
// lens2 128470
Value w15097(const Call& c) { (void)c;     Value P14_88850 = c[0]; Value d_88851 = c[1]; Value y02_88852 = c[2]; Value y12_88853 = c[3]; 
return ({ const Value t214772 = P14_88850; ({ const Value t214773[] = {d_88851, y02_88852, y12_88853, listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t214772, NM(1800), SITE(135576), t214773, uint32_t(4)); }); });
}
// draw 130832
Value w15233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89643 = c[0]; Value L3_89644 = c[1]; Value X_89645 = c[2]; 
const Value t219266 = listOf(({ const Value t219265[] = {P14_89643, L3_89644, X_89645, made(SHAPE(2082), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3953, undefined, t219265, uint32_t(4)); })); Value x_89646 = element(t219266, 0.0); Value y_89647 = element(t219266, 1.0);
(void)({ const Value t219267[] = {P14_89643, ({ const Value t219268[] = {Value((num(x_89646) * 0.52)), Value(0.0), Value((num(x_89646) * 0.42)), Value((num(y_89647) - 3.0)), Value(4.0)}; call(G.between4_3964, undefined, t219268, uint32_t(5)); }), Value(0.0), y_89647, Value(0.1)}; call(G.raise_3956, undefined, t219267, uint32_t(5)); });
(void)({ const Value t219269[] = {P14_89643, ({ const Value t219270[] = {Value((num(x_89646) * 0.52)), Value(0.0), Value((num(x_89646) * 0.42)), Value((num(y_89647) - 3.0)), Value(4.0)}; call(G.two5_3962, undefined, t219270, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t219269, uint32_t(4)); });
Value q2_89648 = ({ const Value t219271[] = {Value((num(L3_89644) - 40.0))}; call(X_89645, undefined, t219271, uint32_t(1)); });
(void)({ const Value t219272[] = {P14_89643, Value((num(({ const Value t219273[] = {Value(4.0)}; call(X_89645, undefined, t219273, uint32_t(1)); })) * 0.84)), Value((num(q2_89648) * 0.78)), Value(0.0), add(L3_89644, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t219272, uint32_t(8)); });
(void)({ const Value t219274[] = {P14_89643, Value((num(q2_89648) * 0.5)), Value((num(q2_89648) * 0.84)), Value((num(L3_89644) - 56.0)), Value((num(L3_89644) - 28.0))}; call(G.lid4_3960, undefined, t219274, uint32_t(5)); });
return undefined;
}
// draw 130885
Value w15241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89690 = c[0]; Value L3_89691 = c[1]; Value X_89692 = c[2]; 
double y_89693 = (num(L3_89691) - 4.0); double q2_89694 = (num(({ const Value t219385[] = {Value((y_89693 - 6.0))}; call(X_89692, undefined, t219385, uint32_t(1)); })) * 0.74);
(void)({ const Value t219386 = P14_89690; ({ const Value t219387[] = {glue({TX(1643), ({ const Value t219388[] = {Value((-q2_89694))}; call(G.N5_3949, undefined, t219388, uint32_t(1)); }), TX(1), ({ const Value t219389[] = {Value((y_89693 - 8.0))}; call(G.N5_3949, undefined, t219389, uint32_t(1)); }), TX(8810), ({ const Value t219390[] = {Value(((-q2_89694) * 0.5))}; call(G.N5_3949, undefined, t219390, uint32_t(1)); }), TX(1), ({ const Value t219391[] = {Value((y_89693 + 0.6))}; call(G.N5_3949, undefined, t219391, uint32_t(1)); }), TX(2550), ({ const Value t219392[] = {Value((y_89693 + 1.0))}; call(G.N5_3949, undefined, t219392, uint32_t(1)); }), TX(8810), ({ const Value t219393[] = {Value((q2_89694 * 0.5))}; call(G.N5_3949, undefined, t219393, uint32_t(1)); }), TX(1), ({ const Value t219394[] = {Value((y_89693 + 0.6))}; call(G.N5_3949, undefined, t219394, uint32_t(1)); }), TX(197), ({ const Value t219395[] = {Value(q2_89694)}; call(G.N5_3949, undefined, t219395, uint32_t(1)); }), TX(1), ({ const Value t219396[] = {Value((y_89693 - 8.0))}; call(G.N5_3949, undefined, t219396, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.85)}; invoke(t219386, NM(183), SITE(137027), t219387, uint32_t(4)); }); });
(void)({ const Value t219397[] = {P14_89690, Value(26.0), Value(3.0)}; call(G.jets_3961, undefined, t219397, uint32_t(3)); });
return undefined;
}
// loft 131056
Value w15269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_89785 = c[0]; Value col_89786 = c[1]; Value t219540 = c[2]; if (t219540.undef()) t219540 = Value(object()); const Value t219541 = t219540; needObject(t219541); Value t219542 = get(t219541, NM(15), SITE(137095)); if (t219542.undef()) t219542 = Value(false); Value round13_89787 = t219542; Value t219543 = get(t219541, NM(503), SITE(137096)); if (t219543.undef()) t219543 = Value(true); Value ends4_89788 = t219543; 
Value m3_89789 = lengthOf(element(rings4_89785, 0.0), SITE(137097)); Value mid5_89790 = ({ const Value t219544 = rings4_89785; ({ const Value t219545[] = {Value(function(w15270, "", 1, {m3_89789}, 2))}; invoke(t219544, NM(16), SITE(137098), t219545, uint32_t(1)); }); });
{ double i_89794 = 0.0;
for (; ({ double t219547 = i_89794; (t219547 < (num(lengthOf(rings4_89785, SITE(137099))) - 1.0)); }); (i_89794 = (i_89794 + 1.0))) {
{ double j_89795 = 0.0;
for (; less(Value(j_89795), m3_89789, 0); (j_89795 = (j_89795 + 1.0))) {
{
double k_89796 = Jmod((j_89795 + 1.0), num(m3_89789)); Value q2_89797 = listed({({ Value t219549 = element(rings4_89785, i_89794); element(t219549, j_89795); }), element(element(rings4_89785, i_89794), k_89796), element(element(rings4_89785, (i_89794 + 1.0)), k_89796), ({ Value t219550 = element(rings4_89785, (i_89794 + 1.0)); element(t219550, j_89795); })}); Value c2_89798 = ({ const Value t219552 = ({ const Value t219551[] = {element(mid5_89790, i_89794), element(mid5_89790, (i_89794 + 1.0))}; call(G.add9_3972, undefined, t219551, uint32_t(2)); }); ({ const Value t219553[] = {Value(function(w15272, "", 1, {}, 2))}; invoke(t219552, NM(16), SITE(137100), t219553, uint32_t(1)); }); });
Value f3_89799 = ({ const Value t219554[] = {({ const Value t219555[] = {({ const Value t219556[] = {element(q2_89797, 2.0), element(q2_89797, 0.0)}; call(G.sub_3973, undefined, t219556, uint32_t(2)); }), ({ const Value t219557[] = {element(q2_89797, 3.0), element(q2_89797, 1.0)}; call(G.sub_3973, undefined, t219557, uint32_t(2)); })}; call(G.cross4_3975, undefined, t219555, uint32_t(2)); })}; call(G.unit_3976, undefined, t219554, uint32_t(1)); });
if (less(({ const Value t219558[] = {f3_89799, ({ const Value t219559[] = {({ const Value t219561 = ({ const Value t219560[] = {element(q2_89797, 0.0), element(q2_89797, 2.0)}; call(G.add9_3972, undefined, t219560, uint32_t(2)); }); ({ const Value t219562[] = {Value(function(w15273, "", 1, {}, 2))}; invoke(t219561, NM(16), SITE(137101), t219562, uint32_t(1)); }); }), c2_89798}; call(G.sub_3973, undefined, t219559, uint32_t(2)); })}; call(G.dot2_3974, undefined, t219558, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_89799 = ({ const Value t219563 = f3_89799; ({ const Value t219564[] = {Value(function(w15274, "", 1, {}, 2))}; invoke(t219563, NM(16), SITE(137102), t219564, uint32_t(1)); }); }));
}
(void)({ const Value t219565 = self; ({ const Value t219566[] = {q2_89797, (truthy(round13_89787) ? listed({({ const Value t219567[] = {element(q2_89797, 0.0), element(mid5_89790, i_89794)}; call(G.sub_3973, undefined, t219567, uint32_t(2)); }), ({ const Value t219568[] = {element(q2_89797, 1.0), element(mid5_89790, i_89794)}; call(G.sub_3973, undefined, t219568, uint32_t(2)); }), ({ const Value t219569[] = {element(q2_89797, 2.0), element(mid5_89790, (i_89794 + 1.0))}; call(G.sub_3973, undefined, t219569, uint32_t(2)); }), ({ const Value t219570[] = {element(q2_89797, 3.0), element(mid5_89790, (i_89794 + 1.0))}; call(G.sub_3973, undefined, t219570, uint32_t(2)); })}) : f3_89799), col_89786}; invoke(t219565, NM(1623), SITE(137103), t219566, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_89788)) {
for (Walk t219571(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_89785, SITE(137104))) - 1.0)), Value((num(lengthOf(rings4_89785, SITE(137105))) - 2.0))})})); t219571.next();) { const Value t219572 = listOf(t219571.now()); Value i_89803 = element(t219572, 0.0); Value o_89804 = element(t219572, 1.0);
{
Value f3_89805 = ({ const Value t219573[] = {({ const Value t219574[] = {element(mid5_89790, i_89803), element(mid5_89790, o_89804)}; call(G.sub_3973, undefined, t219574, uint32_t(2)); })}; call(G.unit_3976, undefined, t219573, uint32_t(1)); });
{ double j_89806 = 1.0;
for (; ({ double t219576 = j_89806; (t219576 < (num(m3_89789) - 1.0)); }); (j_89806 = (j_89806 + 1.0))) {
(void)({ const Value t219577 = self; ({ const Value t219578[] = {listed({element(element(rings4_89785, i_89803), 0.0), ({ Value t219579 = element(rings4_89785, i_89803); element(t219579, j_89806); }), ({ Value t219580 = element(rings4_89785, i_89803); element(t219580, (j_89806 + 1.0)); })}), listed({f3_89805, f3_89805, f3_89805}), col_89786}; invoke(t219577, NM(3243), SITE(137106), t219578, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219581 = self; invoke(t219581, NM(660), SITE(137107), nullptr, uint32_t(0)); });
return undefined;
}
// turn5 131111
Value f15292(double a3_89881, Value b2_89882, Value z_89883, Value d_89874, double C5_89875, double S37_89876) { 
return listed({Value((num(d_89874) * ((26.0 + (a3_89881 * C5_89875)) + (num(b2_89882) * S37_89876)))), Value(((101.0 - (a3_89881 * S37_89876)) + (num(b2_89882) * C5_89875))), z_89883});
}
// n3 133183
double f15487(double q2_90940, Value time_90919) { 
return ({ double t222348 = (std::sin((num(time_90919) * q2_90940)) * 0.6); (t222348 + (std::sin((((num(time_90919) * q2_90940) * 1.73) + 1.1)) * 0.4)); });
}
// function 134263
Value w15586(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91488 = c.fn->held_()[0]; const Value s2_91457 = c.fn->held_()[1]; const Value time_91462 = c.fn->held_()[2];   
return ({ const Value t224200 = get(self, NM(3299), SITE(141186)); ({ const Value t224201[] = {self, K_91488, s2_91457, time_91462}; invoke(t224200, NM(307), SITE(141187), t224201, uint32_t(4)); }); });
}
// function 134981
Value w15688(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92087 = c[0]; 
return listed({Value(({ Value t225315 = element(p_92087, 0.0); (num(t225315) * num(get(self, NM(77), SITE(142034)))); })), element(p_92087, 1.0)});
}
// door 136230
Value w15767(const Call& c) { (void)c;     Value D9_92377 = c[0]; 
Value I2_92378 = TX(13654);
(void)({ const Value t226881 = D9_92377; ({ const Value t226882[] = {I2_92378, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t226881, NM(181), SITE(142811), t226882, uint32_t(2)); }); });
(void)({ const Value t226883 = D9_92377; ({ const Value t226884[] = {I2_92378, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226883, NM(236), SITE(142812), t226884, uint32_t(2)); }); });
(void)({ const Value t226885 = D9_92377; ({ const Value t226886[] = {TX(13655), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t226885, NM(183), SITE(142813), t226886, uint32_t(4)); }); });
(void)({ const Value t226887 = D9_92377; ({ const Value t226888[] = {TX(13656), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t226887, NM(181), SITE(142814), t226888, uint32_t(4)); }); });
(void)({ const Value t226889 = D9_92377; ({ const Value t226890[] = {TX(13657), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t226889, NM(183), SITE(142815), t226890, uint32_t(5)); }); });
(void)({ const Value t226891 = D9_92377; ({ const Value t226892[] = {TX(13658), TX(1424), Value(1.0), Value(1.0)}; invoke(t226891, NM(181), SITE(142816), t226892, uint32_t(4)); }); });
(void)({ const Value t226893 = D9_92377; ({ const Value t226894[] = {TX(13659), Value(0.8), TX(2542), Value(0.9), Value(2.0)}; invoke(t226893, NM(183), SITE(142817), t226894, uint32_t(5)); }); });
(void)({ const Value t226895 = D9_92377; ({ const Value t226896[] = {({ const Value t226897 = D9_92377; ({ const Value t226898[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226897, NM(15), SITE(142818), t226898, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t226895, NM(181), SITE(142819), t226896, uint32_t(4)); }); });
(void)({ const Value t226899 = D9_92377; ({ const Value t226900[] = {({ const Value t226901 = D9_92377; ({ const Value t226902[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226901, NM(15), SITE(142820), t226902, uint32_t(3)); }); }), Value(0.4), TX(2525), Value(0.4), Value(2.0)}; invoke(t226899, NM(47), SITE(142821), t226900, uint32_t(5)); }); });
return undefined;
}
// ease7 136974
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value x_92666 = c[0]; Value a2_92667 = c[1]; Value b_92668 = c[2]; 
(void)(x_92666 = ({ const Value t227903[] = {Value(({ double t227904 = (num(x_92666) - num(a2_92667)); (t227904 / (num(b_92668) - num(a2_92667))); }))}; call(G.clamp15_4170, undefined, t227903, uint32_t(1)); }));
return Value(({ double t227906 = ({ Value t227905 = x_92666; (num(t227905) * num(x_92666)); }); (t227906 * (3.0 - (2.0 * num(x_92666)))); }));
}
// constructor 137367
Value w15864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228118 = Value(array()); set(self, NM(183), t228118, SITE(143799)); t228118; });
(void)({ const double t228119 = 0.0; set(self, NM(1273), Value(t228119), SITE(143800)); t228119; });
(void)({ const double t228120 = 0.0; set(self, NM(273), Value(t228120), SITE(143801)); t228120; });
(void)({ const double t228121 = 0.0; set(self, NM(854), Value(t228121), SITE(143802)); t228121; });
(void)({ const double t228122 = 0.0; set(self, NM(123), Value(t228122), SITE(143803)); t228122; });
(void)({ const double t228123 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(115), Value(t228123), SITE(143804)); t228123; });
return self;
}
// beckon 137804
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value o_92995 = c[0]; Value u_92996 = c[1]; 
(void)({ const Value t228539[] = {o_92995, Value(G.STAND2_4225), Value(0.0), Value(0.0), TX(959), TX(959)}; call(G.pose2_4241, undefined, t228539, uint32_t(6)); });
double s2_92997 = std::sin(((num(u_92996) * G.TAU62_4198) * 0.9));
(void)({ const Value t228540 = o_92995; const Value t228541 = Value(10.0); const Value t228542 = element(t228540, t228541); const double t228543 = (num(t228542) - (0.16 + (0.16 * s2_92997))); put(t228540, t228541, Value(t228543)); t228543; });
(void)({ const Value t228544 = o_92995; const Value t228545 = Value(12.0); const Value t228546 = element(t228544, t228545); const double t228547 = (num(t228546) - (0.16 + (0.16 * s2_92997))); put(t228544, t228545, Value(t228547)); t228547; });
(void)({ const Value t228548 = o_92995; const Value t228549 = Value(9.0); const Value t228550 = element(t228548, t228549); const Value t228551 = add(t228550, Value(0.1)); put(t228548, t228549, t228551); t228551; });
(void)({ const Value t228552 = o_92995; const Value t228553 = Value(11.0); const Value t228554 = element(t228552, t228553); const Value t228555 = add(t228554, Value(0.1)); put(t228552, t228553, t228555); t228555; });
return undefined;
}
// riderFlies 138617
Value w15964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93201 = get(self, NM(1976), SITE(144639)); Value X_93202 = ({ const Value t229237 = get(self, NM(75), SITE(144640)); truthy(t229237) ? t229237 : get(self, NM(532), SITE(144641)); }); Value S37_93203 = element(get(self, NM(538), SITE(144642)), 1.0); Value l_93204 = get(get(self, NM(128), SITE(144643)), NM(636), SITE(144644)); Value x_93205 = ({ double t229238 = (num(X_93202) - num(get(get(self, NM(3154), SITE(144645)), NM(532), SITE(144646)))); add(Value(t229238), element(get(self, NM(538), SITE(144647)), 0.0)); }); Value a2_93206 = ({ const Value t229239 = self; ({ const Value t229240[] = {x_93205, Value(1.0)}; invoke(t229239, NM(1100), SITE(144648), t229240, uint32_t(2)); }); }); Value deep4_93207 = ({ const Value t229241[] = {Value(({ double t229243 = ({ Value t229242 = get(c2_93201, NM(167), SITE(144649)); (num(t229242) * num(get(c2_93201, NM(167), SITE(144650)))); }); (t229243 / ((2.0 * 11.0) * G.G13_4200)); })), Value(0.25), Value(1.9)}; call(G.clamp18_4203, undefined, t229241, uint32_t(3)); }); double T4_93208 = Jmax(0.12, ({ double t229244 = (2.0 * num(add(Value(1.2), deep4_93207))); (t229244 / Jmax(3.0, num(get(c2_93201, NM(167), SITE(144651))))); })); double land_93209 = (num(add(X_93202, deep4_93207)) - 0.25); double sit2_93210 = (num(X_93202) - 0.35); Value W8_93211 = get(get(self, NM(128), SITE(144652)), NM(198), SITE(144653));
(void)({ const bool t229245 = false; set(get(self, NM(2405), SITE(144654)), NM(1100), Value(t229245), SITE(144655)); t229245; });
(void)({ const bool t229246 = true; set(self, NM(2337), Value(t229246), SITE(144656)); t229246; });
(void)({ const Value t229247 = a2_93206; ({ const Value t229248[] = {({ Arr* t229249 = array(2); t229249->push(({ const Value t229250[] = {Value(0.0), listed({({ const Value t229251[] = {Value(0.0), x_93205, S37_93203, l_93204, Value(0.0), listed({Value(0.2), Value((num(S37_93203) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93203) - 0.53)), Value((-10.0))}), W8_93211, W8_93211, Value(0.0)}; call(G.key3_4247, undefined, t229251, uint32_t(10)); }), ({ const Value t229252[] = {Value((T4_93208 * 0.5)), ({ const Value t229253[] = {x_93205, Value(land_93209), Value(0.5)}; call(G.mix13_4204, undefined, t229253, uint32_t(3)); }), add(S37_93203, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_93203) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_93203) - 0.28)), Value((-60.0))}), TX(470), TX(2736), Value(0.0)}; call(G.key3_4247, undefined, t229252, uint32_t(10)); }), ({ const Value t229254[] = {Value(T4_93208), Value(land_93209), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13712), TX(941), Value(0.0)}; call(G.key3_4247, undefined, t229254, uint32_t(10)); }), ({ const Value t229255[] = {Value((T4_93208 + 0.4)), ({ const Value t229256[] = {Value(land_93209), Value(sit2_93210), Value(0.35)}; call(G.mix13_4204, undefined, t229256, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2736), TX(2736), Value(40.0)}; call(G.key3_4247, undefined, t229255, uint32_t(10)); }), ({ const Value t229257[] = {Value((T4_93208 + 1.0)), Value((sit2_93210 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4221), Value(0.0)}), TX(13714), TX(13714), Value(150.0)}; call(G.key3_4247, undefined, t229257, uint32_t(10)); }), ({ const Value t229258[] = {Value((T4_93208 + 1.3)), Value(sit2_93210), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4221), Value(34.0)}), listed({Value(0.44), Value(G.AN_4221), Value(6.0)}), TX(13714), TX(13714), Value(180.0)}; call(G.key3_4247, undefined, t229258, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229250, uint32_t(3)); })); spread(t229249, (truthy(({ const Value t229275 = self; ({ const Value t229276[] = {get(self, NM(937), SITE(144663))}; invoke(t229275, NM(3447), SITE(144664), t229276, uint32_t(1)); }); })) ? ({ Arr* t229259 = array(3); t229259->push(({ const Value t229260[] = {TX(866), Value(0.35)}; call(G.act_4260, undefined, t229260, uint32_t(2)); })); t229259->push(({ const Value t229261[] = {Value(sit2_93210), ({ const Value t229262 = self; ({ const Value t229263[] = {Value(1.55)}; invoke(t229262, NM(3448), SITE(144657), t229263, uint32_t(1)); }); }), Value(false)}; call(G.clip_4262, undefined, t229261, uint32_t(3)); })); spread(t229259, ({ const Value t229264 = self; ({ const Value t229265[] = {TX(8443), get(self, NM(937), SITE(144658)), Value(true)}; invoke(t229264, NM(1326), SITE(144659), t229265, uint32_t(3)); }); })); Value{t229259}; }) : ({ Arr* t229266 = array(4); t229266->push(({ const Value t229267[] = {TX(866), Value((less(get(c2_93201, NM(1942), SITE(144660)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4260, undefined, t229267, uint32_t(2)); })); t229266->push(({ const Value t229268[] = {Value(sit2_93210), ({ const Value t229269 = self; ({ const Value t229270[] = {Value(1.0)}; invoke(t229269, NM(3448), SITE(144661), t229270, uint32_t(1)); }); }), Value(false)}; call(G.clip_4262, undefined, t229268, uint32_t(3)); })); t229266->push(({ const Value t229271[] = {TX(1794), ({ const Value t229272[] = {Value(1.6), Value(2.6)}; call(G.between3_3466, undefined, t229272, uint32_t(2)); })}; call(G.act_4260, undefined, t229271, uint32_t(2)); })); spread(t229266, ({ const Value t229273 = self; ({ const Value t229274[] = {TX(8443)}; invoke(t229273, NM(1326), SITE(144662), t229274, uint32_t(1)); }); })); Value{t229266}; }))); Value{t229249}; })}; invoke(t229247, NM(3449), SITE(144665), t229248, uint32_t(1)); }); });
return undefined;
}
// function 140743
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value v_94425 = c[0]; 
return ({ const Value t232798[] = {add(v_94425, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_4279, undefined, t232798, uint32_t(3)); });
}
// function 143286
Value w16362(const Call& c) { (void)c;   const Value c2_95272 = c.fn->held_()[0];  Value x_95277 = c[0]; 
return Value(!equal(x_95277, get(c2_95272, NM(49), SITE(150779))));
}
// quiet 143348
Value w16374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_95315 = c[0]; Value s2_95316 = c[1]; Value t236086 = c[2]; if (t236086.undef()) t236086 = Value(0.0); Value older_95317 = t236086; 
for (Walk t236087(({ Arr* t236088 = array(1); spread(t236088, get(self, NM(1356), SITE(150953))); Value{t236088}; })); t236087.next();) { Value v_95318 = t236087.now();
if (((less(get(v_95318, NM(3603), SITE(150954)), below2_95315, 2) && less(Value(({ Value t236089 = get(self, NM(122), SITE(150955)); (num(t236089) - num(get(v_95318, NM(100), SITE(150956)))); })), older_95317, 3)) && (!equal(get(v_95318, NM(2088), SITE(150957)), TX(13969)) || less(below2_95315, Value(2.0), 1)))) {
(void)({ const Value t236090 = self; ({ const Value t236091[] = {v_95318, s2_95316}; invoke(t236090, NM(911), SITE(150958), t236091, uint32_t(2)); }); });
}
}
(void)({ const Value t236094 = ({ const Value t236092 = get(self, NM(445), SITE(150959)); ({ const Value t236093[] = {Value(function(w16375, "", 1, {below2_95315}, 2))}; invoke(t236092, NM(52), SITE(150960), t236093, uint32_t(1)); }); }); set(self, NM(445), t236094, SITE(150961)); t236094; });
return undefined;
}
// function 143483
Value w16395(const Call& c) { (void)c;      
return null;
}
// mild 143654
Value w16414(const Call& c) { Globals& G = *now_; (void)c;     Value e_95440 = c[0]; 
return ({ const Value t236542[] = {get(e_95440, NM(104), SITE(151407)), Value(11.0), Value(17.0)}; call(G.up3_4386, undefined, t236542, uint32_t(3)); });
}
// function 143751
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value e_95531 = c[0]; 
return Value((({ double t237205 = ({ Value t237202 = ({ const Value t237199[] = {e_95531, TX(14021), TX(14018), TX(175), TX(14022)}; call(G.at12_4388, undefined, t237199, uint32_t(5)); }); (num(t237202) * num(({ Value t237201 = ({ Value t237200 = get(e_95531, NM(326), SITE(151732)); add(t237200, Value((0.7 * num(get(e_95531, NM(3658), SITE(151733)))))); }); add(t237201, Value((truthy(get(e_95531, NM(1326), SITE(151735))) ? (0.4 * num(get(e_95531, NM(263), SITE(151734)))) : 0.0))); }))); }); (t237205 * num(({ const Value t237203 = e_95531; ({ const Value t237204[] = {Value(95.0), Value(300.0)}; invoke(t237203, NM(395), SITE(151736), t237204, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143840
Value w16585(const Call& c) { (void)c;     Value e_95613 = c[0]; 
return Value((((equal(get(e_95613, NM(419), SITE(152019)), TX(156)) || equal(get(e_95613, NM(419), SITE(152020)), TX(1410))) || equal(get(e_95613, NM(419), SITE(152021)), TX(1784))) ? 0.8 : 0.0));
}
// wet4 143846
Value w16590(const Call& c) { (void)c;     Value e_95618 = c[0]; 
return Value((truthy(get(e_95618, NM(1326), SITE(152029))) ? 1.0 : 0.0));
}
// function 143990
Value w16676(const Call& c) { (void)c;     Value e_95712 = c[0]; 
return Value(({ double t238314 = ({ double t238313 = ({ Value t238310 = ({ const Value t238306 = e_95712; ({ const Value t238307[] = {TX(14000), TX(52), TX(191), TX(1829), TX(2047)}; invoke(t238306, NM(53), SITE(152257), t238307, uint32_t(5)); }); }); (num(t238310) * num(({ const Value t238308 = e_95712; ({ const Value t238309[] = {Value((-3.0)), Value(2.0)}; invoke(t238308, NM(377), SITE(152258), t238309, uint32_t(2)); }); }))); }); (t238313 * num(add(Value(0.3), ({ const Value t238311 = e_95712; ({ const Value t238312[] = {Value(60.0), Value(240.0)}; invoke(t238311, NM(395), SITE(152259), t238312, uint32_t(2)); }); })))); }); (t238314 * (truthy(get(e_95712, NM(3088), SITE(152260))) ? 0.5 : 1.0)); }));
}
// function 144080
Value w16765(const Call& c) { Globals& G = *now_; (void)c;     Value e_95801 = c[0]; 
return Value(({ double t238924 = ({ Value t238921 = ({ Value t238919 = get(e_95801, NM(326), SITE(152594)); add(t238919, Value((0.6 * num(get(e_95801, NM(3658), SITE(152595)))))); }); (num(t238921) * num(({ const Value t238920[] = {get(e_95801, NM(104), SITE(152596)), Value(11.0), Value(17.0)}; call(G.up4_4408, undefined, t238920, uint32_t(3)); }))); }); (t238924 * num(({ const Value t238922 = e_95801; ({ const Value t238923[] = {TX(88), TX(1903), TX(1799), TX(182), TX(52), TX(7985)}; invoke(t238922, NM(53), SITE(152597), t238923, uint32_t(6)); }); }))); }));
}
// function 144437
Value w16827(const Call& c) { (void)c;   const Value old3_95971 = c.fn->held_()[0];  Value k2_95984 = c[0]; 
return Value(less(({ const Value t239719[] = {k2_95984}; call(old3_95971, undefined, t239719, uint32_t(1)); }), Value(64.0), 1));
}
// function 144816
Value w16873(const Call& c) { (void)c;   const Value log_96147 = c.fn->held_()[0];  Value e_96159 = c[0]; 
return ({ const Value t240295[] = {({ Obj* t240296 = object(2); t240296->put(NM(3705), Value(true)); copyInto(t240296, e_96159); Value{t240296}; })}; call(log_96147, undefined, t240295, uint32_t(1)); });
}
// C5 145030
Value w16895(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96270 = c[0]; Value w_96271 = c[1]; Value t240776 = c[2]; if (t240776.undef()) t240776 = Value((-9.0)); Value d_96272 = t240776; Value t240777 = c[3]; if (t240777.undef()) t240777 = Value(object()); Value o_96273 = t240777; 
return ({ const Value t240778 = self; ({ const Value t240779[] = {k_96270, w_96271, d_96272, ({ Obj* t240780 = object(3); t240780->put(NM(2088), TX(204)); t240780->put(NM(738), Value((-0.15))); copyInto(t240780, o_96273); Value{t240780}; })}; invoke(t240778, NM(3616), SITE(154292), t240779, uint32_t(4)); }); });
}
// function 145326
Value w16930(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_96369 = c.fn->held_()[0];  Value x_96372 = c[0]; 
if (!truthy(x_96372)) {
(void)({ const Value t241142 = get(self, NM(2951), SITE(154657)); ({ const Value t241143[] = {id_96369}; invoke(t241142, NM(496), SITE(154658), t241143, uint32_t(1)); }); });
}
return x_96372;
}
// F6 145366
Value f16939(Value type_96388, Value f3_96389, Value q2_96390, Value c2_96379) { 
Value b_96391 = ({ const Value t241262 = c2_96379; invoke(t241262, NM(3638), SITE(154804), nullptr, uint32_t(0)); });
(void)({ const Value t241263 = type_96388; set(b_96391, NM(89), t241263, SITE(154805)); t241263; });
(void)({ const Value t241264 = f3_96389; set(get(b_96391, NM(3639), SITE(154806)), NM(495), t241264, SITE(154807)); t241264; });
if (truthy(q2_96390)) {
(void)({ const Value t241265 = q2_96390; set(get(b_96391, NM(1152), SITE(154808)), NM(495), t241265, SITE(154809)); t241265; });
}
return b_96391;
}
// four2 147715
Value w17189(const Call& c) { (void)c;     Value c2_97491 = c[0]; Value a2_97492 = c[1]; Value p_97493 = c[2]; Value b_97494 = c[3]; Value q2_97495 = c[4]; Value g_97496 = c[5]; Value r_97497 = c[6]; Value h4_97498 = c[7]; Value s2_97499 = c[8]; 
double u_97500 = ({ double t244603 = ({ double t244601 = (num(b_97494) - num(a2_97492)); (t244601 * (num(r_97497) - num(p_97493))); }); (t244603 - ({ double t244602 = (num(g_97496) - num(a2_97492)); (t244602 * (num(q2_97495) - num(p_97493))); })); }); double v_97501 = ({ double t244606 = ({ double t244604 = (num(g_97496) - num(a2_97492)); (t244604 * (num(s2_97499) - num(p_97493))); }); (t244606 - ({ double t244605 = (num(h4_97498) - num(a2_97492)); (t244605 * (num(r_97497) - num(p_97493))); })); });
if (((u_97500 + v_97501) > 0.0)) {
{
if ((equal(get(c2_97491, NM(312), SITE(157648)), Value(true)) && ((u_97500 * v_97501) >= 0.0))) {
return ({ const Value t244607 = c2_97491; ({ const Value t244608[] = {a2_97492, p_97493, b_97494, q2_97495, g_97496, r_97497, h4_97498, s2_97499}; invoke(t244607, NM(3767), SITE(157649), t244608, uint32_t(8)); }); });
}
(void)({ const Value t244609 = c2_97491; ({ const Value t244610[] = {a2_97492, p_97493}; invoke(t244609, NM(166), SITE(157650), t244610, uint32_t(2)); }); });
(void)({ const Value t244611 = c2_97491; ({ const Value t244612[] = {b_97494, q2_97495}; invoke(t244611, NM(165), SITE(157651), t244612, uint32_t(2)); }); });
(void)({ const Value t244613 = c2_97491; ({ const Value t244614[] = {g_97496, r_97497}; invoke(t244613, NM(165), SITE(157652), t244614, uint32_t(2)); }); });
(void)({ const Value t244615 = c2_97491; ({ const Value t244616[] = {h4_97498, s2_97499}; invoke(t244615, NM(165), SITE(157653), t244616, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_97491, NM(312), SITE(157654)), Value(true)) && ((u_97500 * v_97501) >= 0.0))) {
return ({ const Value t244617 = c2_97491; ({ const Value t244618[] = {a2_97492, p_97493, h4_97498, s2_97499, g_97496, r_97497, b_97494, q2_97495}; invoke(t244617, NM(3767), SITE(157655), t244618, uint32_t(8)); }); });
}
(void)({ const Value t244619 = c2_97491; ({ const Value t244620[] = {a2_97492, p_97493}; invoke(t244619, NM(166), SITE(157656), t244620, uint32_t(2)); }); });
(void)({ const Value t244621 = c2_97491; ({ const Value t244622[] = {h4_97498, s2_97499}; invoke(t244621, NM(165), SITE(157657), t244622, uint32_t(2)); }); });
(void)({ const Value t244623 = c2_97491; ({ const Value t244624[] = {g_97496, r_97497}; invoke(t244623, NM(165), SITE(157658), t244624, uint32_t(2)); }); });
(void)({ const Value t244625 = c2_97491; ({ const Value t244626[] = {b_97494, q2_97495}; invoke(t244625, NM(165), SITE(157659), t244626, uint32_t(2)); }); });
}
}
(void)({ const Value t244627 = c2_97491; invoke(t244627, NM(164), SITE(157660), nullptr, uint32_t(0)); });
return undefined;
}
// X 148048
Value f17236(Value q2_97712, Value box10_97687, Value s2_97691, double m3_97694) { 
return ({ Value t245378 = ({ Value t245377 = get(box10_97687, NM(7), SITE(158337)); add(t245377, Value((num(get(box10_97687, NM(4), SITE(158338))) * 0.36))); }); add(t245378, Value(((num(q2_97712) - num(s2_97691)) * m3_97694))); });
}
Value w17236(const Call& c) { (void)c; const Value box10_97687 = c.fn->held_()[0]; const Value s2_97691 = c.fn->held_()[1]; const double m3_97694 = num(c.fn->held_()[2]); return Value(f17236(c[0], box10_97687, s2_97691, m3_97694)); }
// function 148410
Value w17287(const Call& c) { (void)c;   const Value c2_97996 = c.fn->held_()[0]; const Value box10_97997 = c.fn->held_()[1]; const Value K_97995 = c.fn->held_()[2]; const Value s2_97999 = c.fn->held_()[3]; const Value k_98000 = c.fn->held_()[4]; const Value at14_98003 = c.fn->held_()[5]; const Value y02_97993 = c.fn->held_()[6]; const Value y12_97994 = c.fn->held_()[7];  Value p_98033 = c[0]; Value i_98034 = c[1]; 
return (truthy(i_98034) ? ({ const Value t245916 = c2_97996; ({ const Value t245917[] = {f17281(element(p_98033, 0.0), box10_97997, K_97995, s2_97999, k_98000), f17282(element(p_98033, 1.0), at14_98003, y02_97993, y12_97994)}; invoke(t245916, NM(165), SITE(158783), t245917, uint32_t(2)); }); }) : ({ const Value t245918 = c2_97996; ({ const Value t245919[] = {f17281(element(p_98033, 0.0), box10_97997, K_97995, s2_97999, k_98000), f17282(element(p_98033, 1.0), at14_98003, y02_97993, y12_97994)}; invoke(t245918, NM(166), SITE(158784), t245919, uint32_t(2)); }); }));
}
// function 148442
Value w17289(const Call& c) { (void)c;   const Value n3_98047 = c.fn->held_()[0];  Value q2_98051 = c[0]; 
double X_98052 = num(({ const Value t245934 = global(NM(14), SITE(158800)); ({ Arr* t245935 = array(1); spread(t245935, ({ const Value t245937 = ({ const Value t245936 = get(q2_98051, NM(221), SITE(158801)); truthy(t245936) ? t245936 : get(q2_98051, NM(183), SITE(158802)); }); ({ const Value t245938[] = {Value(function(w17290, "", 1, {}, 2))}; invoke(t245937, NM(16), SITE(158803), t245938, uint32_t(1)); }); })); const Value t245935r = invoke(t245934, NM(287), SITE(158804), t245935->a, uint32_t(t245935->n)); keep(t245935); t245935r; }); }));
return Value(((X_98052 >= (num(n3_98047) * 50.0)) && (X_98052 < ((num(n3_98047) * 50.0) + 50.0))));
}
// clamp23 148605
Value w17311(const Call& c) { (void)c;     Value x_98165 = c[0]; Value a2_98166 = c[1]; Value b_98167 = c[2]; 
return (less(x_98165, a2_98166, 0) ? a2_98166 : (less(x_98165, b_98167, 1) ? b_98167 : x_98165));
}
// lefty 149503
Value w17387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1698), SITE(160162))) && !!truthy(get(self, NM(119), SITE(160163)))) && equal(get(get(get(self, NM(119), SITE(160164)), NM(78), SITE(160165)), NM(84), SITE(160166)), TX(12))) && !truthy(get(get(self, NM(119), SITE(160167)), NM(92), SITE(160168)))));
}
// d 149954
double f17430(Value m4_98707, bool mph_98633) { 
return (num(m4_98707) / (mph_98633 ? 1609.34 : 1000.0));
}
// tease 151506
Value w17559(const Call& c) { (void)c;      
return TX(14404);
}
// then 151847
Value w17665(const Call& c) { (void)c;     Value x_99141 = c[0]; Value k_99142 = c[1]; 
return (equal(k_99142, TX(13970)) ? listed({listed({TX(3159), TX(14837), TX(2967)}), listed({TX(2), TX(14838)})}) : listed({listed({TX(3159), TX(14839), TX(2967)})}));
}
// act 151848
Value w17666(const Call& c) { (void)c;     Value x_99143 = c[0]; Value k_99144 = c[1]; 
(void)({ const double t249219 = 1.0; set(get(x_99143, NM(181), SITE(162368)), NM(1998), Value(t249219), SITE(162369)); t249219; });
if (equal(k_99144, TX(13970))) {
(void)({ const double t249220 = 1.0; set(get(x_99143, NM(181), SITE(162370)), NM(1996), Value(t249220), SITE(162371)); t249220; });
}
return undefined;
}
// log 151935
Value w17698(const Call& c) { (void)c;     Value x_99172 = c[0]; Value k_99173 = c[1]; 
return glue({TX(14946), (equal(k_99173, TX(2950)) ? TX(14947) : TX(14948))});
}
// none 152006
Value w17715(const Call& c) { (void)c;     Value x_99191 = c[0]; Value D9_99192 = c[1]; 
(void)({ const Value t249259 = TX(2957); set(get(get(x_99191, NM(77), SITE(162420)), NM(1978), SITE(162421)), NM(75), t249259, SITE(162422)); t249259; });
(void)({ const Value t249260 = D9_99192; ({ const Value t249261[] = {get(x_99191, NM(77), SITE(162423))}; invoke(t249260, NM(2499), SITE(162424), t249261, uint32_t(1)); }); });
return TX(15022);
}
// then 152178
Value w17753(const Call& c) { (void)c;     Value x_99239 = c[0]; Value k_99240 = c[1]; 
return ({ Arr* t249306 = array(4); spread(t249306, (equal(k_99240, TX(14362)) ? listed({listed({TX(2452), TX(15207), TX(14383)})}) : listed({listed({TX(2452), TX(15208), TX(14383)})}))); t249306->push(listed({TX(1392), TX(15176)})); t249306->push(listed({TX(14352), TX(15209), TX(15210)})); t249306->push(listed({TX(2), TX(15211), TX(15099)})); Value{t249306}; });
}
// sum3 152562
Value w17827(const Call& c) { (void)c;     Value a2_99310 = c[0]; 
return ({ const Value t249366 = a2_99310; ({ const Value t249367[] = {Value(function(w17828, "", 2, {}, 2)), Value(0.0)}; invoke(t249366, NM(498), SITE(162642), t249367, uint32_t(2)); }); });
}
// bodyBill 152904
Value w17892(const Call& c) { Globals& G = *now_; (void)c;     Value i_99440 = c[0]; Value points_99441 = c[1]; 
return Value(Jmax(120.0, (((num(points_99441) * ({ Value t249556 = get(element(G.CARS4_4610, i_99440), NM(2010), SITE(162748)); (num(t249556) - num(get(element(G.CARS4_4610, i_99440), NM(2006), SITE(162749)))); })) / 55.0) * 1.9)));
}
// score 153018
Value w17928(const Call& c) { (void)c;     Value s2_99515 = c[0]; Value cls_99516 = c[1]; Value id_99517 = c[2]; Value p_99518 = c[3]; 
Value o_99519 = ({ const Value t249697 = element(get(s2_99515, NM(2026), SITE(162852)), cls_99516); const Value t249698 = id_99517; Value t249696 = element(t249697, t249698); if (!truthy(t249696)) { t249696 = Value(array()); put(t249697, t249698, t249696); } t249696; });
(void)({ const Value t249699 = p_99518; put(o_99519, Value((std::ceil((num(get(s2_99515, NM(1895), SITE(162853))) / 2.0)) - 1.0)), t249699); t249699; });
return undefined;
}
// jobName 153140
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value j_99579 = c[0]; 
return (equal(get(j_99579, NM(135), SITE(162944)), TX(2518)) ? glue({TX(15360), ({ const Value t249851[] = {get(j_99579, NM(110), SITE(162940))}; call(G.a_4628, undefined, t249851, uint32_t(1)); })}) : glue({TX(15361), get(j_99579, NM(85), SITE(162941)), TX(3115), ({ const Value t249852[] = {get(({ Value t249853 = G.RIVALS_4663; element(t249853, get(j_99579, NM(1754), SITE(162942))); }), NM(115), SITE(162943))}; call(G.short_4759, undefined, t249852, uint32_t(1)); })}));
}
// gapText 155105
Value w18228(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100065 = c[0]; Value t_100066 = c[1]; Value e_100067 = c[2]; 
double v_100068 = (truthy(get(t_100066, NM(1856), SITE(164154))) ? (num(get(t_100066, NM(1856), SITE(164150))) / 3.6) : (truthy(get(t_100066, NM(2047), SITE(164153))) ? ({ double t251389 = (1.45 * num(({ Value t251388 = G.DISTM_4830; element(t251388, get(e_100067, NM(1335), SITE(164151))); }))); (t251389 / num(get(t_100066, NM(2047), SITE(164152)))); }) : 40.0)); double cm_100069 = Jround(((num(m3_100065) * v_100068) * 100.0));
return ((cm_100069 < 6.0) ? TX(15659) : ((cm_100069 < 100.0) ? glue({Value(cm_100069), TX(15660)}) : ({ const Value t251390[] = {get(e_100067, NM(110), SITE(164155)), TX(15661), TX(15662)}; call(G.by2_4627, undefined, t251390, uint32_t(3)); })));
}
// function 155675
Value w18316(const Call& c) { (void)c;     Value x_100258 = c[0]; 
return element(x_100258, 1.0);
}
// function 155756
Value w18382(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100365 = c.fn->held_()[0];  Value h4_100376 = c[0]; Value k2_100377 = c[1]; 
return listed({({ const Value t252758[] = {({ const Value t252759[] = {get(h4_100376, NM(110), SITE(165574))}; call(G.carName_4616, undefined, t252759, uint32_t(1)); }), listed({TX(3283), k2_100377, Value(0.0)}), made(SHAPE(709), {get(h4_100376, NM(263), SITE(165575)), glue({TX(3634), ({ const Value t252760[] = {Value((num(element(get(({ Value t252761 = G.T3_4615; element(t252761, get(h4_100376, NM(110), SITE(165576))); }), NM(1855), SITE(165577)), 2.0)) * 1.012))}; call(G.sec5_4601, undefined, t252760, uint32_t(1)); }), TX(16086), ({ const Value t252762[] = {get(h4_100376, NM(2023), SITE(165578))}; call(G.money_4599, undefined, t252762, uint32_t(1)); }), TX(2794), (less(get(({ Value t252763 = G.CARS4_4610; element(t252763, get(h4_100376, NM(110), SITE(165579))); }), NM(2010), SITE(165580)), Value(60000.0), 1) ? TX(16087) : TX(2))}), ((({ Value t252767 = get(get(s2_100365, NM(1920), SITE(165585)), NM(3886), SITE(165586)); less(t252767, ({ const Value t252766[] = {s2_100365}; call(G.stamp2_4713, undefined, t252766, uint32_t(1)); }), 1); }) && less(get(({ Value t252768 = G.CARS4_4610; element(t252768, get(h4_100376, NM(110), SITE(165587))); }), NM(2010), SITE(165588)), Value(20000.0), 3)) ? TX(15595) : ((less(get(({ Value t252764 = G.CARS4_4610; element(t252764, get(h4_100376, NM(110), SITE(165581))); }), NM(2010), SITE(165582)), Value(60000.0), 1) && ({ Value t252765 = get(s2_100365, NM(883), SITE(165583)); less(t252765, add(get(h4_100376, NM(263), SITE(165584)), Value(2500.0)), 0); })) ? TX(16088) : TX(2)))})}; call(G.ch_4856, undefined, t252758, uint32_t(3)); }), ({ const Value t252769[] = {glue({({ const Value t252770[] = {get(h4_100376, NM(110), SITE(165589))}; call(G.carName_4616, undefined, t252770, uint32_t(1)); }), TX(16089)}), listed({TX(3283), k2_100377, Value(1.0)}), made(SHAPE(709), {({ Value t252772 = get(h4_100376, NM(263), SITE(165590)); add(t252772, ({ const Value t252771[] = {Value((num(get(h4_100376, NM(263), SITE(165591))) * 0.45))}; call(G.round52_4600, undefined, t252771, uint32_t(1)); })); }), glue({TX(16090), ({ const Value t252773[] = {({ const Value t252774[] = {Value((num(get(h4_100376, NM(2023), SITE(165592))) * 0.3))}; call(G.round52_4600, undefined, t252774, uint32_t(1)); })}; call(G.money_4599, undefined, t252773, uint32_t(1)); }), TX(2794)}), ((({ Value t252778 = get(get(s2_100365, NM(1920), SITE(165597)), NM(3886), SITE(165598)); less(t252778, ({ const Value t252777[] = {s2_100365}; call(G.stamp2_4713, undefined, t252777, uint32_t(1)); }), 1); }) && less(get(({ Value t252779 = G.CARS4_4610; element(t252779, get(h4_100376, NM(110), SITE(165599))); }), NM(2010), SITE(165600)), Value(20000.0), 3)) ? TX(15595) : ((less(get(({ Value t252775 = G.CARS4_4610; element(t252775, get(h4_100376, NM(110), SITE(165593))); }), NM(2010), SITE(165594)), Value(60000.0), 1) && ({ Value t252776 = get(s2_100365, NM(883), SITE(165595)); less(t252776, Value(((num(get(h4_100376, NM(263), SITE(165596))) * 1.45) + 2500.0)), 0); })) ? TX(16088) : TX(2)))})}; call(G.ch_4856, undefined, t252769, uint32_t(3)); })});
}
// short 155814
Value w18416(const Call& c) { Globals& G = *now_; (void)c;     Value i_100431 = c[0]; 
return ({ const Value t252914[] = {i_100431}; call(G.shortK_4702, undefined, t252914, uint32_t(1)); });
}
// feel 155982
Value w18445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100505 = c[0]; Value t_100506 = c[1]; 
Value n3_100507 = get(r_100505, NM(3898), SITE(166029)); double q2_100508 = 0.25; bool on13_100509 = less(get(t_100506, NM(2317), SITE(166030)), Value(0.0), 1); Value hit2_100512 = Value(function(w18448, "hit2", 1, {r_100505, self}, 2));
if (!on13_100509) {
(void)({ const bool t253168 = less(get(t_100506, NM(2318), SITE(166031)), Value(50.0), 0); set(n3_100507, NM(450), Value(t253168), SITE(166032)); t253168; });
} else {
if (truthy(get(n3_100507, NM(450), SITE(166033)))) {
{
(void)({ const double t253169 = 0.0; set(n3_100507, NM(450), Value(t253169), SITE(166034)); t253169; });
(void)({ const double t253170 = 1.0; set(n3_100507, NM(904), Value(t253170), SITE(166035)); t253170; });
}
}
}
if (truthy(({ const Value t253172 = ({ const Value t253171 = get(n3_100507, NM(904), SITE(166036)); !truthy(t253171) ? t253171 : Value(on13_100509); }); !truthy(t253172) ? t253172 : Value(f18447(TX(16156), true, 4.0, n3_100507, q2_100508)); }))) {
(void)({ const Value t253173[] = {TX(4976)}; call(hit2_100512, undefined, t253173, uint32_t(1)); });
}
if (f18447(TX(16157), (on13_100509 && less(get(t_100506, NM(1824), SITE(166037)), Value(1.0), 0)), 12.0, n3_100507, q2_100508)) {
(void)({ const Value t253174[] = {TX(2897)}; call(hit2_100512, undefined, t253174, uint32_t(1)); });
}
if (((less(get(t_100506, NM(35), SITE(166038)), Value(0.0), 1) && ({ Value t253175 = get(t_100506, NM(35), SITE(166039)); !equal(t253175, get(n3_100507, NM(35), SITE(166040))); })) && less(get(t_100506, NM(1824), SITE(166041)), Value(8.0), 1))) {
{
(void)({ const Value t253176 = get(t_100506, NM(35), SITE(166042)); set(n3_100507, NM(35), t253176, SITE(166043)); t253176; });
(void)({ const Value t253178 = add(({ const Value t253177 = get(n3_100507, NM(2019), SITE(166044)); truthy(t253177) ? t253177 : Value(0.0); }), Value(1.0)); set(n3_100507, NM(2019), t253178, SITE(166045)); t253178; });
if (less(get(n3_100507, NM(2019), SITE(166046)), Value(10.0), 3)) {
(void)({ const Value t253179[] = {TX(13390)}; call(hit2_100512, undefined, t253179, uint32_t(1)); });
}
}
}
if (f18446(TX(16158), (((on13_100509 && less(get(t_100506, NM(544), SITE(166047)), Value(0.8), 1)) && ({ Value t253180 = get(t_100506, NM(0), SITE(166048)); less(t253180, Value((num(get(t_100506, NM(1839), SITE(166049))) * 0.6)), 1); })) && less(get(t_100506, NM(1824), SITE(166050)), Value(20.0), 1)), 2.0, n3_100507, q2_100508)) {
{
(void)({ const double t253181 = (-4.0); set(n3_100507, NM(3901), Value(t253181), SITE(166051)); t253181; });
(void)({ const Value t253183 = add(({ const Value t253182 = get(n3_100507, NM(3902), SITE(166052)); truthy(t253182) ? t253182 : Value(0.0); }), Value(1.0)); set(n3_100507, NM(3902), t253183, SITE(166053)); t253183; });
if (less(get(n3_100507, NM(3902), SITE(166054)), Value(2.0), 3)) {
(void)({ const Value t253184[] = {TX(3092)}; call(hit2_100512, undefined, t253184, uint32_t(1)); });
}
}
}
Value up6_100513 = ({ const Value t253189 = ({ Value t253186; t253186 = ({ const Value t253188 = get(({ const Value t253187 = get(self, NM(3520), SITE(166055)); invoke(t253187, NM(3513), SITE(166056), nullptr, uint32_t(0)); }), NM(120), SITE(166057)); if (t253188.none()) goto L253185; element(t253188, 0.0); }); L253185: t253186; }); !t253189.none() ? t253189 : Value(0.0); });
if (f18447(TX(790), (((on13_100509 && less(up6_100513, Value(0.03), 1)) && less(get(t_100506, NM(544), SITE(166058)), Value(0.15), 1)) && less(get(t_100506, NM(1824), SITE(166059)), Value(20.0), 1)), 20.0, n3_100507, q2_100508)) {
(void)({ const Value t253190[] = {TX(631)}; call(hit2_100512, undefined, t253190, uint32_t(1)); });
}
if (f18446(TX(198), ((on13_100509 && less(get(t_100506, NM(1824), SITE(166060)), Value(50.0), 1)) && (std::fabs(({ Value t253192 = get(t_100506, NM(1824), SITE(166061)); (num(t253192) - num(({ const Value t253191 = get(n3_100507, NM(167), SITE(166062)); !t253191.none() ? t253191 : get(t_100506, NM(1824), SITE(166063)); }))); })) < 8.0)), 30.0, n3_100507, q2_100508)) {
(void)({ const Value t253193[] = {TX(4887)}; call(hit2_100512, undefined, t253193, uint32_t(1)); });
}
if (!truthy(get(n3_100507, NM(61), SITE(166064)))) {
(void)({ const Value t253194 = get(t_100506, NM(1824), SITE(166065)); set(n3_100507, NM(167), t253194, SITE(166066)); t253194; });
}
if (({ Value t253196 = get(r_100505, NM(2064), SITE(166067)); less(t253196, add(({ const Value t253195 = get(n3_100507, NM(1928), SITE(166068)); truthy(t253195) ? t253195 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t253197 = get(r_100505, NM(2064), SITE(166069)); set(n3_100507, NM(1928), t253197, SITE(166070)); t253197; });
(void)({ const Value t253198 = get(self, NM(3520), SITE(166071)); ({ const Value t253199[] = {glue({({ const Value t253200 = G.U_21; ({ const Value t253201[] = {TX(4981), get(r_100505, NM(2064), SITE(166072)), Value(1.0)}; invoke(t253200, NM(77), SITE(166073), t253201, uint32_t(3)); }); }), TX(16159), ({ const Value t253204 = Value(({ Value t253203 = get(r_100505, NM(2064), SITE(166074)); (num(t253203) * num(({ const Value t253202[] = {get(get(r_100505, NM(1612), SITE(166075)), NM(77), SITE(166076)), get(self, NM(78), SITE(166077))}; call(G.fuelPrice_4747, undefined, t253202, uint32_t(2)); }))); })); ({ const Value t253205[] = {Value(2.0)}; invoke(t253204, NM(174), SITE(166078), t253205, uint32_t(1)); }); })}), TX(2779), Value(900.0)}; invoke(t253198, NM(965), SITE(166079), t253199, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253210 = ({ const Value t253206 = get(get(r_100505, NM(1612), SITE(166080)), NM(1498), SITE(166081)); !truthy(t253206) ? t253206 : Value(!truthy(get(r_100505, NM(2070), SITE(166082)))); }); !truthy(t253210) ? t253210 : Value(({ Value t253209 = ({ const Value t253207 = self; ({ const Value t253208[] = {r_100505}; invoke(t253207, NM(337), SITE(166083), t253208, uint32_t(1)); }); }); less(t253209, get(get(r_100505, NM(1612), SITE(166084)), NM(1498), SITE(166085)), 3); })); }))) {
{
(void)({ const bool t253211 = true; set(r_100505, NM(2070), Value(t253211), SITE(166086)); t253211; });
(void)({ const Value t253212 = get(self, NM(3520), SITE(166087)); ({ const Value t253213[] = {(truthy(get(get(r_100505, NM(1612), SITE(166088)), NM(928), SITE(166089))) ? TX(16160) : TX(16161)), TX(2779), Value(6000.0)}; invoke(t253212, NM(965), SITE(166090), t253213, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253220 = ({ const Value t253216 = ({ const Value t253215 = ({ const Value t253214 = get(get(r_100505, NM(1612), SITE(166091)), NM(1498), SITE(166092)); !truthy(t253214) ? t253214 : Value(!truthy(get(r_100505, NM(2070), SITE(166093)))); }); !truthy(t253215) ? t253215 : Value(!truthy(get(r_100505, NM(197), SITE(166094)))); }); !truthy(t253216) ? t253216 : Value(less(get(get(r_100505, NM(1612), SITE(166095)), NM(1498), SITE(166096)), Value(2.0), 1)); }); !truthy(t253220) ? t253220 : Value(({ Value t253219 = ({ const Value t253217 = self; ({ const Value t253218[] = {r_100505}; invoke(t253217, NM(337), SITE(166097), t253218, uint32_t(1)); }); }); less(t253219, Value((num(get(get(r_100505, NM(1612), SITE(166098)), NM(1498), SITE(166099))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t253221 = true; set(r_100505, NM(197), Value(t253221), SITE(166100)); t253221; });
(void)({ const Value t253222 = get(self, NM(3520), SITE(166101)); ({ const Value t253223[] = {glue({({ const Value t253224 = G.U_21; ({ const Value t253225[] = {TX(2780), Value(1.0), Value(1.0)}; invoke(t253224, NM(77), SITE(166102), t253225, uint32_t(3)); }); }), TX(2442)}), TX(2779), Value(4000.0)}; invoke(t253222, NM(965), SITE(166103), t253223, uint32_t(3)); }); });
}
}
(void)({ const Value t253227 = (less(get(t_100506, NM(1824), SITE(166105)), Value(2.0), 0) ? add(({ const Value t253226 = get(r_100505, NM(2845), SITE(166104)); truthy(t253226) ? t253226 : Value(0.0); }), Value(q2_100508)) : Value(0.0)); set(r_100505, NM(2845), t253227, SITE(166106)); t253227; });
if (truthy(({ const Value t253228 = get(r_100505, NM(2070), SITE(166107)); !truthy(t253228) ? t253228 : Value(less(get(r_100505, NM(2845), SITE(166108)), Value(0.5), 3)); }))) {
(void)({ const Value t253229 = get(self, NM(3520), SITE(166109)); ({ const Value t253230[] = {(truthy(get(get(r_100505, NM(1612), SITE(166110)), NM(928), SITE(166111))) ? TX(16162) : TX(16163)), TX(2779), Value(900.0)}; invoke(t253229, NM(965), SITE(166112), t253230, uint32_t(3)); }); });
}
return undefined;
}
// dayOf4 156359
Value w18489(const Call& c) { Globals& G = *now_; (void)c;     Value h4_100614 = c[0]; 
return ({ const Value t253484[] = {Value(((std::sin(({ double t253485 = ((num(h4_100614) - 6.6) / 24.0); (t253485 * G.TAU28_1485); })) + 0.2) / 0.55))}; call(G.clamp8_1486, undefined, t253484, uint32_t(1)); });
}
// function 156746
Value w18510(const Call& c) { (void)c;   const Value c2_100653 = c.fn->held_()[0];  Value p_100654 = c[0]; 
return ({ const Value t253574 = p_100654; ({ const Value t253575[] = {Value(0.21), Value(0.24), Value(function(w18511, "", 1, {c2_100653}, 2))}; invoke(t253574, NM(431), SITE(166563), t253575, uint32_t(3)); }); });
}
// coated 156886
Value w18544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100718 = c[0]; Value V3_100719 = c[1]; Value s2_100720 = c[2]; 
Value q2_100721 = get(s2_100720, NM(2236), SITE(166792)); Value to_100722 = get(self, NM(1019), SITE(166793)); Value rest5_100723 = ({ Obj* t253763 = object(2); copyInto(t253763, s2_100720); t253763->put(NM(2236), null); Value{t253763}; }); Value M7_100724 = ({ const Value t253768 = get(q2_100721, NM(836), SITE(166794)); !truthy(t253768) ? t253768 : ({ Value t253765; t253765 = ({ const Value t253766 = x_100718; const Value t253767 = get(t253766, NM(215), SITE(166795)); if (t253767.none()) goto L253764; call(t253767, t253766, nullptr, uint32_t(0)); }); L253764: t253765; }); }); Value k_100725 = get(V3_100719, NM(135), SITE(166796)); Value X_100726 = ({ const Value t253769 = V3_100719; ({ const Value t253770[] = {get(get(self, NM(1144), SITE(166797)), NM(222), SITE(166798))}; invoke(t253769, NM(83), SITE(166799), t253770, uint32_t(1)); }); });
if (truthy(get(q2_100721, NM(836), SITE(166800)))) {
{
(void)({ const Value t253771 = get(q2_100721, NM(100), SITE(166801)); set(self, NM(1019), t253771, SITE(166802)); t253771; });
(void)({ const Value t253772 = self; ({ const Value t253773[] = {x_100718, V3_100719, rest5_100723}; invoke(t253772, NM(307), SITE(166803), t253773, uint32_t(3)); }); });
(void)({ const Value t253774 = to_100722; set(self, NM(1019), t253774, SITE(166804)); t253774; });
}
} else {
(void)({ const Value t253775 = self; ({ const Value t253776[] = {x_100718, V3_100719, rest5_100723}; invoke(t253775, NM(307), SITE(166805), t253776, uint32_t(3)); }); });
}
if (truthy(({ const Value t253777 = M7_100724; !truthy(t253777) ? t253777 : lengthOf(get(q2_100721, NM(836), SITE(166806)), SITE(166807)); }))) {
{
Value W8_100727 = get(get(x_100718, NM(1495), SITE(166808)), NM(27), SITE(166809)); Value H6_100728 = get(get(x_100718, NM(1495), SITE(166810)), NM(40), SITE(166811)); Value page4_100729 = Value(function(w18545, "page4", 1, {W8_100727, H6_100728, M7_100724, self}, 2)); Value a2_100730 = ({ const Value t253778[] = {Value(0.0)}; call(page4_100729, undefined, t253778, uint32_t(1)); }); Value b_100731 = ({ const Value t253779[] = {Value(1.0)}; call(page4_100729, undefined, t253779, uint32_t(1)); });
(void)({ const Value t253780 = self; ({ const Value t253781[] = {a2_100730, V3_100719, rest5_100723}; invoke(t253780, NM(307), SITE(166812), t253781, uint32_t(3)); }); });
(void)({ const Value t253782 = TX(14); set(b_100731, NM(25), t253782, SITE(166813)); t253782; });
(void)({ const double t253783 = 0.34; set(b_100731, NM(45), Value(t253783), SITE(166814)); t253783; });
for (Walk t253784(get(q2_100721, NM(836), SITE(166815))); t253784.next();) { const Value t253785 = listOf(t253784.now()); Value x02_100734 = element(t253785, 0.0); Value x12_100735 = element(t253785, 1.0); Value y02_100736 = element(t253785, 2.0); Value y12_100737 = element(t253785, 3.0);
{ double n3_100738 = 0.0;
for (; (n3_100738 < 8.0); (n3_100738 = (n3_100738 + 1.0))) {
{
double e_100739 = (((n3_100738 - 5.0) * 0.022) * num(k_100725));
(void)({ const Value t253787 = b_100731; ({ const Value t253788[] = {Value((num(add(X_100726, Value((num(x02_100734) * num(k_100725))))) - e_100739)), Value((({ Value t253789 = get(V3_100719, NM(8), SITE(166816)); (num(t253789) - (num(y12_100737) * num(k_100725))); }) - e_100739)), Value((((num(x12_100735) - num(x02_100734)) * num(k_100725)) + (2.0 * e_100739))), Value((((num(y12_100737) - num(y02_100736)) * num(k_100725)) + (2.0 * e_100739)))}; invoke(t253787, NM(44), SITE(166817), t253788, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t253790 = a2_100730; ({ const Value t253791[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253790, NM(1037), SITE(166818), t253791, uint32_t(6)); }); });
(void)({ const Value t253792 = TX(1869); set(a2_100730, NM(220), t253792, SITE(166819)); t253792; });
(void)({ const Value t253793 = a2_100730; ({ const Value t253794[] = {get(b_100731, NM(1495), SITE(166820)), Value(0.0), Value(0.0)}; invoke(t253793, NM(46), SITE(166821), t253794, uint32_t(3)); }); });
(void)({ const Value t253795 = x_100718; invoke(t253795, NM(31), SITE(166822), nullptr, uint32_t(0)); });
(void)({ const Value t253796 = x_100718; ({ const Value t253797[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253796, NM(1037), SITE(166823), t253797, uint32_t(6)); }); });
(void)({ const Value t253798 = x_100718; ({ const Value t253799[] = {get(a2_100730, NM(1495), SITE(166824)), Value(0.0), Value(0.0)}; invoke(t253798, NM(46), SITE(166825), t253799, uint32_t(3)); }); });
(void)({ const Value t253800 = x_100718; invoke(t253800, NM(38), SITE(166826), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_100721, NM(845), SITE(166827)))) {
(void)({ const Value t253801 = self; ({ const Value t253802[] = {x_100718, V3_100719, get(q2_100721, NM(845), SITE(166828))}; invoke(t253801, NM(845), SITE(166829), t253802, uint32_t(3)); }); });
}
return undefined;
}
// function 157389
Value w18608(const Call& c) { (void)c;     Value q2_100927 = c[0]; 
return get(q2_100927, NM(122), SITE(167242));
}
// function 159138
Value w18883(const Call& c) { (void)c;   const Value r_101471 = c.fn->held_()[0]; const Value c2_101465 = c.fn->held_()[1]; Box* n3_101469 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101474 = c[0]; 
return ({ const Value t255639 = p_101474; ({ const Value t255640[] = {Value(0.0), Value(0.0), Value(function(w18884, "", 1, {r_101471}, 2)), ({ double t255643 = ({ Value t255642 = get(c2_101465, NM(122), SITE(168272)); (num(t255642) * (1.4 + (1.2 * num(({ const Value t255641[] = {Value(3.0)}; call(r_101471, undefined, t255641, uint32_t(1)); }))))); }); add(Value(t255643), n3_101469->v); })}; invoke(t255639, NM(431), SITE(168273), t255640, uint32_t(4)); }); });
}
// function 160369
Value w19051(const Call& c) { (void)c;     Value p4_101884 = c[0]; 
return ({ const Value t256953 = p4_101884; ({ const Value t256954[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3987)}; invoke(t256953, NM(126), SITE(169132), t256954, uint32_t(5)); }); });
}
// function 160686
Value w19111(const Call& c) { (void)c;   const Value who4_102069 = c.fn->held_()[0];  Value l_102077 = c[0]; Value n3_102078 = c[1]; 
return listed({Value((1.6 + (num(n3_102078) * 3.4))), who4_102069, l_102077});
}
// arch3 161609
Value w19173(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102234 = c[0]; 
Value d_102235 = ({ const Value t257695[] = {G16_102234}; call(G.side6_5148, undefined, t257695, uint32_t(1)); }); double post2_102236 = (truthy(get(G16_102234, NM(552), SITE(169588))) ? ({ double t257696 = (num(get(G16_102234, NM(1910), SITE(169584))) - 1.32); Jmin(t257696, (num(get(G16_102234, NM(534), SITE(169585))) - 0.14)); }) : ({ Value t257697 = add(get(G16_102234, NM(1910), SITE(169586)), Value(1.32)); Jmax(num(t257697), num(add(get(G16_102234, NM(532), SITE(169587)), Value(0.14)))); })); double out10_102237 = std::fabs((post2_102236 - num(get(G16_102234, NM(1910), SITE(169589)))));
return made(SHAPE(2612), {d_102235, Value(post2_102236), Value(out10_102237)});
}
// gearbox 161849
Value w19187(const Call& c) { (void)c;     Value c2_102276 = c[0]; 
return f5802(c2_102276, TX(2720));
}
// function 162369
Value w19258(const Call& c) { (void)c;   const Value front6_102452 = c.fn->held_()[0]; const Value gone2_102453 = c.fn->held_()[1];  Value q3_102456 = c[0]; 
return Value((({ Value t258143 = element(q3_102456, 0.0); less(t258143, Value((num(front6_102452) - 0.1)), 0); }) && ({ Value t258144 = element(q3_102456, 0.0); less(t258144, add(gone2_102453, Value(0.3)), 1); })));
}
// function 162542
Value w19314(const Call& c) { (void)c;     Value c2_102605 = c[0]; 
return Value(!looseEqual(get(c2_102605, NM(2170), SITE(170246)), null));
}
// skip 163386
Value w19416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102876 = get(self, NM(336), SITE(171142));
if (!truthy(r_102876)) {
return Value(false);
}
(void)({ const Value t259464 = null; set(self, NM(2034), t259464, SITE(171143)); t259464; });
(void)({ Value t259466; t259466 = ({ const Value t259467 = get(self, NM(2187), SITE(171144)); const Value t259468 = get(t259467, NM(2098), SITE(171145)); if (t259468.none()) goto L259465; call(t259468, t259467, nullptr, uint32_t(0)); }); L259465: t259466; });
(void)({ const double t259469 = 1.0; set(r_102876, NM(3965), Value(t259469), SITE(171146)); t259469; });
(void)({ const Value t259470 = self; ({ const Value t259471[] = {Value(true)}; invoke(t259470, NM(503), SITE(171147), t259471, uint32_t(1)); }); });
(void)({ Value t259473; t259473 = ({ const Value t259474 = get(self, NM(2187), SITE(171148)); const Value t259475 = get(t259474, NM(2407), SITE(171149)); if (t259475.none()) goto L259472; ({ const Value t259476[] = {Value(array())}; call(t259475, t259474, t259476, uint32_t(1)); }); }); L259472: t259473; });
return Value(true);
}
// play 164616
Value w19635(const Call& c) { (void)c;   const Value d_103478 = c.fn->held_()[0];  Value c2_103479 = c[0]; 
return f5924(c2_103479, d_103478);
}
// base 165260
Value w19730(const Call& c) { Globals& G = *now_; (void)c;     Value p_103847 = c[0]; Value b_103848 = c[1]; Value d_103849 = c[2]; 
Value R3_103850 = ({ const Value t262118[] = {Value(77.0)}; call(G.rng7_5284, undefined, t262118, uint32_t(1)); }); Value l_103851 = ({ const Value t262119 = G.lot3_5320; ({ const Value t262120[] = {made(SHAPE(2342), {d_103849})}; invoke(t262119, NM(798), SITE(173356), t262120, uint32_t(1)); }); }); Value e_103852 = ({ const Value t262121 = G.lot3_5320; ({ const Value t262122[] = {l_103851}; invoke(t262121, NM(75), SITE(173357), t262122, uint32_t(1)); }); });
(void)({ const Value t262123[] = {p_103847, b_103848}; call(G.sky_5295, undefined, t262123, uint32_t(2)); });
{ Value a2_103855 = Value((num(element(b_103848, 0.0)) - 1.0));
for (; ({ Value t262126 = a2_103855; less(t262126, element(b_103848, 1.0), 0); }); (void)(a2_103855 = ({ Value t262124 = a2_103855; add(t262124, add(Value(3.1), call(R3_103850, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_103856 = (2.6 + (1.7 * num(call(R3_103850, undefined, nullptr, uint32_t(0))))); Value w_103857 = add(Value(2.5), call(R3_103850, undefined, nullptr, uint32_t(0)));
(void)({ const Value t262127 = p_103847; ({ const Value t262128[] = {a2_103855, Value(0.0), w_103857, Value(h4_103856), ({ Value t262129 = listed({TX(16930), TX(16931), TX(16932)}); element(t262129, double(i32((num(call(R3_103850, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t262127, NM(126), SITE(173358), t262128, uint32_t(6)); }); });
{ double y_103858 = 0.9;
for (; (y_103858 < (h4_103856 - 0.5)); (void)(y_103858 = (y_103858 + 0.8))) {
{ double q2_103859 = 0.25;
for (; ({ double t262132 = q2_103859; (t262132 < (num(w_103857) - 0.4)); }); (void)(q2_103859 = (q2_103859 + 0.62))) {
(void)({ const Value t262133 = p_103847; ({ const Value t262134[] = {({ Value t262135 = a2_103855; add(t262135, Value(q2_103859)); }), Value(y_103858), Value(0.3), Value(0.44), TX(16933), Value(0.0)}; invoke(t262133, NM(126), SITE(173359), t262134, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t262136 = p_103847; ({ const Value t262137[] = {element(b_103848, 0.0), Value(0.1), Value(({ Value t262138 = element(b_103848, 1.0); (num(t262138) - num(element(b_103848, 0.0))); })), Value(1.5), TX(16934), Value(0.0)}; invoke(t262136, NM(126), SITE(173360), t262137, uint32_t(6)); }); });
{ Value a2_103860 = element(b_103848, 0.0);
for (; ({ Value t262140 = a2_103860; less(t262140, element(b_103848, 1.0), 0); }); (void)(a2_103860 = add(a2_103860, Value(0.13)))) {
{
(void)({ const Value t262141 = p_103847; ({ const Value t262142[] = {listed({listed({a2_103860, Value(0.1)}), listed({add(a2_103860, Value(1.4)), Value(1.6)})}), TX(16935), Value(0.012)}; invoke(t262141, NM(183), SITE(173361), t262142, uint32_t(3)); }); });
(void)({ const Value t262143 = p_103847; ({ const Value t262144[] = {listed({listed({a2_103860, Value(0.1)}), listed({Value((num(a2_103860) - 1.4)), Value(1.6)})}), TX(16935), Value(0.012)}; invoke(t262143, NM(183), SITE(173362), t262144, uint32_t(3)); }); });
}
} }
{ double a2_103861 = std::ceil(num(element(b_103848, 0.0)));
for (; ({ double t262146 = a2_103861; less(Value(t262146), element(b_103848, 1.0), 0); }); (void)(a2_103861 = (a2_103861 + 2.4))) {
(void)({ const Value t262147 = p_103847; ({ const Value t262148[] = {Value(a2_103861), Value(0.0), Value(0.07), Value(1.72), TX(16936), Value(1.0)}; invoke(t262147, NM(126), SITE(173363), t262148, uint32_t(6)); }); });
} }
double H6_103853 = (num(get(element(l_103851, 3.0), NM(235), SITE(173364))) - 3.2);
(void)({ const Value t262149 = p_103847; ({ const Value t262150[] = {Value(H6_103853), Value(0.22), Value(3.4), Value(2.35), TX(16937)}; invoke(t262149, NM(126), SITE(173365), t262150, uint32_t(5)); }); });
{ double y_103862 = 0.45;
for (; (y_103862 < 2.5); (void)(y_103862 = (y_103862 + 0.2))) {
(void)({ const Value t262152 = p_103847; ({ const Value t262153[] = {listed({listed({Value(H6_103853), Value(y_103862)}), listed({Value((H6_103853 + 3.4)), Value(y_103862)})}), TX(16938), Value(0.012)}; invoke(t262152, NM(183), SITE(173366), t262153, uint32_t(3)); }); });
} }
(void)({ const Value t262154 = p_103847; ({ const Value t262155[] = {Value((H6_103853 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(16939)}; invoke(t262154, NM(126), SITE(173367), t262155, uint32_t(5)); }); });
(void)({ const Value t262156 = p_103847; ({ const Value t262157[] = {Value((H6_103853 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4166)}; invoke(t262156, NM(126), SITE(173368), t262157, uint32_t(5)); }); });
(void)({ const Value t262158 = p_103847; ({ const Value t262159[] = {Value((H6_103853 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16928)}; invoke(t262158, NM(126), SITE(173369), t262159, uint32_t(5)); }); });
for (Walk t262160(listed({Value((H6_103853 + 0.2)), Value((H6_103853 + 2.9))})); t262160.next();) { Value a2_103863 = t262160.now();
(void)({ const Value t262161 = p_103847; ({ const Value t262162[] = {a2_103863, Value(0.0), Value(0.3), Value(0.24), TX(1586)}; invoke(t262161, NM(126), SITE(173370), t262162, uint32_t(5)); }); });
}
(void)({ const Value t262163 = p_103847; ({ const Value t262164[] = {TX(3842), Value((H6_103853 + 2.75)), Value(2.26), Value(0.16), TX(5422)}; invoke(t262163, NM(122), SITE(173371), t262164, uint32_t(5)); }); });
(void)({ const Value t262165[] = {p_103847, b_103848, Value(0.16), TX(16940), TX(16941), R3_103850, Value(14.0)}; call(G.wet6_5296, undefined, t262165, uint32_t(7)); });
for (Walk t262166(l_103851); t262166.next();) { Value a2_103864 = t262166.now();
{
(void)({ const Value t262167 = p_103847; ({ const Value t262168[] = {listed({listed({Value((({ Value t262169 = get(a2_103864, NM(235), SITE(173372)); (num(t262169) - (num(lengthOf(get(a2_103864, NM(1383), SITE(173373)), SITE(173374))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t262170 = get(a2_103864, NM(235), SITE(173375)); (num(t262170) - (num(lengthOf(get(a2_103864, NM(1383), SITE(173376)), SITE(173377))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(16942), Value(0.05)}; invoke(t262167, NM(183), SITE(173378), t262168, uint32_t(3)); }); });
}
}
(void)({ const Value t262171 = p_103847; ({ const Value t262172[] = {element(b_103848, 0.0), Value((-1.05)), Value(({ Value t262173 = element(b_103848, 1.0); (num(t262173) - num(element(b_103848, 0.0))); })), Value(0.14), TX(16943), Value(1.0)}; invoke(t262171, NM(126), SITE(173379), t262172, uint32_t(6)); }); });
(void)({ const Value t262174 = p_103847; ({ const Value t262175[] = {element(b_103848, 0.0), Value(G.DEEP5_5287), Value(({ Value t262176 = element(b_103848, 1.0); (num(t262176) - num(element(b_103848, 0.0))); })), Value(((-1.05) - G.DEEP5_5287)), ({ const Value t262177 = p_103847; ({ const Value t262178[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_5287), listed({Value(0.0), TX(16944)}), listed({Value(1.0), TX(5647)})}; invoke(t262177, NM(236), SITE(173380), t262178, uint32_t(6)); }); }), Value(0.0)}; invoke(t262174, NM(126), SITE(173381), t262175, uint32_t(6)); }); });
(void)({ const Value t262179[] = {p_103847, listed({listed({add(get(element(l_103851, 0.0), NM(235), SITE(173382)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_103851, 2.0), NM(235), SITE(173383))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_103851, 4.0), NM(235), SITE(173384)), Value((-0.4)), Value(0.8)}), listed({get(element(l_103851, 1.0), NM(235), SITE(173385)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_103851, 3.0), NM(235), SITE(173386)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_5297, undefined, t262179, uint32_t(2)); });
(void)({ const Value t262180 = l_103851; ({ const Value t262181[] = {Value(function(w19731, "", 2, {p_103847}, 2))}; invoke(t262180, NM(21), SITE(173387), t262181, uint32_t(1)); }); });
(void)({ const Value t262184 = ({ const Value t262182 = G.lot3_5320; ({ const Value t262183[] = {l_103851}; invoke(t262182, NM(879), SITE(173388), t262183, uint32_t(1)); }); }); ({ const Value t262185[] = {Value(function(w19732, "", 1, {p_103847}, 2))}; invoke(t262184, NM(21), SITE(173389), t262185, uint32_t(1)); }); });
Value X_103854 = ({ const Value t262186 = G.lot3_5320; ({ const Value t262187[] = {l_103851}; invoke(t262186, NM(379), SITE(173390), t262187, uint32_t(1)); }); });
for (Walk t262188(listed({Value((-1.15)), Value(1.15)})); t262188.next();) { Value a2_103869 = t262188.now();
(void)({ const Value t262189 = p_103847; ({ const Value t262190[] = {listed({listed({add(X_103854, a2_103869), Value(0.1)}), listed({add(X_103854, a2_103869), Value(2.75)})}), TX(1636), Value(0.11)}; invoke(t262189, NM(255), SITE(173391), t262190, uint32_t(3)); }); });
}
(void)({ const Value t262191 = p_103847; ({ const Value t262192[] = {Value((num(X_103854) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(16945), G.INK16_5279, Value(0.06), Value(0.03)}; invoke(t262191, NM(126), SITE(173392), t262192, uint32_t(8)); }); });
(void)({ const Value t262193 = p_103847; ({ const Value t262194[] = {Value((num(X_103854) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(16946), Value(0.0), Value(0.04)}; invoke(t262193, NM(126), SITE(173393), t262194, uint32_t(7)); }); });
return undefined;
}
// function 165312
Value w19740(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103876 = c.fn->held_()[0];  Value a2_103881 = c[0]; Value n3_103882 = c[1]; 
Value o_103883 = ({ const Value t262227 = G.lot3_5320; ({ const Value t262228[] = {c2_103876, n3_103882}; invoke(t262227, NM(101), SITE(173420), t262228, uint32_t(2)); }); });
return (less(o_103883, Value(0.01), 0) ? Value(array()) : listed({listed({a2_103881, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_103883)))}), listed({Value((num(a2_103881) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_103883)))}), listed({a2_103881, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_103883)))})}));
}
// goal 165919
Value w19811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263075 = self; needObject(t263075); Value w_104112 = get(t263075, NM(4), SITE(174117)); Value L3_104113 = get(t263075, NM(171), SITE(174118)); Value low9_104114 = get(t263075, NM(450), SITE(174119)); Value on13_104115 = get(t263075, NM(101), SITE(174120)); Value t_104116 = get(self, NM(122), SITE(174121)); Value P14_104118 = get(L3_104113, NM(2675), SITE(174122)); Value rest5_104119 = made(SHAPE(2701), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_104115)) {
return rest5_104119;
}
if (truthy(low9_104114)) {
return ({ Obj* t263076 = object(2); copyInto(t263076, rest5_104119); t263076->put(NM(851), Value(1.0)); Value{t263076}; });
}
if ((equal(on13_104115, TX(3006)) && less(t_104116, Value((G.RING2_5348 - 1.1)), 1))) {
{
if (less(t_104116, Value((num(get(G.END_5345, NM(1954), SITE(174123))) - 1.1)), 1)) {
return rest5_104119;
}
Value c2_104125 = get(L3_104113, NM(1118), SITE(174124)); double s2_104126 = ({ double t263077 = (num(w_104112) * 0.6); (t263077 / num(get(c2_104125, NM(4), SITE(174125)))); });
Value g_104127 = ({ Value t263080 = ({ Value t263078 = get(c2_104125, NM(7), SITE(174126)); add(t263078, Value((num(get(c2_104125, NM(4), SITE(174127))) / 2.0))); }); Value t263081 = ({ Value t263079 = get(c2_104125, NM(8), SITE(174128)); add(t263079, Value((num(get(c2_104125, NM(4), SITE(174129))) * 0.71))); }); double t263082 = (num(w_104112) / 2.0); f19812(Value(s2_104126), t263080, t263081, t263082, (num(get(L3_104113, NM(828), SITE(174130))) * 0.53)); });
return ({ Obj* t263083 = object(3); copyInto(t263083, g_104127); t263083->put(NM(7), Value(({ Value t263084 = get(g_104127, NM(7), SITE(174131)); Jmax(num(t263084), (num(w_104112) - (num(w_104112) * s2_104126))); }))); t263083->put(NM(851), Value(1.0)); Value{t263083}; });
}
}
return ({ Obj* t263085 = object(2); copyInto(t263085, ({ Value t263088 = get(L3_104113, NM(2), SITE(174132)); Value t263089 = ({ Value t263086 = get(P14_104118, NM(7), SITE(174133)); add(t263086, Value((num(get(P14_104118, NM(4), SITE(174134))) / 2.0))); }); Value t263090 = ({ Value t263087 = get(P14_104118, NM(8), SITE(174135)); add(t263087, get(P14_104118, NM(182), SITE(174136))); }); double t263091 = (num(w_104112) / 2.0); f19812(t263088, t263089, t263090, t263091, (num(get(L3_104113, NM(828), SITE(174137))) - 16.0)); })); t263085->put(NM(851), Value(1.0)); Value{t263085}; });
}
// function 166443
Value w19873(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104446 = c.fn->held_()[0]; const double h4_104442 = num(c.fn->held_()[1]); Box* z_104476 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104440 = num(c.fn->held_()[3]);  Value p2_104478 = c[0]; 
Value u_104479 = ({ const Value t263968[] = {Value(0.052), Value((-0.098)), b_104446}; call(G.mix35_5337, undefined, t263968, uint32_t(3)); });
(void)({ const Value t263969 = p2_104478; ({ const Value t263970[] = {listed({listed({u_104479, Value((((-h4_104442) / 2.0) - 0.0015))}), listed({add(u_104479, Value(0.002)), Value((less(z_104476->v, Value((th2_104440 - 0.004)), 1) ? ((h4_104442 / 2.0) + 0.001) : ((-h4_104442) / 2.0)))})}), (less(z_104476->v, Value((th2_104440 - 0.004)), 1) ? TX(17134) : TX(17135)), Value(0.0062)}; invoke(t263969, NM(183), SITE(174861), t263970, uint32_t(3)); }); });
return undefined;
}
// function 166618
Value w19901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t264101 = null; set(self, NM(88), t264101, SITE(174935)); t264101; });
(void)({ const bool t264102 = true; set(self, NM(1271), Value(t264102), SITE(174936)); t264102; });
return undefined;
}
// function 166635
Value w19905(const Call& c) { (void)c;     Value a2_104578 = c[0]; Value b_104579 = c[1]; 
return Value(({ Value t264119 = element(a2_104578, 0.0); (num(t264119) - num(element(b_104579, 0.0))); }));
}
// tarmac2 167418
Value w20011(const Call& c) { Globals& G = *now_; (void)c;     Value p_105041 = c[0]; Value w_105042 = c[1]; Value t265240 = c[2]; if (t265240.undef()) t265240 = TX(17250); Value c2_105043 = t265240; Value t265241 = c[3]; if (t265241.undef()) t265241 = Value(G.BACK6_5412); Value y_105044 = t265241; 
(void)({ const Value t265242 = p_105041; ({ const Value t265243[] = {Value((-0.1)), Value((-2.0)), add(w_105042, Value(0.2)), add(Value(2.0), y_105044), ({ const Value t265244 = p_105041; ({ const Value t265245[] = {Value(0.0), y_105044, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17251)}), listed({Value(1.0), c2_105043})}; invoke(t265244, NM(236), SITE(175734), t265245, uint32_t(6)); }); }), Value(0.0)}; invoke(t265242, NM(126), SITE(175735), t265243, uint32_t(6)); }); });
{ double i_105045 = 0.0;
for (; ({ double t265247 = i_105045; (t265247 < (num(w_105042) * 26.0)); }); (i_105045 = (i_105045 + 1.0))) {
(void)({ const Value t265248 = p_105041; ({ const Value t265249[] = {Value((num(({ const Value t265250[] = {Value(3.0), Value(i_105045)}; call(G.hash_224, undefined, t265250, uint32_t(2)); })) * num(w_105042))), Value((num(y_105044) - ({ Value t265252 = ({ const Value t265251[] = {Value(4.0), Value(i_105045)}; call(G.hash_224, undefined, t265251, uint32_t(2)); }); (num(t265252) * num(add(y_105044, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_105045, 2.0)) ? TX(17252) : TX(17253)), Value(0.0)}; invoke(t265248, NM(126), SITE(175736), t265249, uint32_t(6)); }); });
} }
return undefined;
}
// function 167554
Value w20029(const Call& c) { Globals& G = *now_; (void)c;   const double w_105130 = num(c.fn->held_()[0]); const Value k_105128 = c.fn->held_()[1];  Value p2_105140 = c[0]; 
double W8_105141 = (w_105130 / num(k_105128));
{ double i_105142 = 0.0;
for (; (i_105142 < 15.0); (i_105142 = (i_105142 + 1.0))) {
{
double a2_105143 = (0.3 + ((W8_105141 - 0.6) * num(({ const Value t265505[] = {Value(i_105142), Value(2.0)}; call(G.hash_224, undefined, t265505, uint32_t(2)); })))); double l_105144 = (0.25 + (0.7 * num(({ const Value t265506[] = {Value(i_105142), Value(3.0)}; call(G.hash_224, undefined, t265506, uint32_t(2)); }))));
(void)({ const Value t265507 = p2_105140; ({ const Value t265508[] = {listed({listed({Value(a2_105143), Value(0.05)}), listed({Value((a2_105143 + (0.16 * (num(({ const Value t265509[] = {Value(i_105142), Value(4.0)}; call(G.hash_224, undefined, t265509, uint32_t(2)); })) - 0.5)))), Value(l_105144)})}), (truthy(Jmod(i_105142, 2.0)) ? TX(17305) : TX(17306)), Value(0.025)}; invoke(t265507, NM(183), SITE(175840), t265508, uint32_t(3)); }); });
}
} }
(void)({ const Value t265510 = p2_105140; ({ const Value t265511[] = {Value(0.0), Value(0.02), Value(W8_105141), Value(0.02), TX(17307), Value(0.0)}; invoke(t265510, NM(126), SITE(175841), t265511, uint32_t(6)); }); });
return undefined;
}
// function 167783
Value w20057(const Call& c) { (void)c;      
return Value(0.0);
}
// live 168008
Value w20097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_105314 = c.fn->held_()[0];  Value p_105322 = c[0]; Value t_105323 = c[1]; 
double a2_105324 = 4.9; double l_105325 = ((a2_105324 - (num(({ const Value t266002[] = {get(q2_105314, NM(3248), SITE(176040))}; call(G.long3_5420, undefined, t266002, uint32_t(1)); })) / 2.0)) - 0.25); double up6_105326 = (num(({ const Value t266003[] = {t_105323, Value(4.6), Value(5.4)}; call(G.st3_5365, undefined, t266003, uint32_t(3)); })) * 0.75); Value c2_105327 = ({ const Value t266004[] = {self, get(q2_105314, NM(3248), SITE(176041)), get(p_105322, NM(135), SITE(176042))}; call(G.sheeted_5443, undefined, t266004, uint32_t(3)); });
(void)({ const Value t266005 = p_105322; ({ const Value t266006[] = {Value(a2_105324), Value((num(({ const Value t266007[] = {get(q2_105314, NM(3248), SITE(176043))}; call(G.long3_5420, undefined, t266007, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t266005, NM(315), SITE(176044), t266006, uint32_t(4)); }); });
if (truthy(up6_105326)) {
(void)({ const Value t266008[] = {p_105322, get(q2_105314, NM(3248), SITE(176045)), Value(a2_105324), Value(1.0)}; call(G.auto_5422, undefined, t266008, uint32_t(4)); });
}
double lift6_105328 = ((l_105325 + 0.1) + (0.9 * up6_105326));
if (truthy(up6_105326)) {
{
(void)({ const Value t266009 = get(p_105322, NM(7), SITE(176046)); invoke(t266009, NM(31), SITE(176047), nullptr, uint32_t(0)); });
(void)({ const Value t266010 = get(p_105322, NM(7), SITE(176048)); invoke(t266010, NM(159), SITE(176049), nullptr, uint32_t(0)); });
(void)({ const Value t266011 = get(p_105322, NM(7), SITE(176050)); ({ const Value t266012[] = {Value((lift6_105328 + (0.3 * up6_105326))), Value((-0.3))}; invoke(t266011, NM(166), SITE(176051), t266012, uint32_t(2)); }); });
(void)({ const Value t266013 = get(p_105322, NM(7), SITE(176052)); ({ const Value t266014[] = {Value((lift6_105328 + (0.75 * up6_105326))), Value(0.55)}; invoke(t266013, NM(165), SITE(176053), t266014, uint32_t(2)); }); });
(void)({ const Value t266015 = get(p_105322, NM(7), SITE(176054)); ({ const Value t266016[] = {Value((l_105325 + 0.2)), Value(1.05)}; invoke(t266015, NM(165), SITE(176055), t266016, uint32_t(2)); }); });
(void)({ const Value t266017 = get(p_105322, NM(7), SITE(176056)); ({ const Value t266018[] = {Value((l_105325 - 0.4)), Value(2.6)}; invoke(t266017, NM(165), SITE(176057), t266018, uint32_t(2)); }); });
(void)({ const Value t266019 = get(p_105322, NM(7), SITE(176058)); ({ const Value t266020[] = {Value(11.0), Value(2.6)}; invoke(t266019, NM(165), SITE(176059), t266020, uint32_t(2)); }); });
(void)({ const Value t266021 = get(p_105322, NM(7), SITE(176060)); ({ const Value t266022[] = {Value(11.0), Value((-0.3))}; invoke(t266021, NM(165), SITE(176061), t266022, uint32_t(2)); }); });
(void)({ const Value t266023 = get(p_105322, NM(7), SITE(176062)); invoke(t266023, NM(164), SITE(176063), nullptr, uint32_t(0)); });
(void)({ const Value t266024 = get(p_105322, NM(7), SITE(176064)); invoke(t266024, NM(290), SITE(176065), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266025[] = {p_105322, Value(a2_105324), Value(0.0), Value(function(w20098, "", 2, {c2_105327}, 2))}; call(G.px2_5290, undefined, t266025, uint32_t(4)); });
if (truthy(up6_105326)) {
{
(void)({ const Value t266026 = get(p_105322, NM(7), SITE(176066)); invoke(t266026, NM(38), SITE(176067), nullptr, uint32_t(0)); });
(void)({ const Value t266027 = p_105322; ({ const Value t266028[] = {listed({listed({Value((lift6_105328 + (0.3 * up6_105326))), Value((-0.02))}), listed({Value((lift6_105328 + (0.75 * up6_105326))), Value(0.55)}), listed({Value((l_105325 + 0.25)), Value(1.05)}), listed({Value((l_105325 + 0.12)), Value(0.92)}), listed({Value((l_105325 + 0.3)), Value(0.62)})}), TX(17377), G.INK20_5408}; invoke(t266027, NM(221), SITE(176068), t266028, uint32_t(3)); }); });
}
}
double f3_105329 = ({ double t266030 = (0.05 * num(({ const Value t266029[] = {Value((num(t_105323) * 3.1))}; call(G.sin9_5413, undefined, t266029, uint32_t(1)); }))); (t266030 * (less(t_105323, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t266031 = p_105322; ({ const Value t266032[] = {listed({listed({Value(((a2_105324 + (num(({ const Value t266033[] = {get(q2_105314, NM(3248), SITE(176069))}; call(G.long3_5420, undefined, t266033, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_105324 + (num(({ const Value t266034[] = {get(q2_105314, NM(3248), SITE(176070))}; call(G.long3_5420, undefined, t266034, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_105324 + (num(({ const Value t266035[] = {get(q2_105314, NM(3248), SITE(176071))}; call(G.long3_5420, undefined, t266035, uint32_t(1)); })) / 2.0)) + 0.42) + f3_105329)), Value((0.14 + f3_105329))}), listed({Value(((a2_105324 + (num(({ const Value t266036[] = {get(q2_105314, NM(3248), SITE(176072))}; call(G.long3_5420, undefined, t266036, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17378), G.INK20_5408}; invoke(t266031, NM(221), SITE(176073), t266032, uint32_t(3)); }); });
(void)({ const Value t266037[] = {p_105322, t_105323, TX(3308), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_105325 - 0.32))}), listed({Value(9.0), Value((l_105325 - 0.32))})}), (less(t_105323, Value(4.4), 0) ? made(SHAPE(551), {TX(60)}) : made(SHAPE(879), {made(SHAPE(1374), {listed({({ const Value t266038[] = {Value(0.2), Value(0.5), Value((up6_105326 / 0.75))}; call(G.mix38_5410, undefined, t266038, uint32_t(3)); }), ({ const Value t266039[] = {Value((-0.5)), Value((-0.36)), Value((up6_105326 / 0.75))}; call(G.mix38_5410, undefined, t266039, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_5419, undefined, t266037, uint32_t(5)); });
return undefined;
}
// function 169354
Value w20293(const Call& c) { (void)c;   const Value s2_105939 = c.fn->held_()[0];  Value p2_105941 = c[0]; 
(void)({ const Value t267558 = p2_105941; ({ const Value t267559[] = {s2_105939, Value(0.25), Value(0.02), Value(0.2), TX(17610), TX(11), Value(500.0)}; invoke(t267558, NM(122), SITE(176779), t267559, uint32_t(7)); }); });
return undefined;
}
// back 169850
Value w20378(const Call& c) { Globals& G = *now_; (void)c;     Value p_106132 = c[0]; Value w_106133 = c[1]; Value h4_106134 = c[2]; 
(void)({ const Value t268259[] = {p_106132, w_106133, h4_106134, TX(17748), TX(17749)}; call(G.night10_5427, undefined, t268259, uint32_t(5)); });
(void)({ const Value t268260[] = {p_106132, w_106133, h4_106134, Value(2.4), Value(16.0)}; call(G.stars_5475, undefined, t268260, uint32_t(5)); });
(void)({ const Value t268261[] = {p_106132, Value(3.6), Value(3.2), Value(3.2), TX(17741)}; call(G.block6_5430, undefined, t268261, uint32_t(5)); });
(void)({ const Value t268262 = p_106132; ({ const Value t268263[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(234)}; invoke(t268262, NM(221), SITE(177083), t268263, uint32_t(2)); }); });
(void)({ const Value t268264 = p_106132; ({ const Value t268265[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4229)}; invoke(t268264, NM(126), SITE(177084), t268265, uint32_t(5)); }); });
(void)({ const Value t268266 = p_106132; ({ const Value t268267[] = {TX(1440), Value(5.5), Value(2.46), Value(0.4), TX(4473)}; invoke(t268266, NM(122), SITE(177085), t268267, uint32_t(5)); }); });
(void)({ const Value t268268 = p_106132; ({ const Value t268269[] = {TX(17683), Value(5.5), Value(2.0), Value(0.22), TX(17331)}; invoke(t268268, NM(122), SITE(177086), t268269, uint32_t(5)); }); });
(void)({ const Value t268270[] = {p_106132, w_106133, TX(17750), Value(0.2)}; call(G.tarmac2_5429, undefined, t268270, uint32_t(4)); });
return undefined;
}
// dotnear 170635
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106540 = c[0]; 
return ({ const Value t269354[] = {Value(1.7), Value(0.0), Value(function(w20518, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4396), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4586), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20519, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269354, uint32_t(4)); });
}
// live 171112
Value w20620(const Call& c) { Globals& G = *now_; (void)c;     Value p_106857 = c[0]; Value t_106858 = c[1]; Value q3_106859 = c[2]; 
double y_106860 = (num(get(q3_106859, NM(200), SITE(177920))) * 0.47); double r_106861 = Jmin(0.42, (num(get(q3_106859, NM(200), SITE(177921))) * 0.4));
(void)({ const Value t270087 = p_106857; ({ const Value t270088[] = {Value(0.82), Value((y_106860 - 0.02)), Value((r_106861 * 1.02)), TX(18041), Value(0.0)}; invoke(t270087, NM(112), SITE(177922), t270088, uint32_t(5)); }); });
(void)({ const Value t270089[] = {p_106857, Value(0.8), Value(y_106860), Value(r_106861), Value(10.0), Value(0.0), made(SHAPE(2559), {(truthy(get(q3_106859, NM(523), SITE(177923))) ? Value(5.0) : t_106858)})}; call(G.clockface_5482, undefined, t270089, uint32_t(7)); });
(void)({ const Value t270090 = p_106857; ({ const Value t270091[] = {TX(8746), Value(0.8), Value((y_106860 - (r_106861 * 0.42))), Value((r_106861 * 0.16)), TX(17562), TX(11), Value(500.0)}; invoke(t270090, NM(122), SITE(177924), t270091, uint32_t(7)); }); });
(void)({ const Value t270092[] = {p_106857, t_106858, Value(1.24), Value((y_106860 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5460, undefined, t270092, uint32_t(6)); });
(void)({ const Value t270093[] = {p_106857, Value(((num(t_106858) * 0.8) + 5.0)), Value(0.42), Value((y_106860 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5460, undefined, t270093, uint32_t(6)); });
return undefined;
}
// function 171120
Value w20623(const Call& c) { Globals& G = *now_; (void)c;     Value p_106864 = c[0]; Value w_106865 = c[1]; Value h4_106866 = c[2]; 
(void)({ const Value t270097[] = {p_106864, w_106865, h4_106866, made(SHAPE(2850), {Value(0.42), listed({TX(17798), TX(17799)}), listed({TX(17800), TX(17801)}), TX(17802), TX(17803), TX(17804)})}; call(G.FAR13_5514, undefined, t270097, uint32_t(4)); });
(void)({ const Value t270098 = p_106864; ({ const Value t270099[] = {Value(1.42), Value(((num(h4_106866) * 0.42) - 0.02)), Value(function(w20624, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t270098, NM(431), SITE(177926), t270099, uint32_t(5)); }); });
for (Walk t270100(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270100.next();) { const Value t270101 = listOf(t270100.now()); Value a2_106868 = element(t270101, 0.0); Value b_106869 = element(t270101, 1.0);
(void)({ const Value t270102 = p_106864; ({ const Value t270103[] = {a2_106868, Value((num(h4_106866) * num(b_106869))), Value(0.03), TX(17552), Value(0.0)}; invoke(t270102, NM(112), SITE(177927), t270103, uint32_t(5)); }); });
}
return undefined;
}
// function 171900
Value w20745(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107122 = c[0]; 
return Value(({ Value t271209 = get(c2_107122, NM(49), SITE(179036)); equal(t271209, get(self, NM(101), SITE(179037))); }));
}
// function 172523
Value w20934(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107523 = c[0]; 
return Value(({ Value t272585 = get(c2_107523, NM(110), SITE(180468)); equal(t272585, get(G.S36_5579, NM(110), SITE(180469))); }));
}
// rein 173133
Value w20971(const Call& c) { Globals& G = *now_; (void)c;     Value t_107576 = c[0]; 
Value b_107577 = Value(0.0);
if (truthy(({ const Value t272941 = ({ const Value t272940 = ({ const bool t272933 = equal(get(G.S36_5579, NM(1017), SITE(180774)), TX(38)); !t272933 ? Value(t272933) : get(G.S36_5579, NM(336), SITE(180775)); }); !truthy(t272940) ? t272940 : ({ const Value t272934[] = {({ const Value t272939 = ({ Value t272936; t272936 = ({ const Value t272938 = ({ const Value t272937 = get(G.S36_5579, NM(1781), SITE(180776)); if (t272937.none()) goto L272935; get(t272937, NM(336), SITE(180777)); }); if (t272938.none()) goto L272935; get(t272938, NM(422), SITE(180778)); }); L272935: t272936; }); !t272939.none() ? t272939 : get(G.S36_5579, NM(422), SITE(180779)); })}; call(G.stopsFor_4009, undefined, t272934, uint32_t(1)); }); }); !truthy(t272941) ? t272941 : Value(equal(get(t_107576, NM(1753), SITE(180780)), Value(3.0))); }))) {
{
double v_107578 = (num(get(t_107576, NM(1824), SITE(180781))) / 3.6); Value r_107579 = get(G.S36_5579, NM(336), SITE(180782)); double left_107580 = ({ Value t272943 = ({ Value t272942 = get(get(get(G.S36_5579, NM(928), SITE(180783)), NM(1430), SITE(180784)), NM(1701), SITE(180785)); add(t272942, get(get(get(G.S36_5579, NM(928), SITE(180786)), NM(1430), SITE(180787)), NM(1857), SITE(180788))); }); (num(t272943) - num(get(t_107576, NM(1752), SITE(180789)))); }); double more7_107581 = ({ Value t272949 = ({ const Value t272947 = ({ Value t272945; t272945 = get(({ const Value t272946 = G.place8_5582; if (t272946.none()) goto L272944; get(t272946, NM(364), SITE(180790)); }), NM(419), SITE(180791)); L272944: t272945; }); truthy(t272947) ? t272947 : Value(1.0); }); (num(t272949) * num(({ const Value t272948 = get(G.S36_5579, NM(419), SITE(180792)); truthy(t272948) ? t272948 : Value(1.0); }))); });
(void)({ const Value t272951 = r_107579; Value t272950 = get(t272951, NM(479), SITE(180793)); if (t272950.none()) { t272950 = made(SHAPE(2890), {({ const Value t272952 = global(NM(1026), SITE(180795)); invoke(t272952, NM(937), SITE(180796), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t272953[] = {({ Value t272955 = get(({ Value t272954 = G.cars5_5557; element(t272954, get(G.S36_5579, NM(110), SITE(180797))); }), NM(1335), SITE(180798)); element(t272955, get(G.S36_5579, NM(1335), SITE(180799))); }), Value(less(get(get(get(G.S36_5579, NM(928), SITE(180800)), NM(1430), SITE(180801)), NM(2387), SITE(180802)), Value(0.0), 1)), Value(more7_107581), Value(({ Value t272966 = ({ const Value t272961 = ({ Value t272957; t272957 = ({ const Value t272960 = ({ const Value t272959 = ({ const Value t272958 = get(G.S36_5579, NM(1781), SITE(180803)); if (t272958.none()) goto L272956; get(t272958, NM(336), SITE(180804)); }); if (t272959.none()) goto L272956; get(t272959, NM(928), SITE(180805)); }); if (t272960.none()) goto L272956; get(t272960, NM(458), SITE(180806)); }); L272956: t272957; }); !t272961.none() ? t272961 : Value(1.0); }); (num(t272966) * num(({ const Value t272965 = ({ Value t272963; t272963 = get(({ const Value t272964 = G.place8_5582; if (t272964.none()) goto L272962; get(t272964, NM(364), SITE(180807)); }), NM(639), SITE(180808)); L272962: t272963; }); truthy(t272965) ? t272965 : Value(1.0); }))); }))}; call(G.stopWay_4010, undefined, t272953, uint32_t(4)); })}); set(t272951, NM(479), t272950, SITE(180794)); } t272950; });
(void)({ Value t272969 = get(r_107579, NM(479), SITE(180812)); ({ const Value t272968 = ({ const Value t272967[] = {get(get(r_107579, NM(479), SITE(180809)), NM(188), SITE(180810)), get(G.S36_5579, NM(535), SITE(180811)), Value(more7_107581)}; call(G.footOf_4011, undefined, t272967, uint32_t(3)); }); set(t272969, NM(188), t272968, SITE(180813)); t272968; }); });
(void)(b_107577 = ({ const Value t272973 = G.reined_5625; truthy(t272973) ? t272973 : ({ const Value t272970[] = {Value(v_107578), Value(left_107580), Value((({ Value t272972 = ({ const Value t272971 = global(NM(1026), SITE(180814)); invoke(t272971, NM(937), SITE(180815), nullptr, uint32_t(0)); }); (num(t272972) - num(get(get(r_107579, NM(479), SITE(180816)), NM(53), SITE(180817)))); }) / 1000.0)), get(get(r_107579, NM(479), SITE(180818)), NM(188), SITE(180819)), get(get(r_107579, NM(479), SITE(180820)), NM(80), SITE(180821))}; call(G.stopsItself_4012, undefined, t272970, uint32_t(5)); }); }));
if (truthy(({ const Value t272977 = ({ const Value t272976 = ({ const Value t272974 = b_107577; !truthy(t272974) ? t272974 : Value(equal(get(t_107576, NM(1770), SITE(180822)), Value(0.0))); }); !truthy(t272976) ? t272976 : Value(({ Value t272975 = get(t_107576, NM(1824), SITE(180823)); less(t272975, Value((num(get(get(get(G.S36_5579, NM(928), SITE(180824)), NM(1430), SITE(180825)), NM(2387), SITE(180826))) * 0.98)), 0); })); }); !truthy(t272977) ? t272977 : Value(!truthy(get(r_107579, NM(3609), SITE(180827)))); }))) {
{
(void)({ const bool t272978 = true; set(r_107579, NM(3609), Value(t272978), SITE(180828)); t272978; });
(void)({ const Value t272979 = G.host3_5560; ({ const Value t272980[] = {TX(3029)}; invoke(t272979, NM(2313), SITE(180829), t272980, uint32_t(1)); }); });
}
}
}
}
if (({ Value t272981 = b_107577; !equal(t272981, G.reined_5625); })) {
{
(void)(G.reined_5625 = b_107577);
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 173551
Value w21020(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273266[] = {Value(false)}; call(G.horn2_5694, undefined, t273266, uint32_t(1)); });
}
// sound 174135
Value w21146(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273841[] = {TX(994), TX(18480), call(G.ears3_5745, undefined, nullptr, uint32_t(0)), get(G.S36_5579, NM(723), SITE(181710))}; call(G.ask_5786, undefined, t273841, uint32_t(4)); }), ({ const Value t273842[] = {TX(4981), TX(18646), get(G.S36_5579, NM(2326), SITE(181711)), Value(1.4)}; call(G.slide3_5790, undefined, t273842, uint32_t(4)); }), ({ const Value t273845 = ({ const Value t273843 = listed({listed({TX(1351), TX(18647)}), listed({TX(2964), TX(18637)}), listed({TX(2780), TX(18648)}), listed({TX(3087), TX(18649)}), listed({TX(2623), TX(18650)}), listed({TX(797), TX(18651)}), listed({TX(2795), TX(18652)}), listed({TX(18653), TX(18654)}), listed({TX(4586), TX(18655)}), listed({TX(13984), TX(18656)}), listed({TX(175), TX(18657)}), listed({TX(315), TX(18658)}), listed({TX(744), TX(18659)}), listed({TX(3775), TX(18660)}), listed({TX(18661), TX(18662)}), listed({TX(1136), TX(18663)})}); ({ const Value t273844[] = {Value(function(w21147, "", 1, {}, 2))}; invoke(t273843, NM(16), SITE(181712), t273844, uint32_t(1)); }); }); ({ const Value t273846[] = {TX(2)}; invoke(t273845, NM(17), SITE(181713), t273846, uint32_t(1)); }); }), ({ const Value t273847[] = {TX(18664), TX(18665), listed({TX(18620), TX(18666)}), get(G.S36_5579, NM(2332), SITE(181714)), TX(18667)}; call(G.ask_5786, undefined, t273847, uint32_t(5)); }), call(G.talks_5788, undefined, nullptr, uint32_t(0))});
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f70, "shadows.js:6 u"},
{(const void*)w101, "leafwork.js:41 function"},
{(const void*)f180, "waterface.js:31 lake"},
{(const void*)w196, "germanyview.js:107 function"},
{(const void*)w199, "germanyview.js:108 function"},
{(const void*)f244, "alpsview.js:108 crest2"},
{(const void*)w260, "window.js:9 function"},
{(const void*)w330, "road.js:129 function"},
{(const void*)w331, "road.js:129 function"},
{(const void*)w350, "road.js:151 function"},
{(const void*)f362, "road.js:19 has9"},
{(const void*)f380, "road.js:37 sea"},
{(const void*)w575, "figure.js:208 cig"},
{(const void*)w710, "wildkin.js:18 draw"},
{(const void*)f718, "wildkin.js:55 part"},
{(const void*)f805, "roadstop.js:29 at14"},
{(const void*)w983, "stationlocal.js:107 function"},
{(const void*)w1106, "stationwild.js:17 function"},
{(const void*)w1157, "stationwild.js:39 function"},
{(const void*)g1180, "stationwild.js:50 function"}, {(const void*)w1180, "stationwild.js:50 function"},
{(const void*)w1191, "stationwild.js:55 function"},
{(const void*)w1212, "stationwild.js:59 function"},
{(const void*)w1297, "stationrest.js:63 function"},
{(const void*)w1404, "stationmoon.js:17 function"},
{(const void*)w1432, "stationmoon.js:30 function"},
{(const void*)w1512, "africabeasts.js:107 function"},
{(const void*)f1517, "roadherd.js:73 board2"},
{(const void*)f1519, "carlines.js:75 lean"},
{(const void*)f1540, "bodylight.js:22 build2"},
{(const void*)w1596, "carart.js:1236 lineTo"},
{(const void*)g1698, "cloudpaint.js:12 tiles"}, {(const void*)w1698, "cloudpaint.js:12 tiles"},
{(const void*)f1754, "weather.js:217 f3"},
{(const void*)f1787, "outside.js:15 drawOut"},
{(const void*)f1813, "roadcut.js:40 blob3"},
{(const void*)w1827, "groundwork.js:19 function"},
{(const void*)w1922, "roadpaint.js:90 function"},
{(const void*)f1940, "light.js:109 mean"},
{(const void*)f1960, "lightview.js:8 mistOf"},
{(const void*)f1965, "lightview.js:28 cone"},
{(const void*)f1980, "roadview.js:223 at14"},
{(const void*)f1989, "roadview.js:244 ocean"},
{(const void*)w2278, "roadview.js:272 draw"},
{(const void*)w2318, "roadview.js:689 function"},
{(const void*)f2431, "nevadaview.js:130 all6"},
{(const void*)f2510, "nevadaland.js:134 podium"},
{(const void*)w2525, "nevadaland.js:165 has"},
{(const void*)f2560, "nevadacity.js:130 glitterFronts"}, {(const void*)w2560, "nevadacity.js:130 glitterFronts"},
{(const void*)f2600, "africahouses.js:29 tank2"},
{(const void*)f2612, "africalittles.js:20 bicycle"},
{(const void*)f2700, "asiaview.js:28 crop"}, {(const void*)w2700, "asiaview.js:28 crop"},
{(const void*)f2816, "asiaplaces.js:111 windows3"},
{(const void*)f2945, "floridaplaces.js:50 ring6"},
{(const void*)f2955, "floridaplaces.js:70 H6"},
{(const void*)f2980, "floridaplaces.js:128 band5"},
{(const void*)f3018, "moonlock.js:80 lockSounds"}, {(const void*)w3018, "moonlock.js:80 lockSounds"},
{(const void*)f3023, "moonstamp.js:38 make6"},
{(const void*)f3174, "mooncity.js:184 pools2"},
{(const void*)f3335, "dreamview.js:43 el2"},
{(const void*)w3370, "dreamview.js:174 function"},
{(const void*)w3400, "japankit.js:170 function"},
{(const void*)w3427, "japantokyo.js:53 function"},
{(const void*)f3519, "japantokyo.js:214 bed2"},
{(const void*)w3564, "japantowns.js:40 function"},
{(const void*)f3737, "borewall.js:8 age2"},
{(const void*)w3799, "fans.js:29 tone3"},
{(const void*)f3805, "fans.js:32 blob3"},
{(const void*)f3950, "form3.js:84 go4"},
{(const void*)f4031, "form3.js:165 top2"},
{(const void*)f4067, "houses.js:13 of3"},
{(const void*)w4097, "houses.js:42 function"},
{(const void*)f4118, "lineup.js:20 at14"},
{(const void*)w4131, "storypeople.js:13 function"},
{(const void*)f4152, "cast.js:52 box10"},
{(const void*)w4176, "meet.js:43 function"},
{(const void*)w4225, "meet.js:127 function"},
{(const void*)f4252, "tokyo.js:24 mast4"},
{(const void*)w4356, "skin.js:39 function"},
{(const void*)f4391, "solid.js:33 Y"},
{(const void*)w4479, "solid.js:81 function"},
{(const void*)w4614, "traffic.js:622 function"},
{(const void*)f4621, "eight.js:6 d"},
{(const void*)w4659, "gl.js:244 lens3"},
{(const void*)w4682, "room.js:84 function"},
{(const void*)w4685, "sides.js:10 function"},
{(const void*)w4770, "ground.js:41 function"},
{(const void*)w4775, "rival.js:14 function"},
{(const void*)f4779, "rival.js:29 speed"},
{(const void*)f4956, "story.js:549 text2"}, {(const void*)w4956, "story.js:549 text2"},
{(const void*)f4957, "story.js:550 scene3"}, {(const void*)w4957, "story.js:550 scene3"},
{(const void*)w4975, "career.js:76 function"},
{(const void*)f5002, "career.js:349 roadJob"},
{(const void*)w5102, "career.js:728 function"},
{(const void*)w5154, "career.js:873 function"},
{(const void*)w5244, "shoprudy.js:25 function"},
{(const void*)w5245, "shoprudy.js:25 function"},
{(const void*)w5259, "shoprudy.js:34 function"},
{(const void*)w5294, "shoprudy.js:53 function"},
{(const void*)w5297, "shopcar.js:48 function"},
{(const void*)f5494, "shophome.js:53 sh3"}, {(const void*)w5494, "shophome.js:53 sh3"},
{(const void*)f5666, "shopshed.js:245 tells"},
{(const void*)w5682, "shopshed.js:263 function"},
{(const void*)w5750, "shoppaint.js:47 function"},
{(const void*)f5875, "shopvoice.js:78 go4"},
{(const void*)w5889, "shopdeal.js:27 function"},
{(const void*)f5933, "shopbig.js:23 dx"},
{(const void*)w5987, "storynear.js:70 function"},
{(const void*)w6159, "draw.js:96 label"},
{(const void*)w6272, "dials2.js:32 bend"},
{(const void*)w6412, "dials2.js:392 max"},
{(const void*)w6415, "dials2.js:400 live"},
{(const void*)w6470, "dials.js:72 dots"},
{(const void*)w6543, "dials.js:172 live"},
{(const void*)w6665, "dials.js:419 function"},
{(const void*)w6831, "clocks.js:220 function"},
{(const void*)w6859, "clocks.js:268 function"},
{(const void*)w6936, "ready.js:9 parts2"},
{(const void*)w6982, "motion.js:34 rnd"},
{(const void*)w7043, "trains.js:8 n"},
{(const void*)w7098, "form.js:42 closePath"},
{(const void*)w7106, "form.js:44 resetTransform"},
{(const void*)w7121, "water.js:57 level"},
{(const void*)w7152, "germanyview.js:23 longRoof"},
{(const void*)w7214, "germanchurches.js:34 draw"},
{(const void*)w7231, "germanydom.js:10 arches"},
{(const void*)w7404, "germanysights.js:14 skirt"},
{(const void*)w7421, "germanysights.js:69 altfarm"},
{(const void*)w7636, "germanylittles.js:89 tourgroup"},
{(const void*)w7754, "roadhorn.js:63 do"},
{(const void*)w7820, "roadclose.js:11 rnd"},
{(const void*)w7860, "roadsolid.js:17 partsOf"},
{(const void*)w7897, "roadroom.js:52 edge"},
{(const void*)w7955, "roadhand.js:137 meets"},
{(const void*)w7967, "roadround.js:30 comes"},
{(const void*)w8010, "traffic.js:99 beasts"},
{(const void*)w8152, "figure.js:129 overone"},
{(const void*)w8154, "figure.js:131 weld"},
{(const void*)w8185, "fauna.js:119 function"},
{(const void*)w8187, "fauna.js:251 B_"},
{(const void*)f8342, "roadstop.js:48 P14"}, {(const void*)w8342, "roadstop.js:48 P14"},
{(const void*)w8471, "stationmoonrest.js:7 group3"},
{(const void*)g8570, "stationplays.js:126 function"}, {(const void*)w8570, "stationplays.js:126 function"},
{(const void*)w8654, "stationlife.js:128 step"},
{(const void*)w8663, "stationlife.js:144 function"},
{(const void*)w8686, "stationlife.js:175 pick"},
{(const void*)w8787, "stationlife.js:262 bucket"},
{(const void*)w8828, "roadsky.js:51 draw"},
{(const void*)w8887, "carforms.js:378 function"},
{(const void*)w9000, "carart.js:1339 apart2"},
{(const void*)w9112, "roadage.js:59 function"},
{(const void*)w9118, "roadage.js:74 function"},
{(const void*)w9227, "cloudpaint.js:153 con"},
{(const void*)w9343, "wild.js:30 paint"},
{(const void*)w9350, "wild.js:54 broken"},
{(const void*)w9351, "wild.js:55 hat"},
{(const void*)w9422, "weatherview.js:32 begin"},
{(const void*)w9467, "weatherview.js:143 sky_"},
{(const void*)w9521, "shopthings.js:69 engineSize"},
{(const void*)w9532, "shopthings.js:95 function"},
{(const void*)w9589, "shopwrecks.js:4 extras"},
{(const void*)w9628, "shopwrecks.js:102 sack"},
{(const void*)f9639, "shopwrecks.js:116 at14"},
{(const void*)w9710, "light.js:155 frac3"},
{(const void*)w9711, "light.js:157 limitMag"},
{(const void*)w9783, "roadview.js:126 function"},
{(const void*)f9807, "alpssights.js:15 leaf4"},
{(const void*)w9839, "alpssights.js:65 function"},
{(const void*)w10008, "alpslittles.js:15 netboats"},
{(const void*)w10073, "alps.js:65 dwarf"},
{(const void*)w10120, "nevadaview.js:41 saguaro"},
{(const void*)w10139, "nevadaview.js:159 function"},
{(const void*)f10186, "nevadaview.js:254 thick"},
{(const void*)w10243, "nevadaview.js:343 roof"},
{(const void*)w10330, "nevadaregions.js:14 function"},
{(const void*)w10356, "nevadathird.js:4 night2"},
{(const void*)w10375, "nevadasights.js:7 function"},
{(const void*)w10402, "nevadasights.js:36 function"},
{(const void*)w10462, "nevadasights.js:108 skihill"},
{(const void*)w10479, "nevadasights.js:128 function"},
{(const void*)f10490, "nevadasights.js:137 y"},
{(const void*)w10539, "nevadalittles.js:24 rockOf"},
{(const void*)w10558, "nevadalittles.js:55 guitar"},
{(const void*)w10562, "nevadalittles.js:62 function"},
{(const void*)w10585, "nevadalittles.js:93 skaters"},
{(const void*)w10601, "nevadalittles.js:109 function"},
{(const void*)w10648, "nevadalittles.js:162 function"},
{(const void*)w10659, "nevadalittles.js:176 beehives"},
{(const void*)w10666, "nevadalittles.js:187 javelinas"},
{(const void*)f10693, "nevadacity.js:51 leg3"},
{(const void*)w10747, "nevada.js:47 species"},
{(const void*)w10784, "africaplants.js:29 quiver"},
{(const void*)w10839, "africalittles.js:24 parasol"},
{(const void*)w10841, "africalittles.js:27 van"},
{(const void*)w10880, "africalittles.js:53 tortoises"},
{(const void*)w10899, "africalittles.js:68 function"},
{(const void*)w10984, "africaview.js:53 ferry"},
{(const void*)w11015, "africaview.js:78 function"},
{(const void*)w11050, "stalls.js:22 function"},
{(const void*)w11090, "africamarket.js:27 kiosk"},
{(const void*)w11143, "asiaview.js:15 box"},
{(const void*)w11197, "asiaview.js:201 street2"},
{(const void*)w11260, "asiaview.js:325 monks"},
{(const void*)w11325, "asiaplaces.js:142 fronts8"},
{(const void*)w11431, "africaplaces.js:24 function"},
{(const void*)w11432, "africaplaces.js:24 function"},
{(const void*)w11521, "africaplaces.js:213 caravan"},
{(const void*)w11615, "asiabazaar.js:10 table7"},
{(const void*)w11727, "asia.js:150 function"},
{(const void*)w11845, "floridaview.js:229 function"},
{(const void*)w11946, "floridaplaces.js:40 springs"},
{(const void*)w11952, "floridaplaces.js:141 cabin"},
{(const void*)w11978, "floridaplaces.js:167 wallart"},
{(const void*)w12145, "florida.js:16 glades"},
{(const void*)w12207, "moonlock.js:20 lockAt"},
{(const void*)f12275, "moonstamp.js:60 R3"},
{(const void*)w12291, "moonstamp.js:78 crystal"},
{(const void*)w12541, "moonsights.js:37 mystery"},
{(const void*)w12569, "moonstation.js:66 glass"},
{(const void*)w12633, "dreamview.js:128 drillhole"},
{(const void*)w12706, "japankit.js:44 windows2"},
{(const void*)w12746, "japankit.js:104 function"},
{(const void*)f12786, "japantokyo.js:35 q2"},
{(const void*)w12811, "japantokyo.js:190 pierAt"},
{(const void*)f12870, "japanplaces.js:40 g"},
{(const void*)w12974, "japanlittles.js:62 granny"},
{(const void*)w12981, "japanlittles.js:69 scarecrow"},
{(const void*)w13000, "japanlittles.js:88 kiosk"},
{(const void*)w13055, "japanlittles.js:143 steamvent"},
{(const void*)w13071, "japancars.js:34 pumpAt"},
{(const void*)w13094, "japan.js:4 eve4"},
{(const void*)w13250, "rails.js:73 wagon"},
{(const void*)w13283, "sites.js:16 lettersWide"},
{(const void*)w13504, "close.js:26 function"},
{(const void*)w13590, "moon.js:91 function"},
{(const void*)w13604, "moon.js:110 lock"},
{(const void*)w13679, "moon.js:155 function"},
{(const void*)w13821, "form3.js:162 beside3"},
{(const void*)w13844, "meet.js:1 canopy"},
{(const void*)w13847, "meet.js:1 doors"},
{(const void*)w13881, "loose.js:41 clear"},
{(const void*)w14006, "scene.js:114 function"},
{(const void*)f14072, "scene.js:157 m3"},
{(const void*)w14093, "scene.js:179 function"},
{(const void*)f14153, "scene.js:243 paint4"}, {(const void*)w14153, "scene.js:243 paint4"},
{(const void*)w14310, "traffic.js:9 bx"},
{(const void*)w14394, "traffic.js:197 nose"},
{(const void*)w14486, "traffic.js:353 back"},
{(const void*)w14517, "traffic.js:415 back"},
{(const void*)w14582, "traffic.js:511 nose"},
{(const void*)w14604, "traffic.js:560 rear"},
{(const void*)f14653, "traffic.js:642 g"},
{(const void*)w14908, "street.js:149 dash"},
{(const void*)w15078, "cars3.js:300 front"},
{(const void*)w15097, "cars2.js:3 lens2"},
{(const void*)w15233, "hoods.js:96 draw"},
{(const void*)w15241, "hoods.js:104 draw"},
{(const void*)w15269, "out.js:20 loft"},
{(const void*)f15292, "out.js:45 turn5"},
{(const void*)f15487, "others.js:30 n3"},
{(const void*)w15586, "view.js:57 function"},
{(const void*)w15688, "room.js:52 function"},
{(const void*)w15767, "cars3.js:38 door"},
{(const void*)w15835, "glass.js:3 ease7"},
{(const void*)w15864, "heat.js:8 constructor"},
{(const void*)w15918, "scene.js:153 beckon"},
{(const void*)w15964, "scene.js:347 riderFlies"},
{(const void*)w16103, "crash.js:122 function"},
{(const void*)w16362, "crowd.js:232 function"},
{(const void*)w16374, "crowd.js:250 quiet"},
{(const void*)w16395, "crowd.js:278 function"},
{(const void*)w16414, "surroundlife.js:9 mild"},
{(const void*)w16503, "surroundlife.js:102 function"},
{(const void*)w16585, "surroundlife.js:190 function"},
{(const void*)w16590, "surroundlife.js:197 wet4"},
{(const void*)w16676, "surround.js:74 function"},
{(const void*)w16765, "surround.js:163 function"},
{(const void*)w16827, "surround.js:241 function"},
{(const void*)w16873, "station.js:37 function"},
{(const void*)w16895, "station.js:93 C5"},
{(const void*)w16930, "station.js:153 function"},
{(const void*)f16939, "station.js:162 F6"},
{(const void*)w17189, "venue.js:12 four2"},
{(const void*)f17236, "venue.js:103 X"}, {(const void*)w17236, "venue.js:103 X"},
{(const void*)w17287, "venue.js:158 function"},
{(const void*)w17289, "venue.js:161 function"},
{(const void*)w17311, "roaddock.js:11 clamp23"},
{(const void*)w17387, "tour.js:67 lefty"},
{(const void*)f17430, "tour.js:186 d"},
{(const void*)w17559, "story.js:61 tease"},
{(const void*)w17665, "story.js:258 then"},
{(const void*)w17666, "story.js:259 act"},
{(const void*)w17698, "story.js:307 log"},
{(const void*)w17715, "story.js:336 none"},
{(const void*)w17753, "story.js:402 then"},
{(const void*)w17827, "career.js:14 sum3"},
{(const void*)w17892, "career.js:221 bodyBill"},
{(const void*)w17928, "career.js:286 score"},
{(const void*)w17966, "career.js:355 jobName"},
{(const void*)w18228, "career.js:818 gapText"},
{(const void*)w18316, "career.js:1006 function"},
{(const void*)w18382, "career.js:1043 function"},
{(const void*)w18416, "career.js:1065 short"},
{(const void*)w18445, "careerrun.js:61 feel"},
{(const void*)w18489, "shopyard.js:5 dayOf4"},
{(const void*)w18510, "shoprudy.js:67 function"},
{(const void*)w18544, "shopcar.js:16 coated"},
{(const void*)w18608, "shopway.js:28 function"},
{(const void*)w18883, "shopdrive.js:67 function"},
{(const void*)w19051, "shopshed.js:52 function"},
{(const void*)w19111, "shopshed.js:109 function"},
{(const void*)w19173, "shopacts.js:60 arch3"},
{(const void*)w19187, "shopacts.js:170 gearbox"},
{(const void*)w19258, "shoplife.js:35 function"},
{(const void*)w19314, "shoplife.js:56 function"},
{(const void*)w19416, "shop.js:32 skip"},
{(const void*)w19635, "shopbig.js:65 play"},
{(const void*)w19730, "firstplaces.js:107 base"},
{(const void*)w19740, "firstplaces.js:119 function"},
{(const void*)w19811, "firstevening.js:88 goal"},
{(const void*)w19873, "firstevening.js:181 function"},
{(const void*)w19901, "tin.js:40 function"},
{(const void*)w19905, "tin.js:44 function"},
{(const void*)w20011, "weekcard.js:34 tarmac2"},
{(const void*)w20029, "weekcard.js:58 function"},
{(const void*)w20057, "weekcard.js:95 function"},
{(const void*)w20097, "weekcard.js:123 live"},
{(const void*)w20293, "storyart.js:70 function"},
{(const void*)w20378, "storyart.js:120 back"},
{(const void*)w20517, "storyart.js:190 dotnear"},
{(const void*)w20620, "storyart.js:227 live"},
{(const void*)w20623, "storyart.js:228 function"},
{(const void*)w20745, "careerview.js:112 function"},
{(const void*)w20934, "main.js:57 function"},
{(const void*)w20971, "main.js:201 rein"},
{(const void*)w21020, "main.js:268 function"},
{(const void*)w21146, "main.js:373 sound"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
