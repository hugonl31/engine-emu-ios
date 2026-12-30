#include "game.hpp"
// function 9336
Value w36(const Call& c) { (void)c;   const double x02_7269 = num(c.fn->held_()[0]); const double x12_7270 = num(c.fn->held_()[1]);  Value t_7288 = c[0]; 
return Value(((x02_7269 > (num(get(t_7288, NM(95), SITE(287))) - 4.0)) && less(Value(x12_7270), add(get(t_7288, NM(96), SITE(288)), Value(4.0)), 0)));
}
// lake 11485
Value f180(Value K_8406, Value b_8407) { Globals& G = *now_; 
const Value t2035 = K_8406; needObject(t2035); Value c2_8408 = get(t2035, NM(128), SITE(1348)); Value css12_8409 = get(t2035, NM(233), SITE(1349)); Value mixc16_8410 = get(t2035, NM(234), SITE(1350)); Value L3_8411 = get(t2035, NM(171), SITE(1351)); Value PX_8412 = get(t2035, NM(296), SITE(1352)); Value PY_8413 = get(t2035, NM(297), SITE(1353)); Value box10_8414 = get(t2035, NM(82), SITE(1354)); Value right_8415 = get(t2035, NM(300), SITE(1355)); Value f3_8416 = get(t2035, NM(181), SITE(1356)); Value dz_8417 = get(t2035, NM(285), SITE(1357)); Value s2_8418 = get(t2035, NM(77), SITE(1358)); Value time_8419 = get(t2035, NM(123), SITE(1359)); Value here3_8420 = get(t2035, NM(120), SITE(1360)); Value land_8421 = get(t2035, NM(78), SITE(1361)); Value white2_8422 = get(t2035, NM(332), SITE(1362)); Value tone3_8423 = get(t2035, NM(284), SITE(1363)); Value airy2_8424 = get(t2035, NM(292), SITE(1364)); Value frost_8425 = get(t2035, NM(281), SITE(1365)); Value doy_8426 = get(t2035, NM(333), SITE(1366)); Value W8_8427 = get(land_8421, NM(334), SITE(1367)); Value k_8428 = get(b_8407, NM(135), SITE(1368)); Value H6_8429 = get(b_8407, NM(171), SITE(1369));
(void)({ const Value t2037 = b_8407; Value t2036 = get(t2037, NM(335), SITE(1370)); if (!truthy(t2036)) { t2036 = ({ const Value t2038 = Value(function(w181, "", 0, {k_8428, b_8407, W8_8427}, 2)); call(t2038, undefined, nullptr, uint32_t(0)); }); set(t2037, NM(335), t2036, SITE(1371)); } t2036; });
Value P14_8430 = Value(array()); double pad3_8431 = 40.0;
double y02_8432 = 1000000000.0; double y12_8433 = (-1000000000.0);
{
Value T4_8451 = get(b_8407, NM(335), SITE(1372));
double i0_8453 = 0.0; double i1_8454 = (num(lengthOf(T4_8451, SITE(1373))) - 1.0);
while (truthy(({ const Value t2042 = ({ const bool t2040 = ({ double t2039 = i0_8453; (t2039 < i1_8454); }); !t2040 ? Value(t2040) : Value(f182(i0_8453, T4_8451, PX_8412, box10_8414, pad3_8431, right_8415)); }); !truthy(t2042) ? t2042 : Value(({ double t2041 = f182(i0_8453, T4_8451, PX_8412, box10_8414, pad3_8431, right_8415); (t2041 == f182((i0_8453 + 1.0), T4_8451, PX_8412, box10_8414, pad3_8431, right_8415)); })); }))) {
(i0_8453 = (i0_8453 + 1.0));
}
while (truthy(({ const Value t2046 = ({ const bool t2044 = ({ double t2043 = i1_8454; (t2043 > i0_8453); }); !t2044 ? Value(t2044) : Value(f182(i1_8454, T4_8451, PX_8412, box10_8414, pad3_8431, right_8415)); }); !truthy(t2046) ? t2046 : Value(({ double t2045 = f182(i1_8454, T4_8451, PX_8412, box10_8414, pad3_8431, right_8415); (t2045 == f182((i1_8454 - 1.0), T4_8451, PX_8412, box10_8414, pad3_8431, right_8415)); })); }))) {
(i1_8454 = (i1_8454 - 1.0));
}
{ double i_8461 = i0_8453;
for (; ({ double t2048 = i_8461; (t2048 <= i1_8454); }); (i_8461 = (i_8461 + 1.0))) {
{
const Value t2049 = listOf(element(T4_8451, i_8461)); Value X_8462 = element(t2049, 0.0); Value n3_8463 = element(t2049, 1.0); Value q2_8464 = element(t2049, 2.0); Value yn_8465 = ({ const Value t2050[] = {H6_8429, n3_8463}; call(PY_8413, undefined, t2050, uint32_t(2)); }); Value yf_8466 = ({ const Value t2051[] = {H6_8429, q2_8464}; call(PY_8413, undefined, t2051, uint32_t(2)); });
(void)({ const Value t2052 = P14_8430; ({ const Value t2053[] = {listed({({ const Value t2054[] = {X_8462, n3_8463}; call(PX_8412, undefined, t2054, uint32_t(2)); }), yn_8465, ({ const Value t2055[] = {X_8462, q2_8464}; call(PX_8412, undefined, t2055, uint32_t(2)); }), yf_8466, X_8462, n3_8463, q2_8464})}; invoke(t2052, NM(2), SITE(1374), t2053, uint32_t(1)); }); });
if (!truthy(f182(i_8461, T4_8451, PX_8412, box10_8414, pad3_8431, right_8415))) {
{
(void)(y02_8432 = Jmin(y02_8432, num(yf_8466)));
(void)(y12_8433 = Jmax(y12_8433, num(yn_8465)));
}
}
}
} }
}
if ((less(lengthOf(P14_8430, SITE(1375)), Value(2.0), 0) || (({ double t2056 = y12_8433; (t2056 - y02_8432); }) < 0.6))) {
return undefined;
}
if (({ double t2057 = y02_8432; less(Value(t2057), get(K_8406, NM(294), SITE(1376)), 1); })) {
return undefined;
}
Value rough_8434 = ({ const Value t2058[] = {K_8406}; call(G.roughOf_455, undefined, t2058, uint32_t(1)); }); Value run9_8435 = (truthy(get(k_8428, NM(336), SITE(1377))) ? Value((0.55 + (0.45 * num(rough_8434)))) : rough_8434); Value far7_8436 = ({ const Value t2059[] = {get(b_8407, NM(197), SITE(1378))}; call(airy2_8424, undefined, t2059, uint32_t(1)); }); double ice_8437 = ({ double t2064 = ({ Value t2062 = ({ const Value t2060[] = {white2_8422, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t2060, uint32_t(3)); }); (num(t2062) * num(({ const Value t2061[] = {doy_8426}; call(G.winter_454, undefined, t2061, uint32_t(1)); }))); }); (t2064 * (truthy(({ const Value t2063 = get(k_8428, NM(336), SITE(1379)); truthy(t2063) ? t2063 : Value(less(get(b_8407, NM(337), SITE(1380)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_8438 = (num(right_8415) - num(get(box10_8414, NM(7), SITE(1381)))); double mid5_8439 = (num(f3_8416) / num(add(Value(std::sqrt(({ Value t2065 = get(b_8407, NM(197), SITE(1382)); (num(t2065) * num(get(b_8407, NM(337), SITE(1383)))); }))), dz_8417)));

{
Value col_8470 = ({ Value t2066 = made(SHAPE(27), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2066, get(k_8428, NM(342), SITE(1384))); }); Value wide4_8471 = ({ Value t2067 = made(SHAPE(27), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2067, get(k_8428, NM(342), SITE(1385))); });
if (truthy(({ const Value t2068 = col_8470; !truthy(t2068) ? t2068 : Value(less(white2_8422, Value(0.6), 0)); }))) {
{
(void)({ const Value t2069 = c2_8408; invoke(t2069, NM(159), SITE(1386), nullptr, uint32_t(0)); });
(void)({ const Value t2070 = P14_8430; ({ const Value t2071[] = {Value(function(w185, "", 2, {wide4_8471, b_8407, c2_8408, PX_8412, PY_8413, H6_8429}, 2))}; invoke(t2070, NM(21), SITE(1387), t2071, uint32_t(1)); }); });
{ Value i_8476 = lengthOf(P14_8430, SITE(1388));
for (; truthy(({ const double t2073 = num(i_8476); i_8476 = Value((t2073 - 1.0)); t2073; })); ) {
{
Value p_8477 = element(P14_8430, i_8476); double q2_8478 = ({ Value t2075 = element(p_8477, 5.0); (num(t2075) * (1.0 - (num(wide4_8471) * (0.7 + (0.5 * num(({ const Value t2074[] = {get(b_8407, NM(110), SITE(1389)), Value(3122.0), Value((num(element(p_8477, 4.0)) / 30.0))}; call(G.noise_227, undefined, t2074, uint32_t(3)); }))))))); });
(void)({ const Value t2076 = c2_8408; ({ const Value t2077[] = {({ const Value t2078[] = {element(p_8477, 4.0), Value(q2_8478)}; call(PX_8412, undefined, t2078, uint32_t(2)); }), ({ const Value t2079[] = {add(H6_8429, Value(0.3)), Value(q2_8478)}; call(PY_8413, undefined, t2079, uint32_t(2)); })}; invoke(t2076, NM(165), SITE(1390), t2077, uint32_t(2)); }); });
}
} }
(void)({ const Value t2080 = c2_8408; invoke(t2080, NM(164), SITE(1391), nullptr, uint32_t(0)); });
(void)({ const Value t2085 = ({ const Value t2081[] = {({ const Value t2082[] = {get(b_8407, NM(197), SITE(1392)), ({ const Value t2083 = L3_8411; ({ const Value t2084[] = {col_8470}; invoke(t2083, NM(267), SITE(1393), t2084, uint32_t(1)); }); })}; call(tone3_8423, undefined, t2082, uint32_t(2)); }), Value(0.92)}; call(css12_8409, undefined, t2081, uint32_t(2)); }); set(c2_8408, NM(25), t2085, SITE(1394)); t2085; });
(void)({ const Value t2086 = c2_8408; invoke(t2086, NM(161), SITE(1395), nullptr, uint32_t(0)); });
}
}
}
Value own8_8441 = ({ const Value t2087 = L3_8411; ({ const Value t2088[] = {get(k_8428, NM(173), SITE(1396))}; invoke(t2087, NM(267), SITE(1397), t2088, uint32_t(1)); }); }); double el2_8442 = (3.0 + (24.0 * num(rough_8434))); Value see3_8444 = (truthy(get(k_8428, NM(344), SITE(1399))) ? Value(0.25) : ({ double t2092 = ({ double t2090 = (0.2 + (0.2 * num(rough_8434))); (t2090 + (0.1 * num(({ const Value t2089[] = {Value(mid5_8439), Value(0.5), Value(3.0)}; call(G.ease_225, undefined, t2089, uint32_t(3)); })))); }); add(Value(t2092), ({ const Value t2091 = get(k_8428, NM(343), SITE(1398)); truthy(t2091) ? t2091 : Value(0.0); })); }));
(void)({ const Value t2093 = c2_8408; invoke(t2093, NM(31), SITE(1400), nullptr, uint32_t(0)); });
(void)f183(c2_8408, P14_8430);
(void)({ const Value t2094 = c2_8408; invoke(t2094, NM(290), SITE(1401), nullptr, uint32_t(0)); });
{
Value g_8483 = ({ const Value t2095 = c2_8408; ({ const Value t2096[] = {get(box10_8414, NM(7), SITE(1402)), Value(0.0), right_8415, Value(0.0)}; invoke(t2095, NM(265), SITE(1403), t2096, uint32_t(4)); }); });
{ double i_8484 = 0.0;
for (; (i_8484 <= 4.0); (i_8484 = (i_8484 + 1.0))) {
{
Value q2_8485 = f187((i_8484 / 4.0), mixc16_8410, L3_8411, own8_8441, see3_8444, far7_8436, w_8438, f3_8416, el2_8442, here3_8420);
if ((ice_8437 > 0.0)) {
(void)(q2_8485 = ({ const Value t2098[] = {q2_8485, ({ const Value t2099[] = {({ const Value t2100[] = {get(L3_8411, NM(78), SITE(1404)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L3_8411, NM(263), SITE(1405))))))}; call(mixc16_8410, undefined, t2100, uint32_t(3)); }), Value(1.0)}; call(frost_8425, undefined, t2099, uint32_t(2)); }), Value((ice_8437 * 0.94))}; call(mixc16_8410, undefined, t2098, uint32_t(3)); }));
}
(void)({ const Value t2101 = g_8483; ({ const Value t2102[] = {Value((i_8484 / 4.0)), ({ const Value t2103[] = {q2_8485}; call(css12_8409, undefined, t2103, uint32_t(1)); })}; invoke(t2101, NM(43), SITE(1406), t2102, uint32_t(2)); }); });
}
} }
(void)({ const Value t2104 = g_8483; set(c2_8408, NM(25), t2104, SITE(1407)); t2104; });
(void)({ const Value t2105 = c2_8408; ({ const Value t2106[] = {get(box10_8414, NM(7), SITE(1408)), Value((y02_8432 - 1.0)), Value(w_8438), Value((({ double t2107 = y12_8433; (t2107 - y02_8432); }) + 3.0))}; invoke(t2105, NM(44), SITE(1409), t2106, uint32_t(4)); }); });
}
if ((ice_8437 < 0.5)) {
for (Walk t2108(listed({Value(0.38), Value(0.7)})); t2108.next();) { Value u_8486 = t2108.now();
{
(void)({ const Value t2109 = c2_8408; invoke(t2109, NM(159), SITE(1410), nullptr, uint32_t(0)); });
(void)({ const Value t2110 = P14_8430; ({ const Value t2111[] = {Value(function(w188, "", 2, {u_8486, b_8407, c2_8408}, 2))}; invoke(t2110, NM(21), SITE(1411), t2111, uint32_t(1)); }); });
{ Value i_8491 = lengthOf(P14_8430, SITE(1412));
for (; truthy(({ const double t2113 = num(i_8491); i_8491 = Value((t2113 - 1.0)); t2113; })); ) {
(void)({ const Value t2114 = c2_8408; ({ const Value t2115[] = {element(element(P14_8430, i_8491), 0.0), add(element(element(P14_8430, i_8491), 1.0), Value(1.0))}; invoke(t2114, NM(165), SITE(1413), t2115, uint32_t(2)); }); });
} }
(void)({ const Value t2116 = c2_8408; invoke(t2116, NM(164), SITE(1414), nullptr, uint32_t(0)); });
(void)({ const Value t2119 = ({ const Value t2117[] = {({ const Value t2118[] = {get(L3_8411, NM(78), SITE(1415)), own8_8441, Value((0.25 + (0.6 * num(get(L3_8411, NM(263), SITE(1416))))))}; call(mixc16_8410, undefined, t2118, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_8434))))}; call(css12_8409, undefined, t2117, uint32_t(2)); }); set(c2_8408, NM(25), t2119, SITE(1417)); t2119; });
(void)({ const Value t2120 = c2_8408; invoke(t2120, NM(161), SITE(1418), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t2121 = (ice_8437 < 0.9); !t2121 ? Value(t2121) : get(land_8421, NM(329), SITE(1419)); }))) {
{
double keep4_8492 = ({ double t2122 = ((1.0 - ice_8437) * (0.62 - (0.46 * num(rough_8434)))); (t2122 * (1.0 - (0.6 * num(far7_8436)))); });
(void)({ Value t2123 = get(b_8407, NM(337), SITE(1420)); double t2124 = y02_8432; f179(K_8406, H6_8429, t2123, Value(t2124), keep4_8492, own8_8441, get(b_8407, NM(110), SITE(1421))); });
}
}
(void)({ const Value t2125 = c2_8408; invoke(t2125, NM(159), SITE(1422), nullptr, uint32_t(0)); });
(void)({ const Value t2126 = P14_8430; ({ const Value t2127[] = {Value(function(w189, "", 2, {c2_8408}, 2))}; invoke(t2126, NM(21), SITE(1423), t2127, uint32_t(1)); }); });
(void)({ const Value t2130 = ({ const Value t2128[] = {({ const Value t2129[] = {get(L3_8411, NM(78), SITE(1424)), G.BLACK3_452, Value(0.3)}; call(mixc16_8410, undefined, t2129, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far7_8436))) * (1.0 - ice_8437)))}; call(css12_8409, undefined, t2128, uint32_t(2)); }); set(c2_8408, NM(158), t2130, SITE(1425)); t2130; });
(void)({ const Value t2132 = ({ const Value t2131[] = {Value((0.8 * mid5_8439)), Value(0.8), Value(2.2)}; call(G.clamp4_222, undefined, t2131, uint32_t(3)); }); set(c2_8408, NM(162), t2132, SITE(1426)); t2132; });
(void)({ const Value t2133 = c2_8408; invoke(t2133, NM(163), SITE(1427), nullptr, uint32_t(0)); });
if ((ice_8437 < 0.5)) {
{
(void)({ const Value t2134[] = {K_8406, made(SHAPE(28), {H6_8429, get(b_8407, NM(197), SITE(1428)), get(b_8407, NM(337), SITE(1429)), Value(double(i32(num(get(b_8407, NM(110), SITE(1430)))) & i32(65535.0))), run9_8435, get(k_8428, NM(173), SITE(1431)), Value((1.0 - (0.6 * num(far7_8436))))})}; call(G.waves_5950, undefined, t2134, uint32_t(2)); });
}
} else {
{
(void)({ const Value t2135 = c2_8408; invoke(t2135, NM(159), SITE(1432), nullptr, uint32_t(0)); });
{ double e_8495 = 0.0;
for (; (e_8495 < 7.0); (e_8495 = (e_8495 + 1.0))) {
{
Value X_8496 = ({ Value t2139 = get(b_8407, NM(77), SITE(1433)); add(t2139, Value(({ double t2138 = ((num(({ const Value t2137[] = {get(b_8407, NM(110), SITE(1434)), Value(3112.0), Value(e_8495)}; call(G.hash_226, undefined, t2137, uint32_t(3)); })) - 0.5) * 1.6); (t2138 * num(get(b_8407, NM(345), SITE(1435)))); }))); }); Value z_8497 = ({ const Value t2140[] = {get(b_8407, NM(197), SITE(1436)), get(b_8407, NM(337), SITE(1437)), Value((0.15 + (0.7 * num(({ const Value t2141[] = {get(b_8407, NM(110), SITE(1438)), Value(3113.0), Value(e_8495)}; call(G.hash_226, undefined, t2141, uint32_t(3)); })))))}; call(G.mix3_223, undefined, t2140, uint32_t(3)); }); Value x_8498 = ({ const Value t2142[] = {X_8496, z_8497}; call(PX_8412, undefined, t2142, uint32_t(2)); }); Value y_8499 = ({ const Value t2143[] = {H6_8429, z_8497}; call(PY_8413, undefined, t2143, uint32_t(2)); }); double r_8500 = ({ double t2145 = ((10.0 + (30.0 * num(({ const Value t2144[] = {get(b_8407, NM(110), SITE(1439)), Value(3114.0), Value(e_8495)}; call(G.hash_226, undefined, t2144, uint32_t(3)); })))) * num(f3_8416)); (t2145 / num(add(z_8497, dz_8417))); });
(void)({ const Value t2146 = c2_8408; ({ const Value t2147[] = {add(x_8498, Value(r_8500)), y_8499}; invoke(t2146, NM(166), SITE(1440), t2147, uint32_t(2)); }); });
(void)({ const Value t2148 = c2_8408; ({ const Value t2149[] = {x_8498, y_8499, Value(r_8500), Value(Jmax(1.0, (r_8500 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_450)}; invoke(t2148, NM(160), SITE(1441), t2149, uint32_t(7)); }); });
}
} }
(void)({ const Value t2152 = ({ const Value t2150[] = {({ const Value t2151[] = {get(L3_8411, NM(78), SITE(1442)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L3_8411, NM(263), SITE(1443))))))}; call(mixc16_8410, undefined, t2151, uint32_t(3)); }), Value((0.4 * ice_8437))}; call(css12_8409, undefined, t2150, uint32_t(2)); }); set(c2_8408, NM(25), t2152, SITE(1444)); t2152; });
(void)({ const Value t2153 = c2_8408; invoke(t2153, NM(161), SITE(1445), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2154 = c2_8408; invoke(t2154, NM(38), SITE(1446), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2158 = ({ const Value t2157 = ({ const Value t2156 = ({ const Value t2155 = get(k_8428, NM(346), SITE(1447)); !truthy(t2155) ? t2155 : Value((ice_8437 < 0.1)); }); !truthy(t2156) ? t2156 : Value(less(get(L3_8411, NM(203), SITE(1448)), Value(0.9), 0)); }); !truthy(t2157) ? t2157 : Value(less(get(here3_8420, NM(103), SITE(1449)), Value(0.1), 0)); }); !truthy(t2158) ? t2158 : Value(less(rough_8434, Value(0.85), 0)); }))) {
{ double e_8501 = 0.0;
for (; (e_8501 < 3.0); (e_8501 = (e_8501 + 1.0))) {
{
if (less(({ const Value t2160[] = {get(b_8407, NM(110), SITE(1450)), Value(3115.0), Value(e_8501)}; call(G.hash_226, undefined, t2160, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_8502 = ({ Value t2166 = ({ Value t2163 = get(b_8407, NM(77), SITE(1451)); add(t2163, Value(({ double t2162 = ((num(({ const Value t2161[] = {get(b_8407, NM(110), SITE(1452)), Value(3116.0), Value(e_8501)}; call(G.hash_226, undefined, t2161, uint32_t(3)); })) - 0.5) * 1.1); (t2162 * num(get(b_8407, NM(345), SITE(1453)))); }))); }); add(t2166, Value((30.0 * std::sin(({ double t2165 = ({ double t2164 = (num(time_8419) * 0.02); (t2164 * num(add(Value(0.5), rough_8434))); }); (t2165 + (e_8501 * 2.0)); }))))); }); Value S37_8503 = ({ const Value t2167 = W8_8427; ({ const Value t2168[] = {b_8407, X_8502}; invoke(t2167, NM(347), SITE(1454), t2168, uint32_t(2)); }); });
if (!truthy(S37_8503)) {
continue;
}
Value z_8504 = ({ const Value t2169[] = {element(S37_8503, 0.0), element(S37_8503, 1.0), Value((0.3 + (0.4 * num(({ const Value t2170[] = {get(b_8407, NM(110), SITE(1455)), Value(3117.0), Value(e_8501)}; call(G.hash_226, undefined, t2170, uint32_t(3)); })))))}; call(G.mix3_223, undefined, t2169, uint32_t(3)); }); Value x_8505 = ({ const Value t2171[] = {X_8502, z_8504}; call(PX_8412, undefined, t2171, uint32_t(2)); }); Value y_8506 = ({ const Value t2172[] = {H6_8429, z_8504}; call(PY_8413, undefined, t2172, uint32_t(2)); }); double q2_8507 = Jmax(3.4, ({ double t2173 = (8.5 * num(f3_8416)); (t2173 / num(add(z_8504, dz_8417))); })); double heel_8508 = ({ double t2174 = (q2_8507 * (0.05 + (0.28 * num(rough_8434)))); (t2174 * (less(get(here3_8420, NM(273), SITE(1456)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_8506, get(K_8406, NM(294), SITE(1457)), 1) || less(x_8505, Value((num(get(box10_8414, NM(7), SITE(1458))) - 20.0)), 0)) || less(x_8505, add(right_8415, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t2177 = ({ const Value t2175[] = {({ const Value t2176[] = {get(L3_8411, NM(78), SITE(1459)), G.WHITE3_451, Value((0.2 + (0.75 * num(get(L3_8411, NM(263), SITE(1460))))))}; call(mixc16_8410, undefined, t2176, uint32_t(3)); }), Value(0.95)}; call(css12_8409, undefined, t2175, uint32_t(2)); }); set(c2_8408, NM(25), t2177, SITE(1461)); t2177; });
(void)({ const Value t2178 = c2_8408; invoke(t2178, NM(159), SITE(1462), nullptr, uint32_t(0)); });
(void)({ const Value t2179 = c2_8408; ({ const Value t2180[] = {x_8505, Value((num(y_8506) - 1.0))}; invoke(t2179, NM(166), SITE(1463), t2180, uint32_t(2)); }); });
(void)({ const Value t2181 = c2_8408; ({ const Value t2182[] = {add(x_8505, Value(heel_8508)), Value((num(y_8506) - (q2_8507 * 1.25)))}; invoke(t2181, NM(165), SITE(1464), t2182, uint32_t(2)); }); });
(void)({ const Value t2183 = c2_8408; ({ const Value t2184[] = {add(x_8505, Value((q2_8507 * 0.5))), Value((num(y_8506) - 1.2))}; invoke(t2183, NM(165), SITE(1465), t2184, uint32_t(2)); }); });
(void)({ const Value t2185 = c2_8408; ({ const Value t2186[] = {Value((num(x_8505) - 0.8)), Value((num(y_8506) - 1.0))}; invoke(t2185, NM(166), SITE(1466), t2186, uint32_t(2)); }); });
(void)({ const Value t2187 = c2_8408; ({ const Value t2188[] = {Value((num(add(x_8505, Value(heel_8508))) - 0.6)), Value((num(y_8506) - q2_8507))}; invoke(t2187, NM(165), SITE(1467), t2188, uint32_t(2)); }); });
(void)({ const Value t2189 = c2_8408; ({ const Value t2190[] = {Value((num(x_8505) - (q2_8507 * 0.34))), Value((num(y_8506) - 1.2))}; invoke(t2189, NM(165), SITE(1468), t2190, uint32_t(2)); }); });
(void)({ const Value t2191 = c2_8408; invoke(t2191, NM(161), SITE(1469), nullptr, uint32_t(0)); });
(void)({ const Value t2196 = ({ const Value t2192[] = {({ const Value t2193[] = {get(L3_8411, NM(78), SITE(1470)), ({ const Value t2194 = L3_8411; ({ const Value t2195[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t2194, NM(267), SITE(1471), t2195, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_8410, undefined, t2193, uint32_t(3)); })}; call(css12_8409, undefined, t2192, uint32_t(1)); }); set(c2_8408, NM(25), t2196, SITE(1472)); t2196; });
(void)({ const Value t2197 = c2_8408; ({ const Value t2198[] = {Value((num(x_8505) - (q2_8507 * 0.42))), Value((num(y_8506) - 1.2)), Value((q2_8507 * 0.92)), Value(1.5)}; invoke(t2197, NM(44), SITE(1473), t2198, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_8428, NM(342), SITE(1474)), TX(114)) && less(get(b_8407, NM(197), SITE(1475)), Value(420.0), 0))) {
{
double m3_8509 = (num(f3_8416) / num(add(get(b_8407, NM(197), SITE(1476)), dz_8417))); Value dry6_8510 = get(K_8406, NM(276), SITE(1477));
(void)({ const Value t2199 = c2_8408; invoke(t2199, NM(159), SITE(1478), nullptr, uint32_t(0)); });
{ double i_8511 = 1.0;
for (; ({ double t2201 = i_8511; less(Value(t2201), lengthOf(P14_8430, SITE(1479)), 0); }); (i_8511 = (i_8511 + 1.0))) {
{
const Value t2202 = listOf(element(P14_8430, (i_8511 - 1.0))); Value xa_8512 = element(t2202, 0.0); Value ya_8513 = element(t2202, 1.0); Value X_8514 = element(t2202, 4.0); const Value t2203 = listOf(element(P14_8430, i_8511)); Value xb_8515 = element(t2203, 0.0); Value yb_8516 = element(t2203, 1.0);
if (less(({ const Value t2204[] = {get(b_8407, NM(110), SITE(1480)), Value(3118.0), Value((num(X_8514) / 26.0))}; call(G.noise_227, undefined, t2204, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_8517 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_8515) - num(xa_8512))) / 2.6)) | i32(0.0))));
{ double e_8518 = 0.0;
for (; (e_8518 < n3_8517); (e_8518 = (e_8518 + 1.0))) {
{
double u_8519 = (num(({ double t2207 = e_8518; add(Value(t2207), ({ const Value t2206[] = {get(b_8407, NM(110), SITE(1481)), Value(3119.0), Value(i_8511), Value(e_8518)}; call(G.hash_226, undefined, t2206, uint32_t(4)); })); })) / n3_8517); Value x_8520 = ({ const Value t2208[] = {xa_8512, xb_8515, Value(u_8519)}; call(G.mix3_223, undefined, t2208, uint32_t(3)); }); Value y_8521 = add(({ const Value t2209[] = {ya_8513, yb_8516, Value(u_8519)}; call(G.mix3_223, undefined, t2209, uint32_t(3)); }), Value(1.0)); double h4_8522 = ((1.3 + (1.2 * num(({ const Value t2210[] = {get(b_8407, NM(110), SITE(1482)), Value(3120.0), Value(i_8511), Value(e_8518)}; call(G.hash_226, undefined, t2210, uint32_t(4)); })))) * m3_8509); double sway2_8523 = ({ double t2213 = ((num(({ const Value t2211 = get(here3_8420, NM(273), SITE(1483)); truthy(t2211) ? t2211 : Value(0.0); })) * (-0.02)) * h4_8522); (t2213 * (1.0 + (0.4 * std::sin(({ double t2212 = (num(time_8419) * 1.7); (t2212 + (num(X_8514) * 0.3)); }))))); });
(void)({ const Value t2214 = c2_8408; ({ const Value t2215[] = {Value((num(x_8520) - 0.6)), y_8521}; invoke(t2214, NM(166), SITE(1484), t2215, uint32_t(2)); }); });
(void)({ const Value t2216 = c2_8408; ({ const Value t2217[] = {add(x_8520, Value(sway2_8523)), Value((num(y_8521) - h4_8522))}; invoke(t2216, NM(165), SITE(1485), t2217, uint32_t(2)); }); });
(void)({ const Value t2218 = c2_8408; ({ const Value t2219[] = {add(x_8520, Value(0.7)), y_8521}; invoke(t2218, NM(165), SITE(1486), t2219, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2226 = ({ const Value t2220[] = {({ const Value t2221[] = {get(b_8407, NM(197), SITE(1487)), ({ const Value t2222[] = {({ const Value t2223 = L3_8411; ({ const Value t2224[] = {({ const Value t2225[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_8510}; call(mixc16_8410, undefined, t2225, uint32_t(3)); })}; invoke(t2223, NM(267), SITE(1488), t2224, uint32_t(1)); }); }), Value(0.5)}; call(frost_8425, undefined, t2222, uint32_t(2)); })}; call(tone3_8423, undefined, t2221, uint32_t(2)); }), Value(0.95)}; call(css12_8409, undefined, t2220, uint32_t(2)); }); set(c2_8408, NM(25), t2226, SITE(1489)); t2226; });
(void)({ const Value t2227 = c2_8408; invoke(t2227, NM(161), SITE(1490), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strip5 14986
Value f254(double z1_9056, double h1_9057, double z2_9058, double h22_9059, Value col_9060, Value line8_9061, Value c2_9037, double n3_9049, Value XS_9048, Value PX_9042, Value PY_9043, Value css12_9038, Value K_9034, Value world_9041) { if (missing(line8_9061)) line8_9061 = Value(true); 
(void)({ const Value t3530 = c2_9037; invoke(t3530, NM(159), SITE(2281), nullptr, uint32_t(0)); });
{ double i_9062 = 0.0;
for (; (i_9062 <= n3_9049); (i_9062 = (i_9062 + 1.0))) {
{
Value X_9063 = element(XS_9048, i_9062);
(void)({ const Value t3532 = c2_9037; ({ const Value t3533[] = {({ const Value t3534[] = {X_9063, Value(z1_9056)}; call(PX_9042, undefined, t3534, uint32_t(2)); }), ({ const Value t3535[] = {add(f253(X_9063, world_9041), Value(h1_9057)), Value(z1_9056)}; call(PY_9043, undefined, t3535, uint32_t(2)); })}; invoke(t3532, NM(165), SITE(2282), t3533, uint32_t(2)); }); });
}
} }
{ double i_9064 = n3_9049;
for (; (i_9064 >= 0.0); (i_9064 = (i_9064 - 1.0))) {
{
Value X_9065 = element(XS_9048, i_9064);
(void)({ const Value t3537 = c2_9037; ({ const Value t3538[] = {({ const Value t3539[] = {X_9065, Value(z2_9058)}; call(PX_9042, undefined, t3539, uint32_t(2)); }), ({ const Value t3540[] = {add(f253(X_9065, world_9041), Value(h22_9059)), Value(z2_9058)}; call(PY_9043, undefined, t3540, uint32_t(2)); })}; invoke(t3537, NM(165), SITE(2283), t3538, uint32_t(2)); }); });
}
} }
(void)({ const Value t3541 = c2_9037; invoke(t3541, NM(164), SITE(2284), nullptr, uint32_t(0)); });
(void)({ const Value t3543 = ({ const Value t3542[] = {col_9060}; call(css12_9038, undefined, t3542, uint32_t(1)); }); set(c2_9037, NM(25), t3543, SITE(2285)); t3543; });
(void)({ const Value t3544 = c2_9037; invoke(t3544, NM(161), SITE(2286), nullptr, uint32_t(0)); });
if (truthy(line8_9061)) {
{
(void)({ const Value t3545 = get(K_9034, NM(239), SITE(2287)); set(c2_9037, NM(158), t3545, SITE(2288)); t3545; });
(void)({ const double t3546 = 0.9; set(c2_9037, NM(162), Value(t3546), SITE(2289)); t3546; });
(void)({ const Value t3547 = c2_9037; invoke(t3547, NM(163), SITE(2290), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fronts2 17183
Value f295(Value K_9380) { Globals& G = *now_; 
(void)({ const Value t4202[] = {K_9380}; call(G.squares_530, undefined, t4202, uint32_t(1)); });
const Value t4203 = K_9380; needObject(t4203); Value world_9381 = get(t4203, NM(119), SITE(2650)); Value items_9382 = get(t4203, NM(197), SITE(2651)); Value f3_9383 = get(t4203, NM(181), SITE(2652)); Value dz_9384 = get(t4203, NM(285), SITE(2653)); double z_9385 = 60.0; double m3_9386 = (num(f3_9383) / num(add(Value(z_9385), dz_9384))); Value sd_9387 = get(world_9381, NM(106), SITE(2654)); double G16_9388 = 60.0; double a2_9389 = std::floor(((({ Value t4205 = get(K_9380, NM(77), SITE(2655)); (num(t4205) - (({ Value t4204 = get(K_9380, NM(77), SITE(2656)); (num(t4204) - num(get(K_9380, NM(117), SITE(2657)))); }) * 1.4)); }) - 40.0) / G16_9388)); double b_9390 = std::ceil((num(({ Value t4207 = get(K_9380, NM(77), SITE(2658)); add(t4207, Value((({ Value t4206 = get(K_9380, NM(118), SITE(2659)); (num(t4206) - num(get(K_9380, NM(77), SITE(2660)))); }) * 1.4))); })) / G16_9388));
{ Box* g_9391 = box(Value(a2_9389));
for (bool t4208 = false;; t4208 = true) { if (t4208) { g_9391 = box(g_9391->v); (g_9391->v = Value((num(g_9391->v) + 1.0)));
 } if (!less(g_9391->v, Value(b_9390), 2)) break;
{
double A3_9392 = (num(g_9391->v) * G16_9388); Value t_9393 = ({ const Value t4209[] = {K_9380, Value(A3_9392), Value((A3_9392 + G16_9388))}; call(G.homeAt_310, undefined, t4209, uint32_t(3)); });
if ((!truthy(t_9393) || !truthy(({ const Value t4210 = K_9380; ({ const Value t4211[] = {Value((A3_9392 + (G16_9388 / 2.0))), Value(46.0)}; invoke(t4210, NM(305), SITE(2661), t4211, uint32_t(2)); }); })))) {
continue;
}
double mid5_9394 = Jround(((num(({ Value t4212 = get(t_9393, NM(77), SITE(2662)); add(t4212, get(t_9393, NM(75), SITE(2663))); })) / 2.0) / G16_9388)); Value look7_9395 = ({ const Value t4213[] = {world_9381, Value((A3_9392 + (G16_9388 / 2.0))), g_9391->v}; call(G.lookOf2_609, undefined, t4213, uint32_t(3)); }); bool dense_9397 = (((equal(look7_9395, TX(156)) || equal(look7_9395, TX(166))) || equal(look7_9395, TX(39))) || equal(look7_9395, TX(116))); bool heart2_9398 = ((!equal(look7_9395, TX(156)) && !equal(look7_9395, TX(116))) && equal(g_9391->v, Value(mid5_9394)));
if (heart2_9398) {
{
if (!truthy(get(K_9380, NM(388), SITE(2664)))) {
(void)f292(K_9380, t_9393);
}
if ((({ Value t4216 = ({ const Value t4214 = K_9380; ({ const Value t4215[] = {Value((A3_9392 + 46.0)), Value(z_9385)}; invoke(t4214, NM(296), SITE(2665), t4215, uint32_t(2)); }); }); less(t4216, Value((num(get(get(K_9380, NM(82), SITE(2666)), NM(7), SITE(2667))) - 40.0)), 1); }) && equal(look7_9395, TX(39)))) {
(void)({ const Value t4217[] = {K_9380, Value((A3_9392 + 47.0)), Value(z_9385), f296(9.0, sd_9387, g_9391)}; call(G.fountain_625, undefined, t4217, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_9395, TX(39)) && ({ Value t4218 = g_9391->v; equal(t4218, Value((std::floor((num(add(get(t_9393, NM(77), SITE(2668)), Value(120.0))) / G16_9388)) + 1.0))); }))) {
{
(void)({ const Value t4219[] = {K_9380, Value((A3_9392 + 8.0)), Value(z_9385), Value(m3_9386), f296(2.0, sd_9387, g_9391)}; call(G.gate_626, undefined, t4219, uint32_t(5)); });
continue;
}
}
double at14_9399 = (A3_9392 + (dense_9397 ? 0.0 : (4.0 * num(f296(3.0, sd_9387, g_9391))))); Box* e_9400 = box(Value(0.0));
while ((at14_9399 < ((A3_9392 + G16_9388) - 8.0))) {
{
Value r_9402 = Value(function(w297, "r", 1, {sd_9387, Value(reinterpret_cast<uint64_t>(g_9391), 0), Value(reinterpret_cast<uint64_t>(e_9400), 0)}, 2)); Value range3_9403 = element(G.FLOORS_621, look7_9395); Value fl_9404 = ({ Value t4222 = element(range3_9403, 0.0); add(t4222, Value(double(i32(({ Value t4221 = f297(Value(1.0), sd_9387, g_9391, e_9400); (num(t4221) * (({ Value t4220 = element(range3_9403, 1.0); (num(t4220) - num(element(range3_9403, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_9405 = ({ double t4226 = ((A3_9392 + G16_9388) - at14_9399); Jmin(t4226, num(({ Value t4225 = (equal(look7_9395, TX(156)) ? Value(15.0) : (equal(look7_9395, TX(39)) ? Value(7.5) : (equal(look7_9395, TX(116)) ? element(({ Value t4223 = G.DOM__617; element(t4223, double(i32((num(f297(Value(14.0), sd_9387, g_9391, e_9400)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4225, Value(({ double t4224 = (equal(look7_9395, TX(156)) ? 6.0 : (equal(look7_9395, TX(116)) ? 3.0 : 5.0)); (t4224 * num(f297(Value(2.0), sd_9387, g_9391, e_9400))); }))); }))); }); double w_9406 = ((dense_9397 && ((((A3_9392 + G16_9388) - at14_9399) - w0_9405) < 3.0)) ? ((A3_9392 + G16_9388) - at14_9399) : w0_9405); Value x_9407 = ({ const Value t4227 = K_9380; ({ const Value t4228[] = {Value(at14_9399), Value(z_9385)}; invoke(t4227, NM(296), SITE(2669), t4228, uint32_t(2)); }); }); Value y_9408 = add(({ const Value t4229 = K_9380; ({ const Value t4230[] = {({ const Value t4231 = world_9381; ({ const Value t4232[] = {Value((at14_9399 + (w_9406 / 2.0)))}; invoke(t4231, NM(40), SITE(2670), t4232, uint32_t(1)); }); }), Value(z_9385)}; invoke(t4229, NM(297), SITE(2671), t4230, uint32_t(2)); }); }), Value(2.0));
if ((w_9406 < 6.2)) {
break;
}
(e_9400->v = Value((num(e_9400->v) + 1.0)));
double gap3_9409 = (dense_9397 ? (less(f297(Value(3.0), sd_9387, g_9391, e_9400), Value(0.07), 0) ? 7.0 : 0.0) : (less(f297(Value(3.0), sd_9387, g_9391, e_9400), Value(0.55), 0) ? (2.0 + (6.0 * num(f297(Value(4.0), sd_9387, g_9391, e_9400)))) : 0.0)); double here3_9410 = at14_9399;
(void)(at14_9399 = (at14_9399 + (w_9406 + gap3_9409)));
if ((less(x_9407, add(get(K_9380, NM(300), SITE(2672)), Value(10.0)), 1) || ({ Value t4233 = add(x_9407, Value((w_9406 * m3_9386))); less(t4233, Value((num(get(get(K_9380, NM(82), SITE(2673)), NM(7), SITE(2674))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_9397 && less(f297(Value(5.0), sd_9387, g_9391, e_9400), Value(0.1), 0))) {
continue;
}
Value seed2_9411 = add(Value(({ double t4234 = (num(g_9391->v) * 31.0); (t4234 + (num(e_9400->v) * 7.0)); })), sd_9387);
if (equal(look7_9395, TX(116))) {
{
Value kind3_9413 = element(({ Value t4235 = G.DOM__617; element(t4235, double(i32((num(f297(Value(14.0), sd_9387, g_9391, e_9400)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4236 = items_9382; ({ const Value t4237[] = {Value(function(w298, "", 1, {Value(here3_9410), Value(w_9406)}, 2))}; invoke(t4236, NM(55), SITE(2675), t4237, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_9413, TX(167))) {
{
(void)f190(K_9380, x_9407, y_9408, Value(m3_9386), made(SHAPE(38), {Value(((w_9406 > 11.0) ? 8.6 : w_9406)), Value(3.0), seed2_9411, ({ double t4238 = (num(g_9391->v) * 5.0); add(Value(t4238), e_9400->v); })}));
continue;
}
}
if ((equal(kind3_9413, TX(168)) || equal(kind3_9413, TX(169)))) {
{
Value P14_9415 = f126(K_9380, made(SHAPE(33), {x_9407, y_9408, Value(m3_9386), ({ const Value t4239[] = {K_9380}; call(G.near_464, undefined, t4239, uint32_t(1)); }), get(K_9380, NM(239), SITE(2676)), r_9402}), undefined);
if (equal(kind3_9413, TX(168))) {
{
(void)({ double t4240 = (13.0 + (6.0 * num(f297(Value(9.0), sd_9387, g_9391, e_9400)))); f226(P14_9415, 0.0, (w_9406 + 0.03), t4240, double(i32(num(seed2_9411)) & i32(1023.0)), Value(m3_9386), Value(true)); });
(void)f291(K_9380, P14_9415, w_9406, num(({ double t4241 = (num(g_9391->v) * 5.0); add(Value(t4241), e_9400->v); })), r_9402);
}
} else {
{
(void)({ double t4243 = (13.0 + (5.0 * num(f297(Value(9.0), sd_9387, g_9391, e_9400)))); Value t4244 = ({ Value t4242 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4242, double(i32((num(f297(Value(10.0), sd_9387, g_9391, e_9400)) * 6.0)) | i32(0.0))); }); f224(P14_9415, 0.0, (w_9406 + 0.03), t4243, t4244, double(i32(num(seed2_9411)) & i32(4095.0)), Value(m3_9386)); });
(void)f291(K_9380, P14_9415, w_9406, num(({ double t4245 = (num(g_9391->v) * 5.0); add(Value(t4245), e_9400->v); })), r_9402);
}
}
continue;
}
}
(void)f280(K_9380, x_9407, y_9408, m3_9386, made(SHAPE(39), {TX(156), Value((w_9406 + 0.03)), fl_9404, seed2_9411, ({ double t4246 = (num(g_9391->v) * 5.0); add(Value(t4246), e_9400->v); }), G.STREET_619, ({ Value t4247 = get(G.FORM_620, NM(389), SITE(2677)); element(t4247, double(i32((num(f297(Value(7.0), sd_9387, g_9391, e_9400)) * 4.0)) | i32(0.0))); }), Value(less(f297(Value(8.0), sd_9387, g_9391, e_9400), Value(0.7), 0))}));
continue;
}
}
if (((((equal(look7_9395, TX(167)) || equal(look7_9395, TX(39))) || equal(look7_9395, TX(170))) || equal(look7_9395, TX(171))) && ({ Value t4248 = f297(Value(6.0), sd_9387, g_9391, e_9400); less(t4248, element(made(SHAPE(40), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_9395), 0); }))) {
{
(void)f190(K_9380, x_9407, y_9408, Value(m3_9386), made(SHAPE(41), {Value(((dense_9397 && (w_9406 < 10.5)) ? w_9406 : Jmin((w_9406 - 0.2), (6.6 + (4.0 * num(f297(Value(1.0), sd_9387, g_9391, e_9400))))))), Value(((equal(look7_9395, TX(39)) || less(f297(Value(16.0), sd_9387, g_9391, e_9400), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_9411, ({ double t4249 = (num(g_9391->v) * 5.0); add(Value(t4249), e_9400->v); }), Value(equal(look7_9395, TX(171)))}));
continue;
}
}
(void)f280(K_9380, x_9407, y_9408, m3_9386, made(SHAPE(42), {look7_9395, Value((w_9406 + (dense_9397 ? 0.03 : (-0.2)))), fl_9404, seed2_9411, ({ double t4250 = (num(g_9391->v) * 5.0); add(Value(t4250), e_9400->v); }), ({ Value t4252 = element(G.FORM_620, look7_9395); element(t4252, double(i32(({ Value t4251 = f297(Value(7.0), sd_9387, g_9391, e_9400); (num(t4251) * num(lengthOf(element(G.FORM_620, look7_9395), SITE(2678)))); })) | i32(0.0))); }), Value(({ Value t4254 = f297(Value(8.0), sd_9387, g_9391, e_9400); less(t4254, ({ const Value t4253 = element(made(SHAPE(43), {Value(0.62), Value(0.55), Value(0.5)}), look7_9395); truthy(t4253) ? t4253 : Value(0.36); }), 0); }))}));
if (((gap3_9409 > 3.0) && less(f297(Value(9.0), sd_9387, g_9391, e_9400), Value(0.7), 0))) {
{
Value P14_9416 = f126(K_9380, made(SHAPE(33), {x_9407, y_9408, Value(m3_9386), ({ const Value t4255[] = {K_9380}; call(G.near_464, undefined, t4255, uint32_t(1)); }), get(K_9380, NM(239), SITE(2679)), r_9402}), undefined);
(void)({ const Value t4256 = P14_9416; ({ const Value t4257[] = {Value((w_9406 + (gap3_9409 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f297(Value(1.0), sd_9387, g_9391, e_9400))))), TX(82), e_9400->v}; invoke(t4256, NM(261), SITE(2680), t4257, uint32_t(5)); }); });
}
}
(void)({ here3_9410; undefined; });
}
}
}
} }
return undefined;
}
Value w295(const Call& c) { (void)c;  return Value(f295(c[0])); }
// run9 19101
double f308(Value h4_9569, Value V3_9565, Value R3_9495) { 
return Jmax(900.0, ({ double t4764 = (1.5 * std::fabs((num(h4_9569) - num(V3_9565)))); (t4764 / ((num(get(R3_9495, NM(288), SITE(2998))) / 100.0) * 0.7)); }));
}
// function 19359
Value w345(const Call& c) { (void)c;     Value q2_9737 = c[0]; 
return element(q2_9737, 0.0);
}
// function 19021
Value w365(const Call& c) { (void)c;     Value __9815 = c[0]; Value i_9816 = c[1]; 
return i_9816;
}
// function 19065
Value w387(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9874 = c[0]; 
return f362(c2_9874, TX(175), REG_9429);
}
// z 19646
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9473 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10044 = c[0]; Value at15_10045 = c[1]; Value t5321 = c[2]; if (t5321.undef()) t5321 = Value(1.0); Value dir_10046 = t5321; 
return ({ const Value t5322[] = {f411(s2_10044, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429), at15_10045, dir_10046}; call(G.zOf_237, undefined, t5322, uint32_t(3)); });
}
// cane 25780
Value w601(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7952 = listed({listed({Value((num(x_10991) - 0.04)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.03)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.07)), Value(0.02)})}); f556(t7952, 0.028, ({ const Value t7951[] = {TX(383)}; call(tint4_10983, undefined, t7951, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// function 26897
Value w687(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_11077 = c.fn->held_()[1]; const Value line8_11091 = c.fn->held_()[2]; const double lw_11090 = num(c.fn->held_()[3]);   
(void)({ const Value t9239 = c2_11072->v; invoke(t9239, NM(159), SITE(6009), nullptr, uint32_t(0)); });
(void)({ const Value t9240 = c2_11072->v; ({ const Value t9241[] = {Value((-0.22)), Value(0.99)}; invoke(t9240, NM(166), SITE(6010), t9241, uint32_t(2)); }); });
(void)({ const Value t9242 = c2_11072->v; ({ const Value t9243[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t9242, NM(212), SITE(6011), t9243, uint32_t(4)); }); });
(void)({ const Value t9244 = c2_11072->v; ({ const Value t9245[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t9244, NM(212), SITE(6012), t9245, uint32_t(4)); }); });
(void)({ const Value t9246 = c2_11072->v; ({ const Value t9247[] = {Value(0.19), Value(1.16)}; invoke(t9246, NM(165), SITE(6013), t9247, uint32_t(2)); }); });
(void)({ const Value t9248 = c2_11072->v; ({ const Value t9249[] = {Value(0.22), Value(1.02)}; invoke(t9248, NM(165), SITE(6014), t9249, uint32_t(2)); }); });
(void)({ const Value t9250 = c2_11072->v; ({ const Value t9251[] = {Value(0.14), Value(0.74)}; invoke(t9250, NM(165), SITE(6015), t9251, uint32_t(2)); }); });
(void)({ const Value t9252 = c2_11072->v; ({ const Value t9253[] = {Value((-0.14)), Value(0.74)}; invoke(t9252, NM(165), SITE(6016), t9253, uint32_t(2)); }); });
(void)({ const Value t9254 = c2_11072->v; invoke(t9254, NM(164), SITE(6017), nullptr, uint32_t(0)); });
(void)({ Value t9258 = c2_11072->v; ({ const Value t9257 = (truthy(get(o_11077, NM(291), SITE(6019))) ? ({ const Value t9255 = o_11077; ({ const Value t9256[] = {TX(503)}; invoke(t9255, NM(291), SITE(6018), t9256, uint32_t(1)); }); }) : TX(503)); set(t9258, NM(25), t9257, SITE(6020)); t9257; }); });
(void)({ const Value t9259 = c2_11072->v; invoke(t9259, NM(161), SITE(6021), nullptr, uint32_t(0)); });
(void)({ const Value t9260 = line8_11091; set(c2_11072->v, NM(158), t9260, SITE(6022)); t9260; });
(void)({ const double t9261 = lw_11090; set(c2_11072->v, NM(162), Value(t9261), SITE(6023)); t9261; });
(void)({ const Value t9262 = c2_11072->v; invoke(t9262, NM(163), SITE(6024), nullptr, uint32_t(0)); });
(void)({ const Value t9263 = c2_11072->v; invoke(t9263, NM(159), SITE(6025), nullptr, uint32_t(0)); });
(void)({ const Value t9264 = c2_11072->v; ({ const Value t9265[] = {Value(0.0), Value(0.76)}; invoke(t9264, NM(166), SITE(6026), t9265, uint32_t(2)); }); });
(void)({ const Value t9266 = c2_11072->v; ({ const Value t9267[] = {Value(0.02), Value(0.5)}; invoke(t9266, NM(165), SITE(6027), t9267, uint32_t(2)); }); });
(void)({ const double t9268 = 0.02; set(c2_11072->v, NM(162), Value(t9268), SITE(6028)); t9268; });
(void)({ Value t9272 = c2_11072->v; ({ const Value t9271 = (truthy(get(o_11077, NM(291), SITE(6030))) ? ({ const Value t9269 = o_11077; ({ const Value t9270[] = {TX(504)}; invoke(t9269, NM(291), SITE(6029), t9270, uint32_t(1)); }); }) : TX(504)); set(t9272, NM(158), t9271, SITE(6031)); t9271; }); });
(void)({ const Value t9273 = c2_11072->v; invoke(t9273, NM(163), SITE(6032), nullptr, uint32_t(0)); });
return undefined;
}
// look 29402
Value f757(Value o_12080, Value U2_12081, Value mid5_12082, Value things20_12083, Value far7_12084, double back5_12085, Value tightest_12086, Value rec_12087, Value thin2_12088) { Globals& G = *now_; if (missing(far7_12084)) far7_12084 = Value(60.0); if (missing(back5_12085)) back5_12085 = 0.0; if (missing(rec_12087)) rec_12087 = null; if (missing(thin2_12088)) thin2_12088 = Value(false); 
Value q2_12089 = G.probe_1020; Value w_12090 = ({ const Value t11970[] = {o_12080}; call(G.width_1013, undefined, t11970, uint32_t(1)); }); Value me_12091 = made(SHAPE(89), {Value(0.0), Value(0.0), Value((num(get(o_12080, NM(58), SITE(7675))) / 2.0)), Value((num(w_12090) / 2.0)), Value(1.0), Value(0.0)});
Value u0_12093 = ({ const Value t11971 = get(o_12080, NM(853), SITE(7676)); !t11971.none() ? t11971 : get(o_12080, NM(854), SITE(7677)); });
(void)({ const Value t11972 = get(o_12080, NM(77), SITE(7678)); set(q2_12089, NM(77), t11972, SITE(7679)); t11972; });
(void)({ const Value t11973 = u0_12093; set(q2_12089, NM(853), t11973, SITE(7680)); t11973; });
(void)({ const Value t11975 = ({ const Value t11974 = get(o_12080, NM(602), SITE(7681)); truthy(t11974) ? t11974 : Value(0.0); }); set(q2_12089, NM(602), t11975, SITE(7682)); t11975; });
if (truthy(back5_12085)) {
(void)f756(q2_12089, u0_12093, Value((-back5_12085)), Value(1.0), get(o_12080, NM(58), SITE(7683)), undefined, undefined);
}
Value from3_12094 = get(q2_12089, NM(77), SITE(7684));
(void)f758(q2_12089, me_12091, mid5_12082);
Value l_12095 = Value(array());
for (Walk t11976(things20_12083); t11976.next();) { Value t_12099 = t11976.now();
{
if ((({ Value t11978 = add(({ Value t11977 = get(get(t_12099, NM(82), SITE(7685)), NM(7), SITE(7686)); add(t11977, get(get(t_12099, NM(82), SITE(7687)), NM(95), SITE(7688))); }), Value(1.0)); less(t11978, Value(((num(from3_12094) - (num(get(o_12080, NM(58), SITE(7689))) / 2.0)) - 0.5)), 0); }) || ({ double t11981 = ({ Value t11979 = get(get(t_12099, NM(82), SITE(7690)), NM(7), SITE(7691)); (num(t11979) - num(get(get(t_12099, NM(82), SITE(7692)), NM(95), SITE(7693)))); }); less(Value(t11981), ({ Value t11980 = add(from3_12094, far7_12084); add(t11980, get(o_12080, NM(58), SITE(7694))); }), 1); }))) {
continue;
}
for (Walk t11982((truthy(get(t_12099, NM(857), SITE(7698))) ? (truthy(({ const bool t11987 = less(({ const Value t11986 = get(o_12080, NM(855), SITE(7696)); truthy(t11986) ? t11986 : get(o_12080, NM(856), SITE(7697)); }), Value(7.0), 1); t11987 ? Value(t11987) : thin2_12088; })) ? ({ const Value t11984 = G.SOFT2_1019; ({ const Value t11985[] = {Value(1.0)}; invoke(t11984, NM(211), SITE(7695), t11985, uint32_t(1)); }); }) : G.SOFT2_1019) : (truthy(thin2_12088) ? G.THIN3_1017 : G.HARD2_1018))); t11982.next();) { const Value t11983 = listOf(t11982.now()); Value m3_12100 = element(t11983, 0.0); Value n3_12101 = element(t11983, 1.0);
if (!f755(me_12091, get(t_12099, NM(82), SITE(7699)), m3_12100, n3_12101)) {
{
(void)({ const Value t11988 = l_12095; ({ const Value t11989[] = {listed({t_12099, m3_12100, n3_12101})}; invoke(t11988, NM(2), SITE(7700), t11989, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_12096 = 0.0; Value done2_12097 = undefined;
if (truthy(rec_12087)) {
(void)({ const Value t11990 = rec_12087; ({ const Value t11991[] = {made(SHAPE(90), {({ Obj* t11992 = object(1); copyInto(t11992, me_12091); Value{t11992}; }), Value(0.0)})}; invoke(t11990, NM(2), SITE(7701), t11991, uint32_t(1)); }); });
}
while (less(Value(gone2_12096), far7_12084, 0)) {
{
double ds_12102 = ((gone2_12096 < 12.0) ? 0.15 : ((gone2_12096 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11994 = ({ const Value t11993[] = {Value(1.5), get(o_12080, NM(167), SITE(7702))}; call(G.max5_998, undefined, t11993, uint32_t(2)); }); f756(q2_12089, U2_12081, Value(ds_12102), t11994, get(o_12080, NM(58), SITE(7703)), Value(2.5), tightest_12086); });
(void)(gone2_12096 = (gone2_12096 + ds_12102));
(void)f758(q2_12089, me_12091, mid5_12082);
for (Walk t11995(l_12095); t11995.next();) { const Value t11996 = listOf(t11995.now()); Value t_12103 = element(t11996, 0.0); Value m3_12104 = element(t11996, 1.0); Value n3_12105 = element(t11996, 2.0);
if (f755(me_12091, get(t_12103, NM(82), SITE(7704)), m3_12104, n3_12105)) {
return made(SHAPE(91), {Value((gone2_12096 - ds_12102)), t_12103, get(q2_12089, NM(853), SITE(7705)), U2_12081, done2_12097, get(q2_12089, NM(77), SITE(7706))});
}
}
if (({ Value t11997 = done2_12097; equal(t11997, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12001 = rec_12087; !truthy(t12001) ? t12001 : Value(({ double t12000 = gone2_12096; less(Value(t12000), add(get(({ const Value t11998 = rec_12087; ({ const Value t11999[] = {Value((-1.0))}; invoke(t11998, NM(53), SITE(7707), t11999, uint32_t(1)); }); }), NM(53), SITE(7708)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12002 = rec_12087; ({ const Value t12003[] = {made(SHAPE(90), {({ Obj* t12004 = object(1); copyInto(t12004, me_12091); Value{t12004}; }), Value(gone2_12096)})}; invoke(t12002, NM(2), SITE(7709), t12003, uint32_t(1)); }); });
}
if (truthy(({ const Value t12005[] = {Value((num(get(q2_12089, NM(853), SITE(7710))) - num(U2_12081))), get(q2_12089, NM(602), SITE(7711))}; call(G.inLane_1021, undefined, t12005, uint32_t(2)); }))) {
{
(void)(done2_12097 = Value(gone2_12096));
if (truthy(rec_12087)) {
{
(void)({ const Value t12006 = rec_12087; ({ const Value t12007[] = {made(SHAPE(90), {({ Obj* t12008 = object(1); copyInto(t12008, me_12091); Value{t12008}; }), Value(gone2_12096)})}; invoke(t12006, NM(2), SITE(7712), t12007, uint32_t(1)); }); });
(void)({ const Value t12009 = get(q2_12089, NM(77), SITE(7713)); set(rec_12087, NM(75), t12009, SITE(7714)); t12009; });
}
}
}
}
}
}
}
}
return made(SHAPE(91), {far7_12084, null, get(q2_12089, NM(853), SITE(7715)), U2_12081, done2_12097, get(q2_12089, NM(77), SITE(7716))});
}
// side7 29586
Value f762(double s3_12137, Value R3_12117, Value D9_12121) { Globals& G = *now_; 
Value e_12138 = Value(0.0);
for (Walk t12099(get(R3_12117, NM(269), SITE(7776))); t12099.next();) { const Value t12100 = listOf(t12099.now()); Value x2_12139 = element(t12100, 0.0); Value w_12140 = element(t12100, 2.0);
if (((s3_12137 < 0.0) ? less(x2_12139, D9_12121, 0) : less(add(x2_12139, w_12140), D9_12121, 1))) {
(void)(e_12138 = ({ const Value t12101[] = {e_12138, Value(((s3_12137 < 0.0) ? (num(D9_12121) - num(x2_12139)) : (num(add(x2_12139, w_12140)) - num(D9_12121))))}; call(G.max6_1043, undefined, t12101, uint32_t(2)); }));
}
}
return e_12138;
}
// function 29606
Value w765(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12121 = c.fn->held_()[0];  Value q2_12147 = c[0]; Value u_12148 = c[1]; 
return ((!truthy(q2_12147) || (({ Value t12105 = ({ const Value t12103[] = {Value((num(get(u_12148, NM(7), SITE(7779))) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12103, uint32_t(1)); }); less(t12105, ({ const Value t12104[] = {Value((num(get(q2_12147, NM(7), SITE(7780))) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12104, uint32_t(1)); }), 1); }) && less(({ const Value t12106[] = {Value((num(({ Value t12107 = get(u_12148, NM(7), SITE(7781)); add(t12107, Value((num(get(u_12148, NM(4), SITE(7782))) / 2.0))); })) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12106, uint32_t(1)); }), Value(6.5), 0))) ? u_12148 : q2_12147);
}
// empty 29913
Value f782(double light4_12244, Value heap5_12205, Value c2_12163, Value G16_12176, Value css12_12164, Value I2_12179, Value T4_12157, Value n3_12169) { if (missing(light4_12244)) light4_12244 = 1.0; 
return ({ const Value t12583 = heap5_12205; ({ const Value t12584[] = {Value(function(w783, "", 2, {c2_12163, G16_12176, Value(light4_12244), css12_12164, I2_12179, T4_12157, n3_12169}, 2))}; invoke(t12583, NM(21), SITE(8052), t12584, uint32_t(1)); }); });
}
// function 31005
Value w866(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value r_12640 = c.fn->held_()[2];  Value K2_12687 = c[0]; Value B12_12688 = c[1]; 
return f890(K2_12687, B12_12688, look7_12638, P14_12639, r_12640);
}
// function 31694
Value w942(const Call& c) { (void)c;     Value S37_12955 = c[0]; 
return ({ Obj* t14484 = object(3); copyInto(t14484, ({ const Value t14485 = S37_12955; ({ const Value t14486[] = {TX(672)}; invoke(t14485, NM(909), SITE(9202), t14486, uint32_t(1)); }); })); t14484->put(NM(667), Value(1.0)); t14484->put(NM(130), ({ const Value t14487 = S37_12955; ({ const Value t14488[] = {TX(962), TX(963)}; invoke(t14487, NM(919), SITE(9203), t14488, uint32_t(2)); }); })); Value{t14484}; });
}
// function 31739
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12965 = c.fn->held_()[0]; Box* i_12977 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t14590 = S37_12965; ({ const Value t14591[] = {Value((num(i_12977->v) * 4.0))}; invoke(t14590, NM(856), SITE(9275), t14591, uint32_t(1)); }); })});
Value b_12978 = ({ const Value t14592 = S37_12965; ({ const Value t14593[] = {TX(684), TX(9)}; invoke(t14592, NM(920), SITE(9276), t14593, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14594 = b_12978; ({ const Value t14595[] = {({ Value t14596 = add(get(S37_12965, NM(7), SITE(9277)), Value(2.2)); add(t14596, Value((num(i_12977->v) * 0.7))); }), get(S37_12965, NM(108), SITE(9278))}; invoke(t14594, NM(918), SITE(9279), t14595, uint32_t(2)); }); })});
(void)({ const double t14597 = (-1.0); set(b_12978, NM(114), Value(t14597), SITE(9280)); t14597; });
(void)(co_await Each{({ const Value t14598 = b_12978; ({ const Value t14599[] = {({ const Value t14600 = S37_12965; ({ const Value t14601[] = {TX(973), TX(974), TX(975), TX(976)}; invoke(t14600, NM(919), SITE(9281), t14601, uint32_t(4)); }); }), ({ const Value t14602 = S37_12965; ({ const Value t14603[] = {Value(22.0), Value(34.0)}; invoke(t14602, NM(115), SITE(9282), t14603, uint32_t(2)); }); })}; invoke(t14598, NM(922), SITE(9283), t14599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14604 = b_12978; ({ const Value t14605[] = {TX(974), Value(3.0)}; invoke(t14604, NM(922), SITE(9284), t14605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14606 = b_12978; ({ const Value t14607[] = {Value(1.0)}; invoke(t14606, NM(924), SITE(9285), t14607, uint32_t(1)); }); })});
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 31822
Value w961(const Call& c) { (void)c;     Value N8_12997 = c[0]; 
return Value(less(get(N8_12997, NM(273), SITE(9369)), Value(8.0), 1));
}
// function 32211
static Sleeper g1032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13135 = c[0]; 
Value c2_13136 = ({ const Value t15572 = S37_13135; ({ const Value t15573[] = {TX(1006), get(S37_13135, NM(7), SITE(9967)), add(get(S37_13135, NM(108), SITE(9968)), Value(0.04)), made(SHAPE(189), {TX(829)})}; invoke(t15572, NM(927), SITE(9969), t15573, uint32_t(4)); }); }); Value a2_13137 = ({ const Value t15574 = S37_13135; ({ const Value t15575[] = {TX(907), TX(687)}; invoke(t15574, NM(920), SITE(9970), t15575, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15576 = a2_13137; ({ const Value t15577[] = {get(S37_13135, NM(7), SITE(9971)), get(S37_13135, NM(108), SITE(9972))}; invoke(t15576, NM(918), SITE(9973), t15577, uint32_t(2)); }); })});
(void)({ const double t15578 = 1.0; set(a2_13137, NM(114), Value(t15578), SITE(9974)); t15578; });
(void)({ const Value t15579 = TX(1011); set(a2_13137, NM(458), t15579, SITE(9975)); t15579; });
(void)({ const Value t15580 = S37_13135; ({ const Value t15581[] = {TX(1007), Value((-24.0)), a2_13137}; invoke(t15580, NM(902), SITE(9976), t15581, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15582 = a2_13137; ({ const Value t15583[] = {TX(1011), ({ const Value t15584 = S37_13135; ({ const Value t15585[] = {Value(15.0), Value(30.0)}; invoke(t15584, NM(115), SITE(9977), t15585, uint32_t(2)); }); })}; invoke(t15582, NM(922), SITE(9978), t15583, uint32_t(2)); }); })});
if (truthy(({ const Value t15588 = get(get(S37_13135, NM(939), SITE(9979)), NM(787), SITE(9980)); truthy(t15588) ? t15588 : ({ const Value t15586 = S37_13135; ({ const Value t15587[] = {Value(0.4)}; invoke(t15586, NM(221), SITE(9981), t15587, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t15589 = S37_13135; ({ const Value t15590[] = {TX(986), Value((-22.0)), a2_13137}; invoke(t15589, NM(902), SITE(9982), t15590, uint32_t(3)); }); });
(void)({ const double t15591 = 0.0; set(a2_13137, NM(458), Value(t15591), SITE(9983)); t15591; });
(void)(co_await Each{({ const Value t15592 = a2_13137; ({ const Value t15593[] = {TX(950), Value(1.0)}; invoke(t15592, NM(922), SITE(9984), t15593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15594 = a2_13137; ({ const Value t15595[] = {TX(1025), Value(2.0)}; invoke(t15594, NM(922), SITE(9985), t15595, uint32_t(2)); }); })});
}
}
(void)({ const double t15596 = 0.0; set(a2_13137, NM(458), Value(t15596), SITE(9986)); t15596; });
(void)(co_await Each{({ const Value t15597 = a2_13137; ({ const Value t15598[] = {TX(730), Value(3.0)}; invoke(t15597, NM(922), SITE(9987), t15598, uint32_t(2)); }); })});
(void)({ const bool t15599 = true; set(c2_13136, NM(928), Value(t15599), SITE(9988)); t15599; });
(void)(co_await Each{({ const Value t15600 = a2_13137; invoke(t15600, NM(447), SITE(9989), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32382
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13189 = c.fn->held_()[0]; const Value s2_13188 = c.fn->held_()[1]; const Value S37_13187 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15955 = o_13189; ({ const Value t15956[] = {(less(s2_13188, Value(0.0), 1) ? Value((num(element(get(S37_13187, NM(322), SITE(10239)), 0.0)) - 3.0)) : add(element(get(S37_13187, NM(322), SITE(10240)), 1.0), Value(3.0))), get(S37_13187, NM(108), SITE(10241)), made(SHAPE(181), {Value(4.6)})}; invoke(t15955, NM(918), SITE(10242), t15956, uint32_t(3)); }); })});
(void)({ const bool t15957 = true; set(o_13189, NM(928), Value(t15957), SITE(10243)); t15957; });
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32764
static Sleeper g1122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13325 = c[0]; 
Value o_13326 = ({ const Value t16880 = S37_13325; ({ const Value t16881[] = {TX(684), TX(12)}; invoke(t16880, NM(920), SITE(10800), t16881, uint32_t(2)); }); }); Value d_13327 = ({ const Value t16882 = S37_13325; ({ const Value t16883[] = {({ const Value t16884[] = {S37_13325}; call(G.breed_1130, undefined, t16884, uint32_t(1)); }), o_13326, made(SHAPE(184), {Value(false)})}; invoke(t16882, NM(921), SITE(10801), t16883, uint32_t(3)); }); });
(void)({ const bool t16885 = true; set(d_13327, NM(470), Value(t16885), SITE(10802)); t16885; });
(void)({ const bool t16886 = true; set(d_13327, NM(923), Value(t16886), SITE(10803)); t16886; });
(void)({ const Value t16887 = add(get(o_13326, NM(7), SITE(10804)), Value(5.0)); set(d_13327, NM(7), t16887, SITE(10805)); t16887; });
(void)({ const double t16888 = 1.0; set(d_13327, NM(114), Value(t16888), SITE(10806)); t16888; });
(void)({ const Value t16889 = TX(470); set(o_13326, NM(458), t16889, SITE(10807)); t16889; });
(void)({ const Value t16890 = S37_13325; ({ const Value t16891[] = {TX(1053), Value((-12.0)), o_13326}; invoke(t16890, NM(902), SITE(10808), t16891, uint32_t(3)); }); });
{ Box* i_13328 = box(Value(0.0));
for (bool t16892 = false;; t16892 = true) { if (t16892) { i_13328 = box(i_13328->v); (i_13328->v = Value((num(i_13328->v) + 1.0)));
 } if (!less(i_13328->v, Value(4.0), 0)) break;
{
Value x_13329 = ({ Value t16896 = ({ Value t16893 = get(S37_13325, NM(7), SITE(10809)); add(t16893, Value((truthy(double(i32(num(i_13328->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16896, ({ const Value t16894 = S37_13325; ({ const Value t16895[] = {Value((-1.0)), Value(1.0)}; invoke(t16894, NM(115), SITE(10810), t16895, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16897 = S37_13325; ({ const Value t16898[] = {({ const Value t16899 = d_13327; ({ const Value t16900[] = {x_13329, Value((num(get(S37_13325, NM(108), SITE(10811))) - 0.1)), made(SHAPE(181), {Value(4.6)})}; invoke(t16899, NM(918), SITE(10812), t16900, uint32_t(3)); }); }), ({ const Value t16901 = Value(function(w1123, "", 0, {S37_13325, o_13326, x_13329, Value(reinterpret_cast<uint64_t>(i_13328), 0)}, 0)); call(t16901, undefined, nullptr, uint32_t(0)); })}; invoke(t16897, NM(270), SITE(10813), t16898, uint32_t(2)); }); })});
(void)({ const Value t16902[] = {S37_13325, d_13327}; call(G.bark_1131, undefined, t16902, uint32_t(2)); });
(void)(co_await Each{({ const Value t16903 = o_13326; ({ const Value t16904[] = {TX(1040), Value(1.4)}; invoke(t16903, NM(922), SITE(10814), t16904, uint32_t(2)); }); })});
}
} }
(void)({ const double t16905 = 0.0; set(o_13326, NM(458), Value(t16905), SITE(10815)); t16905; });
(void)(co_await Each{({ const Value t16906 = o_13326; ({ const Value t16907[] = {TX(762), Value(2.0)}; invoke(t16906, NM(922), SITE(10816), t16907, uint32_t(2)); }); })});
(void)({ const double t16909 = (({ Value t16908 = get(d_13327, NM(7), SITE(10817)); less(t16908, get(o_13326, NM(7), SITE(10818)), 1); }) ? 1.0 : (-1.0)); set(o_13326, NM(114), Value(t16909), SITE(10819)); t16909; });
(void)(co_await Each{({ const Value t16910 = o_13326; ({ const Value t16911[] = {TX(789), Value(2.0), made(SHAPE(104), {TX(676)})}; invoke(t16910, NM(922), SITE(10820), t16911, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16912 = d_13327; ({ const Value t16913[] = {({ Value t16914 = get(o_13326, NM(7), SITE(10821)); add(t16914, Value((num(get(o_13326, NM(114), SITE(10822))) * 0.6))); }), Value((num(get(S37_13325, NM(108), SITE(10823))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t16912, NM(918), SITE(10824), t16913, uint32_t(3)); }); })});
(void)({ const double t16915 = 0.3; set(d_13327, NM(761), Value(t16915), SITE(10825)); t16915; });
(void)(co_await Each{({ const Value t16916 = o_13326; ({ const Value t16917[] = {TX(789), Value(3.0)}; invoke(t16916, NM(922), SITE(10826), t16917, uint32_t(2)); }); })});
(void)({ const double t16918 = 0.0; set(d_13327, NM(761), Value(t16918), SITE(10827)); t16918; });
(void)({ const bool t16920 = ({ const bool t16919 = false; set(d_13327, NM(923), Value(t16919), SITE(10828)); t16919; }); set(d_13327, NM(470), Value(t16920), SITE(10829)); t16920; });
(void)({ const bool t16921 = true; set(d_13327, NM(926), Value(t16921), SITE(10830)); t16921; });
(void)(co_await Each{({ const Value t16922 = o_13326; invoke(t16922, NM(924), SITE(10831), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33763
static Sleeper g1225(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13565 = c.fn->held_()[0]; const Value v_13561 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18943 = a2_13565; ({ const Value t18944[] = {get(v_13561, NM(7), SITE(12270)), get(v_13561, NM(84), SITE(12271)), made(SHAPE(191), {Value(true)})}; invoke(t18943, NM(918), SITE(12272), t18944, uint32_t(3)); }); })});
(void)({ const bool t18945 = true; set(a2_13565, NM(928), Value(t18945), SITE(12273)); t18945; });
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34315
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13749 = c[0]; 
Value a2_13750 = ({ const Value t20031 = S37_13749; ({ const Value t20032[] = {({ const Value t20033 = S37_13749; ({ const Value t20034[] = {TX(672), TX(718), TX(689)}; invoke(t20033, NM(919), SITE(12939), t20034, uint32_t(3)); }); }), TX(9)}; invoke(t20031, NM(920), SITE(12940), t20032, uint32_t(2)); }); });
(void)({ const Value t20035 = TX(151); set(a2_13750, NM(57), t20035, SITE(12941)); t20035; });
(void)(co_await Each{({ const Value t20036 = a2_13750; ({ const Value t20037[] = {get(S37_13749, NM(7), SITE(12942)), get(S37_13749, NM(108), SITE(12943))}; invoke(t20036, NM(918), SITE(12944), t20037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20038 = a2_13750; ({ const Value t20039[] = {TX(180), Value(2.0)}; invoke(t20038, NM(922), SITE(12945), t20039, uint32_t(2)); }); })});
(void)({ const Value t20040 = ({ 0.0; undefined; }); set(a2_13750, NM(57), t20040, SITE(12946)); t20040; });
Value c2_13751 = ({ const Value t20041 = S37_13749; ({ const Value t20042[] = {TX(1006), get(S37_13749, NM(7), SITE(12947)), add(get(S37_13749, NM(108), SITE(12948)), Value(0.04))}; invoke(t20041, NM(927), SITE(12949), t20042, uint32_t(3)); }); }); Value g_13752 = ({ const Value t20043 = S37_13749; ({ const Value t20044[] = {TX(1227), add(get(S37_13749, NM(7), SITE(12950)), Value(1.0)), get(S37_13749, NM(108), SITE(12951))}; invoke(t20043, NM(927), SITE(12952), t20044, uint32_t(3)); }); }); Value k_13753 = ({ const Value t20045 = S37_13749; ({ const Value t20046[] = {TX(763), add(get(S37_13749, NM(7), SITE(12953)), Value(1.0)), Value((num(get(S37_13749, NM(108), SITE(12954))) - 0.04)), made(SHAPE(231), {Value(0.8), Value(0.16)})}; invoke(t20045, NM(927), SITE(12955), t20046, uint32_t(4)); }); });
(void)({ const double t20047 = 1.0; set(a2_13750, NM(114), Value(t20047), SITE(12956)); t20047; });
(void)({ const Value t20048 = TX(866); set(a2_13750, NM(458), t20048, SITE(12957)); t20048; });
{ double i_13754 = 0.0;
for (; ({ double t20052 = i_13754; less(Value(t20052), ({ const Value t20050 = S37_13749; ({ const Value t20051[] = {Value(5.0), Value(7.0)}; invoke(t20050, NM(919), SITE(12958), t20051, uint32_t(2)); }); }), 0); }); (i_13754 = (i_13754 + 1.0))) {
(void)(co_await Each{({ const Value t20053 = a2_13750; ({ const Value t20054[] = {({ const Value t20055 = S37_13749; ({ const Value t20056[] = {TX(866), TX(1166), TX(1009), TX(866)}; invoke(t20055, NM(919), SITE(12959), t20056, uint32_t(4)); }); }), ({ const Value t20057 = S37_13749; ({ const Value t20058[] = {Value(5.0), Value(10.0)}; invoke(t20057, NM(115), SITE(12960), t20058, uint32_t(2)); }); }), made(SHAPE(107), {({ const Value t20059 = S37_13749; ({ const Value t20060[] = {TX(623), ({ 0.0; undefined; }), TX(676)}; invoke(t20059, NM(919), SITE(12961), t20060, uint32_t(3)); }); }), TX(1167)})}; invoke(t20053, NM(922), SITE(12962), t20054, uint32_t(3)); }); })});
} }
(void)({ const double t20061 = 0.0; set(a2_13750, NM(458), Value(t20061), SITE(12963)); t20061; });
(void)({ const bool t20062 = true; set(k_13753, NM(928), Value(t20062), SITE(12964)); t20062; });
(void)(co_await Each{({ const Value t20063 = a2_13750; ({ const Value t20064[] = {TX(180), Value(3.0)}; invoke(t20063, NM(922), SITE(12965), t20064, uint32_t(2)); }); })});
(void)({ const bool t20066 = ({ const bool t20065 = true; set(g_13752, NM(928), Value(t20065), SITE(12966)); t20065; }); set(c2_13751, NM(928), Value(t20066), SITE(12967)); t20066; });
(void)(co_await Each{({ const Value t20067 = a2_13750; ({ const Value t20068[] = {Value(1.0)}; invoke(t20067, NM(924), SITE(12968), t20068, uint32_t(1)); }); })});
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34886
Value w1356(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13939 = c.fn->held_()[0]; const Value at14_13945 = c.fn->held_()[1];  Value a2_13946 = c[0]; Value i_13947 = c[1]; 
return ({ const Value t21336[] = {S37_13939, a2_13946, add(at14_13945, Value(((num(i_13947) - 1.0) * 0.9))), ({ const Value t21337 = S37_13939; ({ const Value t21338[] = {Value(0.3), Value(0.6)}; invoke(t21337, NM(115), SITE(13776), t21338, uint32_t(2)); }); })}; call(G.leap_6071, undefined, t21336, uint32_t(4)); });
}
// function 34896
static Sleeper g1358(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13949 = c[0]; 
Value l_13950 = ({ const Value t21341[] = {S37_13949, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group3_1123, undefined, t21341, uint32_t(3)); });
(void)(co_await Each{({ const Value t21342 = S37_13949; ({ const Value t21343[] = {({ const Value t21344 = element(l_13950, 0.0); ({ const Value t21345[] = {Value((num(get(S37_13949, NM(7), SITE(13778))) - 0.7)), get(S37_13949, NM(108), SITE(13779)), G.slow2_1121}; invoke(t21344, NM(918), SITE(13780), t21345, uint32_t(3)); }); }), ({ const Value t21346 = element(l_13950, 1.0); ({ const Value t21347[] = {add(get(S37_13949, NM(7), SITE(13781)), Value(0.8)), get(S37_13949, NM(108), SITE(13782)), G.slow2_1121}; invoke(t21346, NM(918), SITE(13783), t21347, uint32_t(3)); }); })}; invoke(t21342, NM(270), SITE(13784), t21343, uint32_t(2)); }); })});
(void)({ const double t21348 = 1.0; set(element(l_13950, 0.0), NM(114), Value(t21348), SITE(13785)); t21348; });
(void)({ const double t21349 = (-1.0); set(element(l_13950, 1.0), NM(114), Value(t21349), SITE(13786)); t21349; });
Value T4_13951 = Value(array());
{ double i_13952 = 0.0;
for (; (i_13952 < 7.0); (i_13952 = (i_13952 + 1.0))) {
{
(void)(co_await Each{({ const Value t21351 = element(l_13950, double(i32(i_13952) & i32(1.0))); ({ const Value t21352[] = {TX(180), Value(1.6)}; invoke(t21351, NM(922), SITE(13787), t21352, uint32_t(2)); }); })});
(void)({ const Value t21353 = T4_13951; ({ const Value t21354[] = {({ const Value t21355 = S37_13949; ({ const Value t21356[] = {TX(89), ({ Value t21359 = get(S37_13949, NM(7), SITE(13788)); add(t21359, ({ const Value t21357 = S37_13949; ({ const Value t21358[] = {Value((-0.03)), Value(0.03)}; invoke(t21357, NM(115), SITE(13789), t21358, uint32_t(2)); }); })); }), Value((num(get(S37_13949, NM(108), SITE(13790))) - 0.05)), made(SHAPE(268), {Value((i_13952 * 0.19)), Value((1.0 - (i_13952 * 0.06))), ({ const Value t21360 = S37_13949; ({ const Value t21361[] = {TX(1281), TX(1282), TX(1283)}; invoke(t21360, NM(919), SITE(13791), t21361, uint32_t(3)); }); })})}; invoke(t21355, NM(927), SITE(13792), t21356, uint32_t(4)); }); })}; invoke(t21353, NM(2), SITE(13793), t21354, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21362 = element(l_13950, double(i32(i_13952) & i32(1.0))); ({ const Value t21363[] = {((i_13952 > 3.0) ? TX(790) : TX(919)), Value(1.2)}; invoke(t21362, NM(922), SITE(13794), t21363, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21364 = S37_13949; ({ const Value t21365[] = {({ const Value t21366 = element(l_13950, 0.0); ({ const Value t21367[] = {TX(791), Value(2.0)}; invoke(t21366, NM(922), SITE(13795), t21367, uint32_t(2)); }); }), ({ const Value t21368 = element(l_13950, 1.0); ({ const Value t21369[] = {TX(620), Value(2.0), made(SHAPE(104), {TX(624)})}; invoke(t21368, NM(922), SITE(13796), t21369, uint32_t(3)); }); })}; invoke(t21364, NM(270), SITE(13797), t21365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21370 = element(l_13950, 1.0); ({ const Value t21371[] = {TX(919), Value(1.0)}; invoke(t21370, NM(922), SITE(13798), t21371, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21372 = S37_13949; ({ Arr* t21373 = array(2); t21373->push(({ const Value t21374 = element(l_13950, 0.0); ({ const Value t21375[] = {TX(926), Value(2.6)}; invoke(t21374, NM(922), SITE(13799), t21375, uint32_t(2)); }); })); spread(t21373, ({ const Value t21376 = T4_13951; ({ const Value t21377[] = {Value(function(w1359, "", 2, {S37_13949}, 2))}; invoke(t21376, NM(16), SITE(13800), t21377, uint32_t(1)); }); })); const Value t21373r = invoke(t21372, NM(270), SITE(13801), t21373->a, uint32_t(t21373->n)); keep(t21373); t21373r; }); })});
(void)({ const Value t21378 = S37_13949; ({ const Value t21379[] = {TX(958), Value((-20.0)), element(l_13950, 1.0)}; invoke(t21378, NM(902), SITE(13802), t21379, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21380 = S37_13949; ({ Arr* t21381 = array(1); spread(t21381, ({ const Value t21382 = l_13950; ({ const Value t21383[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21382, NM(16), SITE(13803), t21383, uint32_t(1)); }); })); const Value t21381r = invoke(t21380, NM(270), SITE(13804), t21381->a, uint32_t(t21381->n)); keep(t21381); t21381r; }); })});
(void)({ const Value t21384 = T4_13951; ({ const Value t21385[] = {Value(function(w1361, "", 1, {S37_13949}, 2))}; invoke(t21384, NM(21), SITE(13805), t21385, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21386 = S37_13949; ({ Arr* t21387 = array(1); spread(t21387, ({ const Value t21388 = l_13950; ({ const Value t21389[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t21388, NM(16), SITE(13806), t21389, uint32_t(1)); }); })); const Value t21387r = invoke(t21386, NM(270), SITE(13807), t21387->a, uint32_t(t21387->n)); keep(t21387); t21387r; }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36438
Value w1400(const Call& c) { (void)c;     Value a2_14122 = c[0]; 
return ({ const Value t22388 = a2_14122; ({ const Value t22389[] = {TX(682), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t22388, NM(922), SITE(14460), t22389, uint32_t(3)); }); });
}
// function 36502
Value w1415(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14152 = c[0]; 
return ({ const Value t22552 = a2_14152; ({ const Value t22553[] = {Value(0.0), G.slow3_1137}; invoke(t22552, NM(924), SITE(14561), t22553, uint32_t(2)); }); });
}
// deepOurs 36983
Value f1482(Value x_14403, Value z_14404, Value L3_14354, Value w_14367, Value d_14368) { Globals& G = *now_; 
return ({ const Value t23435[] = {L3_14354, x_14403, z_14404, Value((num(w_14367) * 0.5)), Value((num(d_14368) * 0.6))}; call(G.deepIn_1158, undefined, t23435, uint32_t(5)); });
}
// X 38677
Value f1495(double i_14473, Value g_14456, Value q2_14466) { Globals& G = *now_; 
return ({ Value t23712 = get(g_14456, NM(83), SITE(15468)); add(t23712, Value((truthy(get(q2_14466, NM(456), SITE(15471))) ? (({ double t23711 = (num(({ const Value t23710[] = {get(g_14456, NM(49), SITE(15469)), Value(i_14473)}; call(G.hash_226, undefined, t23710, uint32_t(2)); })) - 0.5); (t23711 * num(get(q2_14466, NM(456), SITE(15470)))); }) * 2.0) : 0.0))); });
}
// patch2 40809
Value f1526(Value f3_14702, double W8_14703, double H6_14704, double s2_14705, double x02_14706, Value high4_14707, Value to_14708) { 
Value P14_14709 = ({ const Value t24280 = ({ const Value t24278 = get(f3_14702, NM(246), SITE(16033)); ({ const Value t24279[] = {Value(function(w1527, "", 1, {}, 2))}; invoke(t24278, NM(52), SITE(16034), t24279, uint32_t(1)); }); }); ({ const Value t24281[] = {Value(function(w1528, "", 1, {Value(x02_14706), Value(s2_14705), high4_14707}, 2))}; invoke(t24280, NM(16), SITE(16035), t24281, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_14709, SITE(16036)))) {
return undefined;
}
double r_14710 = Jmax(0.0, Jround(((num(get(f3_14702, NM(857), SITE(16037))) * s2_14705) / 2.0))); double m3_14711 = ((3.0 * r_14710) + 2.0); Value xs_14712 = ({ const Value t24283 = ({ const Value t24282 = P14_14709; invoke(t24282, NM(637), SITE(16038), nullptr, uint32_t(0)); }); ({ const Value t24284[] = {Value(function(w1530, "", 1, {}, 2))}; invoke(t24283, NM(16), SITE(16039), t24284, uint32_t(1)); }); }); Value ys_14713 = ({ const Value t24286 = ({ const Value t24285 = P14_14709; invoke(t24285, NM(637), SITE(16040), nullptr, uint32_t(0)); }); ({ const Value t24287[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t24286, NM(16), SITE(16041), t24287, uint32_t(1)); }); }); double X02_14714 = (std::floor(num(({ const Value t24288 = global(NM(14), SITE(16042)); ({ Arr* t24289 = array(1); spread(t24289, xs_14712); const Value t24289r = invoke(t24288, NM(287), SITE(16043), t24289->a, uint32_t(t24289->n)); keep(t24289); t24289r; }); }))) - m3_14711); double Y02_14715 = (std::floor(num(({ const Value t24290 = global(NM(14), SITE(16044)); ({ Arr* t24291 = array(1); spread(t24291, ys_14713); const Value t24291r = invoke(t24290, NM(287), SITE(16045), t24291->a, uint32_t(t24291->n)); keep(t24291); t24291r; }); }))) - m3_14711); double w_14716 = ((std::ceil(num(({ const Value t24292 = global(NM(14), SITE(16046)); ({ Arr* t24293 = array(1); spread(t24293, xs_14712); const Value t24293r = invoke(t24292, NM(288), SITE(16047), t24293->a, uint32_t(t24293->n)); keep(t24293); t24293r; }); }))) + m3_14711) - X02_14714); double h4_14717 = ((std::ceil(num(({ const Value t24294 = global(NM(14), SITE(16048)); ({ Arr* t24295 = array(1); spread(t24295, ys_14713); const Value t24295r = invoke(t24294, NM(288), SITE(16049), t24295->a, uint32_t(t24295->n)); keep(t24295); t24295r; }); }))) + m3_14711) - Y02_14715);
Value A3_14718 = ({ const Value t24296[] = {Value((w_14716 * h4_14717))}; construct(global(NM(510), SITE(16050)), t24296, uint32_t(1)); }); Value B12_14719 = ({ const Value t24297[] = {Value((w_14716 * h4_14717))}; construct(global(NM(510), SITE(16051)), t24297, uint32_t(1)); });
{ double y_14726 = 0.0;
for (; (y_14726 < h4_14717); (y_14726 = (y_14726 + 1.0))) {
{ double e_14727 = 0.0;
for (; (e_14727 < 4.0); (e_14727 = (e_14727 + 1.0))) {
{
double Y_14728 = ({ double t24300 = (Y02_14715 + y_14726); (t24300 + ((e_14727 + 0.5) / 4.0)); }); Value c2_14729 = Value(array());
for (Walk t24301(P14_14709); t24301.next();) { Value l_14730 = t24301.now();
{ double n3_14731 = 0.0;
for (; ({ double t24303 = n3_14731; less(Value(t24303), lengthOf(l_14730, SITE(16052)), 0); }); (n3_14731 = (n3_14731 + 1.0))) {
{
const Value t24304 = listOf(element(l_14730, n3_14731)); Value a2_14732 = element(t24304, 0.0); Value b_14733 = element(t24304, 1.0); const Value t24306 = listOf(element(l_14730, ({ double t24305 = (n3_14731 + 1.0); Jmod(t24305, num(lengthOf(l_14730, SITE(16053)))); }))); Value u_14734 = element(t24306, 0.0); Value v_14735 = element(t24306, 1.0);
if (({ bool t24307 = less(b_14733, Value(Y_14728), 1); !(t24307 == less(v_14735, Value(Y_14728), 1)); })) {
(void)({ const Value t24308 = c2_14729; ({ const Value t24309[] = {add(a2_14732, Value(({ double t24311 = ({ double t24310 = (num(u_14734) - num(a2_14732)); (t24310 * (Y_14728 - num(b_14733))); }); (t24311 / (num(v_14735) - num(b_14733))); })))}; invoke(t24308, NM(2), SITE(16054), t24309, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t24312 = c2_14729; ({ const Value t24313[] = {Value(function(w1532, "", 2, {}, 2))}; invoke(t24312, NM(67), SITE(16055), t24313, uint32_t(1)); }); });
{ double n3_14738 = 0.0;
for (; ({ double t24315 = (n3_14738 + 1.0); less(Value(t24315), lengthOf(c2_14729, SITE(16056)), 0); }); (void)(n3_14738 = (n3_14738 + 2.0))) {
{
double a2_14739 = (num(element(c2_14729, n3_14738)) - X02_14714); double b_14740 = (num(element(c2_14729, (n3_14738 + 1.0))) - X02_14714);
{ double x_14741 = std::floor(a2_14739);
for (; ((x_14741 <= b_14740) && (x_14741 < w_14716)); (x_14741 = (x_14741 + 1.0))) {
if ((x_14741 >= 0.0)) {
(void)({ const Value t24317 = A3_14718; const Value t24318 = Value(({ double t24321 = (y_14726 * w_14716); (t24321 + x_14741); })); const Value t24319 = element(t24317, t24318); const Value t24320 = add(t24319, Value((0.25 * Jmax(0.0, ({ double t24322 = Jmin(b_14740, (x_14741 + 1.0)); (t24322 - Jmax(a2_14739, x_14741)); }))))); put(t24317, t24318, t24320); t24320; });
}
} }
}
} }
}
} }
} }
if (truthy(r_14710)) {
{ double p_14742 = 0.0;
for (; (p_14742 < 3.0); (p_14742 = (p_14742 + 1.0))) {
{
double q2_14743 = (1.0 / ((2.0 * r_14710) + 1.0));
{ double y_14745 = 0.0;
for (; (y_14745 < h4_14717); (y_14745 = (y_14745 + 1.0))) {
{
Value t2_14746 = Value(0.0);
{ double x_14747 = (-r_14710);
for (; (x_14747 < w_14716); (x_14747 = (x_14747 + 1.0))) {
{
if (((x_14747 + r_14710) < w_14716)) {
(void)(t2_14746 = ({ Value t24327 = t2_14746; add(t24327, element(A3_14718, (({ double t24326 = (y_14745 * w_14716); (t24326 + x_14747); }) + r_14710))); }));
}
if ((((x_14747 - r_14710) - 1.0) >= 0.0)) {
(void)(t2_14746 = Value(({ Value t24329 = t2_14746; (num(t24329) - num(element(A3_14718, ((({ double t24328 = (y_14745 * w_14716); (t24328 + x_14747); }) - r_14710) - 1.0)))); })));
}
if ((x_14747 >= 0.0)) {
(void)({ double t24332 = ({ double t24330 = (y_14745 * w_14716); (t24330 + x_14747); }); ({ const double t24331 = (num(t2_14746) * q2_14743); put(B12_14719, Value(t24332), Value(t24331)); t24331; }); });
}
}
} }
}
} }
Value t_14744 = ({ const Value t24333[] = {Value(w_14716)}; construct(global(NM(424), SITE(16057)), t24333, uint32_t(1)); });
{ double y_14748 = (-r_14710);
for (; (y_14748 < h4_14717); (y_14748 = (y_14748 + 1.0))) {
{
double a2_14749 = ((y_14748 + r_14710) * w_14716); double b_14750 = (((y_14748 - r_14710) - 1.0) * w_14716); double o_14751 = (y_14748 * w_14716);
if (((y_14748 + r_14710) < h4_14717)) {
{ double x_14752 = 0.0;
for (; (x_14752 < w_14716); (x_14752 = (x_14752 + 1.0))) {
(void)({ const Value t24336 = t_14744; const Value t24337 = Value(x_14752); const Value t24338 = element(t24336, t24337); const Value t24339 = add(t24338, element(B12_14719, (a2_14749 + x_14752))); put(t24336, t24337, t24339); t24339; });
} }
}
if ((((y_14748 - r_14710) - 1.0) >= 0.0)) {
{ double x_14753 = 0.0;
for (; (x_14753 < w_14716); (x_14753 = (x_14753 + 1.0))) {
(void)({ const Value t24341 = t_14744; const Value t24342 = Value(x_14753); const Value t24343 = element(t24341, t24342); const double t24344 = (num(t24343) - num(element(B12_14719, (b_14750 + x_14753)))); put(t24341, t24342, Value(t24344)); t24344; });
} }
}
if ((y_14748 >= 0.0)) {
{ double x_14754 = 0.0;
for (; (x_14754 < w_14716); (x_14754 = (x_14754 + 1.0))) {
(void)({ double t24347 = (o_14751 + x_14754); ({ const double t24346 = (num(element(t_14744, x_14754)) * q2_14743); put(A3_14718, Value(t24347), Value(t24346)); t24346; }); });
} }
}
}
} }
}
} }
}
{ double y_14755 = Jmax(0.0, (-Y02_14715));
for (; ((y_14755 < h4_14717) && ((y_14755 + Y02_14715) < H6_14704)); (y_14755 = (y_14755 + 1.0))) {
{ double x_14756 = Jmax(0.0, (-X02_14714));
for (; ((x_14756 < w_14716) && ((x_14756 + X02_14714) < W8_14703)); (x_14756 = (x_14756 + 1.0))) {
{
Value v_14757 = element(A3_14718, ({ double t24350 = (y_14755 * w_14716); (t24350 + x_14756); }));
if (less(v_14757, Value(0.002), 1)) {
{
double o_14758 = (({ double t24351 = ((y_14755 + Y02_14715) * W8_14703); (t24351 + x_14756); }) + X02_14714);
(void)({ const double t24353 = (1.0 - ({ double t24352 = (1.0 - num(element(to_14708, o_14758))); (t24352 * (1.0 - (num(get(f3_14702, NM(135), SITE(16058))) * num(v_14757)))); })); put(to_14708, Value(o_14758), Value(t24353)); t24353; });
}
}
}
} }
} }
return undefined;
}
// make6 40954
Value f1537(Value at14_14826, Value d_14817, Value p_14818, Value foot8_14819, double s2_14820, Value gloss_14822, Value key7_14823) { Globals& G = *now_; 
Value q2_14827 = null;
{ try {
(void)(q2_14827 = f1540(d_14817, p_14818, foot8_14819, s2_14820, gloss_14822));
}
 catch (Thrown& t24438) { (void)t24438; 
(void)(q2_14827 = null);
} }
if (truthy(q2_14827)) {
{
(void)({ Value t24441 = q2_14827; ({ const Value t24440 = (truthy(at14_14826) ? ({ const Value t24439 = global(NM(1028), SITE(16117)); invoke(t24439, NM(939), SITE(16118), nullptr, uint32_t(0)); }) : Value(0.0)); set(t24441, NM(53), t24440, SITE(16119)); t24440; }); });
(void)({ Value t24443 = q2_14827; ({ const double t24442 = (truthy(at14_14826) ? 0.0 : 1.0); set(t24443, NM(101), Value(t24442), SITE(16120)); t24442; }); });
}
}
(void)({ const Value t24444 = G.kept3_1241; ({ const Value t24445[] = {key7_14823, q2_14827}; invoke(t24444, NM(179), SITE(16121), t24445, uint32_t(2)); }); });
(void)call(G.room_1244, undefined, nullptr, uint32_t(0));
return q2_14827;
}
Value w1537(const Call& c) { (void)c; const Value d_14817 = c.fn->held_()[0]; const Value p_14818 = c.fn->held_()[1]; const Value foot8_14819 = c.fn->held_()[2]; const double s2_14820 = num(c.fn->held_()[3]); const Value gloss_14822 = c.fn->held_()[4]; const Value key7_14823 = c.fn->held_()[5]; return Value(f1537(c[0], d_14817, p_14818, foot8_14819, s2_14820, gloss_14822, key7_14823)); }
// of3 44694
Value f1626(Value k_15547, Value F6_15545) { 
return ({ const Value t25879 = ({ const Value t25877 = F6_15545; ({ const Value t25878[] = {Value(function(w1627, "", 1, {k_15547}, 2))}; invoke(t25877, NM(52), SITE(16955), t25878, uint32_t(1)); }); }); ({ const Value t25880[] = {Value(function(w1628, "", 1, {}, 2))}; invoke(t25879, NM(16), SITE(16956), t25880, uint32_t(1)); }); });
}
// range 46936
Value f1706(Value l_16163, Value r_16164, double x_16165, double foot8_16166, Value tall2_16167, double wa_16168, double n3_16169, Value lean5_16170, Value W8_16171, double steep2_16172) { Globals& G = *now_; if (missing(steep2_16172)) steep2_16172 = 0.0; 
(void)f1705(l_16163, r_16164, Value(x_16165), Value(foot8_16166), tall2_16167, wa_16168, add(({ const Value t27749[] = {Value(1.5), Value(2.6)}; call(r_16164, undefined, t27749, uint32_t(2)); }), Value(steep2_16172)), lean5_16170, undefined);
{ double i_16173 = 0.0;
for (; (i_16173 < n3_16169); (i_16173 = (i_16173 + 1.0))) {
{
double d_16174 = (less(call(r_16164, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_16175 = ({ Value t27752 = ({ const Value t27751[] = {Value(0.25), Value(0.82)}; call(r_16164, undefined, t27751, uint32_t(2)); }); (num(t27752) * (1.0 - (0.1 * i_16173))); }); double off3_16176 = (wa_16168 * num(({ const Value t27753[] = {Value(0.45), Value(1.25)}; call(r_16164, undefined, t27753, uint32_t(2)); })));
(void)({ Value t27759 = ({ const Value t27754[] = {Value((x_16165 + (d_16174 * off3_16176))), Value((num(W8_16171) * 0.14)), Value((num(W8_16171) * 0.86))}; call(G.clamp4_222, undefined, t27754, uint32_t(3)); }); double t27760 = ((num(tall2_16167) * k_16175) * (1.0 - ((0.35 * off3_16176) / wa_16168))); double t27761 = (wa_16168 * num(({ const Value t27755[] = {Value(0.32), Value(0.62)}; call(r_16164, undefined, t27755, uint32_t(2)); }))); Value t27762 = ({ const Value t27756[] = {Value(1.3), Value(2.4)}; call(r_16164, undefined, t27756, uint32_t(2)); }); double t27763 = (num(lean5_16170) * num(({ const Value t27757[] = {Value(0.6), Value(1.3)}; call(r_16164, undefined, t27757, uint32_t(2)); }))); f1705(l_16163, r_16164, t27759, Value(foot8_16166), Value(t27760), t27761, t27762, Value(t27763), ({ const Value t27758[] = {Value((-0.04)), Value(0.12)}; call(r_16164, undefined, t27758, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 52696
Value w1834(const Call& c) { (void)c;   const Value o_17362 = c.fn->held_()[0]; const Value c2_17363 = c.fn->held_()[1];  Value p_17500 = c[0]; Value x_17501 = c[1]; Value y_17502 = c[2]; Value k_17503 = c[3]; 
if (equal(get(p_17500, NM(135), SITE(19607)), TX(1742))) {
(void)f1832(p_17500, x_17501, y_17502, k_17503, true, o_17362, c2_17363);
}
return undefined;
}
// solid3 53159
Value f1876(Value z_17772, Value k_17773, double a2_17774, double W8_17775, Value on13_17776, double w_17777, Value parts4_17749, Value c2_17721, Value M7_17734, Value bare6_17747, Value Q2_17733, Value PX_17722, Value PY_17723, Value H6_17739, Value X02_17735, Value dX_17737, Value css12_17725, Value smear_17730, Value A_2_17748, Value mixc16_17726, Value WHITE32_17728, Value L3_17727, Value white2_17744) { Globals& G = *now_; if (missing(w_17777)) w_17777 = 1.0; 
for (Walk t30728(parts4_17749); t30728.next();) { Value q2_17778 = t30728.now();
{
if (equal(get(get(q2_17778, NM(135), SITE(19986)), NM(56), SITE(19987)), TX(28))) {
continue;
}
Value l_17779 = ({ Value t30729 = get(q2_17778, NM(95), SITE(19988)); f1875(w_17777, t30729, get(q2_17778, NM(96), SITE(19989)), smear_17730, A_2_17748); });
Value from3_17780 = get(q2_17778, NM(95), SITE(19990)); Box* any2_17781 = box(Value(false));
(void)({ const Value t30730 = c2_17721; invoke(t30730, NM(159), SITE(19991), nullptr, uint32_t(0)); });
for (Walk t30731(({ Arr* t30733 = array(2); spread(t30733, l_17779); t30733->push(listed({get(q2_17778, NM(96), SITE(19992)), get(q2_17778, NM(96), SITE(19993))})); Value{t30733}; })); t30731.next();) { const Value t30732 = listOf(t30731.now()); Value g0_17782 = element(t30732, 0.0); Value g1_17783 = element(t30732, 1.0);
{
if (less(g0_17782, add(from3_17780, Value(0.05)), 1)) {
{
Box* pen7_17784 = box(Value(false));
double i0_17786 = (std::floor(((num(from3_17780) - num(X02_17735)) / num(dX_17737))) + 1.0); double i1_17787 = (std::ceil(((num(g0_17782) - num(X02_17735)) / num(dX_17737))) - 1.0);
(void)({ Value t30735 = from3_17780; f1877(t30735, ({ const Value t30734[] = {Value((i0_17786 - 1.0)), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30734, uint32_t(3)); }), M7_17734, bare6_17747, on13_17776, Q2_17733, pen7_17784, z_17772, PX_17722, PY_17723, H6_17739, c2_17721, any2_17781); });
{ double i_17793 = i0_17786;
for (; (i_17793 <= i1_17787); (i_17793 = (i_17793 + 1.0))) {
(void)({ Value t30737 = add(X02_17735, Value((i_17793 * num(dX_17737)))); f1877(t30737, Value(i_17793), M7_17734, bare6_17747, on13_17776, Q2_17733, pen7_17784, z_17772, PX_17722, PY_17723, H6_17739, c2_17721, any2_17781); });
} }
(void)f1877(g0_17782, ({ const Value t30738[] = {Value((i1_17787 + 1.0)), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30738, uint32_t(3)); }), M7_17734, bare6_17747, on13_17776, Q2_17733, pen7_17784, z_17772, PX_17722, PY_17723, H6_17739, c2_17721, any2_17781);
}
}
(void)(from3_17780 = Value(Jmax(num(from3_17780), num(g1_17783))));
}
}
if (!truthy(any2_17781->v)) {
continue;
}
(void)({ const Value t30740 = ({ const Value t30739[] = {f1872(k_17773, mixc16_17726, WHITE32_17728, L3_17727, white2_17744), Value((a2_17774 * f1874(get(get(q2_17778, NM(135), SITE(19994)), NM(267), SITE(19995)))))}; call(css12_17725, undefined, t30739, uint32_t(2)); }); set(c2_17721, NM(158), t30740, SITE(19996)); t30740; });
(void)({ const double t30741 = W8_17775; set(c2_17721, NM(162), Value(t30741), SITE(19997)); t30741; });
(void)({ const Value t30742 = c2_17721; invoke(t30742, NM(163), SITE(19998), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53254
Value w1907(const Call& c) { (void)c;     Value q2_17869 = c[0]; 
return Value(less(get(q2_17869, NM(505), SITE(20046)), Value(0.3), 1));
}
// lightning 54913
Value f1972(Value world_18563, Value land_18564, Value time_18565, Value here3_18566) { 
double often_18567 = (({ Value t32075 = get(here3_18566, NM(1164), SITE(20640)); !equal(t32075, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_18566, NM(1164), SITE(20636)))) : ((less(get(here3_18566, NM(103), SITE(20638)), Value(0.75), 0) || less(get(here3_18566, NM(104), SITE(20639)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_18566, NM(103), SITE(20637))) - 0.55))));
if ((often_18567 <= 0.0)) {
return null;
}
double n3_18568 = std::floor((num(time_18565) / 11.0));
if (less(f1973(1300.0, world_18563, n3_18568), Value(often_18567), 1)) {
return null;
}
double u_18570 = ({ double t32076 = (num(time_18565) - (n3_18568 * 11.0)); (t32076 - (9.0 * num(f1973(1301.0, world_18563, n3_18568)))); });
if (((u_18570 < 0.0) || (u_18570 > 0.55))) {
return null;
}
double dist_18571 = (700.0 + (7000.0 * Jpow(num(f1973(1302.0, world_18563, n3_18568)), 1.4)));
if (!equal(get(land_18564, NM(1338), SITE(20641)), Value(n3_18568))) {
{
(void)({ const double t32077 = n3_18568; set(land_18564, NM(1338), Value(t32077), SITE(20642)); t32077; });
(void)({ const Value t32080 = ({ const Value t32079 = land_18564; Value t32078 = get(t32079, NM(1336), SITE(20643)); if (!truthy(t32078)) { t32078 = Value(array()); set(t32079, NM(1336), t32078, SITE(20644)); } t32078; }); ({ const Value t32081[] = {made(SHAPE(346), {TX(1760), Value(dist_18571), Value(((num(f1973(1303.0, world_18563, n3_18568)) * 1.6) - 0.8))})}; invoke(t32080, NM(2), SITE(20645), t32081, uint32_t(1)); }); });
}
}
return made(SHAPE(347), {f1973(1303.0, world_18563, n3_18568), Value(dist_18571), Value((std::exp(((-u_18570) * 7.0)) * (((u_18570 > 0.12) && (u_18570 < 0.2)) ? 0.25 : 1.0))), Value(n3_18568)});
}
// ocean 55437
bool f1989(Value world_18575, Box* s2_18596, Box* L3_18630, Box* here3_18601, Box* c2_18573, Box* yh_18606, Box* bot_18607, Value box10_18574, Box* w_18578, Box* sunEl_18613, Box* right_18608, Box* k_18593, Box* pale2_18667, Box* view10_18611, Box* f3_18594, Value st4_18576, Box* sky2_18612, Box* PX_18609, Box* PY_18610, Box* dz_18586, Box* time_18588, Box* WX_18631, Box* H0_18603, Box* carX_18604) { Globals& G = *now_; 
const Value t33708 = listOf(({ const Value t33706 = world_18575; ({ const Value t33707[] = {s2_18596->v}; invoke(t33706, NM(400), SITE(21783), t33707, uint32_t(1)); }); })); Value a2_18974 = element(t33708, 0.0); Value b_18975 = element(t33708, 1.0); Value t_18976 = element(t33708, 2.0);
Value W_2_18977 = get(get(world_18575, NM(78), SITE(21784)), NM(334), SITE(21785));
Value deep5_18978 = ({ const Value t33709[] = {get(L3_18630->v, NM(78), SITE(21786)), (truthy(W_2_18977) ? ({ const Value t33710[] = {({ const Value t33712 = ({ const Value t33711 = element(W_2_18977, a2_18974); truthy(t33711) ? t33711 : element(W_2_18977, b_18975); }); truthy(t33712) ? t33712 : element(W_2_18977, TX(2)); }), ({ const Value t33714 = ({ const Value t33713 = element(W_2_18977, b_18975); truthy(t33713) ? t33713 : element(W_2_18977, a2_18974); }); truthy(t33714) ? t33714 : element(W_2_18977, TX(2)); }), t_18976}; call(G.mixc2_1629, undefined, t33710, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t33715 = get(L3_18630->v, NM(263), SITE(21787)); (num(t33715) * (0.9 - (0.45 * num(get(here3_18601->v, NM(186), SITE(21788)))))); }))}; call(G.mixc2_1629, undefined, t33709, uint32_t(3)); });
{
Value a__18986 = ({ Value t33717; t33717 = ({ const Value t33719 = get(({ const Value t33718[] = {world_18575}; call(G.heavenOf_1440, undefined, t33718, uint32_t(1)); }), NM(90), SITE(21789)); if (t33719.none()) goto L33716; get(t33719, NM(95), SITE(21790)); }); L33716: t33717; }); double shut3_18987 = (truthy(a__18986) ? ({ Value t33722 = ({ const Value t33720[] = {get(here3_18601->v, NM(186), SITE(21791)), Value(0.5), Value(0.95)}; call(G.ease_225, undefined, t33720, uint32_t(3)); }); (num(t33722) * (1.0 - num(({ const Value t33721[] = {a__18986}; call(G.openOf_1411, undefined, t33721, uint32_t(1)); })))); }) : 0.0);
if ((shut3_18987 > 0.02)) {
(void)(deep5_18978 = ({ const Value t33723[] = {deep5_18978, ({ const Value t33724[] = {get(L3_18630->v, NM(78), SITE(21792)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_18630->v, NM(263), SITE(21793)))))}; call(G.mixc2_1629, undefined, t33724, uint32_t(3)); }), Value((0.72 * shut3_18987))}; call(G.mixc2_1629, undefined, t33723, uint32_t(3)); }));
}
}
Value g_18979 = ({ const Value t33725 = c2_18573->v; ({ const Value t33726[] = {Value(0.0), yh_18606->v, Value(0.0), bot_18607->v}; invoke(t33725, NM(265), SITE(21794), t33726, uint32_t(4)); }); });
(void)({ const Value t33727 = g_18979; ({ const Value t33728[] = {Value(0.0), ({ const Value t33729[] = {({ const Value t33730[] = {({ const Value t33731[] = {get(L3_18630->v, NM(274), SITE(21795)), get(L3_18630->v, NM(13), SITE(21796)), Value(0.3)}; call(G.mixc2_1629, undefined, t33731, uint32_t(3)); }), deep5_18978, Value((0.3 * num(get(L3_18630->v, NM(263), SITE(21797)))))}; call(G.mixc2_1629, undefined, t33730, uint32_t(3)); })}; call(G.css2_1628, undefined, t33729, uint32_t(1)); })}; invoke(t33727, NM(43), SITE(21798), t33728, uint32_t(2)); }); });
(void)({ const Value t33732 = g_18979; ({ const Value t33733[] = {Value(0.3), ({ const Value t33734[] = {({ const Value t33735[] = {get(L3_18630->v, NM(13), SITE(21799)), deep5_18978, Value((0.35 + (0.5 * num(get(L3_18630->v, NM(263), SITE(21800))))))}; call(G.mixc2_1629, undefined, t33735, uint32_t(3)); })}; call(G.css2_1628, undefined, t33734, uint32_t(1)); })}; invoke(t33732, NM(43), SITE(21801), t33733, uint32_t(2)); }); });
(void)({ const Value t33736 = g_18979; ({ const Value t33737[] = {Value(1.0), ({ const Value t33738[] = {({ const Value t33739[] = {({ const Value t33740[] = {get(L3_18630->v, NM(78), SITE(21802)), deep5_18978, get(L3_18630->v, NM(263), SITE(21803))}; call(G.mixc2_1629, undefined, t33740, uint32_t(3)); }), get(L3_18630->v, NM(78), SITE(21804)), Value(0.35)}; call(G.mixc2_1629, undefined, t33739, uint32_t(3)); })}; call(G.css2_1628, undefined, t33738, uint32_t(1)); })}; invoke(t33736, NM(43), SITE(21805), t33737, uint32_t(2)); }); });
(void)({ const Value t33741 = g_18979; set(c2_18573->v, NM(25), t33741, SITE(21806)); t33741; });
(void)({ const Value t33742 = c2_18573->v; ({ const Value t33743[] = {get(box10_18574, NM(7), SITE(21807)), yh_18606->v, w_18578->v, Value((num(bot_18607->v) - num(yh_18606->v)))}; invoke(t33742, NM(44), SITE(21808), t33743, uint32_t(4)); }); });
{
double q2_18988 = (0.74 * (1.0 - (0.6 * num(({ const Value t33744[] = {sunEl_18613->v, Value(4.0), Value(22.0)}; call(G.ease_225, undefined, t33744, uint32_t(3)); }))))); Value g2_18989 = ({ const Value t33745 = c2_18573->v; ({ const Value t33746[] = {get(box10_18574, NM(7), SITE(21809)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33745, NM(265), SITE(21810), t33746, uint32_t(4)); }); });
{ double i_18991 = 0.0;
for (; (i_18991 <= 4.0); (i_18991 = (i_18991 + 1.0))) {
(void)({ const Value t33748 = g2_18989; ({ const Value t33749[] = {Value((i_18991 / 4.0)), ({ const Value t33750[] = {({ const Value t33751[] = {({ const Value t33752 = L3_18630->v; ({ const Value t33753[] = {Value((i_18991 / 4.0))}; invoke(t33752, NM(348), SITE(21811), t33753, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(21812)), Value((0.3 - (0.16 * num(get(L3_18630->v, NM(619), SITE(21813))))))}; call(G.mixc2_1629, undefined, t33751, uint32_t(3)); }), Value((q2_18988 + (0.2 * num(get(L3_18630->v, NM(619), SITE(21814))))))}; call(G.css2_1628, undefined, t33750, uint32_t(2)); })}; invoke(t33748, NM(43), SITE(21815), t33749, uint32_t(2)); }); });
} }
(void)({ const Value t33754 = g2_18989; set(c2_18573->v, NM(25), t33754, SITE(21816)); t33754; });
double deepY_18990 = Jmin(num(bot_18607->v), num(add(yh_18606->v, Value(((26.0 * num(k_18593->v)) / 14.0)))));
(void)({ const double t33755 = 0.127; set(c2_18573->v, NM(45), Value(t33755), SITE(21817)); t33755; });
{ double e_18992 = 1.0;
for (; (e_18992 < 13.0); (e_18992 = (e_18992 + 1.0))) {
(void)({ const Value t33757 = c2_18573->v; ({ const Value t33758[] = {get(box10_18574, NM(7), SITE(21818)), yh_18606->v, w_18578->v, Value(((({ double t33759 = (deepY_18990 - num(yh_18606->v)); (t33759 * e_18992); }) / 12.0) * 1.15))}; invoke(t33757, NM(44), SITE(21819), t33758, uint32_t(4)); }); });
} }
(void)({ const double t33760 = 1.0; set(c2_18573->v, NM(45), Value(t33760), SITE(21820)); t33760; });
}
(void)({ Value t33763 = c2_18573->v; ({ const Value t33762 = ({ const Value t33761[] = {pale2_18667->v, Value(0.5)}; call(G.css2_1628, undefined, t33761, uint32_t(2)); }); set(t33763, NM(25), t33762, SITE(21821)); t33762; }); });
(void)({ const Value t33764 = c2_18573->v; ({ const Value t33765[] = {get(box10_18574, NM(7), SITE(21822)), Value((num(yh_18606->v) - 0.4)), w_18578->v, Value(0.8)}; invoke(t33764, NM(44), SITE(21823), t33765, uint32_t(4)); }); });
const Value t33768 = listOf(({ Value t33767 = get(sky2_18612->v, NM(262), SITE(21824)); f1990(t33767, (0.8 * num(({ const Value t33766[] = {sunEl_18613->v, Value((-0.6)), Value(1.0)}; call(G.ease_225, undefined, t33766, uint32_t(3)); }))), view10_18611, box10_18574, w_18578, f3_18594, st4_18576, here3_18601); })); Value gx_18981 = element(t33768, 0.0); Value on13_18982 = element(t33768, 1.0); const Value t33773 = listOf(({ Value t33772 = get(sky2_18612->v, NM(325), SITE(21825)); f1990(t33772, ({ double t33771 = ({ Value t33769 = get(get(sky2_18612->v, NM(325), SITE(21826)), NM(204), SITE(21827)); (num(t33769) * num(get(L3_18630->v, NM(326), SITE(21828)))); }); (t33771 * num(({ const Value t33770[] = {get(get(sky2_18612->v, NM(325), SITE(21829)), NM(324), SITE(21830)), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t33770, uint32_t(3)); }))); }), view10_18611, box10_18574, w_18578, f3_18594, st4_18576, here3_18601); })); Value gm_18983 = element(t33773, 0.0); Value om_18984 = element(t33773, 1.0); Value wave_18985 = ({ const Value t33774[] = {get(L3_18630->v, NM(48), SITE(21831)), G.WHITE8_1702, Value((0.25 + (0.3 * num(get(L3_18630->v, NM(263), SITE(21832))))))}; call(G.mixc2_1629, undefined, t33774, uint32_t(3)); });
if (((num(on13_18982) * num(get(L3_18630->v, NM(619), SITE(21833)))) > 0.02)) {
{
double R3_18996 = (num(w_18578->v) * 0.16); Value g3_18997 = ({ const Value t33775 = c2_18573->v; ({ const Value t33776[] = {Value((num(gx_18981) - R3_18996)), Value(0.0), add(gx_18981, Value(R3_18996)), Value(0.0)}; invoke(t33775, NM(265), SITE(21834), t33776, uint32_t(4)); }); });
for (Walk t33777(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t33777.next();) { const Value t33778 = listOf(t33777.now()); Value u_18998 = element(t33778, 0.0); Value q2_18999 = element(t33778, 1.0);
(void)({ const Value t33779 = g3_18997; ({ const Value t33780[] = {u_18998, ({ const Value t33781[] = {({ const Value t33782[] = {get(L3_18630->v, NM(231), SITE(21835)), G.WHITE8_1702, Value(0.2)}; call(G.mixc2_1629, undefined, t33782, uint32_t(3)); }), Value(({ double t33783 = ((0.55 * num(q2_18999)) * num(on13_18982)); (t33783 * num(get(L3_18630->v, NM(619), SITE(21836)))); }))}; call(G.css2_1628, undefined, t33781, uint32_t(2)); })}; invoke(t33779, NM(43), SITE(21837), t33780, uint32_t(2)); }); });
}
(void)({ const Value t33784 = g3_18997; set(c2_18573->v, NM(25), t33784, SITE(21838)); t33784; });
(void)({ const Value t33785 = c2_18573->v; ({ const Value t33786[] = {Value((num(gx_18981) - R3_18996)), yh_18606->v, Value((2.0 * R3_18996)), Value((num(bot_18607->v) - num(yh_18606->v)))}; invoke(t33785, NM(44), SITE(21839), t33786, uint32_t(4)); }); });
}
}
(void)({ Value t33788 = made(SHAPE(381), {c2_18573->v, box10_18574, right_18608->v, yh_18606->v}); f1719(t33788, ({ const Value t33787[] = {world_18575}; call(G.heavenOf_1440, undefined, t33787, uint32_t(1)); }), bot_18607->v); });
{
Value K_19000 = made(SHAPE(382), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, PX_18609->v, PY_18610->v, box10_18574, right_18608->v, s2_18596->v, f3_18594->v, dz_18586->v, time_18588->v, here3_18601->v, st4_18576, sky2_18612->v, view10_18611->v, sunEl_18613->v, world_18575}); double r_19001 = Jmax(0.14, num(({ const Value t33789[] = {K_19000}; call(G.roughOf_455, undefined, t33789, uint32_t(1)); })));
(void)({ const Value t33790 = c2_18573->v; invoke(t33790, NM(159), SITE(21840), nullptr, uint32_t(0)); });
(void)({ const Value t33791 = c2_18573->v; ({ const Value t33792[] = {get(box10_18574, NM(7), SITE(21841)), yh_18606->v, w_18578->v, Value((num(bot_18607->v) - num(yh_18606->v)))}; invoke(t33791, NM(214), SITE(21842), t33792, uint32_t(4)); }); });
(void)f178(K_19000, 0.8);
(void)({ const Value t33793[] = {K_19000, made(SHAPE(383), {(truthy(WX_18631->v) ? ({ const Value t33794 = get(WX_18631->v, NM(380), SITE(21843)); truthy(t33794) ? t33794 : Value(0.0); }) : Value(0.0)), ({ const Value t33795[] = {Value(({ double t33796 = (num(H0_18603->v) * num(f3_18594->v)); (t33796 / Jmax(4.0, (num(bot_18607->v) - num(yh_18606->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_222, undefined, t33795, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_19001), (truthy(W_2_18977) ? ({ const Value t33799 = ({ const Value t33798 = ({ const Value t33797 = element(W_2_18977, a2_18974); truthy(t33797) ? t33797 : element(W_2_18977, b_18975); }); truthy(t33798) ? t33798 : element(W_2_18977, TX(2)); }); truthy(t33799) ? t33799 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5950, undefined, t33793, uint32_t(2)); });
}
if ((less(get(L3_18630->v, NM(203), SITE(21844)), Value(0.95), 0) && less(get(here3_18601->v, NM(186), SITE(21845)), Value(0.97), 0))) {
{ double i_19002 = 0.0;
for (; (i_19002 < 2.0); (i_19002 = (i_19002 + 1.0))) {
{
double z_19003 = (900.0 + (1500.0 * num(({ const Value t33801[] = {get(world_18575, NM(106), SITE(21846)), Value(870.0), Value(i_19002)}; call(G.hash_226, undefined, t33801, uint32_t(3)); })))); double gap3_19004 = (z_19003 * 1.9); double sway2_19005 = (60.0 + (0.35 * gap3_19004));
{ double n3_19006 = std::floor((((num(s2_18596->v) - (({ double t33803 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21847)))) + 30.0); (t33803 * num(add(Value(z_19003), dz_18586->v))); }) / num(f3_18594->v))) - sway2_19005) / gap3_19004));
for (; ({ double t33805 = n3_19006; (t33805 <= std::ceil((num(add(add(s2_18596->v, Value((({ double t33804 = ((num(right_18608->v) - num(carX_18604->v)) + 30.0); (t33804 * num(add(Value(z_19003), dz_18586->v))); }) / num(f3_18594->v)))), Value(sway2_19005))) / gap3_19004))); }); (n3_19006 = (n3_19006 + 1.0))) {
{
Value X_19007 = f2216(Value(({ double t33809 = (({ double t33807 = n3_19006; (t33807 + ((num(({ const Value t33806[] = {get(world_18575, NM(106), SITE(21848)), Value((871.0 + i_19002)), Value(n3_19006)}; call(G.hash_226, undefined, t33806, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_19004); (t33809 + (std::sin(({ double t33808 = (num(time_18588->v) * 0.02); (t33808 + i_19002); })) * 60.0)); })), Value(z_19003), carX_18604, s2_18596, f3_18594, dz_18586); double y_19008 = num(add(yh_18606->v, Value(({ double t33810 = (num(H0_18603->v) * num(f3_18594->v)); (t33810 / num(add(Value(z_19003), dz_18586->v))); })))); double q2_19009 = Jmax(4.5, ({ double t33811 = (11.0 * num(f3_18594->v)); (t33811 / num(add(Value(z_19003), dz_18586->v))); }));
if ((less(({ const Value t33812[] = {get(world_18575, NM(106), SITE(21849)), Value((873.0 + i_19002)), Value(n3_19006)}; call(G.hash_226, undefined, t33812, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_19008), bot_18607->v, 1))) {
continue;
}
double sail2_19010 = ({ double t33815 = (0.9 * (1.0 - num(({ const Value t33813[] = {get(L3_18630->v, NM(203), SITE(21850)), Value(0.5), Value(0.95)}; call(G.ease_225, undefined, t33813, uint32_t(3)); })))); (t33815 * (1.0 - num(({ const Value t33814[] = {get(here3_18601->v, NM(186), SITE(21851)), Value(0.85), Value(0.97)}; call(G.ease_225, undefined, t33814, uint32_t(3)); })))); });
(void)({ Value t33821 = c2_18573->v; ({ const Value t33820 = ({ const Value t33816[] = {({ const Value t33817[] = {({ const Value t33818 = L3_18630->v; ({ const Value t33819[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t33818, NM(204), SITE(21852), t33819, uint32_t(1)); }); }), G.WHITE8_1702, Value((0.3 * num(get(L3_18630->v, NM(263), SITE(21853)))))}; call(G.mixc2_1629, undefined, t33817, uint32_t(3)); }), Value(sail2_19010)}; call(G.css2_1628, undefined, t33816, uint32_t(2)); }); set(t33821, NM(25), t33820, SITE(21854)); t33820; }); });
(void)({ const Value t33822 = c2_18573->v; invoke(t33822, NM(159), SITE(21855), nullptr, uint32_t(0)); });
(void)({ const Value t33823 = c2_18573->v; ({ const Value t33824[] = {X_19007, Value((y_19008 - 1.0))}; invoke(t33823, NM(166), SITE(21856), t33824, uint32_t(2)); }); });
(void)({ const Value t33825 = c2_18573->v; ({ const Value t33826[] = {X_19007, Value((y_19008 - (q2_19009 * 1.5)))}; invoke(t33825, NM(165), SITE(21857), t33826, uint32_t(2)); }); });
(void)({ const Value t33827 = c2_18573->v; ({ const Value t33828[] = {add(X_19007, Value((q2_19009 * 0.62))), Value((y_19008 - 1.0))}; invoke(t33827, NM(165), SITE(21858), t33828, uint32_t(2)); }); });
(void)({ const Value t33829 = c2_18573->v; ({ const Value t33830[] = {Value((num(X_19007) - 0.8)), Value((y_19008 - 1.0))}; invoke(t33829, NM(166), SITE(21859), t33830, uint32_t(2)); }); });
(void)({ const Value t33831 = c2_18573->v; ({ const Value t33832[] = {Value((num(X_19007) - 0.8)), Value((y_19008 - (q2_19009 * 1.2)))}; invoke(t33831, NM(165), SITE(21860), t33832, uint32_t(2)); }); });
(void)({ const Value t33833 = c2_18573->v; ({ const Value t33834[] = {Value((num(X_19007) - (q2_19009 * 0.4))), Value((y_19008 - 1.0))}; invoke(t33833, NM(165), SITE(21861), t33834, uint32_t(2)); }); });
(void)({ const Value t33835 = c2_18573->v; invoke(t33835, NM(161), SITE(21862), nullptr, uint32_t(0)); });
(void)({ Value t33838 = c2_18573->v; ({ const Value t33837 = ({ const Value t33836[] = {get(L3_18630->v, NM(78), SITE(21863)), Value((sail2_19010 / 0.9))}; call(G.css2_1628, undefined, t33836, uint32_t(2)); }); set(t33838, NM(25), t33837, SITE(21864)); t33837; }); });
(void)({ const Value t33839 = c2_18573->v; ({ const Value t33840[] = {Value((num(X_19007) - (q2_19009 * 0.5))), Value((y_19008 - 1.0)), Value((q2_19009 * 1.15)), Value(1.3)}; invoke(t33839, NM(44), SITE(21865), t33840, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// function 57910
Value w2139(const Call& c) { (void)c;   const Value z__20100 = c.fn->held_()[0];   
return z__20100;
}
// mountain 57975
Value f2146(Value t_20139, Value world_18575, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* c2_18573, Box* PX_18609, Box* bot_18607, Box* ground5_18665, Box* PY_18610, Box* s2_18596, Box* pale2_18667, Box* v_18583, Box* smear_18673, Box* k_18593, Box* carX_18604, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* now4_18654, Box* RG_18587, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* doy_18619) { Globals& G = *now_; 
double TZ2_20140 = 29.0;
Value a2_20141 = get(t_20139, NM(77), SITE(23656)); Value b_20142 = get(t_20139, NM(75), SITE(23657)); double xa_20144 = Jmax(num(X02_18707->v), (num(a2_20141) - 8.0)); double xb_20145 = Jmin(num(X12_18708->v), num(add(b_20142, Value(8.0))));
if ((xb_20145 <= xa_20144)) {
return undefined;
}
double n3_20146 = Jmax(2.0, std::ceil(((xb_20145 - xa_20144) / 2.5)));
Value top2_20147 = f2145(t_20139, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603); Value stone2_20148 = ({ const Value t36965[] = {({ const Value t36966 = L3_18630->v; ({ const Value t36967[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t36966, NM(267), SITE(23658), t36967, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.62)}; call(G.mixc2_1629, undefined, t36965, uint32_t(3)); }); Value rock4_20149 = ({ const Value t36968[] = {stone2_20148}; call(G.css2_1628, undefined, t36968, uint32_t(1)); });
(void)({ const Value t36969 = c2_18573->v; invoke(t36969, NM(159), SITE(23659), nullptr, uint32_t(0)); });
(void)({ const Value t36970 = top2_20147; ({ const Value t36971[] = {Value(function(w2148, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t36970, NM(21), SITE(23660), t36971, uint32_t(1)); }); });
(void)({ const Value t36972 = c2_18573->v; ({ const Value t36973[] = {f2216(Value(xb_20145), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t36972, NM(165), SITE(23661), t36973, uint32_t(2)); }); });
(void)({ const Value t36974 = c2_18573->v; ({ const Value t36975[] = {f2216(Value(xa_20144), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t36974, NM(165), SITE(23662), t36975, uint32_t(2)); }); });
(void)({ const Value t36976 = c2_18573->v; invoke(t36976, NM(164), SITE(23663), nullptr, uint32_t(0)); });
(void)({ const Value t36977 = rock4_20149; set(c2_18573->v, NM(25), t36977, SITE(23664)); t36977; });
(void)({ const Value t36978[] = {Value(function(w2149, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.row_437, undefined, t36978, uint32_t(1)); });
(void)({ Value t36982 = c2_18573->v; ({ const Value t36981 = ({ const Value t36979[] = {({ const Value t36980[] = {stone2_20148, ground5_18665->v, Value(0.35)}; call(G.mixc2_1629, undefined, t36980, uint32_t(3)); }), Value(0.5)}; call(G.css2_1628, undefined, t36979, uint32_t(2)); }); set(t36982, NM(158), t36981, SITE(23665)); t36981; }); });
(void)({ const double t36983 = 1.2; set(c2_18573->v, NM(162), Value(t36983), SITE(23666)); t36983; });
(void)({ const Value t36984 = c2_18573->v; invoke(t36984, NM(159), SITE(23667), nullptr, uint32_t(0)); });
(void)({ const Value t36985 = top2_20147; ({ const Value t36986[] = {Value(function(w2150, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t36985, NM(21), SITE(23668), t36986, uint32_t(1)); }); });
(void)({ const Value t36987 = c2_18573->v; invoke(t36987, NM(163), SITE(23669), nullptr, uint32_t(0)); });
(void)({ const Value t36988 = c2_18573->v; invoke(t36988, NM(31), SITE(23670), nullptr, uint32_t(0)); });
(void)({ const Value t36989 = c2_18573->v; invoke(t36989, NM(159), SITE(23671), nullptr, uint32_t(0)); });
(void)({ const Value t36990 = top2_20147; ({ const Value t36991[] = {Value(function(w2151, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t36990, NM(21), SITE(23672), t36991, uint32_t(1)); }); });
(void)({ const Value t36992 = c2_18573->v; ({ const Value t36993[] = {f2216(Value(xb_20145), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t36992, NM(165), SITE(23673), t36993, uint32_t(2)); }); });
(void)({ const Value t36994 = c2_18573->v; ({ const Value t36995[] = {f2216(Value(xa_20144), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t36994, NM(165), SITE(23674), t36995, uint32_t(2)); }); });
(void)({ const Value t36996 = c2_18573->v; invoke(t36996, NM(164), SITE(23675), nullptr, uint32_t(0)); });
(void)({ const Value t36997 = c2_18573->v; invoke(t36997, NM(290), SITE(23676), nullptr, uint32_t(0)); });

double y02_20152 = (std::floor(((({ double t36998 = (num(f2147(s2_18596->v, world_18575)) - 4.0); (t36998 - f2153(s2_18596->v, world_18575, a2_20141)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t36999 = c2_18573->v; invoke(t36999, NM(159), SITE(23677), nullptr, uint32_t(0)); });
{ double y_20170 = (y02_20152 - 1.0);
for (; (y_20170 < (y02_20152 + 22.0)); (y_20170 = (y_20170 + 1.0))) {
{
if (less(({ const Value t37001[] = {get(world_18575, NM(106), SITE(23678)), Value(688.0), Value(y_20170)}; call(G.hash_226, undefined, t37001, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_20171 = 0.0;
for (; (i_20171 <= n3_20146); (i_20171 = (i_20171 + 1.0))) {
{
double X_20172 = (xa_20144 + (((xb_20145 - xa_20144) * i_20171) / n3_20146));
(void)({ const Value t37003 = c2_18573->v; const Value t37004 = element(t37003, (truthy(i_20171) ? TX(102) : TX(103))); ({ const Value t37005[] = {f2216(Value(X_20172), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2152(y_20170, X_20172, PY_18610, world_18575, TZ2_20140, a2_20141, yh_18606, H0_18603, f3_18594, dz_18586))}; call(t37004, t37003, t37005, uint32_t(2)); }); });
}
} }
{ double i_20173 = n3_20146;
for (; (i_20173 >= 0.0); (i_20173 = (i_20173 - 1.0))) {
{
double X_20174 = (xa_20144 + (((xb_20145 - xa_20144) * i_20173) / n3_20146));
(void)({ const Value t37007 = c2_18573->v; ({ const Value t37008[] = {f2216(Value(X_20174), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2152(({ double t37010 = (y_20170 + 0.35); (t37010 + (0.6 * num(({ const Value t37009[] = {get(world_18575, NM(106), SITE(23679)), Value(689.0), Value(y_20170)}; call(G.hash_226, undefined, t37009, uint32_t(3)); })))); }), X_20174, PY_18610, world_18575, TZ2_20140, a2_20141, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t37007, NM(165), SITE(23680), t37008, uint32_t(2)); }); });
}
} }
(void)({ const Value t37011 = c2_18573->v; invoke(t37011, NM(164), SITE(23681), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t37015 = c2_18573->v; ({ const Value t37014 = ({ const Value t37012[] = {({ const Value t37013[] = {stone2_20148, pale2_18667->v, Value(0.17)}; call(G.mixc2_1629, undefined, t37013, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t37012, uint32_t(2)); }); set(t37015, NM(25), t37014, SITE(23682)); t37014; }); });
(void)({ const Value t37016 = c2_18573->v; invoke(t37016, NM(161), SITE(23683), nullptr, uint32_t(0)); });
(void)({ Value t37021 = c2_18573->v; ({ const Value t37020 = ({ const Value t37017[] = {({ const Value t37018[] = {get(L3_18630->v, NM(48), SITE(23684)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1629, undefined, t37018, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t37019[] = {Value((num(v_18583->v) / 90.0))}; call(G.clamp4_222, undefined, t37019, uint32_t(1)); }))))))}; call(G.css2_1628, undefined, t37017, uint32_t(2)); }); set(t37021, NM(158), t37020, SITE(23685)); t37020; }); });
(void)({ const double t37022 = 0.7; set(c2_18573->v, NM(162), Value(t37022), SITE(23686)); t37022; });
(void)({ const Value t37023 = c2_18573->v; invoke(t37023, NM(159), SITE(23687), nullptr, uint32_t(0)); });
{ double y_20175 = (-3.0);
for (; (y_20175 < 8.0); (y_20175 = (y_20175 + 1.0))) {
{
bool pen7_20176 = false;
{ double i_20177 = 0.0;
for (; (i_20177 <= n3_20146); (i_20177 = (i_20177 + 1.0))) {
{
double X_20178 = (xa_20144 + (((xb_20145 - xa_20144) * i_20177) / n3_20146)); Value H6_20179 = ({ Value t37029 = ({ Value t37028 = ({ Value t37026 = add(f2147(s2_18596->v, world_18575), Value(9.0)); add(t37026, Value((y_20175 * 4.6))); }); add(t37028, Value((3.4 * num(({ const Value t37027[] = {get(world_18575, NM(106), SITE(23688)), Value((680.0 + y_20175)), Value((X_20178 / 46.0))}; call(G.noise_227, undefined, t37027, uint32_t(3)); }))))); }); add(t37029, Value((0.06 * (X_20178 - num(s2_18596->v))))); });
if (less(({ const Value t37030[] = {get(world_18575, NM(106), SITE(23689)), Value((690.0 + y_20175)), Value((X_20178 / 26.0))}; call(G.noise_227, undefined, t37030, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_20176 = false);
continue;
}
}
Value p_20180 = listed({f2216(Value(X_20178), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(H6_20179, Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586))});
if (pen7_20176) { (void)({ const Value t37031 = c2_18573->v; ({ Arr* t37032 = array(1); spread(t37032, p_20180); const Value t37032r = invoke(t37031, NM(165), SITE(23690), t37032->a, uint32_t(t37032->n)); keep(t37032); t37032r; }); });
 } else { (void)({ const Value t37033 = c2_18573->v; ({ Arr* t37034 = array(1); spread(t37034, p_20180); const Value t37034r = invoke(t37033, NM(166), SITE(23691), t37034->a, uint32_t(t37034->n)); keep(t37034); t37034r; }); });
 }
(void)(pen7_20176 = true);
}
} }
}
} }
(void)({ const Value t37035 = c2_18573->v; invoke(t37035, NM(163), SITE(23692), nullptr, uint32_t(0)); });
(void)({ const Value t37036 = c2_18573->v; invoke(t37036, NM(38), SITE(23693), nullptr, uint32_t(0)); });
double ia_20153 = Jmax(num(a2_20141), num(X02_18707->v)); double ib_20154 = Jmin(num(b_20142), num(X12_18708->v));
if ((ib_20154 <= ia_20153)) {
return undefined;
}
double q2_20155 = Jmax(2.0, std::ceil(((ib_20154 - ia_20153) / 4.0))); double roof4_20156 = 6.2;
(void)({ const Value t37037 = c2_18573->v; invoke(t37037, NM(159), SITE(23694), nullptr, uint32_t(0)); });
{ double i_20181 = 0.0;
for (; (i_20181 <= q2_20155); (i_20181 = (i_20181 + 1.0))) {
{
double X_20182 = (ia_20153 + (((ib_20154 - ia_20153) * i_20181) / q2_20155));
(void)({ const Value t37039 = c2_18573->v; ({ const Value t37040[] = {f2216(Value(X_20182), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(({ const Value t37041 = world_18575; ({ const Value t37042[] = {Value(X_20182)}; invoke(t37041, NM(40), SITE(23695), t37042, uint32_t(1)); }); }), Value(roof4_20156)), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t37039, NM(165), SITE(23696), t37040, uint32_t(2)); }); });
}
} }
{ double i_20183 = q2_20155;
for (; (i_20183 >= 0.0); (i_20183 = (i_20183 - 1.0))) {
{
double X_20184 = (ia_20153 + (((ib_20154 - ia_20153) * i_20183) / q2_20155));
(void)({ const Value t37044 = c2_18573->v; ({ const Value t37045[] = {f2216(Value(X_20184), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(Value((num(({ const Value t37046 = world_18575; ({ const Value t37047[] = {Value(X_20184)}; invoke(t37046, NM(40), SITE(23697), t37047, uint32_t(1)); }); })) - 0.4)), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t37044, NM(165), SITE(23698), t37045, uint32_t(2)); }); });
}
} }
(void)({ const Value t37048 = c2_18573->v; invoke(t37048, NM(164), SITE(23699), nullptr, uint32_t(0)); });
Value warm15_20157 = ((Jmod(num(get(t_20139, NM(58), SITE(23700))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t37052 = c2_18573->v; ({ const Value t37051 = ({ const Value t37049[] = {({ const Value t37050[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm15_20157, Value(0.13)}; call(G.mixc2_1629, undefined, t37050, uint32_t(3)); })}; call(G.css2_1628, undefined, t37049, uint32_t(1)); }); set(t37052, NM(25), t37051, SITE(23701)); t37051; }); });
(void)({ const Value t37053 = c2_18573->v; invoke(t37053, NM(161), SITE(23702), nullptr, uint32_t(0)); });
(void)({ Value t37057 = c2_18573->v; ({ const Value t37056 = ({ const Value t37054[] = {({ const Value t37055[] = {get(L3_18630->v, NM(48), SITE(23703)), warm15_20157, Value(0.3)}; call(G.mixc2_1629, undefined, t37055, uint32_t(3)); }), Value(0.9)}; call(G.css2_1628, undefined, t37054, uint32_t(2)); }); set(t37057, NM(158), t37056, SITE(23704)); t37056; }); });
(void)({ const double t37058 = 1.0; set(c2_18573->v, NM(162), Value(t37058), SITE(23705)); t37058; });
(void)({ const Value t37059 = c2_18573->v; invoke(t37059, NM(163), SITE(23706), nullptr, uint32_t(0)); });
{
Value K_20185 = ({ const Value t37060[] = {world_18575, t_20139}; call(G.kitOf2_298, undefined, t37060, uint32_t(2)); }); double still12_20186 = (1.0 / (1.0 + Jpow((num(v_18583->v) / 22.0), 2.0)));
if (truthy(get(K_20185, NM(1021), SITE(23707)))) {
(void)f2155(0.95, 2.6, ({ const Value t37061[] = {get(K_20185, NM(1021), SITE(23708)), warm15_20157, Value(0.35)}; call(G.mixc2_1629, undefined, t37061, uint32_t(3)); }), 0.17, c2_18573, q2_20155, ia_20153, ib_20154, PX_18609, TZ2_20140, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603);
}
(void)f2155(0.0, 0.95, G.BLACK7_1705, 0.22, c2_18573, q2_20155, ia_20153, ib_20154, PX_18609, TZ2_20140, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603);
if (truthy(get(K_20185, NM(48), SITE(23709)))) {
(void)f2155(0.95, 1.12, get(K_20185, NM(48), SITE(23710)), 0.3, c2_18573, q2_20155, ia_20153, ib_20154, PX_18609, TZ2_20140, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603);
}
(void)f2155(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_18573, q2_20155, ia_20153, ib_20154, PX_18609, TZ2_20140, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603);
{ double n4_20208 = Jmax(1.0, std::ceil(({ double t37063 = (ia_20153 - num(a2_20141)); (t37063 / num(get(K_20185, NM(293), SITE(23711)))); })));
for (; less(add(a2_20141, Value(({ double t37064 = n4_20208; (t37064 * num(get(K_20185, NM(293), SITE(23712)))); }))), Value(ib_20154), 0); (n4_20208 = (n4_20208 + 1.0))) {
{
Value X_20209 = add(a2_20141, Value(({ double t37065 = n4_20208; (t37065 * num(get(K_20185, NM(293), SITE(23713)))); })));
(void)({ Value t37066 = add(X_20209, Value(0.16)); f2156(X_20209, t37066, 0.0, Value(roof4_20156), G.BLACK7_1705, (0.55 * (0.35 + (0.65 * still12_20186))), PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
if (truthy(double(i32(n4_20208) & i32(1.0)))) {
(void)({ double t37067 = Jmin(ib_20154, num(add(X_20209, get(K_20185, NM(293), SITE(23714))))); f2156(X_20209, Value(t37067), 0.95, Value(2.6), G.BLACK7_1705, 0.07, PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
}
}
} }
for (Walk t37068(f26(world_18575, t_20139, (ia_20153 - 3.0), (ib_20154 + 3.0), K_20185)); t37068.next();) { Value g_20210 = t37068.now();
{
if (less(get(g_20210, NM(84), SITE(23715)), Value(0.0), 1)) {
continue;
}
Value N8_20211 = ({ const Value t37069[] = {g_20210}; call(G.niche_300, undefined, t37069, uint32_t(1)); });
if (truthy(N8_20211)) {
{
bool green4_20212 = equal(get(g_20210, NM(85), SITE(23716)), TX(49));
(void)({ double t37072 = ({ Value t37070 = get(g_20210, NM(83), SITE(23717)); (num(t37070) - num(get(N8_20211, NM(345), SITE(23718)))); }); Value t37073 = ({ Value t37071 = get(g_20210, NM(83), SITE(23719)); add(t37071, get(N8_20211, NM(345), SITE(23720))); }); Value t37074 = get(N8_20211, NM(428), SITE(23721)); f2156(Value(t37072), t37073, 0.15, t37074, (green4_20212 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
(void)({ double t37075 = (num(get(g_20210, NM(83), SITE(23722))) - (green4_20212 ? 0.6 : 0.9)); Value t37076 = add(get(g_20210, NM(83), SITE(23723)), Value((green4_20212 ? 0.6 : 0.0))); f2156(Value(t37075), t37076, (green4_20212 ? 0.15 : 0.9), Value((green4_20212 ? 2.15 : 1.95)), (green4_20212 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_20185, NM(1451), SITE(23724))), 0.95, PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
(void)({ double t37077 = (num(get(g_20210, NM(83), SITE(23725))) - 0.8); Value t37078 = add(get(g_20210, NM(83), SITE(23726)), Value(0.8)); f2156(Value(t37077), t37078, 2.7, Value(3.3), (green4_20212 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
if (((still12_20186 > 0.3) && less(k_18593->v, Value(6.0), 1))) {
{
Value G16_20213 = ({ const Value t37079[] = {(green4_20212 ? get(K_20185, NM(379), SITE(23727)) : get(K_20185, NM(1452), SITE(23728)))}; call(G.strokes_303, undefined, t37079, uint32_t(1)); }); double z_20214 = (0.38 * num(k_18593->v)); double x02_20215 = ({ Value t37080 = f2216(get(g_20210, NM(83), SITE(23729)), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37080) - ((num(get(G16_20213, NM(4), SITE(23730))) * z_20214) / 2.0)); }); double y03_20216 = ({ double t37081 = f2217(f2154(get(g_20210, NM(83), SITE(23731)), world_18575), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586); (t37081 - (2.81 * num(k_18593->v))); });
(void)({ Value t37084 = c2_18573->v; ({ const Value t37083 = ({ const Value t37082[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_20186 - 0.3) / 0.7))}; call(G.css2_1628, undefined, t37082, uint32_t(2)); }); set(t37084, NM(158), t37083, SITE(23732)); t37083; }); });
(void)({ const Value t37085 = TX(666); set(c2_18573->v, NM(157), t37085, SITE(23733)); t37085; });
for (Walk t37086(get(G16_20213, NM(183), SITE(23734))); t37086.next();) { const Value t37087 = listOf(t37086.now()); Value ax2_20217 = element(t37087, 0.0); Value ay2_20218 = element(t37087, 1.0); Value bx2_20219 = element(t37087, 2.0); Value by3_20220 = element(t37087, 3.0); Value th2_20221 = element(t37087, 4.0);
{
(void)({ Value t37089 = c2_18573->v; ({ const double t37088 = Jmax(0.6, (num(th2_20221) * z_20214)); set(t37089, NM(162), Value(t37088), SITE(23735)); t37088; }); });
(void)({ const Value t37090 = c2_18573->v; invoke(t37090, NM(159), SITE(23736), nullptr, uint32_t(0)); });
(void)({ const Value t37091 = c2_18573->v; ({ const Value t37092[] = {Value((x02_20215 + (num(ax2_20217) * z_20214))), Value((y03_20216 - (num(ay2_20218) * z_20214)))}; invoke(t37091, NM(166), SITE(23737), t37092, uint32_t(2)); }); });
(void)({ const Value t37093 = c2_18573->v; ({ const Value t37094[] = {Value((x02_20215 + (num(bx2_20219) * z_20214))), Value((y03_20216 - (num(by3_20220) * z_20214)))}; invoke(t37093, NM(165), SITE(23738), t37094, uint32_t(2)); }); });
(void)({ const Value t37095 = c2_18573->v; invoke(t37095, NM(163), SITE(23739), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t37096 = (num(get(g_20210, NM(83), SITE(23740))) - 0.5); Value t37097 = add(get(g_20210, NM(83), SITE(23741)), Value(0.5)); f2156(Value(t37096), t37097, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
if (truthy(get(K_20185, NM(257), SITE(23742)))) {
(void)({ double t37098 = (num(get(g_20210, NM(83), SITE(23743))) - 0.12); Value t37099 = add(get(g_20210, NM(83), SITE(23744)), Value(0.12)); f2156(Value(t37098), t37099, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
}
}
}
}
}
if (truthy(get(K_20185, NM(1453), SITE(23745)))) {
{ double n4_20222 = Jmax(1.0, std::ceil(({ double t37101 = (ia_20153 - num(a2_20141)); (t37101 / num(get(K_20185, NM(1453), SITE(23746)))); })));
for (; less(add(a2_20141, Value(({ double t37102 = n4_20222; (t37102 * num(get(K_20185, NM(1453), SITE(23747)))); }))), Value(ib_20154), 0); (n4_20222 = (n4_20222 + 1.0))) {
(void)({ Value t37105 = add(a2_20141, Value(({ double t37103 = n4_20222; (t37103 * num(get(K_20185, NM(1453), SITE(23748)))); }))); Value t37106 = add(add(a2_20141, Value(({ double t37104 = n4_20222; (t37104 * num(get(K_20185, NM(1453), SITE(23749)))); }))), Value(0.22)); f2156(t37105, t37106, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
} }
}
if (truthy(get(K_20185, NM(1454), SITE(23750)))) {
{ double n4_20223 = Jmax(0.0, std::ceil((({ double t37108 = (ia_20153 - num(a2_20141)); (t37108 / num(get(K_20185, NM(1454), SITE(23751)))); }) - 0.5)));
for (; less(add(add(a2_20141, Value(({ double t37109 = (n4_20223 + 0.5); (t37109 * num(get(K_20185, NM(1454), SITE(23752)))); }))), Value(4.0)), Value(ib_20154), 0); (n4_20223 = (n4_20223 + 1.0))) {
{
Value X_20224 = add(a2_20141, Value(({ double t37110 = (n4_20223 + 0.5); (t37110 * num(get(K_20185, NM(1454), SITE(23753)))); })));
if (less(add(X_20224, Value(40.0)), b_20142, 1)) {
continue;
}
(void)({ Value t37111 = add(X_20224, Value(3.8)); f2156(X_20224, t37111, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
(void)({ Value t37112 = add(X_20224, Value(0.3)); Value t37113 = add(X_20224, Value(3.5)); f2156(t37112, t37113, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_18609, TZ2_20140, smear_18673, k_18593, PY_18610, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603); });
}
} }
}
}
double calm2_20158 = (1.0 / (1.0 + Jpow((num(v_18583->v) / 14.0), 2.0))); double gap3_20159 = 12.0;
(void)({ Value t37116 = c2_18573->v; ({ const Value t37115 = ({ const Value t37114[] = {warm15_20157, Value((0.9 - (0.35 * (1.0 - calm2_20158))))}; call(G.css2_1628, undefined, t37114, uint32_t(2)); }); set(t37116, NM(25), t37115, SITE(23754)); t37115; }); });
(void)({ Value t37119 = c2_18573->v; ({ const Value t37118 = ({ const Value t37117[] = {warm15_20157, Value(((0.16 * calm2_20158) + 0.02))}; call(G.css2_1628, undefined, t37117, uint32_t(2)); }); set(t37119, NM(158), t37118, SITE(23755)); t37118; }); });
{ double X_20225 = (std::ceil((ia_20153 / gap3_20159)) * gap3_20159);
for (; (X_20225 < ib_20154); (void)(X_20225 = (X_20225 + gap3_20159))) {
{
Value x_20226 = f2216(Value(X_20225), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); double y_20227 = f2217(Value((num(add(({ const Value t37121 = world_18575; ({ const Value t37122[] = {Value(X_20225)}; invoke(t37121, NM(40), SITE(23756), t37122, uint32_t(1)); }); }), Value(roof4_20156))) - 0.7)), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586); double W8_20228 = ({ double t37124 = (gap3_20159 * num(k_18593->v)); Jmin(t37124, ({ double t37123 = ((2.2 * num(k_18593->v)) * 0.5); (t37123 + ((num(smear_18673->v) * num(k_18593->v)) * 2.2)); })); });
(void)({ Value t37126 = c2_18573->v; ({ const double t37125 = (1.0 / (1.0 + ((W8_20228 / ((9.0 * num(k_18593->v)) / 6.0)) * 0.35))); set(t37126, NM(45), Value(t37125), SITE(23757)); t37125; }); });
(void)({ const Value t37127 = c2_18573->v; ({ const Value t37128[] = {Value((num(x_20226) - (W8_20228 / 2.0))), Value(y_20227), Value(W8_20228), Value(1.4)}; invoke(t37127, NM(44), SITE(23758), t37128, uint32_t(4)); }); });
(void)({ const double t37129 = calm2_20158; set(c2_18573->v, NM(45), Value(t37129), SITE(23759)); t37129; });
Value g_20229 = ({ const Value t37130 = c2_18573->v; ({ const Value t37131[] = {x_20226, Value(y_20227), Value(0.0), x_20226, Value(y_20227), Value((5.6 * num(k_18593->v)))}; invoke(t37130, NM(42), SITE(23760), t37131, uint32_t(6)); }); });
(void)({ const Value t37132 = g_20229; ({ const Value t37133[] = {Value(0.0), ({ const Value t37134[] = {warm15_20157, Value(0.2)}; call(G.css2_1628, undefined, t37134, uint32_t(2)); })}; invoke(t37132, NM(43), SITE(23761), t37133, uint32_t(2)); }); });
(void)({ const Value t37135 = g_20229; ({ const Value t37136[] = {Value(1.0), ({ const Value t37137[] = {warm15_20157, Value(0.0)}; call(G.css2_1628, undefined, t37137, uint32_t(2)); })}; invoke(t37135, NM(43), SITE(23762), t37136, uint32_t(2)); }); });
Value old3_20230 = get(c2_18573->v, NM(25), SITE(23763));
(void)({ const Value t37138 = g_20229; set(c2_18573->v, NM(25), t37138, SITE(23764)); t37138; });
(void)({ const Value t37139 = c2_18573->v; ({ const Value t37140[] = {Value((num(x_20226) - (5.6 * num(k_18593->v)))), Value(y_20227), Value((11.2 * num(k_18593->v))), Value(((roof4_20156 - 0.7) * num(k_18593->v)))}; invoke(t37139, NM(44), SITE(23765), t37140, uint32_t(4)); }); });
(void)({ const Value t37141 = old3_20230; set(c2_18573->v, NM(25), t37141, SITE(23766)); t37141; });
}
} }
(void)({ const double t37142 = 1.0; set(c2_18573->v, NM(45), Value(t37142), SITE(23767)); t37142; });
for (Walk t37143(listed({listed({a2_20141, Value(1.0)}), listed({b_20142, Value((-1.0))})})); t37143.next();) { const Value t37144 = listOf(t37143.now()); Value X_20231 = element(t37144, 0.0); Value d_20232 = element(t37144, 1.0);
if ((less(X_20231, X02_18707->v, 1) && less(X_20231, X12_18708->v, 0))) {
{
Value x_20233 = f2216(X_20231, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); double y_20234 = f2217(({ const Value t37145 = world_18575; ({ const Value t37146[] = {X_20231}; invoke(t37145, NM(40), SITE(23768), t37146, uint32_t(1)); }); }), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ Value t37150 = c2_18573->v; ({ const Value t37149 = ({ const Value t37147[] = {({ const Value t37148[] = {get(L3_18630->v, NM(78), SITE(23769)), get(L3_18630->v, NM(48), SITE(23770)), Value(0.45)}; call(G.mixc2_1629, undefined, t37148, uint32_t(3)); })}; call(G.css2_1628, undefined, t37147, uint32_t(1)); }); set(t37150, NM(25), t37149, SITE(23771)); t37149; }); });
(void)({ const Value t37151 = c2_18573->v; ({ const Value t37152[] = {(less(d_20232, Value(0.0), 1) ? Value((num(x_20233) - (0.9 * num(k_18593->v)))) : x_20233), Value((y_20234 - ((roof4_20156 + 1.6) * num(k_18593->v)))), Value((0.9 * num(k_18593->v))), Value(((roof4_20156 + 1.6) * num(k_18593->v)))}; invoke(t37151, NM(44), SITE(23772), t37152, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 58143
Value w2158(const Call& c) { (void)c;   const double X_20238 = num(c.fn->held_()[0]);  Value i_20253 = c[0]; 
return Value((((equal(get(i_20253, NM(56), SITE(23825)), TX(56)) || equal(get(i_20253, NM(56), SITE(23826)), TX(48))) && less(Value(X_20238), get(i_20253, NM(77), SITE(23827)), 1)) && less(Value(X_20238), get(i_20253, NM(75), SITE(23828)), 0)));
}
// orb 55149
Value f2258(Value o_20839, double r_20840, Value moon3_20841, Value turn6_20814, Value box10_18574, Box* k_18593, Box* here3_18601, Box* L3_18630, Value world_18575, Box* sunEl_18613, Box* c2_18573, Box* view10_18611, Value st4_18576, Box* w_18578, Box* f3_18594, Value cx_20813, Box* yh_18606, Box* RG_18587, Box* ra_18625, Box* rt_18627, Box* rb_18626) { Globals& G = *now_; 
Value p_20842 = ({ Value t38637 = get(o_20839, NM(327), SITE(24630)); f2256(t38637, ({ Value t38636 = get(o_20839, NM(324), SITE(24631)); add(t38636, Value(({ double t38635 = (1.7 * G.RAD7_1692); (t38635 * (1.0 - num(({ const Value t38633[] = {Value(({ Value t38634 = get(o_20839, NM(324), SITE(24632)); (num(t38634) / G.RAD7_1692); })), Value(3.0), Value(20.0)}; call(G.ease_225, undefined, t38633, uint32_t(3)); })))); }))); }), view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606); });
if (((!truthy(p_20842) || less(get(o_20839, NM(324), SITE(24633)), Value((-0.06)), 0)) || ({ Value t38639 = element(p_20842, 1.0); less(t38639, Value(({ Value t38638 = get(box10_18574, NM(8), SITE(24634)); (num(t38638) - Jmax((9.0 * r_20840), ((118.0 * num(k_18593->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t38640 = listOf(p_20842); Value X_20843 = element(t38640, 0.0); Value Y2_20844 = element(t38640, 1.0); double a2_20845 = ({ double t38648 = ({ double t38645 = ({ double t38643 = (truthy(moon3_20841) ? (1.0 - num(({ const Value t38641[] = {get(here3_18601->v, NM(186), SITE(24635)), Value(0.3), Value(0.85)}; call(G.ease_225, undefined, t38641, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_18601->v, NM(186), SITE(24636)))))); (t38643 * num((truthy(moon3_20841) ? ({ const Value t38642[] = {Value(0.4), Value(1.0), get(L3_18630->v, NM(326), SITE(24637))}; call(G.mix3_223, undefined, t38642, uint32_t(3)); }) : Value(1.0)))); }); (t38645 * (1.0 - num(({ const Value t38644[] = {get(L3_18630->v, NM(1147), SITE(24638)), Value((truthy(moon3_20841) ? 0.1 : 0.35)), Value((truthy(moon3_20841) ? 0.6 : 0.95))}; call(G.ease_225, undefined, t38644, uint32_t(3)); })))); }); (t38648 * (truthy(get(get(world_18575, NM(78), SITE(24640)), NM(127), SITE(24641))) ? (1.0 - ({ Value t38647 = f2221(TX(1766), RG_18587, ra_18625, rt_18627, rb_18626); (num(t38647) * num(({ const Value t38646[] = {Value((-num(get(o_20839, NM(324), SITE(24639))))), Value(0.005), Value(0.055)}; call(G.ease_225, undefined, t38646, uint32_t(3)); }))); })) : 1.0)); }); double low9_20846 = (1.0 - num(({ const Value t38649[] = {get(o_20839, NM(324), SITE(24642)), Value(0.0), Value(0.25)}; call(G.ease_225, undefined, t38649, uint32_t(3)); })));
if (!truthy(moon3_20841)) {
{
double R3_20849 = ({ double t38651 = ((118.0 * num(k_18593->v)) / 11.0); (t38651 * num(({ const Value t38650[] = {Value(0.75), Value(1.0), get(L3_18630->v, NM(619), SITE(24643))}; call(G.mix3_223, undefined, t38650, uint32_t(3)); }))); }); double A4_20850 = ({ double t38654 = (a2_20845 * num(({ const Value t38652[] = {Value(0.3), Value(0.62), get(L3_18630->v, NM(619), SITE(24644))}; call(G.mix3_223, undefined, t38652, uint32_t(3)); }))); (t38654 * num(({ const Value t38653[] = {sunEl_18613->v, Value((-3.4)), Value((-0.4))}; call(G.ease_225, undefined, t38653, uint32_t(3)); }))); }); Value h5_20851 = ({ const Value t38655 = c2_18573->v; ({ const Value t38656[] = {X_20843, Y2_20844, Value(0.0), X_20843, Y2_20844, Value(R3_20849)}; invoke(t38655, NM(42), SITE(24645), t38656, uint32_t(6)); }); }); Value q2_20852 = ({ const Value t38657[] = {get(L3_18630->v, NM(231), SITE(24646)), G.WHITE8_1702, Value((0.35 * num(({ const Value t38658[] = {sunEl_18613->v, Value(0.0), Value(8.0)}; call(G.ease_225, undefined, t38658, uint32_t(3)); }))))}; call(G.mixc2_1629, undefined, t38657, uint32_t(3)); });
(void)({ const Value t38659 = h5_20851; ({ const Value t38660[] = {Value(0.0), ({ const Value t38661[] = {q2_20852, Value(A4_20850)}; call(G.css2_1628, undefined, t38661, uint32_t(2)); })}; invoke(t38659, NM(43), SITE(24647), t38660, uint32_t(2)); }); });
(void)({ const Value t38662 = h5_20851; ({ const Value t38663[] = {Value(0.1), ({ const Value t38664[] = {q2_20852, Value((A4_20850 * 0.62))}; call(G.css2_1628, undefined, t38664, uint32_t(2)); })}; invoke(t38662, NM(43), SITE(24648), t38663, uint32_t(2)); }); });
(void)({ const Value t38665 = h5_20851; ({ const Value t38666[] = {Value(0.3), ({ const Value t38667[] = {get(L3_18630->v, NM(231), SITE(24649)), Value((A4_20850 * 0.25))}; call(G.css2_1628, undefined, t38667, uint32_t(2)); })}; invoke(t38665, NM(43), SITE(24650), t38666, uint32_t(2)); }); });
(void)({ const Value t38668 = h5_20851; ({ const Value t38669[] = {Value(0.62), ({ const Value t38670[] = {get(L3_18630->v, NM(231), SITE(24651)), Value((A4_20850 * 0.06))}; call(G.css2_1628, undefined, t38670, uint32_t(2)); })}; invoke(t38668, NM(43), SITE(24652), t38669, uint32_t(2)); }); });
(void)({ const Value t38671 = h5_20851; ({ const Value t38672[] = {Value(1.0), ({ const Value t38673[] = {get(L3_18630->v, NM(231), SITE(24653)), Value(0.0)}; call(G.css2_1628, undefined, t38673, uint32_t(2)); })}; invoke(t38671, NM(43), SITE(24654), t38672, uint32_t(2)); }); });
(void)({ const Value t38674 = h5_20851; set(c2_18573->v, NM(25), t38674, SITE(24655)); t38674; });
(void)({ const Value t38675 = c2_18573->v; ({ const Value t38676[] = {Value((num(X_20843) - R3_20849)), Value((num(Y2_20844) - R3_20849)), Value((2.0 * R3_20849)), Value((2.0 * R3_20849))}; invoke(t38675, NM(44), SITE(24656), t38676, uint32_t(4)); }); });
}
}
Value gl_20847 = ({ const Value t38677 = c2_18573->v; ({ const Value t38678[] = {X_20843, Y2_20844, Value((r_20840 * 0.6)), X_20843, Y2_20844, Value((r_20840 * 9.0))}; invoke(t38677, NM(42), SITE(24657), t38678, uint32_t(6)); }); }); Value col_20848 = (truthy(moon3_20841) ? ({ const Value t38679[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_20846)}; call(G.mixc2_1629, undefined, t38679, uint32_t(3)); }) : get(L3_18630->v, NM(231), SITE(24658)));
{
double g0_20853 = ((truthy(moon3_20841) ? ({ double t38680 = (0.26 * num(get(L3_18630->v, NM(326), SITE(24659)))); (t38680 * num(get(o_20839, NM(204), SITE(24660)))); }) : 0.2) * a2_20845);
(void)({ const Value t38681 = gl_20847; ({ const Value t38682[] = {Value(0.0), ({ const Value t38683[] = {col_20848, Value(g0_20853)}; call(G.css2_1628, undefined, t38683, uint32_t(2)); })}; invoke(t38681, NM(43), SITE(24661), t38682, uint32_t(2)); }); });
if (truthy(moon3_20841)) {
{
(void)({ const Value t38684 = gl_20847; ({ const Value t38685[] = {Value(0.12), ({ const Value t38686[] = {col_20848, Value((g0_20853 * 0.52))}; call(G.css2_1628, undefined, t38686, uint32_t(2)); })}; invoke(t38684, NM(43), SITE(24662), t38685, uint32_t(2)); }); });
(void)({ const Value t38687 = gl_20847; ({ const Value t38688[] = {Value(0.3), ({ const Value t38689[] = {col_20848, Value((g0_20853 * 0.22))}; call(G.css2_1628, undefined, t38689, uint32_t(2)); })}; invoke(t38687, NM(43), SITE(24663), t38688, uint32_t(2)); }); });
(void)({ const Value t38690 = gl_20847; ({ const Value t38691[] = {Value(0.6), ({ const Value t38692[] = {col_20848, Value((g0_20853 * 0.06))}; call(G.css2_1628, undefined, t38692, uint32_t(2)); })}; invoke(t38690, NM(43), SITE(24664), t38691, uint32_t(2)); }); });
}
}
(void)({ const Value t38693 = gl_20847; ({ const Value t38694[] = {Value(1.0), ({ const Value t38695[] = {col_20848, Value(0.0)}; call(G.css2_1628, undefined, t38695, uint32_t(2)); })}; invoke(t38693, NM(43), SITE(24665), t38694, uint32_t(2)); }); });
}
(void)({ const Value t38696 = gl_20847; set(c2_18573->v, NM(25), t38696, SITE(24666)); t38696; });
(void)({ const Value t38697 = c2_18573->v; ({ const Value t38698[] = {Value((num(X_20843) - (r_20840 * 9.0))), Value((num(Y2_20844) - (r_20840 * 9.0))), Value((r_20840 * 18.0)), Value((r_20840 * 18.0))}; invoke(t38697, NM(44), SITE(24667), t38698, uint32_t(4)); }); });
(void)({ Value t38701 = c2_18573->v; ({ const Value t38700 = ({ const Value t38699[] = {col_20848, Value((0.95 * a2_20845))}; call(G.css2_1628, undefined, t38699, uint32_t(2)); }); set(t38701, NM(25), t38700, SITE(24668)); t38700; }); });
if (!truthy(moon3_20841)) {
{
double seen2_20854 = (a2_20845 * (1.0 - num(({ const Value t38702[] = {get(here3_18601->v, NM(186), SITE(24669)), Value(0.5), Value(0.85)}; call(G.ease_225, undefined, t38702, uint32_t(3)); }))));
if ((seen2_20854 < 0.01)) {
return undefined;
}
double R3_20855 = (r_20840 * 1.5); Value q2_20856 = ({ const Value t38703 = c2_18573->v; ({ const Value t38704[] = {X_20843, Y2_20844, Value(0.0), X_20843, Y2_20844, Value(R3_20855)}; invoke(t38703, NM(42), SITE(24670), t38704, uint32_t(6)); }); }); Value core2_20857 = ({ const Value t38705[] = {get(L3_18630->v, NM(231), SITE(24671)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t38706[] = {Value(0.45), Value(0.95), ({ const Value t38707[] = {sunEl_18613->v, Value((-2.2)), Value(2.2)}; call(G.ease_225, undefined, t38707, uint32_t(3)); })}; call(G.mix3_223, undefined, t38706, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t38705, uint32_t(3)); });
(void)({ const Value t38708 = q2_20856; ({ const Value t38709[] = {Value(0.0), ({ const Value t38710[] = {core2_20857, Value(seen2_20854)}; call(G.css2_1628, undefined, t38710, uint32_t(2)); })}; invoke(t38708, NM(43), SITE(24672), t38709, uint32_t(2)); }); });
(void)({ const Value t38711 = q2_20856; ({ const Value t38712[] = {Value(0.46), ({ const Value t38713[] = {core2_20857, Value(seen2_20854)}; call(G.css2_1628, undefined, t38713, uint32_t(2)); })}; invoke(t38711, NM(43), SITE(24673), t38712, uint32_t(2)); }); });
(void)({ const Value t38714 = q2_20856; ({ const Value t38715[] = {Value(0.64), ({ const Value t38716[] = {({ const Value t38717[] = {core2_20857, get(L3_18630->v, NM(231), SITE(24674)), Value(0.35)}; call(G.mixc2_1629, undefined, t38717, uint32_t(3)); }), Value((0.82 * seen2_20854))}; call(G.css2_1628, undefined, t38716, uint32_t(2)); })}; invoke(t38714, NM(43), SITE(24675), t38715, uint32_t(2)); }); });
(void)({ const Value t38718 = q2_20856; ({ const Value t38719[] = {Value(0.8), ({ const Value t38720[] = {get(L3_18630->v, NM(231), SITE(24676)), Value((0.3 * seen2_20854))}; call(G.css2_1628, undefined, t38720, uint32_t(2)); })}; invoke(t38718, NM(43), SITE(24677), t38719, uint32_t(2)); }); });
(void)({ const Value t38721 = q2_20856; ({ const Value t38722[] = {Value(1.0), ({ const Value t38723[] = {get(L3_18630->v, NM(231), SITE(24678)), Value(0.0)}; call(G.css2_1628, undefined, t38723, uint32_t(2)); })}; invoke(t38721, NM(43), SITE(24679), t38722, uint32_t(2)); }); });
(void)({ const Value t38724 = q2_20856; set(c2_18573->v, NM(25), t38724, SITE(24680)); t38724; });
(void)({ const Value t38725 = c2_18573->v; invoke(t38725, NM(159), SITE(24681), nullptr, uint32_t(0)); });
(void)({ const Value t38726 = c2_18573->v; ({ const Value t38727[] = {X_20843, Y2_20844, Value(R3_20855), Value(0.0), Value(G.TAU33_1691)}; invoke(t38726, NM(175), SITE(24682), t38727, uint32_t(5)); }); });
(void)({ const Value t38728 = c2_18573->v; invoke(t38728, NM(161), SITE(24683), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t38735 = c2_18573->v; ({ const Value t38734 = ({ const Value t38729[] = {({ const Value t38730[] = {col_20848, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_1629, undefined, t38730, uint32_t(3)); }), Value(({ double t38733 = ((0.05 + (0.045 * (1.0 - num(({ const Value t38731[] = {get(o_20839, NM(204), SITE(24684)), Value(0.02), Value(0.35)}; call(G.ease_225, undefined, t38731, uint32_t(3)); }))))) * a2_20845); (t38733 * num(({ const Value t38732[] = {get(L3_18630->v, NM(326), SITE(24685)), Value(0.3), Value(1.0)}; call(G.ease_225, undefined, t38732, uint32_t(3)); }))); }))}; call(G.css2_1628, undefined, t38729, uint32_t(2)); }); set(t38735, NM(25), t38734, SITE(24686)); t38734; }); });
(void)({ const Value t38736 = c2_18573->v; invoke(t38736, NM(159), SITE(24687), nullptr, uint32_t(0)); });
(void)({ const Value t38737 = c2_18573->v; ({ const Value t38738[] = {X_20843, Y2_20844, Value(r_20840), Value(0.0), Value(G.TAU33_1691)}; invoke(t38737, NM(175), SITE(24688), t38738, uint32_t(5)); }); });
(void)({ const Value t38739 = c2_18573->v; invoke(t38739, NM(161), SITE(24689), nullptr, uint32_t(0)); });
(void)({ const Value t38740 = c2_18573->v; invoke(t38740, NM(31), SITE(24690), nullptr, uint32_t(0)); });
(void)({ const Value t38741 = c2_18573->v; ({ const Value t38742[] = {X_20843, Y2_20844}; invoke(t38741, NM(180), SITE(24691), t38742, uint32_t(2)); }); });
(void)({ const Value t38743 = c2_18573->v; ({ const Value t38744[] = {Value(({ double t38746 = ((truthy(get(o_20839, NM(515), SITE(24692))) ? 1.0 : (-1.0)) * 0.55); (t38746 * (1.0 - num(({ const Value t38745[] = {get(o_20839, NM(324), SITE(24693)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t38745, uint32_t(3)); })))); }))}; invoke(t38743, NM(556), SITE(24694), t38744, uint32_t(1)); }); });
if (!truthy(get(o_20839, NM(515), SITE(24695)))) {
(void)({ const Value t38747 = c2_18573->v; ({ const Value t38748[] = {Value((-1.0)), Value(1.0)}; invoke(t38747, NM(155), SITE(24696), t38748, uint32_t(2)); }); });
}
(void)({ Value t38752 = c2_18573->v; ({ const Value t38751 = ({ const Value t38749[] = {(less(get(o_20839, NM(204), SITE(24697)), Value(0.4), 0) ? ({ const Value t38750[] = {col_20848, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_1629, undefined, t38750, uint32_t(3)); }) : col_20848), Value(Jmin(1.0, ((less(get(o_20839, NM(204), SITE(24698)), Value(0.4), 0) ? 1.3 : 0.95) * a2_20845)))}; call(G.css2_1628, undefined, t38749, uint32_t(2)); }); set(t38752, NM(25), t38751, SITE(24699)); t38751; }); });
(void)({ const Value t38753 = c2_18573->v; invoke(t38753, NM(159), SITE(24700), nullptr, uint32_t(0)); });
(void)({ const Value t38754 = c2_18573->v; ({ const Value t38755[] = {Value(0.0), Value(0.0), Value(r_20840), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t38754, NM(175), SITE(24701), t38755, uint32_t(5)); }); });
(void)({ const Value t38756 = c2_18573->v; ({ const Value t38757[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_20839, NM(204), SITE(24702))))))) * r_20840)), Value(r_20840), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_20839, NM(204), SITE(24703)), Value(0.5), 0))}; invoke(t38756, NM(160), SITE(24704), t38757, uint32_t(8)); }); });
(void)({ const Value t38758 = c2_18573->v; invoke(t38758, NM(161), SITE(24705), nullptr, uint32_t(0)); });
(void)({ const Value t38759 = c2_18573->v; invoke(t38759, NM(38), SITE(24706), nullptr, uint32_t(0)); });
return undefined;
}
// function 55520
Value w2263(const Call& c) { (void)c;   Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20879 = c[0]; 
return Value(((equal(get(i_20879, NM(56), SITE(24715)), TX(47)) && less(Value((num(get(i_20879, NM(77), SITE(24716))) - 260.0)), X12_18708->v, 0)) && less(add(get(i_20879, NM(75), SITE(24717)), Value(260.0)), X02_18707->v, 1)));
}
// shoreFrom 55584
Value f2281(Value sea2_20922, double N8_20923, Value FAR__20924, Value edge6_20925, Value FAR14_18734) { if (missing(FAR__20924)) FAR__20924 = FAR14_18734; if (missing(edge6_20925)) edge6_20925 = null; 
double P15_20926 = 70.0;
Value d_20927 = Value(1000000000.0);
{ double i_20928 = (-P15_20926);
for (; (i_20928 < N8_20923); (i_20928 = (i_20928 + 1.0))) {
{
(void)(d_20927 = (truthy(({ const Value t38835[] = {Value(i_20928)}; call(sea2_20922, undefined, t38835, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38834 = d_20927; truthy(t38834) ? t38834 : Value(!truthy(edge6_20925)); })) ? add(d_20927, Value(1.0)) : ({ const Value t38833[] = {Value(i_20928), Value(1.0)}; call(edge6_20925, undefined, t38833, uint32_t(2)); }))));
if ((i_20928 >= 0.0)) {
(void)({ double t38837 = i_20928; ({ const Value t38836 = d_20927; put(FAR__20924, Value(t38837), t38836); t38836; }); });
}
}
} }
(void)(d_20927 = Value(1000000000.0));
{ double i_20929 = ((N8_20923 - 1.0) + P15_20926);
for (; (i_20929 >= 0.0); (i_20929 = (i_20929 - 1.0))) {
{
(void)(d_20927 = (truthy(({ const Value t38841[] = {Value(i_20929)}; call(sea2_20922, undefined, t38841, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38840 = d_20927; truthy(t38840) ? t38840 : Value(!truthy(edge6_20925)); })) ? add(d_20927, Value(1.0)) : ({ const Value t38839[] = {Value(i_20929), Value((-1.0))}; call(edge6_20925, undefined, t38839, uint32_t(2)); }))));
if (((i_20929 < N8_20923) && ({ Value t38842 = d_20927; less(t38842, element(FAR__20924, i_20929), 0); }))) {
(void)({ double t38844 = i_20929; ({ const Value t38843 = d_20927; put(FAR__20924, Value(t38844), t38843); t38843; }); });
}
}
} }
return undefined;
}
// at14 59079
Value f2336(double i_21281, Value H6_21245, double i0_21242, double R3_21241) { 
return element(H6_21245, ((i_21281 - i0_21242) + R3_21241));
}
// buttes 62412
Value f2407(Value K_21616, Value n3_21617, Value z_21618, Value i0_21619, Value N8_21620, Value x02_21621, Value dx_21622, Value SP_21623, Value Y_21624) { Globals& G = *now_; 
const Value t40018 = listOf(element(G.ROW3_1920, z_21618)); Value G16_21625 = element(t40018, 0.0); Value p_21626 = element(t40018, 1.0); Value lo_21627 = element(t40018, 2.0); Value hi_21628 = element(t40018, 3.0); Value wide4_21629 = element(t40018, 4.0); Value sd_21630 = get(get(K_21616, NM(119), SITE(25642)), NM(106), SITE(25643)); double m3_21631 = ({ Value t40019 = get(K_21616, NM(181), SITE(25644)); (num(t40019) / num(add(z_21618, get(K_21616, NM(285), SITE(25645))))); }); double a2_21632 = (std::floor(((num(i0_21619) * num(dx_21622)) / num(G16_21625))) - 1.0); double b_21633 = (std::ceil(((num(add(i0_21619, N8_21620)) * num(dx_21622)) / num(G16_21625))) + 1.0); Value sun_21634 = ({ const Value t40020[] = {K_21616}; call(G.sunSide_1918, undefined, t40020, uint32_t(1)); }); Value g_21635 = ({ const Value t40021[] = {K_21616}; call(G.dusk_1919, undefined, t40021, uint32_t(1)); }); bool snow2_21636 = ({ Value t40022 = get(K_21616, NM(243), SITE(25646)); less(t40022, get(get(K_21616, NM(120), SITE(25647)), NM(40), SITE(25648)), 0); });
{ Box* i_21637 = box(Value(a2_21632));
for (bool t40023 = false;; t40023 = true) { if (t40023) { i_21637 = box(i_21637->v); (i_21637->v = Value((num(i_21637->v) + 1.0)));
 } if (!less(i_21637->v, Value(b_21633), 2)) break;
{
double X_21639 = (num(({ Value t40024 = add(i_21637->v, Value(0.15)); add(t40024, Value((0.7 * num(f2408(1.0, sd_21630, n3_21617, i_21637))))); })) * num(G16_21625)); Value on13_21640 = ({ const Value t40025 = get(K_21616, NM(119), SITE(25649)); ({ const Value t40026[] = {Value(X_21639), Value(function(w2409, "", 1, {}, 2))}; invoke(t40025, NM(302), SITE(25650), t40026, uint32_t(2)); }); });
if ((less(on13_21640, Value(0.5), 0) || less(f2408(0.0, sd_21630, n3_21617, i_21637), p_21626, 1))) {
continue;
}
Value kind3_21641 = (less(f2408(2.0, sd_21630, n3_21617, i_21637), Value(0.34), 0) ? TX(1787) : (less(f2408(2.0, sd_21630, n3_21617, i_21637), Value(0.6), 0) ? TX(1883) : (less(f2408(2.0, sd_21630, n3_21617, i_21637), Value(0.82), 0) ? TX(1884) : TX(1885)))); double h4_21642 = ({ double t40028 = (num(({ const Value t40027[] = {lo_21627, hi_21628, f2408(3.0, sd_21630, n3_21617, i_21637)}; call(G.mix3_223, undefined, t40027, uint32_t(3)); })) * m3_21631); (t40028 * (equal(kind3_21641, TX(1883)) ? 0.82 : 1.0)); }); double w_21643 = ({ double t40030 = ((num(wide4_21629) * num(({ const Value t40029[] = {Value(0.7), Value(1.25), f2408(4.0, sd_21630, n3_21617, i_21637)}; call(G.mix3_223, undefined, t40029, uint32_t(3)); }))) * m3_21631); (t40030 * (equal(kind3_21641, TX(1883)) ? 2.1 : (equal(kind3_21641, TX(1885)) ? 0.9 : 0.8))); }); Value px3_21644 = ({ const Value t40031 = K_21616; ({ const Value t40032[] = {Value(X_21639), z_21618}; invoke(t40031, NM(296), SITE(25651), t40032, uint32_t(2)); }); }); double j_21645 = Jround(((num(px3_21644) - num(x02_21621)) / num(SP_21623)));
if ((less(px3_21644, Value((num(get(get(K_21616, NM(82), SITE(25652)), NM(7), SITE(25653))) - w_21643)), 0) || less(px3_21644, add(get(K_21616, NM(300), SITE(25654)), Value(w_21643)), 1))) {
continue;
}
Value y_21646 = add(element(Y_21624, ({ const Value t40033[] = {Value(j_21645), Value(0.0), Value((num(N8_21620) - 1.0))}; call(G.clamp4_222, undefined, t40033, uint32_t(3)); })), Value(2.5));
(void)f2399(K_21616, px3_21644, y_21646, w_21643, h4_21642, made(SHAPE(422), {add(Value((num(i_21637->v) * 31.0)), n3_21617), kind3_21641, z_21618, sun_21634, g_21635, Value(snow2_21636), ({ Value t40034 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t40034, double(i32((num(f2408(5.0, sd_21630, n3_21617, i_21637)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// googie 62643
Value f2437(Value K_21835, Value P14_21836, double a2_21837, Value o_21838) { Globals& G = *now_; 
const Value t40375 = K_21835; needObject(t40375); Value c2_21839 = get(t40375, NM(128), SITE(25875)); Value L3_21840 = get(t40375, NM(171), SITE(25876)); Value mat5_21841 = ({ const Value t40376[] = {K_21835}; call(G.near5_1890, undefined, t40376, uint32_t(1)); }); Value n3_21842 = ({ Value t40377 = G.COLS2_1922; element(t40377, Jmod(num(get(o_21838, NM(106), SITE(25877))), 6.0)); }); Value n22_21843 = ({ Value t40378 = G.COLS2_1922; element(t40378, Jmod(num(add(get(o_21838, NM(106), SITE(25878)), Value(3.0))), 6.0)); }); Value on13_21844 = ({ const Value t40379[] = {K_21835, get(o_21838, NM(106), SITE(25879))}; call(G.flick_1896, undefined, t40379, uint32_t(2)); }); Value H6_21845 = ({ const Value t40380 = get(o_21838, NM(182), SITE(25880)); truthy(t40380) ? t40380 : Value(13.0); }); Value panel_21846 = ({ const Value t40381[] = {({ Value t40382 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t40382, double(i32(num(get(o_21838, NM(106), SITE(25881)))) & i32(3.0))); })}; call(mat5_21841, undefined, t40381, uint32_t(1)); }); Value cream_21847 = ({ const Value t40383[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_21841, undefined, t40383, uint32_t(1)); });
(void)({ const Value t40384 = P14_21836; ({ const Value t40385[] = {Value((a2_21837 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_21845) - 1.0)), ({ const Value t40386[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21841, undefined, t40386, uint32_t(1)); })}; invoke(t40384, NM(82), SITE(25882), t40385, uint32_t(5)); }); });
(void)({ const Value t40387 = P14_21836; ({ const Value t40388[] = {Value((a2_21837 + 1.0)), Value(0.0), Value(0.34), add(H6_21845, Value(0.6)), ({ const Value t40389[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21841, undefined, t40389, uint32_t(1)); })}; invoke(t40387, NM(82), SITE(25883), t40388, uint32_t(5)); }); });
(void)({ const Value t40390[] = {K_21835, ({ const Value t40391 = P14_21836; ({ const Value t40392[] = {Value(a2_21837)}; invoke(t40391, NM(83), SITE(25884), t40392, uint32_t(1)); }); }), ({ const Value t40393 = P14_21836; ({ const Value t40394[] = {Value((num(H6_21845) - 2.6))}; invoke(t40393, NM(241), SITE(25885), t40394, uint32_t(1)); }); }), Value((11.0 * num(get(P14_21836, NM(235), SITE(25886))))), element(G.NEON2_1889, n3_21842), Value(((0.34 * num(get(L3_21840, NM(203), SITE(25887)))) * num(on13_21844)))}; call(G.glow_1893, undefined, t40390, uint32_t(6)); });
(void)({ const Value t40395 = P14_21836; ({ const Value t40396[] = {listed({listed({Value((a2_21837 - 5.2)), Value((num(H6_21845) - 1.5))}), listed({Value((a2_21837 - 4.4)), Value((num(H6_21845) - 0.1))}), listed({Value((a2_21837 + 4.6)), add(H6_21845, Value(1.1))}), listed({Value((a2_21837 + 5.6)), Value((num(H6_21845) - 0.2))}), listed({Value((a2_21837 + 4.9)), Value((num(H6_21845) - 1.5))}), listed({Value((a2_21837 - 1.0)), Value((num(H6_21845) - 2.9))})}), panel_21846}; invoke(t40395, NM(245), SITE(25888), t40396, uint32_t(2)); }); });
(void)({ const Value t40397[] = {K_21835, P14_21836, get(o_21838, NM(64), SITE(25889)), Value((a2_21837 + 0.1)), Value((num(H6_21845) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_21838, NM(64), SITE(25890)), SITE(25891))))))), get(G.NEON2_1889, NM(332), SITE(25892)), on13_21844}; call(G.neonText_1895, undefined, t40397, uint32_t(8)); });
(void)({ const Value t40398 = P14_21836; ({ const Value t40399[] = {Value((a2_21837 - 3.6)), Value((num(H6_21845) - 5.4)), Value(7.2), Value(2.3), cream_21847}; invoke(t40398, NM(82), SITE(25893), t40399, uint32_t(5)); }); });
(void)({ const Value t40400[] = {K_21835, P14_21836, ({ const Value t40401 = get(o_21838, NM(1516), SITE(25894)); truthy(t40401) ? t40401 : TX(1886); }), Value(a2_21837), Value((num(H6_21845) - 4.95)), Value(1.7), element(G.NEON2_1889, n3_21842), on13_21844}; call(G.neonText_1895, undefined, t40400, uint32_t(8)); });
(void)({ const Value t40402 = P14_21836; ({ const Value t40403[] = {Value((a2_21837 - 2.6)), Value((num(H6_21845) - 7.0)), Value(5.2), Value(1.2), ({ const Value t40404[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_21841, undefined, t40404, uint32_t(1)); })}; invoke(t40402, NM(82), SITE(25895), t40403, uint32_t(5)); }); });
(void)({ const Value t40405[] = {K_21835, P14_21836, ({ const Value t40407 = get(o_21838, NM(1517), SITE(25896)); truthy(t40407) ? t40407 : ({ Value t40406 = listed({TX(1887), TX(1888), TX(1889), TX(1890)}); element(t40406, Jmod(num(get(o_21838, NM(106), SITE(25897))), 4.0)); }); }), Value(a2_21837), Value((num(H6_21845) - 6.7)), Value(0.8), element(G.NEON2_1889, n22_21843)}; call(G.neonText_1895, undefined, t40405, uint32_t(7)); });
Value A3_21848 = listed({listed({Value((a2_21837 + 5.6)), Value((num(H6_21845) - 1.2))}), listed({Value((a2_21837 + 6.6)), Value((num(H6_21845) - 3.6))}), listed({Value((a2_21837 + 5.2)), Value((num(H6_21845) - 6.6))}), listed({Value((a2_21837 + 1.4)), Value((num(H6_21845) - 8.6))}), listed({Value((a2_21837 - 3.0)), Value((num(H6_21845) - 9.4))})});
(void)({ const Value t40408[] = {K_21835, P14_21836, listed({A3_21848}), get(G.NEON2_1889, NM(896), SITE(25898)), Value(1.5)}; call(G.tube3_1894, undefined, t40408, uint32_t(5)); });
(void)({ const Value t40409[] = {K_21835, P14_21836, listed({listed({listed({Value((a2_21837 - 1.6)), Value((num(H6_21845) - 8.4))}), listed({Value((a2_21837 - 3.2)), Value((num(H6_21845) - 9.4))}), listed({Value((a2_21837 - 1.8)), Value((num(H6_21845) - 10.4))})})}), get(G.NEON2_1889, NM(896), SITE(25899)), Value(1.5)}; call(G.tube3_1894, undefined, t40409, uint32_t(5)); });
if ((less(get(L3_21840, NM(203), SITE(25900)), Value(0.01), 1) && less(get(P14_21836, NM(235), SITE(25901)), Value(3.0), 1))) {
{ double e_21851 = 0.0;
for (; (e_21851 < 12.0); (e_21851 = (e_21851 + 1.0))) {
{
double u_21852 = ((e_21851 / 11.0) * 3.999); double q2_21853 = double(i32(u_21852) | i32(0.0)); Value x_21854 = ({ const Value t40411[] = {element(element(A3_21848, q2_21853), 0.0), element(element(A3_21848, (q2_21853 + 1.0)), 0.0), Value((u_21852 - q2_21853))}; call(G.mix3_223, undefined, t40411, uint32_t(3)); }); Value y_21855 = ({ const Value t40412[] = {element(element(A3_21848, q2_21853), 1.0), element(element(A3_21848, (q2_21853 + 1.0)), 1.0), Value((u_21852 - q2_21853))}; call(G.mix3_223, undefined, t40412, uint32_t(3)); });
if ((Jmod(({ double t40413 = e_21851; (t40413 + std::floor((num(get(K_21835, NM(123), SITE(25902))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t40416 = ({ const Value t40414 = K_21835; ({ const Value t40415[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_21840, NM(203), SITE(25903))}; invoke(t40414, NM(233), SITE(25904), t40415, uint32_t(2)); }); }); set(c2_21839, NM(25), t40416, SITE(25905)); t40416; });
(void)({ const Value t40417 = c2_21839; ({ const Value t40418[] = {Value((num(({ const Value t40419 = P14_21836; ({ const Value t40420[] = {x_21854}; invoke(t40419, NM(83), SITE(25906), t40420, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t40421 = P14_21836; ({ const Value t40422[] = {y_21855}; invoke(t40421, NM(241), SITE(25907), t40422, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t40417, NM(44), SITE(25908), t40418, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_21849 = Value(array()); double S210_21850 = 1.5;
{ double e_21856 = 0.0;
for (; (e_21856 < 8.0); (e_21856 = (e_21856 + 1.0))) {
{
double t_21857 = (({ double t40424 = (e_21856 / 8.0); (t40424 * G.TAU34_1884); }) + 0.2); double r_21858 = (truthy(double(i32(e_21856) & i32(1.0))) ? 0.8 : S210_21850);
(void)({ const Value t40425 = S37_21849; ({ const Value t40426[] = {listed({listed({Value((a2_21837 + 1.2)), add(H6_21845, Value(2.4))}), listed({Value(((a2_21837 + 1.2) + (std::cos(t_21857) * r_21858))), add(add(H6_21845, Value(2.4)), Value((std::sin(t_21857) * r_21858)))})})}; invoke(t40425, NM(2), SITE(25909), t40426, uint32_t(1)); }); });
}
} }
(void)({ const Value t40427[] = {K_21835, P14_21836, S37_21849, get(G.NEON2_1889, NM(896), SITE(25910)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t40428 = (num(get(K_21835, NM(123), SITE(25911))) * 2.2); add(Value(t40428), get(o_21838, NM(106), SITE(25912))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1894, undefined, t40427, uint32_t(6)); });
return undefined;
}
// at14 64048
Value f2467(double e_22055, double j_22056, Value z_22057, Value sd_22048, Value zs_22049) { Globals& G = *now_; 
double G16_22058 = (5.6 + (num(z_22057) * 0.034));
return listed({Value((((j_22056 + (0.5 * double(i32(e_22055) & i32(1.0)))) + (0.5 * (num(({ const Value t40941[] = {sd_22048, Value(1790.0), Value(e_22055), Value(j_22056)}; call(G.hash_226, undefined, t40941, uint32_t(4)); })) - 0.5))) * G16_22058)), add(z_22057, Value(({ double t40943 = ((num(element(zs_22049, Jmin(13.0, (e_22055 + 1.0)))) - num(z_22057)) * 0.4); (t40943 * (num(({ const Value t40942[] = {sd_22048, Value(1791.0), Value(e_22055), Value(j_22056)}; call(G.hash_226, undefined, t40942, uint32_t(4)); })) - 0.5)); })))});
}
// function 64158
Value w2479(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22179 = c.fn->held_()[0]; const Value x02_22175 = c.fn->held_()[1]; const Value SP_22177 = c.fn->held_()[2]; const Value Y_22178 = c.fn->held_()[3]; const Value d_22186 = c.fn->held_()[4]; const Value sd_22182 = c.fn->held_()[5]; const Value i0_22173 = c.fn->held_()[6]; const double m3_22183 = num(c.fn->held_()[7]); const Value z_22172 = c.fn->held_()[8];  Value a2_22191 = c[0]; Value b_22192 = c[1]; 
{ Value e_22193 = a2_22191;
for (; less(e_22193, b_22192, 2); (e_22193 = Value((num(e_22193) + 1.0)))) {
(void)({ const Value t41106 = c2_22179; const Value t41107 = element(t41106, (equal(e_22193, a2_22191) ? TX(103) : TX(102))); ({ const Value t41108[] = {add(x02_22175, Value((num(e_22193) * num(SP_22177)))), Value(({ double t41112 = ({ Value t41111 = element(Y_22178, e_22193); (num(t41111) - (({ double t41110 = Jmin(1.0, (num(element(d_22186, e_22193)) * 5.0)); (t41110 * (3.0 + (7.0 * num(({ const Value t41109[] = {sd_22182, Value(1816.0), add(i0_22173, e_22193)}; call(G.hash_226, undefined, t41109, uint32_t(3)); }))))); }) * m3_22183)); }); (t41112 + (((Jmin(1.0, num(element(d_22186, e_22193))) * num(z_22172)) * 0.02) * m3_22183)); }))}; call(t41107, t41106, t41108, uint32_t(2)); }); });
} }
{ Value e_22194 = b_22192;
for (; less(e_22194, a2_22191, 3); (e_22194 = Value((num(e_22194) - 1.0)))) {
(void)({ const Value t41114 = c2_22179; ({ const Value t41115[] = {add(x02_22175, Value((num(e_22194) * num(SP_22177)))), ({ Value t41116 = element(Y_22178, e_22194); add(t41116, Value((((Jmin(1.0, (num(element(d_22186, e_22194)) * 2.2)) * num(z_22172)) * 0.085) * m3_22183))); })}; invoke(t41114, NM(165), SITE(26305), t41115, uint32_t(2)); }); });
} }
(void)({ const Value t41117 = c2_22179; invoke(t41117, NM(164), SITE(26306), nullptr, uint32_t(0)); });
return undefined;
}
// function 64173
Value w2482(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22204 = c.fn->held_()[0]; const Value x02_22200 = c.fn->held_()[1]; const Value SP_22202 = c.fn->held_()[2]; const Value Y_22203 = c.fn->held_()[3]; const Value d_22210 = c.fn->held_()[4]; const Value sd_22207 = c.fn->held_()[5]; const Value i0_22198 = c.fn->held_()[6]; const double m3_22208 = num(c.fn->held_()[7]); const Value K_22195 = c.fn->held_()[8]; const Value z_22197 = c.fn->held_()[9];  Value a2_22214 = c[0]; Value b_22215 = c[1]; 
{ Value e_22216 = a2_22214;
for (; less(e_22216, b_22215, 2); (e_22216 = Value((num(e_22216) + 1.0)))) {
(void)({ const Value t41143 = c2_22204; const Value t41144 = element(t41143, (equal(e_22216, a2_22214) ? TX(103) : TX(102))); ({ const Value t41145[] = {add(x02_22200, Value((num(e_22216) * num(SP_22202)))), Value(({ Value t41148 = element(Y_22203, e_22216); (num(t41148) - (({ double t41147 = Jmin(1.0, (num(element(d_22210, e_22216)) * 5.0)); (t41147 * (9.0 + (17.0 * num(({ const Value t41146[] = {sd_22207, Value(1826.0), add(i0_22198, e_22216)}; call(G.hash_226, undefined, t41146, uint32_t(3)); }))))); }) * m3_22208)); }))}; call(t41144, t41143, t41145, uint32_t(2)); }); });
} }
{ Value e_22217 = b_22215;
for (; less(e_22217, a2_22214, 3); (e_22217 = Value((num(e_22217) - 1.0)))) {
(void)({ const Value t41150 = c2_22204; ({ const Value t41151[] = {add(x02_22200, Value((num(e_22217) * num(SP_22202)))), Value(({ Value t41155 = ({ const Value t41152 = K_22195; ({ const Value t41153[] = {add(get(G.LEVEL4_1945, NM(1530), SITE(26323)), Value(1.5)), z_22197}; invoke(t41152, NM(297), SITE(26324), t41153, uint32_t(2)); }); }); Jmin(num(t41155), num(({ Value t41154 = element(Y_22203, e_22217); add(t41154, Value((((Jmin(1.0, (num(element(d_22210, e_22217)) * 2.0)) * num(z_22197)) * 0.1) * m3_22208))); }))); }))}; invoke(t41150, NM(165), SITE(26325), t41151, uint32_t(2)); }); });
} }
(void)({ const Value t41156 = c2_22204; invoke(t41156, NM(164), SITE(26326), nullptr, uint32_t(0)); });
return undefined;
}
// h4 64243
Value f2487(double q2_22271, Value K_22254, Value o_22258) { Globals& G = *now_; 
return ({ const Value t41255[] = {get(get(K_22254, NM(119), SITE(26383)), NM(106), SITE(26384)), Value((763.0 + q2_22271)), get(o_22258, NM(110), SITE(26385)), get(o_22258, NM(115), SITE(26386))}; call(G.hash_226, undefined, t41255, uint32_t(4)); });
}
// function 69139
Value w2568(const Call& c) { Globals& G = *now_; (void)c;   const Value X_22737 = c.fn->held_()[0]; const Value r_22735 = c.fn->held_()[1];  Value K3_22762 = c[0]; 
return ({ const Value t42436[] = {K3_22762, made(SHAPE(429), {X_22737}), Value(58.4), ({ Arr* t42437 = array(2); t42437->push(listed({Value((3.0 + (5.0 * num(({ const Value t42438[] = {Value(10.0)}; call(r_22735, undefined, t42438, uint32_t(1)); }))))), TX(1959), ({ Value t42440 = listed({TX(1960), TX(1961), TX(1962)}); element(t42440, double(i32((num(({ const Value t42439[] = {Value(11.0)}; call(r_22735, undefined, t42439, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t42437, (less(({ const Value t42444[] = {Value(12.0)}; call(r_22735, undefined, t42444, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t42441[] = {Value(13.0)}; call(r_22735, undefined, t42441, uint32_t(1)); }))))), TX(1284), ({ Value t42443 = listed({TX(1963), TX(1964), TX(1965)}); element(t42443, double(i32((num(({ const Value t42442[] = {Value(14.0)}; call(r_22735, undefined, t42442, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t42437}; })}; call(G.cars3_2088, undefined, t42436, uint32_t(4)); });
}
// function 69196
Value w2570(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22772 = num(c.fn->held_()[0]); const double b_22773 = num(c.fn->held_()[1]);  Value v_22781 = c[0]; 
return listed({Value((a2_22772 + (1.3 * std::cos((num(v_22781) * G.TAU7_392))))), Value(((b_22773 + 8.6) + (1.3 * std::sin((num(v_22781) * G.TAU7_392)))))});
}
// mk 69265
Value f2576(Value K2_22840, Value x_22836, Value y_22837, double m3_22819, Value z_22814, Value L3_22812, Value zr_22808, Value r_22831) { Globals& G = *now_; 
return f126(K2_22840, made(SHAPE(33), {x_22836, y_22837, Value(m3_22819), ({ const Value t42594[] = {K2_22840, z_22814}; call(G.near23_1823, undefined, t42594, uint32_t(2)); }), ({ const Value t42595 = K2_22840; ({ const Value t42596[] = {({ const Value t42597 = K2_22840; ({ const Value t42598[] = {get(K2_22840, NM(48), SITE(27195)), get(L3_22812, NM(274), SITE(27196)), ({ const Value t42599 = K2_22840; ({ const Value t42600[] = {z_22814}; invoke(t42599, NM(292), SITE(27197), t42600, uint32_t(1)); }); })}; invoke(t42597, NM(234), SITE(27198), t42598, uint32_t(3)); }); }), Value((less(zr_22808, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t42595, NM(233), SITE(27199), t42596, uint32_t(2)); }); }), r_22831}), undefined);
}
Value w2576(const Call& c) { (void)c; const Value x_22836 = c.fn->held_()[0]; const Value y_22837 = c.fn->held_()[1]; const double m3_22819 = num(c.fn->held_()[2]); const Value z_22814 = c.fn->held_()[3]; const Value L3_22812 = c.fn->held_()[4]; const Value zr_22808 = c.fn->held_()[5]; const Value r_22831 = c.fn->held_()[6]; return Value(f2576(c[0], x_22836, y_22837, m3_22819, z_22814, L3_22812, zr_22808, r_22831)); }
// q2 70011
Value f2599(double n3_22951, Value s2_22940) { Globals& G = *now_; 
return ({ const Value t42854[] = {s2_22940, Value(n3_22951)}; call(G.hash_226, undefined, t42854, uint32_t(2)); });
}
// name 71616
Value f2628(double y_23150, double h4_23151, Value on13_23152, Value P14_23134, Value word3_23142, double W8_23145, Value K_23133, Value lit6_23139) { Globals& G = *now_; 
return ({ const Value t43322 = P14_23134; ({ const Value t43323[] = {word3_23142, Value((W8_23145 / 2.0)), Value(y_23150), Value(Jmin(h4_23151, (((W8_23145 * 0.86) / num(lengthOf(word3_23142, SITE(27613)))) * 1.75))), ({ const Value t43324 = K_23133; ({ const Value t43325[] = {(f2627(on13_23152) ? ({ const Value t43326 = K_23133; ({ const Value t43327[] = {G.WHITE10_2149, G.WARM10_2150, Value((0.2 * num(lit6_23139)))}; invoke(t43326, NM(234), SITE(27614), t43327, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t43328 = get(get(K_23133, NM(171), SITE(27615)), NM(263), SITE(27616)); Jmax(num(t43328), (0.6 * num(lit6_23139))); }))))}; invoke(t43324, NM(233), SITE(27617), t43325, uint32_t(2)); }); })}; invoke(t43322, NM(37), SITE(27618), t43323, uint32_t(5)); }); });
}
// r 75567
Value f2790(Value e_24510, Value sd_24489, Value z_24477, Box* i_24501) { Globals& G = *now_; 
return ({ const Value t46093[] = {sd_24489, add(add(Value(2310.0), z_24477), e_24510), i_24501->v}; call(G.hash_226, undefined, t46093, uint32_t(3)); });
}
Value w2790(const Call& c) { (void)c; const Value sd_24489 = c.fn->held_()[0]; const Value z_24477 = c.fn->held_()[1]; Box* i_24501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2790(c[0], sd_24489, z_24477, i_24501)); }
// clayhouse 77654
Value f2876(Value K_25291, Value P14_25292, Value r_25293, Value mat5_25294, Value i_25295, Value W8_25296, Value X_25297) { Globals& G = *now_; 
if (less(({ const Value t47768[] = {Value(1.0)}; call(r_25293, undefined, t47768, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t47773 = (less(({ const Value t47769[] = {Value(2.0)}; call(r_25293, undefined, t47769, uint32_t(1)); }), Value(0.5), 0) ? TX(2037) : TX(1979)); Value t47774 = add(X_25297, Value(4.0)); double t47775 = (6.0 + (2.0 * num(({ const Value t47770[] = {Value(3.0)}; call(r_25293, undefined, t47770, uint32_t(1)); })))); double t47776 = double(i32(num(i_25295)) & i32(15.0)); Value t47777 = ({ 0.0; undefined; }); f2608(K_25291, t47773, t47774, Value(61.0), Value(t47775), Value(t47776), mat5_25294, t47777, ({ const Value t47771 = P14_25292; ({ const Value t47772[] = {Value(0.0)}; invoke(t47771, NM(241), SITE(30185), t47772, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_25298 = (less(({ const Value t47780[] = {Value(4.0)}; call(r_25293, undefined, t47780, uint32_t(1)); }), Value(0.6), 0) ? add(W8_25296, Value(0.03)) : Value(({ double t47779 = (num(W8_25296) - 0.6); (t47779 - (1.4 * num(({ const Value t47778[] = {Value(4.0)}; call(r_25293, undefined, t47778, uint32_t(1)); })))); }))); Value h4_25299 = (truthy(({ const double t47784 = double(i32(num(i_25295)) & i32(1.0)); !truthy(t47784) ? Value(t47784) : Value(less(({ const Value t47783[] = {Value(5.0)}; call(r_25293, undefined, t47783, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t47781[] = {Value(6.0)}; call(r_25293, undefined, t47781, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t47782[] = {Value(6.0)}; call(r_25293, undefined, t47782, uint32_t(1)); })))))); Value Q2_25300 = ({ Obj* t47785 = object(3); copyInto(t47785, P14_25292); t47785->put(NM(83), Value(function(w2877, "X", 1, {P14_25292, w_25298}, 2))); t47785->put(NM(241), get(P14_25292, NM(241), SITE(30186))); Value{t47785}; });
(void)({ Q2_25300; undefined; });
if (less(({ const Value t47786[] = {Value(7.0)}; call(r_25293, undefined, t47786, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2684(K_25291, P14_25292, Value(function(w2878, "", 1, {r_25293}, 2)), mat5_25294, i_25295, w_25298, X_25297, TX(2038));
return undefined;
}
}
Value q2_25301 = ({ const Value t47787[] = {K_25291, ({ const Value t47788 = P14_25292; ({ const Value t47789[] = {Value((num(w_25298) / 2.0))}; invoke(t47788, NM(83), SITE(30187), t47789, uint32_t(1)); }); }), ({ const Value t47790 = P14_25292; ({ const Value t47791[] = {Value(0.0)}; invoke(t47790, NM(241), SITE(30188), t47791, uint32_t(1)); }); }), get(P14_25292, NM(235), SITE(30189)), get(P14_25292, NM(239), SITE(30190))}; call(G.pen5_2241, undefined, t47787, uint32_t(5)); });
(void)({ Value t47794 = ({ Value t47793 = G.MUD_2367; element(t47793, double(i32((num(({ const Value t47792[] = {Value(20.0)}; call(r_25293, undefined, t47792, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2855(K_25291, q2_25301, mat5_25294, r_25293, w_25298, h4_25299, t47794, less(get(P14_25292, NM(235), SITE(30191)), Value(3.0), 1)); });
if (less(h4_25299, Value(6.0), 1)) {
{
{ double e_25304 = 0.0;
for (; (e_25304 < 4.0); (e_25304 = (e_25304 + 1.0))) {
{
(void)({ const Value t47796 = q2_25301; ({ const Value t47797[] = {listed({listed({Value(({ double t47799 = (((-num(w_25298)) / 2.0) + 0.5); (t47799 + (({ double t47798 = e_25304; (t47798 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t47801 = (((-num(w_25298)) / 2.0) + 0.6); (t47801 + (({ double t47800 = e_25304; (t47800 * (num(w_25298) - 1.4)); }) / 3.0)); })), add(h4_25299, Value(0.9))}), listed({Value(({ double t47803 = (((-num(w_25298)) / 2.0) + 0.9); (t47803 + (({ double t47802 = e_25304; (t47802 * (num(w_25298) - 1.4)); }) / 3.0)); })), add(h4_25299, Value(1.2))}), listed({Value(({ double t47805 = (((-num(w_25298)) / 2.0) + 1.0); (t47805 + (({ double t47804 = e_25304; (t47804 * (num(w_25298) - 1.4)); }) / 3.0)); })), add(h4_25299, Value(0.9))}), listed({Value(({ double t47807 = (((-num(w_25298)) / 2.0) + 1.1); (t47807 + (({ double t47806 = e_25304; (t47806 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t47808[] = {({ const Value t47811 = ({ Value t47810 = G.MUD_2367; element(t47810, double(i32((num(({ const Value t47809[] = {Value(20.0)}; call(r_25293, undefined, t47809, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t47812[] = {Value(function(w2879, "", 1, {}, 2))}; invoke(t47811, NM(16), SITE(30192), t47812, uint32_t(1)); }); })}; call(mat5_25294, undefined, t47808, uint32_t(1)); }), Value(less(get(P14_25292, NM(235), SITE(30193)), Value(3.0), 1))}; invoke(t47796, NM(245), SITE(30194), t47797, uint32_t(3)); }); });
{ double k_25306 = 0.0;
for (; (k_25306 < 2.0); (k_25306 = (k_25306 + 1.0))) {
(void)({ const Value t47814 = q2_25301; ({ const Value t47815[] = {listed({listed({listed({Value(({ double t47817 = (((-num(w_25298)) / 2.0) + 0.5); (t47817 + (({ double t47816 = e_25304; (t47816 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value((num(h4_25299) * (0.5 + (0.3 * k_25306))))}), listed({Value(({ double t47819 = (((-num(w_25298)) / 2.0) + 1.5); (t47819 + (({ double t47818 = e_25304; (t47818 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value((num(h4_25299) * (0.5 + (0.3 * k_25306))))})})}), ({ const Value t47820[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_25294, undefined, t47820, uint32_t(1)); }), Value(1.3)}; invoke(t47814, NM(246), SITE(30195), t47815, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2876(const Call& c) { (void)c;  return Value(f2876(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 80199
Value f2887(double n3_25360, Value sd_25341, Value i_25338) { Globals& G = *now_; 
return ({ const Value t48011[] = {sd_25341, Value((3320.0 + n3_25360)), i_25338}; call(G.hash_226, undefined, t48011, uint32_t(3)); });
}
// q2 89184
Value f3069(Value l_27020, double i_27021, Value id_27013) { 
return element(l_27020, double(i32(({ Value t51629 = f3068(i_27021, id_27013); (num(t51629) * num(lengthOf(l_27020, SITE(32500)))); })) | i32(0.0)));
}
// flood 89722
Value f3144(Value K_27369, Value Q2_27370, Value U2_27371, Value X_27372, Value r_27373) { Globals& G = *now_; 
if (truthy(get(K_27369, NM(1595), SITE(32986)))) {
return ({ const Value t52485[] = {K_27369, Q2_27370, TX(2142), G.flood_6396, X_27372, Value(57.6), Value((less(r_27373, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_2773, undefined, t52485, uint32_t(9)); });
}
const Value t52487 = listOf(({ const Value t52486[] = {K_27369, Q2_27370, U2_27371, X_27372, Value(57.6)}; call(G.spot3_2774, undefined, t52486, uint32_t(5)); })); Value P14_27374 = element(t52487, 0.0); Value m3_27375 = element(t52487, 1.0); Value t_27376 = element(t52487, 2.0); const Value t52488 = K_27369; needObject(t52488); Value c2_27377 = get(t52488, NM(128), SITE(32987)); Value time_27378 = get(t52488, NM(123), SITE(32988)); double d_27379 = (less(r_27373, Value(0.5), 0) ? 1.0 : (-1.0)); double y_27380 = 11.0;
(void)({ const Value t52489 = P14_27374; ({ const Value t52490[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_27380)})})}), ({ const Value t52491[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_27376, undefined, t52491, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_27375))))}; invoke(t52489, NM(246), SITE(32989), t52490, uint32_t(3)); }); });
(void)({ const Value t52492 = P14_27374; ({ const Value t52493[] = {Value((-1.1)), Value((y_27380 - 0.1)), Value(2.2), Value(0.7), ({ const Value t52494[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27376, undefined, t52494, uint32_t(1)); }), Value(true)}; invoke(t52492, NM(82), SITE(32990), t52493, uint32_t(6)); }); });
Value g_27381 = ({ const Value t52495 = c2_27377; ({ const Value t52496[] = {({ const Value t52497 = P14_27374; ({ const Value t52498[] = {Value(0.0)}; invoke(t52497, NM(83), SITE(32991), t52498, uint32_t(1)); }); }), ({ const Value t52499 = P14_27374; ({ const Value t52500[] = {Value(y_27380)}; invoke(t52499, NM(241), SITE(32992), t52500, uint32_t(1)); }); }), ({ const Value t52501 = P14_27374; ({ const Value t52502[] = {Value((d_27379 * 8.0))}; invoke(t52501, NM(83), SITE(32993), t52502, uint32_t(1)); }); }), ({ const Value t52503 = P14_27374; ({ const Value t52504[] = {Value(0.0)}; invoke(t52503, NM(241), SITE(32994), t52504, uint32_t(1)); }); })}; invoke(t52495, NM(265), SITE(32995), t52496, uint32_t(4)); }); });
(void)({ const Value t52505 = g_27381; ({ const Value t52506[] = {Value(0.0), ({ const Value t52507 = K_27369; ({ const Value t52508[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t52507, NM(233), SITE(32996), t52508, uint32_t(2)); }); })}; invoke(t52505, NM(43), SITE(32997), t52506, uint32_t(2)); }); });
(void)({ const Value t52509 = g_27381; ({ const Value t52510[] = {Value(1.0), ({ const Value t52511 = K_27369; ({ const Value t52512[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t52511, NM(233), SITE(32998), t52512, uint32_t(2)); }); })}; invoke(t52509, NM(43), SITE(32999), t52510, uint32_t(2)); }); });
(void)({ const Value t52513 = g_27381; set(c2_27377, NM(25), t52513, SITE(33000)); t52513; });
(void)({ const Value t52514 = c2_27377; invoke(t52514, NM(159), SITE(33001), nullptr, uint32_t(0)); });
(void)({ const Value t52515 = c2_27377; ({ const Value t52516[] = {({ const Value t52517 = P14_27374; ({ const Value t52518[] = {Value((-0.9))}; invoke(t52517, NM(83), SITE(33002), t52518, uint32_t(1)); }); }), ({ const Value t52519 = P14_27374; ({ const Value t52520[] = {Value(y_27380)}; invoke(t52519, NM(241), SITE(33003), t52520, uint32_t(1)); }); })}; invoke(t52515, NM(166), SITE(33004), t52516, uint32_t(2)); }); });
(void)({ const Value t52521 = c2_27377; ({ const Value t52522[] = {({ const Value t52523 = P14_27374; ({ const Value t52524[] = {Value(0.9)}; invoke(t52523, NM(83), SITE(33005), t52524, uint32_t(1)); }); }), ({ const Value t52525 = P14_27374; ({ const Value t52526[] = {Value(y_27380)}; invoke(t52525, NM(241), SITE(33006), t52526, uint32_t(1)); }); })}; invoke(t52521, NM(165), SITE(33007), t52522, uint32_t(2)); }); });
(void)({ const Value t52527 = c2_27377; ({ const Value t52528[] = {({ const Value t52529 = P14_27374; ({ const Value t52530[] = {Value(((d_27379 * 8.0) + 5.0))}; invoke(t52529, NM(83), SITE(33008), t52530, uint32_t(1)); }); }), ({ const Value t52531 = P14_27374; ({ const Value t52532[] = {Value(0.0)}; invoke(t52531, NM(241), SITE(33009), t52532, uint32_t(1)); }); })}; invoke(t52527, NM(165), SITE(33010), t52528, uint32_t(2)); }); });
(void)({ const Value t52533 = c2_27377; ({ const Value t52534[] = {({ const Value t52535 = P14_27374; ({ const Value t52536[] = {Value(((d_27379 * 8.0) - 5.0))}; invoke(t52535, NM(83), SITE(33011), t52536, uint32_t(1)); }); }), ({ const Value t52537 = P14_27374; ({ const Value t52538[] = {Value(0.0)}; invoke(t52537, NM(241), SITE(33012), t52538, uint32_t(1)); }); })}; invoke(t52533, NM(165), SITE(33013), t52534, uint32_t(2)); }); });
(void)({ const Value t52539 = c2_27377; invoke(t52539, NM(161), SITE(33014), nullptr, uint32_t(0)); });
(void)({ const Value t52540 = TX(2143); set(c2_27377, NM(25), t52540, SITE(33015)); t52540; });
for (Walk t52541(listed({Value((-0.7)), Value(0.1)})); t52541.next();) { Value x_27382 = t52541.now();
(void)({ const Value t52542 = c2_27377; ({ const Value t52543[] = {({ const Value t52544 = P14_27374; ({ const Value t52545[] = {x_27382}; invoke(t52544, NM(83), SITE(33016), t52545, uint32_t(1)); }); }), ({ const Value t52546 = P14_27374; ({ const Value t52547[] = {Value((y_27380 + 0.4))}; invoke(t52546, NM(241), SITE(33017), t52547, uint32_t(1)); }); }), Value((0.6 * num(m3_27375))), Value((0.32 * num(m3_27375)))}; invoke(t52542, NM(44), SITE(33018), t52543, uint32_t(4)); }); });
}
(void)({ const Value t52548[] = {K_27369, ({ const Value t52549 = P14_27374; ({ const Value t52550[] = {Value(0.0)}; invoke(t52549, NM(83), SITE(33019), t52550, uint32_t(1)); }); }), ({ const Value t52551 = P14_27374; ({ const Value t52552[] = {Value((y_27380 + 0.2))}; invoke(t52551, NM(241), SITE(33020), t52552, uint32_t(1)); }); }), Value((3.4 * num(m3_27375))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_2242, undefined, t52548, uint32_t(6)); });
(void)({ const Value t52555 = ({ const Value t52553 = K_27369; ({ const Value t52554[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t52553, NM(233), SITE(33021), t52554, uint32_t(2)); }); }); set(c2_27377, NM(25), t52555, SITE(33022)); t52555; });
{ double i_27383 = 0.0;
for (; (i_27383 < 16.0); (i_27383 = (i_27383 + 1.0))) {
{
const Value t52557 = listOf(f59(time_27378, Value(0.03), Value(i_27383), Value(19.0))); Value u_27384 = element(t52557, 0.0); Value r4_27385 = element(t52557, 1.0); double Y_27386 = (y_27380 * (1.0 - num(u_27384))); double w_27387 = (1.0 + ((1.0 - (Y_27386 / y_27380)) * 5.0));
(void)({ const Value t52558 = c2_27377; ({ const Value t52559[] = {({ const Value t52560 = P14_27374; ({ const Value t52561[] = {Value(({ double t52563 = ((d_27379 * 8.0) * num(u_27384)); (t52563 + (((num(({ const Value t52562[] = {Value(1.0)}; call(r4_27385, undefined, t52562, uint32_t(1)); })) - 0.5) * 1.6) * w_27387)); }))}; invoke(t52560, NM(83), SITE(33023), t52561, uint32_t(1)); }); }), ({ const Value t52564 = P14_27374; ({ const Value t52565[] = {Value(Y_27386)}; invoke(t52564, NM(241), SITE(33024), t52565, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t52558, NM(44), SITE(33025), t52559, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3144(const Call& c) { (void)c;  return Value(f3144(c[0], c[1], c[2], c[3], c[4])); }
// function 90014
Value w3168(const Call& c) { Globals& G = *now_; (void)c;   const double sd_27557 = num(c.fn->held_()[0]);  Value B12_27558 = c[0]; 
return ({ const Value t52985 = G.TOWER2_2700; ({ const Value t52986[] = {B12_27558, Value(6.0), Value(9.0), Value(sd_27557)}; invoke(t52985, NM(261), SITE(33265), t52986, uint32_t(4)); }); });
}
// rocket 93048
Value f3357(Value K_28993, Value P14_28994, Value x_28995, Value h4_28996, Value mat5_28997, Value o_28998) { Globals& G = *now_; if (missing(o_28998)) o_28998 = Value(object()); 
double w_28999 = (num(h4_28996) * 0.085);
(void)({ const Value t56139 = P14_28994; ({ const Value t56140[] = {listed({listed({Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.1))}), listed({Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.72))}), listed({Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.93)), x_28995, h4_28996}), listed({add(x_28995, Value(w_28999)), Value((num(h4_28996) * 0.93)), add(x_28995, Value(w_28999)), Value((num(h4_28996) * 0.72))}), listed({add(x_28995, Value(w_28999)), Value((num(h4_28996) * 0.1))})}), ({ const Value t56141[] = {({ const Value t56142 = get(o_28998, NM(6), SITE(35271)); truthy(t56142) ? t56142 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_28997, undefined, t56141, uint32_t(1)); })}; invoke(t56139, NM(481), SITE(35272), t56140, uint32_t(2)); }); });
for (Walk t56143(listed({Value((-1.0)), Value(1.0)})); t56143.next();) { Value s2_29000 = t56143.now();
{
(void)({ const Value t56144 = P14_28994; ({ const Value t56145[] = {listed({listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.3))}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 2.5))), Value((num(h4_28996) * 0.04))}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 2.5))), Value(0.0)}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 1.9))), Value(0.0)}), listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.12))})}), ({ const Value t56146[] = {({ const Value t56147 = get(o_28998, NM(1632), SITE(35273)); truthy(t56147) ? t56147 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28997, undefined, t56146, uint32_t(1)); })}; invoke(t56144, NM(245), SITE(35274), t56145, uint32_t(2)); }); });
(void)({ const Value t56148 = P14_28994; ({ const Value t56149[] = {listed({listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.8))}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 1.7))), Value((num(h4_28996) * 0.72))}), listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.7))})}), ({ const Value t56150[] = {({ const Value t56151 = get(o_28998, NM(1632), SITE(35275)); truthy(t56151) ? t56151 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28997, undefined, t56150, uint32_t(1)); })}; invoke(t56148, NM(245), SITE(35276), t56149, uint32_t(2)); }); });
}
}
(void)({ const Value t56152 = P14_28994; ({ const Value t56153[] = {Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.46)), Value((2.0 * w_28999)), Value((num(h4_28996) * 0.04)), ({ const Value t56154[] = {({ const Value t56155 = get(o_28998, NM(1632), SITE(35277)); truthy(t56155) ? t56155 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28997, undefined, t56154, uint32_t(1)); }), Value(false)}; invoke(t56152, NM(82), SITE(35278), t56153, uint32_t(6)); }); });
for (Walk t56156(listed({Value(0.56), Value(0.64)})); t56156.next();) { Value y_29001 = t56156.now();
(void)({ const Value t56157 = P14_28994; ({ const Value t56158[] = {x_28995, Value((num(h4_28996) * num(y_29001))), Value((w_28999 * 0.3)), ({ const Value t56159 = K_28993; ({ const Value t56160[] = {({ const Value t56161 = K_28993; ({ const Value t56162[] = {({ const Value t56163 = mat5_28997; ({ const Value t56164[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t56163, NM(1631), SITE(35279), t56164, uint32_t(1)); }); }), G.WARM21_2889, Value((0.8 * num(get(get(K_28993, NM(171), SITE(35280)), NM(203), SITE(35281)))))}; invoke(t56161, NM(234), SITE(35282), t56162, uint32_t(3)); }); })}; invoke(t56159, NM(233), SITE(35283), t56160, uint32_t(1)); }); }), Value(true)}; invoke(t56157, NM(231), SITE(35284), t56158, uint32_t(5)); }); });
}
(void)({ const Value t56165 = P14_28994; ({ const Value t56166[] = {listed({listed({Value((num(x_28995) - (w_28999 * 0.6))), Value((num(h4_28996) * 0.1))}), listed({add(x_28995, Value((w_28999 * 0.6))), Value((num(h4_28996) * 0.1))}), listed({add(x_28995, Value((w_28999 * 0.8))), Value((num(h4_28996) * 0.04))}), listed({Value((num(x_28995) - (w_28999 * 0.8))), Value((num(h4_28996) * 0.04))})}), ({ const Value t56167[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_28997, undefined, t56167, uint32_t(1)); })}; invoke(t56165, NM(245), SITE(35285), t56166, uint32_t(2)); }); });
return undefined;
}
// function 93344
Value w3360(const Call& c) { (void)c;   const Value c2_29010 = c.fn->held_()[0];  Value p_29020 = c[0]; Value e_29021 = c[1]; 
return ({ const Value t56212 = c2_29010; const Value t56213 = element(t56212, (truthy(e_29021) ? TX(102) : TX(103))); ({ const Value t56214[] = {element(p_29020, 0.0), element(p_29020, 1.0)}; call(t56213, t56212, t56214, uint32_t(2)); }); });
}
// plan2 94965
Value f3423(Value K_29494, Value rows3_29495, Value key7_29496, Value before2_29497, Value twins_29498) { Globals& G = *now_; 
const Value t57124 = K_29494; needObject(t57124); Value world_29499 = get(t57124, NM(119), SITE(35865)); Value sd_29500 = get(world_29499, NM(106), SITE(35866)); double L0_29501 = (num(get(get(K_29494, NM(82), SITE(35867)), NM(7), SITE(35868))) - 80.0); double nb_29502 = std::ceil(({ double t57125 = (num(add(get(K_29494, NM(300), SITE(35869)), Value(160.0))) - L0_29501); (t57125 / G.BIN2_3038); })); Value hide_29503 = ({ const Value t57129 = before2_29497; truthy(t57129) ? t57129 : ({ const Value t57127 = ({ const Value t57126[] = {Value(nb_29502)}; construct(global(NM(510), SITE(35870)), t57126, uint32_t(1)); }); ({ const Value t57128[] = {Value(100000.0)}; invoke(t57127, NM(161), SITE(35871), t57128, uint32_t(1)); }); }); }); Value out10_29504 = Value(object());
if ((!truthy(before2_29497) && equal(get(G.NOTE_3025, NM(119), SITE(35872)), world_29499))) {
for (Walk t57130(get(G.NOTE_3025, NM(183), SITE(35873))); t57130.next();) { const Value t57131 = listOf(t57130.now()); Value X_29515 = element(t57131, 0.0); Value w_29516 = element(t57131, 1.0); Value top2_29517 = element(t57131, 2.0); Value Z6_29518 = element(t57131, 3.0);
(void)({ Value t57140 = ({ const Value t57132 = K_29494; ({ const Value t57133[] = {X_29515, Z6_29518}; invoke(t57132, NM(296), SITE(35874), t57133, uint32_t(2)); }); }); Value t57141 = ({ const Value t57134 = K_29494; ({ const Value t57135[] = {add(X_29515, w_29516), Z6_29518}; invoke(t57134, NM(296), SITE(35875), t57135, uint32_t(2)); }); }); f3424(t57140, t57141, add(({ const Value t57136 = K_29494; ({ const Value t57137[] = {add(({ const Value t57138 = world_29499; ({ const Value t57139[] = {X_29515}; invoke(t57138, NM(40), SITE(35876), t57139, uint32_t(1)); }); }), top2_29517), Z6_29518}; invoke(t57136, NM(297), SITE(35877), t57137, uint32_t(2)); }); }), Value(2.0)), L0_29501, nb_29502, hide_29503); });
}
}
for (Walk t57142(rows3_29495); t57142.next();) { Value z_29519 = t57142.now();
{
Value l_29520 = ({ const Value t57143 = Value(array()); put(out10_29504, z_29519, t57143); t57143; }); Value G16_29521 = element(G.GRID_3037, z_29519); double m3_29522 = ({ Value t57144 = get(K_29494, NM(181), SITE(35878)); (num(t57144) / num(add(z_29519, get(K_29494, NM(285), SITE(35879))))); });
{ Box* i_29523 = box(Value((std::floor((({ Value t57149 = get(K_29494, NM(77), SITE(35880)); (num(t57149) - ((({ Value t57148 = ({ const Value t57146 = K_29494; ({ const Value t57147[] = {get(K_29494, NM(77), SITE(35881)), z_29519}; invoke(t57146, NM(296), SITE(35882), t57147, uint32_t(2)); }); }); (num(t57148) - num(get(get(K_29494, NM(82), SITE(35883)), NM(7), SITE(35884)))); }) + 60.0) / m3_29522)); }) / num(G16_29521))) - 1.0)));
for (bool t57145 = false;; t57145 = true) { if (t57145) { i_29523 = box(i_29523->v); (i_29523->v = Value((num(i_29523->v) + 1.0)));
 } if (!({ Value t57154 = i_29523->v; less(t57154, Value(std::ceil((num(({ Value t57153 = get(K_29494, NM(77), SITE(35885)); add(t57153, Value((({ Value t57152 = add(get(K_29494, NM(300), SITE(35886)), Value(60.0)); (num(t57152) - num(({ const Value t57150 = K_29494; ({ const Value t57151[] = {get(K_29494, NM(77), SITE(35887)), z_29519}; invoke(t57150, NM(296), SITE(35888), t57151, uint32_t(2)); }); }))); }) / m3_29522))); })) / num(G16_29521)))), 2); })) break;
{
Value r_29524 = Value(function(w3426, "r", 1, {sd_29500, z_29519, Value(reinterpret_cast<uint64_t>(i_29523), 0)}, 2)); double X_29525 = (num(({ Value t57155 = i_29523->v; add(t57155, Value((0.16 * num(f3426(Value(20.0), sd_29500, z_29519, i_29523))))); })) * num(G16_29521)); Value on13_29526 = ({ const Value t57156 = world_29499; ({ const Value t57157[] = {Value(X_29525), Value(function(w3427, "", 1, {key7_29496}, 2))}; invoke(t57156, NM(302), SITE(35889), t57157, uint32_t(2)); }); });
if (((less(on13_29526, Value(0.1), 0) || less(f3426(Value(0.0), sd_29500, z_29519, i_29523), Value(0.93), 1)) || (less(({ const Value t57158 = world_29499; ({ const Value t57159[] = {Value(X_29525), Value(function(w3428, "", 1, {}, 2))}; invoke(t57158, NM(302), SITE(35890), t57159, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t57160 = get(K_29494, NM(78), SITE(35891)); ({ const Value t57161[] = {Value((X_29525 + 8.0)), z_29519}; invoke(t57160, NM(53), SITE(35892), t57161, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_29519, Value(260.0)) && (equal(get(get(({ const Value t57162 = world_29499; ({ const Value t57163[] = {Value(X_29525)}; invoke(t57162, NM(87), SITE(35893), t57163, uint32_t(1)); }); }), NM(90), SITE(35894)), NM(91), SITE(35895)), TX(2207)) || equal(get(get(({ const Value t57164 = world_29499; ({ const Value t57165[] = {Value(X_29525)}; invoke(t57164, NM(87), SITE(35896), t57165, uint32_t(1)); }); }), NM(90), SITE(35897)), NM(91), SITE(35898)), TX(1911))))) {
continue;
}
double cl_29527 = (equal(key7_29496, TX(2206)) ? (0.34 + (0.8 * num(({ const Value t57166[] = {({ const Value t57167[] = {sd_29500, add(Value(4390.0), z_29519), Value((X_29525 / 520.0))}; call(G.noise_227, undefined, t57167, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_225, undefined, t57166, uint32_t(3)); })))) : 1.0); Value ch2_29528 = ({ const Value t57168 = world_29499; ({ const Value t57169[] = {Value(X_29525)}; invoke(t57168, NM(87), SITE(35899), t57169, uint32_t(1)); }); }); Value lk_29529 = get(get(ch2_29528, NM(90), SITE(35900)), NM(91), SITE(35901)); double mid5_29530 = (num(({ Value t57170 = get(ch2_29528, NM(98), SITE(35902)); add(t57170, get(ch2_29528, NM(75), SITE(35903))); })) / 2.0); double gap3_29531 = (truthy(get(get(ch2_29528, NM(90), SITE(35904)), NM(1640), SITE(35905))) ? (22.0 + (num(z_29519) * 0.13)) : 0.0);
if (truthy(({ const Value t57172 = ({ const double t57171 = gap3_29531; !truthy(t57171) ? Value(t57171) : Value((std::fabs(((X_29525 + (num(G16_29521) / 2.0)) - mid5_29530)) < gap3_29531)); }); !truthy(t57172) ? t57172 : Value(less(z_29519, Value(1000.0), 0)); }))) {
continue;
}
double big3_29532 = (((equal(lk_29529, TX(2208)) || equal(lk_29529, TX(2209))) || equal(lk_29529, TX(1906))) ? 0.5 : ((equal(lk_29529, TX(1911)) || equal(lk_29529, TX(2207))) ? 1.0 : 1.15)); double tall2_29533 = Jpow(num(f3426(Value(1.0), sd_29500, z_29519, i_29523)), 2.0); double h4_29534 = ({ double t57173 = Jmax(9.0, ((((less(z_29519, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3426(Value(2.0), sd_29500, z_29519, i_29523)))) + (100.0 * tall2_29533)) : (less(z_29519, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3426(Value(2.0), sd_29500, z_29519, i_29523)))) + (170.0 * tall2_29533)) : ((50.0 + (70.0 * num(f3426(Value(2.0), sd_29500, z_29519, i_29523)))) + (190.0 * tall2_29533)))) * big3_29532) * cl_29527) * Jmin(1.25, num(on13_29526)))); (t57173 * (equal(lk_29529, TX(1906)) ? 0.5 : 1.0)); }); double w_29535 = ({ double t57174 = (num(G16_29521) * 0.96); Jmin(t57174, ((h4_29534 > 90.0) ? (26.0 + (16.0 * num(f3426(Value(3.0), sd_29500, z_29519, i_29523)))) : (15.0 + (22.0 * num(f3426(Value(3.0), sd_29500, z_29519, i_29523)))))); }); Value x_29536 = ({ const Value t57175 = K_29494; ({ const Value t57176[] = {Value(X_29525), z_29519}; invoke(t57175, NM(296), SITE(35906), t57176, uint32_t(2)); }); }); double W8_29537 = (w_29535 * m3_29522); double H6_29538 = (h4_29534 * m3_29522);
if ((less(x_29536, add(get(K_29494, NM(300), SITE(35907)), Value(60.0)), 1) || ({ Value t57177 = add(x_29536, Value(W8_29537)); less(t57177, Value((num(get(get(K_29494, NM(82), SITE(35908)), NM(7), SITE(35909))) - 60.0)), 0); }))) {
continue;
}
Value y_29539 = add(({ const Value t57178 = K_29494; ({ const Value t57179[] = {({ const Value t57180 = get(K_29494, NM(78), SITE(35910)); ({ const Value t57181[] = {({ const Value t57182[] = {Value((X_29525 + (w_29535 / 2.0))), Value(({ Value t57186 = get(K_29494, NM(77), SITE(35911)); (num(t57186) - (({ Value t57185 = ({ const Value t57183 = K_29494; ({ const Value t57184[] = {get(K_29494, NM(77), SITE(35912)), z_29519}; invoke(t57183, NM(296), SITE(35913), t57184, uint32_t(2)); }); }); (num(t57185) - num(get(get(K_29494, NM(82), SITE(35914)), NM(7), SITE(35915)))); }) / m3_29522)); })), ({ Value t57190 = get(K_29494, NM(77), SITE(35916)); add(t57190, Value((({ Value t57189 = get(K_29494, NM(300), SITE(35917)); (num(t57189) - num(({ const Value t57187 = K_29494; ({ const Value t57188[] = {get(K_29494, NM(77), SITE(35918)), z_29519}; invoke(t57187, NM(296), SITE(35919), t57188, uint32_t(2)); }); }))); }) / m3_29522))); })}; call(G.clamp4_222, undefined, t57182, uint32_t(3)); }), z_29519}; invoke(t57180, NM(53), SITE(35920), t57181, uint32_t(2)); }); }), z_29519}; invoke(t57178, NM(297), SITE(35921), t57179, uint32_t(2)); }); }), Value(3.0)); double t_29540 = (num(y_29539) - H6_29538); bool glass3_29541 = ((h4_29534 > 70.0) ? less(f3426(Value(4.0), sd_29500, z_29519, i_29523), Value(0.72), 0) : less(f3426(Value(4.0), sd_29500, z_29519, i_29523), Value(0.16), 0)); double u_29542 = double(i32((num(f3426(Value(5.0), sd_29500, z_29519, i_29523)) * 7.0)) | i32(0.0)); Value kind3_29543 = (glass3_29541 ? TX(2210) : (less(f3426(Value(6.0), sd_29500, z_29519, i_29523), Value(0.4), 0) ? TX(2211) : (less(f3426(Value(6.0), sd_29500, z_29519, i_29523), Value(0.7), 0) ? TX(2212) : TX(2213)))); double cw_29544 = ((glass3_29541 ? 3.0 : (equal(kind3_29543, TX(2213)) ? 6.4 : 3.2)) * m3_29522); double cr_29545 = ((glass3_29541 ? 4.0 : 3.2) * m3_29522);
double D9_29546 = (less(z_29519, Value(600.0), 0) ? Jmin(w_29535, 20.0) : 0.0); Value lx2_29547 = ({ const Value t57191 = K_29494; ({ const Value t57192[] = {Value(X_29525), add(z_29519, Value(D9_29546))}; invoke(t57191, NM(296), SITE(35922), t57192, uint32_t(2)); }); }); Value rx_29548 = ({ const Value t57193 = K_29494; ({ const Value t57194[] = {Value((X_29525 + w_29535)), add(z_29519, Value(D9_29546))}; invoke(t57193, NM(296), SITE(35923), t57194, uint32_t(2)); }); }); Value twin_29549 = (truthy(({ const Value t57198 = ({ const bool t57197 = equal(z_29519, Value(900.0)); !t57197 ? Value(t57197) : twins_29498; }); !truthy(t57198) ? t57198 : Value(!truthy(get(K_29494, NM(388), SITE(35925)))); })) ? ({ const Value t57195 = twins_29498; ({ const Value t57196[] = {Value(function(w3429, "", 1, {Value(reinterpret_cast<uint64_t>(i_29523), 0), Value(W8_29537)}, 2))}; invoke(t57195, NM(355), SITE(35924), t57196, uint32_t(1)); }); }) : null); double low9_29550 = ({ Value t57200 = f3425((Jmin(num(x_29536), num(lx2_29547)) - 1.0), (Jmax(num(add(x_29536, Value(W8_29537))), num(rx_29548)) + 1.0), K_29494, L0_29501, nb_29502, hide_29503); Jmin(num(t57200), num((truthy(twin_29549) ? ({ const Value t57199[] = {twin_29549, Value(m3_29522)}; call(G.roofOf_3039, undefined, t57199, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t57202 = (low9_29550 <= (t_29540 - (18.0 * m3_29522))); t57202 ? Value(t57202) : ({ const Value t57201 = twin_29549; !truthy(t57201) ? t57201 : Value((low9_29550 <= t_29540)); }); }))) {
continue;
}
Value form2_29551 = ((h4_29534 > 80.0) ? f3426(Value(7.0), sd_29500, z_29519, i_29523) : Value(1.0));
(void)({ const Value t57203 = l_29520; ({ const Value t57204[] = {made(SHAPE(525), {r_29524, i_29523->v, Value(X_29525), lk_29529, Value(w_29535), Value(h4_29534), x_29536, Value(W8_29537), Value(H6_29538), y_29539, Value(t_29540), Value(glass3_29541), Value(u_29542), kind3_29543, Value(cw_29544), Value(cr_29545), form2_29551, Value(Jmin(num(y_29539), (low9_29550 + 1.0)))})}; invoke(t57203, NM(2), SITE(35926), t57204, uint32_t(1)); }); });
}
} }
for (Walk t57205(l_29520); t57205.next();) { Value q2_29556 = t57205.now();
(void)({ Value t57208 = get(q2_29556, NM(7), SITE(35927)); Value t57209 = ({ Value t57206 = get(q2_29556, NM(7), SITE(35928)); add(t57206, get(q2_29556, NM(770), SITE(35929))); }); f3424(t57208, t57209, ({ const Value t57207[] = {q2_29556, Value(m3_29522)}; call(G.roofOf_3039, undefined, t57207, uint32_t(2)); }), L0_29501, nb_29502, hide_29503); });
}
}
}
return made(SHAPE(526), {out10_29504, hide_29503});
}
// function 95552
Value w3486(const Call& c) { (void)c;     Value v_29961 = c[0]; 
return Value((num(v_29961) * 0.86));
}
// deck 95591
Value f3494(Value K_29993, Value on13_29994, double Zn_29995, double Zf_29996, double H6_29997) { Globals& G = *now_; if (missing(Zn_29995)) Zn_29995 = 37.5; if (missing(Zf_29996)) Zf_29996 = 46.5; if (missing(H6_29997)) H6_29997 = 13.0; 
const Value t58441 = K_29993; needObject(t58441); Value c2_29998 = get(t58441, NM(128), SITE(36483)); Value L3_29999 = get(t58441, NM(171), SITE(36484)); Value css12_30000 = get(t58441, NM(233), SITE(36485)); Value mixc16_30001 = get(t58441, NM(234), SITE(36486)); Value world_30002 = get(t58441, NM(119), SITE(36487)); Value PX_30003 = get(t58441, NM(296), SITE(36488)); Value PY_30004 = get(t58441, NM(297), SITE(36489)); Value f3_30005 = get(t58441, NM(181), SITE(36490)); Value dz_30006 = get(t58441, NM(285), SITE(36491)); double S37_30007 = 34.0; double x02_30008 = (num(get(K_29993, NM(117), SITE(36492))) - 40.0); Value x12_30009 = add(get(K_29993, NM(118), SITE(36493)), Value(60.0)); double m3_30010 = (num(f3_30005) / num(add(Value(Zn_29995), dz_30006))); Value con_30011 = ({ const Value t58443 = ({ const Value t58442[] = {K_29993}; call(G.near6_2238, undefined, t58442, uint32_t(1)); }); ({ const Value t58444[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t58443, undefined, t58444, uint32_t(1)); }); }); Value dk_30012 = ({ const Value t58446 = ({ const Value t58445[] = {K_29993}; call(G.near6_2238, undefined, t58445, uint32_t(1)); }); ({ const Value t58447[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t58446, undefined, t58447, uint32_t(1)); }); }); Value under12_30013 = ({ const Value t58448[] = {({ const Value t58449[] = {({ const Value t58450 = L3_29999; ({ const Value t58451[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t58450, NM(267), SITE(36494), t58451, uint32_t(1)); }); }), get(L3_29999, NM(78), SITE(36495)), Value(0.3)}; call(mixc16_30001, undefined, t58449, uint32_t(3)); })}; call(css12_30000, undefined, t58448, uint32_t(1)); }); Value runs5_30014 = Value(array()); double far7_30015 = 476.0; double end_30016 = (std::ceil((num(add(x12_30009, Value(far7_30015))) / S37_30007)) * S37_30007);
Value a2_30017 = null;
{ double X_30018 = (std::floor(((x02_30008 - far7_30015) / S37_30007)) * S37_30007);
for (; (X_30018 <= end_30016); (void)(X_30018 = (X_30018 + S37_30007))) {
{
Value q2_30019 = ({ const bool t58454 = (X_30018 < end_30016); !t58454 ? Value(t58454) : ({ const Value t58453[] = {Value((X_30018 + (S37_30007 / 2.0)))}; call(on13_29994, undefined, t58453, uint32_t(1)); }); });
if (truthy(({ const Value t58455 = q2_30019; !truthy(t58455) ? t58455 : Value(equal(a2_30017, null)); }))) {
(void)(a2_30017 = Value(X_30018));
}
if ((!truthy(q2_30019) && !equal(a2_30017, null))) {
{
if ((((({ double t58456 = X_30018; (t58456 - num(a2_30017)); }) > 400.0) && (X_30018 > x02_30008)) && less(a2_30017, x12_30009, 0))) {
(void)({ const Value t58457 = runs5_30014; ({ const Value t58458[] = {listed({a2_30017, Value(X_30018)})}; invoke(t58457, NM(2), SITE(36496), t58458, uint32_t(1)); }); });
}
(void)(a2_30017 = null);
}
}
}
} }
for (Walk t58459(runs5_30014); t58459.next();) { const Value t58460 = listOf(t58459.now()); Value a0_30020 = element(t58460, 0.0); Value b0_30021 = element(t58460, 1.0);
{
Value zn_30023 = Value(function(w3496, "zn", 1, {Value(Zn_29995), Value(H6_29997), a0_30020, b0_30021}, 2)); Value wall4_30025 = Value(function(w3498, "wall4", 1, {Value(H6_29997), a0_30020, b0_30021}, 2)); Value l_30026 = Value(array()); double v0_30027 = Jmax(num(a0_30020), (std::floor((x02_30008 / S37_30007)) * S37_30007)); double v1_30028 = Jmin(num(b0_30021), num(x12_30009));
{ double X_30038 = v0_30027;
for (; (X_30038 < v1_30028); (void)(X_30038 = (X_30038 + 8.5))) {
(void)({ const Value t58462 = l_30026; ({ const Value t58463[] = {Value(X_30038)}; invoke(t58462, NM(2), SITE(36497), t58463, uint32_t(1)); }); });
} }
(void)({ const Value t58464 = l_30026; ({ const Value t58465[] = {Value(v1_30028)}; invoke(t58464, NM(2), SITE(36498), t58465, uint32_t(1)); }); });
if (less(lengthOf(l_30026, SITE(36499)), Value(2.0), 0)) {
continue;
}
{ double X_30039 = (v0_30027 + (S37_30007 / 2.0));
for (; (X_30039 < v1_30028); (void)(X_30039 = (X_30039 + S37_30007))) {
{
double h4_30040 = f3495(Value(X_30039), H6_29997, a0_30020, b0_30021);
if ((h4_30040 < 5.4)) {
continue;
}
Value P14_30041 = ({ const Value t58467[] = {K_29993, ({ const Value t58468[] = {Value(X_30039), Value((Zf_29996 - 1.0))}; call(PX_30003, undefined, t58468, uint32_t(2)); }), ({ const Value t58469[] = {({ const Value t58470 = world_30002; ({ const Value t58471[] = {Value(X_30039)}; invoke(t58470, NM(40), SITE(36500), t58471, uint32_t(1)); }); }), Value((Zf_29996 - 1.0))}; call(PY_30004, undefined, t58469, uint32_t(2)); }), Value((num(f3_30005) / num(add(Value((Zf_29996 - 1.0)), dz_30006))))}; call(G.pen6_2956, undefined, t58467, uint32_t(4)); }); double w_30042 = ((h4_30040 < (H6_29997 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t58472 = P14_30041; ({ const Value t58473[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_30040 - 3.0))}), listed({Value((-w_30042)), Value((h4_30040 - 0.8))}), listed({Value(w_30042), Value((h4_30040 - 0.8))}), listed({Value(1.0), Value((h4_30040 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_30011}; invoke(t58472, NM(245), SITE(36501), t58473, uint32_t(2)); }); });
(void)({ const Value t58474 = P14_30041; ({ const Value t58475[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t58477 = ({ const Value t58476[] = {K_29993}; call(G.near6_2238, undefined, t58476, uint32_t(1)); }); ({ const Value t58478[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t58477, undefined, t58478, uint32_t(1)); }); })}; invoke(t58474, NM(82), SITE(36502), t58475, uint32_t(5)); }); });
(void)({ const Value t58479 = P14_30041; ({ const Value t58480[] = {({ const Value t58481 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58482[] = {Value(function(w3499, "", 1, {}, 2))}; invoke(t58481, NM(16), SITE(36503), t58482, uint32_t(1)); }); }), ({ const Value t58484 = ({ const Value t58483[] = {K_29993}; call(G.near6_2238, undefined, t58483, uint32_t(1)); }); ({ const Value t58485[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t58484, undefined, t58485, uint32_t(1)); }); }), Value(2.0)}; invoke(t58479, NM(246), SITE(36504), t58480, uint32_t(3)); }); });
}
} }
Value back5_30030 = Value(function(w3502, "back5", 0, {Value(Zf_29996)}, 2));
(void)f3500(zn_30023, wall4_30025, back5_30030, wall4_30025, under12_30013, c2_29998, l_30026, PX_30003, PY_30004, world_30002);
(void)({ const Value t58486 = c2_29998; invoke(t58486, NM(159), SITE(36505), nullptr, uint32_t(0)); });
{ double X_30054 = v0_30027;
for (; (X_30054 < v1_30028); (void)(X_30054 = (X_30054 + (S37_30007 / 4.0)))) {
if (truthy(f3498(Value(X_30054), H6_29997, a0_30020, b0_30021))) {
{
(void)({ const Value t58488 = c2_29998; ({ const Value t58489[] = {({ const Value t58490[] = {Value(X_30054), Value(f3496(Value(X_30054), Zn_29995, H6_29997, a0_30020, b0_30021))}; call(PX_30003, undefined, t58490, uint32_t(2)); }), ({ double t58491 = X_30054; double t58492 = f3496(Value(X_30054), Zn_29995, H6_29997, a0_30020, b0_30021); f3497(Value(t58491), Value(t58492), Value(f3498(Value(X_30054), H6_29997, a0_30020, b0_30021)), PY_30004, world_30002); })}; invoke(t58488, NM(166), SITE(36506), t58489, uint32_t(2)); }); });
(void)({ const Value t58493 = c2_29998; ({ const Value t58494[] = {({ const Value t58495[] = {Value(X_30054), Value(Zf_29996)}; call(PX_30003, undefined, t58495, uint32_t(2)); }), ({ double t58496 = X_30054; f3497(Value(t58496), Value(Zf_29996), Value(f3498(Value(X_30054), H6_29997, a0_30020, b0_30021)), PY_30004, world_30002); })}; invoke(t58493, NM(165), SITE(36507), t58494, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t58498 = ({ const Value t58497[] = {G.BLACK20_2948, Value(0.22)}; call(css12_30000, undefined, t58497, uint32_t(2)); }); set(c2_29998, NM(158), t58498, SITE(36508)); t58498; });
(void)({ const double t58499 = 1.0; set(c2_29998, NM(162), Value(t58499), SITE(36509)); t58499; });
(void)({ const Value t58500 = c2_29998; invoke(t58500, NM(163), SITE(36510), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58501 = l_30026; ({ const Value t58502[] = {Value(function(w3505, "", 1, {Value(H6_29997), a0_30020, b0_30021}, 2))}; invoke(t58501, NM(55), SITE(36511), t58502, uint32_t(1)); }); }))) {
{
(void)({ Value t58503 = f3503(1.0, H6_29997, a0_30020, b0_30021); f3500(back5_30030, t58503, back5_30030, f3503((-0.2), H6_29997, a0_30020, b0_30021), dk_30012, c2_29998, l_30026, PX_30003, PY_30004, world_30002); });
(void)({ Value t58507 = f3503(0.0, H6_29997, a0_30020, b0_30021); Value t58508 = f3503(0.0, H6_29997, a0_30020, b0_30021); f3500(zn_30023, t58507, back5_30030, t58508, ({ const Value t58505 = ({ const Value t58504[] = {K_29993}; call(G.near6_2238, undefined, t58504, uint32_t(1)); }); ({ const Value t58506[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t58505, undefined, t58506, uint32_t(1)); }); }), c2_29998, l_30026, PX_30003, PY_30004, world_30002); });
}
}
{ double e_30056 = 0.0;
for (; (e_30056 < 12.0); (e_30056 = (e_30056 + 1.0))) {
{
double way3_30057 = 520.0; double v_30058 = (truthy(double(i32(e_30056) & i32(1.0))) ? 15.5 : (-14.5)); Value X_30059 = ({ double t58514 = (std::floor((num(get(K_29993, NM(77), SITE(36512))) / way3_30057)) * way3_30057); add(Value(t58514), ({ const Value t58510[] = {Value(({ double t58513 = ({ double t58511 = (num(get(K_29993, NM(123), SITE(36513))) * v_30058); (t58511 + ((e_30056 * way3_30057) / 12.0)); }); (t58513 + (23.0 * num(({ const Value t58512[] = {Value(5.0), Value(e_30056)}; call(G.hash_226, undefined, t58512, uint32_t(2)); })))); })), Value(way3_30057)}; call(G.mod2_3019, undefined, t58510, uint32_t(2)); })); }); Value q2_30060 = (less(X_30059, Value((num(get(K_29993, NM(77), SITE(36515))) - (way3_30057 / 2.0))), 0) ? add(X_30059, Value(way3_30057)) : (less(X_30059, add(get(K_29993, NM(77), SITE(36514)), Value((way3_30057 / 2.0))), 1) ? Value((num(X_30059) - way3_30057)) : X_30059)); Value seen2_30061 = ({ const Value t58515[] = {Value(({ double t58516 = (num(q2_30060) - num(a0_30020)); Jmin(t58516, (num(b0_30021) - num(q2_30060))); })), Value(8.0), Value(34.0)}; call(G.ease_225, undefined, t58515, uint32_t(3)); });
if (((less(q2_30060, Value(v0_30027), 0) || less(q2_30060, Value(v1_30028), 1)) || less(seen2_30061, Value(0.02), 0))) {
continue;
}
double z_30062 = ({ double t58517 = (truthy(double(i32(e_30056) & i32(1.0))) ? 40.0 : 44.0); Jmax(t58517, (f3496(q2_30060, Zn_29995, H6_29997, a0_30020, b0_30021) + 1.4)); }); bool big3_30063 = less(({ const Value t58518[] = {Value(6.0), Value(e_30056)}; call(G.hash_226, undefined, t58518, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t58519 = c2_29998; invoke(t58519, NM(31), SITE(36516), nullptr, uint32_t(0)); });
(void)({ const Value t58520 = c2_29998; const Value t58522 = get(t58520, NM(45), SITE(36517)); const double t58523 = (num(t58522) * num(seen2_30061)); set(t58520, NM(45), Value(t58523), SITE(36518)); t58523; });
(void)({ const Value t58524 = c2_29998; ({ const Value t58525[] = {({ const Value t58526[] = {q2_30060, Value(z_30062)}; call(PX_30003, undefined, t58526, uint32_t(2)); }), f3497(q2_30060, Value(z_30062), Value(f3495(q2_30060, H6_29997, a0_30020, b0_30021)), PY_30004, world_30002)}; invoke(t58524, NM(180), SITE(36519), t58525, uint32_t(2)); }); });
(void)({ const Value t58527 = c2_29998; ({ const Value t58528[] = {Value((-std::atan((({ double t58529 = f3495(add(q2_30060, Value(2.0)), H6_29997, a0_30020, b0_30021); (t58529 - f3495(Value((num(q2_30060) - 2.0)), H6_29997, a0_30020, b0_30021)); }) / 4.0))))}; invoke(t58527, NM(556), SITE(36520), t58528, uint32_t(1)); }); });
Value P14_30064 = ({ const Value t58530[] = {K_29993, Value(0.0), Value(0.0), Value((num(f3_30005) / num(add(Value(z_30062), dz_30006))))}; call(G.pen6_2956, undefined, t58530, uint32_t(4)); });
(void)({ const Value t58531 = P14_30064; ({ const Value t58532[] = {Value((-3.0)), Value(0.0), Value((big3_30063 ? 7.0 : 4.2)), Value((big3_30063 ? 3.2 : 1.7)), ({ const Value t58534 = ({ const Value t58533[] = {K_29993}; call(G.near6_2238, undefined, t58533, uint32_t(1)); }); ({ const Value t58535[] = {(big3_30063 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t58537 = G.BAND_2952; element(t58537, double(i32((num(({ const Value t58536[] = {Value(7.0), Value(e_30056)}; call(G.hash_226, undefined, t58536, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t58534, undefined, t58535, uint32_t(1)); }); })}; invoke(t58531, NM(82), SITE(36521), t58532, uint32_t(5)); }); });
if (less(({ const Value t58538[] = {K_29993}; call(G.eve3_2965, undefined, t58538, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58539[] = {K_29993, ({ const Value t58540 = P14_30064; ({ const Value t58541[] = {Value(((v_30058 > 0.0) ? (big3_30063 ? 4.0 : 1.2) : (-3.0)))}; invoke(t58540, NM(83), SITE(36522), t58541, uint32_t(1)); }); }), ({ const Value t58542 = P14_30064; ({ const Value t58543[] = {Value(1.0)}; invoke(t58542, NM(241), SITE(36523), t58543, uint32_t(1)); }); }), Value((2.6 * num(get(P14_30064, NM(235), SITE(36524))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t58544[] = {K_29993}; call(G.eve3_2965, undefined, t58544, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t58539, uint32_t(6)); });
}
(void)({ const Value t58545 = c2_29998; invoke(t58545, NM(38), SITE(36525), nullptr, uint32_t(0)); });
}
} }
(void)f3500(zn_30023, f3503(1.0, H6_29997, a0_30020, b0_30021), zn_30023, wall4_30025, con_30011, c2_29998, l_30026, PX_30003, PY_30004, world_30002);
(void)({ const Value t58546 = c2_29998; invoke(t58546, NM(159), SITE(36526), nullptr, uint32_t(0)); });
(void)({ const Value t58547 = l_30026; ({ const Value t58548[] = {Value(function(w3506, "", 2, {c2_29998, PX_30003, zn_30023, Value(Zn_29995), Value(H6_29997), a0_30020, b0_30021, PY_30004, world_30002}, 2))}; invoke(t58547, NM(21), SITE(36527), t58548, uint32_t(1)); }); });
(void)({ const Value t58550 = ({ const Value t58549[] = {G.BLACK20_2948, Value(0.28)}; call(css12_30000, undefined, t58549, uint32_t(2)); }); set(c2_29998, NM(158), t58550, SITE(36528)); t58550; });
(void)({ const double t58551 = 1.0; set(c2_29998, NM(162), Value(t58551), SITE(36529)); t58551; });
(void)({ const Value t58552 = c2_29998; invoke(t58552, NM(163), SITE(36530), nullptr, uint32_t(0)); });
(void)({ Value t58553 = f3503(1.1, H6_29997, a0_30020, b0_30021); f3500(zn_30023, t58553, zn_30023, f3503(1.0, H6_29997, a0_30020, b0_30021), dk_30012, c2_29998, l_30026, PX_30003, PY_30004, world_30002); });
(void)({ const Value t58554 = c2_29998; invoke(t58554, NM(159), SITE(36531), nullptr, uint32_t(0)); });
{ double X_30067 = v0_30027;
for (; (X_30067 < v1_30028); (void)(X_30067 = (X_30067 + 8.5))) {
{
(void)({ const Value t58556 = c2_29998; ({ const Value t58557[] = {({ const Value t58558[] = {Value(X_30067), Value(f3496(Value(X_30067), Zn_29995, H6_29997, a0_30020, b0_30021))}; call(PX_30003, undefined, t58558, uint32_t(2)); }), ({ double t58559 = X_30067; double t58560 = f3496(Value(X_30067), Zn_29995, H6_29997, a0_30020, b0_30021); f3497(Value(t58559), Value(t58560), Value((f3495(Value(X_30067), H6_29997, a0_30020, b0_30021) + 1.0)), PY_30004, world_30002); })}; invoke(t58556, NM(166), SITE(36532), t58557, uint32_t(2)); }); });
(void)({ const Value t58561 = c2_29998; ({ const Value t58562[] = {({ const Value t58563[] = {Value(X_30067), Value(f3496(Value(X_30067), Zn_29995, H6_29997, a0_30020, b0_30021))}; call(PX_30003, undefined, t58563, uint32_t(2)); }), ({ double t58564 = X_30067; double t58565 = f3496(Value(X_30067), Zn_29995, H6_29997, a0_30020, b0_30021); f3497(Value(t58564), Value(t58565), Value(f3498(Value(X_30067), H6_29997, a0_30020, b0_30021)), PY_30004, world_30002); })}; invoke(t58561, NM(165), SITE(36533), t58562, uint32_t(2)); }); });
}
} }
(void)({ const Value t58567 = ({ const Value t58566[] = {G.BLACK20_2948, Value(0.12)}; call(css12_30000, undefined, t58566, uint32_t(2)); }); set(c2_29998, NM(158), t58567, SITE(36534)); t58567; });
(void)({ const Value t58568 = c2_29998; invoke(t58568, NM(163), SITE(36535), nullptr, uint32_t(0)); });
if (less(({ const Value t58569[] = {K_29993}; call(G.eve3_2965, undefined, t58569, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_30068 = (std::ceil((v0_30027 / 34.0)) * 34.0);
for (; (X_30068 < v1_30028); (void)(X_30068 = (X_30068 + 34.0))) {
{
double z_30069 = f3496(Value(X_30068), Zn_29995, H6_29997, a0_30020, b0_30021); Value x_30070 = ({ const Value t58571[] = {Value(X_30068), Value(z_30069)}; call(PX_30003, undefined, t58571, uint32_t(2)); }); Value y_30071 = ({ double t58572 = X_30068; f3497(Value(t58572), Value(z_30069), Value((f3495(Value(X_30068), H6_29997, a0_30020, b0_30021) + 8.0)), PY_30004, world_30002); });
(void)({ const Value t58573 = c2_29998; invoke(t58573, NM(159), SITE(36536), nullptr, uint32_t(0)); });
(void)({ const Value t58574 = c2_29998; ({ const Value t58575[] = {x_30070, ({ double t58576 = X_30068; f3497(Value(t58576), Value(z_30069), Value((f3495(Value(X_30068), H6_29997, a0_30020, b0_30021) + 1.0)), PY_30004, world_30002); })}; invoke(t58574, NM(166), SITE(36537), t58575, uint32_t(2)); }); });
(void)({ const Value t58577 = c2_29998; ({ const Value t58578[] = {x_30070, y_30071}; invoke(t58577, NM(165), SITE(36538), t58578, uint32_t(2)); }); });
(void)({ const Value t58579 = c2_29998; ({ const Value t58580[] = {add(x_30070, Value((1.6 * m3_30010))), Value((num(y_30071) - (0.3 * m3_30010)))}; invoke(t58579, NM(165), SITE(36539), t58580, uint32_t(2)); }); });
(void)({ const Value t58581 = dk_30012; set(c2_29998, NM(158), t58581, SITE(36540)); t58581; });
(void)({ const double t58582 = 1.4; set(c2_29998, NM(162), Value(t58582), SITE(36541)); t58582; });
(void)({ const Value t58583 = c2_29998; invoke(t58583, NM(163), SITE(36542), nullptr, uint32_t(0)); });
(void)({ const Value t58584[] = {K_29993, add(x_30070, Value((1.6 * m3_30010))), y_30071, Value((3.4 * m3_30010)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t58585[] = {K_29993}; call(G.eve3_2965, undefined, t58585, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t58584, uint32_t(6)); });
}
} }
}
{ double X_30072 = ((std::ceil((v0_30027 / 238.0)) * 238.0) - 178.0);
for (; (X_30072 < v1_30028); (void)(X_30072 = (X_30072 + 238.0))) {
{
if ((((X_30072 < v0_30027) || (f3495(Value((X_30072 - 4.0)), H6_29997, a0_30020, b0_30021) < (H6_29997 - 0.1))) || (f3495(Value((X_30072 + 8.0)), H6_29997, a0_30020, b0_30021) < (H6_29997 - 0.1)))) {
continue;
}
Value P14_30073 = ({ const Value t58587[] = {K_29993, ({ const Value t58588[] = {Value(X_30072), Value(Zn_29995)}; call(PX_30003, undefined, t58588, uint32_t(2)); }), f3497(Value(X_30072), Value(Zn_29995), Value(H6_29997), PY_30004, world_30002), Value(m3_30010)}; call(G.pen6_2956, undefined, t58587, uint32_t(4)); });
(void)({ const Value t58589 = P14_30073; ({ const Value t58590[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_30012, Value(1.8)}; invoke(t58589, NM(246), SITE(36543), t58590, uint32_t(3)); }); });
(void)f3507(K_29993, P14_30073, (-1.6), 3.4, 6.8, 3.0, X_30072, undefined);
}
} }
}
}
return undefined;
}
// flag2 96738
Value f3595(Value K_30752, Value P14_30753, double a2_30754, double h4_30755, Value q2_30756, Value t_30757, Value seed2_30758) { Globals& G = *now_; if (missing(seed2_30758)) seed2_30758 = Value(0.0); 
Value f3_30759 = ({ const Value t60500[] = {K_30752}; call(G.near6_2238, undefined, t60500, uint32_t(1)); }); double sw_30760 = ({ double t60502 = (0.12 * std::sin(num(add(Value(((num(get(K_30752, NM(123), SITE(37442))) * 2.1) + (a2_30754 * 1.7))), seed2_30758)))); (t60502 + (num(({ const Value t60501 = get(get(K_30752, NM(120), SITE(37443)), NM(273), SITE(37444)); truthy(t60501) ? t60501 : Value(0.0); })) * 0.012)); });
(void)({ const Value t60503 = P14_30753; ({ const Value t60504[] = {listed({listed({listed({Value(a2_30754), Value(0.0)}), listed({Value(a2_30754), Value(h4_30755)}), listed({Value((a2_30754 + 0.62)), Value(h4_30755)})})}), ({ const Value t60505[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_30759, undefined, t60505, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_30753, NM(235), SITE(37445))))))}; invoke(t60503, NM(246), SITE(37446), t60504, uint32_t(3)); }); });
(void)({ const Value t60506 = P14_30753; ({ const Value t60507[] = {listed({listed({Value((a2_30754 + 0.02)), Value((h4_30755 - 0.02))}), listed({Value((a2_30754 + 0.6)), Value((h4_30755 - 0.02))}), listed({Value(((a2_30754 + 0.62) + sw_30760)), Value((h4_30755 * 0.56))}), listed({Value(((a2_30754 + 0.58) + (sw_30760 * 1.7))), Value((h4_30755 * 0.24))}), listed({Value((a2_30754 + 0.03)), Value((h4_30755 * 0.24))})}), ({ const Value t60508[] = {q2_30756}; call(f3_30759, undefined, t60508, uint32_t(1)); })}; invoke(t60506, NM(245), SITE(37447), t60507, uint32_t(2)); }); });
if (truthy(t_30757)) {
(void)({ const Value t60509[] = {K_30752, P14_30753, t_30757, Value(((a2_30754 + 0.32) + (sw_30760 * 0.5))), Value((h4_30755 * 0.96)), Value(Jmin(0.44, ((h4_30755 * 0.68) / num(lengthOf(({ Arr* t60510 = array(1); spread(t60510, t_30757); Value{t60510}; }), SITE(37448)))))), ({ const Value t60511 = K_30752; ({ const Value t60512[] = {({ const Value t60513 = K_30752; ({ const Value t60514[] = {({ const Value t60515 = get(K_30752, NM(171), SITE(37449)); ({ const Value t60516[] = {(less(({ Value t60518 = ({ Value t60517 = element(q2_30756, 0.0); add(t60517, element(q2_30756, 1.0)); }); add(t60518, element(q2_30756, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2945)}; invoke(t60515, NM(267), SITE(37450), t60516, uint32_t(1)); }); }), get(get(K_30752, NM(171), SITE(37451)), NM(78), SITE(37452)), Value(0.1)}; invoke(t60513, NM(234), SITE(37453), t60514, uint32_t(3)); }); })}; invoke(t60511, NM(233), SITE(37454), t60512, uint32_t(1)); }); })}; call(G.down2_2964, undefined, t60509, uint32_t(7)); });
}
return undefined;
}
// sheet2 102716
Value f3816(Value c2_32591, double w_32592, Value tone3_32593, Value set7_32594) { Globals& G = *now_; if (missing(set7_32594)) set7_32594 = null; 
{ double n3_32595 = 0.0;
for (; ({ double t63749 = n3_32595; (t63749 < G.FANS_3286); }); (n3_32595 = (n3_32595 + 1.0))) {
{ double f3_32596 = 0.0;
for (; ({ double t63751 = f3_32596; (t63751 < G.FRAMES_3287); }); (f3_32596 = (f3_32596 + 1.0))) {
{
(void)({ const Value t63752 = c2_32591; invoke(t63752, NM(31), SITE(39113), nullptr, uint32_t(0)); });
(void)({ const Value t63753 = c2_32591; ({ const Value t63754[] = {Value((w_32592 / num(element(G.CELL12_3288, 0.0)))), Value(0.0), Value(0.0), Value(((-w_32592) / num(element(G.CELL12_3288, 0.0)))), Value(((n3_32595 + 0.5) * w_32592)), Value(((((f3_32596 + 1.0) * 2.0) * w_32592) - (w_32592 * 0.02)))}; invoke(t63753, NM(1039), SITE(39114), t63754, uint32_t(6)); }); });
(void)({ const Value t63755 = c2_32591; invoke(t63755, NM(159), SITE(39115), nullptr, uint32_t(0)); });
(void)({ const Value t63756 = c2_32591; ({ const Value t63757[] = {Value((((-num(element(G.CELL12_3288, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL12_3288, 0.0)) - 0.024)), Value((num(element(G.CELL12_3288, 1.0)) - 0.012))}; invoke(t63756, NM(214), SITE(39116), t63757, uint32_t(4)); }); });
(void)({ const Value t63758 = c2_32591; invoke(t63758, NM(290), SITE(39117), nullptr, uint32_t(0)); });
(void)({ double t63759 = n3_32595; f3800(c2_32591, t63759, f3_32596, tone3_32593, set7_32594); });
(void)({ const Value t63760 = c2_32591; invoke(t63760, NM(38), SITE(39118), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// P32 107612
Value f3989(Value t_33738, Value w2_33739, Value y2_33740, double xs_33710, Value z_33711) { 
return listed({Value((xs_33710 + (num(w2_33739) * std::sin(num(t_33738))))), y2_33740, Value((num(z_33711) - (num(w2_33739) * std::cos(num(t_33738)))))});
}
// lanesEach 109370
Value w4163(const Call& c) { (void)c;      
return Value(2.0);
}
// seams 112721
Value w4312(const Call& c) { Globals& G = *now_; (void)c;     const Value t69169 = c[0]; needObject(t69169); Value W8_35715 = get(t69169, NM(770), SITE(42856)); Value X_35716 = get(t69169, NM(83), SITE(42857)); Value plan8_35717 = get(t69169, NM(445), SITE(42858)); Value len2_35718 = get(t69169, NM(58), SITE(42859)); Value from3_35719 = get(t69169, NM(100), SITE(42860)); Value base10_35720 = get(t69169, NM(88), SITE(42861)); Value roof4_35721 = get(t69169, NM(249), SITE(42862)); Value belt2_35722 = get(t69169, NM(655), SITE(42863)); Value corner4_35723 = get(t69169, NM(1782), SITE(42864)); 
double N8_35724 = (std::ceil((num(roof4_35721) - num(base10_35720))) + 1.0); double reach7_35726 = (num(len2_35718) * 0.22); Value turn5_35727 = ({ const Value t69170 = listed({Value(1.0), Value((-1.0))}); ({ const Value t69171[] = {Value(function(w4314, "", 1, {Value(reach7_35726), plan8_35717, from3_35719, len2_35718}, 2))}; invoke(t69170, NM(16), SITE(42865), t69171, uint32_t(1)); }); });
Value ys_35729 = ({ const Value t69172 = global(NM(154), SITE(42866)); ({ const Value t69173[] = {made(SHAPE(11), {Value(N8_35724)}), Value(function(w4316, "", 2, {base10_35720}, 2))}; invoke(t69172, NM(100), SITE(42867), t69173, uint32_t(2)); }); }); Value rear2_35730 = ({ const Value t69174[] = {({ const Value t69175 = ys_35729; ({ const Value t69176[] = {Value(function(w4317, "", 1, {corner4_35723, from3_35719, len2_35718, turn5_35727, W8_35715, Value(reach7_35726), X_35716}, 2))}; invoke(t69175, NM(16), SITE(42868), t69176, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3616, undefined, t69174, uint32_t(2)); }); Value front6_35731 = ({ const Value t69177[] = {({ const Value t69178 = ys_35729; ({ const Value t69179[] = {Value(function(w4318, "", 1, {from3_35719, len2_35718, corner4_35723, turn5_35727, W8_35715, Value(reach7_35726), X_35716}, 2))}; invoke(t69178, NM(16), SITE(42869), t69179, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3616, undefined, t69177, uint32_t(2)); });
Value top2_35732 = roof4_35721;
while ((({ Value t69180 = top2_35732; less(t69180, add(belt2_35722, Value(4.0)), 1); }) && (std::fabs(({ Value t69183 = ({ const Value t69181[] = {Value((num(top2_35732) - 1.0))}; call(W8_35715, undefined, t69181, uint32_t(1)); }); (num(t69183) - num(({ const Value t69182[] = {top2_35732}; call(W8_35715, undefined, t69182, uint32_t(1)); }))); })) > 3.8))) {
(top2_35732 = Value((num(top2_35732) - 1.0)));
}
return made(SHAPE(632), {Value(function(w4319, "rear", 1, {rear2_35730, base10_35720, Value(N8_35724)}, 2)), Value(function(w4320, "front", 1, {front6_35731, base10_35720, Value(N8_35724)}, 2)), Value((num(top2_35732) - 0.5))});
}
// pipe6 113378
bool f4438(double z_36430, double y_36431, Value pz_36360, Value py2_36361) { 
return (less(Value(z_36430), pz_36360, 0) && less(Value(y_36431), py2_36361, 0));
}
// function 113542
Value w4485(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value ring6_36356 = c.fn->held_()[1];  const Value t70958 = listOf(c[0]); Value a2_36605 = element(t70958, 0.0); Value b_36606 = element(t70958, 1.0); 
return ({ const Value t70959[] = {element(element(ring6_36356, a2_36605), b_36606)}; call(q2_36598, undefined, t70959, uint32_t(1)); });
}
// bikehat 117869
Value f4612(Value P14_37362, double y_37363, double front6_37364) { Globals& G = *now_; 
Value d_37365 = glue({TX(2554), Value((y_37363 - 1.0)), TX(2555), Value((y_37363 + 11.0)), TX(2556), Value((y_37363 + 13.0)), TX(2557), Value((y_37363 + 13.0)), TX(2558), Value((y_37363 + 13.0)), TX(2559), Value((y_37363 + 11.0)), TX(2560), Value((y_37363 - 1.0)), TX(2528), Value((y_37363 - (truthy(front6_37364) ? (-2.0) : 4.0))), TX(2561), Value((y_37363 - 1.0)), TX(2503)});
if (!truthy(front6_37364)) {
(void)({ const Value t72129 = P14_37362; ({ const Value t72130[] = {({ const Value t72131[] = {Value(0.0), Value((y_37363 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3629, undefined, t72131, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t72129, NM(181), SITE(44346), t72130, uint32_t(2)); }); });
}
(void)({ const Value t72132 = P14_37362; ({ const Value t72133[] = {d_37365, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t72132, NM(181), SITE(44347), t72133, uint32_t(2)); }); });
(void)({ const Value t72134 = P14_37362; ({ const Value t72135[] = {d_37365, Value((y_37363 - 3.0)), Value((y_37363 + 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t72134, NM(236), SITE(44348), t72135, uint32_t(4)); }); });
for (Walk t72136(listed({Value(3.6)})); t72136.next();) { Value x_37366 = t72136.now();
(void)({ const Value t72137 = P14_37362; ({ const Value t72138[] = {glue({TX(1643), x_37366, TX(1), Value((y_37363 + 1.0)), TX(2502), Value((num(x_37366) * 0.7)), TX(1), Value((y_37363 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t72137, NM(1805), SITE(44349), t72138, uint32_t(4)); }); });
}
(void)({ const Value t72139 = P14_37362; ({ const Value t72140[] = {({ const Value t72141[] = {Value((-0.9)), Value((y_37363 + 1.0)), Value(0.9), Value((y_37363 + 11.0)), Value(0.8)}; call(G.bx_3628, undefined, t72141, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t72139, NM(181), SITE(44350), t72140, uint32_t(2)); }); });
(void)({ const Value t72142 = P14_37362; ({ const Value t72143[] = {d_37365, Value(0.4), TX(1424), Value(0.6)}; invoke(t72142, NM(183), SITE(44351), t72143, uint32_t(4)); }); });
return undefined;
}
// moment 150400
Value f4802(Value t_38543) { Globals& G = *now_; 
(void)(t_38543 = Value(({ Value t74553 = t_38543; Jmod(num(t74553), G.ROUND_4546); })));
double turn5_38544 = (21.0 * num(({ double t74560 = ({ double t74558 = ({ Value t74556 = ({ const Value t74554[] = {Value(0.7), Value(1.25), t_38543}; call(G.ease12_4544, undefined, t74554, uint32_t(3)); }); (num(t74556) - num(({ const Value t74555[] = {Value(2.0), Value(2.5), t_38543}; call(G.ease12_4544, undefined, t74555, uint32_t(3)); }))); }); (t74558 - num(({ const Value t74557[] = {Value(4.2), Value(4.75), t_38543}; call(G.ease12_4544, undefined, t74557, uint32_t(3)); }))); }); add(Value(t74560), ({ const Value t74559[] = {Value(5.5), Value(6.0), t_38543}; call(G.ease12_4544, undefined, t74559, uint32_t(3)); })); }))); double lane3_38545 = ({ Value t74563 = ({ const Value t74561[] = {Value(1.15), Value(2.05), t_38543}; call(G.ease12_4544, undefined, t74561, uint32_t(3)); }); (num(t74563) - num(({ const Value t74562[] = {Value(4.65), Value(5.55), t_38543}; call(G.ease12_4544, undefined, t74562, uint32_t(3)); }))); });
return made(SHAPE(687), {Value(turn5_38544), Value(lane3_38545), Value(((less(t_38543, Value(0.7), 1) && less(t_38543, Value(2.2), 0)) ? 1.0 : ((less(t_38543, Value(4.2), 1) && less(t_38543, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// function 151487
Value w4851(const Call& c) { (void)c;     Value n3_38791 = c[0]; Value x2_38792 = c[1]; 
return add(n3_38791, get(x2_38792, NM(1958), SITE(46490)));
}
// dream2 151059
Value f4866(Value s2_38827, Box* die2_38583) { Globals& G = *now_; 
Value l_38828 = ({ const Value t75103 = global(NM(50), SITE(46558)); ({ const Value t75104[] = {G.DOOMED_93}; invoke(t75103, NM(442), SITE(46559), t75104, uint32_t(1)); }); }); Value gone2_38829 = ({ const Value t75105 = get(get(s2_38827, NM(1926), SITE(46560)), NM(1932), SITE(46561)); truthy(t75105) ? t75105 : Value(array()); }); double n3_38830 = std::floor(({ Value t75108 = ({ const Value t75106[] = {({ const Value t75107 = get(s2_38827, NM(106), SITE(46562)); truthy(t75107) ? t75107 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_38583->v, undefined, t75106, uint32_t(3)); }); (num(t75108) * num(lengthOf(l_38828, SITE(46563)))); })); Value d_38831 = get(get(s2_38827, NM(1926), SITE(46564)), NM(1929), SITE(46565));
if (truthy(d_38831)) {
return listed({get(d_38831, NM(135), SITE(46566))});
}
return ({ const Value t75113 = ({ const Value t75111 = ({ const Value t75109 = l_38828; ({ const Value t75110[] = {Value(function(w4867, "", 2, {l_38828, Value(n3_38830)}, 2))}; invoke(t75109, NM(16), SITE(46567), t75110, uint32_t(1)); }); }); ({ const Value t75112[] = {Value(function(w4868, "", 1, {gone2_38829}, 2))}; invoke(t75111, NM(52), SITE(46568), t75112, uint32_t(1)); }); }); ({ const Value t75114[] = {Value(0.0), Value(2.0)}; invoke(t75113, NM(211), SITE(46569), t75114, uint32_t(2)); }); });
}
// worthOf 151069
Value f4873(Value e_38845, Box* round53_38598) { Globals& G = *now_; 
return ({ const Value t75134[] = {Value((({ double t75138 = ({ double t75137 = ({ double t75136 = G.SHARE4_4570; (t75136 * num(get(get(get(({ Value t75135 = G.KITS_92; element(t75135, get(e_38845, NM(135), SITE(46588))); }), NM(100), SITE(46589)), NM(1415), SITE(46590)), NM(477), SITE(46591)))); }); (t75137 * (truthy(get(e_38845, NM(1735), SITE(46592))) ? 0.6 : 1.0)); }); (t75138 * num(get(e_38845, NM(1917), SITE(46593)))); }) / 100.0))}; call(round53_38598->v, undefined, t75134, uint32_t(1)); });
}
// function 151252
Value w4896(const Call& c) { (void)c;   const Value c2_38908 = c.fn->held_()[0];  Value x2_38913 = c[0]; 
return Value(!truthy(({ const Value t75375 = get(get(c2_38908, NM(449), SITE(46791)), NM(860), SITE(46792)); ({ const Value t75376[] = {get(x2_38913, NM(49), SITE(46793))}; invoke(t75375, NM(277), SITE(46794), t75376, uint32_t(1)); }); })));
}
// rnd4 152666
double f4969(Value s2_39125) { 
(void)({ const double t75818 = double(i32(num(add(get(s2_39125, NM(126), SITE(47230)), Value(1831565813.0)))) | i32(0.0)); set(s2_39125, NM(126), Value(t75818), SITE(47231)); t75818; });
double t_39126 = ({ double t75820 = ({ Value t75819 = get(s2_39125, NM(126), SITE(47232)); double(i32(num(t75819)) ^ i32(double(u32(num(get(s2_39125, NM(126), SITE(47233)))) >> (u32(15.0) & 31)))); }); Jimul(t75820, double(i32(1.0) | i32(num(get(s2_39125, NM(126), SITE(47234)))))); });
(void)(t_39126 = ({ double t75824 = ({ double t75823 = t_39126; (t75823 + ({ double t75822 = ({ double t75821 = t_39126; double(i32(t75821) ^ i32(double(u32(t_39126) >> (u32(7.0) & 31)))); }); Jimul(t75822, double(i32(61.0) | i32(t_39126))); })); }); double(i32(t75824) ^ i32(t_39126)); }));
return (double(u32(({ double t75825 = t_39126; double(i32(t75825) ^ i32(double(u32(t_39126) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// finish 153665
Value f5068(Value s2_39489, Value car3_39490, Value what_39491, Value chance_39492, Value who4_39493) { Globals& G = *now_; 
Value c2_39494 = ({ Value t76992 = G.CARS4_4615; element(t76992, get(car3_39490, NM(110), SITE(48218))); }); Value f3_39495 = element(G.FAULTS_4637, what_39491); Value bad_39496 = ({ const Value t76993[] = {s2_39489, chance_39492}; call(G.hit_4611, undefined, t76993, uint32_t(2)); }); double top2_39497 = (truthy(bad_39496) ? 80.0 : 97.0);
Value t_39498 = TX(2);
Value g_39499 = ({ const Value t76999 = ({ Value t76995; t76995 = ({ const Value t76998 = ({ const Value t76996 = get(car3_39490, NM(1912), SITE(48219)); ({ const Value t76997[] = {Value(function(w5069, "", 1, {what_39491}, 2))}; invoke(t76996, NM(355), SITE(48220), t76997, uint32_t(1)); }); }); if (t76998.none()) goto L76994; get(t76998, NM(236), SITE(48221)); }); L76994: t76995; }); !t76999.none() ? t76999 : Value(1.0); });
if (truthy(({ const Value t77000 = listed({TX(3202), TX(3193), TX(3192)}); ({ const Value t77001[] = {what_39491}; invoke(t77000, NM(277), SITE(48222), t77001, uint32_t(1)); }); }))) {
(void)({ const double t77002 = 0.0; set(car3_39490, NM(1056), Value(t77002), SITE(48223)); t77002; });
}

if (truthy(f3_39495)) {
{
(void)({ const Value t77005 = ({ const Value t77003 = get(car3_39490, NM(1912), SITE(48224)); ({ const Value t77004[] = {Value(function(w5072, "", 1, {what_39491}, 2))}; invoke(t77003, NM(52), SITE(48225), t77004, uint32_t(1)); }); }); set(car3_39490, NM(1912), t77005, SITE(48226)); t77005; });
if (equal(what_39491, TX(2748))) {
(void)({ const double t77006 = top2_39497; set(car3_39490, NM(1919), Value(t77006), SITE(48227)); t77006; });
}
if (equal(what_39491, TX(1220))) {
(void)({ const double t77007 = top2_39497; set(car3_39490, NM(1921), Value(t77007), SITE(48228)); t77007; });
}
if (equal(what_39491, TX(3026))) {
(void)({ const double t77009 = Jround(({ Value t77008 = get(car3_39490, NM(1840), SITE(48229)); Jmax(num(t77008), (44.0 + (18.0 * num(g_39499)))); })); set(car3_39490, NM(1840), Value(t77009), SITE(48230)); t77009; });
}
(void)(t_39498 = glue({get(({ const Value t77010[] = {what_39491, get(car3_39490, NM(110), SITE(48231))}; call(G.faultOf_4647, undefined, t77010, uint32_t(2)); }), NM(64), SITE(48232)), TX(3203)}));
}
}
if (equal(what_39491, TX(3202))) {
{
(void)f5070(TX(2751), car3_39490);
(void)({ const double t77012 = Jround(({ Value t77011 = get(car3_39490, NM(1840), SITE(48233)); Jmax(num(t77011), (truthy(bad_39496) ? 66.0 : 80.0)); })); set(car3_39490, NM(1840), Value(t77012), SITE(48234)); t77012; });
if (!equal(get(c2_39494, NM(56), SITE(48235)), TX(1159))) {
(void)({ const double t77013 = Jmax(0.0, Jmin(num(get(car3_39490, NM(1501), SITE(48236))), 550.0)); set(car3_39490, NM(1501), Value(t77013), SITE(48237)); t77013; });
}
(void)(t_39498 = (equal(get(c2_39494, NM(56), SITE(48238)), TX(1159)) ? TX(3204) : TX(3205)));
}
}
if (equal(what_39491, TX(3193))) {
{
(void)f5070(TX(2751), car3_39490);
(void)({ const double t77014 = (truthy(bad_39496) ? 88.0 : 100.0); set(car3_39490, NM(1840), Value(t77014), SITE(48239)); t77014; });
(void)({ const double t77015 = (equal(get(c2_39494, NM(56), SITE(48240)), TX(1159)) ? 9999.0 : 0.0); set(car3_39490, NM(1501), Value(t77015), SITE(48241)); t77015; });
(void)({ const Value t77016 = null; set(car3_39490, NM(588), t77016, SITE(48242)); t77016; });
(void)(t_39498 = (equal(get(c2_39494, NM(56), SITE(48244)), TX(1159)) ? TX(3206) : glue({TX(3207), ({ const Value t77017[] = {get(car3_39490, NM(110), SITE(48243)), TX(3208), TX(3209)}; call(G.by2_4632, undefined, t77017, uint32_t(3)); }), TX(2801)})));
}
}
if (equal(what_39491, TX(3192))) {
{
(void)f5070(TX(2751), car3_39490);
(void)eraseName(car3_39490, NM(1961));
(void)({ const Value t77018 = null; set(car3_39490, NM(588), t77018, SITE(48245)); t77018; });
(void)({ const double t77020 = Jround(num(({ const Value t77019[] = {s2_39489, Value(42.0), Value(78.0)}; call(G.between5_4610, undefined, t77019, uint32_t(3)); }))); set(car3_39490, NM(1840), Value(t77020), SITE(48246)); t77020; });
(void)({ const double t77021 = 9999.0; set(car3_39490, NM(1501), Value(t77021), SITE(48247)); t77021; });
if (truthy(({ const Value t77022[] = {s2_39489, Value(0.3)}; call(G.hit_4611, undefined, t77022, uint32_t(2)); }))) {
(void)({ const Value t77023 = get(car3_39490, NM(1912), SITE(48248)); ({ const Value t77024[] = {made(SHAPE(696), {({ const Value t77025[] = {s2_39489, (truthy(({ const Value t77026 = get(get(G.FAULTS_4637, NM(1808), SITE(48249)), NM(295), SITE(48250)); ({ const Value t77027[] = {({ const Value t77028[] = {get(car3_39490, NM(110), SITE(48251))}; call(G.engineOf_90, undefined, t77028, uint32_t(1)); })}; invoke(t77026, NM(277), SITE(48252), t77027, uint32_t(1)); }); })) ? listed({TX(3210), TX(3026)}) : listed({TX(3211), TX(3212), TX(763), TX(3026)}))}; call(G.pick4_4609, undefined, t77025, uint32_t(2)); }), Value(false)})}; invoke(t77023, NM(2), SITE(48253), t77024, uint32_t(1)); }); });
}
if (truthy(({ const Value t77029[] = {car3_39490, TX(3026)}; call(G.has7_4686, undefined, t77029, uint32_t(2)); }))) {
(void)({ const double t77030 = Jmin(num(get(car3_39490, NM(1840), SITE(48254))), 40.0); set(car3_39490, NM(1840), Value(t77030), SITE(48255)); t77030; });
}
(void)(t_39498 = TX(3213));
}
}
if (equal(what_39491, TX(51))) {
{
(void)f5070(TX(51), car3_39490);
(void)({ const double t77031 = top2_39497; set(car3_39490, NM(1847), Value(t77031), SITE(48256)); t77031; });
(void)(t_39498 = TX(3214));
}
}
if (equal(what_39491, TX(2728))) {
{
(void)f5070(TX(2908), car3_39490);
(void)({ const double t77032 = top2_39497; set(car3_39490, NM(1919), Value(t77032), SITE(48257)); t77032; });
(void)(t_39498 = TX(3215));
}
}
if (equal(what_39491, TX(2726))) {
{
(void)f5070(TX(2752), car3_39490);
(void)({ const double t77033 = top2_39497; set(car3_39490, NM(1921), Value(t77033), SITE(48258)); t77033; });
(void)(t_39498 = TX(3216));
}
}
if (equal(what_39491, TX(1446))) {
{
(void)({ const double t77036 = ({ Value t77035 = get(car3_39490, NM(6), SITE(48259)); Jmax(num(t77035), (truthy(({ const bool t77034 = equal(who4_39493, TX(2884)); t77034 ? Value(t77034) : bad_39496; })) ? 78.0 : 92.0)); }); set(car3_39490, NM(6), Value(t77036), SITE(48260)); t77036; });
(void)({ const Value t77039 = ({ const Value t77037 = get(car3_39490, NM(1912), SITE(48261)); ({ const Value t77038[] = {Value(function(w5073, "", 1, {}, 2))}; invoke(t77037, NM(52), SITE(48262), t77038, uint32_t(1)); }); }); set(car3_39490, NM(1912), t77039, SITE(48263)); t77039; });
(void)(t_39498 = TX(3217));
}
}
if (truthy(({ const Value t77040 = listed({TX(3202), TX(3193), TX(3192)}); ({ const Value t77041[] = {what_39491}; invoke(t77040, NM(277), SITE(48264), t77041, uint32_t(1)); }); }))) {
(void)({ const double t77042 = (equal(who4_39493, TX(2886)) ? 0.8 : ((equal(who4_39493, TX(2880)) && less(get(s2_39489, NM(1972), SITE(48265)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_39490, NM(1920), Value(t77042), SITE(48266)); t77042; });
}
if (truthy(bad_39496)) {
(void)({ const Value t77043 = get(car3_39490, NM(1912), SITE(48267)); ({ const Value t77044[] = {made(SHAPE(696), {TX(3218), Value(false)})}; invoke(t77043, NM(2), SITE(48268), t77044, uint32_t(1)); }); });
}
(void)({ const Value t77045[] = {s2_39489, who4_39493, get(car3_39490, NM(110), SITE(48269)), get(({ const Value t77046[] = {what_39491, get(car3_39490, NM(110), SITE(48270))}; call(G.jobOf_4648, undefined, t77046, uint32_t(2)); }), NM(64), SITE(48271)), ({ const Value t77047 = element(G.BENCH2_4787, what_39491); truthy(t77047) ? t77047 : listed({TX(3219)}); }), Value((5.0 + (3.0 * num(({ const Value t77048 = listed({TX(3193), TX(3192), TX(51), TX(1446)}); ({ const Value t77049[] = {what_39491}; invoke(t77048, NM(277), SITE(48272), t77049, uint32_t(1)); }); }))))), bad_39496}; call(G.show3_4788, undefined, t77045, uint32_t(7)); });
return t_39498;
}
// function 154648
Value w5083(const Call& c) { (void)c;   const Value s2_39535 = c.fn->held_()[0];  Value g_39541 = c[0]; 
return ({ const bool t77191 = !equal(g_39541, TX(3250)); t77191 ? Value(t77191) : ({ const Value t77189 = get(s2_39535, NM(1391), SITE(48388)); ({ const Value t77190[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t77189, NM(55), SITE(48389), t77190, uint32_t(1)); }); }); });
}
// function 156460
Value w5234(const Call& c) { (void)c;   const Value d_40051 = c.fn->held_()[0];  Value q2_40063 = c[0]; 
return Value(double(i32((num(q2_40063) * (0.22 + (0.78 * num(d_40051))))) | i32(0.0)));
}
// function 156654
Value w5256(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40178 = c[0]; 
(void)({ const Value t79588[] = {p2_40178, listed({listed({TX(3824), Value(0.295), Value(0.052), TX(3825)}), listed({TX(3826), Value(0.242), Value(0.052), TX(3825)}), listed({Value(toStr(({ const Value t79589 = get(s2_40132, NM(2048), SITE(50679)); !t79589.none() ? t79589 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3686)})}), made(SHAPE(840), {Value(0.62), Value(0.36), TX(3827), TX(3828)})}; call(G.plate2_1541, undefined, t79588, uint32_t(3)); });
(void)({ const Value t79590 = p2_40178; ({ const Value t79591[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3829)}; invoke(t79590, NM(221), SITE(50680), t79591, uint32_t(3)); }); });
return undefined;
}
// function 156713
Value w5284(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40212 = c[0]; 
(void)({ const Value t79673[] = {p2_40212, made(SHAPE(843), {Value(1.0), ({ const Value t79674 = get(s2_40132, NM(2179), SITE(50722)); !t79674.none() ? t79674 : Value(3.0); })})}; call(G.pizza_1534, undefined, t79673, uint32_t(2)); });
return undefined;
}
// function 158073
Value w5388(const Call& c) { (void)c;   const Value p2_40624 = c.fn->held_()[0];  const Value t80587 = listOf(c[0]); Value n3_40625 = element(t80587, 0.0); Value z_40626 = element(t80587, 1.0); Value i_40627 = c[1]; 
double a2_40628 = (0.1 + (num(i_40627) * 0.2));
(void)({ const Value t80588 = p2_40624; ({ const Value t80589[] = {Value(a2_40628), Value(0.4), Value(function(w5389, "", 1, {}, 2)), Value(0.0), Value((num(z_40626) * 0.8))}; invoke(t80588, NM(431), SITE(51277), t80589, uint32_t(5)); }); });
(void)({ const Value t80590 = p2_40624; ({ const Value t80591[] = {Value((a2_40628 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3998), TX(3999), Value(0.005)}; invoke(t80590, NM(126), SITE(51278), t80591, uint32_t(7)); }); });
(void)({ const Value t80592 = p2_40624; ({ const Value t80593[] = {n3_40625, Value(a2_40628), Value(0.03), Value(0.034), TX(4000)}; invoke(t80592, NM(122), SITE(51279), t80593, uint32_t(5)); }); });
return undefined;
}
// function 158460
Value w5416(const Call& c) { (void)c;     Value p2_40706 = c[0]; 
return ({ const Value t80773 = p2_40706; ({ const Value t80774[] = {Value(0.19), Value(0.79), Value(function(w5417, "", 1, {}, 2))}; invoke(t80773, NM(431), SITE(51383), t80774, uint32_t(3)); }); });
}
// function 158930
Value w5459(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40889 = c[0]; 
(void)({ const Value t81250 = p2_40889; ({ const Value t81251[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_5014), ({ const Value t81252[] = {TX(4112)}; call(dim12_40819, undefined, t81252, uint32_t(1)); }), Value(0.02)}; invoke(t81250, NM(175), SITE(51645), t81251, uint32_t(7)); }); });
(void)({ const Value t81253 = p2_40889; ({ const Value t81254[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t81255[] = {TX(4112)}; call(dim12_40819, undefined, t81255, uint32_t(1)); }), Value(0.02)}; invoke(t81253, NM(183), SITE(51646), t81254, uint32_t(3)); }); });
return undefined;
}
// function 161181
Value w5678(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41518 = c[0]; 
return ({ const Value t82980[] = {p2_41518, Value(1.0)}; call(G.shadesOn_5095, undefined, t82980, uint32_t(2)); });
}
// function 161672
Value w5787(const Call& c) { (void)c;   const double hx7_41928 = num(c.fn->held_()[0]); const Value hy2_41929 = c.fn->held_()[1]; const Value c2_41910 = c.fn->held_()[2]; const double tilt2_41927 = num(c.fn->held_()[3]); const Value d_41912 = c.fn->held_()[4]; const Value G16_41911 = c.fn->held_()[5];  Value p_41936 = c[0]; 
(void)({ const Value t83762 = p_41936; ({ const Value t83763[] = {Value(hx7_41928), hy2_41929, Value(function(w5788, "", 1, {c2_41910}, 2)), Value(((tilt2_41927 * num(d_41912)) * 1.75)), Value(1.0)}; invoke(t83762, NM(431), SITE(53104), t83763, uint32_t(5)); }); });
if ((tilt2_41927 > 0.8)) {
{
double a2_41938 = (hx7_41928 - (num(d_41912) * 0.13)); double y_41939 = (num(hy2_41929) - 0.03);
(void)({ const Value t83764 = p_41936; ({ const Value t83765[] = {listed({listed({Value(a2_41938), Value(y_41939)}), listed({Value((a2_41938 - (num(d_41912) * 0.03))), Value((num(get(G16_41911, NM(2181), SITE(53105))) - 0.12))})}), TX(4508), Value(0.014)}; invoke(t83764, NM(183), SITE(53106), t83765, uint32_t(3)); }); });
}
}
return undefined;
}
// impulse 162711
Value f5870(Value kind3_42245, Value rate_42246, Value rnd5_42247) { Globals& G = *now_; if (missing(rnd5_42247)) rnd5_42247 = f5874(7.0); 
Value R3_42248 = element(G.ROOMS3_5190, kind3_42245); const Value t84305 = listOf(get(R3_42248, NM(177), SITE(53403))); Value L3_42249 = element(t84305, 0.0); Value W8_42250 = element(t84305, 1.0); Value H6_42251 = element(t84305, 2.0); bool open11_42252 = !truthy(H6_42251); double c2_42253 = 343.0; double d0_42254 = num(({ const Value t84306 = global(NM(14), SITE(53404)); ({ Arr* t84307 = array(1); spread(t84307, ({ const Value t84308 = get(R3_42248, NM(100), SITE(53405)); ({ const Value t84309[] = {Value(function(w5871, "", 2, {R3_42248}, 2))}; invoke(t84308, NM(16), SITE(53406), t84309, uint32_t(1)); }); })); const Value t84307r = invoke(t84306, NM(1725), SITE(53407), t84307->a, uint32_t(t84307->n)); keep(t84307); t84307r; }); })); double n3_42255 = std::ceil((num(rate_42246) * Jmax(0.12, (num(get(R3_42248, NM(1471), SITE(53408))) * 0.9)))); Value out10_42256 = listed({({ const Value t84310[] = {Value(n3_42255)}; construct(global(NM(510), SITE(53409)), t84310, uint32_t(1)); }), ({ const Value t84311[] = {Value(n3_42255)}; construct(global(NM(510), SITE(53410)), t84311, uint32_t(1)); })});
{ double x_42259 = (-2.0);
for (; (x_42259 <= 2.0); (x_42259 = (x_42259 + 1.0))) {
{ double y_42260 = (-2.0);
for (; (y_42260 <= 2.0); (y_42260 = (y_42260 + 1.0))) {
{ double z_42261 = (-2.0);
for (; (z_42261 <= 2.0); (z_42261 = (z_42261 + 1.0))) {
{
double b_42262 = ({ double t84316 = ({ double t84315 = std::fabs(x_42259); (t84315 + std::fabs(y_42260)); }); (t84316 + std::fabs(z_42261)); });
if (truthy(({ const bool t84322 = (!truthy(b_42262) || (b_42262 > 2.0)); t84322 ? Value(t84322) : ({ const bool t84321 = open11_42252; !t84321 ? Value(t84321) : ({ const Value t84320 = ({ const Value t84319 = ({ const Value t84318 = ({ const double t84317 = x_42259; truthy(t84317) ? Value(t84317) : Value((y_42260 > 0.0)); }); truthy(t84318) ? t84318 : Value((z_42261 > 0.0)); }); truthy(t84319) ? t84319 : Value((z_42261 < (-1.0))); }); truthy(t84320) ? t84320 : Value((y_42260 < (-1.0))); }); }); }))) {
continue;
}

Value p_42264 = listed({({ double t84323 = x_42259; f5872(t84323, element(get(R3_42248, NM(100), SITE(53411)), 0.0), L3_42249); }), ({ double t84324 = y_42260; f5872(t84324, element(get(R3_42248, NM(100), SITE(53412)), 1.0), W8_42250); }), (open11_42252 ? (truthy(z_42261) ? Value((-num(element(get(R3_42248, NM(100), SITE(53413)), 2.0)))) : element(get(R3_42248, NM(100), SITE(53414)), 2.0)) : ({ double t84325 = z_42261; f5872(t84325, element(get(R3_42248, NM(100), SITE(53415)), 2.0), H6_42251); }))}); Value d_42265 = ({ const Value t84326 = p_42264; ({ const Value t84327[] = {Value(function(w5873, "", 2, {R3_42248}, 2))}; invoke(t84326, NM(16), SITE(53416), t84327, uint32_t(1)); }); }); double far7_42266 = num(({ const Value t84328 = global(NM(14), SITE(53417)); ({ Arr* t84329 = array(1); spread(t84329, d_42265); const Value t84329r = invoke(t84328, NM(1725), SITE(53418), t84329->a, uint32_t(t84329->n)); keep(t84329); t84329r; }); })); double t_42267 = ((far7_42266 - d0_42254) / c2_42253); double g_42268 = ((({ Value t84330 = get(R3_42248, NM(2266), SITE(53419)); (num(t84330) * Jpow(num(get(R3_42248, NM(341), SITE(53420))), b_42262)); }) * d0_42254) / far7_42266); double side7_42269 = (num(element(d_42265, 0.0)) / far7_42266);
for (Walk t84331(listed({Value(0.0), Value(1.0)})); t84331.next();) { Value e_42275 = t84331.now();
{
double i_42276 = (((t_42267 + ((truthy(e_42275) ? (-side7_42269) : side7_42269) * 0.00025)) + 0.00025) * num(rate_42246)); double k_42277 = std::floor(i_42276); double f3_42278 = (i_42276 - k_42277);
double a2_42279 = (g_42268 * (1.0 + ((truthy(e_42275) ? side7_42269 : (-side7_42269)) * 0.35)));
for (Walk t84332(listed({listed({Value(k_42277), Value(((1.0 - f3_42278) * 0.6))}), listed({Value((k_42277 + 1.0)), Value(((0.4 * (1.0 - f3_42278)) + (0.6 * f3_42278)))}), listed({Value((k_42277 + 2.0)), Value((0.4 * f3_42278))})})); t84332.next();) { const Value t84333 = listOf(t84332.now()); Value j_42280 = element(t84333, 0.0); Value w_42281 = element(t84333, 1.0);
if (less(j_42280, Value(n3_42255), 0)) {
(void)({ const Value t84334 = element(out10_42256, e_42275); const Value t84335 = j_42280; const Value t84336 = element(t84334, t84335); const Value t84337 = add(t84336, Value((a2_42279 * num(w_42281)))); put(t84334, t84335, t84337); t84337; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_42248, NM(488), SITE(53421)))) {
for (Walk t84338(out10_42256); t84338.next();) { Value o_42282 = t84338.now();
{
double start3_42283 = ((2.2 * Jcbrt(((num(L3_42249) * num(W8_42250)) * num(H6_42251)))) / c2_42253);
double low9_42284 = 0.0; double sum5_42285 = 0.0;
Value tail3_42286 = ({ const Value t84339[] = {Value(n3_42255)}; construct(global(NM(510), SITE(53422)), t84339, uint32_t(1)); });
{ double i_42288 = std::floor((start3_42283 * num(rate_42246)));
for (; (i_42288 < n3_42255); (i_42288 = (i_42288 + 1.0))) {
{
double t_42289 = (i_42288 / num(rate_42246)); double a2_42290 = Jpow(10.0, (((-3.0) * t_42289) / num(get(R3_42248, NM(1471), SITE(53423))))); Value k_42291 = ({ const Value t84341[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_42289) * ({ double t84342 = (1.0 / num(get(R3_42248, NM(1504), SITE(53424)))); (t84342 - (1.0 / num(get(R3_42248, NM(1471), SITE(53425))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5186, undefined, t84341, uint32_t(3)); });
(void)(low9_42284 = ({ double t84344 = low9_42284; (t84344 + (({ double t84343 = ((num(call(rnd5_42247, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t84343 - low9_42284); }) * num(k_42291))); }));
double v_42292 = ((({ double t84345 = low9_42284; (t84345 / std::sqrt((num(k_42291) / (2.0 - num(k_42291))))); }) * a2_42290) * Jmin(1.0, ((t_42289 - start3_42283) / 0.012)));
(void)({ const double t84346 = v_42292; put(tail3_42286, Value(i_42288), Value(t84346)); t84346; });
(void)(sum5_42285 = (sum5_42285 + (v_42292 * v_42292)));
}
} }
double g_42287 = ({ Value t84347 = get(R3_42248, NM(488), SITE(53426)); (num(t84347) / std::sqrt(sum5_42285)); });
{ double i_42293 = 0.0;
for (; (i_42293 < n3_42255); (i_42293 = (i_42293 + 1.0))) {
(void)({ const Value t84349 = o_42282; const Value t84350 = Value(i_42293); const Value t84351 = element(t84349, t84350); const Value t84352 = add(t84351, Value((num(element(tail3_42286, i_42293)) * g_42287))); put(t84349, t84350, t84352); t84352; });
} }
}
}
}
return out10_42256;
}
// filmsFor 164913
Value f5971(Value a2_42680, Value s2_42681, Value n3_42682, Value show4_42683) { 
Value l_42684 = Value(array());
for (Walk t85049(listed({Value(function(w5972, "", 0, {a2_42680, s2_42681, n3_42682, show4_42683}, 2)), Value(function(w5973, "", 0, {a2_42680, s2_42681, n3_42682}, 2)), Value(function(w5974, "", 0, {a2_42680, s2_42681, n3_42682}, 2))})); t85049.next();) { Value f3_42685 = t85049.now();
{ try {
Value q2_42686 = call(f3_42685, undefined, nullptr, uint32_t(0));
if (truthy(q2_42686)) {
(void)({ const Value t85051 = l_42684; ({ const Value t85052[] = {q2_42686}; invoke(t85051, NM(2), SITE(54023), t85052, uint32_t(1)); }); });
}
}
 catch (Thrown& t85050) { (void)t85050; Value e_42687 = t85050.v;
(void)({ const Value t85053 = global(NM(2281), SITE(54024)); ({ const Value t85054[] = {TX(4620), e_42687}; invoke(t85053, NM(36), SITE(54025), t85054, uint32_t(2)); }); });
} }
}
for (Walk t85055(l_42684); t85055.next();) { Value f3_42688 = t85055.now();
{
Value c2_42689 = (equal(get(f3_42688, NM(49), SITE(54036)), TX(4460)) ? ({ const Value t85056 = get(n3_42682, NM(1391), SITE(54026)); ({ const Value t85057[] = {Value((-1.0))}; invoke(t85056, NM(53), SITE(54027), t85057, uint32_t(1)); }); }) : (equal(get(f3_42688, NM(49), SITE(54035)), TX(4586)) ? ({ const Value t85058 = get(n3_42682, NM(1391), SITE(54028)); ({ const Value t85059[] = {Value((-1.0))}; invoke(t85058, NM(53), SITE(54029), t85059, uint32_t(1)); }); }) : (equal(get(f3_42688, NM(49), SITE(54034)), TX(2750)) ? ({ const Value t85060 = get(n3_42682, NM(1391), SITE(54030)); ({ const Value t85061[] = {Value(function(w5975, "", 1, {f3_42688}, 2))}; invoke(t85060, NM(355), SITE(54031), t85061, uint32_t(1)); }); }) : ({ const Value t85062 = get(s2_42681, NM(1391), SITE(54032)); ({ const Value t85063[] = {Value(function(w5976, "", 1, {f3_42688}, 2))}; invoke(t85062, NM(355), SITE(54033), t85063, uint32_t(1)); }); }))));
if (less(({ Value t85065; t85065 = ({ const Value t85066 = c2_42689; if (t85066.none()) goto L85064; get(t85066, NM(1840), SITE(54037)); }); L85064: t85065; }), Value(0.0), 1)) {
(void)({ const Value t85067 = f5114(n3_42682, c2_42689); set(f3_42688, NM(2282), t85067, SITE(54038)); t85067; });
}
}
}
return l_42684;
}
// planOf2 167121
Value f5982(Value raced2_42730, Value cups2_42731) { Globals& G = *now_; 
Value P14_42732 = made(SHAPE(1033), {Value(array()), listed({listed({Value(0.0), TX(2880)})}), Value(array()), listed({listed({Value(2.4), TX(4629), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_42733 = get(P14_42732, NM(552), SITE(54100));
Box* t_42734 = box(Value(0.55));
(void)({ const Value t85157 = H6_42733; ({ const Value t85158[] = {({ Arr* t85159 = array(3); t85159->push(Value(0.1)); spread(t85159, G.OFF4_5401); t85159->push(TX(4630)); Value{t85159}; })}; invoke(t85157, NM(2), SITE(54101), t85158, uint32_t(1)); }); });
{ double n3_42735 = ({ double t85161 = G.WEEKS2_5403; (t85161 - G.LEFT3_5404); });
for (; ({ double t85162 = n3_42735; (t85162 < G.WEEKS2_5403); }); (n3_42735 = (n3_42735 + 1.0))) {
{
const Value t85164 = listOf(({ const Value t85163[] = {Value(n3_42735)}; call(G.cell2_5407, undefined, t85163, uint32_t(1)); })); Value x_42736 = element(t85164, 0.0); Value y_42737 = element(t85164, 1.0); Value W8_42738 = element(t85164, 2.0); Value h4_42739 = element(t85164, 3.0); double a2_42740 = (num(W8_42738) * 0.3); double b_42741 = (num(h4_42739) * 0.28);
(void)({ const Value t85165 = H6_42733; ({ const Value t85166[] = {listed({t_42734->v, Value((num(x_42736) - a2_42740)), add(y_42737, Value(b_42741)), TX(4630)}), listed({add(t_42734->v, Value(0.15)), add(x_42736, Value(a2_42740)), Value((num(y_42737) - b_42741)), TX(4630)}), listed({add(t_42734->v, Value(0.24)), add(x_42736, Value(a2_42740)), add(y_42737, Value(b_42741)), TX(4630)}), listed({add(t_42734->v, Value(0.39)), Value((num(x_42736) - a2_42740)), Value((num(y_42737) - b_42741)), TX(4630)})}; invoke(t85165, NM(2), SITE(54102), t85166, uint32_t(4)); }); });
(void)({ const Value t85167 = get(P14_42732, NM(467), SITE(54103)); ({ const Value t85168[] = {listed({t_42734->v, Value(n3_42735)})}; invoke(t85167, NM(2), SITE(54104), t85168, uint32_t(1)); }); });
(void)({ const Value t85169 = get(P14_42732, NM(2116), SITE(54105)); ({ const Value t85170[] = {listed({t_42734->v, TX(4520), Value(4.0), Value(0.75), Value(0.0), add(t_42734->v, Value(0.16))}), listed({add(t_42734->v, Value(0.24)), TX(4520), Value(3.0), Value(0.75), Value(0.0), add(t_42734->v, Value(0.4))})}; invoke(t85169, NM(2), SITE(54106), t85170, uint32_t(2)); }); });
(void)(t_42734->v = ({ Value t85171 = t_42734->v; add(t85171, Value(G.STEP12_5405)); }));
}
} }
(void)(t_42734->v = add(t_42734->v, Value(0.05)));
(void)({ const Value t85172 = H6_42733; ({ const Value t85173[] = {({ Arr* t85174 = array(3); t85174->push(t_42734->v); spread(t85174, G.OFF4_5401); t85174->push(Value(0.0)); Value{t85174}; })}; invoke(t85172, NM(2), SITE(54107), t85173, uint32_t(1)); }); });
if (truthy(raced2_42730)) {
{
(void)({ const Value t85175 = H6_42733; ({ const Value t85176[] = {({ Arr* t85177 = array(3); t85177->push(add(t_42734->v, Value(0.05))); spread(t85177, G.OFF4_5401); t85177->push(TX(4631)); Value{t85177}; }), listed({add(t_42734->v, Value(0.7)), add(element(G.NAIL_5400, 0.0), Value(0.004)), add(element(G.NAIL_5400, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_42734->v, Value(1.0)), add(element(G.NAIL_5400, 0.0), Value(0.05)), add(element(G.NAIL_5400, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t85178 = array(3); t85178->push(add(t_42734->v, Value(1.4))); spread(t85178, G.OFF4_5401); t85178->push(Value(0.0)); Value{t85178}; })}; invoke(t85175, NM(2), SITE(54108), t85176, uint32_t(4)); }); });
(void)({ const Value t85179 = add(t_42734->v, Value(0.7)); set(P14_42732, NM(2285), t85179, SITE(54109)); t85179; });
(void)({ const Value t85180 = get(P14_42732, NM(2116), SITE(54110)); ({ const Value t85181[] = {listed({get(P14_42732, NM(2285), SITE(54111)), TX(693), Value(2.0), Value(0.9)}), listed({add(get(P14_42732, NM(2285), SITE(54112)), Value(0.05)), TX(4408), Value((-5.0)), Value(0.9)})}; invoke(t85180, NM(2), SITE(54113), t85181, uint32_t(2)); }); });
(void)(t_42734->v = add(t_42734->v, Value(1.4)));
}
}
if (truthy(cups2_42731)) {
{
(void)({ const Value t85182 = H6_42733; ({ const Value t85183[] = {({ Arr* t85184 = array(3); t85184->push(add(t_42734->v, Value(0.1))); spread(t85184, G.OFF4_5401); t85184->push(TX(623)); Value{t85184}; }), listed({add(t_42734->v, Value(1.1)), add(element(G.CUP_5402, 0.0), Value(0.04)), add(element(G.CUP_5402, 1.0), Value(0.012)), TX(623)}), listed({add(t_42734->v, Value(1.3)), add(element(G.CUP_5402, 0.0), Value(0.04)), element(G.CUP_5402, 1.0), Value(0.0)}), listed({add(t_42734->v, Value(1.55)), add(element(G.CUP_5402, 0.0), Value(0.1)), add(element(G.CUP_5402, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t85185 = array(3); t85185->push(add(t_42734->v, Value(2.1))); spread(t85185, G.OFF4_5401); t85185->push(Value(0.0)); Value{t85185}; })}; invoke(t85182, NM(2), SITE(54114), t85183, uint32_t(5)); }); });
(void)({ const Value t85186 = add(t_42734->v, Value(1.3)); set(P14_42732, NM(179), t85186, SITE(54115)); t85186; });
(void)({ const Value t85187 = get(P14_42732, NM(2116), SITE(54116)); ({ const Value t85188[] = {listed({get(P14_42732, NM(179), SITE(54117)), TX(4403), Value((-2.0)), Value(0.4)})}; invoke(t85187, NM(2), SITE(54118), t85188, uint32_t(1)); }); });
(void)(t_42734->v = add(t_42734->v, Value(2.1)));
(void)({ const Value t85189 = t_42734->v; set(P14_42732, NM(1206), t85189, SITE(54119)); t85189; });
(void)({ const Value t85190 = G.FIRE_5409; ({ const Value t85191[] = {Value(function(w5983, "", 2, {P14_42732, Value(reinterpret_cast<uint64_t>(t_42734), 0)}, 2))}; invoke(t85190, NM(21), SITE(54120), t85191, uint32_t(1)); }); });
(void)({ const Value t85192 = get(P14_42732, NM(2116), SITE(54121)); ({ const Value t85193[] = {listed({add(t_42734->v, Value(0.7)), TX(791), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t85192, NM(2), SITE(54122), t85193, uint32_t(1)); }); });
(void)(t_42734->v = add(t_42734->v, Value(5.6)));
}
} else {
{
(void)({ const Value t85194 = get(P14_42732, NM(2116), SITE(54123)); ({ const Value t85195[] = {listed({add(t_42734->v, Value(0.9)), TX(4379), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t85194, NM(2), SITE(54124), t85195, uint32_t(1)); }); });
(void)(t_42734->v = add(t_42734->v, Value(2.2)));
}
}
(void)({ const double t85196 = Jmax(num(t_42734->v), 8.4); set(P14_42732, NM(75), Value(t85196), SITE(54125)); t85196; });
return P14_42732;
}
// called2 173118
Value f6037(Value et_42943, Value v_42944) { Globals& G = *now_; 
Value t_42945 = get(G.host3_5565, NM(939), SITE(54791)); Value rv_42946 = get(G.S36_5584, NM(2342), SITE(54792)); Value mine5_42947 = add(get(t_42945, NM(1471), SITE(54793)), et_42943); Value b_42948 = ({ const Value t85862[] = {get(G.S36_5584, NM(110), SITE(54794))}; call(G.best_5614, undefined, t85862, uint32_t(1)); }); bool foul_42949 = less(get(t_42945, NM(1754), SITE(54795)), Value(0.0), 1); Value won_42950 = (truthy(({ Value t85868; t85868 = get(({ const Value t85869 = get(G.S36_5584, NM(1784), SITE(54798)); if (t85869.none()) goto L85867; get(t85869, NM(336), SITE(54799)); }), NM(1983), SITE(54800)); L85867: t85868; })) ? ({ const Value t85863 = G.runs4_5837; ({ const Value t85864[] = {({ const Value t85865 = G.runs4_5837; ({ const Value t85866[] = {t_42945}; invoke(t85865, NM(2348), SITE(54796), t85866, uint32_t(1)); }); })}; invoke(t85863, NM(2008), SITE(54797), t85864, uint32_t(1)); }); }) : null); Value d_42951 = (truthy(won_42950) ? Value(({ double t85870 = (truthy(get(won_42950, NM(269), SITE(54801))) ? 1.0 : (-1.0)); (t85870 * num((equal(get(won_42950, NM(2055), SITE(54803)), TX(512)) ? get(won_42950, NM(2056), SITE(54802)) : Value(0.5)))); })) : (truthy(({ const Value t85871 = rv_42946; !truthy(t85871) ? t85871 : Value(!looseEqual(get(rv_42946, NM(467), SITE(54805)), null)); })) ? Value((num(get(rv_42946, NM(467), SITE(54804))) - num(mine5_42947))) : null)); bool rec_42952 = ((!foul_42949 && !truthy(get(get(G.S36_5584, NM(336), SITE(54806)), NM(488), SITE(54807)))) && (!truthy(b_42948) || less(et_42943, get(b_42948, NM(2052), SITE(54808)), 0))); Value out10_42953 = Value(array());
if (truthy(({ const Value t85873 = ({ const bool t85872 = !foul_42949; t85872 ? Value(t85872) : won_42950; }); !truthy(t85873) ? t85873 : Value(!looseEqual(d_42951, null)); }))) {
{
if (((std::fabs(num(d_42951)) < 0.06) && !foul_42949)) {
(void)({ const Value t85874 = out10_42953; ({ const Value t85875[] = {TX(620), Value(0.1)}; invoke(t85874, NM(2), SITE(54809), t85875, uint32_t(2)); }); });
}
(void)({ const Value t85876 = out10_42953; ({ const Value t85877[] = {add((less(d_42951, Value(0.0), 1) ? TX(1403) : TX(4757)), ((std::fabs(num(d_42951)) < 0.06) ? TX(4758) : ((std::fabs(num(d_42951)) > 1.5) ? TX(3471) : TX(2)))), Value(0.12)}; invoke(t85876, NM(2), SITE(54810), t85877, uint32_t(2)); }); });
}
} else {
if ((foul_42949 && !looseEqual(d_42951, null))) {
(void)({ const Value t85878 = out10_42953; ({ const Value t85879[] = {TX(4757), Value(0.12)}; invoke(t85878, NM(2), SITE(54811), t85879, uint32_t(2)); }); });
} else {
if (!foul_42949) {
(void)({ const Value t85880 = out10_42953; ({ const Value t85881[] = {TX(4759), Value(0.15)}; invoke(t85880, NM(2), SITE(54812), t85881, uint32_t(2)); }); });
}
}
}
(void)({ const Value t85882 = out10_42953; ({ const Value t85883[] = {({ const Value t85884 = G.pa_5566; ({ const Value t85885[] = {et_42943, v_42944, Value((less(d_42951, Value(0.0), 1) || (rec_42952 && !!truthy(b_42948)))), Value((less(d_42951, Value(0.0), 0) && !truthy(({ const bool t85886 = rec_42952; !t85886 ? Value(t85886) : b_42948; }))))}; invoke(t85884, NM(2349), SITE(54813), t85885, uint32_t(4)); }); })}; invoke(t85882, NM(2), SITE(54814), t85883, uint32_t(1)); }); });
if (truthy(({ const bool t85887 = rec_42952; !t85887 ? Value(t85887) : b_42948; }))) {
(void)({ const Value t85888 = out10_42953; ({ const Value t85889[] = {Value(0.2), TX(3226)}; invoke(t85888, NM(2), SITE(54815), t85889, uint32_t(2)); }); });
}
(void)({ const Value t85890 = G.pa_5566; ({ const Value t85891[] = {Value(2.0), out10_42953}; invoke(t85890, NM(967), SITE(54816), t85891, uint32_t(2)); }); });
if (((!foul_42949 && !truthy(get(get(G.S36_5584, NM(336), SITE(54817)), NM(488), SITE(54818)))) && less(et_42943, Value((num(get(({ Value t85893 = get(({ Value t85892 = G.cars5_5562; element(t85892, get(G.S36_5584, NM(110), SITE(54819))); }), NM(1337), SITE(54820)); element(t85893, get(G.S36_5584, NM(1337), SITE(54821))); }), NM(1861), SITE(54822))) * 1.35)), 1))) {
(void)({ const Value t85894 = G.pa_5566; ({ const Value t85895[] = {Value(0.0), Value(0.3), TX(4760)}; invoke(t85894, NM(967), SITE(54823), t85895, uint32_t(3)); }); });
}
(void)({ const Value t85896 = G.stand7_5567; ({ const Value t85897[] = {TX(4761), made(SHAPE(1066), {et_42943, v_42944, (foul_42949 ? null : d_42951), Value((rec_42952 && !!truthy(b_42948))), ({ Value t85899; t85899 = ({ const Value t85900 = b_42948; if (t85900.none()) goto L85898; get(t85900, NM(2052), SITE(54824)); }); L85898: t85899; }), Value(foul_42949)})}; invoke(t85896, NM(101), SITE(54825), t85897, uint32_t(2)); }); });
(void)({ const Value t85901[] = {Value(23.0), Value((truthy(({ const bool t85902 = rec_42952; !t85902 ? Value(t85902) : b_42948; })) ? 1.1 : ((looseEqual(d_42951, null) || less(d_42951, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5625, undefined, t85901, uint32_t(2)); });
return undefined;
}
// buttons 174645
Value f6064() { Globals& G = *now_; 
(void)({ const Value t86268 = get(G.body2_5558, NM(18), SITE(55220)); ({ const Value t86269[] = {TX(2448), call(G.away2_5828, undefined, nullptr, uint32_t(0))}; invoke(t86268, NM(19), SITE(55221), t86269, uint32_t(2)); }); });
(void)({ Value t86271 = get(G.body2_5558, NM(2362), SITE(55224)); ({ const Value t86270 = (truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))) ? get(G.S36_5584, NM(1019), SITE(55222)) : get(G.S36_5584, NM(322), SITE(55223))); set(t86271, NM(322), t86270, SITE(55225)); t86270; }); });
(void)({ Value t86273 = get(G.body2_5558, NM(2362), SITE(55227)); ({ const Value t86272 = get(G.S36_5584, NM(2371), SITE(55226)); set(t86273, NM(2371), t86272, SITE(55228)); t86272; }); });
(void)({ const Value t86276 = ({ const Value t86274 = global(NM(5), SITE(55229)); ({ const Value t86275[] = {TX(4843)}; invoke(t86274, NM(2372), SITE(55230), t86275, uint32_t(1)); }); }); ({ const Value t86277[] = {Value(function(w6065, "", 1, {}, 2))}; invoke(t86276, NM(21), SITE(55231), t86277, uint32_t(1)); }); });
(void)({ const Value t86280 = ({ const Value t86278 = global(NM(5), SITE(55232)); ({ const Value t86279[] = {TX(4844)}; invoke(t86278, NM(2372), SITE(55233), t86279, uint32_t(1)); }); }); ({ const Value t86281[] = {Value(function(w6066, "", 1, {}, 2))}; invoke(t86280, NM(21), SITE(55234), t86281, uint32_t(1)); }); });
Value R3_43044 = call(G.ruled2_5658, undefined, nullptr, uint32_t(0));
(void)({ Value t86286 = ({ const Value t86284[] = {TX(4851)}; call(G.__5557, undefined, t86284, uint32_t(1)); }); ({ const Value t86285 = glue({TX(4845), (truthy(get(R3_43044, NM(82), SITE(55237))) ? ({ Value t86282 = listed({TX(2), TX(4846), TX(4847)}); element(t86282, get(R3_43044, NM(82), SITE(55235))); }) : ({ Value t86283 = listed({TX(4848), TX(4849), TX(4850)}); element(t86283, get(R3_43044, NM(1372), SITE(55236))); }))}); set(t86286, NM(2351), t86285, SITE(55238)); t86285; }); });
for (Walk t86287(listed({TX(4852), TX(4853)})); t86287.next();) { Value k_43047 = t86287.now();
{
(void)({ const Value t86289 = get(({ const Value t86288[] = {add(TX(1341), k_43047)}; call(G.__5557, undefined, t86288, uint32_t(1)); }), NM(18), SITE(55239)); ({ const Value t86290[] = {TX(2415), Value(!!truthy(element(R3_43044, k_43047)))}; invoke(t86289, NM(19), SITE(55240), t86290, uint32_t(2)); }); });
(void)({ const Value t86292 = ({ const Value t86291[] = {add(TX(1341), k_43047)}; call(G.__5557, undefined, t86291, uint32_t(1)); }); ({ const Value t86293[] = {TX(4854), Value(!!truthy(element(R3_43044, k_43047)))}; invoke(t86292, NM(2356), SITE(55241), t86293, uint32_t(2)); }); });
}
}
(void)({ Value t86300 = ({ const Value t86298[] = {TX(4856)}; call(G.__5557, undefined, t86298, uint32_t(1)); }); ({ const Value t86299 = ({ Value t86297 = ({ const Value t86295[] = {TX(4855)}; call(G.__5557, undefined, t86295, uint32_t(1)); }); ({ const Value t86296 = ({ Value t86294 = call(G.ears3_5751, undefined, nullptr, uint32_t(0)); element(t86294, get(G.S36_5584, NM(726), SITE(55242))); }); set(t86297, NM(2317), t86296, SITE(55243)); t86296; }); }); set(t86300, NM(2317), t86299, SITE(55244)); t86299; }); });
for (Walk t86301(listed({TX(4857), TX(4858)})); t86301.next();) { Value q2_43048 = t86301.now();
(void)({ Value t86306 = get(({ const Value t86304[] = {q2_43048}; call(G.__5557, undefined, t86304, uint32_t(1)); }), NM(2362), SITE(55249)); ({ const Value t86305 = ((equal(get(G.S36_5584, NM(726), SITE(55246)), Value(1.0)) && !truthy(({ const Value t86302 = G.BIKE_5670; ({ const Value t86303[] = {get(G.S36_5584, NM(110), SITE(55247))}; invoke(t86302, NM(277), SITE(55248), t86303, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_5584, NM(726), SITE(55245))); set(t86306, NM(1343), t86305, SITE(55250)); t86305; }); });
}
{
Value on13_43049 = ({ const bool t86307 = (equal(get(G.S36_5584, NM(322), SITE(55251)), TX(2787)) || equal(get(G.S36_5584, NM(322), SITE(55252)), TX(38))); !t86307 ? Value(t86307) : get(G.tour_5829, NM(1701), SITE(55253)); });
(void)({ const Value t86308 = get(G.body2_5558, NM(18), SITE(55254)); ({ const Value t86309[] = {TX(4859), on13_43049}; invoke(t86308, NM(19), SITE(55255), t86309, uint32_t(2)); }); });
(void)({ const Value t86310 = get(G.body2_5558, NM(18), SITE(55256)); ({ const Value t86311[] = {TX(4860), ({ const Value t86312 = on13_43049; !truthy(t86312) ? t86312 : Value(equal(get(G.S36_5584, NM(726), SITE(55257)), Value(2.0))); })}; invoke(t86310, NM(19), SITE(55258), t86311, uint32_t(2)); }); });
(void)({ Value t86315 = ({ const Value t86313[] = {TX(4861)}; call(G.__5557, undefined, t86313, uint32_t(1)); }); ({ const bool t86314 = (!truthy(on13_43049) || !equal(get(G.S36_5584, NM(322), SITE(55259)), TX(2787))); set(t86315, NM(952), Value(t86314), SITE(55260)); t86314; }); });
if (!equal(get(G.S36_5584, NM(322), SITE(55261)), TX(38))) {
(void)({ const Value t86316 = G.strip4_5576; invoke(t86316, NM(2373), SITE(55262), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5584, NM(322), SITE(55263)), TX(2787))) {
(void)({ const Value t86317 = G.tour_5829; invoke(t86317, NM(2374), SITE(55264), nullptr, uint32_t(0)); });
}
for (Walk t86318(listed({TX(4862), TX(4863)})); t86318.next();) { Value q2_43050 = t86318.now();
(void)({ Value t86321 = get(({ const Value t86319[] = {q2_43050}; call(G.__5557, undefined, t86319, uint32_t(1)); }), NM(2362), SITE(55265)); ({ const double t86320 = (truthy(on13_43049) ? 1.0 : 0.0); set(t86321, NM(101), Value(t86320), SITE(55266)); t86320; }); });
}
}
(void)({ const Value t86322 = get(G.body2_5558, NM(18), SITE(55267)); ({ const Value t86323[] = {TX(4830), Value(!!truthy(get(R3_43044, NM(790), SITE(55268))))}; invoke(t86322, NM(19), SITE(55269), t86323, uint32_t(2)); }); });
{
Value i_43051 = ({ const Value t86324[] = {TX(4864)}; call(G.__5557, undefined, t86324, uint32_t(1)); });
if (({ Value t86325 = get(get(i_43051, NM(2362), SITE(55270)), NM(115), SITE(55271)); !equal(t86325, Value(toStr(get(G.S36_5584, NM(422), SITE(55272))))); })) {
{
(void)({ Value t86327 = get(i_43051, NM(2362), SITE(55274)); ({ const Value t86326 = get(G.S36_5584, NM(422), SITE(55273)); set(t86327, NM(115), t86326, SITE(55275)); t86326; }); });
(void)({ const Value t86332 = glue({TX(4865), ({ const Value t86330 = ({ const Value t86328 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t86329[] = {Value(function(w6067, "", 1, {}, 2))}; invoke(t86328, NM(16), SITE(55276), t86329, uint32_t(1)); }); }); ({ const Value t86331[] = {TX(2)}; invoke(t86330, NM(17), SITE(55277), t86331, uint32_t(1)); }); }), TX(4866)}); set(i_43051, NM(2351), t86332, SITE(55278)); t86332; });
}
}
}
(void)({ Value t86336 = ({ const Value t86334[] = {TX(4867)}; call(G.__5557, undefined, t86334, uint32_t(1)); }); ({ const Value t86335 = get(({ Value t86333 = G.LEVELS3_4009; element(t86333, get(G.S36_5584, NM(422), SITE(55279))); }), NM(64), SITE(55280)); set(t86336, NM(2317), t86335, SITE(55281)); t86335; }); });
(void)({ const Value t86338 = get(({ const Value t86337[] = {TX(4868)}; call(G.__5557, undefined, t86337, uint32_t(1)); }), NM(18), SITE(55282)); ({ const Value t86339[] = {TX(4869), Value(less(lengthOf(({ const Value t86340[] = {get(G.S36_5584, NM(422), SITE(55283)), R3_43044}; call(G.changed_4010, undefined, t86340, uint32_t(2)); }), SITE(55284)), Value(0.0), 1))}; invoke(t86338, NM(19), SITE(55285), t86339, uint32_t(2)); }); });
(void)({ Value t86344 = ({ const Value t86342[] = {TX(4868)}; call(G.__5557, undefined, t86342, uint32_t(1)); }); ({ const Value t86343 = add(TX(4870), ({ const Value t86341[] = {get(G.S36_5584, NM(422), SITE(55286)), R3_43044}; call(G.levelName_4011, undefined, t86341, uint32_t(2)); })); set(t86344, NM(1939), t86343, SITE(55287)); t86343; }); });
(void)({ const Value t86345 = get(G.body2_5558, NM(18), SITE(55288)); ({ const Value t86346[] = {TX(4871), Value(!truthy(get(R3_43044, NM(1048), SITE(55289))))}; invoke(t86345, NM(19), SITE(55290), t86346, uint32_t(2)); }); });
(void)({ const Value t86348 = get(({ const Value t86347[] = {TX(4872)}; call(G.__5557, undefined, t86347, uint32_t(1)); }), NM(18), SITE(55291)); ({ const Value t86349[] = {TX(2415), get(G.S36_5584, NM(2324), SITE(55292))}; invoke(t86348, NM(19), SITE(55293), t86349, uint32_t(2)); }); });
if ((!equal(get(G.S36_5584, NM(1019), SITE(55294)), TX(2787)) || !truthy(({ Value t86351; t86351 = ({ const Value t86353 = get(get(({ const Value t86352[] = {TX(4872)}; call(G.__5557, undefined, t86352, uint32_t(1)); }), NM(2362), SITE(55295)), NM(77), SITE(55296)); if (t86353.none()) goto L86350; ({ const Value t86354[] = {TX(4873)}; invoke(t86353, NM(354), SITE(55297), t86354, uint32_t(1)); }); }); L86350: t86351; })))) {
(void)({ Value t86356 = ({ const Value t86355[] = {TX(4872)}; call(G.__5557, undefined, t86355, uint32_t(1)); }); f6083(t86356, (equal(get(G.S36_5584, NM(1019), SITE(55298)), TX(2787)) ? TX(4873) : TX(4874))); });
}
(void)({ Value t86360 = ({ const Value t86358[] = {TX(4875)}; call(G.__5557, undefined, t86358, uint32_t(1)); }); ({ const Value t86359 = get(({ Value t86357 = G.DIST2_24; element(t86357, get(G.S36_5584, NM(1337), SITE(55299))); }), NM(64), SITE(55300)); set(t86360, NM(2317), t86359, SITE(55301)); t86359; }); });
(void)f6077();
return undefined;
}
// function 694
Value w6201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_43422 = c[0]; Value b_43423 = c[1]; 
return Value(({ Value t88063 = ({ const Value t88059 = G.GROUPED_80; ({ const Value t88060[] = {a2_43422}; invoke(t88059, NM(357), SITE(57172), t88060, uint32_t(1)); }); }); (num(t88063) - num(({ const Value t88061 = G.GROUPED_80; ({ const Value t88062[] = {b_43423}; invoke(t88061, NM(357), SITE(57173), t88062, uint32_t(1)); }); }))); }));
}
// constructor 1044
Value w6250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43670 = c[0]; 
(void)({ const Value t88591 = ({ const Value t88590[] = {el2_43670}; construct(G.Surface_48, t88590, uint32_t(1)); }); set(self, NM(77), t88591, SITE(57635)); t88591; });
return self;
}
// function 2513
Value w6374(const Call& c) { (void)c;   const Value p_44542 = c.fn->held_()[0]; const Value v_44545 = c.fn->held_()[1]; const Value on13_44550 = c.fn->held_()[2];  const Value t90759 = listOf(c[0]); Value x02_44551 = element(t90759, 0.0); Value y_44552 = element(t90759, 1.0); Value c2_44553 = element(t90759, 2.0); Value i_44554 = c[1]; 
Value x_44555 = (truthy(({ const bool t90760 = ((6.0 * num(get(p_44542, NM(135), SITE(58919)))) <= 5.0); !t90760 ? Value(t90760) : i_44554; })) ? Value((num(x02_44551) - 10.0)) : x02_44551);
(void)({ const Value t90761 = p_44542; ({ const Value t90762[] = {x_44555, y_44552, Value(8.6), TX(4527)}; invoke(t90761, NM(231), SITE(58920), t90762, uint32_t(4)); }); });
(void)({ const Value t90763 = p_44542; ({ const Value t90764[] = {x_44555, y_44552, Value(7.0), c2_44553, ({ const Value t90765 = get(v_44545, NM(210), SITE(58921)); truthy(t90765) ? t90765 : element(on13_44550, i_44554); }), TX(5625)}; invoke(t90763, NM(257), SITE(58922), t90764, uint32_t(6)); }); });
return undefined;
}
// function 2865
Value w6405(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44753 = c.fn->held_()[1]; const Value W8_44756 = c.fn->held_()[2];  const Value t91283 = listOf(c[0]); Value X_44762 = element(t91283, 0.0); Value y_44763 = element(t91283, 1.0); Value d_44764 = element(t91283, 2.0); Value a2_44765 = element(t91283, 3.0); Value b_44766 = element(t91283, 4.0); Value i_44767 = c[1]; 
{ double k_44768 = 0.0;
for (; (k_44768 <= 4.0); (k_44768 = (k_44768 + 1.0))) {
{
Value w_44769 = ({ const Value t91285[] = {Value((num(d_44764) * ((-52.0) + (20.0 * k_44768))))}; call(clk2_43698, undefined, t91285, uint32_t(1)); }); double c2_44770 = std::cos(num(w_44769)); double s2_44771 = std::sin(num(w_44769));
(void)({ const Value t91286 = p_44753; ({ const Value t91287[] = {((truthy(i_44767) ? (k_44768 == 4.0) : (k_44768 == 0.0)) ? TX(5479) : W8_44756), Value((truthy(Jmod(k_44768, 2.0)) ? 1.0 : 2.0)), add(X_44762, Value((c2_44770 * 20.5))), add(y_44763, Value((s2_44771 * 20.5))), add(X_44762, Value((c2_44770 * 15.8))), add(y_44763, Value((s2_44771 * 15.8)))}; invoke(t91286, NM(48), SITE(59209), t91287, uint32_t(6)); }); });
}
} }
(void)({ const Value t91288 = p_44753; ({ const Value t91289[] = {a2_44765, Value((num(X_44762) - (num(d_44764) * 11.0))), add(y_44763, Value(6.0)), Value(6.4), W8_44756, made(SHAPE(108), {Value(5.0)})}; invoke(t91288, NM(596), SITE(59210), t91289, uint32_t(6)); }); });
(void)({ const Value t91290 = p_44753; ({ const Value t91291[] = {b_44766, add(X_44762, Value((num(d_44764) * 11.0))), add(y_44763, Value(6.0)), Value(6.4), W8_44756, made(SHAPE(108), {Value(5.0)})}; invoke(t91290, NM(596), SITE(59211), t91291, uint32_t(6)); }); });
return undefined;
}
// pump 3839
Value w6450(const Call& c) { (void)c;     Value p_45019 = c[0]; Value x_45020 = c[1]; Value y_45021 = c[2]; Value h4_45022 = c[3]; Value c2_45023 = c[4]; Value w_45024 = c[5]; 
double q2_45025 = (num(h4_45022) / 2.0);
(void)({ const Value t91844 = p_45019; ({ const Value t91845[] = {c2_45023, w_45024, Value((num(x_45020) - (q2_45025 * 0.62))), add(y_45021, Value(q2_45025)), add(x_45020, Value((q2_45025 * 0.3))), add(y_45021, Value(q2_45025))}; invoke(t91844, NM(48), SITE(59538), t91845, uint32_t(6)); }); });
(void)({ const Value t91846 = get(p_45019, NM(7), SITE(59539)); ({ const Value t91847[] = {Value((num(x_45020) - (q2_45025 * 0.5))), Value((num(y_45021) - q2_45025)), Value((q2_45025 * 0.68)), Value((q2_45025 * 2.0))}; invoke(t91846, NM(361), SITE(59540), t91847, uint32_t(4)); }); });
(void)({ const Value t91848 = p_45019; ({ const Value t91849[] = {c2_45023, w_45024, Value((num(x_45020) - (q2_45025 * 0.5))), Value((num(y_45021) - (q2_45025 * 0.2))), add(x_45020, Value((q2_45025 * 0.18))), Value((num(y_45021) - (q2_45025 * 0.2)))}; invoke(t91848, NM(48), SITE(59541), t91849, uint32_t(6)); }); });
(void)({ const Value t91850 = p_45019; ({ const Value t91851[] = {c2_45023, w_45024, add(x_45020, Value((q2_45025 * 0.18))), Value((num(y_45021) - (q2_45025 * 0.1))), add(x_45020, Value((q2_45025 * 0.5))), y_45021, add(x_45020, Value((q2_45025 * 0.5))), add(y_45021, Value((q2_45025 * 0.6))), add(x_45020, Value((q2_45025 * 0.82))), add(y_45021, Value((q2_45025 * 0.6))), add(x_45020, Value((q2_45025 * 0.82))), Value((num(y_45021) - (q2_45025 * 0.45))), add(x_45020, Value((q2_45025 * 0.45))), Value((num(y_45021) - (q2_45025 * 0.85)))}; invoke(t91850, NM(48), SITE(59542), t91851, uint32_t(14)); }); });
return undefined;
}
// oilt 3874
Value w6454(const Call& c) { (void)c;     Value p_45049 = c[0]; Value x_45050 = c[1]; Value y_45051 = c[2]; Value h4_45052 = c[3]; Value c2_45053 = c[4]; Value w_45054 = c[5]; 
double q2_45055 = (num(h4_45052) / 2.0); double X_45056 = (num(x_45050) - (q2_45055 * 0.5));
(void)({ const Value t91884 = p_45049; ({ const Value t91885[] = {c2_45053, w_45054, Value(X_45056), Value((num(y_45051) - q2_45055)), Value(X_45056), add(y_45051, Value((q2_45055 * 0.4)))}; invoke(t91884, NM(48), SITE(59562), t91885, uint32_t(6)); }); });
(void)({ const Value t91886 = p_45049; ({ const Value t91887[] = {c2_45053, w_45054, Value(X_45056), Value((num(y_45051) - (q2_45055 * 0.8))), Value((X_45056 + (q2_45055 * 0.45))), Value((num(y_45051) - (q2_45055 * 0.8)))}; invoke(t91886, NM(48), SITE(59563), t91887, uint32_t(6)); }); });
(void)({ const Value t91888 = p_45049; ({ const Value t91889[] = {c2_45053, w_45054, Value(X_45056), Value((num(y_45051) - (q2_45055 * 0.3))), Value((X_45056 + (q2_45055 * 0.45))), Value((num(y_45051) - (q2_45055 * 0.3)))}; invoke(t91888, NM(48), SITE(59564), t91889, uint32_t(6)); }); });
(void)({ const Value t91890 = p_45049; ({ const Value t91891[] = {Value(X_45056), add(y_45051, Value((q2_45055 * 0.62))), Value((q2_45055 * 0.34)), c2_45053}; invoke(t91890, NM(231), SITE(59565), t91891, uint32_t(4)); }); });
(void)({ const Value t91892 = p_45049; ({ const Value t91893[] = {c2_45053, w_45054, add(x_45050, Value((q2_45055 * 0.62))), Value((num(y_45051) - (q2_45055 * 0.15))), add(x_45050, Value((q2_45055 * 0.24))), add(y_45051, Value((q2_45055 * 0.5))), add(x_45050, Value((q2_45055 * 0.4))), add(y_45051, Value((q2_45055 * 0.9))), add(x_45050, Value((q2_45055 * 0.84))), add(y_45051, Value((q2_45055 * 0.9))), add(x_45050, Value(q2_45055)), add(y_45051, Value((q2_45055 * 0.5))), add(x_45050, Value((q2_45055 * 0.62))), Value((num(y_45051) - (q2_45055 * 0.15)))}; invoke(t91892, NM(48), SITE(59566), t91893, uint32_t(14)); }); });
return undefined;
}
// poly 4455
Value w6524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_45513 = c[0]; Value r_45514 = c[1]; Value c2_45515 = c[2]; Value e_45516 = c[3]; Value ew_45517 = c[4]; 
if (truthy(({ const Value t92672 = get(self, NM(32), SITE(60094)); !truthy(t92672) ? t92672 : ({ const Value t92670 = self; ({ const Value t92671[] = {element(q2_45513, 0.0), element(q2_45513, 1.0)}; invoke(t92670, NM(479), SITE(60095), t92671, uint32_t(2)); }); }); }))) {
(void)({ const Value t92673[] = {q2_45513, r_45514, c2_45515, e_45516, ew_45517}; call(superGet(HOMECLASS, NM(278), false, self), self, t92673, uint32_t(5)); });
} else {
(void)({ const Value t92674 = self; ({ const Value t92675[] = {q2_45513, r_45514}; invoke(t92674, NM(244), SITE(60096), t92675, uint32_t(2)); }); });
}
return undefined;
}
// arc 5674
Value w6624(const Call& c) { (void)c;     Value p_46033 = c[0]; Value S37_46034 = c[1]; Value col_46035 = c[2]; 
{ double i_46036 = 0.0;
for (; (i_46036 < 50.0); (i_46036 = (i_46036 + 1.0))) {
{
Value c2_46037 = ({ const Value t94498[] = {Value(({ double t94499 = ((i_46036 + 0.5) / 50.0); (t94499 * num(get(S37_46034, NM(288), SITE(61235)))); }))}; call(col_46035, undefined, t94498, uint32_t(1)); });
if (truthy(c2_46037)) {
(void)({ const Value t94500 = p_46033; ({ const Value t94501[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_46037, add(({ const Value t94502 = p_46033; ({ const Value t94503[] = {S37_46034, Value(({ double t94504 = (i_46036 / 50.0); (t94504 * num(get(S37_46034, NM(288), SITE(61236)))); }))}; invoke(t94502, NM(1385), SITE(61237), t94503, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t94505 = p_46033; ({ const Value t94506[] = {S37_46034, Value(({ double t94507 = ((i_46036 + 1.0) / 50.0); (t94507 * num(get(S37_46034, NM(288), SITE(61238)))); }))}; invoke(t94505, NM(1385), SITE(61239), t94506, uint32_t(2)); }); })) - 0.012))}; invoke(t94500, NM(47), SITE(61240), t94501, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// cell 5722
Value w6633(const Call& c) { (void)c; Value self = c.self;    Value p_46060 = c[0]; Value f3_46061 = c[1]; Value c2_46062 = c[2]; 
Value x_46063 = ({ const Value t94565 = self; ({ const Value t94566[] = {f3_46061}; invoke(t94565, NM(83), SITE(61283), t94566, uint32_t(1)); }); }); Value y_46064 = ({ const Value t94567 = self; ({ const Value t94568[] = {f3_46061}; invoke(t94567, NM(241), SITE(61284), t94568, uint32_t(1)); }); });
(void)({ const Value t94569 = p_46060; ({ const Value t94570[] = {listed({Value(((num(x_46063) - 2.6) + 4.0)), Value((num(y_46064) - 22.0)), add(add(x_46063, Value(2.4)), Value(4.0)), Value((num(y_46064) - 24.5)), Value((num(add(x_46063, Value(2.4))) - 4.0)), y_46064, Value(((num(x_46063) - 2.6) - 4.0)), add(y_46064, Value(2.5))})}; invoke(t94569, NM(244), SITE(61285), t94570, uint32_t(1)); }); });
(void)({ const Value t94571 = c2_46062; set(get(p_46060, NM(7), SITE(61286)), NM(25), t94571, SITE(61287)); t94571; });
(void)({ const Value t94572 = get(p_46060, NM(7), SITE(61288)); invoke(t94572, NM(161), SITE(61289), nullptr, uint32_t(0)); });
return undefined;
}
// P 5956
Value w6661(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46169 = c[0]; Value f3_46170 = c[1]; 
return listed({Value((num(m3_46169) * num(({ const Value t94908[] = {Value(92.0), Value(26.0), f3_46170}; call(G.mix_100, undefined, t94908, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_46170))))});
}
// live 6029
Value w6673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46217 = c[0]; Value S37_46218 = c[1]; Value D9_46219 = c[2]; Value v_46220 = c[3]; 
(void)({ const Value t95008[] = {Value(40.0), Value(function(w6674, "", 2, {v_46220, S37_46218, p_46217, self}, 2))}; call(G.rowOf_137, undefined, t95008, uint32_t(2)); });
if (truthy(get(v_46220, NM(101), SITE(61574)))) {
{
(void)({ const double t95009 = 0.12; set(get(p_46217, NM(7), SITE(61575)), NM(45), Value(t95009), SITE(61576)); t95009; });
(void)({ const Value t95010 = p_46217; ({ const Value t95011[] = {get(v_46220, NM(899), SITE(61577)), Value(1.5), Value(47.5), Value(44.0), TX(6223), Value(0.0), made(SHAPE(1182), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t95010, NM(2516), SITE(61578), t95011, uint32_t(7)); }); });
(void)({ const double t95012 = 1.0; set(get(p_46217, NM(7), SITE(61579)), NM(45), Value(t95012), SITE(61580)); t95012; });
}
}
(void)({ const Value t95013 = p_46217; ({ const Value t95014[] = {get(v_46220, NM(899), SITE(61581)), Value(0.0), Value(46.0), Value(42.0), TX(6227), TX(6228), made(SHAPE(1116), {Value(3.0), Value(94.0)})}; invoke(t95013, NM(2516), SITE(61582), t95014, uint32_t(7)); }); });
(void)({ const Value t95015 = p_46217; ({ const Value t95016[] = {get(v_46220, NM(2517), SITE(61583)), Value(72.0), Value(60.0), Value(9.6), TX(6224), made(SHAPE(1115), {Value(34.0)})}; invoke(t95015, NM(37), SITE(61584), t95016, uint32_t(6)); }); });
(void)({ const Value t95017 = p_46217; ({ const Value t95018[] = {get(v_46220, NM(35), SITE(61585)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t95019 = v_46220; ({ const Value t95020[] = {TX(6227), TX(6229)}; invoke(t95019, NM(239), SITE(61586), t95020, uint32_t(2)); }); }), TX(6228), made(SHAPE(1115), {Value(28.0)})}; invoke(t95017, NM(2516), SITE(61587), t95018, uint32_t(7)); }); });
return undefined;
}
// X 6071
Value w6677(const Call& c) { (void)c;     Value f3_46233 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_46233))));
}
// live 6083
Value w6681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46242 = c[0]; Value S37_46243 = c[1]; Value D9_46244 = c[2]; Value v_46245 = c[3]; 
(void)({ const Value t95083[] = {Value(36.0), Value(function(w6682, "", 2, {v_46245, S37_46243, p_46242, self}, 2))}; call(G.rowOf_137, undefined, t95083, uint32_t(2)); });
(void)({ const Value t95084 = p_46242; ({ const Value t95085[] = {get(v_46245, NM(899), SITE(61628)), Value(88.0), Value((-46.0)), Value(44.0), TX(6239), TX(6240), made(SHAPE(1116), {Value(3.0), Value(84.0)})}; invoke(t95084, NM(2516), SITE(61629), t95085, uint32_t(7)); }); });
(void)({ const Value t95086 = p_46242; ({ const Value t95087[] = {get(v_46245, NM(2517), SITE(61630)), Value(90.0), Value((-10.0)), Value(9.6), TX(6241)}; invoke(t95086, NM(37), SITE(61631), t95087, uint32_t(5)); }); });
(void)({ const Value t95088 = p_46242; ({ const Value t95089[] = {get(v_46245, NM(35), SITE(61632)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t95090 = v_46245; ({ const Value t95091[] = {TX(6242), TX(6243)}; invoke(t95090, NM(239), SITE(61633), t95091, uint32_t(2)); }); }), TX(6238), made(SHAPE(1115), {Value(40.0)})}; invoke(t95088, NM(2516), SITE(61634), t95089, uint32_t(7)); }); });
return undefined;
}
// clamp3 6894
Value w6753(const Call& c) { (void)c;     Value x_46643 = c[0]; Value t96180 = c[1]; if (t96180.undef()) t96180 = Value(0.0); Value a2_46644 = t96180; Value t96181 = c[2]; if (t96181.undef()) t96181 = Value(1.0); Value b_46645 = t96181; 
return (less(x_46643, a2_46644, 0) ? a2_46644 : (less(x_46643, b_46645, 1) ? b_46645 : x_46643));
}
// H6 7129
Value f6792(double i_46781) { Globals& G = *now_; 
return ((i_46781 < 12.0) ? ({ const Value t96395[] = {Value(1.1), Value(3.2), Value((i_46781 / 12.0))}; call(G.mix2_151, undefined, t96395, uint32_t(3)); }) : Value(3.2));
}
// homeAt 9243
Value w7027(const Call& c) { (void)c;     Value K_47944 = c[0]; Value X_47945 = c[1]; Value t99038 = c[2]; if (t99038.undef()) t99038 = X_47945; Value X2_47946 = t99038; 
return ({ const Value t99039 = get(K_47944, NM(197), SITE(65186)); ({ const Value t99040[] = {Value(function(w7028, "", 1, {K_47944, X_47945, X2_47946}, 2))}; invoke(t99039, NM(355), SITE(65187), t99040, uint32_t(1)); }); });
}
// busy 9282
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47962 = c[0]; Value late3_47963 = c[1]; 
double u_47964 = Jmod((Jmod(num(h4_47962), 24.0) + 24.0), 24.0); double day17_47965 = ({ Value t99053 = ({ const Value t99051[] = {Value(u_47964), Value(5.4), Value(9.0)}; call(G.ease_225, undefined, t99051, uint32_t(3)); }); (num(t99053) * (1.0 - num(({ const Value t99052[] = {Value(u_47964), Value(18.5), Value((truthy(late3_47963) ? 27.0 : 23.5))}; call(G.ease_225, undefined, t99052, uint32_t(3)); })))); }); double eve6_47966 = (truthy(late3_47963) ? ((num(({ const Value t99054[] = {Value(u_47964), Value(17.0), Value(20.5)}; call(G.ease_225, undefined, t99054, uint32_t(3)); })) * 0.5) + ((u_47964 < 3.0) ? (0.6 * (1.0 - (u_47964 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t99055[] = {Value(((0.05 + (0.95 * day17_47965)) + eve6_47966)), Value(0.04), Value(1.3)}; call(G.clamp4_222, undefined, t99055, uint32_t(3)); });
}
// stroke 11011
Value w7102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48226 = c[0]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
if (equal(q2_48226, ({ 0.0; undefined; }))) { (void)({ const Value t99420 = get(G.P2_406, NM(163), SITE(65432)); ({ const Value t99421[] = {self}; invoke(t99420, NM(226), SITE(65433), t99421, uint32_t(1)); }); });
 } else { (void)({ const Value t99422 = get(G.P2_406, NM(163), SITE(65434)); ({ const Value t99423[] = {self, q2_48226}; invoke(t99422, NM(226), SITE(65435), t99423, uint32_t(2)); }); });
 }
return undefined;
}
// function 12852
Value w7265(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49075 = c.fn->held_()[0]; const Value i_49076 = c.fn->held_()[1];  Value z_49077 = c[0]; 
(void)({ const Value t101448[] = {K_49075, add(get(i_49076, NM(77), SITE(66812)), Value(40.0)), z_49077, TX(946), TX(6477)}; call(G.cab_529, undefined, t101448, uint32_t(5)); });
for (Walk t101449(listed({Value(0.0), Value(1.0)})); t101449.next();) { Value e_49078 = t101449.now();
{
Value P14_49079 = f126(K_49075, made(SHAPE(33), {({ const Value t101450 = K_49075; ({ const Value t101451[] = {Value(({ double t101452 = (num(get(i_49076, NM(77), SITE(66813))) - 40.0); (t101452 + (num(e_49078) * 26.0)); })), z_49077}; invoke(t101450, NM(296), SITE(66814), t101451, uint32_t(2)); }); }), add(({ const Value t101453 = K_49075; ({ const Value t101454[] = {({ const Value t101455 = get(K_49075, NM(78), SITE(66815)); ({ const Value t101456[] = {Value(({ double t101457 = (num(get(i_49076, NM(77), SITE(66816))) - 40.0); (t101457 + (num(e_49078) * 26.0)); })), z_49077}; invoke(t101455, NM(53), SITE(66817), t101456, uint32_t(2)); }); }), z_49077}; invoke(t101453, NM(297), SITE(66818), t101454, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t101458 = get(K_49075, NM(181), SITE(66819)); (num(t101458) / num(add(z_49077, get(K_49075, NM(285), SITE(66820))))); })), ({ const Value t101459[] = {K_49075, z_49077}; call(G.matAt_513, undefined, t101459, uint32_t(2)); }), ({ const Value t101460 = K_49075; ({ const Value t101461[] = {get(K_49075, NM(48), SITE(66821)), Value(0.5)}; invoke(t101460, NM(233), SITE(66822), t101461, uint32_t(2)); }); }), Value(function(w7266, "r", 1, {i_49076, e_49078}, 2))}), undefined);
(void)({ const Value t101462 = P14_49079; ({ const Value t101463[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t101462, NM(82), SITE(66823), t101463, uint32_t(5)); }); });
(void)({ const Value t101464 = P14_49079; ({ const Value t101465[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t101466 = K_49075; ({ const Value t101467[] = {({ const Value t101468 = K_49075; ({ const Value t101469[] = {({ const Value t101470 = get(K_49075, NM(171), SITE(66824)); ({ const Value t101471[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t101470, NM(267), SITE(66825), t101471, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t101472 = get(K_49075, NM(171), SITE(66826)); ({ const Value t101473[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101472, NM(101), SITE(66827), t101473, uint32_t(4)); }); }))))}; invoke(t101468, NM(234), SITE(66828), t101469, uint32_t(3)); }); })}; invoke(t101466, NM(233), SITE(66829), t101467, uint32_t(1)); }); })}; invoke(t101464, NM(82), SITE(66830), t101465, uint32_t(5)); }); });
(void)({ const Value t101474 = P14_49079; ({ const Value t101475[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t101474, NM(245), SITE(66831), t101475, uint32_t(2)); }); });
(void)({ const Value t101476 = P14_49079; ({ const Value t101477[] = {(truthy(e_49078) ? TX(6478) : TX(6479)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t101476, NM(37), SITE(66832), t101477, uint32_t(4)); }); });
}
}
return undefined;
}
// forester 14769
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value K_49969 = c[0]; Value q2_49970 = c[1]; Value T4_49971 = c[2]; 
(void)({ const Value t104130 = G.littles2_558; ({ const Value t104131[] = {K_49969, q2_49970, T4_49971}; invoke(t104130, NM(2664), SITE(68744), t104131, uint32_t(3)); }); });
const Value t104132 = K_49969; needObject(t104132); Value c2_49972 = get(t104132, NM(128), SITE(68745)); const Value t104133 = T4_49971; needObject(t104133); Value m3_49973 = get(t104133, NM(235), SITE(68746));
{ double j_49974 = 0.0;
for (; (j_49974 < 4.0); (j_49974 = (j_49974 + 1.0))) {
{
const Value t104138 = listOf(({ const Value t104135 = T4_49971; ({ const Value t104136[] = {({ Value t104137 = add(get(q2_49970, NM(77), SITE(68747)), Value(5.0)); add(t104137, Value((Jmod(j_49974, 3.0) * 0.2))); })}; invoke(t104135, NM(53), SITE(68748), t104136, uint32_t(1)); }); })); Value x_49975 = element(t104138, 0.0); Value y_49976 = element(t104138, 1.0);
(void)({ const Value t104141 = ({ const Value t104139 = T4_49971; ({ const Value t104140[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t104139, NM(161), SITE(68749), t104140, uint32_t(1)); }); }); set(c2_49972, NM(158), t104141, SITE(68750)); t104141; });
(void)({ const double t104142 = Jmax(1.4, (0.34 * num(m3_49973))); set(c2_49972, NM(162), Value(t104142), SITE(68751)); t104142; });
(void)({ const Value t104143 = c2_49972; invoke(t104143, NM(159), SITE(68752), nullptr, uint32_t(0)); });
(void)({ const Value t104144 = c2_49972; ({ const Value t104145[] = {x_49975, Value((num(y_49976) - ((0.2 + (j_49974 * 0.34)) * num(m3_49973))))}; invoke(t104144, NM(166), SITE(68753), t104145, uint32_t(2)); }); });
(void)({ const Value t104146 = c2_49972; ({ const Value t104147[] = {add(x_49975, Value((6.0 * num(m3_49973)))), Value((num(y_49976) - ((0.2 + (j_49974 * 0.34)) * num(m3_49973))))}; invoke(t104146, NM(165), SITE(68754), t104147, uint32_t(2)); }); });
(void)({ const Value t104148 = c2_49972; invoke(t104148, NM(163), SITE(68755), nullptr, uint32_t(0)); });
(void)({ const Value t104151 = ({ const Value t104149 = T4_49971; ({ const Value t104150[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t104149, NM(161), SITE(68756), t104150, uint32_t(1)); }); }); set(c2_49972, NM(25), t104151, SITE(68757)); t104151; });
(void)({ const Value t104152 = get(T4_49971, NM(239), SITE(68758)); set(c2_49972, NM(158), t104152, SITE(68759)); t104152; });
(void)({ const double t104153 = 0.6; set(c2_49972, NM(162), Value(t104153), SITE(68760)); t104153; });
(void)({ const Value t104154 = c2_49972; invoke(t104154, NM(159), SITE(68761), nullptr, uint32_t(0)); });
(void)({ const Value t104155 = c2_49972; ({ const Value t104156[] = {x_49975, Value((num(y_49976) - ((0.2 + (j_49974 * 0.34)) * num(m3_49973)))), Value((0.1 * num(m3_49973))), Value((0.17 * num(m3_49973))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t104155, NM(160), SITE(68762), t104156, uint32_t(7)); }); });
(void)({ const Value t104157 = c2_49972; invoke(t104157, NM(161), SITE(68763), nullptr, uint32_t(0)); });
(void)({ const Value t104158 = c2_49972; invoke(t104158, NM(163), SITE(68764), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104159 = K_49969; ({ const Value t104160[] = {add(get(q2_49970, NM(77), SITE(68765)), Value(4.2)), get(q2_49970, NM(108), SITE(68766)), made(SHAPE(1255), {TX(6566), TX(6567), Value(1.0), TX(6568), TX(625), Value(1.0)})}; invoke(t104159, NM(125), SITE(68767), t104160, uint32_t(3)); }); });
return undefined;
}
// bastion 15894
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value K_50504 = c[0]; Value i_50505 = c[1]; Value T4_50506 = c[2]; 
Value P14_50507 = f126(K_50504, T4_50506, made(SHAPE(1274), {Value((num(({ const Value t105701 = K_50504; ({ const Value t105702[] = {Value(0.9), get(T4_50506, NM(235), SITE(69748))}; invoke(t105701, NM(30), SITE(69749), t105702, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t105703 = T4_50506; ({ const Value t105704[] = {Value(1.0)}; invoke(t105703, NM(126), SITE(69750), t105704, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_50508 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f7449((-62.0), 26.0, 66.0, 3.0, P14_50507, rock3_50508, K_50504);
(void)f7449(54.0, 24.0, 58.0, 4.0, P14_50507, rock3_50508, K_50504);
(void)f7449(84.0, 18.0, 38.0, 6.0, P14_50507, rock3_50508, K_50504);
(void)({ const Value t105705 = P14_50507; ({ const Value t105706[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t105705, NM(82), SITE(69751), t105706, uint32_t(5)); }); });
{ double e_50521 = 0.0;
for (; (e_50521 < 6.0); (e_50521 = (e_50521 + 1.0))) {
{
double a2_50522 = ((-40.0) + (e_50521 * 13.4));
(void)({ const Value t105708 = P14_50507; ({ const Value t105709[] = {listed({listed({Value(a2_50522), Value(32.0)}), listed({Value(a2_50522), Value(35.0)}), listed({Value((a2_50522 + 2.0)), Value(38.6)}), listed({Value((a2_50522 + 4.5)), Value(39.6)}), listed({Value((a2_50522 + 7.0)), Value(38.6)}), listed({Value((a2_50522 + 9.0)), Value(35.0)}), listed({Value((a2_50522 + 9.0)), Value(32.0)})}), ({ const Value t105710 = K_50504; ({ const Value t105711[] = {({ const Value t105712 = K_50504; ({ const Value t105713[] = {({ const Value t105714 = K_50504; ({ const Value t105715[] = {get(i_50505, NM(108), SITE(69752))}; invoke(t105714, NM(284), SITE(69753), t105715, uint32_t(1)); }); }), get(get(K_50504, NM(171), SITE(69754)), NM(78), SITE(69755)), Value(0.55)}; invoke(t105712, NM(234), SITE(69756), t105713, uint32_t(3)); }); })}; invoke(t105710, NM(233), SITE(69757), t105711, uint32_t(1)); }); }), Value(false)}; invoke(t105708, NM(245), SITE(69758), t105709, uint32_t(3)); }); });
(void)({ const Value t105716 = P14_50507; ({ const Value t105717[] = {Value((a2_50522 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105716, NM(82), SITE(69759), t105717, uint32_t(5)); }); });
}
} }
(void)({ const Value t105718 = P14_50507; ({ const Value t105719[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105718, NM(82), SITE(69760), t105719, uint32_t(5)); }); });
(void)({ const Value t105720 = P14_50507; ({ const Value t105721[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t105720, NM(82), SITE(69761), t105721, uint32_t(5)); }); });
if (less(get(get(K_50504, NM(171), SITE(69762)), NM(352), SITE(69763)), Value((-2.0)), 1)) {
{ double e_50523 = 0.0;
for (; (e_50523 < 9.0); (e_50523 = (e_50523 + 1.0))) {
(void)({ const Value t105723 = P14_50507; ({ const Value t105724[] = {Value(({ double t105726 = ((-40.0) + (e_50523 * 9.0)); (t105726 + (4.0 * std::sin(({ double t105725 = (num(get(K_50504, NM(123), SITE(69764))) * 0.06); (t105725 + (e_50523 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t105727 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t105727, Jmod(e_50523, 3.0)); }), Value(false)}; invoke(t105723, NM(82), SITE(69765), t105724, uint32_t(6)); }); });
} }
}
(void)f7449((-34.0), 15.0, 27.0, 8.0, P14_50507, rock3_50508, K_50504);
(void)f7449(20.0, 13.0, 22.0, 9.0, P14_50507, rock3_50508, K_50504);
(void)f7449((-104.0), 28.0, 44.0, 11.0, P14_50507, rock3_50508, K_50504);
(void)f7449(116.0, 26.0, 40.0, 12.0, P14_50507, rock3_50508, K_50504);
(void)({ const Value t105728[] = {K_50504, P14_50507, Value(150.0), Value(17.0), get(i_50505, NM(106), SITE(69766))}; call(G.skirt_578, undefined, t105728, uint32_t(5)); });
return undefined;
}
// brickchurch 16051
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value K_50596 = c[0]; Value i_50597 = c[1]; Value T4_50598 = c[2]; 
Value P14_50599 = f126(K_50596, T4_50598, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106001 = T4_50598; ({ const Value t106002[] = {Value(1.0)}; invoke(t106001, NM(126), SITE(69922), t106002, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_50600 = ({ Value t106005 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t106005, double(i32((num(({ const Value t106003 = T4_50598; ({ const Value t106004[] = {Value(2.0)}; invoke(t106003, NM(126), SITE(69923), t106004, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_50601 = (34.0 + (14.0 * num(({ const Value t106006 = T4_50598; ({ const Value t106007[] = {Value(3.0)}; invoke(t106006, NM(126), SITE(69924), t106007, uint32_t(1)); }); }))));
(void)({ const Value t106008 = P14_50599; ({ const Value t106009[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_50600, G.TILE_398, Value(0.0)}; invoke(t106008, NM(151), SITE(69925), t106009, uint32_t(8)); }); });
{ double e_50602 = 0.0;
for (; (e_50602 < 7.0); (e_50602 = (e_50602 + 1.0))) {
(void)({ const Value t106011 = P14_50599; ({ const Value t106012[] = {Value((10.0 + (e_50602 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_50598, NM(235), SITE(69926)), Value(1.0), 1))}; invoke(t106011, NM(82), SITE(69927), t106012, uint32_t(6)); }); });
} }
(void)({ const Value t106013 = P14_50599; ({ const Value t106014[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_50597, NM(106), SITE(69928)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106013, NM(254), SITE(69929), t106014, uint32_t(10)); }); });
(void)({ const Value t106015 = P14_50599; ({ const Value t106016[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_50601), b_50600}; invoke(t106015, NM(82), SITE(69930), t106016, uint32_t(5)); }); });
for (Walk t106017(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t106017.next();) { const Value t106018 = listOf(t106017.now()); Value u_50603 = element(t106018, 0.0); Value n3_50604 = element(t106018, 1.0); Value d_50605 = element(t106018, 2.0); Value w_50606 = element(t106018, 3.0); Value hh_50607 = element(t106018, 4.0);
(void)({ const Value t106019 = P14_50599; ({ const Value t106020[] = {Value((-0.6)), Value((h4_50601 * num(u_50603))), n3_50604, Value(1.0), d_50605, Value(0.0), w_50606, hh_50607, add(get(i_50597, NM(106), SITE(69931)), Value(3.0)), made(SHAPE(1276), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t106019, NM(254), SITE(69932), t106020, uint32_t(10)); }); });
}
if (less(({ const Value t106021 = T4_50598; ({ const Value t106022[] = {Value(4.0)}; invoke(t106021, NM(126), SITE(69933), t106022, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t106023 = P14_50599; ({ const Value t106024[] = {listed({listed({Value((-3.6)), Value(h4_50601)}), listed({Value(3.5), Value((h4_50601 + 34.0))}), listed({Value(10.6), Value(h4_50601)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t106023, NM(245), SITE(69934), t106024, uint32_t(2)); }); });
} else {
{
(void)({ const Value t106025 = P14_50599; ({ const Value t106026[] = {listed({listed({Value((-3.0)), Value(h4_50601)}), listed({Value((-3.0)), Value((h4_50601 + 3.0))}), listed({Value((-0.6)), Value((h4_50601 + 3.0))}), listed({Value((-0.6)), Value((h4_50601 + 6.0))}), listed({Value(1.6), Value((h4_50601 + 6.0))}), listed({Value(1.6), Value((h4_50601 + 9.0))}), listed({Value(5.4), Value((h4_50601 + 9.0))}), listed({Value(5.4), Value((h4_50601 + 6.0))}), listed({Value(7.6), Value((h4_50601 + 6.0))}), listed({Value(7.6), Value((h4_50601 + 3.0))}), listed({Value(10.0), Value((h4_50601 + 3.0))}), listed({Value(10.0), Value(h4_50601)})}), b_50600}; invoke(t106025, NM(245), SITE(69935), t106026, uint32_t(2)); }); });
(void)({ const Value t106027 = P14_50599; ({ const Value t106028[] = {Value(0.4), Value((h4_50601 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1276), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t106027, NM(254), SITE(69936), t106028, uint32_t(10)); }); });
}
}
(void)({ const Value t106029 = P14_50599; ({ const Value t106030[] = {Value(3.5), Value((h4_50601 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t106029, NM(231), SITE(69937), t106030, uint32_t(5)); }); });
(void)({ const Value t106031 = P14_50599; ({ const Value t106032[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50601)}), listed({Value(10.0), Value(h4_50601)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t106031, NM(252), SITE(69938), t106032, uint32_t(3)); }); });
(void)({ const Value t106033 = P14_50599; ({ const Value t106034[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t106033, NM(261), SITE(69939), t106034, uint32_t(5)); }); });
(void)({ const Value t106035 = P14_50599; ({ const Value t106036[] = {Value(56.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t106035, NM(261), SITE(69940), t106036, uint32_t(5)); }); });
return undefined;
}
// function 16526
Value w7502(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_50906 = c.fn->held_()[0];  Value _2_50907 = c[0]; Value e_50908 = c[1]; 
double a2_50909 = ({ double t106909 = (num(e_50908) / 30.0); (t106909 * G.TAU7_392); }); double r_50910 = ({ double t106914 = ({ double t106912 = (0.86 + ({ double t106911 = (0.14 * std::sin(((a2_50909 * 3.0) + (num(s2_50906) * 1.9)))); (t106911 * num(({ const Value t106910[] = {s2_50906, Value(41.0)}; call(G.hash_226, undefined, t106910, uint32_t(2)); }))); })); (t106912 + (0.1 * std::fabs(std::sin(num(add(Value((a2_50909 * 5.5)), s2_50906)))))); }); (t106914 + (0.05 * num(({ const Value t106913[] = {s2_50906, e_50908}; call(G.hash_226, undefined, t106913, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_50909) * 0.95) * r_50910)), Value((1.85 + ((std::sin(a2_50909) * ((std::sin(a2_50909) < 0.0) ? 0.95 : 1.2)) * r_50910)))});
}
// function 16860
Value w7545(const Call& c) { (void)c;   const Value barns_51171 = c.fn->held_()[0]; const Value gate3_51173 = c.fn->held_()[1]; const Value pane9_51172 = c.fn->held_()[2];  const Value t107500 = listOf(c[0]); Value a2_51174 = element(t107500, 0.0); Value w_51175 = element(t107500, 1.0); Value H6_51176 = element(t107500, 2.0); Value R3_51177 = element(t107500, 3.0); Value e_51178 = c[1]; 
if (truthy(({ const Value t107501 = e_51178; !truthy(t107501) ? t107501 : barns_51171; }))) {
{
(void)({ const Value t107502 = gate3_51173; ({ const Value t107503[] = {listed({add(a2_51174, Value((num(w_51175) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_51175) * 0.4))), Value(Jmin(3.6, (num(H6_51176) - 0.8)))})}; invoke(t107502, NM(2), SITE(70814), t107503, uint32_t(1)); }); });
if (less(w_51175, Value(10.0), 1)) {
(void)({ const Value t107504 = pane9_51172; ({ const Value t107505[] = {listed({add(a2_51174, Value((num(w_51175) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_51174, Value((num(w_51175) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t107504, NM(2), SITE(70815), t107505, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_51179 = Jmax(2.0, Jround((num(w_51175) / 2.9))); double d_51180 = (num(w_51175) / n3_51179); double q2_51181 = double(i32((n3_51179 / 2.0)) | i32(0.0));
{ double g_51182 = 0.0;
for (; (g_51182 < n3_51179); (g_51182 = (g_51182 + 1.0))) {
{
Value u_51183 = add(a2_51174, Value((d_51180 * (g_51182 + 0.5))));
if ((g_51182 == q2_51181)) {
(void)({ const Value t107507 = gate3_51173; ({ const Value t107508[] = {listed({Value((num(u_51183) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t107507, NM(2), SITE(70816), t107508, uint32_t(1)); }); });
} else {
(void)({ const Value t107509 = pane9_51172; ({ const Value t107510[] = {listed({Value((num(u_51183) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t107509, NM(2), SITE(70817), t107510, uint32_t(1)); }); });
}
{ double b_51184 = 3.5;
for (; less(Value((b_51184 + 1.6)), H6_51176, 0); (void)(b_51184 = (b_51184 + 2.8))) {
(void)({ const Value t107512 = pane9_51172; ({ const Value t107513[] = {listed({Value((num(u_51183) - 0.5)), Value(b_51184), Value(1.0), Value(1.2)})}; invoke(t107512, NM(2), SITE(70818), t107513, uint32_t(1)); }); });
} }
}
} }
if (less(R3_51177, Value(3.6), 1)) {
(void)({ const Value t107514 = pane9_51172; ({ const Value t107515[] = {listed({Value((num(add(a2_51174, Value((num(w_51175) / 2.0)))) - 0.5)), add(H6_51176, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t107514, NM(2), SITE(70819), t107515, uint32_t(1)); }); });
}
return undefined;
}
// tram 18197
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value K_51567 = c[0]; Value q2_51568 = c[1]; Value T4_51569 = c[2]; 
Value g_51570 = ({ const Value t108364[] = {K_51567, Value(190.0), Value(8.5), Value((num(({ const Value t108365 = T4_51569; ({ const Value t108366[] = {Value(1.0)}; invoke(t108365, NM(126), SITE(71367), t108366, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108364, uint32_t(4)); }); Value X_51571 = ({ Value t108367 = get(q2_51568, NM(77), SITE(71368)); add(t108367, get(g_51570, NM(7), SITE(71369))); }); Value q1_51572 = ({ Value t108368 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t108368, Jmod(std::fabs(num(get(q2_51568, NM(110), SITE(71370)))), 3.0)); }); const Value t108369 = K_51567; needObject(t108369); Value c2_51573 = get(t108369, NM(128), SITE(71371)); double n3_51574 = 3.0; Value hold4_51575 = get(g_51570, NM(114), SITE(71372));
{ double e_51580 = 0.0;
for (; (e_51580 < n3_51574); (e_51580 = (e_51580 + 1.0))) {
{
double Xm_51581 = (num(X_51571) - ((e_51580 - 1.0) * 9.6)); const Value t108373 = listOf(({ const Value t108371 = T4_51569; ({ const Value t108372[] = {Value(Xm_51581)}; invoke(t108371, NM(53), SITE(71373), t108372, uint32_t(1)); }); })); Value x_51582 = element(t108373, 0.0); Value y_51583 = element(t108373, 1.0);
if ((less(x_51582, Value((num(get(get(K_51567, NM(82), SITE(71374)), NM(7), SITE(71375))) - 60.0)), 0) || less(x_51582, add(get(K_51567, NM(300), SITE(71376)), Value(60.0)), 1))) {
continue;
}
Value P14_51584 = ({ Value t108375 = ({ Obj* t108374 = object(3); copyInto(t108374, T4_51569); t108374->put(NM(7), x_51582); t108374->put(NM(8), y_51583); Value{t108374}; }); f126(K_51567, t108375, made(SHAPE(183), {hold4_51575})); }); bool front6_51585 = (e_51580 == 0.0);
(void)({ const Value t108376 = P14_51584; ({ const Value t108377[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_51585 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_51585 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_51585 ? 4.7 : 4.6)), Value(0.35)})}), q1_51572}; invoke(t108376, NM(245), SITE(71377), t108377, uint32_t(2)); }); });
(void)({ const Value t108378 = P14_51584; ({ const Value t108379[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t108378, NM(82), SITE(71378), t108379, uint32_t(6)); }); });
(void)({ const Value t108380 = P14_51584; ({ const Value t108381[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(427), {Value(1.0)})}; invoke(t108380, NM(254), SITE(71379), t108381, uint32_t(10)); }); });
if (front6_51585) {
{
(void)({ const Value t108382 = P14_51584; ({ const Value t108383[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t108382, NM(245), SITE(71380), t108383, uint32_t(2)); }); });
(void)({ const Value t108384 = P14_51584; ({ const Value t108385[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t108384, NM(257), SITE(71381), t108385, uint32_t(6)); }); });
}
}
if ((e_51580 == 1.0)) {
(void)({ const Value t108386 = P14_51584; ({ const Value t108387[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_51584, NM(239), SITE(71382)), Value(1.0)}; invoke(t108386, NM(246), SITE(71383), t108387, uint32_t(3)); }); });
}
}
} }
(void)({ c2_51573; undefined; });
const Value t108390 = listOf(({ const Value t108388 = T4_51569; ({ const Value t108389[] = {Value((num(get(q2_51568, NM(77), SITE(71384))) - 40.0))}; invoke(t108388, NM(53), SITE(71385), t108389, uint32_t(1)); }); })); Value a2_51576 = element(t108390, 0.0); Value y02_51577 = element(t108390, 1.0); const Value t108393 = listOf(({ const Value t108391 = T4_51569; ({ const Value t108392[] = {add(get(q2_51568, NM(77), SITE(71386)), Value(40.0))}; invoke(t108391, NM(53), SITE(71387), t108392, uint32_t(1)); }); })); Value b_51578 = element(t108393, 0.0); Value y12_51579 = element(t108393, 1.0);
(void)({ const Value t108394 = c2_51573; invoke(t108394, NM(159), SITE(71388), nullptr, uint32_t(0)); });
(void)({ const Value t108395 = c2_51573; ({ const Value t108396[] = {a2_51576, add(y02_51577, Value(0.5))}; invoke(t108395, NM(166), SITE(71389), t108396, uint32_t(2)); }); });
(void)({ const Value t108397 = c2_51573; ({ const Value t108398[] = {b_51578, add(y12_51579, Value(0.5))}; invoke(t108397, NM(165), SITE(71390), t108398, uint32_t(2)); }); });
(void)({ const Value t108401 = ({ const Value t108399 = T4_51569; ({ const Value t108400[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t108399, NM(161), SITE(71391), t108400, uint32_t(1)); }); }); set(c2_51573, NM(158), t108401, SITE(71392)); t108401; });
(void)({ const double t108402 = 1.0; set(c2_51573, NM(162), Value(t108402), SITE(71393)); t108402; });
(void)({ const Value t108403 = c2_51573; invoke(t108403, NM(163), SITE(71394), nullptr, uint32_t(0)); });
return undefined;
}
// combine 18376
Value w7649(const Call& c) { Globals& G = *now_; (void)c;     Value K_51670 = c[0]; Value q2_51671 = c[1]; Value T4_51672 = c[2]; 
Value doy_51673 = ({ const Value t108668[] = {K_51670}; call(G.doyOf_402, undefined, t108668, uint32_t(1)); }); bool on13_51674 = (less(doy_51673, Value(186.0), 1) && less(doy_51673, Value(236.0), 0));
Value g_51675 = ({ const Value t108669[] = {K_51670, Value(70.0), Value(1.5), Value((num(({ const Value t108670 = T4_51672; ({ const Value t108671[] = {Value(1.0)}; invoke(t108670, NM(126), SITE(71584), t108671, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108669, uint32_t(4)); }); Value X_51676 = ((on13_51674 && less(get(get(K_51670, NM(120), SITE(71588)), NM(488), SITE(71589)), Value(0.3), 0)) ? ({ Value t108672 = get(q2_51671, NM(77), SITE(71585)); add(t108672, get(g_51675, NM(7), SITE(71586))); }) : get(q2_51671, NM(77), SITE(71587))); Value d_51677 = (on13_51674 ? get(g_51675, NM(114), SITE(71590)) : Value(1.0)); const Value t108675 = listOf(({ const Value t108673 = T4_51672; ({ const Value t108674[] = {X_51676}; invoke(t108673, NM(53), SITE(71591), t108674, uint32_t(1)); }); })); Value x_51678 = element(t108675, 0.0); Value y_51679 = element(t108675, 1.0); Value P14_51680 = ({ Value t108677 = ({ Obj* t108676 = object(3); copyInto(t108676, T4_51672); t108676->put(NM(7), x_51678); t108676->put(NM(8), y_51679); Value{t108676}; }); f126(K_51670, t108677, made(SHAPE(183), {d_51677})); }); Value col_51681 = ({ Value t108678 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t108678, Jmod(std::fabs(num(get(q2_51671, NM(110), SITE(71592)))), 3.0)); });
(void)({ const Value t108679 = T4_51672; ({ const Value t108680[] = {x_51678, y_51679, Value(4.0)}; invoke(t108679, NM(315), SITE(71593), t108680, uint32_t(3)); }); });
if (!on13_51674) {
{
(void)({ const Value t108681 = K_51670; ({ const Value t108682[] = {made(SHAPE(434), {TX(1798), get(q2_51671, NM(77), SITE(71594)), Value(1.0), Value(0.0), Value(4.4), TX(6622), Value(0.0), Value(1.0), Value(true)}), get(q2_51671, NM(108), SITE(71595)), get(T4_51672, NM(1435), SITE(71596))}; invoke(t108681, NM(1476), SITE(71597), t108682, uint32_t(3)); }); });
(void)({ const Value t108683 = P14_51680; ({ const Value t108684[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t108683, NM(82), SITE(71598), t108684, uint32_t(5)); }); });
for (Walk t108685(listed({Value((-8.0)), Value((-4.0))})); t108685.next();) { Value a2_51682 = t108685.now();
(void)({ const Value t108686 = P14_51680; ({ const Value t108687[] = {a2_51682, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108686, NM(231), SITE(71599), t108687, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t108688 = P14_51680; ({ const Value t108689[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_51681}; invoke(t108688, NM(245), SITE(71600), t108689, uint32_t(2)); }); });
(void)({ const Value t108690 = P14_51680; ({ const Value t108691[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t108690, NM(82), SITE(71601), t108691, uint32_t(5)); }); });
(void)({ const Value t108692 = P14_51680; ({ const Value t108693[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108692, NM(231), SITE(71602), t108693, uint32_t(4)); }); });
(void)({ const Value t108694 = P14_51680; ({ const Value t108695[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t108694, NM(231), SITE(71603), t108695, uint32_t(4)); }); });
(void)({ const Value t108696 = P14_51680; ({ const Value t108697[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108696, NM(231), SITE(71604), t108697, uint32_t(4)); }); });
(void)({ const Value t108698 = P14_51680; ({ const Value t108699[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t108698, NM(245), SITE(71605), t108699, uint32_t(2)); }); });
(void)({ const Value t108700 = P14_51680; ({ const Value t108701[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t108700, NM(231), SITE(71606), t108701, uint32_t(4)); }); });
{ double e_51683 = 0.0;
for (; (e_51683 < 3.0); (e_51683 = (e_51683 + 1.0))) {
{
double u_51684 = ({ double t108704 = (num(get(K_51670, NM(123), SITE(71607))) * 2.0); (t108704 + (({ double t108703 = e_51683; (t108703 * G.TAU7_392); }) / 3.0)); });
(void)({ const Value t108705 = P14_51680; ({ const Value t108706[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_51684) * 0.75))), Value((1.1 + (std::sin(u_51684) * 0.75)))})})}), get(P14_51680, NM(239), SITE(71608)), Value(1.0)}; invoke(t108705, NM(246), SITE(71609), t108706, uint32_t(3)); }); });
}
} }
{ double e_51685 = 0.0;
for (; (e_51685 < 7.0); (e_51685 = (e_51685 + 1.0))) {
{
Value u_51686 = ({ Value t108708 = get(K_51670, NM(123), SITE(71610)); f58(t108708, 0.4, e_51685, Value(7.0), undefined); });
(void)({ Value t108719 = get(K_51670, NM(128), SITE(71611)); Value t108720 = ({ const Value t108709 = P14_51680; ({ const Value t108710[] = {Value(((-4.0) - (num(u_51686) * 7.0)))}; invoke(t108709, NM(83), SITE(71612), t108710, uint32_t(1)); }); }); Value t108721 = ({ const Value t108711 = P14_51680; ({ const Value t108712[] = {Value((1.0 + (num(u_51686) * 1.6)))}; invoke(t108711, NM(241), SITE(71613), t108712, uint32_t(1)); }); }); double t108722 = ({ double t108713 = (0.3 + (1.5 * num(u_51686))); (t108713 * num(get(T4_51672, NM(235), SITE(71614)))); }); Value t108723 = ({ const Value t108714 = K_51670; ({ const Value t108715[] = {get(get(K_51670, NM(171), SITE(71615)), NM(274), SITE(71616)), ({ const Value t108716 = get(K_51670, NM(171), SITE(71617)); ({ const Value t108717[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t108716, NM(267), SITE(71618), t108717, uint32_t(1)); }); }), Value(0.7)}; invoke(t108714, NM(234), SITE(71619), t108715, uint32_t(3)); }); }); double t108724 = ({ double t108718 = (0.3 * (1.0 - num(u_51686))); (t108718 * Jmin(1.0, (num(u_51686) * 8.0))); }); f66(t108719, t108720, t108721, t108722, t108723, Value(t108724), Value(e_51685)); });
}
} }
return undefined;
}
// function 20147
Value w7718(const Call& c) { (void)c;   const Value a2_51924 = c.fn->held_()[0]; const Value b_51925 = c.fn->held_()[1]; const Value n3_51926 = c.fn->held_()[2];  Value __51927 = c[0]; Value i_51928 = c[1]; 
return glue({TX(1643), ({ const Value t109260 = add(a2_51924, Value((((num(b_51925) - num(a2_51924)) * num(i_51928)) / num(n3_51926)))); ({ const Value t109261[] = {Value(2.0)}; invoke(t109260, NM(174), SITE(71906), t109261, uint32_t(1)); }); }), TX(6647)});
}
// lag 22373
Value w7889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52679 = c[0]; Value dz_52680 = c[1]; Value a2_52681 = c[2]; 
double u_52682 = (({ Value t111253 = ({ const Value t111252 = get(o_52679, NM(2751), SITE(73965)); truthy(t111252) ? t111252 : Value(0.0); }); (num(t111253) * num(get(o_52679, NM(114), SITE(73966)))); }) * Jsign(num(dz_52680)));
return Value(((u_52682 < (-0.05)) ? (((-2.0) * u_52682) / num(a2_52681)) : 0.0));
}
// slimmer 23422
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value o_53246 = c[0]; 
return Value(less(({ const Value t112775[] = {o_53246}; call(G.halfOf_800, undefined, t112775, uint32_t(1)); }), Value(0.5), 0));
}
// patience 23684
Value w8009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53382 = c[0]; Value t_53383 = c[1]; 
bool back5_53384 = ((less(get(self, NM(1463), SITE(75960)), Value(0.3), 0) || ({ Value t113208 = get(self, NM(1463), SITE(75961)); equal(t113208, ({ 0.0; undefined; })); })) && less(get(self, NM(924), SITE(75962)), Value(0.75), 0)); Value alone_53385 = ({ const Value t113212 = ({ const Value t113209 = get(get(self, NM(552), SITE(75963)), NM(101), SITE(75964)); !truthy(t113209) ? t113209 : get(get(self, NM(552), SITE(75965)), NM(2760), SITE(75966)); }); !truthy(t113212) ? t113212 : Value(!truthy(({ const Value t113210 = get(self, NM(183), SITE(75967)); ({ const Value t113211[] = {Value(function(w8010, "", 1, {self}, 2))}; invoke(t113210, NM(55), SITE(75968), t113211, uint32_t(1)); }); }))); });
return Value(less(t_53383, Value((back5_53384 ? 1.0 : ({ double t113214 = (1.7 + (0.8 * num(({ const Value t113213[] = {Value(double(i32(num(get(o_53382, NM(49), SITE(75969)))) | i32(0.0))), Value(379.0)}; call(G.hash_226, undefined, t113213, uint32_t(2)); })))); (t113214 + (truthy(alone_53385) ? 0.6 : 0.0)); }))), 0));
}
// stops 23833
Value w8017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_53436 = c[0]; 
if ((less(get(self, NM(948), SITE(76256)), Value((-0.4)), 1) || less(v_53436, Value(((-num(get(self, NM(948), SITE(76257)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_53437 = ({ const Value t113418 = self; invoke(t113418, NM(926), SITE(76258), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t113421 = ({ const Value t113419 = q2_53437; !truthy(t113419) ? t113419 : Value(less(get(q2_53437, NM(167), SITE(76259)), Value(1.0), 1)); }); !truthy(t113421) ? t113421 : Value(({ Value t113420 = get(q2_53437, NM(217), SITE(76260)); less(t113420, Value((12.0 + (num(v_53436) * 4.0))), 0); })); })));
}
// brow 24937
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value t_53794 = c[0]; 
Value u_53795 = ({ const Value t114645[] = {t_53794, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_857, undefined, t114645, uint32_t(4)); });
return made(SHAPE(1379), {({ const Value t114646[] = {G.D2_859, listed({Value(0.12), Value(0.24)}), u_53795}; call(G.mid2_858, undefined, t114646, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// shake 25004
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value t_53839 = c[0]; 
return made(SHAPE(608), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t114731[] = {Value((num(t_53839) * 9.0))}; call(G.sin2_846, undefined, t114731, uint32_t(1)); })))))}), G.E_860, Value(0.05)});
}
// juggle 25029
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value t_53857 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t114760[] = {Value((num(t_53857) * 9.0))}; call(G.sin2_846, undefined, t114760, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t114761[] = {Value((num(t_53857) * 9.0))}; call(G.sin2_846, undefined, t114761, uint32_t(1)); })))))}), Value((-0.3))});
}
// spot 29278
Value w8265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54335 = c[0]; Value side7_54336 = c[1]; Value town2_54337 = c[2]; 
return ({ const Value t115608[] = {({ Value t115610 = get(self, NM(799), SITE(78165)); element(t115610, ({ double t115609 = (less(side7_54336, Value(0.0), 1) ? 1.0 : 0.0); (t115609 + (truthy(town2_54337) ? 2.0 : 0.0)); })); }), n3_54335, Value(function(w8266, "", 0, {town2_54337, side7_54336, n3_54335, self}, 2))}; call(G.keep_992, undefined, t115608, uint32_t(3)); });
}
// swing 29317
Value w8276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54373 = c[0]; Value b_54374 = c[1]; Value side7_54375 = c[2]; 
double d_54376 = 99.0;
for (Walk t115682(({ const Value t115683 = get(self, NM(4), SITE(78212)); ({ const Value t115684[] = {Value((num(a2_54373) - 40.0)), add(b_54374, Value(40.0)), TX(56)}; invoke(t115683, NM(74), SITE(78213), t115684, uint32_t(3)); }); })); t115682.next();) { Value i_54377 = t115682.now();
(void)(d_54376 = ({ double t115686 = d_54376; Jmin(t115686, ({ double t115685 = (num(get(i_54377, NM(77), SITE(78214))) - num(b_54374)); Jmax(Jmax(0.0, t115685), (num(a2_54373) - num(get(i_54377, NM(75), SITE(78215))))); })); }));
}
return ((d_54376 > 26.0) ? null : ({ const Value t115687[] = {Value(0.24), ({ const Value t115688[] = {({ const Value t115689 = get(self, NM(4), SITE(78216)); ({ const Value t115690[] = {(truthy(d_54376) ? Value((num(add(a2_54373, b_54374)) / 2.0)) : a2_54373)}; invoke(t115689, NM(116), SITE(78217), t115690, uint32_t(1)); }); }), side7_54375}; call(G.railOff_983, undefined, t115688, uint32_t(2)); }), ({ const Value t115691[] = {Value(d_54376), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t115691, uint32_t(3)); })}; call(G.mix3_223, undefined, t115687, uint32_t(3)); }));
}
// function 29505
Value w8296(const Call& c) { (void)c;   const double mid5_54435 = num(c.fn->held_()[0]);  Value t_54451 = c[0]; 
return ({ Obj* t115852 = object(2); copyInto(t115852, t_54451); t115852->put(NM(82), ({ Obj* t115853 = object(3); copyInto(t115853, get(t_54451, NM(82), SITE(78343))); t115853->put(NM(7), Value(((2.0 * mid5_54435) - num(get(get(t_54451, NM(82), SITE(78344)), NM(7), SITE(78345)))))); t115853->put(NM(77), Value((-num(get(get(t_54451, NM(82), SITE(78346)), NM(77), SITE(78347)))))); Value{t115853}; })); Value{t115852}; });
}
// gap 30587
Value w8391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54728 = c[0]; Value U2_54729 = c[1]; 
Value y_54730 = ({ const Value t116887[] = {Value(({ Value t116888 = get(g_54728, NM(77), SITE(79185)); (num(t116888) - num(get(get(self, NM(110), SITE(79186)), NM(77), SITE(79187)))); })), U2_54729}; call(G.lat_1007, undefined, t116887, uint32_t(2)); });
for (Walk t116889(({ Arr* t116890 = array(2); spread(t116890, get(self, NM(183), SITE(79188))); t116890->push(get(self, NM(846), SITE(79189))); Value{t116890}; })); t116889.next();) { Value o_54731 = t116889.now();
if (truthy(({ const Value t116894 = ({ const Value t116892 = ({ const Value t116891 = o_54731; !truthy(t116891) ? t116891 : Value(!equal(o_54731, g_54728)); }); !truthy(t116892) ? t116892 : Value((std::fabs(num(get(o_54731, NM(167), SITE(79190)))) > 0.4)); }); !truthy(t116894) ? t116894 : Value(({ Value t116893 = get(o_54731, NM(77), SITE(79191)); less(t116893, add(get(g_54728, NM(77), SITE(79192)), Value(1.0)), 0); })); }))) {
{
double w_54732 = ((num(({ Value t116897 = ({ const Value t116895[] = {o_54731}; call(G.width_1013, undefined, t116895, uint32_t(1)); }); add(t116897, ({ const Value t116896[] = {g_54728}; call(G.width_1013, undefined, t116896, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_54733 = ({ const Value t116898[] = {Value(({ Value t116899 = get(o_54731, NM(77), SITE(79193)); (num(t116899) - num(get(get(self, NM(110), SITE(79194)), NM(77), SITE(79195)))); })), get(o_54731, NM(854), SITE(79196))}; call(G.lat_1007, undefined, t116898, uint32_t(2)); });
if (truthy(({ const Value t116909 = ({ const bool t116904 = (std::fabs((num(oy_54733) - num(y_54730))) < w_54732); t116904 ? Value(t116904) : ({ const Value t116903 = get(o_54731, NM(504), SITE(79197)); !truthy(t116903) ? t116903 : Value((std::fabs((num(({ const Value t116900[] = {Value(({ Value t116901 = get(g_54728, NM(77), SITE(79198)); (num(t116901) - num(get(get(self, NM(110), SITE(79199)), NM(77), SITE(79200)))); })), ({ Value t116902 = G.YARD_1002; element(t116902, get(o_54731, NM(504), SITE(79201))); })}; call(G.lat_1007, undefined, t116900, uint32_t(2)); })) - num(y_54730))) < w_54732)); }); }); !truthy(t116909) ? t116909 : Value(({ double t116908 = ({ double t116907 = ({ Value t116905 = get(g_54728, NM(77), SITE(79202)); (num(t116905) - num(get(o_54731, NM(77), SITE(79203)))); }); (t116907 - (num(({ Value t116906 = get(g_54728, NM(58), SITE(79204)); add(t116906, get(o_54731, NM(58), SITE(79205))); })) / 2.0)); }); (t116908 < ((num(get(o_54731, NM(167), SITE(79206))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 31246
Value w8429(const Call& c) { (void)c;   const Value S37_54894 = c.fn->held_()[0]; const Value s2_54896 = c.fn->held_()[1]; const Value scared_54902 = c.fn->held_()[2]; const Value v_54900 = c.fn->held_()[3];  Value c2_54911 = c[0]; Value i_54912 = c[1]; 
return ({ const Value t117536 = Value(function(w8430, "", 0, {S37_54894, i_54912, c2_54911, s2_54896, scared_54902, v_54900}, 0)); call(t117536, undefined, nullptr, uint32_t(0)); });
}
// function 33933
Value w8469(const Call& c) { (void)c;   const Value S37_55002 = c.fn->held_()[0]; const Value eat_55009 = c.fn->held_()[1];  Value a2_55018 = c[0]; 
const Value t118098 = listOf((truthy(({ const Value t118096 = S37_55002; ({ const Value t118097[] = {Value(0.32)}; invoke(t118096, NM(221), SITE(80258), t118097, uint32_t(1)); }); })) ? listed({TX(1010)}) : (truthy(({ const Value t118094 = S37_55002; ({ const Value t118095[] = {Value(0.15)}; invoke(t118094, NM(221), SITE(80257), t118095, uint32_t(1)); }); })) ? listed({TX(866)}) : ({ const Value t118092 = S37_55002; ({ const Value t118093[] = {eat_55009}; invoke(t118092, NM(919), SITE(80256), t118093, uint32_t(1)); }); })))); Value p_55019 = element(t118098, 0.0); Value h4_55020 = element(t118098, 1.0); Value c2_55021 = element(t118098, 2.0);
return ({ const Value t118099 = a2_55018; ({ const Value t118100[] = {p_55019, ({ const Value t118101 = S37_55002; ({ const Value t118102[] = {Value(4.0), Value(9.0)}; invoke(t118101, NM(115), SITE(80259), t118102, uint32_t(2)); }); }), made(SHAPE(107), {h4_55020, c2_55021})}; invoke(t118099, NM(922), SITE(80260), t118100, uint32_t(3)); }); });
}
// function 35362
static Sleeper g8487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55058 = c[0]; 
Value a2_55059 = ({ const Value t118201 = S37_55058; ({ const Value t118202[] = {TX(684)}; invoke(t118201, NM(920), SITE(80341), t118202, uint32_t(1)); }); }); Value x_55060 = get(S37_55058, NM(7), SITE(80342));
(void)({ const Value t118203 = TX(59); set(a2_55059, NM(57), t118203, SITE(80343)); t118203; });
(void)({ const Value t118204 = TX(735); set(a2_55059, NM(458), t118204, SITE(80344)); t118204; });
(void)(co_await Each{({ const Value t118205 = a2_55059; ({ const Value t118206[] = {x_55060, get(S37_55058, NM(108), SITE(80345))}; invoke(t118205, NM(918), SITE(80346), t118206, uint32_t(2)); }); })});
{ double i_55061 = 0.0;
for (; ({ double t118210 = i_55061; less(Value(t118210), ({ const Value t118208 = S37_55058; ({ const Value t118209[] = {Value(3.0), Value(8.0)}; invoke(t118208, NM(115), SITE(80347), t118209, uint32_t(2)); }); }), 0); }); (i_55061 = (i_55061 + 1.0))) {
{
(void)({ const bool t118211 = true; set(a2_55059, NM(638), Value(t118211), SITE(80348)); t118211; });
(void)(co_await Each{({ const Value t118212 = a2_55059; ({ const Value t118213[] = {add(x_55060, ({ const Value t118214 = S37_55058; ({ const Value t118215[] = {Value((-1.8)), Value(1.8)}; invoke(t118214, NM(115), SITE(80349), t118215, uint32_t(2)); }); })), get(S37_55058, NM(108), SITE(80350)), made(SHAPE(202), {Value(0.7), Value(true)})}; invoke(t118212, NM(918), SITE(80351), t118213, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118216 = a2_55059; ({ const Value t118217[] = {({ const Value t118218 = S37_55058; ({ const Value t118219[] = {TX(735), TX(735), TX(58)}; invoke(t118218, NM(919), SITE(80352), t118219, uint32_t(3)); }); }), ({ const Value t118220 = S37_55058; ({ const Value t118221[] = {Value(2.0), Value(6.0)}; invoke(t118220, NM(115), SITE(80353), t118221, uint32_t(2)); }); })}; invoke(t118216, NM(922), SITE(80354), t118217, uint32_t(2)); }); })});
if (truthy(({ const Value t118222 = S37_55058; ({ const Value t118223[] = {Value(0.15)}; invoke(t118222, NM(221), SITE(80355), t118223, uint32_t(1)); }); }))) {
{
(void)({ const Value t118224 = a2_55059; ({ const Value t118225[] = {(truthy(get(a2_55059, NM(136), SITE(80356))) ? TX(1034) : TX(732)), Value((-20.0))}; invoke(t118224, NM(967), SITE(80357), t118225, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t118226 = S37_55058; ({ const Value t118227[] = {Value(0.3)}; invoke(t118226, NM(221), SITE(80358), t118227, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118228 = a2_55059; ({ const Value t118229[] = {TX(923), Value(4.0)}; invoke(t118228, NM(922), SITE(80359), t118229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118230 = a2_55059; ({ const Value t118231[] = {TX(926), Value(2.0)}; invoke(t118230, NM(922), SITE(80360), t118231, uint32_t(2)); }); })});
}
}
(void)({ const Value t118232 = ({ 0.0; undefined; }); set(a2_55059, NM(57), t118232, SITE(80361)); t118232; });
(void)({ const double t118233 = 0.0; set(a2_55059, NM(458), Value(t118233), SITE(80362)); t118233; });
(void)(co_await Each{({ const Value t118234 = a2_55059; invoke(t118234, NM(924), SITE(80363), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 37315
Value w8608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82100)), NM(939), SITE(82101));
}
// function 38041
Value w8737(const Call& c) { (void)c;   const Value P14_55867 = c.fn->held_()[0]; const Value a2_55866 = c.fn->held_()[1];  Value K_55868 = c[0]; 
Value X_55869 = ({ Value t121822 = get(P14_55867, NM(77), SITE(83231)); add(t121822, get(a2_55866, NM(7), SITE(83232))); }); double m3_55870 = ({ Value t121824 = get(K_55868, NM(181), SITE(83233)); (num(t121824) / num(({ Value t121823 = get(a2_55866, NM(108), SITE(83234)); add(t121823, get(K_55868, NM(285), SITE(83235))); }))); });
return listed({get(a2_55866, NM(108), SITE(83236)), Value(function(w8738, "", 0, {K_55868, a2_55866, X_55869, Value(m3_55870)}, 2))});
}
// saucer 38550
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value K_56420 = c[0]; Value a2_56421 = c[1]; Value x_56422 = c[2]; Value y_56423 = c[3]; Value m3_56424 = c[4]; 
Value P14_56425 = ({ const Value t122634[] = {K_56420, a2_56421, x_56422, y_56423, m3_56424}; call(G.pen2_1186, undefined, t122634, uint32_t(5)); });
(void)({ const Value t122635 = P14_56425; ({ const Value t122636[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t122637 = K_56420; ({ const Value t122638[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t122637, NM(233), SITE(83680), t122638, uint32_t(2)); }); })}; invoke(t122635, NM(248), SITE(83681), t122636, uint32_t(5)); }); });
(void)({ const Value t122639 = P14_56425; ({ const Value t122640[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t122641 = K_56420; ({ const Value t122642[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t122641, NM(233), SITE(83682), t122642, uint32_t(2)); }); })}; invoke(t122639, NM(248), SITE(83683), t122640, uint32_t(5)); }); });
{ double i_56426 = 0.0;
for (; (i_56426 < 6.0); (i_56426 = (i_56426 + 1.0))) {
(void)({ const Value t122644 = P14_56425; ({ const Value t122645[] = {Value(((-1.7) + (i_56426 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t122646 = K_56420; ({ const Value t122647[] = {(({ double t122648 = Jmod(std::floor((num(get(K_56420, NM(123), SITE(83684))) * 6.0)), 6.0); (t122648 == i_56426); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t122646, NM(233), SITE(83685), t122647, uint32_t(2)); }); })}; invoke(t122644, NM(248), SITE(83686), t122645, uint32_t(5)); }); });
} }
return undefined;
}
// pieces 38672
Value w8832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56496 = c[0]; 
return ({ const Value t122863 = get(self, NM(183), SITE(83899)); ({ const Value t122864[] = {Value(function(w8833, "", 1, {K_56496}, 2))}; invoke(t122863, NM(16), SITE(83900), t122864, uint32_t(1)); }); });
}
// function 39769
Value w8858(const Call& c) { Globals& G = *now_; (void)c;   const double s2_56628 = num(c.fn->held_()[0]);  Value q3_56633 = c[0]; 
return Value((((!equal(get(q3_56633, NM(56), SITE(84269)), TX(172)) && !equal(get(q3_56633, NM(56), SITE(84270)), TX(195))) && !equal(get(q3_56633, NM(56), SITE(84271)), TX(176))) || (equal(get(q3_56633, NM(56), SITE(84272)), TX(195)) && (std::fabs(({ double t123400 = (num(get(q3_56633, NM(77), SITE(84273))) - s2_56628); (t123400 + G.SIGN2_1214); })) < 40.0))));
}
// blown 46130
Value w9019(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6159;
}
// hubclock 46182
Value w9066(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1544;
}
// sanded 46267
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57279 = c[0]; 
return ({ const Value t124671[] = {({ const Value t124672[] = {Value((Jmod(num(s2_57279), G.LOOP_1357) * 0.04)), Value(7.0)}; call(G.worn2_1358, undefined, t124672, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1361, undefined, t124671, uint32_t(3)); });
}
// keep 46282
Value w9102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_57283 = c[0]; Value k_57284 = c[1]; Value f3_57285 = c[2]; Value most_57286 = c[3]; 
Value v_57287 = ({ const Value t124694 = m3_57283; ({ const Value t124695[] = {k_57284}; invoke(t124694, NM(176), SITE(85108), t124695, uint32_t(1)); }); });
if (({ Value t124696 = v_57287; equal(t124696, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_57283, NM(177), SITE(85109)), most_57286, 1)) {
(void)({ const Value t124697 = m3_57283; invoke(t124697, NM(178), SITE(85110), nullptr, uint32_t(0)); });
}
(void)({ const Value t124698 = m3_57283; ({ const Value t124699[] = {k_57284, (v_57287 = call(f3_57285, undefined, nullptr, uint32_t(0)))}; invoke(t124698, NM(179), SITE(85111), t124699, uint32_t(2)); }); });
}
}
return v_57287;
}
// med 46986
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57856 = c[0]; Value seed2_57857 = c[1]; Value r_57858 = c[2]; 
Value l_57859 = Value(array()); double foot8_57860 = 0.07; double n3_57861 = (2.0 + double(i32((num(call(r_57858, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_57862 = double(i32((num(call(r_57858, undefined, nullptr, uint32_t(0))) * n3_57861)) | i32(0.0));
(void)({ const Value t125700[] = {l_57859, r_57858, Value((num(W8_57856) * 0.08)), Value((num(W8_57856) * 0.92)), Value(foot8_57860), ({ const Value t125701[] = {Value(0.12), Value(0.2)}; call(r_57858, undefined, t125701, uint32_t(2)); }), Value((std::ceil((num(W8_57856) * 6.0)) + 3.0))}; call(G.bank2_1388, undefined, t125700, uint32_t(7)); });
{ double i_57863 = 0.0;
for (; (i_57863 < n3_57861); (i_57863 = (i_57863 + 1.0))) {
{
double at14_57864 = (num(W8_57856) * (0.17 + ((0.66 * num(({ double t125704 = i_57863; add(Value(t125704), ({ const Value t125703[] = {Value(0.15), Value(0.85)}; call(r_57858, undefined, t125703, uint32_t(2)); })); }))) / n3_57861))); Value t_57865 = ((i_57863 == top2_57862) ? ({ const Value t125705[] = {Value(0.54), Value(0.69)}; call(r_57858, undefined, t125705, uint32_t(2)); }) : ({ const Value t125706[] = {Value(0.25), Value(0.5)}; call(r_57858, undefined, t125706, uint32_t(2)); })); double wa_57866 = ({ double t125708 = ((num(W8_57856) * num(({ const Value t125707[] = {Value(0.13), Value(0.24)}; call(r_57858, undefined, t125707, uint32_t(2)); }))) * std::sqrt((2.6 / n3_57861))); double t125709 = (num(W8_57856) * 0.28); Jmin(Jmin(t125708, t125709), (num(t_57865) * 2.2)); });
(void)({ Value t125714 = ({ const Value t125710[] = {W8_57856, Value(at14_57864), Value(wa_57866)}; call(G.within2_1387, undefined, t125710, uint32_t(3)); }); Value t125715 = ({ const Value t125711[] = {Value(1.4), Value(2.3)}; call(r_57858, undefined, t125711, uint32_t(2)); }); Value t125716 = ({ const Value t125712[] = {Value((-0.25)), Value(0.04)}; call(r_57858, undefined, t125712, uint32_t(2)); }); f1705(l_57859, r_57858, t125714, Value(foot8_57860), t_57865, wa_57866, t125715, t125716, ({ const Value t125713[] = {Value((-0.05)), Value(0.08)}; call(r_57858, undefined, t125713, uint32_t(2)); })); });
}
} }
return listed({l_57859, made(SHAPE(1525), {Value(3.0), Value(6.0), Value(foot8_57860), Value(1.15)}), made(SHAPE(1524), {Value(foot8_57860), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 47281
Value w9248(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58232 = c.fn->held_()[0]; const Value s1_58233 = c.fn->held_()[1]; const Value ph_58231 = c.fn->held_()[2];  Value U2_58234 = c[0]; Value Z6_58235 = c[1]; Value lod_58236 = c[2]; 
Value m3_58237 = ({ const Value t126168[] = {add(Value((num(U2_58234) * 0.034)), s0_58232), ({ Value t126169 = add(Value((num(Z6_58235) * 0.05)), s1_58233); add(t126169, Value((num(ph_58231) * 0.004))); })}; call(G.fb_1378, undefined, t126168, uint32_t(2)); }); Value n3_58238 = ({ const Value t126170[] = {({ Value t126171 = add(Value((num(U2_58234) * 0.1)), s1_58233); add(t126171, Value((0.1 * num(m3_58237)))); }), Value((num(Z6_58235) * 0.15))}; call(G.fb_1378, undefined, t126170, uint32_t(2)); }); Value f3_58239 = ({ const Value t126172[] = {Value(({ double t126173 = (num(U2_58234) * 0.27); (t126173 + (0.1 * num(n3_58238))); })), add(Value((num(Z6_58235) * 0.4)), s0_58232)}; call(G.fb_1378, undefined, t126172, uint32_t(2)); });
(void)(G.A_1380 = ({ const Value t126174[] = {Value((0.95 + (0.25 * num(m3_58237))))}; call(G.clamp4_222, undefined, t126174, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = ({ const Value t126175[] = {Value(({ double t126177 = (0.52 + (0.75 * num(m3_58237))); (t126177 + (({ double t126176 = (0.42 * num(n3_58238)); (t126176 + (0.26 * num(f3_58239))); }) * num(lod_58236))); }))}; call(G.clamp4_222, undefined, t126175, uint32_t(1)); }));
return undefined;
}
// function 50463
Value w9451(const Call& c) { (void)c;   const Value R3_59328 = c.fn->held_()[0];  Value i_59381 = c[0]; 
return Value((num(element(get(R3_59328, NM(1385), SITE(88485)), i_59381)) - 0.1));
}
// function 52118
Value w9629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60499 = c.fn->held_()[0]; const Value t_60500 = c.fn->held_()[1]; const bool late3_60491 = truthy(c.fn->held_()[2]);  Value p3_60501 = c[0]; 
(void)({ const Value t131904 = p3_60501; ({ const Value t131905[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f9627(c2_60499, TX(7194), late3_60491), G.INK4_1561, Value(0.008)}; invoke(t131904, NM(221), SITE(90031), t131905, uint32_t(4)); }); });
(void)({ const Value t131906 = p3_60501; ({ const Value t131907[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f9627(TX(7195), TX(7196), late3_60491), G.INK4_1561, Value(0.008)}; invoke(t131906, NM(221), SITE(90032), t131907, uint32_t(4)); }); });
if (truthy(t_60500)) {
(void)({ const Value t131908 = p3_60501; ({ const Value t131909[] = {t_60500, Value(0.0), Value(0.1), Value(0.15), TX(7197)}; invoke(t131908, NM(122), SITE(90033), t131909, uint32_t(5)); }); });
}
return undefined;
}
// dice4 52718
Value w9657(const Call& c) { (void)c;     Box* seed2_60577 = box(c[0]); 
return Value(function(w9658, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_60577), 0)}, 2));
}
// baseOf 52949
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value K_60792 = c[0]; Value a2_60793 = c[1]; Value b_60794 = c[2]; 
Value l_60795 = ({ const Value t132456 = ({ const Value t132455[] = {get(K_60792, NM(119), SITE(90431))}; call(G.ageOf_1365, undefined, t132455, uint32_t(1)); }); ({ const Value t132457[] = {a2_60793, b_60794}; invoke(t132456, NM(353), SITE(90432), t132457, uint32_t(2)); }); }); Value q2_60796 = ({ const Value t132458 = l_60795; ({ const Value t132459[] = {Value(function(w9685, "", 2, {}, 2))}; invoke(t132458, NM(498), SITE(90433), t132459, uint32_t(1)); }); });
(void)({ Value t132461 = G.R0_1616; ({ const Value t132460 = get(q2_60796, NM(135), SITE(90434)); set(t132461, NM(135), t132460, SITE(90435)); t132460; }); });
return ({ const Value t132462[] = {K_60792, get(get(q2_60796, NM(135), SITE(90436)), NM(291), SITE(90437))}; call(G.tarCol_1612, undefined, t132462, uint32_t(2)); });
}
// lerp3 53929
Value w9709(const Call& c) { (void)c;     Value a2_60895 = c[0]; Value b_60896 = c[1]; Value t_60897 = c[2]; 
return listed({({ Value t132621 = element(a2_60895, 0.0); add(t132621, Value((({ Value t132620 = element(b_60896, 0.0); (num(t132620) - num(element(a2_60895, 0.0))); }) * num(t_60897)))); }), ({ Value t132623 = element(a2_60895, 1.0); add(t132623, Value((({ Value t132622 = element(b_60896, 1.0); (num(t132622) - num(element(a2_60895, 1.0))); }) * num(t_60897)))); }), ({ Value t132625 = element(a2_60895, 2.0); add(t132625, Value((({ Value t132624 = element(b_60896, 2.0); (num(t132624) - num(element(a2_60895, 2.0))); }) * num(t_60897)))); })});
}
// function 59890
Value w9855(const Call& c) { (void)c;     Value __61828 = c[0]; Value e_61829 = c[1]; 
return listed({Value(((-134.0) + (num(e_61829) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_61829)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// vineyards 60515
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62189 = c[0]; Value X_62190 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t135864[] = {sd_62189, Value(1424.0), Value((num(X_62190) / 1500.0))}; call(G.noise_227, undefined, t135864, uint32_t(3)); })))));
}
// species 60930
Value w9990(const Call& c) { (void)c;     Value r_62457 = c[0]; 
return (less(r_62457, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62457, Value(0.85), 0) ? listed({TX(7355), Value(9.0), Value(16.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// boccia 61234
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K_62540 = c[0]; Value q2_62541 = c[1]; Value T4_62542 = c[2]; 
Value P14_62543 = f126(K_62540, T4_62542, undefined);
(void)({ const Value t136421 = P14_62543; ({ const Value t136422[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t136421, NM(82), SITE(92868), t136422, uint32_t(5)); }); });
(void)({ const Value t136423 = P14_62543; ({ const Value t136424[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t136423, NM(246), SITE(92869), t136424, uint32_t(3)); }); });
for (Walk t136425(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t136425.next();) { const Value t136426 = listOf(t136425.now()); Value a2_62545 = element(t136426, 0.0); Value c2_62546 = element(t136426, 1.0);
(void)({ const Value t136427 = P14_62543; ({ const Value t136428[] = {a2_62545, Value(0.22), Value(0.11), c2_62546}; invoke(t136427, NM(231), SITE(92870), t136428, uint32_t(4)); }); });
}
(void)({ const Value t136429 = P14_62543; ({ const Value t136430[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_393}; invoke(t136429, NM(231), SITE(92871), t136430, uint32_t(4)); }); });
if (!truthy(({ const Value t136431[] = {K_62540}; call(G.out4_1856, undefined, t136431, uint32_t(1)); }))) {
return undefined;
}
double u_62544 = Jmod(num(get(K_62540, NM(123), SITE(92872))), 7.0);
(void)({ const Value t136432[] = {K_62540, q2_62541, Value((-7.4)), made(SHAPE(1291), {((u_62544 < 1.2) ? TX(959) : TX(61)), Value(1.0), Value(2.0), TX(7359)})}; call(G.one3_1859, undefined, t136432, uint32_t(4)); });
if (((u_62544 > 0.9) && (u_62544 < 3.0))) {
(void)({ const Value t136433 = P14_62543; ({ const Value t136434[] = {Value(((-6.6) + (9.6 * num(({ const Value t136435[] = {Value(u_62544), Value(0.9), Value(3.0)}; call(G.ease_225, undefined, t136435, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t136433, NM(231), SITE(92873), t136434, uint32_t(4)); }); });
}
{ double e_62547 = 0.0;
for (; (e_62547 < 3.0); (e_62547 = (e_62547 + 1.0))) {
(void)({ const Value t136437[] = {K_62540, q2_62541, Value((6.4 + (e_62547 * 1.1))), made(SHAPE(1598), {Value((-1.0)), Value((truthy(double(i32(e_62547) & i32(1.0))) ? 2.0 : 0.0)), TX(7360), ((e_62547 == 2.0) ? TX(934) : ({ 0.0; undefined; }))}), Value((e_62547 + 1.0))}; call(G.one3_1859, undefined, t136437, uint32_t(5)); });
} }
return undefined;
}
// icerink 61549
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value K_62723 = c[0]; Value q2_62724 = c[1]; Value T4_62725 = c[2]; 
if (!truthy(({ const Value t136835[] = {K_62723}; call(G.snowy3_1858, undefined, t136835, uint32_t(1)); }))) {
return undefined;
}
Value P14_62726 = f126(K_62723, T4_62725, undefined); const Value t136836 = K_62723; needObject(t136836); Value c2_62727 = get(t136836, NM(128), SITE(93115)); Value css12_62728 = get(t136836, NM(233), SITE(93116));
(void)({ const Value t136837 = P14_62726; ({ const Value t136838[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t136839[] = {({ const Value t136840 = K_62723; ({ const Value t136841[] = {get(get(K_62723, NM(171), SITE(93117)), NM(274), SITE(93118)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_62723, NM(171), SITE(93119)), NM(263), SITE(93120))))))}; invoke(t136840, NM(234), SITE(93121), t136841, uint32_t(3)); }); })}; call(css12_62728, undefined, t136839, uint32_t(1)); })}; invoke(t136837, NM(82), SITE(93122), t136838, uint32_t(5)); }); });
(void)({ const Value t136842 = P14_62726; ({ const Value t136843[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t136842, NM(246), SITE(93123), t136843, uint32_t(3)); }); });
{ double e_62729 = 0.0;
for (; (e_62729 < 6.0); (e_62729 = (e_62729 + 1.0))) {
{
Value g_62730 = ({ const Value t136845[] = {K_62723, Value(9.4), add(Value(2.2), ({ const Value t136846 = T4_62725; ({ const Value t136847[] = {Value(e_62729)}; invoke(t136846, NM(126), SITE(93124), t136847, uint32_t(1)); }); })), Value((num(({ const Value t136848 = T4_62725; ({ const Value t136849[] = {Value((e_62729 + 9.0))}; invoke(t136848, NM(126), SITE(93125), t136849, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136845, uint32_t(4)); });
(void)({ const Value t136850 = K_62723; ({ const Value t136851[] = {({ Value t136852 = get(q2_62724, NM(77), SITE(93126)); add(t136852, get(g_62730, NM(7), SITE(93127))); }), get(q2_62724, NM(108), SITE(93128)), ({ Obj* t136853 = object(6); copyInto(t136853, ({ const Value t136854 = K_62723; ({ const Value t136855[] = {({ Value t136856 = get(q2_62724, NM(110), SITE(93129)); add(t136856, Value(e_62729)); })}; invoke(t136854, NM(353), SITE(93130), t136855, uint32_t(1)); }); })); t136853->put(NM(111), Value((std::sin(({ double t136857 = (num(get(K_62723, NM(123), SITE(93131))) * 2.0); (t136857 + e_62729); })) * 0.8))); t136853->put(NM(114), get(g_62730, NM(114), SITE(93132))); t136853->put(NM(143), Value(3.0)); t136853->put(NM(144), ({ Value t136858 = listed({TX(6587), TX(7363), TX(6627)}); element(t136858, Jmod(e_62729, 3.0)); })); t136853->put(NM(135), Value(((Jmod(e_62729, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t136853}; })}; invoke(t136850, NM(125), SITE(93133), t136851, uint32_t(3)); }); });
}
} }
{ double e_62731 = 0.0;
for (; (e_62731 <= 22.0); (e_62731 = (e_62731 + 1.0))) {
(void)({ const Value t136860 = P14_62726; ({ const Value t136861[] = {Value(((-11.0) + e_62731)), Value((3.6 - (0.4 * Jpow(std::sin((((e_62731 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_62731, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t136860, NM(257), SITE(93134), t136861, uint32_t(6)); }); });
} }
(void)({ c2_62727; undefined; });
return undefined;
}
// paloverde 62187
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62984 = c[0]; 
Value m3_62985 = listed({({ const Value t137375[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1900, undefined, t137375, uint32_t(6)); }), ({ const Value t137376[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1900, undefined, t137376, uint32_t(6)); })});
{ double i_62986 = 0.0;
for (; (i_62986 < 6.0); (i_62986 = (i_62986 + 1.0))) {
{
double x_62987 = ((num(({ const Value t137378[] = {s2_62984, Value(i_62986)}; call(G.hash_226, undefined, t137378, uint32_t(2)); })) - 0.5) * 0.74); double y_62988 = ((0.5 + (0.3 * num(({ const Value t137379[] = {s2_62984, Value(i_62986), Value(2.0)}; call(G.hash_226, undefined, t137379, uint32_t(3)); })))) - (std::fabs(x_62987) * 0.3)); Value l_62989 = Value(array());
{ double e_62990 = 0.0;
for (; (e_62990 < 13.0); (e_62990 = (e_62990 + 1.0))) {
{
double a2_62991 = ({ double t137381 = (e_62990 / 13.0); (t137381 * G.TAU34_1884); }); double r_62992 = (truthy(double(i32(e_62990) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t137382 = l_62989; ({ const Value t137383[] = {listed({Value((x_62987 + ((std::cos(a2_62991) * 0.24) * r_62992))), Value((y_62988 + ((std::sin(a2_62991) * 0.15) * r_62992)))})}; invoke(t137382, NM(2), SITE(93436), t137383, uint32_t(1)); }); });
}
} }
(void)({ const Value t137384 = m3_62985; ({ const Value t137385[] = {l_62989}; invoke(t137384, NM(2), SITE(93437), t137385, uint32_t(1)); }); });
}
} }
return ({ const Value t137386[] = {m3_62985}; call(G.many_1898, undefined, t137386, uint32_t(1)); });
}
// function 63133
Value w10173(const Call& c) { (void)c;   const Value c2_63334 = c.fn->held_()[0]; const Value P14_63337 = c.fn->held_()[1];  Value p_63345 = c[0]; Value e_63346 = c[1]; 
return ({ const Value t138581 = c2_63334; const Value t138582 = element(t138581, (truthy(e_63346) ? TX(102) : TX(103))); ({ const Value t138583[] = {({ const Value t138584 = P14_63337; ({ const Value t138585[] = {element(p_63345, 0.0)}; invoke(t138584, NM(83), SITE(94117), t138585, uint32_t(1)); }); }), ({ const Value t138586 = P14_63337; ({ const Value t138587[] = {element(p_63345, 1.0)}; invoke(t138586, NM(241), SITE(94118), t138587, uint32_t(1)); }); })}; call(t138582, t138581, t138583, uint32_t(2)); }); });
}
// r 63789
Value f10245(double n3_63747, Value i_63737) { Globals& G = *now_; 
return ({ const Value t139748[] = {get(i_63737, NM(106), SITE(94951)), Value(n3_63747)}; call(G.hash_226, undefined, t139748, uint32_t(2)); });
}
// reservoir 63886
Value w10266(const Call& c) { Globals& G = *now_; (void)c;     Value X_63845 = c[0]; Value z_63846 = c[1]; Value base10_63847 = c[2]; Value k_63848 = c[3]; Value sd_63849 = c[4]; Value more7_63850 = restArgs(c, 5); 
Value h4_63851 = ({ Arr* t139899 = array(6); t139899->push(X_63845); t139899->push(z_63846); t139899->push(base10_63847); t139899->push(k_63848); t139899->push(sd_63849); spread(t139899, more7_63850); const Value t139899r = call(G.shore2_1953, undefined, t139899->a, uint32_t(t139899->n)); keep(t139899); t139899r; }); double up6_63852 = (num(h4_63851) - num(get(G.LEVEL4_1945, NM(1524), SITE(95003))));
if ((less(z_63846, Value(460.0), 0) || (up6_63852 < 4.0))) {
return h4_63851;
}
double w_63853 = ((num(z_63846) * 0.26) + 90.0); double a2_63854 = (1.0 - std::fabs(num(({ const Value t139900[] = {sd_63849, add(Value(1750.0), k_63848), Value((num(X_63845) / w_63853))}; call(G.noise_227, undefined, t139900, uint32_t(3)); })))); double b_63855 = (1.0 - std::fabs(num(({ const Value t139901[] = {sd_63849, add(Value(1755.0), k_63848), Value((num(X_63845) / (w_63853 * 0.34)))}; call(G.noise_227, undefined, t139901, uint32_t(3)); })))); double d_63856 = (1.0 - std::fabs(num(({ const Value t139902[] = {sd_63849, add(Value(1758.0), k_63848), Value((num(X_63845) / (w_63853 * 0.12)))}; call(G.noise_227, undefined, t139902, uint32_t(3)); }))));
return Value((num(h4_63851) - (Jmin((up6_63852 - 3.0), (w_63853 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_63854, 2.2))) - (((0.26 * b_63855) * b_63855) * a2_63854)) - ((0.12 * d_63856) * b_63855)))));
}
// cells2 64526
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value K_64031 = c[0]; Value type_64032 = c[1]; Value z_64033 = c[2]; Value G16_64034 = c[3]; Value key7_64035 = c[4]; Value f3_64036 = c[5]; 
double m3_64037 = ({ Value t140175 = get(K_64031, NM(181), SITE(95151)); (num(t140175) / num(add(z_64033, get(K_64031, NM(285), SITE(95152))))); }); Value sd_64038 = get(get(K_64031, NM(119), SITE(95153)), NM(106), SITE(95154)); Value xl_64039 = ({ const Value t140176 = K_64031; ({ const Value t140177[] = {get(K_64031, NM(77), SITE(95155)), z_64033}; invoke(t140176, NM(296), SITE(95156), t140177, uint32_t(2)); }); }); double a2_64040 = (std::floor((({ Value t140178 = get(K_64031, NM(77), SITE(95157)); (num(t140178) - ((num(xl_64039) - num(get(get(K_64031, NM(82), SITE(95158)), NM(7), SITE(95159)))) / m3_64037)); }) / num(G16_64034))) - 1.0); double b_64041 = std::ceil((num(({ Value t140179 = get(K_64031, NM(77), SITE(95160)); add(t140179, Value(((num(get(K_64031, NM(300), SITE(95161))) - num(xl_64039)) / m3_64037))); })) / num(G16_64034))); Value ink_64042 = ({ const Value t140180 = K_64031; ({ const Value t140181[] = {get(K_64031, NM(48), SITE(95162)), Value(0.75)}; invoke(t140180, NM(233), SITE(95163), t140181, uint32_t(2)); }); });
{ Box* i_64043 = box(Value(a2_64040));
for (bool t140182 = false;; t140182 = true) { if (t140182) { i_64043 = box(i_64043->v); (i_64043->v = Value((num(i_64043->v) + 1.0)));
 } if (!less(i_64043->v, Value(b_64041), 2)) break;
{
double X_64044 = (num(i_64043->v) * num(G16_64034)); Value t_64045 = ({ const Value t140183[] = {K_64031, Value(X_64044), add(Value(X_64044), G16_64034)}; call(G.homeAt_310, undefined, t140183, uint32_t(3)); });
if (truthy(({ const bool t140189 = ((!truthy(t_64045) || !equal(({ const Value t140184[] = {K_64031, t_64045}; call(G.typeOf_1986, undefined, t140184, uint32_t(2)); }), type_64032)) || !truthy(({ const Value t140185 = K_64031; ({ const Value t140186[] = {Value((X_64044 + (num(G16_64034) / 2.0))), Value(((num(G16_64034) / 2.0) + 18.0))}; invoke(t140185, NM(305), SITE(95164), t140186, uint32_t(2)); }); }))); t140189 ? Value(t140189) : ({ const Value t140187 = get(K_64031, NM(197), SITE(95165)); ({ const Value t140188[] = {Value(function(w10314, "", 1, {Value(X_64044), G16_64034}, 2))}; invoke(t140187, NM(55), SITE(95166), t140188, uint32_t(1)); }); }); }))) {
continue;
}
Value r_64046 = Value(function(w10315, "r", 1, {sd_64038, key7_64035, Value(reinterpret_cast<uint64_t>(i_64043), 0)}, 2)); Value x_64047 = ({ const Value t140190 = K_64031; ({ const Value t140191[] = {Value(X_64044), z_64033}; invoke(t140190, NM(296), SITE(95167), t140191, uint32_t(2)); }); }); Value y_64048 = add(({ const Value t140192 = K_64031; ({ const Value t140193[] = {({ const Value t140194 = get(K_64031, NM(119), SITE(95168)); ({ const Value t140195[] = {Value((X_64044 + (num(G16_64034) / 2.0)))}; invoke(t140194, NM(40), SITE(95169), t140195, uint32_t(1)); }); }), z_64033}; invoke(t140192, NM(297), SITE(95170), t140193, uint32_t(2)); }); }), Value(2.0));
Value on13_64049 = ({ const Value t140196[] = {K_64031, i_64043->v}; call(G.flick_1896, undefined, t140196, uint32_t(2)); });
(void)({ const Value t140197 = K_64031; ({ const Value t140198[] = {glue({type_64032, on13_64049, TX(115), i_64043->v}), x_64047, y_64048, Value(m3_64037), listed({Value((-4.0)), Value(26.0), add(G16_64034, Value(5.0)), Value(2.5)}), Value(function(w10316, "", 2, {f3_64036, r_64046, Value(reinterpret_cast<uint64_t>(i_64043), 0), Value(X_64044), on13_64049}, 2)), Value(function(w10317, "", 1, {x_64047, y_64048, Value(m3_64037), ink_64042, r_64046}, 2))}; invoke(t140197, NM(638), SITE(95171), t140198, uint32_t(7)); }); });
}
} }
return undefined;
}
// jetwatchers 67993
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K_65684 = c[0]; Value q2_65685 = c[1]; Value T4_65686 = c[2]; 
Value P14_65687 = f126(K_65684, T4_65686, undefined);
(void)({ const Value t144294[] = {K_65684, q2_65685, Value((-5.0)), TX(312), Value(7.0), TX(7778)}; call(G.lying2_2073, undefined, t144294, uint32_t(6)); });
(void)({ const Value t144295 = P14_65687; ({ const Value t144296[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_65687, NM(239), SITE(97674)), Value(1.0)}; invoke(t144295, NM(246), SITE(97675), t144296, uint32_t(3)); }); });
(void)({ const Value t144297 = P14_65687; ({ const Value t144298[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t144297, NM(247), SITE(97676), t144298, uint32_t(6)); }); });
(void)({ const Value t144299[] = {K_65684, q2_65685, Value(0.8), made(SHAPE(1656), {Value(1.0), TX(625), Value(1.0)})}; call(G.one4_2068, undefined, t144299, uint32_t(4)); });
(void)({ const Value t144300[] = {K_65684, q2_65685, Value(3.6), made(SHAPE(187), {Value(1.0), TX(624)}), Value(1.0)}; call(G.one4_2068, undefined, t144300, uint32_t(5)); });
(void)({ const Value t144301[] = {K_65684, q2_65685, Value(5.0), made(SHAPE(1288), {Value(1.0), TX(866)}), Value(2.0)}; call(G.one4_2068, undefined, t144301, uint32_t(5)); });
return undefined;
}
// wing3 68947
Value f10724(double a2_66312, double w_66313, double f3_66314, Value P14_66307, Value st4_66309, Value log_66308, Value i_66305, Value rf_66310) { 
(void)({ const Value t145997 = P14_66307; ({ const Value t145998[] = {Value(a2_66312), Value(0.0), Value(w_66313), Value(2.6), st4_66309}; invoke(t145997, NM(82), SITE(98705), t145998, uint32_t(5)); }); });
(void)({ const Value t145999 = P14_66307; ({ const Value t146000[] = {Value(a2_66312), Value(2.6), Value(w_66313), Value((3.0 * f3_66314)), log_66308}; invoke(t145999, NM(82), SITE(98706), t146000, uint32_t(5)); }); });
if (less(get(P14_66307, NM(235), SITE(98707)), Value(5.0), 1)) {
(void)({ const Value t146001 = P14_66307; ({ const Value t146002[] = {({ const Value t146003 = global(NM(154), SITE(98708)); ({ const Value t146004[] = {made(SHAPE(11), {Value((6.0 * f3_66314))}), Value(function(w10725, "", 2, {Value(a2_66312), Value(w_66313)}, 2))}; invoke(t146003, NM(100), SITE(98709), t146004, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t146001, NM(246), SITE(98710), t146002, uint32_t(3)); }); });
}
{ double e_66317 = 0.0;
for (; (e_66317 < f3_66314); (e_66317 = (e_66317 + 1.0))) {
(void)({ const Value t146006 = P14_66307; ({ const Value t146007[] = {Value((a2_66312 + 1.3)), Value((3.3 + (e_66317 * 3.0))), Value(std::floor(((w_66313 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t146008 = add(get(i_66305, NM(106), SITE(98711)), Value(a2_66312)); add(t146008, Value(e_66317)); }), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t146006, NM(254), SITE(98712), t146007, uint32_t(10)); }); });
} }
(void)({ const Value t146009 = P14_66307; ({ const Value t146010[] = {Value((a2_66312 + 1.3)), Value(0.6), Value(std::floor(((w_66313 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_66305, NM(106), SITE(98713)), Value(a2_66312)), Value(9.0)), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t146009, NM(254), SITE(98714), t146010, uint32_t(10)); }); });
(void)({ const Value t146011 = P14_66307; ({ const Value t146012[] = {listed({listed({Value((a2_66312 - 1.1)), Value(((2.6 + (3.0 * f3_66314)) - 0.4))}), listed({Value((a2_66312 + 1.6)), Value(((2.6 + (3.0 * f3_66314)) + 3.2))}), listed({Value(((a2_66312 + w_66313) - 1.6)), Value(((2.6 + (3.0 * f3_66314)) + 3.2))}), listed({Value(((a2_66312 + w_66313) + 1.1)), Value(((2.6 + (3.0 * f3_66314)) - 0.4))})}), ({ const Value t146013 = P14_66307; ({ const Value t146014[] = {rf_66310}; invoke(t146013, NM(249), SITE(98715), t146014, uint32_t(1)); }); })}; invoke(t146011, NM(245), SITE(98716), t146012, uint32_t(2)); }); });
for (Walk t146015(listed({Value(0.22), Value(0.78)})); t146015.next();) { Value e_66318 = t146015.now();
(void)({ const Value t146016 = P14_66307; ({ const Value t146017[] = {Value(((a2_66312 + (num(e_66318) * w_66313)) - 1.2)), Value(((2.6 + (3.0 * f3_66314)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_66308, rf_66310, Value(0.3)}; invoke(t146016, NM(253), SITE(98717), t146017, uint32_t(8)); }); });
}
return undefined;
}
// behind3 69209
Value w10737(const Call& c) { (void)c;     Value K_66399 = c[0]; 
(void)f2552(K_66399);
(void)f2572(K_66399);
return undefined;
}
// each 70369
Value w10870(const Call& c) { (void)c;   const Value K_66917 = c.fn->held_()[0];  Value j_66920 = c[0]; 
return made(SHAPE(1727), {Value(((std::sin(({ double t146907 = (num(get(K_66917, NM(123), SITE(99142))) * 1.4); (t146907 + (num(j_66920) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// function 70522
Value w10901(const Call& c) { (void)c;   const Value T4_67057 = c.fn->held_()[0];  Value o_67062 = c[0]; 
return ({ const Value t147237 = T4_67057; ({ const Value t147238[] = {o_67062}; invoke(t147237, NM(161), SITE(99347), t147238, uint32_t(1)); }); });
}
// bend3 70750
Value f10933(Value l_67222) { 
Value o_67223 = listed({element(l_67222, 0.0)});
const Value t147854 = listOf(element(l_67222, 0.0)); Value x_67224 = element(t147854, 0.0); Value y_67225 = element(t147854, 1.0);
for (Walk t147855(({ const Value t147857 = l_67222; ({ const Value t147858[] = {Value(1.0)}; invoke(t147857, NM(211), SITE(99732), t147858, uint32_t(1)); }); })); t147855.next();) { const Value t147856 = listOf(t147855.now()); Value a2_67226 = element(t147856, 0.0); Value b_67227 = element(t147856, 1.0); Value e_67228 = element(t147856, 2.0); Value g_67229 = element(t147856, 3.0);
{
{ double i_67230 = 1.0;
for (; (i_67230 < 7.0); (i_67230 = (i_67230 + 1.0))) {
{
double u_67231 = (i_67230 / 6.0); double w_67232 = (1.0 - u_67231);
(void)({ const Value t147860 = o_67223; ({ const Value t147861[] = {listed({Value(({ double t147863 = ({ double t147862 = ((w_67232 * w_67232) * num(x_67224)); (t147862 + (((2.0 * w_67232) * u_67231) * num(a2_67226))); }); (t147863 + ((u_67231 * u_67231) * num(e_67228))); })), Value(({ double t147865 = ({ double t147864 = ((w_67232 * w_67232) * num(y_67225)); (t147864 + (((2.0 * w_67232) * u_67231) * num(b_67227))); }); (t147865 + ((u_67231 * u_67231) * num(g_67229))); }))})}; invoke(t147860, NM(2), SITE(99733), t147861, uint32_t(1)); }); });
}
} }
(void)({ const Value t147866 = listed({e_67228, g_67229}); const Value t147867 = listOf(t147866); x_67224 = element(t147867, 0.0); y_67225 = element(t147867, 1.0); t147866; });
}
}
return o_67223;
}
// shop 71998
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value K_67795 = c[0]; Value i_67796 = c[1]; Value B12_67797 = c[2]; Value T4_67798 = c[3]; 
Value P14_67799 = ({ const Value t149595[] = {K_67795, ({ const Value t149596 = B12_67797; ({ const Value t149597[] = {Value(0.0)}; invoke(t149596, NM(83), SITE(100938), t149597, uint32_t(1)); }); }), ({ const Value t149598 = B12_67797; ({ const Value t149599[] = {Value(0.0)}; invoke(t149598, NM(241), SITE(100939), t149599, uint32_t(1)); }); }), get(B12_67797, NM(235), SITE(100940)), get(T4_67798, NM(239), SITE(100941))}; call(G.pen4_1892, undefined, t149595, uint32_t(5)); }); Value mat5_67800 = Value(function(w11029, "mat5", 1, {K_67795, T4_67798}, 2)); Value acc_67801 = f11029(get(T4_67798, NM(867), SITE(100942)), K_67795, T4_67798); Value k_67802 = ({ const Value t149600[] = {i_67796}; call(G.look2_2196, undefined, t149600, uint32_t(1)); }); const Value t149601 = K_67795; needObject(t149601); Value L3_67804 = get(t149601, NM(171), SITE(100943));
(void)({ const double t149602 = 1.0; set(get(K_67795, NM(128), SITE(100944)), NM(162), Value(t149602), SITE(100945)); t149602; });
(void)({ Value t149604 = get(K_67795, NM(128), SITE(100947)); ({ const Value t149603 = get(T4_67798, NM(239), SITE(100946)); set(t149604, NM(158), t149603, SITE(100948)); t149603; }); });
if (equal(k_67802, TX(4183))) {
{
Value c2_67807 = ({ Value t149605 = G.STRONG_2152; element(t149605, double(i32((num(f11030(1.0, i_67796)) * 7.0)) | i32(0.0))); });
(void)({ const Value t149606 = P14_67799; ({ const Value t149607[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11029(c2_67807, K_67795, T4_67798)}; invoke(t149606, NM(82), SITE(100949), t149607, uint32_t(5)); }); });
(void)({ const Value t149608 = P14_67799; ({ const Value t149609[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_67801, Value(false)}; invoke(t149608, NM(82), SITE(100950), t149609, uint32_t(6)); }); });
(void)({ const Value t149610 = P14_67799; ({ const Value t149611[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11029(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67795, T4_67798)}; invoke(t149610, NM(245), SITE(100951), t149611, uint32_t(2)); }); });
(void)({ const Value t149612 = P14_67799; ({ const Value t149613[] = {({ Value t149619 = (truthy(({ Value t149615; t149615 = ({ const Value t149616 = get(get(get(K_67795, NM(119), SITE(100952)), NM(78), SITE(100953)), NM(869), SITE(100954)); if (t149616.none()) goto L149614; element(t149616, get(({ const Value t149617 = get(K_67795, NM(119), SITE(100955)); ({ const Value t149618[] = {get(i_67796, NM(77), SITE(100956))}; invoke(t149617, NM(87), SITE(100957), t149618, uint32_t(1)); }); }), NM(89), SITE(100958))); }); L149614: t149615; })) ? listed({TX(8014), TX(8015), TX(8016), TX(8017)}) : listed({TX(8018), TX(8019), TX(8020), TX(8021)})); element(t149619, Jmod(num(get(i_67796, NM(106), SITE(100959))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t149620 = K_67795; ({ const Value t149621[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t149620, NM(233), SITE(100960), t149621, uint32_t(2)); }); })}; invoke(t149612, NM(37), SITE(100961), t149613, uint32_t(5)); }); });
(void)({ const Value t149622 = T4_67798; ({ const Value t149623[] = {B12_67797}; invoke(t149622, NM(419), SITE(100962), t149623, uint32_t(1)); }); });
{ double e_67808 = 0.0;
for (; (e_67808 < 4.0); (e_67808 = (e_67808 + 1.0))) {
(void)({ const Value t149625 = P14_67799; ({ const Value t149626[] = {listed({listed({Value(((-7.4) + (e_67808 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_67808 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_67808 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_67808 * 1.25))), Value(3.0)})}), f11029((truthy(double(i32(e_67808) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_67798, NM(867), SITE(100963))), K_67795, T4_67798)}; invoke(t149625, NM(245), SITE(100964), t149626, uint32_t(2)); }); });
} }
(void)({ const Value t149627 = P14_67799; ({ const Value t149628[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11029(listed({Value(190.0), Value(60.0), Value(48.0)}), K_67795, T4_67798)}; invoke(t149627, NM(82), SITE(100965), t149628, uint32_t(5)); }); });
(void)({ const Value t149629 = P14_67799; ({ const Value t149630[] = {TX(6324), Value(9.5), Value(1.3), Value(0.36), ({ const Value t149631 = K_67795; ({ const Value t149632[] = {G.WHITE10_2149, Value(0.9)}; invoke(t149631, NM(233), SITE(100966), t149632, uint32_t(2)); }); })}; invoke(t149629, NM(37), SITE(100967), t149630, uint32_t(5)); }); });
(void)f2602(K_67795, P14_67799, mat5_67800, 11.8, 2.0);
}
} else {
if (equal(k_67802, TX(8022))) {
{
Value th2_67809 = f11029(listed({Value(170.0), Value(138.0), Value(90.0)}), K_67795, T4_67798); Value wood4_67810 = f11029(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67795, T4_67798);
(void)({ const Value t149633[] = {K_67795, P14_67799, mat5_67800, get(i_67796, NM(106), SITE(100968)), made(SHAPE(1760), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6241, undefined, t149633, uint32_t(5)); });
(void)({ const Value t149634 = P14_67799; ({ const Value t149635[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11029(listed({Value(206.0), Value(152.0), Value(106.0)}), K_67795, T4_67798)}; invoke(t149634, NM(82), SITE(100969), t149635, uint32_t(5)); }); });
(void)({ const Value t149636 = P14_67799; ({ const Value t149637[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11029(listed({Value(122.0), Value(80.0), Value(62.0)}), K_67795, T4_67798), Value(false)}; invoke(t149636, NM(82), SITE(100970), t149637, uint32_t(6)); }); });
(void)({ const Value t149638 = T4_67798; ({ const Value t149639[] = {B12_67797}; invoke(t149638, NM(419), SITE(100971), t149639, uint32_t(1)); }); });
(void)({ const Value t149640 = P14_67799; ({ const Value t149641[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_67809}; invoke(t149640, NM(245), SITE(100972), t149641, uint32_t(2)); }); });
(void)({ const Value t149642 = P14_67799; ({ const Value t149643[] = {({ const Value t149644 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t149645[] = {Value(function(w11031, "", 1, {}, 2))}; invoke(t149644, NM(16), SITE(100973), t149645, uint32_t(1)); }); }), ({ const Value t149646 = K_67795; ({ const Value t149647[] = {G.BLACK9_2151, Value(0.16)}; invoke(t149646, NM(233), SITE(100974), t149647, uint32_t(2)); }); }), Value(0.8)}; invoke(t149642, NM(246), SITE(100975), t149643, uint32_t(3)); }); });
(void)({ const Value t149648 = P14_67799; ({ const Value t149649[] = {({ const Value t149650 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t149651[] = {Value(function(w11032, "", 1, {}, 2))}; invoke(t149650, NM(16), SITE(100976), t149651, uint32_t(1)); }); }), wood4_67810, Value(Jmax(1.6, (0.2 * num(get(B12_67797, NM(235), SITE(100977))))))}; invoke(t149648, NM(246), SITE(100978), t149649, uint32_t(3)); }); });
(void)({ const Value t149652 = P14_67799; ({ const Value t149653[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11029(listed({Value(74.0), Value(58.0), Value(48.0)}), K_67795, T4_67798)}; invoke(t149652, NM(82), SITE(100979), t149653, uint32_t(5)); }); });
(void)({ const Value t149654 = P14_67799; ({ const Value t149655[] = {({ Value t149656 = listed({TX(8023), TX(8024), TX(8025), TX(8026)}); element(t149656, Jmod(num(get(i_67796, NM(106), SITE(100980))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t149657 = K_67795; ({ const Value t149658[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t149657, NM(233), SITE(100981), t149658, uint32_t(2)); }); })}; invoke(t149654, NM(37), SITE(100982), t149655, uint32_t(5)); }); });
if (less(get(L3_67804, NM(203), SITE(100983)), Value(0.01), 1)) {
for (Walk t149659(listed({Value((-8.6)), Value(8.2)})); t149659.next();) { Value a2_67813 = t149659.now();
(void)({ const Value t149660[] = {K_67795, ({ const Value t149661 = P14_67799; ({ const Value t149662[] = {a2_67813}; invoke(t149661, NM(83), SITE(100984), t149662, uint32_t(1)); }); }), ({ const Value t149663 = P14_67799; ({ const Value t149664[] = {Value(2.4)}; invoke(t149663, NM(241), SITE(100985), t149664, uint32_t(1)); }); }), Value((3.0 * num(get(B12_67797, NM(235), SITE(100986))))), G.WARM10_2150, Value((0.5 * num(get(L3_67804, NM(203), SITE(100987)))))}; call(G.glow_1893, undefined, t149660, uint32_t(6)); });
}
}
}
} else {
{
Value white2_67814 = f11029(listed({Value(232.0), Value(226.0), Value(210.0)}), K_67795, T4_67798);
(void)({ const Value t149665 = P14_67799; ({ const Value t149666[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_67814}; invoke(t149665, NM(82), SITE(100988), t149666, uint32_t(5)); }); });
(void)({ const Value t149667 = P14_67799; ({ const Value t149668[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11029(listed({Value(112.0), Value(124.0), Value(112.0)}), K_67795, T4_67798)}; invoke(t149667, NM(245), SITE(100989), t149668, uint32_t(2)); }); });
(void)({ const Value t149669 = P14_67799; ({ const Value t149670[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_67814}; invoke(t149669, NM(245), SITE(100990), t149670, uint32_t(2)); }); });
(void)({ const Value t149671 = P14_67799; ({ const Value t149672[] = {TX(8027), Value(0.5), Value(4.7), Value(0.6), ({ const Value t149673 = K_67795; ({ const Value t149674[] = {G.BLACK9_2151, Value(0.55)}; invoke(t149673, NM(233), SITE(100991), t149674, uint32_t(2)); }); })}; invoke(t149671, NM(37), SITE(100992), t149672, uint32_t(5)); }); });
(void)({ const Value t149675 = T4_67798; ({ const Value t149676[] = {B12_67797}; invoke(t149675, NM(419), SITE(100993), t149676, uint32_t(1)); }); });
(void)({ const Value t149677 = P14_67799; ({ const Value t149678[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11029(listed({Value(146.0), Value(80.0), Value(62.0)}), K_67795, T4_67798)}; invoke(t149677, NM(245), SITE(100994), t149678, uint32_t(2)); }); });
(void)({ const Value t149679 = P14_67799; ({ const Value t149680[] = {({ const Value t149681 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t149682[] = {Value(function(w11033, "", 1, {}, 2))}; invoke(t149681, NM(16), SITE(100995), t149682, uint32_t(1)); }); }), f11029(listed({Value(226.0), Value(220.0), Value(204.0)}), K_67795, T4_67798), Value(Jmax(1.5, (0.13 * num(get(B12_67797, NM(235), SITE(100996))))))}; invoke(t149679, NM(246), SITE(100997), t149680, uint32_t(3)); }); });
(void)({ const Value t149683 = P14_67799; ({ const Value t149684[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f11029(listed({Value(74.0), Value(98.0), Value(78.0)}), K_67795, T4_67798)}; invoke(t149683, NM(82), SITE(100998), t149684, uint32_t(5)); }); });
(void)({ const Value t149685 = P14_67799; ({ const Value t149686[] = {({ Value t149687 = listed({TX(8028), TX(8029), TX(8030), TX(8028)}); element(t149687, Jmod(num(get(i_67796, NM(106), SITE(100999))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t149688 = K_67795; ({ const Value t149689[] = {G.WHITE10_2149, Value(0.92)}; invoke(t149688, NM(233), SITE(101000), t149689, uint32_t(2)); }); })}; invoke(t149685, NM(37), SITE(101001), t149686, uint32_t(5)); }); });
Value w_67815 = f11029(listed({Value(140.0), Value(106.0), Value(78.0)}), K_67795, T4_67798);
(void)({ const Value t149690 = P14_67799; ({ const Value t149691[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_67815}; invoke(t149690, NM(82), SITE(101002), t149691, uint32_t(5)); }); });
(void)({ const Value t149692 = P14_67799; ({ const Value t149693[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_67815, Value(1.5)}; invoke(t149692, NM(246), SITE(101003), t149693, uint32_t(3)); }); });
{ double e_67817 = 0.0;
for (; (e_67817 < 7.0); (e_67817 = (e_67817 + 1.0))) {
(void)({ const Value t149695 = P14_67799; ({ const Value t149696[] = {Value((10.3 + (e_67817 * 0.5))), Value(0.94), Value(0.17), f11029(({ Value t149697 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t149697, Jmod(e_67817, 4.0)); }), K_67795, T4_67798), Value(true)}; invoke(t149695, NM(231), SITE(101004), t149696, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// goats 72422
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68018 = c[0]; 
const Value t150203 = S37_68018; needObject(t150203); Value P14_68019 = get(t150203, NM(633), SITE(101312)); Value mat5_68020 = get(t150203, NM(240), SITE(101313)); Value K_68021 = get(t150203, NM(988), SITE(101314));
if (less(({ const Value t150204 = S37_68018; ({ const Value t150205[] = {Value(1.0)}; invoke(t150204, NM(126), SITE(101315), t150205, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t150206 = (num(get(S37_68018, NM(83), SITE(101316))) - 0.4); Value t150207 = add(get(S37_68018, NM(108), SITE(101317)), Value(1.6)); f2608(K_68021, TX(2037), Value(t150206), t150207, Value(4.6), Value(double(i32(num(get(S37_68018, NM(110), SITE(101318)))) & i32(15.0))), mat5_68020, undefined, undefined); });
} else {
(void)({ const Value t150208[] = {S37_68018, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6263, undefined, t150208, uint32_t(5)); });
}
(void)({ const Value t150209 = S37_68018; ({ const Value t150210[] = {Value(function(w11095, "", 0, {K_68021, S37_68018, P14_68019, mat5_68020}, 2))}; invoke(t150209, NM(1034), SITE(101319), t150210, uint32_t(1)); }); });
(void)({ const Value t150211[] = {S37_68018, listed({Value((-2.8))})}; call(G.buyers_2219, undefined, t150211, uint32_t(2)); });
return undefined;
}
// stick3 72927
Value w11163(const Call& c) { (void)c;     Value x02_68259 = c[0]; Value y02_68260 = c[1]; Value x12_68261 = c[2]; Value y12_68262 = c[3]; Value w0_68263 = c[4]; Value t150902 = c[5]; if (t150902.undef()) t150902 = w0_68263; Value w1_68264 = t150902; 
double d_68265 = ({ const double t150904 = ({ double t150903 = (num(x12_68261) - num(x02_68259)); Jhypot(t150903, (num(y12_68262) - num(y02_68260))); }); truthy(t150904) ? t150904 : 1.0; }); double a2_68266 = ((-(num(y12_68262) - num(y02_68260))) / d_68265); double b_68267 = ((num(x12_68261) - num(x02_68259)) / d_68265);
return listed({listed({add(x02_68259, Value((a2_68266 * num(w0_68263)))), add(y02_68260, Value((b_68267 * num(w0_68263))))}), listed({add(x12_68261, Value((a2_68266 * num(w1_68264)))), add(y12_68262, Value((b_68267 * num(w1_68264))))}), listed({Value((num(x12_68261) - (a2_68266 * num(w1_68264)))), Value((num(y12_68262) - (b_68267 * num(w1_68264))))}), listed({Value((num(x02_68259) - (a2_68266 * num(w0_68263)))), Value((num(y02_68260) - (b_68267 * num(w0_68263))))})});
}
// foot4 73741
Value w11194(const Call& c) { (void)c;     Value K_68422 = c[0]; Value X_68423 = c[1]; Value z_68424 = c[2]; 
return listed({({ const Value t151188 = K_68422; ({ const Value t151189[] = {X_68423, z_68424}; invoke(t151188, NM(296), SITE(101860), t151189, uint32_t(2)); }); }), ({ Value t151196 = ({ const Value t151190 = K_68422; ({ const Value t151191[] = {(less(z_68424, Value(52.0), 0) ? ({ const Value t151192 = get(K_68422, NM(119), SITE(101861)); ({ const Value t151193[] = {X_68423}; invoke(t151192, NM(40), SITE(101862), t151193, uint32_t(1)); }); }) : ({ const Value t151194 = get(K_68422, NM(78), SITE(101863)); ({ const Value t151195[] = {X_68423, z_68424}; invoke(t151194, NM(53), SITE(101864), t151195, uint32_t(2)); }); })), z_68424}; invoke(t151190, NM(297), SITE(101865), t151191, uint32_t(2)); }); }); add(t151196, Value((less(z_68424, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t151197 = get(K_68422, NM(181), SITE(101866)); (num(t151197) / num(add(z_68424, get(K_68422, NM(285), SITE(101867))))); }))});
}
// function 74114
Value w11222(const Call& c) { (void)c;   Box* j_68697 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_68700 = c[0]; 
return Value(function(w11223, "", 2, {q2_68700, Value(reinterpret_cast<uint64_t>(j_68697), 0)}, 2));
}
// walkers 74984
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value K_69356 = c[0]; Value q2_69357 = c[1]; Value T4_69358 = c[2]; 
const Value t153927 = T4_69358; needObject(t153927); Value r_69359 = get(t153927, NM(126), SITE(103721)); double dir_69360 = (less(({ const Value t153928[] = {Value(1.0)}; call(r_69359, undefined, t153928, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69361 = (Jmod(({ double t153930 = (num(get(K_69356, NM(123), SITE(103722))) * 1.1); (t153930 + (num(({ const Value t153929[] = {Value(2.0)}; call(r_69359, undefined, t153929, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_69362 = add(get(q2_69357, NM(77), SITE(103723)), Value((dir_69360 * u_69361))); const Value t153932 = listOf(({ const Value t153931[] = {K_69356, X_69362, get(q2_69357, NM(108), SITE(103724))}; call(G.foot4_2283, undefined, t153931, uint32_t(3)); })); Value x_69363 = element(t153932, 0.0); Value y_69364 = element(t153932, 1.0); Value m3_69365 = element(t153932, 2.0); Value P14_69366 = ({ const Value t153933[] = {K_69356, x_69363, y_69364, m3_69365, get(T4_69358, NM(239), SITE(103725)), Value(dir_69360)}; call(G.pen5_2241, undefined, t153933, uint32_t(6)); }); Value f3_69367 = get(T4_69358, NM(161), SITE(103726)); double k_69368 = double(i32((num(({ const Value t153934[] = {Value(6.0)}; call(r_69359, undefined, t153934, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t153935[] = {Value(3.0)}; call(r_69359, undefined, t153935, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t153936[] = {K_69356, X_69362, get(q2_69357, NM(108), SITE(103727)), get(q2_69357, NM(110), SITE(103728)), made(SHAPE(1257), {Value((u_69361 * 4.2)), Value(dir_69360)})}; call(G.farmer_2285, undefined, t153936, uint32_t(5)); });
if (less(m3_69365, Value(3.0), 1)) {
{
double b_69369 = (0.05 * std::sin((u_69361 * 8.4)));
(void)({ const Value t153937 = P14_69366; ({ const Value t153938[] = {listed({listed({Value((-1.1)), Value((1.34 + b_69369))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_69369))})}), null, ({ const Value t153939[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_69367, undefined, t153939, uint32_t(1)); })}; invoke(t153937, NM(481), SITE(103729), t153938, uint32_t(3)); }); });
for (Walk t153940(listed({Value((-1.1)), Value(1.1)})); t153940.next();) { Value a2_69370 = t153940.now();
{
(void)({ const Value t153941 = P14_69366; ({ const Value t153942[] = {listed({listed({listed({a2_69370, Value((1.34 + b_69369))}), listed({Value((num(a2_69370) - 0.26)), Value((0.5 + b_69369))})}), listed({listed({a2_69370, Value((1.34 + b_69369))}), listed({add(a2_69370, Value(0.26)), Value((0.5 + b_69369))})})}), get(T4_69358, NM(239), SITE(103730)), Value(0.7)}; invoke(t153941, NM(246), SITE(103731), t153942, uint32_t(3)); }); });
(void)({ const Value t153943 = P14_69366; ({ const Value t153944[] = {listed({listed({Value((num(a2_69370) - 0.34)), Value((0.5 + b_69369))}), listed({a2_69370, Value((0.2 + b_69369)), add(a2_69370, Value(0.34)), Value((0.5 + b_69369))})}), ({ const Value t153945[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_69367, undefined, t153945, uint32_t(1)); })}; invoke(t153943, NM(481), SITE(103732), t153944, uint32_t(2)); }); });
(void)({ const Value t153946 = P14_69366; ({ const Value t153947[] = {({ const Value t153948[] = {Value(k_69368), a2_69370, Value((0.56 + b_69369)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t153948, uint32_t(7)); }), ({ const Value t153949[] = {({ Value t153950 = G.FRUIT3_2294; element(t153950, Jmod((k_69368 + (less(a2_69370, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_69367, undefined, t153949, uint32_t(1)); })}; invoke(t153946, NM(245), SITE(103733), t153947, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t153951 = K_69356; ({ const Value t153952[] = {X_69362, get(q2_69357, NM(108), SITE(103734)), ({ Obj* t153953 = object(4); copyInto(t153953, ({ const Value t153954 = K_69356; ({ const Value t153955[] = {get(q2_69357, NM(110), SITE(103735))}; invoke(t153954, NM(353), SITE(103736), t153955, uint32_t(1)); }); })); t153953->put(NM(111), Value((u_69361 * 4.2))); t153953->put(NM(114), Value(dir_69360)); t153953->put(NM(57), (less(({ const Value t153956[] = {Value(4.0)}; call(r_69359, undefined, t153956, uint32_t(1)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t153953}; })}; invoke(t153951, NM(125), SITE(103737), t153952, uint32_t(3)); }); });
if (less(({ const Value t153957[] = {Value(5.0)}; call(r_69359, undefined, t153957, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153958 = K_69356; ({ const Value t153959[] = {Value((num(X_69362) - (dir_69360 * 0.7))), get(q2_69357, NM(108), SITE(103738)), ({ Obj* t153960 = object(4); copyInto(t153960, ({ const Value t153961 = K_69356; ({ const Value t153962[] = {add(get(q2_69357, NM(110), SITE(103739)), Value(3.0))}; invoke(t153961, NM(353), SITE(103740), t153962, uint32_t(1)); }); })); t153960->put(NM(111), Value((u_69361 * 6.0))); t153960->put(NM(114), Value(dir_69360)); t153960->put(NM(135), Value(0.62)); Value{t153960}; })}; invoke(t153958, NM(125), SITE(103741), t153959, uint32_t(3)); }); });
}
if (less(get(get(K_69356, NM(120), SITE(103742)), NM(103), SITE(103743)), Value(0.15), 1)) {
{
(void)({ const Value t153963 = P14_69366; ({ const Value t153964[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t153965[] = {element(G.FRUIT3_2294, k_69368)}; call(f3_69367, undefined, t153965, uint32_t(1)); })}; invoke(t153963, NM(481), SITE(103744), t153964, uint32_t(2)); }); });
(void)({ const Value t153966 = P14_69366; ({ const Value t153967[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t153966, NM(246), SITE(103745), t153967, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// gable 76406
Value f11360(double a2_69819, double w_69820, double y_69821, double h4_69822, Value P14_69812, Value wall4_69814, double k_69811, Value beam2_69815, Value T4_69809, Value roof4_69816, Value K_69807, Value r_69810) { Globals& G = *now_; 
(void)({ const Value t155335 = P14_69812; ({ const Value t155336[] = {listed({listed({Value((a2_69819 - w_69820)), Value(y_69821)}), listed({Value((a2_69819 - w_69820)), Value((y_69821 + 3.2))}), listed({Value(a2_69819), Value(((y_69821 + 3.2) + h4_69822))}), listed({Value((a2_69819 + w_69820)), Value((y_69821 + 3.2))}), listed({Value((a2_69819 + w_69820)), Value(y_69821)})}), wall4_69814}; invoke(t155335, NM(245), SITE(104537), t155336, uint32_t(2)); }); });
if (!(k_69811 == 1.0)) {
(void)({ const Value t155337 = P14_69812; ({ const Value t155338[] = {listed({listed({listed({Value((a2_69819 - w_69820)), Value((y_69821 + 3.2))}), listed({Value((a2_69819 + w_69820)), Value((y_69821 + 3.2))})}), listed({listed({Value((a2_69819 - (w_69820 * 0.5))), Value(y_69821)}), listed({Value((a2_69819 - (w_69820 * 0.5))), Value(((y_69821 + 3.2) + (h4_69822 * 0.5)))})}), listed({listed({Value((a2_69819 + (w_69820 * 0.5))), Value(y_69821)}), listed({Value((a2_69819 + (w_69820 * 0.5))), Value(((y_69821 + 3.2) + (h4_69822 * 0.5)))})}), listed({listed({Value(a2_69819), Value((y_69821 + 3.2))}), listed({Value(a2_69819), Value(((y_69821 + 3.2) + h4_69822))})}), listed({listed({Value((a2_69819 - w_69820)), Value((y_69821 + 1.0))}), listed({Value((a2_69819 - (w_69820 * 0.5))), Value((y_69821 + 3.2))})}), listed({listed({Value((a2_69819 + w_69820)), Value((y_69821 + 1.0))}), listed({Value((a2_69819 + (w_69820 * 0.5))), Value((y_69821 + 3.2))})})}), beam2_69815, Value(Jmax(1.0, (0.18 * num(get(T4_69809, NM(235), SITE(104538))))))}; invoke(t155337, NM(246), SITE(104539), t155338, uint32_t(3)); }); });
}
(void)({ const Value t155339 = P14_69812; ({ const Value t155340[] = {listed({listed({listed({Value(((a2_69819 - w_69820) - 0.7)), Value((y_69821 + 2.6))}), listed({Value(a2_69819), Value(((y_69821 + 3.4) + h4_69822))}), listed({Value(((a2_69819 + w_69820) + 0.7)), Value((y_69821 + 2.6))})})}), roof4_69816, Value(Jmax(1.6, (0.5 * num(get(T4_69809, NM(235), SITE(104540))))))}; invoke(t155339, NM(246), SITE(104541), t155340, uint32_t(3)); }); });
(void)({ const Value t155341 = P14_69812; ({ const Value t155342[] = {Value((a2_69819 - 0.8)), Value((y_69821 + 0.8)), Value(1.6), Value(1.6), ({ const Value t155343[] = {K_69807, ({ const Value t155344[] = {Value(double(i32((30.0 + a2_69819)) | i32(0.0)))}; call(r_69810, undefined, t155344, uint32_t(1)); })}; call(G.pane3_2240, undefined, t155343, uint32_t(2)); })}; invoke(t155341, NM(82), SITE(104542), t155342, uint32_t(5)); }); });
return undefined;
}
// tukrank 77075
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_70302 = c[0]; Value q2_70303 = c[1]; Value T4_70304 = c[2]; 
double n3_70305 = (3.0 + double(i32((num(({ const Value t156753 = T4_70304; ({ const Value t156754[] = {Value(1.0)}; invoke(t156753, NM(126), SITE(105430), t156754, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70306 = 0.0;
for (; (e_70306 < n3_70305); (e_70306 = (e_70306 + 1.0))) {
(void)({ const Value t156756 = K_70302; ({ const Value t156757[] = {made(SHAPE(476), {TX(1996), ({ Value t156758 = get(q2_70303, NM(110), SITE(105431)); add(t156758, Value(e_70306)); }), ({ Value t156759 = get(q2_70303, NM(77), SITE(105432)); add(t156759, Value(((e_70306 - (n3_70305 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t156761 = listed({TX(8040), TX(8052), TX(8053), TX(8051), TX(8100)}); element(t156761, Jmod(double(i32(num(({ Value t156760 = get(q2_70303, NM(110), SITE(105433)); add(t156760, Value(e_70306)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70303, NM(108), SITE(105434)), ({ const Value t156762[] = {K_70302, q2_70303}; call(G.verge3_2338, undefined, t156762, uint32_t(2)); })}; invoke(t156756, NM(1476), SITE(105435), t156757, uint32_t(3)); }); });
} }
(void)({ const Value t156763 = K_70302; ({ const Value t156764[] = {Value(((num(get(q2_70303, NM(77), SITE(105436))) - (n3_70305 * 2.4)) - 1.0)), get(q2_70303, NM(108), SITE(105437)), ({ Obj* t156765 = object(4); copyInto(t156765, ({ const Value t156766 = K_70302; ({ const Value t156767[] = {get(q2_70303, NM(110), SITE(105438))}; invoke(t156766, NM(353), SITE(105439), t156767, uint32_t(1)); }); })); t156765->put(NM(113), TX(866)); t156765->put(NM(538), TX(1044)); t156765->put(NM(114), Value(1.0)); Value{t156765}; })}; invoke(t156763, NM(125), SITE(105440), t156764, uint32_t(3)); }); });
(void)({ const Value t156768 = K_70302; ({ const Value t156769[] = {Value(((num(get(q2_70303, NM(77), SITE(105441))) - (n3_70305 * 2.4)) - 2.6)), get(q2_70303, NM(108), SITE(105442)), ({ Obj* t156770 = object(3); copyInto(t156770, ({ const Value t156771 = K_70302; ({ const Value t156772[] = {add(get(q2_70303, NM(110), SITE(105443)), Value(1.0))}; invoke(t156771, NM(353), SITE(105444), t156772, uint32_t(1)); }); })); t156770->put(NM(113), TX(59)); t156770->put(NM(114), Value(1.0)); Value{t156770}; })}; invoke(t156768, NM(125), SITE(105445), t156769, uint32_t(3)); }); });
return undefined;
}
// band5 77560
Value f11445(Value j_70483, Value raw_70477) { Globals& G = *now_; 
return ({ const Value t157042 = G.LOTS2_2371; ({ const Value t157043[] = {Value(function(w11446, "", 1, {raw_70477, j_70483}, 2))}; invoke(t157042, NM(500), SITE(105574), t157043, uint32_t(1)); }); });
}
// function 78647
Value w11548(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71196 = c.fn->held_()[0]; const Value t_71197 = c.fn->held_()[1];  Value q2_71198 = c[0]; Value i_71199 = c[1]; 
return ({ const Value t159256[] = {q2_71198, element(b_71196, i_71199), t_71197}; call(G.mix3_223, undefined, t159256, uint32_t(3)); });
}
// by 78648
Value w11549(const Call& c) { (void)c;     Value dry6_71200 = c[0]; Value wet7_71201 = c[1]; Value t159257 = c[2]; if (t159257.undef()) t159257 = Value(1.0); Value most_71202 = t159257; 
return Value(function(w11550, "", 1, {dry6_71200, wet7_71201, most_71202}, 2));
}
// function 79968
Value w11617(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71369 = c.fn->held_()[0]; const Value x_71370 = c.fn->held_()[1]; const Value e_71371 = c.fn->held_()[2];   
if (less(({ const Value t159422 = S37_71369; ({ const Value t159423[] = {Value(70.0)}; invoke(t159422, NM(126), SITE(106972), t159423, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159424[] = {get(S37_71369, NM(988), SITE(106973)), add(get(S37_71369, NM(83), SITE(106974)), x_71370), add(get(S37_71369, NM(108), SITE(106975)), Value(0.4)), Value(double(i32(num(add(get(S37_71369, NM(110), SITE(106976)), e_71371))) & i32(4095.0))), made(SHAPE(183), {Value((less(({ const Value t159425 = S37_71369; ({ const Value t159426[] = {Value(72.0)}; invoke(t159425, NM(126), SITE(106977), t159426, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2285, undefined, t159424, uint32_t(5)); });
} else {
(void)({ const Value t159427 = S37_71369; ({ const Value t159428[] = {x_71370, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t159429 = S37_71369; ({ const Value t159430[] = {Value(72.0)}; invoke(t159429, NM(126), SITE(106978), t159430, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159431 = S37_71369; ({ const Value t159432[] = {Value(71.0)}; invoke(t159431, NM(126), SITE(106979), t159432, uint32_t(1)); }); }), Value(0.5), 0) ? TX(625) : TX(61))}), e_71371}; invoke(t159427, NM(125), SITE(106980), t159428, uint32_t(3)); }); });
}
return undefined;
}
// fish 80043
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71405 = c[0]; 
const Value t159547 = S37_71405; needObject(t159547); Value P14_71406 = get(t159547, NM(633), SITE(107041)); Value mat5_71407 = get(t159547, NM(240), SITE(107042)); Value K_71408 = get(t159547, NM(988), SITE(107043));
if (less(({ const Value t159548 = S37_71405; ({ const Value t159549[] = {Value(1.0)}; invoke(t159548, NM(126), SITE(107044), t159549, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159550[] = {S37_71405, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6263, undefined, t159550, uint32_t(5)); });
}
(void)({ const Value t159551 = S37_71405; ({ const Value t159552[] = {Value(function(w11630, "", 0, {P14_71406, mat5_71407, S37_71405, K_71408}, 2))}; invoke(t159551, NM(1034), SITE(107045), t159552, uint32_t(1)); }); });
(void)({ const Value t159553[] = {S37_71405, Value(0.1)}; call(G.seller2_2418, undefined, t159553, uint32_t(2)); });
(void)({ const Value t159554[] = {S37_71405, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2419, undefined, t159554, uint32_t(2)); });
(void)({ const Value t159555 = S37_71405; ({ const Value t159556[] = {Value(0.0), Value(1.85)}; invoke(t159555, NM(1548), SITE(107046), t159556, uint32_t(2)); }); });
return undefined;
}
// deep2 80472
Value w11697(const Call& c) { (void)c;     Value d_71665 = c[0]; Value z_71666 = c[1]; 
return Value(((-num(d_71665)) - (Jmin(num(z_71666), 6000.0) * 0.07)));
}
// bank 80593
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71704 = c[0]; Value X_71705 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t160276[] = {sd_71704, Value(1420.0), Value((num(X_71705) / 2600.0))}; call(G.noise_227, undefined, t160276, uint32_t(3)); })))));
}
// seagrape 81448
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71851 = c[0]; 
Value m3_71852 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_71854 = 0.0;
for (; (i_71854 < 9.0); (i_71854 = (i_71854 + 1.0))) {
{
double u_71855 = (((i_71854 / 8.0) * 2.0) - 1.0);
(void)({ const Value t160491 = m3_71852; ({ const Value t160492[] = {({ const Value t160493[] = {Value(({ double t160494 = (num(s2_71851) * 5.0); (t160494 + i_71854); })), Value((u_71855 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_71855 * u_71855))) * num(({ const Value t160495[] = {s2_71851, Value(i_71854)}; call(G.hash_226, undefined, t160495, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t160493, uint32_t(7)); })}; invoke(t160491, NM(2), SITE(107575), t160492, uint32_t(1)); }); });
}
} }
(void)({ const Value t160496 = m3_71852; ({ const Value t160497[] = {({ const Value t160498[] = {s2_71851, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t160498, uint32_t(7)); })}; invoke(t160496, NM(2), SITE(107576), t160497, uint32_t(1)); }); });
Value g_71853 = ({ const Value t160499[] = {m3_71852}; call(G.many3_2251, undefined, t160499, uint32_t(1)); });
(void)({ const Value t160500 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_71853, NM(337), t160500, SITE(107577)); t160500; });
return g_71853;
}
// seaoats 81493
Value w11766(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160556[] = {G.seaoats_2496}; call(G.soft4_2497, undefined, t160556, uint32_t(1)); });
}
// col 81895
Value f11780(Value d_71952, Value css12_71939, Value K_71935, Value L3_71940) { 
return ({ const Value t160756[] = {({ const Value t160757 = K_71935; ({ const Value t160758[] = {({ const Value t160759 = K_71935; ({ const Value t160760[] = {d_71952, ({ const Value t160761 = L3_71940; ({ const Value t160762[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t160761, NM(267), SITE(107696), t160762, uint32_t(1)); }); })}; invoke(t160759, NM(284), SITE(107697), t160760, uint32_t(2)); }); }), get(L3_71940, NM(78), SITE(107698)), Value(0.1)}; invoke(t160757, NM(234), SITE(107699), t160758, uint32_t(3)); }); })}; call(css12_71939, undefined, t160756, uint32_t(1)); });
}
// towngate 84680
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value K_73433 = c[0]; Value i_73434 = c[1]; Value T4_73435 = c[2]; 
Value P14_73436 = ({ const Value t165206[] = {K_73433, i_73434, T4_73435}; call(G.PT3_2544, undefined, t165206, uint32_t(3)); }); Value mat5_73437 = ({ const Value t165207[] = {K_73433}; call(G.near6_2238, undefined, t165207, uint32_t(1)); }); Value st4_73438 = ({ const Value t165208[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_73437, undefined, t165208, uint32_t(1)); });
for (Walk t165209(listed({Value((-1.0)), Value(1.0)})); t165209.next();) { Value d_73439 = t165209.now();
{
(void)({ const Value t165210 = P14_73436; ({ const Value t165211[] = {Value((less(d_73439, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_73438}; invoke(t165210, NM(82), SITE(110407), t165211, uint32_t(5)); }); });
double x_73440 = (num(d_73439) * 3.4);
(void)({ const Value t165212 = P14_73436; ({ const Value t165213[] = {Value((x_73440 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_73438}; invoke(t165212, NM(82), SITE(110408), t165213, uint32_t(5)); }); });
(void)({ const Value t165214 = P14_73436; ({ const Value t165215[] = {Value((x_73440 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_73438}; invoke(t165214, NM(82), SITE(110409), t165215, uint32_t(5)); }); });
(void)({ const Value t165216 = P14_73436; ({ const Value t165217[] = {Value((x_73440 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_73438}; invoke(t165216, NM(82), SITE(110410), t165217, uint32_t(5)); }); });
(void)({ const Value t165218 = P14_73436; ({ const Value t165219[] = {listed({listed({Value((x_73440 - 1.4)), Value(6.3)}), listed({Value(x_73440), Value(8.2)}), listed({Value((x_73440 + 1.4)), Value(6.3)})}), st4_73438}; invoke(t165218, NM(245), SITE(110411), t165219, uint32_t(2)); }); });
(void)({ const Value t165220 = P14_73436; ({ const Value t165221[] = {Value(x_73440), Value(8.7), Value(0.55), st4_73438}; invoke(t165220, NM(231), SITE(110412), t165221, uint32_t(4)); }); });
(void)({ const Value t165222 = P14_73436; ({ const Value t165223[] = {listed({listed({Value((x_73440 - 0.3)), Value(9.1)}), listed({Value((x_73440 - 0.2)), Value(9.6)}), listed({Value(x_73440), Value(9.3)}), listed({Value((x_73440 + 0.2)), Value(9.6)}), listed({Value((x_73440 + 0.3)), Value(9.1)})}), st4_73438}; invoke(t165222, NM(245), SITE(110413), t165223, uint32_t(2)); }); });
(void)({ const Value t165224 = P14_73436; ({ const Value t165225[] = {Value((less(d_73439, Value(0.0), 1) ? (x_73440 + 0.5) : (x_73440 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t165226[] = {K_73433, Value(0.1)}; call(G.dark2_2545, undefined, t165226, uint32_t(2)); }), Value(false)}; invoke(t165224, NM(82), SITE(110414), t165225, uint32_t(6)); }); });
}
}
for (Walk t165227(listed({Value((-14.0)), Value(13.6)})); t165227.next();) { Value x_73441 = t165227.now();
(void)({ double t165229 = double(i32(num(add(get(i_73434, NM(106), SITE(110415)), x_73441))) & i32(1023.0)); f2912(K_73433, P14_73436, x_73441, Value(8.0), Value(t165229), ({ const Value t165228[] = {G.LEAF2_2539}; call(mat5_73437, undefined, t165228, uint32_t(1)); }), TX(2059)); });
}
(void)({ Value t165231 = get(i_73434, NM(106), SITE(110416)); f2912(K_73433, P14_73436, Value(19.0), Value(10.0), t165231, ({ const Value t165230[] = {G.OAK_2540}; call(mat5_73437, undefined, t165230, uint32_t(1)); }), TX(2050)); });
(void)({ const Value t165232[] = {K_73433, P14_73436, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165232, uint32_t(6)); });
return undefined;
}
// barnrow 84845
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value K_73532 = c[0]; Value i_73533 = c[1]; Value T4_73534 = c[2]; 
Value P14_73535 = ({ const Value t165556[] = {K_73532, T4_73534}; call(G.P04_2543, undefined, t165556, uint32_t(2)); }); const Value t165557 = T4_73534; needObject(t165557); Value mat5_73536 = get(t165557, NM(240), SITE(110572)); Value r_73537 = get(t165557, NM(126), SITE(110573)); double k_73538 = Jmod(num(get(i_73533, NM(106), SITE(110574))), 3.0); Value wall4_73539 = ({ const Value t165558[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_73538)}; call(mat5_73536, undefined, t165558, uint32_t(1)); }); Value roof4_73540 = ({ const Value t165559[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_73538)}; call(mat5_73536, undefined, t165559, uint32_t(1)); }); Value trim_73541 = ({ const Value t165560[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_73538)}; call(mat5_73536, undefined, t165560, uint32_t(1)); });
(void)({ const Value t165561 = P14_73535; ({ const Value t165562[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_73539}; invoke(t165561, NM(82), SITE(110575), t165562, uint32_t(5)); }); });
(void)({ const Value t165563 = P14_73535; ({ const Value t165564[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_73540}; invoke(t165563, NM(245), SITE(110576), t165564, uint32_t(2)); }); });
for (Walk t165565(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t165565.next();) { Value x_73543 = t165565.now();
{
(void)({ const Value t165566 = P14_73535; ({ const Value t165567[] = {Value((num(x_73543) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_73539}; invoke(t165566, NM(82), SITE(110577), t165567, uint32_t(5)); }); });
(void)({ const Value t165568 = P14_73535; ({ const Value t165569[] = {listed({listed({listed({Value((num(x_73543) - 1.1)), Value(8.0)}), listed({add(x_73543, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_73543) - 1.1)), Value(8.6)}), listed({add(x_73543, Value(1.1)), Value(8.6)})})}), trim_73541, Value(1.0)}; invoke(t165568, NM(246), SITE(110578), t165569, uint32_t(3)); }); });
(void)({ const Value t165570 = P14_73535; ({ const Value t165571[] = {listed({listed({Value((num(x_73543) - 2.1)), Value(9.4)}), listed({x_73543, Value(11.3)}), listed({add(x_73543, Value(2.1)), Value(9.4)})}), roof4_73540}; invoke(t165570, NM(245), SITE(110579), t165571, uint32_t(2)); }); });
}
}
(void)({ const Value t165572 = P14_73535; ({ const Value t165573[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t165574[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_73536, undefined, t165574, uint32_t(1)); }), Value(1.2)}; invoke(t165572, NM(246), SITE(110580), t165573, uint32_t(3)); }); });
(void)({ const Value t165575 = P14_73535; ({ const Value t165576[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t165577 = K_73532; ({ const Value t165578[] = {({ const Value t165579 = K_73532; ({ const Value t165580[] = {({ const Value t165581 = get(K_73532, NM(171), SITE(110581)); ({ const Value t165582[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t165581, NM(267), SITE(110582), t165582, uint32_t(1)); }); }), G.WARM16_2536, Value((0.5 * num(get(get(K_73532, NM(171), SITE(110583)), NM(203), SITE(110584)))))}; invoke(t165579, NM(234), SITE(110585), t165580, uint32_t(3)); }); })}; invoke(t165577, NM(233), SITE(110586), t165578, uint32_t(1)); }); })}; invoke(t165575, NM(82), SITE(110587), t165576, uint32_t(5)); }); });
{ double e_73544 = 0.0;
for (; (e_73544 < 14.0); (e_73544 = (e_73544 + 1.0))) {
{
double x_73545 = ({ double t165584 = ((-30.6) + (e_73544 * 4.5)); (t165584 + ((e_73544 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_73545 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t165585 = P14_73535; ({ const Value t165586[] = {Value((x_73545 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_73541}; invoke(t165585, NM(82), SITE(110588), t165586, uint32_t(5)); }); });
(void)({ const Value t165587 = P14_73535; ({ const Value t165588[] = {Value((x_73545 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t165589[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_73536, undefined, t165589, uint32_t(1)); })}; invoke(t165587, NM(82), SITE(110589), t165588, uint32_t(5)); }); });
if (((less(({ const Value t165590[] = {Value(e_73544)}; call(r_73537, undefined, t165590, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_73532, NM(121), SITE(110590)), NM(122), SITE(110591)), Value(6.0), 1)) && less(get(get(K_73532, NM(121), SITE(110592)), NM(122), SITE(110593)), Value(20.0), 0))) {
{
Value n3_73546 = ({ const Value t165591[] = {({ Value t165593 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t165593, double(i32((num(({ const Value t165592[] = {Value((e_73544 + 20.0))}; call(r_73537, undefined, t165592, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_73536, undefined, t165591, uint32_t(1)); }); double d_73547 = (less(({ const Value t165594[] = {Value((e_73544 + 40.0))}; call(r_73537, undefined, t165594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t165595 = P14_73535; ({ const Value t165596[] = {listed({listed({Value((x_73545 - (0.3 * d_73547))), Value(1.3)}), listed({Value((x_73545 - (0.1 * d_73547))), Value(2.3)}), listed({Value((x_73545 + (0.2 * d_73547))), Value(2.5)}), listed({Value((x_73545 + (0.8 * d_73547))), Value(1.9)}), listed({Value((x_73545 + (0.7 * d_73547))), Value(1.7)}), listed({Value((x_73545 + (0.3 * d_73547))), Value(1.8)}), listed({Value((x_73545 + (0.4 * d_73547))), Value(1.3)})}), n3_73546}; invoke(t165595, NM(245), SITE(110594), t165596, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t165597 = P14_73535; ({ const Value t165598[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_73541, Value(false)}; invoke(t165597, NM(82), SITE(110595), t165598, uint32_t(6)); }); });
(void)({ const Value t165599[] = {K_73532, P14_73535, ({ const Value t165600 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t165601[] = {Value(function(w12001, "", 1, {}, 2))}; invoke(t165600, NM(16), SITE(110596), t165601, uint32_t(1)); }); }), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165599, uint32_t(6)); });
(void)({ Value t165603 = get(i_73533, NM(106), SITE(110597)); f2912(K_73532, P14_73535, Value((-42.0)), Value(13.0), t165603, ({ const Value t165602[] = {G.OAK_2540}; call(mat5_73536, undefined, t165602, uint32_t(1)); }), TX(2050)); });
(void)({ Value t165605 = add(get(i_73533, NM(106), SITE(110598)), Value(3.0)); f2912(K_73532, P14_73535, Value(43.0), Value(15.0), t165605, ({ const Value t165604[] = {G.OAK_2540}; call(mat5_73536, undefined, t165604, uint32_t(1)); }), TX(2050)); });
Value t2_73542 = ({ const Value t165606[] = {K_73532, ({ const Value t165607 = P14_73535; ({ const Value t165608[] = {Value(0.0)}; invoke(t165607, NM(83), SITE(110599), t165608, uint32_t(1)); }); }), ({ const Value t165609 = P14_73535; ({ const Value t165610[] = {Value((-0.1))}; invoke(t165609, NM(241), SITE(110600), t165610, uint32_t(1)); }); }), get(P14_73535, NM(235), SITE(110601)), get(P14_73535, NM(239), SITE(110602))}; call(G.pen5_2241, undefined, t165606, uint32_t(5)); });
{ double e_73549 = 0.0;
for (; (e_73549 < 4.0); (e_73549 = (e_73549 + 1.0))) {
(void)({ const Value t165612 = t2_73542; ({ const Value t165613[] = {Value((33.8 + (e_73549 * 1.4))), Value((double(i32(e_73549) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t165614[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73536, undefined, t165614, uint32_t(1)); })}; invoke(t165612, NM(82), SITE(110603), t165613, uint32_t(5)); }); });
} }
(void)({ const Value t165615 = K_73532; ({ const Value t165616[] = {add(get(i_73533, NM(77), SITE(110604)), Value(5.0)), Value((num(get(i_73533, NM(108), SITE(110605))) - 1.0)), ({ Obj* t165617 = object(3); copyInto(t165617, ({ const Value t165618 = K_73532; ({ const Value t165619[] = {get(i_73533, NM(106), SITE(110606))}; invoke(t165618, NM(353), SITE(110607), t165619, uint32_t(1)); }); })); t165617->put(NM(113), TX(625)); t165617->put(NM(114), Value(1.0)); Value{t165617}; })}; invoke(t165615, NM(125), SITE(110608), t165616, uint32_t(3)); }); });
(void)({ const Value t165620 = K_73532; ({ const Value t165621[] = {TX(977), add(get(i_73533, NM(77), SITE(110609)), Value(9.0)), Value((num(get(i_73533, NM(108), SITE(110610))) - 1.6)), made(SHAPE(1621), {Value((-1.0)), Value(0.0), ({ Value t165622 = listed({TX(7420), TX(7421), TX(8255)}); element(t165622, Jmod(num(get(i_73533, NM(106), SITE(110611))), 3.0)); }), TX(570), get(K_73532, NM(123), SITE(110612))})}; invoke(t165620, NM(946), SITE(110613), t165621, uint32_t(4)); }); });
return undefined;
}
// function 85093
Value w12032(const Call& c) { (void)c;     Value x_73742 = c[0]; 
return listed({listed({x_73742, Value(3.0)}), listed({x_73742, Value((less(x_73742, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// each3 85950
Value w12118(const Call& c) { (void)c;     Value K_74314 = c[0]; Value z_74315 = c[1]; Value G16_74316 = c[2]; Value f3_74317 = c[3]; 
double m3_74318 = ({ Value t167974 = get(K_74314, NM(181), SITE(111888)); (num(t167974) / num(add(z_74315, get(K_74314, NM(285), SITE(111889))))); }); double a2_74319 = (std::floor((num(({ Value t167978 = get(K_74314, NM(77), SITE(111890)); add(t167978, Value(((({ Value t167977 = get(get(K_74314, NM(82), SITE(111891)), NM(7), SITE(111892)); (num(t167977) - num(({ const Value t167975 = K_74314; ({ const Value t167976[] = {get(K_74314, NM(77), SITE(111893)), z_74315}; invoke(t167975, NM(296), SITE(111894), t167976, uint32_t(2)); }); }))); }) - 60.0) / m3_74318))); })) / num(G16_74316))) - 1.0); double b_74320 = std::ceil((num(({ Value t167982 = get(K_74314, NM(77), SITE(111895)); add(t167982, Value(((({ Value t167981 = get(K_74314, NM(300), SITE(111896)); (num(t167981) - num(({ const Value t167979 = K_74314; ({ const Value t167980[] = {get(K_74314, NM(77), SITE(111897)), z_74315}; invoke(t167979, NM(296), SITE(111898), t167980, uint32_t(2)); }); }))); }) + 60.0) / m3_74318))); })) / num(G16_74316)));
{ double i_74321 = a2_74319;
for (; (i_74321 <= b_74320); (i_74321 = (i_74321 + 1.0))) {
(void)({ const Value t167984[] = {Value(i_74321), Value((i_74321 * num(G16_74316))), Value(m3_74318)}; call(f3_74317, undefined, t167984, uint32_t(3)); });
} }
return undefined;
}
// garden 88090
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75046 = c[0]; Value w_75047 = c[1]; Value h4_75048 = c[2]; Value sd_75049 = c[3]; 
double W8_75051 = (7.6 + (num(f12316(Value(1.0), sd_75049)) * 1.6)); double x_75052 = ((-6.6) + (num(f12316(Value(2.0), sd_75049)) * 1.2)); double H6_75053 = (less(h4_75048, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_75054 = ({ Value t169235 = G.PLASTER2_2713; element(t169235, std::floor((6.0 * num(f12316(Value(3.0), sd_75049))))); }); Value roof4_75055 = (less(f12316(Value(4.0), sd_75049), Value(0.4), 0) ? null : ({ Value t169236 = G.ROOFS4_2714; element(t169236, std::floor((4.0 * num(f12316(Value(5.0), sd_75049))))); }));
(void)({ const Value t169237 = B12_75046; ({ const Value t169238[] = {Value(x_75052), Value(0.0), Value(W8_75051), Value(H6_75053), wall4_75054}; invoke(t169237, NM(82), SITE(112647), t169238, uint32_t(5)); }); });
(void)({ const Value t169239[] = {B12_75046, Value((x_75052 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM18_2683, Value(less(f12316(Value(6.0), sd_75049), Value(0.8), 0))}; call(G.win2_2710, undefined, t169239, uint32_t(7)); });
(void)({ const Value t169240[] = {B12_75046, Value((x_75052 + 3.0)), Value(1.0), Value(2.1), ({ Value t169241 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t169241, std::floor((3.0 * num(f12316(Value(7.0), sd_75049))))); })}; call(G.door2_2711, undefined, t169240, uint32_t(5)); });
(void)({ const Value t169242[] = {B12_75046, Value((x_75052 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM18_2683, Value(less(f12316(Value(8.0), sd_75049), Value(0.7), 0))}; call(G.win2_2710, undefined, t169242, uint32_t(7)); });
if ((H6_75053 > 4.0)) {
for (Walk t169243(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t169243.next();) { const Value t169244 = listOf(t169243.now()); Value e_75059 = element(t169244, 0.0); Value k_75060 = element(t169244, 1.0);
(void)({ const Value t169245[] = {B12_75046, add(Value(x_75052), e_75059), Value(3.5), Value(1.3), Value(1.3), G.WARM18_2683, Value(less(f12316(k_75060, sd_75049), Value(0.6), 0))}; call(G.win2_2710, undefined, t169245, uint32_t(7)); });
}
}
if (truthy(roof4_75055)) {
{
(void)({ const Value t169246[] = {B12_75046, listed({listed({Value((x_75052 - 0.5)), Value(H6_75053)}), listed({Value((x_75052 + (W8_75051 * 0.2))), Value((H6_75053 + 2.4))}), listed({Value((x_75052 + (W8_75051 * 0.8))), Value((H6_75053 + 2.4))}), listed({Value(((x_75052 + W8_75051) + 0.5)), Value(H6_75053)})}), roof4_75055}; call(G.tiles2_2712, undefined, t169246, uint32_t(3)); });
(void)({ const Value t169247[] = {B12_75046, Value((x_75052 + (W8_75051 * 0.42))), Value((H6_75053 + 0.5)), Value(1.2), Value(1.1), G.WARM18_2683, Value(less(f12316(Value(12.0), sd_75049), Value(0.5), 0))}; call(G.win2_2710, undefined, t169247, uint32_t(7)); });
}
} else {
{
(void)({ const Value t169248 = B12_75046; ({ const Value t169249[] = {Value((x_75052 - 0.3)), Value(H6_75053), Value((W8_75051 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169248, NM(82), SITE(112648), t169249, uint32_t(5)); }); });
(void)({ const Value t169250 = B12_75046; ({ const Value t169251[] = {Value((x_75052 - 0.2)), Value((H6_75053 + 0.3)), Value((W8_75051 + 0.4)), Value(1.0), sd_75049, Value(1.0)}; invoke(t169250, NM(71), SITE(112649), t169251, uint32_t(6)); }); });
}
}
double gx_75056 = ((x_75052 + W8_75051) + 0.7); double gw_75057 = (6.9 - gx_75056);
if ((gw_75057 > 3.0)) {
{
if (less(f12316(Value(13.0), sd_75049), Value(0.5), 0)) {
{
(void)({ const Value t169252 = B12_75046; ({ const Value t169253[] = {listed({listed({Value(gx_75056), Value(0.0)}), listed({Value(gx_75056), Value(1.7)}), listed({Value((gx_75056 + (gw_75057 / 2.0))), Value(2.6)}), listed({Value((gx_75056 + gw_75057)), Value(1.7)}), listed({Value((gx_75056 + gw_75057)), Value(0.0)})}), ({ const Value t169254 = B12_75046; ({ const Value t169255[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t169254, NM(101), SITE(112650), t169255, uint32_t(3)); }); }), Value(0.7)}; invoke(t169252, NM(245), SITE(112651), t169253, uint32_t(3)); }); });
(void)({ const Value t169256 = B12_75046; ({ const Value t169257[] = {Value((gx_75056 + 0.2)), Value(0.1), Value((gw_75057 - 0.4)), Value(0.9), add(sd_75049, Value(2.0)), Value(1.0)}; invoke(t169256, NM(71), SITE(112652), t169257, uint32_t(6)); }); });
{ double e_75061 = (gx_75056 + 0.9);
for (; (e_75061 < (gx_75056 + gw_75057)); (void)(e_75061 = (e_75061 + 0.9))) {
(void)({ const Value t169259 = B12_75046; ({ const Value t169260[] = {listed({listed({Value(e_75061), Value(0.0)}), listed({Value(e_75061), Value(2.1)})}), G.WHITE17_2703, Value(0.05), Value(0.8)}; invoke(t169259, NM(48), SITE(112653), t169260, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t169261 = B12_75046; ({ const Value t169262[] = {listed({listed({Value((gx_75056 + (gw_75057 / 2.0))), Value(0.0)}), listed({Value((gx_75056 + (gw_75057 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t169261, NM(48), SITE(112654), t169262, uint32_t(3)); }); });
for (Walk t169263(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t169263.next();) { const Value t169264 = listOf(t169263.now()); Value a2_75062 = element(t169264, 0.0); Value b_75063 = element(t169264, 1.0); Value q2_75064 = element(t169264, 2.0);
(void)({ const Value t169265 = B12_75046; ({ const Value t169266[] = {add(Value((gx_75056 + (gw_75057 / 2.0))), a2_75062), b_75063, q2_75064, ({ Value t169267 = G.LEAFS_2689; element(t169267, double(i32(num(add(sd_75049, Value(less(a2_75062, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t169265, NM(231), SITE(112655), t169266, uint32_t(4)); }); });
}
{ double i_75065 = 0.0;
for (; (i_75065 < 12.0); (i_75065 = (i_75065 + 1.0))) {
(void)({ const Value t169269 = B12_75046; ({ const Value t169270[] = {Value(((gx_75056 + (gw_75057 / 2.0)) + (1.5 * ((num(f12316(Value((20.0 + i_75065)), sd_75049)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f12316(Value((40.0 + i_75065)), sd_75049))))), Value(0.13), (less(f12316(Value(14.0), sd_75049), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t169269, NM(231), SITE(112656), t169270, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t169271 = B12_75046; ({ const Value t169272[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_75049, Value(5.0)), Value(1.3)}; invoke(t169271, NM(71), SITE(112657), t169272, uint32_t(6)); }); });
{ double e_75066 = (x_75052 + 2.6);
for (; (e_75066 < (x_75052 + 4.4)); (void)(e_75066 = (e_75066 + 0.26))) {
(void)({ const Value t169274 = B12_75046; ({ const Value t169275[] = {Value(e_75066), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169274, NM(82), SITE(112658), t169275, uint32_t(6)); }); });
} }
return undefined;
}
// open5 90254
Value w12456(const Call& c) { (void)c;     Value K_75585 = c[0]; Value t_75586 = c[1]; 
return ({ const bool t170477 = !!truthy(get(t_75586, NM(76), SITE(113376))); !t170477 ? Value(t170477) : ({ const Value t170475 = get(t_75586, NM(76), SITE(113377)); ({ const Value t170476[] = {Value(function(w12457, "", 1, {K_75585}, 2))}; invoke(t170475, NM(55), SITE(113378), t170476, uint32_t(1)); }); }); });
}
// surveyor 92042
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K_76013 = c[0]; Value q2_76014 = c[1]; Value T4_76015 = c[2]; 
Value P14_76016 = ({ const Value t171571[] = {K_76013, T4_76015}; call(G.small8_2901, undefined, t171571, uint32_t(2)); });
(void)({ const Value t171572 = P14_76016; ({ const Value t171573[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t171572, NM(246), SITE(114011), t171573, uint32_t(3)); }); });
(void)({ const Value t171574 = P14_76016; ({ const Value t171575[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t171576 = T4_76015; ({ const Value t171577[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t171576, NM(161), SITE(114012), t171577, uint32_t(1)); }); })}; invoke(t171574, NM(82), SITE(114013), t171575, uint32_t(5)); }); });
(void)({ const Value t171578[] = {K_76013, Value((num(get(q2_76014, NM(77), SITE(114014))) - 0.9)), get(q2_76014, NM(108), SITE(114015)), made(SHAPE(1877), {Value(1.0), TX(625), ({ Value t171579 = G.HUE2_2909; element(t171579, double(i32(num(get(q2_76014, NM(110), SITE(114016)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t171578, uint32_t(4)); });
(void)({ const Value t171580[] = {K_76013, add(get(q2_76014, NM(77), SITE(114017)), Value(13.0)), get(q2_76014, NM(108), SITE(114018)), made(SHAPE(1878), {Value((-1.0)), ({ Value t171581 = G.HUE2_2909; element(t171581, double(i32(num(add(get(q2_76014, NM(110), SITE(114019)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t171580, uint32_t(4)); });
(void)({ const Value t171582 = P14_76016; ({ const Value t171583[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t171584 = T4_76015; ({ const Value t171585[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t171584, NM(161), SITE(114020), t171585, uint32_t(1)); }); }), Value(1.6)}; invoke(t171582, NM(246), SITE(114021), t171583, uint32_t(3)); }); });
return undefined;
}
// soft6 94020
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K_76836 = c[0]; Value r_76837 = c[1]; Value q2_76838 = c[2]; Value a2_76839 = c[3]; 
Value key7_76840 = ({ const Value t173670 = ({ const Value t173668 = q2_76838; ({ const Value t173669[] = {Value(function(w12715, "", 1, {}, 2))}; invoke(t173668, NM(16), SITE(115230), t173669, uint32_t(1)); }); }); invoke(t173670, NM(17), SITE(115231), nullptr, uint32_t(0)); });
Value t_76841 = ({ const Value t173671 = G.SOFT3_2968; ({ const Value t173672[] = {key7_76840}; invoke(t173671, NM(176), SITE(115232), t173672, uint32_t(1)); }); });
if (({ Value t173673 = t_76841; equal(t173673, ({ 0.0; undefined; })); })) {
{
(void)(t_76841 = null);
Value o_76845 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t173674 = global(NM(5), SITE(115233)); ({ const Value t173675[] = {TX(18)}; invoke(t173674, NM(39), SITE(115234), t173675, uint32_t(1)); }); }));
if (truthy(o_76845)) {
{
(void)({ const double t173677 = ({ const double t173676 = 48.0; set(o_76845, NM(40), Value(t173676), SITE(115235)); t173676; }); set(o_76845, NM(27), Value(t173677), SITE(115236)); t173677; });
Value g2_76846 = ({ Value t173679; t173679 = ({ const Value t173680 = o_76845; const Value t173681 = get(t173680, NM(41), SITE(115237)); if (t173681.none()) goto L173678; ({ const Value t173682[] = {TX(19)}; call(t173681, t173680, t173682, uint32_t(1)); }); }); L173678: t173679; }); Value l_76847 = ({ Value t173684; t173684 = ({ const Value t173685 = g2_76846; if (t173685.none()) goto L173683; const Value t173686 = get(t173685, NM(42), SITE(115238)); if (t173686.none()) goto L173683; ({ const Value t173687[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t173686, t173685, t173687, uint32_t(6)); }); }); L173683: t173684; });
if (truthy(({ const Value t173691 = ({ Value t173689; t173689 = ({ const Value t173690 = l_76847; if (t173690.none()) goto L173688; get(t173690, NM(43), SITE(115239)); }); L173688: t173689; }); !truthy(t173691) ? t173691 : get(get(K_76836, NM(128), SITE(115240)), NM(2954), SITE(115241)); }))) {
{
for (Walk t173692(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t173692.next();) { const Value t173693 = listOf(t173692.now()); Value u_76848 = element(t173693, 0.0); Value v_76849 = element(t173693, 1.0);
(void)({ const Value t173694 = l_76847; ({ const Value t173695[] = {u_76848, ({ const Value t173696 = K_76836; ({ const Value t173697[] = {q2_76838, v_76849}; invoke(t173696, NM(233), SITE(115242), t173697, uint32_t(2)); }); })}; invoke(t173694, NM(43), SITE(115243), t173695, uint32_t(2)); }); });
}
(void)({ const Value t173698 = l_76847; set(g2_76846, NM(25), t173698, SITE(115244)); t173698; });
(void)({ const Value t173699 = g2_76846; ({ const Value t173700[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t173699, NM(44), SITE(115245), t173700, uint32_t(4)); }); });
(void)(t_76841 = o_76845);
}
}
}
}
if (less(get(G.SOFT3_2968, NM(177), SITE(115246)), Value(60.0), 1)) {
(void)({ const Value t173701 = G.SOFT3_2968; invoke(t173701, NM(178), SITE(115247), nullptr, uint32_t(0)); });
}
(void)({ const Value t173702 = G.SOFT3_2968; ({ const Value t173703[] = {key7_76840, t_76841}; invoke(t173702, NM(179), SITE(115248), t173703, uint32_t(2)); }); });
}
}
if (!truthy(t_76841)) {
return ({ const Value t173704[] = {K_76836, Value(0.0), Value(0.0), r_76837, q2_76838, a2_76839}; call(G.glow2_2242, undefined, t173704, uint32_t(6)); });
}
const Value t173705 = K_76836; needObject(t173705); Value c2_76842 = get(t173705, NM(128), SITE(115249)); Value g_76843 = get(c2_76842, NM(45), SITE(115250));
(void)({ const double t173706 = (num(g_76843) * Jmin(1.0, num(a2_76839))); set(c2_76842, NM(45), Value(t173706), SITE(115251)); t173706; });
(void)({ const Value t173707 = c2_76842; ({ const Value t173708[] = {t_76841, Value((-num(r_76837))), Value((-num(r_76837))), Value((2.0 * num(r_76837))), Value((2.0 * num(r_76837)))}; invoke(t173707, NM(46), SITE(115252), t173708, uint32_t(5)); }); });
(void)({ const Value t173709 = g_76843; set(c2_76842, NM(45), t173709, SITE(115253)); t173709; });
return undefined;
}
// panes4 94070
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value K_76879 = c[0]; Value P14_76880 = c[1]; Value a2_76881 = c[2]; Value b_76882 = c[3]; Value w_76883 = c[4]; Value h4_76884 = c[5]; Value cols_76885 = c[6]; Value rows3_76886 = c[7]; Value seed2_76887 = c[8]; Value t173755 = c[9]; if (t173755.undef()) t173755 = Value(object()); Value o_76888 = t173755; 
const Value t173756 = K_76879; needObject(t173756); Value c2_76889 = get(t173756, NM(128), SITE(115280)); Value L3_76890 = get(t173756, NM(171), SITE(115281)); Value q2_76891 = Value(object()); double ww_76892 = (num(w_76883) / num(cols_76885)); double hh_76893 = (num(h4_76884) / num(rows3_76886)); double W8_76894 = ({ double t173758 = (ww_76892 * num(({ const Value t173757 = get(o_76888, NM(4), SITE(115282)); truthy(t173757) ? t173757 : Value(0.66); }))); (t173758 * num(get(P14_76880, NM(235), SITE(115283)))); }); double H6_76895 = ({ double t173760 = (hh_76893 * num(({ const Value t173759 = get(o_76888, NM(182), SITE(115284)); truthy(t173759) ? t173759 : Value(0.52); }))); (t173760 * num(get(P14_76880, NM(235), SITE(115285)))); });
if (((W8_76894 < 0.6) || (H6_76895 < 0.5))) {
return undefined;
}
{ double e_76898 = 0.0;
for (; less(Value(e_76898), rows3_76886, 0); (e_76898 = (e_76898 + 1.0))) {
{ double k_76899 = 0.0;
for (; less(Value(k_76899), cols_76885, 0); (k_76899 = (k_76899 + 1.0))) {
{
Value v_76900 = ({ const Value t173763[] = {seed2_76887, Value(((e_76898 * 31.0) + 7.0)), Value(k_76899)}; call(G.hash_226, undefined, t173763, uint32_t(3)); }); double g_76901 = std::floor((num(v_76900) * 6.0));
(void)({ const Value t173767 = ({ const Value t173765 = q2_76891; const Value t173766 = Value(g_76901); Value t173764 = element(t173765, t173766); if (!truthy(t173764)) { t173764 = Value(array()); put(t173765, t173766, t173764); } t173764; }); ({ const Value t173768[] = {Value((num(({ const Value t173769 = P14_76880; ({ const Value t173770[] = {add(a2_76881, Value((ww_76892 * (k_76899 + 0.5))))}; invoke(t173769, NM(83), SITE(115286), t173770, uint32_t(1)); }); })) - (W8_76894 / 2.0))), ({ const Value t173771 = P14_76880; ({ const Value t173772[] = {add(b_76882, Value((hh_76893 * ({ double t173774 = (e_76898 + 0.5); (t173774 + (num(({ const Value t173773 = get(o_76888, NM(182), SITE(115287)); truthy(t173773) ? t173773 : Value(0.52); })) / 2.0)); }))))}; invoke(t173771, NM(241), SITE(115288), t173772, uint32_t(1)); }); })}; invoke(t173767, NM(2), SITE(115289), t173768, uint32_t(2)); }); });
}
} }
} }
Value dark5_76896 = ({ const Value t173775 = get(o_76888, NM(203), SITE(115290)); truthy(t173775) ? t173775 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_76897 = ({ const Value t173776 = get(o_76888, NM(1645), SITE(115291)); !t173776.none() ? t173776 : Value(0.5); });
for (Keys t173777(q2_76891); t173777.next();) { Value g_76902 = t173777.now();
{
Value on13_76903 = ({ const Value t173778[] = {K_76879, Value(((num(g_76902) + 0.5) / 6.0)), Value((0.1 + (num(late3_76897) * (0.2 + (0.13 * num(g_76902))))))}; call(G.windows2_2966, undefined, t173778, uint32_t(3)); });
(void)({ const Value t173779 = c2_76889; invoke(t173779, NM(159), SITE(115292), nullptr, uint32_t(0)); });
{ double i_76904 = 0.0;
for (; ({ double t173781 = i_76904; less(Value(t173781), lengthOf(element(q2_76891, g_76902), SITE(115293)), 0); }); (void)(i_76904 = (i_76904 + 2.0))) {
(void)({ const Value t173782 = c2_76889; ({ const Value t173783[] = {({ Value t173784 = element(q2_76891, g_76902); element(t173784, i_76904); }), ({ Value t173785 = element(q2_76891, g_76902); element(t173785, (i_76904 + 1.0)); }), Value(W8_76894), Value(H6_76895)}; invoke(t173782, NM(214), SITE(115294), t173783, uint32_t(4)); }); });
} }
(void)({ const Value t173796 = ({ const Value t173786 = K_76879; ({ const Value t173787[] = {({ const Value t173788 = K_76879; ({ const Value t173789[] = {({ const Value t173790 = K_76879; ({ const Value t173791[] = {({ const Value t173792 = L3_76890; ({ const Value t173793[] = {dark5_76896}; invoke(t173792, NM(267), SITE(115295), t173793, uint32_t(1)); }); }), get(L3_76890, NM(274), SITE(115296)), ({ Value t173795 = ({ const Value t173794 = get(o_76888, NM(321), SITE(115297)); !t173794.none() ? t173794 : Value(0.2); }); add(t173795, Value((0.06 * num(g_76902)))); })}; invoke(t173790, NM(234), SITE(115298), t173791, uint32_t(3)); }); }), ((Jmod(num(g_76902), 3.0) == 1.0) ? G.COOL5_2947 : (looseEqual(g_76902, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM22_2946)), Value((0.92 * num(on13_76903)))}; invoke(t173788, NM(234), SITE(115299), t173789, uint32_t(3)); }); })}; invoke(t173786, NM(233), SITE(115300), t173787, uint32_t(1)); }); }); set(c2_76889, NM(25), t173796, SITE(115301)); t173796; });
(void)({ const Value t173797[] = {Value(function(w12721, "", 0, {c2_76889}, 2))}; call(G.plain_440, undefined, t173797, uint32_t(1)); });
}
}
return undefined;
}
// function 94390
Value w12765(const Call& c) { (void)c;   const Value k_77189 = c.fn->held_()[0]; const Value RG_77180 = c.fn->held_()[1];  Value e_77190 = c[0]; 
return ({ const bool t174322 = equal(element(e_77190, 0.0), k_77189); !t174322 ? Value(t174322) : ({ Value t174320; t174320 = ({ const Value t174321 = element(RG_77180, k_77189); if (t174321.none()) goto L174319; get(t174321, NM(3065), SITE(115512)); }); L174319: t174320; }); });
}
// nightTex 94920
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value K_77315 = c[0]; Value px3_77316 = c[1]; Value a2_77317 = c[2]; Value b_77318 = c[3]; Value d_77319 = c[4]; 
double key7_77320 = ({ Value t174520 = add(Value(({ double t174519 = ({ double t174518 = (num(px3_77316) * 1000.0); (t174518 + (num(a2_77317) * 100.0)); }); (t174519 + (num(b_77318) * 10.0)); })), d_77319); (num(t174520) * (equal(get(get(K_77315, NM(128), SITE(115624)), NM(312), SITE(115625)), Value(true)) ? (-1.0) : 1.0)); });
Value t_77321 = ({ const Value t174521 = G.NIGHT2_3032; ({ const Value t174522[] = {Value(key7_77320)}; invoke(t174521, NM(176), SITE(115626), t174522, uint32_t(1)); }); });
if (({ Value t174523 = t_77321; !equal(t174523, ({ 0.0; undefined; })); })) {
return t_77321;
}
Value o_77322 = ({ const Value t174524[] = {Value((16.0 * num(px3_77316))), Value((32.0 * num(px3_77316)))}; call(G.can3_3029, undefined, t174524, uint32_t(2)); }); Value g_77323 = ({ Value t174526; t174526 = ({ const Value t174527 = o_77322; if (t174527.none()) goto L174525; const Value t174528 = get(t174527, NM(41), SITE(115627)); if (t174528.none()) goto L174525; ({ const Value t174529[] = {TX(19)}; call(t174528, t174527, t174529, uint32_t(1)); }); }); L174525: t174526; });
if ((!truthy(g_77323) || !truthy(get(get(K_77315, NM(128), SITE(115628)), NM(2954), SITE(115629))))) {
return null;
}

{ double e_77328 = 0.0;
for (; (e_77328 < 32.0); (e_77328 = (e_77328 + 1.0))) {
{ double k_77329 = 0.0;
for (; (k_77329 < 16.0); (k_77329 = (k_77329 + 1.0))) {
{
Value v_77330 = ({ double t174532 = e_77328; f12788(t174532, k_77329, 1.0); }); Value al_77331 = (less(v_77330, Value(0.3), 0) ? a2_77317 : (less(v_77330, Value(0.62), 0) ? b_77318 : (less(v_77330, Value(0.74), 0) ? d_77319 : Value(0.0)))); Value u_77332 = ({ double t174533 = e_77328; f12788(t174533, k_77329, 3.0); }); Value col_77333 = (less(v_77330, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_77332)))), Value(110.0)}) : (less(u_77332, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_77332, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_77334 = ((less(v_77330, Value(0.3), 3) && less(v_77330, Value(0.62), 0)) && less(f12788(e_77328, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t174537 = (truthy(al_77331) ? glue({TX(85), ({ const Value t174534 = col_77333; ({ const Value t174535[] = {Value(function(w12789, "", 1, {}, 2))}; invoke(t174534, NM(16), SITE(115630), t174535, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t174536 = e_77328; f12788(t174536, k_77329, 4.0); })))) * num(al_77331)) / 6.0)), TX(21)}) : TX(8560)); set(g_77323, NM(25), t174537, SITE(115631)); t174537; });
(void)({ const Value t174538 = g_77323; ({ const Value t174539[] = {Value(({ double t174540 = (k_77329 * num(px3_77316)); (t174540 + (row7_77334 ? 0.0 : (num(px3_77316) * 0.14))); })), Value(({ double t174541 = (e_77328 * num(px3_77316)); (t174541 + (num(px3_77316) * 0.24)); })), (row7_77334 ? px3_77316 : Value((num(px3_77316) * 0.72))), Value((num(px3_77316) * 0.56))}; invoke(t174538, NM(44), SITE(115632), t174539, uint32_t(4)); }); });
}
} }
} }
(void)(t_77321 = ({ const Value t174542 = get(K_77315, NM(128), SITE(115633)); ({ const Value t174543[] = {o_77322, TX(7229)}; invoke(t174542, NM(2954), SITE(115634), t174543, uint32_t(2)); }); }));
(void)({ const Value t174544 = G.NIGHT2_3032; ({ const Value t174545[] = {Value(key7_77320), t_77321}; invoke(t174544, NM(179), SITE(115635), t174545, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3032, NM(177), SITE(115636)), Value(70.0), 1)) {
(void)({ const Value t174546 = G.NIGHT2_3032; ({ const Value t174547[] = {get(({ const Value t174549 = ({ const Value t174548 = G.NIGHT2_3032; invoke(t174548, NM(442), SITE(115637), nullptr, uint32_t(0)); }); invoke(t174549, NM(494), SITE(115638), nullptr, uint32_t(0)); }), NM(495), SITE(115639))}; invoke(t174546, NM(496), SITE(115640), t174547, uint32_t(1)); }); });
}
return t_77321;
}
// looksAt 96256
Value w12832(const Call& c) { (void)c;     Value K_77516 = c[0]; Value l_77517 = c[1]; 
return ({ const Value t174771 = listed({Value((num(get(K_77516, NM(117), SITE(115728))) - 40.0)), get(K_77516, NM(77), SITE(115729)), add(get(K_77516, NM(118), SITE(115730)), Value(40.0))}); ({ const Value t174772[] = {Value(function(w12833, "", 1, {l_77517, K_77516}, 2))}; invoke(t174771, NM(55), SITE(115731), t174772, uint32_t(1)); }); });
}
// rim 97920
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value K_78280 = c[0]; Value P14_78281 = c[1]; Value a2_78282 = c[2]; Value b_78283 = c[3]; Value y_78284 = c[4]; Value seed2_78285 = c[5]; Value n3_78286 = c[6]; 
Value f3_78287 = ({ const Value t177004[] = {K_78280}; call(G.near6_2238, undefined, t177004, uint32_t(1)); });
{ Box* e_78288 = box(Value(0.0));
for (bool t177005 = false;; t177005 = true) { if (t177005) { e_78288 = box(e_78288->v); (e_78288->v = Value((num(e_78288->v) + 1.0)));
 } if (!less(e_78288->v, n3_78286, 0)) break;
{
double w_78289 = ({ double t177007 = ((num(b_78283) - num(a2_78282)) / num(n3_78286)); (t177007 * (0.42 + (0.22 * num(({ const Value t177006[] = {seed2_78285, e_78288->v, Value(11.0)}; call(G.hash_226, undefined, t177006, uint32_t(3)); }))))); });
Value x_78290 = add(a2_78282, Value((({ double t177008 = (num(b_78283) - num(a2_78282)); (t177008 * num(add(e_78288->v, Value(0.5)))); }) / num(n3_78286)))); double h4_78291 = (0.34 + (0.2 * num(({ const Value t177009[] = {seed2_78285, e_78288->v, Value(12.0)}; call(G.hash_226, undefined, t177009, uint32_t(3)); }))));
(void)({ const Value t177010 = P14_78281; ({ const Value t177011[] = {({ const Value t177012 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t177013[] = {Value(function(w12931, "", 2, {x_78290, Value(w_78289), seed2_78285, Value(reinterpret_cast<uint64_t>(e_78288), 0), y_78284, Value(h4_78291)}, 2))}; invoke(t177012, NM(16), SITE(116877), t177013, uint32_t(1)); }); }), ({ const Value t177014[] = {(truthy(({ const bool t177016 = less(get(K_78280, NM(332), SITE(116878)), Value(0.4), 1); !t177016 ? Value(t177016) : Value(double(i32(num(e_78288->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t177015 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t177015, Jmod(num(e_78288->v), 3.0)); }))}; call(f3_78287, undefined, t177014, uint32_t(1)); })}; invoke(t177010, NM(245), SITE(116879), t177011, uint32_t(2)); }); });
}
} }
return undefined;
}
// pilgrims 98576
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K_78691 = c[0]; Value q2_78692 = c[1]; Value T4_78693 = c[2]; 
(void)({ const Value t178090[] = {K_78691, q2_78692, T4_78693, Value((2.0 + double(i32((num(({ const Value t178091 = T4_78693; ({ const Value t178092[] = {Value(3.0)}; invoke(t178091, NM(126), SITE(117494), t178092, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12998, "", 4, {K_78691, q2_78692, T4_78693}, 2))}; call(G.walkers3_3115, undefined, t178090, uint32_t(7)); });
return undefined;
}
// eve4 99615
Value w13100(const Call& c) { (void)c;     Value e_79281 = c[0]; 
return Value(less(get(e_79281, NM(203), SITE(118438)), Value(0.3), 1));
}
// function 101253
Value w13215(const Call& c) { (void)c;   const Value at14_79725 = c.fn->held_()[0];  const Value t180445 = listOf(c[0]); Value x_79728 = element(t180445, 0.0); Value y_79729 = element(t180445, 1.0); Value dx_79730 = element(t180445, 2.0); Value dy_79731 = element(t180445, 3.0); Value r0_79732 = element(t180445, 4.0); Value r12_79733 = element(t180445, 5.0); Value col_79734 = element(t180445, 6.0); Value a2_79735 = element(t180445, 7.0); 
return ({ Arr* t180446 = array(6); spread(t180446, ({ const Value t180447[] = {x_79728, y_79729}; call(at14_79725, undefined, t180447, uint32_t(2)); })); spread(t180446, ({ const Value t180448[] = {add(x_79728, dx_79730), add(y_79729, dy_79731)}; call(at14_79725, undefined, t180448, uint32_t(2)); })); t180446->push(r0_79732); t180446->push(r12_79733); t180446->push(col_79734); t180446->push(a2_79735); Value{t180446}; });
}
// function 101451
Value w13229(const Call& c) { (void)c;   const Value g_79786 = c.fn->held_()[0];  Value i_79795 = c[0]; 
return Value(({ Value t180565 = get(i_79795, NM(77), SITE(119016)); !equal(t180565, get(g_79786, NM(77), SITE(119017))); }));
}
// nose 101636
Value f13267(double g_80039, double N8_80040, double y02_80041, double y12_80042, double w2_80043, Value c3_80044, double h4_79985, Value L3_79979, double near13_79987, double back5_79988, Value m3_79984, Value U2_79982, Value V3_79983) { 
double a2_80045 = (g_80039 * (h4_79985 - N8_80040)); double z_80046 = (g_80039 * h4_79985); double q2_80047 = (g_80039 * (h4_79985 - (N8_80040 * 0.42))); double y2_80048 = (y12_80042 - ((y12_80042 - y02_80041) * 0.34));
for (Walk t180905(listed({listed({Value(a2_80045), Value(q2_80047), Value(y12_80042), Value(y2_80048)}), listed({Value(q2_80047), Value(z_80046), Value(y2_80048), Value((y02_80041 + 0.5))})})); t180905.next();) { const Value t180906 = listOf(t180905.now()); Value u0_80049 = element(t180906, 0.0); Value u1_80050 = element(t180906, 1.0); Value a1_80051 = element(t180906, 2.0); Value b1_80052 = element(t180906, 3.0);
{
double lo_80053 = 1.0;
(void)({ const Value t180907 = L3_79979; ({ const Value t180908[] = {f13259(u0_80049, Value(lo_80053), Value((near13_79987 * w2_80043)), m3_79984, U2_79982, V3_79983), f13259(u1_80050, Value(lo_80053), Value((near13_79987 * w2_80043)), m3_79984, U2_79982, V3_79983), f13259(u1_80050, b1_80052, Value(((near13_79987 * w2_80043) * 0.96)), m3_79984, U2_79982, V3_79983), f13259(u0_80049, a1_80051, Value((near13_79987 * w2_80043)), m3_79984, U2_79982, V3_79983), c3_80044, Value(3.0)}; invoke(t180907, NM(1626), SITE(119246), t180908, uint32_t(6)); }); });
(void)({ const Value t180909 = L3_79979; ({ const Value t180910[] = {f13259(u0_80049, a1_80051, Value((-w2_80043)), m3_79984, U2_79982, V3_79983), f13259(u0_80049, a1_80051, Value(w2_80043), m3_79984, U2_79982, V3_79983), f13259(u1_80050, b1_80052, Value((w2_80043 * 0.96)), m3_79984, U2_79982, V3_79983), f13259(u1_80050, b1_80052, Value(((-w2_80043) * 0.96)), m3_79984, U2_79982, V3_79983), f13260(c3_80044, 1.04), Value(3.0)}; invoke(t180909, NM(1626), SITE(119247), t180910, uint32_t(6)); }); });
}
}
if ((back5_79988 == g_80039)) {
(void)({ const Value t180911 = L3_79979; ({ const Value t180912[] = {f13259(Value(z_80046), Value(1.0), Value((-w2_80043)), m3_79984, U2_79982, V3_79983), f13259(Value(z_80046), Value(1.0), Value(w2_80043), m3_79984, U2_79982, V3_79983), f13259(Value(z_80046), Value((y02_80041 + 0.5)), Value((w2_80043 * 0.96)), m3_79984, U2_79982, V3_79983), f13259(Value(z_80046), Value((y02_80041 + 0.5)), Value(((-w2_80043) * 0.96)), m3_79984, U2_79982, V3_79983), f13260(c3_80044, 0.82), Value(3.0)}; invoke(t180911, NM(1626), SITE(119248), t180912, uint32_t(6)); }); });
}
return undefined;
}
// curb 103692
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K_80910 = c[0]; Value a2_80911 = c[1]; Value b_80912 = c[2]; 
(void)({ const Value t182411 = K_80910; ({ const Value t182412[] = {a2_80911, b_80912, Value(0.0), Value(0.14), Value(0.1), ({ const Value t182413[] = {get(G.C2_3308, NM(3103), SITE(119954)), Value(0.8)}; call(G.dim6_3307, undefined, t182413, uint32_t(2)); })}; invoke(t182411, NM(341), SITE(119955), t182412, uint32_t(6)); }); });
(void)({ const Value t182414 = K_80910; ({ const Value t182415[] = {a2_80911, b_80912, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3308, NM(3103), SITE(119956))}; invoke(t182414, NM(418), SITE(119957), t182415, uint32_t(7)); }); });
return undefined;
}
// P14 103729
Value f13405(double u_80940, double v_80941, double z_80942, Value e_80936, Value D9_80931) { Globals& G = *now_; 
return (truthy(e_80936) ? listed({Value(((num(get(G.TOWER3_3327, NM(83), SITE(120003))) - 0.02) - z_80942)), add(get(G.TOWER3_3327, NM(8), SITE(120004)), Value(v_80941)), Value((num(add(D9_80931, get(G.TOWER3_3327, NM(431), SITE(120005)))) - u_80940))}) : listed({add(({ Value t182519 = get(G.TOWER3_3327, NM(83), SITE(120006)); add(t182519, get(G.TOWER3_3327, NM(101), SITE(120007))); }), Value(u_80940)), add(get(G.TOWER3_3327, NM(8), SITE(120008)), Value(v_80941)), Value(((num(D9_80931) - 0.02) - z_80942))}));
}
// up 103849
Value w13411(const Call& c) { (void)c;      
return TX(2405);
}
// own5 105462
Value w13474(const Call& c) { (void)c;     Value l_81323 = restArgs(c, 0); 
return ({ const Value t183865 = l_81323; ({ const Value t183866[] = {Value(function(w13475, "", 1, {}, 2))}; invoke(t183865, NM(16), SITE(120755), t183866, uint32_t(1)); }); });
}
// function 106085
Value w13591(const Call& c) { (void)c;     Value i_81876 = c[0]; 
return Value((equal(get(i_81876, NM(56), SITE(121472)), TX(40)) || (equal(get(i_81876, NM(56), SITE(121473)), TX(41)) && ({ Value t184972 = get(i_81876, NM(106), SITE(121474)); !equal(t184972, ({ 0.0; undefined; })); }))));
}
// function 106152
Value w13607(const Call& c) { (void)c;   const Value pt_81859 = c.fn->held_()[0]; const Value q2_81987 = c.fn->held_()[1]; const Value o_81976 = c.fn->held_()[2]; const double R3_81977 = num(c.fn->held_()[3]);  Value e_81988 = c[0]; Value u_81989 = c[1]; 
return ({ const Value t185020[] = {q2_81987, add(({ const Value t185021[] = {q2_81987}; call(o_81976, undefined, t185021, uint32_t(1)); }), e_81988), add(Value(R3_81977), u_81989)}; call(pt_81859, undefined, t185020, uint32_t(3)); });
}
// lock 106178
Value w13610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_82009 = c[0]; Value q2_82010 = c[1]; 
const Value t185043 = k_82009; needObject(t185043); Value sc_82011 = get(t185043, NM(1146), SITE(121502)); Value L3_82012 = get(t185043, NM(171), SITE(121503)); Value F6_82013 = get(t185043, NM(283), SITE(121504)); Value pt_82014 = get(t185043, NM(3137), SITE(121505)); Value band5_82015 = get(t185043, NM(568), SITE(121506)); Value across2_82016 = get(t185043, NM(116), SITE(121507)); Value line8_82017 = get(t185043, NM(48), SITE(121508)); Value fine_82018 = get(t185043, NM(832), SITE(121509)); Value out10_82019 = get(t185043, NM(924), SITE(121510)); Value S03_82020 = get(t185043, NM(3138), SITE(121511)); Value S110_82021 = get(t185043, NM(3139), SITE(121512)); double a2_82022 = Jmax(num(get(q2_82010, NM(95), SITE(121513))), num(S03_82020)); double b_82023 = Jmin(num(get(q2_82010, NM(96), SITE(121514))), num(S110_82021)); double H6_82024 = 6.2; Value l_82025 = ({ const Value t185044[] = {Value(a2_82022), Value(b_82023), Value((truthy(fine_82018) ? 12.0 : 36.0))}; call(line8_82017, undefined, t185044, uint32_t(3)); }); bool glass3_82026 = equal(get(q2_82010, NM(56), SITE(121515)), TX(1410)); double l0_82027 = (-8.2); Value r0_82028 = Value(function(w13611, "r0", 1, {}, 2)); Value at14_82029 = Value(function(w13612, "at14", 3, {pt_82014}, 2));
if ((b_82023 <= a2_82022)) {
return undefined;
}
(void)({ const Value t185045[] = {l_82025, Value(l0_82027), Value(H6_82024), r0_82028, Value(H6_82024), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_82015, undefined, t185045, uint32_t(7)); });
(void)({ const Value t185046[] = {l_82025, Value(function(w13613, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_82015, undefined, t185046, uint32_t(7)); });
(void)({ const Value t185047[] = {l_82025, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_82015, undefined, t185047, uint32_t(7)); });
(void)({ const Value t185048[] = {l_82025, Value((-6.3)), Value(0.22), Value(l0_82027), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_82015, undefined, t185048, uint32_t(7)); });
(void)({ const Value t185049[] = {l_82025, Value(function(w13614, "", 1, {}, 2)), Value(0.02), Value(function(w13615, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_82015, undefined, t185049, uint32_t(7)); });
(void)({ const Value t185050[] = {l_82025, Value(function(w13616, "", 1, {}, 2)), Value(0.0), Value(function(w13617, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_82015, undefined, t185050, uint32_t(7)); });
(void)({ const Value t185051[] = {l_82025, Value(function(w13618, "", 1, {}, 2)), Value(0.2), r0_82028, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_82015, undefined, t185051, uint32_t(7)); });
if (truthy(fine_82018)) {
{
Value G16_82040 = get(q2_82010, NM(1585), SITE(121516));
{ double i_82041 = 0.0;
for (; ({ double t185053 = (i_82041 + 1.0); less(Value(t185053), lengthOf(G16_82040, SITE(121517)), 0); }); (i_82041 = (i_82041 + 1.0))) {
{
double x_82042 = Jmax(a2_82022, num(add(element(G16_82040, i_82041), Value(1.1)))); double y_82043 = Jmin(b_82023, (num(element(G16_82040, (i_82041 + 1.0))) - 1.1));
if (((y_82043 - x_82042) > 0.5)) {
for (Walk t185054(listed({Value(1.02), Value(1.47)})); t185054.next();) { Value h4_82044 = t185054.now();
(void)({ const Value t185055[] = {({ const Value t185056[] = {Value(x_82042), Value(y_82043), Value(12.0)}; call(line8_82017, undefined, t185056, uint32_t(3)); }), Value((-6.4)), h4_82044, Value((-6.4)), add(h4_82044, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_82015, undefined, t185055, uint32_t(7)); });
}
}
}
} }
{ Box* s2_82045 = box(Value((std::ceil((a2_82022 / 2.4)) * 2.4)));
for (bool t185057 = false;; t185057 = true) { if (t185057) { s2_82045 = box(s2_82045->v); (void)(s2_82045->v = add(s2_82045->v, Value(2.4)));
 } if (!less(s2_82045->v, Value(b_82023), 0)) break;
if (((({ Value t185058 = s2_82045->v; less(t185058, element(G16_82040, 0.0), 1); }) && ({ Value t185061 = s2_82045->v; less(t185061, ({ const Value t185059 = G16_82040; ({ const Value t185060[] = {Value((-1.0))}; invoke(t185059, NM(53), SITE(121518), t185060, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t185062 = G16_82040; ({ const Value t185063[] = {Value(function(w13619, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82045), 0)}, 2))}; invoke(t185062, NM(55), SITE(121519), t185063, uint32_t(1)); }); })))) {
(void)({ const Value t185064 = sc_82011; ({ const Value t185065[] = {L3_82012, ({ const Value t185066[] = {s2_82045->v}; call(F6_82013, undefined, t185066, uint32_t(1)); }), at14_82029, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t185064, NM(882), SITE(121520), t185065, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_82026) {
{
(void)({ const Value t185067[] = {l_82025, Value((l0_82027 - 0.06)), Value(0.0), Value((l0_82027 - 0.06)), Value(H6_82024), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_82015, undefined, t185067, uint32_t(7)); });
(void)({ const Value t185068[] = {l_82025, Value(function(w13620, "", 1, {r0_82028}, 2)), Value(0.0), Value(function(w13621, "", 1, {r0_82028}, 2)), Value(H6_82024), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_82015, undefined, t185068, uint32_t(7)); });
for (Walk t185069(listed({get(q2_82010, NM(95), SITE(121521)), get(q2_82010, NM(96), SITE(121522))})); t185069.next();) { Value s2_82049 = t185069.now();
if ((less(s2_82049, S03_82020, 3) && less(s2_82049, S110_82021, 0))) {
{
Value f3_82050 = ({ const Value t185070[] = {s2_82049}; call(F6_82013, undefined, t185070, uint32_t(1)); }); Value c2_82051 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t185071[] = {s2_82049, Value((-8.7)), add(f13611(f3_82050), Value(0.5)), Value(6.04), Value(7.2), c2_82051, Value(18.0)}; call(across2_82016, undefined, t185071, uint32_t(7)); });
(void)({ const Value t185072[] = {s2_82049, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_82051, Value(18.0)}; call(across2_82016, undefined, t185072, uint32_t(7)); });
(void)({ const Value t185073[] = {s2_82049, Value((num(f13611(f3_82050)) - 0.04)), add(f13611(f3_82050), Value(0.5)), Value((-0.1)), Value(6.1), c2_82051, Value(18.0)}; call(across2_82016, undefined, t185073, uint32_t(7)); });
(void)({ const Value t185074 = _Moon_81550->v; ({ const Value t185075[] = {({ const Value t185076 = _Moon_81550->v; ({ const Value t185077[] = {f3_82050}; invoke(t185076, NM(3141), SITE(121523), t185077, uint32_t(1)); }); }), Value(7.2), Value(function(w13622, "", 4, {L3_82012, pt_82014, f3_82050, c2_82051}, 2))}; invoke(t185074, NM(3144), SITE(121524), t185075, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W8_82056 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_82057 = (-8.55); Value ro_82058 = Value(function(w13623, "ro", 1, {}, 2)); double roof4_82059 = 7.7;
for (Walk t185078(listed({Value(lo_82057), ro_82058})); t185078.next();) { Value o_82061 = t185078.now();
{
(void)({ const Value t185079[] = {l_82025, o_82061, Value((H6_82024 - 0.1)), o_82061, Value(roof4_82059), W8_82056, Value(3.0)}; call(band5_82015, undefined, t185079, uint32_t(7)); });
(void)({ const Value t185080[] = {l_82025, o_82061, Value((-1.6)), o_82061, Value(1.75), ({ const Value t185081[] = {W8_82056, Value(0.84)}; call(G.dim7_3384, undefined, t185081, uint32_t(2)); }), Value(3.0)}; call(band5_82015, undefined, t185080, uint32_t(7)); });
for (Walk t185082(f3299(q2_82010)); t185082.next();) { Value e_82062 = t185082.now();
{
if ((less(get(e_82062, NM(83), SITE(121525)), S03_82020, 0) || less(get(e_82062, NM(83), SITE(121526)), S110_82021, 3))) {
continue;
}
double x_82063 = ({ Value t185083 = get(e_82062, NM(83), SITE(121527)); (num(t185083) - (num(get(e_82062, NM(770), SITE(121528))) / 2.0)); });
for (Walk t185084((equal(get(e_82062, NM(135), SITE(121529)), TX(166)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_82024)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_82024)})}))); t185084.next();) { const Value t185085 = listOf(t185084.now()); Value v0_82066 = element(t185085, 0.0); Value v1_82067 = element(t185085, 1.0); Value y02_82068 = element(t185085, 2.0); Value y12_82069 = element(t185085, 3.0);
(void)({ const Value t185086[] = {listed({Value(f13624(v0_82066, x_82063, e_82062)), Value(f13624(v1_82067, x_82063, e_82062))}), o_82061, y02_82068, o_82061, y12_82069, W8_82056, Value(3.0)}; call(band5_82015, undefined, t185086, uint32_t(7)); });
}
if (truthy(({ const bool t185087 = equal(get(e_82062, NM(135), SITE(121530)), TX(166)); !t185087 ? Value(t185087) : fine_82018; }))) {
for (Walk t185088(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t185088.next();) { const Value t185089 = listOf(t185088.now()); Value v_82070 = element(t185089, 0.0); Value i_82071 = element(t185089, 1.0);
{
Value f3_82072 = ({ const Value t185090[] = {Value(f13624(v_82070, x_82063, e_82062))}; call(F6_82013, undefined, t185090, uint32_t(1)); }); Value z_82073 = (equal(Value(kindOf(o_82061)), TX(111)) ? ({ const Value t185091[] = {f3_82072}; call(o_82061, undefined, t185091, uint32_t(1)); }) : o_82061); double n3_82074 = (less(z_82073, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_82071; undefined; });
(void)({ const Value t185092 = L3_82012; ({ const Value t185093[] = {({ const Value t185094[] = {f3_82072, z_82073, Value(1.75)}; call(pt_82014, undefined, t185094, uint32_t(3)); }), ({ const Value t185095[] = {f3_82072, add(z_82073, Value(n3_82074)), Value(1.75)}; call(pt_82014, undefined, t185095, uint32_t(3)); }), ({ const Value t185096[] = {f3_82072, add(z_82073, Value(n3_82074)), Value(4.75)}; call(pt_82014, undefined, t185096, uint32_t(3)); }), ({ const Value t185097[] = {f3_82072, z_82073, Value(4.75)}; call(pt_82014, undefined, t185097, uint32_t(3)); }), ({ const Value t185098[] = {W8_82056, Value(0.6)}; call(G.dim7_3384, undefined, t185098, uint32_t(2)); }), Value(3.0)}; invoke(t185092, NM(1626), SITE(121531), t185093, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t185099[] = {l_82025, Value(lo_82057), Value(roof4_82059), ro_82058, Value(roof4_82059), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_82015, undefined, t185099, uint32_t(7)); });
for (Walk t185100(listed({get(q2_82010, NM(95), SITE(121532)), get(q2_82010, NM(96), SITE(121533))})); t185100.next();) { Value s2_82075 = t185100.now();
if ((less(s2_82075, S03_82020, 3) && less(s2_82075, S110_82021, 0))) {
{
Value f3_82076 = ({ const Value t185101[] = {s2_82075}; call(F6_82013, undefined, t185101, uint32_t(1)); });
(void)({ const Value t185102[] = {s2_82075, Value(lo_82057), f13623(f3_82076), Value(H6_82024), Value(roof4_82059), W8_82056, Value(3.0)}; call(across2_82016, undefined, t185102, uint32_t(7)); });
(void)({ const Value t185103[] = {s2_82075, Value(lo_82057), Value(l0_82027), Value((-1.0)), Value(H6_82024), W8_82056, Value(3.0)}; call(across2_82016, undefined, t185103, uint32_t(7)); });
(void)({ const Value t185104[] = {s2_82075, f13611(f3_82076), f13623(f3_82076), Value((-1.0)), Value(H6_82024), W8_82056, Value(3.0)}; call(across2_82016, undefined, t185104, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t185105 = get(q2_82010, NM(1585), SITE(121534)); ({ const Value t185106[] = {Value(function(w13625, "", 2, {S03_82020, S110_82021, F6_82013, r0_82028, L3_82012, pt_82014, Value(l0_82027), Value(H6_82024), fine_82018, sc_82011, at14_82029, Value(glass3_82026), q2_82010}, 2))}; invoke(t185105, NM(21), SITE(121535), t185106, uint32_t(1)); }); });
return undefined;
}
// function 106436
Value w13679(const Call& c) { (void)c;   const Value h4_82372 = c.fn->held_()[0];  Value s2_82393 = c[0]; 
return Value((less(s2_82393, add(get(h4_82372, NM(95), SITE(121818)), Value(24.0)), 1) && less(s2_82393, Value((num(get(h4_82372, NM(96), SITE(121819))) - 24.0)), 0)));
}
// function 106470
Value w13705(const Call& c) { (void)c;   const Value o_82444 = c.fn->held_()[0]; const Value e_82452 = c.fn->held_()[1];  Value f3_82456 = c[0]; 
return ({ Value t185628 = ({ const Value t185627[] = {f3_82456}; call(o_82444, undefined, t185627, uint32_t(1)); }); add(t185628, Value((num(e_82452) * 0.84))); });
}
// repaint 106752
Value w13758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186005 = self; ({ const Value t186006[] = {({ const Value t186007 = get(self, NM(1637), SITE(122233)); invoke(t186007, NM(202), SITE(122234), nullptr, uint32_t(0)); })}; invoke(t186005, NM(448), SITE(122235), t186006, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1637), SITE(122236)), SITE(122237)))) {
(void)({ const Value t186008 = get(get(self, NM(1302), SITE(122238)), NM(312), SITE(122239)); ({ const Value t186009[] = {get(self, NM(122), SITE(122240))}; invoke(t186008, NM(3091), SITE(122241), t186009, uint32_t(1)); }); });
}
return undefined;
}
// v 106890
double f13773(Value h4_82822, Value d_82800, Value NH2_82791) { 
return (num(({ Value t186192 = get(d_82800, NM(8), SITE(122413)); add(t186192, Value(({ double t186191 = (num(element(get(d_82800, NM(82), SITE(122414)), 3.0)) - num(h4_82822)); (t186191 * num(get(d_82800, NM(554), SITE(122415)))); }))); })) / num(NH2_82791));
}
// constructor 106913
Value w13776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_82839 = c[0]; Value id_82840 = c[1]; Value q2_82841 = c[2]; 
(void)({ const Value t186200[] = {M7_82839, id_82840, q2_82841}; superCall(self, c.fn, t186200, uint32_t(3), fresh); });
(void)({ const double t186201 = (G.SHEET_3382 / 2.0); set(self, NM(3148), Value(t186201), SITE(122421)); t186201; });
return self;
}
// feet 108362
Value w13854(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_6643;
}
// stride 109220
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value k_83313 = c[0]; 
return ({ const Value t187179 = element(made(SHAPE(1997), {Value(1.2), Value(1.3), Value(1.45)}), k_83313); truthy(t187179) ? t187179 : ({ const Value t187178 = ({ const Value t187177[] = {(equal(k_83313, TX(1038)) ? TX(1028) : k_83313), Value(false)}; call(G.STRIDE_905, undefined, t187177, uint32_t(2)); }); truthy(t187178) ? t187178 : Value(1.4); }); });
}
// boards9 109640
Value w13910(const Call& c) { (void)c;     Value m3_83317 = c[0]; Value a2_83318 = c[1]; Value b_83319 = c[2]; 
Value l_83320 = Value(array());
{ double X_83321 = 100.0;
for (; ({ double t187182 = X_83321; (t187182 < (num(get(m3_83317, NM(1704), SITE(123100))) - 20.0)); }); (void)(X_83321 = (X_83321 + 100.0))) {
(void)({ const Value t187183 = l_83320; ({ const Value t187184[] = {listed({Value(X_83321), add(Value(X_83321), TX(1759)), Value(0.0)})}; invoke(t187183, NM(2), SITE(123101), t187184, uint32_t(1)); }); });
} }
for (Walk t187185(listed({Value(100.0), Value(50.0)})); t187185.next();) { Value q2_83322 = t187185.now();
if (({ double t187186 = (num(get(m3_83317, NM(75), SITE(123102))) - num(q2_83322)); less(Value(t187186), add(get(m3_83317, NM(1704), SITE(123103)), Value(20.0)), 1); })) {
(void)({ const Value t187187 = l_83320; ({ const Value t187188[] = {listed({Value((num(get(m3_83317, NM(75), SITE(123104))) - num(q2_83322))), add(q2_83322, TX(1759)), Value(1.0)})}; invoke(t187187, NM(2), SITE(123105), t187188, uint32_t(1)); }); });
}
}
return ({ const Value t187189 = l_83320; ({ const Value t187190[] = {Value(function(w13911, "", 1, {m3_83317, a2_83318, b_83319}, 2))}; invoke(t187189, NM(52), SITE(123106), t187190, uint32_t(1)); }); });
}
// right 110536
Value w13958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83463 = c[0]; Value z_83464 = c[1]; 
Value h4_83465 = ({ const Value t187533 = self; ({ const Value t187534[] = {X_83463, z_83464}; invoke(t187533, NM(3176), SITE(123415), t187534, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123417)), NM(92), SITE(123418))) ? ({ const Value t187535 = self; ({ const Value t187536[] = {X_83463, Value((num(z_83464) - 45.0)), h4_83465}; invoke(t187535, NM(3173), SITE(123416), t187536, uint32_t(3)); }); }) : h4_83465);
}
// function 111146
Value w14083(const Call& c) { (void)c;   Box* X_84095 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84097 = c[0]; 
return Value((({ Value t188824 = X_84095->v; less(t188824, Value((num(get(i_84097, NM(77), SITE(124586))) - 5.0)), 1); }) && ({ Value t188825 = X_84095->v; less(t188825, add(get(i_84097, NM(75), SITE(124587)), Value(5.0)), 0); })));
}
// u 111960
Value f14207(double m3_84931, Value c2_84919) { Globals& G = *now_; 
return ({ const Value t190439[] = {Value(({ double t190441 = (m3_84931 - num(get(c2_84919, NM(222), SITE(126340)))); (t190441 / ({ Value t190440 = get(c2_84919, NM(223), SITE(126341)); (num(t190440) - num(get(c2_84919, NM(222), SITE(126342)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t190439, uint32_t(3)); });
}
// hi 112478
double f14253(Value e_85219) { 
return ({ Value t191302 = get(e_85219, NM(612), SITE(127273)); (num(t191302) / num(get(e_85219, NM(200), SITE(127274)))); });
}
// r 112522
double f14259(double k_85244, Value e_85236) { 
double x_85245 = (std::sin(((num(get(e_85236, NM(115), SITE(127288))) * 12.9898) + (k_85244 * 78.233))) * 43758.5453);
return (x_85245 - std::floor(x_85245));
}
// plate 112688
Value w14291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85368 = c[0]; Value y_85369 = c[1]; Value w_85370 = c[2]; Value h4_85371 = c[3]; 
Value d_85372 = glue({TX(1643), Value((num(x_85368) - (num(w_85370) / 2.0))), TX(1), Value((num(y_85369) - (num(h4_85371) / 2.0))), TX(2506), w_85370, TX(2507), h4_85371, TX(2506), Value((-num(w_85370))), TX(2503)});
(void)({ const Value t191566 = self; ({ const Value t191567[] = {d_85372, TX(2414)}; invoke(t191566, NM(181), SITE(127457), t191567, uint32_t(2)); }); });
(void)({ const Value t191568 = self; ({ const Value t191569[] = {d_85372, Value(0.5), TX(1424), Value(0.7)}; invoke(t191568, NM(183), SITE(127458), t191569, uint32_t(4)); }); });
return undefined;
}
// sheet5 112949
Value w14298(const Call& c) { (void)c;     Value w_85395 = c[0]; Value h4_85396 = c[1]; 
Value k_85397 = ({ const Value t191597 = global(NM(5), SITE(127465)); ({ const Value t191598[] = {TX(18)}; invoke(t191597, NM(39), SITE(127466), t191598, uint32_t(1)); }); });
(void)({ const Value t191599 = w_85395; set(k_85397, NM(27), t191599, SITE(127467)); t191599; });
(void)({ const Value t191600 = h4_85396; set(k_85397, NM(40), t191600, SITE(127468)); t191600; });
return ({ const Value t191601 = k_85397; ({ const Value t191602[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191601, NM(41), SITE(127469), t191602, uint32_t(2)); }); });
}
// over 114612
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85619 = c[0]; 
(void)({ Arr* t192257 = array(5); t192257->push(P14_85619); t192257->push(Value(56.0)); t192257->push(Value(151.0)); t192257->push(Value(160.0)); spread(t192257, get(G.LTS_3665, NM(2988), SITE(127670))); const Value t192257r = call(G.beam_3662, undefined, t192257->a, uint32_t(t192257->n)); keep(t192257); t192257r; });
return undefined;
}
// first 115056
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85718 = c[0]; 
(void)({ const Value t192693 = P14_85718; ({ const Value t192694[] = {({ const Value t192695[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3630, undefined, t192695, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t192693, NM(181), SITE(127788), t192694, uint32_t(2)); }); });
(void)({ const Value t192696 = P14_85718; ({ const Value t192697[] = {({ const Value t192698[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3630, undefined, t192698, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t192696, NM(236), SITE(127789), t192697, uint32_t(4)); }); });
(void)({ const Value t192699 = P14_85718; ({ const Value t192700[] = {({ const Value t192701[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3630, undefined, t192701, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192699, NM(183), SITE(127790), t192700, uint32_t(4)); }); });
return undefined;
}
// vanback 117150
Value w14567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86080 = c[0]; 
(void)({ const Value t194889 = P14_86080; ({ const Value t194890[] = {({ const Value t194891[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3628, undefined, t194891, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194889, NM(181), SITE(128425), t194890, uint32_t(3)); }); });
(void)({ const Value t194892 = P14_86080; ({ const Value t194893[] = {({ const Value t194894[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3628, undefined, t194894, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t194892, NM(181), SITE(128426), t194893, uint32_t(3)); }); });
(void)({ const Value t194895[] = {P14_86080, ({ const Value t194896[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t194896, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_3671, undefined, t194895, uint32_t(5)); });
(void)({ const Value t194897[] = {P14_86080, ({ const Value t194898[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3630, undefined, t194898, uint32_t(5)); }), Value(function(w14568, "", 0, {P14_86080}, 2))}; call(G.inside9_3635, undefined, t194897, uint32_t(3)); });
(void)({ const Value t194899 = P14_86080; ({ const Value t194900[] = {({ const Value t194901[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3628, undefined, t194901, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194899, NM(183), SITE(128427), t194900, uint32_t(4)); }); });
Value d_86081 = ({ const Value t194902[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3630, undefined, t194902, uint32_t(5)); });
(void)({ const Value t194903 = P14_86080; ({ const Value t194904[] = {d_86081, TX(1416), Value(0.5)}; invoke(t194903, NM(181), SITE(128428), t194904, uint32_t(3)); }); });
(void)({ const Value t194905 = P14_86080; ({ const Value t194906[] = {d_86081, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194905, NM(236), SITE(128429), t194906, uint32_t(4)); }); });
(void)({ const Value t194907 = P14_86080; ({ const Value t194908[] = {d_86081, Value(0.5), TX(2505), Value(0.6)}; invoke(t194907, NM(183), SITE(128430), t194908, uint32_t(4)); }); });
(void)({ const Value t194909[] = {P14_86080, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8961), Value(false), Value(2.4)}; call(G.lam_6673, undefined, t194909, uint32_t(5)); });
(void)({ const Value t194910 = P14_86080; ({ const Value t194911[] = {({ const Value t194912[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3627, undefined, t194912, uint32_t(3)); }), TX(45)}; invoke(t194910, NM(96), SITE(128431), t194911, uint32_t(2)); }); });
(void)({ const Value t194913[] = {P14_86080, Value(67.0)}; call(G.plate4_6677, undefined, t194913, uint32_t(2)); });
(void)({ const Value t194914 = P14_86080; ({ const Value t194915[] = {TX(1421), ({ const Value t194916[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3628, undefined, t194916, uint32_t(5)); })}; invoke(t194914, NM(257), SITE(128432), t194915, uint32_t(2)); }); });
(void)({ const Value t194917[] = {P14_86080, Value(98.0), Value(238.0)}; call(G.tops_3707, undefined, t194917, uint32_t(3)); });
(void)({ const Value t194918 = P14_86080; ({ const Value t194919[] = {TX(9022), Value(3.0), TX(1575), Value(1.0)}; invoke(t194918, NM(1805), SITE(128433), t194919, uint32_t(4)); }); });
(void)({ const Value t194920 = P14_86080; ({ const Value t194921[] = {TX(9023), Value(0.7), TX(1424), Value(0.5)}; invoke(t194920, NM(1805), SITE(128434), t194921, uint32_t(4)); }); });
return undefined;
}
// first 117261
Value w14576(const Call& c) { (void)c;     Value P14_86103 = c[0]; 
(void)f4611(P14_86103);
return undefined;
}
// head4 117598
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86182 = c[0]; Value y_86183 = c[1]; Value front6_86184 = c[2]; Value skin3_86185 = c[3]; Value top2_86186 = c[4]; Value brim_86187 = c[5]; 
(void)({ const Value t195451 = P14_86182; ({ const Value t195452[] = {({ const Value t195453[] = {Value((-5.0)), Value((num(y_86183) - 17.0)), Value(5.0), Value((num(y_86183) - 7.0)), Value(2.0)}; call(G.bx_3628, undefined, t195453, uint32_t(5)); }), skin3_86185}; invoke(t195451, NM(181), SITE(128605), t195452, uint32_t(2)); }); });
(void)({ const Value t195454 = P14_86182; ({ const Value t195455[] = {({ const Value t195456[] = {Value(0.0), y_86183, Value(8.2), Value(10.6)}; call(G.ov_3629, undefined, t195456, uint32_t(4)); }), (truthy(front6_86184) ? skin3_86185 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t195454, NM(181), SITE(128606), t195455, uint32_t(2)); }); });
if (truthy(front6_86184)) {
(void)({ const Value t195457 = P14_86182; ({ const Value t195458[] = {({ const Value t195459[] = {Value(0.0), y_86183, Value(8.2), Value(10.6)}; call(G.ov_3629, undefined, t195459, uint32_t(4)); }), Value((num(y_86183) - 11.0)), add(y_86183, Value(11.0)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t195457, NM(236), SITE(128607), t195458, uint32_t(4)); }); });
}
Value d_86188 = glue({TX(9051), Value((num(y_86183) - (truthy(front6_86184) ? (-2.0) : 3.0))), TX(9052), add(y_86183, Value(15.0)), TX(9053), add(y_86183, Value(15.0)), TX(9054), Value((num(y_86183) - (truthy(front6_86184) ? (-2.0) : 3.0))), TX(2528), add(y_86183, Value((truthy(front6_86184) ? 4.0 : (-4.4)))), TX(9055), Value((num(y_86183) - (truthy(front6_86184) ? (-2.0) : 3.0))), TX(2503)});
(void)({ const Value t195460 = P14_86182; ({ const Value t195461[] = {d_86188, top2_86186}; invoke(t195460, NM(181), SITE(128608), t195461, uint32_t(2)); }); });
(void)({ const Value t195462 = P14_86182; ({ const Value t195463[] = {d_86188, Value((num(y_86183) - 4.0)), add(y_86183, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t195462, NM(236), SITE(128609), t195463, uint32_t(4)); }); });
(void)({ const Value t195464 = P14_86182; ({ const Value t195465[] = {d_86188, Value(0.4), TX(1424), Value(0.6)}; invoke(t195464, NM(183), SITE(128610), t195465, uint32_t(4)); }); });
if (truthy(brim_86187)) {
(void)({ const Value t195466 = P14_86182; ({ const Value t195467[] = {({ const Value t195468[] = {Value(0.0), add(y_86183, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3629, undefined, t195468, uint32_t(4)); }), top2_86186}; invoke(t195466, NM(181), SITE(128611), t195467, uint32_t(2)); }); });
}
return undefined;
}
// back 118230
Value w14635(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86288 = c[0]; 
(void)f4615(P14_86288, undefined);
(void)({ const Value t196329[] = {P14_86288, TX(46), ({ const Value t196330[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3628, undefined, t196330, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196329, uint32_t(3)); });
(void)({ const Value t196331[] = {P14_86288, TX(1857), ({ const Value t196332[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t196332, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196331, uint32_t(3)); });
(void)({ const Value t196333 = P14_86288; ({ const Value t196334[] = {TX(1421), ({ const Value t196335[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3628, undefined, t196335, uint32_t(5)); })}; invoke(t196333, NM(257), SITE(128916), t196334, uint32_t(2)); }); });
return undefined;
}
// rear 119320
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86522 = c[0]; 
Value B12_86523 = ({ const Value t197818[] = {G.S62_3766, TX(9342)}; call(G.hull4_3759, undefined, t197818, uint32_t(2)); });
(void)({ const Value t197819 = P14_86522; ({ const Value t197820[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t197819, NM(539), SITE(129385), t197820, uint32_t(3)); }); });
(void)({ const Value t197821 = P14_86522; ({ const Value t197822[] = {({ const Value t197823[] = {TX(9343)}; call(G.m_3758, undefined, t197823, uint32_t(1)); }), TX(1424)}; invoke(t197821, NM(181), SITE(129386), t197822, uint32_t(2)); }); });
(void)({ const Value t197824 = P14_86522; ({ const Value t197825[] = {B12_86523}; invoke(t197824, NM(181), SITE(129387), t197825, uint32_t(1)); }); });
(void)({ const Value t197826[] = {P14_86522, B12_86523, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3762, undefined, t197826, uint32_t(6)); });
if (!truthy(get(get(P14_86522, NM(112), SITE(129388)), NM(978), SITE(129389)))) {
(void)({ const Value t197827 = P14_86522; ({ const Value t197828[] = {({ const Value t197829[] = {TX(9344)}; call(G.s_3757, undefined, t197829, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t197827, NM(1806), SITE(129390), t197828, uint32_t(4)); }); });
}
Value G16_86524 = ({ const Value t197830[] = {TX(9345)}; call(G.m_3758, undefined, t197830, uint32_t(1)); });
(void)({ const Value t197831 = P14_86522; ({ const Value t197832[] = {G16_86524, TX(1424)}; invoke(t197831, NM(181), SITE(129391), t197832, uint32_t(2)); }); });
(void)({ const Value t197833 = P14_86522; ({ const Value t197834[] = {({ const Value t197835[] = {TX(9346)}; call(G.m_3758, undefined, t197835, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197833, NM(236), SITE(129392), t197834, uint32_t(4)); }); });
(void)({ const Value t197836 = P14_86522; ({ const Value t197837[] = {G16_86524, Value(0.4), TX(2505), Value(0.6)}; invoke(t197836, NM(183), SITE(129393), t197837, uint32_t(4)); }); });
(void)({ const Value t197838 = P14_86522; ({ const Value t197839[] = {({ const Value t197840[] = {TX(9347)}; call(G.s_3757, undefined, t197840, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197838, NM(183), SITE(129394), t197839, uint32_t(4)); }); });
(void)({ const Value t197841 = P14_86522; ({ const Value t197842[] = {({ const Value t197843[] = {TX(9348)}; call(G.s_3757, undefined, t197843, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.22)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197841, NM(1806), SITE(129395), t197842, uint32_t(4)); }); });
(void)({ const Value t197844 = P14_86522; ({ const Value t197845[] = {({ const Value t197846[] = {TX(9349)}; call(G.s_3757, undefined, t197846, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197844, NM(1805), SITE(129396), t197845, uint32_t(4)); }); });
(void)({ const Value t197847 = P14_86522; ({ const Value t197848[] = {({ const Value t197849[] = {TX(9350)}; call(G.m_3758, undefined, t197849, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.28)}), listed({Value(0.4), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197847, NM(236), SITE(129397), t197848, uint32_t(4)); }); });
(void)({ const Value t197850 = P14_86522; ({ const Value t197851[] = {({ const Value t197852[] = {TX(9351)}; call(G.m_3758, undefined, t197852, uint32_t(1)); }), TX(1416), Value(0.22)}; invoke(t197850, NM(181), SITE(129398), t197851, uint32_t(3)); }); });
(void)({ const Value t197853 = P14_86522; ({ const Value t197854[] = {({ const Value t197855[] = {TX(9351)}; call(G.m_3758, undefined, t197855, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197853, NM(183), SITE(129399), t197854, uint32_t(4)); }); });
(void)({ const Value t197856 = P14_86522; ({ const Value t197857[] = {({ const Value t197858[] = {TX(9352)}; call(G.m_3758, undefined, t197858, uint32_t(1)); }), TX(1424)}; invoke(t197856, NM(181), SITE(129400), t197857, uint32_t(2)); }); });
{ double i_86526 = 0.0;
for (; (i_86526 < 8.0); (i_86526 = (i_86526 + 1.0))) {
(void)({ const Value t197860 = P14_86522; ({ const Value t197861[] = {({ const Value t197862[] = {glue({TX(9353), Value((77.6 + (i_86526 * 1.34))), TX(2557), Value((78.8 + (i_86526 * 1.4))), TX(9354), Value((77.6 + (i_86526 * 1.34)))})}; call(G.s_3757, undefined, t197862, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197860, NM(183), SITE(129401), t197861, uint32_t(4)); }); });
} }
(void)({ const Value t197863 = P14_86522; ({ const Value t197864[] = {TX(1421), ({ const Value t197865[] = {TX(9355)}; call(G.m_3758, undefined, t197865, uint32_t(1)); }), TX(8814)}; invoke(t197863, NM(257), SITE(129402), t197864, uint32_t(3)); }); });
Value L3_86525 = ({ const Value t197866[] = {TX(9356)}; call(G.m_3758, undefined, t197866, uint32_t(1)); });
(void)({ const Value t197867 = P14_86522; ({ const Value t197868[] = {L3_86525, TX(1424)}; invoke(t197867, NM(181), SITE(129403), t197868, uint32_t(2)); }); });
(void)({ const Value t197869 = P14_86522; ({ const Value t197870[] = {TX(1857), ({ const Value t197871[] = {TX(9357)}; call(G.s_3757, undefined, t197871, uint32_t(1)); })}; invoke(t197869, NM(257), SITE(129404), t197870, uint32_t(2)); }); });
(void)({ const Value t197872 = P14_86522; ({ const Value t197873[] = {TX(46), ({ const Value t197874[] = {TX(9358)}; call(G.s_3757, undefined, t197874, uint32_t(1)); })}; invoke(t197872, NM(257), SITE(129405), t197873, uint32_t(2)); }); });
(void)({ const Value t197875 = P14_86522; ({ const Value t197876[] = {TX(160), ({ const Value t197877[] = {TX(9359)}; call(G.s_3757, undefined, t197877, uint32_t(1)); })}; invoke(t197875, NM(257), SITE(129406), t197876, uint32_t(2)); }); });
(void)({ const Value t197878 = P14_86522; ({ const Value t197879[] = {TX(9360), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197878, NM(181), SITE(129407), t197879, uint32_t(2)); }); });
(void)({ const Value t197880 = P14_86522; ({ const Value t197881[] = {TX(2524), ({ const Value t197882[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_3761, undefined, t197882, uint32_t(5)); })}; invoke(t197880, NM(257), SITE(129408), t197881, uint32_t(2)); }); });
(void)({ const Value t197883 = P14_86522; ({ const Value t197884[] = {L3_86525, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t197883, NM(236), SITE(129409), t197884, uint32_t(4)); }); });
{ double y_86527 = 55.4;
for (; (y_86527 < 63.0); (void)(y_86527 = (y_86527 + 0.95))) {
(void)({ const Value t197886 = P14_86522; ({ const Value t197887[] = {glue({TX(9361), Value(y_86527), TX(9362)}), Value(0.16), TX(1424), Value(0.32)}; invoke(t197886, NM(183), SITE(129410), t197887, uint32_t(4)); }); });
} }
(void)({ const Value t197888 = P14_86522; ({ const Value t197889[] = {TX(9363), Value(0.6), TX(1424), Value(0.9)}; invoke(t197888, NM(1805), SITE(129411), t197889, uint32_t(4)); }); });
(void)({ const Value t197890 = P14_86522; ({ const Value t197891[] = {L3_86525, Value(0.4), TX(2505), Value(0.7)}; invoke(t197890, NM(183), SITE(129412), t197891, uint32_t(4)); }); });
(void)({ const Value t197892 = P14_86522; ({ const Value t197893[] = {({ const Value t197894[] = {TX(9364)}; call(G.s_3757, undefined, t197894, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197892, NM(1805), SITE(129413), t197893, uint32_t(4)); }); });
(void)({ const Value t197895[] = {P14_86522, B12_86523, Value(45.0), Value(55.0), TX(1355), Value(0.42)}; call(G.band3_3763, undefined, t197895, uint32_t(6)); });
(void)({ const Value t197896 = P14_86522; ({ const Value t197897[] = {({ const Value t197898[] = {TX(9365)}; call(G.m_3758, undefined, t197898, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t197896, NM(236), SITE(129414), t197897, uint32_t(4)); }); });
(void)({ const Value t197899 = P14_86522; ({ const Value t197900[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t197899, NM(573), SITE(129415), t197900, uint32_t(4)); }); });
(void)({ const Value t197901 = P14_86522; ({ const Value t197902[] = {TX(9366), Value(0.35), TX(2505), Value(0.45)}; invoke(t197901, NM(183), SITE(129416), t197902, uint32_t(4)); }); });
(void)({ const Value t197903 = P14_86522; ({ const Value t197904[] = {({ const Value t197905[] = {TX(9367)}; call(G.s_3757, undefined, t197905, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197903, NM(1805), SITE(129417), t197904, uint32_t(4)); }); });
(void)({ const Value t197906 = P14_86522; ({ const Value t197907[] = {({ const Value t197908[] = {TX(9368)}; call(G.m_3758, undefined, t197908, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t197906, NM(236), SITE(129418), t197907, uint32_t(4)); }); });
(void)({ const Value t197909 = P14_86522; ({ const Value t197910[] = {({ const Value t197911[] = {TX(9369)}; call(G.s_3757, undefined, t197911, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197909, NM(96), SITE(129419), t197910, uint32_t(2)); }); });
(void)({ const Value t197912 = P14_86522; ({ const Value t197913[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t197912, NM(743), SITE(129420), t197913, uint32_t(4)); }); });
(void)({ const Value t197914 = P14_86522; ({ const Value t197915[] = {({ const Value t197916[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3760, undefined, t197916, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t197914, NM(1805), SITE(129421), t197915, uint32_t(4)); }); });
return undefined;
}
// t 121140
Value f14795(Value m3_87038, Value n3_87039, Value o_87040, Value c2_87041, Value q2_87028, Value p_87027, double l_87032) { 
return (truthy(c2_87041) ? listed({Value(({ Value t201554 = element(q2_87028, 0.0); (num(t201554) - num(element(p_87027, 0.0))); })), Value(({ Value t201555 = element(q2_87028, 1.0); (num(t201555) - num(element(p_87027, 1.0))); }))}) : listed({Value((({ double t201558 = ({ Value t201556 = element(o_87040, 0.0); (num(t201556) - num(element(m3_87038, 0.0))); }); (t201558 / ({ double t201557 = f14794(m3_87038, n3_87039); (t201557 + f14794(n3_87039, o_87040)); })); }) * l_87032)), Value((({ double t201561 = ({ Value t201559 = element(o_87040, 1.0); (num(t201559) - num(element(m3_87038, 1.0))); }); (t201561 / ({ double t201560 = f14794(m3_87038, n3_87039); (t201560 + f14794(n3_87039, o_87040)); })); }) * l_87032))}));
}
// dress6 121158
Value w14799(const Call& c) { (void)c;     Value P14_87058 = c[0]; Value col_87059 = c[1]; Value f3_87060 = c[2]; 
if (!truthy(col_87059)) {
return call(f3_87060, undefined, nullptr, uint32_t(0));
}
Value k_87061 = get(P14_87058, NM(135), SITE(130681));
(void)({ const Value t201580 = ({ Obj* t201579 = object(6); copyInto(t201579, k_87061); t201579->put(NM(6), col_87059); t201579->put(NM(127), f14800(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_87059)); t201579->put(NM(203), f14800(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_87059)); t201579->put(NM(271), f14800(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_87059)); t201579->put(NM(239), f14800(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_87059)); Value{t201579}; }); set(P14_87058, NM(135), t201580, SITE(130682)); t201580; });
(void)call(f3_87060, undefined, nullptr, uint32_t(0));
(void)({ const Value t201581 = k_87061; set(P14_87058, NM(135), t201581, SITE(130683)); t201581; });
return undefined;
}
// dash 122998
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87441 = c[0]; 
(void)({ const Value t205428 = P14_87441; ({ const Value t205429[] = {({ const Value t205430[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3787, undefined, t205430, uint32_t(5)); }), TX(1423)}; invoke(t205428, NM(96), SITE(131966), t205429, uint32_t(2)); }); });
(void)({ const Value t205431 = P14_87441; ({ const Value t205432[] = {({ const Value t205433[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3787, undefined, t205433, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205431, NM(1806), SITE(131967), t205432, uint32_t(4)); }); });
Value t_87442 = ({ const Value t205434[] = {TX(10781)}; call(G.half2_3782, undefined, t205434, uint32_t(1)); });
(void)({ const Value t205435 = P14_87441; ({ const Value t205436[] = {t_87442}; invoke(t205435, NM(181), SITE(131968), t205436, uint32_t(1)); }); });
(void)({ const Value t205437 = P14_87441; ({ const Value t205438[] = {t_87442, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205437, NM(236), SITE(131969), t205438, uint32_t(4)); }); });
(void)({ const Value t205439 = P14_87441; ({ const Value t205440[] = {t_87442, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.0)}), listed({Value(0.33), TX(1355), Value(0.35)}), listed({Value(0.42), TX(1766), Value(0.0)}), listed({Value(0.58), TX(1766), Value(0.0)}), listed({Value(0.67), TX(1355), Value(0.35)}), listed({Value(0.76), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t205439, NM(1804), SITE(131970), t205440, uint32_t(4)); }); });
(void)({ const Value t205441 = P14_87441; ({ const Value t205442[] = {t_87442, Value(0.5), TX(2505), Value(0.8)}; invoke(t205441, NM(183), SITE(131971), t205442, uint32_t(4)); }); });
Value c2_87443 = ({ const Value t205443[] = {TX(10782)}; call(G.half2_3782, undefined, t205443, uint32_t(1)); });
(void)({ const Value t205444 = P14_87441; ({ const Value t205445[] = {c2_87443, TX(1423)}; invoke(t205444, NM(181), SITE(131972), t205445, uint32_t(2)); }); });
(void)({ const Value t205446 = P14_87441; ({ const Value t205447[] = {c2_87443, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1423)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205446, NM(236), SITE(131973), t205447, uint32_t(4)); }); });
(void)({ const Value t205448 = P14_87441; ({ const Value t205449[] = {c2_87443, Value(0.45), TX(1424), Value(0.6)}; invoke(t205448, NM(183), SITE(131974), t205449, uint32_t(4)); }); });
(void)({ const Value t205450 = P14_87441; ({ const Value t205451[] = {({ const Value t205452[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3786, undefined, t205452, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t205450, NM(181), SITE(131975), t205451, uint32_t(2)); }); });
(void)({ const Value t205453 = P14_87441; ({ const Value t205454[] = {({ const Value t205455[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3786, undefined, t205455, uint32_t(3)); }), TX(1424)}; invoke(t205453, NM(181), SITE(131976), t205454, uint32_t(2)); }); });
for (Walk t205456(listed({listed({Value((-8.9)), Value((-28.8)), TX(45)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(1426)})})); t205456.next();) { const Value t205457 = listOf(t205456.now()); Value x_87444 = element(t205457, 0.0); Value y_87445 = element(t205457, 1.0); Value q2_87446 = element(t205457, 2.0);
(void)({ const Value t205458 = P14_87441; ({ const Value t205459[] = {({ const Value t205460[] = {x_87444, y_87445, Value(0.9)}; call(G.ov2_3786, undefined, t205460, uint32_t(3)); }), q2_87446}; invoke(t205458, NM(181), SITE(131977), t205459, uint32_t(2)); }); });
}
return undefined;
}
// sec3 125074
Value w14964(const Call& c) { (void)c;     Value p_87954 = c[0]; 
return ({ const Value t208951 = p_87954; ({ const Value t208952[] = {Value(function(w14965, "", 1, {}, 2))}; invoke(t208951, NM(16), SITE(133322), t208952, uint32_t(1)); }); });
}
// bonnet 126212
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88242 = c[0]; 
for (Walk t210961(listed({Value((-1.0)), Value(1.0)})); t210961.next();) { Value s2_88244 = t210961.now();
{
Value d_88246 = glue({TX(1643), Value(f15019(9.0, s2_88244)), TX(11894), Value(f15019(12.0, s2_88244)), TX(11895), Value(f15019(18.0, s2_88244)), TX(11896), Value(f15019(24.0, s2_88244)), TX(11897), Value(f15019(31.0, s2_88244)), TX(11898), Value(f15019(36.0, s2_88244)), TX(11899), Value(f15019(38.0, s2_88244)), TX(11900), Value(f15019(10.0, s2_88244)), TX(11901)});
(void)({ const Value t210962 = P14_88242; ({ const Value t210963[] = {d_88246, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210962, NM(236), SITE(134095), t210963, uint32_t(4)); }); });
(void)({ const Value t210964 = P14_88242; ({ const Value t210965[] = {d_88246, Value(0.35), TX(2505), Value(0.6)}; invoke(t210964, NM(183), SITE(134096), t210965, uint32_t(4)); }); });
(void)({ const Value t210966 = P14_88242; ({ const Value t210967[] = {glue({TX(1643), Value(f15019(14.0, s2_88244)), TX(11902), Value(f15019(20.0, s2_88244)), TX(11903)}), Value(1.0), TX(2531), Value(1.0)}; invoke(t210966, NM(183), SITE(134097), t210967, uint32_t(4)); }); });
(void)({ const Value t210968 = P14_88242; ({ const Value t210969[] = {({ const Value t210970[] = {Value(f15019(20.4, s2_88244)), Value((-16.6)), Value(3.3)}; call(G.el_3868, undefined, t210970, uint32_t(3)); }), TX(2549)}; invoke(t210968, NM(181), SITE(134098), t210969, uint32_t(2)); }); });
(void)({ const Value t210971 = P14_88242; ({ const Value t210972[] = {({ const Value t210973[] = {Value(f15019(20.4, s2_88244)), Value((-16.6)), Value(3.3)}; call(G.el_3868, undefined, t210973, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210971, NM(236), SITE(134099), t210972, uint32_t(4)); }); });
(void)({ const Value t210974 = P14_88242; ({ const Value t210975[] = {({ const Value t210976[] = {Value(f15019(20.4, s2_88244)), Value((-16.6)), Value(3.3)}; call(G.el_3868, undefined, t210976, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t210974, NM(183), SITE(134100), t210975, uint32_t(4)); }); });
}
}
Value b_88243 = TX(11904);
(void)({ const Value t210977 = P14_88242; ({ const Value t210978[] = {b_88243, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210977, NM(236), SITE(134101), t210978, uint32_t(4)); }); });
(void)({ const Value t210979 = P14_88242; ({ const Value t210980[] = {b_88243, Value(0.4), TX(2505), Value(0.6)}; invoke(t210979, NM(183), SITE(134102), t210980, uint32_t(4)); }); });
for (Walk t210981(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t210981.next();) { const Value t210982 = listOf(t210981.now()); Value x02_88248 = element(t210982, 0.0); Value x12_88249 = element(t210982, 1.0);
(void)({ const Value t210983 = P14_88242; ({ const Value t210984[] = {glue({TX(1643), x02_88248, TX(11905), Value((num(add(x02_88248, x12_88249)) / 2.0)), TX(11906), x12_88249, TX(11907)}), Value(0.4), ((equal(x02_88248, Value(10.0)) || equal(x02_88248, Value(56.0))) ? TX(1416) : TX(1355)), Value(0.7)}; invoke(t210983, NM(183), SITE(134103), t210984, uint32_t(4)); }); });
}
(void)({ const Value t210985 = P14_88242; ({ const Value t210986[] = {TX(11908), Value(0.4), TX(1355), Value(0.6)}; invoke(t210985, NM(183), SITE(134104), t210986, uint32_t(4)); }); });
return undefined;
}
// T4 126962
Value f15055(double d_88470) { 
return glue({TX(1643), Value((14.4 - d_88470)), TX(1), Value((77.0 + d_88470)), TX(2526), Value((13.8 - d_88470)), TX(1), Value(74.6), TX(197), Value((13.8 - d_88470)), TX(1), Value(72.6), TX(197), Value((14.4 - d_88470)), TX(1), Value((71.6 - d_88470)), TX(12134), Value((71.4 - d_88470)), TX(12135), Value((71.2 - d_88470)), TX(12136), Value((69.6 - d_88470)), TX(12129), Value((69.4 - d_88470)), TX(2502), Value((79.6 + d_88470)), TX(1), Value((69.6 - d_88470)), TX(2526), Value((80.8 + d_88470)), TX(12137), Value((81.4 + d_88470)), TX(11229), Value((81.2 + d_88470)), TX(1), Value((77.4 + d_88470)), TX(11249), Value((78.0 + d_88470)), TX(12138), Value((78.0 + d_88470)), TX(2607), Value((77.2 + d_88470)), TX(12139), Value((77.1 + d_88470)), TX(2503)});
}
// draw 128239
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88819 = c[0]; 
(void)({ const Value t214424 = P14_88819; ({ const Value t214425[] = {({ const Value t214426[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3835, undefined, t214426, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t214424, NM(183), SITE(135456), t214425, uint32_t(4)); }); });
(void)({ const Value t214427 = P14_88819; ({ const Value t214428[] = {({ const Value t214429[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3835, undefined, t214429, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t214427, NM(183), SITE(135457), t214428, uint32_t(4)); }); });
(void)({ const Value t214430 = P14_88819; ({ const Value t214431[] = {({ const Value t214432[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3835, undefined, t214432, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t214430, NM(183), SITE(135458), t214431, uint32_t(4)); }); });
{ double i_88820 = 0.0;
for (; (i_88820 < 52.0); (i_88820 = (i_88820 + 1.0))) {
{
double a2_88821 = (i_88820 * 0.1208);
(void)({ const Value t214434 = P14_88819; ({ const Value t214435[] = {glue({TX(1643), ({ const Value t214436 = Value((14.9 * std::cos(a2_88821))); ({ const Value t214437[] = {Value(2.0)}; invoke(t214436, NM(174), SITE(135459), t214437, uint32_t(1)); }); }), TX(1), ({ const Value t214438 = Value((14.9 * std::sin(a2_88821))); ({ const Value t214439[] = {Value(2.0)}; invoke(t214438, NM(174), SITE(135460), t214439, uint32_t(1)); }); }), TX(2502), ({ const Value t214440 = Value((15.5 * std::cos(a2_88821))); ({ const Value t214441[] = {Value(2.0)}; invoke(t214440, NM(174), SITE(135461), t214441, uint32_t(1)); }); }), TX(1), ({ const Value t214442 = Value((15.5 * std::sin(a2_88821))); ({ const Value t214443[] = {Value(2.0)}; invoke(t214442, NM(174), SITE(135462), t214443, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t214434, NM(183), SITE(135463), t214435, uint32_t(4)); }); });
}
} }
for (Walk t214444(listed({Value(4.0), Value(176.0), Value(270.0)})); t214444.next();) { Value a2_88822 = t214444.now();
{
double c2_88823 = std::cos(((num(a2_88822) * M_PI) / 180.0)); double s2_88824 = std::sin(((num(a2_88822) * M_PI) / 180.0)); Value S37_88826 = glue({TX(1643), f15095(4.0, 3.4, c2_88823, s2_88824), TX(2502), f15095(10.0, 2.3, c2_88823, s2_88824), TX(2502), f15095(15.0, 2.8, c2_88823, s2_88824), TX(2502), f15095(15.0, (-2.8), c2_88823, s2_88824), TX(2502), f15095(10.0, (-2.3), c2_88823, s2_88824), TX(2502), f15095(4.0, (-3.4), c2_88823, s2_88824), TX(2503)});
(void)({ const Value t214445 = P14_88819; ({ const Value t214446[] = {S37_88826, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t214445, NM(181), SITE(135464), t214446, uint32_t(2)); }); });
(void)({ const Value t214447 = P14_88819; ({ const Value t214448[] = {S37_88826, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t214447, NM(183), SITE(135465), t214448, uint32_t(4)); }); });
(void)({ const Value t214449 = P14_88819; ({ const Value t214450[] = {glue({TX(1643), f15095(8.0, 1.0, c2_88823, s2_88824), TX(2502), f15095(13.4, 1.3, c2_88823, s2_88824), TX(2502), f15095(13.4, (-1.3), c2_88823, s2_88824), TX(2502), f15095(8.0, (-1.0), c2_88823, s2_88824), TX(2503)}), TX(1424)}; invoke(t214449, NM(181), SITE(135466), t214450, uint32_t(2)); }); });
}
}
(void)({ const Value t214451 = P14_88819; ({ const Value t214452[] = {({ const Value t214453[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3835, undefined, t214453, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214451, NM(181), SITE(135467), t214452, uint32_t(2)); }); });
(void)({ const Value t214454 = P14_88819; ({ const Value t214455[] = {({ const Value t214456[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3835, undefined, t214456, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t214454, NM(236), SITE(135468), t214455, uint32_t(4)); }); });
(void)({ const Value t214457 = P14_88819; ({ const Value t214458[] = {({ const Value t214459[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3835, undefined, t214459, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t214457, NM(183), SITE(135469), t214458, uint32_t(4)); }); });
(void)({ const Value t214460 = P14_88819; ({ const Value t214461[] = {({ const Value t214462[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3836, undefined, t214462, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214460, NM(181), SITE(135470), t214461, uint32_t(2)); }); });
(void)({ const Value t214463 = P14_88819; ({ const Value t214464[] = {({ const Value t214465[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3836, undefined, t214465, uint32_t(5)); }), Value(0.2), TX(2549), Value(0.7)}; invoke(t214463, NM(183), SITE(135471), t214464, uint32_t(4)); }); });
return undefined;
}
// wing2 130421
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89329 = c[0]; Value x02_89330 = c[1]; Value x12_89331 = c[2]; Value y02_89332 = c[3]; Value y12_89333 = c[4]; Value h4_89334 = c[5]; Value s2_89335 = c[6]; Value t218568 = c[7]; if (t218568.undef()) t218568 = Value(object()); Value o_89336 = t218568; 
return ({ const Value t218569[] = {P14_89329, x02_89330, x12_89331, y02_89332, y12_89333, h4_89334, s2_89335, ({ Obj* t218570 = object(2); t218570->put(NM(53), Value(1.0)); copyInto(t218570, o_89336); Value{t218570}; })}; call(G.swell_3953, undefined, t218569, uint32_t(8)); });
}
// D9 130657
Value f15213(double m3_89545, double w_89546, Value L3_89540) { Globals& G = *now_; 
return glue({TX(1643), ({ const Value t219041[] = {Value((m3_89545 - w_89546))}; call(G.N5_3952, undefined, t219041, uint32_t(1)); }), TX(1), ({ const Value t219042[] = {Value((num(L3_89540) - 31.0))}; call(G.N5_3952, undefined, t219042, uint32_t(1)); }), TX(2502), ({ const Value t219043[] = {Value((m3_89545 + w_89546))}; call(G.N5_3952, undefined, t219043, uint32_t(1)); }), TX(1), ({ const Value t219044[] = {Value((num(L3_89540) - 31.0))}; call(G.N5_3952, undefined, t219044, uint32_t(1)); }), TX(8818), ({ const Value t219045[] = {Value((m3_89545 + w_89546))}; call(G.N5_3952, undefined, t219045, uint32_t(1)); }), TX(1), ({ const Value t219046[] = {Value((num(L3_89540) - 20.0))}; call(G.N5_3952, undefined, t219046, uint32_t(1)); }), TX(197), ({ const Value t219047[] = {Value(m3_89545)}; call(G.N5_3952, undefined, t219047, uint32_t(1)); }), TX(1), ({ const Value t219048[] = {Value((num(L3_89540) - 19.0))}; call(G.N5_3952, undefined, t219048, uint32_t(1)); }), TX(8818), ({ const Value t219049[] = {Value((m3_89545 - w_89546))}; call(G.N5_3952, undefined, t219049, uint32_t(1)); }), TX(1), ({ const Value t219050[] = {Value((num(L3_89540) - 20.0))}; call(G.N5_3952, undefined, t219050, uint32_t(1)); }), TX(197), ({ const Value t219051[] = {Value((m3_89545 - w_89546))}; call(G.N5_3952, undefined, t219051, uint32_t(1)); }), TX(1), ({ const Value t219052[] = {Value((num(L3_89540) - 31.0))}; call(G.N5_3952, undefined, t219052, uint32_t(1)); }), TX(2503)});
}
// empty 131346
Value w15325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t219907(get(self, NM(3250), SITE(137304))); t219907.next();) { Value q2_90036 = t219907.now();
(void)({ const Value t219908 = self; ({ Arr* t219909 = array(1); spread(t219909, q2_90036); const Value t219909r = invoke(t219908, NM(967), SITE(137305), t219909->a, uint32_t(t219909->n)); keep(t219909); t219909r; }); });
}
(void)({ const double t219910 = 0.0; set(get(self, NM(3250), SITE(137306)), NM(54), Value(t219910), SITE(137307)); t219910; });
return undefined;
}
// tell 131459
Value w15334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_90067 = c[0]; 
Value T4_90068 = ({ const Value t220033 = self; Value t220032 = get(t220033, NM(2084), SITE(137470)); if (!truthy(t220032)) { t220032 = construct(global(NM(396), SITE(137472)), nullptr, uint32_t(0)); set(t220033, NM(2084), t220032, SITE(137471)); } t220032; }); Value seen2_90069 = construct(global(NM(454), SITE(137473)), nullptr, uint32_t(0));
for (Walk t220034(listed({TX(678), TX(4531), TX(1854)})); t220034.next();) { Value map_90072 = t220034.now();
for (Walk t220035(element(sc_90067, map_90072)); t220035.next();) { const Value t220036 = listOf(t220035.now()); Value k_90073 = element(t220036, 0.0); Value q2_90074 = element(t220036, 1.0);
{
Value key7_90075 = add(map_90072, k_90073);
(void)({ const Value t220037 = seen2_90069; ({ const Value t220038[] = {key7_90075}; invoke(t220037, NM(232), SITE(137474), t220038, uint32_t(1)); }); });
Box* e_90076 = box(({ const Value t220039 = T4_90068; ({ const Value t220040[] = {key7_90075}; invoke(t220039, NM(176), SITE(137475), t220040, uint32_t(1)); }); }));
if ((!truthy(e_90076->v) || !equal(get(e_90076->v, NM(554), SITE(137476)), q2_90074))) {
{
(void)({ const Value t220041 = T4_90068; ({ const Value t220042[] = {key7_90075, (e_90076->v = made(SHAPE(2118), {q2_90074, map_90072, k_90073, construct(global(NM(396), SITE(137477)), nullptr, uint32_t(0))}))}; invoke(t220041, NM(179), SITE(137478), t220042, uint32_t(2)); }); });
(void)({ const Value t220043 = self; ({ const Value t220044[] = {TX(13387), get(self, NM(2616), SITE(137479)), map_90072, k_90073, made(SHAPE(2119), {get(q2_90074, NM(77), SITE(137480)), get(q2_90074, NM(58), SITE(137481)), get(q2_90074, NM(7), SITE(137482)), get(q2_90074, NM(8), SITE(137483)), get(q2_90074, NM(108), SITE(137484)), f15335(get(q2_90074, NM(78), SITE(137485))), f15335(get(q2_90074, NM(412), SITE(137486))), f15335(get(q2_90074, NM(2394), SITE(137487))), f15335(get(q2_90074, NM(219), SITE(137488))), f15335(get(q2_90074, NM(3171), SITE(137489))), lengthOf(({ const Value t220045 = get(q2_90074, NM(440), SITE(137490)); ({ const Value t220046[] = {Value(function(w15336, "", 1, {self}, 2))}; invoke(t220045, NM(52), SITE(137491), t220046, uint32_t(1)); }); }), SITE(137492)), ({ const Value t220047 = get(q2_90074, NM(258), SITE(137493)); truthy(t220047) ? t220047 : Value(array()); }), ({ const Value t220048 = get(q2_90074, NM(881), SITE(137494)); truthy(t220048) ? t220048 : Value(array()); }), ({ const Value t220050 = ({ const Value t220049 = get(q2_90074, NM(3188), SITE(137495)); truthy(t220049) ? t220049 : Value(array()); }); ({ const Value t220051[] = {Value(function(w15337, "", 1, {}, 2))}; invoke(t220050, NM(16), SITE(137496), t220051, uint32_t(1)); }); })})}; invoke(t220043, NM(967), SITE(137497), t220044, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t220052 = get(q2_90074, NM(833), SITE(137498)); !truthy(t220052) ? t220052 : Value(!truthy(get(e_90076->v, NM(833), SITE(137499)))); }))) {
{
(void)({ const bool t220053 = true; set(e_90076->v, NM(833), Value(t220053), SITE(137500)); t220053; });
(void)({ const Value t220054 = self; ({ const Value t220055[] = {TX(4992), get(self, NM(2616), SITE(137501)), k_90073, f15335(get(q2_90074, NM(833), SITE(137502))), f15335(get(get(sc_90067, NM(833), SITE(137503)), NM(1321), SITE(137504)))}; invoke(t220054, NM(967), SITE(137505), t220055, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t220056 = get(q2_90074, NM(1454), SITE(137506)); !truthy(t220056) ? t220056 : Value(!truthy(get(e_90076->v, NM(1454), SITE(137507)))); }))) {
{
(void)({ const bool t220057 = true; set(e_90076->v, NM(1454), Value(t220057), SITE(137508)); t220057; });
(void)({ const Value t220058 = self; ({ const Value t220059[] = {TX(2483), get(self, NM(2616), SITE(137509)), k_90073, f15335(get(q2_90074, NM(1454), SITE(137510))), f15335(get(sc_90067, NM(3169), SITE(137511)))}; invoke(t220058, NM(967), SITE(137512), t220059, uint32_t(5)); }); });
}
}
(void)({ const Value t220060 = get(q2_90074, NM(440), SITE(137513)); ({ const Value t220061[] = {Value(function(w15338, "", 2, {Value(reinterpret_cast<uint64_t>(e_90076), 0), map_90072, k_90073, self}, 2))}; invoke(t220060, NM(21), SITE(137514), t220061, uint32_t(1)); }); });
}
}
}
for (Walk t220062(get(sc_90067, NM(455), SITE(137515))); t220062.next();) { const Value t220063 = listOf(t220062.now()); Value k_90082 = element(t220063, 0.0); Value q2_90083 = element(t220063, 1.0);
{
Value key7_90084 = add(TX(2492), k_90082); Value c2_90085 = get(q2_90083, NM(1729), SITE(137516));
if (!truthy(c2_90085)) {
continue;
}
(void)({ const Value t220064 = seen2_90069; ({ const Value t220065[] = {key7_90084}; invoke(t220064, NM(232), SITE(137517), t220065, uint32_t(1)); }); });
if (!equal(({ Value t220067; t220067 = ({ const Value t220070 = ({ const Value t220068 = T4_90068; ({ const Value t220069[] = {key7_90084}; invoke(t220068, NM(176), SITE(137518), t220069, uint32_t(1)); }); }); if (t220070.none()) goto L220066; get(t220070, NM(128), SITE(137519)); }); L220066: t220067; }), c2_90085)) {
{
(void)({ const Value t220071 = T4_90068; ({ const Value t220072[] = {key7_90084, made(SHAPE(2120), {c2_90085, TX(2492), k_90082})}; invoke(t220071, NM(179), SITE(137520), t220072, uint32_t(2)); }); });
(void)({ const Value t220073 = self; ({ const Value t220074[] = {TX(13388), get(self, NM(2616), SITE(137521)), k_90082, made(SHAPE(2121), {get(q2_90083, NM(83), SITE(137522)), get(q2_90083, NM(108), SITE(137523)), get(q2_90083, NM(200), SITE(137524)), get(q2_90083, NM(637), SITE(137525)), get(c2_90085, NM(222), SITE(137526)), get(c2_90085, NM(223), SITE(137527)), get(c2_90085, NM(224), SITE(137528)), get(c2_90085, NM(225), SITE(137529)), get(get(c2_90085, NM(122), SITE(137530)), NM(49), SITE(137531)), get(c2_90085, NM(204), SITE(137532)), get(q2_90083, NM(978), SITE(137533)), f15335(get(q2_90083, NM(444), SITE(137534))), f15335(get(q2_90083, NM(235), SITE(137535)))})}; invoke(t220073, NM(967), SITE(137536), t220074, uint32_t(4)); }); });
}
}
}
}
for (Walk t220075(T4_90068); t220075.next();) { const Value t220076 = listOf(t220075.now()); Value key7_90086 = element(t220076, 0.0); Value e_90087 = element(t220076, 1.0);
if (!truthy(({ const Value t220077 = seen2_90069; ({ const Value t220078[] = {key7_90086}; invoke(t220077, NM(57), SITE(137537), t220078, uint32_t(1)); }); }))) {
{
(void)({ const Value t220079 = T4_90068; ({ const Value t220080[] = {key7_90086}; invoke(t220079, NM(496), SITE(137538), t220080, uint32_t(1)); }); });
(void)({ const Value t220081 = self; ({ const Value t220082[] = {TX(13389), get(self, NM(2616), SITE(137539)), get(e_90087, NM(16), SITE(137540)), get(e_90087, NM(135), SITE(137541))}; invoke(t220081, NM(967), SITE(137542), t220082, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220083 = get(self, NM(312), SITE(137543)); invoke(t220083, NM(540), SITE(137544), nullptr, uint32_t(0)); });
return undefined;
}
// tidy 131623
Value w15355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220223 = c[0]; if (t220223.undef()) t220223 = Value(26.0); Value most_90111 = t220223; 
if (less(get(get(self, NM(1391), SITE(137710)), NM(177), SITE(137711)), most_90111, 2)) {
return undefined;
}
Value now4_90112 = ({ const Value t220224 = global(NM(1028), SITE(137712)); invoke(t220224, NM(939), SITE(137713), nullptr, uint32_t(0)); }); Value l_90113 = ({ const Value t220228 = ({ const Value t220226 = ({ Arr* t220225 = array(1); spread(t220225, get(self, NM(1391), SITE(137714))); Value{t220225}; }); ({ const Value t220227[] = {Value(function(w15356, "", 1, {now4_90112}, 2))}; invoke(t220226, NM(52), SITE(137715), t220227, uint32_t(1)); }); }); ({ const Value t220229[] = {Value(function(w15357, "", 2, {}, 2))}; invoke(t220228, NM(67), SITE(137716), t220229, uint32_t(1)); }); });
while (truthy(({ const bool t220230 = less(get(get(self, NM(1391), SITE(137717)), NM(177), SITE(137718)), most_90111, 1); !t220230 ? Value(t220230) : lengthOf(l_90113, SITE(137719)); }))) {
{
const Value t220232 = listOf(({ const Value t220231 = l_90113; invoke(t220231, NM(242), SITE(137720), nullptr, uint32_t(0)); })); Value k_90117 = element(t220232, 0.0); Value q2_90118 = element(t220232, 1.0);
for (Walk t220233(get(q2_90118, NM(531), SITE(137721))); t220233.next();) { Value p_90119 = t220233.now();
{
(void)({ const Value t220234 = get(self, NM(312), SITE(137722)); ({ const Value t220235[] = {get(p_90119, NM(1733), SITE(137723))}; invoke(t220234, NM(470), SITE(137724), t220235, uint32_t(1)); }); });
(void)({ const Value t220236 = get(self, NM(312), SITE(137725)); ({ const Value t220237[] = {get(p_90119, NM(1321), SITE(137726))}; invoke(t220236, NM(928), SITE(137727), t220237, uint32_t(1)); }); });
}
}
(void)({ const Value t220238 = get(self, NM(1391), SITE(137728)); ({ const Value t220239[] = {k_90117}; invoke(t220238, NM(496), SITE(137729), t220239, uint32_t(1)); }); });
}
}
return undefined;
}
// drop 131899
Value w15389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90202 = c[0]; 
Value q2_90203 = ({ const Value t220523 = get(self, NM(554), SITE(137974)); ({ const Value t220524[] = {k_90202}; invoke(t220523, NM(176), SITE(137975), t220524, uint32_t(1)); }); });
if (truthy(get(q2_90203, NM(122), SITE(137976)))) {
(void)({ const Value t220525 = get(self, NM(470), SITE(137977)); ({ const Value t220526[] = {get(q2_90203, NM(122), SITE(137978))}; invoke(t220525, NM(2), SITE(137979), t220526, uint32_t(1)); }); });
}
(void)({ const Value t220527 = get(self, NM(554), SITE(137980)); ({ const Value t220528[] = {k_90202}; invoke(t220527, NM(496), SITE(137981), t220528, uint32_t(1)); }); });
return undefined;
}
// quad2 132280
Value f15438(Value a2_90496, Value b_90497, Value c2_90498, Value d_90499, double u0_90500, double v0_90501, double u1_90502, double v1_90503, double k_90504, Box* n3_90491, Value v_90490) { 
if (({ Value t221206 = add(n3_90491->v, Value(42.0)); less(t221206, lengthOf(v_90490, SITE(138554)), 1); })) {
return undefined;
}
for (Walk t221207(listed({listed({a2_90496, Value(u0_90500), Value(v0_90501)}), listed({b_90497, Value(u1_90502), Value(v0_90501)}), listed({c2_90498, Value(u1_90502), Value(v1_90503)}), listed({a2_90496, Value(u0_90500), Value(v0_90501)}), listed({c2_90498, Value(u1_90502), Value(v1_90503)}), listed({d_90499, Value(u0_90500), Value(v1_90503)})})); t221207.next();) { const Value t221208 = listOf(t221207.now()); Value p_90505 = element(t221208, 0.0); Value x_90506 = element(t221208, 1.0); Value y_90507 = element(t221208, 2.0);
{
(void)({ double t221211 = ({ const double t221209 = num(n3_90491->v); n3_90491->v = Value((t221209 + 1.0)); t221209; }); ({ const Value t221210 = element(p_90505, 0.0); put(v_90490, Value(t221211), t221210); t221210; }); });
(void)({ double t221214 = ({ const double t221212 = num(n3_90491->v); n3_90491->v = Value((t221212 + 1.0)); t221212; }); ({ const Value t221213 = element(p_90505, 1.0); put(v_90490, Value(t221214), t221213); t221213; }); });
(void)({ double t221217 = ({ const double t221215 = num(n3_90491->v); n3_90491->v = Value((t221215 + 1.0)); t221215; }); ({ const Value t221216 = element(p_90505, 2.0); put(v_90490, Value(t221217), t221216); t221216; }); });
(void)({ const Value t221219 = x_90506; put(v_90490, Value(({ const double t221218 = num(n3_90491->v); n3_90491->v = Value((t221218 + 1.0)); t221218; })), t221219); t221219; });
(void)({ const Value t221221 = y_90507; put(v_90490, Value(({ const double t221220 = num(n3_90491->v); n3_90491->v = Value((t221220 + 1.0)); t221220; })), t221221); t221221; });
(void)({ const double t221223 = 0.0; put(v_90490, Value(({ const double t221222 = num(n3_90491->v); n3_90491->v = Value((t221222 + 1.0)); t221222; })), Value(t221223)); t221223; });
(void)({ const double t221225 = k_90504; put(v_90490, Value(({ const double t221224 = num(n3_90491->v); n3_90491->v = Value((t221224 + 1.0)); t221224; })), Value(t221225)); t221225; });
}
}
return undefined;
}
// row 132489
Value w15454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_90651 = c[0]; Value n3_90652 = c[1]; Value q2_90653 = c[2]; 
Value c2_90654 = ({ const Value t221438 = self; Value t221437 = get(t221438, NM(128), SITE(138682)); if (!truthy(t221437)) { t221437 = ({ const Value t221444 = ({ const Value t221439 = global(NM(50), SITE(138684)); ({ const Value t221440[] = {({ const Value t221441 = global(NM(5), SITE(138685)); ({ const Value t221442[] = {TX(18)}; invoke(t221441, NM(39), SITE(138686), t221442, uint32_t(1)); }); }), made(SHAPE(620), {Value(({ double t221443 = G.W6_4029; (t221443 * G.COLS4_4033); })), Value(G.H5_4030)})}; invoke(t221439, NM(427), SITE(138687), t221440, uint32_t(2)); }); }); ({ const Value t221445[] = {TX(19)}; invoke(t221444, NM(41), SITE(138688), t221445, uint32_t(1)); }); }); set(t221438, NM(128), t221437, SITE(138683)); } t221437; }); Value o_90655 = f47(land_90651, n3_90652, q2_90653);
(void)({ const Value t221446 = c2_90654; ({ const Value t221447[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t221446, NM(1039), SITE(138689), t221447, uint32_t(6)); }); });
(void)({ const Value t221448 = c2_90654; ({ const Value t221449[] = {Value(0.0), Value(0.0), Value(({ double t221450 = G.W6_4029; (t221450 * G.COLS4_4033); })), Value(G.H5_4030)}; invoke(t221448, NM(1771), SITE(138690), t221449, uint32_t(4)); }); });
{ double i_90656 = 0.0;
for (; ({ double t221452 = i_90656; (t221452 < G.COLS4_4033); }); (i_90656 = (i_90656 + 1.0))) {
{
(void)({ const Value t221453 = c2_90654; invoke(t221453, NM(31), SITE(138691), nullptr, uint32_t(0)); });
(void)({ const Value t221454 = c2_90654; invoke(t221454, NM(159), SITE(138692), nullptr, uint32_t(0)); });
(void)({ const Value t221455 = c2_90654; ({ const Value t221456[] = {Value((({ double t221457 = i_90656; (t221457 * G.W6_4029); }) + 1.0)), Value(1.0), Value((G.W6_4029 - 2.0)), Value((G.H5_4030 - 2.0))}; invoke(t221455, NM(214), SITE(138693), t221456, uint32_t(4)); }); });
(void)({ const Value t221458 = c2_90654; invoke(t221458, NM(290), SITE(138694), nullptr, uint32_t(0)); });
(void)({ const Value t221459 = c2_90654; ({ const Value t221460[] = {Value(({ double t221461 = (i_90656 + 0.5); (t221461 * G.W6_4029); })), Value((G.H5_4030 - 5.0))}; invoke(t221459, NM(180), SITE(138695), t221460, uint32_t(2)); }); });
(void)({ const Value t221462 = TX(13402); set(c2_90654, NM(25), t221462, SITE(138696)); t221462; });
(void)({ const Value t221463 = c2_90654; invoke(t221463, NM(159), SITE(138697), nullptr, uint32_t(0)); });
(void)({ const Value t221464 = c2_90654; ({ const Value t221465[] = {Value(0.0), Value(0.0), Value(({ double t221466 = (0.3 * G.H5_4030); (t221466 / G.HIGH2_4031); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4036)}; invoke(t221464, NM(160), SITE(138698), t221465, uint32_t(7)); }); });
(void)({ const Value t221467 = c2_90654; invoke(t221467, NM(161), SITE(138699), nullptr, uint32_t(0)); });
double m3_90657 = ({ double t221468 = G.H5_4030; (t221468 / G.HIGH2_4031); });
if (((i_90656 < 12.0) || (i_90656 == 21.0))) {
{
(void)({ const Value t221469 = c2_90654; ({ const Value t221470[] = {Value(m3_90657), Value((-m3_90657))}; invoke(t221469, NM(155), SITE(138700), t221470, uint32_t(2)); }); });
(void)({ double t221472 = ({ double t221471 = (Jmod(i_90656, 6.0) / 6.0); (t221471 * G.TAU59_4036); }); bool t221473 = ((i_90656 > 5.0) && (i_90656 < 12.0)); f50(c2_90654, o_90655, t221472, t221473, (i_90656 == 21.0)); });
}
} else {
(void)f740(c2_90654, Value(0.0), Value(0.0), Value(m3_90657), ({ Obj* t221474 = object(6); copyInto(t221474, o_90655); t221474->put(NM(111), ((i_90656 < 20.0) ? Value(({ double t221475 = ((i_90656 - 12.0) / 8.0); (t221475 * G.TAU59_4036); })) : ({ 0.0; undefined; }))); t221474->put(NM(113), ((i_90656 < 20.0) ? TX(62) : TX(60))); t221474->put(NM(846), n3_90652); t221474->put(NM(123), n3_90652); t221474->put(NM(48), TX(75)); Value{t221474}; }));
}
(void)({ const Value t221476 = c2_90654; invoke(t221476, NM(38), SITE(138701), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221477 = get(self, NM(312), SITE(138702)); ({ const Value t221478[] = {get(self, NM(122), SITE(138703)), get(c2_90654, NM(1498), SITE(138704)), Value(0.0), Value((num(n3_90652) * G.H5_4030)), Value(equal(n3_90652, Value((G.KINDS_314 - 1.0))))}; invoke(t221477, NM(161), SITE(138705), t221478, uint32_t(5)); }); });
return undefined;
}
// function 133269
Value w15500(const Call& c) { (void)c;     Value q2_91015 = c[0]; 
return Value((equal(get(q2_91015, NM(56), SITE(139800)), TX(40)) || equal(get(q2_91015, NM(56), SITE(139801)), TX(41))));
}
// facing 134696
Value w15634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91798 = c[0]; Value turn5_91799 = c[1]; Value who4_91800 = c[2]; 
double c2_91801 = ({ double t224751 = std::fabs(({ double t224746 = ({ Value t224744 = element(turn5_91799, 8.0); (num(t224744) * num(element(at14_91798, 0.0))); }); (t224746 + ({ Value t224745 = element(turn5_91799, 10.0); (num(t224745) * num(element(at14_91798, 2.0))); })); })); (t224751 / ({ const double t224750 = ({ double t224749 = ({ Value t224747 = element(turn5_91799, 8.0); Jhypot(num(t224747), num(element(turn5_91799, 10.0))); }); (t224749 * ({ Value t224748 = element(at14_91798, 0.0); Jhypot(num(t224748), num(element(at14_91798, 2.0))); })); }); truthy(t224750) ? t224750 : 1.0; })); });
if (!truthy(who4_91800)) {
return ({ const Value t224752[] = {Value(c2_91801), Value(0.77), Value(0.82)}; call(G.ease_225, undefined, t224752, uint32_t(3)); });
}
Value t_91802 = ({ const Value t224753 = get(get(self, NM(979), SITE(141660)), NM(123), SITE(141661)); truthy(t224753) ? t224753 : Value(0.0); }); Value w_91803 = ({ const Value t224755 = who4_91800; Value t224754 = get(t224755, NM(3357), SITE(141662)); if (!truthy(t224754)) { t224754 = made(SHAPE(2172), {Value(0.0), Value(0.0), Value((-9.0)), Value((-9.0))}); set(t224755, NM(3357), t224754, SITE(141663)); } t224754; }); double d_91804 = (num(t_91802) - num(get(w_91803, NM(122), SITE(141664))));
if (((d_91804 < 0.0) || (d_91804 > 0.6))) {
{
(void)({ const double t224757 = ({ const double t224756 = ((c2_91801 > 0.79) ? 1.0 : 0.0); set(w_91803, NM(167), Value(t224756), SITE(141665)); t224756; }); set(w_91803, NM(504), Value(t224757), SITE(141666)); t224757; });
(void)({ const double t224758 = (-9.0); set(w_91803, NM(53), Value(t224758), SITE(141667)); t224758; });
}
} else {
if (truthy(d_91804)) {
{
Value to_91805 = ((c2_91801 > 0.87) ? Value(1.0) : ((c2_91801 < 0.7) ? Value(0.0) : get(w_91803, NM(504), SITE(141668))));
if ((!equal(to_91805, get(w_91803, NM(504), SITE(141669))) && (((((num(t_91802) - num(get(w_91803, NM(53), SITE(141670)))) > 1.2) || less(t_91802, get(w_91803, NM(53), SITE(141671)), 0)) || (c2_91801 > 0.96)) || (c2_91801 < 0.3)))) {
{
(void)({ const Value t224759 = to_91805; set(w_91803, NM(504), t224759, SITE(141672)); t224759; });
(void)({ const Value t224760 = t_91802; set(w_91803, NM(53), t224760, SITE(141673)); t224760; });
}
}
(void)({ const Value t224761 = w_91803; const Value t224763 = get(t224761, NM(167), SITE(141674)); const Value t224764 = add(t224763, ({ const Value t224765[] = {Value(({ Value t224766 = get(w_91803, NM(504), SITE(141675)); (num(t224766) - num(get(w_91803, NM(167), SITE(141676)))); })), Value(((-d_91804) / 0.15)), Value((d_91804 / 0.15))}; call(G.clamp4_222, undefined, t224765, uint32_t(3)); })); set(t224761, NM(167), t224764, SITE(141677)); t224764; });
}
}
}
(void)({ const Value t224767 = t_91802; set(w_91803, NM(122), t224767, SITE(141678)); t224767; });
return get(w_91803, NM(167), SITE(141679));
}
// function 136014
Value w15762(const Call& c) { (void)c;     const Value t226688 = listOf(c[0]); Value u_92386 = element(t226688, 0.0); Value v_92387 = element(t226688, 1.0); 
return listed({u_92386, Value((num(v_92387) - 0.9))});
}
// door 136383
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92443 = c[0]; 
(void)({ const Value t227112 = D9_92443; ({ const Value t227113[] = {TX(13457), Value(0.5), TX(1424), Value(0.7)}; invoke(t227112, NM(183), SITE(142945), t227113, uint32_t(4)); }); });
{ double k_92445 = (-20.0);
for (; (k_92445 < 80.0); (void)(k_92445 = (k_92445 + 3.0))) {
{
(void)({ const Value t227115 = D9_92443; ({ const Value t227116[] = {listed({listed({Value(k_92445), Value(6.0)}), listed({Value((k_92445 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227115, NM(183), SITE(142946), t227116, uint32_t(4)); }); });
(void)({ const Value t227117 = D9_92443; ({ const Value t227118[] = {listed({listed({Value((k_92445 + 24.0)), Value(6.0)}), listed({Value(k_92445), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227117, NM(183), SITE(142947), t227118, uint32_t(4)); }); });
}
} }
Value I2_92444 = TX(13683);
(void)({ const Value t227119 = D9_92443; ({ const Value t227120[] = {I2_92444, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t227119, NM(181), SITE(142948), t227120, uint32_t(2)); }); });
(void)({ const Value t227121 = D9_92443; ({ const Value t227122[] = {I2_92444, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t227121, NM(47), SITE(142949), t227122, uint32_t(4)); }); });
(void)({ const Value t227123 = D9_92443; ({ const Value t227124[] = {TX(13684), Value(0.7), TX(1424), Value(1.0), Value(3.0)}; invoke(t227123, NM(183), SITE(142950), t227124, uint32_t(5)); }); });
(void)({ const Value t227125 = D9_92443; ({ const Value t227126[] = {TX(13685), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t227125, NM(183), SITE(142951), t227126, uint32_t(5)); }); });
(void)({ const Value t227127[] = {D9_92443, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4147, undefined, t227127, uint32_t(6)); });
(void)({ const Value t227128 = D9_92443; ({ const Value t227129[] = {TX(13686), Value(0.4), TX(1424), Value(0.8)}; invoke(t227128, NM(183), SITE(142952), t227129, uint32_t(4)); }); });
for (Walk t227130(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t227130.next();) { const Value t227131 = listOf(t227130.now()); Value b_92446 = element(t227131, 0.0); Value h4_92447 = element(t227131, 1.0);
(void)({ const Value t227132 = D9_92443; ({ const Value t227133[] = {({ const Value t227134 = D9_92443; ({ const Value t227135[] = {b_92446, h4_92447, Value(0.8)}; invoke(t227134, NM(15), SITE(142953), t227135, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t227132, NM(181), SITE(142954), t227133, uint32_t(3)); }); });
}
return undefined;
}
// constructor 136657
Value w15801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t227424[] = {call(G.sheet6_4152, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t227424, uint32_t(1), fresh); });
(void)({ Value t227426 = get(self, NM(77), SITE(143111)); ({ const Value t227425 = Value(function(w15802, "", 0, {}, 2)); set(t227426, NM(2461), t227425, SITE(143112)); t227425; }); });
return self;
}
// X 137138
Value f15857(Value d_92794, Value cx_92758, Value fx2_92784, double w_92791, Value dir_92788, Value k_92757) { 
return add(cx_92758, Value((num(add(fx2_92784, Value(((std::cos(w_92791) * num(d_92794)) * num(dir_92788))))) * num(k_92757))));
}
// function 137590
Value w15883(const Call& c) { (void)c;     Value p_92931 = c[0]; 
return ({ const Value t228392 = ({ const Value t228390 = p_92931; ({ const Value t228391[] = {TX(1)}; invoke(t228390, NM(20), SITE(144031), t228391, uint32_t(1)); }); }); ({ const Value t228393[] = {Value(function(w15884, "", 1, {}, 2))}; invoke(t228392, NM(16), SITE(144032), t228393, uint32_t(1)); }); });
}
// function 137590
Value w15884(const Call& c) { (void)c;     Value v_92932 = c[0]; 
return Value((num(v_92932) / 100.0));
}
// front 140114
Value w16061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93969 = c[0]; Value v_93970 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(146701))) || !truthy(get(self, NM(3158), SITE(146702))))) {
return undefined;
}
Value k_93971 = get(v_93970, NM(135), SITE(146703)); Value y_93972 = get(v_93970, NM(8), SITE(146704)); Value K_93973 = get(self, NM(988), SITE(146705));
(void)({ const Value t231729 = x_93969; invoke(t231729, NM(31), SITE(146706), nullptr, uint32_t(0)); });
(void)({ const Value t231730 = TX(82); set(x_93969, NM(156), t231730, SITE(146707)); t231730; });
if (less(get(self, NM(1206), SITE(146708)), Value(0.02), 1)) {
(void)({ const Value t231731 = self; ({ const Value t231732[] = {x_93969, v_93970}; invoke(t231731, NM(3486), SITE(146709), t231732, uint32_t(2)); }); });
}
(void)({ const Value t231733 = self; ({ const Value t231734[] = {x_93969, v_93970, Value(1.0)}; invoke(t231733, NM(2951), SITE(146710), t231734, uint32_t(3)); }); });
{ double i_93974 = 0.0;
for (; ({ double t231736 = i_93974; less(Value(t231736), lengthOf(get(self, NM(129), SITE(146711)), SITE(146712)), 0); }); (i_93974 = (i_93974 + 1.0))) {
if (truthy(({ const Value t231741 = get(({ Value t231737 = get(self, NM(129), SITE(146713)); element(t231737, i_93974); }), NM(2469), SITE(146714)); !truthy(t231741) ? t231741 : ({ const Value t231738 = self; ({ const Value t231739[] = {({ Value t231740 = get(self, NM(129), SITE(146715)); element(t231740, i_93974); })}; invoke(t231738, NM(3487), SITE(146716), t231739, uint32_t(1)); }); }); }))) {
(void)({ const Value t231742 = self; ({ const Value t231743[] = {x_93969, v_93970, ({ Value t231744 = get(self, NM(129), SITE(146717)); element(t231744, i_93974); })}; invoke(t231742, NM(852), SITE(146718), t231743, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t231745 = less(get(self, NM(3428), SITE(146719)), Value(0.02), 1); !t231745 ? Value(t231745) : get(self, NM(851), SITE(146720)); }))) {
(void)({ const Value t231746 = self; ({ const Value t231747[] = {x_93969, ({ const Value t231748 = v_93970; ({ const Value t231749[] = {get(self, NM(222), SITE(146721))}; invoke(t231748, NM(83), SITE(146722), t231749, uint32_t(1)); }); }), y_93972, k_93971}; invoke(t231746, NM(3488), SITE(146723), t231747, uint32_t(4)); }); });
}
{ double i_93975 = 0.0;
for (; ({ double t231751 = i_93975; less(Value(t231751), lengthOf(get(self, NM(129), SITE(146724)), SITE(146725)), 0); }); (i_93975 = (i_93975 + 1.0))) {
if (truthy(({ const Value t231756 = get(({ Value t231752 = get(self, NM(129), SITE(146726)); element(t231752, i_93975); }), NM(2469), SITE(146727)); !truthy(t231756) ? t231756 : Value(!truthy(({ const Value t231753 = self; ({ const Value t231754[] = {({ Value t231755 = get(self, NM(129), SITE(146728)); element(t231755, i_93975); })}; invoke(t231753, NM(3487), SITE(146729), t231754, uint32_t(1)); }); }))); }))) {
(void)({ const Value t231757 = self; ({ const Value t231758[] = {x_93969, v_93970, ({ Value t231759 = get(self, NM(129), SITE(146730)); element(t231759, i_93975); })}; invoke(t231757, NM(852), SITE(146731), t231758, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t231760 = get(self, NM(2241), SITE(146732)); !truthy(t231760) ? t231760 : get(self, NM(1406), SITE(146733)); }))) {
{
const Value t231761 = listOf(get(self, NM(1406), SITE(146734))); Value a2_93976 = element(t231761, 0.0); Value b_93977 = element(t231761, 1.0); Value c2_93978 = element(t231761, 2.0); Value d_93979 = element(t231761, 3.0); Value X_93980 = ({ const Value t231762 = v_93970; ({ const Value t231763[] = {a2_93976}; invoke(t231762, NM(83), SITE(146735), t231763, uint32_t(1)); }); }); double Y_93981 = (num(y_93972) - (num(b_93977) * num(k_93971))); Value U2_93982 = ({ const Value t231764 = v_93970; ({ const Value t231765[] = {c2_93978}; invoke(t231764, NM(83), SITE(146736), t231765, uint32_t(1)); }); }); double W8_93983 = (num(y_93972) - (num(d_93979) * num(k_93971))); double w_93984 = (0.2 * num(k_93971)); Value G16_93985 = ({ const Value t231766 = x_93969; ({ const Value t231767[] = {X_93980, Value(Y_93981), U2_93982, Value(W8_93983)}; invoke(t231766, NM(265), SITE(146737), t231767, uint32_t(4)); }); });
(void)({ const Value t231768 = G16_93985; ({ const Value t231769[] = {Value(0.0), TX(13763)}; invoke(t231768, NM(43), SITE(146738), t231769, uint32_t(2)); }); });
(void)({ const Value t231770 = G16_93985; ({ const Value t231771[] = {Value(1.0), TX(13764)}; invoke(t231770, NM(43), SITE(146739), t231771, uint32_t(2)); }); });
(void)({ const Value t231772 = G16_93985; set(x_93969, NM(25), t231772, SITE(146740)); t231772; });
(void)({ const Value t231773 = x_93969; invoke(t231773, NM(159), SITE(146741), nullptr, uint32_t(0)); });
(void)({ const Value t231774 = x_93969; ({ const Value t231775[] = {X_93980, Value((Y_93981 - (0.02 * num(k_93971))))}; invoke(t231774, NM(166), SITE(146742), t231775, uint32_t(2)); }); });
(void)({ const Value t231776 = x_93969; ({ const Value t231777[] = {U2_93982, Value((W8_93983 - w_93984))}; invoke(t231776, NM(165), SITE(146743), t231777, uint32_t(2)); }); });
(void)({ const Value t231778 = x_93969; ({ const Value t231779[] = {U2_93982, Value((W8_93983 + w_93984))}; invoke(t231778, NM(165), SITE(146744), t231779, uint32_t(2)); }); });
(void)({ const Value t231780 = x_93969; ({ const Value t231781[] = {X_93980, Value((Y_93981 + (0.02 * num(k_93971))))}; invoke(t231780, NM(165), SITE(146745), t231781, uint32_t(2)); }); });
(void)({ const Value t231782 = x_93969; invoke(t231782, NM(164), SITE(146746), nullptr, uint32_t(0)); });
(void)({ const Value t231783 = x_93969; invoke(t231783, NM(161), SITE(146747), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231784 = self; ({ const Value t231785[] = {x_93969, v_93970}; invoke(t231784, NM(199), SITE(146748), t231785, uint32_t(2)); }); });
(void)({ const Value t231786 = self; ({ const Value t231787[] = {x_93969, v_93970}; invoke(t231786, NM(3348), SITE(146749), t231787, uint32_t(2)); }); });
(void)({ const Value t231788 = x_93969; invoke(t231788, NM(38), SITE(146750), nullptr, uint32_t(0)); });
return undefined;
}
// under 141084
Value w16137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94545 = c[0]; Value t_94546 = c[1]; Value r_94547 = c[2]; Value b_94548 = c[3]; 
return ({ const Value t233074 = get(self, NM(2404), SITE(147915)); !truthy(t233074) ? t233074 : ({ const Value t233072 = ({ Arr* t233069 = array(2); spread(t233069, ({ const Value t233070 = get(get(self, NM(1451), SITE(147916)), NM(801), SITE(147917)); truthy(t233070) ? t233070 : Value(array()); })); spread(t233069, ({ const Value t233071 = get(get(self, NM(1451), SITE(147918)), NM(3401), SITE(147919)); truthy(t233071) ? t233071 : Value(array()); })); Value{t233069}; }); ({ const Value t233073[] = {Value(function(w16138, "", 1, {l_94545, r_94547, t_94546, b_94548}, 2))}; invoke(t233072, NM(55), SITE(147920), t233073, uint32_t(1)); }); }); });
}
// function 141154
Value w16151(const Call& c) { Globals& G = *now_; (void)c;   const Value v_94603 = c.fn->held_()[0]; const double kin3_94594 = num(c.fn->held_()[1]);  Value n3_94605 = c[0]; Value k_94606 = c[1]; 
return add(n3_94605, Value(((({ Value t233345 = element(v_94603, k_94606); (num(t233345) * num(element(G.LAMPS_290, k_94606))); }) - num(n3_94605)) * kin3_94594)));
}
// function 142940
Value w16329(const Call& c) { (void)c;     Value q2_95196 = c[0]; 
return Value(equal(get(q2_95196, NM(3609), SITE(150264)), Value(0.0)));
}
// function 143782
Value w16477(const Call& c) { Globals& G = *now_; (void)c;     Value e_95558 = c[0]; 
return Value((({ Value t237116 = ({ const Value t237113[] = {e_95558, TX(7713), TX(14016), TX(6714), TX(14019), TX(8428)}; call(G.at12_4391, undefined, t237113, uint32_t(6)); }); (num(t237116) * num(({ Value t237115 = ({ Value t237114 = get(e_95558, NM(3663), SITE(151721)); add(t237114, Value((0.6 * num(get(e_95558, NM(263), SITE(151722)))))); }); add(t237115, Value((0.7 * num(get(e_95558, NM(3664), SITE(151723)))))); }))); }) * 0.8));
}
// function 143814
Value w16508(const Call& c) { Globals& G = *now_; (void)c;     Value e_95589 = c[0]; 
return Value((({ Value t237302 = ({ const Value t237298[] = {e_95589, TX(14029)}; call(G.at12_4391, undefined, t237298, uint32_t(2)); }); (num(t237302) * num(({ Value t237301 = ({ Value t237300 = ({ Value t237299 = get(e_95589, NM(3664), SITE(151802)); add(t237299, Value((0.8 * num(get(e_95589, NM(326), SITE(151803)))))); }); add(t237300, Value((0.5 * num(get(e_95589, NM(3663), SITE(151804)))))); }); add(t237301, Value((0.25 * num(get(e_95589, NM(263), SITE(151805)))))); }))); }) * 0.8));
}
// wet4 143913
Value w16598(const Call& c) { (void)c;     Value e_95679 = c[0]; 
return Value((truthy(get(e_95679, NM(1328), SITE(152114))) ? 1.0 : 0.0));
}
// function 143951
Value w16628(const Call& c) { Globals& G = *now_; (void)c;     Value e_95712 = c[0]; 
return Value(({ Value t238104 = get(e_95712, NM(847), SITE(152181)); (num(t238104) * num(({ const Value t238102 = ({ const Value t238101[] = {Value(14.5), Value(21.5)}; call(G.run6_4408, undefined, t238101, uint32_t(2)); }); ({ const Value t238103[] = {e_95712}; call(t238102, undefined, t238103, uint32_t(1)); }); }))); }));
}
// function 144025
Value w16653(const Call& c) { (void)c;     Value e_95742 = c[0]; 
return Value((({ double t238190 = ({ Value t238187 = ({ const Value t238183 = e_95742; ({ const Value t238184[] = {TX(1854), TX(14001)}; invoke(t238183, NM(53), SITE(152211), t238184, uint32_t(2)); }); }); (num(t238187) * num(({ const Value t238185 = e_95742; ({ const Value t238186[] = {Value((-2.0)), Value(3.0)}; invoke(t238185, NM(377), SITE(152212), t238186, uint32_t(2)); }); }))); }); (t238190 * num(({ const Value t238188 = e_95742; ({ const Value t238189[] = {Value(78.0), Value(265.0)}; invoke(t238188, NM(395), SITE(152213), t238189, uint32_t(2)); }); }))); }) * 0.7));
}
// function 144104
Value w16728(const Call& c) { (void)c;     Value e_95817 = c[0]; 
return Value((({ Value t238703 = ({ Value t238700 = get(e_95817, NM(326), SITE(152494)); add(t238700, get(e_95817, NM(3664), SITE(152495))); }); (num(t238703) * num(({ const Value t238701 = e_95817; ({ const Value t238702[] = {TX(3334), TX(8154), TX(182)}; invoke(t238701, NM(53), SITE(152496), t238702, uint32_t(3)); }); }))); }) * 0.9));
}
// function 144144
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value e_95853 = c[0]; 
return Value(({ double t238968 = ({ double t238966 = ({ double t238963 = ({ Value t238958 = ({ const Value t238954 = e_95853; ({ const Value t238955[] = {Value(125.0), Value(200.0)}; invoke(t238954, NM(395), SITE(152637), t238955, uint32_t(2)); }); }); (num(t238958) * (0.4 + (0.6 * num(({ const Value t238956 = e_95853; ({ const Value t238957[] = {Value(43.0)}; invoke(t238956, NM(70), SITE(152638), t238957, uint32_t(1)); }); }))))); }); (t238963 * num(({ Value t238962 = ({ Value t238959 = get(e_95853, NM(3664), SITE(152639)); add(t238959, get(e_95853, NM(326), SITE(152640))); }); add(t238962, Value((0.3 * num(({ const Value t238960 = e_95853; ({ const Value t238961[] = {Value(20.0), Value(40.0)}; invoke(t238960, NM(377), SITE(152641), t238961, uint32_t(2)); }); }))))); }))); }); (t238966 * num(({ const Value t238964 = e_95853; ({ const Value t238965[] = {TX(205), TX(14005), TX(14001)}; invoke(t238964, NM(53), SITE(152642), t238965, uint32_t(3)); }); }))); }); (t238968 * num(({ const Value t238967[] = {get(e_95853, NM(104), SITE(152643)), Value(10.0), Value(15.0)}; call(G.up4_4411, undefined, t238967, uint32_t(3)); }))); }));
}
// at 144244
Value w16796(const Call& c) { (void)c;   const Value tags_95894 = c.fn->held_()[0];  Value t_95905 = restArgs(c, 0); 
return Value((truthy(({ const Value t239312 = t_95905; ({ const Value t239313[] = {Value(function(w16797, "", 1, {tags_95894}, 2))}; invoke(t239312, NM(55), SITE(152875), t239313, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 146239
Value w17025(const Call& c) { (void)c;      
return Value(object());
}
// function 146483
Value w17096(const Call& c) { (void)c;     Value c2_96999 = c[0]; 
return ({ const Value t243015 = get(c2_96999, NM(2330), SITE(156301)); !t243015.none() ? t243015 : Value(1.0); });
}
// function 146533
Value w17112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_97041 = c[0]; 
return Value(({ Value t243148 = get(c3_97041, NM(1041), SITE(156399)); less(t243148, add(({ Value t243147 = G.LIMIT_4456; element(t243147, get(get(self, NM(179), SITE(156400)), NM(1041), SITE(156401))); }), Value(0.001)), 2); }));
}
// function 146559
Value w17121(const Call& c) { (void)c;     Value x_97065 = c[0]; 
return (equal(Value(kindOf(x_97065)), TX(1754)) ? x_97065 : ({ Obj* t243179 = object(2); copyInto(t243179, x_97065); t243179->put(NM(2330), Value(0.63)); Value{t243179}; }));
}
// rings 147884
Value w17202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t244899 = !equal(get(self, NM(1169), SITE(157889)), Value(false)); !t244899 ? Value(t244899) : get(self, NM(3774), SITE(157890)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// beside 149942
Value w17429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98664 = c[0]; 
return ({ const Value t247969 = ({ const Value t247967 = ({ const Value t247966 = get(f3_98664, NM(299), SITE(161049)); !truthy(t247966) ? t247966 : Value(!truthy(get(f3_98664, NM(371), SITE(161050)))); }); !truthy(t247967) ? t247967 : get(self, NM(1701), SITE(161051)); }); !truthy(t247969) ? t247969 : Value(equal(get(({ const Value t247968 = get(self, NM(3526), SITE(161052)); invoke(t247968, NM(3808), SITE(161053), nullptr, uint32_t(0)); }), NM(726), SITE(161054)), Value(0.0))); });
}
// function 150156
Value w17459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_98709 = c.fn->held_()[0]; const Value seen2_98748 = c.fn->held_()[1]; const Value x_98703 = c.fn->held_()[2]; const Value t_98702 = c.fn->held_()[3]; const double e_98728 = num(c.fn->held_()[4]); const Value l_98727 = c.fn->held_()[5]; const double y_98723 = num(c.fn->held_()[6]);   
Value at14_98843 = ({ const Value t248553 = self; ({ const Value t248554[] = {f3_98709}; invoke(t248553, NM(2316), SITE(161772), t248554, uint32_t(1)); }); });
if (!truthy(seen2_98748)) {
(void)({ double t248557 = Jround(({ double t248556 = std::fabs(num(({ const Value t248555 = get(t_98702, NM(1830), SITE(161773)); truthy(t248555) ? t248555 : Value(0.0); }))); (t248556 * num(get(G.U_21, NM(135), SITE(161774)))); })); Value t248558 = get(G.U_21, NM(115), SITE(161775)); Value t248559 = (truthy(at14_98843) ? Value((e_98728 - G.BIG_57)) : l_98727); f6(x_98703, t_98702, t248557, t248558, t248559, (truthy(at14_98843) ? (y_98723 - 34.0) : (y_98723 + 16.0)), undefined); });
}
if (truthy(({ const Value t248562 = call(G.eights_70, undefined, nullptr, uint32_t(0)); !truthy(t248562) ? t248562 : Value(!truthy(({ const Value t248560 = get(get(global(NM(5), SITE(161776)), NM(6), SITE(161777)), NM(18), SITE(161778)); ({ const Value t248561[] = {TX(4859)}; invoke(t248560, NM(2345), SITE(161779), t248561, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t248563 = x_98703; invoke(t248563, NM(31), SITE(161780), nullptr, uint32_t(0)); });
(void)({ const Value t248564 = TX(1871); set(x_98703, NM(33), t248564, SITE(161781)); t248564; });
(void)({ const double t248565 = 4.0; set(x_98703, NM(34), Value(t248565), SITE(161782)); t248565; });
if (less(get(t_98702, NM(1840), SITE(161783)), Value(99.5), 0)) {
(void)({ const Value t248566 = self; ({ const Value t248567[] = {x_98703, TX(5100), add(l_98727, Value(2.0)), Value((y_98723 - 20.0)), Value(28.0), get(t_98702, NM(1840), SITE(161784))}; invoke(t248566, NM(543), SITE(161785), t248567, uint32_t(6)); }); });
}
if (less(get(t_98702, NM(1847), SITE(161786)), Value(99.5), 0)) {
(void)({ const Value t248568 = self; ({ const Value t248569[] = {x_98703, TX(5101), add(l_98727, Value(38.0)), Value((y_98723 - 20.0)), Value(28.0), get(t_98702, NM(1847), SITE(161787))}; invoke(t248568, NM(543), SITE(161788), t248569, uint32_t(6)); }); });
}
(void)({ const Value t248570 = x_98703; invoke(t248570, NM(38), SITE(161789), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wide_ 150227
Value f17469(Value q2_98889, Value x_98703) { 
return ({ double t248621 = (truthy(element(q2_98889, 4.0)) ? 16.0 : 0.0); add(Value(t248621), get(({ const Value t248619 = x_98703; ({ const Value t248620[] = {element(q2_98889, 1.0)}; invoke(t248619, NM(26), SITE(161814), t248620, uint32_t(1)); }); }), NM(27), SITE(161815))); });
}
// step 150370
Value w17481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_98912 = c[0]; Value now4_98913 = c[1]; 
double dt_98914 = (truthy(get(self, NM(122), SITE(161882))) ? Jmin(0.2, ((num(now4_98913) - num(get(self, NM(122), SITE(161881)))) / 1000.0)) : 0.0);
(void)({ const Value t248697 = now4_98913; set(self, NM(122), t248697, SITE(161883)); t248697; });

if (equal(get(self, NM(553), SITE(161884)), null)) {
{
(void)({ const double t248698 = f17482(raw_98912); set(self, NM(553), Value(t248698), SITE(161885)); t248698; });
(void)({ const Value t248699 = raw_98912; set(self, NM(167), t248699, SITE(161886)); t248699; });
}
}
(void)({ const Value t248700 = self; const Value t248702 = get(t248700, NM(167), SITE(161887)); const Value t248703 = add(t248702, Value(((num(raw_98912) - num(get(self, NM(167), SITE(161888)))) * (1.0 - std::exp(((-dt_98914) / 0.05)))))); set(t248700, NM(167), t248703, SITE(161889)); t248703; });
double d_98916 = ({ Value t248704 = get(self, NM(167), SITE(161890)); (num(t248704) - num(get(self, NM(553), SITE(161891)))); });
(void)({ const double t248705 = d_98916; set(self, NM(2563), Value(t248705), SITE(161892)); t248705; });
if ((std::fabs(d_98916) < G.BACK5_4540)) {
{
(void)({ const double t248706 = 0.0; set(self, NM(924), Value(t248706), SITE(161893)); t248706; });
(void)({ const double t248707 = f17482(add(get(self, NM(553), SITE(161894)), Value((d_98916 * (1.0 - std::exp(((-dt_98914) / 6.0))))))); set(self, NM(553), Value(t248707), SITE(161895)); t248707; });
}
}
if ((!truthy(get(self, NM(924), SITE(161896))) && (std::fabs(d_98916) > G.OUT4_4539))) {
{
(void)({ const double t248708 = Jsign(d_98916); set(self, NM(924), Value(t248708), SITE(161897)); t248708; });
if (truthy(({ const Value t248709 = self; invoke(t248709, NM(1598), SITE(161898), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248710 = self; ({ const Value t248711[] = {get(self, NM(924), SITE(161899))}; invoke(t248710, NM(2384), SITE(161900), t248711, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 150770
Value w17529(const Call& c) { (void)c;      
return undefined;
}
// ask 151758
Value w17620(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14600), TX(14602), TX(14603)}), listed({TX(640), TX(14604), TX(14605)})})});
}
// none 151987
Value w17698(const Call& c) { (void)c;      
return TX(14885);
}
// tease 152260
Value w17764(const Call& c) { (void)c;      
return TX(15181);
}
// function 152430
Value w17826(const Call& c) { Globals& G = *now_; (void)c;     Value x_99377 = c[0]; 
return ({ const Value t249552 = ({ const Value t249550[] = {x_99377}; call(G.told2_4579, undefined, t249550, uint32_t(1)); }); truthy(t249552) ? t249552 : ({ const Value t249551[] = {x_99377}; call(G.open8_4593, undefined, t249551, uint32_t(1)); }); });
}
// function 152435
Value w17831(const Call& c) { Globals& G = *now_; (void)c;     Value x_99382 = c[0]; 
return Value((!truthy(({ const Value t249553[] = {x_99382}; call(G.open8_4593, undefined, t249553, uint32_t(1)); })) && equal(get(x_99382, NM(1337), SITE(162800)), Value(2.0))));
}
// r2 152659
Value w17839(const Call& c) { (void)c;     Value x_99396 = c[0]; 
return Value((Jround((num(x_99396) * 100.0)) / 100.0));
}
// r3 152660
Value w17840(const Call& c) { (void)c;     Value x_99397 = c[0]; 
return Value((Jround((num(x_99397) * 1000.0)) / 1000.0));
}
// function 153059
Value w17934(const Call& c) { (void)c;   const Value id_99586 = c.fn->held_()[0];  Value c2_99587 = c[0]; 
return Value(({ Value t249877 = get(c2_99587, NM(49), SITE(163006)); equal(t249877, Value(num(id_99586))); }));
}
// asked4 153221
Value w17977(const Call& c) { (void)c;     Value s2_99663 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t250046 = get(s2_99663, NM(2076), SITE(163104)); truthy(t250046) ? t250046 : Value(0.0); }))))));
}
// haggle 153785
Value w18115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99812 = c[0]; Value id_99813 = c[1]; 
(void)({ const Value t250328[] = {s2_99812}; call(G.free2_4792, undefined, t250328, uint32_t(1)); });
Value l_99814 = ({ const Value t250329 = get(s2_99812, NM(1730), SITE(163346)); ({ const Value t250330[] = {Value(function(w18116, "", 1, {id_99813}, 2))}; invoke(t250329, NM(355), SITE(163347), t250330, uint32_t(1)); }); });
(void)({ const Value t250331[] = {({ const Value t250332 = l_99814; !truthy(t250332) ? t250332 : Value(!truthy(get(l_99814, NM(2082), SITE(163348)))); }), TX(15434)}; call(G.need2_4791, undefined, t250331, uint32_t(2)); });
(void)({ const bool t250333 = true; set(l_99814, NM(2082), Value(t250333), SITE(163349)); t250333; });
Value b_99815 = ({ const Value t250334[] = {get(get(l_99814, NM(930), SITE(163350)), NM(110), SITE(163351))}; call(G.baseOf2_4688, undefined, t250334, uint32_t(1)); }); Value seen2_99816 = ({ Arr* t250335 = array(1); spread(t250335, ({ const Value t250336[] = {({ Arr* t250337 = array(2); spread(t250337, get(l_99814, NM(1896), SITE(163352))); spread(t250337, ({ const Value t250341 = ({ Value t250339; t250339 = ({ const Value t250340 = get(l_99814, NM(2081), SITE(163353)); if (t250340.none()) goto L250338; get(t250340, NM(3891), SITE(163354)); }); L250338: t250339; }); truthy(t250341) ? t250341 : Value(array()); })); Value{t250337}; })}; construct(global(NM(454), SITE(163355)), t250336, uint32_t(1)); })); Value{t250335}; }); Value arg_99817 = ({ const Value t250342[] = {({ const Value t250343 = seen2_99816; ({ const Value t250344[] = {Value(function(w18117, "", 1, {b_99815}, 2))}; invoke(t250343, NM(16), SITE(163356), t250344, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t250342, uint32_t(1)); }); double room8_99818 = (equal(get(l_99814, NM(2042), SITE(163358)), TX(3162)) ? 0.02 : (equal(get(l_99814, NM(2042), SITE(163357)), TX(205)) ? 0.08 : 0.01));
double floor9_99819 = (f4985(get(l_99814, NM(930), SITE(163359))) * 0.96); Value to_99820 = ({ const Value t250345[] = {Value(Jmax(floor9_99819, ({ double t250348 = ({ Value t250347 = get(l_99814, NM(517), SITE(163360)); (num(t250347) * (1.0 - (room8_99818 * num(({ const Value t250346[] = {s2_99812, Value(0.6), Value(1.2)}; call(G.between5_4610, undefined, t250346, uint32_t(3)); }))))); }); (t250348 - (num(arg_99817) * (equal(get(l_99814, NM(2042), SITE(163361)), TX(3162)) ? 0.5 : 0.9))); })))}; call(G.round52_4605, undefined, t250345, uint32_t(1)); });
if (truthy(({ const Value t250351 = ({ const bool t250350 = equal(get(l_99814, NM(2042), SITE(163362)), TX(3162)); !t250350 ? Value(t250350) : ({ const Value t250349[] = {s2_99812, Value(0.25)}; call(G.hit_4611, undefined, t250349, uint32_t(2)); }); }); !truthy(t250351) ? t250351 : Value(!truthy(arg_99817)); }))) {
{
(void)({ const double t250352 = 0.0; set(l_99814, NM(871), Value(t250352), SITE(163363)); t250352; });
(void)({ const bool t250353 = true; set(l_99814, NM(928), Value(t250353), SITE(163364)); t250353; });
(void)({ const Value t250356 = ({ const Value t250354 = get(s2_99812, NM(1730), SITE(163365)); ({ const Value t250355[] = {Value(function(w18118, "", 1, {l_99814}, 2))}; invoke(t250354, NM(52), SITE(163366), t250355, uint32_t(1)); }); }); set(s2_99812, NM(1730), t250356, SITE(163367)); t250356; });
(void)({ const Value t250357[] = {s2_99812, glue({TX(15435), ({ const Value t250358[] = {get(get(l_99814, NM(930), SITE(163368)), NM(110), SITE(163369))}; call(G.a_4633, undefined, t250358, uint32_t(1)); }), TX(15436)})}; call(G.note_4681, undefined, t250357, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t250360 = equal(get(l_99814, NM(2042), SITE(163370)), TX(205)); !t250360 ? Value(t250360) : ({ const Value t250359[] = {s2_99812, Value(0.12)}; call(G.hit_4611, undefined, t250359, uint32_t(2)); }); }))) {
{
(void)({ const Value t250363 = ({ const Value t250361 = get(s2_99812, NM(1730), SITE(163371)); ({ const Value t250362[] = {Value(function(w18119, "", 1, {l_99814}, 2))}; invoke(t250361, NM(52), SITE(163372), t250362, uint32_t(1)); }); }); set(s2_99812, NM(1730), t250363, SITE(163373)); t250363; });
(void)({ const Value t250364[] = {s2_99812, glue({TX(15437), ({ const Value t250365[] = {get(get(l_99814, NM(930), SITE(163374)), NM(110), SITE(163375))}; call(G.a_4633, undefined, t250365, uint32_t(1)); }), TX(15438)})}; call(G.note_4681, undefined, t250364, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t250366 = get(l_99814, NM(517), SITE(163376)); set(l_99814, NM(1200), t250366, SITE(163377)); t250366; });
(void)({ const double t250367 = Jmin(num(get(l_99814, NM(517), SITE(163378))), num(to_99820)); set(l_99814, NM(517), Value(t250367), SITE(163379)); t250367; });
return undefined;
}
// function 154221
Value w18168(const Call& c) { (void)c;     Value l_99988 = c[0]; 
return get(l_99988, NM(2052), SITE(164007));
}
// fits 154531
Value w18200(const Call& c) { Globals& G = *now_; (void)c;     Value i_100066 = c[0]; 
return Value(equal(get(element(G.CARS4_4615, i_100066), NM(56), SITE(164184)), TX(2525)));
}
// function 155769
Value w18324(const Call& c) { (void)c;   const Value look7_100317 = c.fn->held_()[0];  const Value t252337 = listOf(c[0]); Value k_100335 = element(t252337, 0.0); Value n3_100336 = element(t252337, 1.0); 
return listed({n3_100336, ({ const Value t252338 = look7_100317; ({ const Value t252339[] = {Value(function(w18325, "", 1, {k_100335}, 2))}; invoke(t252338, NM(55), SITE(165105), t252339, uint32_t(1)); }); })});
}
// function 155819
Value w18374(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_100375 = c.fn->held_()[0];  Value k2_100418 = c[0]; 
return ({ const Value t252794[] = {({ const Value t252795[] = {now4_100375, k2_100418}; call(G.ofWorth_4744, undefined, t252795, uint32_t(2)); })}; call(G.money_4604, undefined, t252794, uint32_t(1)); });
}
// function 156247
Value w18485(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_100690 = c.fn->held_()[0];   
return ({ const Value t253659 = get(self, NM(193), SITE(166599)); !truthy(t253659) ? t253659 : ({ const Value t253657 = host4_100690; ({ const Value t253658[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t253657, NM(2318), SITE(166600), t253658, uint32_t(2)); }); }); });
}
// dayOf4 156458
Value w18503(const Call& c) { Globals& G = *now_; (void)c;     Value h4_100702 = c[0]; 
return ({ const Value t253692[] = {Value(((std::sin(({ double t253693 = ((num(h4_100702) - 6.6) / 24.0); (t253693 * G.TAU28_1488); })) + 0.2) / 0.55))}; call(G.clamp8_1489, undefined, t253692, uint32_t(1)); });
}
// function 156866
Value w18533(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100753 = c.fn->held_()[0];  Value p2_100755 = c[0]; 
return ({ const Value t253808[] = {p2_100755, made(SHAPE(2566), {get(c2_100753, NM(122), SITE(166756)), ({ const Value t253809[] = {get(c2_100753, NM(122), SITE(166757)), get(c2_100753, NM(77), SITE(166758))}; call(G.pumping_4901, undefined, t253809, uint32_t(2)); }), ({ const Value t253810 = get(get(c2_100753, NM(77), SITE(166759)), NM(576), SITE(166760)); !t253810.none() ? t253810 : Value((0.35 + (0.5 * (Jmod(num(get(c2_100753, NM(122), SITE(166761))), 53.0) / 53.0)))); })})}; call(G.compressor_1525, undefined, t253808, uint32_t(2)); });
}
// function 157293
Value w18576(const Call& c) { (void)c;     Value c2_100917 = c[0]; 
return ({ const Value t254250 = c2_100917; ({ const Value t254251[] = {TX(3786), Value(function(w18577, "", 1, {c2_100917}, 2))}; invoke(t254250, NM(2212), SITE(167170), t254251, uint32_t(2)); }); });
}
// answer 157505
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4999;
}
// at 158576
Value w18772(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101367 = c.fn->held_()[0]; const Value t0_101369 = c.fn->held_()[1]; const Value x_101368 = c.fn->held_()[2];  Value t_101370 = c[0]; 
return made(SHAPE(2580), {({ const Value t255292 = w_101367; ({ const Value t255293[] = {t_101370}; invoke(t255292, NM(53), SITE(167985), t255293, uint32_t(1)); }); }), made(SHAPE(2581), {Value(less(t_101370, t0_101369, 0)), ({ const Value t255294[] = {t_101370, t0_101369, add(t0_101369, Value(2.4))}; call(G.on4_4952, undefined, t255294, uint32_t(3)); })}), (truthy(({ const Value t255295[] = {t_101370, t0_101369, add(t0_101369, Value(2.4))}; call(G.on4_4952, undefined, t255295, uint32_t(3)); })) ? listed({Value(function(w18773, "", 1, {x_101368, t_101370}, 2))}) : Value(array()))});
}
// at 158632
Value w18793(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101408 = c.fn->held_()[0]; const Value t0_101409 = c.fn->held_()[1]; const double x_101407 = num(c.fn->held_()[2]);  Value t_101410 = c[0]; 
return made(SHAPE(2580), {({ const Value t255432 = w_101408; ({ const Value t255433[] = {t_101410}; invoke(t255432, NM(53), SITE(168083), t255433, uint32_t(1)); }); }), made(SHAPE(2586), {Value((less(t_101410, add(t0_101409, Value(1.6)), 0) && less(t_101410, Value(0.1), 1)))}), (truthy(({ const Value t255434[] = {t_101410, t0_101409, add(t0_101409, Value(2.0))}; call(G.on4_4952, undefined, t255434, uint32_t(3)); })) ? listed({Value(function(w18794, "", 1, {Value(x_101407)}, 2))}) : Value(array()))});
}
// boiler 159358
Value w18918(const Call& c) { (void)c;     Value p_101604 = c[0]; Value t_101605 = c[1]; Value t255965 = c[2]; if (t255965.undef()) t255965 = Value(object()); Value s2_101606 = t255965; 
(void)({ const Value t255966 = p_101604; ({ const Value t255967[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4230)}; invoke(t255966, NM(126), SITE(168535), t255967, uint32_t(5)); }); });
(void)({ const Value t255968 = p_101604; ({ const Value t255969[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t255970 = p_101604; ({ const Value t255971[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16431)}), listed({Value(0.3), TX(16432)}), listed({Value(1.0), TX(16433)})}; invoke(t255970, NM(236), SITE(168536), t255971, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255968, NM(126), SITE(168537), t255969, uint32_t(7)); }); });
(void)({ const Value t255972 = p_101604; ({ const Value t255973[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16434), Value(1.0), Value(0.01)}; invoke(t255972, NM(126), SITE(168538), t255973, uint32_t(7)); }); });
{ double n3_101608 = 0.0;
for (; (n3_101608 < 4.0); (n3_101608 = (n3_101608 + 1.0))) {
{
double f3_101609 = (0.02 + (0.014 * std::fabs(std::sin(({ double t255975 = (num(t_101605) * 9.0); (t255975 + (n3_101608 * 1.7)); })))));
(void)({ const Value t255976 = p_101604; ({ const Value t255977[] = {listed({listed({Value((0.145 + (n3_101608 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_101608 * 0.036))), Value((0.108 + f3_101609))}), listed({Value((0.172 + (n3_101608 * 0.036))), Value(0.108)})}), TX(16435), Value(0.0)}; invoke(t255976, NM(221), SITE(168539), t255977, uint32_t(3)); }); });
}
} }
(void)({ const Value t255978 = p_101604; ({ const Value t255979[] = {Value(0.32), Value(0.24), Value(0.045), TX(16426)}; invoke(t255978, NM(112), SITE(168540), t255979, uint32_t(4)); }); });
double v_101607 = (1.4 + (0.1 * std::sin((num(t_101605) * 0.7))));
(void)({ const Value t255980 = p_101604; ({ const Value t255981[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_101607)))), Value((0.24 + (0.035 * std::sin(v_101607))))})}), TX(3909), Value(0.006)}; invoke(t255980, NM(183), SITE(168541), t255981, uint32_t(3)); }); });
(void)({ const Value t255982 = p_101604; ({ const Value t255983[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16436), Value(0.0)}; invoke(t255982, NM(126), SITE(168542), t255983, uint32_t(6)); }); });
(void)({ const Value t255984 = p_101604; ({ const Value t255985[] = {TX(16437), Value(0.18), Value(0.485), Value(0.05), TX(16438)}; invoke(t255984, NM(122), SITE(168543), t255985, uint32_t(5)); }); });
(void)({ const Value t255986 = p_101604; ({ const Value t255987[] = {TX(16439), Value(0.18), Value(0.425), Value(0.05), TX(16438)}; invoke(t255986, NM(122), SITE(168544), t255987, uint32_t(5)); }); });
for (Walk t255988(listed({Value(0.08), Value(0.2), Value(0.32)})); t255988.next();) { Value a2_101610 = t255988.now();
(void)({ const Value t255989 = p_101604; ({ const Value t255990[] = {listed({listed({a2_101610, Value(0.0)}), listed({a2_101610, Value((-0.32))})}), TX(4235), Value(0.022)}; invoke(t255989, NM(255), SITE(168545), t255990, uint32_t(3)); }); });
}
return undefined;
}
// trestle 159401
Value w18923(const Call& c) { (void)c;     Value p_101623 = c[0]; 
(void)({ const Value t256042 = p_101623; ({ const Value t256043[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t256042, NM(315), SITE(168570), t256043, uint32_t(3)); }); });
for (Walk t256044(listed({Value(0.16), Value(1.2)})); t256044.next();) { Value a2_101624 = t256044.now();
{
(void)({ const Value t256045 = p_101623; ({ const Value t256046[] = {listed({listed({Value((num(a2_101624) - 0.1)), Value(0.0)}), listed({a2_101624, Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t256045, NM(183), SITE(168571), t256046, uint32_t(3)); }); });
(void)({ const Value t256047 = p_101623; ({ const Value t256048[] = {listed({listed({add(a2_101624, Value(0.14)), Value(0.0)}), listed({add(a2_101624, Value(0.04)), Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t256047, NM(183), SITE(168572), t256048, uint32_t(3)); }); });
(void)({ const Value t256049 = p_101623; ({ const Value t256050[] = {listed({listed({Value((num(a2_101624) - 0.06)), Value(0.3)}), listed({add(a2_101624, Value(0.1)), Value(0.3)})}), TX(3988), Value(0.03)}; invoke(t256049, NM(183), SITE(168573), t256050, uint32_t(3)); }); });
}
}
(void)({ const Value t256051 = p_101623; ({ const Value t256052[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t256053 = p_101623; ({ const Value t256054[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16451)}), listed({Value(1.0), TX(16452)})}; invoke(t256053, NM(236), SITE(168574), t256054, uint32_t(6)); }); })}; invoke(t256051, NM(126), SITE(168575), t256052, uint32_t(5)); }); });
(void)({ const Value t256055 = p_101623; ({ const Value t256056[] = {Value(1.3), Value(0.77), Value(0.02), TX(3852)}; invoke(t256055, NM(112), SITE(168576), t256056, uint32_t(4)); }); });
(void)({ const Value t256057 = p_101623; ({ const Value t256058[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16453), Value(0.0)}; invoke(t256057, NM(126), SITE(168577), t256058, uint32_t(6)); }); });
(void)({ const Value t256059 = listed({listed({Value(0.44), TX(4068), TX(16454)}), listed({Value(0.66), TX(16455), TX(16456)}), listed({Value(0.88), TX(4173), TX(16457)})}); ({ const Value t256060[] = {Value(function(w18924, "", 2, {p_101623}, 2))}; invoke(t256059, NM(21), SITE(168578), t256060, uint32_t(1)); }); });
return undefined;
}
// function 159953
Value w18977(const Call& c) { (void)c;   const Value c2_101751 = c.fn->held_()[0]; const double u_101752 = num(c.fn->held_()[1]);  Value p_101754 = c[0]; 
return ({ const Value t256451 = p_101754; ({ const Value t256452[] = {Value(0.0), Value(0.0), Value(function(w18978, "", 1, {c2_101751}, 2)), Value((num(get(c2_101751, NM(122), SITE(168843))) * ((u_101752 < 0.7) ? 2.0 : 0.0)))}; invoke(t256451, NM(431), SITE(168844), t256452, uint32_t(4)); }); });
}
// plan 160531
Value w19073(const Call& c) { (void)c;     Value i_101988 = c[0]; Value wide4_101989 = c[1]; Value G16_101990 = c[2]; Value q2_101991 = c[3]; 
Value c2_101992 = get(G16_101990, NM(128), SITE(169331));
return made(SHAPE(2609), {Value(array()), Value(object()), Value((num(c2_101992) - 1.6)), add(c2_101992, Value(1.6)), c2_101992, add(c2_101992, Value(1.2)), Value((num(c2_101992) - 1.6))});
}
// function 160668
Value w19099(const Call& c) { (void)c;     Value p3_102077 = c[0]; 
(void)({ const Value t257426 = p3_102077; ({ const Value t257427[] = {TX(16629), TX(4239)}; invoke(t257426, NM(217), SITE(169481), t257427, uint32_t(2)); }); });
(void)({ const Value t257428 = p3_102077; ({ const Value t257429[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16630), Value(0.0)}; invoke(t257428, NM(216), SITE(169482), t257429, uint32_t(6)); }); });
(void)({ const Value t257430 = p3_102077; ({ const Value t257431[] = {TX(16631), TX(4239)}; invoke(t257430, NM(217), SITE(169483), t257431, uint32_t(2)); }); });
(void)({ const Value t257432 = p3_102077; ({ const Value t257433[] = {Value(0.5), Value(0.53), Value(0.012), TX(1710), Value(0.0)}; invoke(t257432, NM(112), SITE(169484), t257433, uint32_t(5)); }); });
return undefined;
}
// function 162321
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102407 = c[0]; 
return ({ const Value t258032[] = {p2_102407, Value(0.14), TX(4077)}; call(G.spanner_1530, undefined, t258032, uint32_t(3)); });
}
// function 162416
Value w19257(const Call& c) { (void)c;     Value c2_102497 = c[0]; 
return get(get(c2_102497, NM(425), SITE(170023)), NM(930), SITE(170024));
}
// where 163575
Value w19439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102990 = c[0]; 
return (truthy(({ Value t259847; t259847 = ({ const Value t259848 = get(self, NM(167), SITE(171489)); if (t259848.none()) goto L259846; get(t259848, NM(2173), SITE(171490)); }); L259846: t259847; })) ? Value((1.0 - num(({ const Value t259844 = q2_102990; !t259844.none() ? t259844 : Value(0.5); })))) : ({ const Value t259845 = q2_102990; !t259845.none() ? t259845 : Value(0.5); }));
}
// tap 163640
Value w19459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_103022 = box(c[0]); Value Y_103023 = c[1]; 
if (truthy(({ Value t260005; t260005 = ({ const Value t260006 = get(self, NM(167), SITE(171651)); if (t260006.none()) goto L260004; get(t260006, NM(2173), SITE(171652)); }); L260004: t260005; }))) {
(void)(X_103022->v = Value(({ Value t260007 = get(get(self, NM(2206), SITE(171653)), NM(4), SITE(171654)); (num(t260007) - num(X_103022->v)); })));
}
if (truthy(({ const Value t260008 = self; invoke(t260008, NM(1638), SITE(171655), nullptr, uint32_t(0)); }))) {
return TX(16730);
}
if (truthy(({ Value t260010; t260010 = ({ const Value t260011 = get(self, NM(2112), SITE(171656)); if (t260011.none()) goto L260009; get(t260011, NM(1977), SITE(171657)); }); L260009: t260010; }))) {
{
(void)({ const Value t260012 = null; set(self, NM(2112), t260012, SITE(171658)); t260012; });
return TX(16730);
}
}
if (truthy(get(self, NM(504), SITE(171659)))) {
{
(void)({ const Value t260013 = self; invoke(t260013, NM(533), SITE(171660), nullptr, uint32_t(0)); });
return TX(662);
}
}
double m3_103024 = Jmax(16.0, (0.3 * num(get(get(self, NM(2206), SITE(171661)), NM(135), SITE(171662))))); Value near13_103025 = element(({ const Value t260019 = ({ const Value t260017 = ({ const Value t260015 = ({ const Value t260014 = self; invoke(t260014, NM(1361), SITE(171663), nullptr, uint32_t(0)); }); ({ const Value t260016[] = {Value(function(w19460, "", 1, {Value(reinterpret_cast<uint64_t>(X_103022), 0), Y_103023}, 2))}; invoke(t260015, NM(16), SITE(171664), t260016, uint32_t(1)); }); }); ({ const Value t260018[] = {Value(function(w19461, "", 1, {Value(m3_103024)}, 2))}; invoke(t260017, NM(52), SITE(171665), t260018, uint32_t(1)); }); }); ({ const Value t260020[] = {Value(function(w19462, "", 2, {}, 2))}; invoke(t260019, NM(67), SITE(171666), t260020, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_103025)) {
return null;
}
return ({ const Value t260021 = self; ({ const Value t260022[] = {element(near13_103025, 1.0)}; invoke(t260021, NM(876), SITE(171667), t260022, uint32_t(1)); }); });
}
// into 164086
Value w19544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_103292 = c[0]; 
(void)({ const Value t260891 = room8_103292; set(get(get(self, NM(360), SITE(172527)), NM(2625), SITE(172528)), NM(419), t260891, SITE(172529)); t260891; });
(void)({ const Value t260892 = get(self, NM(360), SITE(172530)); invoke(t260892, NM(31), SITE(172531), nullptr, uint32_t(0)); });
(void)({ Value t260894; t260894 = ({ const Value t260898 = ({ const Value t260895 = get(get(self, NM(82), SITE(172532)), NM(3995), SITE(172533)); if (t260895.none()) goto L260893; const Value t260896 = get(t260895, NM(2372), SITE(172534)); if (t260896.none()) goto L260893; ({ const Value t260897[] = {TX(16768)}; call(t260896, t260895, t260897, uint32_t(1)); }); }); ({ const Value t260899[] = {Value(function(w19545, "", 1, {room8_103292}, 2))}; invoke(t260898, NM(21), SITE(172535), t260899, uint32_t(1)); }); }); L260893: t260894; });
return undefined;
}
// car 164865
Value w19672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103612 = c[0]; 
return ({ const Value t261654 = ({ const Value t261648 = get(get(self, NM(3526), SITE(173165)), NM(1391), SITE(173166)); ({ const Value t261649[] = {Value(function(w19673, "", 1, {q2_103612}, 2))}; invoke(t261648, NM(355), SITE(173167), t261649, uint32_t(1)); }); }); truthy(t261654) ? t261654 : ({ Value t261651; t261651 = ({ const Value t261652 = get(get(self, NM(3526), SITE(173168)), NM(3994), SITE(173169)); if (t261652.none()) goto L261650; ({ const Value t261653[] = {Value(function(w19674, "", 1, {q2_103612}, 2))}; invoke(t261652, NM(355), SITE(173170), t261653, uint32_t(1)); }); }); L261650: t261651; }); });
}
// function 165356
Value w19743(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103927 = c.fn->held_()[0]; const Value c2_103926 = c.fn->held_()[1];  Value a2_103933 = c[0]; Value n3_103934 = c[1]; 
return add(a2_103933, (truthy(n3_103934) ? Value(({ double t262325 = ({ Value t262323 = get(element(l_103927, n3_103934), NM(235), SITE(173523)); (num(t262323) - num(get(element(l_103927, (num(n3_103934) - 1.0)), NM(235), SITE(173524)))); }); (t262325 * num(({ const Value t262324[] = {get(c2_103926, NM(122), SITE(173525)), Value((num(element(G.LOTS3_5322, n3_103934)) - 0.75)), add(element(G.LOTS3_5322, n3_103934), Value(0.35))}; call(G.st_5288, undefined, t262324, uint32_t(3)); }))); })) : get(element(l_103927, 0.0), NM(235), SITE(173526))));
}
// function 165403
Value w19748(const Call& c) { (void)c;     Value q2_103959 = c[0]; 
return ({ Value t262418 = get(q2_103959, NM(235), SITE(173578)); add(t262418, Value((num(lengthOf(get(q2_103959, NM(1385), SITE(173579)), SITE(173580))) * 0.28))); });
}
// all 165606
Value w19772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104059 = c[0]; 
return Value((num(({ Value t262755 = ({ const Value t262751 = G.bank6_5334; ({ const Value t262752[] = {c2_104059, Value(0.0)}; invoke(t262751, NM(379), SITE(173778), t262752, uint32_t(2)); }); }); add(t262755, ({ const Value t262753 = G.bank6_5334; ({ const Value t262754[] = {c2_104059, Value(3.0)}; invoke(t262753, NM(379), SITE(173779), t262754, uint32_t(2)); }); })); })) / 2.0));
}
// function 165717
Value w19795(const Call& c) { Globals& G = *now_; (void)c;   const Value p_104118 = c.fn->held_()[0]; const Value a2_104120 = c.fn->held_()[1]; const Value z_104122 = c.fn->held_()[2]; const Value b_104121 = c.fn->held_()[3]; const Value col_104123 = c.fn->held_()[4]; const Value w_104124 = c.fn->held_()[5];  Value c2_104125 = c[0]; Value n3_104126 = c[1]; 
return ({ const Value t262873[] = {p_104118, ({ const Value t262874 = element(G.HAND2_5360, c2_104125); ({ const Value t262875[] = {Value(function(w19796, "", 1, {a2_104120, n3_104126, z_104122, b_104121}, 2))}; invoke(t262874, NM(16), SITE(173866), t262875, uint32_t(1)); }); }), Value(1.0), col_104123, w_104124}; call(G.inked_5357, undefined, t262873, uint32_t(5)); });
}
// tap 165780
Value w19802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104137 = c[0]; 
if (!truthy(element(get(self, NM(3991), SITE(173946)), id_104137))) {
return undefined;
}
if (!looseEqual(get(self, NM(1313), SITE(173947)), null)) {
return undefined;
}
if (equal(get(self, NM(101), SITE(173948)), id_104137)) {
{
if ((equal(id_104137, TX(3013)) && !truthy(get(self, NM(523), SITE(173949))))) {
{
(void)({ const double t262965 = 0.0; set(self, NM(1313), Value(t262965), SITE(173950)); t262965; });
(void)({ Value t262967; t262967 = ({ const Value t262968 = get(get(self, NM(3526), SITE(173951)), NM(902), SITE(173952)); if (t262968.none()) goto L262966; invoke(t262968, NM(3966), SITE(173953), nullptr, uint32_t(0)); }); L262966: t262967; });
(void)({ const double t262969 = 99.0; set(self, NM(3622), Value(t262969), SITE(173954)); t262969; });
(void)({ Value t262971; t262971 = ({ const Value t262972 = get(get(self, NM(3526), SITE(173955)), NM(902), SITE(173956)); if (t262972.none()) goto L262970; ({ const Value t262973[] = {TX(4520), Value((-7.0)), Value(0.8), Value(function(w19803, "", 0, {}, 2)), null, Value(object())}; invoke(t262972, NM(890), SITE(173957), t262973, uint32_t(6)); }); }); L262970: t262971; });
return undefined;
}
}
(void)({ const Value t262974 = self; ({ const Value t262975[] = {id_104137}; invoke(t262974, NM(2798), SITE(173958), t262975, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t262976 = self; ({ const Value t262977[] = {id_104137}; invoke(t262976, NM(1461), SITE(173959), t262977, uint32_t(1)); }); });
return undefined;
}
// function 166281
Value w19842(const Call& c) { Globals& G = *now_; (void)c;     Value __104358 = c[0]; Value i_104359 = c[1]; 
return listed({({ const Value t263771[] = {Value(1.0), i_104359}; call(G.hash_226, undefined, t263771, uint32_t(2)); }), ({ const Value t263772[] = {Value(2.0), i_104359}; call(G.hash_226, undefined, t263772, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t263773[] = {Value(3.0), i_104359}; call(G.hash_226, undefined, t263773, uint32_t(2)); })), 2.4))))});
}
// function 166623
Value w19904(const Call& c) { (void)c;     Value k_104639 = c[0]; 
return listed({k_104639, listed({TX(17161), TX(3704)})});
}
// text 166835
Value w19930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104703 = c[0]; Value s2_104704 = c[1]; Value a2_104705 = c[2]; Value b_104706 = c[3]; Value size2_104707 = c[4]; Value w_104708 = c[5]; Value col_104709 = c[6]; Value t264441 = c[7]; if (t264441.undef()) t264441 = Value(600.0); Value bold_104710 = t264441; 
Value x_104711 = get(p_104703, NM(7), SITE(175236));
(void)({ const Value t264442 = glue({bold_104710, TX(6970)}); set(x_104711, NM(24), t264442, SITE(175237)); t264442; });
double wide4_104712 = ((num(get(({ const Value t264443 = x_104711; ({ const Value t264444[] = {s2_104704}; invoke(t264443, NM(26), SITE(175238), t264444, uint32_t(1)); }); }), NM(27), SITE(175239))) / 20.0) * num(size2_104707));
(void)({ const Value t264445 = p_104703; ({ const Value t264446[] = {s2_104704, a2_104705, b_104706, (less(Value(wide4_104712), w_104708, 1) ? Value(((num(size2_104707) * num(w_104708)) / wide4_104712)) : size2_104707), col_104709, TX(11), bold_104710}; invoke(t264445, NM(122), SITE(175240), t264446, uint32_t(7)); }); });
return undefined;
}
// j 167232
double f19981(double i_104888, Value n3_104879, Value W8_104883) { Globals& G = *now_; 
return (((num(({ const Value t265026[] = {Value(i_104888), n3_104879, Value(7.0)}; call(G.hash_226, undefined, t265026, uint32_t(3)); })) - 0.5) * num(W8_104883)) * 0.12);
}
// bunting 169259
Value w20270(const Call& c) { Globals& G = *now_; (void)c;     Value p_105895 = c[0]; Value x02_105896 = c[1]; Value y02_105897 = c[2]; Value x12_105898 = c[3]; Value y12_105899 = c[4]; Value sag_105900 = c[5]; Value t267455 = c[6]; if (t267455.undef()) t267455 = Value(0.0); Value t_105901 = t267455; 
double n3_105902 = Jround((std::fabs((num(x12_105898) - num(x02_105896))) / 0.34));
(void)({ const Value t267456 = p_105895; ({ const Value t267457[] = {({ const Value t267458 = global(NM(154), SITE(176789)); ({ const Value t267459[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w20272, "", 2, {x02_105896, x12_105898, y02_105897, y12_105899, sag_105900}, 2))}; invoke(t267458, NM(100), SITE(176790), t267459, uint32_t(2)); }); }), TX(17568), Value(0.012)}; invoke(t267456, NM(183), SITE(176791), t267457, uint32_t(3)); }); });
{ double i_105907 = 0.0;
for (; (i_105907 < n3_105902); (i_105907 = (i_105907 + 1.0))) {
{
const Value t267461 = listOf(f20271(((i_105907 + 0.5) / n3_105902), x02_105896, x12_105898, y02_105897, y12_105899, sag_105900)); Value a2_105908 = element(t267461, 0.0); Value b_105909 = element(t267461, 1.0); double w_105910 = (0.03 * num(({ const Value t267462[] = {Value(({ double t267463 = (num(t_105901) * 2.4); (t267463 + i_105907); }))}; call(G.sin11_5471, undefined, t267462, uint32_t(1)); })));
(void)({ const Value t267464 = p_105895; ({ const Value t267465[] = {listed({listed({Value((num(a2_105908) - 0.08)), b_105909}), listed({add(a2_105908, Value(0.08)), b_105909}), listed({add(a2_105908, Value(w_105910)), Value((num(b_105909) - 0.2))})}), ({ Value t267466 = listed({TX(337), TX(17569), TX(17570), TX(17274), TX(1738)}); element(t267466, Jmod(i_105907, 5.0)); }), G.INK21_5468, Value(0.006)}; invoke(t267464, NM(221), SITE(176792), t267465, uint32_t(4)); }); });
}
} }
return undefined;
}
// bike 169544
Value w20317(const Call& c) { Globals& G = *now_; (void)c;     Value p_106053 = c[0]; Value a2_106054 = c[1]; Value dir_106055 = c[2]; Value t267869 = c[3]; if (t267869.undef()) t267869 = Value(object()); Value o_106056 = t267869; 
return ({ const Value t267870[] = {p_106053, made(SHAPE(1043), {Value(14.0), Value(1.0)}), a2_106054, dir_106055, ({ Obj* t267871 = object(2); t267871->put(NM(1102), Value(false)); copyInto(t267871, o_106056); Value{t267871}; })}; call(G.auto_5427, undefined, t267870, uint32_t(5)); });
}
// live 169814
Value w20371(const Call& c) { (void)c;     Value p_106169 = c[0]; Value t_106170 = c[1]; Value q2_106171 = c[2]; 
(void)({ const Value t268272 = q2_106171; ({ const Value t268273[] = {p_106169, t_106170, TX(2776), Value(1.75), made(SHAPE(551), {TX(60)})}; invoke(t268272, NM(1977), SITE(177175), t268273, uint32_t(5)); }); });
(void)({ const Value t268274 = q2_106171; ({ const Value t268275[] = {p_106169, t_106170, TX(2886), Value(3.35), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268274, NM(1977), SITE(177176), t268275, uint32_t(5)); }); });
return undefined;
}
// function 170440
Value w20467(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106407 = c.fn->held_()[0]; const Value k_106411 = c.fn->held_()[1]; const Value o_106409 = c.fn->held_()[2];  Value p2_106412 = c[0]; 
(void)({ Arr* t269040 = array(4); t269040->push(p2_106412); t269040->push(Value((num(w_106407) / num(k_106411)))); t269040->push(Value(0.12)); spread(t269040, ({ const Value t269041 = get(o_106409, NM(2302), SITE(177507)); truthy(t269041) ? t269041 : Value(array()); })); const Value t269040r = call(G.hills4_5477, undefined, t269040->a, uint32_t(t269040->n)); keep(t269040); t269040r; });
(void)({ const Value t269042[] = {p2_106412, Value((num(w_106407) / num(k_106411))), Value(0.08), get(o_106409, NM(219), SITE(177508))}; call(G.trees2_5478, undefined, t269042, uint32_t(4)); });
return undefined;
}
// live 171276
Value w20653(const Call& c) { Globals& G = *now_; (void)c;     Value p_106999 = c[0]; Value t_107000 = c[1]; Value q3_107001 = c[2]; 
Value y_107002 = get(q3_107001, NM(200), SITE(178145));
(void)({ Value t270403 = ({ const Value t270400[] = {q3_107001, Value(1.25)}; call(G.pit2_5515, undefined, t270400, uint32_t(2)); }); f5985(p_106999, TX(2776), 0.62, t270403, 1.25, made(SHAPE(2859), {t_107000, TX(4693), ({ const Value t270401 = q3_107001; ({ const Value t270402[] = {TX(2776), t_107000}; invoke(t270401, NM(2286), SITE(178146), t270402, uint32_t(2)); }); }), ((Jmod(num(t_107000), 6.0) < 3.4) ? TX(2724) : TX(2)), Value((-0.8)), (less(t_107000, Value(5.0), 1) ? TX(4653) : TX(2))})); });
{ double i_107003 = 0.0;
for (; (i_107003 < 14.0); (i_107003 = (i_107003 + 1.0))) {
{
double u_107004 = Jmod(num(({ double t270406 = (num(t_107000) * 0.04); add(Value(t270406), ({ const Value t270405[] = {Value(i_107003), Value(5.0)}; call(G.hash_226, undefined, t270405, uint32_t(2)); })); })), 1.0);
(void)({ const Value t270407 = p_106999; ({ const Value t270408[] = {Value(({ double t270412 = (0.5 + (0.9 * num(({ const Value t270409[] = {Value(i_107003), Value(1.0)}; call(G.hash_226, undefined, t270409, uint32_t(2)); })))); (t270412 + (0.05 * num(({ const Value t270410[] = {Value(({ double t270411 = (num(t_107000) * 0.5); (t270411 + i_107003); }))}; call(G.sin11_5471, undefined, t270410, uint32_t(1)); })))); })), Value((num(y_107002) * u_107004)), Value(0.004), TX(18061), Value(0.0)}; invoke(t270407, NM(112), SITE(178147), t270408, uint32_t(5)); }); });
}
} }
return undefined;
}
// h3 171685
Value w20715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107148 = c[0]; 
return ({ const Value t270996 = ({ const Value t270993[] = {({ const Value t270994[] = {Value(toStr(({ const Value t270995 = s2_107148; !t270995.none() ? t270995 : TX(2); })))}; call(G.inUnits_5542, undefined, t270994, uint32_t(1)); })}; call(G.perGal_5543, undefined, t270993, uint32_t(1)); }); ({ const Value t270997[] = {regex(TX(13830), "g"), Value(function(w20716, "", 1, {}, 2))}; invoke(t270996, NM(1537), SITE(178767), t270997, uint32_t(2)); }); });
}
// tell 171829
Value w20740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_107176 = c[0]; 
Value g_107177 = f5119(was_107176, get(self, NM(77), SITE(178916)));
if (truthy(g_107177)) {
(void)({ Value t271152; t271152 = ({ const Value t271153 = get(self, NM(3526), SITE(178917)); const Value t271154 = get(t271153, NM(2112), SITE(178918)); if (t271154.none()) goto L271151; ({ const Value t271155[] = {g_107177}; call(t271154, t271153, t271155, uint32_t(1)); }); }); L271151: t271152; });
}
return undefined;
}
// function 172204
Value w20805(const Call& c) { (void)c;     Value q2_107320 = c[0]; 
return Value(equal(get(get(q2_107320, NM(930), SITE(179645)), NM(110), SITE(179646)), Value(9.0)));
}
// function 172735
Value w20953(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272819 = G.fresh3_5603; invoke(t272819, NM(517), SITE(180674), nullptr, uint32_t(0)); });
}
// function 173727
Value w21047(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273546[] = {Value(true)}; call(G.crank6_5727, undefined, t273546, uint32_t(1)); });
return undefined;
}
// function 173875
Value w21082(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273666 = G.tour_5829; ({ const Value t273667[] = {TX(1763), Value(({ Value t273668 = add(get(get(G.tour_5829, NM(179), SITE(181468)), NM(78), SITE(181469)), Value(1.0)); Jmod(num(t273668), num(lengthOf(G.LANDS5_4525, SITE(181470)))); }))}; invoke(t273666, NM(448), SITE(181471), t273667, uint32_t(2)); }); });
(void)({ const Value t273669 = G.tour_5829; invoke(t273669, NM(371), SITE(181472), nullptr, uint32_t(0)); });
(void)call(G.homeland_5747, undefined, nullptr, uint32_t(0));
(void)({ const Value t273670[] = {({ Value t273673 = add(({ Value t273671 = G.LANDS5_4525; element(t273671, get(get(G.tour_5829, NM(179), SITE(181473)), NM(78), SITE(181474))); }), TX(2762)); add(t273673, ({ Value t273672 = G.LINES6_4526; element(t273672, get(get(G.tour_5829, NM(179), SITE(181475)), NM(78), SITE(181476))); })); }), TX(2), Value(4000.0)}; call(G.say3_6976, undefined, t273670, uint32_t(3)); });
if (equal(G.sheet9_5780, TX(2787))) {
(void)f6061(TX(2787), Value(true));
}
return undefined;
}
// rules 174363
Value w21211(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107918 = get(({ Value t274339 = G.LEVELS3_4009; element(t274339, get(G.S36_5584, NM(422), SITE(182116))); }), NM(179), SITE(182117));
return ({ const Value t274342 = ({ const Value t274340 = global(NM(50), SITE(182118)); ({ const Value t274341[] = {l_107918}; invoke(t274340, NM(442), SITE(182119), t274341, uint32_t(1)); }); }); ({ const Value t274343[] = {Value(function(w21212, "", 1, {l_107918}, 2))}; invoke(t274342, NM(304), SITE(182120), t274343, uint32_t(1)); }); });
}
// saved 174817
Value w21269(const Call& c) { Globals& G = *now_; (void)c;     Value i_107974 = c[0]; 
return ({ const Value t274695 = G.store4_4339; ({ const Value t274696[] = {add(TX(13945), i_107974), Value(object())}; invoke(t274695, NM(176), SITE(182440), t274696, uint32_t(2)); }); });
}
// again2 174949
Value w21313(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t274857 = get(G.body2_5558, NM(18), SITE(182573)); ({ const Value t274858[] = {TX(4929)}; invoke(t274857, NM(2345), SITE(182574), t274858, uint32_t(1)); }); }))) {
(void)({ const Value t274860 = ({ const Value t274859[] = {TX(4908)}; call(G.__5557, undefined, t274859, uint32_t(1)); }); invoke(t274860, NM(4028), SITE(182575), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5584, NM(1019), SITE(182576)), TX(38))) {
(void)f6044();
}
}
return undefined;
}
// function 175006
Value w21347(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(322), SITE(182604)), TX(2787)) ? f6072() : ({ const Value t274897 = G.host3_5565; ({ const Value t274898[] = {TX(18506)}; invoke(t274897, NM(2318), SITE(182603), t274898, uint32_t(1)); }); }));
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w36, "townfolk.js:32 function"},
{(const void*)f180, "waterface.js:31 lake"},
{(const void*)f254, "alpsview.js:177 strip5"},
{(const void*)f295, "germanyland.js:144 fronts2"}, {(const void*)w295, "germanyland.js:144 fronts2"},
{(const void*)f308, "road.js:65 run9"},
{(const void*)w345, "road.js:138 function"},
{(const void*)w365, "road.js:23 function"},
{(const void*)w387, "road.js:43 function"},
{(const void*)w442, "road.js:211 z"},
{(const void*)w601, "figure.js:211 cane"},
{(const void*)w687, "fauna.js:216 function"},
{(const void*)f757, "roadyard.js:42 look"},
{(const void*)f762, "stationroom.js:11 side7"},
{(const void*)w765, "stationroom.js:15 function"},
{(const void*)f782, "stationroom.js:83 empty"},
{(const void*)w866, "restplace.js:44 function"},
{(const void*)w942, "stationlocal.js:71 function"},
{(const void*)g951, "stationlocal.js:80 function"}, {(const void*)w951, "stationlocal.js:80 function"},
{(const void*)w961, "stationlocal.js:89 when"},
{(const void*)g1032, "stationlocal.js:126 function"}, {(const void*)w1032, "stationlocal.js:126 function"},
{(const void*)g1056, "stationlocal.js:142 function"}, {(const void*)w1056, "stationlocal.js:142 function"},
{(const void*)g1122, "stationwild.js:21 function"}, {(const void*)w1122, "stationwild.js:21 function"},
{(const void*)g1225, "stationwild.js:62 function"}, {(const void*)w1225, "stationwild.js:62 function"},
{(const void*)g1299, "stationrest.js:64 function"}, {(const void*)w1299, "stationrest.js:64 function"},
{(const void*)w1356, "stationmoonrest.js:38 function"},
{(const void*)g1358, "stationmoonrest.js:40 function"}, {(const void*)w1358, "stationmoonrest.js:40 function"},
{(const void*)w1400, "stationmoon.js:16 function"},
{(const void*)w1415, "stationmoon.js:20 function"},
{(const void*)f1482, "stationway.js:58 deepOurs"},
{(const void*)f1495, "roadsky.js:54 X"},
{(const void*)f1526, "carforms.js:383 patch2"},
{(const void*)f1537, "bodylight.js:18 make6"}, {(const void*)w1537, "bodylight.js:18 make6"},
{(const void*)f1626, "carart.js:1301 of3"},
{(const void*)f1706, "cloudpaint.js:79 range"},
{(const void*)w1834, "groundwork.js:25 function"},
{(const void*)f1876, "roadpaint.js:61 solid3"},
{(const void*)w1907, "roadpaint.js:81 function"},
{(const void*)f1972, "roadview.js:138 lightning"},
{(const void*)f1989, "roadview.js:244 ocean"},
{(const void*)w2139, "roadview.js:602 function"},
{(const void*)f2146, "roadview.js:610 mountain"},
{(const void*)w2158, "roadview.js:632 function"},
{(const void*)f2258, "roadview.js:199 orb"},
{(const void*)w2263, "roadview.js:263 function"},
{(const void*)f2281, "roadview.js:279 shoreFrom"},
{(const void*)f2336, "roadview.js:784 at14"},
{(const void*)f2407, "nevadaview.js:92 buttes"},
{(const void*)f2437, "nevadaview.js:141 googie"},
{(const void*)f2467, "nevadaland.js:52 at14"},
{(const void*)w2479, "nevadaland.js:67 function"},
{(const void*)w2482, "nevadaland.js:69 function"},
{(const void*)f2487, "nevadaland.js:90 h4"},
{(const void*)w2568, "nevadacity.js:133 function"},
{(const void*)w2570, "nevadacity.js:141 function"},
{(const void*)f2576, "nevadacity.js:154 mk"}, {(const void*)w2576, "nevadacity.js:154 mk"},
{(const void*)f2599, "africahouses.js:24 q2"},
{(const void*)f2628, "africaview.js:87 name"},
{(const void*)f2790, "asiaplaces.js:52 r"}, {(const void*)w2790, "asiaplaces.js:52 r"},
{(const void*)f2876, "africaplaces.js:112 clayhouse"}, {(const void*)w2876, "africaplaces.js:112 clayhouse"},
{(const void*)f2887, "asiabazaar.js:44 r"},
{(const void*)f3069, "mooncity.js:62 q2"},
{(const void*)f3144, "mooncity.js:140 flood"}, {(const void*)w3144, "mooncity.js:140 flood"},
{(const void*)w3168, "mooncity.js:178 function"},
{(const void*)f3357, "dreamview.js:100 rocket"},
{(const void*)w3360, "dreamview.js:131 function"},
{(const void*)f3423, "japantokyo.js:46 plan2"},
{(const void*)w3486, "japantokyo.js:161 function"},
{(const void*)f3494, "japantokyo.js:170 deck"},
{(const void*)f3595, "japansights.js:68 flag2"},
{(const void*)f3816, "fans.js:63 sheet2"},
{(const void*)f3989, "form3.js:152 P32"},
{(const void*)w4163, "meet.js:10 lanesEach"},
{(const void*)w4312, "skin.js:9 seams"},
{(const void*)f4438, "solid.js:66 pipe6"},
{(const void*)w4485, "solid.js:83 function"},
{(const void*)f4612, "traffic.js:563 bikehat"},
{(const void*)f4802, "hello.js:6 moment"},
{(const void*)w4851, "builder.js:127 function"},
{(const void*)f4866, "builder.js:15 dream2"},
{(const void*)f4873, "builder.js:18 worthOf"},
{(const void*)w4896, "builder.js:51 function"},
{(const void*)f4969, "career.js:20 rnd4"},
{(const void*)f5068, "career.js:532 finish"},
{(const void*)w5083, "career.js:690 function"},
{(const void*)w5234, "shopyard.js:7 function"},
{(const void*)w5256, "shoprudy.js:32 function"},
{(const void*)w5284, "shoprudy.js:41 function"},
{(const void*)w5388, "shopollie.js:70 function"},
{(const void*)w5416, "shopollie.js:132 function"},
{(const void*)w5459, "shopdrive.js:40 function"},
{(const void*)w5678, "shopshed.js:254 function"},
{(const void*)w5787, "shopacts.js:48 function"},
{(const void*)f5870, "shopvoice.js:18 impulse"},
{(const void*)f5971, "shopfilm.js:50 filmsFor"},
{(const void*)f5982, "lastweek.js:14 planOf2"},
{(const void*)f6037, "main.js:162 called2"},
{(const void*)f6064, "main.js:452 buttons"},
{(const void*)w6201, "draw.js:184 function"},
{(const void*)w6250, "draw.js:273 constructor"},
{(const void*)w6374, "dials2.js:303 function"},
{(const void*)w6405, "dials2.js:374 function"},
{(const void*)w6450, "dials.js:24 pump"},
{(const void*)w6454, "dials.js:29 oilt"},
{(const void*)w6524, "dials.js:143 poly"},
{(const void*)w6624, "dials.js:369 arc"},
{(const void*)w6633, "dials.js:381 cell"},
{(const void*)w6661, "dials.js:413 P"},
{(const void*)w6673, "dials.js:422 live"},
{(const void*)w6677, "dials.js:427 X"},
{(const void*)w6681, "dials.js:428 live"},
{(const void*)w6753, "clocks.js:6 clamp3"},
{(const void*)f6792, "clocks.js:92 H6"},
{(const void*)w7027, "built.js:21 homeAt"},
{(const void*)w7033, "townfolk.js:12 busy"},
{(const void*)w7102, "form.js:42 stroke"},
{(const void*)w7265, "germanydom.js:58 function"},
{(const void*)w7387, "alpsview.js:155 forester"},
{(const void*)w7448, "germanysights.js:102 bastion"},
{(const void*)w7458, "germanysights.js:116 brickchurch"},
{(const void*)w7502, "germanyland.js:25 function"},
{(const void*)w7545, "germanyland.js:78 function"},
{(const void*)w7634, "germanylittles.js:74 tram"},
{(const void*)w7649, "germanylittles.js:99 combine"},
{(const void*)w7718, "roadcars.js:23 function"},
{(const void*)w7889, "roadroom.js:21 lag"},
{(const void*)w7977, "traffic.js:14 slimmer"},
{(const void*)w8009, "traffic.js:73 patience"},
{(const void*)w8017, "traffic.js:101 stops"},
{(const void*)w8085, "figure.js:55 brow"},
{(const void*)w8128, "figure.js:98 shake"},
{(const void*)w8141, "figure.js:111 juggle"},
{(const void*)w8265, "roadside.js:83 spot"},
{(const void*)w8276, "roadside.js:97 swing"},
{(const void*)w8296, "roadyard.js:64 function"},
{(const void*)w8391, "roadstop.js:140 gap"},
{(const void*)w8429, "stationlocal.js:10 function"},
{(const void*)w8469, "stationrest.js:31 function"},
{(const void*)g8487, "stationplays.js:71 function"}, {(const void*)w8487, "stationplays.js:71 function"},
{(const void*)w8608, "stationlife.js:72 now"},
{(const void*)w8737, "stationlife.js:219 function"},
{(const void*)w8819, "stationlife.js:266 saucer"},
{(const void*)w8832, "roadsky.js:51 pieces"},
{(const void*)w8858, "roadherd.js:17 function"},
{(const void*)w9019, "shopwrecks.js:1 blown"},
{(const void*)w9066, "shopthings.js:1 hubclock"},
{(const void*)w9099, "roadage.js:47 sanded"},
{(const void*)w9102, "roadage.js:50 keep"},
{(const void*)w9214, "cloudpaint.js:89 med"},
{(const void*)w9248, "cloudpaint.js:173 function"},
{(const void*)w9451, "weatherview.js:83 function"},
{(const void*)w9629, "shopwrecks.js:87 function"},
{(const void*)w9657, "roaddust.js:6 dice4"},
{(const void*)w9684, "roadpaint.js:14 baseOf"},
{(const void*)w9709, "light.js:143 lerp3"},
{(const void*)w9855, "alpssights.js:82 function"},
{(const void*)w9928, "alpsland.js:5 vineyards"},
{(const void*)w9990, "alpsregions.js:16 species"},
{(const void*)w10018, "alpslittles.js:23 boccia"},
{(const void*)w10050, "alpslittles.js:75 icerink"},
{(const void*)w10116, "nevadaview.js:32 paloverde"},
{(const void*)w10173, "nevadaview.js:227 function"},
{(const void*)f10245, "nevadaview.js:341 r"},
{(const void*)w10266, "nevadaland.js:20 reservoir"},
{(const void*)w10313, "nevadaland.js:148 cells2"},
{(const void*)w10626, "nevadalittles.js:131 jetwatchers"},
{(const void*)f10724, "nevadacity.js:101 wing3"},
{(const void*)w10737, "nevadacity.js:145 behind3"},
{(const void*)w10870, "africalittles.js:43 each"},
{(const void*)w10901, "africalittles.js:65 function"},
{(const void*)f10933, "africalittles.js:94 bend3"},
{(const void*)w11028, "africaview.js:157 shop"},
{(const void*)w11094, "africamarket.js:25 goats"},
{(const void*)w11163, "asiaview.js:34 stick3"},
{(const void*)w11194, "asiaview.js:184 foot4"},
{(const void*)w11222, "asiaview.js:252 function"},
{(const void*)w11290, "asiaview.js:365 walkers"},
{(const void*)f11360, "asiaplaces.js:184 gable"},
{(const void*)w11416, "asiaplaces.js:248 tukrank"},
{(const void*)f11445, "africaplaces.js:94 band5"},
{(const void*)w11548, "africa.js:8 function"},
{(const void*)w11549, "africa.js:8 by"},
{(const void*)w11617, "asiabazaar.js:8 function"},
{(const void*)w11629, "asiabazaar.js:19 fish"},
{(const void*)w11697, "asia.js:15 deep2"},
{(const void*)w11708, "asia.js:38 bank"},
{(const void*)w11751, "floridaview.js:26 seagrape"},
{(const void*)w11766, "floridaview.js:31 seaoats"},
{(const void*)f11780, "floridaview.js:138 col"},
{(const void*)w11988, "floridaplaces.js:172 towngate"},
{(const void*)w12000, "floridaplaces.js:188 barnrow"},
{(const void*)w12032, "floridaplaces.js:211 function"},
{(const void*)w12118, "floridacity.js:10 each3"},
{(const void*)w12315, "moontown.js:25 garden"},
{(const void*)w12456, "mooncity.js:196 open5"},
{(const void*)w12551, "moonsights.js:50 surveyor"},
{(const void*)w12714, "japankit.js:47 soft6"},
{(const void*)w12720, "japankit.js:53 panes4"},
{(const void*)w12765, "japankit.js:121 function"},
{(const void*)w12787, "japantokyo.js:32 nightTex"},
{(const void*)w12832, "japantowns.js:37 looksAt"},
{(const void*)w12930, "japanplaces.js:98 rim"},
{(const void*)w12997, "japanlittles.js:80 pilgrims"},
{(const void*)w13100, "japan.js:4 eve4"},
{(const void*)w13215, "steam.js:4 function"},
{(const void*)w13229, "rails.js:19 function"},
{(const void*)f13267, "rails.js:80 nose"},
{(const void*)w13400, "sites.js:153 curb"},
{(const void*)f13405, "sites.js:165 P14"},
{(const void*)w13411, "sites.js:184 up"},
{(const void*)w13474, "backs.js:4 own5"},
{(const void*)w13591, "moon.js:89 function"},
{(const void*)w13607, "moon.js:101 function"},
{(const void*)w13610, "moon.js:110 lock"},
{(const void*)w13679, "moon.js:155 function"},
{(const void*)w13705, "moon.js:158 function"},
{(const void*)w13758, "moon.js:204 repaint"},
{(const void*)f13773, "moon.js:222 v"},
{(const void*)w13776, "moon.js:232 constructor"},
{(const void*)w13854, "meet.js:1 feet"},
{(const void*)w13907, "cast.js:44 stride"},
{(const void*)w13910, "meet.js:76 boards9"},
{(const void*)w13958, "scene.js:44 right"},
{(const void*)w14083, "scene.js:163 function"},
{(const void*)f14207, "scene.js:317 u"},
{(const void*)f14253, "sky.js:65 hi"},
{(const void*)f14259, "sky.js:73 r"},
{(const void*)w14291, "pen.js:45 plate"},
{(const void*)w14298, "solid.js:4 sheet5"},
{(const void*)w14372, "traffic.js:138 over"},
{(const void*)w14403, "traffic.js:215 first"},
{(const void*)w14567, "traffic.js:483 vanback"},
{(const void*)w14576, "traffic.js:500 first"},
{(const void*)w14600, "traffic.js:541 head4"},
{(const void*)w14635, "traffic.js:609 back"},
{(const void*)w14725, "eight.js:168 rear"},
{(const void*)f14795, "young.js:16 t"},
{(const void*)w14799, "young.js:22 dress6"},
{(const void*)w14873, "young.js:639 dash"},
{(const void*)w14964, "icons.js:5 sec3"},
{(const void*)w15018, "icons.js:494 bonnet"},
{(const void*)f15055, "cars3.js:56 T4"},
{(const void*)w15094, "cars3.js:396 draw"},
{(const void*)w15175, "hoods.js:7 wing2"},
{(const void*)f15213, "hoods.js:64 D9"},
{(const void*)w15325, "maker.js:10 empty"},
{(const void*)w15334, "maker.js:30 tell"},
{(const void*)w15355, "mirror.js:21 tidy"},
{(const void*)w15389, "herd.js:10 drop"},
{(const void*)f15438, "moonview.js:72 quad2"},
{(const void*)w15454, "folk.js:8 row"},
{(const void*)w15500, "others.js:43 function"},
{(const void*)w15634, "view.js:125 facing"},
{(const void*)w15762, "icons.js:40 function"},
{(const void*)w15780, "cars2.js:21 door"},
{(const void*)w15801, "cab.js:23 constructor"},
{(const void*)f15857, "glass.js:23 X"},
{(const void*)w15883, "scene.js:87 function"},
{(const void*)w15884, "scene.js:87 function"},
{(const void*)w16061, "scene.js:662 front"},
{(const void*)w16137, "ride.js:48 under"},
{(const void*)w16151, "ride.js:65 function"},
{(const void*)w16329, "crowd.js:99 function"},
{(const void*)w16477, "surroundlife.js:67 function"},
{(const void*)w16508, "surroundlife.js:99 function"},
{(const void*)w16598, "surroundlife.js:197 wet4"},
{(const void*)w16628, "surroundlife.js:210 function"},
{(const void*)w16653, "surround.js:42 function"},
{(const void*)w16728, "surround.js:120 function"},
{(const void*)w16764, "surround.js:160 function"},
{(const void*)w16796, "surround.js:186 at"},
{(const void*)w17025, "announcer.js:39 function"},
{(const void*)w17096, "announcer.js:104 function"},
{(const void*)w17112, "announcer.js:117 function"},
{(const void*)w17121, "announcer.js:128 function"},
{(const void*)w17202, "venue.js:33 rings"},
{(const void*)w17429, "tour.js:161 beside"},
{(const void*)w17459, "tour.js:212 function"},
{(const void*)f17469, "tour.js:232 wide_"},
{(const void*)w17481, "tilt.js:17 step"},
{(const void*)w17529, "pad.js:63 function"},
{(const void*)w17620, "story.js:147 ask"},
{(const void*)w17698, "story.js:281 none"},
{(const void*)w17764, "story.js:391 tease"},
{(const void*)w17826, "story.js:509 function"},
{(const void*)w17831, "story.js:514 function"},
{(const void*)w17839, "career.js:14 r2"},
{(const void*)w17840, "career.js:14 r3"},
{(const void*)w17934, "career.js:249 function"},
{(const void*)w17977, "career.js:348 asked4"},
{(const void*)w18115, "career.js:555 haggle"},
{(const void*)w18168, "career.js:599 function"},
{(const void*)w18200, "career.js:638 fits"},
{(const void*)w18324, "career.js:1004 function"},
{(const void*)w18374, "career.js:1024 function"},
{(const void*)w18485, "careerrun.js:114 function"},
{(const void*)w18503, "shopyard.js:5 dayOf4"},
{(const void*)w18533, "shoprudy.js:70 function"},
{(const void*)w18576, "shopmarta.js:32 function"},
{(const void*)w18635, "shopollie.js:1 answer"},
{(const void*)w18772, "shopollie.js:177 at"},
{(const void*)w18793, "shopollie.js:182 at"},
{(const void*)w18918, "shophome.js:26 boiler"},
{(const void*)w18923, "shophome.js:29 trestle"},
{(const void*)w18977, "shophome.js:98 function"},
{(const void*)w19073, "shopshed.js:55 plan"},
{(const void*)w19099, "shopshed.js:83 function"},
{(const void*)w19224, "shoplife.js:21 function"},
{(const void*)w19257, "shoplife.js:30 function"},
{(const void*)w19439, "shop.js:45 where"},
{(const void*)w19459, "shop.js:58 tap"},
{(const void*)w19544, "shopview.js:30 into"},
{(const void*)w19672, "shopfilm.js:43 car"},
{(const void*)w19743, "firstplaces.js:106 function"},
{(const void*)w19748, "firstplaces.js:117 function"},
{(const void*)w19772, "firstplaces.js:155 all"},
{(const void*)w19795, "firstevening.js:32 function"},
{(const void*)w19802, "firstevening.js:45 tap"},
{(const void*)w19842, "firstevening.js:138 function"},
{(const void*)w19904, "tin.js:12 function"},
{(const void*)w19930, "tin.js:59 text"},
{(const void*)f19981, "lastweek.js:48 j"},
{(const void*)w20270, "storyart.js:37 bunting"},
{(const void*)w20317, "storyart.js:81 bike"},
{(const void*)w20371, "storyart.js:109 live"},
{(const void*)w20467, "storyart.js:159 function"},
{(const void*)w20653, "storyart.js:231 live"},
{(const void*)w20715, "careerview.js:14 h3"},
{(const void*)w20740, "careerview.js:79 tell"},
{(const void*)w20805, "careerview.js:170 function"},
{(const void*)w20953, "main.js:85 function"},
{(const void*)w21047, "main.js:281 function"},
{(const void*)w21082, "main.js:299 function"},
{(const void*)w21211, "main.js:412 rules"},
{(const void*)w21269, "main.js:474 saved"},
{(const void*)w21313, "main.js:498 again2"},
{(const void*)w21347, "main.js:503 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
