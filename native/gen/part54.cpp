#include "game.hpp"
// at14 8614
Value f20(double x_7162, Value out10_7137) { 
Value q2_7163 = element(out10_7137, 0.0);
for (Walk t220(out10_7137); t220.next();) { Value o_7164 = t220.now();
if (less(get(o_7164, NM(7), SITE(141)), Value(x_7162), 2)) {
(void)(q2_7163 = o_7164);
}
}
return q2_7163;
}
// at14 9342
double f37(double X2_7290, Value m4_7291, Value w_7254, Value side7_7258, bool front6_7272, Value q2_7262) { Globals& G = *now_; 
Value S37_7292 = ({ const Value t387 = w_7254; ({ const Value t388[] = {Value(X2_7290)}; invoke(t387, NM(116), SITE(289), t388, uint32_t(1)); }); }); double k2_7293 = (less(side7_7258, Value(0.0), 0) ? (num(({ const Value t389[] = {S37_7292}; call(G.farOf_240, undefined, t389, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t390[] = {S37_7292}; call(G.nearOf_239, undefined, t390, uint32_t(1)); }))));
return (front6_7272 ? (truthy(get(q2_7262, NM(105), SITE(290))) ? ((k2_7293 + 7.2) + (2.9 * num(m4_7291))) : Jmax((k2_7293 + 2.0), (27.4 - (3.2 * num(m4_7291))))) : ((k2_7293 + 1.5) + (4.2 * num(m4_7291))));
}
// function 10586
Value w151(const Call& c) { (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value r_8070 = c.fn->held_()[1]; const Value css12_7922 = c.fn->held_()[2]; const Value q2_8071 = c.fn->held_()[3];  Value g_8080 = c[0]; Value e_8081 = c[1]; 
(void)({ const Value t1395 = c2_7921; invoke(t1395, NM(159), SITE(892), nullptr, uint32_t(0)); });
{ double k_8082 = 0.0;
for (; ({ double t1397 = k_8082; less(Value(t1397), lengthOf(g_8080, SITE(893)), 0); }); (void)(k_8082 = (k_8082 + 2.0))) {
(void)({ const Value t1398 = c2_7921; ({ const Value t1399[] = {element(g_8080, k_8082), element(g_8080, (k_8082 + 1.0)), r_8070, r_8070}; invoke(t1398, NM(214), SITE(894), t1399, uint32_t(4)); }); });
} }
(void)({ const Value t1401 = ({ const Value t1400[] = {q2_8071, Value((num(e_8081) / 20.0))}; call(css12_7922, undefined, t1400, uint32_t(2)); }); set(c2_7921, NM(25), t1401, SITE(895)); t1401; });
(void)({ const Value t1402 = c2_7921; invoke(t1402, NM(161), SITE(896), nullptr, uint32_t(0)); });
return undefined;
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
// function 12088
Value w196(const Call& c) { (void)c;   const Value c2_8571 = c.fn->held_()[0];  const Value t2462 = listOf(c[0]); Value x_8596 = element(t2462, 0.0); Value y_8597 = element(t2462, 1.0); Value e_8598 = c[1]; 
return ({ const Value t2463 = c2_8571; const Value t2464 = element(t2463, (truthy(e_8598) ? TX(102) : TX(103))); ({ const Value t2465[] = {x_8596, y_8597}; call(t2464, t2463, t2465, uint32_t(2)); }); });
}
// h4 12505
Value f213(double a2_8721, Value b_8722, Value world_8700, Value dom_8711, Value c2_8708) { Globals& G = *now_; 
return ({ const Value t2668[] = {get(world_8700, NM(106), SITE(1730)), Value((1820.0 + a2_8721)), (truthy(dom_8711) ? add(Value(7000.0), get(c2_8708, NM(356), SITE(1731))) : Value(double(i32((num(get(c2_8708, NM(98), SITE(1732))) / 100.0)) | i32(0.0)))), b_8722}; call(G.hash_226, undefined, t2668, uint32_t(4)); });
}
// function 12694
Value w223(const Call& c) { (void)c;     Value __8779 = c[0]; Value e_8780 = c[1]; 
return listed({Value((38.0 + (num(e_8780) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 19264
Value w325(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9498 = c.fn->held_()[0]; const Value high4_9525 = c.fn->held_()[1]; const Value taken_9537 = c.fn->held_()[2]; const Value R3_9495 = c.fn->held_()[3]; const Value put6_9539 = c.fn->held_()[4]; const Value r_9496 = c.fn->held_()[5]; const Value c2_9494 = c.fn->held_()[6]; const Value out10_9501 = c.fn->held_()[7]; Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_9536 = c.fn->held_()[9]; const Value humps_9523 = c.fn->held_()[10]; const double m3_9514 = num(c.fn->held_()[11]); const Value X_9512 = c.fn->held_()[12]; const Value E2_9520 = c.fn->held_()[13]; const Value H6_9518 = c.fn->held_()[14]; const Value G16_9519 = c.fn->held_()[15];  Value x02_9675 = c[0]; Value i_9676 = c[1]; 
Value x2_9677 = x02_9675; double low9_9678 = 9.0;
{ double q2_9680 = (-8.0);
for (; (q2_9680 <= 8.0); (q2_9680 = (q2_9680 + 1.0))) {
{
Value a2_9681 = ({ const Value t4869[] = {add(x02_9675, Value((q2_9680 * 220.0))), Value(1200.0), Value((num(L3_9498) - 700.0))}; call(G.clamp4_222, undefined, t4869, uint32_t(3)); }); double v_9682 = num(({ Value t4874 = ({ const Value t4870 = global(NM(14), SITE(3033)); ({ Arr* t4871 = array(1); spread(t4871, ({ const Value t4872 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4873[] = {Value(function(w326, "", 1, {high4_9525, a2_9681, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4872, NM(16), SITE(3034), t4873, uint32_t(1)); }); })); const Value t4871r = invoke(t4870, NM(288), SITE(3035), t4871->a, uint32_t(t4871->n)); keep(t4871); t4871r; }); }); add(t4874, Value((std::fabs(q2_9680) * 0.0004))); }));
if ((v_9682 < low9_9678)) {
{
(void)(low9_9678 = v_9682);
(void)(x2_9677 = a2_9681);
}
}
}
} }
if ((low9_9678 > 0.055)) {
{ Box* a2_9684 = box(Value(1200.0));
for (bool t4875 = false;; t4875 = true) { if (t4875) { a2_9684 = box(a2_9684->v); (void)(a2_9684->v = add(a2_9684->v, Value(160.0)));
 } if (!({ Value t4876 = a2_9684->v; less(t4876, Value((num(L3_9498) - 700.0)), 0); })) break;
{
double v_9685 = num(({ Value t4881 = ({ const Value t4877 = global(NM(14), SITE(3036)); ({ Arr* t4878 = array(1); spread(t4878, ({ const Value t4879 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4880[] = {Value(function(w327, "", 1, {high4_9525, Value(reinterpret_cast<uint64_t>(a2_9684), 0), humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4879, NM(16), SITE(3037), t4880, uint32_t(1)); }); })); const Value t4878r = invoke(t4877, NM(288), SITE(3038), t4878->a, uint32_t(t4878->n)); keep(t4878); t4878r; }); }); add(t4881, Value((std::fabs((num(a2_9684->v) - num(x02_9675))) * 0.000002))); }));
if (((v_9685 < low9_9678) && !truthy(({ const Value t4882 = taken_9537; ({ const Value t4883[] = {Value(function(w328, "", 1, {Value(reinterpret_cast<uint64_t>(a2_9684), 0)}, 2))}; invoke(t4882, NM(55), SITE(3039), t4883, uint32_t(1)); }); })))) {
{
(void)(low9_9678 = v_9685);
(void)(x2_9677 = a2_9684->v);
}
}
}
} }
}
Value near14_9679 = (truthy(({ const Value t4885 = get(R3_9495, NM(417), SITE(3040)); !truthy(t4885) ? t4885 : Value(({ Value t4884 = x2_9677; less(t4884, Value((num(L3_9498) / 2.0)), 0); })); })) ? TX(189) : TX(2));
(void)({ const Value t4886 = taken_9537; ({ const Value t4887[] = {listed({Value((num(x2_9677) - 1100.0)), add(x2_9677, Value(350.0))})}; invoke(t4886, NM(2), SITE(3041), t4887, uint32_t(1)); }); });
(void)({ Value t4896 = x2_9677; f323(TX(40), t4896, made(SHAPE(58), {f367(r_9496, get(c2_9494, NM(89), SITE(3042)), NAMES13_9431), (equal(get(out10_9501, NM(413), SITE(3046)), TX(174)) ? TX(190) : (truthy(get(R3_9495, NM(478), SITE(3045))) ? TX(191) : (truthy(({ const Value t4890 = get(R3_9495, NM(417), SITE(3043)); truthy(t4890) ? t4890 : ({ const Value t4888 = r_9496; ({ const Value t4889[] = {Value(0.5)}; invoke(t4888, NM(430), SITE(3044), t4889, uint32_t(1)); }); }); })) ? TX(192) : TX(193)))), Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_9679, Value((Jround((num(({ double t4895 = ({ double t4892 = (1.68 + (equal(get(out10_9501, NM(413), SITE(3047)), TX(174)) ? 0.22 : 0.0)); (t4892 + (truthy(({ const Value t4891 = get(R3_9495, NM(478), SITE(3048)); truthy(t4891) ? t4891 : get(R3_9495, NM(417), SITE(3049)); })) ? 0.12 : 0.0)); }); add(Value(t4895), ({ const Value t4893 = r_9496; ({ const Value t4894[] = {Value((-0.05)), Value(0.05)}; invoke(t4893, NM(431), SITE(3050), t4894, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_9494, items_9536); });
return undefined;
}
// function 19320
Value w336(const Call& c) { (void)c;   const Value c2_9494 = c.fn->held_()[0]; Box* owners_9453 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_9714 = c[0]; 
return f402(c2_9494, element(q2_9714, 0.0), owners_9453, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430);
}
// function 19433
Value w360(const Call& c) { (void)c;   Box* x_9783 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_9785 = c[0]; 
return Value(((((((equal(get(i_9785, NM(56), SITE(3109)), TX(56)) || equal(get(i_9785, NM(56), SITE(3110)), TX(47))) || equal(get(i_9785, NM(56), SITE(3111)), TX(40))) || equal(get(i_9785, NM(56), SITE(3112)), TX(41))) && ({ Value t4969 = x_9783->v; less(t4969, Value((num(get(i_9785, NM(7), SITE(3113))) - 260.0)), 1); })) && ({ Value t4972 = x_9783->v; less(t4972, add(({ Value t4971 = get(i_9785, NM(7), SITE(3114)); add(t4971, ({ const Value t4970 = get(i_9785, NM(58), SITE(3115)); truthy(t4970) ? t4970 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_9785, NM(56), SITE(3116)), TX(172)) || equal(get(i_9785, NM(56), SITE(3117)), TX(176))) && (std::fabs(({ Value t4973 = x_9783->v; (num(t4973) - num(get(i_9785, NM(7), SITE(3118)))); })) < 90.0))));
}
// function 19071
Value w391(const Call& c) { (void)c;     Value a2_9880 = c[0]; Value q2_9881 = c[1]; 
return Value(Jmod(num(({ double t5113 = (num(a2_9880) * 31.0); add(Value(t5113), ({ const Value t5111 = q2_9881; ({ const Value t5112[] = {Value(0.0)}; invoke(t5111, NM(150), SITE(3231), t5112, uint32_t(1)); }); })); })), 99991.0));
}
// function 20737
Value w496(const Call& c) { (void)c;   const Value c2_10498 = c.fn->held_()[0];  Value p_10515 = c[0]; Value i_10516 = c[1]; 
return ({ const Value t6454 = c2_10498; const Value t6455 = element(t6454, (truthy(i_10516) ? TX(102) : TX(103))); ({ const Value t6456[] = {element(p_10515, 0.0), element(p_10515, 1.0)}; call(t6455, t6454, t6456, uint32_t(2)); }); });
}
// function 26644
Value w673(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_11117 = num(c.fn->held_()[1]); const Value other2_11097 = c.fn->held_()[2]; const Value R3_11127 = c.fn->held_()[3]; const bool young_11083 = truthy(c.fn->held_()[4]); const Value crest2_11141 = c.fn->held_()[5]; const Value C5_11134 = c.fn->held_()[6]; const bool fine_11087 = truthy(c.fn->held_()[7]); const double drop3_11119 = num(c.fn->held_()[8]); const bool near13_11088 = truthy(c.fn->held_()[9]); const Value N8_11139 = c.fn->held_()[10]; const Value ha_11140 = c.fn->held_()[11]; const double hs_11137 = num(c.fn->held_()[12]);   
(void)({ const Value t9051 = c2_11072->v; ({ const Value t9052[] = {Value(0.0), Value((-bob_11117))}; invoke(t9051, NM(180), SITE(5869), t9052, uint32_t(2)); }); });
(void)({ const Value t9053 = other2_11097; set(c2_11072->v, NM(25), t9053, SITE(5870)); t9053; });
Value chin_11322 = f669(0.27, (-0.09), N8_11139, ha_11140, hs_11137); Value thr_11323 = f669(0.06, (-0.15), N8_11139, ha_11140, hs_11137); Value top2_11324 = f669((-0.08), 0.14, N8_11139, ha_11140, hs_11137); Value S38_11325 = ({ const Value t9054 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t9055[] = {Value(function(w674, "", 1, {R3_11127}, 2))}; invoke(t9054, NM(16), SITE(5871), t9055, uint32_t(1)); }); }); Value low9_11326 = ({ const Value t9056[] = {Value(0.05), Value((num(element(chin_11322, 1.0)) - 0.17))}; call(G.max3_871, undefined, t9056, uint32_t(2)); }); double len2_11327 = (young_11083 ? 0.05 : 0.085);
(void)({ const Value t9057 = c2_11072->v; invoke(t9057, NM(159), SITE(5872), nullptr, uint32_t(0)); });
(void)({ const Value t9058 = c2_11072->v; ({ const Value t9059[] = {Value(({ double t9060 = (num(element(crest2_11141, 2.0)) * 0.5); (t9060 + (num(element(top2_11324, 0.0)) * 0.5)); })), Value((({ double t9061 = (num(element(crest2_11141, 3.0)) * 0.5); (t9061 + (num(element(top2_11324, 1.0)) * 0.5)); }) - 0.02))}; invoke(t9058, NM(166), SITE(5873), t9059, uint32_t(2)); }); });
(void)({ const Value t9062 = c2_11072->v; ({ const Value t9063[] = {element(top2_11324, 0.0), element(top2_11324, 1.0)}; invoke(t9062, NM(165), SITE(5874), t9063, uint32_t(2)); }); });
(void)({ const Value t9064 = c2_11072->v; ({ const Value t9065[] = {element(chin_11322, 0.0), element(chin_11322, 1.0)}; invoke(t9064, NM(165), SITE(5875), t9065, uint32_t(2)); }); });
(void)f670(listed({listed({element(chin_11322, 0.0), element(chin_11322, 1.0)}), listed({Value((num(element(chin_11322, 0.0)) - 0.035)), ({ const Value t9066[] = {element(chin_11322, 1.0), low9_11326, Value(0.6)}; call(G.mix3_223, undefined, t9066, uint32_t(3)); })}), listed({Value((num(element(chin_11322, 0.0)) - 0.085)), low9_11326}), listed({Value((num(({ const Value t9067[] = {element(chin_11322, 0.0), element(thr_11323, 0.0), Value(0.7)}; call(G.mix3_223, undefined, t9067, uint32_t(3)); })) - 0.04)), add(low9_11326, Value(0.03))})}), len2_11327, 0.05, c2_11072);
Value p_11328 = listed({Value((num(({ const Value t9068[] = {element(chin_11322, 0.0), element(thr_11323, 0.0), Value(0.7)}; call(G.mix3_223, undefined, t9068, uint32_t(3)); })) - 0.04)), add(low9_11326, Value(0.03))});
(void)f670(listed({p_11328, listed({Value((num(element(C5_11134, 0.0)) - 0.05)), ({ const Value t9069[] = {Value(0.14), Value((num(element(C5_11134, 1.0)) - 0.07))}; call(G.max3_871, undefined, t9069, uint32_t(2)); })}), element(S38_11325, 4.0)}), len2_11327, 0.065, c2_11072);
(void)f670(listed({element(S38_11325, 4.0), element(S38_11325, 3.0), element(S38_11325, 2.0), element(S38_11325, 1.0), element(S38_11325, 0.0)}), 0.055, 0.075, c2_11072);
(void)({ const Value t9070 = c2_11072->v; invoke(t9070, NM(164), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t9071 = c2_11072->v; invoke(t9071, NM(161), SITE(5877), nullptr, uint32_t(0)); });
if (!fine_11087) {
return ({ ({ const Value t9072 = c2_11072->v; ({ const Value t9073[] = {Value(0.0), Value(bob_11117)}; invoke(t9072, NM(180), SITE(5878), t9073, uint32_t(2)); }); }); undefined; });
}
Value g2_11329 = ({ const Value t9074 = c2_11072->v; ({ const Value t9075[] = {Value(0.0), Value((1.1 - drop3_11119)), Value(0.0), Value(0.2)}; invoke(t9074, NM(265), SITE(5879), t9075, uint32_t(4)); }); });
(void)({ const Value t9076 = g2_11329; ({ const Value t9077[] = {Value(0.0), TX(489)}; invoke(t9076, NM(43), SITE(5880), t9077, uint32_t(2)); }); });
(void)({ const Value t9078 = g2_11329; ({ const Value t9079[] = {Value(0.5), TX(490)}; invoke(t9078, NM(43), SITE(5881), t9079, uint32_t(2)); }); });
(void)({ const Value t9080 = g2_11329; ({ const Value t9081[] = {Value(1.0), TX(491)}; invoke(t9080, NM(43), SITE(5882), t9081, uint32_t(2)); }); });
(void)({ const Value t9082 = g2_11329; set(c2_11072->v, NM(25), t9082, SITE(5883)); t9082; });
(void)({ const Value t9083 = c2_11072->v; invoke(t9083, NM(161), SITE(5884), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9084 = c2_11072->v; invoke(t9084, NM(159), SITE(5885), nullptr, uint32_t(0)); });
{ double i_11331 = 0.0;
for (; (i_11331 < 22.0); (i_11331 = (i_11331 + 1.0))) {
{
Value u_11332 = ({ const Value t9086[] = {Value(i_11331), Value(91.0)}; call(G.hash_226, undefined, t9086, uint32_t(2)); }); Value v_11333 = ({ const Value t9087[] = {Value(i_11331), Value(92.0)}; call(G.hash_226, undefined, t9087, uint32_t(2)); }); Value X_11334 = ({ const Value t9088[] = {add(element(element(S38_11325, 2.0), 0.0), Value(0.06)), add(element(thr_11323, 0.0), Value(0.02)), u_11332}; call(G.mix3_223, undefined, t9088, uint32_t(3)); }); Value Y_11335 = ({ const Value t9089[] = {Value(({ double t9090 = (num(element(element(S38_11325, 1.0), 1.0)) - 0.02); (t9090 - (0.16 * num(u_11332))); })), ({ const Value t9091[] = {Value(0.2), Value((num(element(C5_11134, 1.0)) - 0.02))}; call(G.max3_871, undefined, t9091, uint32_t(2)); }), v_11333}; call(G.mix3_223, undefined, t9089, uint32_t(3)); });
(void)({ const Value t9092 = c2_11072->v; ({ const Value t9093[] = {X_11334, Y_11335}; invoke(t9092, NM(166), SITE(5886), t9093, uint32_t(2)); }); });
(void)({ const Value t9094 = c2_11072->v; ({ const Value t9095[] = {Value((num(X_11334) - 0.014)), Value((num(Y_11335) - 0.03)), add(X_11334, Value(0.004)), Value((num(Y_11335) - 0.062))}; invoke(t9094, NM(212), SITE(5887), t9095, uint32_t(4)); }); });
}
} }
(void)({ const Value t9096 = TX(492); set(c2_11072->v, NM(158), t9096, SITE(5888)); t9096; });
(void)({ const double t9097 = 0.012; set(c2_11072->v, NM(162), Value(t9097), SITE(5889)); t9097; });
(void)({ const Value t9098 = c2_11072->v; invoke(t9098, NM(163), SITE(5890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9099 = c2_11072->v; ({ const Value t9100[] = {Value(0.0), Value(bob_11117)}; invoke(t9099, NM(180), SITE(5891), t9100, uint32_t(2)); }); });
return undefined;
}
// function 26730
Value w678(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_11078 = c.fn->held_()[1];   
(void)({ const Value t9135 = c2_11072->v; ({ const Value t9136[] = {get(q2_11078, NM(799), SITE(5919))}; invoke(t9135, NM(163), SITE(5920), t9136, uint32_t(1)); }); });
if (truthy(get(q2_11078, NM(62), SITE(5921)))) {
{
(void)f677(q2_11078, c2_11072);
(void)({ const Value t9137 = c2_11072->v; invoke(t9137, NM(163), SITE(5922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rect 30209
Value w813(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const double m3_12426 = num(c.fn->held_()[1]); const Value css12_12416 = c.fn->held_()[2]; const Value ink_12412 = c.fn->held_()[3];  Value x_12432 = c[0]; Value y_12433 = c[1]; Value w_12434 = c[2]; Value h4_12435 = c[3]; Value fill_12436 = c[4]; Value t12791 = c[5]; if (t12791.undef()) t12791 = Value(true); Value stroke_12437 = t12791; Value t12792 = c[6]; if (t12792.undef()) t12792 = Value(1.0); Value al_12438 = t12792; 
(void)({ const Value t12793 = c2_12414; invoke(t12793, NM(159), SITE(8200), nullptr, uint32_t(0)); });
(void)({ const Value t12794 = c2_12414; ({ const Value t12795[] = {({ const Value t12796 = self; ({ const Value t12797[] = {x_12432}; invoke(t12796, NM(83), SITE(8201), t12797, uint32_t(1)); }); }), ({ const Value t12798 = self; ({ const Value t12799[] = {add(y_12433, h4_12435), x_12432}; invoke(t12798, NM(241), SITE(8202), t12799, uint32_t(2)); }); }), Value((num(w_12434) * m3_12426)), Value((num(h4_12435) * m3_12426))}; invoke(t12794, NM(214), SITE(8203), t12795, uint32_t(4)); }); });
if (truthy(fill_12436)) {
{
(void)({ const Value t12801 = (equal(Value(kindOf(fill_12436)), TX(100)) ? fill_12436 : ({ const Value t12800[] = {fill_12436, al_12438}; call(css12_12416, undefined, t12800, uint32_t(2)); })); set(c2_12414, NM(25), t12801, SITE(8204)); t12801; });
(void)({ const Value t12802 = c2_12414; invoke(t12802, NM(161), SITE(8205), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12437)) {
{
(void)({ const Value t12803 = ink_12412; set(c2_12414, NM(158), t12803, SITE(8206)); t12803; });
(void)({ const double t12804 = 1.0; set(c2_12414, NM(162), Value(t12804), SITE(8207)); t12804; });
(void)({ const Value t12805 = c2_12414; invoke(t12805, NM(163), SITE(8208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30307
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12502 = c.fn->held_()[0]; const Value K_12487 = c.fn->held_()[1]; const Value i_12488 = c.fn->held_()[2]; const Value B12_12515 = c.fn->held_()[3]; const Value T4_12505 = c.fn->held_()[4]; const double x_12516 = num(c.fn->held_()[5]);   
return ({ const Value t12955 = ({ const Value t12954 = get(look7_12502, NM(477), SITE(8305)); truthy(t12954) ? t12954 : G.price_6049; }); ({ const Value t12956[] = {K_12487, i_12488, B12_12515, T4_12505, Value(x_12516)}; call(t12955, undefined, t12956, uint32_t(5)); }); });
}
// function 30311
Value w831(const Call& c) { (void)c;   const Value look7_12502 = c.fn->held_()[0]; const Value own8_12503 = c.fn->held_()[1]; const Value K_12487 = c.fn->held_()[2]; const Value i_12488 = c.fn->held_()[3]; const Value B12_12517 = c.fn->held_()[4]; const Value T4_12505 = c.fn->held_()[5]; const Value box10_12501 = c.fn->held_()[6];   
return ({ const Value t12958 = ({ const Value t12957 = get(look7_12502, NM(249), SITE(8306)); truthy(t12957) ? t12957 : get(own8_12503, NM(249), SITE(8307)); }); ({ const Value t12959[] = {K_12487, i_12488, B12_12517, T4_12505, box10_12501}; call(t12958, undefined, t12959, uint32_t(5)); }); });
}
// function 31519
static Sleeper g906(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12881 = c[0]; 
Value a2_12882 = ({ const Value t14074 = S37_12881; ({ const Value t14075[] = {({ const Value t14076 = S37_12881; ({ const Value t14077[] = {TX(39), TX(886), TX(672)}; invoke(t14076, NM(919), SITE(8932), t14077, uint32_t(3)); }); }), ({ const Value t14078 = S37_12881; ({ const Value t14079[] = {TX(12), TX(9)}; invoke(t14078, NM(919), SITE(8933), t14079, uint32_t(2)); }); })}; invoke(t14074, NM(920), SITE(8934), t14075, uint32_t(2)); }); });
(void)({ const double t14080 = 1.0; set(a2_12882, NM(145), Value(t14080), SITE(8935)); t14080; });
(void)({ const Value t14081 = TX(928); set(a2_12882, NM(57), t14081, SITE(8936)); t14081; });
(void)({ const Value t14083 = ({ const Value t14082 = TX(929); set(a2_12882, NM(113), t14082, SITE(8937)); t14082; }); set(a2_12882, NM(458), t14083, SITE(8938)); t14083; });
(void)(co_await Each{({ const Value t14084 = a2_12882; ({ const Value t14085[] = {get(S37_12881, NM(7), SITE(8939)), get(S37_12881, NM(108), SITE(8940)), made(SHAPE(186), {Value(true), Value(0.9)})}; invoke(t14084, NM(918), SITE(8941), t14085, uint32_t(3)); }); })});
Value c2_12883 = ({ const Value t14086 = S37_12881; ({ const Value t14087[] = {TX(930), add(get(S37_12881, NM(7), SITE(8942)), Value(0.8)), get(S37_12881, NM(108), SITE(8943))}; invoke(t14086, NM(927), SITE(8944), t14087, uint32_t(3)); }); });
(void)({ const Value t14088 = ({ 0.0; undefined; }); set(a2_12882, NM(57), t14088, SITE(8945)); t14088; });
(void)({ const double t14089 = 0.0; set(a2_12882, NM(458), Value(t14089), SITE(8946)); t14089; });
{ double i_12884 = 0.0;
for (; (i_12884 < 5.0); (i_12884 = (i_12884 + 1.0))) {
{
(void)(co_await Each{({ const Value t14091 = a2_12882; ({ const Value t14092[] = {TX(180), Value(1.3), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14091, NM(922), SITE(8947), t14092, uint32_t(3)); }); })});
(void)({ const Value t14093 = S37_12881; ({ const Value t14094[] = {TX(931), Value((-20.0)), c2_12883}; invoke(t14093, NM(902), SITE(8948), t14094, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t14095 = a2_12882; ({ const Value t14096[] = {TX(686), Value(1.6)}; invoke(t14095, NM(922), SITE(8949), t14096, uint32_t(2)); }); })});
(void)({ const bool t14097 = true; set(c2_12883, NM(928), Value(t14097), SITE(8950)); t14097; });
(void)(co_await Each{({ const Value t14098 = a2_12882; ({ const Value t14099[] = {Value(6.0)}; invoke(t14098, NM(360), SITE(8951), t14099, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14100 = a2_12882; ({ const Value t14101[] = {TX(762), Value(2.0)}; invoke(t14100, NM(922), SITE(8952), t14101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14102 = a2_12882; invoke(t14102, NM(924), SITE(8953), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31611
Value w919(const Call& c) { (void)c;     Value a2_12914 = c[0]; 
return ({ const Value t14295 = a2_12914; ({ const Value t14296[] = {Value(1.0)}; invoke(t14295, NM(924), SITE(9081), t14296, uint32_t(1)); }); });
}
// function 32427
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13207 = c[0]; 
Value a2_13208 = ({ const Value t16055 = S37_13207; ({ const Value t16056[] = {TX(718), TX(12)}; invoke(t16055, NM(920), SITE(10298), t16056, uint32_t(2)); }); }); Value b_13209 = ({ const Value t16057 = S37_13207; ({ const Value t16058[] = {TX(912), TX(9)}; invoke(t16057, NM(920), SITE(10299), t16058, uint32_t(2)); }); }); Value t_13210 = ({ const Value t16059 = S37_13207; ({ const Value t16060[] = {TX(1044), add(get(S37_13207, NM(7), SITE(10300)), Value(0.5)), add(get(S37_13207, NM(108), SITE(10301)), Value(0.03)), made(SHAPE(189), {TX(382)})}; invoke(t16059, NM(927), SITE(10302), t16060, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16061 = S37_13207; ({ const Value t16062[] = {({ const Value t16063 = a2_13208; ({ const Value t16064[] = {Value((num(get(S37_13207, NM(7), SITE(10303))) - 0.1)), get(S37_13207, NM(108), SITE(10304))}; invoke(t16063, NM(918), SITE(10305), t16064, uint32_t(2)); }); }), ({ const Value t16065 = b_13209; ({ const Value t16066[] = {add(get(S37_13207, NM(7), SITE(10306)), Value(0.5)), get(S37_13207, NM(108), SITE(10307))}; invoke(t16065, NM(918), SITE(10308), t16066, uint32_t(2)); }); })}; invoke(t16061, NM(270), SITE(10309), t16062, uint32_t(2)); }); })});
(void)({ const double t16067 = (-1.0); set(b_13209, NM(114), Value(t16067), SITE(10310)); t16067; });
(void)({ const Value t16069 = ({ const Value t16068 = TX(866); set(b_13209, NM(113), t16068, SITE(10311)); t16068; }); set(b_13209, NM(458), t16069, SITE(10312)); t16069; });
(void)({ const double t16070 = 1.0; set(a2_13208, NM(114), Value(t16070), SITE(10313)); t16070; });
{ double i_13211 = 0.0;
for (; (i_13211 < 4.0); (i_13211 = (i_13211 + 1.0))) {
{
(void)(co_await Each{({ const Value t16072 = S37_13207; ({ const Value t16073[] = {({ const Value t16074 = a2_13208; ({ const Value t16075[] = {TX(789), Value(5.0), made(SHAPE(104), {TX(781)})}; invoke(t16074, NM(922), SITE(10314), t16075, uint32_t(3)); }); }), ({ const Value t16076 = b_13209; ({ const Value t16077[] = {({ const Value t16078 = S37_13207; ({ const Value t16079[] = {TX(866), TX(1010)}; invoke(t16078, NM(919), SITE(10315), t16079, uint32_t(2)); }); }), Value(5.0), made(SHAPE(104), {TX(693)})}; invoke(t16076, NM(922), SITE(10316), t16077, uint32_t(3)); }); })}; invoke(t16072, NM(270), SITE(10317), t16073, uint32_t(2)); }); })});
}
} }
(void)({ const double t16080 = 0.0; set(b_13209, NM(458), Value(t16080), SITE(10318)); t16080; });
(void)({ const Value t16081 = S37_13207; ({ const Value t16082[] = {TX(951), Value((-24.0)), b_13209}; invoke(t16081, NM(902), SITE(10319), t16082, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16083 = S37_13207; ({ const Value t16084[] = {({ const Value t16085 = a2_13208; ({ const Value t16086[] = {TX(816), Value(2.0)}; invoke(t16085, NM(922), SITE(10320), t16086, uint32_t(2)); }); }), ({ const Value t16087 = b_13209; ({ const Value t16088[] = {TX(180), Value(1.0)}; invoke(t16087, NM(922), SITE(10321), t16088, uint32_t(2)); }); })}; invoke(t16083, NM(270), SITE(10322), t16084, uint32_t(2)); }); })});
(void)({ const bool t16089 = true; set(t_13210, NM(928), Value(t16089), SITE(10323)); t16089; });
(void)(co_await Each{({ const Value t16090 = S37_13207; ({ const Value t16091[] = {({ const Value t16092 = a2_13208; ({ const Value t16093[] = {Value((-1.0))}; invoke(t16092, NM(924), SITE(10324), t16093, uint32_t(1)); }); }), ({ const Value t16094 = b_13209; ({ const Value t16095[] = {Value(1.0)}; invoke(t16094, NM(924), SITE(10325), t16095, uint32_t(1)); }); })}; invoke(t16090, NM(270), SITE(10326), t16091, uint32_t(2)); }); })});
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32585
static Sleeper g1092(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13264 = c[0]; 
const Value t16435 = listOf(({ const Value t16434[] = {S37_13264, TX(672), Value(2.0)}; call(G.group_1109, undefined, t16434, uint32_t(3)); })); Value a2_13265 = element(t16435, 0.0); Value b_13266 = element(t16435, 1.0);
(void)(co_await Each{({ const Value t16436 = S37_13264; ({ const Value t16437[] = {({ const Value t16438 = a2_13265; ({ const Value t16439[] = {add(get(S37_13264, NM(7), SITE(10536)), Value(0.5)), get(S37_13264, NM(108), SITE(10537)), made(SHAPE(181), {Value(0.8)})}; invoke(t16438, NM(918), SITE(10538), t16439, uint32_t(3)); }); }), ({ const Value t16440 = b_13266; ({ const Value t16441[] = {Value((num(get(S37_13264, NM(7), SITE(10539))) - 0.5)), get(S37_13264, NM(108), SITE(10540)), made(SHAPE(181), {Value(0.8)})}; invoke(t16440, NM(918), SITE(10541), t16441, uint32_t(3)); }); })}; invoke(t16436, NM(270), SITE(10542), t16437, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16442[] = {S37_13264, a2_13265, b_13266, Value(14.0)}; call(G.chat_6079, undefined, t16442, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16443 = S37_13264; ({ const Value t16444[] = {({ const Value t16445 = a2_13265; ({ const Value t16446[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16445, NM(924), SITE(10543), t16446, uint32_t(2)); }); }), ({ const Value t16447 = b_13266; ({ const Value t16448[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16447, NM(924), SITE(10544), t16448, uint32_t(2)); }); })}; invoke(t16443, NM(270), SITE(10545), t16444, uint32_t(2)); }); })});
co_return undefined;
}
Value w1092(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1092(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33590
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13524 = c.fn->held_()[0]; const Value D9_13522 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18644 = a2_13524; ({ const Value t18645[] = {add(D9_13522, Value(0.4)), Value(25.6), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t18644, NM(918), SITE(12050), t18645, uint32_t(3)); }); })});
(void)({ const double t18646 = (-1.0); set(a2_13524, NM(114), Value(t18646), SITE(12051)); t18646; });
(void)({ const Value t18648 = ({ const Value t18647 = TX(926); set(a2_13524, NM(458), t18647, SITE(12052)); t18647; }); set(a2_13524, NM(113), t18648, SITE(12053)); t18648; });
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33681
Value w1216(const Call& c) { (void)c;     Value a2_13545 = c[0]; 
return ({ const Value t18828 = a2_13545; ({ const Value t18829[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18828, NM(924), SITE(12195), t18829, uint32_t(2)); }); });
}
// function 34191
Value w1280(const Call& c) { (void)c;     Value a2_13704 = c[0]; 
return ({ const Value t19773 = a2_13704; ({ const Value t19774[] = {TX(731), Value(2.0)}; invoke(t19773, NM(922), SITE(12770), t19774, uint32_t(2)); }); });
}
// tone 38096
Value w1490(const Call& c) { (void)c;   const Value tint4_14429 = c.fn->held_()[0];  Value v_14436 = c[0]; 
return ({ const Value t23560[] = {add(TX(1341), ({ const Value t23563 = ({ const Value t23561 = v_14436; ({ const Value t23562[] = {Value(function(w1491, "", 1, {}, 2))}; invoke(t23561, NM(16), SITE(15304), t23562, uint32_t(1)); }); }); ({ const Value t23564[] = {TX(2)}; invoke(t23563, NM(17), SITE(15305), t23564, uint32_t(1)); }); }))}; call(tint4_14429, undefined, t23560, uint32_t(1)); });
}
// col 38677
Value f1494(Value o_14472, Value css12_14460, Value mixc16_14461, Value L3_14462, double air_14468) { 
return ({ const Value t23705[] = {({ const Value t23706[] = {({ const Value t23707[] = {({ const Value t23708 = L3_14462; ({ const Value t23709[] = {o_14472}; invoke(t23708, NM(267), SITE(15464), t23709, uint32_t(1)); }); }), get(L3_14462, NM(274), SITE(15465)), Value((air_14468 * 0.8))}; call(mixc16_14461, undefined, t23707, uint32_t(3)); }), get(L3_14462, NM(78), SITE(15466)), Value((0.35 * num(get(L3_14462, NM(203), SITE(15467)))))}; call(mixc16_14461, undefined, t23706, uint32_t(3)); })}; call(css12_14460, undefined, t23705, uint32_t(1)); });
}
Value w1494(const Call& c) { (void)c; const Value css12_14460 = c.fn->held_()[0]; const Value mixc16_14461 = c.fn->held_()[1]; const Value L3_14462 = c.fn->held_()[2]; const double air_14468 = num(c.fn->held_()[3]); return Value(f1494(c[0], css12_14460, mixc16_14461, L3_14462, air_14468)); }
// tone 39996
Value w1518(const Call& c) { (void)c;   const Value dark5_14647 = c.fn->held_()[0];   
return dark5_14647;
}
// function 44574
Value w1607(const Call& c) { (void)c;     Value t_15468 = c[0]; 
return ({ const Value t25715 = t_15468; invoke(t25715, NM(1056), SITE(16834), nullptr, uint32_t(0)); });
}
// function 44815
Value w1634(const Call& c) { (void)c;     Value h4_15631 = c[0]; 
return h4_15631;
}
// f3 47356
Value w1711(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_16256 = c.fn->held_()[0]; const Value t1_16257 = c.fn->held_()[1]; const double W8_16240 = num(c.fn->held_()[2]); const Value size2_16259 = c.fn->held_()[3]; const Value q2_16255 = c.fn->held_()[4]; const Value wide4_16258 = c.fn->held_()[5]; const Value seed2_16236 = c.fn->held_()[6]; const Value ends4_16260 = c.fn->held_()[7]; const Value p_16238 = c.fn->held_()[8];  Value x_16261 = c[0]; Value y_16262 = c[1]; 
double t_16263 = Jmax(0.02, num(({ const Value t27926[] = {t0_16256, t1_16257, y_16262}; call(G.mix3_223, undefined, t27926, uint32_t(3)); }))); double Z6_16264 = (1.0 / t_16263); double u_16265 = (((num(x_16261) / W8_16240) * 2.0) - 1.0); Value lod_16266 = ({ const Value t27927[] = {Value((t_16263 * num(size2_16259))), Value(0.05), Value(0.2)}; call(G.ease_225, undefined, t27927, uint32_t(3)); });
(void)({ const Value t27928[] = {Value((((u_16265 * num(wide4_16258)) * Z6_16264) * num(size2_16259))), Value((Z6_16264 * num(size2_16259))), lod_16266}; call(q2_16255, undefined, t27928, uint32_t(3)); });
double U2_16267 = std::fabs(u_16265); double e_16268 = ({ double t27942 = ({ double t27939 = (1.0 - num(({ const Value t27929[] = {Value(({ double t27936 = (U2_16267 + (0.22 * num(({ const Value t27930[] = {Value(({ double t27931 = (num(x_16261) * 0.16); (t27931 + (num(seed2_16236) * 0.137)); })), Value(((num(y_16262) * 0.22) + 0.5))}; call(G.fb_1378, undefined, t27930, uint32_t(2)); })))); (t27936 + ((U2_16267 > 0.3) ? ({ double t27935 = (0.34 * num(({ const Value t27932[] = {Value(U2_16267), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t27932, uint32_t(3)); }))); (t27935 * num(({ const Value t27933[] = {Value(({ double t27934 = (num(x_16261) * 0.5); (t27934 + (num(seed2_16236) * 0.071)); })), Value(((num(y_16262) * 2.6) + (0.4 * u_16265)))}; call(G.fb_1378, undefined, t27933, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_16260) * 3.0))), Value(0.97)}; call(G.ease_225, undefined, t27929, uint32_t(3)); }))); (t27939 * num(({ const Value t27937[] = {y_16262, Value((-0.02)), ({ const Value t27938 = get(p_16238, NM(450), SITE(18311)); !t27938.none() ? t27938 : Value(0.22); })}; call(G.ease_225, undefined, t27937, uint32_t(3)); }))); }); (t27942 * (1.0 - num(({ const Value t27940[] = {y_16262, ({ const Value t27941 = get(p_16238, NM(428), SITE(18312)); !t27941.none() ? t27941 : Value(0.86); }), Value(1.02)}; call(G.ease_225, undefined, t27940, uint32_t(3)); })))); });
(void)(G.A_1380 = Value((num(({ const Value t27943[] = {Value(({ double t27944 = (num(G.A_1380) * ((1.25 * e_16268) - (0.25 * (1.0 - e_16268)))); (t27944 - ((0.35 * (1.0 - e_16268)) * (1.0 - num(G.A_1380)))); }))}; call(G.clamp4_222, undefined, t27943, uint32_t(1)); })) * Jmin(1.0, (e_16268 * 4.0)))));
return undefined;
}
// function 51959
Value w1775(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17064 = c[0]; 
return ({ const Value t29421[] = {p2_17064, Value(0.052)}; call(G.spud_1570, undefined, t29421, uint32_t(2)); });
}
// function 52622
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_17435 = c.fn->held_()[0]; const Value PY_17368 = c.fn->held_()[1]; const Value z_17360 = c.fn->held_()[2]; const Value z2_17361 = c.fn->held_()[3]; const Value box10_17375 = c.fn->held_()[4]; const Value right_17376 = c.fn->held_()[5]; const Value c2_17363 = c.fn->held_()[6];  Value p_17436 = c[0]; Value x_17437 = c[1]; Value y_17438 = c[2]; Value __17439 = c[3]; Value k_17440 = c[4]; 
if ((!equal(get(p_17436, NM(84), SITE(19548)), side7_17435) || less(get(p_17436, NM(356), SITE(19549)), Value(0.62), 1))) {
return undefined;
}
Value y2_17441 = ({ const Value t30154[] = {({ const Value t30155[] = {element(get(p_17436, NM(426), SITE(19550)), 0.0), z_17360}; call(PY_17368, undefined, t30155, uint32_t(2)); }), ({ const Value t30156[] = {element(get(p_17436, NM(426), SITE(19551)), 1.0), z2_17361}; call(PY_17368, undefined, t30156, uint32_t(2)); }), get(p_17436, NM(853), SITE(19552))}; call(G.mix3_223, undefined, t30154, uint32_t(3)); }); double w_17442 = (num(get(p_17436, NM(770), SITE(19553))) * num(k_17440)); double h4_17443 = ({ double t30160 = ((({ double t30157 = (0.9 + (2.2 * num(get(p_17436, NM(356), SITE(19554))))); Jmin(t30157, (num(get(p_17436, NM(770), SITE(19555))) * 0.16)); }) * num(k_17440)) * 0.62); double t30161 = ((num(y_17438) - num(({ const Value t30158[] = {element(get(p_17436, NM(200), SITE(19556)), 0.0), z_17360}; call(PY_17368, undefined, t30158, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t30160, t30161), ((num(y2_17441) - num(({ const Value t30159[] = {element(get(p_17436, NM(426), SITE(19557)), 0.0), z_17360}; call(PY_17368, undefined, t30159, uint32_t(2)); }))) / 1.35)); });
if (((((h4_17443 < 0.35) || ({ Value t30162 = add(x_17437, Value(w_17442)); less(t30162, get(box10_17375, NM(7), SITE(19558)), 0); })) || less(x_17437, right_17376, 1)) || (std::fabs((num(y2_17441) - num(y_17438))) > (w_17442 * 0.6)))) {
return undefined;
}

(void)({ const Value t30163 = c2_17363; ({ const Value t30164[] = {x_17437, y_17438}; invoke(t30163, NM(166), SITE(19559), t30164, uint32_t(2)); }); });
for (Walk t30165(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_17436, NM(356), SITE(19560))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t30165.next();) { const Value t30166 = listOf(t30165.now()); Value u_17446 = element(t30166, 0.0); Value v_17447 = element(t30166, 1.0);
(void)({ const Value t30167 = c2_17363; ({ const Value t30168[] = {add(x_17437, Value((num(u_17446) * w_17442))), Value(({ Value t30169 = f1825(u_17446, y_17438, y2_17441); (num(t30169) - (num(v_17447) * h4_17443)); }))}; invoke(t30167, NM(165), SITE(19561), t30168, uint32_t(2)); }); });
}
(void)({ const Value t30170 = c2_17363; ({ const Value t30171[] = {add(x_17437, Value(w_17442)), y2_17441}; invoke(t30170, NM(165), SITE(19562), t30171, uint32_t(2)); }); });
for (Walk t30172(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_17436, NM(356), SITE(19563))))))}), listed({Value(0.24), Value(0.5)})})); t30172.next();) { const Value t30173 = listOf(t30172.now()); Value u_17448 = element(t30173, 0.0); Value v_17449 = element(t30173, 1.0);
(void)({ const Value t30174 = c2_17363; ({ const Value t30175[] = {add(x_17437, Value((num(u_17448) * w_17442))), ({ Value t30176 = f1825(u_17448, y_17438, y2_17441); add(t30176, Value((num(v_17449) * h4_17443))); })}; invoke(t30174, NM(165), SITE(19564), t30175, uint32_t(2)); }); });
}
(void)({ const Value t30177 = c2_17363; invoke(t30177, NM(164), SITE(19565), nullptr, uint32_t(0)); });
return undefined;
}
// rainbow 55393
Value f1985(Value turn6_18938, Box* sky2_18612, Box* here3_18601, Box* L3_18630, Box* sunEl_18613, Value world_18575, Box* s2_18596, Value st4_18576, Box* f3_18594, Box* c2_18573) { Globals& G = *now_; 
Value el2_18939 = get(get(sky2_18612->v, NM(262), SITE(21768)), NM(324), SITE(21769)); double a2_18940 = ({ double t33674 = ({ double t33670 = ({ double t33668 = ({ double t33666 = ({ double t33664 = (1.3 * num(get(here3_18601->v, NM(488), SITE(21770)))); (t33664 * (1.0 - (0.93 * num(({ const Value t33663[] = {get(L3_18630->v, NM(1147), SITE(21771)), Value(0.08), Value(0.5)}; call(G.ease_225, undefined, t33663, uint32_t(3)); }))))); }); (t33666 * (1.0 - num(({ const Value t33665[] = {get(here3_18601->v, NM(103), SITE(21772)), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t33665, uint32_t(3)); })))); }); (t33668 * num(({ const Value t33667[] = {sunEl_18613->v, Value(1.0), Value(5.0)}; call(G.ease_225, undefined, t33667, uint32_t(3)); }))); }); (t33670 * (1.0 - num(({ const Value t33669[] = {sunEl_18613->v, Value(36.0), Value(41.0)}; call(G.ease_225, undefined, t33669, uint32_t(3)); })))); }); (t33674 * num(({ const Value t33671[] = {({ const Value t33672[] = {get(world_18575, NM(106), SITE(21773)), Value(880.0), Value(({ double t33673 = (num(s2_18596->v) / 60000.0); (t33673 + (num(get(st4_18576, NM(122), SITE(21774))) * 0.1)); }))}; call(G.noise_227, undefined, t33672, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_225, undefined, t33671, uint32_t(3)); }))); });
if ((a2_18940 < 0.03)) {
return undefined;
}
Value az_18941 = add(get(get(sky2_18612->v, NM(262), SITE(21775)), NM(327), SITE(21776)), Value(M_PI)); Value band5_18942 = listed({listed({Value(42.4), TX(1767)}), listed({Value(41.9), TX(1768)}), listed({Value(41.4), TX(1769)}), listed({Value(40.9), TX(1770)}), listed({Value(40.4), TX(1771)}), listed({Value(39.9), TX(1772)})});
double N8_18943 = 24.0;
(void)({ Value t33676 = c2_18573->v; ({ const double t33675 = Jmax(1.0, ((((num(f3_18594->v) * G.RAD7_1692) * 2.5) / N8_18943) * 1.9)); set(t33676, NM(162), Value(t33675), SITE(21777)); t33675; }); });
{ double n3_18950 = 0.0;
for (; (n3_18950 <= N8_18943); (n3_18950 = (n3_18950 + 1.0))) {
{
const Value t33678 = listOf(f1986(n3_18950, N8_18943, band5_18942)); Value r_18951 = element(t33678, 0.0); Value q2_18952 = element(t33678, 1.0); Value dim12_18953 = element(t33678, 2.0);
(void)({ const Value t33679 = c2_18573->v; invoke(t33679, NM(159), SITE(21778), nullptr, uint32_t(0)); });
bool pen7_18954 = false;
{ double i_18955 = 0.0;
for (; (i_18955 <= 40.0); (i_18955 = (i_18955 + 1.0))) {
{
double t_18956 = ((-1.6) + ((3.2 * i_18955) / 40.0)); double R3_18957 = (num(r_18951) * G.RAD7_1692); double e_18958 = std::asin(num(({ const Value t33681[] = {Value((((-std::sin(num(el2_18939))) * std::cos(R3_18957)) + ((std::cos(num(el2_18939)) * std::sin(R3_18957)) * std::cos(t_18956)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t33681, uint32_t(3)); }))); double da_18959 = std::atan2((std::sin(R3_18957) * std::sin(t_18956)), ((std::cos(R3_18957) * std::cos(num(el2_18939))) + ((std::sin(R3_18957) * std::sin(num(el2_18939))) * std::cos(t_18956)))); Value p_18960 = ((e_18958 > (-0.01)) ? ({ const Value t33682[] = {add(az_18941, Value(da_18959)), Value(e_18958)}; call(turn6_18938, undefined, t33682, uint32_t(2)); }) : null);
if (!truthy(p_18960)) {
{
(void)(pen7_18954 = false);
continue;
}
}
if (pen7_18954) { (void)({ const Value t33683 = c2_18573->v; ({ const Value t33684[] = {element(p_18960, 0.0), element(p_18960, 1.0)}; invoke(t33683, NM(165), SITE(21779), t33684, uint32_t(2)); }); });
 } else { (void)({ const Value t33685 = c2_18573->v; ({ const Value t33686[] = {element(p_18960, 0.0), element(p_18960, 1.0)}; invoke(t33685, NM(166), SITE(21780), t33686, uint32_t(2)); }); });
 }
(void)(pen7_18954 = true);
}
} }
(void)({ Value t33689 = c2_18573->v; ({ const Value t33688 = ({ const Value t33687[] = {q2_18952, Value(((0.22 * a2_18940) * num(dim12_18953)))}; call(G.css2_1628, undefined, t33687, uint32_t(2)); }); set(t33689, NM(158), t33688, SITE(21781)); t33688; }); });
(void)({ const Value t33690 = c2_18573->v; invoke(t33690, NM(163), SITE(21782), nullptr, uint32_t(0)); });
}
} }
return undefined;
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
// function 58477
Value w2179(const Call& c) { (void)c;   Box* o_20408 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20409 = c.fn->held_()[1]; const Value H6_20410 = c.fn->held_()[2]; const Value beam2_20411 = c.fn->held_()[3]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18575 = c.fn->held_()[6]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18576 = c.fn->held_()[25]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_18574 = c.fn->held_()[32]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2180(o_20408->v, z_20409, H6_20410, beam2_20411, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, c2_18573, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
// still_ 55040
Value f2239(Value X_20752, Value paint4_20753, Box* c2_18573, Box* time_18588, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Value world_18575, Box* land_18591, Box* s2_18596, Box* v_18583, Box* vel_18582, Box* f3_18594, Box* k_18593, Box* dz_18586, Box* PX_18609, Box* PY_18610, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { 
Box* K_20759 = box();
Value was_20754 = c2_18573->v; Value K0_20755 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
Box* moves_20756 = box(Value(false));
Value hold4_20757 = ({ const Value t38553 = global(NM(50), SITE(24595)); ({ const Value t38554[] = {Value(array()), made(SHAPE(408), {Value(array())})}; invoke(t38553, NM(427), SITE(24596), t38554, uint32_t(2)); }); }); K_20759->v = ({ Obj* t38555 = object(6); copyInto(t38555, K0_20755); t38555->put(NM(128), X_20752); t38555->put(NM(499), hold4_20757); t38555->put(NM(638), Value(function(w2242, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_20759), 0)}, 2))); accessor(t38555, NM(123), Value(function(w2243, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_20756), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0)}, 0)), false); t38555->put(NM(121), ({ const Value t38556 = global(NM(50), SITE(24597)); ({ const Value t38557[] = {st4_18576, made(SHAPE(348), {made(SHAPE(409), {Value(function(w2244, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_20756), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0)}, 0))})})}; invoke(t38556, NM(1488), SITE(24598), t38557, uint32_t(2)); }); })); Value{t38555}; });
for (Walk t38558(listed({TX(1851), TX(1816)})); t38558.next();) { Value q2_20769 = t38558.now();
(void)({ const Value t38559 = Value(function(w2245, "", 0, {hold4_20757, q2_20769}, 2)); put(K_20759->v, q2_20769, t38559); t38559; });
}
if (truthy(get(global(NM(1111), SITE(24599)), NM(1489), SITE(24600)))) {
for (Walk t38560(listed({TX(494), TX(9), TX(51), TX(1855), TX(1856)})); t38560.next();) { Value q2_20772 = t38560.now();
{
Value v2_20773 = element(K_20759->v, q2_20772);
(void)({ const Value t38561 = global(NM(50), SITE(24601)); ({ const Value t38562[] = {K_20759->v, q2_20772, made(SHAPE(409), {Value(function(w2247, "get", 0, {q2_20772, v2_20773}, 0))})}; invoke(t38561, NM(1490), SITE(24602), t38562, uint32_t(3)); }); });
}
}
}
for (Walk t38563(listed({TX(1857), TX(1858), TX(1859), TX(1860), TX(1861), TX(1862), TX(1794), TX(1863)})); t38563.next();) { Value q2_20776 = t38563.now();
(void)({ const Value t38564 = f2240(element(K0_20755, q2_20776), moves_20756); put(K_20759->v, q2_20776, t38564); t38564; });
}
(void)(c2_18573->v = X_20752);
{ Finally fin_38565([&] {
(void)(c2_18573->v = was_20754);
});
{
(void)({ const Value t38566[] = {K_20759->v}; call(paint4_20753, undefined, t38566, uint32_t(1)); });
}
}
return (truthy(moves_20756->v) ? null : hold4_20757);
}
Value w2239(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_18576 = c.fn->held_()[2]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2239(c[0], c[1], c2_18573, time_18588, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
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
// draw 55554
Value w2278(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_18653 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t38805[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), rill_18653, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_459, undefined, t38805, uint32_t(4)); });
}
// function 55554
Value w2279(const Call& c) { (void)c;     Value p_20906 = c[0]; Value q2_20907 = c[1]; 
return Value(({ Value t38806 = get(q2_20907, NM(108), SITE(24767)); (num(t38806) - num(get(p_20906, NM(108), SITE(24768)))); }));
}
// function 59124
Value w2344(const Call& c) { (void)c;     Value p_21304 = c[0]; Value q2_21305 = c[1]; 
return Value(({ Value t39332 = get(p_21304, NM(77), SITE(25177)); (num(t39332) - num(get(q2_21305, NM(77), SITE(25178)))); }));
}
// near13 59130
bool f2348(Value p_21313, Value q2_21314, double own8_21270, double past_21271, double per_21259) { 
return ({ double t39345 = ({ Value t39342 = get(q2_21314, NM(77), SITE(25186)); (num(t39342) - num(get(p_21313, NM(77), SITE(25187)))); }); (t39345 < (num(({ Value t39344 = add(({ Value t39343 = get(p_21313, NM(770), SITE(25188)); add(t39343, get(q2_21314, NM(770), SITE(25189))); }), Value(9.0)); add(t39344, Value(Jmax(0.0, ((num(get(p_21313, NM(770), SITE(25190))) - own8_21270) + (past_21271 / per_21259))))); })) * per_21259)); });
}
// function 62317
Value w2406(const Call& c) { (void)c;   const Value c2_21565 = c.fn->held_()[0];  Value p_21597 = c[0]; Value i_21598 = c[1]; 
return ({ const Value t40015 = c2_21565; const Value t40016 = element(t40015, (truthy(i_21598) ? TX(102) : TX(103))); ({ const Value t40017[] = {element(p_21597, 0.0), element(p_21597, 1.0)}; call(t40016, t40015, t40017, uint32_t(2)); }); });
}
// function 70841
Value w2624(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23119 = c.fn->held_()[0]; const Value P14_23124 = c.fn->held_()[1]; const Value X_23120 = c.fn->held_()[2]; const Value z_23121 = c.fn->held_()[3]; const Value i_23122 = c.fn->held_()[4];   
(void)f2607(K_23119, P14_23124, 4.4, 0.9);
(void)({ const Value t43206[] = {K_23119, ({ const Value t43207 = P14_23124; ({ const Value t43208[] = {Value((-3.0))}; invoke(t43207, NM(83), SITE(27560), t43208, uint32_t(1)); }); }), ({ const Value t43209 = P14_23124; ({ const Value t43210[] = {Value(1.7)}; invoke(t43209, NM(241), SITE(27561), t43210, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23124, NM(235), SITE(27562))))), G.WARM10_2150, Value((0.35 * num(get(get(K_23119, NM(171), SITE(27563)), NM(203), SITE(27564)))))}; call(G.glow_1893, undefined, t43206, uint32_t(6)); });
(void)({ const Value t43211 = K_23119; ({ const Value t43212[] = {add(X_23120, Value(5.7)), z_23121, ({ Obj* t43213 = object(4); copyInto(t43213, ({ const Value t43214 = K_23119; ({ const Value t43215[] = {i_23122}; invoke(t43214, NM(353), SITE(27565), t43215, uint32_t(1)); }); })); t43213->put(NM(113), TX(866)); t43213->put(NM(538), TX(1976)); t43213->put(NM(114), Value((-1.0))); Value{t43213}; })}; invoke(t43211, NM(125), SITE(27566), t43212, uint32_t(3)); }); });
(void)({ const Value t43216 = K_23119; ({ const Value t43217[] = {add(X_23120, Value(3.0)), z_23121, ({ Obj* t43218 = object(4); copyInto(t43218, ({ const Value t43219 = K_23119; ({ const Value t43220[] = {add(i_23122, Value(1.0))}; invoke(t43219, NM(353), SITE(27567), t43220, uint32_t(1)); }); })); t43218->put(NM(113), TX(866)); t43218->put(NM(538), TX(1976)); t43218->put(NM(114), Value(1.0)); Value{t43218}; })}; invoke(t43216, NM(125), SITE(27568), t43217, uint32_t(3)); }); });
(void)({ const Value t43221[] = {K_23119, P14_23124, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2157, undefined, t43221, uint32_t(6)); });
return undefined;
}
// T4 71800
Value f2649(double i_23304, Value T_2_23300) { 
return element(T_2_23300, i_23304);
}
// function 72676
Value w2689(const Call& c) { (void)c;     Value v_23664 = c[0]; 
return Value((num(v_23664) * 0.8));
}
// function 72722
Value w2696(const Call& c) { (void)c;   const Value K_23632 = c.fn->held_()[0]; const Value X_23638 = c.fn->held_()[1]; const Value i_23636 = c.fn->held_()[2];   
{ double j_23685 = 0.0;
for (; (j_23685 < 4.0); (j_23685 = (j_23685 + 1.0))) {
(void)({ const Value t44340 = K_23632; ({ const Value t44341[] = {({ Value t44342 = add(X_23638, Value(2.0)); add(t44342, Value((j_23685 * 1.5))); }), Value(59.4), ({ Obj* t44343 = object(4); copyInto(t44343, ({ const Value t44344 = K_23632; ({ const Value t44345[] = {Value(double(i32(num(add(i_23636, Value(j_23685)))) & i32(1023.0)))}; invoke(t44344, NM(353), SITE(28273), t44345, uint32_t(1)); }); })); t44343->put(NM(113), (truthy(double(i32(j_23685) & i32(1.0))) ? TX(866) : TX(61))); t44343->put(NM(538), TX(928)); t44343->put(NM(114), Value((truthy(double(i32(j_23685) & i32(1.0))) ? (-1.0) : 1.0))); Value{t44343}; })}; invoke(t44340, NM(125), SITE(28274), t44341, uint32_t(3)); }); });
} }
return undefined;
}
// r 81729
Value f2905(double e_25589, Value world_25575, Value n3_25562, Box* i_25582) { Globals& G = *now_; 
return ({ const Value t48397[] = {get(world_25575, NM(106), SITE(30576)), Value(((1700.0 + e_25589) + (num(n3_25562) * 11.0))), i_25582->v}; call(G.hash_226, undefined, t48397, uint32_t(3)); });
}
// function 83368
Value w2920(const Call& c) { (void)c;   const Value dim12_25755 = c.fn->held_()[0]; const Value c2_25754 = c.fn->held_()[1];  Value p_25758 = c[0]; Value v_25759 = c[1]; Value t48690 = c[2]; if (t48690.undef()) t48690 = Value(true); Value s2_25760 = t48690; 
(void)({ const Value t48692 = ({ const Value t48691[] = {v_25759}; call(dim12_25755, undefined, t48691, uint32_t(1)); }); set(c2_25754, NM(25), t48692, SITE(30771)); t48692; });
(void)({ const Value t48693 = c2_25754; ({ const Value t48694[] = {p_25758}; invoke(t48693, NM(161), SITE(30772), t48694, uint32_t(1)); }); });
if (truthy(s2_25760)) {
(void)({ const Value t48695 = c2_25754; ({ const Value t48696[] = {p_25758}; invoke(t48695, NM(163), SITE(30773), t48696, uint32_t(1)); }); });
}
return undefined;
}
// r 83429
Value f2930(double n3_25823, Value world_25805, Box* i_25817) { Globals& G = *now_; 
return ({ const Value t48776[] = {get(world_25805, NM(106), SITE(30851)), Value((2360.0 + n3_25823)), i_25817->v}; call(G.hash_226, undefined, t48776, uint32_t(3)); });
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
// G16 90222
Value f3186(Value X_27715, Value world_27701) { 
return ({ const Value t53435 = world_27701; ({ const Value t53436[] = {X_27715}; invoke(t53435, NM(40), SITE(33552), t53436, uint32_t(1)); }); });
}
// r 91013
Value f3264(double q3_28270, Value w_28243, Value e_28250, Box* i_28262) { Globals& G = *now_; 
return ({ const Value t54469[] = {get(w_28243, NM(106), SITE(34271)), Value((7995.0 + q3_28270)), ({ double t54470 = (num(get(e_28250, NM(115), SITE(34272))) * 64.0); add(Value(t54470), i_28262->v); })}; call(G.hash_226, undefined, t54469, uint32_t(3)); });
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
// up6 95622
Value f3503(double d_30052, double H6_29997, Value a0_30020, Value b0_30021) { 
return Value(function(w3504, "", 1, {Value(d_30052), Value(H6_29997), a0_30020, b0_30021}, 2));
}
// rows2 100931
Value f3656(Value sc_31287, Value X_31288, Value z_31289, Value n3_31290, Value side7_31291) { Globals& G = *now_; 
Value w_31292 = get(sc_31287, NM(4), SITE(38175)); Value id_31293 = get(get(w_31292, NM(78), SITE(38176)), NM(49), SITE(38177)); Value sd_31294 = get(w_31292, NM(106), SITE(38178)); double o_31295 = (less(side7_31291, Value(0.0), 1) ? 700000.0 : 0.0); Value Q2_31296 = element(G.Z4_3202, n3_31290);
if ((((!equal(id_31293, TX(653)) && !equal(id_31293, TX(70))) || less(Q2_31296, Value(3600.0), 1)) || less(Q2_31296, Value(68.0), 0))) {
return null;
}
if (equal(id_31293, TX(653))) {
{
if (less(Q2_31296, Value(900.0), 1)) {
return null;
}
Value a2_31300 = ({ const Value t61907 = w_31292; ({ const Value t61908[] = {X_31288, Value(function(w3657, "", 1, {}, 2))}; invoke(t61907, NM(302), SITE(38179), t61908, uint32_t(2)); }); });
if ((less(a2_31300, Value(0.5), 0) || less(({ const Value t61909[] = {({ Value t61912 = ({ const Value t61910[] = {sd_31294, add(Value(3500.0), n3_31290), Value(({ Value t61911 = add(X_31288, Value(o_31295)); (num(t61911) / (90.0 + (num(Q2_31296) * 0.5))); }))}; call(G.noise_227, undefined, t61910, uint32_t(3)); }); add(t61912, Value((num(a2_31300) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_225, undefined, t61909, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_31301 = get(sc_31287, NM(333), SITE(38180)); double f3_31302 = ({ Value t61915 = ({ const Value t61913[] = {d_31301, Value(104.0), Value(114.0)}; call(G.ease_225, undefined, t61913, uint32_t(3)); }); (num(t61915) * (1.0 - num(({ const Value t61914[] = {d_31301, Value(124.0), Value(136.0)}; call(G.ease_225, undefined, t61914, uint32_t(3)); })))); });
return made(SHAPE(566), {f742(({ const Value t61916[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_31302))}; call(G.mixc5_3204, undefined, t61916, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q2_31296) / 90.0)))});
}
}
if (less(({ const Value t61917 = w_31292; ({ const Value t61918[] = {X_31288, Value(function(w3658, "", 1, {}, 2))}; invoke(t61917, NM(302), SITE(38181), t61918, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_31297 = less(({ const Value t61919 = w_31292; ({ const Value t61920[] = {X_31288, Value(function(w3659, "", 1, {}, 2))}; invoke(t61919, NM(302), SITE(38182), t61920, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t61921[] = {sd_31294, Value(1950.0), Value(({ double t61923 = ({ Value t61922 = add(X_31288, Value(o_31295)); (num(t61922) / num(add(Value(700.0), Q2_31296))); }); (t61923 + (num(n3_31290) * 1.7)); }))}; call(G.noise_227, undefined, t61921, uint32_t(3)); }), Value((tea2_31297 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_31298 = (tea2_31297 ? TX(1985) : element(f2702(get(sc_31287, NM(333), SITE(38183)), Value(1.0)), 0.0)); Value c2_31299 = (equal(k_31298, TX(1985)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_31298, TX(57)) || equal(k_31298, TX(36))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_31298, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_31298, TX(1983)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(567), {c2_31299, Value(1.0), Value((num(element(G.RISE3_3209, Q2_31296)) * (tea2_31297 ? 0.62 : 1.0))), Value(1.0)});
}
// y 102626
double f3813(double t_32567, Value a2_32559, Value b_32560) { 
return (num(({ Value t63740 = element(a2_32559, 1.0); add(t63740, Value((({ Value t63739 = element(b_32560, 1.0); (num(t63739) - num(element(a2_32559, 1.0))); }) * t_32567))); })) - (0.08 * std::sin((t_32567 * M_PI))));
}
// marks 104979
Value w3870(const Call& c) { (void)c;      
return Value(array());
}
// function 107553
Value w3968(const Call& c) { (void)c;     Value a2_33635 = c[0]; Value b_33636 = c[1]; 
return Value((num(a2_33635) - num(b_33636)));
}
// spread2 107855
Value f4048(Value free4_33982, Value T4_33983) { 
{ bool go4_34019 = true;
for (; go4_34019; ) {
{
(void)(go4_34019 = false);
for (Walk t66372(free4_33982); t66372.next();) { Value p_34020 = t66372.now();
if (truthy(({ const bool t66377 = !truthy(get(p_34020, NM(1215), SITE(40986))); !t66377 ? Value(t66377) : ({ const Value t66375 = ({ const Value t66373 = T4_33983; ({ const Value t66374[] = {p_34020}; invoke(t66373, NM(176), SITE(40987), t66374, uint32_t(1)); }); }); ({ const Value t66376[] = {Value(function(w4049, "", 1, {p_34020}, 2))}; invoke(t66375, NM(55), SITE(40988), t66376, uint32_t(1)); }); }); }))) {
(void)({ const bool t66378 = (go4_34019 = true); set(p_34020, NM(1215), Value(t66378), SITE(40989)); t66378; });
}
}
}
} }
return undefined;
}
// settle 108106
Value f4070(Value sc_34177, Value i_34178, Value out10_34179, Value p_34180, Value what_34181, Value swim2_34182) { Globals& G = *now_; 
Value f3_34183 = get(i_34178, NM(381), SITE(41148)); Value c2_34184 = get(i_34178, NM(1729), SITE(41149)); Value sg_34185 = get(i_34178, NM(84), SITE(41150)); Value q2_34186 = get(i_34178, NM(554), SITE(41151)); Value H6_34187 = ({ const Value t66592[] = {what_34181}; call(G.hintOf_3442, undefined, t66592, uint32_t(1)); }); Value edge5_34188 = (less(sg_34185, Value(0.0), 0) ? get(p_34180, NM(1665), SITE(41152)) : get(p_34180, NM(1666), SITE(41153)));
(void)f4066(f3_34183);
double wide4_34189 = ({ double t66593 = (-num(get(f3_34183, NM(222), SITE(41154)))); Jmax(t66593, num(get(f3_34183, NM(223), SITE(41155)))); }); Value z0_34190 = (less(sg_34185, Value(0.0), 0) ? add(Value(30.0), get(p_34180, NM(1665), SITE(41156))) : Value(35.6));
Value off3_34191 = Value(Jmax(2.5, (num(get(q2_34186, NM(108), SITE(41157))) - num(z0_34190))));
double room8_34192 = Jmax(4.0, (num(off3_34191) - 3.0));
Box* phi_34193 = box(({ const Value t66594 = get(H6_34187, NM(363), SITE(41158)); !t66594.none() ? t66594 : Value(0.62); }));
if (((wide4_34189 * std::sin(num(phi_34193->v))) > room8_34192)) {
(void)(phi_34193->v = Value(std::asin(num(({ const Value t66595[] = {Value((room8_34192 / wide4_34189))}; call(G.clamp4_222, undefined, t66595, uint32_t(1)); })))));
}
if (less(sg_34185, Value(0.0), 0)) {
for (Walk t66596(({ const Value t66601 = ({ Value t66598; t66598 = ({ const Value t66599 = get(sc_34177, NM(1067), SITE(41159)); if (t66599.none()) goto L66597; ({ const Value t66600[] = {Value((num(get(i_34178, NM(83), SITE(41160))) - 60.0)), add(get(i_34178, NM(83), SITE(41161)), Value(60.0))}; invoke(t66599, NM(197), SITE(41162), t66600, uint32_t(2)); }); }); L66597: t66598; }); truthy(t66601) ? t66601 : Value(array()); })); t66596.next();) { Value l_34217 = t66596.now();
{
bool back5_34218 = ({ Value t66602 = get(l_34217, NM(108), SITE(41163)); less(t66602, get(q2_34186, NM(108), SITE(41164)), 1); }); double gap3_34219 = (({ double t66604 = std::fabs(({ Value t66603 = get(l_34217, NM(108), SITE(41165)); (num(t66603) - num(get(q2_34186, NM(108), SITE(41166)))); })); (t66604 - num(get(l_34217, NM(299), SITE(41167)))); }) - 2.0);
while ((less(phi_34193->v, Value(0.05), 1) && less(({ const Value t66605 = global(NM(14), SITE(41168)); ({ Arr* t66606 = array(1); spread(t66606, ({ const Value t66607 = get(f3_34183, NM(183), SITE(41169)); ({ const Value t66608[] = {Value(function(w4071, "", 1, {Value(reinterpret_cast<uint64_t>(phi_34193), 0), Value(back5_34218)}, 2))}; invoke(t66607, NM(16), SITE(41170), t66608, uint32_t(1)); }); })); const Value t66606r = invoke(t66605, NM(288), SITE(41171), t66606->a, uint32_t(t66606->n)); keep(t66606); t66606r; }); }), Value(gap3_34219), 1))) {
(void)(phi_34193->v = Value((num(phi_34193->v) * 0.7)));
}
if ((back5_34218 && less(phi_34193->v, Value(0.05), 2))) {
{
Value o_34221 = add(({ double t66609 = (num(get(l_34217, NM(108), SITE(41172))) - num(z0_34190)); add(Value(t66609), get(l_34217, NM(299), SITE(41173))); }), Value(3.0)); Value h4_34222 = ({ const Value t66610 = sc_34177; ({ const Value t66611[] = {get(i_34178, NM(83), SITE(41174)), add(({ Value t66612 = get(l_34217, NM(108), SITE(41175)); add(t66612, get(l_34217, NM(299), SITE(41176))); }), Value(14.0))}; invoke(t66610, NM(12), SITE(41177), t66611, uint32_t(2)); }); });
if (equal(({ const Value t66613 = sc_34177; ({ const Value t66614[] = {get(i_34178, NM(83), SITE(41178)), add(({ Value t66615 = get(l_34217, NM(108), SITE(41179)); add(t66615, get(l_34217, NM(299), SITE(41180))); }), Value(14.0)), h4_34222}; invoke(t66613, NM(1472), SITE(41181), t66614, uint32_t(3)); }); }), null)) {
(void)(off3_34191 = o_34221);
} else {
{
Value k_34223 = ({ const Value t66616[] = {Value((gap3_34219 / num(({ const Value t66617 = global(NM(14), SITE(41182)); ({ Arr* t66618 = array(1); spread(t66618, ({ const Value t66619 = get(f3_34183, NM(183), SITE(41183)); ({ const Value t66620[] = {Value(function(w4072, "", 1, {}, 2))}; invoke(t66619, NM(16), SITE(41184), t66620, uint32_t(1)); }); })); const Value t66618r = invoke(t66617, NM(288), SITE(41185), t66618->a, uint32_t(t66618->n)); keep(t66618); t66618r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_222, undefined, t66616, uint32_t(3)); });
if (!truthy(get(f3_34183, NM(773), SITE(41186)))) {
for (Walk t66621(get(f3_34183, NM(183), SITE(41187))); t66621.next();) { Value s2_34225 = t66621.now();
{
(void)({ const Value t66622 = s2_34225; const Value t66624 = get(t66622, NM(96), SITE(41188)); const double t66625 = (num(t66624) * num(k_34223)); set(t66622, NM(96), Value(t66625), SITE(41189)); t66625; });
(void)({ const Value t66626 = s2_34225; const Value t66628 = get(t66626, NM(862), SITE(41190)); const double t66629 = (num(t66628) * num(k_34223)); set(t66626, NM(862), Value(t66629), SITE(41191)); t66629; });
}
}
}
(void)({ const bool t66630 = true; set(f3_34183, NM(773), Value(t66630), SITE(41192)); t66630; });
}
}
}
}
}
}
}
double cs2_34194 = std::cos(num(phi_34193->v)); double sn_34195 = std::sin(num(phi_34193->v));
double near13_34198 = (-1000000000.0);
for (Walk t66631(get(f3_34183, NM(183), SITE(41193))); t66631.next();) { Value s2_34230 = t66631.now();
for (Walk t66632(listed({get(s2_34230, NM(222), SITE(41194)), get(s2_34230, NM(223), SITE(41195))})); t66632.next();) { Value x_34231 = t66632.now();
for (Walk t66633(listed({get(s2_34230, NM(96), SITE(41196)), ({ Value t66634 = get(s2_34230, NM(96), SITE(41197)); add(t66634, get(s2_34230, NM(862), SITE(41198))); })})); t66633.next();) { Value b_34232 = t66633.now();
(void)(near13_34198 = ({ double t66636 = near13_34198; Jmax(t66636, ({ double t66635 = (-num(sg_34185)); (t66635 * f4074(x_34231, b_34232, sn_34195, sg_34185, cs2_34194)); })); }));
}
}
}
for (Walk t66637(get(f3_34183, NM(1408), SITE(41199))); t66637.next();) { Value l_34233 = t66637.now();
for (Walk t66638(listed({element(l_34233, 0.0), element(l_34233, 2.0)})); t66638.next();) { Value x_34234 = t66638.now();
(void)(near13_34198 = ({ double t66640 = near13_34198; Jmax(t66640, ({ double t66639 = (-num(sg_34185)); (t66639 * f4074(x_34234, element(l_34233, 4.0), sn_34195, sg_34185, cs2_34194)); })); }));
}
}
double free4_34199 = 2.8;
{ double x_34235 = (-24.0);
for (; (x_34235 <= 24.0); (void)(x_34235 = (x_34235 + 8.0))) {
(void)(free4_34199 = ({ double t66653 = free4_34199; double t66654 = (truthy(({ Value t66643; t66643 = ({ const Value t66644 = get(sc_34177, NM(84), SITE(41200)); if (t66644.none()) goto L66642; ({ const Value t66645[] = {({ Value t66646 = get(i_34178, NM(83), SITE(41201)); add(t66646, Value(x_34235)); }), sg_34185}; invoke(t66644, NM(505), SITE(41202), t66645, uint32_t(2)); }); }); L66642: t66643; })) ? 4.2 : 0.0); Jmax(Jmax(t66653, t66654), num(add(({ const Value t66652 = ({ Value t66648; t66648 = ({ const Value t66649 = get(sc_34177, NM(84), SITE(41203)); if (t66649.none()) goto L66647; ({ const Value t66650[] = {({ Value t66651 = get(i_34178, NM(83), SITE(41204)); add(t66651, Value(x_34235)); }), sg_34185}; invoke(t66649, NM(1384), SITE(41205), t66650, uint32_t(2)); }); }); L66647: t66648; }); truthy(t66652) ? t66652 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_34200 = (num(sg_34185) * num(add(edge5_34188, Value(({ Value t66656 = off3_34191; Jmax(num(t66656), ({ double t66655 = near13_34198; (t66655 + free4_34199); })); }))))); Value l0_34201 = ({ const Value t66657[] = {p_34180, Value(lat2_34200)}; call(G.bow2_3193, undefined, t66657, uint32_t(2)); }); Value X_34202 = ({ Value t66658 = get(p_34180, NM(7), SITE(41206)); add(t66658, Value((num(get(p_34180, NM(128), SITE(41207))) * num(l0_34201)))); }); Value Z6_34203 = ({ Value t66659 = get(p_34180, NM(108), SITE(41208)); add(t66659, Value((num(get(p_34180, NM(115), SITE(41209))) * num(l0_34201)))); }); Value fx2_34204 = get(p_34180, NM(115), SITE(41210)); double fz_34205 = (-num(get(p_34180, NM(128), SITE(41211)))); Value rx_34206 = get(p_34180, NM(128), SITE(41212)); Value rz_34207 = get(p_34180, NM(115), SITE(41213));
Value ex_34208 = listed({Value(({ double t66660 = ((less(sg_34185, Value(0.0), 0) ? cs2_34194 : (-cs2_34194)) * num(fx2_34204)); (t66660 + (sn_34195 * num(rx_34206))); })), Value(({ double t66661 = ((less(sg_34185, Value(0.0), 0) ? cs2_34194 : (-cs2_34194)) * fz_34205); (t66661 + (sn_34195 * num(rz_34207))); }))}); Value eb_34209 = listed({Value(({ double t66662 = ((less(sg_34185, Value(0.0), 0) ? (-cs2_34194) : cs2_34194) * num(rx_34206)); (t66662 + (sn_34195 * num(fx2_34204))); })), Value((((less(sg_34185, Value(0.0), 0) ? (-cs2_34194) : cs2_34194) * num(rz_34207)) + (sn_34195 * fz_34205)))});
Value lots_34211 = construct(global(NM(396), SITE(41214)), nullptr, uint32_t(0));
for (Walk t66663(get(f3_34183, NM(183), SITE(41215))); t66663.next();) { Value s2_34238 = t66663.now();
if (!truthy(get(s2_34238, NM(1290), SITE(41216)))) {
{
Value e_34239 = ({ const Value t66664 = lots_34211; ({ const Value t66665[] = {get(s2_34238, NM(1730), SITE(41217))}; invoke(t66664, NM(176), SITE(41218), t66665, uint32_t(1)); }); });
if (!truthy(e_34239)) {
(void)({ const Value t66666 = lots_34211; ({ const Value t66667[] = {get(s2_34238, NM(1730), SITE(41219)), (e_34239 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t66666, NM(179), SITE(41220), t66667, uint32_t(2)); }); });
}
for (Walk t66668(listed({Value(0.0), Value(0.5), Value(1.0)})); t66668.next();) { Value u_34240 = t66668.now();
for (Walk t66669(listed({Value(0.0), Value(0.5), Value(1.0)})); t66669.next();) { Value v_34241 = t66669.now();
{
Value h4_34242 = ({ Value t66672 = ({ const Value t66670[] = {get(s2_34238, NM(222), SITE(41221)), get(s2_34238, NM(223), SITE(41222)), u_34240}; call(G.mix3_223, undefined, t66670, uint32_t(3)); }); f4075(t66672, ({ Value t66671 = get(s2_34238, NM(96), SITE(41223)); add(t66671, Value((num(get(s2_34238, NM(862), SITE(41224))) * num(v_34241)))); }), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); });
(void)({ Value t66674 = e_34239; ({ const double t66673 = Jmin(num(element(e_34239, 0.0)), num(h4_34242)); put(t66674, Value(0.0), Value(t66673)); t66673; }); });
(void)({ Value t66676 = e_34239; ({ const double t66675 = Jmax(num(element(e_34239, 1.0)), num(h4_34242)); put(t66676, Value(1.0), Value(t66675)); t66675; }); });
}
}
}
}
}
}
for (Walk t66677(({ const Value t66678 = lots_34211; invoke(t66678, NM(1296), SITE(41225), nullptr, uint32_t(0)); })); t66677.next();) { Value e_34243 = t66677.now();
{
(void)({ const double t66681 = ({ Value t66680 = element(e_34243, 1.0); (num(t66680) - Jmin(0.6, (({ Value t66679 = element(e_34243, 1.0); (num(t66679) - num(element(e_34243, 0.0))); }) * 0.3))); }); put(e_34243, Value(2.0), Value(t66681)); t66681; });
}
}

Value sa_34214 = f4077(4.0, 0.0, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); Value sb_34215 = f4077(0.0, 4.0, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); Value lean5_34216 = listed({Value(({ double t66682 = (num(element(ex_34208, 0.0)) * num(sa_34214)); (t66682 + (num(element(eb_34209, 0.0)) * num(sb_34215))); })), Value(({ double t66683 = (num(element(ex_34208, 1.0)) * num(sa_34214)); (t66683 + (num(element(eb_34209, 1.0)) * num(sb_34215))); }))});
return made(SHAPE(601), {Value(std::fabs(lat2_34200)), Value(near13_34198), phi_34193->v, Value(lat2_34200), ex_34208, eb_34209, lean5_34216, listed({rx_34206, rz_34207}), Value(function(w4078, "body", 1, {lots_34211, out10_34179, ex_34208, eb_34209, H6_34187, swim2_34182, sc_34177, X_34202, Z6_34203, i_34178, sg_34185, Value(cs2_34194), Value(sn_34195)}, 2)), Value(function(w4080, "sheet", 3, {f3_34183, lots_34211, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, swim2_34182, sc_34177, i_34178, sg_34185, Value(cs2_34194), Value(sn_34195)}, 2))});
}
// wing 112965
Value w4361(const Call& c) { (void)c;   const Value A3_36010 = c.fn->held_()[0];  Value v_36012 = c[0]; 
return Value((num(v_36012) - (num(get(A3_36010, NM(534), SITE(43080))) * 100.0)));
}
// function 113736
Value w4517(const Call& c) { (void)c;   const Value a2_36882 = c.fn->held_()[0];  Value v_36890 = c[0]; Value i_36891 = c[1]; 
return Value((num(v_36890) - num(element(a2_36882, i_36891))));
}
// roofglass 118880
Value f4618(Value P14_37391) { Globals& G = *now_; 
Value d_37392 = TX(2568);
(void)({ const Value t72269 = P14_37391; ({ const Value t72270[] = {d_37392, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t72269, NM(181), SITE(44402), t72270, uint32_t(2)); }); });
(void)({ const Value t72271 = P14_37391; ({ const Value t72272[] = {d_37392, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t72271, NM(236), SITE(44403), t72272, uint32_t(4)); }); });
for (Walk t72273(listed({Value(0.0), Value(40.0), Value(80.0)})); t72273.next();) { Value x_37393 = t72273.now();
(void)({ const Value t72274 = P14_37391; ({ const Value t72275[] = {glue({TX(1643), Value((num(x_37393) * 1.2)), TX(2569), ({ const Value t72276[] = {Value((num(x_37393) * 0.95))}; call(G.N4_3625, undefined, t72276, uint32_t(1)); }), TX(2570)}), Value(2.4), TX(1355), Value(1.0)}; invoke(t72274, NM(1805), SITE(44404), t72275, uint32_t(4)); }); });
}
return undefined;
}
// unswap 151265
Value w4898(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38564 = c.fn->held_()[6];  Value s2_38916 = c[0]; Value id_38917 = c[1]; 
(void)({ const Value t75377[] = {s2_38916}; call(free4_38603, undefined, t75377, uint32_t(1)); });
Value c2_38918 = ({ const Value t75378[] = {s2_38916, id_38917}; call(own8_38578->v, undefined, t75378, uint32_t(2)); });
(void)({ const Value t75379[] = {({ const Value t75391 = ({ const Value t75387 = ({ const Value t75384 = ({ const Value t75383 = ({ Value t75381; t75381 = ({ const Value t75382 = c2_38918; if (t75382.none()) goto L75380; get(t75382, NM(385), SITE(46796)); }); L75380: t75381; }); !truthy(t75383) ? t75383 : get(c2_38918, NM(449), SITE(46797)); }); !truthy(t75384) ? t75384 : Value(!truthy(get(c2_38918, NM(1929), SITE(46798)))); }); !truthy(t75387) ? t75387 : Value(({ Value t75386 = get(c2_38918, NM(924), SITE(46799)); less(t75386, ({ const Value t75385[] = {s2_38916}; call(stamp3_38577->v, undefined, t75385, uint32_t(1)); }), 2); })); }); !truthy(t75391) ? t75391 : Value(!truthy(({ Value t75389; t75389 = ({ const Value t75390 = get(c2_38918, NM(1915), SITE(46800)); if (t75390.none()) goto L75388; get(t75390, NM(12), SITE(46801)); }); L75388: t75389; }))); }), TX(2811)}; call(need3_38574, undefined, t75379, uint32_t(2)); });
(void)({ const Value t75392[] = {Value(!truthy(get(c2_38918, NM(1959), SITE(46802)))), TX(2824)}; call(need3_38574, undefined, t75392, uint32_t(2)); });
(void)({ const Value t75393[] = {Value(less(lengthOf(f4854(s2_38916), SITE(46803)), Value(2.0), 0)), TX(2914)}; call(need3_38574, undefined, t75393, uint32_t(2)); });
(void)({ const Value t75394[] = {Value(less(get(s2_38916, NM(1958), SITE(46804)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75394, uint32_t(2)); });
double p_38919 = (truthy(f4859(c2_38918)) ? 0.0 : G.GASKETS_4571);
(void)({ const Value t75395[] = {s2_38916, Value(p_38919)}; call(cash3_38572->v, undefined, t75395, uint32_t(2)); });
if (truthy(p_38919)) {
(void)({ const Value t75396[] = {s2_38916, Value((-p_38919)), TX(2919)}; call(pay2_38571->v, undefined, t75396, uint32_t(3)); });
}
(void)({ const Value t75399 = ({ const Value t75397 = get(s2_38916, NM(1935), SITE(46805)); ({ const Value t75398[] = {Value(function(w4899, "", 1, {c2_38918}, 2))}; invoke(t75397, NM(52), SITE(46806), t75398, uint32_t(1)); }); }); set(s2_38916, NM(1935), t75399, SITE(46807)); t75399; });
(void)({ const Value t75400 = made(SHAPE(727), {TX(2742), TX(662), Value((truthy(f4859(c2_38918)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_38918, NM(1915), t75400, SITE(46808)); t75400; });
(void)({ const Value t75401 = get(K_38564, NM(1977), SITE(46809)); ({ const Value t75402[] = {s2_38916, id_38917}; invoke(t75401, NM(1978), SITE(46810), t75402, uint32_t(2)); }); });
return undefined;
}
// function 152604
Value w4943(const Call& c) { (void)c;     Value __39062 = c[0]; Value k2_39063 = c[1]; 
return k2_39063;
}
// function 152598
Value w4963(const Call& c) { (void)c;   const Value s2_39114 = c.fn->held_()[0];  Value t2_39116 = c[0]; 
return Value(({ Value t75800 = element(t2_39116, 0.0); equal(t75800, get(get(s2_39114, NM(1984), SITE(47212)), NM(967), SITE(47213))); }));
}
// prize 152930
Value f4982(Value s2_39169, Value v_39170, Value what_39171, Value bonus_39172) { Globals& G = *now_; if (missing(what_39171)) what_39171 = TX(3021); if (missing(bonus_39172)) bonus_39172 = Value(true); 
(void)(v_39170 = Value(Jround(({ double t75959 = ({ Value t75954 = v_39170; (num(t75954) * num((truthy(bonus_39172) ? ({ Value t75953 = G.LEVELPAY_4654; element(t75953, get(s2_39169, NM(422), SITE(47344))); }) : Value(1.0)))); }); (t75959 * (truthy(({ const bool t75958 = equal(what_39171, TX(3021)); !t75958 ? Value(t75958) : ({ Value t75956; t75956 = ({ const Value t75957 = get(s2_39169, NM(2035), SITE(47345)); if (t75957.none()) goto L75955; get(t75957, NM(1919), SITE(47346)); }); L75955: t75956; }); })) ? G.CLUTCHPAY_4657 : 1.0)); }))));
if (truthy(({ const Value t75963 = ({ Value t75961; t75961 = ({ const Value t75962 = get(s2_39169, NM(2035), SITE(47347)); if (t75962.none()) goto L75960; get(t75962, NM(60), SITE(47348)); }); L75960: t75961; }); !truthy(t75963) ? t75963 : Value(equal(what_39171, TX(3021))); }))) {
(void)(v_39170 = Value(Jround(({ Value t75964 = v_39170; (num(t75964) * num(get(get(s2_39169, NM(2035), SITE(47349)), NM(60), SITE(47350)))); }))));
}
(void)f4981(s2_39169, v_39170, what_39171);
if (truthy(({ const Value t75968 = ({ const Value t75965 = get(s2_39169, NM(1960), SITE(47351)); !truthy(t75965) ? t75965 : Value(less(v_39170, Value(0.0), 1)); }); !truthy(t75968) ? t75968 : ({ const Value t75966 = listed({TX(3021), TX(3022)}); ({ const Value t75967[] = {what_39171}; invoke(t75966, NM(277), SITE(47352), t75967, uint32_t(1)); }); }); }))) {
{
double q2_39173 = ({ Value t75969 = get(get(s2_39169, NM(1960), SITE(47353)), NM(12), SITE(47354)); Jmin(num(t75969), Jround((num(v_39170) * 0.3))); });
(void)({ const Value t75970 = get(s2_39169, NM(1960), SITE(47355)); const Value t75972 = get(t75970, NM(12), SITE(47356)); const double t75973 = (num(t75972) - q2_39173); set(t75970, NM(12), Value(t75973), SITE(47357)); t75973; });
(void)f4981(s2_39169, Value((-q2_39173)), TX(3023));
if (less(get(get(s2_39169, NM(1960), SITE(47358)), NM(12), SITE(47359)), Value(0.0), 2)) {
{
(void)({ const Value t75974 = null; set(s2_39169, NM(1960), t75974, SITE(47360)); t75974; });
(void)({ const Value t75975[] = {s2_39169, TX(3024)}; call(G.note_4681, undefined, t75975, uint32_t(2)); });
}
}
}
}
return v_39170;
}
// worth 152993
double f4985(Value car3_39182) { Globals& G = *now_; 
Value c2_39183 = ({ Value t76016 = G.CARS4_4615; element(t76016, get(car3_39182, NM(110), SITE(47390))); }); Value b_39184 = ({ const Value t76017[] = {get(car3_39182, NM(110), SITE(47391))}; call(G.baseOf2_4688, undefined, t76017, uint32_t(1)); });
Value v_39185 = ({ Value t76021 = get(c2_39183, NM(2012), SITE(47392)); add(t76021, Value(({ double t76020 = ({ Value t76018 = get(c2_39183, NM(2016), SITE(47393)); (num(t76018) - num(get(c2_39183, NM(2012), SITE(47394)))); }); (t76020 * num(({ const Value t76019[] = {Value(((num(get(car3_39182, NM(6), SITE(47395))) - 40.0) / 55.0))}; call(G.clamp29_4600, undefined, t76019, uint32_t(1)); }))); }))); });
if (truthy(get(car3_39182, NM(1933), SITE(47396)))) {
(void)(v_39185 = Value(({ Value t76025 = v_39185; (num(t76025) * ({ Value t76024 = ({ const Value t76022[] = {get(car3_39182, NM(110), SITE(47397)), get(car3_39182, NM(1933), SITE(47398))}; call(G.odoCurve_4690, undefined, t76022, uint32_t(2)); }); (num(t76024) / num(({ const Value t76023[] = {get(car3_39182, NM(110), SITE(47399)), get(car3_39182, NM(1200), SITE(47400))}; call(G.odoCurve_4690, undefined, t76023, uint32_t(2)); }))); })); })));
}
(void)(v_39185 = ({ Value t76033 = v_39185; add(t76033, Value(({ double t76032 = ({ double t76030 = ({ double t76028 = (({ double t76026 = ((num(get(car3_39182, NM(1840), SITE(47401))) - 72.0) / 100.0); (t76026 * num(get(c2_39183, NM(1916), SITE(47402)))); }) * 0.5); (t76028 + (({ double t76027 = ((num(get(car3_39182, NM(1847), SITE(47403))) - 72.0) / 100.0); (t76027 * num(get(c2_39183, NM(82), SITE(47404)))); }) * 0.5)); }); (t76030 + (({ double t76029 = ((num(get(car3_39182, NM(1919), SITE(47405))) - 60.0) / 100.0); (t76029 * num(get(c2_39183, NM(2017), SITE(47406)))); }) * 0.5)); }); (t76032 + (truthy(get(c2_39183, NM(1918), SITE(47409))) ? (({ double t76031 = ((num(get(car3_39182, NM(1921), SITE(47407))) - 60.0) / 100.0); (t76031 * num(get(c2_39183, NM(1918), SITE(47408)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_39182, NM(787), SITE(47410)))) {
(void)(v_39185 = ({ Value t76039 = v_39185; add(t76039, Value((num(({ const Value t76038 = ({ Value t76035; t76035 = ({ const Value t76037 = ({ const Value t76036[] = {get(car3_39182, NM(787), SITE(47411))}; call(G.hornAt_4731, undefined, t76036, uint32_t(1)); }); if (t76037.none()) goto L76034; get(t76037, NM(477), SITE(47412)); }); L76034: t76035; }); truthy(t76038) ? t76038 : Value(0.0); })) * 0.3))); }));
}
for (Walk t76040(get(car3_39182, NM(1912), SITE(47413))); t76040.next();) { Value x_39186 = t76040.now();
(void)(v_39185 = Value(({ Value t76042 = v_39185; (num(t76042) - (num(({ const Value t76041[] = {x_39186, b_39184}; call(G.faultCost_4641, undefined, t76041, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_39182, NM(6), SITE(47414)), Value(40.0), 0)) {
(void)(v_39185 = Value(({ Value t76044 = v_39185; (num(t76044) - (({ double t76043 = ((40.0 - num(get(car3_39182, NM(6), SITE(47415)))) / 40.0); (t76043 * num(get(c2_39183, NM(2012), SITE(47416)))); }) * 0.7)); })));
}
(void)(v_39185 = Value(({ double t76045 = (num(get(c2_39183, NM(2012), SITE(47417))) * 0.15); Jmax(t76045, num(v_39185)); })));
return ({ Value t76049 = ({ Value t76048 = ({ Value t76046 = v_39185; add(t76046, Value((truthy(get(get(car3_39182, NM(531), SITE(47418)), NM(2051), SITE(47419))) ? 200.0 : 0.0))); }); add(t76048, Value((truthy(({ const Value t76047 = get(get(car3_39182, NM(2048), SITE(47420)), NM(2050), SITE(47421)); !truthy(t76047) ? t76047 : Value(!equal(get(c2_39183, NM(56), SITE(47422)), TX(3025))); })) ? 800.0 : 0.0))); }); (num(t76049) - (truthy(get(car3_39182, NM(1961), SITE(47423))) ? (0.55 * num(v_39185)) : 0.0)); });
}
Value w4985(const Call& c) { (void)c;  return Value(f4985(c[0])); }
// function 153114
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_39245 = c.fn->held_()[0]; const Value s2_39244 = c.fn->held_()[1];  Value id_39247 = c[0]; 
return ({ const Value t76186 = ({ const Value t76182 = get(element(G.RIVALS_4668, id_39247), NM(2058), SITE(47526)); ({ const Value t76183[] = {cls_39245}; invoke(t76182, NM(277), SITE(47527), t76183, uint32_t(1)); }); }); !truthy(t76186) ? t76186 : Value(({ Value t76185 = get(element(get(s2_39244, NM(1951), SITE(47528)), id_39247), NM(924), SITE(47529)); less(t76185, ({ const Value t76184[] = {s2_39244}; call(G.stamp2_4718, undefined, t76184, uint32_t(1)); }), 2); })); });
}
// function 156713
Value w5283(const Call& c) { (void)c;     Value p3_40211 = c[0]; 
return ({ const Value t79671 = p3_40211; ({ const Value t79672[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3856), Value(0.014)}; invoke(t79671, NM(175), SITE(50721), t79672, uint32_t(7)); }); });
}
// ground4 156722
Value f5286(Value x_40214, Value V3_40215, Value P14_40216, Value s2_40217, Value p_40218, Value R3_40219) { Globals& G = *now_; 
const Value t79679 = V3_40215; needObject(t79679); Value k_40220 = get(t79679, NM(135), SITE(50725)); Value X_40221 = get(t79679, NM(83), SITE(50726)); Value g_40222 = get(t79679, NM(8), SITE(50727)); Value w_40223 = get(t79679, NM(4), SITE(50728)); Value h4_40224 = get(t79679, NM(182), SITE(50729)); const Value t79680 = listOf(get(P14_40216, NM(374), SITE(50730))); Value a2_40225 = element(t79680, 0.0); Value b_40226 = element(t79680, 1.0);
Value G16_40227 = ({ const Value t79681 = x_40214; ({ const Value t79682[] = {Value(0.0), g_40222, Value(0.0), h4_40224}; invoke(t79681, NM(265), SITE(50731), t79682, uint32_t(4)); }); });
(void)({ const Value t79683 = G16_40227; ({ const Value t79684[] = {Value(0.0), TX(3858)}; invoke(t79683, NM(43), SITE(50732), t79684, uint32_t(2)); }); });
(void)({ const Value t79685 = G16_40227; ({ const Value t79686[] = {Value(0.5), TX(3859)}; invoke(t79685, NM(43), SITE(50733), t79686, uint32_t(2)); }); });
(void)({ const Value t79687 = G16_40227; ({ const Value t79688[] = {Value(1.0), TX(3860)}; invoke(t79687, NM(43), SITE(50734), t79688, uint32_t(2)); }); });
(void)({ const Value t79689 = G16_40227; set(x_40214, NM(25), t79689, SITE(50735)); t79689; });
(void)({ const Value t79690 = x_40214; ({ const Value t79691[] = {Value(0.0), g_40222, w_40223, Value((num(h4_40224) - num(g_40222)))}; invoke(t79690, NM(44), SITE(50736), t79691, uint32_t(4)); }); });
{ double n3_40229 = double(i32(((num(w_40223) * (num(h4_40224) - num(g_40222))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t79693 = n3_40229; n3_40229 = (t79693 - 1.0); t79693; })); ) {
{
(void)({ const Value t79695 = ({ Value t79694 = listed({TX(3861), TX(3862), TX(3863)}); element(t79694, Jmod(n3_40229, 3.0)); }); set(x_40214, NM(25), t79695, SITE(50737)); t79695; });
double r_40230 = (0.6 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t79696 = x_40214; ({ const Value t79697[] = {Value((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * num(w_40223))), ({ Value t79699 = add(g_40222, Value((0.16 * num(k_40220)))); add(t79699, Value(({ Value t79698 = call(R3_40219, undefined, nullptr, uint32_t(0)); (num(t79698) * (num(h4_40224) - num(g_40222))); }))); }), Value((r_40230 * 1.7)), Value(r_40230)}; invoke(t79696, NM(44), SITE(50738), t79697, uint32_t(4)); }); });
}
} }
{ double n3_40231 = 0.0;
for (; (n3_40231 < 16.0); (n3_40231 = (n3_40231 + 1.0))) {
{
(void)({ const Value t79701 = glue({TX(85), Value(double(i32((120.0 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3864)}); set(x_40214, NM(25), t79701, SITE(50739)); t79701; });
(void)({ const Value t79702 = x_40214; invoke(t79702, NM(159), SITE(50740), nullptr, uint32_t(0)); });
(void)({ const Value t79703 = x_40214; ({ const Value t79704[] = {Value((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * num(w_40223))), add(g_40222, Value(((0.3 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_40220)))), Value(((0.02 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_40220))), Value(((0.015 + (num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_40220))), call(R3_40219, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_4889}; invoke(t79703, NM(160), SITE(50741), t79704, uint32_t(7)); }); });
(void)({ const Value t79705 = x_40214; invoke(t79705, NM(161), SITE(50742), nullptr, uint32_t(0)); });
}
} }

(void)({ double t79706 = (num(a2_40225) - 0.75); f5287(Value(t79706), 0.52, Value(function(w5289, "", 1, {}, 2)), 0.3, MISSING, p_40218, X_40221, g_40222, k_40220); });
(void)({ double t79707 = (num(a2_40225) - 1.35); f5287(Value(t79707), 0.95, Value(function(w5290, "", 1, {}, 2)), 1.2, MISSING, p_40218, X_40221, g_40222, k_40220); });
(void)({ Value t79708 = add(b_40226, Value(0.55)); f5287(t79708, 0.66, Value(function(w5291, "", 1, {}, 2)), (-0.7), MISSING, p_40218, X_40221, g_40222, k_40220); });
(void)({ Value t79709 = add(b_40226, Value(1.3)); f5287(t79709, 1.12, Value(function(w5292, "", 1, {}, 2)), MISSING, MISSING, p_40218, X_40221, g_40222, k_40220); });
if (equal(get(s2_40217, NM(2172), SITE(50743)), TX(629))) {
(void)({ Value t79710 = add(b_40226, Value(0.95)); f5287(t79710, 0.4, Value(function(w5293, "", 1, {}, 2)), 1.1, MISSING, p_40218, X_40221, g_40222, k_40220); });
}
(void)(G16_40227 = ({ const Value t79711 = x_40214; ({ const Value t79712[] = {Value(0.0), g_40222, Value(0.0), add(g_40222, Value((0.16 * num(k_40220))))}; invoke(t79711, NM(265), SITE(50744), t79712, uint32_t(4)); }); }));
(void)({ const Value t79713 = G16_40227; ({ const Value t79714[] = {Value(0.0), TX(3865)}; invoke(t79713, NM(43), SITE(50745), t79714, uint32_t(2)); }); });
(void)({ const Value t79715 = G16_40227; ({ const Value t79716[] = {Value(1.0), TX(3866)}; invoke(t79715, NM(43), SITE(50746), t79716, uint32_t(2)); }); });
(void)({ const Value t79717 = G16_40227; set(x_40214, NM(25), t79717, SITE(50747)); t79717; });
(void)({ const Value t79718 = x_40214; ({ const Value t79719[] = {Value(0.0), g_40222, w_40223, Value((0.16 * num(k_40220)))}; invoke(t79718, NM(44), SITE(50748), t79719, uint32_t(4)); }); });
{ double n3_40248 = double(i32((num(w_40223) / 5.0)) | i32(0.0));
for (; truthy(({ const double t79721 = n3_40248; n3_40248 = (t79721 - 1.0); t79721; })); ) {
{
(void)({ const Value t79722 = (truthy(double(i32(n3_40248) & i32(1.0))) ? TX(3867) : TX(3868)); set(x_40214, NM(25), t79722, SITE(50749)); t79722; });
(void)({ const Value t79723 = x_40214; ({ const Value t79724[] = {Value((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * num(w_40223))), ({ Value t79725 = add(g_40222, Value(2.0)); add(t79725, Value(((num(call(R3_40219, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_40220)))); }), Value(1.6), Value(1.0)}; invoke(t79723, NM(44), SITE(50750), t79724, uint32_t(4)); }); });
}
} }
(void)({ const Value t79726 = TX(3869); set(x_40214, NM(25), t79726, SITE(50751)); t79726; });
(void)({ const Value t79727 = x_40214; ({ const Value t79728[] = {Value(0.0), g_40222, w_40223, Value(1.0)}; invoke(t79727, NM(44), SITE(50752), t79728, uint32_t(4)); }); });
(void)({ const Value t79729 = p_40218; ({ const Value t79730[] = {({ const Value t79731[] = {a2_40225}; call(X_40221, undefined, t79731, uint32_t(1)); }), g_40222, Value(function(w5294, "", 1, {b_40226, a2_40225}, 2))}; invoke(t79729, NM(53), SITE(50753), t79730, uint32_t(3)); }); });
return undefined;
}
// function 157614
Value w5342(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40448 = c.fn->held_()[0];  Value p2_40454 = c[0]; 
return ({ const Value t80161[] = {p2_40454, made(SHAPE(858), {Value(less(t_40448, Value(1.0), 1))})}; call(G.pan_1553, undefined, t80161, uint32_t(2)); });
}
// box9 158485
Value f5423(Value c2_40714, Value what_40715) { Globals& G = *now_; 
const Value t80793 = c2_40714; needObject(t80793); Value G16_40716 = get(t80793, NM(425), SITE(51392)); double up6_40717 = 1.62; Value X_40718 = ({ const Value t80794[] = {get(G16_40716, NM(82), SITE(51393)), Value((num(get(G16_40716, NM(128), SITE(51394))) - 1.3)), add(get(G16_40716, NM(128), SITE(51395)), Value(1.3))}; call(G.clamp35_4946, undefined, t80794, uint32_t(3)); }); double y02_40719 = (num(add(Value(up6_40717), get(G16_40716, NM(528), SITE(51396)))) - 0.03); double y12_40720 = 1.0; Value mx_40721 = add(X_40718, Value((({ Value t80795 = get(G16_40716, NM(82), SITE(51397)); less(t80795, get(G16_40716, NM(128), SITE(51398)), 1); }) ? (-0.62) : 0.62))); double dir_40722 = Jsign((num(X_40718) - num(mx_40721))); bool clu_40723 = equal(what_40715, TX(2728));
return made(SHAPE(848), {what_40715, listed({X_40718, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2885), what_40715})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.86), TX(3933), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(204)}), listed({Value(3.92), TX(204)}), listed({Value(4.27), TX(3932)})}), Value(function(w5424, "at", 1, {Value(y02_40719), Value(y12_40720), mx_40721, Value(dir_40722), X_40718, Value(up6_40717), G16_40716, Value(clu_40723)}, 0))});
}
// function 160078
Value w5552(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p4_41126 = c[0]; 
return ({ const Value t82165[] = {p4_41126, made(SHAPE(771), {t_41104})}; call(G.mouse_1548, undefined, t82165, uint32_t(2)); });
}
// function 160927
Value w5606(const Call& c) { (void)c;     Value p2_41279 = c[0]; 
(void)({ const Value t82633 = p2_41279; ({ const Value t82634[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4169)}; invoke(t82633, NM(221), SITE(52339), t82634, uint32_t(2)); }); });
return undefined;
}
// function 161452
Value w5747(const Call& c) { (void)c;   const double dy_41721 = num(c.fn->held_()[0]); const Value run9_41726 = c.fn->held_()[1]; const Value G16_41711 = c.fn->held_()[2]; const Value drip2_41720 = c.fn->held_()[3]; const Value deep4_41728 = c.fn->held_()[4]; const Value lit6_41729 = c.fn->held_()[5];  Value p_41745 = c[0]; 
for (Walk t83393(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t83393.next();) { const Value t83394 = listOf(t83393.now()); Value dx_41746 = element(t83394, 0.0); Value l_41747 = element(t83394, 1.0); Value w_41748 = element(t83394, 2.0);
{
double y_41749 = (dy_41721 - ({ double t83395 = (num(l_41747) * num(run9_41726)); (t83395 * (truthy(get(G16_41711, NM(1133), SITE(52905))) ? 0.36 : 1.0)); }));
(void)({ const Value t83396 = p_41745; ({ const Value t83397[] = {listed({listed({add(drip2_41720, dx_41746), Value(dy_41721)}), listed({add(drip2_41720, dx_41746), Value(y_41749)})}), deep4_41728, w_41748}; invoke(t83396, NM(183), SITE(52906), t83397, uint32_t(3)); }); });
(void)({ const Value t83398 = p_41745; ({ const Value t83399[] = {add(drip2_41720, dx_41746), Value(y_41749), Value((num(w_41748) * 0.95)), deep4_41728, Value(0.0)}; invoke(t83398, NM(112), SITE(52907), t83399, uint32_t(5)); }); });
(void)({ const Value t83400 = p_41745; ({ const Value t83401[] = {Value(({ Value t83402 = add(drip2_41720, dx_41746); (num(t83402) - (num(w_41748) * 0.3)); })), Value((y_41749 + (num(w_41748) * 0.2))), Value((num(w_41748) * 0.3)), lit6_41729, Value(0.0)}; invoke(t83400, NM(112), SITE(52908), t83401, uint32_t(5)); }); });
}
}
return undefined;
}
// function 161646
Value w5779(const Call& c) { (void)c;   const Value w_41889 = c.fn->held_()[0]; const Value G16_41887 = c.fn->held_()[1]; const Value n3_41888 = c.fn->held_()[2]; const Value c2_41886 = c.fn->held_()[3];  Value p2_41908 = c[0]; 
(void)({ const Value t83724 = p2_41908; ({ const Value t83725[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t83724, NM(315), SITE(53084), t83725, uint32_t(3)); }); });
(void)({ const Value t83726 = p2_41908; ({ const Value t83727[] = {Value(0.0), get(w_41889, NM(126), SITE(53085)), Value(function(w5780, "", 1, {G16_41887, n3_41888, c2_41886}, 2))}; invoke(t83726, NM(431), SITE(53086), t83727, uint32_t(3)); }); });
return undefined;
}
// small10 161687
Value f5789(Value c2_41940, Value what_41941) { Globals& G = *now_; 
const Value t83774 = c2_41940; needObject(t83774); Value G16_41942 = get(t83774, NM(425), SITE(53112)); Value ex_41943 = get(G16_41942, NM(1916), SITE(53113)); double y_41944 = 0.42; Value mx_41945 = add(ex_41943, Value(0.62)); bool big3_41946 = equal(what_41941, TX(1110)); Value part_41947 = element(made(SHAPE(971), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_41941);
return made(SHAPE(848), {what_41941, listed({add(ex_41943, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_41940, NM(909), SITE(53114)), ((big3_41946 && equal(get(c2_41940, NM(909), SITE(53115)), TX(2884))) ? TX(4510) : what_41941)})}), ({ Arr* t83775 = array(3); spread(t83775, ({ const Value t83776[] = {({ const Value t83777[] = {Value(0.02), Value(0.9)}; call(G.backs2_4924, undefined, t83777, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83776, uint32_t(2)); })); spread(t83775, (equal(what_41941, TX(3930)) ? listed({listed({Value(1.0), TX(4504), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t83775, (big3_41946 ? listed({listed({Value(2.13), TX(3939), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t83778[] = {({ const Value t83779[] = {Value(3.62), Value(4.6)}; call(G.backs2_4924, undefined, t83779, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83778, uint32_t(2)); }))); Value{t83775}; }), Value(function(w5790, "at", 1, {Value(big3_41946), c2_41940, mx_41945, ex_41943, Value(y_41944), what_41941, G16_41942}, 0))});
}
// function 161775
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42021 = c.fn->held_()[0];  Value p2_42030 = c[0]; 
return ({ const Value t83918[] = {p2_42030, made(SHAPE(973), {Value(less(t_42021, Value(2.18), 1)), Value((less(t_42021, Value(2.1), 0) ? (num(t_42021) * 9.0) : (num(t_42021) * 3.0)))})}; call(G.turbo_1519, undefined, t83918, uint32_t(2)); });
}
// idle4 162689
Value f5869(Value room8_42236, double t_42237, Value P14_42238, Value s2_42239) { Globals& G = *now_; if (missing(s2_42239)) s2_42239 = Value(object()); 
if (truthy(element(G.OWN9_5127, room8_42236))) {
return ({ const Value t84300 = ({ Value t84296; t84296 = ({ const Value t84297 = element(G.OWN9_5127, room8_42236); const Value t84298 = get(t84297, NM(1864), SITE(53399)); if (t84298.none()) goto L84295; ({ const Value t84299[] = {Value(t_42237), P14_42238, s2_42239}; call(t84298, t84297, t84299, uint32_t(3)); }); }); L84295: t84296; }); truthy(t84300) ? t84300 : null; });
}
Value l_42240 = (equal(room8_42236, TX(2884)) ? listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(3856)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(60)}), listed({TX(1054)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(1217)})}) : listed({listed({TX(941)}), listed({TX(61), made(SHAPE(1000), {TX(93), listed({Value(0.24), Value((-0.24))})})}), listed({TX(762)}), listed({TX(621), made(SHAPE(107), {TX(623), TX(2626)})}), listed({TX(470), made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(920), made(SHAPE(107), {TX(4315), TX(420)})})})); double q2_42241 = (t_42237 / 7.4); double i_42242 = std::floor(q2_42241); const Value t84303 = listOf(element(l_42240, ({ Value t84302 = add(Value((i_42242 * 3.0)), ({ const Value t84301 = get(s2_42239, NM(115), SITE(53400)); truthy(t84301) ? t84301 : Value(0.0); })); Jmod(num(t84302), num(lengthOf(l_42240, SITE(53401)))); }))); Value pose3_42243 = element(t84303, 0.0); Value o_42244 = element(t84303, 1.0);
return ({ Obj* t84304 = object(6); t84304->put(NM(909), room8_42236); t84304->put(NM(7), get(P14_42238, NM(447), SITE(53402))); t84304->put(NM(113), pose3_42243); t84304->put(NM(122), Value(((q2_42241 - i_42242) * 7.4))); t84304->put(NM(114), Value((equal(room8_42236, TX(2884)) ? 1.0 : (-1.0)))); copyInto(t84304, o_42244); Value{t84304}; });
}
// function 164416
Value w5900(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42399 = c.fn->held_()[0]; const Value t_42411 = c.fn->held_()[1]; const Value in__42409 = c.fn->held_()[2]; const Value d_42398 = c.fn->held_()[3];  Value p_42420 = c[0]; 
return ({ const Value t84614[] = {p_42420, Value(({ double t84616 = (num(get(P14_42399, NM(128), SITE(53666))) - 0.1); (t84616 + (0.3 * num(({ const Value t84615[] = {t_42411, add(in__42409, Value(3.0)), add(in__42409, Value(3.6))}; call(G.S24_5232, undefined, t84615, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t84618 = ({ Value t84617 = listed({listed({TX(4564), TX(4565)}), listed({TX(4566), TX(4567)}), listed({TX(4568), TX(4569)})}); element(t84617, get(d_42398, NM(100), SITE(53667))); }); truthy(t84618) ? t84618 : listed({TX(4568), TX(4569)}); }), Value((-0.12))}; call(G.card_5238, undefined, t84614, uint32_t(6)); });
}
// function 164492
Value w5913(const Call& c) { (void)c;   const Value g_42478 = c.fn->held_()[0]; const Value G16_42460 = c.fn->held_()[1]; const Value d_42458 = c.fn->held_()[2]; const Value t_42477 = c.fn->held_()[3];  Value p_42486 = c[0]; 
return ({ const Value t84738 = p_42486; ({ const Value t84739[] = {g_42478, Value(0.0), Value(function(w5914, "", 1, {G16_42460, d_42458, t_42477}, 2))}; invoke(t84738, NM(431), SITE(53769), t84739, uint32_t(3)); }); });
}
// fx 164553
Value w5933(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42526 = c.fn->held_()[0]; const Value e_42520 = c.fn->held_()[1];  Value x_42529 = c[0]; Value V3_42530 = c[1]; 
{ double n3_42531 = 0.0;
for (; (n3_42531 < 8.0); (n3_42531 = (n3_42531 + 1.0))) {
{
Value f3_42532 = f58(t_42526, 0.9, n3_42531, Value(8.0), undefined);
(void)({ const Value t84829[] = {x_42529, Value(({ Value t84833 = ({ const Value t84830 = V3_42530; ({ const Value t84831[] = {get(e_42520, NM(7), SITE(53845))}; invoke(t84830, NM(83), SITE(53846), t84831, uint32_t(1)); }); }); (num(t84833) - ({ double t84832 = (num(f3_42532) * 0.9); (t84832 * num(get(V3_42530, NM(135), SITE(53847)))); })); })), Value(({ Value t84836 = get(V3_42530, NM(8), SITE(53848)); (num(t84836) - ({ Value t84835 = ({ Value t84834 = get(e_42520, NM(8), SITE(53849)); add(t84834, Value((num(f3_42532) * 0.35))); }); (num(t84835) * num(get(V3_42530, NM(135), SITE(53850)))); })); })), Value(({ double t84837 = (0.05 + (num(f3_42532) * 0.2)); (t84837 * num(get(V3_42530, NM(135), SITE(53851)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_42532))))}; call(G.puff2_5260, undefined, t84829, uint32_t(6)); });
}
} }
return undefined;
}
// function 164584
Value w5944(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42558 = num(c.fn->held_()[0]); const bool open11_42583 = truthy(c.fn->held_()[1]); const bool first3_42556 = truthy(c.fn->held_()[2]);  Value p2_42586 = c[0]; 
return ({ const Value t84889[] = {p2_42586, Value(h4_42558), made(SHAPE(1023), {Value(open11_42583), (first3_42556 ? TX(4599) : TX(4600))})}; call(G.trophy_5262, undefined, t84889, uint32_t(3)); });
}
// function 175679
Value w6095(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43163 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87360 = G.stage_5577; ({ const Value t87361[] = {t_43163->v}; invoke(t87360, NM(307), SITE(56466), t87361, uint32_t(1)); }); });
}
// createElement 11
Value w6103(const Call& c) { (void)c;   const Value el2_43184 = c.fn->held_()[0]; const Value no_43183 = c.fn->held_()[1];  Value k_43185 = c[0]; 
return (equal(k_43185, TX(18)) ? ({ const Value t87388[] = {Value(1.0), Value(1.0)}; construct(global(NM(2426), SITE(56482)), t87388, uint32_t(2)); }) : f6100(no_43183));
}
// peaks 421
Value w6152(const Call& c) { (void)c;     Value d_43275 = c[0]; 
return ({ const Value t87753 = listed({Value(0.0), Value(1.0)}); ({ const Value t87754[] = {Value(function(w6153, "", 1, {d_43275}, 2))}; invoke(t87753, NM(16), SITE(56888), t87754, uint32_t(1)); }); });
}
// function 542
Value w6175(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_43354 = c[0]; 
return ({ Value t87903; t87903 = ({ const Value t87904 = get(self, NM(2316), SITE(57011)); if (t87904.none()) goto L87902; ({ const Value t87905[] = {element(get(i_43354, NM(128), SITE(57012)), 0.0)}; invoke(t87904, NM(57), SITE(57013), t87905, uint32_t(1)); }); }); L87902: t87903; });
}
// function 1852
Value w6320(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44128 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44133 = c.fn->held_()[3]; const Value hub2_44134 = c.fn->held_()[4];  Value f3_44135 = c[0]; Value i_44136 = c[1]; 
const Value t89743 = listOf(element(get(self, NM(1154), SITE(58325)), i_44136)); Value X_44137 = element(t89743, 0.0); Value y_44138 = element(t89743, 1.0);
(void)({ const Value t89744 = p_44128; ({ const Value t89745[] = {X_44137, add(y_44138, Value(8.0)), ({ const Value t89746[] = {Value(((-56.0) + (112.0 * num(({ const Value t89747[] = {f3_44135, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t89747, uint32_t(3)); })))))}; call(clk2_43698, undefined, t89746, uint32_t(1)); }), TX(934), Value(18.0), Value(2.0), N8_44133, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89744, NM(552), SITE(58326), t89745, uint32_t(9)); }); });
(void)({ const Value t89748 = p_44128; ({ const Value t89749[] = {X_44137, add(y_44138, Value(8.0)), Value(3.6), hub2_44134}; invoke(t89748, NM(231), SITE(58327), t89749, uint32_t(4)); }); });
return undefined;
}
// function 2331
Value w6360(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44418 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44423 = c.fn->held_()[3]; const Value hub2_44424 = c.fn->held_()[4];  Value f3_44425 = c[0]; Value i_44426 = c[1]; 
const Value t90468 = listOf(element(get(self, NM(1154), SITE(58753)), i_44426)); Value x_44427 = element(t90468, 0.0); Value y_44428 = element(t90468, 1.0); double r_44429 = (less(i_44426, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t90469 = p_44418; ({ const Value t90470[] = {x_44427, add(y_44428, Value(6.0)), ({ const Value t90471[] = {Value(((-60.0) + (120.0 * num(({ const Value t90472[] = {f3_44425, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90472, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90471, uint32_t(1)); }), TX(5209), Value(r_44429), Value(2.0), N8_44423, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90469, NM(552), SITE(58754), t90470, uint32_t(9)); }); });
(void)({ const Value t90473 = p_44418; ({ const Value t90474[] = {x_44427, add(y_44428, Value(6.0)), Value(3.0), hub2_44424}; invoke(t90473, NM(231), SITE(58755), t90474, uint32_t(4)); }); });
return undefined;
}
// T4 2737
Value f6394(double x_44679, double a2_44680, Value hot3_44681, bool big3_44682, Value clk2_43698, Value p_44669, Value Y_44672) { 
Value g_44683 = ({ const Value t91106[] = {Value(a2_44680)}; call(clk2_43698, undefined, t91106, uint32_t(1)); }); double c2_44684 = std::cos(num(g_44683)); double s2_44685 = std::sin(num(g_44683)); double q2_44686 = (big3_44682 ? 41.4 : 43.6);
(void)({ const Value t91107 = p_44669; ({ const Value t91108[] = {(truthy(hot3_44681) ? TX(5678) : Y_44672), Value((big3_44682 ? 3.2 : 2.0)), Value((x_44679 + (c2_44684 * 48.6))), Value((8.0 + (s2_44685 * 48.6))), Value((x_44679 + (c2_44684 * q2_44686))), Value((8.0 + (s2_44685 * q2_44686)))}; invoke(t91107, NM(48), SITE(59117), t91108, uint32_t(6)); }); });
return undefined;
}
// function 4186
Value w6484(const Call& c) { (void)c;   const Value g_45286 = c.fn->held_()[0]; const Value s2_45285 = c.fn->held_()[1];  Value c2_45287 = c[0]; Value i_45288 = c[1]; 
return ({ const Value t92260 = g_45286; ({ const Value t92261[] = {Value((num(i_45288) / (num(lengthOf(s2_45285, SITE(59824))) - 1.0))), c2_45287}; invoke(t92260, NM(43), SITE(59825), t92261, uint32_t(2)); }); });
}
// zone 4328
Value w6499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45366 = c[0]; Value f3_45367 = c[1]; Value t_45368 = c[2]; Value r_45369 = c[3]; Value w_45370 = c[4]; Value c2_45371 = c[5]; 
(void)({ const Value t92431 = self; ({ const Value t92432[] = {get(S37_45366, NM(7), SITE(59932)), get(S37_45366, NM(8), SITE(59933)), r_45369, w_45370, c2_45371, ({ const Value t92433 = self; ({ const Value t92434[] = {S37_45366, f3_45367}; invoke(t92433, NM(1385), SITE(59934), t92434, uint32_t(2)); }); }), ({ const Value t92435 = self; ({ const Value t92436[] = {S37_45366, t_45368}; invoke(t92435, NM(1385), SITE(59935), t92436, uint32_t(2)); }); })}; invoke(t92431, NM(47), SITE(59936), t92432, uint32_t(7)); }); });
return undefined;
}
// back 4521
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value p_45554 = c[0]; Value S37_45555 = c[1]; 
(void)({ const Value t92734 = p_45554; ({ const Value t92735[] = {Value(0.0), Value(0.0), Value(100.0), TX(5786)}; invoke(t92734, NM(231), SITE(60151), t92735, uint32_t(4)); }); });
(void)({ const Value t92736 = p_45554; ({ const Value t92737[] = {Value(0.0), Value(0.0), Value(98.0), TX(3779), TX(5787)}; invoke(t92736, NM(683), SITE(60152), t92737, uint32_t(5)); }); });
(void)({ const Value t92738 = p_45554; ({ const Value t92739[] = {S37_45555, get(S37_45555, NM(1097), SITE(60153)), get(S37_45555, NM(288), SITE(60154)), Value(93.0), Value(5.0), TX(1449)}; invoke(t92738, NM(901), SITE(60155), t92739, uint32_t(6)); }); });
(void)({ const Value t92740 = p_45554; ({ const Value t92741[] = {S37_45555, Value(95.0), made(SHAPE(570), {listed({TX(1568), TX(5788), TX(5789)})})}; invoke(t92740, NM(2509), SITE(60156), t92741, uint32_t(3)); }); });
(void)({ const Value t92742 = p_45554; ({ const Value t92743[] = {S37_45555, Value(71.0), Value(13.0), TX(1568), made(SHAPE(1112), {G.DIN_129, TX(1449)})}; invoke(t92742, NM(2510), SITE(60157), t92743, uint32_t(5)); }); });
(void)({ const Value t92744 = p_45554; ({ const Value t92745[] = {add(TX(5438), get(S37_45555, NM(2511), SITE(60158))), Value(0.0), Value((-36.0)), Value(8.0), TX(5790)}; invoke(t92744, NM(596), SITE(60159), t92745, uint32_t(5)); }); });
return undefined;
}
// live 4529
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value p_45556 = c[0]; Value S37_45557 = c[1]; Value D9_45558 = c[2]; Value v_45559 = c[3]; 
(void)({ const Value t92746 = p_45556; ({ const Value t92747[] = {Value(0.0), Value(0.0), ({ const Value t92748 = p_45556; ({ const Value t92749[] = {S37_45557, get(v_45559, NM(0), SITE(60160))}; invoke(t92748, NM(1385), SITE(60161), t92749, uint32_t(2)); }); }), TX(5180), Value(88.0), Value(6.0), TX(5791), Value(16.0)}; invoke(t92746, NM(552), SITE(60162), t92747, uint32_t(8)); }); });
(void)({ const Value t92750 = p_45556; ({ const Value t92751[] = {Value(0.0), Value(0.0), Value(9.0), TX(5792)}; invoke(t92750, NM(231), SITE(60163), t92751, uint32_t(4)); }); });
(void)({ const Value t92752 = p_45556; ({ const Value t92753[] = {get(v_45559, NM(35), SITE(60164)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t92754 = v_45559; ({ const Value t92755[] = {TX(1568), TX(5789)}; invoke(t92754, NM(239), SITE(60165), t92755, uint32_t(2)); }); }), G.DIN_129}; invoke(t92752, NM(2508), SITE(60166), t92753, uint32_t(6)); }); });
(void)({ const Value t92756[] = {p_45556, get(v_45559, NM(899), SITE(60167)), Value(0.0), Value(72.0), Value(24.0), TX(1568), Value(54.0)}; call(G.num2_135, undefined, t92756, uint32_t(7)); });
(void)({ const Value t92757 = p_45556; ({ const Value t92758[] = {get(v_45559, NM(2517), SITE(60168)), Value(0.0), Value(90.0), Value(8.0), TX(5790)}; invoke(t92757, NM(37), SITE(60169), t92758, uint32_t(5)); }); });
return undefined;
}
// function 6444
Value w6716(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46394 = c[0]; 
return Value(({ Value t95598 = get(e_46394, NM(49), SITE(61983)); equal(t95598, get(self, NM(565), SITE(61984))); }));
}
// wedge 6989
Value w6781(const Call& c) { (void)c;     Value p_46729 = c[0]; Value x_46730 = c[1]; Value y_46731 = c[2]; Value r0_46732 = c[3]; Value r12_46733 = c[4]; Value a2_46734 = c[5]; Value b_46735 = c[6]; Value c2_46736 = c[7]; 
Value q2_46737 = get(p_46729, NM(7), SITE(62722));
(void)({ const Value t96285 = c2_46736; set(q2_46737, NM(25), t96285, SITE(62723)); t96285; });
(void)({ const Value t96286 = q2_46737; invoke(t96286, NM(159), SITE(62724), nullptr, uint32_t(0)); });
(void)({ const Value t96287 = q2_46737; ({ const Value t96288[] = {x_46730, y_46731, r12_46733, a2_46734, b_46735}; invoke(t96287, NM(175), SITE(62725), t96288, uint32_t(5)); }); });
(void)({ const Value t96289 = q2_46737; ({ const Value t96290[] = {x_46730, y_46731, r0_46732, b_46735, a2_46734, Value(true)}; invoke(t96289, NM(175), SITE(62726), t96290, uint32_t(6)); }); });
(void)({ const Value t96291 = q2_46737; invoke(t96291, NM(164), SITE(62727), nullptr, uint32_t(0)); });
(void)({ const Value t96292 = q2_46737; invoke(t96292, NM(161), SITE(62728), nullptr, uint32_t(0)); });
return undefined;
}
// on 7303
Value w6805(const Call& c) { Globals& G = *now_; (void)c;     Value p_46848 = c[0]; Value v_46849 = c[1]; 
Value I2_46850 = TX(6384);
(void)({ const Value t96492 = p_46848; ({ const Value t96493[] = {TX(204), Value((-7.2)), Value(0.0), Value(1.9), I2_46850}; invoke(t96492, NM(1503), SITE(62895), t96493, uint32_t(5)); }); });
(void)({ const Value t96494[] = {p_46848, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_46849, NM(441), SITE(62896)), I2_46850, TX(6385)}; call(G.bar_176, undefined, t96494, uint32_t(8)); });
(void)({ const Value t96495 = p_46848; ({ const Value t96496[] = {TX(5617), Value(1.2), Value(0.0), Value(1.9), I2_46850}; invoke(t96495, NM(1503), SITE(62897), t96496, uint32_t(5)); }); });
(void)({ const Value t96497[] = {p_46848, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_46849, NM(1472), SITE(62898))) - 40.0) / 90.0)), (less(get(v_46849, NM(1472), SITE(62899)), Value(116.0), 1) ? TX(6386) : I2_46850), TX(6385)}; call(G.bar_176, undefined, t96497, uint32_t(8)); });
return undefined;
}
// function 7416
Value w6810(const Call& c) { (void)c;     Value c2_46867 = c[0]; 
return ({ const Value t96552 = ({ const Value t96551 = get(c2_46867, NM(1962), SITE(62937)); truthy(t96551) ? t96551 : get(c2_46867, NM(876), SITE(62938)); }); !truthy(t96552) ? t96552 : Value(!truthy(get(c2_46867, NM(539), SITE(62939)))); });
}
// glowOf 7991
Value w6886(const Call& c) { (void)c;     Value hot3_47268 = c[0]; Value c2_47269 = c[1]; 
return (truthy(({ const Value t97508 = get(c2_47269, NM(115), SITE(63901)); truthy(t97508) ? t97508 : get(c2_47269, NM(2557), SITE(63902)); })) ? (truthy(({ const Value t97507 = get(c2_47269, NM(2557), SITE(63899)); !truthy(t97507) ? t97507 : Value(!truthy(get(c2_47269, NM(115), SITE(63900)))); })) ? null : TX(6427)) : null);
}
// off 8342
Value w6943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t97973 = 0.0; set(self, NM(122), Value(t97973), SITE(64354)); t97973; });
(void)({ const double t97974 = 0.0; set(self, NM(135), Value(t97974), SITE(64355)); t97974; });
(void)({ const double t97975 = 0.0; set(self, NM(1516), Value(t97975), SITE(64356)); t97975; });
(void)({ const bool t97976 = false; set(self, NM(1034), Value(t97976), SITE(64357)); t97976; });
(void)({ const double t97977 = 0.0; set(self, NM(523), Value(t97977), SITE(64358)); t97977; });
(void)({ const Value t97978 = TX(2); set(self, NM(37), t97978, SITE(64359)); t97978; });
return undefined;
}
// step 8355
Value w6945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47397 = c[0]; Value dt_47398 = c[1]; 
if (truthy(({ Value t97983; t97983 = ({ const Value t97984 = q2_47397; if (t97984.none()) goto L97982; get(t97984, NM(2638), SITE(64363)); }); L97982: t97983; }))) {
(void)({ const Value t97985 = self; ({ const Value t97986[] = {get(q2_47397, NM(2638), SITE(64364))}; invoke(t97985, NM(967), SITE(64365), t97986, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(64366)), Value(0.0), 1)) {
{
(void)({ const Value t97987 = self; const Value t97989 = get(t97987, NM(12), SITE(64367)); const double t97990 = (num(t97989) - num(dt_47398)); set(t97987, NM(12), Value(t97990), SITE(64368)); t97990; });
if (truthy(({ Value t97992; t97992 = ({ const Value t97993 = q2_47397; if (t97993.none()) goto L97991; get(t97993, NM(531), SITE(64369)); }); L97991: t97992; }))) {
(void)({ const double t97994 = 0.0; set(self, NM(12), Value(t97994), SITE(64370)); t97994; });
} else {
return made(SHAPE(1215), {Value(true), Value(0.0), get(self, NM(2638), SITE(64371)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t97996 = ({ const bool t97995 = !truthy(q2_47397); t97995 ? Value(t97995) : get(q2_47397, NM(101), SITE(64372)); }); truthy(t97996) ? t97996 : Value(!truthy(get(q2_47397, NM(531), SITE(64373)))); }))) {
{
if (truthy(({ const Value t97997 = get(self, NM(122), SITE(64374)); truthy(t97997) ? t97997 : get(self, NM(135), SITE(64375)); }))) {
(void)({ const Value t97998 = self; invoke(t97998, NM(854), SITE(64376), nullptr, uint32_t(0)); });
}
return made(SHAPE(1215), {Value(false), Value((truthy(({ Value t98000; t98000 = ({ const Value t98001 = q2_47397; if (t98001.none()) goto L97999; get(t98001, NM(101), SITE(64377)); }); L97999: t98000; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t98002 = self; const Value t98004 = get(t98002, NM(122), SITE(64378)); const Value t98005 = add(t98004, dt_47398); set(t98002, NM(122), t98005, SITE(64379)); t98005; });
Value l_47399 = get(q2_47397, NM(531), SITE(64380)); double k_47400 = ({ Value t98010 = ({ const Value t98006 = l_47399; ({ const Value t98007[] = {Value(function(w6946, "", 2, {}, 2)), Value(0.0)}; invoke(t98006, NM(498), SITE(64381), t98007, uint32_t(2)); }); }); (num(t98010) / num(({ const Value t98008 = l_47399; ({ const Value t98009[] = {Value(function(w6947, "", 2, {}, 2)), Value(0.0)}; invoke(t98008, NM(498), SITE(64382), t98009, uint32_t(2)); }); }))); });
if (less(Value(k_47400), add(get(self, NM(135), SITE(64383)), Value(0.0001)), 1)) {
{
(void)({ const double t98011 = Jmin(1.0, k_47400); set(self, NM(135), Value(t98011), SITE(64384)); t98011; });
(void)({ const double t98012 = 0.0; set(self, NM(523), Value(t98012), SITE(64385)); t98012; });
}
} else {
(void)({ const Value t98013 = self; const Value t98015 = get(t98013, NM(523), SITE(64386)); const Value t98016 = add(t98015, dt_47398); set(t98013, NM(523), t98016, SITE(64387)); t98016; });
}
Value i_47401 = ({ const Value t98017 = l_47399; ({ const Value t98018[] = {Value(function(w6948, "", 1, {}, 2))}; invoke(t98017, NM(500), SITE(64388), t98018, uint32_t(1)); }); });
if (less(i_47401, Value(0.0), 0)) {
(void)(i_47401 = Value((num(lengthOf(l_47399, SITE(64389))) - 1.0)));
}
(void)({ const double t98021 = ({ Value t98020 = get(self, NM(1516), SITE(64390)); Jmax(num(t98020), ({ Value t98019 = i_47401; Jmin(num(t98019), (num(lengthOf(l_47399, SITE(64391))) - 1.0)); })); }); set(self, NM(1516), Value(t98021), SITE(64392)); t98021; });
(void)({ const Value t98026 = ({ const Value t98025 = ({ Value t98023; t98023 = ({ const Value t98024 = element(l_47399, get(self, NM(1516), SITE(64393))); if (t98024.none()) goto L98022; element(t98024, 0.0); }); L98022: t98023; }); truthy(t98025) ? t98025 : TX(2); }); set(self, NM(37), t98026, SITE(64394)); t98026; });
if ((({ Value t98027 = get(self, NM(122), SITE(64395)); less(t98027, Value(G.LATE2_211), 1); }) && less(get(self, NM(135), SITE(64396)), Value(0.999), 0))) {
(void)({ const bool t98028 = true; set(self, NM(1034), Value(t98028), SITE(64397)); t98028; });
}
return made(SHAPE(1216), {get(self, NM(1034), SITE(64398)), get(self, NM(135), SITE(64399)), get(self, NM(37), SITE(64400)), Value(false), Value(true), Value(({ Value t98029 = get(self, NM(523), SITE(64401)); less(t98029, Value(G.GIVE_UP_212), 1); }))});
}
// sill 11217
Value w7118(const Call& c) { (void)c;     Value z_48260 = c[0]; Value edge5_48261 = c[1]; 
return Value((({ double t99473 = (3.75 * num(z_48260)); (t99473 / num(add(edge5_48261, Value(0.6)))); }) - 4.6));
}
// ground2 11965
Value w7179(const Call& c) { (void)c;     Value K_48640 = c[0]; Value X_48641 = c[1]; 
Value h4_48642 = Value(array());
{ double e_48643 = 0.0;
for (; (e_48643 < 7.0); (e_48643 = (e_48643 + 1.0))) {
(void)({ const Value t100414 = h4_48642; ({ const Value t100415[] = {({ const Value t100416 = get(K_48640, NM(78), SITE(66180)); ({ const Value t100417[] = {Value(({ double t100418 = (num(X_48641) - 27.0); (t100418 + (e_48643 * 9.0)); })), Value(53.0)}; invoke(t100416, NM(53), SITE(66181), t100417, uint32_t(2)); }); })}; invoke(t100414, NM(2), SITE(66182), t100415, uint32_t(1)); }); });
} }
return Value(function(w7180, "", 1, {X_48641, K_48640, h4_48642}, 2));
}
// function 11996
Value w7190(const Call& c) { (void)c;     Value q3_48723 = c[0]; 
return Value((truthy(get(q3_48723, NM(1667), SITE(66330))) ? 1.0 : 0.0));
}
// loop 13236
Value w7292(const Call& c) { (void)c;     Value K_49292 = c[0]; Value i_49293 = c[1]; Value reach7_49294 = c[2]; Value speed_49295 = c[3]; Value t102052 = c[4]; if (t102052.undef()) t102052 = Value(0.0); Value ph_49296 = t102052; 
double T4_49297 = ((num(reach7_49294) * 2.0) / num(speed_49295)); double u_49298 = Jmod(num(add(Value((num(get(K_49292, NM(123), SITE(67199))) / T4_49297)), ph_49296)), 2.0); double go4_49299 = ((u_49298 < 1.0) ? u_49298 : (2.0 - u_49298));
return made(SHAPE(1228), {Value((((go4_49299 - 0.5) * 2.0) * num(reach7_49294))), Value(((u_49298 < 1.0) ? 1.0 : (-1.0))), Value(((go4_49299 * num(reach7_49294)) * 2.0))});
}
// kites 14871
Value w7395(const Call& c) { Globals& G = *now_; (void)c;     Value K_50030 = c[0]; Value q2_50031 = c[1]; Value T4_50032 = c[2]; 
const Value t104317 = K_50030; needObject(t104317); Value c2_50033 = get(t104317, NM(128), SITE(68907));
{ double j_50034 = 0.0;
for (; (j_50034 < 4.0); (j_50034 = (j_50034 + 1.0))) {
{
Value a2_50035 = ({ const Value t104319[] = {K_50030, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t104320 = T4_50032; ({ const Value t104321[] = {Value(j_50034)}; invoke(t104320, NM(126), SITE(68908), t104321, uint32_t(1)); }); }))))), Value((num(({ const Value t104322 = T4_50032; ({ const Value t104323[] = {Value((j_50034 + 4.0))}; invoke(t104322, NM(126), SITE(68909), t104323, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t104319, uint32_t(5)); }); Value X_50036 = ({ Value t104324 = get(q2_50031, NM(77), SITE(68910)); add(t104324, get(a2_50035, NM(7), SITE(68911))); }); const Value t104327 = listOf(({ const Value t104325 = T4_50032; ({ const Value t104326[] = {X_50036}; invoke(t104325, NM(53), SITE(68912), t104326, uint32_t(1)); }); })); Value x_50037 = element(t104327, 0.0); Value y_50038 = element(t104327, 1.0); Value m3_50039 = get(T4_50032, NM(235), SITE(68913));
if ((less(x_50037, Value((-40.0)), 0) || less(x_50037, add(get(K_50030, NM(300), SITE(68914)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t104328 = K_50030; ({ const Value t104329[] = {X_50036, get(q2_50031, NM(108), SITE(68915)), ({ Obj* t104330 = object(3); copyInto(t104330, ({ const Value t104331 = K_50030; ({ const Value t104332[] = {({ Value t104333 = get(q2_50031, NM(110), SITE(68916)); add(t104333, Value(j_50034)); })}; invoke(t104331, NM(353), SITE(68917), t104332, uint32_t(1)); }); })); t104330->put(NM(114), get(a2_50035, NM(114), SITE(68918))); t104330->put(NM(113), TX(657)); Value{t104330}; })}; invoke(t104328, NM(125), SITE(68919), t104329, uint32_t(3)); }); });
Value kx2_50040 = add(x_50037, Value(((num(get(a2_50035, NM(114), SITE(68920))) * 9.0) * num(m3_50039)))); double ky2_50041 = (num(y_50038) - ((15.0 + (2.0 * std::sin(({ double t104334 = (num(get(K_50030, NM(123), SITE(68921))) * 0.8); (t104334 + j_50034); })))) * num(m3_50039))); double R3_50042 = Jmax(3.0, (3.6 * num(m3_50039)));
(void)({ const Value t104338 = ({ const Value t104335 = T4_50032; ({ const Value t104336[] = {({ Value t104337 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t104337, j_50034); })}; invoke(t104335, NM(161), SITE(68922), t104336, uint32_t(1)); }); }); set(c2_50033, NM(25), t104338, SITE(68923)); t104338; });
(void)({ const Value t104339 = c2_50033; invoke(t104339, NM(159), SITE(68924), nullptr, uint32_t(0)); });
(void)({ const Value t104340 = c2_50033; ({ const Value t104341[] = {Value((num(kx2_50040) - R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104340, NM(166), SITE(68925), t104341, uint32_t(2)); }); });
(void)({ const Value t104342 = c2_50033; ({ const Value t104343[] = {kx2_50040, Value((ky2_50041 - R3_50042)), add(kx2_50040, Value(R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104342, NM(212), SITE(68926), t104343, uint32_t(4)); }); });
(void)({ const Value t104344 = c2_50033; ({ const Value t104345[] = {kx2_50040, Value((ky2_50041 - (R3_50042 * 0.3))), Value((num(kx2_50040) - R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104344, NM(212), SITE(68927), t104345, uint32_t(4)); }); });
(void)({ const Value t104346 = c2_50033; invoke(t104346, NM(161), SITE(68928), nullptr, uint32_t(0)); });
(void)({ const Value t104347 = get(T4_50032, NM(239), SITE(68929)); set(c2_50033, NM(158), t104347, SITE(68930)); t104347; });
(void)({ const double t104348 = 0.5; set(c2_50033, NM(162), Value(t104348), SITE(68931)); t104348; });
(void)({ const Value t104349 = c2_50033; invoke(t104349, NM(159), SITE(68932), nullptr, uint32_t(0)); });
(void)({ const Value t104350 = c2_50033; ({ const Value t104351[] = {Value((num(kx2_50040) - R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104350, NM(166), SITE(68933), t104351, uint32_t(2)); }); });
(void)({ const Value t104352 = c2_50033; ({ const Value t104353[] = {x_50037, Value((num(y_50038) - num(m3_50039)))}; invoke(t104352, NM(165), SITE(68934), t104353, uint32_t(2)); }); });
(void)({ const Value t104354 = c2_50033; ({ const Value t104355[] = {add(kx2_50040, Value(R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104354, NM(165), SITE(68935), t104355, uint32_t(2)); }); });
(void)({ const Value t104356 = c2_50033; invoke(t104356, NM(31), SITE(68936), nullptr, uint32_t(0)); });
(void)({ const double t104357 = 0.5; set(c2_50033, NM(45), Value(t104357), SITE(68937)); t104357; });
(void)({ const Value t104358 = c2_50033; invoke(t104358, NM(163), SITE(68938), nullptr, uint32_t(0)); });
(void)({ const Value t104359 = c2_50033; invoke(t104359, NM(38), SITE(68939), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// launch 15457
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value K_50251 = c[0]; Value i_50252 = c[1]; Value T4_50253 = c[2]; 
Value A3_50254 = ({ const Value t104915[] = {K_50251, i_50252, T4_50253, Value(6.0), Value(620.0)}; call(G.afloat_576, undefined, t104915, uint32_t(5)); });
if (!truthy(A3_50254)) {
return undefined;
}
Value P14_50255 = ({ Value t104916 = get(A3_50254, NM(830), SITE(69285)); f126(K_50251, t104916, made(SHAPE(183), {get(A3_50254, NM(114), SITE(69286))})); }); bool f3_50256 = less(({ const Value t104917 = T4_50253; ({ const Value t104918[] = {Value(5.0)}; invoke(t104917, NM(126), SITE(69287), t104918, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t104919[] = {K_50251, P14_50255, Value((-14.0)), Value(24.0)}; call(G.wake2_575, undefined, t104919, uint32_t(4)); });
if (f3_50256) {
{
(void)({ const Value t104920 = P14_50255; ({ const Value t104921[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t104920, NM(245), SITE(69288), t104921, uint32_t(2)); }); });
(void)({ const Value t104922 = P14_50255; ({ const Value t104923[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104922, NM(82), SITE(69289), t104923, uint32_t(5)); }); });
(void)({ const Value t104924 = P14_50255; ({ const Value t104925[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t104924, NM(82), SITE(69290), t104925, uint32_t(5)); }); });
(void)({ const Value t104926 = P14_50255; ({ const Value t104927[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_50252, NM(106), SITE(69291)), made(SHAPE(427), {Value(1.0)})}; invoke(t104926, NM(254), SITE(69292), t104927, uint32_t(10)); }); });
(void)({ const Value t104928 = P14_50255; ({ const Value t104929[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104928, NM(82), SITE(69293), t104929, uint32_t(5)); }); });
{ double e_50257 = 0.0;
for (; (e_50257 < 9.0); (e_50257 = (e_50257 + 1.0))) {
if (((less(({ const Value t104931 = T4_50253; ({ const Value t104932[] = {Value(6.0), Value(e_50257)}; invoke(t104931, NM(126), SITE(69294), t104932, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_50251, NM(120), SITE(69295)), NM(103), SITE(69296)), Value(0.1), 0)) && less(get(get(K_50251, NM(171), SITE(69297)), NM(352), SITE(69298)), Value((-4.0)), 1))) {
(void)({ const Value t104933 = P14_50255; ({ const Value t104934[] = {Value(((-11.0) + (e_50257 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t104935 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t104935, Jmod(e_50257, 3.0)); }), Value(false)}; invoke(t104933, NM(82), SITE(69299), t104934, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t104936 = P14_50255; ({ const Value t104937[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t104936, NM(245), SITE(69300), t104937, uint32_t(2)); }); });
(void)({ const Value t104938 = P14_50255; ({ const Value t104939[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t104938, NM(82), SITE(69301), t104939, uint32_t(5)); }); });
(void)({ const Value t104940 = P14_50255; ({ const Value t104941[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t104940, NM(245), SITE(69302), t104941, uint32_t(2)); }); });
(void)({ const Value t104942 = P14_50255; ({ const Value t104943[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_50252, NM(106), SITE(69303)), made(SHAPE(427), {Value(1.0)})}; invoke(t104942, NM(254), SITE(69304), t104943, uint32_t(10)); }); });
(void)({ const Value t104944 = P14_50255; ({ const Value t104945[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_50255, NM(239), SITE(69305)), Value(0.8)}; invoke(t104944, NM(246), SITE(69306), t104945, uint32_t(3)); }); });
}
}
(void)({ const Value t104946[] = {K_50251, P14_50255, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_405, undefined, t104946, uint32_t(5)); });
return undefined;
}
// ruin 16158
Value w7463(const Call& c) { (void)c;     Value K_50655 = c[0]; Value i_50656 = c[1]; Value T4_50657 = c[2]; 
double g_50658 = (num(({ const Value t106192 = K_50655; ({ const Value t106193[] = {Value(0.5), get(T4_50657, NM(235), SITE(70040))}; invoke(t106192, NM(30), SITE(70041), t106193, uint32_t(2)); }); })) * 1.2); Value P14_50659 = f126(K_50655, T4_50657, made(SHAPE(1274), {Value(g_50658), Value((less(({ const Value t106194 = T4_50657; ({ const Value t106195[] = {Value(1.0)}; invoke(t106194, NM(126), SITE(70042), t106195, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_50660 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t106196 = P14_50659; ({ const Value t106197[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_50657, NM(1288), SITE(70043))}; invoke(t106196, NM(245), SITE(70044), t106197, uint32_t(2)); }); });
(void)({ const Value t106198 = P14_50659; ({ const Value t106199[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_50660}; invoke(t106198, NM(245), SITE(70045), t106199, uint32_t(2)); }); });
(void)({ const Value t106200 = P14_50659; ({ const Value t106201[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_50660}; invoke(t106200, NM(245), SITE(70046), t106201, uint32_t(2)); }); });
(void)({ const Value t106202 = P14_50659; ({ const Value t106203[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_50660}; invoke(t106202, NM(245), SITE(70047), t106203, uint32_t(2)); }); });
(void)({ const Value t106204 = P14_50659; ({ const Value t106205[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1278), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t106204, NM(254), SITE(70048), t106205, uint32_t(10)); }); });
(void)({ const Value t106206 = P14_50659; ({ const Value t106207[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1278), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t106206, NM(254), SITE(70049), t106207, uint32_t(10)); }); });
(void)({ const Value t106208 = P14_50659; ({ const Value t106209[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1278), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t106208, NM(254), SITE(70050), t106209, uint32_t(10)); }); });
(void)({ const Value t106210 = P14_50659; ({ const Value t106211[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t106210, NM(250), SITE(70051), t106211, uint32_t(2)); }); });
(void)({ const Value t106212 = P14_50659; ({ const Value t106213[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(82), Value(2.0)}; invoke(t106212, NM(261), SITE(70052), t106213, uint32_t(5)); }); });
(void)({ const Value t106214 = P14_50659; ({ const Value t106215[] = {Value(30.0), Value(0.0), Value(8.0), TX(82), Value(4.0)}; invoke(t106214, NM(261), SITE(70053), t106215, uint32_t(5)); }); });
(void)({ const Value t106216 = P14_50659; ({ const Value t106217[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_50659, NM(239), SITE(70054)), Value(0.8)}; invoke(t106216, NM(246), SITE(70055), t106217, uint32_t(3)); }); });
double t_50661 = (num(get(K_50655, NM(123), SITE(70056))) * 3.0);
(void)({ const Value t106218 = P14_50659; ({ const Value t106219[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_50661))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_50661))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t106218, NM(245), SITE(70057), t106219, uint32_t(2)); }); });
(void)({ const Value t106220 = P14_50659; ({ const Value t106221[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t106220, NM(252), SITE(70058), t106221, uint32_t(3)); }); });
return undefined;
}
// pit 16465
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50832 = c[0]; Value X_50833 = c[1]; 
return ({ const Value t106823[] = {({ const Value t106824[] = {sd_50832, Value(1680.0), Value((num(X_50833) / 2900.0))}; call(G.noise_227, undefined, t106824, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_225, undefined, t106823, uint32_t(3)); });
}
// function 16526
Value w7501(const Call& c) { (void)c;     Value __50906 = c[0]; Value s2_50907 = c[1]; 
return ({ const Value t106908 = global(NM(154), SITE(70422)); ({ const Value t106909[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w7502, "", 2, {s2_50907}, 2))}; invoke(t106908, NM(100), SITE(70423), t106909, uint32_t(2)); }); });
}
// glass 16763
Value w7519(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51064 = c[0]; Value r_51065 = c[1]; Value s2_51066 = c[2]; 
{ double e_51067 = 0.0;
for (; (e_51067 < 3.0); (e_51067 = (e_51067 + 1.0))) {
{
double a2_51068 = ((-34.0) + (e_51067 * 24.0)); double f3_51069 = (5.0 + double(i32((num(({ const Value t107297[] = {s2_51066, Value(e_51067)}; call(G.hash_226, undefined, t107297, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_51070 = (17.0 + (4.0 * num(({ const Value t107298[] = {s2_51066, Value(e_51067), Value(2.0)}; call(G.hash_226, undefined, t107298, uint32_t(3)); })))); Value q2_51071 = ({ Value t107299 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t107299, Jmod(num(add(Value(e_51067), s2_51066)), 3.0)); });
(void)({ const Value t107300 = P14_51064; ({ const Value t107301[] = {Value(a2_51068), Value((-1.0)), Value(w_51070), Value(((f3_51069 * 3.6) + 1.0)), q2_51071}; invoke(t107300, NM(82), SITE(70680), t107301, uint32_t(5)); }); });
(void)({ const Value t107302 = P14_51064; ({ const Value t107303[] = {Value((a2_51068 + 0.8)), Value(1.0), Value(5.0), Value(f3_51069), Value((w_51070 / 5.0)), Value(3.6), Value(((w_51070 / 5.0) - 0.9)), Value(2.5), add(s2_51066, Value(e_51067)), made(SHAPE(432), {Value(0.8)})}; invoke(t107302, NM(254), SITE(70681), t107303, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 18084
Value w7623(const Call& c) { (void)c;     Value b_51500 = c[0]; 
return listed({listed({Value((-8.0)), b_51500}), listed({Value((-2.6)), b_51500})});
}
// juniper 18621
Value w7670(const Call& c) { (void)c;     Value set7_51810 = c[0]; Value h4_51811 = c[1]; 
return ({ const Value t109111[] = {Value(5.0), Value(function(w7671, "", 1, {h4_51811}, 2))}; call(set7_51810, undefined, t109111, uint32_t(2)); });
}
// constructor 21212
Value w7770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52097 = c[0]; 
(void)({ const Value t109710 = w_52097; set(self, NM(4), t109710, SITE(72327)); t109710; });
(void)({ const Value t109711 = construct(global(NM(396), SITE(72328)), nullptr, uint32_t(0)); set(self, NM(235), t109711, SITE(72329)); t109711; });
return self;
}
// feel 22347
Value w7883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52658 = c[0]; Value white2_52659 = c[1]; Value made4_52660 = c[2]; 
(void)({ const double t111224 = Jmax(0.45, ({ double t111223 = ({ double t111222 = (1.0 - (0.32 * Jmin(1.0, ({ Value t111220 = ({ const Value t111218 = get(here3_52658, NM(103), SITE(73957)); truthy(t111218) ? t111218 : Value(0.0); }); Jmax(num(t111220), (num(({ const Value t111219 = get(here3_52658, NM(488), SITE(73958)); truthy(t111219) ? t111219 : Value(0.0); })) * 0.8)); })))); (t111222 - (0.5 * num(({ const Value t111221 = white2_52659; truthy(t111221) ? t111221 : Value(0.0); })))); }); (t111223 * (equal(made4_52660, TX(28)) ? 0.75 : 1.0)); })); set(self, NM(642), Value(t111224), SITE(73959)); t111224; });
return undefined;
}
// stand 24847
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value t_53736 = c[0]; 
return made(SHAPE(1362), {Value((0.02 * num(({ const Value t114547[] = {Value((num(t_53736) * 0.7))}; call(G.sin2_846, undefined, t114547, uint32_t(1)); })))), G.D2_859, G.E_860});
}
// clap 24965
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value t_53813 = c[0]; 
Value u_53814 = ({ const Value t114696[] = {({ const Value t114697[] = {Value((num(t_53813) * 8.0))}; call(G.sin2_846, undefined, t114697, uint32_t(1)); })}; call(G.abs_848, undefined, t114696, uint32_t(1)); });
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_53814))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_53814))))}), Value((0.04 * num(({ const Value t114698[] = {Value((num(t_53813) * 4.0))}; call(G.sin2_846, undefined, t114698, uint32_t(1)); }))))});
}
// sweep 24995
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value t_53833 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.08 * num(({ const Value t114723[] = {Value((num(t_53833) * 3.0))}; call(G.sin2_846, undefined, t114723, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t114724[] = {Value((num(t_53833) * 3.0))}; call(G.sin2_846, undefined, t114724, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// board 25051
Value w8154(const Call& c) { (void)c;     Value t_53874 = c[0]; 
return made(SHAPE(608), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// shut 29132
Value w8241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54206 = c[0]; Value side7_54207 = c[1]; Value t115331 = c[2]; if (t115331.undef()) t115331 = Value(0.0); Value r_54208 = t115331; 
Value w_54209 = get(self, NM(4), SITE(77978)); Value l_54210 = ({ const Value t115332 = w_54209; ({ const Value t115333[] = {Value((({ double t115334 = (num(X_54206) - num(r_54208)); (t115334 - num(get(G.STOP_674, NM(100), SITE(77979)))); }) - 60.0)), add(({ Value t115335 = add(X_54206, r_54208); add(t115335, get(G.STOP_674, NM(100), SITE(77980))); }), Value(60.0))}; invoke(t115332, NM(74), SITE(77981), t115333, uint32_t(2)); }); });
for (Walk t115336(l_54210); t115336.next();) { Value i_54212 = t115336.now();
{
Value k_54213 = get(i_54212, NM(56), SITE(77982));
if (((((equal(k_54213, TX(56)) || equal(k_54213, TX(47))) || equal(k_54213, TX(48))) || equal(k_54213, TX(316))) || equal(k_54213, TX(655)))) {
{
if ((({ Value t115337 = add(X_54206, r_54208); less(t115337, get(i_54212, NM(77), SITE(77983)), 1); }) && ({ double t115338 = (num(X_54206) - num(r_54208)); less(Value(t115338), get(i_54212, NM(75), SITE(77984)), 0); }))) {
return k_54213;
}
}
} else {
if (equal(k_54213, TX(52))) {
{
if ((({ Value t115339 = add(X_54206, r_54208); less(t115339, get(i_54212, NM(77), SITE(77985)), 1); }) && ({ double t115341 = (num(X_54206) - num(r_54208)); less(Value(t115341), ({ const Value t115340 = get(i_54212, NM(75), SITE(77986)); !t115340.none() ? t115340 : get(i_54212, NM(77), SITE(77987)); }), 0); }))) {
return k_54213;
}
}
} else {
if ((equal(k_54213, TX(40)) || equal(k_54213, TX(41)))) {
{
if (truthy((less(side7_54207, Value(0.0), 1) ? Value(({ double t115342 = std::fabs((num(X_54206) - num(get(i_54212, NM(77), SITE(77988))))); less(Value(t115342), add(add(get(G.STOP_674, NM(100), SITE(77989)), Value(45.0)), r_54208), 0); })) : ({ const Value t115344 = get(i_54212, NM(479), SITE(77990)); !truthy(t115344) ? t115344 : Value(({ double t115343 = std::fabs((num(X_54206) - num(get(i_54212, NM(77), SITE(77991))))); less(Value(t115343), add(Value(60.0), r_54208), 0); })); })))) {
return k_54213;
}
}
} else {
if (equal(k_54213, TX(196))) {
{
if (({ double t115345 = std::fabs((num(X_54206) - num(get(i_54212, NM(77), SITE(77992))))); less(Value(t115345), add(Value(30.0), r_54208), 0); })) {
return k_54213;
}
}
}
}
}
}
}
}
Value C5_54211 = get(w_54209, NM(1390), SITE(77993));
if (truthy(({ Value t115347; t115347 = ({ const Value t115348 = C5_54211; if (t115348.none()) goto L115346; get(t115348, NM(826), SITE(77994)); }); L115346: t115347; }))) {
{
double n3_54214 = std::floor((num(X_54206) / 6000.0));
{ double j_54215 = (n3_54214 - 1.0);
for (; (j_54215 <= (n3_54214 + 1.0)); (j_54215 = (j_54215 + 1.0))) {
{
Value q2_54216 = ({ const Value t115350 = C5_54211; ({ const Value t115351[] = {Value(j_54215)}; invoke(t115350, NM(826), SITE(77995), t115351, uint32_t(1)); }); });
if (truthy(({ const Value t115353 = q2_54216; !truthy(t115353) ? t115353 : Value(({ double t115352 = std::fabs((num(get(q2_54216, NM(77), SITE(77996))) - num(X_54206))); less(Value(t115352), add(Value(34.0), r_54208), 0); })); }))) {
return TX(6710);
}
}
} }
}
}
if (truthy(({ const Value t115354 = lengthOf(l_54210, SITE(77997)); !truthy(t115354) ? t115354 : Value(equal(r_54208, Value(0.0))); }))) {
{
for (Walk t115355(l_54210); t115355.next();) { Value i_54217 = t115355.now();
if ((((equal(get(i_54217, NM(56), SITE(77998)), TX(172)) && less(side7_54207, Value(0.0), 0)) && less(get(i_54217, NM(108), SITE(77999)), Value(130.0), 0)) && (std::fabs((num(get(i_54217, NM(77), SITE(78000))) - num(X_54206))) < 26.0))) {
return TX(172);
}
}
}
}
return TX(2);
}
// inner 29350
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value d_54391 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t115722[] = {({ const Value t115723[] = {d_54391}; call(G.abs4_994, undefined, t115723, uint32_t(1)); }), get(G.STOP_674, NM(504), SITE(78245)), add(get(G.STOP_674, NM(504), SITE(78246)), Value(30.0))}; call(G.ease_225, undefined, t115722, uint32_t(3)); })))));
}
// function 29627
Value w8314(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G16_54487 = c.fn->held_()[0];  Value x_54491 = c[0]; 
return Value((((less(x_54491, Value((num(element(G16_54487, 0.0)) - 0.3)), 0) || less(x_54491, add(element(G16_54487, 1.0), Value(0.3)), 1)) && less(x_54491, add(get(get(self, NM(2211), SITE(78400)), NM(95), SITE(78401)), Value(0.2)), 1)) && less(x_54491, Value((num(get(get(self, NM(2211), SITE(78402)), NM(96), SITE(78403))) - 0.2)), 0)));
}
// function 35480
static Sleeper g8496(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55089 = c[0]; 
Value o_55090 = ({ const Value t118415 = S37_55089; ({ const Value t118416[] = {TX(684), ({ const Value t118417 = S37_55089; ({ const Value t118418[] = {TX(12), TX(9)}; invoke(t118417, NM(919), SITE(80506), t118418, uint32_t(2)); }); })}; invoke(t118415, NM(920), SITE(80507), t118416, uint32_t(2)); }); }); Value d_55091 = ({ const Value t118419 = S37_55089; ({ const Value t118420[] = {({ const Value t118421[] = {S37_55089}; call(G.breed_1130, undefined, t118421, uint32_t(1)); }), o_55090}; invoke(t118419, NM(921), SITE(80508), t118420, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118422 = o_55090; ({ const Value t118423[] = {Value(({ Value t118424 = get(S37_55089, NM(7), SITE(80509)); (num(t118424) - num(get(o_55090, NM(114), SITE(80510)))); })), get(S37_55089, NM(108), SITE(80511))}; invoke(t118422, NM(918), SITE(80512), t118423, uint32_t(2)); }); })});
(void)({ const Value t118427 = ({ const Value t118425 = S37_55089; ({ const Value t118426[] = {TX(59), TX(60), TX(762)}; invoke(t118425, NM(919), SITE(80513), t118426, uint32_t(3)); }); }); set(o_55090, NM(113), t118427, SITE(80514)); t118427; });
(void)({ const Value t118428 = (equal(get(o_55090, NM(113), SITE(80515)), TX(59)) ? TX(59) : ({ 0.0; undefined; })); set(o_55090, NM(57), t118428, SITE(80516)); t118428; });
(void)(co_await Each{({ const Value t118429[] = {S37_55089, d_55091, ({ const Value t118430 = S37_55089; ({ const Value t118431[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t118430, NM(919), SITE(80517), t118431, uint32_t(3)); }); })}; call(G.sniff_6073, undefined, t118429, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118432[] = {S37_55089, d_55091}; call(G.pee_6074, undefined, t118432, uint32_t(2)); })});
if (truthy(({ const Value t118433 = S37_55089; ({ const Value t118434[] = {Value(0.3)}; invoke(t118433, NM(221), SITE(80518), t118434, uint32_t(1)); }); }))) {
{
(void)({ const bool t118435 = true; set(d_55091, NM(923), Value(t118435), SITE(80519)); t118435; });
(void)(co_await Each{({ const Value t118436 = d_55091; ({ const Value t118437[] = {TX(61), Value(0.5)}; invoke(t118436, NM(922), SITE(80520), t118437, uint32_t(2)); }); })});
(void)({ const double t118438 = (-num(get(d_55091, NM(114), SITE(80521)))); set(d_55091, NM(114), Value(t118438), SITE(80522)); t118438; });
(void)({ const Value t118439 = S37_55089; ({ const Value t118440[] = {TX(1794), get(d_55091, NM(7), SITE(80523)), get(d_55091, NM(108), SITE(80524)), made(SHAPE(948), {Value(1.0)})}; invoke(t118439, NM(927), SITE(80525), t118440, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t118441 = S37_55089; ({ const Value t118442[] = {Value(1.2)}; invoke(t118441, NM(856), SITE(80526), t118442, uint32_t(1)); }); })});
(void)({ const bool t118443 = false; set(d_55091, NM(923), Value(t118443), SITE(80527)); t118443; });
}
}
(void)({ const Value t118444 = TX(61); set(o_55090, NM(113), t118444, SITE(80528)); t118444; });
(void)({ const Value t118445 = ({ 0.0; undefined; }); set(o_55090, NM(57), t118445, SITE(80529)); t118445; });
(void)(co_await Each{({ const Value t118446 = o_55090; ({ const Value t118447[] = {Value((equal(get(o_55090, NM(100), SITE(80530)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118446, NM(924), SITE(80531), t118447, uint32_t(1)); }); })});
co_return undefined;
}
Value w8496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36041
static Sleeper g8542(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55224 = c.fn->held_()[0]; const Value i_55237 = c.fn->held_()[1]; const Value n3_55228 = c.fn->held_()[2]; const bool walks2_55227 = truthy(c.fn->held_()[3]); const Value b_55236 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119575 = S37_55224; ({ const Value t119576[] = {Value((num(i_55237) * 0.22))}; invoke(t119575, NM(856), SITE(81322), t119576, uint32_t(1)); }); })});
Value X_55238 = ({ Value t119580 = ({ Value t119577 = get(S37_55224, NM(7), SITE(81323)); add(t119577, Value(((num(i_55237) - ((num(n3_55228) - 1.0) / 2.0)) * 0.8))); }); add(t119580, ({ const Value t119578 = S37_55224; ({ const Value t119579[] = {Value((-0.15)), Value(0.15)}; invoke(t119578, NM(115), SITE(81324), t119579, uint32_t(2)); }); })); });
if (walks2_55227) {
(void)(co_await Each{({ const Value t119581 = b_55236; ({ const Value t119582[] = {X_55238, get(b_55236, NM(108), SITE(81325)), made(SHAPE(181), {Value(0.8)})}; invoke(t119581, NM(918), SITE(81326), t119582, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t119583 = b_55236; ({ const Value t119584[] = {X_55238, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t119583, NM(940), SITE(81327), t119584, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 36355
Value w8578(const Call& c) { (void)c;     Value S37_55324 = c[0]; Value who4_55325 = c[1]; Value n3_55326 = c[2]; Value t120202 = c[3]; if (t120202.undef()) t120202 = TX(12); Value from3_55327 = t120202; Value t120203 = c[4]; if (t120203.undef()) t120203 = Value(1.0); Value gap3_55328 = t120203; 
return ({ const Value t120204 = global(NM(154), SITE(81766)); ({ const Value t120205[] = {made(SHAPE(11), {n3_55326}), Value(function(w8579, "", 2, {S37_55324, who4_55325, from3_55327, gap3_55328}, 2))}; invoke(t120204, NM(100), SITE(81767), t120205, uint32_t(2)); }); });
}
// pet 37412
Value w8621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55503 = c[0]; Value owner_55504 = c[1]; Value t120760 = c[2]; if (t120760.undef()) t120760 = Value(object()); Value o_55505 = t120760; 
Value c2_55506 = element(G.COATS_1141, kind3_55503); Value a2_55507 = ({ const Value t120761 = self; ({ const Value t120762[] = {({ Obj* t120763 = object(10); t120763->put(NM(946), kind3_55503); t120763->put(NM(173), (truthy(c2_55506) ? element(c2_55506, double(i32(({ Value t120765 = ({ const Value t120764 = self; invoke(t120764, NM(126), SITE(82237), nullptr, uint32_t(0)); }); (num(t120765) * num(lengthOf(c2_55506, SITE(82238)))); })) | i32(0.0))) : TX(382))); t120763->put(NM(757), element(G.MARKS2_1142, kind3_55503)); t120763->put(NM(135), ({ const Value t120766 = self; ({ const Value t120767[] = {Value(0.92), Value(1.08)}; invoke(t120766, NM(115), SITE(82239), t120767, uint32_t(2)); }); })); t120763->put(NM(957), owner_55504); t120763->put(NM(926), ({ const Value t120768 = get(o_55505, NM(926), SITE(82240)); !t120768.none() ? t120768 : Value(!!truthy(owner_55504)); })); t120763->put(NM(938), (truthy(owner_55504) ? ({ const Value t120769 = self; ({ const Value t120770[] = {Value(0.8), Value(1.15)}; invoke(t120769, NM(115), SITE(82241), t120770, uint32_t(2)); }); }) : Value(0.0))); t120763->put(NM(899), Value(1.25)); t120763->put(NM(756), Value(!!truthy(get(o_55505, NM(173), SITE(82242))))); copyInto(t120763, o_55505); Value{t120763}; }), ({ const Value t120772 = get(o_55505, NM(7), SITE(82243)); !t120772.none() ? t120772 : (truthy(owner_55504) ? Value(({ Value t120771 = get(owner_55504, NM(7), SITE(82244)); (num(t120771) - (num(get(owner_55504, NM(114), SITE(82245))) * 0.9)); })) : get(self, NM(7), SITE(82246))); }), ({ const Value t120774 = get(o_55505, NM(108), SITE(82247)); !t120774.none() ? t120774 : (truthy(owner_55504) ? ({ const Value t120773[] = {Value(10.0), Value((num(get(owner_55504, NM(108), SITE(82248))) - 0.12))}; call(G.max8_1163, undefined, t120773, uint32_t(2)); }) : get(self, NM(108), SITE(82249))); })}; invoke(t120761, NM(448), SITE(82250), t120762, uint32_t(3)); }); });
(void)({ const Value t120776 = a2_55507; Value t120775 = get(t120776, NM(173), SITE(82251)); if (!truthy(t120775)) { t120775 = (truthy(c2_55506) ? element(c2_55506, 0.0) : TX(382)); set(t120776, NM(173), t120775, SITE(82252)); } t120775; });
if (truthy(owner_55504)) {
(void)({ const Value t120777 = get(owner_55504, NM(114), SITE(82253)); set(a2_55507, NM(114), t120777, SITE(82254)); t120777; });
}
return a2_55507;
}
// inCar 37477
Value w8634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_55537 = c[0]; 
Value L3_55538 = self; bool near13_55540 = (equal(get(g_55537, NM(519), SITE(82304)), TX(1108)) || equal(get(g_55537, NM(519), SITE(82305)), TX(932)));
return ({ Obj* t120834 = object(12); t120834->put(NM(236), g_55537); accessor(t120834, NM(7), Value(function(w8636, "x", 0, {g_55537, L3_55538}, 0)), false); accessor(t120834, NM(108), Value(function(w8637, "z", 0, {g_55537}, 0)), false); accessor(t120834, NM(84), Value(function(w8638, "side", 0, {g_55537, Value(near13_55540)}, 0)), false); t120834->put(NM(58), get(g_55537, NM(58), SITE(82306))); accessor(t120834, NM(533), Value(function(w8639, "back", 0, {g_55537}, 0)), false); accessor(t120834, NM(359), Value(function(w8640, "front", 0, {g_55537}, 0)), false); t120834->put(NM(924), Value(function(w8641, "out", 1, {L3_55538, Value(near13_55540)}, 0))); t120834->put(NM(931), Value(function(w8642, "into", 1, {L3_55538, g_55537}, 0))); t120834->put(NM(932), Value(function(w8643, "start", 0, {L3_55538}, 0))); t120834->put(NM(933), Value(function(w8644, "leave", 0, {g_55537, L3_55538}, 0))); t120834->put(NM(955), Value(function(w8645, "dash", 0, {g_55537, L3_55538}, 0))); Value{t120834}; });
}
// dash 37507
Value w8645(const Call& c) { (void)c; Value self = c.self;  const Value g_55537 = c.fn->held_()[0]; const Value L3_55538 = c.fn->held_()[1];   
(void)({ const bool t120878 = false; set(g_55537, NM(499), Value(t120878), SITE(82339)); t120878; });
(void)({ const Value t120879 = get(g_55537, NM(122), SITE(82340)); set(g_55537, NM(75), t120879, SITE(82341)); t120879; });
(void)({ const bool t120880 = true; set(g_55537, NM(949), Value(t120880), SITE(82342)); t120880; });
(void)({ const Value t120881 = L3_55538; ({ const Value t120882[] = {TX(4726), Value((-10.0)), self}; invoke(t120881, NM(902), SITE(82343), t120882, uint32_t(3)); }); });
return undefined;
}
// function 38004
Value w8726(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55817 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_55819 = c.fn->held_()[2];  const Value t121789 = listOf(c[0]); Value zb_55840 = element(t121789, 0.0); Value a3_55841 = element(t121789, 1.0); Value b_55842 = element(t121789, 2.0); 
return Value((less(({ const Value t121790[] = {Value((num(zb_55840) - num(z0_55818->v)))}; call(G.abs7_1164, undefined, t121790, uint32_t(1)); }), Value(0.85), 0) && (less(x02_55817->v, a3_55841, 2) ? (({ Value t121791 = x02_55817->v; less(t121791, Value((num(a3_55841) - 1.0)), 1); }) && less(x12_55819, a3_55841, 1)) : (({ Value t121792 = x02_55817->v; less(t121792, add(b_55842, Value(1.0)), 0); }) && less(x12_55819, b_55842, 0)))));
}
// function 38037
Value w8734(const Call& c) { (void)c;     Value a2_55865 = c[0]; 
return ({ const Value t121820 = ({ const Value t121819 = get(a2_55865, NM(977), SITE(83234)); !truthy(t121819) ? t121819 : Value(!truthy(get(a2_55865, NM(928), SITE(83235)))); }); !truthy(t121820) ? t121820 : Value(less(get(a2_55865, NM(108), SITE(83236)), Value(24.95), 1)); });
}
// outside 38071
Value w8747(const Call& c) { (void)c;     Value K_55893 = c[0]; Value a2_55894 = c[1]; 
return Value(((equal(get(get(get(K_55893, NM(119), SITE(83318)), NM(78), SITE(83319)), NM(49), SITE(83320)), TX(55)) && !truthy(get(a2_55894, NM(431), SITE(83321)))) && !truthy(({ Value t121906; t121906 = ({ const Value t121908 = ({ const Value t121907 = get(K_55893, NM(873), SITE(83322)); if (t121907.none()) goto L121905; get(t121907, NM(939), SITE(83323)); }); if (t121908.none()) goto L121905; get(t121908, NM(490), SITE(83324)); }); L121905: t121906; }))));
}
// clothes 38072
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value K_55895 = c[0]; Value a2_55896 = c[1]; 
return (!truthy(({ const Value t121914[] = {K_55895, a2_55896}; call(G.outside_1183, undefined, t121914, uint32_t(2)); })) ? null : (truthy(get(a2_55896, NM(946), SITE(83327))) ? ({ const Value t121912 = ({ const Value t121909[] = {({ Value t121910 = G.BEASTS_952; element(t121910, get(a2_55896, NM(946), SITE(83325))); })}; call(G.DRESS_1037, undefined, t121909, uint32_t(1)); }); !truthy(t121912) ? t121912 : ({ const Value t121911[] = {get(a2_55896, NM(49), SITE(83326))}; call(G.coat_1038, undefined, t121911, uint32_t(1)); }); }) : ({ const Value t121913[] = {K_55895, a2_55896}; call(G.outfit_1040, undefined, t121913, uint32_t(2)); })));
}
// dark 38111
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55897 = c[0]; 
return add(TX(1341), ({ const Value t121918 = ({ const Value t121916 = ({ const Value t121915[] = {q2_55897}; call(G.hx4_1169, undefined, t121915, uint32_t(1)); }); ({ const Value t121917[] = {Value(function(w8750, "", 1, {}, 2))}; invoke(t121916, NM(16), SITE(83328), t121917, uint32_t(1)); }); }); ({ const Value t121919[] = {TX(2)}; invoke(t121918, NM(17), SITE(83329), t121919, uint32_t(1)); }); }));
}
// step 38611
Value w8827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56463 = c[0]; 
double dt_56464 = (({ Value t122700 = get(self, NM(123), SITE(83722)); equal(t122700, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t122699 = get(st4_56463, NM(123), SITE(83720)); (num(t122699) - num(get(self, NM(123), SITE(83721)))); })); bool jump_56465 = (((({ Value t122701 = get(self, NM(123), SITE(83723)); equal(t122701, ({ 0.0; undefined; })); }) || (dt_56464 < 0.0)) || (dt_56464 > 2.0)) || ({ double t122704 = std::fabs(({ double t122703 = ({ Value t122702 = get(st4_56463, NM(77), SITE(83724)); (num(t122702) - num(get(self, NM(77), SITE(83725)))); }); (t122703 - (num(get(st4_56463, NM(167), SITE(83726))) * dt_56464)); })); (t122704 > (60.0 + std::fabs(num(get(st4_56463, NM(167), SITE(83727)))))); }));
(void)({ const Value t122705 = get(st4_56463, NM(123), SITE(83728)); set(self, NM(123), t122705, SITE(83729)); t122705; });
(void)({ const Value t122706 = get(st4_56463, NM(77), SITE(83730)); set(self, NM(77), t122706, SITE(83731)); t122706; });
if (jump_56465) {
{
(void)({ const double t122707 = 0.0; set(get(self, NM(183), SITE(83732)), NM(54), Value(t122707), SITE(83733)); t122707; });
(void)({ const double t122709 = Jmod(std::fabs(({ double t122708 = (Jround(num(get(st4_56463, NM(77), SITE(83734)))) * 13.0); (t122708 + Jround(num(get(st4_56463, NM(123), SITE(83735))))); })), 1000000.0); set(self, NM(115), Value(t122709), SITE(83736)); t122709; });
(void)({ const double t122711 = (4.0 * num(({ const Value t122710 = self; invoke(t122710, NM(1269), SITE(83737), nullptr, uint32_t(0)); }))); set(self, NM(856), Value(t122711), SITE(83738)); t122711; });
if (less(({ const Value t122712 = self; invoke(t122712, NM(1269), SITE(83739), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t122713 = self; ({ const Value t122714[] = {st4_56463, Value(true)}; invoke(t122713, NM(2822), SITE(83740), t122714, uint32_t(2)); }); });
}
}
}
(void)({ const Value t122715 = self; const Value t122717 = get(t122715, NM(856), SITE(83741)); const double t122718 = (num(t122717) - num(({ const Value t122719[] = {Value(dt_56464), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t122719, uint32_t(3)); }))); set(t122715, NM(856), Value(t122718), SITE(83742)); t122718; });
if (less(get(self, NM(856), SITE(83743)), Value(0.0), 0)) {
{
(void)({ const Value t122722 = ({ const Value t122720[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t122721 = self; invoke(t122721, NM(1269), SITE(83744), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_223, undefined, t122720, uint32_t(3)); }); set(self, NM(856), t122722, SITE(83745)); t122722; });
(void)({ const Value t122723 = self; ({ const Value t122724[] = {st4_56463, Value(false)}; invoke(t122723, NM(2822), SITE(83746), t122724, uint32_t(2)); }); });
}
}
{ double i_56466 = (num(lengthOf(get(self, NM(183), SITE(83747)), SITE(83748))) - 1.0);
for (; (i_56466 >= 0.0); (i_56466 = (i_56466 - 1.0))) {
{
Value g_56467 = ({ Value t122726 = get(self, NM(183), SITE(83749)); element(t122726, i_56466); });
(void)({ const Value t122727 = g_56467; const Value t122729 = get(t122727, NM(122), SITE(83750)); const Value t122730 = add(t122729, ({ const Value t122731[] = {Value(dt_56464), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t122731, uint32_t(3)); })); set(t122727, NM(122), t122730, SITE(83751)); t122730; });
double blow3_56468 = (equal(get(get(g_56467, NM(988), SITE(83753)), NM(989), SITE(83754)), TX(6824)) ? 0.0 : ((-num(({ const Value t122732 = get(st4_56463, NM(273), SITE(83752)); truthy(t122732) ? t122732 : Value(0.0); }))) / 0.72));
if (less(get(g_56467, NM(122), SITE(83755)), Value(150.0), 1)) {
(void)({ const Value t122733 = g_56467; const Value t122735 = get(t122733, NM(167), SITE(83756)); const double t122736 = (num(t122735) * (1.0 + (0.02 * num(({ const Value t122737[] = {Value(dt_56464), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t122737, uint32_t(3)); }))))); set(t122733, NM(167), Value(t122736), SITE(83757)); t122736; });
}
if (truthy(get(get(g_56467, NM(988), SITE(83758)), NM(991), SITE(83759)))) {
{
double c2_56470 = ((({ Value t122738 = get(g_56467, NM(122), SITE(83760)); less(t122738, get(g_56467, NM(431), SITE(83761)), 1); }) && ({ Value t122739 = get(g_56467, NM(122), SITE(83762)); less(t122739, get(g_56467, NM(924), SITE(83763)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t122740 = g_56467; const Value t122742 = get(t122740, NM(128), SITE(83764)); const Value t122743 = add(t122742, ({ const Value t122744[] = {Value((c2_56470 - num(get(g_56467, NM(128), SITE(83765))))), Value(((-dt_56464) * 0.5)), Value((dt_56464 * 0.5))}; call(G.clamp4_222, undefined, t122744, uint32_t(3)); })); set(t122740, NM(128), t122743, SITE(83766)); t122743; });
(void)({ const Value t122745 = g_56467; const Value t122747 = get(t122745, NM(83), SITE(83767)); const Value t122748 = add(t122747, Value(((({ double t122750 = ({ Value t122749 = get(g_56467, NM(167), SITE(83768)); (num(t122749) * num(get(g_56467, NM(114), SITE(83769)))); }); (t122750 * (1.0 - num(get(g_56467, NM(128), SITE(83770))))); }) + blow3_56468) * dt_56464))); set(t122745, NM(83), t122748, SITE(83771)); t122748; });
(void)({ const Value t122751 = g_56467; const Value t122753 = get(t122751, NM(95), SITE(83772)); const Value t122754 = add(t122753, Value(({ double t122757 = ({ double t122756 = ({ double t122755 = (num(get(g_56467, NM(128), SITE(83773))) * dt_56464); (t122755 * num(get(g_56467, NM(167), SITE(83774)))); }); (t122756 / num(get(g_56467, NM(90), SITE(83775)))); }); (t122757 * num(get(g_56467, NM(530), SITE(83776)))); }))); set(t122751, NM(95), t122754, SITE(83777)); t122754; });
}
} else {
(void)({ const Value t122758 = g_56467; const Value t122760 = get(t122758, NM(83), SITE(83778)); const Value t122761 = add(t122760, Value((({ double t122765 = (({ Value t122762 = get(g_56467, NM(167), SITE(83779)); (num(t122762) * num(get(g_56467, NM(114), SITE(83780)))); }) + blow3_56468); (t122765 + (truthy(get(get(g_56467, NM(988), SITE(83785)), NM(363), SITE(83786))) ? (4.0 * std::sin(num(({ double t122764 = ({ Value t122763 = get(g_56467, NM(122), SITE(83781)); (num(t122763) * num(get(get(g_56467, NM(988), SITE(83782)), NM(363), SITE(83783)))); }); add(Value(t122764), get(g_56467, NM(2645), SITE(83784))); })))) : 0.0)); }) * dt_56464))); set(t122758, NM(83), t122761, SITE(83787)); t122761; });
}
double x_56469 = ({ double t122767 = ({ Value t122766 = get(g_56467, NM(83), SITE(83788)); (num(t122766) - num(get(st4_56463, NM(77), SITE(83789)))); }); (t122767 / num(get(g_56467, NM(108), SITE(83790)))); });
(void)({ const Value t122768 = g_56467; const Value t122770 = get(t122768, NM(200), SITE(83791)); const Value t122771 = add(t122770, Value((num(get(g_56467, NM(645), SITE(83792))) * dt_56464))); set(t122768, NM(200), t122771, SITE(83793)); t122771; });
if (less(get(g_56467, NM(645), SITE(83794)), Value(0.4), 1)) {
(void)({ const Value t122772 = g_56467; const Value t122774 = get(t122772, NM(645), SITE(83795)); const double t122775 = (num(t122774) - (dt_56464 * 0.25)); set(t122772, NM(645), Value(t122775), SITE(83796)); t122775; });
}
if ((less(Value(x_56469), add(({ Value t122777 = get(st4_56463, NM(300), SITE(83797)); add(t122777, Value(({ Value t122776 = get(g_56467, NM(739), SITE(83798)); (num(t122776) / num(get(g_56467, NM(108), SITE(83799)))); }))); }), Value(1.2)), 1) || (x_56469 < (({ double t122779 = (-num(get(st4_56463, NM(12), SITE(83800)))); (t122779 - ({ Value t122778 = get(g_56467, NM(739), SITE(83801)); (num(t122778) / num(get(g_56467, NM(108), SITE(83802)))); })); }) - 1.2)))) {
(void)({ const Value t122780 = get(self, NM(183), SITE(83803)); ({ const Value t122781[] = {Value(i_56466), Value(1.0)}; invoke(t122780, NM(318), SITE(83804), t122781, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 39942
Value w8878(const Call& c) { (void)c;   const Value K_56746 = c.fn->held_()[0]; const Value p_56753 = c.fn->held_()[1]; const Value q2_56752 = c.fn->held_()[2];   
return ({ const Value t123649 = K_56746; ({ const Value t123650[] = {get(p_56753, NM(135), SITE(84554)), get(q2_56752, NM(83), SITE(84555)), get(q2_56752, NM(108), SITE(84556)), get(p_56753, NM(112), SITE(84557))}; invoke(t123649, NM(946), SITE(84558), t123650, uint32_t(4)); }); });
}
// function 41711
Value w8941(const Call& c) { (void)c;     Value q2_57034 = c[0]; 
return ({ const Value t124167 = q2_57034; invoke(t124167, NM(1056), SITE(84807), nullptr, uint32_t(0)); });
}
// function 44769
Value w8988(const Call& c) { (void)c;     Value a2_57182 = c[0]; Value b2_57183 = c[1]; 
return add(a2_57182, element(b2_57183, 0.0));
}
// clutch 46166
Value w9050(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1518;
}
// pizza 46193
Value w9077(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1534;
}
// h4 46357
Value w9123(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57358 = c.fn->held_()[0];  Value e_57364 = c[0]; 
return ({ const Value t124870 = self; ({ const Value t124871[] = {add(Value(40.0), e_57364), get(k_57358, NM(110), SITE(85229))}; invoke(t124870, NM(182), SITE(85230), t124871, uint32_t(2)); }); });
}
// function 46528
Value w9161(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_57414 = c.fn->held_()[0];  Value v_57553 = c[0]; Value i_57554 = c[1]; 
return ({ const Value t125231[] = {Value((num(v_57553) / num(element(get(k0_57414, NM(291), SITE(85364)), i_57554)))), Value(0.5), Value(1.08)}; call(G.clamp4_222, undefined, t125231, uint32_t(3)); });
}
// function 47822
Value w9267(const Call& c) { (void)c;     const Value t126322 = listOf(c[0]); Value z_58349 = element(t126322, 0.0); Value gap3_58350 = element(t126322, 1.0); Value w_58351 = element(t126322, 2.0); 
return made(SHAPE(1533), {TX(6931), z_58349, gap3_58350, w_58351, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// function 48599
Value w9297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_58517 = c[0]; Value s2_58518 = c[1]; Value t_58519 = c[2]; 
return ({ const Value t126874 = self; ({ const Value t126875[] = {o_58517, s2_58518, t_58519}; invoke(t126874, NM(490), SITE(86141), t126875, uint32_t(3)); }); });
}
// floods 49006
Value w9325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58666 = c[0]; Value b_58667 = c[1]; 
Value out10_58668 = Value(array()); double G16_58669 = 900.0; Value w_58670 = get(self, NM(119), SITE(86778));
if (less(get(get(self, NM(364), SITE(86779)), NM(252), SITE(86780)), Value(2.0), 0)) {
return out10_58668;
}
{ double i_58671 = (std::floor((num(a2_58666) / G16_58669)) - 1.0);
for (; ({ double t127574 = i_58671; (t127574 <= (std::floor((num(b_58667) / G16_58669)) + 1.0)); }); (i_58671 = (i_58671 + 1.0))) {
{
Box* d_58672 = box(({ const Value t127575 = get(self, NM(2896), SITE(86781)); ({ const Value t127576[] = {Value(i_58671)}; invoke(t127575, NM(176), SITE(86782), t127576, uint32_t(1)); }); }));
if (({ Value t127577 = d_58672->v; equal(t127577, ({ 0.0; undefined; })); })) {
{
(void)(d_58672->v = null);
Value lo_58677 = Value(1000000000.0); Value at14_58678 = Value(0.0);
{ double q2_58681 = 0.0;
for (; (q2_58681 <= G16_58669); (void)(q2_58681 = (q2_58681 + 30.0))) {
{
Value h4_58682 = ({ const Value t127579 = w_58670; ({ const Value t127580[] = {Value(({ double t127581 = (i_58671 * G16_58669); (t127581 + q2_58681); }))}; invoke(t127579, NM(40), SITE(86783), t127580, uint32_t(1)); }); });
if (less(h4_58682, lo_58677, 0)) {
{
(void)(lo_58677 = h4_58682);
(void)(at14_58678 = Value(({ double t127582 = (i_58671 * G16_58669); (t127582 + q2_58681); })));
}
}
}
} }
{ double e_58683 = 15.0;
for (; (e_58683 > 0.4); (void)(e_58683 = (e_58683 / 2.0))) {
for (Walk t127584(listed({Value(({ Value t127585 = at14_58678; (num(t127585) - e_58683); })), ({ Value t127586 = at14_58678; add(t127586, Value(e_58683)); })})); t127584.next();) { Value q2_58684 = t127584.now();
if (({ Value t127589 = ({ const Value t127587 = w_58670; ({ const Value t127588[] = {q2_58684}; invoke(t127587, NM(40), SITE(86784), t127588, uint32_t(1)); }); }); less(t127589, lo_58677, 0); })) {
{
(void)(lo_58677 = ({ const Value t127590 = w_58670; ({ const Value t127591[] = {q2_58684}; invoke(t127590, NM(40), SITE(86785), t127591, uint32_t(1)); }); }));
(void)(at14_58678 = q2_58684);
}
}
}
} }
Value p_58679 = ({ const Value t127592 = w_58670; ({ const Value t127593[] = {at14_58678, Value(12.0)}; invoke(t127592, NM(53), SITE(86786), t127593, uint32_t(2)); }); }); double slope2_58680 = ({ double t127599 = ({ Value t127598 = ({ const Value t127594 = w_58670; ({ const Value t127595[] = {Value((num(at14_58678) - 120.0))}; invoke(t127594, NM(40), SITE(86787), t127595, uint32_t(1)); }); }); Jmin(num(t127598), num(({ const Value t127596 = w_58670; ({ const Value t127597[] = {add(at14_58678, Value(120.0))}; invoke(t127596, NM(40), SITE(86788), t127597, uint32_t(1)); }); }))); }); (t127599 - num(lo_58677)); });
if ((((((((({ Value t127600 = at14_58678; less(t127600, Value(((i_58671 * G16_58669) + 30.0)), 1); }) && ({ Value t127601 = at14_58678; less(t127601, Value((((i_58671 * G16_58669) + G16_58669) - 30.0)), 0); })) && (slope2_58680 > 0.5)) && !truthy(get(p_58679, NM(453), SITE(86789)))) && !truthy(get(p_58679, NM(485), SITE(86790)))) && !truthy(get(p_58679, NM(99), SITE(86791)))) && !truthy(lengthOf(({ const Value t127602 = w_58670; ({ const Value t127603[] = {Value((num(at14_58678) - 160.0)), add(at14_58678, Value(160.0)), TX(40)}; invoke(t127602, NM(74), SITE(86792), t127603, uint32_t(3)); }); }), SITE(86793)))) && less(get(p_58679, NM(40), SITE(86794)), Value(1500.0), 0))) {
(void)(d_58672->v = made(SHAPE(1550), {at14_58678, lo_58677}));
}
if (less(get(get(self, NM(2896), SITE(86795)), NM(177), SITE(86796)), Value(60.0), 1)) {
(void)({ const Value t127604 = get(self, NM(2896), SITE(86797)); invoke(t127604, NM(178), SITE(86798), nullptr, uint32_t(0)); });
}
(void)({ const Value t127605 = get(self, NM(2896), SITE(86799)); ({ const Value t127606[] = {Value(i_58671), d_58672->v}; invoke(t127605, NM(179), SITE(86800), t127606, uint32_t(2)); }); });
}
}
if (!truthy(d_58672->v)) {
continue;
}
Value top2_58673 = ({ Value t127607 = get(d_58672->v, NM(1054), SITE(86801)); add(t127607, Value((num(get(get(self, NM(364), SITE(86802)), NM(252), SITE(86803))) / 100.0))); }); double l_58675 = f9326((-1.0), w_58670, d_58672, top2_58673); double r_58676 = f9326(1.0, w_58670, d_58672, top2_58673);
if (((less(add(get(d_58672->v, NM(77), SITE(86804)), Value(r_58676)), a2_58666, 1) && less(Value((num(get(d_58672->v, NM(77), SITE(86805))) - l_58675)), b_58667, 0)) && ((l_58675 + r_58676) > 6.0))) {
(void)({ const Value t127608 = out10_58668; ({ const Value t127609[] = {made(SHAPE(1551), {get(d_58672->v, NM(77), SITE(86806)), Value((num(get(d_58672->v, NM(77), SITE(86807))) - l_58675)), add(get(d_58672->v, NM(77), SITE(86808)), Value(r_58676)), top2_58673})}; invoke(t127608, NM(2), SITE(86809), t127609, uint32_t(1)); }); });
}
}
} }
return out10_58668;
}
// fronts 50358
Value w9442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59285 = c[0]; 
const Value t129437 = K_59285; needObject(t129437); Value c2_59286 = get(t129437, NM(128), SITE(88295)); Value box10_59287 = get(t129437, NM(82), SITE(88296)); Value right_59288 = get(t129437, NM(300), SITE(88297)); Value f3_59289 = get(t129437, NM(181), SITE(88298)); Value s2_59290 = get(t129437, NM(77), SITE(88299)); Value st4_59291 = get(t129437, NM(121), SITE(88300)); Value css12_59292 = get(t129437, NM(233), SITE(88301)); Value mixc16_59293 = get(t129437, NM(234), SITE(88302)); Value L3_59294 = get(t129437, NM(171), SITE(88303)); Value yh_59295 = get(t129437, NM(612), SITE(88304)); Value here3_59296 = get(t129437, NM(120), SITE(88305)); double z_59297 = 9000.0; double clear2_59298 = std::exp(((-6000.0) / num(get(here3_59296, NM(184), SITE(88306)))));
if ((clear2_59298 < 0.04)) {
return undefined;
}
double dX_59299 = 300.0; double W8_59300 = ((dX_59299 * num(f3_59289)) / z_59297); Value dark5_59301 = ({ const Value t129438[] = {({ const Value t129439[] = {get(L3_59294, NM(13), SITE(88307)), get(L3_59294, NM(78), SITE(88308)), Value(0.55)}; call(mixc16_59293, undefined, t129439, uint32_t(3)); }), get(L3_59294, NM(274), SITE(88309)), Value(0.1)}; call(mixc16_59293, undefined, t129438, uint32_t(3)); }); Value low9_59302 = ({ const Value t129440[] = {get(L3_59294, NM(274), SITE(88310)), get(L3_59294, NM(78), SITE(88311)), Value(0.4)}; call(mixc16_59293, undefined, t129440, uint32_t(3)); }); Value own8_59303 = get(here3_59296, NM(103), SITE(88312)); double top2_59304 = ({ Value t129441 = get(box10_59287, NM(8), SITE(88313)); Jmax(num(t129441), (num(yh_59295) - 210.0)); });
bool any2_59305 = false;
Value l_59306 = Value(array()); Value c0_59307 = ({ const Value t129442 = K_59285; ({ const Value t129443[] = {s2_59290, Value(1000000000.0)}; invoke(t129442, NM(296), SITE(88314), t129443, uint32_t(2)); }); }); double i0_59308 = std::floor((num(add(s2_59290, Value(((((num(get(box10_59287, NM(7), SITE(88315))) - 60.0) - num(c0_59307)) * z_59297) / num(f3_59289))))) / dX_59299)); double many4_59309 = (std::ceil((((num(right_59288) - num(get(box10_59287, NM(7), SITE(88316)))) + 120.0) / W8_59300)) + 1.0);
{ double j_59317 = 0.0;
for (; (j_59317 < many4_59309); (j_59317 = (j_59317 + 1.0))) {
{
double X_59318 = ((i0_59308 + j_59317) * dX_59299); Value x_59319 = add(c0_59307, Value((((X_59318 - num(s2_59290)) * num(f3_59289)) / z_59297))); double u_59320 = (X_59318 / 400.0); double i_59321 = std::floor(u_59320); Value a2_59322 = ({ const Value t129445 = self; ({ const Value t129446[] = {Value((i_59321 * 400.0)), get(st4_59291, NM(122), SITE(88317))}; invoke(t129445, NM(2935), SITE(88318), t129446, uint32_t(2)); }); }); Value b_59323 = ({ const Value t129447 = self; ({ const Value t129448[] = {Value(((i_59321 * 400.0) + 400.0)), get(st4_59291, NM(122), SITE(88319))}; invoke(t129447, NM(2935), SITE(88320), t129448, uint32_t(2)); }); }); double q3_59324 = (u_59320 - i_59321); Value r_59325 = ({ const Value t129449[] = {element(a2_59322, 0.0), element(b_59323, 0.0), Value(q3_59324)}; call(G.mix3_223, undefined, t129449, uint32_t(3)); }); double v_59326 = ({ double t129451 = (num(({ const Value t129450[] = {r_59325, Value(0.06), Value(0.75)}; call(G.ease_225, undefined, t129450, uint32_t(3)); })) * clear2_59298); (t129451 * (1.0 - (0.6 * num(own8_59303)))); });
if ((v_59326 > 0.02)) {
(void)(any2_59305 = true);
}
(void)({ const Value t129452 = l_59306; ({ const Value t129453[] = {x_59319, Value((v_59326 * (0.72 + (0.28 * num(({ const Value t129454[] = {Value(7.0), Value(3.0), Value((X_59318 / 800.0))}; call(G.noise_227, undefined, t129454, uint32_t(3)); }))))))}; invoke(t129452, NM(2), SITE(88321), t129453, uint32_t(2)); }); });
}
} }
if (!any2_59305) {
return undefined;
}
if (!G.DOM9_1481) {
return undefined;
}
double n3_59310 = (num(lengthOf(l_59306, SITE(88322))) / 2.0); double H6_59311 = 48.0; Value q2_59312 = ({ const Value t129456 = self; Value t129455 = get(t129456, NM(2936), SITE(88323)); if (!truthy(t129455)) { t129455 = ({ const Value t129457 = global(NM(5), SITE(88325)); ({ const Value t129458[] = {TX(18)}; invoke(t129457, NM(39), SITE(88326), t129458, uint32_t(1)); }); }); set(t129456, NM(2936), t129455, SITE(88324)); } t129455; });
if ((!equal(get(q2_59312, NM(27), SITE(88327)), Value(n3_59310)) || !equal(get(q2_59312, NM(40), SITE(88328)), Value(H6_59311)))) {
{
(void)({ const double t129459 = n3_59310; set(q2_59312, NM(27), Value(t129459), SITE(88329)); t129459; });
(void)({ const double t129460 = H6_59311; set(q2_59312, NM(40), Value(t129460), SITE(88330)); t129460; });
}
}
Value d_59313 = ({ const Value t129461 = q2_59312; ({ const Value t129462[] = {TX(19)}; invoke(t129461, NM(41), SITE(88331), t129462, uint32_t(1)); }); }); Value e_59314 = ({ const Value t129463 = d_59313; ({ const Value t129464[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_59311)}; invoke(t129463, NM(265), SITE(88332), t129464, uint32_t(4)); }); });
(void)({ const Value t129465 = d_59313; ({ const Value t129466[] = {Value(0.0), Value(0.0), Value(n3_59310), Value(H6_59311)}; invoke(t129465, NM(1771), SITE(88333), t129466, uint32_t(4)); }); });
Value hang2_59315 = ({ const Value t129467[] = {Value(({ double t129468 = ((top2_59304 + 20.0) - num(get(box10_59287, NM(8), SITE(88334)))); (t129468 / (num(yh_59295) - num(get(box10_59287, NM(8), SITE(88335))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_222, undefined, t129467, uint32_t(3)); });
(void)({ const Value t129469 = e_59314; ({ const Value t129470[] = {Value(0.0), ({ const Value t129471[] = {dark5_59301, Value(0.0)}; call(css12_59292, undefined, t129471, uint32_t(2)); })}; invoke(t129469, NM(43), SITE(88336), t129470, uint32_t(2)); }); });
(void)({ const Value t129472 = e_59314; ({ const Value t129473[] = {hang2_59315, ({ const Value t129474[] = {dark5_59301, Value(0.0)}; call(css12_59292, undefined, t129474, uint32_t(2)); })}; invoke(t129472, NM(43), SITE(88337), t129473, uint32_t(2)); }); });
(void)({ const Value t129475 = e_59314; ({ const Value t129476[] = {add(hang2_59315, Value(0.3)), ({ const Value t129477[] = {dark5_59301, Value(0.5)}; call(css12_59292, undefined, t129477, uint32_t(2)); })}; invoke(t129475, NM(43), SITE(88338), t129476, uint32_t(2)); }); });
(void)({ const Value t129478 = e_59314; ({ const Value t129479[] = {Value(0.84), ({ const Value t129480[] = {dark5_59301, Value(0.62)}; call(css12_59292, undefined, t129480, uint32_t(2)); })}; invoke(t129478, NM(43), SITE(88339), t129479, uint32_t(2)); }); });
(void)({ const Value t129481 = e_59314; ({ const Value t129482[] = {Value(1.0), ({ const Value t129483[] = {low9_59302, Value(0.5)}; call(css12_59292, undefined, t129483, uint32_t(2)); })}; invoke(t129481, NM(43), SITE(88340), t129482, uint32_t(2)); }); });
(void)({ const Value t129484 = e_59314; set(d_59313, NM(25), t129484, SITE(88341)); t129484; });
{ double i_59327 = 0.0;
for (; (i_59327 < n3_59310); (i_59327 = (i_59327 + 1.0))) {
if (less(element(l_59306, ((i_59327 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t129486 = Jmin(1.0, num(element(l_59306, ((i_59327 * 2.0) + 1.0)))); set(d_59313, NM(45), Value(t129486), SITE(88342)); t129486; });
(void)({ const Value t129487 = d_59313; ({ const Value t129488[] = {Value(i_59327), Value(0.0), Value(1.0), Value(H6_59311)}; invoke(t129487, NM(44), SITE(88343), t129488, uint32_t(4)); }); });
}
}
} }
(void)({ const double t129489 = 1.0; set(d_59313, NM(45), Value(t129489), SITE(88344)); t129489; });
(void)({ const Value t129490 = c2_59286; invoke(t129490, NM(31), SITE(88345), nullptr, uint32_t(0)); });
Value lean5_59316 = ({ const Value t129491[] = {Value(((-num(get(here3_59296, NM(273), SITE(88346)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_222, undefined, t129491, uint32_t(3)); });
(void)({ const Value t129492 = c2_59286; ({ const Value t129493[] = {Value(1.0), Value(0.0), Value((-num(lean5_59316))), Value(1.0), Value((num(lean5_59316) * num(yh_59295))), Value(0.0)}; invoke(t129492, NM(1499), SITE(88347), t129493, uint32_t(6)); }); });
(void)({ const Value t129494 = c2_59286; ({ const Value t129495[] = {q2_59312, element(l_59306, 0.0), get(box10_59287, NM(8), SITE(88348)), Value((n3_59310 * W8_59300)), Value((num(yh_59295) - num(get(box10_59287, NM(8), SITE(88349)))))}; invoke(t129494, NM(46), SITE(88350), t129495, uint32_t(5)); }); });
(void)({ const Value t129496 = c2_59286; invoke(t129496, NM(38), SITE(88351), nullptr, uint32_t(0)); });
return undefined;
}
// function 50405
Value w9446(const Call& c) { (void)c;   const double w_59351 = num(c.fn->held_()[0]);  Value q2_59353 = c[0]; 
return Value((num(q2_59353) - w_59351));
}
// grit 50975
Value w9484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59937 = c[0]; 
const Value t130551 = K_59937; needObject(t130551); Value c2_59938 = get(t130551, NM(128), SITE(89235)); Value box10_59939 = get(t130551, NM(82), SITE(89236)); Value css12_59940 = get(t130551, NM(233), SITE(89237)); Value mixc16_59941 = get(t130551, NM(234), SITE(89238)); Value L3_59942 = get(t130551, NM(171), SITE(89239)); Value here3_59943 = get(t130551, NM(120), SITE(89240)); Value f3_59944 = get(t130551, NM(181), SITE(89241)); Value dz_59945 = get(t130551, NM(285), SITE(89242)); Value WHITE32_59946 = get(t130551, NM(1023), SITE(89243)); Value PX_59947 = get(t130551, NM(296), SITE(89244)); Value PY_59948 = get(t130551, NM(297), SITE(89245)); Value world_59949 = get(t130551, NM(119), SITE(89246)); Value time_59950 = get(t130551, NM(123), SITE(89247)); Value a2_59951 = get(here3_59943, NM(189), SITE(89248)); Value own8_59952 = ({ const Value t130552 = self; ({ const Value t130553[] = {({ const Value t130554 = get(get(K_59937, NM(121), SITE(89249)), NM(167), SITE(89250)); truthy(t130554) ? t130554 : Value(0.0); })}; invoke(t130552, NM(1125), SITE(89251), t130553, uint32_t(1)); }); }); Value speed_59953 = add(own8_59952, get(here3_59943, NM(273), SITE(89252))); Value expo_59954 = ({ const Value t130555[] = {Value((1.05 * num(({ const Value t130556 = get(self, NM(958), SITE(89253)); truthy(t130556) ? t130556 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_222, undefined, t130555, uint32_t(3)); }); double G16_59955 = 9.0; double big3_59956 = ({ double t130558 = std::sqrt((({ Value t130557 = get(box10_59939, NM(4), SITE(89254)); (num(t130557) * num(get(box10_59939, NM(182), SITE(89255)))); }) / 100000.0)); (t130558 * num(get(self, NM(895), SITE(89256)))); }); Value light4_59957 = ({ const Value t130559[] = {({ const Value t130560 = L3_59942; ({ const Value t130561[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t130560, NM(267), SITE(89257), t130561, uint32_t(1)); }); }), WHITE32_59946, Value((0.3 * num(get(L3_59942, NM(263), SITE(89258)))))}; call(mixc16_59941, undefined, t130559, uint32_t(3)); }); Value deep4_59958 = ({ const Value t130562 = L3_59942; ({ const Value t130563[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t130562, NM(267), SITE(89259), t130563, uint32_t(1)); }); });
for (Walk t130564(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t130564.next();) { const Value t130565 = listOf(t130564.now()); Value e_59959 = element(t130565, 0.0); Value z_59960 = element(t130565, 1.0); Value n3_59961 = element(t130565, 2.0); Value w_59962 = element(t130565, 3.0); Value al_59963 = element(t130565, 4.0);
{
double m3_59964 = (num(f3_59944) / num(add(z_59960, dz_59945))); double W8_59965 = ((num(get(box10_59939, NM(4), SITE(89260))) / m3_59964) + G16_59955); double X02_59966 = (num(({ Value t130568 = get(K_59937, NM(77), SITE(89261)); add(t130568, Value((({ Value t130567 = get(box10_59939, NM(7), SITE(89262)); (num(t130567) - num(({ const Value t130566[] = {get(K_59937, NM(77), SITE(89263)), Value(1.0)}; call(PX_59947, undefined, t130566, uint32_t(2)); }))); }) / m3_59964))); })) - 3.0);
(void)({ const Value t130569 = c2_59938; invoke(t130569, NM(159), SITE(89264), nullptr, uint32_t(0)); });
{ double i_59967 = 0.0; double N8_59968 = Jround(((((num(n3_59961) * num(a2_59951)) * big3_59956) * W8_59965) / 40.0));
for (; (i_59967 < N8_59968); (i_59967 = (i_59967 + 1.0))) {
{
double k_59969 = (0.55 + (0.5 * num(({ const Value t130571[] = {Value(82.0), Value(i_59967), e_59959}; call(G.hash_226, undefined, t130571, uint32_t(3)); })))); const Value t130574 = listOf(({ const Value t130572[] = {({ const Value t130573[] = {Value(81.0), Value(i_59967), e_59959}; call(G.hash_226, undefined, t130573, uint32_t(3)); }), Value(W8_59965), Value(((num(get(self, NM(1192), SITE(89265))) * k_59969) + X02_59966))}; call(G.pass_1477, undefined, t130572, uint32_t(3)); })); Value d_59970 = element(t130574, 0.0); Value j_59971 = element(t130574, 1.0); Value X_59972 = add(Value(X02_59966), d_59970); double gust2_59973 = (0.5 + (0.5 * std::sin(({ double t130577 = ({ double t130576 = ({ double t130575 = (num(X_59972) * 0.21); (t130575 + (num(get(self, NM(1192), SITE(89266))) * 0.2)); }); (t130576 + (num(e_59959) * 2.0)); }); (t130577 + (std::sin((num(X_59972) * 0.07)) * 2.0)); }))));
if (less(({ const Value t130578[] = {Value(84.0), Value(i_59967), e_59959}; call(G.hash_226, undefined, t130578, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_59973))), 1)) {
continue;
}
double up6_59974 = ({ double t130581 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t130579[] = {Value(83.0), Value(i_59967), e_59959, j_59971}; call(G.hash_226, undefined, t130579, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_59973))); (t130581 + (0.05 * std::sin(({ double t130580 = (num(time_59950) * 9.0); (t130580 + i_59967); })))); }); Value x_59975 = ({ const Value t130582[] = {X_59972, z_59960}; call(PX_59947, undefined, t130582, uint32_t(2)); }); Value y_59976 = ({ const Value t130583[] = {add(({ const Value t130584 = world_59949; ({ const Value t130585[] = {X_59972}; invoke(t130584, NM(40), SITE(89267), t130585, uint32_t(1)); }); }), Value(up6_59974)), z_59960}; call(PY_59948, undefined, t130583, uint32_t(2)); });
(void)({ const Value t130586 = c2_59938; ({ const Value t130587[] = {x_59975, y_59976}; invoke(t130586, NM(166), SITE(89268), t130587, uint32_t(2)); }); });
(void)({ const Value t130588 = c2_59938; ({ const Value t130589[] = {add(x_59975, ({ const Value t130590[] = {Value(((num(add(own8_59952, Value((num(get(here3_59943, NM(273), SITE(89269))) * k_59969)))) * num(expo_59954)) * m3_59964)), Value((-34.0)), Value(34.0)}; call(G.clamp4_222, undefined, t130590, uint32_t(3)); })), Value((num(y_59976) - (0.02 * m3_59964)))}; invoke(t130588, NM(165), SITE(89270), t130589, uint32_t(2)); }); });
}
} }
(void)({ const Value t130593 = ({ const Value t130591[] = {(truthy(double(i32(num(e_59959)) & i32(1.0))) ? deep4_59958 : light4_59957), Value(({ double t130592 = (num(al_59963) * (0.4 + (0.6 * num(get(L3_59942, NM(263), SITE(89271)))))); (t130592 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_59953)) * num(expo_59954)) * m3_59964))), 0.5))); }))}; call(css12_59940, undefined, t130591, uint32_t(2)); }); set(c2_59938, NM(158), t130593, SITE(89272)); t130593; });
(void)({ const Value t130594 = w_59962; set(c2_59938, NM(162), t130594, SITE(89273)); t130594; });
(void)({ const Value t130595 = c2_59938; invoke(t130595, NM(163), SITE(89274), nullptr, uint32_t(0)); });
}
}
{ double i_59977 = 0.0;
for (; (i_59977 < 9.0); (i_59977 = (i_59977 + 1.0))) {
{
double W8_59978 = (75.0 + (45.0 * num(({ const Value t130597[] = {Value(84.0), Value(i_59977)}; call(G.hash_226, undefined, t130597, uint32_t(2)); })))); const Value t130603 = listOf(({ const Value t130598[] = {({ const Value t130599[] = {Value(86.0), Value(i_59977)}; call(G.hash_226, undefined, t130599, uint32_t(2)); }), Value(W8_59978), ({ Value t130602 = get(self, NM(77), SITE(89275)); add(t130602, Value(({ Value t130601 = get(self, NM(1192), SITE(89276)); (num(t130601) * (0.7 + (0.3 * num(({ const Value t130600[] = {Value(87.0), Value(i_59977)}; call(G.hash_226, undefined, t130600, uint32_t(2)); }))))); }))); })}; call(G.pass_1477, undefined, t130598, uint32_t(3)); })); Value d_59979 = element(t130603, 0.0); Value j_59980 = element(t130603, 1.0); double X_59981 = (num(d_59979) - (W8_59978 * 0.4)); double z_59982 = (16.0 + (34.0 * num(({ const Value t130604[] = {Value(85.0), Value(i_59977), j_59980}; call(G.hash_226, undefined, t130604, uint32_t(3)); })))); double m3_59983 = (num(f3_59944) / num(add(Value(z_59982), dz_59945)));
(void)({ Value t130613 = ({ const Value t130605[] = {add(get(self, NM(77), SITE(89277)), Value(X_59981)), Value(z_59982)}; call(PX_59947, undefined, t130605, uint32_t(2)); }); Value t130614 = ({ const Value t130606[] = {({ Value t130610 = add(({ const Value t130607 = world_59949; ({ const Value t130608[] = {add(get(self, NM(77), SITE(89278)), Value(X_59981))}; invoke(t130607, NM(40), SITE(89279), t130608, uint32_t(1)); }); }), Value(0.35)); add(t130610, Value((0.5 * num(({ const Value t130609[] = {Value(88.0), Value(i_59977), j_59980}; call(G.hash_226, undefined, t130609, uint32_t(3)); }))))); }), Value(z_59982)}; call(PY_59948, undefined, t130606, uint32_t(2)); }); double t130615 = ((5.0 + (12.0 * num(({ const Value t130611[] = {Value(89.0), Value(i_59977), j_59980}; call(G.hash_226, undefined, t130611, uint32_t(3)); })))) * m3_59983); double t130616 = ((0.3 + (0.6 * num(({ const Value t130612[] = {Value(90.0), Value(i_59977), j_59980}; call(G.hash_226, undefined, t130612, uint32_t(3)); })))) * m3_59983); Value t130617 = (truthy(double(i32(i_59977) & i32(1.0))) ? light4_59957 : deep4_59958); f1760(c2_59938, t130613, t130614, Value(t130615), Value(t130616), t130617, Value((0.26 * num(a2_59951)))); });
}
} }
return undefined;
}
// function 51693
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60300 = c[0]; 
{ double n3_60301 = 0.0;
for (; (n3_60301 < 4.0); (n3_60301 = (n3_60301 + 1.0))) {
(void)({ const Value t131416 = p2_60300; ({ const Value t131417[] = {Value(0.0), Value(0.0), Value(function(w9557, "", 1, {}, 2)), Value((({ double t131418 = n3_60301; (t131418 * G.TAU28_1488); }) / 4.0))}; invoke(t131416, NM(431), SITE(89758), t131417, uint32_t(4)); }); });
} }
return undefined;
}
// rgb5 53520
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60829 = c[0]; Value a2_60830 = c[1]; Value b_60831 = c[2]; 
double l_60832 = Jpow(num(({ Value t132499 = add(L3_60829, Value((0.3963377774 * num(a2_60830)))); add(t132499, Value((0.2158037573 * num(b_60831)))); })), 3.0); double m3_60833 = Jpow(({ double t132500 = (num(L3_60829) - (0.1055613458 * num(a2_60830))); (t132500 - (0.0638541728 * num(b_60831))); }), 3.0); double s2_60834 = Jpow(({ double t132501 = (num(L3_60829) - (0.0894841775 * num(a2_60830))); (t132501 - (1.291485548 * num(b_60831))); }), 3.0);
return listed({({ const Value t132502[] = {Value((((4.0767416621 * l_60832) - (3.3077115913 * m3_60833)) + (0.2309699292 * s2_60834)))}; call(G.s8_1638, undefined, t132502, uint32_t(1)); }), ({ const Value t132503[] = {Value(((((-1.2684380046) * l_60832) + (2.6097574011 * m3_60833)) - (0.3413193965 * s2_60834)))}; call(G.s8_1638, undefined, t132503, uint32_t(1)); }), ({ const Value t132504[] = {Value(((((-0.0041960863) * l_60832) - (0.7034186147 * m3_60833)) + (1.707614701 * s2_60834)))}; call(G.s8_1638, undefined, t132504, uint32_t(1)); })});
}
// street 53936
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60907 = c[0]; Value r_60908 = c[1]; 
return ({ const Value t132635[] = {({ const Value t132636[] = {get(L3_60907, NM(352), SITE(90472)), r_60908, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1664, undefined, t132636, uint32_t(5)); })}; call(G.stutter_1666, undefined, t132635, uint32_t(1)); });
}
// function 54819
Value w9781(const Call& c) { (void)c;   const double top2_61282 = num(c.fn->held_()[0]);  Value q2_61293 = c[0]; 
return listed({Value((num(element(q2_61293, 0.0)) / top2_61282)), Value((num(element(q2_61293, 1.0)) / top2_61282)), Value((num(element(q2_61293, 2.0)) / top2_61282)), Value((num(element(q2_61293, 3.0)) / top2_61282)), element(q2_61293, 4.0)});
}
// function 59448
Value w9823(const Call& c) { (void)c;     Value __61550 = c[0]; Value e_61551 = c[1]; 
return listed({add(Value(6.0), e_61551), Value((8.0 - (double(i32(num(e_61551)) & i32(1.0)) * 0.5)))});
}
// snowy 60128
Value w9877(const Call& c) { (void)c;     Value K_61971 = c[0]; 
return Value(less(get(K_61971, NM(332), SITE(92127)), Value(0.4), 1));
}
// function 60191
Value w9894(const Call& c) { (void)c;     Value a2_62051 = c[0]; Value b_62052 = c[1]; 
return Value(({ Value t135447 = element(b_62052, 0.0); (num(t135447) - num(element(a2_62051, 0.0))); }));
}
// pane2 62063
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K_62872 = c[0]; Value h4_62873 = c[1]; 
return ({ const Value t137207 = K_62872; ({ const Value t137208[] = {({ const Value t137209 = K_62872; ({ const Value t137210[] = {({ const Value t137211 = K_62872; ({ const Value t137212[] = {({ const Value t137213 = get(K_62872, NM(171), SITE(93345)); ({ const Value t137214[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t137213, NM(267), SITE(93346), t137214, uint32_t(1)); }); }), get(get(K_62872, NM(171), SITE(93347)), NM(78), SITE(93348)), Value(0.3)}; invoke(t137211, NM(234), SITE(93349), t137212, uint32_t(3)); }); }), G.WARM9_1886, Value((0.92 * num(({ const Value t137215 = get(K_62872, NM(171), SITE(93350)); ({ const Value t137216[] = {h4_62873, Value(Jmod((num(h4_62873) * 7.31), 1.0))}; invoke(t137215, NM(269), SITE(93351), t137216, uint32_t(2)); }); }))))}; invoke(t137209, NM(234), SITE(93352), t137210, uint32_t(3)); }); })}; invoke(t137207, NM(233), SITE(93353), t137208, uint32_t(1)); }); });
}
// function 62986
Value w10161(const Call& c) { (void)c;   const Value K_63250 = c.fn->held_()[0]; const Value i_63251 = c.fn->held_()[1]; Box* e_63267 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63253 = c.fn->held_()[3];   
return ({ const Value t138220 = K_63250; ({ const Value t138221[] = {TX(977), ({ Value t138224 = ({ Value t138222 = add(get(i_63251, NM(77), SITE(93905)), Value(24.0)); add(t138222, Value((num(e_63267->v) * 6.0))); }); add(t138224, Value((2.0 * std::sin(num(({ double t138223 = (num(get(K_63250, NM(123), SITE(93906))) * 0.05); add(Value(t138223), e_63267->v); })))))); }), Value((num(get(i_63251, NM(108), SITE(93907))) - 1.0)), made(SHAPE(1621), {Value((less(({ const Value t138225[] = {add(Value(70.0), e_63267->v)}; call(r_63253, undefined, t138225, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t138226 = (num(get(K_63250, NM(123), SITE(93908))) * 0.2); (t138226 + (num(e_63267->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t138227 = listed({TX(7422), TX(7423), TX(7424)}); element(t138227, e_63267->v); }), TX(570), ({ double t138228 = (num(get(K_63250, NM(123), SITE(93909))) * 1.3); add(Value(t138228), e_63267->v); })})}; invoke(t138220, NM(946), SITE(93910), t138221, uint32_t(4)); }); });
}
// cowboy 63377
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K_63539 = c[0]; Value q2_63540 = c[1]; Value T4_63541 = c[2]; 
double u_63542 = Jmod(num(({ double t139143 = (num(get(K_63539, NM(123), SITE(94548))) / 45.0); add(Value(t139143), ({ const Value t139141 = T4_63541; ({ const Value t139142[] = {Value(1.0)}; invoke(t139141, NM(126), SITE(94549), t139142, uint32_t(1)); }); })); })), 2.0); double a2_63543 = ((u_63542 < 1.0) ? u_63542 : (2.0 - u_63542)); double dir_63544 = ((u_63542 < 1.0) ? 1.0 : (-1.0)); double go4_63545 = (num(({ const Value t139144[] = {Value(a2_63543), Value(0.05), Value(0.8)}; call(G.ease_225, undefined, t139144, uint32_t(3)); })) * 44.0); bool on13_63546 = ((a2_63543 > 0.05) && (a2_63543 < 0.8));
(void)({ const Value t139145[] = {K_63539, Value((num(add(get(q2_63540, NM(77), SITE(94550)), Value(go4_63545))) - 22.0)), get(q2_63540, NM(108), SITE(94551)), Value(dir_63544), Value((Jmod(num(get(q2_63540, NM(110), SITE(94552))), 89.0) + 1.0)), (on13_63546 ? Value(((go4_63545 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1932, undefined, t139145, uint32_t(6)); });
if (less(({ const Value t139146 = T4_63541; ({ const Value t139147[] = {Value(3.0)}; invoke(t139146, NM(126), SITE(94553), t139147, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139148[] = {K_63539, Value((num(add(get(q2_63540, NM(77), SITE(94554)), Value(go4_63545))) - 26.0)), add(get(q2_63540, NM(108), SITE(94555)), Value(3.0)), Value(dir_63544), Value((Jmod(num(get(q2_63540, NM(110), SITE(94556))), 83.0) + 4.0)), (on13_63546 ? Value((((go4_63545 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1932, undefined, t139148, uint32_t(6)); });
}
if (less(({ const Value t139149 = T4_63541; ({ const Value t139150[] = {Value(4.0)}; invoke(t139149, NM(126), SITE(94557), t139150, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139151 = K_63539; ({ const Value t139152[] = {TX(513), Value(({ double t139153 = (num(add(get(q2_63540, NM(77), SITE(94558)), Value(go4_63545))) - 18.0); (t139153 + (3.0 * std::sin((num(get(K_63539, NM(123), SITE(94559))) * 0.4)))); })), get(q2_63540, NM(108), SITE(94560)), made(SHAPE(399), {Value(dir_63544), (on13_63546 ? Value((go4_63545 / 0.3)) : ({ 0.0; undefined; })), TX(6498), Value((num(get(K_63539, NM(123), SITE(94561))) * 6.0))})}; invoke(t139151, NM(946), SITE(94562), t139152, uint32_t(4)); }); });
}
return undefined;
}
// function 63546
Value w10231(const Call& c) { (void)c;     const Value t139582 = listOf(c[0]); Value a2_63678 = element(t139582, 0.0); Value b_63679 = element(t139582, 1.0); 
return listed({add(a2_63678, Value((num(b_63679) * 0.2))), b_63679});
}
// function 63838
Value w10254(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63771 = c.fn->held_()[0]; const Value b_63772 = c.fn->held_()[1];  Value doy_63773 = c[0]; 
double on13_63774 = ({ Value t139836 = ({ const Value t139834[] = {doy_63773, Value(254.0), Value(272.0)}; call(G.ease_225, undefined, t139834, uint32_t(3)); }); (num(t139836) * (1.0 - num(({ const Value t139835[] = {doy_63773, Value(292.0), Value(308.0)}; call(G.ease_225, undefined, t139835, uint32_t(3)); })))); }); Value off3_63775 = ({ Value t139839 = ({ const Value t139837[] = {doy_63773, Value(292.0), Value(308.0)}; call(G.ease_225, undefined, t139837, uint32_t(3)); }); add(t139839, Value((1.0 - num(({ const Value t139838[] = {doy_63773, Value(120.0), Value(150.0)}; call(G.ease_225, undefined, t139838, uint32_t(3)); }))))); }); Value dry6_63776 = ({ const Value t139840 = a2_63771; ({ const Value t139841[] = {Value(function(w10255, "", 2, {}, 2))}; invoke(t139840, NM(16), SITE(95009), t139841, uint32_t(1)); }); });
return ({ const Value t139842 = a2_63771; ({ const Value t139843[] = {Value(function(w10256, "", 2, {dry6_63776, off3_63775, b_63772, Value(on13_63774)}, 2))}; invoke(t139842, NM(16), SITE(95010), t139843, uint32_t(1)); }); });
}
// saltworks 65808
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value K_64322 = c[0]; Value i_64323 = c[1]; Value T4_64324 = c[2]; 
Value P14_64325 = ({ const Value t140604[] = {K_64322, T4_64324, made(SHAPE(1274), {({ const Value t140605 = K_64322; ({ const Value t140606[] = {Value(0.8), get(T4_64324, NM(235), SITE(95414))}; invoke(t140605, NM(30), SITE(95415), t140606, uint32_t(2)); }); }), Value((less(({ const Value t140607 = T4_64324; ({ const Value t140608[] = {Value(1.0)}; invoke(t140607, NM(126), SITE(95416), t140608, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140604, uint32_t(3)); });
{ double e_64326 = 0.0;
for (; (e_64326 < 5.0); (e_64326 = (e_64326 + 1.0))) {
(void)({ const Value t140610 = P14_64325; ({ const Value t140611[] = {listed({listed({Value(((-96.0) + (e_64326 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_64326 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_64326 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_64326 * 34.0))), Value((-5.0))})}), ({ const Value t140612 = K_64322; ({ const Value t140613[] = {({ Value t140614 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t140614, e_64326); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t140612, NM(234), SITE(95417), t140613, uint32_t(3)); }); }), Value(false)}; invoke(t140610, NM(245), SITE(95418), t140611, uint32_t(3)); }); });
} }
for (Walk t140615(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t140615.next();) { const Value t140616 = listOf(t140615.now()); Value a2_64327 = element(t140616, 0.0); Value h4_64328 = element(t140616, 1.0);
{
(void)({ const Value t140617 = P14_64325; ({ const Value t140618[] = {listed({listed({Value((num(a2_64327) - (num(h4_64328) * 1.45))), Value((-1.0))}), listed({Value((num(a2_64327) - (num(h4_64328) * 0.3))), Value((num(h4_64328) * 0.86))}), listed({a2_64327, h4_64328}), listed({add(a2_64327, Value((num(h4_64328) * 0.34))), Value((num(h4_64328) * 0.84))}), listed({add(a2_64327, Value((num(h4_64328) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t140617, NM(245), SITE(95419), t140618, uint32_t(2)); }); });
(void)({ const Value t140619 = P14_64325; ({ const Value t140620[] = {listed({listed({a2_64327, h4_64328}), listed({add(a2_64327, Value((num(h4_64328) * 0.34))), Value((num(h4_64328) * 0.84))}), listed({add(a2_64327, Value((num(h4_64328) * 1.45))), Value((-1.0))}), listed({add(a2_64327, Value((num(h4_64328) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t140619, NM(250), SITE(95420), t140620, uint32_t(2)); }); });
}
}
(void)({ const Value t140621 = P14_64325; ({ const Value t140622[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t140621, NM(256), SITE(95421), t140622, uint32_t(5)); }); });
for (Walk t140623(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t140623.next();) { Value a2_64329 = t140623.now();
(void)({ const Value t140624 = P14_64325; ({ const Value t140625[] = {listed({listed({listed({Value((num(a2_64329) - 2.0)), Value(0.0)}), listed({a2_64329, Value((less(a2_64329, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_64329, Value(2.0)), Value(0.0)})})}), get(P14_64325, NM(239), SITE(95422)), Value(1.0)}; invoke(t140624, NM(246), SITE(95423), t140625, uint32_t(3)); }); });
}
(void)({ const Value t140626[] = {P14_64325, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2058, undefined, t140626, uint32_t(7)); });
(void)({ const Value t140627 = P14_64325; ({ const Value t140628[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_64323, NM(106), SITE(95424)), made(SHAPE(432), {Value(0.8)})}; invoke(t140627, NM(254), SITE(95425), t140628, uint32_t(10)); }); });
(void)({ const Value t140629 = P14_64325; ({ const Value t140630[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t140629, NM(255), SITE(95426), t140630, uint32_t(5)); }); });
(void)({ const Value t140631 = P14_64325; ({ const Value t140632[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140631, NM(82), SITE(95427), t140632, uint32_t(5)); }); });
(void)({ const Value t140633 = P14_64325; ({ const Value t140634[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140633, NM(82), SITE(95428), t140634, uint32_t(5)); }); });
for (Walk t140635(listed({Value((-12.6)), Value((-8.6))})); t140635.next();) { Value a2_64330 = t140635.now();
(void)({ const Value t140636 = P14_64325; ({ const Value t140637[] = {a2_64330, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t140636, NM(231), SITE(95429), t140637, uint32_t(4)); }); });
}
return undefined;
}
// L3 67175
Value f10524(Value l_65142, double w_65143, Value k_65144, Value c2_65136, Value x_65138, Value d_65134, double m3_65137, Value y_65139, Value K_65131) { 
(void)({ const Value t143049 = c2_65136; invoke(t143049, NM(159), SITE(96868), nullptr, uint32_t(0)); });
(void)({ const Value t143050 = l_65142; ({ const Value t143051[] = {Value(function(w10525, "", 2, {c2_65136, x_65138, d_65134, Value(m3_65137), y_65139}, 2))}; invoke(t143050, NM(21), SITE(96869), t143051, uint32_t(1)); }); });
(void)({ const double t143052 = w_65143; set(c2_65136, NM(162), Value(t143052), SITE(96870)); t143052; });
(void)({ const Value t143057 = ({ const Value t143053 = K_65131; ({ const Value t143054[] = {({ const Value t143055 = get(K_65131, NM(171), SITE(96871)); ({ const Value t143056[] = {k_65144}; invoke(t143055, NM(267), SITE(96872), t143056, uint32_t(1)); }); })}; invoke(t143053, NM(233), SITE(96873), t143054, uint32_t(1)); }); }); set(c2_65136, NM(158), t143057, SITE(96874)); t143057; });
(void)({ const Value t143058 = c2_65136; invoke(t143058, NM(163), SITE(96875), nullptr, uint32_t(0)); });
return undefined;
}
// weaver 67465
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_65370 = c[0]; Value q2_65371 = c[1]; Value T4_65372 = c[2]; 
Value P14_65373 = f126(K_65370, T4_65372, undefined);
(void)({ const Value t143514 = P14_65373; ({ const Value t143515[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t143514, NM(246), SITE(97209), t143515, uint32_t(3)); }); });
(void)({ const Value t143516 = P14_65373; ({ const Value t143517[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t143516, NM(245), SITE(97210), t143517, uint32_t(2)); }); });
(void)({ const Value t143518 = P14_65373; ({ const Value t143519[] = {({ const Value t143520 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t143521[] = {Value(function(w10568, "", 1, {}, 2))}; invoke(t143520, NM(16), SITE(97211), t143521, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t143518, NM(246), SITE(97212), t143519, uint32_t(3)); }); });
(void)({ const Value t143522 = P14_65373; ({ const Value t143523[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t143522, NM(82), SITE(97213), t143523, uint32_t(5)); }); });
(void)({ const Value t143524 = P14_65373; ({ const Value t143525[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t143524, NM(245), SITE(97214), t143525, uint32_t(3)); }); });
(void)({ const Value t143526 = P14_65373; ({ const Value t143527[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t143526, NM(245), SITE(97215), t143527, uint32_t(3)); }); });
if (truthy(({ const Value t143528[] = {K_65370}; call(G.out5_2065, undefined, t143528, uint32_t(1)); }))) {
{
(void)({ const Value t143529[] = {K_65370, q2_65371, Value(1.9), made(SHAPE(1662), {TX(866), Value((-1.0)), TX(7802), TX(970), TX(7803)})}; call(G.one4_2068, undefined, t143529, uint32_t(4)); });
(void)({ const Value t143530[] = {K_65370, q2_65371, Value((-4.4)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143530, uint32_t(5)); });
(void)({ const Value t143531[] = {K_65370, q2_65371, Value((-5.4)), made(SHAPE(187), {Value(1.0), TX(624)}), Value(2.0)}; call(G.one4_2068, undefined, t143531, uint32_t(5)); });
}
}
return undefined;
}
// icecreamvan 67751
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65544 = c[0]; Value q2_65545 = c[1]; Value T4_65546 = c[2]; 
Value P14_65547 = f126(K_65544, T4_65546, undefined);
(void)({ const Value t143932 = T4_65546; ({ const Value t143933[] = {get(T4_65546, NM(7), SITE(97470)), get(T4_65546, NM(8), SITE(97471)), Value(2.8)}; invoke(t143932, NM(315), SITE(97472), t143933, uint32_t(3)); }); });
(void)({ const Value t143934 = P14_65547; ({ const Value t143935[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t143934, NM(245), SITE(97473), t143935, uint32_t(2)); }); });
(void)({ const Value t143936 = P14_65547; ({ const Value t143937[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143936, NM(82), SITE(97474), t143937, uint32_t(5)); }); });
(void)({ const Value t143938 = P14_65547; ({ const Value t143939[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t143938, NM(245), SITE(97475), t143939, uint32_t(2)); }); });
(void)({ const Value t143940 = P14_65547; ({ const Value t143941[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143940, NM(245), SITE(97476), t143941, uint32_t(2)); }); });
(void)({ const Value t143942 = P14_65547; ({ const Value t143943[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_65547, NM(239), SITE(97477)), Value(0.7)}; invoke(t143942, NM(246), SITE(97478), t143943, uint32_t(3)); }); });
(void)({ const Value t143944 = P14_65547; ({ const Value t143945[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143944, NM(257), SITE(97479), t143945, uint32_t(4)); }); });
(void)({ const Value t143946 = P14_65547; ({ const Value t143947[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143946, NM(257), SITE(97480), t143947, uint32_t(4)); }); });
(void)({ const Value t143948 = P14_65547; ({ const Value t143949[] = {({ const Value t143950 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t143951[] = {Value(function(w10599, "", 1, {}, 2))}; invoke(t143950, NM(16), SITE(97481), t143951, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t143948, NM(245), SITE(97482), t143949, uint32_t(2)); }); });
(void)({ const Value t143952 = P14_65547; ({ const Value t143953[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t143952, NM(231), SITE(97483), t143953, uint32_t(4)); }); });
for (Walk t143954(listed({Value((-1.8)), Value(1.8)})); t143954.next();) { Value a2_65550 = t143954.now();
(void)({ const Value t143955 = P14_65547; ({ const Value t143956[] = {a2_65550, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143955, NM(231), SITE(97484), t143956, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143957[] = {K_65544}; call(G.out5_2065, undefined, t143957, uint32_t(1)); }))) {
return undefined;
}
{ double e_65551 = 0.0;
for (; (e_65551 < 4.0); (e_65551 = (e_65551 + 1.0))) {
(void)({ const Value t143959[] = {K_65544, q2_65545, Value(({ double t143962 = ((-4.0) + (e_65551 * 0.75)); (t143962 + (0.3 * num(({ const Value t143960 = T4_65546; ({ const Value t143961[] = {Value((e_65551 + 4.0))}; invoke(t143960, NM(126), SITE(97485), t143961, uint32_t(1)); }); })))); })), made(SHAPE(1681), {Value(((e_65551 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t143963 = T4_65546; ({ const Value t143964[] = {Value((e_65551 + 9.0))}; invoke(t143963, NM(126), SITE(97486), t143964, uint32_t(1)); }); }))))), (truthy(e_65551) ? ({ 0.0; undefined; }) : TX(546)), ({ Value t143965 = listed({TX(955), TX(58), TX(60), TX(470)}); element(t143965, e_65551); })}), Value(e_65551)}; call(G.doer_2070, undefined, t143959, uint32_t(5)); });
} }
return undefined;
}
// pool2 68468
Value w10690(const Call& c) { (void)c;     Value K_66027 = c[0]; Value P14_66028 = c[1]; Value a2_66029 = c[2]; Value w_66030 = c[3]; Value t145078 = c[4]; if (t145078.undef()) t145078 = Value(0.5); Value y_66031 = t145078; 
(void)({ const Value t145079 = P14_66028; ({ const Value t145080[] = {Value((num(a2_66029) - 0.6)), Value((-1.4)), add(w_66030, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t145079, NM(82), SITE(98186), t145080, uint32_t(5)); }); });
(void)({ const Value t145081 = P14_66028; ({ const Value t145082[] = {listed({listed({a2_66029, y_66031}), listed({add(a2_66029, Value(1.4)), add(y_66031, Value(0.7))}), listed({Value((num(add(a2_66029, w_66030)) - 1.4)), add(y_66031, Value(0.7))}), listed({add(a2_66029, w_66030), y_66031})}), ({ const Value t145083 = K_66027; ({ const Value t145084[] = {({ const Value t145085 = K_66027; ({ const Value t145086[] = {({ const Value t145087 = K_66027; ({ const Value t145088[] = {get(get(K_66027, NM(171), SITE(98187)), NM(274), SITE(98188)), ({ const Value t145089 = get(K_66027, NM(171), SITE(98189)); ({ const Value t145090[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t145089, NM(267), SITE(98190), t145090, uint32_t(1)); }); }), Value(0.4)}; invoke(t145087, NM(234), SITE(98191), t145088, uint32_t(3)); }); }), get(get(K_66027, NM(171), SITE(98192)), NM(78), SITE(98193)), Value(0.2)}; invoke(t145085, NM(234), SITE(98194), t145086, uint32_t(3)); }); })}; invoke(t145083, NM(233), SITE(98195), t145084, uint32_t(1)); }); }), Value(false)}; invoke(t145081, NM(245), SITE(98196), t145082, uint32_t(3)); }); });
return undefined;
}
// dryDay 69325
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value e_66405 = c[0]; 
return ({ const Value t146219 = ({ const Value t146218[] = {e_66405}; call(G.day9_2104, undefined, t146218, uint32_t(1)); }); !truthy(t146219) ? t146219 : Value(less(get(get(e_66405, NM(120), SITE(98887)), NM(103), SITE(98888)), Value(0.1), 0)); });
}
// function 70476
Value w10895(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67031 = c.fn->held_()[0]; const Value T4_67025 = c.fn->held_()[1];  Value P14_67032 = c[0]; 
if (less(k_67031, Value(0.3), 0)) {
{
(void)({ const Value t147109[] = {P14_67032, ({ const Value t147110 = T4_67025; ({ const Value t147111[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147110, NM(161), SITE(99279), t147111, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2167, undefined, t147109, uint32_t(3)); });
(void)({ const Value t147112 = P14_67032; ({ const Value t147113[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t147114 = T4_67025; ({ const Value t147115[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147114, NM(161), SITE(99280), t147115, uint32_t(1)); }); })}; invoke(t147112, NM(82), SITE(99281), t147113, uint32_t(5)); }); });
}
} else {
if (less(k_67031, Value(0.55), 0)) {
{
{ double e_67033 = 0.0;
for (; (e_67033 < 3.0); (e_67033 = (e_67033 + 1.0))) {
(void)({ const Value t147117 = P14_67032; ({ const Value t147118[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_67033 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_67033 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_67033 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_67033 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_67033 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_67033 * 0.2)))})}), ({ const Value t147119 = T4_67025; ({ const Value t147120[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147119, NM(161), SITE(99282), t147120, uint32_t(1)); }); })}; invoke(t147117, NM(245), SITE(99283), t147118, uint32_t(2)); }); });
} }
}
} else {
if (less(k_67031, Value(0.75), 0)) {
(void)({ const Value t147121 = P14_67032; ({ const Value t147122[] = {({ const Value t147123 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t147124[] = {Value(function(w10896, "", 1, {}, 2))}; invoke(t147123, NM(16), SITE(99284), t147124, uint32_t(1)); }); }), ({ const Value t147125 = T4_67025; ({ const Value t147126[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t147125, NM(161), SITE(99285), t147126, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_67032, NM(235), SITE(99286))))))}; invoke(t147121, NM(246), SITE(99287), t147122, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 71041
Value w10968(const Call& c) { (void)c;   const Value K_67408 = c.fn->held_()[0]; const Value i_67409 = c.fn->held_()[1];   
{ double j_67419 = 0.0;
for (; (j_67419 < 7.0); (j_67419 = (j_67419 + 1.0))) {
{
double u_67420 = ({ double t148319 = (num(get(K_67408, NM(123), SITE(100058))) * 0.22); (t148319 + (j_67419 * 1.9)); });
(void)({ const Value t148320 = K_67408; ({ const Value t148321[] = {add(add(get(i_67409, NM(77), SITE(100059)), Value(6.0)), Value((13.0 * std::sin(u_67420)))), Value(({ double t148322 = (num(get(i_67409, NM(108), SITE(100060))) - 6.0); (t148322 + (j_67419 * 0.4)); })), ({ Obj* t148323 = object(6); copyInto(t148323, ({ const Value t148324 = K_67408; ({ const Value t148325[] = {Value(Jmod(num(({ Value t148326 = get(i_67409, NM(106), SITE(100061)); add(t148326, Value(j_67419)); })), 89.0))}; invoke(t148324, NM(353), SITE(100062), t148325, uint32_t(1)); }); })); t148323->put(NM(135), Value(0.7)); t148323->put(NM(130), TX(7961)); t148323->put(NM(131), TX(7962)); t148323->put(NM(114), Value(((std::cos(u_67420) > 0.0) ? 1.0 : (-1.0)))); t148323->put(NM(111), Value(({ double t148327 = (num(get(K_67408, NM(123), SITE(100063))) * 7.0); (t148327 + j_67419); }))); Value{t148323}; })}; invoke(t148320, NM(125), SITE(100064), t148321, uint32_t(3)); }); });
}
} }
return undefined;
}
// shop 71998
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value K_67796 = c[0]; Value i_67797 = c[1]; Value B12_67798 = c[2]; Value T4_67799 = c[3]; 
Value P14_67800 = ({ const Value t149596[] = {K_67796, ({ const Value t149597 = B12_67798; ({ const Value t149598[] = {Value(0.0)}; invoke(t149597, NM(83), SITE(100946), t149598, uint32_t(1)); }); }), ({ const Value t149599 = B12_67798; ({ const Value t149600[] = {Value(0.0)}; invoke(t149599, NM(241), SITE(100947), t149600, uint32_t(1)); }); }), get(B12_67798, NM(235), SITE(100948)), get(T4_67799, NM(239), SITE(100949))}; call(G.pen4_1892, undefined, t149596, uint32_t(5)); }); Value mat5_67801 = Value(function(w11029, "mat5", 1, {K_67796, T4_67799}, 2)); Value acc_67802 = f11029(get(T4_67799, NM(867), SITE(100950)), K_67796, T4_67799); Value k_67803 = ({ const Value t149601[] = {i_67797}; call(G.look2_2196, undefined, t149601, uint32_t(1)); }); const Value t149602 = K_67796; needObject(t149602); Value L3_67805 = get(t149602, NM(171), SITE(100951));
(void)({ const double t149603 = 1.0; set(get(K_67796, NM(128), SITE(100952)), NM(162), Value(t149603), SITE(100953)); t149603; });
(void)({ Value t149605 = get(K_67796, NM(128), SITE(100955)); ({ const Value t149604 = get(T4_67799, NM(239), SITE(100954)); set(t149605, NM(158), t149604, SITE(100956)); t149604; }); });
if (equal(k_67803, TX(4183))) {
{
Value c2_67808 = ({ Value t149606 = G.STRONG_2152; element(t149606, double(i32((num(f11030(1.0, i_67797)) * 7.0)) | i32(0.0))); });
(void)({ const Value t149607 = P14_67800; ({ const Value t149608[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11029(c2_67808, K_67796, T4_67799)}; invoke(t149607, NM(82), SITE(100957), t149608, uint32_t(5)); }); });
(void)({ const Value t149609 = P14_67800; ({ const Value t149610[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_67802, Value(false)}; invoke(t149609, NM(82), SITE(100958), t149610, uint32_t(6)); }); });
(void)({ const Value t149611 = P14_67800; ({ const Value t149612[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11029(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67796, T4_67799)}; invoke(t149611, NM(245), SITE(100959), t149612, uint32_t(2)); }); });
(void)({ const Value t149613 = P14_67800; ({ const Value t149614[] = {({ Value t149620 = (truthy(({ Value t149616; t149616 = ({ const Value t149617 = get(get(get(K_67796, NM(119), SITE(100960)), NM(78), SITE(100961)), NM(869), SITE(100962)); if (t149617.none()) goto L149615; element(t149617, get(({ const Value t149618 = get(K_67796, NM(119), SITE(100963)); ({ const Value t149619[] = {get(i_67797, NM(77), SITE(100964))}; invoke(t149618, NM(87), SITE(100965), t149619, uint32_t(1)); }); }), NM(89), SITE(100966))); }); L149615: t149616; })) ? listed({TX(8016), TX(8017), TX(8018), TX(8019)}) : listed({TX(8020), TX(8021), TX(8022), TX(8023)})); element(t149620, Jmod(num(get(i_67797, NM(106), SITE(100967))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t149621 = K_67796; ({ const Value t149622[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t149621, NM(233), SITE(100968), t149622, uint32_t(2)); }); })}; invoke(t149613, NM(37), SITE(100969), t149614, uint32_t(5)); }); });
(void)({ const Value t149623 = T4_67799; ({ const Value t149624[] = {B12_67798}; invoke(t149623, NM(419), SITE(100970), t149624, uint32_t(1)); }); });
{ double e_67809 = 0.0;
for (; (e_67809 < 4.0); (e_67809 = (e_67809 + 1.0))) {
(void)({ const Value t149626 = P14_67800; ({ const Value t149627[] = {listed({listed({Value(((-7.4) + (e_67809 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_67809 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_67809 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_67809 * 1.25))), Value(3.0)})}), f11029((truthy(double(i32(e_67809) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_67799, NM(867), SITE(100971))), K_67796, T4_67799)}; invoke(t149626, NM(245), SITE(100972), t149627, uint32_t(2)); }); });
} }
(void)({ const Value t149628 = P14_67800; ({ const Value t149629[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11029(listed({Value(190.0), Value(60.0), Value(48.0)}), K_67796, T4_67799)}; invoke(t149628, NM(82), SITE(100973), t149629, uint32_t(5)); }); });
(void)({ const Value t149630 = P14_67800; ({ const Value t149631[] = {TX(6326), Value(9.5), Value(1.3), Value(0.36), ({ const Value t149632 = K_67796; ({ const Value t149633[] = {G.WHITE10_2149, Value(0.9)}; invoke(t149632, NM(233), SITE(100974), t149633, uint32_t(2)); }); })}; invoke(t149630, NM(37), SITE(100975), t149631, uint32_t(5)); }); });
(void)f2602(K_67796, P14_67800, mat5_67801, 11.8, 2.0);
}
} else {
if (equal(k_67803, TX(8024))) {
{
Value th2_67810 = f11029(listed({Value(170.0), Value(138.0), Value(90.0)}), K_67796, T4_67799); Value wood4_67811 = f11029(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67796, T4_67799);
(void)({ const Value t149634[] = {K_67796, P14_67800, mat5_67801, get(i_67797, NM(106), SITE(100976)), made(SHAPE(1760), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6241, undefined, t149634, uint32_t(5)); });
(void)({ const Value t149635 = P14_67800; ({ const Value t149636[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11029(listed({Value(206.0), Value(152.0), Value(106.0)}), K_67796, T4_67799)}; invoke(t149635, NM(82), SITE(100977), t149636, uint32_t(5)); }); });
(void)({ const Value t149637 = P14_67800; ({ const Value t149638[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11029(listed({Value(122.0), Value(80.0), Value(62.0)}), K_67796, T4_67799), Value(false)}; invoke(t149637, NM(82), SITE(100978), t149638, uint32_t(6)); }); });
(void)({ const Value t149639 = T4_67799; ({ const Value t149640[] = {B12_67798}; invoke(t149639, NM(419), SITE(100979), t149640, uint32_t(1)); }); });
(void)({ const Value t149641 = P14_67800; ({ const Value t149642[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_67810}; invoke(t149641, NM(245), SITE(100980), t149642, uint32_t(2)); }); });
(void)({ const Value t149643 = P14_67800; ({ const Value t149644[] = {({ const Value t149645 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t149646[] = {Value(function(w11031, "", 1, {}, 2))}; invoke(t149645, NM(16), SITE(100981), t149646, uint32_t(1)); }); }), ({ const Value t149647 = K_67796; ({ const Value t149648[] = {G.BLACK9_2151, Value(0.16)}; invoke(t149647, NM(233), SITE(100982), t149648, uint32_t(2)); }); }), Value(0.8)}; invoke(t149643, NM(246), SITE(100983), t149644, uint32_t(3)); }); });
(void)({ const Value t149649 = P14_67800; ({ const Value t149650[] = {({ const Value t149651 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t149652[] = {Value(function(w11032, "", 1, {}, 2))}; invoke(t149651, NM(16), SITE(100984), t149652, uint32_t(1)); }); }), wood4_67811, Value(Jmax(1.6, (0.2 * num(get(B12_67798, NM(235), SITE(100985))))))}; invoke(t149649, NM(246), SITE(100986), t149650, uint32_t(3)); }); });
(void)({ const Value t149653 = P14_67800; ({ const Value t149654[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11029(listed({Value(74.0), Value(58.0), Value(48.0)}), K_67796, T4_67799)}; invoke(t149653, NM(82), SITE(100987), t149654, uint32_t(5)); }); });
(void)({ const Value t149655 = P14_67800; ({ const Value t149656[] = {({ Value t149657 = listed({TX(8025), TX(8026), TX(8027), TX(8028)}); element(t149657, Jmod(num(get(i_67797, NM(106), SITE(100988))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t149658 = K_67796; ({ const Value t149659[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t149658, NM(233), SITE(100989), t149659, uint32_t(2)); }); })}; invoke(t149655, NM(37), SITE(100990), t149656, uint32_t(5)); }); });
if (less(get(L3_67805, NM(203), SITE(100991)), Value(0.01), 1)) {
for (Walk t149660(listed({Value((-8.6)), Value(8.2)})); t149660.next();) { Value a2_67814 = t149660.now();
(void)({ const Value t149661[] = {K_67796, ({ const Value t149662 = P14_67800; ({ const Value t149663[] = {a2_67814}; invoke(t149662, NM(83), SITE(100992), t149663, uint32_t(1)); }); }), ({ const Value t149664 = P14_67800; ({ const Value t149665[] = {Value(2.4)}; invoke(t149664, NM(241), SITE(100993), t149665, uint32_t(1)); }); }), Value((3.0 * num(get(B12_67798, NM(235), SITE(100994))))), G.WARM10_2150, Value((0.5 * num(get(L3_67805, NM(203), SITE(100995)))))}; call(G.glow_1893, undefined, t149661, uint32_t(6)); });
}
}
}
} else {
{
Value white2_67815 = f11029(listed({Value(232.0), Value(226.0), Value(210.0)}), K_67796, T4_67799);
(void)({ const Value t149666 = P14_67800; ({ const Value t149667[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_67815}; invoke(t149666, NM(82), SITE(100996), t149667, uint32_t(5)); }); });
(void)({ const Value t149668 = P14_67800; ({ const Value t149669[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11029(listed({Value(112.0), Value(124.0), Value(112.0)}), K_67796, T4_67799)}; invoke(t149668, NM(245), SITE(100997), t149669, uint32_t(2)); }); });
(void)({ const Value t149670 = P14_67800; ({ const Value t149671[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_67815}; invoke(t149670, NM(245), SITE(100998), t149671, uint32_t(2)); }); });
(void)({ const Value t149672 = P14_67800; ({ const Value t149673[] = {TX(8029), Value(0.5), Value(4.7), Value(0.6), ({ const Value t149674 = K_67796; ({ const Value t149675[] = {G.BLACK9_2151, Value(0.55)}; invoke(t149674, NM(233), SITE(100999), t149675, uint32_t(2)); }); })}; invoke(t149672, NM(37), SITE(101000), t149673, uint32_t(5)); }); });
(void)({ const Value t149676 = T4_67799; ({ const Value t149677[] = {B12_67798}; invoke(t149676, NM(419), SITE(101001), t149677, uint32_t(1)); }); });
(void)({ const Value t149678 = P14_67800; ({ const Value t149679[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11029(listed({Value(146.0), Value(80.0), Value(62.0)}), K_67796, T4_67799)}; invoke(t149678, NM(245), SITE(101002), t149679, uint32_t(2)); }); });
(void)({ const Value t149680 = P14_67800; ({ const Value t149681[] = {({ const Value t149682 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t149683[] = {Value(function(w11033, "", 1, {}, 2))}; invoke(t149682, NM(16), SITE(101003), t149683, uint32_t(1)); }); }), f11029(listed({Value(226.0), Value(220.0), Value(204.0)}), K_67796, T4_67799), Value(Jmax(1.5, (0.13 * num(get(B12_67798, NM(235), SITE(101004))))))}; invoke(t149680, NM(246), SITE(101005), t149681, uint32_t(3)); }); });
(void)({ const Value t149684 = P14_67800; ({ const Value t149685[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f11029(listed({Value(74.0), Value(98.0), Value(78.0)}), K_67796, T4_67799)}; invoke(t149684, NM(82), SITE(101006), t149685, uint32_t(5)); }); });
(void)({ const Value t149686 = P14_67800; ({ const Value t149687[] = {({ Value t149688 = listed({TX(8030), TX(8031), TX(8032), TX(8030)}); element(t149688, Jmod(num(get(i_67797, NM(106), SITE(101007))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t149689 = K_67796; ({ const Value t149690[] = {G.WHITE10_2149, Value(0.92)}; invoke(t149689, NM(233), SITE(101008), t149690, uint32_t(2)); }); })}; invoke(t149686, NM(37), SITE(101009), t149687, uint32_t(5)); }); });
Value w_67816 = f11029(listed({Value(140.0), Value(106.0), Value(78.0)}), K_67796, T4_67799);
(void)({ const Value t149691 = P14_67800; ({ const Value t149692[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_67816}; invoke(t149691, NM(82), SITE(101010), t149692, uint32_t(5)); }); });
(void)({ const Value t149693 = P14_67800; ({ const Value t149694[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_67816, Value(1.5)}; invoke(t149693, NM(246), SITE(101011), t149694, uint32_t(3)); }); });
{ double e_67818 = 0.0;
for (; (e_67818 < 7.0); (e_67818 = (e_67818 + 1.0))) {
(void)({ const Value t149696 = P14_67800; ({ const Value t149697[] = {Value((10.3 + (e_67818 * 0.5))), Value(0.94), Value(0.17), f11029(({ Value t149698 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t149698, Jmod(e_67818, 4.0)); }), K_67796, T4_67799), Value(true)}; invoke(t149696, NM(231), SITE(101012), t149697, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// function 72127
Value w11050(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value c2_67876 = c.fn->held_()[1]; const Value i_67871 = c.fn->held_()[2];  Value n3_67892 = c[0]; Value X_67893 = c[1]; Value z_67894 = c[2]; Value o_67895 = c[3]; 
return f11047(X_67893, z_67894, Value(function(w11051, "", 0, {K_67870, n3_67892, X_67893, z_67894, o_67895}, 2)), c2_67876, K_67870, i_67871);
}
// pots 72494
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68048 = c[0]; 
const Value t150352 = S37_68048; needObject(t150352); Value P14_68049 = get(t150352, NM(633), SITE(101424)); Value mat5_68050 = get(t150352, NM(240), SITE(101425)); Value r_68051 = get(t150352, NM(126), SITE(101426));
{ double e_68057 = 0.0;
for (; (e_68057 < 5.0); (e_68057 = (e_68057 + 1.0))) {
(void)({ double t150356 = ((-1.9) + (e_68057 * 0.84)); f11106(t150356, 0.0, 0.78, ({ Value t150355 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t150355, Jmod(num(({ double t150354 = e_68057; add(Value(t150354), get(S37_68048, NM(110), SITE(101427))); })), 3.0)); }), P14_68049, mat5_68050); });
} }
{ double e_68058 = 0.0;
for (; (e_68058 < 3.0); (e_68058 = (e_68058 + 1.0))) {
(void)({ double t150359 = ((-1.3) + (e_68058 * 0.92)); f11106(t150359, 0.7, 0.62, ({ Value t150358 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t150358, e_68058); }), P14_68049, mat5_68050); });
} }
(void)({ const Value t150360 = S37_68048; ({ const Value t150361[] = {Value(function(w11107, "", 0, {P14_68049, mat5_68050}, 2))}; invoke(t150360, NM(1034), SITE(101428), t150361, uint32_t(1)); }); });
(void)({ const Value t150362[] = {S37_68048, Value(1.3)}; call(G.seller_2218, undefined, t150362, uint32_t(2)); });
(void)({ const Value t150363[] = {S37_68048, listed({Value((-2.7))})}; call(G.buyers_2219, undefined, t150363, uint32_t(2)); });
if (less(({ const Value t150364[] = {Value(4.0)}; call(r_68051, undefined, t150364, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t150365[] = {S37_68048, Value(0.8), ({ const Value t150366 = S37_68048; ({ const Value t150367[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150366, NM(919), SITE(101429), t150367, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150365, uint32_t(3)); });
}
return undefined;
}
// goatmarket 72730
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value K_68129 = c[0]; Value i_68130 = c[1]; Value T4_68131 = c[2]; 
Value r_68132 = get(T4_68131, NM(126), SITE(101553)); Value z_68133 = get(i_68130, NM(108), SITE(101554)); Value mat5_68134 = get(T4_68131, NM(240), SITE(101555)); Value P14_68135 = ({ const Value t150605[] = {K_68129, ({ const Value t150606 = K_68129; ({ const Value t150607[] = {get(i_68130, NM(77), SITE(101556)), z_68133}; invoke(t150606, NM(296), SITE(101557), t150607, uint32_t(2)); }); }), add(({ const Value t150608 = K_68129; ({ const Value t150609[] = {({ const Value t150610 = get(K_68129, NM(78), SITE(101558)); ({ const Value t150611[] = {get(i_68130, NM(77), SITE(101559)), z_68133}; invoke(t150610, NM(53), SITE(101560), t150611, uint32_t(2)); }); }), z_68133}; invoke(t150608, NM(297), SITE(101561), t150609, uint32_t(2)); }); }), Value(1.0)), get(T4_68131, NM(235), SITE(101562)), get(T4_68131, NM(48), SITE(101563))}; call(G.pen4_1892, undefined, t150605, uint32_t(5)); }); Value wood4_68136 = ({ const Value t150612[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_68134, undefined, t150612, uint32_t(1)); });
if ((({ Value t150615 = ({ const Value t150613 = P14_68135; ({ const Value t150614[] = {Value((-34.0))}; invoke(t150613, NM(83), SITE(101564), t150614, uint32_t(1)); }); }); less(t150615, get(K_68129, NM(300), SITE(101565)), 1); }) || ({ Value t150618 = ({ const Value t150616 = P14_68135; ({ const Value t150617[] = {Value(34.0)}; invoke(t150616, NM(83), SITE(101566), t150617, uint32_t(1)); }); }); less(t150618, get(get(K_68129, NM(82), SITE(101567)), NM(7), SITE(101568)), 0); }))) {
return undefined;
}
for (Walk t150619(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t150619.next();) { Value a2_68139 = t150619.now();
(void)({ Value t150621 = add(get(i_68130, NM(77), SITE(101569)), a2_68139); Value t150622 = add(z_68133, Value(2.5)); Value t150623 = add(Value(6.0), ({ const Value t150620[] = {Value(1.0)}; call(r_68132, undefined, t150620, uint32_t(1)); })); f2608(K_68129, TX(2037), t150621, t150622, t150623, Value(double(i32(num(add(get(i_68130, NM(106), SITE(101570)), a2_68139))) & i32(15.0))), mat5_68134, undefined, undefined); });
}
Value back5_68137 = Value(array()); Value front6_68138 = Value(array());
{ double e_68140 = 0.0;
for (; (e_68140 <= 12.0); (e_68140 = (e_68140 + 1.0))) {
(void)({ const Value t150625 = back5_68137; ({ const Value t150626[] = {listed({listed({Value(((-24.0) + (e_68140 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_68140 * 4.0))), Value(1.5)})})}; invoke(t150625, NM(2), SITE(101571), t150626, uint32_t(1)); }); });
} }
(void)({ const Value t150627 = back5_68137; ({ const Value t150628[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t150627, NM(2), SITE(101572), t150628, uint32_t(2)); }); });
(void)({ const Value t150629 = P14_68135; ({ const Value t150630[] = {back5_68137, wood4_68136, Value(1.2)}; invoke(t150629, NM(246), SITE(101573), t150630, uint32_t(3)); }); });
(void)({ const Value t150631[] = {K_68129, ({ const Value t150632[] = {K_68129, get(i_68130, NM(106), SITE(101574)), Value((-1.0))}; call(G.day10_2144, undefined, t150632, uint32_t(3)); }), Value(function(w11132, "", 0, {K_68129, i_68130, z_68133, P14_68135, mat5_68134}, 2))}; call(G.show_2146, undefined, t150631, uint32_t(3)); });
(void)({ const Value t150633 = K_68129; ({ const Value t150634[] = {made(SHAPE(1750), {TX(1287), add(get(i_68130, NM(77), SITE(101575)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7976), Value(0.0), Value(1.0), Value(true), TX(7348)}), Value((num(z_68133) - 1.4)), Value(function(w11134, "", 1, {K_68129, z_68133}, 2))}; invoke(t150633, NM(1476), SITE(101576), t150634, uint32_t(3)); }); });
(void)({ front6_68138; undefined; });
return undefined;
}
// loading 72751
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_68147 = c[0]; Value i_68148 = c[1]; Value T4_68149 = c[2]; 
Value z_68150 = get(i_68148, NM(108), SITE(101590)); Value mat5_68151 = get(T4_68149, NM(240), SITE(101591)); Value P14_68152 = ({ const Value t150661[] = {K_68147, ({ const Value t150662 = K_68147; ({ const Value t150663[] = {get(i_68148, NM(77), SITE(101592)), z_68150}; invoke(t150662, NM(296), SITE(101593), t150663, uint32_t(2)); }); }), add(({ const Value t150664 = K_68147; ({ const Value t150665[] = {({ const Value t150666 = get(K_68147, NM(78), SITE(101594)); ({ const Value t150667[] = {get(i_68148, NM(77), SITE(101595)), z_68150}; invoke(t150666, NM(53), SITE(101596), t150667, uint32_t(2)); }); }), z_68150}; invoke(t150664, NM(297), SITE(101597), t150665, uint32_t(2)); }); }), Value(1.0)), get(T4_68149, NM(235), SITE(101598)), get(T4_68149, NM(48), SITE(101599))}; call(G.pen4_1892, undefined, t150661, uint32_t(5)); });
if ((({ Value t150670 = ({ const Value t150668 = P14_68152; ({ const Value t150669[] = {Value((-26.0))}; invoke(t150668, NM(83), SITE(101600), t150669, uint32_t(1)); }); }); less(t150670, get(K_68147, NM(300), SITE(101601)), 1); }) || ({ Value t150673 = ({ const Value t150671 = P14_68152; ({ const Value t150672[] = {Value(26.0)}; invoke(t150671, NM(83), SITE(101602), t150672, uint32_t(1)); }); }); less(t150673, get(get(K_68147, NM(82), SITE(101603)), NM(7), SITE(101604)), 0); }))) {
return undefined;
}
(void)({ const Value t150674 = P14_68152; ({ const Value t150675[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t150676[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_68151, undefined, t150676, uint32_t(1)); })}; invoke(t150674, NM(82), SITE(101605), t150675, uint32_t(5)); }); });
(void)({ const Value t150677 = P14_68152; ({ const Value t150678[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t150679[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_68151, undefined, t150679, uint32_t(1)); })}; invoke(t150677, NM(245), SITE(101606), t150678, uint32_t(2)); }); });
{ double e_68153 = 0.0;
for (; (e_68153 < 3.0); (e_68153 = (e_68153 + 1.0))) {
(void)({ const Value t150681 = P14_68152; ({ const Value t150682[] = {Value(((-20.4) + (e_68153 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t150683[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_68151, undefined, t150683, uint32_t(1)); })}; invoke(t150681, NM(82), SITE(101607), t150682, uint32_t(5)); }); });
} }
(void)({ const Value t150684 = P14_68152; ({ const Value t150685[] = {TX(8037), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t150686 = K_68147; ({ const Value t150687[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t150686, NM(233), SITE(101608), t150687, uint32_t(2)); }); })}; invoke(t150684, NM(37), SITE(101609), t150685, uint32_t(5)); }); });
(void)({ Value t150688 = add(get(i_68148, NM(77), SITE(101610)), Value(19.0)); Value t150689 = add(z_68150, Value(2.0)); f2608(K_68147, TX(1979), t150688, t150689, Value(9.0), Value(double(i32(num(get(i_68148, NM(106), SITE(101611)))) & i32(15.0))), mat5_68151, undefined, undefined); });
(void)({ const Value t150690 = K_68147; ({ const Value t150691[] = {made(SHAPE(434), {TX(2572), add(get(i_68148, NM(77), SITE(101612)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(961), Value(0.0), Value(1.0), Value(true)}), Value((num(z_68150) - 0.8)), Value(function(w11136, "", 1, {K_68147, z_68150}, 2))}; invoke(t150690, NM(1476), SITE(101613), t150691, uint32_t(3)); }); });
(void)({ const Value t150692[] = {K_68147, ({ const Value t150693[] = {K_68147, get(i_68148, NM(106), SITE(101614)), Value((-1.0))}; call(G.day10_2144, undefined, t150693, uint32_t(3)); }), Value(function(w11137, "", 0, {P14_68152, mat5_68151, K_68147, i_68148, z_68150}, 2))}; call(G.show_2146, undefined, t150692, uint32_t(3)); });
return undefined;
}
// function 72917
Value w11160(const Call& c) { (void)c;   const Value f3_68251 = c.fn->held_()[0];  Value __68252 = c[0]; Value i_68253 = c[1]; 
return ({ const Value t150889[] = {add(i_68253, Value(1.0))}; call(f3_68251, undefined, t150889, uint32_t(1)); });
}
// function 73962
Value w11213(const Call& c) { Globals& G = *now_; (void)c;   const double a2_68594 = num(c.fn->held_()[0]); const double w_68595 = num(c.fn->held_()[1]); const double y_68597 = num(c.fn->held_()[2]); const double up6_68596 = num(c.fn->held_()[3]);  Value u_68601 = c[0]; 
return listed({listed({({ const Value t151626[] = {Value((a2_68594 - 1.4)), Value(((a2_68594 + w_68595) + 1.4)), u_68601}; call(G.mix3_223, undefined, t151626, uint32_t(3)); }), Value(((y_68597 + up6_68596) + 1.4))}), listed({({ const Value t151627[] = {Value((a2_68594 + 1.1)), Value(((a2_68594 + w_68595) - 1.1)), u_68601}; call(G.mix3_223, undefined, t151627, uint32_t(3)); }), Value(((y_68597 + up6_68596) + 4.8))})});
}
// function 74254
Value w11232(const Call& c) { (void)c;     Value a2_68813 = c[0]; 
return listed({a2_68813, Value(5.8)});
}
// washing 74847
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_69255 = c[0]; Value q2_69256 = c[1]; Value T4_69257 = c[2]; 
Value P14_69258 = ({ const Value t153683[] = {K_69255, get(T4_69257, NM(7), SITE(103518)), get(T4_69257, NM(8), SITE(103519)), get(T4_69257, NM(235), SITE(103520)), get(T4_69257, NM(239), SITE(103521))}; call(G.pen5_2241, undefined, t153683, uint32_t(5)); });
(void)({ const double t153684 = 0.9; set(get(K_69255, NM(128), SITE(103522)), NM(162), Value(t153684), SITE(103523)); t153684; });
(void)({ const Value t153685[] = {K_69255, P14_69258, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t153686 = T4_69257; ({ const Value t153687[] = {Value(1.0)}; invoke(t153686, NM(126), SITE(103524), t153687, uint32_t(1)); }); }))))), Value(1.9), get(q2_69256, NM(110), SITE(103525)), get(T4_69257, NM(161), SITE(103526))}; call(G.washing_2287, undefined, t153685, uint32_t(7)); });
if (less(({ const Value t153688 = T4_69257; ({ const Value t153689[] = {Value(2.0)}; invoke(t153688, NM(126), SITE(103527), t153689, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153690 = K_69255; ({ const Value t153691[] = {Value((num(get(q2_69256, NM(77), SITE(103528))) - 3.8)), get(q2_69256, NM(108), SITE(103529)), ({ Obj* t153692 = object(3); copyInto(t153692, ({ const Value t153693 = K_69255; ({ const Value t153694[] = {get(q2_69256, NM(110), SITE(103530))}; invoke(t153693, NM(353), SITE(103531), t153694, uint32_t(1)); }); })); t153692->put(NM(113), TX(625)); t153692->put(NM(114), Value(1.0)); Value{t153692}; })}; invoke(t153690, NM(125), SITE(103532), t153691, uint32_t(3)); }); });
}
return undefined;
}
// toddy 75435
Value w11315(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69483 = c[0]; 
double b_69484 = ((num(({ const Value t154316[] = {s2_69483, Value(1.0)}; call(G.hash_226, undefined, t154316, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_69485 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_69484)), Value(0.4)}), listed({Value(((-0.013) + b_69484)), Value(0.84)}), listed({Value((0.013 + b_69484)), Value(0.84)}), listed({Value((0.012 + b_69484)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_69486 = listed({bark2_69485, ({ const Value t154317[] = {s2_69483, Value(b_69484), Value(0.87), Value(0.13)}; call(G.fan_2316, undefined, t154317, uint32_t(4)); }), ({ const Value t154318[] = {add(s2_69483, Value(3.0)), Value((b_69484 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2316, undefined, t154318, uint32_t(5)); }), ({ const Value t154319[] = {add(s2_69483, Value(5.0)), Value((b_69484 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2316, undefined, t154319, uint32_t(5)); })}); Value g_69487 = ({ const Value t154320[] = {m3_69486}; call(G.many3_2251, undefined, t154320, uint32_t(1)); });
(void)({ const Value t154321 = bark2_69485; set(g_69487, NM(209), t154321, SITE(104004)); t154321; });
(void)({ const double t154322 = 13.0; set(g_69487, NM(1420), Value(t154322), SITE(104005)); t154322; });
(void)({ const Value t154323 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_69484)), Value(0.74)}), listed({Value(((-0.12) + b_69484)), Value(0.8)}), listed({Value(((-0.11) + b_69484)), Value(0.92)}), listed({Value(b_69484), Value(1.0)}), listed({Value((0.11 + b_69484)), Value(0.92)}), listed({Value((0.12 + b_69484)), Value(0.8)}), listed({Value((0.012 + b_69484)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_69487, NM(337), t154323, SITE(104006)); t154323; });
return g_69487;
}
// function 76427
Value w11361(const Call& c) { (void)c;     Value e_69828 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_69828) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_69828) * 3.0))), Value(3.5)})});
}
// function 76675
Value w11386(const Call& c) { (void)c;   Box* a2_70025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_70027 = num(c.fn->held_()[1]); const double up6_70028 = num(c.fn->held_()[2]);  Value __70032 = c[0]; Value e_70033 = c[1]; 
return listed({listed({({ Value t155940 = add(a2_70025->v, Value(0.3)); add(t155940, Value(((num(e_70033) * (w_70027 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t155941 = add(a2_70025->v, Value(0.3)); add(t155941, Value(((num(e_70033) * (w_70027 - 0.6)) / 5.0))); }), Value(up6_70028)})});
}
// function 80361
Value w11676(const Call& c) { (void)c;     Value __71575 = c[0]; Value e_71576 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_71576) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_71576) * 2.0))), Value(2.2)})});
}
// walk 81343
Value w11742(const Call& c) { (void)c;     Value K_71775 = c[0]; Value x_71776 = c[1]; Value z_71777 = c[2]; Value seed2_71778 = c[3]; Value dir_71779 = c[4]; Value u_71780 = c[5]; Value t160364 = c[6]; if (t160364.undef()) t160364 = Value(object()); Value o_71781 = t160364; 
return ({ const Value t160365 = K_71775; ({ const Value t160366[] = {add(x_71776, Value((num(dir_71779) * num(u_71780)))), z_71777, ({ Obj* t160367 = object(4); copyInto(t160367, ({ const Value t160368 = K_71775; ({ const Value t160369[] = {seed2_71778}; invoke(t160368, NM(353), SITE(107524), t160369, uint32_t(1)); }); })); t160367->put(NM(114), dir_71779); t160367->put(NM(111), Value((num(add(Value((num(get(K_71775, NM(123), SITE(107525))) * 1.15)), seed2_71778)) * 4.6))); copyInto(t160367, o_71781); Value{t160367}; })}; invoke(t160365, NM(125), SITE(107526), t160366, uint32_t(3)); }); });
}
// Y 81959
Value w11782(const Call& c) { (void)c;   const Value y_71975 = c.fn->held_()[0];   
return y_71975;
}
// raceboats 82032
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value K_72029 = c[0]; Value i_72030 = c[1]; Value T4_72031 = c[2]; 
const Value t160928 = K_72029; needObject(t160928); Value c2_72032 = get(t160928, NM(128), SITE(107802)); Value css12_72033 = get(t160928, NM(233), SITE(107803)); Value L3_72034 = get(t160928, NM(171), SITE(107804)); Value time_72035 = get(t160928, NM(123), SITE(107805)); Value t0_72036 = add(time_72035, Value((num(({ const Value t160929 = T4_72031; ({ const Value t160930[] = {Value(1.0)}; invoke(t160929, NM(126), SITE(107806), t160930, uint32_t(1)); }); })) * 120.0)));
{ double j_72037 = 0.0;
for (; (j_72037 < 3.0); (j_72037 = (j_72037 + 1.0))) {
{
const Value t160935 = listOf(({ const Value t160932[] = {Value(({ double t160934 = (num(t0_72036) - j_72037); (t160934 - (0.4 * std::sin(({ double t160933 = (num(time_72035) * 0.21); (t160933 + (j_72037 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2036, undefined, t160932, uint32_t(4)); })); Value u_72038 = element(t160935, 0.0); Value off3_72039 = element(t160935, 1.0); Value h4_72040 = element(t160935, 2.0); Value z_72041 = add(Value(({ Value t160936 = get(i_72030, NM(108), SITE(107807)); (num(t160936) * (1.0 - (0.1 * j_72037))); })), off3_72039); double m3_72042 = ({ Value t160937 = get(K_72029, NM(181), SITE(107808)); (num(t160937) / num(add(z_72041, get(K_72029, NM(285), SITE(107809))))); }); Value X_72043 = add(get(i_72030, NM(77), SITE(107810)), u_72038); Value x_72044 = ({ const Value t160938 = K_72029; ({ const Value t160939[] = {X_72043, z_72041}; invoke(t160938, NM(296), SITE(107811), t160939, uint32_t(2)); }); }); double hop2_72045 = (0.5 * std::fabs(std::sin(({ double t160940 = (num(time_72035) * 2.1); (t160940 + (j_72037 * 1.7)); })))); Value P14_72046 = ({ const Value t160941[] = {K_72029, x_72044, Value((num(({ const Value t160942 = K_72029; ({ const Value t160943[] = {Value(0.0), z_72041}; invoke(t160942, NM(297), SITE(107812), t160943, uint32_t(2)); }); })) - (hop2_72045 * m3_72042))), Value((m3_72042 * 1.5)), get(T4_72031, NM(48), SITE(107813)), ({ const Value t160944[] = {h4_72040, Value(0.26)}; call(G.broad_2038, undefined, t160944, uint32_t(2)); })}; call(G.pen5_2241, undefined, t160941, uint32_t(6)); });
if ((less(x_72044, Value((num(get(get(K_72029, NM(82), SITE(107814)), NM(7), SITE(107815))) - 160.0)), 0) || less(x_72044, add(get(K_72029, NM(300), SITE(107816)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t160945 = 0.8; set(c2_72032, NM(162), Value(t160945), SITE(107817)); t160945; });
Value g_72047 = ({ const Value t160946 = c2_72032; ({ const Value t160947[] = {({ const Value t160948 = P14_72046; ({ const Value t160949[] = {Value((-5.0))}; invoke(t160948, NM(83), SITE(107818), t160949, uint32_t(1)); }); }), Value(0.0), ({ const Value t160950 = P14_72046; ({ const Value t160951[] = {Value((-70.0))}; invoke(t160950, NM(83), SITE(107819), t160951, uint32_t(1)); }); }), Value(0.0)}; invoke(t160946, NM(265), SITE(107820), t160947, uint32_t(4)); }); });
(void)({ const Value t160952 = g_72047; ({ const Value t160953[] = {Value(0.0), ({ const Value t160954[] = {({ const Value t160955 = K_72029; ({ const Value t160956[] = {get(L3_72034, NM(48), SITE(107821)), G.WHITE15_2468, Value((0.85 * num(get(L3_72034, NM(263), SITE(107822)))))}; invoke(t160955, NM(234), SITE(107823), t160956, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_72034, NM(263), SITE(107824))))))}; call(css12_72033, undefined, t160954, uint32_t(2)); })}; invoke(t160952, NM(43), SITE(107825), t160953, uint32_t(2)); }); });
(void)({ const Value t160957 = g_72047; ({ const Value t160958[] = {Value(1.0), ({ const Value t160959[] = {get(L3_72034, NM(48), SITE(107826)), Value(0.0)}; call(css12_72033, undefined, t160959, uint32_t(2)); })}; invoke(t160957, NM(43), SITE(107827), t160958, uint32_t(2)); }); });
(void)({ const Value t160960 = g_72047; set(c2_72032, NM(25), t160960, SITE(107828)); t160960; });
(void)({ const Value t160961 = c2_72032; invoke(t160961, NM(159), SITE(107829), nullptr, uint32_t(0)); });
(void)({ const Value t160962 = c2_72032; ({ const Value t160963[] = {({ const Value t160964 = P14_72046; ({ const Value t160965[] = {Value((-3.0))}; invoke(t160964, NM(83), SITE(107830), t160965, uint32_t(1)); }); }), ({ const Value t160966 = P14_72046; ({ const Value t160967[] = {Value((-0.4))}; invoke(t160966, NM(241), SITE(107831), t160967, uint32_t(1)); }); })}; invoke(t160962, NM(166), SITE(107832), t160963, uint32_t(2)); }); });
(void)({ const Value t160968 = c2_72032; ({ const Value t160969[] = {({ const Value t160970 = P14_72046; ({ const Value t160971[] = {Value((-12.0))}; invoke(t160970, NM(83), SITE(107833), t160971, uint32_t(1)); }); }), ({ const Value t160972 = P14_72046; ({ const Value t160973[] = {Value(4.4)}; invoke(t160972, NM(241), SITE(107834), t160973, uint32_t(1)); }); }), ({ const Value t160974 = P14_72046; ({ const Value t160975[] = {Value((-26.0))}; invoke(t160974, NM(83), SITE(107835), t160975, uint32_t(1)); }); }), ({ const Value t160976 = P14_72046; ({ const Value t160977[] = {Value(1.6)}; invoke(t160976, NM(241), SITE(107836), t160977, uint32_t(1)); }); })}; invoke(t160968, NM(212), SITE(107837), t160969, uint32_t(4)); }); });
(void)({ const Value t160978 = c2_72032; ({ const Value t160979[] = {({ const Value t160980 = P14_72046; ({ const Value t160981[] = {Value((-70.0))}; invoke(t160980, NM(83), SITE(107838), t160981, uint32_t(1)); }); }), ({ const Value t160982 = P14_72046; ({ const Value t160983[] = {Value(0.2)}; invoke(t160982, NM(241), SITE(107839), t160983, uint32_t(1)); }); })}; invoke(t160978, NM(165), SITE(107840), t160979, uint32_t(2)); }); });
(void)({ const Value t160984 = c2_72032; ({ const Value t160985[] = {({ const Value t160986 = P14_72046; ({ const Value t160987[] = {Value((-70.0))}; invoke(t160986, NM(83), SITE(107841), t160987, uint32_t(1)); }); }), ({ const Value t160988 = P14_72046; ({ const Value t160989[] = {Value((-0.5))}; invoke(t160988, NM(241), SITE(107842), t160989, uint32_t(1)); }); })}; invoke(t160984, NM(165), SITE(107843), t160985, uint32_t(2)); }); });
(void)({ const Value t160990 = c2_72032; invoke(t160990, NM(164), SITE(107844), nullptr, uint32_t(0)); });
(void)({ const Value t160991 = c2_72032; invoke(t160991, NM(161), SITE(107845), nullptr, uint32_t(0)); });
(void)({ const Value t160992 = P14_72046; ({ const Value t160993[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t160994 = T4_72031; ({ const Value t160995[] = {({ Value t160996 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t160996, j_72037); })}; invoke(t160994, NM(240), SITE(107846), t160995, uint32_t(1)); }); })}; invoke(t160992, NM(481), SITE(107847), t160993, uint32_t(2)); }); });
(void)({ const Value t160997 = P14_72046; ({ const Value t160998[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t160999 = T4_72031; ({ const Value t161000[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t160999, NM(240), SITE(107848), t161000, uint32_t(1)); }); })}; invoke(t160997, NM(245), SITE(107849), t160998, uint32_t(2)); }); });
(void)({ const Value t161001 = P14_72046; ({ const Value t161002[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t161003[] = {G.WHITE15_2468, Value(0.7)}; call(css12_72033, undefined, t161003, uint32_t(2)); }), Value(1.0)}; invoke(t161001, NM(246), SITE(107850), t161002, uint32_t(3)); }); });
if (less(get(L3_72034, NM(203), SITE(107851)), Value(0.1), 1)) {
(void)({ const Value t161004[] = {K_72029, P14_72046, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2468}; call(G.lampRow_2292, undefined, t161004, uint32_t(4)); });
}
}
} }
(void)({ const double t161005 = 1.0; set(c2_72032, NM(45), Value(t161005), SITE(107852)); t161005; });
return undefined;
}
// villa 82200
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value K_72178 = c[0]; Value i_72179 = c[1]; Value T4_72180 = c[2]; 
Value P14_72181 = ({ const Value t161333[] = {K_72178, i_72179, T4_72180}; call(G.begin_2479, undefined, t161333, uint32_t(3)); }); Value mat5_72182 = ({ const Value t161334[] = {K_72178}; call(G.near6_2238, undefined, t161334, uint32_t(1)); }); Value q2_72183 = ({ const Value t161335[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_72182, undefined, t161335, uint32_t(1)); }); Value tile_72184 = ({ const Value t161336[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_72182, undefined, t161336, uint32_t(1)); }); Value dark5_72185 = ({ const Value t161337 = K_72178; ({ const Value t161338[] = {({ const Value t161339 = K_72178; ({ const Value t161340[] = {({ const Value t161341 = get(K_72178, NM(171), SITE(108058)); ({ const Value t161342[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t161341, NM(267), SITE(108059), t161342, uint32_t(1)); }); }), G.WARM15_2469, Value((0.8 * num(({ const Value t161343 = get(K_72178, NM(171), SITE(108060)); ({ const Value t161344[] = {Value(0.4), Value(0.5)}; invoke(t161343, NM(269), SITE(108061), t161344, uint32_t(2)); }); }))))}; invoke(t161339, NM(234), SITE(108062), t161340, uint32_t(3)); }); })}; invoke(t161337, NM(233), SITE(108063), t161338, uint32_t(1)); }); });
(void)({ const Value t161345 = P14_72181; ({ const Value t161346[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_72183}; invoke(t161345, NM(82), SITE(108064), t161346, uint32_t(5)); }); });
(void)({ const Value t161347 = P14_72181; ({ const Value t161348[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_72184}; invoke(t161347, NM(245), SITE(108065), t161348, uint32_t(2)); }); });
(void)({ const Value t161349 = P14_72181; ({ const Value t161350[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_72183}; invoke(t161349, NM(82), SITE(108066), t161350, uint32_t(5)); }); });
(void)({ const Value t161351 = P14_72181; ({ const Value t161352[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_72184}; invoke(t161351, NM(245), SITE(108067), t161352, uint32_t(2)); }); });
{ double e_72186 = 0.0;
for (; (e_72186 < 5.0); (e_72186 = (e_72186 + 1.0))) {
{
double x_72187 = ((-11.6) + (e_72186 * 3.4));
(void)({ const Value t161354 = P14_72181; ({ const Value t161355[] = {listed({listed({Value(x_72187), Value(0.0)}), listed({Value(x_72187), Value(2.6)}), listed({Value(x_72187), Value(4.0), Value((x_72187 + 1.2)), Value(4.0)}), listed({Value((x_72187 + 2.4)), Value(4.0), Value((x_72187 + 2.4)), Value(2.6)}), listed({Value((x_72187 + 2.4)), Value(0.0)})}), dark5_72185}; invoke(t161354, NM(481), SITE(108068), t161355, uint32_t(2)); }); });
(void)({ const Value t161356 = P14_72181; ({ const Value t161357[] = {Value((x_72187 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t161358[] = {K_72178, ({ const Value t161359[] = {get(i_72179, NM(106), SITE(108069)), Value(e_72186)}; call(G.hash_226, undefined, t161359, uint32_t(2)); })}; call(G.pane3_2240, undefined, t161358, uint32_t(2)); })}; invoke(t161356, NM(82), SITE(108070), t161357, uint32_t(5)); }); });
}
} }
(void)({ const Value t161360 = P14_72181; ({ const Value t161361[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t161362[] = {K_72178, Value(0.3)}; call(G.pane3_2240, undefined, t161362, uint32_t(2)); })}; invoke(t161360, NM(481), SITE(108071), t161361, uint32_t(2)); }); });
(void)({ const Value t161363 = P14_72181; ({ const Value t161364[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t161365[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_72182, undefined, t161365, uint32_t(1)); })}; invoke(t161363, NM(82), SITE(108072), t161364, uint32_t(5)); }); });
for (Walk t161366(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t161366.next();) { const Value t161367 = listOf(t161366.now()); Value x_72188 = element(t161367, 0.0); Value h4_72189 = element(t161367, 1.0);
(void)({ double t161369 = double(i32(num(add(get(i_72179, NM(106), SITE(108073)), x_72188))) | i32(0.0)); f2912(K_72178, P14_72181, x_72188, h4_72189, Value(t161369), ({ const Value t161368[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_72182, undefined, t161368, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t161370[] = {K_72178, P14_72181, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161370, uint32_t(4)); });
return undefined;
}
// r 82499
Value f11827(double e_72367, Value i_72354, Box* j_72360) { Globals& G = *now_; 
return ({ const Value t162183[] = {get(i_72354, NM(106), SITE(108564)), j_72360->v, Value(e_72367)}; call(G.hash_226, undefined, t162183, uint32_t(3)); });
}
// function 82700
Value w11842(const Call& c) { (void)c;     Value __72509 = c[0]; Value e_72510 = c[1]; 
return listed({Value(((-9.6) + (num(e_72510) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_72510)) & i32(1.0)))))});
}
// panther 83192
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value K_72884 = c[0]; Value q2_72885 = c[1]; Value T4_72886 = c[2]; 
const Value t163672 = listOf(({ const Value t163668[] = {({ Value t163671 = get(K_72884, NM(123), SITE(109506)); add(t163671, Value((60.0 * num(({ const Value t163669 = T4_72886; ({ const Value t163670[] = {Value(1.0)}; invoke(t163669, NM(126), SITE(109507), t163670, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2512, undefined, t163668, uint32_t(3)); })); Value at14_72887 = element(t163672, 0.0); Value dir_72888 = element(t163672, 1.0);
(void)({ const Value t163673 = K_72884; ({ const Value t163674[] = {TX(8318), add(get(q2_72885, NM(77), SITE(109508)), at14_72887), get(q2_72885, NM(108), SITE(109509)), made(SHAPE(1821), {dir_72888, Value((num(get(K_72884, NM(123), SITE(109510))) * 5.0)), TX(8319), Value(0.2)})}; invoke(t163673, NM(946), SITE(109511), t163674, uint32_t(4)); }); });
return undefined;
}
// function 83304
Value w11910(const Call& c) { (void)c;   const double k_72987 = num(c.fn->held_()[0]);  Value p_72991 = c[0]; 
return ({ const Value t163990 = p_72991; ({ const Value t163991[] = {Value(function(w11911, "", 1, {Value(k_72987)}, 2))}; invoke(t163990, NM(16), SITE(109729), t163991, uint32_t(1)); }); });
}
// barnrow 84845
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value K_73533 = c[0]; Value i_73534 = c[1]; Value T4_73535 = c[2]; 
Value P14_73536 = ({ const Value t165557[] = {K_73533, T4_73535}; call(G.P04_2543, undefined, t165557, uint32_t(2)); }); const Value t165558 = T4_73535; needObject(t165558); Value mat5_73537 = get(t165558, NM(240), SITE(110580)); Value r_73538 = get(t165558, NM(126), SITE(110581)); double k_73539 = Jmod(num(get(i_73534, NM(106), SITE(110582))), 3.0); Value wall4_73540 = ({ const Value t165559[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_73539)}; call(mat5_73537, undefined, t165559, uint32_t(1)); }); Value roof4_73541 = ({ const Value t165560[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_73539)}; call(mat5_73537, undefined, t165560, uint32_t(1)); }); Value trim_73542 = ({ const Value t165561[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_73539)}; call(mat5_73537, undefined, t165561, uint32_t(1)); });
(void)({ const Value t165562 = P14_73536; ({ const Value t165563[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_73540}; invoke(t165562, NM(82), SITE(110583), t165563, uint32_t(5)); }); });
(void)({ const Value t165564 = P14_73536; ({ const Value t165565[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_73541}; invoke(t165564, NM(245), SITE(110584), t165565, uint32_t(2)); }); });
for (Walk t165566(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t165566.next();) { Value x_73544 = t165566.now();
{
(void)({ const Value t165567 = P14_73536; ({ const Value t165568[] = {Value((num(x_73544) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_73540}; invoke(t165567, NM(82), SITE(110585), t165568, uint32_t(5)); }); });
(void)({ const Value t165569 = P14_73536; ({ const Value t165570[] = {listed({listed({listed({Value((num(x_73544) - 1.1)), Value(8.0)}), listed({add(x_73544, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_73544) - 1.1)), Value(8.6)}), listed({add(x_73544, Value(1.1)), Value(8.6)})})}), trim_73542, Value(1.0)}; invoke(t165569, NM(246), SITE(110586), t165570, uint32_t(3)); }); });
(void)({ const Value t165571 = P14_73536; ({ const Value t165572[] = {listed({listed({Value((num(x_73544) - 2.1)), Value(9.4)}), listed({x_73544, Value(11.3)}), listed({add(x_73544, Value(2.1)), Value(9.4)})}), roof4_73541}; invoke(t165571, NM(245), SITE(110587), t165572, uint32_t(2)); }); });
}
}
(void)({ const Value t165573 = P14_73536; ({ const Value t165574[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t165575[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_73537, undefined, t165575, uint32_t(1)); }), Value(1.2)}; invoke(t165573, NM(246), SITE(110588), t165574, uint32_t(3)); }); });
(void)({ const Value t165576 = P14_73536; ({ const Value t165577[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t165578 = K_73533; ({ const Value t165579[] = {({ const Value t165580 = K_73533; ({ const Value t165581[] = {({ const Value t165582 = get(K_73533, NM(171), SITE(110589)); ({ const Value t165583[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t165582, NM(267), SITE(110590), t165583, uint32_t(1)); }); }), G.WARM16_2536, Value((0.5 * num(get(get(K_73533, NM(171), SITE(110591)), NM(203), SITE(110592)))))}; invoke(t165580, NM(234), SITE(110593), t165581, uint32_t(3)); }); })}; invoke(t165578, NM(233), SITE(110594), t165579, uint32_t(1)); }); })}; invoke(t165576, NM(82), SITE(110595), t165577, uint32_t(5)); }); });
{ double e_73545 = 0.0;
for (; (e_73545 < 14.0); (e_73545 = (e_73545 + 1.0))) {
{
double x_73546 = ({ double t165585 = ((-30.6) + (e_73545 * 4.5)); (t165585 + ((e_73545 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_73546 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t165586 = P14_73536; ({ const Value t165587[] = {Value((x_73546 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_73542}; invoke(t165586, NM(82), SITE(110596), t165587, uint32_t(5)); }); });
(void)({ const Value t165588 = P14_73536; ({ const Value t165589[] = {Value((x_73546 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t165590[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_73537, undefined, t165590, uint32_t(1)); })}; invoke(t165588, NM(82), SITE(110597), t165589, uint32_t(5)); }); });
if (((less(({ const Value t165591[] = {Value(e_73545)}; call(r_73538, undefined, t165591, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_73533, NM(121), SITE(110598)), NM(122), SITE(110599)), Value(6.0), 1)) && less(get(get(K_73533, NM(121), SITE(110600)), NM(122), SITE(110601)), Value(20.0), 0))) {
{
Value n3_73547 = ({ const Value t165592[] = {({ Value t165594 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t165594, double(i32((num(({ const Value t165593[] = {Value((e_73545 + 20.0))}; call(r_73538, undefined, t165593, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_73537, undefined, t165592, uint32_t(1)); }); double d_73548 = (less(({ const Value t165595[] = {Value((e_73545 + 40.0))}; call(r_73538, undefined, t165595, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t165596 = P14_73536; ({ const Value t165597[] = {listed({listed({Value((x_73546 - (0.3 * d_73548))), Value(1.3)}), listed({Value((x_73546 - (0.1 * d_73548))), Value(2.3)}), listed({Value((x_73546 + (0.2 * d_73548))), Value(2.5)}), listed({Value((x_73546 + (0.8 * d_73548))), Value(1.9)}), listed({Value((x_73546 + (0.7 * d_73548))), Value(1.7)}), listed({Value((x_73546 + (0.3 * d_73548))), Value(1.8)}), listed({Value((x_73546 + (0.4 * d_73548))), Value(1.3)})}), n3_73547}; invoke(t165596, NM(245), SITE(110602), t165597, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t165598 = P14_73536; ({ const Value t165599[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_73542, Value(false)}; invoke(t165598, NM(82), SITE(110603), t165599, uint32_t(6)); }); });
(void)({ const Value t165600[] = {K_73533, P14_73536, ({ const Value t165601 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t165602[] = {Value(function(w12001, "", 1, {}, 2))}; invoke(t165601, NM(16), SITE(110604), t165602, uint32_t(1)); }); }), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165600, uint32_t(6)); });
(void)({ Value t165604 = get(i_73534, NM(106), SITE(110605)); f2912(K_73533, P14_73536, Value((-42.0)), Value(13.0), t165604, ({ const Value t165603[] = {G.OAK_2540}; call(mat5_73537, undefined, t165603, uint32_t(1)); }), TX(2050)); });
(void)({ Value t165606 = add(get(i_73534, NM(106), SITE(110606)), Value(3.0)); f2912(K_73533, P14_73536, Value(43.0), Value(15.0), t165606, ({ const Value t165605[] = {G.OAK_2540}; call(mat5_73537, undefined, t165605, uint32_t(1)); }), TX(2050)); });
Value t2_73543 = ({ const Value t165607[] = {K_73533, ({ const Value t165608 = P14_73536; ({ const Value t165609[] = {Value(0.0)}; invoke(t165608, NM(83), SITE(110607), t165609, uint32_t(1)); }); }), ({ const Value t165610 = P14_73536; ({ const Value t165611[] = {Value((-0.1))}; invoke(t165610, NM(241), SITE(110608), t165611, uint32_t(1)); }); }), get(P14_73536, NM(235), SITE(110609)), get(P14_73536, NM(239), SITE(110610))}; call(G.pen5_2241, undefined, t165607, uint32_t(5)); });
{ double e_73550 = 0.0;
for (; (e_73550 < 4.0); (e_73550 = (e_73550 + 1.0))) {
(void)({ const Value t165613 = t2_73543; ({ const Value t165614[] = {Value((33.8 + (e_73550 * 1.4))), Value((double(i32(e_73550) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t165615[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73537, undefined, t165615, uint32_t(1)); })}; invoke(t165613, NM(82), SITE(110611), t165614, uint32_t(5)); }); });
} }
(void)({ const Value t165616 = K_73533; ({ const Value t165617[] = {add(get(i_73534, NM(77), SITE(110612)), Value(5.0)), Value((num(get(i_73534, NM(108), SITE(110613))) - 1.0)), ({ Obj* t165618 = object(3); copyInto(t165618, ({ const Value t165619 = K_73533; ({ const Value t165620[] = {get(i_73534, NM(106), SITE(110614))}; invoke(t165619, NM(353), SITE(110615), t165620, uint32_t(1)); }); })); t165618->put(NM(113), TX(625)); t165618->put(NM(114), Value(1.0)); Value{t165618}; })}; invoke(t165616, NM(125), SITE(110616), t165617, uint32_t(3)); }); });
(void)({ const Value t165621 = K_73533; ({ const Value t165622[] = {TX(977), add(get(i_73534, NM(77), SITE(110617)), Value(9.0)), Value((num(get(i_73534, NM(108), SITE(110618))) - 1.6)), made(SHAPE(1621), {Value((-1.0)), Value(0.0), ({ Value t165623 = listed({TX(7422), TX(7423), TX(8257)}); element(t165623, Jmod(num(get(i_73534, NM(106), SITE(110619))), 3.0)); }), TX(570), get(K_73533, NM(123), SITE(110620))})}; invoke(t165621, NM(946), SITE(110621), t165622, uint32_t(4)); }); });
return undefined;
}
// dockers 85846
Value w12107(const Call& c) { Globals& G = *now_; (void)c;     Value K_74277 = c[0]; Value q2_74278 = c[1]; Value T4_74279 = c[2]; 
Value P14_74280 = ({ const Value t167918[] = {K_74277, T4_74279}; call(G.S0_2585, undefined, t167918, uint32_t(2)); }); Value f3_74281 = get(T4_74279, NM(161), SITE(111867)); double u_74282 = (2.4 * std::sin((num(get(K_74277, NM(123), SITE(111868))) * 0.3)));
(void)({ const Value t167919 = P14_74280; ({ const Value t167920[] = {Value((u_74282 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t167921[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_74281, undefined, t167921, uint32_t(1)); })}; invoke(t167919, NM(82), SITE(111869), t167920, uint32_t(5)); }); });
(void)({ const Value t167922 = P14_74280; ({ const Value t167923[] = {listed({listed({listed({Value((u_74282 - 1.0)), Value(1.2)}), listed({Value((u_74282 - 0.9)), Value(2.2)}), listed({Value((u_74282 + 0.3)), Value(2.2)}), listed({Value((u_74282 + 0.5)), Value(1.2)})})}), ({ const Value t167924[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_74281, undefined, t167924, uint32_t(1)); }), Value(1.4)}; invoke(t167922, NM(246), SITE(111870), t167923, uint32_t(3)); }); });
(void)({ const Value t167925[] = {K_74277, P14_74280, Value((u_74282 - 0.3)), Value(0.95), ({ const Value t167926[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_74281, undefined, t167926, uint32_t(1)); }), ({ const Value t167927[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74281, undefined, t167927, uint32_t(1)); })}; call(G.body_2553, undefined, t167925, uint32_t(6)); });
(void)({ const Value t167928 = P14_74280; ({ const Value t167929[] = {listed({listed({listed({Value((u_74282 + 1.0)), Value(0.1)}), listed({Value((u_74282 + 1.0)), Value(2.4)})})}), ({ const Value t167930[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_74281, undefined, t167930, uint32_t(1)); }), Value(1.7)}; invoke(t167928, NM(246), SITE(111871), t167929, uint32_t(3)); }); });
(void)({ const Value t167931 = P14_74280; ({ const Value t167932[] = {Value((u_74282 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t167933[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_74281, undefined, t167933, uint32_t(1)); })}; invoke(t167931, NM(82), SITE(111872), t167932, uint32_t(5)); }); });
(void)({ const Value t167934 = P14_74280; ({ const Value t167935[] = {({ const Value t167936[] = {Value(double(i32(num(get(q2_74278, NM(110), SITE(111873)))) & i32(255.0))), Value((u_74282 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t167936, uint32_t(7)); }), ({ const Value t167937[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_74281, undefined, t167937, uint32_t(1)); })}; invoke(t167934, NM(245), SITE(111874), t167935, uint32_t(2)); }); });
for (Walk t167938(listed({Value((-0.7)), Value(0.5)})); t167938.next();) { Value a2_74283 = t167938.now();
(void)({ const Value t167939 = P14_74280; ({ const Value t167940[] = {add(Value(u_74282), a2_74283), Value(0.3), Value(0.3), ({ const Value t167941[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74281, undefined, t167941, uint32_t(1)); })}; invoke(t167939, NM(231), SITE(111875), t167940, uint32_t(4)); }); });
}
{ double e_74284 = 0.0;
for (; (e_74284 < 3.0); (e_74284 = (e_74284 + 1.0))) {
(void)({ const Value t167943 = K_74277; ({ const Value t167944[] = {({ Value t167945 = add(get(q2_74278, NM(77), SITE(111876)), Value(5.0)); add(t167945, Value((e_74284 * 1.4))); }), get(q2_74278, NM(108), SITE(111877)), ({ Obj* t167946 = object(5); copyInto(t167946, ({ const Value t167947 = K_74277; ({ const Value t167948[] = {({ Value t167949 = get(q2_74278, NM(110), SITE(111878)); add(t167949, Value(e_74284)); })}; invoke(t167947, NM(353), SITE(111879), t167948, uint32_t(1)); }); })); t167946->put(NM(114), Value((truthy(double(i32(e_74284) & i32(1.0))) ? (-1.0) : 1.0))); t167946->put(NM(143), Value(1.0)); t167946->put(NM(144), ({ Value t167950 = listed({TX(8117), TX(7844), TX(8116)}); element(t167950, e_74284); })); t167946->put(NM(113), ((e_74284 == 1.0) ? TX(625) : TX(61))); Value{t167946}; })}; invoke(t167943, NM(125), SITE(111880), t167944, uint32_t(3)); }); });
} }
return undefined;
}
// function 86708
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value e_74483 = c[0]; 
return ({ const Value t168299 = ({ const Value t168298 = ({ const Value t168297[] = {e_74483}; call(G.night6_2619, undefined, t168297, uint32_t(1)); }); !truthy(t168298) ? t168298 : Value(less(get(e_74483, NM(333), SITE(112099)), Value(70.0), 1)); }); !truthy(t168299) ? t168299 : Value(less(get(e_74483, NM(333), SITE(112100)), Value(170.0), 0)); });
}
// football 88620
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75347 = c[0]; 
(void)({ const Value t170030 = E2_75347; ({ const Value t170031[] = {TX(8495), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t170030, NM(448), SITE(113055), t170031, uint32_t(5)); }); });
(void)({ Value t170035 = get(get(E2_75347, NM(988), SITE(113057)), NM(128), SITE(113058)); ({ const Value t170034 = ({ const Value t170032 = E2_75347; ({ const Value t170033[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t170032, NM(173), SITE(113056), t170033, uint32_t(1)); }); }); set(t170035, NM(158), t170034, SITE(113059)); t170034; }); });
if (less(get(E2_75347, NM(923), SITE(113060)), Value(0.25), 0)) {
return undefined;
}
double t_75348 = (num(get(E2_75347, NM(122), SITE(113061))) * 0.5); double bx2_75349 = ((6.0 * std::sin((t_75348 * 0.9))) + (1.5 * std::sin((t_75348 * 2.3)))); Value b_75350 = ({ const Value t170036[] = {get(E2_75347, NM(122), SITE(113062)), Value(1.7)}; call(G.flight2_2725, undefined, t170036, uint32_t(2)); });
{ double k_75351 = 0.0;
for (; (k_75351 < 7.0); (k_75351 = (k_75351 + 1.0))) {
{
double T4_75352 = ((t_75348 - 0.25) - (0.13 * k_75351)); Value x_75353 = ((k_75351 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_75348)))) : ({ const Value t170038[] = {Value(({ double t170039 = (((6.0 * std::sin((T4_75352 * 0.9))) + (1.5 * std::sin((T4_75352 * 2.3)))) * (0.6 + (0.1 * k_75351))); (t170039 + ((k_75351 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_222, undefined, t170038, uint32_t(3)); })); double v_75354 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_75352 * 0.9))) + (1.7 * std::cos((T4_75352 * 2.3)))); bool go4_75355 = ((std::fabs(v_75354) > 0.5) && (k_75351 < 6.0));
(void)({ const Value t170040 = E2_75347; ({ const Value t170041[] = {Value((1.0 + k_75351)), x_75353, made(SHAPE(1854), {Value(go4_75355), (go4_75355 ? Value(({ double t170042 = (num(get(E2_75347, NM(122), SITE(113063))) * 5.0); (t170042 + k_75351); })) : ({ 0.0; undefined; })), (go4_75355 ? ({ 0.0; undefined; }) : TX(60)), Value(((k_75351 == 6.0) ? (-1.0) : ((v_75354 > 0.0) ? 1.0 : (-1.0)))), ((k_75351 == 6.0) ? TX(8496) : (truthy(double(i32(k_75351) & i32(1.0))) ? TX(6543) : TX(2131))), (truthy(double(i32(k_75351) & i32(1.0))) ? TX(2130) : TX(7844)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_75351, 3.0) - 1.0) * 1.0))}; invoke(t170040, NM(909), SITE(113064), t170041, uint32_t(5)); }); });
}
} }
(void)({ const Value t170043[] = {E2_75347, Value(bx2_75349), Value((0.12 + (num(get(b_75350, NM(182), SITE(113065))) * 0.5))), G.WHITE17_2703, Value(0.12)}; call(G.ball3_2728, undefined, t170043, uint32_t(5)); });
return undefined;
}
// wall4 88912
Value f12409(double q2_75467, Value h4_75465) { 
return Value(function(w12410, "", 1, {Value(q2_75467), h4_75465}, 2));
}
// b 88917
Value w12419(const Call& c) { (void)c;   const Value d_75476 = c.fn->held_()[0];  Value z_75480 = c[0]; 
return Value((num(({ Value t170276 = get(d_75476, NM(1058), SITE(113239)); add(t170276, Value(f12417(z_75480, d_75476))); })) - 14.0));
}
// soft5 91031
Value w12480(const Call& c) { (void)c;     Value K_75636 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_75636, NM(171), SITE(113445)), NM(203), SITE(113446))))));
}
// nextAir 91361
Value w12508(const Call& c) { (void)c;     Value K_75763 = c[0]; Value q2_75764 = c[1]; 
return ({ const Value t170888 = q2_75764; Value t170887 = get(t170888, NM(494), SITE(113596)); if (t170887.none()) { t170887 = ({ const Value t170889 = Value(function(w12509, "", 0, {q2_75764, K_75763}, 2)); call(t170889, undefined, nullptr, uint32_t(0)); }); set(t170888, NM(494), t170887, SITE(113597)); } t170887; });
}
// beaconmast 92062
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value K_76023 = c[0]; Value q2_76024 = c[1]; Value T4_76025 = c[2]; 
Value P14_76026 = ({ const Value t171605[] = {K_76023, T4_76025}; call(G.small8_2901, undefined, t171605, uint32_t(2)); }); Value f3_76027 = get(T4_76025, NM(161), SITE(114045)); double on13_76028 = ((Jmod(num(({ double t171608 = (num(get(K_76023, NM(123), SITE(114046))) * 0.6); add(Value(t171608), ({ const Value t171606 = q2_76024; ({ const Value t171607[] = {Value(1.0)}; invoke(t171606, NM(126), SITE(114047), t171607, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t171609 = P14_76026; ({ const Value t171610[] = {f3355(P14_76026, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t171609, NM(246), SITE(114048), t171610, uint32_t(3)); }); });
(void)({ const Value t171611 = P14_76026; ({ const Value t171612[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t171613[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_76027, undefined, t171613, uint32_t(1)); })}; invoke(t171611, NM(82), SITE(114049), t171612, uint32_t(5)); }); });
(void)({ Value t171617 = get(K_76023, NM(128), SITE(114051)); ({ const Value t171616 = ({ const Value t171614 = K_76023; ({ const Value t171615[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_76028)))}; invoke(t171614, NM(233), SITE(114050), t171615, uint32_t(2)); }); }); set(t171617, NM(25), t171616, SITE(114052)); t171616; }); });
(void)({ const Value t171618 = get(K_76023, NM(128), SITE(114053)); ({ const Value t171619[] = {({ const Value t171620 = P14_76026; ({ const Value t171621[] = {Value((-0.26))}; invoke(t171620, NM(83), SITE(114054), t171621, uint32_t(1)); }); }), ({ const Value t171622 = P14_76026; ({ const Value t171623[] = {Value(6.96)}; invoke(t171622, NM(241), SITE(114055), t171623, uint32_t(1)); }); }), Value((0.52 * num(get(T4_76025, NM(235), SITE(114056))))), Value((0.5 * num(get(T4_76025, NM(235), SITE(114057)))))}; invoke(t171618, NM(44), SITE(114058), t171619, uint32_t(4)); }); });
if ((on13_76028 > 0.5)) {
(void)({ const Value t171624[] = {K_76023, ({ const Value t171625 = P14_76026; ({ const Value t171626[] = {Value(0.0)}; invoke(t171625, NM(83), SITE(114059), t171626, uint32_t(1)); }); }), ({ const Value t171627 = P14_76026; ({ const Value t171628[] = {Value(6.8)}; invoke(t171627, NM(241), SITE(114060), t171628, uint32_t(1)); }); }), Value((5.0 * num(get(T4_76025, NM(235), SITE(114061))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_76023, NM(171), SITE(114062)), NM(203), SITE(114063))))))}; call(G.glow2_2242, undefined, t171624, uint32_t(6)); });
}
(void)({ const Value t171629 = P14_76026; ({ const Value t171630[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t171631[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_76027, undefined, t171631, uint32_t(1)); })}; invoke(t171629, NM(82), SITE(114064), t171630, uint32_t(5)); }); });
return undefined;
}
// function 93135
Value w12625(const Call& c) { (void)c;     const Value t172690 = listOf(c[0]); Value x_76401 = element(t172690, 0.0); Value y_76402 = element(t172690, 1.0); 
return listed({listed({listed({Value((num(x_76401) - 4.0)), Value(0.0)}), listed({x_76401, y_76402})}), listed({listed({add(x_76401, Value(4.0)), Value(0.0)}), listed({x_76401, y_76402})})});
}
// drillhole 93317
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_76536 = c[0]; Value i_76537 = c[1]; Value T4_76538 = c[2]; 
Value P14_76539 = ({ const Value t173025[] = {K_76536, i_76537, T4_76538}; call(G.begin2_2900, undefined, t173025, uint32_t(3)); }); Value mat5_76540 = ({ const Value t173026[] = {K_76536, T4_76538}; call(G.matOf_2917, undefined, t173026, uint32_t(2)); }); const Value t173027 = K_76536; needObject(t173027); Value c2_76541 = get(t173027, NM(128), SITE(114842)); Value L3_76542 = get(t173027, NM(171), SITE(114843)); Value time_76543 = get(t173027, NM(123), SITE(114844));
(void)({ const Value t173028 = P14_76539; ({ const Value t173029[] = {f3355(P14_76539, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t173028, NM(246), SITE(114845), t173029, uint32_t(3)); }); });
(void)({ const Value t173030 = P14_76539; ({ const Value t173031[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t173032[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76540, undefined, t173032, uint32_t(1)); })}; invoke(t173030, NM(82), SITE(114846), t173031, uint32_t(5)); }); });
(void)({ const Value t173037 = ({ const Value t173033 = K_76536; ({ const Value t173034[] = {({ const Value t173035 = K_76536; ({ const Value t173036[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_76542, NM(203), SITE(114847)))))}; invoke(t173035, NM(234), SITE(114848), t173036, uint32_t(3)); }); })}; invoke(t173033, NM(233), SITE(114849), t173034, uint32_t(1)); }); }); set(c2_76541, NM(25), t173037, SITE(114850)); t173037; });
(void)({ const Value t173038 = c2_76541; invoke(t173038, NM(159), SITE(114851), nullptr, uint32_t(0)); });
(void)({ const Value t173039 = c2_76541; ({ const Value t173040[] = {({ const Value t173041 = P14_76539; ({ const Value t173042[] = {Value(0.0)}; invoke(t173041, NM(83), SITE(114852), t173042, uint32_t(1)); }); }), ({ const Value t173043 = P14_76539; ({ const Value t173044[] = {Value((-0.1))}; invoke(t173043, NM(241), SITE(114853), t173044, uint32_t(1)); }); }), Value((5.0 * num(get(P14_76539, NM(235), SITE(114854))))), Value((0.9 * num(get(P14_76539, NM(235), SITE(114855))))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173039, NM(160), SITE(114856), t173040, uint32_t(7)); }); });
(void)({ const Value t173045 = c2_76541; invoke(t173045, NM(161), SITE(114857), nullptr, uint32_t(0)); });
(void)({ const Value t173046 = c2_76541; invoke(t173046, NM(163), SITE(114858), nullptr, uint32_t(0)); });
const Value t173048 = listOf(({ const Value t173047[] = {add(time_76543, Value(Jmod(num(get(i_76537, NM(106), SITE(114859))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2903, undefined, t173047, uint32_t(3)); })); Value y_76544 = element(t173048, 0.0); Value b_76545 = add(Value(9.0), y_76544);
(void)({ const Value t173049 = P14_76539; ({ const Value t173050[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_76545, Value(2.0))})})}), null, Value(1.0)}; invoke(t173049, NM(246), SITE(114860), t173050, uint32_t(3)); }); });
(void)({ const Value t173051 = P14_76539; ({ const Value t173052[] = {listed({listed({Value((-1.4)), Value((num(b_76545) - 2.6))}), listed({Value((-1.6)), add(b_76545, Value(1.0))}), listed({Value((-1.4)), add(b_76545, Value(2.2)), Value(0.0), add(b_76545, Value(2.2))}), listed({Value(1.4), add(b_76545, Value(2.2)), Value(1.6), add(b_76545, Value(1.0))}), listed({Value(1.4), Value((num(b_76545) - 2.6))})}), ({ const Value t173053[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_76540, undefined, t173053, uint32_t(1)); })}; invoke(t173051, NM(481), SITE(114861), t173052, uint32_t(2)); }); });
(void)({ const Value t173054 = P14_76539; ({ const Value t173055[] = {Value(0.0), add(b_76545, Value(0.4)), Value(0.7), ({ const Value t173056[] = {K_76536, Value(0.3), G.CYAN2_2892}; call(G.pane3_2240, undefined, t173056, uint32_t(3)); }), Value(true)}; invoke(t173054, NM(231), SITE(114862), t173055, uint32_t(5)); }); });
(void)({ const Value t173057 = P14_76539; ({ const Value t173058[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t173059[] = {element(G.HULL4_2897, 1.0)}; call(mat5_76540, undefined, t173059, uint32_t(1)); })}; invoke(t173057, NM(82), SITE(114863), t173058, uint32_t(5)); }); });
(void)({ const Value t173060 = P14_76539; ({ const Value t173061[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t173062[] = {K_76536, Value(0.5)}; call(G.pane3_2240, undefined, t173062, uint32_t(2)); })}; invoke(t173060, NM(82), SITE(114864), t173061, uint32_t(5)); }); });
(void)({ const Value t173063 = P14_76539; ({ const Value t173064[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t173065[] = {K_76536, Value(0.6)}; call(G.pane3_2240, undefined, t173065, uint32_t(2)); })}; invoke(t173063, NM(82), SITE(114865), t173064, uint32_t(5)); }); });
(void)({ Value t173068 = ({ const Value t173066[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_76540, undefined, t173066, uint32_t(1)); }); f3353(K_76536, P14_76539, 28.0, Value(5.0), Value(2.4), Value(0.8), t173068, ({ const Value t173067[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_76540, undefined, t173067, uint32_t(1)); })); });
(void)({ const Value t173069[] = {K_76536, Value((num(get(i_76537, NM(77), SITE(114866))) - 9.0)), Value((num(get(i_76537, NM(108), SITE(114867))) - 2.0)), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.who_2910, undefined, t173069, uint32_t(4)); });
return undefined;
}
// function 93917
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value o_76757 = c[0]; Value w_76758 = c[1]; Value s2_76759 = c[2]; 
for (Walk t173556(G.NONE_2943); t173556.next();) { Value k_76760 = t173556.now();
if (equal(Value(kindOf(element(o_76757, k_76760))), TX(1754))) {
(void)({ const double t173557 = 0.0; put(o_76757, k_76760, Value(t173557)); t173557; });
}
}
(void)({ const bool t173558 = false; set(o_76757, NM(243), Value(t173558), SITE(115178)); t173558; });
(void)({ const double t173559 = 4000000.0; set(o_76757, NM(184), Value(t173559), SITE(115179)); t173559; });
(void)({ const Value t173561 = ({ const Value t173560[] = {w_76758, s2_76759}; call(G.roofOver_2668, undefined, t173560, uint32_t(2)); }); set(o_76757, NM(249), t173561, SITE(115180)); t173561; });
(void)({ const bool t173562 = !!truthy(get(o_76757, NM(249), SITE(115181))); set(o_76757, NM(490), Value(t173562), SITE(115182)); t173562; });
return undefined;
}
// flank2 94839
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K_77251 = c[0]; Value P14_77252 = c[1]; Value o_77253 = restArgs(c, 2); 
return ({ const Value t174423[] = {K_77251, P14_77252, Value(function(w12780, "", 2, {o_77253}, 2))}; call(G.under3_1683, undefined, t174423, uint32_t(3)); });
}
// farmhouse 97088
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value K_77679 = c[0]; Value i_77680 = c[1]; Value T4_77681 = c[2]; 
(void)({ Value t175136 = ({ const Value t175135[] = {K_77679, T4_77681}; call(G.at6_3072, undefined, t175135, uint32_t(2)); }); f3615(K_77679, t175136, 0.0, get(i_77680, NM(106), SITE(115913)), undefined); });
if (less(({ const Value t175137 = T4_77681; ({ const Value t175138[] = {Value(1.0)}; invoke(t175137, NM(126), SITE(115914), t175138, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t175139[] = {K_77679, Value((num(get(i_77680, NM(77), SITE(115915))) - 9.0)), Value((num(get(i_77680, NM(108), SITE(115916))) - 3.0)), (less(({ const Value t175140 = T4_77681; ({ const Value t175141[] = {Value(2.0)}; invoke(t175140, NM(126), SITE(115917), t175141, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2346) : TX(2252)), Value(1.0), get(i_77680, NM(106), SITE(115918))}; call(G.park3_3075, undefined, t175139, uint32_t(6)); });
}
return undefined;
}
// function 97343
Value w12881(const Call& c) { (void)c;   const double a2_77877 = num(c.fn->held_()[0]);  Value __77878 = c[0]; Value k_77879 = c[1]; 
return listed({listed({Value(a2_77877), Value((0.4 + (num(k_77879) * 0.42)))}), listed({Value((a2_77877 + 2.8)), Value((0.4 + (num(k_77879) * 0.42)))})});
}
// boars 99050
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value K_79046 = c[0]; Value q2_79047 = c[1]; Value T4_79048 = c[2]; 
(void)({ const Value t179169[] = {K_79046, get(q2_79047, NM(77), SITE(118127)), get(q2_79047, NM(108), SITE(118128)), get(q2_79047, NM(110), SITE(118129)), Value(30.0), Value(0.9), Value(object()), Value(function(w13052, "", 3, {K_79046, q2_79047}, 2))}; call(G.goes_3076, undefined, t179169, uint32_t(8)); });
return undefined;
}
// inside 100427
Value w13152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79459 = c[0]; Value o_79460 = c[1]; 
double u_79461 = ((num(s2_79459) - num(get(self, NM(98), SITE(118567)))) / 50.0); double i_79462 = std::floor(u_79461); double t_79463 = (u_79461 - i_79462); Value get_79464 = Value(function(w13153, "get", 1, {self}, 2)); Value a2_79465 = ({ const Value t180012[] = {Value(i_79462)}; call(get_79464, undefined, t180012, uint32_t(1)); }); Value b_79466 = ({ const Value t180013[] = {Value((i_79462 + 1.0))}; call(get_79464, undefined, t180013, uint32_t(1)); });
(void)({ const Value t180016 = ({ Value t180015 = element(a2_79465, 0.0); add(t180015, Value((({ Value t180014 = element(b_79466, 0.0); (num(t180014) - num(element(a2_79465, 0.0))); }) * t_79463))); }); set(o_79460, NM(3082), t180016, SITE(118568)); t180016; });
(void)({ const Value t180019 = ({ Value t180018 = element(a2_79465, 1.0); add(t180018, Value((({ Value t180017 = element(b_79466, 1.0); (num(t180017) - num(element(a2_79465, 1.0))); }) * t_79463))); }); set(o_79460, NM(1412), t180019, SITE(118569)); t180019; });
return o_79460;
}
// cross2 100915
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value w_79716 = c[0]; Value i_79717 = c[1]; Value W8_79718 = c[2]; Value n3_79719 = c[3]; Value asia2_79720 = c[4]; Value k_79721 = c[5]; 
return Value((num(add(i_79717, Value(({ double t180427 = (truthy(asia2_79720) ? 0.22 : 0.1); (t180427 * num(({ const Value t180426[] = {get(w_79716, NM(106), SITE(118933)), Value((truthy(asia2_79720) ? 1409.0 : 3409.0)), add(i_79717, k_79721), n3_79719}; call(G.hash_226, undefined, t180426, uint32_t(4)); }))); })))) * num(W8_79718)));
}
// line 101412
Value w13223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79754 = c[0]; 
Value l_79755 = ({ const Value t180486 = get(self, NM(235), SITE(118970)); ({ const Value t180487[] = {get(g_79754, NM(77), SITE(118971))}; invoke(t180486, NM(176), SITE(118972), t180487, uint32_t(1)); }); });
if (truthy(l_79755)) {
return l_79755;
}
Value F6_79756 = ({ Value t180488 = G.LINES_3239; element(t180488, get(g_79754, NM(85), SITE(118973))); }); Value c2_79757 = get(self, NM(128), SITE(118974)); Value z_79758 = ({ const Value t180489 = self; ({ const Value t180490[] = {g_79754, F6_79756}; invoke(t180489, NM(3096), SITE(118975), t180490, uint32_t(2)); }); }); double lat2_79759 = (30.0 - num(z_79758)); double n3_79760 = std::ceil(({ Value t180491 = add(get(F6_79756, NM(345), SITE(118976)), Value(100.0)); (num(t180491) / G.GAP2_3240); })); Value G16_79761 = Value(array()); Value top2_79762 = Value(array()); Value S37_79763 = Value(array());
{ double e_79769 = (-n3_79760);
for (; (e_79769 <= n3_79760); (e_79769 = (e_79769 + 1.0))) {
{
Value X_79770 = ({ Value t180494 = get(g_79754, NM(77), SITE(118977)); add(t180494, Value(({ double t180493 = e_79769; (t180493 * G.GAP2_3240); }))); });
(void)({ const Value t180495 = G16_79761; ({ const Value t180496[] = {({ const Value t180497 = self; ({ const Value t180498[] = {X_79770, Value(lat2_79759)}; invoke(t180497, NM(364), SITE(118978), t180498, uint32_t(2)); }); })}; invoke(t180495, NM(2), SITE(118979), t180496, uint32_t(1)); }); });
if (truthy(({ const Value t180499 = lengthOf(S37_79763, SITE(118980)); !truthy(t180499) ? t180499 : Value(double(i32(e_79769) & i32(1.0))); }))) {
(void)({ const Value t180500 = S37_79763; ({ const Value t180501[] = {element(S37_79763, (num(lengthOf(S37_79763, SITE(118981))) - 1.0))}; invoke(t180500, NM(2), SITE(118982), t180501, uint32_t(1)); }); });
} else {
{
Value eye4_79771 = add(({ const Value t180502 = get(c2_79757, NM(4), SITE(118983)); ({ const Value t180503[] = {X_79770}; invoke(t180502, NM(40), SITE(118984), t180503, uint32_t(1)); }); }), Value(2.0));
double t_79772 = (-9.0);
for (Walk t180504(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t180504.next();) { Value u_79773 = t180504.now();
(void)(t_79772 = ({ double t180507 = t_79772; Jmax(t180507, ((num(({ const Value t180505 = self; ({ const Value t180506[] = {X_79770, Value((lat2_79759 * num(u_79773)))}; invoke(t180505, NM(364), SITE(118985), t180506, uint32_t(2)); }); })) - num(eye4_79771)) / num(u_79773))); }));
}
(void)({ const Value t180508 = S37_79763; ({ const Value t180509[] = {add(add(eye4_79771, Value(t_79772)), Value(1.0))}; invoke(t180508, NM(2), SITE(118986), t180509, uint32_t(1)); }); });
}
}
}
} }
Value N8_79764 = lengthOf(G16_79761, SITE(118987)); double d_79765 = ({ Value t180510 = get(F6_79756, NM(3097), SITE(118988)); (num(t180510) * G.GAP2_3240); }); double most_79767 = (truthy(get(F6_79756, NM(131), SITE(118989))) ? 14.0 : 17.0);
{ double i_79778 = 0.0;
for (; less(Value(i_79778), N8_79764, 0); (i_79778 = (i_79778 + 1.0))) {
(void)({ const Value t180512 = top2_79762; ({ const Value t180513[] = {Value(({ Value t180516 = element(G16_79761, i_79778); Jmax(num(t180516), ({ double t180515 = ({ Value t180514 = element(S37_79763, i_79778); (num(t180514) - num(get(F6_79756, NM(635), SITE(118990)))); }); Jmin(t180515, (f13224(Value(i_79778), G16_79761) + most_79767)); })); }))}; invoke(t180512, NM(2), SITE(118991), t180513, uint32_t(1)); }); });
} }
{ double i_79779 = 1.0;
for (; less(Value(i_79779), N8_79764, 0); (i_79779 = (i_79779 + 1.0))) {
(void)({ double t180520 = i_79779; ({ const double t180519 = ({ Value t180518 = element(top2_79762, i_79779); Jmax(num(t180518), (num(element(top2_79762, (i_79779 - 1.0))) - d_79765)); }); put(top2_79762, Value(t180520), Value(t180519)); t180519; }); });
} }
{ double i_79780 = (num(N8_79764) - 2.0);
for (; (i_79780 >= 0.0); (i_79780 = (i_79780 - 1.0))) {
(void)({ double t180524 = i_79780; ({ const double t180523 = ({ Value t180522 = element(top2_79762, i_79780); Jmax(num(t180522), (num(element(top2_79762, (i_79780 + 1.0))) - d_79765)); }); put(top2_79762, Value(t180524), Value(t180523)); t180523; }); });
} }
Value H6_79768 = ({ const Value t180525 = G16_79761; ({ const Value t180526[] = {Value(function(w13225, "", 2, {top2_79762, Value(most_79767), G16_79761}, 2))}; invoke(t180525, NM(16), SITE(118992), t180526, uint32_t(1)); }); });
{ double r_79783 = 0.0;
for (; (r_79783 < 6.0); (r_79783 = (r_79783 + 1.0))) {
{ double i_79784 = 1.0;
for (; ({ double t180529 = i_79784; (t180529 < (num(N8_79764) - 1.0)); }); (i_79784 = (i_79784 + 1.0))) {
(void)({ Value t180536 = H6_79768; double t180537 = i_79784; ({ const double t180535 = (num(({ Value t180534 = ({ Value t180532 = ({ Value t180530 = H6_79768; element(t180530, (i_79784 - 1.0)); }); add(t180532, Value((2.0 * num(({ Value t180531 = H6_79768; element(t180531, i_79784); }))))); }); add(t180534, ({ Value t180533 = H6_79768; element(t180533, (i_79784 + 1.0)); })); })) / 4.0); put(t180536, Value(t180537), Value(t180535)); t180535; }); });
} }
} }
(void)(H6_79768 = ({ const Value t180538 = H6_79768; ({ const Value t180539[] = {Value(function(w13226, "", 2, {G16_79761, F6_79756}, 2))}; invoke(t180538, NM(16), SITE(118993), t180539, uint32_t(1)); }); }));
(void)(l_79755 = ({ Obj* t180540 = object(9); copyInto(t180540, F6_79756); t180540->put(NM(85), get(g_79754, NM(85), SITE(118994))); t180540->put(NM(77), get(g_79754, NM(77), SITE(118995))); t180540->put(NM(108), z_79758); t180540->put(NM(106), get(g_79754, NM(106), SITE(118996))); t180540->put(NM(394), Value(lat2_79759)); t180540->put(NM(115), Value(n3_79760)); t180540->put(NM(200), H6_79768); t180540->put(NM(425), G16_79761); Value{t180540}; }));
if (less(get(get(self, NM(235), SITE(118997)), NM(177), SITE(118998)), Value(40.0), 1)) {
(void)({ const Value t180541 = get(self, NM(235), SITE(118999)); invoke(t180541, NM(178), SITE(119000), nullptr, uint32_t(0)); });
}
(void)({ const Value t180542 = get(self, NM(235), SITE(119001)); ({ const Value t180543[] = {get(g_79754, NM(77), SITE(119002)), l_79755}; invoke(t180542, NM(179), SITE(119003), t180543, uint32_t(2)); }); });
return l_79755;
}
// up 103714
Value w13403(const Call& c) { (void)c;      
return TX(8748);
}
// a2 103729
Value f13406(double i_80944) { 
return listed({Value(std::sin(((i_80944 * M_PI) / 8.0))), Value(std::cos(((i_80944 * M_PI) / 8.0)))});
}
// up 103813
Value w13409(const Call& c) { (void)c;     Value X_80986 = c[0]; 
return (less(X_80986, Value(100.0), 0) ? TX(8751) : TX(2402));
}
// function 104218
Value w13427(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1];  Value q2_81113 = c[0]; 
return ({ const Value t183361 = K_81069; ({ const Value t183362[] = {q2_81113, Value(3.2), element(SHEET3_81077, 2.0)}; invoke(t183361, NM(1555), SITE(120453), t183362, uint32_t(3)); }); });
}
// function 104257
Value w13435(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1]; const Value CHAIR_81080 = c.fn->held_()[2];  Value a2_81125 = c[0]; 
(void)({ const Value t183400 = K_81069; ({ const Value t183401[] = {a2_81125, Value(3.6), Value(4.0), Value(3.0), ({ const Value t183402 = K_81069; ({ const Value t183403[] = {SHEET3_81077}; invoke(t183402, NM(919), SITE(120472), t183403, uint32_t(1)); }); })}; invoke(t183400, NM(1166), SITE(120473), t183401, uint32_t(5)); }); });
{ double i_81126 = 0.0;
for (; (i_81126 < 4.0); (i_81126 = (i_81126 + 1.0))) {
(void)({ const Value t183405 = K_81069; ({ const Value t183406[] = {({ Value t183407 = add(a2_81125, Value(0.5)); add(t183407, Value((i_81126 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t183408 = K_81069; invoke(t183408, NM(126), SITE(120474), nullptr, uint32_t(0)); }))))), ({ const Value t183409 = K_81069; ({ const Value t183410[] = {CHAIR_81080}; invoke(t183409, NM(919), SITE(120475), t183410, uint32_t(1)); }); })}; invoke(t183405, NM(538), SITE(120476), t183406, uint32_t(3)); }); });
} }
return undefined;
}
// function 104973
Value w13461(const Call& c) { (void)c;     Value q2_81252 = c[0]; 
return get(q2_81252, NM(484), SITE(120690));
}
// europe 105468
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81333 = c[0]; 
return (truthy(get(R3_81333, NM(3126), SITE(120777))) ? ({ const Value t183872[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_3368, undefined, t183872, uint32_t(2)); }) : (truthy(get(R3_81333, NM(390), SITE(120776))) ? ({ const Value t183873[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_3368, undefined, t183873, uint32_t(1)); }) : (truthy(get(R3_81333, NM(389), SITE(120775))) ? ({ const Value t183874[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_3368, undefined, t183874, uint32_t(2)); }) : (truthy(get(R3_81333, NM(2661), SITE(120774))) ? ({ const Value t183875[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_3368, undefined, t183875, uint32_t(2)); }) : (truthy(get(R3_81333, NM(2662), SITE(120773))) ? ({ const Value t183876[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_3368, undefined, t183876, uint32_t(2)); }) : null)))));
}
// now4 105667
Value f13505(Value q2_81450, Value sc_81432) { 
return ({ const Value t184240 = sc_81432; ({ const Value t184241[] = {q2_81450}; invoke(t184240, NM(939), SITE(121022), t184241, uint32_t(1)); }); });
}
// F6 105890
Value f13544(Value s2_81649, Value cache2_81638, Value sc_81629, Value out10_81631) { 
Value f3_81650 = ({ const Value t184495 = cache2_81638; ({ const Value t184496[] = {s2_81649}; invoke(t184495, NM(176), SITE(121284), t184496, uint32_t(1)); }); });
if (!truthy(f3_81650)) {
(void)({ const Value t184497 = cache2_81638; ({ const Value t184498[] = {s2_81649, (f3_81650 = ({ const Value t184499 = sc_81629; ({ const Value t184500[] = {s2_81649, out10_81631}; invoke(t184499, NM(173), SITE(121285), t184500, uint32_t(2)); }); }))}; invoke(t184497, NM(179), SITE(121286), t184498, uint32_t(2)); }); });
}
return f3_81650;
}
Value w13544(const Call& c) { (void)c; const Value cache2_81638 = c.fn->held_()[0]; const Value sc_81629 = c.fn->held_()[1]; const Value out10_81631 = c.fn->held_()[2]; return Value(f13544(c[0], cache2_81638, sc_81629, out10_81631)); }
// off3 106353
Value f13657(Value q2_82279, Value side7_82267, Value stopNear_82262) { 
return Value(function(w13658, "", 2, {side7_82267, stopNear_82262, q2_82279}, 2));
}
// function 106453
Value w13688(const Call& c) { (void)c;   const Value h4_82408 = c.fn->held_()[0];  Value s2_82423 = c[0]; 
return Value((less(s2_82423, add(get(h4_82408, NM(95), SITE(121847)), Value(18.0)), 1) && less(s2_82423, Value((num(get(h4_82408, NM(96), SITE(121848))) - 18.0)), 0)));
}
// function 106470
Value w13704(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0]; const Value e_82453 = c.fn->held_()[1];  Value f3_82456 = c[0]; 
return add(({ const Value t185627[] = {f3_82456}; call(o_82445, undefined, t185627, uint32_t(1)); }), e_82453);
}
// function 108055
Value w13836(const Call& c) { (void)c;     Value s2_83097 = c[0]; 
return get(s2_83097, NM(1726), SITE(122737));
}
// japan 110182
Value w13928(const Call& c) { (void)c;     Value c2_83375 = c[0]; 
double mid5_83376 = (num(({ Value t187259 = get(c2_83375, NM(98), SITE(123169)); add(t187259, get(c2_83375, NM(75), SITE(123170))); })) / 2.0); Value l_83377 = Value(array());
if (truthy(get(get(c2_83375, NM(90), SITE(123171)), NM(1640), SITE(123172)))) {
(void)({ const Value t187260 = l_83377; ({ const Value t187261[] = {listed({Value(mid5_83376), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w13929, "", 1, {Value(mid5_83376)}, 2))})}; invoke(t187260, NM(2), SITE(123173), t187261, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83375, NM(90), SITE(123174)), NM(1650), SITE(123175)))) {
(void)({ const Value t187262 = l_83377; ({ const Value t187263[] = {listed({Value(mid5_83376), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w13930, "", 1, {Value(mid5_83376)}, 2))})}; invoke(t187262, NM(2), SITE(123176), t187263, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83375, NM(90), SITE(123177)), NM(1651), SITE(123178)))) {
{
Value X_83380 = ({ Value t187265 = get(c2_83375, NM(98), SITE(123179)); add(t187265, Value((({ Value t187264 = get(c2_83375, NM(75), SITE(123180)); (num(t187264) - num(get(c2_83375, NM(98), SITE(123181)))); }) * 0.46))); });
(void)({ const Value t187266 = l_83377; ({ const Value t187267[] = {listed({X_83380, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w13931, "", 1, {X_83380}, 2)), Value(0.0)})}; invoke(t187266, NM(2), SITE(123182), t187267, uint32_t(1)); }); });
}
}
return l_83377;
}
// left0 110524
Value w13955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83455 = c[0]; Value z_83456 = c[1]; 
Value w_83457 = get(self, NM(4), SITE(123411)); Value l_83458 = get(self, NM(78), SITE(123412));
if (truthy(get(self, NM(325), SITE(123413)))) {
{
Value H6_83459 = ({ const Value t187515 = w_83457; ({ const Value t187516[] = {X_83455}; invoke(t187515, NM(40), SITE(123414), t187516, uint32_t(1)); }); });
return (less(z_83456, Value(53.0), 3) ? Value(f13956(z_83456, l_83458, X_83455, H6_83459)) : (less(z_83456, Value(45.0), 2) ? Value((num(H6_83459) - (0.06 * Jmin(1.0, (num(z_83456) - 30.0))))) : ({ const Value t187517[] = {H6_83459, Value(f13956(Value(53.0), l_83458, X_83455, H6_83459)), Value(((num(z_83456) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t187517, uint32_t(3)); })));
}
}
return (less(z_83456, Value(53.0), 3) ? ({ const Value t187518 = l_83458; ({ const Value t187519[] = {X_83455, z_83456}; invoke(t187518, NM(53), SITE(123415), t187519, uint32_t(2)); }); }) : (less(z_83456, Value(45.0), 2) ? Value(({ Value t187522 = ({ const Value t187520 = w_83457; ({ const Value t187521[] = {X_83455}; invoke(t187520, NM(40), SITE(123416), t187521, uint32_t(1)); }); }); (num(t187522) - (0.06 * Jmin(1.0, (num(z_83456) - 30.0)))); })) : ({ const Value t187523[] = {({ const Value t187524 = w_83457; ({ const Value t187525[] = {X_83455}; invoke(t187524, NM(40), SITE(123417), t187525, uint32_t(1)); }); }), ({ const Value t187526 = l_83458; ({ const Value t187527[] = {X_83455, Value(53.0)}; invoke(t187526, NM(53), SITE(123418), t187527, uint32_t(2)); }); }), Value(((num(z_83456) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t187523, uint32_t(3)); })));
}
// post 111072
Value w14071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83986 = c[0]; Value p_83987 = c[1]; Value at14_83988 = c[2]; Value o_83989 = c[3]; Value w_83990 = c[4]; Box* h4_83991 = box(c[5]); Value d_83992 = c[6]; Value col_83993 = c[7]; Value t188545 = c[8]; if (t188545.undef()) t188545 = Value(0.0); Value up6_83994 = t188545; Value t188546 = c[9]; if (t188546.undef()) t188546 = Value(3.0); Value kind3_83995 = t188546; 
if (less(up6_83994, Value(0.0), 2)) {
{
double u_84004 = ({ Value t188549 = up6_83994; Jmin(Jmin(num(t188549), (-0.3)), (num(({ const Value t188547 = self; ({ const Value t188548[] = {p_83987, o_83989}; invoke(t188547, NM(2169), SITE(124437), t188548, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_83991->v = ({ Value t188550 = h4_83991->v; add(t188550, Value((num(up6_83994) - u_84004))); }));
(void)(up6_83994 = Value(u_84004));
}
}
Value y_83996 = ({ Value t188551 = get(p_83987, NM(200), SITE(124438)); add(t188551, up6_83994); }); Value a2_83997 = ({ const Value t188552[] = {p_83987, Value((num(o_83989) - (num(w_83990) / 2.0))), y_83996}; call(at14_83988, undefined, t188552, uint32_t(3)); }); Value b_83998 = ({ const Value t188553[] = {p_83987, add(o_83989, Value((num(w_83990) / 2.0))), y_83996}; call(at14_83988, undefined, t188553, uint32_t(3)); }); double dx_83999 = (num(get(p_83987, NM(115), SITE(124439))) * num(d_83992)); double dz_84000 = ((-num(get(p_83987, NM(128), SITE(124440)))) * num(d_83992));
(void)({ const Value t188554 = L3_83986; ({ const Value t188555[] = {a2_83997, b_83998, f14072(b_83998, h4_83991), f14072(a2_83997, h4_83991), f14074(col_83993, (equal(kind3_83995, Value(2.0)) ? 1.0 : 0.86)), kind3_83995}; invoke(t188554, NM(1626), SITE(124441), t188555, uint32_t(6)); }); });
if (less(o_83989, Value(0.0), 1)) {
(void)({ const Value t188556 = L3_83986; ({ const Value t188557[] = {f14073(a2_83997, dx_83999, dz_84000), a2_83997, f14072(a2_83997, h4_83991), f14072(f14073(a2_83997, dx_83999, dz_84000), h4_83991), f14074(col_83993, (equal(kind3_83995, Value(2.0)) ? 1.0 : 0.72)), kind3_83995}; invoke(t188556, NM(1626), SITE(124442), t188557, uint32_t(6)); }); });
} else {
(void)({ const Value t188558 = L3_83986; ({ const Value t188559[] = {b_83998, f14073(b_83998, dx_83999, dz_84000), f14072(f14073(b_83998, dx_83999, dz_84000), h4_83991), f14072(b_83998, h4_83991), f14074(col_83993, (equal(kind3_83995, Value(2.0)) ? 1.0 : 0.72)), kind3_83995}; invoke(t188558, NM(1626), SITE(124443), t188559, uint32_t(6)); }); });
}
(void)({ const Value t188560 = L3_83986; ({ const Value t188561[] = {f14072(a2_83997, h4_83991), f14072(b_83998, h4_83991), f14072(f14073(b_83998, dx_83999, dz_84000), h4_83991), f14072(f14073(a2_83997, dx_83999, dz_84000), h4_83991), f14074(col_83993, 1.06), kind3_83995}; invoke(t188560, NM(1626), SITE(124444), t188561, uint32_t(6)); }); });
if (less(up6_83994, Value(0.0), 1)) {
(void)({ const Value t188562 = L3_83986; ({ const Value t188563[] = {f14073(a2_83997, dx_83999, dz_84000), f14073(b_83998, dx_83999, dz_84000), b_83998, a2_83997, f14074(col_83993, 0.5), kind3_83995}; invoke(t188562, NM(1626), SITE(124445), t188563, uint32_t(6)); }); });
}
return undefined;
}
// function 111338
Value w14128(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0]; const Value side7_84285 = c.fn->held_()[1]; const Value zt_84303 = c.fn->held_()[2];  Value q3_84326 = c[0]; 
return Value((std::fabs(({ double t189191 = ({ double t189190 = (num(X_84298) - num(get(q3_84326, NM(1058), SITE(124909)))); Jhypot(t189190, ({ Value t189189 = (less(side7_84285, Value(0.0), 0) ? zt_84303 : Value((63.7 - num(zt_84303)))); (num(t189189) - num(get(q3_84326, NM(1622), SITE(124910)))); })); }); (t189191 - num(get(q3_84326, NM(90), SITE(124911)))); })) < 16.0));
}
// at14 111836
Value w14187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_84737 = c.fn->held_()[0]; const Value c2_84734 = c.fn->held_()[1]; const Value p_84731 = c.fn->held_()[2]; const Value l0_84738 = c.fn->held_()[3]; const Value q2_84735 = c.fn->held_()[4]; const Value flip4_84733 = c.fn->held_()[5]; const Value out10_84730 = c.fn->held_()[6]; const Value i_84729 = c.fn->held_()[7]; const Value ground5_84732 = c.fn->held_()[8]; const Value w_84736 = c.fn->held_()[9];  Value e_84743 = c[0]; 
double u_84744 = (num(e_84743) / num(n3_84737)); Value x_84745 = ({ const Value t190149[] = {get(c2_84734, NM(222), SITE(126098)), get(c2_84734, NM(223), SITE(126099)), Value(u_84744)}; call(G.mix3_223, undefined, t190149, uint32_t(3)); }); Value X_84746 = ({ Value t190151 = get(p_84731, NM(7), SITE(126100)); add(t190151, Value(({ Value t190150 = get(p_84731, NM(128), SITE(126101)); (num(t190150) * num(add(l0_84738, x_84745))); }))); }); Value Z6_84747 = ({ Value t190153 = get(p_84731, NM(108), SITE(126102)); add(t190153, Value(({ Value t190152 = get(p_84731, NM(115), SITE(126103)); (num(t190152) * num(add(l0_84738, x_84745))); }))); }); Value s2_84748 = ({ Value t190155 = get(q2_84735, NM(77), SITE(126104)); add(t190155, (truthy(flip4_84733) ? Value((num(({ Value t190154 = get(c2_84734, NM(222), SITE(126105)); add(t190154, get(c2_84734, NM(223), SITE(126106))); })) - num(x_84745))) : x_84745)); });
return listed({X_84746, add(Value(({ double t190165 = ({ Value t190158 = ({ const Value t190156 = self; ({ const Value t190157[] = {out10_84730, X_84746, Z6_84747, get(i_84729, NM(83), SITE(126107))}; invoke(t190156, NM(423), SITE(126108), t190157, uint32_t(4)); }); }); (num(t190158) - num(get(out10_84730, NM(8), SITE(126109)))); }); (t190165 - num((truthy(get(i_84729, NM(637), SITE(126118))) ? add(ground5_84732, Value((equal(get(i_84729, NM(56), SITE(126112)), TX(4192)) ? 0.25 : (truthy(({ const Value t190159 = G.SEATED_3581; ({ const Value t190160[] = {get(q2_84735, NM(64), SITE(126110))}; invoke(t190159, NM(57), SITE(126111), t190160, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_84735, NM(108), SITE(126117)), Value(53.0), 0) ? ({ const Value t190161 = w_84736; ({ const Value t190162[] = {s2_84748}; invoke(t190161, NM(40), SITE(126113), t190162, uint32_t(1)); }); }) : ({ const Value t190163 = get(self, NM(3095), SITE(126114)); ({ const Value t190164[] = {s2_84748, get(q2_84735, NM(108), SITE(126115))}; invoke(t190163, NM(53), SITE(126116), t190164, uint32_t(2)); }); }))))); })), ground5_84732), Z6_84747, Value((truthy(flip4_84733) ? (1.0 - u_84744) : u_84744))});
}
// put3 114137
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value o_85554 = c[0]; 
return ({ const Value t191831 = global(NM(50), SITE(127552)); ({ const Value t191832[] = {G.KINDS7_3654, o_85554}; invoke(t191831, NM(427), SITE(127553), t191832, uint32_t(2)); }); });
}
// function 114460
Value w14359(const Call& c) { Globals& G = *now_; (void)c;   const Value k_85588 = c.fn->held_()[0]; const Value P14_85586 = c.fn->held_()[1];   
for (Walk t192095((equal(Value(kindOf(k_85588)), TX(100)) ? ({ const Value t192097 = element(G.LIV_3660, k_85588); truthy(t192097) ? t192097 : Value(array()); }) : k_85588)); t192095.next();) { const Value t192096 = listOf(t192095.now()); Value a2_85589 = element(t192096, 0.0); Value b_85590 = element(t192096, 1.0); Value col_85591 = element(t192096, 2.0);
(void)({ const Value t192098 = P14_85586; ({ const Value t192099[] = {({ const Value t192100[] = {Value((-110.0)), a2_85589, Value(110.0), b_85590}; call(G.bx_3628, undefined, t192100, uint32_t(4)); }), col_85591}; invoke(t192098, NM(181), SITE(127630), t192099, uint32_t(2)); }); });
}
return undefined;
}
// back 114989
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85697 = c[0]; 
for (Walk t192625(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t192625.next();) { const Value t192626 = listOf(t192625.now()); Value y_85698 = element(t192626, 0.0); Value x_85699 = element(t192626, 1.0);
(void)({ const Value t192627 = P14_85697; ({ const Value t192628[] = {({ const Value t192629[] = {Value((num(x_85699) - 4.0)), y_85698, add(x_85699, Value(3.0)), add(y_85698, Value(6.0)), Value(1.4)}; call(G.bx_3628, undefined, t192629, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192627, NM(96), SITE(127781), t192628, uint32_t(3)); }); });
}
(void)({ const Value t192630 = P14_85697; ({ const Value t192631[] = {TX(8901), Value(0.9), TX(2505), Value(0.9)}; invoke(t192630, NM(183), SITE(127782), t192631, uint32_t(4)); }); });
(void)({ const Value t192632 = P14_85697; ({ const Value t192633[] = {TX(8902), Value(0.6), TX(2505), Value(0.7)}; invoke(t192632, NM(1805), SITE(127783), t192633, uint32_t(4)); }); });
(void)({ const Value t192634[] = {P14_85697, ({ const Value t192635[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3627, undefined, t192635, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3670, undefined, t192634, uint32_t(5)); });
(void)({ const Value t192636 = P14_85697; ({ const Value t192637[] = {({ const Value t192638[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3627, undefined, t192638, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t192636, NM(1806), SITE(127784), t192637, uint32_t(4)); }); });
(void)({ const Value t192639[] = {P14_85697, Value(36.0), Value(57.0), TX(2510), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_6676, undefined, t192639, uint32_t(7)); });
(void)({ const Value t192640[] = {P14_85697, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8889), Value(true), Value(1.6)}; call(G.lam_6673, undefined, t192640, uint32_t(5)); });
(void)({ const Value t192641 = P14_85697; ({ const Value t192642[] = {({ const Value t192643[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3628, undefined, t192643, uint32_t(5)); }), TX(2510)}; invoke(t192641, NM(181), SITE(127785), t192642, uint32_t(2)); }); });
(void)({ const Value t192644 = P14_85697; ({ const Value t192645[] = {({ const Value t192646[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3628, undefined, t192646, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192644, NM(181), SITE(127786), t192645, uint32_t(3)); }); });
(void)({ const Value t192647[] = {P14_85697, Value(96.0), TX(1830), Value((-31.0))}; call(G.plate4_6677, undefined, t192647, uint32_t(4)); });
(void)({ const Value t192648[] = {P14_85697, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3672, undefined, t192648, uint32_t(6)); });
(void)({ const Value t192649 = P14_85697; ({ const Value t192650[] = {TX(1421), ({ const Value t192651[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3628, undefined, t192651, uint32_t(5)); })}; invoke(t192649, NM(257), SITE(127787), t192650, uint32_t(2)); }); });
(void)({ const Value t192652[] = {P14_85697, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192652, uint32_t(4)); });
return undefined;
}
// back 115117
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85728 = c[0]; 
(void)({ const Value t192785 = P14_85728; ({ const Value t192786[] = {({ const Value t192787[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3628, undefined, t192787, uint32_t(4)); }), TX(1424), Value(0.35)}; invoke(t192785, NM(181), SITE(127823), t192786, uint32_t(3)); }); });
(void)({ const Value t192788[] = {P14_85728, ({ const Value t192789[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3630, undefined, t192789, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_3671, undefined, t192788, uint32_t(5)); });
(void)({ const Value t192790 = P14_85728; ({ const Value t192791[] = {({ const Value t192792[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3630, undefined, t192792, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t192790, NM(181), SITE(127824), t192791, uint32_t(3)); }); });
(void)({ const Value t192793[] = {P14_85728, ({ const Value t192794[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3628, undefined, t192794, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_3671, undefined, t192793, uint32_t(5)); });
(void)({ const Value t192795[] = {P14_85728, ({ const Value t192796[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3628, undefined, t192796, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_3671, undefined, t192795, uint32_t(5)); });
(void)({ const Value t192797 = P14_85728; ({ const Value t192798[] = {({ const Value t192799[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3628, undefined, t192799, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192797, NM(183), SITE(127825), t192798, uint32_t(4)); }); });
(void)({ const Value t192800 = P14_85728; ({ const Value t192801[] = {({ const Value t192802[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3628, undefined, t192802, uint32_t(5)); }), TX(2510)}; invoke(t192800, NM(181), SITE(127826), t192801, uint32_t(2)); }); });
(void)({ const Value t192803[] = {P14_85728, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8909), Value(true), Value(1.4)}; call(G.lam_6673, undefined, t192803, uint32_t(5)); });
(void)({ const Value t192804[] = {P14_85728, Value(34.0), Value(47.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6676, undefined, t192804, uint32_t(6)); });
(void)({ const Value t192805 = P14_85728; ({ const Value t192806[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t192805, NM(573), SITE(127827), t192806, uint32_t(4)); }); });
(void)({ const Value t192807 = P14_85728; ({ const Value t192808[] = {({ const Value t192809[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3628, undefined, t192809, uint32_t(5)); }), G.KEI_3647}; invoke(t192807, NM(181), SITE(127828), t192808, uint32_t(2)); }); });
(void)({ const Value t192810 = P14_85728; ({ const Value t192811[] = {TX(1421), ({ const Value t192812[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3628, undefined, t192812, uint32_t(5)); })}; invoke(t192810, NM(257), SITE(127829), t192811, uint32_t(2)); }); });
return undefined;
}
// back 115780
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85831 = c[0]; 
Value g_85832 = ({ const Value t193624[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t193624, uint32_t(7)); });
(void)({ const Value t193625[] = {P14_85831, g_85832, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_3671, undefined, t193625, uint32_t(5)); });
(void)({ const Value t193626[] = {P14_85831, g_85832, Value(function(w14460, "", 0, {P14_85831}, 2))}; call(G.inside9_3635, undefined, t193626, uint32_t(3)); });
(void)({ const Value t193627 = P14_85831; ({ const Value t193628[] = {TX(46), ({ const Value t193629[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3628, undefined, t193629, uint32_t(5)); })}; invoke(t193627, NM(257), SITE(128058), t193628, uint32_t(2)); }); });
(void)({ const Value t193630 = P14_85831; ({ const Value t193631[] = {TX(1857), ({ const Value t193632[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3628, undefined, t193632, uint32_t(5)); })}; invoke(t193630, NM(257), SITE(128059), t193631, uint32_t(2)); }); });
(void)({ const Value t193633 = P14_85831; ({ const Value t193634[] = {TX(2524), ({ const Value t193635[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3628, undefined, t193635, uint32_t(5)); })}; invoke(t193633, NM(257), SITE(128060), t193634, uint32_t(2)); }); });
(void)({ const Value t193636 = P14_85831; ({ const Value t193637[] = {TX(1421), ({ const Value t193638[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3628, undefined, t193638, uint32_t(5)); })}; invoke(t193636, NM(257), SITE(128061), t193637, uint32_t(2)); }); });
(void)({ const Value t193639 = P14_85831; ({ const Value t193640[] = {TX(8953), Value(0.6), TX(2505), Value(0.5)}; invoke(t193639, NM(183), SITE(128062), t193640, uint32_t(4)); }); });
(void)({ const Value t193641[] = {P14_85831, ({ const Value t193642[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3630, undefined, t193642, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3653, undefined, t193641, uint32_t(4)); });
return undefined;
}
// function 115831
Value w14467(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85840 = c.fn->held_()[0];   
(void)({ const Value t193713 = P14_85840; ({ const Value t193714[] = {({ const Value t193715[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193715, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193713, NM(181), SITE(128081), t193714, uint32_t(2)); }); });
(void)({ const Value t193716 = P14_85840; ({ const Value t193717[] = {({ const Value t193718[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193718, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193716, NM(236), SITE(128082), t193717, uint32_t(4)); }); });
return undefined;
}
// function 116847
Value w14539(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86008 = c.fn->held_()[0];   
(void)({ const Value t194616 = P14_86008; ({ const Value t194617[] = {({ const Value t194618[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3628, undefined, t194618, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t194616, NM(236), SITE(128350), t194617, uint32_t(4)); }); });
(void)({ const Value t194619 = P14_86008; ({ const Value t194620[] = {({ const Value t194621[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3629, undefined, t194621, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194619, NM(181), SITE(128351), t194620, uint32_t(2)); }); });
(void)({ const Value t194622 = P14_86008; ({ const Value t194623[] = {TX(9013), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t194622, NM(181), SITE(128352), t194623, uint32_t(2)); }); });
(void)({ const Value t194624 = P14_86008; ({ const Value t194625[] = {TX(9014), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t194624, NM(181), SITE(128353), t194625, uint32_t(2)); }); });
for (Walk t194626(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t194626.next();) { const Value t194627 = listOf(t194626.now()); Value y_86011 = element(t194627, 0.0); Value o_86012 = element(t194627, 1.0); Value c2_86013 = element(t194627, 2.0);
{ double i_86014 = (-4.0);
for (; (i_86014 < 5.0); (i_86014 = (i_86014 + 1.0))) {
{
Value x_86015 = add(Value((i_86014 * 34.0)), o_86012);
(void)({ const Value t194629 = P14_86008; ({ const Value t194630[] = {glue({TX(1643), Value((num(x_86015) - 24.0)), TX(1), Value((num(y_86011) - 22.0)), TX(2526), Value((num(x_86015) - 22.0)), TX(1), add(y_86011, Value(10.0)), TX(197), add(x_86015, Value(4.0)), TX(1), add(y_86011, Value(20.0)), TX(197), add(x_86015, Value(14.0)), TX(1), add(y_86011, Value(4.0)), TX(2526), add(x_86015, Value(6.0)), TX(1), add(y_86011, Value(8.0)), TX(197), add(x_86015, Value(2.0)), TX(1), Value((num(y_86011) - 2.0)), TX(197), add(x_86015, Value(22.0)), TX(1), Value((num(y_86011) - 22.0)), TX(2503)}), c2_86013}; invoke(t194629, NM(181), SITE(128354), t194630, uint32_t(2)); }); });
(void)({ const Value t194631 = P14_86008; ({ const Value t194632[] = {glue({TX(1643), Value((num(x_86015) - 23.0)), TX(1), Value((num(y_86011) - 8.0)), TX(2526), Value((num(x_86015) - 18.0)), TX(1), add(y_86011, Value(12.0)), TX(197), add(x_86015, Value(4.0)), TX(1), add(y_86011, Value(18.0)), TX(197), add(x_86015, Value(13.0)), TX(1), add(y_86011, Value(4.0))}), Value(1.8), TX(1575), Value(0.85)}; invoke(t194631, NM(183), SITE(128355), t194632, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 122402
Value w14852(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87342 = c.fn->held_()[0];   
(void)({ const Value t204241[] = {P14_87342, ({ const Value t204242[] = {G.U60f_3827}; call(G.half2_3782, undefined, t204242, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3789, undefined, t204241, uint32_t(6)); });
(void)({ const Value t204243[] = {P14_87342, ({ const Value t204244[] = {TX(10582)}; call(G.half2_3782, undefined, t204244, uint32_t(1)); }), ({ const Value t204245[] = {TX(10583)}; call(G.half2_3782, undefined, t204245, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3791, undefined, t204243, uint32_t(5)); });
(void)({ const Value t204246 = P14_87342; ({ const Value t204247[] = {({ const Value t204248[] = {TX(10584)}; call(G.shut_3784, undefined, t204248, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204246, NM(96), SITE(131584), t204247, uint32_t(3)); }); });
(void)({ const Value t204249 = P14_87342; ({ const Value t204250[] = {({ const Value t204251[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_3787, undefined, t204251, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204249, NM(181), SITE(131585), t204250, uint32_t(3)); }); });
(void)({ const Value t204252 = P14_87342; ({ const Value t204253[] = {({ const Value t204254[] = {TX(10585)}; call(G.run4_3785, undefined, t204254, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204252, NM(183), SITE(131586), t204253, uint32_t(4)); }); });
(void)({ const Value t204255 = P14_87342; ({ const Value t204256[] = {({ const Value t204257[] = {TX(10586)}; call(G.run4_3785, undefined, t204257, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204255, NM(183), SITE(131587), t204256, uint32_t(4)); }); });
(void)({ const Value t204258 = P14_87342; ({ const Value t204259[] = {({ const Value t204260[] = {TX(10587)}; call(G.half2_3782, undefined, t204260, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t204258, NM(236), SITE(131588), t204259, uint32_t(4)); }); });
(void)({ const Value t204261 = P14_87342; ({ const Value t204262[] = {({ const Value t204263[] = {TX(10588)}; call(G.run4_3785, undefined, t204263, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t204261, NM(1805), SITE(131589), t204262, uint32_t(4)); }); });
(void)({ const Value t204264 = P14_87342; ({ const Value t204265[] = {({ const Value t204266[] = {TX(10589)}; call(G.run4_3785, undefined, t204266, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.42)}; invoke(t204264, NM(1805), SITE(131590), t204265, uint32_t(4)); }); });
(void)({ const Value t204267 = P14_87342; ({ const Value t204268[] = {({ const Value t204269[] = {TX(10590)}; call(G.shut_3784, undefined, t204269, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t204267, NM(1806), SITE(131591), t204268, uint32_t(4)); }); });
(void)({ const Value t204270 = P14_87342; ({ const Value t204271[] = {({ const Value t204272[] = {TX(10591)}; call(G.shut_3784, undefined, t204272, uint32_t(1)); }), TX(1424)}; invoke(t204270, NM(96), SITE(131592), t204271, uint32_t(2)); }); });
(void)({ const Value t204273 = P14_87342; ({ const Value t204274[] = {({ const Value t204275[] = {TX(10592)}; call(G.half2_3782, undefined, t204275, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204273, NM(181), SITE(131593), t204274, uint32_t(2)); }); });
for (Walk t204276(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t204276.next();) { Value y_87343 = t204276.now();
(void)({ const Value t204277 = P14_87342; ({ const Value t204278[] = {glue({TX(10593), y_87343, TX(10594)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t204277, NM(183), SITE(131594), t204278, uint32_t(4)); }); });
}
(void)({ const Value t204279 = P14_87342; ({ const Value t204280[] = {TX(180), ({ const Value t204281[] = {TX(10595)}; call(G.shut_3784, undefined, t204281, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t204279, NM(257), SITE(131595), t204280, uint32_t(3)); }); });
(void)({ const Value t204282 = P14_87342; ({ const Value t204283[] = {TX(1857), ({ const Value t204284[] = {TX(10596)}; call(G.shut_3784, undefined, t204284, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204282, NM(257), SITE(131596), t204283, uint32_t(3)); }); });
for (Walk t204285(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t204285.next();) { const Value t204286 = listOf(t204285.now()); Value x_87344 = element(t204286, 0.0); Value r_87345 = element(t204286, 1.0);
{
(void)({ const Value t204287 = P14_87342; ({ const Value t204288[] = {({ const Value t204289[] = {x_87344, Value(61.0), r_87345}; call(G.ov2_3786, undefined, t204289, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t204287, NM(96), SITE(131597), t204288, uint32_t(2)); }); });
(void)({ const Value t204290 = P14_87342; ({ const Value t204291[] = {({ const Value t204292[] = {x_87344, Value(61.0), Value((num(r_87345) * 0.6))}; call(G.ov2_3786, undefined, t204292, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t204290, NM(96), SITE(131598), t204291, uint32_t(3)); }); });
(void)({ const Value t204293 = P14_87342; ({ const Value t204294[] = {({ const Value t204295[] = {x_87344, Value(61.0), r_87345}; call(G.ov2_3786, undefined, t204295, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204293, NM(1805), SITE(131599), t204294, uint32_t(4)); }); });
}
}
(void)({ const Value t204296 = P14_87342; ({ const Value t204297[] = {({ const Value t204298[] = {TX(10597)}; call(G.shut_3784, undefined, t204298, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204296, NM(1806), SITE(131600), t204297, uint32_t(4)); }); });
(void)({ const Value t204299 = P14_87342; ({ const Value t204300[] = {({ const Value t204301[] = {TX(10598)}; call(G.half2_3782, undefined, t204301, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204299, NM(236), SITE(131601), t204300, uint32_t(4)); }); });
(void)({ const Value t204302 = P14_87342; ({ const Value t204303[] = {({ const Value t204304[] = {TX(10599)}; call(G.arch2_3783, undefined, t204304, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204302, NM(183), SITE(131602), t204303, uint32_t(4)); }); });
(void)({ const Value t204305 = P14_87342; ({ const Value t204306[] = {({ const Value t204307[] = {TX(10600)}; call(G.arch2_3783, undefined, t204307, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204305, NM(183), SITE(131603), t204306, uint32_t(4)); }); });
return undefined;
}
// bonnet 122445
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87348 = c[0]; 
(void)({ const Value t204308[] = {P14_87348, get(get(P14_87348, NM(112), SITE(131604)), NM(1056), SITE(131605)), Value(function(w14854, "", 0, {P14_87348}, 2))}; call(G.dress6_3792, undefined, t204308, uint32_t(3)); });
return undefined;
}
// draw 122482
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87353 = c[0]; 
Value c2_87354 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t204389[] = {P14_87353, Value(5.0), Value(25.0)}; call(G.stalks_3796, undefined, t204389, uint32_t(3)); });
Value h4_87355 = ({ const Value t204390[] = {TX(10612)}; call(G.half2_3782, undefined, t204390, uint32_t(1)); });
(void)({ const Value t204391 = P14_87353; ({ const Value t204392[] = {h4_87355, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_87354}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204391, NM(236), SITE(131632), t204392, uint32_t(4)); }); });
(void)({ const Value t204393 = P14_87353; ({ const Value t204394[] = {({ const Value t204395[] = {TX(10613)}; call(G.run4_3785, undefined, t204395, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t204393, NM(1805), SITE(131633), t204394, uint32_t(4)); }); });
(void)({ const Value t204396 = P14_87353; ({ const Value t204397[] = {({ const Value t204398[] = {TX(10614)}; call(G.arch2_3783, undefined, t204398, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t204396, NM(183), SITE(131634), t204397, uint32_t(4)); }); });
(void)({ const Value t204399[] = {P14_87353, Value(18.8), Value(3.2), c2_87354}; call(G.rim2_3793, undefined, t204399, uint32_t(4)); });
(void)({ const Value t204400 = P14_87353; ({ const Value t204401[] = {({ const Value t204402[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3786, undefined, t204402, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204400, NM(183), SITE(131635), t204401, uint32_t(4)); }); });
(void)({ const Value t204403 = P14_87353; ({ const Value t204404[] = {({ const Value t204405[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3786, undefined, t204405, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t204403, NM(236), SITE(131636), t204404, uint32_t(4)); }); });
return undefined;
}
// run9 132075
Value w15410(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q2_90328 = c.fn->held_()[0]; const Value s2_90315 = c.fn->held_()[1]; const Value T4_90319 = c.fn->held_()[2]; const Value side7_90327 = c.fn->held_()[3]; const Value w_90312 = c.fn->held_()[4]; const Value E2_90320 = c.fn->held_()[5]; const Value hall5_90324 = c.fn->held_()[6];  Value S37_90332 = c[0]; Value z_90333 = c[1]; Value H6_90334 = c[2]; Value X_90335 = c[3]; Value d_90336 = c[4]; Value j_90337 = c[5]; Value off3_90338 = c[6]; Value a0_90339 = c[7]; Value b0_90340 = c[8]; 
{ double e_90341 = 0.0;
for (; ({ double t220832 = e_90341; less(Value(t220832), get(S37_90332, NM(115), SITE(138267)), 0); }); (e_90341 = (e_90341 + 1.0))) {
{
double C5_90342 = (num(X_90335) - ({ double t220833 = (num(d_90336) * e_90341); (t220833 * num(get(S37_90332, NM(169), SITE(138268)))); })); double x02_90343 = (C5_90342 - (num(get(S37_90332, NM(58), SITE(138269))) / 2.0)); double x12_90344 = (C5_90342 + (num(get(S37_90332, NM(58), SITE(138270))) / 2.0));
if ((less(Value(x02_90343), a0_90339, 0) || less(Value(x12_90344), b0_90340, 1))) {
continue;
}
Value f3_90345 = ({ const Value t220834 = Q2_90328; ({ const Value t220835[] = {Value((less(d_90336, Value(0.0), 1) ? x12_90344 : x02_90343))}; invoke(t220834, NM(77), SITE(138271), t220835, uint32_t(1)); }); }); Value r_90346 = ({ const Value t220836 = Q2_90328; ({ const Value t220837[] = {Value((less(d_90336, Value(0.0), 1) ? x02_90343 : x12_90344))}; invoke(t220836, NM(77), SITE(138272), t220837, uint32_t(1)); }); });
if (((Jmax(num(f3_90345), num(r_90346)) < (num(s2_90315) - 30.0)) || less(Value(Jmin(num(f3_90345), num(r_90346))), add(s2_90315, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t220838 = self; ({ const Value t220839[] = {S37_90332, f15411(f3_90345, T4_90319, side7_90327, z_90333, w_90312, off3_90338, E2_90320, H6_90334), f15411(r_90346, T4_90319, side7_90327, z_90333, w_90312, off3_90338, E2_90320, H6_90334), Value(e_90341), j_90337, Value((truthy(hall5_90324) ? 8.0 : 0.0))}; invoke(t220838, NM(2675), SITE(138273), t220839, uint32_t(6)); }); });
}
} }
return undefined;
}
// glow 133334
Value w15513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91081 = c[0]; Value K_91082 = c[1]; Value L3_91083 = c[2]; Value time_91084 = c[3]; 
Value e_91085 = get(A3_91081, NM(805), SITE(139939)); double far7_91086 = Jmax(30.0, num(get(get(K_91082, NM(120), SITE(139940)), NM(184), SITE(139941)))); Value dark5_91087 = get(L3_91083, NM(203), SITE(139942)); double seen2_91088 = Jmax(num(dark5_91087), (0.8 * num(({ const Value t222737[] = {({ const Value t222738 = get(K_91082, NM(1371), SITE(139943)); truthy(t222738) ? t222738 : Value(0.0); })}; call(G.clamp4_222, undefined, t222737, uint32_t(1)); }))));
for (Walk t222739((truthy(({ const Value t222741 = get(self, NM(846), SITE(139947)); !truthy(t222741) ? t222741 : get(A3_91081, NM(3312), SITE(139948)); })) ? ({ Arr* t222740 = array(2); spread(t222740, get(self, NM(183), SITE(139944))); t222740->push(get(self, NM(846), SITE(139945))); Value{t222740}; }) : get(self, NM(183), SITE(139946)))); t222739.next();) { Value q2_91089 = t222739.now();
{
const Value t222742 = q2_91089; needObject(t222742); Value p_91090 = get(t222742, NM(221), SITE(139949)); Value o_91091 = get(t222742, NM(112), SITE(139950)); Value M7_91092 = ({ const Value t222743[] = {get(q2_91089, NM(95), SITE(139951)), get(q2_91089, NM(169), SITE(139952)), get(q2_91089, NM(544), SITE(139953))}; call(G.turnOf2_3624, undefined, t222743, uint32_t(3)); }); Value P14_91093 = Value(function(w15514, "P14", 3, {q2_91089, M7_91092}, 2)); double dist_91094 = ({ double t222746 = ({ Value t222744 = get(q2_91089, NM(7), SITE(139954)); (num(t222744) - num(element(e_91085, 0.0))); }); Jhypot(t222746, ({ Value t222745 = get(q2_91089, NM(108), SITE(139955)); (num(t222745) - num(element(e_91085, 2.0))); })); }); double air_91095 = std::exp((((-1.2) * dist_91094) / far7_91086)); double away3_91096 = ({ double t222751 = ({ double t222748 = ({ Value t222747 = element(e_91085, 0.0); (num(t222747) - num(get(q2_91089, NM(7), SITE(139956)))); }); (t222748 * num(element(M7_91092, 8.0))); }); (t222751 + ({ double t222750 = ({ Value t222749 = element(e_91085, 2.0); (num(t222749) - num(get(q2_91089, NM(108), SITE(139957)))); }); (t222750 * num(element(M7_91092, 10.0))); })); }); double see3_91097 = (away3_91096 / Jmax(1.0, dist_91094)); Value lit6_91098 = ({ const Value t222752 = get(q2_91089, NM(247), SITE(139958)); truthy(t222752) ? t222752 : Value(0.0); }); double grow3_91099 = (1.0 + (dist_91094 * 0.006)); double vo_91100 = (truthy(o_91091) ? ({ Value t222754 = ({ const Value t222753 = get(o_91091, NM(167), SITE(139959)); truthy(t222753) ? t222753 : Value(0.0); }); (num(t222754) * num(get(A3_91081, NM(382), SITE(139960)))); }) : 0.0); Value run9_91101 = (truthy(({ const Value t222758 = get(A3_91081, NM(824), SITE(139964)); !truthy(t222758) ? t222758 : o_91091; })) ? listed({({ Value t222755 = element(get(A3_91081, NM(824), SITE(139961)), 0.0); add(t222755, Value((num(element(M7_91092, 8.0)) * vo_91100))); }), ({ Value t222756 = element(get(A3_91081, NM(824), SITE(139962)), 1.0); add(t222756, Value((num(element(M7_91092, 9.0)) * vo_91100))); }), ({ Value t222757 = element(get(A3_91081, NM(824), SITE(139963)), 2.0); add(t222757, Value((num(element(M7_91092, 10.0)) * vo_91100))); })}) : null); bool last4_91102 = (!truthy(o_91091) || ({ Value t222766 = get(q2_91089, NM(115), SITE(139965)); equal(t222766, Value((num(({ const Value t222765 = ({ Value t222760; t222760 = ({ const Value t222764 = ({ const Value t222763 = ({ const Value t222761 = get(get(A3_91081, NM(1668), SITE(139966)), NM(1391), SITE(139967)); ({ const Value t222762[] = {element(get(o_91091, NM(3304), SITE(139968)), 0.0)}; invoke(t222761, NM(176), SITE(139969), t222762, uint32_t(1)); }); }); if (t222763.none()) goto L222759; get(t222763, NM(531), SITE(139970)); }); if (t222764.none()) goto L222759; lengthOf(t222764, SITE(139971)); }); L222759: t222760; }); truthy(t222765) ? t222765 : Value(1.0); })) - 1.0))); }));
if (((see3_91097 > 0.05) && last4_91102)) {
{
bool br_91106 = (truthy(o_91091) ? less(get(o_91091, NM(535), SITE(139972)), Value(0.3), 1) : less(get(q2_91089, NM(535), SITE(139973)), Value(0.05), 1));
for (Walk t222767(get(p_91090, NM(555), SITE(139974))); t222767.next();) { Value l_91107 = t222767.now();
{
Value two7_91108 = get(l_91107, NM(56), SITE(139975));
if ((((equal(two7_91108, TX(1857)) || equal(two7_91108, TX(2524))) || equal(two7_91108, TX(180))) || equal(two7_91108, TX(1491)))) {
continue;
}
double a2_91109 = ((((br_91106 && !equal(two7_91108, TX(160))) ? 0.85 : (((less(lit6_91098, Value(0.1), 1) && !equal(two7_91108, TX(4892))) && !equal(two7_91108, TX(1421))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_91088))) * air_91095);
if ((a2_91109 > 0.02)) {
{
bool mid5_91110 = equal(two7_91108, TX(1421)); Value r_91111 = (mid5_91110 ? Value(0.06) : ({ const Value t222768[] = {get(l_91107, NM(126), SITE(139976)), Value(0.05), Value(0.22)}; call(G.clamp4_222, undefined, t222768, uint32_t(3)); }));
(void)({ const Value t222769 = self; ({ const Value t222770[] = {A3_91081, P14_91093, l_91107, add(get(l_91107, NM(108), SITE(139977)), Value(0.04)), Value(((num(r_91111) * (br_91106 ? 3.4 : 2.4)) * grow3_91099)), G.RED17_4063, Value((mid5_91110 ? (a2_91109 * 0.7) : a2_91109)), run9_91101}; invoke(t222769, NM(2470), SITE(139978), t222770, uint32_t(8)); }); });
if ((br_91106 && !mid5_91110)) {
(void)({ const Value t222771 = self; ({ const Value t222772[] = {A3_91081, P14_91093, l_91107, add(get(l_91107, NM(108), SITE(139979)), Value(0.05)), Value(((num(r_91111) * 1.7) * grow3_91099)), G.HOT2_4062, Value(a2_91109)}; invoke(t222771, NM(2470), SITE(139980), t222772, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t222773 = (((see3_91097 > 0.05) && last4_91102) && (dist_91094 < 160.0)); !t222773 ? Value(t222773) : (truthy(o_91091) ? Value(less(get(o_91091, NM(1167), SITE(139981)), Value((-0.05)), 0)) : get(q2_91089, NM(533), SITE(139982))); }))) {
{
for (Walk t222774(get(p_91090, NM(555), SITE(139983))); t222774.next();) { Value l_91112 = t222774.now();
if (equal(get(l_91112, NM(56), SITE(139984)), TX(2524))) {
{
(void)({ const Value t222775 = self; ({ const Value t222776[] = {A3_91081, P14_91093, l_91112, add(get(l_91112, NM(108), SITE(139985)), Value(0.05)), Value(((Jmax(0.05, num(get(l_91112, NM(126), SITE(139986)))) * 2.6) * grow3_91099)), G.WHITE29_4066, Value(((0.55 + (0.35 * num(dark5_91087))) * air_91095))}; invoke(t222775, NM(2470), SITE(139987), t222776, uint32_t(7)); }); });
(void)({ const Value t222777 = self; ({ const Value t222778[] = {A3_91081, P14_91093, l_91112, add(get(l_91112, NM(108), SITE(139988)), Value(0.06)), Value(((Jmax(0.04, num(get(l_91112, NM(126), SITE(139989)))) * 1.2) * grow3_91099)), G.WHITE29_4066, Value((0.95 * air_91095))}; invoke(t222777, NM(2470), SITE(139990), t222778, uint32_t(7)); }); });
}
}
}
if ((less(dark5_91087, Value(0.1), 1) && (dist_91094 < 60.0))) {
(void)({ const Value t222779 = A3_91081; ({ const Value t222780[] = {f15514(Value(0.0), Value(0.04), Value(((num(get(p_91090, NM(58), SITE(139991))) / 2.0) + 1.0)), q2_91089, M7_91092), Value(1.8), G.WHITE29_4066, Value((0.16 * num(dark5_91087))), Value(true)}; invoke(t222779, NM(826), SITE(139992), t222780, uint32_t(5)); }); });
}
}
}
if ((((last4_91102 && (see3_91097 > 0.0)) && less(dark5_91087, Value(0.1), 1)) && (dist_91094 < 60.0))) {
{
bool br_91113 = (truthy(o_91091) ? less(get(o_91091, NM(535), SITE(139993)), Value(0.3), 1) : less(get(q2_91089, NM(535), SITE(139994)), Value(0.05), 1)); double a2_91114 = ((br_91113 ? 0.13 : (less(lit6_91098, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_91087));
if ((a2_91114 > 0.02)) {
(void)({ const Value t222781 = A3_91081; ({ const Value t222782[] = {f15514(Value(0.0), Value(0.04), Value(((num(get(p_91090, NM(58), SITE(139995))) / 2.0) + 0.5)), q2_91089, M7_91092), Value(1.5), G.RED17_4063, Value(a2_91114), Value(true)}; invoke(t222781, NM(826), SITE(139996), t222782, uint32_t(5)); }); });
}
}
}
if (((see3_91097 < (-0.05)) && (!truthy(o_91091) || equal(get(q2_91089, NM(115), SITE(139997)), Value(0.0))))) {
{
Value fl_91115 = ({ const Value t222786 = ({ Value t222784; t222784 = ({ const Value t222785 = o_91091; if (t222785.none()) goto L222783; get(t222785, NM(574), SITE(139998)); }); L222783: t222784; }); !truthy(t222786) ? t222786 : Value((Jmod((num(time_91084) * 5.0), 1.0) < 0.5)); }); double a2_91116 = (({ double t222787 = (num(lit6_91098) * (0.18 + (0.82 * num(dark5_91087)))); Jmax(t222787, (truthy(fl_91115) ? 1.0 : 0.0)); }) * air_91095);
if ((a2_91116 > 0.02)) {
{
for (Walk t222788(get(p_91090, NM(359), SITE(139999))); t222788.next();) { Value l_91117 = t222788.now();
if ((equal(get(l_91117, NM(56), SITE(140000)), TX(180)) || equal(get(l_91117, NM(56), SITE(140001)), TX(1491)))) {
(void)({ const Value t222789 = self; ({ const Value t222790[] = {A3_91081, P14_91093, l_91117, Value((num(get(l_91117, NM(108), SITE(140002))) - 0.04)), Value((({ Value t222792 = ({ const Value t222791[] = {get(l_91117, NM(126), SITE(140003)), Value(0.06), Value(0.2)}; call(G.clamp4_222, undefined, t222791, uint32_t(3)); }); (num(t222792) * (truthy(fl_91115) ? 7.0 : 4.2)); }) * grow3_91099)), G.WARM23_4061, Value((0.9 * a2_91116)), run9_91101}; invoke(t222789, NM(2470), SITE(140004), t222790, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t222797 = ({ const Value t222794 = o_91091; !truthy(t222794) ? t222794 : ({ const Value t222793 = get(o_91091, NM(572), SITE(140005)); truthy(t222793) ? t222793 : get(o_91091, NM(379), SITE(140006)); }); }); !truthy(t222797) ? t222797 : ({ const Value t222796 = get(o_91091, NM(572), SITE(140007)); truthy(t222796) ? t222796 : Value((Jmod(num(add(time_91084, Value((num(({ const Value t222795 = get(o_91091, NM(49), SITE(140008)); truthy(t222795) ? t222795 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_91118 = (truthy(get(o_91091, NM(572), SITE(140010))) ? 0.0 : (less(get(o_91091, NM(379), SITE(140009)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_91119 = (see3_91097 > 0.0);
if ((back5_91119 ? last4_91102 : equal(get(q2_91089, NM(115), SITE(140011)), Value(0.0)))) {
for (Walk t222798((truthy(right_91118) ? listed({Value(right_91118)}) : listed({Value((-1.0)), Value(1.0)}))); t222798.next();) { Value x_91120 = t222798.now();
{
double z_91121 = (back5_91119 ? ((num(get(p_91090, NM(58), SITE(140012))) / 2.0) + 0.03) : (((-num(get(p_91090, NM(58), SITE(140013)))) / 2.0) - 0.03));
(void)({ const Value t222799 = A3_91081; ({ const Value t222800[] = {({ double t222802 = ((num(x_91120) * num(get(p_91090, NM(4), SITE(140014)))) * 0.4); f15514(Value(t222802), ({ const Value t222801[] = {Value((num(get(p_91090, NM(182), SITE(140015))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_222, undefined, t222801, uint32_t(3)); }), Value(z_91121), q2_91089, M7_91092); }), Value((0.17 * grow3_91099)), G.AMBER4_4064, Value((0.9 * air_91095))}; invoke(t222799, NM(826), SITE(140016), t222800, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t222806 = ({ Value t222804; t222804 = ({ const Value t222805 = o_91091; if (t222805.none()) goto L222803; get(t222805, NM(578), SITE(140017)); }); L222803: t222804; }); !truthy(t222806) ? t222806 : Value(equal(get(q2_91089, NM(115), SITE(140018)), Value(0.0))); }))) {
{
Value b_91122 = ({ const Value t222807 = get(p_91090, NM(576), SITE(140019)); truthy(t222807) ? t222807 : listed({Value(20.0), Value(55.0), Value(((num(get(p_91090, NM(182), SITE(140020))) * 100.0) + 4.0)), Value(((num(get(p_91090, NM(182), SITE(140021))) * 100.0) + 14.0))}); }); double n3_91123 = ((Jmod((num(time_91084) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_91124 = (equal(get(o_91091, NM(72), SITE(140022)), TX(45)) || (equal(get(o_91091, NM(72), SITE(140023)), TX(295)) && (n3_91123 > 0.0)));
(void)({ const Value t222808 = A3_91081; ({ const Value t222809[] = {({ double t222812 = ((n3_91123 * num(({ Value t222810 = element(b_91122, 0.0); add(t222810, element(b_91122, 1.0)); }))) / 200.0); f15514(Value(t222812), Value((num(({ Value t222811 = element(b_91122, 2.0); add(t222811, element(b_91122, 3.0)); })) / 200.0)), Value(0.0), q2_91089, M7_91092); }), Value(((0.4 + (0.5 * num(dark5_91087))) * grow3_91099)), (red_91124 ? G.RED17_4063 : G.BLUE2_4065), Value((0.95 * air_91095))}; invoke(t222808, NM(826), SITE(140024), t222809, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_223; undefined; });
(void)({ G.ease_225; undefined; });
return undefined;
}
// function 136747
Value w15820(const Call& c) { (void)c;   const Value L3_92559 = c.fn->held_()[0];  Value v_92560 = c[0]; 
Value q2_92561 = ({ const Value t227481 = L3_92559; ({ const Value t227482[] = {v_92560}; invoke(t227481, NM(267), SITE(143173), t227482, uint32_t(1)); }); });
return ({ const Value t227483 = q2_92561; ({ const Value t227484[] = {Value(function(w15821, "", 2, {v_92560, L3_92559}, 2))}; invoke(t227483, NM(16), SITE(143174), t227484, uint32_t(1)); }); });
}
// function 136958
Value w15836(const Call& c) { (void)c;   const Value cx_92663 = c.fn->held_()[0]; const Value D9_92630 = c.fn->held_()[1]; Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92664 = num(c.fn->held_()[3]);  const Value t227988 = listOf(c[0]); Value X_92685 = element(t227988, 0.0); Value Y_92686 = element(t227988, 1.0); Value R4_92687 = element(t227988, 2.0); 
return listed({add(cx_92663, Value(({ double t227989 = (num(X_92685) - num(get(D9_92630, NM(7), SITE(143728)))); (t227989 * num(get(q2_92627->v, NM(135), SITE(143729)))); }))), Value((cy_92664 - ({ double t227990 = (num(Y_92686) - num(get(D9_92630, NM(8), SITE(143730)))); (t227990 * num(get(q2_92627->v, NM(135), SITE(143731)))); }))), Value((num(R4_92687) * num(get(q2_92627->v, NM(135), SITE(143732)))))});
}
// options 138409
Value w15953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_93158 = c[0]; 
if (({ Value t228936 = get(o_93158, NM(422), SITE(144285)); !equal(t228936, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t228937 = get(o_93158, NM(422), SITE(144286)); set(self, NM(422), t228937, SITE(144287)); t228937; });
if (!truthy(get(self, NM(422), SITE(144288)))) {
(void)({ const Value t228938 = self; invoke(t228938, NM(1638), SITE(144289), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// riderFlies 138655
Value w15971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93246 = get(self, NM(1982), SITE(144716)); Value X_93247 = ({ const Value t229332 = get(self, NM(75), SITE(144717)); truthy(t229332) ? t229332 : get(self, NM(532), SITE(144718)); }); Value S37_93248 = element(get(self, NM(538), SITE(144719)), 1.0); Value l_93249 = get(get(self, NM(128), SITE(144720)), NM(639), SITE(144721)); Value x_93250 = ({ double t229333 = (num(X_93247) - num(get(get(self, NM(3158), SITE(144722)), NM(532), SITE(144723)))); add(Value(t229333), element(get(self, NM(538), SITE(144724)), 0.0)); }); Value a2_93251 = ({ const Value t229334 = self; ({ const Value t229335[] = {x_93250, Value(1.0)}; invoke(t229334, NM(1102), SITE(144725), t229335, uint32_t(2)); }); }); Value deep4_93252 = ({ const Value t229336[] = {Value(({ double t229338 = ({ Value t229337 = get(c2_93246, NM(167), SITE(144726)); (num(t229337) * num(get(c2_93246, NM(167), SITE(144727)))); }); (t229338 / ((2.0 * 11.0) * G.G13_4203)); })), Value(0.25), Value(1.9)}; call(G.clamp18_4206, undefined, t229336, uint32_t(3)); }); double T4_93253 = Jmax(0.12, ({ double t229339 = (2.0 * num(add(Value(1.2), deep4_93252))); (t229339 / Jmax(3.0, num(get(c2_93246, NM(167), SITE(144728))))); })); double land_93254 = (num(add(X_93247, deep4_93252)) - 0.25); double sit2_93255 = (num(X_93247) - 0.35); Value W8_93256 = get(get(self, NM(128), SITE(144729)), NM(198), SITE(144730));
(void)({ const bool t229340 = false; set(get(self, NM(2408), SITE(144731)), NM(1102), Value(t229340), SITE(144732)); t229340; });
(void)({ const bool t229341 = true; set(self, NM(2340), Value(t229341), SITE(144733)); t229341; });
(void)({ const Value t229342 = a2_93251; ({ const Value t229343[] = {({ Arr* t229344 = array(2); t229344->push(({ const Value t229345[] = {Value(0.0), listed({({ const Value t229346[] = {Value(0.0), x_93250, S37_93248, l_93249, Value(0.0), listed({Value(0.2), Value((num(S37_93248) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93248) - 0.53)), Value((-10.0))}), W8_93256, W8_93256, Value(0.0)}; call(G.key3_4250, undefined, t229346, uint32_t(10)); }), ({ const Value t229347[] = {Value((T4_93253 * 0.5)), ({ const Value t229348[] = {x_93250, Value(land_93254), Value(0.5)}; call(G.mix13_4207, undefined, t229348, uint32_t(3)); }), add(S37_93248, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_93248) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_93248) - 0.28)), Value((-60.0))}), TX(470), TX(2743), Value(0.0)}; call(G.key3_4250, undefined, t229347, uint32_t(10)); }), ({ const Value t229349[] = {Value(T4_93253), Value(land_93254), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13722), TX(941), Value(0.0)}; call(G.key3_4250, undefined, t229349, uint32_t(10)); }), ({ const Value t229350[] = {Value((T4_93253 + 0.4)), ({ const Value t229351[] = {Value(land_93254), Value(sit2_93255), Value(0.35)}; call(G.mix13_4207, undefined, t229351, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2743), TX(2743), Value(40.0)}; call(G.key3_4250, undefined, t229350, uint32_t(10)); }), ({ const Value t229352[] = {Value((T4_93253 + 1.0)), Value((sit2_93255 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4224), Value(0.0)}), TX(13724), TX(13724), Value(150.0)}; call(G.key3_4250, undefined, t229352, uint32_t(10)); }), ({ const Value t229353[] = {Value((T4_93253 + 1.3)), Value(sit2_93255), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4224), Value(34.0)}), listed({Value(0.44), Value(G.AN_4224), Value(6.0)}), TX(13724), TX(13724), Value(180.0)}; call(G.key3_4250, undefined, t229353, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229345, uint32_t(3)); })); spread(t229344, (truthy(({ const Value t229370 = self; ({ const Value t229371[] = {get(self, NM(939), SITE(144740))}; invoke(t229370, NM(3453), SITE(144741), t229371, uint32_t(1)); }); })) ? ({ Arr* t229354 = array(3); t229354->push(({ const Value t229355[] = {TX(866), Value(0.35)}; call(G.act_4263, undefined, t229355, uint32_t(2)); })); t229354->push(({ const Value t229356[] = {Value(sit2_93255), ({ const Value t229357 = self; ({ const Value t229358[] = {Value(1.55)}; invoke(t229357, NM(3454), SITE(144734), t229358, uint32_t(1)); }); }), Value(false)}; call(G.clip_4265, undefined, t229356, uint32_t(3)); })); spread(t229354, ({ const Value t229359 = self; ({ const Value t229360[] = {TX(8453), get(self, NM(939), SITE(144735)), Value(true)}; invoke(t229359, NM(1328), SITE(144736), t229360, uint32_t(3)); }); })); Value{t229354}; }) : ({ Arr* t229361 = array(4); t229361->push(({ const Value t229362[] = {TX(866), Value((less(get(c2_93246, NM(1948), SITE(144737)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4263, undefined, t229362, uint32_t(2)); })); t229361->push(({ const Value t229363[] = {Value(sit2_93255), ({ const Value t229364 = self; ({ const Value t229365[] = {Value(1.0)}; invoke(t229364, NM(3454), SITE(144738), t229365, uint32_t(1)); }); }), Value(false)}; call(G.clip_4265, undefined, t229363, uint32_t(3)); })); t229361->push(({ const Value t229366[] = {TX(1794), ({ const Value t229367[] = {Value(1.6), Value(2.6)}; call(G.between3_3469, undefined, t229367, uint32_t(2)); })}; call(G.act_4263, undefined, t229366, uint32_t(2)); })); spread(t229361, ({ const Value t229368 = self; ({ const Value t229369[] = {TX(8453)}; invoke(t229368, NM(1328), SITE(144739), t229369, uint32_t(1)); }); })); Value{t229361}; }))); Value{t229344}; })}; invoke(t229342, NM(3455), SITE(144742), t229343, uint32_t(1)); }); });
return undefined;
}
// brigade 138834
Value w15995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_93372 = c[0]; Value spare4_93373 = c[1]; 
if (truthy(get(self, NM(872), SITE(144948)))) {
return undefined;
}
double near13_93374 = ({ Value t229792 = add(X_93372, get(get(self, NM(128), SITE(144949)), NM(1916), SITE(144950))); (num(t229792) - (truthy(get(self, NM(1982), SITE(144951))) ? 1.55 : 1.9)); }); Value a2_93375 = ({ const Value t229793 = self; ({ const Value t229794[] = {Value((near13_93374 - (truthy(spare4_93373) ? 15.0 : 13.0)))}; invoke(t229793, NM(3467), SITE(144952), t229794, uint32_t(1)); }); });
(void)({ const Value t229795 = TX(2631); set(a2_93375, NM(57), t229795, SITE(144953)); t229795; });
(void)({ const Value t229796 = a2_93375; ({ const Value t229797[] = {(truthy(spare4_93373) ? listed({({ const Value t229798[] = {TX(61), Value(1.6)}; call(G.act_4263, undefined, t229798, uint32_t(2)); }), ({ const Value t229799[] = {Value((near13_93374 - 0.8)), made(SHAPE(2210), {Value(1.35)})}; call(G.walk2_4259, undefined, t229799, uint32_t(2)); }), ({ const Value t229800[] = {TX(61), Value(2.5)}; call(G.act_4263, undefined, t229800, uint32_t(2)); }), ({ const Value t229801[] = {TX(178), Value(3.0)}; call(G.act_4263, undefined, t229801, uint32_t(2)); }), ({ const Value t229802[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229802, uint32_t(2)); }), ({ const Value t229803[] = {Value((near13_93374 - 40.0))}; call(G.walk2_4259, undefined, t229803, uint32_t(1)); })}) : listed({({ const Value t229804[] = {TX(61), Value(0.8)}; call(G.act_4263, undefined, t229804, uint32_t(2)); }), ({ const Value t229805[] = {Value(near13_93374), Value(4.2)}; call(G.run5_4261, undefined, t229805, uint32_t(2)); }), ({ const Value t229806[] = {TX(766), Value(9.0)}; call(G.act_4263, undefined, t229806, uint32_t(2)); }), ({ const Value t229807[] = {TX(61), Value(1.5)}; call(G.act_4263, undefined, t229807, uint32_t(2)); }), ({ const Value t229808[] = {TX(178), Value(3.0)}; call(G.act_4263, undefined, t229808, uint32_t(2)); }), ({ const Value t229809[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229809, uint32_t(2)); }), ({ const Value t229810[] = {Value((near13_93374 - 40.0))}; call(G.walk2_4259, undefined, t229810, uint32_t(1)); })}))}; invoke(t229796, NM(3455), SITE(144954), t229797, uint32_t(1)); }); });
if (!truthy(spare4_93373)) {
(void)({ const Value t229811 = a2_93375; set(self, NM(698), t229811, SITE(144955)); t229811; });
}
return undefined;
}
// rest 138937
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93394 = c[0]; 
bool fun_93395 = less(get(self, NM(422), SITE(145126)), Value(1.0), 1);
if ((less(get(t_93394, NM(1840), SITE(145127)), Value(0.0), 2) || less(get(t_93394, NM(1206), SITE(145128)), Value(0.03), 1))) {
return ({ const Value t229983 = self; ({ const Value t229984[] = {TX(1110), t_93394}; invoke(t229983, NM(2931), SITE(145129), t229984, uint32_t(2)); }); });
}
if (less(get(t_93394, NM(1847), SITE(145130)), Value(0.0), 2)) {
return ({ const Value t229985 = self; ({ const Value t229986[] = {TX(51), t_93394}; invoke(t229985, NM(2931), SITE(145131), t229986, uint32_t(2)); }); });
}
if (less(get(t_93394, NM(2071), SITE(145132)), Value(0.0), 1)) {
return ({ const Value t229987 = self; ({ const Value t229988[] = {TX(6748), t_93394}; invoke(t229987, NM(2931), SITE(145133), t229988, uint32_t(2)); }); });
}
if (truthy(({ const Value t229989 = get(self, NM(350), SITE(145134)); truthy(t229989) ? t229989 : Value(less(get(t_93394, NM(2378), SITE(145135)), Value(0.0), 2)); }))) {
return ({ const Value t229990 = self; ({ const Value t229991[] = {TX(13739), t_93394}; invoke(t229990, NM(2931), SITE(145136), t229991, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2007), SITE(145137)))) {
(void)({ const Value t229992 = made(SHAPE(2197), {Value(0.0), TX(13727)}); set(self, NM(2857), t229992, SITE(145138)); t229992; });
} else {
if (((less(get(self, NM(3435), SITE(145139)), Value(2.5), 0) && fun_93395) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t229993 = self; ({ const Value t229994[] = {TX(4994), t_93394}; invoke(t229993, NM(2931), SITE(145140), t229994, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t229996 = fun_93395; !t229996 ? Value(t229996) : ({ const Value t229995 = get(self, NM(2008), SITE(145141)); truthy(t229995) ? t229995 : Value(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t229997 = made(SHAPE(2197), {Value(0.0), TX(959)}); set(self, NM(2857), t229997, SITE(145142)); t229997; });
}
}
}
return undefined;
}
// function 139821
Value w16038(const Call& c) { (void)c;   const Value x_93827 = c.fn->held_()[0]; const Value P14_93835 = c.fn->held_()[1]; const Value k_93830 = c.fn->held_()[2]; const Value hx7_93840 = c.fn->held_()[3]; const double C1_93838 = num(c.fn->held_()[4]); const double S110_93839 = num(c.fn->held_()[5]); const double hy2_93841 = num(c.fn->held_()[6]);  Value p_93856 = c[0]; 
return ({ const Value t231371 = x_93827; ({ Arr* t231372 = array(1); spread(t231372, f16035(p_93856, 0.012, P14_93835, k_93830, hx7_93840, C1_93838, S110_93839, hy2_93841)); const Value t231372r = invoke(t231371, NM(165), SITE(146422), t231372->a, uint32_t(t231372->n)); keep(t231372); t231372r; }); });
}
// pen7 139882
Value w16049(const Call& c) { (void)c;   const Value k_93872 = c.fn->held_()[0]; const double more7_93906 = num(c.fn->held_()[1]); const Value x_93869 = c.fn->held_()[2]; const Value col_93907 = c.fn->held_()[3]; const Value at14_93896 = c.fn->held_()[4];  Value r_93909 = c[0]; Value l2_93910 = restArgs(c, 1); 
(void)({ const double t231449 = ((num(r_93909) * num(k_93872)) + more7_93906); set(x_93869, NM(162), Value(t231449), SITE(146478)); t231449; });
(void)({ const Value t231450 = col_93907; set(x_93869, NM(158), t231450, SITE(146479)); t231450; });
(void)({ const Value t231451 = x_93869; invoke(t231451, NM(159), SITE(146480), nullptr, uint32_t(0)); });
(void)({ const Value t231452 = l2_93910; ({ const Value t231453[] = {Value(function(w16050, "", 2, {x_93869, at14_93896}, 2))}; invoke(t231452, NM(21), SITE(146481), t231453, uint32_t(1)); }); });
(void)({ const Value t231454 = x_93869; invoke(t231454, NM(163), SITE(146482), nullptr, uint32_t(0)); });
return undefined;
}
// truck 140046
Value w16057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93947 = c[0]; Value v_93948 = c[1]; 
Value r_93949 = get(self, NM(2095), SITE(146645));
if (!truthy(r_93949)) {
return undefined;
}
Value k_93950 = get(v_93948, NM(135), SITE(146646)); Value y_93951 = get(v_93948, NM(8), SITE(146647)); Value X_93952 = ({ const Value t231642 = v_93948; ({ const Value t231643[] = {get(r_93949, NM(7), SITE(146648))}; invoke(t231642, NM(83), SITE(146649), t231643, uint32_t(1)); }); });
if ((less(X_93952, Value((-20.0)), 0) || ({ double t231644 = (num(X_93952) - (7.0 * num(k_93950))); less(Value(t231644), get(v_93948, NM(4), SITE(146650)), 1); }))) {
return undefined;
}

Value Tn_93955 = ({ const Value t231645 = get(self, NM(284), SITE(146651)); truthy(t231645) ? t231645 : Value(function(w16060, "", 1, {}, 2)); });
(void)({ const Value t231647 = ({ const Value t231646 = get(self, NM(2547), SITE(146652)); truthy(t231646) ? t231646 : G.EDGE4_4247; }); set(x_93947, NM(158), t231647, SITE(146653)); t231647; });
(void)({ const Value t231649 = ({ const Value t231648[] = {TX(13760)}; call(Tn_93955, undefined, t231648, uint32_t(1)); }); set(x_93947, NM(25), t231649, SITE(146654)); t231649; });
(void)({ const double t231650 = 1.2; set(x_93947, NM(162), Value(t231650), SITE(146655)); t231650; });
(void)({ const Value t231651 = x_93947; invoke(t231651, NM(159), SITE(146656), nullptr, uint32_t(0)); });
{ double i_93960 = 0.0;
for (; ({ double t231653 = i_93960; less(Value(t231653), lengthOf(G.TRUCK_4275, SITE(146657)), 0); }); (void)(i_93960 = (i_93960 + 2.0))) {
(void)({ const Value t231654 = x_93947; ({ const Value t231655[] = {Value(f16058(({ Value t231656 = G.TRUCK_4275; element(t231656, i_93960); }), X_93952, k_93950)), Value(f16059(({ Value t231657 = G.TRUCK_4275; element(t231657, (i_93960 + 1.0)); }), y_93951, k_93950))}; invoke(t231654, NM(165), SITE(146658), t231655, uint32_t(2)); }); });
} }
(void)({ const Value t231658 = x_93947; invoke(t231658, NM(164), SITE(146659), nullptr, uint32_t(0)); });
(void)({ const Value t231659 = x_93947; invoke(t231659, NM(161), SITE(146660), nullptr, uint32_t(0)); });
(void)({ const Value t231660 = x_93947; invoke(t231660, NM(163), SITE(146661), nullptr, uint32_t(0)); });
(void)({ const Value t231661 = x_93947; invoke(t231661, NM(159), SITE(146662), nullptr, uint32_t(0)); });
(void)({ const Value t231662 = x_93947; ({ const Value t231663[] = {Value(f16058(Value(3.75), X_93952, k_93950)), Value(f16059(Value(2.1), y_93951, k_93950))}; invoke(t231662, NM(166), SITE(146663), t231663, uint32_t(2)); }); });
(void)({ const Value t231664 = x_93947; ({ const Value t231665[] = {Value(f16058(Value(4.6), X_93952, k_93950)), Value(f16059(Value(2.1), y_93951, k_93950))}; invoke(t231664, NM(165), SITE(146664), t231665, uint32_t(2)); }); });
(void)({ const Value t231666 = x_93947; ({ const Value t231667[] = {Value(f16058(Value(5.02), X_93952, k_93950)), Value(f16059(Value(1.45), y_93951, k_93950))}; invoke(t231666, NM(165), SITE(146665), t231667, uint32_t(2)); }); });
(void)({ const Value t231668 = x_93947; ({ const Value t231669[] = {Value(f16058(Value(3.75), X_93952, k_93950)), Value(f16059(Value(1.45), y_93951, k_93950))}; invoke(t231668, NM(165), SITE(146666), t231669, uint32_t(2)); }); });
(void)({ const Value t231670 = x_93947; invoke(t231670, NM(164), SITE(146667), nullptr, uint32_t(0)); });
(void)({ const Value t231672 = ({ const Value t231671[] = {TX(13761)}; call(Tn_93955, undefined, t231671, uint32_t(1)); }); set(x_93947, NM(25), t231672, SITE(146668)); t231672; });
(void)({ const Value t231673 = x_93947; invoke(t231673, NM(161), SITE(146669), nullptr, uint32_t(0)); });
(void)({ const Value t231674 = x_93947; invoke(t231674, NM(163), SITE(146670), nullptr, uint32_t(0)); });
(void)({ const Value t231676 = ({ const Value t231675[] = {TX(13762)}; call(Tn_93955, undefined, t231675, uint32_t(1)); }); set(x_93947, NM(158), t231676, SITE(146671)); t231676; });
(void)({ const double t231677 = 1.6; set(x_93947, NM(162), Value(t231677), SITE(146672)); t231677; });
(void)({ const Value t231678 = x_93947; invoke(t231678, NM(159), SITE(146673), nullptr, uint32_t(0)); });
(void)({ const Value t231679 = x_93947; ({ const Value t231680[] = {Value(f16058(Value(2.3), X_93952, k_93950)), Value(f16059(Value(1.0), y_93951, k_93950))}; invoke(t231679, NM(166), SITE(146674), t231680, uint32_t(2)); }); });
(void)({ const Value t231681 = x_93947; ({ const Value t231682[] = {Value(f16058(Value(0.15), X_93952, k_93950)), Value(f16059(Value(2.1), y_93951, k_93950))}; invoke(t231681, NM(165), SITE(146675), t231682, uint32_t(2)); }); });
(void)({ const Value t231683 = x_93947; ({ const Value t231684[] = {Value(f16058(Value(1.2), X_93952, k_93950)), Value(f16059(Value(1.0), y_93951, k_93950))}; invoke(t231683, NM(165), SITE(146676), t231684, uint32_t(2)); }); });
(void)({ const Value t231685 = x_93947; ({ const Value t231686[] = {Value(f16058(Value(0.15), X_93952, k_93950)), Value(f16059(Value(2.1), y_93951, k_93950))}; invoke(t231685, NM(166), SITE(146677), t231686, uint32_t(2)); }); });
(void)({ const Value t231687 = x_93947; ({ const Value t231688[] = {Value(f16058(({ const Value t231689[] = {Value(0.15), Value((-0.5)), get(r_93949, NM(3479), SITE(146678))}; call(G.mix13_4207, undefined, t231689, uint32_t(3)); }), X_93952, k_93950)), Value(f16059(({ const Value t231690[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_93949, NM(635), SITE(146679)))))), get(r_93949, NM(3479), SITE(146680))}; call(G.mix13_4207, undefined, t231690, uint32_t(3)); }), y_93951, k_93950))}; invoke(t231687, NM(165), SITE(146681), t231688, uint32_t(2)); }); });
(void)({ const Value t231691 = x_93947; invoke(t231691, NM(163), SITE(146682), nullptr, uint32_t(0)); });
for (Walk t231692(listed({Value(1.25), Value(5.1)})); t231692.next();) { Value q2_93961 = t231692.now();
{
double a2_93962 = f16058(q2_93961, X_93952, k_93950); double b_93963 = f16059(Value(0.42), y_93951, k_93950); double R3_93964 = (0.42 * num(k_93950));
(void)({ const double t231693 = 1.1; set(x_93947, NM(162), Value(t231693), SITE(146683)); t231693; });
(void)({ const Value t231695 = ({ const Value t231694 = get(self, NM(2547), SITE(146684)); truthy(t231694) ? t231694 : G.EDGE4_4247; }); set(x_93947, NM(158), t231695, SITE(146685)); t231695; });
for (Walk t231696(listed({listed({Value(1.0), TX(233)}), listed({Value(0.6), TX(2627)}), listed({Value(0.46), TX(13763)}), listed({Value(0.2), TX(7059)})})); t231696.next();) { const Value t231697 = listOf(t231696.now()); Value m3_93965 = element(t231697, 0.0); Value c2_93966 = element(t231697, 1.0);
{
(void)({ const Value t231699 = ({ const Value t231698[] = {c2_93966}; call(Tn_93955, undefined, t231698, uint32_t(1)); }); set(x_93947, NM(25), t231699, SITE(146686)); t231699; });
(void)({ const Value t231700 = x_93947; invoke(t231700, NM(159), SITE(146687), nullptr, uint32_t(0)); });
(void)({ const Value t231701 = x_93947; ({ const Value t231702[] = {Value(a2_93962), Value(b_93963), Value((R3_93964 * num(m3_93965))), Value(0.0), Value(G.TAU62_4201)}; invoke(t231701, NM(175), SITE(146688), t231702, uint32_t(5)); }); });
(void)({ const Value t231703 = x_93947; invoke(t231703, NM(161), SITE(146689), nullptr, uint32_t(0)); });
if (less(m3_93965, Value(0.5), 1)) {
(void)({ const Value t231704 = x_93947; invoke(t231704, NM(163), SITE(146690), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t231706 = ({ const Value t231705[] = {TX(233)}; call(Tn_93955, undefined, t231705, uint32_t(1)); }); set(x_93947, NM(25), t231706, SITE(146691)); t231706; });
{ double n3_93967 = 0.0;
for (; (n3_93967 < 6.0); (n3_93967 = (n3_93967 + 1.0))) {
{
Value u_93968 = ({ Value t231709 = get(r_93949, NM(4), SITE(146692)); add(t231709, Value((({ double t231708 = n3_93967; (t231708 * G.TAU62_4201); }) / 6.0))); });
(void)({ const Value t231710 = x_93947; invoke(t231710, NM(159), SITE(146693), nullptr, uint32_t(0)); });
(void)({ const Value t231711 = x_93947; ({ const Value t231712[] = {Value((a2_93962 + ((std::cos(num(u_93968)) * R3_93964) * 0.36))), Value((b_93963 + ((std::sin(num(u_93968)) * R3_93964) * 0.36))), Value((R3_93964 * 0.075)), Value(0.0), Value(G.TAU62_4201)}; invoke(t231711, NM(175), SITE(146694), t231712, uint32_t(5)); }); });
(void)({ const Value t231713 = x_93947; invoke(t231713, NM(161), SITE(146695), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_93956 = std::sin((num(get(self, NM(123), SITE(146696))) * 9.0));
(void)({ const Value t231714 = ((s2_93956 > 0.0) ? get(G.C_30, NM(36), SITE(146697)) : TX(13764)); set(x_93947, NM(25), t231714, SITE(146698)); t231714; });
(void)({ const Value t231715 = x_93947; ({ const Value t231716[] = {Value(f16058(Value(4.2), X_93952, k_93950)), Value(f16059(Value(2.38), y_93951, k_93950)), Value((0.3 * num(k_93950))), Value((0.12 * num(k_93950)))}; invoke(t231715, NM(44), SITE(146699), t231716, uint32_t(4)); }); });
if ((s2_93956 > 0.4)) {
{
(void)({ const Value t231717 = get(G.C_30, NM(36), SITE(146700)); set(x_93947, NM(158), t231717, SITE(146701)); t231717; });
(void)({ const double t231718 = 0.5; set(x_93947, NM(45), Value(t231718), SITE(146702)); t231718; });
(void)({ const double t231719 = 1.0; set(x_93947, NM(162), Value(t231719), SITE(146703)); t231719; });
(void)({ const Value t231720 = x_93947; invoke(t231720, NM(159), SITE(146704), nullptr, uint32_t(0)); });
{ double d_93969 = (-1.0);
for (; (d_93969 < 2.0); (void)(d_93969 = (d_93969 + 2.0))) {
{
(void)({ const Value t231722 = x_93947; ({ const Value t231723[] = {Value(({ double t231724 = f16058(Value(4.05), X_93952, k_93950); (t231724 + ((d_93969 * 0.4) * num(k_93950))); })), Value(f16059(Value(2.45), y_93951, k_93950))}; invoke(t231722, NM(166), SITE(146705), t231723, uint32_t(2)); }); });
(void)({ const Value t231725 = x_93947; ({ const Value t231726[] = {Value(({ double t231727 = f16058(Value(4.05), X_93952, k_93950); (t231727 + ((d_93969 * 0.8) * num(k_93950))); })), Value(f16059(Value(2.6), y_93951, k_93950))}; invoke(t231725, NM(165), SITE(146706), t231726, uint32_t(2)); }); });
}
} }
(void)({ const Value t231728 = x_93947; invoke(t231728, NM(163), SITE(146707), nullptr, uint32_t(0)); });
(void)({ const double t231729 = 1.0; set(x_93947, NM(45), Value(t231729), SITE(146708)); t231729; });
}
}
return undefined;
}
// function 141918
Value w16211(const Call& c) { (void)c;     Value h4_94927 = c[0]; 
return element(h4_94927, 0.0);
}
// clean2 142034
Value w16242(const Call& c) { Globals& G = *now_; (void)c;     Value v_94970 = c[0]; 
return ({ const Value t234563 = ({ const Value t234561 = ({ const Value t234560 = ({ const Value t234558 = ({ const Value t234556 = Value(toStr(({ const Value t234555 = v_94970; !t234555.none() ? t234555 : TX(2); }))); ({ const Value t234557[] = {regex(TX(13831), "g"), TX(197)}; invoke(t234556, NM(1537), SITE(149412), t234557, uint32_t(2)); }); }); ({ const Value t234559[] = {regex(TX(1388), "g"), TX(197)}; invoke(t234558, NM(1537), SITE(149413), t234559, uint32_t(2)); }); }); invoke(t234560, NM(1056), SITE(149414), nullptr, uint32_t(0)); }); ({ const Value t234562[] = {Value(0.0), Value(G.LONG7_4342)}; invoke(t234561, NM(211), SITE(149415), t234562, uint32_t(2)); }); }); invoke(t234563, NM(1056), SITE(149416), nullptr, uint32_t(0)); });
}
// called 142039
Value w16244(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94973 = c[0]; 
return ({ const Value t234566 = ({ const Value t234565[] = {get(c2_94973, NM(110), SITE(149417))}; call(G.own6_4345, undefined, t234565, uint32_t(1)); }); truthy(t234566) ? t234566 : get(get(c2_94973, NM(1169), SITE(149418)), NM(64), SITE(149419)); });
}
// function 142257
Value w16269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_95032 = c.fn->held_()[0]; const Value i_95030 = c.fn->held_()[1];  Value c3_95045 = c[0]; 
Value b2_95046 = ({ const Value t234835[] = {get(c3_95045, NM(110), SITE(149708))}; call(best2_95032, undefined, t234835, uint32_t(1)); });
return glue({TX(13911), get(c3_95045, NM(110), SITE(149709)), TX(4840), (equal(get(c3_95045, NM(110), SITE(149710)), i_95030) ? TX(2415) : TX(2)), TX(13912), ({ const Value t234836[] = {({ const Value t234837[] = {c3_95045}; call(G.called_4346, undefined, t234837, uint32_t(1)); })}; call(G.h_4347, undefined, t234836, uint32_t(1)); }), TX(13913), ({ ({ const Value t234838 = G.U_21; ({ const Value t234839[] = {null, c3_95045}; invoke(t234838, NM(179), SITE(149711), t234839, uint32_t(2)); }); }); (({ const Value t234840 = G.U_21; ({ const Value t234841[] = {TX(2669), get(c3_95045, NM(1842), SITE(149712))}; invoke(t234840, NM(77), SITE(149713), t234841, uint32_t(2)); }); })); }), TX(13914), (less(get(get(c3_95045, NM(1169), SITE(149719)), NM(521), SITE(149720)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_95045, NM(1169), SITE(149714)), NM(521), SITE(149715))) * 1000.0))), TX(13915)) : add(({ const Value t234842 = get(get(c3_95045, NM(1169), SITE(149716)), NM(521), SITE(149717)); ({ const Value t234843[] = {Value(1.0)}; invoke(t234842, NM(174), SITE(149718), t234843, uint32_t(1)); }); }), TX(2502))), TX(13916), (truthy(b2_95046) ? add(TX(13917), ({ const Value t234844 = get(b2_95046, NM(2052), SITE(149721)); ({ const Value t234845[] = {Value(2.0)}; invoke(t234844, NM(174), SITE(149722), t234845, uint32_t(1)); }); })) : add(TX(13918), ({ const Value t234847 = get(({ Value t234846 = get(c3_95045, NM(1337), SITE(149723)); element(t234846, get(get(get(self, NM(3526), SITE(149724)), NM(3550), SITE(149725)), NM(1337), SITE(149726))); }), NM(1861), SITE(149727)); ({ const Value t234848[] = {Value(2.0)}; invoke(t234847, NM(174), SITE(149728), t234848, uint32_t(1)); }); }))), TX(13919)});
}
// alarm 143033
Value w16333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95219 = get(self, NM(939), SITE(150365));
if (truthy(({ const Value t235515 = get(n3_95219, NM(2048), SITE(150366)); !truthy(t235515) ? t235515 : Value(({ double t235514 = ({ Value t235513 = get(self, NM(122), SITE(150367)); (num(t235513) - num(get(n3_95219, NM(858), SITE(150368)))); }); (t235514 < (G.CALM4_4379 + 1.0)); })); }))) {
{
(void)({ const bool t235516 = false; set(n3_95219, NM(2048), Value(t235516), SITE(150369)); t235516; });
(void)({ const Value t235517 = get(self, NM(122), SITE(150370)); set(n3_95219, NM(3611), t235517, SITE(150371)); t235517; });
(void)({ const Value t235518 = Value(array()); set(self, NM(445), t235518, SITE(150372)); t235518; });
}
}
if (truthy(get(n3_95219, NM(2048), SITE(150373)))) {
{
(void)({ const Value t235519 = self; ({ const Value t235520[] = {Value(3.0), listed({TX(986), TX(13977)}), made(SHAPE(2266), {Value(0.5), Value(true)})}; invoke(t235519, NM(2767), SITE(150374), t235520, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_95219, NM(3611), SITE(150375)))) {
(void)({ const double t235522 = ({ Value t235521 = get(n3_95219, NM(3611), SITE(150376)); Jmax(num(t235521), num(add(get(self, NM(122), SITE(150377)), Value(2.4)))); }); set(n3_95219, NM(3611), Value(t235522), SITE(150378)); t235522; });
}
(void)({ const Value t235523 = self; ({ const Value t235524[] = {Value(3.0), Value(0.4)}; invoke(t235523, NM(2103), SITE(150379), t235524, uint32_t(2)); }); });
(void)({ const double t235525 = Jmax(num(get(self, NM(2138), SITE(150380))), 0.9); set(self, NM(2138), Value(t235525), SITE(150381)); t235525; });
(void)({ const double t235527 = Jmax(num(({ const Value t235526 = get(self, NM(1444), SITE(150382)); truthy(t235526) ? t235526 : Value(0.0); })), 9.0); set(self, NM(1444), Value(t235527), SITE(150383)); t235527; });
(void)({ const Value t235528 = self; ({ const Value t235529[] = {Value(3.0), listed({TX(986), TX(13977), TX(986)}), made(SHAPE(2266), {Value(0.8), Value(true)})}; invoke(t235528, NM(2767), SITE(150384), t235529, uint32_t(3)); }); });
(void)({ const Value t235530 = self; invoke(t235530, NM(3601), SITE(150385), nullptr, uint32_t(0)); });
return undefined;
}
// decode 143546
Value w16400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95430 = c[0]; 
return ({ const Value t236402 = ({ const Value t236400 = ({ const Value t236398 = self; ({ const Value t236399[] = {id_95430}; invoke(t236398, NM(1208), SITE(151239), t236399, uint32_t(1)); }); }); ({ const Value t236401[] = {Value(function(w16401, "", 1, {self}, 2))}; invoke(t236400, NM(1219), SITE(151240), t236401, uint32_t(1)); }); }); ({ const Value t236403[] = {Value(function(w16403, "", 0, {}, 2))}; invoke(t236402, NM(2596), SITE(151241), t236403, uint32_t(1)); }); });
}
// beds 143640
Value w16412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_95464 = get(self, NM(3579), SITE(151376));
if (!truthy(({ const Value t236527 = self; invoke(t236527, NM(120), SITE(151377), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2285), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_95465 = ({ Value t236529 = ({ const Value t236528[] = {Value(((-21.0) + (2.5 * num(S37_95464))))}; call(G.db_4384, undefined, t236528, uint32_t(1)); }); (num(t236529) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3578), SITE(151378))) * 1.6))))); }); Value idle5_95466 = ({ const Value t236530[] = {Value((1.25 - (({ Value t236533 = get(self, NM(122), SITE(151379)); (num(t236533) - ({ Value t236532 = ({ const Value t236531 = get(self, NM(3595), SITE(151380)); truthy(t236531) ? t236531 : Value(0.0); }); Jmax(num(t236532), num(get(get(self, NM(939), SITE(151381)), NM(3591), SITE(151382)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4383, undefined, t236530, uint32_t(2)); });
return made(SHAPE(2285), {Value((({ double t236535 = ({ double t236534 = (many4_95465 * (0.45 + (0.75 * num(get(self, NM(3582), SITE(151383)))))); (t236534 * (1.0 - (0.86 * num(get(self, NM(3583), SITE(151384)))))); }); (t236535 * (1.0 - (0.95 * num(get(self, NM(2138), SITE(151385)))))); }) * num(idle5_95466))), Value(({ double t236536 = ((many4_95465 * 0.5) * num(get(self, NM(3583), SITE(151386)))); (t236536 * (truthy(get(self, NM(2138), SITE(151387))) ? 0.0 : 1.0)); })), Value(({ double t236540 = ({ double t236539 = ((many4_95465 * 0.8) * num(({ const Value t236537[] = {Value(((num(get(self, NM(3584), SITE(151388))) - 2.0) / 3.0))}; call(G.lim2_4383, undefined, t236537, uint32_t(1)); }))); (t236539 * num(({ const Value t236538[] = {Value((num(get(self, NM(2138), SITE(151389))) * 1.5))}; call(G.lim2_4383, undefined, t236538, uint32_t(1)); }))); }); (t236540 * (truthy(get(self, NM(2138), SITE(151390))) ? 1.0 : 0.0)); })), Value(({ double t236547 = (less(S37_95464, Value(1.0), 1) ? ({ double t236545 = ({ double t236544 = ({ double t236543 = Jpow(num(({ const Value t236541[] = {Value(((num(get(self, NM(3582), SITE(151391))) - 0.32) * 1.6))}; call(G.lim2_4383, undefined, t236541, uint32_t(1)); })), 1.3); (t236543 * (truthy(({ const Value t236542 = get(self, NM(2138), SITE(151392)); truthy(t236542) ? t236542 : get(self, NM(3583), SITE(151393)); })) ? 0.0 : 1.0)); }); (t236544 * (0.4 + (0.6 * num(get(self, NM(1041), SITE(151394)))))); }); (t236545 * (less(S37_95464, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t236547 * num(({ const Value t236546[] = {Value((-3.0))}; call(G.db_4384, undefined, t236546, uint32_t(1)); }))); }))});
}
// function 143755
Value w16453(const Call& c) { (void)c;     Value e_95535 = c[0]; 
return Value((({ double t236935 = ({ double t236932 = ({ bool t236931 = (less(get(e_95535, NM(182), SITE(151633)), Value(1400.0), 1) && less(get(e_95535, NM(182), SITE(151634)), Value(2350.0), 0)); (double(t236931) * num(({ const Value t236929 = e_95535; ({ const Value t236930[] = {TX(14009)}; invoke(t236929, NM(53), SITE(151635), t236930, uint32_t(1)); }); }))); }); (t236932 * num(get(e_95535, NM(3663), SITE(151636)))); }); (t236935 * num(({ const Value t236933 = e_95535; ({ const Value t236934[] = {Value(85.0), Value(150.0)}; invoke(t236933, NM(395), SITE(151637), t236934, uint32_t(2)); }); }))); }) * 1.6));
}
// function 143863
Value w16552(const Call& c) { Globals& G = *now_; (void)c;     Value e_95634 = c[0]; 
return Value((({ Value t237610 = ({ Value t237608 = ({ const Value t237604 = e_95634; ({ const Value t237605[] = {Value(700.0)}; invoke(t237604, NM(197), SITE(151956), t237605, uint32_t(1)); }); }); add(t237608, Value((0.4 * num(({ const Value t237606 = e_95634; ({ const Value t237607[] = {TX(52)}; invoke(t237606, NM(53), SITE(151957), t237607, uint32_t(1)); }); }))))); }); (num(t237610) * num(({ const Value t237609[] = {e_95634, Value(1.4), Value(3.0)}; call(G.airy_4396, undefined, t237609, uint32_t(3)); }))); }) * 0.5));
}
// function 143892
Value w16580(const Call& c) { Globals& G = *now_; (void)c;     Value e_95662 = c[0]; 
return Value((({ Value t237875 = ({ const Value t237870 = ({ const Value t237863 = e_95662; ({ const Value t237864[] = {TX(14061), Value(800.0)}; invoke(t237863, NM(2193), SITE(152062), t237864, uint32_t(2)); }); }); truthy(t237870) ? t237870 : Value((0.5 * num(({ const Value t237869 = ({ const Value t237865 = e_95662; ({ const Value t237866[] = {TX(7592), Value(800.0)}; invoke(t237865, NM(2193), SITE(152063), t237866, uint32_t(2)); }); }); truthy(t237869) ? t237869 : ({ const Value t237867 = e_95662; ({ const Value t237868[] = {TX(1014), Value(800.0)}; invoke(t237867, NM(2193), SITE(152064), t237868, uint32_t(2)); }); }); })))); }); (num(t237875) * num(({ Value t237874 = get(e_95662, NM(263), SITE(152065)); add(t237874, (equal(get(e_95662, NM(78), SITE(152068)), TX(653)) ? ({ Value t237873 = get(e_95662, NM(3664), SITE(152066)); add(t237873, Value(({ double t237872 = (0.7 * num(get(e_95662, NM(326), SITE(152067)))); (t237872 * num(({ const Value t237871[] = {e_95662, Value(18.0), Value(21.5)}; call(G.hours_4392, undefined, t237871, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 143893
Value w16581(const Call& c) { Globals& G = *now_; (void)c;     Value e_95663 = c[0]; 
return Value((({ double t237888 = ({ Value t237886 = ({ Value t237882 = ({ const Value t237876[] = {e_95663, TX(1906), TX(52), TX(8430), TX(14016)}; call(G.at12_4391, undefined, t237876, uint32_t(5)); }); add(t237882, ({ const Value t237881 = ({ const Value t237877 = e_95663; ({ const Value t237878[] = {TX(7592), Value(700.0)}; invoke(t237877, NM(2193), SITE(152069), t237878, uint32_t(2)); }); }); truthy(t237881) ? t237881 : ({ const Value t237879 = e_95663; ({ const Value t237880[] = {TX(1014), Value(700.0)}; invoke(t237879, NM(2193), SITE(152070), t237880, uint32_t(2)); }); }); })); }); (num(t237886) * num(({ Value t237885 = ({ const Value t237883[] = {e_95663, Value(4.8), Value(8.2)}; call(G.hours_4392, undefined, t237883, uint32_t(3)); }); add(t237885, ({ const Value t237884[] = {e_95663, Value(19.0), Value(22.0)}; call(G.hours_4392, undefined, t237884, uint32_t(3)); })); }))); }); (t237888 * num(({ const Value t237887[] = {get(e_95663, NM(104), SITE(152071)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t237887, uint32_t(3)); }))); }) * 0.6));
}
// function 143903
Value w16590(const Call& c) { Globals& G = *now_; (void)c;     Value e_95672 = c[0]; 
return Value((({ double t237949 = (truthy(({ const Value t237940 = ({ const Value t237936 = e_95672; ({ const Value t237937[] = {Value(2500.0)}; invoke(t237936, NM(197), SITE(152096), t237937, uint32_t(1)); }); }); truthy(t237940) ? t237940 : ({ const Value t237938 = e_95672; ({ const Value t237939[] = {TX(52)}; invoke(t237938, NM(53), SITE(152097), t237939, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t237949 * num(((equal(get(e_95672, NM(78), SITE(152106)), TX(35)) || equal(get(e_95672, NM(78), SITE(152107)), TX(42))) ? (equal(get(e_95672, NM(333), SITE(152101)), Value(365.0)) ? ({ const Value t237941[] = {get(e_95672, NM(102), SITE(152098)), Value(23.7), Value(23.95)}; call(G.up3_4389, undefined, t237941, uint32_t(3)); }) : Value((equal(get(e_95672, NM(333), SITE(152100)), Value(1.0)) ? (1.0 - num(({ const Value t237942[] = {get(e_95672, NM(102), SITE(152099)), Value(0.8), Value(1.3)}; call(G.up3_4389, undefined, t237942, uint32_t(3)); }))) : 0.0))) : (equal(get(e_95672, NM(78), SITE(152105)), TX(653)) ? Value(({ double t237947 = ({ double t237945 = (equal(get(e_95672, NM(1901), SITE(152102)), Value(6.0)) ? 1.0 : 0.0); (t237945 * num(({ const Value t237943 = e_95672; ({ const Value t237944[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t237943, NM(395), SITE(152103), t237944, uint32_t(3)); }); }))); }); (t237947 * num(({ const Value t237946[] = {e_95672, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4392, undefined, t237946, uint32_t(4)); }))); })) : (equal(get(e_95672, NM(333), SITE(152104)), Value(185.0)) ? ({ const Value t237948[] = {e_95672, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4392, undefined, t237948, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 143918
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value e_95684 = c[0]; 
return Value(({ double t237990 = ({ double t237987 = ({ double t237984 = ({ Value t237982 = ({ const Value t237978 = e_95684; ({ const Value t237979[] = {Value(186.0), Value(276.0)}; invoke(t237978, NM(395), SITE(152129), t237979, uint32_t(2)); }); }); (num(t237982) * num(({ const Value t237980 = e_95684; ({ const Value t237981[] = {Value(14.0), Value(28.0)}; invoke(t237980, NM(377), SITE(152130), t237981, uint32_t(2)); }); }))); }); (t237984 * num(({ const Value t237983[] = {get(e_95684, NM(104), SITE(152131)), Value(17.0), Value(22.0)}; call(G.up3_4389, undefined, t237983, uint32_t(3)); }))); }); (t237987 * num(({ const Value t237985 = e_95684; ({ const Value t237986[] = {TX(205), TX(14007), TX(14003), TX(1799)}; invoke(t237985, NM(53), SITE(152132), t237986, uint32_t(4)); }); }))); }); (t237990 * (0.4 + (0.6 * num(({ const Value t237988 = e_95684; ({ const Value t237989[] = {Value(37.0)}; invoke(t237988, NM(70), SITE(152133), t237989, uint32_t(1)); }); }))))); }));
}
// function 144146
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value e_95860 = c[0]; 
return Value(({ double t239021 = ({ double t239018 = ({ Value t239015 = ({ const Value t239012 = e_95860; ({ const Value t239013[] = {Value(150.0), Value(262.0)}; invoke(t239012, NM(395), SITE(152674), t239013, uint32_t(2)); }); }); (num(t239015) * num(({ const Value t239014[] = {get(e_95860, NM(104), SITE(152675)), Value(26.0), Value(32.0)}; call(G.up4_4411, undefined, t239014, uint32_t(3)); }))); }); (t239018 * num(({ const Value t239016 = e_95860; ({ const Value t239017[] = {Value(12.0), Value(25.0)}; invoke(t239016, NM(377), SITE(152676), t239017, uint32_t(2)); }); }))); }); (t239021 * num(({ const Value t239019 = e_95860; ({ const Value t239020[] = {TX(14010), TX(191)}; invoke(t239019, NM(53), SITE(152677), t239020, uint32_t(2)); }); }))); }));
}
// function 144148
Value w16778(const Call& c) { (void)c;     Value e_95868 = c[0]; 
return Value(({ double t239075 = ({ Value t239072 = ({ Value t239070 = ({ Value t239069 = get(e_95868, NM(326), SITE(152703)); add(t239069, get(e_95868, NM(3664), SITE(152704))); }); add(t239070, Value((0.2 * num(get(e_95868, NM(263), SITE(152705)))))); }); (num(t239072) * (truthy(({ const Value t239071 = get(e_95868, NM(1328), SITE(152706)); truthy(t239071) ? t239071 : Value(less(get(e_95868, NM(103), SITE(152707)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t239075 * num(({ const Value t239073 = e_95868; ({ const Value t239074[] = {TX(3334), TX(57), TX(182)}; invoke(t239073, NM(53), SITE(152708), t239074, uint32_t(3)); }); }))); }));
}
// function 145014
Value w16894(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96286 = c[0]; 
return ({ const Value t240710 = self; ({ const Value t240711[] = {k2_96286}; invoke(t240710, NM(2808), SITE(154211), t240711, uint32_t(1)); }); });
}
// function 145059
Value w16898(const Call& c) { (void)c;   const Value name_96304 = c.fn->held_()[0];  Value k_96306 = c[0]; 
return ({ const bool t240789 = equal(k_96306, name_96304); t240789 ? Value(t240789) : ({ const Value t240788 = ({ const Value t240782 = k_96306; ({ const Value t240783[] = {name_96304}; invoke(t240782, NM(354), SITE(154276), t240783, uint32_t(1)); }); }); !truthy(t240788) ? t240788 : ({ const Value t240784 = regex(TX(14106), ""); ({ const Value t240785[] = {({ const Value t240786 = k_96306; ({ const Value t240787[] = {lengthOf(name_96304, SITE(154277))}; invoke(t240786, NM(211), SITE(154278), t240787, uint32_t(1)); }); })}; invoke(t240784, NM(210), SITE(154279), t240785, uint32_t(1)); }); }); }); });
}
// function 145250
Value w16917(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value a2_96379 = c[0]; Value b_96380 = c[1]; 
return Value(({ Value t241062 = element(element(H6_96362, b_96380), 1.0); (num(t241062) - num(element(element(H6_96362, a2_96379), 1.0))); }));
}
// mix15 145946
Value w16986(const Call& c) { (void)c;     Value l_96697 = c[0]; Value rnd5_96698 = c[1]; 
(void)(l_96697 = ({ Arr* t242109 = array(1); spread(t242109, l_96697); Value{t242109}; }));
{ Value i_96699 = lengthOf(l_96697, SITE(155579));
for (; less(i_96699, Value(1.0), 1); ) {
{
double j_96700 = double(i32(({ Value t242112 = call(rnd5_96698, undefined, nullptr, uint32_t(0)); (num(t242112) * ({ const double t242111 = num(i_96699); i_96699 = Value((t242111 - 1.0)); t242111; })); })) | i32(0.0));
(void)({ const Value t242113 = listed({element(l_96697, j_96700), ({ Value t242118 = l_96697; element(t242118, i_96699); })}); const Value t242114 = listOf(t242113); ({ Value t242116 = l_96697; ({ const Value t242115 = element(t242114, 0.0); put(t242116, i_96699, t242115); t242115; }); }); ({ const Value t242117 = element(t242114, 1.0); put(l_96697, Value(j_96700), t242117); t242117; }); t242113; });
}
} }
return l_96697;
}
// function 146313
Value w17040(const Call& c) { (void)c;   const Value n3_96859 = c.fn->held_()[0];  const Value t242651 = listOf(c[0]); Value c2_96860 = element(t242651, 1.0); 
return Value(equal(({ const Value t242652 = element(c2_96860, 5.0); truthy(t242652) ? t242652 : Value(0.0); }), n3_96859));
}
// function 147591
Value w17183(const Call& c) { (void)c;   const Value b_97445 = c.fn->held_()[0]; const Value l_97441 = c.fn->held_()[1]; const Value k_97437 = c.fn->held_()[2]; const double y_97442 = num(c.fn->held_()[3]); const double R3_97443 = num(c.fn->held_()[4]); const Value hair_97459 = c.fn->held_()[5];  Value f3_97460 = c[0]; Value pace5_97461 = c[1]; Value r_97462 = c[2]; 
double q2_97463 = ((num(({ const Value t244443[] = {Value(10.0)}; call(r_97462, undefined, t244443, uint32_t(1)); })) * 2.0) - 1.0); double L3_97464 = ({ double t244445 = Jmax(0.012, (((9.0 * num(b_97445)) * num(pace5_97461)) * 0.021)); (t244445 * (0.6 + (0.8 * num(({ const Value t244444[] = {Value(11.0)}; call(r_97462, undefined, t244444, uint32_t(1)); }))))); }); double X02_97465 = (0.1 + (num(f3_97460) * 1.15)); double a2_97466 = (num(l_97441) - (X02_97465 * num(k_97437))); double y02_97467 = ({ double t244450 = ({ double t244446 = (y_97442 + ((q2_97463 * R3_97443) * (0.82 + (0.28 * num(f3_97460))))); (t244446 - ((((num(f3_97460) * num(f3_97460)) * 0.1) * num(k_97437)) * (1.0 - q2_97463))); }); (t244450 + ({ double t244449 = (0.012 * num(k_97437)); (t244449 * std::sin(({ double t244448 = (num(f3_97460) * 9.0); (t244448 + (num(({ const Value t244447[] = {Value(12.0)}; call(r_97462, undefined, t244447, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_97468 = (((((q2_97463 * R3_97443) * 0.28) - ((((2.0 * num(f3_97460)) * 0.1) * num(k_97437)) * (1.0 - q2_97463))) / 1.15) * L3_97464); double s2_97469 = ({ double t244452 = (num(b_97445) * std::sin((M_PI * num(f3_97460)))); (t244452 * (0.35 + (0.65 * num(({ const Value t244451[] = {Value(13.0)}; call(r_97462, undefined, t244451, uint32_t(1)); }))))); });
(void)({ const Value t244453 = element(hair_97459, Jmin(2.0, double(i32((s2_97469 * 3.0)) | i32(0.0)))); ({ const Value t244454[] = {Value(a2_97466), Value(y02_97467), Value((L3_97464 * num(k_97437))), Value(dy_97468)}; invoke(t244453, NM(2), SITE(157506), t244454, uint32_t(4)); }); });
return undefined;
}
// function 148298
Value w17272(const Call& c) { (void)c;   const Value I2_97891 = c.fn->held_()[0]; const Value hz_97885 = c.fn->held_()[1]; const Value L3_97873 = c.fn->held_()[2]; const Value lit6_97876 = c.fn->held_()[3]; const double warm15_97888 = num(c.fn->held_()[4]); const Value cover3_97886 = c.fn->held_()[5]; const Value snow2_97879 = c.fn->held_()[6]; const Value here3_97874 = c.fn->held_()[7];  Value q2_97931 = c[0]; Value k_97932 = c[1]; Value t_97933 = c[2]; 
return f17268(q2_97931, 0.0, k_97932, t_97933, I2_97891, hz_97885, L3_97873, lit6_97876, warm15_97888, cover3_97886, snow2_97879, here3_97874);
}
// function 148408
Value w17282(const Call& c) { (void)c;   const double k_98018 = num(c.fn->held_()[0]);  Value v_98029 = c[0]; 
return Value((num(v_98029) * (0.62 + (0.38 * k_98018))));
}
// lefty 149577
Value w17397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1701), SITE(160276))) && !!truthy(get(self, NM(119), SITE(160277)))) && equal(get(get(get(self, NM(119), SITE(160278)), NM(78), SITE(160279)), NM(84), SITE(160280)), TX(12))) && !truthy(get(get(self, NM(119), SITE(160281)), NM(92), SITE(160282)))));
}
// filling 150143
Value f17458(Value X_98841, double Y_98842, Value x_98704, Box* fuel2_98744, Box* level2_98746) { 
(void)({ const Value t248543 = TX(14307); set(x_98704, NM(25), t248543, SITE(161777)); t248543; });
(void)({ const Value t248544 = x_98704; ({ const Value t248545[] = {fuel2_98744->v, X_98841, Value(Y_98842)}; invoke(t248544, NM(29), SITE(161778), t248545, uint32_t(3)); }); });
(void)({ const Value t248546[] = {X_98841, Value(Y_98842)}; call(level2_98746->v, undefined, t248546, uint32_t(2)); });
return undefined;
}
// function 150669
Value w17519(const Call& c) { Globals& G = *now_; (void)c;     Value b_99026 = c[0]; 
return ({ const Value t249131 = get(b_99026, NM(3818), SITE(162234)); truthy(t249131) ? t249131 : Value(({ Value t249130 = get(b_99026, NM(495), SITE(162235)); less(t249130, Value(G.ON_4559), 1); })); });
}
// function 150771
Value w17530(const Call& c) { (void)c;      
return undefined;
}
// log 151637
Value w17584(const Call& c) { (void)c;     Value x_99150 = c[0]; Value k_99151 = c[1]; 
return (equal(k_99151, TX(1229)) ? TX(14469) : TX(14470));
}
// then 151658
Value w17590(const Call& c) { (void)c;     Value x_99153 = c[0]; Value k_99154 = c[1]; 
return (equal(k_99154, TX(3230)) ? listed({listed({TX(3169), TX(14492), TX(14395)})}) : listed({listed({TX(3169), TX(14493), TX(14494)})}));
}
// none 151765
Value w17625(const Call& c) { (void)c;     Value x_99186 = c[0]; 
(void)({ const double t249404 = 1.0; set(get(x_99186, NM(181), SITE(162514)), NM(422), Value(t249404), SITE(162515)); t249404; });
return TX(14623);
}
// ask 151861
Value w17649(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14430), TX(14759), TX(14760)}), listed({TX(866), TX(14761), TX(14762)})})});
}
// none 151973
Value w17691(const Call& c) { (void)c;      
return TX(14866);
}
// tease 152228
Value w17757(const Call& c) { (void)c;      
return TX(15134);
}
// canHave 152824
Value w17873(const Call& c) { Globals& G = *now_; (void)c;     Value i_99465 = c[0]; 
return ({ const Value t249668 = ({ const Value t249666 = global(NM(50), SITE(162863)); ({ const Value t249667[] = {G.FAULTS_4637}; invoke(t249666, NM(442), SITE(162864), t249667, uint32_t(1)); }); }); ({ const Value t249669[] = {Value(function(w17874, "", 1, {i_99465}, 2))}; invoke(t249668, NM(52), SITE(162865), t249669, uint32_t(1)); }); });
}
// function 153051
Value w17928(const Call& c) { (void)c;   const Value dist_99574 = c.fn->held_()[0];  Value l2_99580 = c[0]; 
return Value(equal(get(l2_99580, NM(217), SITE(163013)), dist_99574));
}
// text 153598
Value w18023(const Call& c) { Globals& G = *now_; (void)c;     Value r_99731 = c[0]; 
return glue({({ const Value t250160[] = {({ const Value t250161[] = {r_99731}; call(G.he_4676, undefined, t250161, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250160, uint32_t(1)); }), TX(15385), ({ const Value t250162[] = {({ const Value t250163[] = {r_99731}; call(G.he_4676, undefined, t250163, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250162, uint32_t(1)); }), TX(15386)});
}
// unhorn 154022
Value w18144(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99911 = c[0]; Value id_99912 = c[1]; 
(void)({ const Value t250749[] = {s2_99911}; call(G.free2_4792, undefined, t250749, uint32_t(1)); });
Value c2_99913 = ({ const Value t250750[] = {s2_99911, id_99912}; call(G.own7_4719, undefined, t250750, uint32_t(2)); });
(void)({ const Value t250751[] = {({ const Value t250757 = ({ const Value t250754 = ({ const Value t250753 = c2_99913; !truthy(t250753) ? t250753 : ({ const Value t250752[] = {c2_99913}; call(G.hornOf_4732, undefined, t250752, uint32_t(1)); }); }); !truthy(t250754) ? t250754 : Value(!truthy(get(c2_99913, NM(1915), SITE(163679)))); }); !truthy(t250757) ? t250757 : Value(({ Value t250756 = get(c2_99913, NM(924), SITE(163680)); less(t250756, ({ const Value t250755[] = {s2_99911}; call(G.stamp2_4718, undefined, t250755, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250751, uint32_t(2)); });
(void)({ const Value t250760 = ({ const Value t250759 = s2_99911; Value t250758 = get(t250759, NM(3115), SITE(163681)); if (!truthy(t250758)) { t250758 = Value(array()); set(t250759, NM(3115), t250758, SITE(163682)); } t250758; }); ({ const Value t250761[] = {get(c2_99913, NM(787), SITE(163683))}; invoke(t250760, NM(2), SITE(163684), t250761, uint32_t(1)); }); });
(void)({ const double t250762 = 0.0; set(c2_99913, NM(787), Value(t250762), SITE(163685)); t250762; });
return undefined;
}
// final 154070
Value w18149(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99932 = c[0]; Value id_99933 = c[1]; Value fd_99934 = c[2]; Value t250813 = c[3]; if (t250813.undef()) t250813 = TX(2880); Value who4_99935 = t250813; 
(void)({ const Value t250814[] = {s2_99932}; call(G.free2_4792, undefined, t250814, uint32_t(1)); });
Value c2_99936 = ({ const Value t250815[] = {s2_99932, id_99933}; call(G.own7_4719, undefined, t250815, uint32_t(2)); }); Value p_99937 = ({ const Value t250816[] = {({ Value t250818; t250818 = ({ const Value t250819 = c2_99936; if (t250819.none()) goto L250817; get(t250819, NM(110), SITE(163711)); }); L250817: t250818; }), who4_99935}; call(G.finalPrice_4798, undefined, t250816, uint32_t(2)); });
(void)({ const Value t250820[] = {({ const Value t250829 = ({ const Value t250827 = ({ const Value t250824 = ({ const Value t250821 = c2_99936; !truthy(t250821) ? t250821 : Value(!truthy(get(c2_99936, NM(1915), SITE(163712)))); }); !truthy(t250824) ? t250824 : Value(({ Value t250823 = get(c2_99936, NM(924), SITE(163713)); less(t250823, ({ const Value t250822[] = {s2_99932}; call(G.stamp2_4718, undefined, t250822, uint32_t(1)); }), 2); })); }); !truthy(t250827) ? t250827 : ({ const Value t250825 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t250826[] = {Value(num(fd_99934))}; invoke(t250825, NM(277), SITE(163714), t250826, uint32_t(1)); }); }); }); !truthy(t250829) ? t250829 : Value(({ Value t250828 = get(c2_99936, NM(1922), SITE(163715)); !equal(t250828, Value(num(fd_99934))); })); }), TX(15514)}; call(G.need2_4791, undefined, t250820, uint32_t(2)); });
(void)({ const Value t250830[] = {s2_99932, p_99937}; call(G.cash_4794, undefined, t250830, uint32_t(2)); });
if (equal(who4_99935, TX(2880))) {
(void)({ const Value t250831[] = {s2_99932}; call(G.evening_4793, undefined, t250831, uint32_t(1)); });
}
(void)({ double t250832 = (-num(p_99937)); f4981(s2_99932, Value(t250832), (equal(who4_99935, TX(2880)) ? TX(2919) : TX(2931))); });
(void)({ const double t250833 = num(fd_99934); set(c2_99936, NM(1922), Value(t250833), SITE(163716)); t250833; });
return undefined;
}
// function 154388
Value w18179(const Call& c) { (void)c;     Value x_100014 = c[0]; 
return Value(!truthy(get(x_100014, NM(1896), SITE(164046))));
}
// fits 154532
Value w18197(const Call& c) { (void)c;     Value i_100065 = c[0]; 
return Value(!truthy(({ const Value t251441 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t251442[] = {i_100065}; invoke(t251441, NM(277), SITE(164202), t251442, uint32_t(1)); }); })));
}
// nth 155210
Value w18244(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100160 = c[0]; 
return ({ const Value t251611 = element(G.NTH_4837, n3_100160); truthy(t251611) ? t251611 : add(n3_100160, (((Jmod(num(n3_100160), 100.0) > 10.0) && (Jmod(num(n3_100160), 100.0) < 14.0)) ? TX(15675) : ({ const Value t251610 = ({ Value t251609 = listed({TX(15675), TX(1599), TX(15676), TX(15677)}); element(t251609, Jmod(num(n3_100160), 10.0)); }); truthy(t251610) ? t251610 : TX(15675); }))); });
}
// kms 155660
Value w18272(const Call& c) { (void)c;     Value v_100217 = c[0]; 
return glue({({ const Value t251737 = Value((less(v_100217, Value(20.0), 0) ? (Jround((num(v_100217) * 10.0)) / 10.0) : Jround(num(v_100217)))); ({ const Value t251738[] = {TX(1839)}; invoke(t251737, NM(1455), SITE(164490), t251738, uint32_t(1)); }); }), TX(1834)});
}
// function 155810
Value w18369(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value p_100413 = c[0]; 
return ({ const Value t252785[] = {get(element(G.PARTS2_4796, p_100413), NM(64), SITE(165546)), listed({TX(2490), get(c2_100369, NM(49), SITE(165547)), p_100413}), made(SHAPE(2533), {({ const Value t252786 = element(G.PARTS2_4796, p_100413); ({ const Value t252787[] = {get(c2_100369, NM(110), SITE(165548))}; invoke(t252786, NM(477), SITE(165549), t252787, uint32_t(1)); }); }), get(element(G.PARTS2_4796, p_100413), NM(476), SITE(165550))})}; call(G.ch_4861, undefined, t252785, uint32_t(3)); });
}
// open 155939
Value w18442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100535 = c[0]; 
const Value t253154 = get(self, NM(3526), SITE(165937)); needObject(t253154); Value S37_100536 = get(t253154, NM(601), SITE(165938)); Value keepWear2_100537 = get(t253154, NM(3902), SITE(165939)); Value host4_100538 = get(t253154, NM(2192), SITE(165940));
(void)call(keepWear2_100537, undefined, nullptr, uint32_t(0));
(void)({ const Value t253155 = self; invoke(t253155, NM(2103), SITE(165941), nullptr, uint32_t(0)); });
(void)({ const Value t253156 = made(SHAPE(2554), {get(S37_100536, NM(110), SITE(165942)), get(S37_100536, NM(1019), SITE(165943)), get(S37_100536, NM(1337), SITE(165944)), get(S37_100536, NM(2327), SITE(165945)), get(S37_100536, NM(422), SITE(165946)), get(S37_100536, NM(1738), SITE(165947))}); set(self, NM(1379), t253156, SITE(165948)); t253156; });
(void)({ const Value t253158 = ({ Obj* t253157 = object(6); t253157->put(NM(3903), Value(0.0)); t253157->put(NM(2070), Value(0.0)); t253157->put(NM(2069), Value(0.0)); t253157->put(NM(1307), Value(0.0)); t253157->put(NM(115), Value(0.0)); copyInto(t253157, o_100535); Value{t253157}; }); set(S37_100536, NM(1784), t253158, SITE(165949)); t253158; });
(void)({ const Value t253159 = get(get(o_100535, NM(930), SITE(165950)), NM(110), SITE(165951)); set(S37_100536, NM(110), t253159, SITE(165952)); t253159; });
(void)({ const Value t253160 = ({ 0.0; undefined; }); set(S37_100536, NM(2321), t253160, SITE(165953)); t253160; });
(void)({ const Value t253161 = host4_100538; ({ const Value t253162[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t253161, NM(2318), SITE(165954), t253162, uint32_t(2)); }); });
return undefined;
}
// leave 156008
Value w18453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t253270 = get(self, NM(3526), SITE(166073)); needObject(t253270); Value S37_100570 = get(t253270, NM(601), SITE(166074)); Value host4_100571 = get(t253270, NM(2192), SITE(166075)); Value r_100572 = get(S37_100570, NM(1784), SITE(166076)); Value t_100573 = get(host4_100571, NM(939), SITE(166077));
if (truthy(({ const bool t253271 = !truthy(r_100572); t253271 ? Value(t253271) : get(r_100572, NM(924), SITE(166078)); }))) {
return undefined;
}
if (truthy(get(r_100572, NM(412), SITE(166079)))) {
{
(void)({ const Value t253272 = self; ({ const Value t253273[] = {r_100572, t_100573}; invoke(t253272, NM(2278), SITE(166080), t253273, uint32_t(2)); }); });
Value km_100574 = ({ const Value t253274 = self; ({ const Value t253275[] = {r_100572}; invoke(t253274, NM(337), SITE(166081), t253275, uint32_t(1)); }); });
if (truthy(({ const bool t253282 = ((less(km_100574, Value(0.3), 1) || less(get(r_100572, NM(2069), SITE(166082)), Value(0.2), 1)) || (({ Value t253276 = get(r_100572, NM(3906), SITE(166083)); !equal(t253276, ({ 0.0; undefined; })); }) && ({ Value t253277 = get(t_100573, NM(1840), SITE(166084)); less(t253277, Value((num(get(get(r_100572, NM(930), SITE(166085)), NM(1840), SITE(166086))) - 1.0)), 0); }))); t253282 ? Value(t253282) : ({ const Value t253281 = ({ const Value t253280 = ({ const Value t253278[] = {get(get(r_100572, NM(930), SITE(166087)), NM(110), SITE(166088))}; call(G.doomOf_95, undefined, t253278, uint32_t(1)); }); !truthy(t253280) ? t253280 : ({ const Value t253279[] = {get(get(self, NM(3526), SITE(166089)), NM(601), SITE(166090)), r_100572}; call(G.settled_4880, undefined, t253279, uint32_t(2)); }); }); !truthy(t253281) ? t253281 : Value(less(get(t_100573, NM(1847), SITE(166091)), Value(0.0), 2)); }); }))) {
(void)({ const Value t253283 = self; ({ const Value t253284[] = {r_100572, made(SHAPE(2558), {km_100574, get(r_100572, NM(2069), SITE(166092)), get(r_100572, NM(2070), SITE(166093)), get(r_100572, NM(3906), SITE(166094)), Value((truthy(get(r_100572, NM(115), SITE(166097))) ? ({ Value t253285 = get(r_100572, NM(1307), SITE(166095)); (num(t253285) / num(get(r_100572, NM(115), SITE(166096)))); }) : 0.0)), get(t_100573, NM(1840), SITE(166098)), get(t_100573, NM(1847), SITE(166099)), get(t_100573, NM(1696), SITE(166100)), Value((less(get(t_100573, NM(1921), SITE(166101)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100573, NM(2071), SITE(166102)), Value(0.0), 1)), ({ Arr* t253286 = array(1); spread(t253286, get(r_100572, NM(1903), SITE(166103))); Value{t253286}; }), get(self, NM(78), SITE(166104))})}; invoke(t253283, NM(417), SITE(166105), t253284, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t253290 = !truthy(get(r_100572, NM(2340), SITE(166106))); !t253290 ? Value(t253290) : ({ const bool t253289 = less(get(t_100573, NM(1756), SITE(166107)), Value(1.0), 3); t253289 ? Value(t253289) : ({ const Value t253287 = self; ({ const Value t253288[] = {r_100572, t_100573}; invoke(t253287, NM(479), SITE(166108), t253288, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t253291 = self; ({ const Value t253292[] = {r_100572, ({ const Value t253293 = self; ({ const Value t253294[] = {t_100573}; invoke(t253293, NM(2348), SITE(166109), t253294, uint32_t(1)); }); })}; invoke(t253291, NM(417), SITE(166110), t253292, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t253299 = ({ const Value t253295 = get(r_100572, NM(412), SITE(166111)); !truthy(t253295) ? t253295 : Value(!truthy(get(r_100572, NM(2340), SITE(166112)))); }); !truthy(t253299) ? t253299 : ({ Value t253297; t253297 = ({ const Value t253298 = get(r_100572, NM(1615), SITE(166113)); if (t253298.none()) goto L253296; get(t253298, NM(1501), SITE(166114)); }); L253296: t253297; }); }))) {
(void)({ const Value t253300 = (truthy(get(get(r_100572, NM(1615), SITE(166115)), NM(78), SITE(166116))) ? TX(16159) : TX(16160)); set(_Runs_100533->v, NM(1516), t253300, SITE(166117)); t253300; });
}
(void)({ const bool t253301 = true; set(r_100572, NM(924), Value(t253301), SITE(166118)); t253301; });
(void)({ const Value t253302 = self; invoke(t253302, NM(38), SITE(166119), nullptr, uint32_t(0)); });
return undefined;
}
// sheet10 157029
Value f18562(Value a2_100841, Value b_100842, Value c2_100843, Value d_100844, Value main_100845, Value u_100846, Value paper2_100833, Value p_100839) { 
if (!truthy(paper2_100833)) {
{
(void)({ const Value t254099 = p_100839; ({ const Value t254100[] = {a2_100841, b_100842, Value((num(c2_100843) - num(a2_100841))), Value((num(d_100844) - num(b_100842))), TX(16222), Value(0.0)}; invoke(t254099, NM(126), SITE(167090), t254100, uint32_t(6)); }); });
{ Value y_100847 = add(b_100842, Value(0.09));
for (; less(y_100847, d_100844, 0); (void)(y_100847 = add(y_100847, Value(0.13)))) {
(void)({ const Value t254102 = p_100839; ({ const Value t254103[] = {listed({listed({a2_100841, y_100847}), listed({c2_100843, add(y_100847, Value(0.015))})}), TX(16226), Value(0.006)}; invoke(t254102, NM(183), SITE(167091), t254103, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t254104 = p_100839; ({ const Value t254105[] = {a2_100841, b_100842, Value((num(c2_100843) - num(a2_100841))), Value((num(d_100844) - num(b_100842))), (truthy(double(i32(num(u_100846)) & i32(1.0))) ? TX(16227) : TX(16221)), Value(0.0)}; invoke(t254104, NM(126), SITE(167092), t254105, uint32_t(6)); }); });
{ double y_100848 = (num(d_100844) - 0.05);
for (; less(Value(y_100848), b_100842, 1); (void)(y_100848 = (y_100848 - 0.034))) {
{ Value q2_100849 = add(a2_100841, Value(0.03));
for (; less(q2_100849, c2_100843, 0); (void)(q2_100849 = add(q2_100849, Value(0.15)))) {
if ((((!truthy(main_100845) || ({ double t254108 = y_100848; (t254108 < (num(element(main_100845, 1.0)) - 0.02)); })) || ({ double t254109 = y_100848; less(Value(t254109), add(element(main_100845, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t254110 = add(q2_100849, Value(0.06)); (num(t254110) - num(element(main_100845, 0.0))); })) > 0.36))) {
(void)({ const Value t254111 = p_100839; ({ const Value t254112[] = {listed({listed({q2_100849, Value(y_100848)}), listed({add(q2_100849, Value(0.12)), Value(y_100848)})}), TX(16228), Value(0.009)}; invoke(t254111, NM(183), SITE(167093), t254112, uint32_t(3)); }); });
}
} }
} }
{ Value q2_100850 = add(a2_100841, Value(0.5));
for (; less(q2_100850, c2_100843, 0); (void)(q2_100850 = add(q2_100850, Value(0.5)))) {
(void)({ const Value t254114 = p_100839; ({ const Value t254115[] = {listed({listed({q2_100850, b_100842}), listed({add(q2_100850, Value(0.02)), d_100844})}), TX(16229), Value(0.008)}; invoke(t254114, NM(183), SITE(167094), t254115, uint32_t(3)); }); });
} }
if (truthy(main_100845)) {
{
(void)({ const Value t254116 = p_100839; ({ const Value t254117[] = {Value((num(element(main_100845, 0.0)) - 0.34)), Value((num(element(main_100845, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16221), Value(0.0)}; invoke(t254116, NM(126), SITE(167095), t254117, uint32_t(6)); }); });
(void)({ const Value t254118 = p_100839; ({ const Value t254119[] = {TX(16230), element(main_100845, 0.0), add(element(main_100845, 1.0), Value(0.092)), Value(0.086), TX(7092)}; invoke(t254118, NM(122), SITE(167096), t254119, uint32_t(5)); }); });
(void)({ const Value t254120 = p_100839; ({ const Value t254121[] = {TX(16231), element(main_100845, 0.0), add(element(main_100845, 1.0), Value(0.012)), Value(0.086), TX(7092)}; invoke(t254120, NM(122), SITE(167097), t254121, uint32_t(5)); }); });
}
}
return undefined;
}
// PARK 157502
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4960);
}
// function 158351
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101261 = c[0]; 
if (truthy(({ const Value t255118 = get(c2_101261, NM(336), SITE(167853)); truthy(t255118) ? t255118 : Value(!truthy(get(get(c2_101261, NM(633), SITE(167854)), NM(645), SITE(167855)))); }))) {
return undefined;
}
double a2_101262 = (std::sin((num(get(c2_101261, NM(122), SITE(167856))) * 0.8)) * 0.012);
(void)({ const Value t255119[] = {get(c2_101261, NM(221), SITE(167857)), c2_101261, Value((num(element(get(get(c2_101261, NM(633), SITE(167858)), NM(881), SITE(167859)), 0.0)) - 0.02)), Value(2.62), Value(a2_101262), get(c2_101261, NM(122), SITE(167860))}; call(G.block5_4992, undefined, t255119, uint32_t(6)); });
return undefined;
}
// function 158620
Value w18791(const Call& c) { (void)c;   const double u_101401 = num(c.fn->held_()[0]);  Value p3_101404 = c[0]; 
(void)({ const Value t255420 = p3_101404; ({ const Value t255421[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_101401)), TX(16281)}; invoke(t255420, NM(126), SITE(168087), t255421, uint32_t(5)); }); });
{ double n3_101405 = 0.0;
for (; (n3_101405 < 4.0); (n3_101405 = (n3_101405 + 1.0))) {
(void)({ const Value t255423 = p3_101404; ({ const Value t255424[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_101405 * 0.022) * u_101401)))}), listed({Value(0.055), Value((0.015 + ((n3_101405 * 0.022) * u_101401)))})}), TX(1661), Value(0.006)}; invoke(t255423, NM(183), SITE(168088), t255424, uint32_t(3)); }); });
} }
return undefined;
}
// at 160113
Value w18996(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101802 = c.fn->held_()[0]; const Value t0_101804 = c.fn->held_()[1]; const Value t1_101805 = c.fn->held_()[2]; const double x_101801 = num(c.fn->held_()[3]); const Value P14_101800 = c.fn->held_()[4]; const Value h4_101803 = c.fn->held_()[5];  Value t_101806 = c[0]; 
Value m3_101807 = ({ const Value t256602 = g_101802; ({ const Value t256603[] = {t_101806}; invoke(t256602, NM(53), SITE(168986), t256603, uint32_t(1)); }); }); Value run9_101808 = ({ const Value t256604[] = {t_101806, add(t0_101804, Value(5.9)), add(t0_101804, Value(10.0))}; call(G.on5_5041, undefined, t256604, uint32_t(3)); }); Value a2_101809 = (less(t_101806, t0_101804, 0) ? (truthy(m3_101807) ? add(get(m3_101807, NM(7), SITE(168987)), Value(0.86)) : Value((-99.0))) : Value((less(t_101806, t1_101805, 0) ? (Jmax((x_101801 - 0.35), num(add(get(P14_101800, NM(12), SITE(168988)), Value(0.42)))) + 0.86) : (truthy(m3_101807) ? (num(get(m3_101807, NM(7), SITE(168989))) - 0.86) : (-99.0)))));
return made(SHAPE(2598), {({ const Value t256605 = h4_101803; ({ const Value t256606[] = {t_101806}; invoke(t256605, NM(53), SITE(168990), t256606, uint32_t(1)); }); }), listed({m3_101807}), made(SHAPE(191), {run9_101808}), (less(a2_101809, Value((-90.0)), 1) ? listed({Value(function(w18997, "", 1, {a2_101809, t_101806, run9_101808, t1_101805}, 2))}) : Value(array()))});
}
// kin2 160258
Value w19053(const Call& c) { Globals& G = *now_; (void)c;     Value d_101918 = c[0]; 
return Value(equal(get(({ Value t256933 = G.DOOMED_93; element(t256933, get(d_101918, NM(135), SITE(169203))); }), NM(1506), SITE(169204)), TX(2795)));
}
// function 160563
Value w19084(const Call& c) { (void)c;   const Value u_102012 = c.fn->held_()[0];  Value p_102013 = c[0]; 
return ({ const Value t257275 = p_102013; ({ const Value t257276[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16608), Value((0.5 * std::sin((num(u_102012) * M_PI)))), TX(21)}), Value(0.0)}; invoke(t257275, NM(112), SITE(169400), t257276, uint32_t(5)); }); });
}
// whoFor 161982
Value w19206(const Call& c) { (void)c;     Value a2_102370 = c[0]; 
Value w_102371 = ({ Value t257964 = made(SHAPE(2618), {element(a2_102370, 3.0), element(a2_102370, 2.0), element(a2_102370, 3.0), element(a2_102370, 3.0)}); element(t257964, element(a2_102370, 0.0)); });
return (equal(w_102371, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_102371);
}
// function 162584
Value w19306(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102645 = c.fn->held_()[0]; const Value t0_102643 = c.fn->held_()[1]; const bool shut3_102647 = truthy(c.fn->held_()[2]);  Value p2_102649 = c[0]; 
return ({ const Value t258653[] = {p2_102649, made(SHAPE(2646), {Value((less(t_102645, Value((num(t0_102643) - 0.5)), 1) && !shut3_102647)), Value((less(t_102645, add(t0_102643, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1551, undefined, t258653, uint32_t(2)); });
}
// has 162816
Value w19358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102738 = c[0]; 
Value c2_102739 = ({ Value t258855; t258855 = element(({ const Value t258856 = get(self, NM(16), SITE(170549)); if (t258856.none()) goto L258854; get(t258856, NM(3577), SITE(170550)); }), id_102738); L258854: t258855; });
return Value((!!truthy(c2_102739) && !!truthy(({ Value t258858 = get(self, NM(3962), SITE(170551)); element(t258858, ({ const Value t258857 = element(c2_102739, 5.0); truthy(t258857) ? t258857 : Value(0.0); })); }))));
}
// fire4 163527
Value w19438(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_102982 = c[0]; Value a2_102983 = c[1]; Value b_102984 = c[2]; 
for (Walk t259851(get(o_102982, NM(246), SITE(171507))); t259851.next();) { Value l_102985 = t259851.now();
if ((less(element(l_102985, 0.0), a2_102983, 1) && less(element(l_102985, 0.0), b_102984, 2))) {
(void)({ const Value t259852 = self; ({ const Value t259853[] = {element(l_102985, 1.0), element(l_102985, 2.0)}; invoke(t259852, NM(48), SITE(171508), t259853, uint32_t(2)); }); });
}
}
return undefined;
}
// function 163730
Value w19476(const Call& c) { (void)c;     Value q3_103075 = c[0]; 
return Value(equal(get(q3_103075, NM(49), SITE(171889)), TX(16748)));
}
// function 163819
Value w19488(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103143 = c[0]; 
return ({ const Value t260519 = p2_103143; ({ const Value t260520[] = {get(G16_103093, NM(1916), SITE(172150)), Value(0.0), Value(function(w19489, "", 1, {Value(up6_103101), G16_103093}, 2))}; invoke(t260519, NM(431), SITE(172151), t260520, uint32_t(3)); }); });
}
// function 163994
Value w19519(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p3_103256 = c[0]; 
return ({ const Value t260746[] = {p3_103256, made(SHAPE(2675), {t_103238, Value((Jmod(num(t_103238), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1546, undefined, t260746, uint32_t(2)); });
}
// function 164009
Value w19524(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p2_103265 = c[0]; 
(void)({ const Value t260756 = p2_103265; ({ const Value t260757[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t260756, NM(314), SITE(172411), t260757, uint32_t(6)); }); });
(void)({ const Value t260758[] = {p2_103265, made(SHAPE(2677), {t_103238, Value(1.0), Value(1.0)})}; call(G.robot_1550, undefined, t260758, uint32_t(2)); });
return undefined;
}
// function 164346
Value w19595(const Call& c) { (void)c;   const Value q2_103425 = c.fn->held_()[0]; const Value c2_103426 = c.fn->held_()[1]; const Value t_103427 = c.fn->held_()[2];  Value p_103429 = c[0]; 
return ({ Value t261228; t261228 = ({ const Value t261229 = q2_103425; const Value t261230 = get(t261229, NM(533), SITE(172858)); if (t261230.none()) goto L261227; ({ const Value t261231[] = {p_103429, get(c2_103426, NM(633), SITE(172859)), t_103427}; call(t261230, t261229, t261231, uint32_t(3)); }); }); L261227: t261228; });
}
// live 165255
Value w19726(const Call& c) { Globals& G = *now_; (void)c;     Value p_103844 = c[0]; Value c2_103845 = c[1]; 
const Value t262176 = c2_103845; needObject(t262176); Value t_103846 = get(t262176, NM(122), SITE(173455)); Value T4_103847 = get(t262176, NM(830), SITE(173456)); Value L3_103848 = ({ const Value t262177 = G.barn_5321; ({ const Value t262178[] = {c2_103845}; invoke(t262177, NM(271), SITE(173457), t262178, uint32_t(1)); }); }); Value car3_103849 = ({ const Value t262180 = c2_103845; Value t262179 = get(t262180, NM(930), SITE(173458)); if (!truthy(t262179)) { t262179 = ({ const Value t262181 = construct(G.ShopCar_4907, nullptr, uint32_t(0)); ({ const Value t262182[] = {get(get(get(c2_103845, NM(217), SITE(173460)), NM(2023), SITE(173461)), NM(110), SITE(173462)), get(get(get(c2_103845, NM(217), SITE(173463)), NM(2023), SITE(173464)), NM(1021), SITE(173465)), ({ const Value t262188 = ({ Value t262184; t262184 = ({ const Value t262185 = get(c2_103845, NM(217), SITE(173466)); const Value t262186 = get(t262185, NM(3420), SITE(173467)); if (t262186.none()) goto L262183; ({ const Value t262187[] = {get(get(get(c2_103845, NM(217), SITE(173468)), NM(2023), SITE(173469)), NM(110), SITE(173470))}; call(t262186, t262185, t262187, uint32_t(1)); }); }); L262183: t262184; }); truthy(t262188) ? t262188 : Value(object()); })}; invoke(t262181, NM(179), SITE(173471), t262182, uint32_t(3)); }); }); set(t262180, NM(930), t262179, SITE(173459)); } t262179; }); double u_103850 = Jpow(num(({ const Value t262189[] = {t_103846, Value((G.PULL_5309 + 0.1)), Value((G.PULL_5309 + 1.35))}; call(G.st_5288, undefined, t262189, uint32_t(3)); })), 1.25); Value run9_103851 = get(c2_103845, NM(336), SITE(173472)); Value turn5_103852 = get(c2_103845, NM(3999), SITE(173473)); double jolt_103853 = (truthy(turn5_103852) ? ({ double t262190 = (std::sin((num(T4_103847) * 46.0)) * 0.006); (t262190 + (std::sin((num(T4_103847) * 31.0)) * 0.004)); }) : (truthy(run9_103851) ? ({ double t262192 = (std::sin((num(T4_103847) * 83.0)) * 0.0022); (t262192 * (1.0 + (2.5 * std::exp(((-num(({ const Value t262191 = get(c2_103845, NM(2136), SITE(173474)); truthy(t262191) ? t262191 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t262193 = p_103844; ({ const Value t262194[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262195 = G.D1_5314; (t262195 - G.D0_5313); })), Value((({ double t262196 = G.DH_5315; (t262196 - G.FLOOR2_5316); }) + 0.0)), Value(function(w19727, "", 1, {t_103846, Value(jolt_103853), car3_103849, c2_103845, Value(u_103850), T4_103847, L3_103848}, 2))}; invoke(t262193, NM(290), SITE(173475), t262194, uint32_t(5)); }); });
(void)({ const Value t262197[] = {p_103844, c2_103845, Value(true)}; call(G.hens_5320, undefined, t262197, uint32_t(3)); });
return undefined;
}
// function 165318
Value w19734(const Call& c) { (void)c;   const double g_103899 = num(c.fn->held_()[0]);  Value v_103900 = c[0]; 
return Value((num(v_103900) * g_103899));
}
// function 165934
Value w19817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104162 = c.fn->held_()[0];   
return Value((num(at14_104162) - num(get(self, NM(122), SITE(174193)))));
}
// function 166374
Value w19854(const Call& c) { Globals& G = *now_; (void)c;   Box* i_104441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_104443 = num(c.fn->held_()[1]); const double b_104444 = num(c.fn->held_()[2]);  Value v_104447 = c[0]; 
Value e_104448 = ({ double t263899 = (1.1 + (num(v_104447) * 6.9)); add(Value(t263899), ({ const Value t263898[] = {Value(2.0), i_104441->v}; call(G.hash_226, undefined, t263898, uint32_t(2)); })); });
return listed({Value((a2_104443 + (std::cos(num(e_104448)) * ({ double t263901 = (0.088 + (0.008 * num(({ const Value t263900[] = {Value(3.0), i_104441->v}; call(G.hash_226, undefined, t263900, uint32_t(2)); })))); (t263901 - (0.01 * num(v_104447))); })))), Value(({ double t263904 = (b_104444 + (std::sin(num(e_104448)) * ({ double t263903 = (0.078 + (0.01 * num(({ const Value t263902[] = {Value(4.0), i_104441->v}; call(G.hash_226, undefined, t263902, uint32_t(2)); })))); (t263903 - (0.007 * num(v_104447))); }))); (t263904 + (0.008 * (num(v_104447) - 0.5))); }))});
}
// lamp 166396
Value w19856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263913 = self; needObject(t263913); Value x_104450 = get(t263913, NM(7), SITE(174891)); Value L3_104451 = get(t263913, NM(171), SITE(174892)); Value T4_104452 = get(t263913, NM(830), SITE(174893)); Value q2_104453 = get(L3_104451, NM(257), SITE(174894)); double y_104454 = ({ Value t263916 = get(q2_104453, NM(8), SITE(174895)); (num(t263916) - ({ Value t263915 = get(get(self, NM(1343), SITE(174896)), NM(853), SITE(174897)); (num(t263915) * num(({ Value t263914 = get(q2_104453, NM(8), SITE(174898)); add(t263914, Value((num(get(q2_104453, NM(126), SITE(174899))) * 2.2))); }))); })); }); double a2_104455 = ({ double t263917 = (0.0042 * std::sin((num(T4_104452) * 0.71))); (t263917 + (0.0028 * std::sin(((num(T4_104452) * 0.43) + 1.3)))); }); Value p_104456 = ({ const Value t263918[] = {x_104450, get(q2_104453, NM(126), SITE(174900))}; construct(G.Pen5_5338, t263918, uint32_t(2)); });
if ((y_104454 < ((-num(get(q2_104453, NM(126), SITE(174901)))) * 1.9))) {
return undefined;
}
(void)({ const Value t263919 = x_104450; invoke(t263919, NM(31), SITE(174902), nullptr, uint32_t(0)); });
(void)({ const Value t263920 = x_104450; ({ const Value t263921[] = {get(q2_104453, NM(7), SITE(174903)), Value((-40.0))}; invoke(t263920, NM(180), SITE(174904), t263921, uint32_t(2)); }); });
(void)({ const Value t263922 = x_104450; ({ const Value t263923[] = {Value(a2_104455)}; invoke(t263922, NM(556), SITE(174905), t263923, uint32_t(1)); }); });
(void)({ const Value t263924 = p_104456; ({ const Value t263925[] = {Value(0.0), Value((y_104454 + 40.0)), Value(function(w19857, "", 1, {Value(y_104454), q2_104453}, 2))}; invoke(t263924, NM(53), SITE(174906), t263925, uint32_t(3)); }); });
(void)({ const Value t263926 = x_104450; invoke(t263926, NM(38), SITE(174907), nullptr, uint32_t(0)); });
return undefined;
}
// function 166988
Value w19952(const Call& c) { (void)c;   const Value w_104777 = c.fn->held_()[0]; const Value h4_104778 = c.fn->held_()[1];  Value __104782 = c[0]; Value j_104783 = c[1]; 
return listed({Value(({ double t264727 = (num(w_104777) / 2.0); (t264727 - ((num(add(j_104783, Value(1.0))) * num(w_104777)) / 13.0)); })), Value(({ double t264728 = (-num(h4_104778)); (t264728 + (truthy(Jmod(num(j_104783), 2.0)) ? 0.004 : 0.0)); }))});
}
// pack 166996
Value w19953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104785 = c[0]; Value a2_104786 = c[1]; Value b_104787 = c[2]; Value n3_104788 = c[3]; Value held5_104789 = c[4]; 
(void)({ const Value t264729 = p_104785; ({ const Value t264730[] = {Value((num(a2_104786) - 0.078)), b_104787, Value(0.156), Value(0.021), ({ const Value t264731 = p_104785; ({ const Value t264732[] = {Value(0.0), b_104787, Value(0.0), add(b_104787, Value(0.021)), listed({Value(0.0), TX(17215)}), listed({Value(1.0), TX(17216)})}; invoke(t264731, NM(236), SITE(175473), t264732, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t264729, NM(126), SITE(175474), t264730, uint32_t(8)); }); });
{ double i_104790 = 1.0;
for (; (i_104790 < 5.0); (i_104790 = (i_104790 + 1.0))) {
(void)({ const Value t264734 = p_104785; ({ const Value t264735[] = {listed({listed({Value((num(a2_104786) - 0.075)), add(b_104787, Value((i_104790 * 0.0042)))}), listed({add(a2_104786, Value(0.075)), add(b_104787, Value((i_104790 * 0.0042)))})}), TX(17217), Value(0.0008)}; invoke(t264734, NM(183), SITE(175475), t264735, uint32_t(3)); }); });
} }
(void)({ const Value t264736 = p_104785; ({ const Value t264737[] = {Value(({ double t264739 = (num(a2_104786) - 0.012); (t264739 + (truthy(held5_104789) ? 0.0 : ((num(({ const Value t264738[] = {Value(9.0), n3_104788}; call(G.hash_226, undefined, t264738, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_104787) - 0.001)), Value(0.02), Value(0.023), TX(17218), TX(17219), Value(0.002), Value(0.001)}; invoke(t264736, NM(126), SITE(175476), t264737, uint32_t(8)); }); });
return undefined;
}
// block6 167522
Value w20027(const Call& c) { Globals& G = *now_; (void)c;     Value p_105136 = c[0]; Value a2_105137 = c[1]; Value w_105138 = c[2]; Value h4_105139 = c[3]; Value c2_105140 = c[4]; Value t265471 = c[5]; if (t265471.undef()) t265471 = TX(491); Value line8_105141 = t265471; Value t265472 = c[6]; if (t265472.undef()) t265472 = Value(0.2); Value bh_105142 = t265472; Value t265473 = c[7]; if (t265473.undef()) t265473 = Value(0.42); Value bw_105143 = t265473; 
(void)({ const Value t265474 = p_105136; ({ const Value t265475[] = {a2_105137, Value(0.0), w_105138, h4_105139, c2_105140, Value(0.0)}; invoke(t265474, NM(126), SITE(175929), t265475, uint32_t(6)); }); });
{ double r_105144 = 0.0;
for (; less(Value((r_105144 * num(bh_105142))), h4_105139, 0); (r_105144 = (r_105144 + 1.0))) {
{
(void)({ const Value t265477 = p_105136; ({ const Value t265478[] = {listed({listed({a2_105137, Value((r_105144 * num(bh_105142)))}), listed({add(a2_105137, w_105138), Value((r_105144 * num(bh_105142)))})}), line8_105141, Value(0.008)}; invoke(t265477, NM(183), SITE(175930), t265478, uint32_t(3)); }); });
{ double q2_105145 = 0.0;
for (; less(Value((q2_105145 * num(bw_105143))), w_105138, 0); (q2_105145 = (q2_105145 + 1.0))) {
{
Value x_105146 = ({ Value t265480 = add(a2_105137, Value((q2_105145 * num(bw_105143)))); add(t265480, Value((truthy(double(i32(r_105144) & i32(1.0))) ? (num(bw_105143) / 2.0) : 0.0))); });
if (less(x_105146, add(a2_105137, w_105138), 0)) {
(void)({ const Value t265481 = p_105136; ({ const Value t265482[] = {listed({listed({x_105146, Value((r_105144 * num(bh_105142)))}), listed({x_105146, Value(Jmin(num(h4_105139), num(add(Value((r_105144 * num(bh_105142))), bh_105142))))})}), line8_105141, Value(0.008)}; invoke(t265481, NM(183), SITE(175931), t265482, uint32_t(3)); }); });
}
if (less(({ const Value t265483[] = {Value(r_105144), Value(q2_105145), Value(7.0)}; call(G.hash_226, undefined, t265483, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t265484 = p_105136; ({ const Value t265485[] = {x_105146, Value((r_105144 * num(bh_105142))), Value(Jmin(num(bw_105143), (num(add(a2_105137, w_105138)) - num(x_105146)))), Value(Jmin(num(bh_105142), (num(h4_105139) - (r_105144 * num(bh_105142))))), (less(({ const Value t265486[] = {Value(r_105144), Value(q2_105145), Value(8.0)}; call(G.hash_226, undefined, t265486, uint32_t(3)); }), Value(0.5), 0) ? TX(17266) : TX(4016)), Value(0.0)}; invoke(t265484, NM(126), SITE(175932), t265485, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// live 168108
Value w20112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_105404 = c.fn->held_()[0];  Value p_105412 = c[0]; Value t_105413 = c[1]; 
double a2_105414 = 4.9; double l_105415 = ((a2_105414 - (num(({ const Value t266220[] = {get(q2_105404, NM(3252), SITE(176232))}; call(G.long3_5425, undefined, t266220, uint32_t(1)); })) / 2.0)) - 0.25); double up6_105416 = (num(({ const Value t266221[] = {t_105413, Value(4.6), Value(5.4)}; call(G.st3_5370, undefined, t266221, uint32_t(3)); })) * 0.75); Value c2_105417 = ({ const Value t266222[] = {self, get(q2_105404, NM(3252), SITE(176233)), get(p_105412, NM(135), SITE(176234))}; call(G.sheeted_5448, undefined, t266222, uint32_t(3)); });
(void)({ const Value t266223 = p_105412; ({ const Value t266224[] = {Value(a2_105414), Value((num(({ const Value t266225[] = {get(q2_105404, NM(3252), SITE(176235))}; call(G.long3_5425, undefined, t266225, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t266223, NM(315), SITE(176236), t266224, uint32_t(4)); }); });
if (truthy(up6_105416)) {
(void)({ const Value t266226[] = {p_105412, get(q2_105404, NM(3252), SITE(176237)), Value(a2_105414), Value(1.0)}; call(G.auto_5427, undefined, t266226, uint32_t(4)); });
}
double lift6_105418 = ((l_105415 + 0.1) + (0.9 * up6_105416));
if (truthy(up6_105416)) {
{
(void)({ const Value t266227 = get(p_105412, NM(7), SITE(176238)); invoke(t266227, NM(31), SITE(176239), nullptr, uint32_t(0)); });
(void)({ const Value t266228 = get(p_105412, NM(7), SITE(176240)); invoke(t266228, NM(159), SITE(176241), nullptr, uint32_t(0)); });
(void)({ const Value t266229 = get(p_105412, NM(7), SITE(176242)); ({ const Value t266230[] = {Value((lift6_105418 + (0.3 * up6_105416))), Value((-0.3))}; invoke(t266229, NM(166), SITE(176243), t266230, uint32_t(2)); }); });
(void)({ const Value t266231 = get(p_105412, NM(7), SITE(176244)); ({ const Value t266232[] = {Value((lift6_105418 + (0.75 * up6_105416))), Value(0.55)}; invoke(t266231, NM(165), SITE(176245), t266232, uint32_t(2)); }); });
(void)({ const Value t266233 = get(p_105412, NM(7), SITE(176246)); ({ const Value t266234[] = {Value((l_105415 + 0.2)), Value(1.05)}; invoke(t266233, NM(165), SITE(176247), t266234, uint32_t(2)); }); });
(void)({ const Value t266235 = get(p_105412, NM(7), SITE(176248)); ({ const Value t266236[] = {Value((l_105415 - 0.4)), Value(2.6)}; invoke(t266235, NM(165), SITE(176249), t266236, uint32_t(2)); }); });
(void)({ const Value t266237 = get(p_105412, NM(7), SITE(176250)); ({ const Value t266238[] = {Value(11.0), Value(2.6)}; invoke(t266237, NM(165), SITE(176251), t266238, uint32_t(2)); }); });
(void)({ const Value t266239 = get(p_105412, NM(7), SITE(176252)); ({ const Value t266240[] = {Value(11.0), Value((-0.3))}; invoke(t266239, NM(165), SITE(176253), t266240, uint32_t(2)); }); });
(void)({ const Value t266241 = get(p_105412, NM(7), SITE(176254)); invoke(t266241, NM(164), SITE(176255), nullptr, uint32_t(0)); });
(void)({ const Value t266242 = get(p_105412, NM(7), SITE(176256)); invoke(t266242, NM(290), SITE(176257), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266243[] = {p_105412, Value(a2_105414), Value(0.0), Value(function(w20113, "", 2, {c2_105417}, 2))}; call(G.px2_5295, undefined, t266243, uint32_t(4)); });
if (truthy(up6_105416)) {
{
(void)({ const Value t266244 = get(p_105412, NM(7), SITE(176258)); invoke(t266244, NM(38), SITE(176259), nullptr, uint32_t(0)); });
(void)({ const Value t266245 = p_105412; ({ const Value t266246[] = {listed({listed({Value((lift6_105418 + (0.3 * up6_105416))), Value((-0.02))}), listed({Value((lift6_105418 + (0.75 * up6_105416))), Value(0.55)}), listed({Value((l_105415 + 0.25)), Value(1.05)}), listed({Value((l_105415 + 0.12)), Value(0.92)}), listed({Value((l_105415 + 0.3)), Value(0.62)})}), TX(17389), G.INK20_5413}; invoke(t266245, NM(221), SITE(176260), t266246, uint32_t(3)); }); });
}
}
double f3_105419 = ({ double t266248 = (0.05 * num(({ const Value t266247[] = {Value((num(t_105413) * 3.1))}; call(G.sin9_5418, undefined, t266247, uint32_t(1)); }))); (t266248 * (less(t_105413, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t266249 = p_105412; ({ const Value t266250[] = {listed({listed({Value(((a2_105414 + (num(({ const Value t266251[] = {get(q2_105404, NM(3252), SITE(176261))}; call(G.long3_5425, undefined, t266251, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_105414 + (num(({ const Value t266252[] = {get(q2_105404, NM(3252), SITE(176262))}; call(G.long3_5425, undefined, t266252, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_105414 + (num(({ const Value t266253[] = {get(q2_105404, NM(3252), SITE(176263))}; call(G.long3_5425, undefined, t266253, uint32_t(1)); })) / 2.0)) + 0.42) + f3_105419)), Value((0.14 + f3_105419))}), listed({Value(((a2_105414 + (num(({ const Value t266254[] = {get(q2_105404, NM(3252), SITE(176264))}; call(G.long3_5425, undefined, t266254, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17390), G.INK20_5413}; invoke(t266249, NM(221), SITE(176265), t266250, uint32_t(3)); }); });
(void)({ const Value t266255[] = {p_105412, t_105413, TX(3315), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_105415 - 0.32))}), listed({Value(9.0), Value((l_105415 - 0.32))})}), (less(t_105413, Value(4.4), 0) ? made(SHAPE(551), {TX(60)}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266256[] = {Value(0.2), Value(0.5), Value((up6_105416 / 0.75))}; call(G.mix38_5415, undefined, t266256, uint32_t(3)); }), ({ const Value t266257[] = {Value((-0.5)), Value((-0.36)), Value((up6_105416 / 0.75))}; call(G.mix38_5415, undefined, t266257, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_5424, undefined, t266255, uint32_t(5)); });
return undefined;
}
// live 168185
Value w20124(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105444 = c.fn->held_()[0];  Value p_105445 = c[0]; Value t_105446 = c[1]; 
(void)({ const Value t266294[] = {p_105445, get(q2_105444, NM(846), SITE(176277)), Value(6.4)}; call(G.auto_5427, undefined, t266294, uint32_t(3)); });
Value x_105447 = ({ const Value t266295[] = {Value((-0.9)), Value(2.35), ({ const Value t266296[] = {Value((num(t_105446) / 3.0))}; call(G.clamp50_5414, undefined, t266296, uint32_t(1)); })}; call(G.mix38_5415, undefined, t266295, uint32_t(3)); }); double r_105448 = 0.31; double flat10_105449 = (0.02 * Jmax(0.0, num(({ const Value t266297[] = {Value((num(x_105447) / r_105448))}; call(G.sin9_5418, undefined, t266297, uint32_t(1)); }))));
(void)({ const Value t266298[] = {p_105445, Value((num(x_105447) - 0.62)), get(q2_105444, NM(49), SITE(176278)), ({ Obj* t266299 = object(3); t266299->put(NM(122), t_105446); t266299->put(NM(114), Value(1.0)); copyInto(t266299, (less(t_105446, Value(3.0), 0) ? made(SHAPE(2750), {Value((num(x_105447) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_105446, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(1390), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266300[] = {Value(0.4), Value(0.55), ({ const Value t266301[] = {t_105446, Value(4.4), Value(5.0)}; call(G.st3_5370, undefined, t266301, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266300, uint32_t(3)); }), ({ const Value t266302[] = {Value((-0.5)), Value(0.02), ({ const Value t266303[] = {t_105446, Value(4.4), Value(5.0)}; call(G.st3_5370, undefined, t266303, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266302, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t266299}; })}; call(G.man2_5423, undefined, t266298, uint32_t(4)); });
(void)({ const Value t266304 = p_105445; ({ const Value t266305[] = {x_105447, Value(0.3), Value(0.5), Value(0.04)}; invoke(t266304, NM(315), SITE(176279), t266305, uint32_t(4)); }); });
(void)({ const Value t266306 = p_105445; ({ const Value t266307[] = {x_105447, Value((r_105448 - flat10_105449)), Value(function(w20125, "", 1, {x_105447, Value(r_105448), t_105446}, 2))}; invoke(t266306, NM(431), SITE(176280), t266307, uint32_t(3)); }); });
return undefined;
}
// hills4 169161
Value w20253(const Call& c) { (void)c;     Value p_105803 = c[0]; Value w_105804 = c[1]; Value y_105805 = c[2]; Value t267296 = c[3]; if (t267296.undef()) t267296 = TX(17552); Value c1_105806 = t267296; Value t267297 = c[4]; if (t267297.undef()) t267297 = TX(17553); Value c2_105807 = t267297; 

(void)f20254(9.0, 0.62, c1_105806, 3.0, y_105805, w_105804, p_105803);
(void)f20254(22.0, 0.3, c2_105807, 4.0, y_105805, w_105804, p_105803);
return undefined;
}
// function 169277
Value w20277(const Call& c) { (void)c;     Value p2_105926 = c[0]; 
(void)({ const Value t267491 = p2_105926; ({ const Value t267492[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17575), Value(0.02)}; invoke(t267491, NM(183), SITE(176818), t267492, uint32_t(3)); }); });
for (Walk t267493(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t267493.next();) { const Value t267494 = listOf(t267493.now()); Value x_105927 = element(t267494, 0.0); Value y_105928 = element(t267494, 1.0); Value d_105929 = element(t267494, 2.0);
(void)({ const Value t267495 = p2_105926; ({ const Value t267496[] = {listed({listed({x_105927, y_105928}), listed({add(x_105927, Value((num(d_105929) * 0.11))), add(y_105928, Value(0.05))}), listed({add(x_105927, Value((num(d_105929) * 0.05))), add(y_105928, Value(0.01))}), listed({add(x_105927, Value((num(d_105929) * 0.1))), Value((num(y_105928) - 0.01))})}), TX(17576)}; invoke(t267495, NM(221), SITE(176819), t267496, uint32_t(2)); }); });
}
(void)({ const Value t267497 = p2_105926; ({ const Value t267498[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17576)}; invoke(t267497, NM(112), SITE(176820), t267498, uint32_t(4)); }); });
(void)({ const Value t267499 = p2_105926; ({ const Value t267500[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17577)}; invoke(t267499, NM(221), SITE(176821), t267500, uint32_t(2)); }); });
return undefined;
}
// bolt 170479
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value p_106437 = c[0]; Value a2_106438 = c[1]; Value b_106439 = c[2]; Value r_106440 = c[3]; Value t269101 = c[4]; if (t269101.undef()) t269101 = TX(1661); Value c2_106441 = t269101; 
(void)({ const Value t269102 = p_106437; ({ const Value t269103[] = {a2_106438, b_106439, Value((num(r_106440) * 1.5)), TX(17846), G.INK21_5468, Value(0.0016)}; invoke(t269102, NM(112), SITE(177554), t269103, uint32_t(6)); }); });
(void)({ const Value t269104 = p_106437; ({ const Value t269105[] = {({ const Value t269106 = global(NM(154), SITE(177555)); ({ const Value t269107[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20474, "", 2, {a2_106438, r_106440, b_106439}, 2))}; invoke(t269106, NM(100), SITE(177556), t269107, uint32_t(2)); }); }), c2_106441, G.INK21_5468, Value(0.002)}; invoke(t269104, NM(221), SITE(177557), t269105, uint32_t(4)); }); });
(void)({ const Value t269108 = p_106437; ({ const Value t269109[] = {({ const Value t269110 = global(NM(154), SITE(177558)); ({ const Value t269111[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20475, "", 2, {a2_106438, r_106440, b_106439}, 2))}; invoke(t269110, NM(100), SITE(177559), t269111, uint32_t(2)); }); }), TX(1649), Value(0.0)}; invoke(t269108, NM(221), SITE(177560), t269109, uint32_t(3)); }); });
return undefined;
}
// live 170835
Value w20557(const Call& c) { Globals& G = *now_; (void)c;     Value p_106706 = c[0]; Value t_106707 = c[1]; Value q3_106708 = c[2]; 
bool old3_106709 = equal(get(q3_106708, NM(64), SITE(177834)), TX(14756)); double b_106710 = (num(({ const Value t269729[] = {q3_106708, Value(1.12)}; call(G.pit2_5515, undefined, t269729, uint32_t(2)); })) - 0.1); double need3_106711 = (old3_106709 ? 0.0 : (num(t_106707) * 6.0)); bool look7_106712 = (equal(get(q3_106708, NM(919), SITE(177835)), TX(14430)) && less(({ const Value t269730[] = {q3_106708, t_106707}; call(G.now3_5517, undefined, t269730, uint32_t(2)); }), Value(5.0), 0));
(void)f5985(p_106706, TX(14364), ((old3_106709 || look7_106712) ? 1.5 : 1.28), Value((b_106710 - 0.02)), 1.0, made(SHAPE(2842), {t_106707, TX(919), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t269731[] = {Value(need3_106711)}; call(G.sin11_5471, undefined, t269731, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t269732[] = {Value(need3_106711)}; call(G.cos10_5472, undefined, t269732, uint32_t(1)); })))))}), TX(4712), TX(4712), Value(function(w20558, "what", 2, {}, 2)), ({ const Value t269733 = q3_106708; ({ const Value t269734[] = {TX(14364), t_106707}; invoke(t269733, NM(2286), SITE(177836), t269734, uint32_t(2)); }); }), ((old3_106709 && !truthy(({ const Value t269735 = q3_106708; ({ const Value t269736[] = {TX(14364), t_106707}; invoke(t269735, NM(2286), SITE(177837), t269736, uint32_t(2)); }); }))) ? TX(2) : TX(2724)), Value(((old3_106709 || look7_106712) ? (-1.0) : 1.0))}));
(void)f5985(p_106706, TX(2452), 0.52, Value(b_106710), 1.12, made(SHAPE(2843), {t_106707, TX(919), listed({Value(0.2), Value((-0.34))}), Value(function(w20559, "what", 2, {}, 2)), ({ const Value t269737 = q3_106708; ({ const Value t269738[] = {TX(2452), t_106707}; invoke(t269737, NM(2286), SITE(177838), t269738, uint32_t(2)); }); }), ((old3_106709 && !truthy(get(q3_106708, NM(919), SITE(177839)))) ? TX(2724) : TX(2)), (equal(get(q3_106708, NM(919), SITE(177840)), TX(866)) ? TX(4653) : (old3_106709 ? TX(4652) : TX(2))), Value((old3_106709 ? 1.0 : 0.0))}));
(void)({ const Value t269739[] = {p_106706, t_106707, Value((0.52 + 0.36)), Value((b_106710 - 0.28)), Value(3.0)}; call(G.steam3_5431, undefined, t269739, uint32_t(5)); });
(void)({ const Value t269740 = p_106706; ({ const Value t269741[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_106708, NM(200), SITE(177841))) * 0.13)), (truthy(get(q3_106708, NM(302), SITE(177842))) ? TX(17964) : TX(17964)), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t269740, NM(126), SITE(177843), t269741, uint32_t(8)); }); });
(void)({ const Value t269742 = p_106706; ({ const Value t269743[] = {Value((-0.1)), Value(((num(get(q3_106708, NM(200), SITE(177844))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4480), Value(0.0)}; invoke(t269742, NM(126), SITE(177845), t269743, uint32_t(6)); }); });
return undefined;
}
// twohold 171112
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106879 = c[0]; 
return ({ const Value t270160[] = {Value(2.1), Value(0.0), Value(function(w20614, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(17800), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20616, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270160, uint32_t(4)); });
}
// counter 171182
Value w20630(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106926 = c[0]; 
return ({ const Value t270265[] = {Value(0.72), Value(0.0), Value(function(w20631, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-4.0)), Value(0.5)})}), Value(function(w20632, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270265, uint32_t(4)); });
}
// function 171209
Value w20634(const Call& c) { Globals& G = *now_; (void)c;     Value p_106944 = c[0]; Value w_106945 = c[1]; Value h4_106946 = c[2]; 
(void)({ const Value t270302[] = {p_106944, Value((-0.1)), add(w_106945, Value(0.2)), add(h4_106946, Value(0.2)), TX(16890), Value(0.17)}; call(G.planks3_5444, undefined, t270302, uint32_t(6)); });
(void)({ const Value t270303 = p_106944; ({ const Value t270304[] = {Value((-0.1)), Value((num(h4_106946) * 0.94)), add(w_106945, Value(0.2)), Value(0.2), TX(17280), G.INK21_5468}; invoke(t270303, NM(126), SITE(178111), t270304, uint32_t(6)); }); });
return undefined;
}
// who 171518
Value w20682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_107092 = c[0]; Value t270744 = c[1]; if (t270744.undef()) t270744 = get(S37_107092, NM(179), SITE(178482)); Value name_107093 = t270744; Value t270745 = c[2]; if (t270745.undef()) t270745 = Value(array()); Value more7_107094 = t270745; Value t270746 = c[3]; if (t270746.undef()) t270746 = TX(2); Value set7_107095 = t270746; 
Value l_107096 = ({ const Value t270747[] = {({ const Value t270754 = ({ const Value t270752 = ({ const Value t270751 = ({ Value t270749; t270749 = ({ const Value t270750 = get(S37_107092, NM(2010), SITE(178483)); if (t270750.none()) goto L270748; element(t270750, name_107093); }); L270748: t270749; }); truthy(t270751) ? t270751 : TX(2); }); ({ const Value t270753[] = {TX(197)}; invoke(t270752, NM(20), SITE(178484), t270753, uint32_t(1)); }); }); ({ const Value t270755[] = {global(NM(501), SITE(178485))}; invoke(t270754, NM(52), SITE(178486), t270755, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178487)), t270747, uint32_t(1)); });
(void)({ Value t270756 = get(S37_107092, NM(246), SITE(178488)); f20683(t270756, get(S37_107092, NM(179), SITE(178489)), name_107093, l_107096); });
(void)f20683(more7_107094, set7_107095, name_107093, l_107096);
return l_107096;
}
// next 171591
Value w20695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178632)))) {
return undefined;
}
Value q2_107121 = ({ const Value t270877 = get(self, NM(246), SITE(178633)); invoke(t270877, NM(242), SITE(178634), nullptr, uint32_t(0)); });
while (truthy(({ const Value t270878 = q2_107121; !truthy(t270878) ? t270878 : Value(equal(element(q2_107121, 0.0), TX(1392))); }))) {
{
(void)({ const Value t270879 = self; ({ const Value t270880[] = {q2_107121}; invoke(t270879, NM(1989), SITE(178635), t270880, uint32_t(1)); }); });
(void)(q2_107121 = ({ const Value t270881 = get(self, NM(246), SITE(178636)); invoke(t270881, NM(242), SITE(178637), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_107121)) {
return (truthy(get(self, NM(2340), SITE(178639))) ? ({ const Value t270882 = self; invoke(t270882, NM(833), SITE(178638), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t270883 = self; ({ const Value t270884[] = {q2_107121}; invoke(t270883, NM(48), SITE(178640), t270884, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(246), SITE(178641)), SITE(178642))) && !truthy(get(self, NM(2340), SITE(178643)))) && !truthy(get(self, NM(517), SITE(178644))))) {
(void)({ const Value t270885 = self; ({ const Value t270886[] = {TX(13452)}; invoke(t270885, NM(2278), SITE(178645), t270886, uint32_t(1)); }); });
}
(void)({ const Value t270887 = self; invoke(t270887, NM(442), SITE(178646), nullptr, uint32_t(0)); });
return undefined;
}
// out 172033
Value w20762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107216 = c[0]; 
(void)({ const Value t271432 = self; invoke(t271432, NM(2103), SITE(179235), nullptr, uint32_t(0)); });
(void)({ const Value t271433 = listed({TX(2892)}); set(self, NM(53), t271433, SITE(179236)); t271433; });
Value s2_107217 = get(self, NM(77), SITE(179237)); Value j_107218 = ({ const Value t271434 = get(s2_107217, NM(412), SITE(179238)); ({ const Value t271435[] = {Value(function(w20763, "", 1, {c2_107216}, 2))}; invoke(t271434, NM(355), SITE(179239), t271435, uint32_t(1)); }); }); Value car3_107219 = ({ const Value t271441 = ({ Value t271437; t271437 = ({ const Value t271438 = j_107218; if (t271438.none()) goto L271436; get(t271438, NM(930), SITE(179240)); }); L271436: t271437; }); truthy(t271441) ? t271441 : ({ const Value t271439 = get(s2_107217, NM(1391), SITE(179241)); ({ const Value t271440[] = {Value(function(w20764, "", 1, {c2_107216}, 2))}; invoke(t271439, NM(355), SITE(179242), t271440, uint32_t(1)); }); }); }); Value extra2_107220 = ({ Obj* t271442 = object(2); copyInto(t271442, (truthy(j_107218) ? made(SHAPE(2868), {get(j_107218, NM(49), SITE(179243))}) : Value(object()))); copyInto(t271442, (truthy(get(c2_107216, NM(1448), SITE(179245))) ? made(SHAPE(2869), {get(c2_107216, NM(1448), SITE(179244))}) : Value(object()))); Value{t271442}; });
(void)({ const Value t271443 = get(self, NM(3526), SITE(179246)); ({ const Value t271444[] = {f5114(s2_107217, car3_107219), made(SHAPE(2870), {made(SHAPE(2871), {s2_107217, ({ const Value t271445[] = {car3_107219}; call(G.tellsOf_4747, undefined, t271445, uint32_t(1)); }), ({ const Value t271449 = ({ Value t271447; t271447 = ({ const Value t271448 = j_107218; if (t271448.none()) goto L271446; get(t271448, NM(1501), SITE(179247)); }); L271446: t271447; }); truthy(t271449) ? t271449 : Value((truthy(get(c2_107216, NM(1448), SITE(179248))) ? 6.0 : 0.0)); }), (truthy(({ const Value t271450 = j_107218; truthy(t271450) ? t271450 : get(c2_107216, NM(1448), SITE(179250)); })) ? get(c2_107216, NM(1954), SITE(179249)) : TX(2)), ({ Value t271452; t271452 = ({ const Value t271453 = j_107218; if (t271453.none()) goto L271451; get(t271453, NM(863), SITE(179251)); }); L271451: t271452; }), Value(!!truthy(({ Value t271455; t271455 = ({ const Value t271456 = j_107218; if (t271456.none()) goto L271454; get(t271456, NM(930), SITE(179252)); }); L271454: t271455; }))), get(c2_107216, NM(1448), SITE(179253)), ({ const Value t271457[] = {s2_107217, (truthy(j_107218) ? get(j_107218, NM(49), SITE(179254)) : get(car3_107219, NM(49), SITE(179255)))}; call(G.roadSky_4812, undefined, t271457, uint32_t(2)); })}), Value(function(w20765, "done", 1, {c2_107216, extra2_107220, self}, 2))})}; invoke(t271443, NM(1848), SITE(179256), t271444, uint32_t(2)); }); });
return undefined;
}
// info 172206
Value w20808(const Call& c) { (void)c;   const Value all6_107320 = c.fn->held_()[0];  Value i_107324 = c[0]; 
return ({ const Value t271809 = all6_107320; ({ const Value t271810[] = {Value(function(w20809, "", 1, {i_107324}, 2))}; invoke(t271809, NM(355), SITE(179670), t271810, uint32_t(1)); }); });
}
// rein 173242
Value w20988(const Call& c) { Globals& G = *now_; (void)c;     Value t_107666 = c[0]; 
Value b_107667 = Value(0.0);
if (truthy(({ const Value t273163 = ({ const Value t273162 = ({ const bool t273155 = equal(get(G.S36_5584, NM(1019), SITE(180966)), TX(38)); !t273155 ? Value(t273155) : get(G.S36_5584, NM(336), SITE(180967)); }); !truthy(t273162) ? t273162 : ({ const Value t273156[] = {({ const Value t273161 = ({ Value t273158; t273158 = ({ const Value t273160 = ({ const Value t273159 = get(G.S36_5584, NM(1784), SITE(180968)); if (t273159.none()) goto L273157; get(t273159, NM(336), SITE(180969)); }); if (t273160.none()) goto L273157; get(t273160, NM(422), SITE(180970)); }); L273157: t273158; }); !t273161.none() ? t273161 : get(G.S36_5584, NM(422), SITE(180971)); })}; call(G.stopsFor_4012, undefined, t273156, uint32_t(1)); }); }); !truthy(t273163) ? t273163 : Value(equal(get(t_107666, NM(1756), SITE(180972)), Value(3.0))); }))) {
{
double v_107668 = (num(get(t_107666, NM(1830), SITE(180973))) / 3.6); Value r_107669 = get(G.S36_5584, NM(336), SITE(180974)); double left_107670 = ({ Value t273165 = ({ Value t273164 = get(get(get(G.S36_5584, NM(930), SITE(180975)), NM(1433), SITE(180976)), NM(1704), SITE(180977)); add(t273164, get(get(get(G.S36_5584, NM(930), SITE(180978)), NM(1433), SITE(180979)), NM(1863), SITE(180980))); }); (num(t273165) - num(get(t_107666, NM(1755), SITE(180981)))); }); double more7_107671 = ({ Value t273171 = ({ const Value t273169 = ({ Value t273167; t273167 = get(({ const Value t273168 = G.place8_5587; if (t273168.none()) goto L273166; get(t273168, NM(364), SITE(180982)); }), NM(419), SITE(180983)); L273166: t273167; }); truthy(t273169) ? t273169 : Value(1.0); }); (num(t273171) * num(({ const Value t273170 = get(G.S36_5584, NM(419), SITE(180984)); truthy(t273170) ? t273170 : Value(1.0); }))); });
(void)({ const Value t273173 = r_107669; Value t273172 = get(t273173, NM(479), SITE(180985)); if (t273172.none()) { t273172 = made(SHAPE(2895), {({ const Value t273174 = global(NM(1028), SITE(180987)); invoke(t273174, NM(939), SITE(180988), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t273175[] = {({ Value t273177 = get(({ Value t273176 = G.cars5_5562; element(t273176, get(G.S36_5584, NM(110), SITE(180989))); }), NM(1337), SITE(180990)); element(t273177, get(G.S36_5584, NM(1337), SITE(180991))); }), Value(less(get(get(get(G.S36_5584, NM(930), SITE(180992)), NM(1433), SITE(180993)), NM(2390), SITE(180994)), Value(0.0), 1)), Value(more7_107671), Value(({ Value t273188 = ({ const Value t273183 = ({ Value t273179; t273179 = ({ const Value t273182 = ({ const Value t273181 = ({ const Value t273180 = get(G.S36_5584, NM(1784), SITE(180995)); if (t273180.none()) goto L273178; get(t273180, NM(336), SITE(180996)); }); if (t273181.none()) goto L273178; get(t273181, NM(930), SITE(180997)); }); if (t273182.none()) goto L273178; get(t273182, NM(458), SITE(180998)); }); L273178: t273179; }); !t273183.none() ? t273183 : Value(1.0); }); (num(t273188) * num(({ const Value t273187 = ({ Value t273185; t273185 = get(({ const Value t273186 = G.place8_5587; if (t273186.none()) goto L273184; get(t273186, NM(364), SITE(180999)); }), NM(642), SITE(181000)); L273184: t273185; }); truthy(t273187) ? t273187 : Value(1.0); }))); }))}; call(G.stopWay_4013, undefined, t273175, uint32_t(4)); })}); set(t273173, NM(479), t273172, SITE(180986)); } t273172; });
(void)({ Value t273191 = get(r_107669, NM(479), SITE(181004)); ({ const Value t273190 = ({ const Value t273189[] = {get(get(r_107669, NM(479), SITE(181001)), NM(188), SITE(181002)), get(G.S36_5584, NM(535), SITE(181003)), Value(more7_107671)}; call(G.footOf_4014, undefined, t273189, uint32_t(3)); }); set(t273191, NM(188), t273190, SITE(181005)); t273190; }); });
(void)(b_107667 = ({ const Value t273195 = G.reined_5631; truthy(t273195) ? t273195 : ({ const Value t273192[] = {Value(v_107668), Value(left_107670), Value((({ Value t273194 = ({ const Value t273193 = global(NM(1028), SITE(181006)); invoke(t273193, NM(939), SITE(181007), nullptr, uint32_t(0)); }); (num(t273194) - num(get(get(r_107669, NM(479), SITE(181008)), NM(53), SITE(181009)))); }) / 1000.0)), get(get(r_107669, NM(479), SITE(181010)), NM(188), SITE(181011)), get(get(r_107669, NM(479), SITE(181012)), NM(80), SITE(181013))}; call(G.stopsItself_4015, undefined, t273192, uint32_t(5)); }); }));
if (truthy(({ const Value t273199 = ({ const Value t273198 = ({ const Value t273196 = b_107667; !truthy(t273196) ? t273196 : Value(equal(get(t_107666, NM(1773), SITE(181014)), Value(0.0))); }); !truthy(t273198) ? t273198 : Value(({ Value t273197 = get(t_107666, NM(1830), SITE(181015)); less(t273197, Value((num(get(get(get(G.S36_5584, NM(930), SITE(181016)), NM(1433), SITE(181017)), NM(2390), SITE(181018))) * 0.98)), 0); })); }); !truthy(t273199) ? t273199 : Value(!truthy(get(r_107669, NM(3615), SITE(181019)))); }))) {
{
(void)({ const bool t273200 = true; set(r_107669, NM(3615), Value(t273200), SITE(181020)); t273200; });
(void)({ const Value t273201 = G.host3_5565; ({ const Value t273202[] = {TX(3036)}; invoke(t273201, NM(2318), SITE(181021), t273202, uint32_t(1)); }); });
}
}
}
}
if (({ Value t273203 = b_107667; !equal(t273203, G.reined_5631); })) {
{
(void)(G.reined_5631 = b_107667);
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 173516
Value w21017(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273406 = G.byUp_5663; !truthy(t273406) ? Value(t273406) : Value(equal(get(get(G.host3_5565, NM(939), SITE(181241)), NM(35), SITE(181242)), Value(0.0))); }))) {
{
(void)(G.footOnly_5660 = Value(true));
(void)({ const Value t273407 = G.host3_5565; ({ const Value t273408[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273407, NM(2318), SITE(181243), t273408, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174198
Value w21129(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t273863 = ({ const Value t273862 = ({ const Value t273861 = get(get(G.S36_5584, NM(2360), SITE(181695)), NM(3010), SITE(181696)); !truthy(t273861) ? t273861 : Value(!truthy(get(G.tilt_5778, NM(101), SITE(181697)))); }); !truthy(t273862) ? t273862 : Value(!equal(get(G.tilt_5778, NM(520), SITE(181698)), TX(2783))); }); !truthy(t273863) ? t273863 : Value(!equal(get(G.tilt_5778, NM(520), SITE(181699)), TX(203))); }))) {
(void)call(G.tiltNow_5779, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174232
Value w21152(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_107830 = c.fn->held_()[0]; const Value m3_107829 = c.fn->held_()[1];  Value k_107834 = c[0]; 
const Value t273978 = listOf(({ const Value t273976 = G.RULES_4006; ({ const Value t273977[] = {Value(function(w21153, "", 1, {k_107834}, 2))}; invoke(t273976, NM(355), SITE(181818), t273977, uint32_t(1)); }); })); Value name_107835 = element(t273978, 1.0); Value o_107836 = element(t273978, 2.0); Value note2_107837 = element(t273978, 4.0);
return ({ const Value t273979[] = {add(TX(18514), k_107834), name_107835, ((equal(k_107834, TX(51)) && equal(get(G.S36_5584, NM(1019), SITE(181821)), TX(38))) ? ({ const Value t273982 = ({ const Value t273980 = o_107836; ({ const Value t273981[] = {Value(function(w21154, "", 2, {}, 2))}; invoke(t273980, NM(16), SITE(181819), t273981, uint32_t(1)); }); }); ({ const Value t273983[] = {Value(1.0)}; invoke(t273982, NM(211), SITE(181820), t273983, uint32_t(1)); }); }) : o_107836), (equal(k_107834, TX(51)) ? call(G.boxNow_5657, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5584, NM(2327), SITE(181822)), k_107834)), add(note2_107837, (truthy(({ const Value t273984 = fr_107830; ({ const Value t273985[] = {k_107834}; invoke(t273984, NM(277), SITE(181823), t273985, uint32_t(1)); }); })) ? TX(18595) : TX(2))), (truthy(({ const Value t273986 = m3_107829; ({ const Value t273987[] = {k_107834}; invoke(t273986, NM(277), SITE(181824), t273987, uint32_t(1)); }); })) ? TX(4869) : TX(2))}; call(G.ask_5792, undefined, t273979, uint32_t(6)); });
}
// function 174982
Value w21330(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5716, undefined, nullptr, uint32_t(0));
}
// aBoost 175054
Value w21361(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5584, NM(1019), SITE(182661)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5722, undefined, nullptr, uint32_t(0));
} else {
(void)f6052(Value(true));
}
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f20, "roadshape.js:74 at14"},
{(const void*)f37, "townfolk.js:36 at14"},
{(const void*)w151, "germanykit.js:31 function"},
{(const void*)f180, "waterface.js:31 lake"},
{(const void*)w196, "germanyview.js:107 function"},
{(const void*)f213, "germanchurches.js:49 h4"},
{(const void*)w223, "germanydom.js:26 function"},
{(const void*)w325, "road.js:124 function"},
{(const void*)w336, "road.js:138 function"},
{(const void*)w360, "road.js:161 function"},
{(const void*)w391, "road.js:48 function"},
{(const void*)w496, "roadcars.js:166 function"},
{(const void*)w673, "fauna.js:188 function"},
{(const void*)w678, "fauna.js:195 function"},
{(const void*)w813, "roadstop.js:35 rect"},
{(const void*)w830, "roadstop.js:56 function"},
{(const void*)w831, "roadstop.js:57 function"},
{(const void*)g906, "stationlocal.js:55 function"}, {(const void*)w906, "stationlocal.js:55 function"},
{(const void*)w919, "stationlocal.js:60 function"},
{(const void*)g1068, "stationlocal.js:150 function"}, {(const void*)w1068, "stationlocal.js:150 function"},
{(const void*)g1092, "stationlocal.js:171 function"}, {(const void*)w1092, "stationlocal.js:171 function"},
{(const void*)g1207, "stationwild.js:57 function"}, {(const void*)w1207, "stationwild.js:57 function"},
{(const void*)w1216, "stationwild.js:60 function"},
{(const void*)w1280, "stationrest.js:58 function"},
{(const void*)w1490, "stationlife.js:237 tone"},
{(const void*)f1494, "roadsky.js:54 col"}, {(const void*)w1494, "roadsky.js:54 col"},
{(const void*)w1518, "roadherd.js:76 tone"},
{(const void*)w1607, "carart.js:1276 function"},
{(const void*)w1634, "carart.js:1352 function"},
{(const void*)w1711, "cloudpaint.js:191 f3"},
{(const void*)w1775, "shopwrecks.js:31 function"},
{(const void*)w1824, "groundwork.js:16 function"},
{(const void*)f1985, "roadview.js:236 rainbow"},
{(const void*)f1989, "roadview.js:244 ocean"},
{(const void*)f2146, "roadview.js:610 mountain"},
{(const void*)w2179, "roadview.js:678 function"},
{(const void*)f2239, "roadview.js:183 still_"}, {(const void*)w2239, "roadview.js:183 still_"},
{(const void*)f2258, "roadview.js:199 orb"},
{(const void*)w2278, "roadview.js:272 draw"},
{(const void*)w2279, "roadview.js:272 function"},
{(const void*)w2344, "roadview.js:794 function"},
{(const void*)f2348, "roadview.js:798 near13"},
{(const void*)w2406, "nevadaview.js:77 function"},
{(const void*)w2624, "africalittles.js:107 function"},
{(const void*)f2649, "africaview.js:126 T4"},
{(const void*)w2689, "africamarket.js:64 function"},
{(const void*)w2696, "africamarket.js:69 function"},
{(const void*)f2905, "floridaview.js:100 r"},
{(const void*)w2920, "floridaview.js:305 function"},
{(const void*)f2930, "floridaview.js:323 r"},
{(const void*)f3144, "mooncity.js:140 flood"}, {(const void*)w3144, "mooncity.js:140 flood"},
{(const void*)f3186, "mooncity.js:192 G16"},
{(const void*)f3264, "moonsky.js:87 r"},
{(const void*)f3494, "japantokyo.js:170 deck"},
{(const void*)f3503, "japantokyo.js:176 up6"},
{(const void*)f3656, "coarse.js:20 rows2"},
{(const void*)f3813, "fans.js:50 y"},
{(const void*)w3870, "mend.js:12 marks"},
{(const void*)w3968, "form3.js:139 function"},
{(const void*)f4048, "form3.js:172 spread2"},
{(const void*)f4070, "houses.js:15 settle"},
{(const void*)w4361, "solid.js:8 wing"},
{(const void*)w4517, "solid.js:130 function"},
{(const void*)f4618, "traffic.js:677 roofglass"},
{(const void*)w4898, "builder.js:53 unswap"},
{(const void*)w4943, "story.js:573 function"},
{(const void*)w4963, "story.js:570 function"},
{(const void*)f4982, "career.js:191 prize"},
{(const void*)f4985, "career.js:215 worth"}, {(const void*)w4985, "career.js:215 worth"},
{(const void*)w4995, "career.js:283 function"},
{(const void*)w5283, "shoprudy.js:40 function"},
{(const void*)f5286, "shoprudy.js:45 ground4"},
{(const void*)w5342, "shopunder.js:33 function"},
{(const void*)f5423, "shopollie.js:139 box9"},
{(const void*)w5552, "shophome.js:116 function"},
{(const void*)w5606, "shopshed.js:166 function"},
{(const void*)w5747, "shoppaint.js:36 function"},
{(const void*)w5779, "shopacts.js:39 function"},
{(const void*)f5789, "shopacts.js:52 small10"},
{(const void*)w5814, "shopacts.js:84 function"},
{(const void*)f5869, "shoplife.js:77 idle4"},
{(const void*)w5900, "shopdeal.js:77 function"},
{(const void*)w5913, "shopdeal.js:100 function"},
{(const void*)w5933, "shopbig.js:17 fx"},
{(const void*)w5944, "shopbig.js:34 function"},
{(const void*)w6095, "main.js:643 function"},
{(const void*)w6103, "shim.js:2 createElement"},
{(const void*)w6152, "draw.js:82 peaks"},
{(const void*)w6175, "draw.js:123 function"},
{(const void*)w6320, "dials2.js:159 function"},
{(const void*)w6360, "dials2.js:264 function"},
{(const void*)f6394, "dials2.js:348 T4"},
{(const void*)w6484, "dials.js:85 function"},
{(const void*)w6499, "dials.js:111 zone"},
{(const void*)w6541, "dials.js:161 back"},
{(const void*)w6542, "dials.js:162 live"},
{(const void*)w6716, "dials.js:488 function"},
{(const void*)w6781, "clocks.js:41 wedge"},
{(const void*)w6805, "clocks.js:159 on"},
{(const void*)w6810, "clocks.js:203 function"},
{(const void*)w6886, "clocks.js:341 glowOf"},
{(const void*)w6943, "ready.js:16 off"},
{(const void*)w6945, "ready.js:18 step"},
{(const void*)w7118, "water.js:30 sill"},
{(const void*)w7179, "germanyview.js:87 ground2"},
{(const void*)w7190, "germanyview.js:92 function"},
{(const void*)w7292, "alpsview.js:8 loop"},
{(const void*)w7395, "alpsview.js:163 kites"},
{(const void*)w7420, "germanysights.js:58 launch"},
{(const void*)w7463, "germanysights.js:128 ruin"},
{(const void*)w7491, "germanyland.js:7 pit"},
{(const void*)w7501, "germanyland.js:25 function"},
{(const void*)w7519, "germanyland.js:49 glass"},
{(const void*)w7623, "germanylittles.js:54 function"},
{(const void*)w7670, "europe.js:23 juniper"},
{(const void*)w7770, "roaddrivers.js:80 constructor"},
{(const void*)w7883, "roadroom.js:14 feel"},
{(const void*)w8042, "figure.js:10 stand"},
{(const void*)w8098, "figure.js:68 clap"},
{(const void*)w8119, "figure.js:89 sweep"},
{(const void*)w8154, "figure.js:124 board"},
{(const void*)w8241, "roadside.js:33 shut"},
{(const void*)w8280, "roadyard.js:12 inner"},
{(const void*)w8314, "stationroom.js:22 function"},
{(const void*)g8496, "stationplays.js:78 function"}, {(const void*)w8496, "stationplays.js:78 function"},
{(const void*)g8542, "stationplays.js:106 function"}, {(const void*)w8542, "stationplays.js:106 function"},
{(const void*)w8578, "stationmoon.js:7 group4"},
{(const void*)w8621, "stationlife.js:89 pet"},
{(const void*)w8634, "stationlife.js:105 inCar"},
{(const void*)w8645, "stationlife.js:105 dash"},
{(const void*)w8726, "stationlife.js:209 function"},
{(const void*)w8734, "stationlife.js:218 function"},
{(const void*)w8747, "stationlife.js:230 outside"},
{(const void*)w8748, "stationlife.js:232 clothes"},
{(const void*)w8749, "stationlife.js:241 dark"},
{(const void*)w8827, "roadsky.js:34 step"},
{(const void*)w8878, "roadherd.js:64 function"},
{(const void*)w8941, "carpipes.js:18 function"},
{(const void*)w8988, "carart.js:1331 function"},
{(const void*)w9050, "shopthings.js:1 clutch"},
{(const void*)w9077, "shopthings.js:1 pizza"},
{(const void*)w9123, "roadage.js:74 h4"},
{(const void*)w9161, "roadage.js:119 function"},
{(const void*)w9267, "clouds.js:87 function"},
{(const void*)w9297, "weather.js:59 function"},
{(const void*)w9325, "weather.js:169 floods"},
{(const void*)w9442, "weatherview.js:67 fronts"},
{(const void*)w9446, "weatherview.js:77 function"},
{(const void*)w9484, "weatherview.js:179 grit"},
{(const void*)w9556, "shopthings.js:114 function"},
{(const void*)w9695, "light.js:18 rgb5"},
{(const void*)w9713, "light.js:151 street"},
{(const void*)w9781, "roadview.js:118 function"},
{(const void*)w9823, "alpssights.js:33 function"},
{(const void*)w9877, "alpsvillage.js:7 snowy"},
{(const void*)w9894, "alpsvillage.js:24 function"},
{(const void*)w10095, "nevadaview.js:9 pane2"},
{(const void*)w10161, "nevadaview.js:206 function"},
{(const void*)w10210, "nevadaview.js:273 cowboy"},
{(const void*)w10231, "nevadaview.js:295 function"},
{(const void*)w10254, "nevadaland.js:6 function"},
{(const void*)w10399, "nevadasights.js:27 saltworks"},
{(const void*)f10524, "nevadalittles.js:9 L3"},
{(const void*)w10567, "nevadalittles.js:62 weaver"},
{(const void*)w10598, "nevadalittles.js:100 icecreamvan"},
{(const void*)w10690, "nevadacity.js:15 pool2"},
{(const void*)w10743, "nevada.js:4 dryDay"},
{(const void*)w10895, "africalittles.js:60 function"},
{(const void*)w10968, "africaview.js:30 function"},
{(const void*)w11028, "africaview.js:157 shop"},
{(const void*)w11050, "stalls.js:18 function"},
{(const void*)w11105, "africamarket.js:33 pots"},
{(const void*)w11131, "africamarket.js:76 goatmarket"},
{(const void*)w11135, "africamarket.js:82 loading"},
{(const void*)w11160, "asiaview.js:33 function"},
{(const void*)w11213, "asiaview.js:230 function"},
{(const void*)w11232, "asiaview.js:273 function"},
{(const void*)w11279, "asiaview.js:346 washing"},
{(const void*)w11315, "asiaplaces.js:14 toddy"},
{(const void*)w11361, "asiaplaces.js:185 function"},
{(const void*)w11386, "asiaplaces.js:208 function"},
{(const void*)w11676, "asiabazaar.js:71 function"},
{(const void*)w11742, "floridaview.js:15 walk"},
{(const void*)w11782, "floridaview.js:143 Y"},
{(const void*)w11788, "floridaview.js:152 raceboats"},
{(const void*)w11802, "floridaview.js:169 villa"},
{(const void*)f11827, "floridaview.js:199 r"},
{(const void*)w11842, "floridaview.js:214 function"},
{(const void*)w11895, "floridaview.js:275 panther"},
{(const void*)w11910, "floridaview.js:293 function"},
{(const void*)w12000, "floridaplaces.js:188 barnrow"},
{(const void*)w12107, "floridaplaces.js:296 dockers"},
{(const void*)w12181, "florida.js:76 function"},
{(const void*)w12379, "moontown.js:103 football"},
{(const void*)f12409, "mooncity.js:15 wall4"},
{(const void*)w12419, "mooncity.js:16 b"},
{(const void*)w12480, "moonlockview.js:8 soft5"},
{(const void*)w12508, "moonlockview.js:62 nextAir"},
{(const void*)w12553, "moonsights.js:54 beaconmast"},
{(const void*)w12625, "dreamview.js:111 function"},
{(const void*)w12639, "dreamview.js:128 drillhole"},
{(const void*)w12680, "dream.js:67 function"},
{(const void*)w12779, "japantokyo.js:21 flank2"},
{(const void*)w12853, "japanplaces.js:17 farmhouse"},
{(const void*)w12881, "japanplaces.js:42 function"},
{(const void*)w13051, "japanlittles.js:133 boars"},
{(const void*)w13152, "track.js:28 inside"},
{(const void*)w13210, "coarse.js:10 cross2"},
{(const void*)w13223, "rails.js:13 line"},
{(const void*)w13403, "sites.js:162 up"},
{(const void*)f13406, "sites.js:165 a2"},
{(const void*)w13409, "sites.js:178 up"},
{(const void*)w13427, "sites.js:225 function"},
{(const void*)w13435, "sites.js:230 function"},
{(const void*)w13461, "mend.js:9 function"},
{(const void*)w13480, "backs.js:10 europe"},
{(const void*)f13505, "close.js:23 now4"},
{(const void*)f13544, "moon.js:45 F6"}, {(const void*)w13544, "moon.js:45 F6"},
{(const void*)f13657, "moon.js:139 off3"},
{(const void*)w13688, "moon.js:157 function"},
{(const void*)w13704, "moon.js:158 function"},
{(const void*)w13836, "houses.js:8 function"},
{(const void*)w13928, "skyline.js:10 japan"},
{(const void*)w13955, "scene.js:41 left0"},
{(const void*)w14071, "scene.js:152 post"},
{(const void*)w14128, "scene.js:198 function"},
{(const void*)w14187, "scene.js:284 at14"},
{(const void*)w14337, "traffic.js:65 put3"},
{(const void*)w14359, "traffic.js:113 function"},
{(const void*)w14399, "traffic.js:196 back"},
{(const void*)w14408, "traffic.js:222 back"},
{(const void*)w14459, "traffic.js:289 back"},
{(const void*)w14467, "traffic.js:294 function"},
{(const void*)w14539, "traffic.js:435 function"},
{(const void*)w14852, "young.js:459 function"},
{(const void*)w14853, "young.js:475 bonnet"},
{(const void*)w14856, "young.js:486 draw"},
{(const void*)w15410, "moonview.js:11 run9"},
{(const void*)w15513, "others.js:59 glow"},
{(const void*)w15820, "cab.js:44 function"},
{(const void*)w15836, "cab.js:72 function"},
{(const void*)w15953, "scene.js:274 options"},
{(const void*)w15971, "scene.js:347 riderFlies"},
{(const void*)w15995, "scene.js:408 brigade"},
{(const void*)w15998, "scene.js:426 rest"},
{(const void*)w16038, "scene.js:608 function"},
{(const void*)w16049, "scene.js:627 pen7"},
{(const void*)w16057, "scene.js:656 truck"},
{(const void*)w16211, "order.js:5 function"},
{(const void*)w16242, "names.js:4 clean2"},
{(const void*)w16244, "names.js:6 called"},
{(const void*)w16269, "garage.js:46 function"},
{(const void*)w16333, "crowd.js:130 alarm"},
{(const void*)w16400, "crowd.js:278 decode"},
{(const void*)w16412, "crowd.js:293 beds"},
{(const void*)w16453, "surroundlife.js:41 function"},
{(const void*)w16552, "surroundlife.js:146 function"},
{(const void*)w16580, "surroundlife.js:175 function"},
{(const void*)w16581, "surroundlife.js:176 function"},
{(const void*)w16590, "surroundlife.js:186 function"},
{(const void*)w16602, "surroundlife.js:199 function"},
{(const void*)w16770, "surround.js:162 function"},
{(const void*)w16778, "surround.js:164 function"},
{(const void*)w16894, "station.js:76 function"},
{(const void*)w16898, "station.js:85 function"},
{(const void*)w16917, "station.js:127 function"},
{(const void*)w16986, "radio.js:19 mix15"},
{(const void*)w17040, "announcer.js:62 function"},
{(const void*)w17183, "stage.js:156 function"},
{(const void*)w17272, "venue.js:127 function"},
{(const void*)w17282, "venue.js:147 function"},
{(const void*)w17397, "tour.js:68 lefty"},
{(const void*)f17458, "tour.js:204 filling"},
{(const void*)w17519, "pad.js:45 function"},
{(const void*)w17530, "pad.js:63 function"},
{(const void*)w17584, "story.js:81 log"},
{(const void*)w17590, "story.js:93 then"},
{(const void*)w17625, "story.js:151 none"},
{(const void*)w17649, "story.js:208 ask"},
{(const void*)w17691, "story.js:272 none"},
{(const void*)w17757, "story.js:376 tease"},
{(const void*)w17873, "career.js:113 canHave"},
{(const void*)w17928, "career.js:245 function"},
{(const void*)w18023, "career.js:485 text"},
{(const void*)w18144, "career.js:576 unhorn"},
{(const void*)w18149, "career.js:581 final"},
{(const void*)w18179, "career.js:618 function"},
{(const void*)w18197, "career.js:638 fits"},
{(const void*)w18244, "career.js:819 nth"},
{(const void*)w18272, "career.js:950 kms"},
{(const void*)w18369, "career.js:1020 function"},
{(const void*)w18442, "careerrun.js:21 open"},
{(const void*)w18453, "careerrun.js:42 leave"},
{(const void*)f18562, "shopcar.js:28 sheet10"},
{(const void*)w18632, "shopollie.js:1 PARK"},
{(const void*)w18743, "shopollie.js:111 function"},
{(const void*)w18791, "shopollie.js:181 function"},
{(const void*)w18996, "shophome.js:130 at"},
{(const void*)w19053, "shopshed.js:6 kin2"},
{(const void*)w19084, "shopshed.js:59 function"},
{(const void*)w19206, "shopacts.js:185 whoFor"},
{(const void*)w19306, "shoplife.js:45 function"},
{(const void*)w19358, "shopvoice.js:51 has"},
{(const void*)w19438, "shop.js:38 fire4"},
{(const void*)w19476, "shop.js:74 function"},
{(const void*)w19488, "shop.js:92 function"},
{(const void*)w19519, "shop.js:114 function"},
{(const void*)w19524, "shop.js:117 function"},
{(const void*)w19595, "shopdeal.js:54 function"},
{(const void*)w19726, "firstplaces.js:77 live"},
{(const void*)w19734, "firstplaces.js:92 function"},
{(const void*)w19817, "firstevening.js:70 function"},
{(const void*)w19854, "firstevening.js:151 function"},
{(const void*)w19856, "firstevening.js:155 lamp"},
{(const void*)w19952, "tin.js:99 function"},
{(const void*)w19953, "tin.js:102 pack"},
{(const void*)w20027, "weekcard.js:35 block6"},
{(const void*)w20112, "weekcard.js:123 live"},
{(const void*)w20124, "weekcard.js:131 live"},
{(const void*)w20253, "storyart.js:21 hills4"},
{(const void*)w20277, "storyart.js:40 function"},
{(const void*)w20473, "storyart.js:165 bolt"},
{(const void*)w20557, "storyart.js:198 live"},
{(const void*)w20613, "storyart.js:218 twohold"},
{(const void*)w20630, "storyart.js:225 counter"},
{(const void*)w20634, "storyart.js:227 function"},
{(const void*)w20682, "storyview.js:32 who"},
{(const void*)w20695, "storyview.js:50 next"},
{(const void*)w20762, "careerview.js:118 out"},
{(const void*)w20808, "careerview.js:171 info"},
{(const void*)w20988, "main.js:202 rein"},
{(const void*)w21017, "main.js:254 function"},
{(const void*)w21129, "main.js:347 function"},
{(const void*)w21152, "main.js:366 function"},
{(const void*)w21330, "main.js:501 function"},
{(const void*)w21361, "main.js:509 aBoost"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
