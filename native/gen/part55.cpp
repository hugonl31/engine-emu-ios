#include "game.hpp"
// out10 9837
double f76(double u_7534, double foot8_7523, double soft9_7522, double ray_7528) { 
return (foot8_7523 + ((soft9_7522 * ray_7528) * u_7534));
}
// half5 9877
Value f83(Value l_7569) { 
Value r_7570 = Value(array());
for (Walk t757(l_7569); t757.next();) { Value q2_7571 = t757.now();
{
while ((less(lengthOf(r_7570, SITE(595)), Value(1.0), 1) && (({ Value t758 = element(r_7570, (num(lengthOf(r_7570, SITE(596))) - 2.0)); f82(t758, element(r_7570, (num(lengthOf(r_7570, SITE(597))) - 1.0)), q2_7571); }) <= 0.0))) {
(void)({ const Value t759 = r_7570; invoke(t759, NM(202), SITE(598), nullptr, uint32_t(0)); });
}
(void)({ const Value t760 = r_7570; ({ const Value t761[] = {q2_7571}; invoke(t760, NM(2), SITE(599), t761, uint32_t(1)); }); });
}
}
(void)({ const Value t762 = r_7570; invoke(t762, NM(202), SITE(600), nullptr, uint32_t(0)); });
return r_7570;
}
// function 9987
Value w87(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_7597 = c.fn->held_()[0]; const Value sh3_7595 = c.fn->held_()[1]; const Value all6_7599 = c.fn->held_()[2]; const Value name_7594 = c.fn->held_()[3];  Value l_7614 = c[0]; 
return Value(((less(lengthOf(l_7614, SITE(661)), Value(4.0), 1) && !f86(l_7614, sh3_7595, all6_7599, name_7594, kind3_7597)) && ({ Value t917 = ({ const Value t916[] = {l_7614}; call(G.round_371, undefined, t916, uint32_t(1)); }); less(t917, Value((equal(kind3_7597, TX(93)) ? 0.014 : 0.034)), 1); })));
}
// h4 9991
Value f91(Value i_7619, double k_7620, double s2_7596) { Globals& G = *now_; 
return ({ const Value t923[] = {add(Value((s2_7596 * 131.0)), i_7619), Value(k_7620)}; call(G.hash_224, undefined, t923, uint32_t(2)); });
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
// run9 19072
double f308(Value h4_9563, Value V3_9559, Value R3_9489) { 
return Jmax(900.0, ({ double t4764 = (1.5 * std::fabs((num(h4_9563) - num(V3_9559)))); (t4764 / ((num(get(R3_9489, NM(288), SITE(2998))) / 100.0) * 0.7)); }));
}
// function 19036
Value w387(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9868 = c[0]; 
return f362(c2_9868, TX(175), REG_9423);
}
// function 25293
Value w550(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value o_10813 = c.fn->held_()[1]; const Value Rh_10858 = c.fn->held_()[2]; const Value L3_10849 = c.fn->held_()[3];   
return f554(kit5_10843, get(o_10813, NM(57), SITE(5058)), Rh_10858, false, L3_10849);
}
// function 26703
Value w678(const Call& c) { (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_11072 = c.fn->held_()[1];   
(void)({ const Value t9135 = c2_11066->v; ({ const Value t9136[] = {get(q2_11072, NM(799), SITE(5919))}; invoke(t9135, NM(163), SITE(5920), t9136, uint32_t(1)); }); });
if (truthy(get(q2_11072, NM(62), SITE(5921)))) {
{
(void)f677(q2_11072, c2_11066);
(void)({ const Value t9137 = c2_11066->v; invoke(t9137, NM(163), SITE(5922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26726
Value w683(const Call& c) { (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_11334 = c.fn->held_()[1];  Value g2_11335 = c[0]; 
Value k2_11336 = c2_11066->v;
(void)(c2_11066->v = g2_11335);
(void)call(f3_11334, undefined, nullptr, uint32_t(0));
(void)(c2_11066->v = k2_11336);
return undefined;
}
// gravel 29329
Value f752(Value K_12029, Value i_12030, Value XS_12031) { Globals& G = *now_; 
const Value t11854 = K_12029; needObject(t11854); Value c2_12032 = get(t11854, NM(128), SITE(7597)); Value world_12033 = get(t11854, NM(119), SITE(7598)); Value css12_12034 = get(t11854, NM(233), SITE(7599)); Value mixc16_12035 = get(t11854, NM(234), SITE(7600)); Value L3_12036 = get(t11854, NM(171), SITE(7601)); Value PX_12037 = get(t11854, NM(296), SITE(7602)); Value PY_12038 = get(t11854, NM(297), SITE(7603)); Value g_12039 = ({ const Value t11858 = ({ Value t11856; t11856 = ({ const Value t11857 = get(get(world_12033, NM(78), SITE(7604)), NM(522), SITE(7605)); if (t11857.none()) goto L11855; get(t11857, NM(466), SITE(7606)); }); L11855: t11856; }); truthy(t11858) ? t11858 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_12040 = ({ const Value t11859[] = {({ const Value t11860 = L3_12036; ({ const Value t11861[] = {g_12039}; invoke(t11860, NM(267), SITE(7607), t11861, uint32_t(1)); }); }), get(L3_12036, NM(78), SITE(7608)), Value(0.35)}; call(mixc16_12035, undefined, t11859, uint32_t(3)); });
for (Walk t11862(listed({Value((-1.0)), Value(1.0)})); t11862.next();) { Value side7_12041 = t11862.now();
{
Value l_12042 = ({ const Value t11863 = XS_12031; ({ const Value t11864[] = {Value(function(w753, "", 1, {i_12030, side7_12041}, 2))}; invoke(t11863, NM(52), SITE(7609), t11864, uint32_t(1)); }); });
if (less(lengthOf(l_12042, SITE(7610)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11865 = c2_12032; invoke(t11865, NM(159), SITE(7611), nullptr, uint32_t(0)); });
for (Walk t11866(l_12042); t11866.next();) { Value X_12044 = t11866.now();
(void)({ const Value t11867 = c2_12032; ({ const Value t11868[] = {({ const Value t11869[] = {X_12044, add(({ const Value t11870[] = {Value((num(X_12044) - num(get(i_12030, NM(77), SITE(7612)))))}; call(G.tarmac_1007, undefined, t11870, uint32_t(1)); }), Value(0.4))}; call(PX_12037, undefined, t11869, uint32_t(2)); }), ({ const Value t11871[] = {({ const Value t11872 = world_12033; ({ const Value t11873[] = {X_12044}; invoke(t11872, NM(40), SITE(7613), t11873, uint32_t(1)); }); }), add(({ const Value t11874[] = {Value((num(X_12044) - num(get(i_12030, NM(77), SITE(7614)))))}; call(G.tarmac_1007, undefined, t11874, uint32_t(1)); }), Value(0.4))}; call(PY_12038, undefined, t11871, uint32_t(2)); })}; invoke(t11867, NM(165), SITE(7615), t11868, uint32_t(2)); }); });
}
for (Walk t11875(({ const Value t11876 = l_12042; invoke(t11876, NM(201), SITE(7616), nullptr, uint32_t(0)); })); t11875.next();) { Value X_12045 = t11875.now();
(void)({ const Value t11877 = c2_12032; ({ const Value t11878[] = {({ const Value t11879[] = {X_12045, ({ const Value t11880[] = {Value((num(X_12045) - num(get(i_12030, NM(77), SITE(7617)))))}; call(G.verge_1008, undefined, t11880, uint32_t(1)); })}; call(PX_12037, undefined, t11879, uint32_t(2)); }), ({ const Value t11881[] = {({ const Value t11882 = world_12033; ({ const Value t11883[] = {X_12045}; invoke(t11882, NM(40), SITE(7618), t11883, uint32_t(1)); }); }), ({ const Value t11884[] = {Value((num(X_12045) - num(get(i_12030, NM(77), SITE(7619)))))}; call(G.verge_1008, undefined, t11884, uint32_t(1)); })}; call(PY_12038, undefined, t11881, uint32_t(2)); })}; invoke(t11877, NM(165), SITE(7620), t11878, uint32_t(2)); }); });
}
(void)({ const Value t11885 = c2_12032; invoke(t11885, NM(164), SITE(7621), nullptr, uint32_t(0)); });
(void)({ const Value t11890 = ({ const Value t11886[] = {(less(get(K_12029, NM(332), SITE(7624)), Value(0.3), 1) ? ({ const Value t11887[] = {q2_12040, ({ const Value t11888 = L3_12036; ({ const Value t11889[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11888, NM(267), SITE(7622), t11889, uint32_t(1)); }); }), Value((0.8 * num(get(K_12029, NM(332), SITE(7623)))))}; call(mixc16_12035, undefined, t11887, uint32_t(3)); }) : q2_12040)}; call(css12_12034, undefined, t11886, uint32_t(1)); }); set(c2_12032, NM(25), t11890, SITE(7625)); t11890; });
(void)({ const Value t11891[] = {Value(function(w754, "", 0, {c2_12032}, 2))}; call(G.plain_438, undefined, t11891, uint32_t(1)); });
}
}
return undefined;
}
// function 32372
Value w1062(const Call& c) { (void)c;     Value a2_13192 = c[0]; 
return ({ const Value t16001 = a2_13192; ({ const Value t16002[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t16001, NM(922), SITE(10268), t16002, uint32_t(3)); }); });
}
// function 33127
Value w1169(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13405 = c.fn->held_()[0];  Value a2_13433 = c[0]; Value i_13434 = c[1]; 
return ({ const Value t17749 = a2_13433; ({ const Value t17750[] = {Value(({ double t17751 = (num(D9_13405) - 3.0); (t17751 - (num(i_13434) * 0.8)); })), get(G.Z_1125, NM(111), SITE(11418)), made(SHAPE(191), {Value(true)})}; invoke(t17749, NM(918), SITE(11419), t17750, uint32_t(3)); }); });
}
// function 34304
static Sleeper g1300(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13749 = c[0]; 
Value T4_13750 = ({ const Value t20069 = get(S37_13749, NM(873), SITE(12969)); ({ const Value t20070[] = {S37_13749, get(S37_13749, NM(7), SITE(12970))}; invoke(t20069, NM(959), SITE(12971), t20070, uint32_t(2)); }); });
if (!truthy(T4_13750)) {
co_return undefined;
}
const Value t20072 = listOf(({ const Value t20071[] = {T4_13750}; call(G.seats_1113, undefined, t20071, uint32_t(1)); })); Value p_13751 = element(t20072, 0.0); Value q2_13752 = element(t20072, 1.0); Value a2_13753 = ({ const Value t20073 = S37_13749; ({ const Value t20074[] = {({ const Value t20075 = S37_13749; ({ const Value t20076[] = {TX(718), TX(672)}; invoke(t20075, NM(919), SITE(12972), t20076, uint32_t(2)); }); }), TX(12)}; invoke(t20073, NM(920), SITE(12973), t20074, uint32_t(2)); }); }); Value b_13754 = ({ const Value t20077 = S37_13749; ({ const Value t20078[] = {TX(886), TX(12)}; invoke(t20077, NM(920), SITE(12974), t20078, uint32_t(2)); }); });
(void)({ const Value t20079 = b_13754; const Value t20081 = get(t20079, NM(7), SITE(12975)); const double t20082 = (num(t20081) - 0.9); set(t20079, NM(7), Value(t20082), SITE(12976)); t20082; });
(void)(co_await Each{({ const Value t20083 = S37_13749; ({ const Value t20084[] = {({ const Value t20085 = a2_13753; ({ const Value t20086[] = {element(p_13751, 0.0), element(p_13751, 1.0)}; invoke(t20085, NM(918), SITE(12977), t20086, uint32_t(2)); }); }), ({ const Value t20087 = b_13754; ({ const Value t20088[] = {element(q2_13752, 0.0), element(q2_13752, 1.0)}; invoke(t20087, NM(918), SITE(12978), t20088, uint32_t(2)); }); })}; invoke(t20083, NM(270), SITE(12979), t20084, uint32_t(2)); }); })});
(void)({ const Value t20089 = element(p_13751, 2.0); set(a2_13753, NM(114), t20089, SITE(12980)); t20089; });
(void)({ const Value t20090 = element(q2_13752, 2.0); set(b_13754, NM(114), t20090, SITE(12981)); t20090; });
(void)({ const Value t20092 = ({ const Value t20091 = TX(754); set(a2_13753, NM(113), t20091, SITE(12982)); t20091; }); set(a2_13753, NM(458), t20092, SITE(12983)); t20092; });
(void)({ const Value t20093 = TX(753); set(a2_13753, NM(57), t20093, SITE(12984)); t20093; });
(void)({ const Value t20095 = ({ const Value t20094 = TX(866); set(b_13754, NM(113), t20094, SITE(12985)); t20094; }); set(b_13754, NM(458), t20095, SITE(12986)); t20095; });
Value off3_13755 = ({ const Value t20096 = S37_13749; ({ const Value t20097[] = {TX(753), a2_13753, Value((-19.0))}; invoke(t20096, NM(937), SITE(12987), t20097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20098 = b_13754; ({ const Value t20099[] = {TX(1010), Value(8.0)}; invoke(t20098, NM(922), SITE(12988), t20099, uint32_t(2)); }); })});
Value c2_13756 = ({ const Value t20100 = S37_13749; ({ const Value t20101[] = {TX(684), TX(9)}; invoke(t20100, NM(920), SITE(12989), t20101, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20102 = c2_13756; ({ const Value t20103[] = {add(get(T4_13750, NM(7), SITE(12990)), Value(2.4)), Value(24.0)}; invoke(t20102, NM(918), SITE(12991), t20103, uint32_t(2)); }); })});
(void)({ const double t20104 = (-1.0); set(c2_13756, NM(114), Value(t20104), SITE(12992)); t20104; });
(void)(co_await Each{({ const Value t20105 = c2_13756; ({ const Value t20106[] = {TX(974), Value(6.0)}; invoke(t20105, NM(922), SITE(12993), t20106, uint32_t(2)); }); })});
if (truthy(({ const Value t20107 = S37_13749; ({ const Value t20108[] = {Value(0.6)}; invoke(t20107, NM(221), SITE(12994), t20108, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20109 = c2_13756; ({ const Value t20110[] = {TX(973), Value(9.0)}; invoke(t20109, NM(922), SITE(12995), t20110, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20111 = c2_13756; ({ const Value t20112[] = {TX(816), Value(1.6)}; invoke(t20111, NM(922), SITE(12996), t20112, uint32_t(2)); }); })});
(void)({ const Value t20113 = S37_13749; ({ const Value t20114[] = {({ const Value t20115 = c2_13756; ({ const Value t20116[] = {Value(1.0)}; invoke(t20115, NM(924), SITE(12997), t20116, uint32_t(1)); }); })}; invoke(t20113, NM(317), SITE(12998), t20114, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20117 = b_13754; ({ const Value t20118[] = {TX(866), ({ const Value t20119 = S37_13749; ({ const Value t20120[] = {Value(12.0), Value(26.0)}; invoke(t20119, NM(115), SITE(12999), t20120, uint32_t(2)); }); })}; invoke(t20117, NM(922), SITE(13000), t20118, uint32_t(2)); }); })});
(void)call(off3_13755, undefined, nullptr, uint32_t(0));
(void)({ const Value t20121 = ({ 0.0; undefined; }); set(a2_13753, NM(57), t20121, SITE(13001)); t20121; });
(void)({ const double t20123 = ({ const double t20122 = 0.0; set(b_13754, NM(458), Value(t20122), SITE(13002)); t20122; }); set(a2_13753, NM(458), Value(t20123), SITE(13003)); t20123; });
(void)({ const Value t20124 = S37_13749; ({ const Value t20125[] = {TX(965), Value((-24.0)), b_13754}; invoke(t20124, NM(902), SITE(13004), t20125, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20126 = S37_13749; ({ const Value t20127[] = {({ const Value t20128 = a2_13753; ({ const Value t20129[] = {TX(730), Value(2.0)}; invoke(t20128, NM(922), SITE(13005), t20129, uint32_t(2)); }); }), ({ const Value t20130 = b_13754; ({ const Value t20131[] = {TX(974), Value(2.0)}; invoke(t20130, NM(922), SITE(13006), t20131, uint32_t(2)); }); })}; invoke(t20126, NM(270), SITE(13007), t20127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20132 = S37_13749; ({ const Value t20133[] = {({ const Value t20134 = a2_13753; ({ const Value t20135[] = {Value((-1.0))}; invoke(t20134, NM(924), SITE(13008), t20135, uint32_t(1)); }); }), ({ const Value t20136 = b_13754; ({ const Value t20137[] = {Value((-1.0))}; invoke(t20136, NM(924), SITE(13009), t20137, uint32_t(1)); }); })}; invoke(t20132, NM(270), SITE(13010), t20133, uint32_t(2)); }); })});
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34771
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13905 = c[0]; 
Value a2_13906 = ({ const Value t21054 = S37_13905; ({ const Value t21055[] = {({ const Value t21056 = S37_13905; ({ const Value t21057[] = {TX(672), TX(886), TX(679), TX(718)}; invoke(t21056, NM(919), SITE(13612), t21057, uint32_t(4)); }); }), ({ const Value t21058 = S37_13905; ({ const Value t21059[] = {TX(12), TX(9)}; invoke(t21058, NM(919), SITE(13613), t21059, uint32_t(2)); }); })}; invoke(t21054, NM(920), SITE(13614), t21055, uint32_t(2)); }); }); Value k_13907 = (truthy(({ const Value t21062 = S37_13905; ({ const Value t21063[] = {Value(0.4)}; invoke(t21062, NM(221), SITE(13616), t21063, uint32_t(1)); }); })) ? ({ const Value t21060 = S37_13905; ({ const Value t21061[] = {TX(944), TX(12)}; invoke(t21060, NM(920), SITE(13615), t21061, uint32_t(2)); }); }) : null);
(void)({ const Value t21064 = ({ 0.0; undefined; }); set(a2_13906, NM(57), t21064, SITE(13617)); t21064; });
if (truthy(k_13907)) {
{
(void)({ const Value t21065 = ({ 0.0; undefined; }); set(k_13907, NM(57), t21065, SITE(13618)); t21065; });
(void)({ const Value t21066 = S37_13905; ({ const Value t21067[] = {({ const Value t21068 = k_13907; ({ const Value t21069[] = {add(get(G.WC_1083, NM(96), SITE(13619)), Value(2.2)), Value(23.9), G.slow2_1119}; invoke(t21068, NM(918), SITE(13620), t21069, uint32_t(3)); }); })}; invoke(t21066, NM(317), SITE(13621), t21067, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21070 = a2_13906; ({ const Value t21071[] = {add(get(G.WC_1083, NM(96), SITE(13622)), Value(1.25)), Value(24.2), G.slow2_1119}; invoke(t21070, NM(918), SITE(13623), t21071, uint32_t(3)); }); })});
(void)({ const double t21072 = (-1.0); set(a2_13906, NM(114), Value(t21072), SITE(13624)); t21072; });
(void)(co_await Each{({ const Value t21073 = a2_13906; ({ const Value t21074[] = {TX(180), Value(2.0)}; invoke(t21073, NM(922), SITE(13625), t21074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21075 = a2_13906; ({ const Value t21076[] = {TX(919), ({ const Value t21077 = S37_13905; ({ const Value t21078[] = {Value(6.0), Value(10.0)}; invoke(t21077, NM(115), SITE(13626), t21078, uint32_t(2)); }); })}; invoke(t21075, NM(922), SITE(13627), t21076, uint32_t(2)); }); })});
(void)({ const Value t21079 = S37_13905; ({ const Value t21080[] = {TX(1130), Value((-22.0)), a2_13906}; invoke(t21079, NM(902), SITE(13628), t21080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21081 = a2_13906; ({ const Value t21082[] = {TX(816), Value(1.4)}; invoke(t21081, NM(922), SITE(13629), t21082, uint32_t(2)); }); })});
if (truthy(k_13907)) {
{
(void)(co_await Each{({ const Value t21083 = k_13907; ({ const Value t21084[] = {add(get(G.WC_1083, NM(96), SITE(13630)), Value(1.6)), Value(24.1), G.slow2_1119}; invoke(t21083, NM(918), SITE(13631), t21084, uint32_t(3)); }); })});
(void)({ const double t21085 = (-1.0); set(k_13907, NM(114), Value(t21085), SITE(13632)); t21085; });
(void)(co_await Each{({ const Value t21086 = S37_13905; ({ const Value t21087[] = {({ const Value t21088 = a2_13906; ({ const Value t21089[] = {TX(788), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21088, NM(922), SITE(13633), t21089, uint32_t(3)); }); }), ({ const Value t21090 = k_13907; ({ const Value t21091[] = {TX(60), Value(5.0)}; invoke(t21090, NM(922), SITE(13634), t21091, uint32_t(2)); }); })}; invoke(t21086, NM(270), SITE(13635), t21087, uint32_t(2)); }); })});
(void)({ const Value t21092 = S37_13905; ({ const Value t21093[] = {TX(1130), Value((-22.0)), k_13907}; invoke(t21092, NM(902), SITE(13636), t21093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21094 = k_13907; ({ const Value t21095[] = {TX(950), Value(1.4)}; invoke(t21094, NM(922), SITE(13637), t21095, uint32_t(2)); }); })});
(void)({ const Value t21096 = S37_13905; ({ const Value t21097[] = {({ const Value t21098 = k_13907; ({ const Value t21099[] = {Value(1.0), G.slow2_1119}; invoke(t21098, NM(924), SITE(13638), t21099, uint32_t(2)); }); })}; invoke(t21096, NM(317), SITE(13639), t21097, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21100 = a2_13906; ({ const Value t21101[] = {Value(1.0), G.slow2_1119}; invoke(t21100, NM(924), SITE(13640), t21101, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 34999
static Sleeper g1372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13979 = c[0]; Value d_13980 = c[1]; Value t21600 = c[2]; if (t21600.undef()) t21600 = Value(2.0); Value n3_13981 = t21600; 
(void)({ const bool t21601 = true; set(d_13980, NM(923), Value(t21601), SITE(13947)); t21601; });
{ double i_13982 = 0.0;
for (; less(Value(i_13982), n3_13981, 0); (i_13982 = (i_13982 + 1.0))) {
{
(void)(co_await Each{({ const Value t21603 = d_13980; ({ const Value t21604[] = {({ Value t21607 = get(d_13980, NM(7), SITE(13948)); add(t21607, ({ const Value t21605 = S37_13979; ({ const Value t21606[] = {Value((-0.9)), Value(0.9)}; invoke(t21605, NM(115), SITE(13949), t21606, uint32_t(2)); }); })); }), ({ Value t21610 = get(d_13980, NM(108), SITE(13950)); add(t21610, ({ const Value t21608 = S37_13979; ({ const Value t21609[] = {Value((-0.2)), Value(0.2)}; invoke(t21608, NM(115), SITE(13951), t21609, uint32_t(2)); }); })); }), made(SHAPE(181), {Value(0.7)})}; invoke(t21603, NM(918), SITE(13952), t21604, uint32_t(3)); }); })});
(void)({ const double t21611 = 1.0; set(d_13980, NM(761), Value(t21611), SITE(13953)); t21611; });
(void)(co_await Each{({ const Value t21612 = S37_13979; ({ const Value t21613[] = {({ const Value t21614 = S37_13979; ({ const Value t21615[] = {Value(0.8), Value(2.2)}; invoke(t21614, NM(115), SITE(13954), t21615, uint32_t(2)); }); })}; invoke(t21612, NM(856), SITE(13955), t21613, uint32_t(1)); }); })});
(void)({ const double t21616 = 0.0; set(d_13980, NM(761), Value(t21616), SITE(13956)); t21616; });
}
} }
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36684
Value w1448(const Call& c) { (void)c;     Value a2_14230 = c[0]; 
return ({ const Value t23063 = a2_14230; ({ const Value t23064[] = {TX(789), Value(3.0)}; invoke(t23063, NM(922), SITE(14913), t23064, uint32_t(2)); }); });
}
// r 36799
Value f1465(Value n3_14269, Value P14_14254) { Globals& G = *now_; 
return ({ const Value t23196[] = {({ const Value t23197 = get(P14_14254, NM(106), SITE(15008)); truthy(t23197) ? t23197 : Value(1.0); }), n3_14269}; call(G.hash_224, undefined, t23196, uint32_t(2)); });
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
// pic2 41123
Value f1547(Value q2_14952, double W8_14831, double H6_14832) { 
Value c2_14953 = ({ const Value t24701 = global(NM(5), SITE(16202)); ({ const Value t24702[] = {TX(18)}; invoke(t24701, NM(39), SITE(16203), t24702, uint32_t(1)); }); });
(void)({ const double t24703 = W8_14831; set(c2_14953, NM(27), Value(t24703), SITE(16204)); t24703; });
(void)({ const double t24704 = H6_14832; set(c2_14953, NM(40), Value(t24704), SITE(16205)); t24704; });
(void)({ const Value t24707 = ({ const Value t24705 = c2_14953; ({ const Value t24706[] = {TX(19)}; invoke(t24705, NM(41), SITE(16206), t24706, uint32_t(1)); }); }); ({ const Value t24708[] = {q2_14952, Value(0.0), Value(0.0)}; invoke(t24707, NM(630), SITE(16207), t24708, uint32_t(3)); }); });
return c2_14953;
}
// function 44667
Value w1627(const Call& c) { (void)c;   const Value k_15541 = c.fn->held_()[0];  Value f3_15542 = c[0]; 
return Value(equal(get(f3_15542, NM(56), SITE(16957)), k_15541));
}
// level2 48241
double f1727(double q2_16654) { 
return ((q2_16654 < 0.86) ? 0.0 : ((q2_16654 < 1.2) ? 1.2 : ((q2_16654 < 1.7) ? 1.7 : 2.4)));
}
// function 52444
Value w1810(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const Value m3_17137 = c.fn->held_()[1]; const Value lit6_17264 = c.fn->held_()[2]; const Value dip2_17149 = c.fn->held_()[3]; const Value c2_17126 = c.fn->held_()[4]; const Value PX_17130 = c.fn->held_()[5]; const Value z_17136 = c.fn->held_()[6]; const Value PY_17131 = c.fn->held_()[7]; const Value world_17132 = c.fn->held_()[8];  Value X_17265 = c[0]; Value t_17266 = c[1]; Value i_17267 = c[2]; 
Value u_17268 = ({ const Value t29973[] = {sd_17147, Value(1022.0), i_17267}; call(G.hash_224, undefined, t29973, uint32_t(3)); }); Value g_17269 = ({ const Value t29974[] = {sd_17147, Value(1023.0), i_17267}; call(G.hash_224, undefined, t29974, uint32_t(3)); }); double l_17270 = (0.7 + (1.9 * num(g_17269))); const Value t29975 = listOf(f1808(X_17265, Value((num(t_17266) * (0.25 + (0.65 * num(u_17268))))), PX_17130, z_17136, m3_17137, PY_17131, world_17132)); Value x_17271 = element(t29975, 0.0); Value y_17272 = element(t29975, 1.0); double wd_17273 = ({ double t29976 = ((0.05 + (0.16 * num(u_17268))) * num(m3_17137)); (t29976 * (truthy(lit6_17264) ? (-0.8) : 1.0)); }); double lean5_17274 = ((({ double t29977 = (-num(dip2_17149)); (t29977 + ((num(g_17269) - 0.5) * 0.35)); }) * l_17270) * num(m3_17137));
(void)({ const Value t29978 = c2_17126; ({ const Value t29979[] = {x_17271, y_17272}; invoke(t29978, NM(166), SITE(19449), t29979, uint32_t(2)); }); });
(void)({ const Value t29980 = c2_17126; ({ const Value t29981[] = {add(add(x_17271, Value(wd_17273)), Value((lean5_17274 * 0.4))), add(y_17272, Value(((l_17270 * 0.42) * num(m3_17137))))}; invoke(t29980, NM(165), SITE(19450), t29981, uint32_t(2)); }); });
(void)({ const Value t29982 = c2_17126; ({ const Value t29983[] = {add(x_17271, Value(lean5_17274)), add(y_17272, Value((l_17270 * num(m3_17137))))}; invoke(t29982, NM(165), SITE(19451), t29983, uint32_t(2)); }); });
(void)({ const Value t29984 = c2_17126; ({ const Value t29985[] = {add(x_17271, Value((lean5_17274 * 0.4))), add(y_17272, Value(((l_17270 * 0.45) * num(m3_17137))))}; invoke(t29984, NM(165), SITE(19452), t29985, uint32_t(2)); }); });
(void)({ const Value t29986 = c2_17126; invoke(t29986, NM(164), SITE(19453), nullptr, uint32_t(0)); });
return undefined;
}
// function 53216
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17828 = c[0]; 
return ({ Value t30805 = ({ const Value t30803[] = {q2_17828}; call(G.base_234, undefined, t30803, uint32_t(1)); }); add(t30805, Value(({ double t30804 = G.LANE_227; (t30804 * (num(l_17827->v) - 0.5)); }))); });
}
// top2 55285
Value f1979(double up6_18871, double sh3_18872, Box* c2_18567, Value P15_18855, double Y2_18850, double nn_18854, double q2_18852, Value world_18569, Box* i_18846) { 
(void)({ const Value t33531 = c2_18567->v; ({ const Value t33532[] = {add(element(P15_18855, 0.0), Value(sh3_18872)), Value(Y2_18850)}; invoke(t33531, NM(166), SITE(21691), t33532, uint32_t(2)); }); });
double y02_18873 = Y2_18850;
{ double j_18874 = 1.0;
for (; (j_18874 <= nn_18854); (j_18874 = (j_18874 + 1.0))) {
{
double u_18875 = ((j_18874 - 0.5) / nn_18854); double env_18876 = Jpow(std::sin((M_PI * u_18875)), 0.7); double hj_18877 = (((q2_18852 * env_18876) * (0.5 + (1.15 * num(f1978((30.0 + j_18874), world_18569, i_18846))))) * up6_18871); double y12_18878 = ((j_18874 == nn_18854) ? Y2_18850 : (Y2_18850 - ({ double t33534 = ((q2_18852 * up6_18871) * Jpow(std::sin(((M_PI * j_18874) / nn_18854)), 0.8)); (t33534 * (0.28 + (0.4 * num(f1978((50.0 + j_18874), world_18569, i_18846))))); }))); Value a3_18879 = add(element(P15_18855, (j_18874 - 1.0)), Value(sh3_18872)); Value b1_18880 = add(element(P15_18855, j_18874), Value(sh3_18872)); double yt_18881 = (Jmin(y02_18873, y12_18878) - (hj_18877 * 0.62));
(void)({ const Value t33535 = c2_18567->v; ({ const Value t33536[] = {Value((num(a3_18879) - ((num(b1_18880) - num(a3_18879)) * 0.06))), Value(yt_18881), add(b1_18880, Value(((num(b1_18880) - num(a3_18879)) * 0.06))), Value(yt_18881), b1_18880, Value(y12_18878)}; invoke(t33535, NM(213), SITE(21692), t33536, uint32_t(6)); }); });
(void)(y02_18873 = y12_18878);
}
} }
return undefined;
}
// cirrus 55323
Value f1981(Value deg_18889, Value tan_18890, Box* time_18582, Value st4_18570, Box* k_18587, Box* dz_18580, Box* f3_18588, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* right_18602, Value world_18569, Box* L3_18624, Box* PX_18603, Box* yh_18600, Box* c2_18567, Box* here3_18595) { Globals& G = *now_; 
double z_18891 = 34000.0; double G16_18892 = 9000.0; double drift_18893 = ({ double t33542 = (num(time_18582->v) * 9.0); (t33542 + (num(get(st4_18570, NM(122), SITE(21694))) * 14000.0)); }); double more7_18894 = (2.0 + std::ceil(((({ double t33543 = ((210.0 * num(k_18587->v)) / 11.0); (t33543 * num(add(Value(z_18891), dz_18580->v))); }) / num(f3_18588->v)) / G16_18892))); double a2_18895 = (std::floor((({ Value t33545 = add(s2_18590->v, Value(drift_18893)); (num(t33545) - (({ double t33544 = (num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21695)))); (t33544 * num(add(Value(z_18891), dz_18580->v))); }) / num(f3_18588->v))); }) / G16_18892)) - more7_18894); double b_18896 = (std::ceil((num(({ Value t33547 = add(s2_18590->v, Value(drift_18893)); add(t33547, Value((({ double t33546 = (num(right_18602->v) - num(carX_18598->v)); (t33546 * num(add(Value(z_18891), dz_18580->v))); }) / num(f3_18588->v)))); })) / G16_18892)) + more7_18894); double lean5_18897 = (0.06 + (0.1 * num(({ const Value t33548[] = {get(world_18569, NM(106), SITE(21696)), Value(920.0), Value(std::floor((num(get(st4_18570, NM(122), SITE(21697))) / 24.0)))}; call(G.hash_224, undefined, t33548, uint32_t(3)); }))));
{ Box* i_18898 = box(Value(a2_18895));
for (bool t33549 = false;; t33549 = true) { if (t33549) { i_18898 = box(i_18898->v); (i_18898->v = Value((num(i_18898->v) + 1.0)));
 } if (!less(i_18898->v, Value(b_18896), 2)) break;
{ Box* j_18899 = box(Value(0.0));
for (bool t33550 = false;; t33550 = true) { if (t33550) { j_18899 = box(j_18899->v); (j_18899->v = Value((num(j_18899->v) + 1.0)));
 } if (!less(j_18899->v, Value(4.0), 0)) break;
{
Value come_18901 = ({ const Value t33551[] = {Value((({ double t33552 = (num(get(L3_18624->v, NM(428), SITE(21698))) * 1.1); (t33552 - num(f1982(0.0, world_18569, i_18898, j_18899))); }) / 0.25))}; call(G.clamp4_220, undefined, t33551, uint32_t(1)); });
if (less(come_18901, Value(0.0), 2)) {
continue;
}
Value X_18902 = f2216(Value(((num(({ Value t33553 = i_18898->v; add(t33553, f1982(1.0, world_18569, i_18898, j_18899)); })) * G16_18892) - drift_18893)), Value(z_18891), carX_18598, s2_18590, f3_18588, dz_18580); double Y2_18903 = (num(yh_18600->v) - ({ double t33554 = (num(yh_18600->v) - num(get(box10_18568, NM(8), SITE(21699)))); (t33554 * (0.34 + (0.62 * num(f1982(2.0, world_18569, i_18898, j_18899))))); })); double W8_18904 = (((60.0 + (150.0 * num(f1982(3.0, world_18569, i_18898, j_18899)))) * num(k_18587->v)) / 11.0);
if ((({ Value t33555 = add(X_18902, Value(W8_18904)); less(t33555, get(box10_18568, NM(7), SITE(21700)), 0); }) || less(Value((num(X_18902) - W8_18904)), right_18602->v, 1))) {
continue;
}
const Value t33561 = listOf(({ const Value t33556 = L3_18624->v; ({ const Value t33557[] = {({ const Value t33558[] = {({ const Value t33559[] = {X_18902, get(box10_18568, NM(7), SITE(21701)), right_18602->v}; call(G.clamp4_220, undefined, t33559, uint32_t(3)); })}; call(tan_18890, undefined, t33558, uint32_t(1)); }), ({ const Value t33560[] = {Value(Y2_18903)}; call(deg_18889, undefined, t33560, uint32_t(1)); }), Value(1.0)}; invoke(t33556, NM(186), SITE(21702), t33557, uint32_t(3)); }); })); Value rim4_18905 = element(t33561, 1.0); Value g_18906 = ({ const Value t33562 = c2_18567->v; ({ const Value t33563[] = {Value((num(X_18902) - W8_18904)), Value(0.0), add(X_18902, Value(W8_18904)), Value(0.0)}; invoke(t33562, NM(265), SITE(21703), t33563, uint32_t(4)); }); }); double A4_18907 = ({ double t33569 = ({ double t33566 = ({ double t33565 = ({ double t33564 = (0.2 * num(come_18901)); (t33564 * (0.5 + (0.5 * num(f1982(4.0, world_18569, i_18898, j_18899))))); }); (t33565 * (1.0 - (0.6 * num(get(L3_18624->v, NM(326), SITE(21704)))))); }); (t33566 * (1.0 - num(get(L3_18624->v, NM(1147), SITE(21705))))); }); (t33569 * (1.0 - num(({ const Value t33567[] = {({ const Value t33568 = get(here3_18595->v, NM(189), SITE(21706)); truthy(t33568) ? t33568 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t33567, uint32_t(3)); })))); });
(void)({ const Value t33570 = g_18906; ({ const Value t33571[] = {Value(0.0), ({ const Value t33572[] = {rim4_18905, Value(0.0)}; call(G.css2_1625, undefined, t33572, uint32_t(2)); })}; invoke(t33570, NM(43), SITE(21707), t33571, uint32_t(2)); }); });
(void)({ const Value t33573 = g_18906; ({ const Value t33574[] = {Value(0.35), ({ const Value t33575[] = {rim4_18905, Value(A4_18907)}; call(G.css2_1625, undefined, t33575, uint32_t(2)); })}; invoke(t33573, NM(43), SITE(21708), t33574, uint32_t(2)); }); });
(void)({ const Value t33576 = g_18906; ({ const Value t33577[] = {Value(0.6), ({ const Value t33578[] = {rim4_18905, Value((A4_18907 * 0.7))}; call(G.css2_1625, undefined, t33578, uint32_t(2)); })}; invoke(t33576, NM(43), SITE(21709), t33577, uint32_t(2)); }); });
(void)({ const Value t33579 = g_18906; ({ const Value t33580[] = {Value(1.0), ({ const Value t33581[] = {rim4_18905, Value(0.0)}; call(G.css2_1625, undefined, t33581, uint32_t(2)); })}; invoke(t33579, NM(43), SITE(21710), t33580, uint32_t(2)); }); });
(void)({ const Value t33582 = g_18906; set(c2_18567->v, NM(158), t33582, SITE(21711)); t33582; });
{ double e_18909 = 0.0;
for (; (e_18909 < 4.0); (e_18909 = (e_18909 + 1.0))) {
{
double o_18910 = ((({ double t33584 = (e_18909 - 1.5); (t33584 * (1.6 + (3.0 * num(f1982(5.0, world_18569, i_18898, j_18899))))); }) * num(k_18587->v)) / 14.0); double h0_18911 = ((W8_18904 * lean5_18897) * (0.6 + (0.8 * num(({ const Value t33585[] = {get(world_18569, NM(106), SITE(21712)), Value(928.0), ({ double t33586 = (num(i_18898->v) * 9.0); add(Value(t33586), j_18899->v); }), Value(e_18909)}; call(G.hash_224, undefined, t33585, uint32_t(4)); })))));
(void)({ Value t33590 = c2_18567->v; ({ const double t33589 = (((0.7 + (1.7 * num(({ const Value t33587[] = {get(world_18569, NM(106), SITE(21713)), Value(929.0), ({ double t33588 = (num(i_18898->v) * 9.0); add(Value(t33588), j_18899->v); }), Value(e_18909)}; call(G.hash_224, undefined, t33587, uint32_t(4)); })))) * num(k_18587->v)) / 14.0); set(t33590, NM(162), Value(t33589), SITE(21714)); t33589; }); });
(void)({ const Value t33591 = c2_18567->v; invoke(t33591, NM(159), SITE(21715), nullptr, uint32_t(0)); });
(void)({ const Value t33592 = c2_18567->v; ({ const Value t33593[] = {Value((num(X_18902) - W8_18904)), Value(((Y2_18903 + (o_18910 * 0.5)) + (h0_18911 * 0.4)))}; invoke(t33592, NM(166), SITE(21716), t33593, uint32_t(2)); }); });
(void)({ const Value t33594 = c2_18567->v; ({ const Value t33595[] = {Value((num(X_18902) - (W8_18904 * 0.1))), Value((Y2_18903 + o_18910)), add(X_18902, Value(W8_18904)), Value(((Y2_18903 + (o_18910 * 1.7)) - h0_18911))}; invoke(t33594, NM(212), SITE(21717), t33595, uint32_t(4)); }); });
(void)({ const Value t33596 = c2_18567->v; invoke(t33596, NM(163), SITE(21718), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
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
// T5 56057
Value f2013(double i_19168, Box* B12_18726, Box* Y_18725, Value RIM3_18729, Value cap5_19165, Box* RG_18581, Box* ra_18619, Box* rb_18620, Value world_18569, double n3_19153, double i0_19156) { Globals& G = *now_; 
return ({ Value t34232 = ({ const Value t34220[] = {element(B12_18726->v, i_19168), element(Y_18725->v, i_19168), ({ const Value t34221[] = {element(RIM3_18729, i_19168), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t34221, uint32_t(3)); })}; call(G.mix3_221, undefined, t34220, uint32_t(3)); }); add(t34232, Value(({ Value t34231 = ({ const Value t34222[] = {element(RIM3_18729, i_19168), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t34222, uint32_t(3)); }); (num(t34231) * ({ Value t34230 = add(cap5_19165, Value(({ double t34228 = ({ Value t34223 = element(B12_18726->v, i_19168); (num(t34223) - num(element(Y_18725->v, i_19168))); }); (t34228 * num(({ Value t34227 = ({ const Value t34225 = ({ const Value t34224 = get(element(RG_18581->v, ra_18619->v), NM(1410), SITE(22061)); truthy(t34224) ? t34224 : get(element(RG_18581->v, rb_18620->v), NM(1410), SITE(22062)); }); truthy(t34225) ? t34225 : Value(0.16); }); add(t34227, Value((0.12 * num(({ const Value t34226[] = {get(world_18569, NM(106), SITE(22063)), Value((742.0 + n3_19153)), Value(((i0_19156 + i_19168) / 5.0))}; call(G.noise_225, undefined, t34226, uint32_t(3)); }))))); }))); }))); Jmin(num(t34230), ({ Value t34229 = element(B12_18726->v, i_19168); (num(t34229) - num(element(Y_18725->v, i_19168))); })); })); }))); });
}
// r 56262
Value f2029(double n3_19304, Value world_18569, Box* i_19288) { Globals& G = *now_; 
return ({ const Value t34623[] = {get(world_18569, NM(106), SITE(22284)), Value((940.0 + n3_19304)), i_19288->v}; call(G.hash_224, undefined, t34623, uint32_t(3)); });
}
// at14 57862
Value f2132(Value z_20071, double d_20072, double z0_20066, Value q2_20065, Value world_18569, Box* land_18585, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double wide4_20073 = (1.35 + (1.5 * (1.0 - num(({ const Value t36806[] = {z_20071, Value(z0_20066), Value((z0_20066 + 5.0))}; call(G.ease_223, undefined, t36806, uint32_t(3)); }))))); Value X_20074 = add(get(q2_20065, NM(77), SITE(23570)), Value((d_20072 * wide4_20073))); Value h5_20075 = (less(z_20071, Value(46.0), 0) ? ({ const Value t36807 = world_18569; ({ const Value t36808[] = {X_20074}; invoke(t36807, NM(40), SITE(23571), t36808, uint32_t(1)); }); }) : (less(z_20071, Value(53.0), 0) ? ({ const Value t36809[] = {({ const Value t36810 = world_18569; ({ const Value t36811[] = {X_20074}; invoke(t36810, NM(40), SITE(23572), t36811, uint32_t(1)); }); }), ({ const Value t36812 = land_18585->v; ({ const Value t36813[] = {X_20074, Value(53.0)}; invoke(t36812, NM(53), SITE(23573), t36813, uint32_t(2)); }); }), Value(((num(z_20071) - 46.0) / 7.0))}; call(G.mix3_221, undefined, t36809, uint32_t(3)); }) : ({ const Value t36814 = land_18585->v; ({ const Value t36815[] = {X_20074, z_20071}; invoke(t36814, NM(53), SITE(23574), t36815, uint32_t(2)); }); })));
return listed({f2216(X_20074, z_20071, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(h5_20075, z_20071, yh_18600, H0_18597, f3_18588, dz_18580))});
}
// function 58525
Value w2318(const Call& c) { (void)c;   const Value laneZ3_18812 = c.fn->held_()[0]; Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_18569 = c.fn->held_()[2]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18568 = c.fn->held_()[6]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_18631 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_18630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_18570 = c.fn->held_()[27]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_21124 = c[0]; 
return listed({f2317(o_21124, world_18569), Value(function(w2319, "", 0, {Value(reinterpret_cast<uint64_t>(ride5_18815), 0), o_21124, laneZ3_18812, world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(bore2_18631), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 2))});
}
// function 62483
Value w2412(const Call& c) { (void)c;     Value q2_21717 = c[0]; 
return Value((truthy(get(q2_21717, NM(1378), SITE(25786))) ? 1.0 : 0.0));
}
// function 64657
Value w2533(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22491 = c.fn->held_()[0];  Value P14_22492 = c[0]; Value r_22493 = c[1]; Value i_22494 = c[2]; Value X_22495 = c[3]; Value Q2_22496 = c[4]; Value K2_22497 = c[5]; Value on13_22498 = c[6]; 
Value k_22499 = ({ const Value t41793[] = {Value(0.0)}; call(r_22493, undefined, t41793, uint32_t(1)); }); double s2_22500 = double(i32(num(i_22494)) & i32(1023.0));
if (less(k_22499, Value(0.74), 0)) {
{
(void)({ const Value t41794 = P14_22492; ({ const Value t41795[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t41796[] = {Value(1.0)}; call(r_22493, undefined, t41796, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t41794, NM(245), SITE(26685), t41795, uint32_t(3)); }); });
(void)({ const Value t41797 = P14_22492; ({ const Value t41798[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t41797, NM(245), SITE(26686), t41798, uint32_t(3)); }); });
(void)({ const Value t41799 = get(get(P14_22492, NM(988), SITE(26687)), NM(128), SITE(26688)); invoke(t41799, NM(31), SITE(26689), nullptr, uint32_t(0)); });
(void)({ Value t41803 = ({ const Value t41800 = global(NM(50), SITE(26690)); ({ const Value t41801[] = {P14_22492, Value(object())}; invoke(t41800, NM(427), SITE(26691), t41801, uint32_t(2)); }); }); f2526(t41803, 19.5, s2_22500, less(({ const Value t41802[] = {Value(2.0)}; call(r_22493, undefined, t41802, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t41804 = get(get(P14_22492, NM(988), SITE(26692)), NM(128), SITE(26693)); invoke(t41804, NM(38), SITE(26694), nullptr, uint32_t(0)); });
if (less(({ const Value t41805[] = {Value(3.0)}; call(r_22493, undefined, t41805, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t41806[] = {P14_22492, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t41807[] = {Value(4.0)}; call(r_22493, undefined, t41807, uint32_t(1)); }))))), Value(double(i32(s2_22500) & i32(15.0)))}; call(G.palm_1770, undefined, t41806, uint32_t(5)); });
} else {
if (less(({ const Value t41808[] = {Value(3.0)}; call(r_22493, undefined, t41808, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t41809 = P14_22492; ({ const Value t41810[] = {Value(20.2), Value(0.0), Value(4.6), TX(82), Value(s2_22500)}; invoke(t41809, NM(261), SITE(26695), t41810, uint32_t(5)); }); });
}
}
{ double e_22501 = 0.0;
for (; (e_22501 < 3.0); (e_22501 = (e_22501 + 1.0))) {
if (less(({ const Value t41812[] = {Value((10.0 + e_22501))}; call(r_22493, undefined, t41812, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t41813 = P14_22492; ({ const Value t41814[] = {Value((3.2 + (e_22501 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t41815[] = {Value((14.0 + e_22501))}; call(r_22493, undefined, t41815, uint32_t(1)); }))))), TX(88), Value(e_22501)}; invoke(t41813, NM(261), SITE(26696), t41814, uint32_t(5)); }); });
}
} }
if (less(({ const Value t41816[] = {Value(7.0)}; call(r_22493, undefined, t41816, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t41817 = P14_22492; ({ const Value t41818[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_22492, NM(239), SITE(26697)), Value(1.0)}; invoke(t41817, NM(246), SITE(26698), t41818, uint32_t(3)); }); });
(void)({ const Value t41819 = P14_22492; ({ const Value t41820[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t41819, NM(82), SITE(26699), t41820, uint32_t(5)); }); });
(void)({ const Value t41821 = P14_22492; ({ const Value t41822[] = {TX(1934), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t41821, NM(37), SITE(26700), t41822, uint32_t(5)); }); });
}
}
if (less(({ const Value t41823[] = {K2_22497}; call(G.doyOf_400, undefined, t41823, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_22502 = 0.0;
for (; (e_22502 < 14.0); (e_22502 = (e_22502 + 1.0))) {
(void)({ const Value t41825 = P14_22492; ({ const Value t41826[] = {Value(e_22502), Value((3.1 + (less(({ const Value t41827[] = {Value(3.0)}; call(r_22493, undefined, t41827, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t41828 = G.HUES2_1972; element(t41828, Jmod(e_22502, 7.0)); })}; invoke(t41825, NM(257), SITE(26701), t41826, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_22499, Value(0.9), 0)) {
{
(void)({ const Value t41829 = P14_22492; ({ const Value t41830[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t41829, NM(82), SITE(26702), t41830, uint32_t(5)); }); });
(void)({ const Value t41831 = P14_22492; ({ const Value t41832[] = {({ const Value t41833 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t41834[] = {Value(function(w2534, "", 1, {}, 2))}; invoke(t41833, NM(16), SITE(26703), t41834, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t41831, NM(246), SITE(26704), t41832, uint32_t(3)); }); });
for (Walk t41835(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t41835.next();) { Value a2_22504 = t41835.now();
(void)({ const Value t41836 = P14_22492; ({ const Value t41837[] = {a2_22504, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t41836, NM(82), SITE(26705), t41837, uint32_t(5)); }); });
}
{ double e_22505 = 0.0;
for (; (e_22505 < 4.0); (e_22505 = (e_22505 + 1.0))) {
(void)({ const Value t41839 = P14_22492; ({ const Value t41840[] = {Value((2.0 + (e_22505 * 5.0))), Value(0.0), Value(1.2), TX(88), Value(e_22505)}; invoke(t41839, NM(261), SITE(26706), t41840, uint32_t(5)); }); });
} }
(void)({ const Value t41841[] = {P14_22492, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_22500) & i32(15.0)))}; call(G.palm_1770, undefined, t41841, uint32_t(5)); });
(void)({ const Value t41842[] = {P14_22492, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_22500 + 4.0)) & i32(15.0)))}; call(G.palm_1770, undefined, t41842, uint32_t(5)); });
(void)({ const Value t41843 = P14_22492; ({ const Value t41844[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1993, Jmod(s2_22500, 5.0)), element(G.ROOFS3_1994, Jmod(s2_22500, 4.0)), Value(2.0), Value(0.5)}; invoke(t41843, NM(151), SITE(26707), t41844, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t41845 = P14_22492; ({ const Value t41846[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t41845, NM(82), SITE(26708), t41846, uint32_t(5)); }); });
(void)({ const Value t41847 = P14_22492; ({ const Value t41848[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t41847, NM(82), SITE(26709), t41848, uint32_t(6)); }); });
(void)({ const Value t41849 = P14_22492; ({ const Value t41850[] = {element(listed({TX(1935), TX(1936), TX(1937), TX(1938)}), double(i32(s2_22500) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t41849, NM(37), SITE(26710), t41850, uint32_t(5)); }); });
(void)({ const Value t41851 = P14_22492; ({ const Value t41852[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_392, Value(0.3)}; invoke(t41851, NM(259), SITE(26711), t41852, uint32_t(5)); }); });
(void)({ const Value t41853[] = {P14_22492, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_22500) & i32(15.0)))}; call(G.palm_1770, undefined, t41853, uint32_t(5)); });
(void)({ const Value t41854[] = {P14_22492, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_22500 + 6.0)) & i32(15.0)))}; call(G.palm_1770, undefined, t41854, uint32_t(5)); });
{ double e_22506 = 0.0;
for (; (e_22506 < 3.0); (e_22506 = (e_22506 + 1.0))) {
(void)({ const Value t41856 = P14_22492; ({ const Value t41857[] = {Value((17.0 + (e_22506 * 1.4))), Value(0.0), Value(1.0), TX(88), Value(e_22506)}; invoke(t41856, NM(261), SITE(26712), t41857, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_22491; undefined; });
(void)({ Q2_22496; undefined; });
(void)({ X_22495; undefined; });
return undefined;
}
// function 70016
Value w2599(const Call& c) { (void)c;   const Value x_22932 = c.fn->held_()[0]; const Value w_22933 = c.fn->held_()[1]; const Value h4_22934 = c.fn->held_()[2];  Value a2_22947 = c[0]; 
return listed({listed({add(x_22932, Value((num(a2_22947) * num(w_22933)))), Value(0.0)}), listed({add(x_22932, Value((num(a2_22947) * num(w_22933)))), Value((num(h4_22934) - 0.3))})});
}
// X 71648
Value w2631(const Call& c) { (void)c;   const Value P14_23125 = c.fn->held_()[0];  Value a2_23159 = c[0]; 
return ({ const Value t43339 = P14_23125; ({ const Value t43340[] = {a2_23159}; invoke(t43339, NM(83), SITE(27623), t43340, uint32_t(1)); }); });
}
// function 72702
Value w2692(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0]; const double H6_23670 = num(c.fn->held_()[1]);  Value __23671 = c[0]; Value e_23672 = c[1]; 
return listed({listed({Value((num(w_23632) * (0.04 + (0.185 * num(e_23672))))), Value((H6_23670 + 0.3))}), listed({Value((num(w_23632) * (0.04 + (0.185 * num(e_23672))))), Value((H6_23670 + (truthy(Jmod(num(e_23672), 2.0)) ? 1.9 : 1.6)))})});
}
// tint4 73182
Value f2713(Value q2_23805, Value mixc16_23789, Value L3_23787, double air_23791) { 
return ({ const Value t44614[] = {({ const Value t44615[] = {({ const Value t44616 = L3_23787; ({ const Value t44617[] = {q2_23805}; invoke(t44616, NM(267), SITE(28458), t44617, uint32_t(1)); }); }), get(L3_23787, NM(274), SITE(28459)), Value(air_23791)}; call(mixc16_23789, undefined, t44615, uint32_t(3)); }), get(L3_23787, NM(78), SITE(28460)), Value((0.18 * (1.0 - num(get(L3_23787, NM(263), SITE(28461))))))}; call(mixc16_23789, undefined, t44614, uint32_t(3)); });
}
// town2 75845
Value f2812(double X_24716, Value K_24694) { Globals& G = *now_; 
return ({ const Value t46598[] = {K_24694, Value(X_24716)}; call(G.homeAt_308, undefined, t46598, uint32_t(2)); });
}
// function 76061
Value w2833(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24909 = c.fn->held_()[0]; const Value y_24910 = c.fn->held_()[1]; const double m3_24897 = num(c.fn->held_()[2]); const Value ink_24902 = c.fn->held_()[3];  Value K2_24915 = c[0]; 
return ({ const Value t47016[] = {K2_24915, x_24909, y_24910, Value(m3_24897), ink_24902}; call(G.pen5_2238, undefined, t47016, uint32_t(5)); });
}
// function 77590
Value w2867(const Call& c) { (void)c;   const double w_25203 = num(c.fn->held_()[0]); const double h4_25231 = num(c.fn->held_()[1]);  Value __25233 = c[0]; Value e_25234 = c[1]; 
return listed({listed({Value((1.0 + (((w_25203 - 2.0) * num(add(e_25234, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_25203 - 2.0) * num(add(e_25234, Value(1.0)))) / 6.0))), Value(h4_25231)})});
}
// r 77630
Value f2870(Value n3_25277, Value world_25254, Box* i_25271) { Globals& G = *now_; 
return ({ const Value t47754[] = {get(world_25254, NM(106), SITE(30172)), add(Value(2550.0), n3_25277), i_25271->v}; call(G.hash_224, undefined, t47754, uint32_t(3)); });
}
Value w2870(const Call& c) { (void)c; const Value world_25254 = c.fn->held_()[0]; Box* i_25271 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2870(c[0], world_25254, i_25271)); }
// robed 78362
Value f2881(Value K_25311, Value X_25312, Value z_25313, Value i_25314, Value dir_25315, Value walk5_25316) { Globals& G = *now_; if (missing(dir_25315)) dir_25315 = Value(1.0); 
double s2_25317 = (equal(walk5_25316, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25316)) * 0.07)); Value q2_25318 = ({ Value t47847 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t47847, Jmod(double(i32(num(i_25314)) & i32(255.0)), 6.0)); });
(void)({ const Value t47848 = K_25311; ({ const Value t47849[] = {X_25312, z_25313, ({ Obj* t47850 = object(4); copyInto(t47850, ({ const Value t47851 = K_25311; ({ const Value t47852[] = {i_25314}; invoke(t47851, NM(353), SITE(30220), t47852, uint32_t(1)); }); })); t47850->put(NM(114), dir_25315); t47850->put(NM(111), walk5_25316); t47850->put(NM(131), TX(2042)); Value{t47850}; })}; invoke(t47848, NM(125), SITE(30221), t47849, uint32_t(3)); }); });
Value P14_25319 = ({ const Value t47853[] = {K_25311, X_25312, z_25313, dir_25315, listed({listed({Value(((-0.27) - s2_25317)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_25317)), Value(0.1)})}), q2_25318}; call(G.cloth_2372, undefined, t47853, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_25314)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_25319, NM(235), SITE(30222)), Value(3.0), 1))) {
(void)({ const Value t47854 = P14_25319; ({ const Value t47855[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t47856 = K_25311; ({ const Value t47857[] = {({ const Value t47858 = K_25311; ({ const Value t47859[] = {({ const Value t47860 = get(K_25311, NM(171), SITE(30223)); ({ const Value t47861[] = {(truthy(Jmod(double(i32(num(i_25314)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_25318)}; invoke(t47860, NM(267), SITE(30224), t47861, uint32_t(1)); }); }), get(get(K_25311, NM(171), SITE(30225)), NM(78), SITE(30226)), Value((0.3 * num(get(get(K_25311, NM(171), SITE(30227)), NM(203), SITE(30228)))))}; invoke(t47858, NM(234), SITE(30229), t47859, uint32_t(3)); }); })}; invoke(t47856, NM(233), SITE(30230), t47857, uint32_t(1)); }); })}; invoke(t47854, NM(245), SITE(30231), t47855, uint32_t(2)); }); });
}
return undefined;
}
// down5 87321
bool f3011(Value k_26579, Box* S37_26496) { 
return ((equal(element(get(S37_26496->v, NM(112), SITE(31937)), k_26579), Value(0.0)) && equal(element(get(S37_26496->v, NM(167), SITE(31938)), k_26579), Value(0.0))) && !truthy(element(get(S37_26496->v, NM(301), SITE(31939)), k_26579)));
}
// function 89398
Value w3091(const Call& c) { (void)c;   const Value q2_27159 = c.fn->held_()[0];  Value e_27164 = c[0]; 
return listed({listed({e_27164, Value((num(element(q2_27159, 2.0)) - 0.13))}), listed({e_27164, add(element(q2_27159, 2.0), Value(0.65))})});
}
// function 89453
Value w3095(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27106 = c.fn->held_()[0]; const Value seen2_27114 = c.fn->held_()[1]; const Value at14_27118 = c.fn->held_()[2]; const Value K_27104 = c.fn->held_()[3]; const Value Q2_27105 = c.fn->held_()[4]; const Value U2_27119 = c.fn->held_()[5]; const Value thing2_27116 = c.fn->held_()[6]; const Value busy3_27111 = c.fn->held_()[7]; const Value time_27109 = c.fn->held_()[8]; const Value c2_27107 = c.fn->held_()[9]; const Value row7_27117 = c.fn->held_()[10];  Value i_27190 = c[0]; Value r_27191 = c[1]; 
double X_27192 = (num(({ Value t52059 = add(i_27190, Value(0.5)); add(t52059, Value((0.5 * (num(({ const Value t52058[] = {Value(1.0)}; call(r_27191, undefined, t52058, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_27193 = ({ const Value t52060[] = {Value(0.0)}; call(r_27191, undefined, t52060, uint32_t(1)); }); double z_27194 = (52.0 + (3.0 * num(({ const Value t52061[] = {Value(2.0)}; call(r_27191, undefined, t52061, uint32_t(1)); })))); double sd_27195 = std::floor((num(({ const Value t52062[] = {Value(3.0)}; call(r_27191, undefined, t52062, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_27106, NM(440), SITE(32778)))) {
{
double g_27196 = Jmod((Jmod(num(i_27190), 24.0) + 24.0), 24.0); double C5_27197 = (num(add(i_27190, Value(0.5))) * 9.0);
if (truthy(({ const Value t52064 = ({ const Value t52063 = get(st4_27106, NM(30), SITE(32779)); !truthy(t52063) ? t52063 : Value((g_27196 > 9.0)); }); !truthy(t52064) ? t52064 : Value((g_27196 < 13.0)); }))) {
{
if (((g_27196 == 11.0) && f3083(Value(C5_27197), Value(54.0), Value(16.0), K_27104, Q2_27105))) {
(void)f3092(Value(54.0), Value(function(w3096, "", 0, {K_27104, Q2_27105, U2_27119, st4_27106, Value(C5_27197), r_27191, i_27190}, 2)), row7_27117);
}
return undefined;
}
}
if (truthy(double(i32(num(i_27190)) & i32(1.0)))) {
{
Value own8_27198 = ({ const Value t52065[] = {st4_27106, get(Q2_27105, NM(106), SITE(32780)), i_27190}; call(G.landmark_2730, undefined, t52065, uint32_t(3)); });
if (truthy(({ const Value t52067 = ({ const Value t52066 = own8_27198; truthy(t52066) ? t52066 : Value(less(q2_27193, get(st4_27106, NM(60), SITE(32781)), 0)); }); !truthy(t52067) ? t52067 : Value(f3083(Value(C5_27197), Value(z_27194), Value(6.0), K_27104, Q2_27105)); }))) {
{
Value it_27199 = ({ const Value t52070 = own8_27198; truthy(t52070) ? t52070 : ({ const Value t52068[] = {st4_27106, ({ const Value t52069[] = {Value(4.0)}; call(r_27191, undefined, t52069, uint32_t(1)); })}; call(G.pickItem_2731, undefined, t52068, uint32_t(2)); }); });
(void)f3092(Value(z_27194), Value(function(w3097, "", 0, {K_27104, Q2_27105, U2_27119, it_27199, Value(C5_27197), Value(z_27194), r_27191, i_27190}, 2)), row7_27117);
return undefined;
}
}
}
}
}
}
if (!f3083(Value(X_27192), Value(z_27194), undefined, K_27104, Q2_27105)) {
return undefined;
}
if (less(q2_27193, get(st4_27106, NM(219), SITE(32782)), 0)) {
(void)f3092(Value(z_27194), Value(function(w3098, "", 0, {st4_27106, thing2_27116, Value(X_27192), Value(z_27194), Value(sd_27195), seen2_27114, K_27104, Q2_27105}, 2)), row7_27117);
} else {
if ((less(q2_27193, add(get(st4_27106, NM(219), SITE(32783)), Value(0.1)), 0) && !equal(get(Q2_27105, NM(56), SITE(32784)), TX(1784)))) {
(void)f3092(Value(z_27194), Value(function(w3099, "", 0, {thing2_27116, Value(X_27192), Value(z_27194), Value(sd_27195), seen2_27114, K_27104, Q2_27105}, 2)), row7_27117);
} else {
if (truthy(({ const bool t52071 = less(q2_27193, add(get(st4_27106, NM(219), SITE(32785)), Value(0.18)), 0); !t52071 ? Value(t52071) : get(st4_27106, NM(1519), SITE(32786)); }))) {
(void)f3092(Value(z_27194), Value(function(w3100, "", 0, {Value(X_27192), K_27104, Q2_27105, Value(z_27194), r_27191, busy3_27111}, 2)), row7_27117);
} else {
if (truthy(({ const bool t52072 = less(q2_27193, add(get(st4_27106, NM(219), SITE(32787)), Value(0.24)), 0); !t52072 ? Value(t52072) : get(st4_27106, NM(1519), SITE(32788)); }))) {
(void)f3092(Value(z_27194), Value(function(w3101, "", 0, {thing2_27116, Value(X_27192), Value(z_27194), Value(sd_27195), seen2_27114, K_27104, Q2_27105}, 2)), row7_27117);
} else {
if (truthy(({ const bool t52073 = less(q2_27193, add(get(st4_27106, NM(219), SITE(32789)), Value(0.27)), 0); !t52073 ? Value(t52073) : get(st4_27106, NM(890), SITE(32790)); }))) {
(void)f3092(Value(z_27194), Value(function(w3102, "", 0, {thing2_27116, Value(X_27192), Value(z_27194), busy3_27111, time_27109, r_27191, K_27104, seen2_27114, Q2_27105}, 2)), row7_27117);
} else {
if (truthy(({ const bool t52074 = less(q2_27193, add(get(st4_27106, NM(219), SITE(32791)), Value(0.3)), 0); !t52074 ? Value(t52074) : get(st4_27106, NM(890), SITE(32792)); }))) {
(void)f3092(Value(z_27194), Value(function(w3103, "", 0, {thing2_27116, Value(X_27192), Value(z_27194), K_27104, c2_27107, time_27109, Q2_27105, seen2_27114}, 2)), row7_27117);
}
}
}
}
}
}
if ((less(({ const Value t52075[] = {Value(20.0)}; call(r_27191, undefined, t52075, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q2_27105, NM(56), SITE(32793)), TX(1784)))) {
(void)f3092(Value(43.0), Value(function(w3104, "", 0, {seen2_27114, Value(X_27192), thing2_27116, r_27191, busy3_27111, K_27104, i_27190, Q2_27105}, 2)), row7_27117);
}
return undefined;
}
// function 89822
Value w3154(const Call& c) { (void)c;   const double T4_27452 = num(c.fn->held_()[0]); const Value h4_27425 = c.fn->held_()[1]; const double v_27457 = num(c.fn->held_()[2]);  Value B12_27459 = c[0]; 
return ({ Value t52809 = get(h4_27425, NM(56), SITE(33169)); f3180(B12_27459, T4_27452, t52809, add(get(h4_27425, NM(106), SITE(33170)), Value(v_27457))); });
}
// function 91697
Value w3301(const Call& c) { (void)c;     Value v_28578 = c[0]; 
return Value((num(v_28578) * 0.8));
}
// boardFace 91712
Value f3304(Value B12_28585, Value w_28586, Value q2_28587, Value S37_28588, Value i_28589, Value k_28590, Value time_28591) { Globals& G = *now_; 
(void)({ const Value t55253 = G.PANEL_2824; const Value t55254 = element(t55253, k_28590); ({ const Value t55255[] = {B12_28585, Value(12.0), Value(G.H3_2805), i_28589}; call(t55254, t55253, t55255, uint32_t(4)); }); });
(void)({ const Value t55256[] = {B12_28585, Value(function(w3305, "", 1, {w_28586, time_28591, q2_28587, S37_28588, i_28589, k_28590}, 2))}; call(G.onto3_2834, undefined, t55256, uint32_t(2)); });
return undefined;
}
// at14 93007
Value f3352(double p_28968, Value q2_28969, double x_28958, double u_28964, double v_28965, Value y_28959) { 
return listed({Value(((x_28958 + (p_28968 * u_28964)) - (num(q2_28969) * v_28965))), ({ Value t56128 = add(y_28959, Value((p_28968 * v_28965))); add(t56128, Value((num(q2_28969) * u_28964))); })});
}
// function 93548
Value w3364(const Call& c) { (void)c;   const double X_29041 = num(c.fn->held_()[0]); const double G16_29035 = num(c.fn->held_()[1]);  Value q2_29046 = c[0]; 
return Value(((equal(get(q2_29046, NM(56), SITE(35337)), TX(172)) && less(get(q2_29046, NM(108), SITE(35338)), Value(90.0), 0)) && (std::fabs(((X_29041 + (G16_29035 / 2.0)) - num(get(q2_29046, NM(77), SITE(35339))))) < 26.0)));
}
// function 95285
Value w3455(const Call& c) { (void)c;     Value v_29801 = c[0]; 
return Value((num(v_29801) * 0.72));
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
// function 96105
Value w3547(const Call& c) { (void)c;   const double x_30351 = num(c.fn->held_()[0]); const double w_30367 = num(c.fn->held_()[1]); Box* y_30361 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_30368 = num(c.fn->held_()[3]);  Value u_30370 = c[0]; 
return listed({listed({Value((x_30351 + (num(u_30370) * w_30367))), y_30361->v}), listed({Value((x_30351 + (num(u_30370) * w_30367))), add(y_30361->v, Value(h4_30368))})});
}
// r 96193
Value f3558(double n3_30441, double s2_30431) { Globals& G = *now_; 
return ({ const Value t59574[] = {Value(s2_30431), Value(n3_30441), Value(63.0)}; call(G.hash_224, undefined, t59574, uint32_t(3)); });
}
// function 96245
Value w3562(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30468 = c[0]; Value P14_30469 = c[1]; Value r_30470 = c[2]; Value i_30471 = c[3]; Value G16_30472 = c[4]; Value X_30473 = c[5]; 
double n3_30474 = ((std::fabs(num(i_30471)) * 3.0) + 1.0);
if (less(({ const Value t59633[] = {Value(1.0)}; call(r_30470, undefined, t59633, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t59634 = P14_30469; ({ const Value t59635[] = {Value(0.0), Value(0.0), G16_30472, Value(2.0), ({ const Value t59637 = ({ const Value t59636[] = {K2_30468}; call(G.near6_2235, undefined, t59636, uint32_t(1)); }); ({ const Value t59638[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t59637, undefined, t59638, uint32_t(1)); }); })}; invoke(t59634, NM(82), SITE(37092), t59635, uint32_t(5)); }); });
(void)({ const Value t59639 = P14_30469; ({ const Value t59640[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G16_30472) - 0.1)), Value(2.5)}), listed({add(G16_30472, Value(0.2)), Value(2.0)})}), ({ const Value t59642 = ({ const Value t59641[] = {K2_30468}; call(G.near6_2235, undefined, t59641, uint32_t(1)); }); ({ const Value t59643[] = {element(G.TILE5_3057, 0.0)}; call(t59642, undefined, t59643, uint32_t(1)); }); })}; invoke(t59639, NM(245), SITE(37093), t59640, uint32_t(2)); }); });
(void)({ const Value t59644[] = {K2_30468, P14_30469, Value(4.0), Value(6.5), TX(2254), ({ const Value t59645[] = {Value(n3_30474), Value(6.0)}; call(G.mod2_3016, undefined, t59645, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3003, undefined, t59644, uint32_t(8)); });
(void)({ const Value t59646[] = {K2_30468, P14_30469, Value(9.6), Value(6.0), TX(2293), ({ const Value t59647[] = {Value((n3_30474 + 1.0)), Value(6.0)}; call(G.mod2_3016, undefined, t59647, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3003, undefined, t59646, uint32_t(8)); });
(void)({ const Value t59648 = P14_30469; ({ const Value t59649[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t59651 = ({ const Value t59650[] = {K2_30468}; call(G.near6_2235, undefined, t59650, uint32_t(1)); }); ({ const Value t59652[] = {element(G.WOOD4_3058, 1.0)}; call(t59651, undefined, t59652, uint32_t(1)); }); })}; invoke(t59648, NM(82), SITE(37094), t59649, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t59653[] = {Value(1.0)}; call(r_30470, undefined, t59653, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3559(K2_30468, P14_30469, 0.4, (num(G16_30472) - 0.8), n3_30474, X_30473);
}
} else {
{
(void)f3553(K2_30468, P14_30469, 0.0, (num(G16_30472) * 0.5), n3_30474, X_30473, undefined);
(void)({ double t59654 = (num(G16_30472) * 0.5); f3553(K2_30468, P14_30469, t59654, (num(G16_30472) * 0.5), (n3_30474 + 1.0), X_30473, undefined); });
}
}
}
return undefined;
}
// steephouse 97863
Value f3621(Value K_30968, Value P14_30969, Value x_30970, Value k_30971, Value s2_30972) { Globals& G = *now_; 
Value f3_30973 = ({ const Value t61227[] = {K_30968}; call(G.near6_2235, undefined, t61227, uint32_t(1)); }); bool end_30974 = less(({ const Value t61228[] = {s2_30972, Value(3.0)}; call(G.hash_224, undefined, t61228, uint32_t(2)); }), Value(0.5), 0); bool white2_30975 = less(get(K_30968, NM(332), SITE(37827)), Value(0.45), 1); Value thatch_30976 = ({ const Value t61229[] = {(white2_30975 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_3084)}; call(f3_30973, undefined, t61229, uint32_t(1)); }); Value wood4_30977 = ({ const Value t61230[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30973, undefined, t61230, uint32_t(1)); }); double w_30978 = ((end_30974 ? 10.0 : 18.0) * num(k_30971)); double h4_30979 = (3.0 * num(k_30971)); double R3_30980 = (10.5 * num(k_30971));
(void)({ const Value t61231 = P14_30969; ({ const Value t61232[] = {Value((num(x_30970) - (w_30978 / 2.0))), Value(0.0), Value(w_30978), Value(h4_30979), ({ const Value t61233[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_30973, undefined, t61233, uint32_t(1)); })}; invoke(t61231, NM(82), SITE(37828), t61232, uint32_t(5)); }); });
(void)({ const Value t61234[] = {K_30968, P14_30969, Value((num(x_30970) - (w_30978 * 0.42))), Value((0.5 * num(k_30971))), Value((w_30978 * 0.36)), Value((1.9 * num(k_30971))), wood4_30977, s2_30972}; call(G.lattice2_3062, undefined, t61234, uint32_t(8)); });
(void)({ const Value t61235[] = {K_30968, P14_30969, add(x_30970, Value((w_30978 * 0.04))), Value((0.5 * num(k_30971))), Value((w_30978 * 0.36)), Value((1.9 * num(k_30971))), Value(5.0), add(s2_30972, Value(1.0)), wood4_30977}; call(G.shoji_3061, undefined, t61235, uint32_t(9)); });
if (end_30974) {
{
double e_30981 = ((w_30978 / 2.0) + (1.1 * num(k_30971)));
(void)({ const Value t61236 = P14_30969; ({ const Value t61237[] = {listed({listed({Value((num(x_30970) - e_30981)), Value((h4_30979 - (0.5 * num(k_30971))))}), listed({x_30970, Value(((h4_30979 + R3_30980) + (0.6 * num(k_30971))))}), listed({add(x_30970, Value(e_30981)), Value((h4_30979 - (0.5 * num(k_30971))))})}), thatch_30976}; invoke(t61236, NM(245), SITE(37829), t61237, uint32_t(2)); }); });
(void)({ const Value t61238 = P14_30969; ({ const Value t61239[] = {listed({listed({Value(({ double t61240 = (num(x_30970) - e_30981); (t61240 + (1.5 * num(k_30971))); })), Value((h4_30979 - (0.2 * num(k_30971))))}), listed({x_30970, Value(((h4_30979 + R3_30980) - (1.8 * num(k_30971))))}), listed({Value(({ Value t61241 = add(x_30970, Value(e_30981)); (num(t61241) - (1.5 * num(k_30971))); })), Value((h4_30979 - (0.2 * num(k_30971))))})}), ({ const Value t61242[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_30973, undefined, t61242, uint32_t(1)); })}; invoke(t61238, NM(245), SITE(37830), t61239, uint32_t(2)); }); });
for (Walk t61243(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t61243.next();) { const Value t61244 = listOf(t61243.now()); Value y_30982 = element(t61244, 0.0); Value n3_30983 = element(t61244, 1.0);
{ double q2_30984 = 0.0;
for (; less(Value(q2_30984), n3_30983, 0); (q2_30984 = (q2_30984 + 1.0))) {
(void)({ const Value t61246[] = {K_30968, P14_30969, ({ Value t61248 = add(x_30970, Value(((({ double t61247 = q2_30984; (t61247 - (num(n3_30983) / 2.0)); }) * 1.9) * num(k_30971)))); add(t61248, Value((0.15 * num(k_30971)))); }), Value((h4_30979 + (num(y_30982) * num(k_30971)))), Value((1.6 * num(k_30971))), Value((1.5 * num(k_30971))), Value(3.0), ({ Value t61249 = add(s2_30972, y_30982); add(t61249, Value(q2_30984)); }), wood4_30977}; call(G.shoji_3061, undefined, t61246, uint32_t(9)); });
} }
}
}
} else {
{
double e_30985 = ((w_30978 / 2.0) + (0.9 * num(k_30971)));
(void)({ const Value t61250 = P14_30969; ({ const Value t61251[] = {listed({listed({Value((num(x_30970) - e_30985)), Value((h4_30979 - (0.5 * num(k_30971))))}), listed({Value(({ double t61252 = (num(x_30970) - e_30985); (t61252 + (0.7 * num(k_30971))); })), Value((h4_30979 + R3_30980))}), listed({Value(({ Value t61253 = add(x_30970, Value(e_30985)); (num(t61253) - (0.7 * num(k_30971))); })), Value((h4_30979 + R3_30980))}), listed({add(x_30970, Value(e_30985)), Value((h4_30979 - (0.5 * num(k_30971))))})}), thatch_30976}; invoke(t61250, NM(245), SITE(37831), t61251, uint32_t(2)); }); });
if (!white2_30975) {
(void)({ const Value t61254 = P14_30969; ({ const Value t61255[] = {({ const Value t61256 = global(NM(154), SITE(37832)); ({ const Value t61257[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3622, "", 2, {x_30970, Value(e_30985), Value(h4_30979), Value(R3_30980)}, 2))}; invoke(t61256, NM(100), SITE(37833), t61257, uint32_t(2)); }); }), ({ const Value t61258[] = {K_30968, Value(0.1)}; call(G.shade7_2970, undefined, t61258, uint32_t(2)); }), Value(0.8)}; invoke(t61254, NM(246), SITE(37834), t61255, uint32_t(3)); }); });
}
(void)({ const Value t61259 = P14_30969; ({ const Value t61260[] = {Value(({ double t61261 = (num(x_30970) - e_30985); (t61261 + (0.5 * num(k_30971))); })), Value(((h4_30979 + R3_30980) - (0.2 * num(k_30971)))), Value(((2.0 * e_30985) - num(k_30971))), Value((0.7 * num(k_30971))), ({ const Value t61262[] = {(white2_30975 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_30973, undefined, t61262, uint32_t(1)); })}; invoke(t61259, NM(82), SITE(37835), t61260, uint32_t(5)); }); });
}
}
if (less(({ const Value t61263[] = {K_30968}; call(G.eve3_2962, undefined, t61263, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61264[] = {K_30968, ({ const Value t61265 = P14_30969; ({ const Value t61266[] = {x_30970}; invoke(t61265, NM(83), SITE(37836), t61266, uint32_t(1)); }); }), ({ const Value t61267 = P14_30969; ({ const Value t61268[] = {Value(1.6)}; invoke(t61267, NM(241), SITE(37837), t61268, uint32_t(1)); }); }), Value(({ double t61269 = (6.0 * num(k_30971)); (t61269 * num(get(P14_30969, NM(235), SITE(37838)))); })), G.WARM22_2943, Value((0.4 * num(({ const Value t61270[] = {K_30968}; call(G.eve3_2962, undefined, t61270, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t61264, uint32_t(6)); });
}
return undefined;
}
// mouths 101822
Value f3712(Value sc_31723, Value L3_31724, Value out10_31725) { Globals& G = *now_; 
Value w_31726 = get(sc_31723, NM(4), SITE(38478));
for (Walk t62498(({ const Value t62499[] = {w_31726, ({ Value t62500 = get(out10_31725, NM(77), SITE(38479)); add(t62500, Value((num(get(out10_31725, NM(58), SITE(38480))) / 2.0))); })}; call(G.near9_3255, undefined, t62499, uint32_t(2)); })); t62498.next();) { Value t_31727 = t62498.now();
for (Walk t62501(listed({listed({get(t_31727, NM(77), SITE(38481)), Value(1.0)}), listed({get(t_31727, NM(75), SITE(38482)), Value((-1.0))})})); t62501.next();) { const Value t62502 = listOf(t62501.now()); Value m3_31728 = element(t62502, 0.0); Value dir_31729 = element(t62502, 1.0);
if ((less(m3_31728, get(out10_31725, NM(77), SITE(38483)), 3) && less(m3_31728, ({ Value t62503 = get(out10_31725, NM(77), SITE(38484)); add(t62503, get(out10_31725, NM(58), SITE(38485))); }), 0))) {
(void)f3713(sc_31723, L3_31724, out10_31725, t_31727, m3_31728, dir_31729);
}
}
}
return undefined;
}
// at14 101834
Value w3715(const Call& c) { (void)c;   const Value P14_31740 = c.fn->held_()[0]; const Value out10_31732 = c.fn->held_()[1]; const Value C5_31738 = c.fn->held_()[2]; const Value sc_31730 = c.fn->held_()[3]; const Value m3_31734 = c.fn->held_()[4]; const Value dir_31735 = c.fn->held_()[5];  Value o_31767 = c[0]; Value y_31768 = c[1]; Value t62669 = c[2]; if (t62669.undef()) t62669 = Value((-0.45)); Value e_31769 = t62669; 
Value p_31770 = f3714(e_31769, C5_31738, sc_31730, m3_31734, dir_31735, out10_31732);
return listed({({ Value t62670 = get(p_31770, NM(7), SITE(38554)); add(t62670, Value((num(get(p_31770, NM(128), SITE(38555))) * num(o_31767)))); }), add(Value(({ Value t62671 = get(P14_31740, NM(200), SITE(38556)); (num(t62671) - num(get(out10_31732, NM(8), SITE(38557)))); })), y_31768), ({ Value t62672 = get(p_31770, NM(108), SITE(38558)); add(t62672, Value((num(get(p_31770, NM(115), SITE(38559))) * num(o_31767)))); })});
}
// p0 101914
Value f3725(Value e_31847, Value side7_31842, Value w_31736, Value C5_31738, Value sc_31730, Value m3_31734, Value dir_31735, Value out10_31732) { Globals& G = *now_; 
Value p_31848 = f3714(e_31847, C5_31738, sc_31730, m3_31734, dir_31735, out10_31732); Value g_31849 = (less(side7_31842, Value(0.0), 0) ? get(p_31848, NM(1664), SITE(38573)) : get(p_31848, NM(1665), SITE(38574))); Value d_31850 = ({ const Value t62766[] = {e_31847}; call(G.wing_3256, undefined, t62766, uint32_t(1)); }); double h4_31851 = ({ double t62770 = Jmax((-0.1), ({ Value t62768 = ({ Value t62767 = get(p_31848, NM(77), SITE(38575)); f3709(w_31736, t62767, d_31850, get(p_31848, NM(200), SITE(38576)), side7_31842); }); (num(t62768) - num(get(p_31848, NM(200), SITE(38577)))); })); (t62770 + (0.3 * num(({ const Value t62769[] = {e_31847, Value((-G.RUN2_3247)), Value((-13.0))}; call(G.ease_223, undefined, t62769, uint32_t(3)); })))); });
return made(SHAPE(574), {p_31848, Value((num(side7_31842) * num(add(g_31849, d_31850)))), Value(Jmin(h4_31851, (G.TOP5_3248 + 0.75)))});
}
// pt 102417
Value f3795(Value X_32427, Value o_32428, Value y_32429, Value C5_32424, Value sc_32415, Value out10_32417) { Globals& G = *now_; 
Value p_32430 = ({ const Value t63591 = C5_32424; ({ const Value t63592[] = {X_32427}; invoke(t63591, NM(176), SITE(39039), t63592, uint32_t(1)); }); });
if (!truthy(p_32430)) {
(void)({ const Value t63593 = C5_32424; ({ const Value t63594[] = {X_32427, (p_32430 = ({ const Value t63595 = sc_32415; ({ const Value t63596[] = {X_32427, out10_32417}; invoke(t63595, NM(173), SITE(39040), t63596, uint32_t(2)); }); }))}; invoke(t63593, NM(179), SITE(39041), t63594, uint32_t(2)); }); });
}
Value v_32431 = ({ const Value t63597[] = {p_32430, o_32428}; call(G.bow2_3190, undefined, t63597, uint32_t(2)); });
return listed({({ Value t63598 = get(p_32430, NM(7), SITE(39042)); add(t63598, Value((num(get(p_32430, NM(128), SITE(39043))) * num(v_32431)))); }), Value((num(y_32429) - num(get(out10_32417, NM(8), SITE(39044))))), ({ Value t63599 = get(p_32430, NM(108), SITE(39045)); add(t63599, Value((num(get(p_32430, NM(115), SITE(39046))) * num(v_32431)))); })});
}
// board6 109628
Value f4196(Value text2_34982, Value warn_34983) { 
Value c2_34984 = ({ const Value t68096 = global(NM(5), SITE(42110)); ({ const Value t68097[] = {TX(18)}; invoke(t68096, NM(39), SITE(42111), t68097, uint32_t(1)); }); });
(void)({ const double t68098 = 256.0; set(c2_34984, NM(27), Value(t68098), SITE(42112)); t68098; });
(void)({ const double t68099 = 128.0; set(c2_34984, NM(40), Value(t68099), SITE(42113)); t68099; });
Value x_34985 = ({ const Value t68100 = c2_34984; ({ const Value t68101[] = {TX(19)}; invoke(t68100, NM(41), SITE(42114), t68101, uint32_t(1)); }); });
(void)({ const Value t68102 = (truthy(warn_34983) ? TX(2484) : TX(2485)); set(x_34985, NM(25), t68102, SITE(42115)); t68102; });
(void)({ const Value t68103 = x_34985; ({ const Value t68104[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t68103, NM(44), SITE(42116), t68104, uint32_t(4)); }); });
(void)({ const Value t68105 = TX(2486); set(x_34985, NM(158), t68105, SITE(42117)); t68105; });
(void)({ const double t68106 = 6.0; set(x_34985, NM(162), Value(t68106), SITE(42118)); t68106; });
(void)({ const Value t68107 = x_34985; ({ const Value t68108[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t68107, NM(361), SITE(42119), t68108, uint32_t(4)); }); });
(void)({ const Value t68109 = TX(2487); set(x_34985, NM(25), t68109, SITE(42120)); t68109; });
(void)({ const Value t68110 = TX(2488); set(x_34985, NM(24), t68110, SITE(42121)); t68110; });
(void)({ const Value t68111 = TX(11); set(x_34985, NM(28), t68111, SITE(42122)); t68111; });
(void)({ const Value t68112 = TX(2426); set(x_34985, NM(1738), t68112, SITE(42123)); t68112; });
(void)({ const Value t68113 = x_34985; ({ const Value t68114[] = {text2_34982, Value(128.0), Value(69.0)}; invoke(t68113, NM(29), SITE(42124), t68114, uint32_t(3)); }); });
return c2_34984;
}
Value w4196(const Call& c) { (void)c;  return Value(f4196(c[0], c[1])); }
// doors2 109795
Value f4219(Value A3_35144, Value st4_35145) { Globals& G = *now_; 
Value c2_35146 = ({ Value t68405; t68405 = ({ const Value t68406 = get(st4_35145, NM(92), SITE(42351)); if (t68406.none()) goto L68404; get(t68406, NM(1035), SITE(42352)); }); L68404: t68405; }); Value m3_35147 = get(get(A3_35144, NM(4), SITE(42353)), NM(92), SITE(42354));
if ((((!truthy(c2_35146) || !equal(get(c2_35146, NM(929), SITE(42355)), TX(192))) || (({ Value t68407 = add(get(m3_35147, NM(77), SITE(42356)), Value(47.0)); (num(t68407) - num(get(st4_35145, NM(77), SITE(42357)))); }) > 160.0)) || ({ Value t68408 = add(get(m3_35147, NM(77), SITE(42358)), Value(47.0)); less(t68408, get(st4_35145, NM(77), SITE(42359)), 0); }))) {
return undefined;
}
Value H6_35148 = ({ const Value t68410 = A3_35144; Value t68409 = get(t68410, NM(1765), SITE(42360)); if (!truthy(t68409)) { t68409 = ({ const Value t68411[] = {Value(8.0)}; construct(G.Heap_3585, t68411, uint32_t(1)); }); set(t68410, NM(1765), t68409, SITE(42361)); } t68409; }); Value e_35149 = get(A3_35144, NM(805), SITE(42362)); double o_35150 = ((G.ER2_3502 + 0.15) + 13.94);
(void)({ const double t68412 = 0.0; set(H6_35148, NM(115), Value(t68412), SITE(42363)); t68412; });
double w_35152 = (1.0 - num(({ const Value t68413[] = {get(c2_35146, NM(861), SITE(42364)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t68413, uint32_t(3)); })));
if ((w_35152 > 0.02)) {
for (Walk t68414(listed({listed({Value(46.0), Value((46.0 + w_35152)), Value(0.0)}), listed({Value((48.0 - w_35152)), Value(48.0), Value(1.0)})})); t68414.next();) { const Value t68415 = listOf(t68414.now()); Value x02_35156 = element(t68415, 0.0); Value x12_35157 = element(t68415, 1.0); Value k_35158 = element(t68415, 2.0);
(void)({ const Value t68416 = H6_35148; ({ const Value t68417[] = {f4220(x02_35156, 0.0, A3_35144, m3_35147, o_35150, e_35149), f4220(x12_35157, 0.0, A3_35144, m3_35147, o_35150, e_35149), f4220(x12_35157, 2.25, A3_35144, m3_35147, o_35150, e_35149), f4220(x02_35156, 2.25, A3_35144, m3_35147, o_35150, e_35149), (truthy(k_35158) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t68416, NM(1625), SITE(42365), t68417, uint32_t(6)); }); });
}
}
if (truthy(get(H6_35148, NM(115), SITE(42366)))) {
{
(void)({ const Value t68418 = get(A3_35144, NM(312), SITE(42367)); ({ const Value t68419[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68418, NM(179), SITE(42368), t68419, uint32_t(2)); }); });
(void)({ const Value t68420 = get(A3_35144, NM(312), SITE(42369)); ({ const Value t68421[] = {TX(1763), get(H6_35148, NM(181), SITE(42370)), Value((num(get(H6_35148, NM(115), SITE(42371))) * 6.0))}; invoke(t68420, NM(790), SITE(42372), t68421, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4219(const Call& c) { (void)c;  return Value(f4219(c[0], c[1])); }
// V3 109888
Value f4226(Value p_35204, double u_35205, double v_35206, Value b_35198, Value e_35196) { 
return ({ const Value t68563 = b_35198; ({ const Value t68564[] = {Value(({ Value t68565 = element(p_35204, 0.0); (num(t68565) - num(element(e_35196, 0.0))); })), Value(({ Value t68566 = element(p_35204, 1.0); (num(t68566) - num(element(e_35196, 1.0))); })), Value(({ Value t68567 = element(p_35204, 2.0); (num(t68567) - num(element(e_35196, 2.0))); })), Value(u_35205), Value(v_35206)}; invoke(t68563, NM(2), SITE(42482), t68564, uint32_t(5)); }); });
}
// seg2 110031
Value f4251(Value a2_35340, Value b_35341, Value col_35342, Value x_35343, Value y02_35344, double z0_35345, Value y12_35346, double z1_35347, Value L3_35313, Value at14_35314) { 
Value oa_35348 = ({ const Value t68783[] = {a2_35340}; call(x_35343, undefined, t68783, uint32_t(1)); }); Value ob_35349 = ({ const Value t68784[] = {b_35341}; call(x_35343, undefined, t68784, uint32_t(1)); });
(void)({ const Value t68785 = L3_35313; ({ const Value t68786[] = {({ const Value t68787[] = {a2_35340, add(oa_35348, Value(z0_35345)), add(get(a2_35340, NM(200), SITE(42633)), y02_35344)}; call(at14_35314, undefined, t68787, uint32_t(3)); }), ({ const Value t68788[] = {b_35341, add(ob_35349, Value(z0_35345)), add(get(b_35341, NM(200), SITE(42634)), y02_35344)}; call(at14_35314, undefined, t68788, uint32_t(3)); }), ({ const Value t68789[] = {b_35341, add(ob_35349, Value(z1_35347)), add(get(b_35341, NM(200), SITE(42635)), y12_35346)}; call(at14_35314, undefined, t68789, uint32_t(3)); }), ({ const Value t68790[] = {a2_35340, add(oa_35348, Value(z1_35347)), add(get(a2_35340, NM(200), SITE(42636)), y12_35346)}; call(at14_35314, undefined, t68790, uint32_t(3)); }), col_35342, Value(3.0)}; invoke(t68785, NM(1625), SITE(42637), t68786, uint32_t(6)); }); });
return undefined;
}
// cliffs 110200
Value f4273(Value sc_35482, Value L3_35483, Value P14_35484, Value at14_35485, Value D9_35486) { Globals& G = *now_; 
Value w_35487 = get(sc_35482, NM(4), SITE(42726)); Value sd_35488 = get(w_35487, NM(106), SITE(42727)); double s0_35489 = Jmod(num(get(element(P14_35484, 0.0), NM(77), SITE(42728))), 4000.0);
for (Keys t68935(G.CLIFFS_588); t68935.next();) { Value name_35490 = t68935.now();
{
Value C5_35491 = element(G.CLIFFS_588, name_35490); Value on13_35492 = ({ const Value t68936 = P14_35484; ({ const Value t68937[] = {Value(function(w4274, "", 1, {w_35487, name_35490}, 2))}; invoke(t68936, NM(16), SITE(42729), t68937, uint32_t(1)); }); });
if (less(({ const Value t68938 = global(NM(14), SITE(42730)); ({ Arr* t68939 = array(1); spread(t68939, on13_35492); const Value t68939r = invoke(t68938, NM(288), SITE(42731), t68939->a, uint32_t(t68939->n)); keep(t68939); t68939r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t68940(listed({Value((-1.0)), Value(1.0)})); t68940.next();) { Value side7_35495 = t68940.now();
for (Keys t68941(get(C5_35491, NM(127), SITE(42732))); t68941.next();) { Value key7_35496 = t68941.now();
{
double z_35497 = num(key7_35496); Value top2_35498 = ({ const Value t68942 = D9_35486; ({ const Value t68943[] = {Value(function(w4276, "", 1, {Value(z_35497)}, 2))}; invoke(t68942, NM(500), SITE(42733), t68943, uint32_t(1)); }); }); Value far7_35499 = element(D9_35486, top2_35498); Value near13_35500 = element(D9_35486, (num(top2_35498) - 1.0));
if (less(top2_35498, Value(1.0), 0)) {
continue;
}
Value l_35501 = ({ const Value t68944 = P14_35484; ({ const Value t68945[] = {Value(function(w4277, "", 2, {on13_35492, C5_35491, sd_35488, side7_35495, Value(z_35497), far7_35499, sc_35482, near13_35500, at14_35485}, 2))}; invoke(t68944, NM(16), SITE(42734), t68945, uint32_t(1)); }); });
{ double i_35528 = 0.0;
for (; ({ double t68947 = (i_35528 + 1.0); less(Value(t68947), lengthOf(l_35501, SITE(42735)), 0); }); (i_35528 = (i_35528 + 1.0))) {
{
Value a2_35529 = element(l_35501, i_35528); Value b_35530 = element(l_35501, (i_35528 + 1.0));
if (((!truthy(a2_35529) || !truthy(b_35530)) || (({ Value t68950 = ({ double t68949 = ({ Value t68948 = get(a2_35529, NM(182), SITE(42736)); (num(t68948) - num(get(a2_35529, NM(188), SITE(42737)))); }); add(Value(t68949), get(b_35530, NM(182), SITE(42738))); }); (num(t68950) - num(get(b_35530, NM(188), SITE(42739)))); }) < 5.0))) {
continue;
}
Value c2_35531 = ({ const Value t68951 = sc_35482; ({ const Value t68952[] = {get(C5_35491, NM(173), SITE(42740)), Value(0.3)}; invoke(t68951, NM(281), SITE(42741), t68952, uint32_t(2)); }); }); Value N8_35533 = lengthOf(get(a2_35529, NM(216), SITE(42742)), SITE(42743));
Value g_35536 = ({ const Value t68957 = ({ const Value t68953 = sc_35482; ({ const Value t68954[] = {({ const Value t68955 = sc_35482; ({ const Value t68956[] = {get(a2_35529, NM(77), SITE(42744)), Value(z_35497), side7_35495}; invoke(t68955, NM(1410), SITE(42745), t68956, uint32_t(3)); }); }), Value(0.5)}; invoke(t68953, NM(281), SITE(42746), t68954, uint32_t(2)); }); }); ({ const Value t68958[] = {Value(function(w4283, "", 1, {sd_35488, a2_35529, Value(z_35497)}, 2))}; invoke(t68957, NM(16), SITE(42747), t68958, uint32_t(1)); }); }); Value quad2_35538 = Value(function(w4285, "quad2", 6, {side7_35495, L3_35483}, 2));
{ double j_35554 = 0.0;
for (; less(Value((j_35554 + 1.0)), N8_35533, 0); (j_35554 = (j_35554 + 1.0))) {
{
double ledge_35555 = double(i32(j_35554) & i32(1.0)); double k_35556 = (truthy(ledge_35555) ? 1.1 : ({ double t68962 = (0.84 + (0.2 * num(({ const Value t68960[] = {sd_35488, Value(1619.0), Value(std::floor(({ double t68961 = (num(get(a2_35529, NM(77), SITE(42748))) / 34.0); (t68961 + (j_35554 * 0.37)); }))), Value((z_35497 + j_35554))}; call(G.hash_224, undefined, t68960, uint32_t(4)); })))); (t68962 + ((0.06 * j_35554) / num(N8_35533))); })); Value q2_35557 = (truthy(ledge_35555) ? ({ const Value t68963[] = {c2_35531, g_35536, Value((0.45 * num(({ const Value t68964[] = {sd_35488, Value(1622.0), Value(Jround((num(get(a2_35529, NM(77), SITE(42749))) / 24.0))), Value(j_35554)}; call(G.hash_224, undefined, t68964, uint32_t(4)); }))))}; call(G.mixc2_1626, undefined, t68963, uint32_t(3)); }) : c2_35531);
(void)({ const Value t68965[] = {({ Value t68966 = get(a2_35529, NM(216), SITE(42750)); element(t68966, j_35554); }), ({ Value t68967 = get(b_35530, NM(216), SITE(42751)); element(t68967, j_35554); }), ({ Value t68968 = get(b_35530, NM(216), SITE(42752)); element(t68968, (j_35554 + 1.0)); }), ({ Value t68969 = get(a2_35529, NM(216), SITE(42753)); element(t68969, (j_35554 + 1.0)); }), ({ const Value t68970 = q2_35557; ({ const Value t68971[] = {Value(function(w4286, "", 1, {Value(k_35556)}, 2))}; invoke(t68970, NM(16), SITE(42754), t68971, uint32_t(1)); }); }), Value(16.0), ({ double t68972 = i_35528; f4282(t68972, j_35554, s0_35489, l_35501, P14_35484, N8_35533); }), ({ double t68973 = (i_35528 + 1.0); f4282(t68973, j_35554, s0_35489, l_35501, P14_35484, N8_35533); }), ({ double t68974 = (i_35528 + 1.0); f4282(t68974, (j_35554 + 1.0), s0_35489, l_35501, P14_35484, N8_35533); }), ({ double t68975 = i_35528; f4282(t68975, (j_35554 + 1.0), s0_35489, l_35501, P14_35484, N8_35533); })}; call(quad2_35538, undefined, t68965, uint32_t(10)); });
}
} }
(void)({ const Value t68976[] = {({ Value t68977 = get(a2_35529, NM(216), SITE(42755)); element(t68977, (num(N8_35533) - 1.0)); }), ({ Value t68978 = get(b_35530, NM(216), SITE(42756)); element(t68978, (num(N8_35533) - 1.0)); }), get(b_35530, NM(96), SITE(42757)), get(a2_35529, NM(96), SITE(42758)), g_35536, Value(4.0), f4284(i_35528, (z_35497 - 60.0), side7_35495, s0_35489, l_35501, P14_35484), f4284((i_35528 + 1.0), (z_35497 - 60.0), side7_35495, s0_35489, l_35501, P14_35484), f4284((i_35528 + 1.0), z_35497, side7_35495, s0_35489, l_35501, P14_35484), f4284(i_35528, z_35497, side7_35495, s0_35489, l_35501, P14_35484)}; call(quad2_35538, undefined, t68976, uint32_t(10)); });
}
} }
}
}
}
}
}
return undefined;
}
// draw 112965
Value w4368(const Call& c) { (void)c;   const Value o_35993 = c.fn->held_()[0]; const Value wear4_36000 = c.fn->held_()[1]; const Value p_35999 = c.fn->held_()[2]; const Value K_35994 = c.fn->held_()[3];  Value c2_36021 = c[0]; Value k_36022 = c[1]; 
return ({ Value t69560 = ({ Obj* t69556 = object(24); copyInto(t69556, get(o_35993, NM(112), SITE(43099))); t69556->put(NM(543), wear4_36000); t69556->put(NM(135), get(o_35993, NM(56), SITE(43100))); t69556->put(NM(555), get(o_35993, NM(555), SITE(43101))); t69556->put(NM(77), Value(0.0)); t69556->put(NM(114), Value(1.0)); t69556->put(NM(542), Value(1.0)); t69556->put(NM(284), Value(function(w4369, "tone", 1, {}, 2))); t69556->put(NM(48), f4366(p_35999, 0.5)); t69556->put(NM(558), TX(1559)); t69556->put(NM(188), f4366(p_35999, 0.3)); t69556->put(NM(161), ({ const Value t69558 = ({ const bool t69557 = equal(get(o_35993, NM(56), SITE(43102)), TX(1969)); !t69557 ? Value(t69557) : get(o_35993, NM(1789), SITE(43103)); }); truthy(t69558) ? t69558 : p_35999; })); t69556->put(NM(561), ({ const Value t69559 = get(o_35993, NM(1789), SITE(43104)); truthy(t69559) ? t69559 : p_35999; })); t69556->put(NM(203), TX(2500)); t69556->put(NM(266), TX(2501)); t69556->put(NM(4), Value(1.1)); t69556->put(NM(247), Value(false)); t69556->put(NM(535), Value(false)); t69556->put(NM(574), Value(false)); t69556->put(NM(572), Value(false)); t69556->put(NM(530), Value(0.0)); t69556->put(NM(123), Value(0.0)); t69556->put(NM(326), Value(0.0)); t69556->put(NM(93), Value(true)); Value{t69556}; }); Value t69561 = Value(function(w4370, "", 1, {K_35994, k_36022}, 2)); Value t69562 = Value(function(w4371, "", 1, {k_36022}, 2)); double t69563 = (100.0 * num(k_36022)); f479(c2_36021, t69560, t69561, t69562, t69563, Value(function(w4372, "", 0, {}, 2))); });
}
// thin2 113260
double f4414(double z_36281, Value E2_36091) { 
return (truthy(({ const Value t70626 = get(E2_36091, NM(871), SITE(43695)); !truthy(t70626) ? t70626 : Value(less(Value(z_36281), get(E2_36091, NM(871), SITE(43696)), 1)); })) ? 0.5 : 1.0);
}
// function 113450
Value w4462(const Call& c) { (void)c;   const Value skin3_36359 = c.fn->held_()[0];  Value p_36517 = c[0]; 
return Value(({ Value t70893 = element(p_36517, 2.0); (num(t70893) - num(({ const Value t70891 = skin3_36359; ({ const Value t70892[] = {element(p_36517, 1.0)}; invoke(t70891, NM(555), SITE(43820), t70892, uint32_t(1)); }); }))); }));
}
// function 113842
Value w4544(const Call& c) { (void)c;     Value a2_37053 = c[0]; Value b_37054 = c[1]; 
return (({ double t71138 = ({ double t71136 = std::fabs(num(get(b_37054, NM(7), SITE(43921)))); (t71136 * num(get(b_37054, NM(126), SITE(43922)))); }); (t71138 > ({ double t71137 = std::fabs(num(get(a2_37053, NM(7), SITE(43923)))); (t71137 * num(get(a2_37053, NM(126), SITE(43924)))); })); }) ? b_37054 : a2_37053);
}
// sides2 136535
Value f4683(Value i_37793, Value C5_37794, Value P14_37795, Value O2_37796) { Globals& G = *now_; 
Value q2_37797 = element(G.SIDES2_4146, i_37793);
if (!truthy(q2_37797)) {
return null;
}
double s2_37798 = (equal(get(C5_37794, NM(84), SITE(44956)), TX(9)) ? 1.0 : (-1.0)); Value near13_37799 = ({ const Value t73036[] = {P14_37795, O2_37796, Value(s2_37798), get(q2_37797, NM(197), SITE(44957))}; construct(G.Wall_4125, t73036, uint32_t(4)); }); Value far7_37800 = ({ const Value t73038 = get(q2_37797, NM(337), SITE(44958)); !truthy(t73038) ? t73038 : ({ const Value t73037[] = {P14_37795, O2_37796, Value((-s2_37798)), (equal(get(q2_37797, NM(337), SITE(44961)), TX(2603)) ? get(q2_37797, NM(197), SITE(44959)) : get(q2_37797, NM(337), SITE(44960)))}; construct(G.Wall_4125, t73037, uint32_t(4)); }); });
return made(SHAPE(676), {near13_37799, far7_37800, Value(function(w4688, "clip", 2, {q2_37797, near13_37799, Value(s2_37798), far7_37800}, 0)), Value(function(w4689, "draw", 1, {near13_37799, far7_37800, q2_37797, P14_37795}, 0))});
}
// function 151017
Value w4814(const Call& c) { (void)c;   const Value c2_38653 = c.fn->held_()[0]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38657 = c.fn->held_()[2]; Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_38661 = c.fn->held_()[4];  Value f3_38673 = c[0]; 
return ({ const Value t74674 = f4812(f3_38673, canHave2_38596, place9_38661); !truthy(t74674) ? t74674 : Value(!truthy(({ const Value t74672 = get(c2_38653, NM(1911), SITE(46080)); ({ const Value t74673[] = {Value(function(w4815, "", 1, {f3_38673, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), b_38657}, 2))}; invoke(t74672, NM(55), SITE(46081), t74673, uint32_t(1)); }); }))); });
}
// function 152509
Value w4944(const Call& c) { (void)c;   const Value q2_39048 = c.fn->held_()[0];  Value k2_39057 = c[0]; 
return Value(!truthy(({ const Value t75705 = q2_39048; ({ const Value t75706[] = {k2_39057}; invoke(t75705, NM(277), SITE(47098), t75706, uint32_t(1)); }); })));
}
// run9 152362
Value w4953(const Call& c) { (void)c;     Value v_39078 = c[0]; Value a2_39079 = restArgs(c, 1); 
return (equal(Value(kindOf(v_39078)), TX(111)) ? ({ Arr* t75747 = array(1); spread(t75747, a2_39079); const Value t75747r = call(v_39078, undefined, t75747->a, uint32_t(t75747->n)); keep(t75747); t75747r; }) : v_39078);
}
// roadJob 153128
Value f5002(Value s2_39263, Value kind3_39264) { Globals& G = *now_; 
Value wheels2_39265 = ({ const Value t76243 = get(s2_39263, NM(1391), SITE(47555)); ({ const Value t76244[] = {Value(function(w5003, "", 1, {s2_39263}, 2))}; invoke(t76243, NM(52), SITE(47556), t76244, uint32_t(1)); }); });
(void)({ Value t76245 = kind3_39264; if (!truthy(t76245)) { t76245 = (truthy(({ const bool t76247 = less(get(s2_39263, NM(64), SITE(47557)), Value(12.0), 3); !t76247 ? Value(t76247) : ({ const Value t76246[] = {s2_39263, Value(0.4)}; call(G.hit_4606, undefined, t76246, uint32_t(2)); }); })) ? TX(2525) : TX(2490)); kind3_39264 = t76245; } t76245; });
double total2_39266 = (Jround((num(({ const Value t76248[] = {s2_39263, Value(180.0), Value(380.0)}; call(G.between5_4605, undefined, t76248, uint32_t(3)); })) / 10.0)) * 10.0); double km_39267 = Jround((total2_39266 / 32.0)); double k_39268 = ({ double t76250 = (1.0 + (num(get(s2_39263, NM(64), SITE(47558))) / 250.0)); (t76250 * num(({ const Value t76249[] = {s2_39263}; call(G.asked4_4757, undefined, t76249, uint32_t(1)); }))); });
if (equal(kind3_39264, TX(2525))) {
{
Value i_39271 = ({ const Value t76251[] = {s2_39263, ({ const Value t76256 = ({ const Value t76254 = ({ const Value t76252 = global(NM(50), SITE(47559)); ({ const Value t76253[] = {G.CARS4_4610}; invoke(t76252, NM(442), SITE(47560), t76253, uint32_t(1)); }); }); ({ const Value t76255[] = {global(NM(1043), SITE(47561))}; invoke(t76254, NM(16), SITE(47562), t76255, uint32_t(1)); }); }); ({ const Value t76257[] = {Value(function(w5004, "", 1, {s2_39263}, 2))}; invoke(t76256, NM(52), SITE(47563), t76257, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76251, uint32_t(2)); });
return made(SHAPE(762), {Value(({ const Value t76258 = s2_39263; const double t76260 = num(get(t76258, NM(49), SITE(47564))); const double t76261 = (t76260 + 1.0); set(t76258, NM(49), Value(t76261), SITE(47565)); t76260; })), TX(2525), i_39271, ({ const Value t76262[] = {s2_39263, made(SHAPE(763), {i_39271, ({ const Value t76263[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4610, i_39271), NM(2015), SITE(47566))) * 0.02)))}; call(G.round52_4600, undefined, t76263, uint32_t(1)); })})}; call(G.lent_4821, undefined, t76262, uint32_t(2)); }), Value(km_39267), Value(total2_39266), ({ const Value t76264[] = {Value(((55.0 + (0.25 * total2_39266)) * k_39268))}; call(G.round52_4600, undefined, t76264, uint32_t(1)); }), ({ const Value t76265[] = {s2_39263, G.OWNERS_4756}; call(G.pick4_4604, undefined, t76265, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_39265, SITE(47567)))) {
return null;
}
Value id_39269 = ({ const Value t76266[] = {s2_39263, ({ const Value t76269 = ({ const Value t76267 = global(NM(50), SITE(47568)); ({ const Value t76268[] = {G.RIVALS_4663}; invoke(t76267, NM(442), SITE(47569), t76268, uint32_t(1)); }); }); ({ const Value t76270[] = {Value(function(w5006, "", 1, {s2_39263}, 2))}; invoke(t76269, NM(52), SITE(47570), t76270, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76266, uint32_t(2)); });
return made(SHAPE(764), {Value(({ const Value t76271 = s2_39263; const double t76273 = num(get(t76271, NM(49), SITE(47571))); const double t76274 = (t76273 + 1.0); set(t76271, NM(49), Value(t76274), SITE(47572)); t76273; })), TX(2490), id_39269, ({ const Value t76275[] = {s2_39263, (truthy(({ const Value t76276 = wheels2_39265; ({ const Value t76277[] = {Value(function(w5007, "", 1, {}, 2))}; invoke(t76276, NM(304), SITE(47573), t76277, uint32_t(1)); }); })) ? G.SMALL7_4755 : G.LOADS2_4754)}; call(G.pick4_4604, undefined, t76275, uint32_t(2)); }), Value(km_39267), Value(total2_39266), ({ const Value t76278[] = {Value(((105.0 + (0.24 * total2_39266)) * k_39268))}; call(G.round52_4600, undefined, t76278, uint32_t(1)); })});
}
// phorn 153173
Value w5019(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39277 = c.fn->held_()[0];   
return (truthy(get(({ const Value t76370[] = {get(car3_39277, NM(787), SITE(47673))}; call(G.hornAt_4726, undefined, t76370, uint32_t(1)); }), NM(2067), SITE(47674))) ? glue({TX(3091)}) : glue({TX(3092)}));
}
// mk 153453
Value f5057(Value by3_39433, Value g_39434, double base10_39435, Value s2_39425, double k_39426) { Globals& G = *now_; 
Value o_39436 = ({ const Value t76851 = G.GOALS_4774; const Value t76852 = element(t76851, g_39434); ({ const Value t76853[] = {s2_39425}; call(t76852, t76851, t76853, uint32_t(1)); }); });
return ({ Obj* t76854 = object(6); t76854->put(NM(1505), by3_39433); copyInto(t76854, o_39436); t76854->put(NM(939), Value(0.0)); t76854->put(NM(863), ({ const Value t76855[] = {Value((base10_39435 * k_39426))}; call(G.round52_4600, undefined, t76855, uint32_t(1)); })); t76854->put(NM(635), ({ const Value t76856[] = {Value(((base10_39435 * k_39426) * 0.2))}; call(G.round52_4600, undefined, t76856, uint32_t(1)); })); t76854->put(NM(871), Value(({ double t76858 = G.LAST_RACE_4656; Jmin(t76858, num(({ Value t76857 = get(s2_39425, NM(1900), SITE(48092)); add(t76857, Value((equal(g_39434, TX(3172)) ? 9.0 : 8.0))); }))); }))); Value{t76854}; });
}
// callAfter 154782
Value f5117(Value a2_39646, Value b_39647) { 

if (({ Value t77646 = f5118(b_39647); less(t77646, f5118(a2_39646), 1); })) {
return TX(3329);
}
if (truthy(({ const bool t77648 = (less(get(b_39647, NM(885), SITE(48886)), Value(0.0), 0) && less(get(a2_39646, NM(885), SITE(48887)), Value(0.0), 3)); t77648 ? Value(t77648) : ({ const Value t77647 = get(get(b_39647, NM(1925), SITE(48888)), NM(1930), SITE(48889)); !truthy(t77647) ? t77647 : Value(!truthy(get(get(a2_39646, NM(1925), SITE(48890)), NM(1930), SITE(48891)))); }); }))) {
return TX(3330);
}
if (truthy(({ const Value t77651 = ({ const Value t77650 = ({ const Value t77649 = get(a2_39646, NM(2034), SITE(48892)); !truthy(t77649) ? t77649 : Value(equal(get(get(a2_39646, NM(2034), SITE(48893)), NM(1755), SITE(48894)), TX(512))); }); !truthy(t77650) ? t77650 : f5119(b_39647); }); !truthy(t77651) ? t77651 : Value(less(get(get(b_39647, NM(2034), SITE(48895)), NM(2007), SITE(48896)), Value(1.0), 1)); }))) {
return TX(3331);
}

if ((({ Value t77652 = f5120(b_39647); less(t77652, f5120(a2_39646), 1); }) && !equal(({ Value t77654; t77654 = ({ const Value t77655 = get(b_39647, NM(2034), SITE(48897)); if (t77655.none()) goto L77653; get(t77655, NM(56), SITE(48898)); }); L77653: t77654; }), TX(3228)))) {
return TX(3332);
}
return null;
}
// function 155190
Value w5138(const Call& c) { (void)c;     Value x_39768 = c[0]; 
return ({ const Value t78371 = regex(TX(3502), ""); ({ const Value t78372[] = {x_39768}; invoke(t78371, NM(210), SITE(49690), t78372, uint32_t(1)); }); });
}
// function 155342
Value w5155(const Call& c) { Globals& G = *now_; (void)c;     Value p_39832 = c[0]; 
return (equal(get(p_39832, NM(929), SITE(49941)), Value(1.0)) ? glue({get(({ Value t78611 = G.CLASSES_4646; element(t78611, get(p_39832, NM(2057), SITE(49933))); }), NM(64), SITE(49934)), TX(3590), get(p_39832, NM(2030), SITE(49935)), TX(3591)}) : glue({({ const Value t78612[] = {({ const Value t78613[] = {get(p_39832, NM(929), SITE(49936))}; call(G.nth_4831, undefined, t78613, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78612, uint32_t(1)); }), TX(3474), get(({ Value t78614 = G.CLASSES_4646; element(t78614, get(p_39832, NM(2057), SITE(49937))); }), NM(64), SITE(49938)), TX(3592), get(p_39832, NM(2030), SITE(49939)), TX(3593), get(p_39832, NM(457), SITE(49940)), TX(3594)}));
}
// moveLine 155785
Value f5214(Value s2_39954) { Globals& G = *now_; 
if (truthy(({ const bool t79083 = !truthy(get(s2_39954, NM(1983), SITE(50367))); t79083 ? Value(t79083) : get(get(s2_39954, NM(1983), SITE(50368)), NM(48), SITE(50369)); }))) {
return undefined;
}
(void)({ Value t79086 = get(s2_39954, NM(1983), SITE(50370)); ({ const Value t79085 = ({ const Value t79084[] = {s2_39954}; call(G.stamp2_4713, undefined, t79084, uint32_t(1)); }); set(t79086, NM(48), t79085, SITE(50371)); t79085; }); });

for (Walk t79087(({ Arr* t79088 = array(3); spread(t79088, get(s2_39954, NM(1391), SITE(50372))); t79088->push(get(s2_39954, NM(2026), SITE(50373))); spread(t79088, ({ const Value t79089 = get(s2_39954, NM(1729), SITE(50374)); ({ const Value t79090[] = {Value(function(w5216, "", 1, {}, 2))}; invoke(t79089, NM(16), SITE(50375), t79090, uint32_t(1)); }); })); Value{t79088}; })); t79087.next();) { Value c2_39958 = t79087.now();
if (truthy(c2_39958)) {
{
(void)({ const double t79091 = 1.0; set(c2_39958, NM(151), Value(t79091), SITE(50376)); t79091; });
for (Walk t79092(get(c2_39958, NM(1912), SITE(50377))); t79092.next();) { Value l_39959 = t79092.now();
if (equal(get(l_39959, NM(217), SITE(50378)), Value(2.0))) {
{
if (equal(get(l_39959, NM(236), SITE(50379)), TX(3680))) {
(void)eraseName(l_39959, NM(236));
} else {
if (!truthy(get(l_39959, NM(236), SITE(50380)))) {
(void)({ const Value t79095 = ({ const Value t79093[] = {({ Value t79094 = get(l_39959, NM(2051), SITE(50381)); add(t79094, Value(f5215(get(c2_39958, NM(110), SITE(50382))))); })}; call(G.r3_4597, undefined, t79093, uint32_t(1)); }); set(l_39959, NM(2051), t79095, SITE(50383)); t79095; });
}
}
}
}
}
}
}
}
for (Keys t79096(get(s2_39954, NM(329), SITE(50384))); t79096.next();) { Value i_39960 = t79096.now();
(void)({ Value t79100 = get(s2_39954, NM(329), SITE(50386)); ({ const Value t79099 = ({ const Value t79097[] = {({ Value t79098 = element(get(s2_39954, NM(329), SITE(50385)), i_39960); add(t79098, Value(f5215(i_39960))); })}; call(G.r3_4597, undefined, t79097, uint32_t(1)); }); put(t79100, i_39960, t79099); t79099; }); });
}
(void)({ Value t79103 = get(s2_39954, NM(1912), SITE(50389)); ({ const Value t79102 = ({ Obj* t79101 = object(1); copyInto(t79101, get(get(s2_39954, NM(1912), SITE(50387)), NM(2006), SITE(50388))); Value{t79101}; }); set(t79103, NM(1068), t79102, SITE(50390)); t79102; }); });
(void)({ Value t79105 = get(s2_39954, NM(1912), SITE(50391)); ({ const Value t79104 = Value(object()); set(t79105, NM(2006), t79104, SITE(50392)); t79104; }); });
return undefined;
}
Value w5214(const Call& c) { (void)c;  return Value(f5214(c[0])); }
// function 156596
Value w5267(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40188 = c[0]; 
return ({ const Value t79640[] = {p2_40188}; call(G.bench_1525, undefined, t79640, uint32_t(1)); });
}
// function 157163
Value w5313(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40344 = c[0]; 
return ({ const Value t79973[] = {p3_40344, Value(0.14), TX(3914)}; call(G.spanner_1527, undefined, t79973, uint32_t(3)); });
}
// plan5 157596
Value f5357(Value i_40501, Value wide4_40502, Value G16_40503) { Globals& G = *now_; if (missing(wide4_40502)) wide4_40502 = Value(0.0); 
Value A3_40504 = element(G.ART_1313, i_40501); double c2_40505 = (num(({ Value t80243 = get(A3_40504, NM(534), SITE(51104)); add(t80243, get(A3_40504, NM(532), SITE(51105))); })) / 2.0); double h4_40506 = ({ double t80244 = G.HALF5_4952; Jmax(t80244, (num(lengthOf(A3_40504, SITE(51106))) / 2.0)); }); double l_40507 = ((c2_40505 - h4_40506) - 0.22); double r_40508 = ((c2_40505 + h4_40506) + 0.2); Value W8_40509 = Value(array());
(void)f5358(TX(3940), (l_40507 - 1.66), 0.0, TX(2409), undefined, W8_40509);
(void)f5358(TX(3941), (l_40507 - 1.6), 1.62, TX(1078), undefined, W8_40509);
(void)f5358(TX(3942), (c2_40505 - 2.16), 1.34, TX(1078), undefined, W8_40509);
(void)f5358(TX(3943), (c2_40505 - 0.88), 1.96, TX(1078), undefined, W8_40509);
(void)f5358(TX(3944), (c2_40505 - 0.22), 1.44, TX(1078), undefined, W8_40509);
(void)f5358(TX(3945), (c2_40505 - 0.16), 2.1, TX(3944), made(SHAPE(196), {listed({Value(1.06), Value(0.2)})}), W8_40509);
(void)f5358(TX(3946), (c2_40505 + 1.2), 1.5, TX(1078), undefined, W8_40509);
(void)f5358(TX(620), (c2_40505 + 1.36), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.3)})}), W8_40509);
(void)f5358(TX(3947), (r_40508 + 0.06), 0.0, TX(2409), undefined, W8_40509);
(void)f5358(TX(3948), (r_40508 + 0.15), 0.74, TX(3947), undefined, W8_40509);
(void)f5358(TX(3949), (r_40508 + 0.64), 0.0, TX(2409), undefined, W8_40509);
(void)f5358(TX(3950), (r_40508 + 1.86), 0.0, TX(2409), undefined, W8_40509);
(void)f5358(TX(3951), (r_40508 + 0.7), 1.72, TX(1078), undefined, W8_40509);
if (less(wide4_40502, Value(0.8), 1)) {
(void)f5358(TX(3952), (l_40507 - 2.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.74), Value(0.8)})}), W8_40509);
}
if (less(wide4_40502, Value(1.7), 1)) {
(void)f5358(TX(3953), (r_40508 + 2.7), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.8), Value(0.9)})}), W8_40509);
}
Value R3_40511 = ({ const Value t80245[] = {({ const Value t80246 = G16_40503; truthy(t80246) ? t80246 : made(SHAPE(859), {Value(c2_40505), made(SHAPE(643), {Value(c2_40505), Value(0.0)}), made(SHAPE(643), {Value(c2_40505), Value(0.0)})}); })}; call(G.run8_4964, undefined, t80245, uint32_t(1)); });
return made(SHAPE(860), {W8_40509, ({ const Value t80247 = global(NM(50), SITE(51107)); ({ const Value t80248[] = {({ const Value t80249 = W8_40509; ({ const Value t80250[] = {Value(function(w5359, "", 1, {}, 2))}; invoke(t80249, NM(16), SITE(51108), t80250, uint32_t(1)); }); })}; invoke(t80247, NM(1082), SITE(51109), t80248, uint32_t(1)); }); }), Value(l_40507), Value(r_40508), Value(c2_40505), R3_40511, listed({Value(((c2_40505 - num(R3_40511)) - 0.13)), add(add(Value(c2_40505), R3_40511), Value(0.13))}), listed({Value((c2_40505 - 1.25)), Value((c2_40505 + 1.05))}), Value((r_40508 + 1.22)), Value((l_40507 - 0.58)), Value((l_40507 - 0.06)), ({ const bool t80252 = !!truthy(G16_40503); !t80252 ? Value(t80252) : ({ const Value t80251[] = {G16_40503}; call(G.fits_4962, undefined, t80251, uint32_t(1)); }); }), Value((r_40508 + 0.27)), Value(Jmin((c2_40505 - 0.5), 9.0))});
}
Value w5357(const Call& c) { (void)c;  return Value(f5357(c[0], c[1], c[2])); }
// function 157868
Value w5367(const Call& c) { (void)c;   const Value f3_40566 = c.fn->held_()[0]; const double rot_40567 = num(c.fn->held_()[1]); const double sc_40568 = num(c.fn->held_()[2]);  Value p2_40569 = c[0]; 
return ({ const Value t80416 = p2_40569; ({ const Value t80417[] = {Value(0.0), Value(0.0), f3_40566, Value(rot_40567), Value(sc_40568)}; invoke(t80416, NM(431), SITE(51195), t80417, uint32_t(5)); }); });
}
// function 158353
Value w5410(const Call& c) { (void)c;     Value p2_40690 = c[0]; 
(void)({ const Value t80760 = p2_40690; ({ const Value t80761[] = {Value(0.06), Value(0.02), Value(function(w5411, "", 1, {}, 2)), Value((-0.5))}; invoke(t80760, NM(431), SITE(51375), t80761, uint32_t(4)); }); });
return undefined;
}
// function 160851
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value l_41284 = c.fn->held_()[0];  Value p2_41291 = c[0]; 
(void)({ const Value t82663 = p2_41291; ({ const Value t82664[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4395), G.INK13_5082, Value(0.004)}; invoke(t82663, NM(126), SITE(52369), t82664, uint32_t(7)); }); });
(void)({ const Value t82665 = l_41284; ({ const Value t82666[] = {Value(function(w5610, "", 2, {p2_41291}, 2))}; invoke(t82665, NM(21), SITE(52370), t82666, uint32_t(1)); }); });
(void)({ const Value t82667 = p2_41291; ({ const Value t82668[] = {Value(0.095), Value(0.05), Value(0.02), TX(4142), G.INK13_5082, Value(0.004)}; invoke(t82667, NM(112), SITE(52371), t82668, uint32_t(6)); }); });
return undefined;
}
// function 161083
Value w5676(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41509 = c[0]; 
return ({ const Value t82974[] = {p2_41509, Value(1.0)}; call(G.shadesOn_5090, undefined, t82974, uint32_t(2)); });
}
// function 161254
Value w5731(const Call& c) { (void)c;   const Value d1_41659 = c.fn->held_()[0]; const Value d0_41658 = c.fn->held_()[1];  Value q2_41664 = c[0]; 
return Value(({ Value t83319 = get(q2_41664, NM(49), SITE(52826)); equal(t83319, ({ Value t83316; t83316 = ({ const Value t83318 = ({ const Value t83317 = d1_41659; truthy(t83317) ? t83317 : d0_41658; }); if (t83318.none()) goto L83315; get(t83318, NM(49), SITE(52827)); }); L83315: t83316; })); }));
}
// function 161353
Value w5745(const Call& c) { (void)c;   const double dy_41712 = num(c.fn->held_()[0]); const Value run9_41717 = c.fn->held_()[1]; const Value G16_41702 = c.fn->held_()[2]; const Value drip2_41711 = c.fn->held_()[3]; const Value deep4_41719 = c.fn->held_()[4]; const Value lit6_41720 = c.fn->held_()[5];  Value p_41736 = c[0]; 
for (Walk t83387(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t83387.next();) { const Value t83388 = listOf(t83387.now()); Value dx_41737 = element(t83388, 0.0); Value l_41738 = element(t83388, 1.0); Value w_41739 = element(t83388, 2.0);
{
double y_41740 = (dy_41712 - ({ double t83389 = (num(l_41738) * num(run9_41717)); (t83389 * (truthy(get(G16_41702, NM(1133), SITE(52901))) ? 0.36 : 1.0)); }));
(void)({ const Value t83390 = p_41736; ({ const Value t83391[] = {listed({listed({add(drip2_41711, dx_41737), Value(dy_41712)}), listed({add(drip2_41711, dx_41737), Value(y_41740)})}), deep4_41719, w_41739}; invoke(t83390, NM(183), SITE(52902), t83391, uint32_t(3)); }); });
(void)({ const Value t83392 = p_41736; ({ const Value t83393[] = {add(drip2_41711, dx_41737), Value(y_41740), Value((num(w_41739) * 0.95)), deep4_41719, Value(0.0)}; invoke(t83392, NM(112), SITE(52903), t83393, uint32_t(5)); }); });
(void)({ const Value t83394 = p_41736; ({ const Value t83395[] = {Value(({ Value t83396 = add(drip2_41711, dx_41737); (num(t83396) - (num(w_41739) * 0.3)); })), Value((y_41740 + (num(w_41739) * 0.2))), Value((num(w_41739) * 0.3)), lit6_41720, Value(0.0)}; invoke(t83394, NM(112), SITE(52904), t83395, uint32_t(5)); }); });
}
}
return undefined;
}
// function 161564
Value w5783(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_41906 = truthy(c.fn->held_()[0]); const Value t_41915 = c.fn->held_()[1];  Value p2_41924 = c[0]; 
return (lift6_41906 ? ({ const Value t83752[] = {p2_41924, t_41915}; call(G.drainer_1551, undefined, t83752, uint32_t(2)); }) : ({ const Value t83753 = p2_41924; ({ const Value t83754[] = {Value((-0.23)), Value(0.0), Value(function(w5784, "", 1, {t_41915}, 2))}; invoke(t83753, NM(431), SITE(53099), t83754, uint32_t(3)); }); }));
}
// function 161837
Value w5851(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_42162 = truthy(c.fn->held_()[0]); const Value i1_42147 = c.fn->held_()[1]; const Value i2_42148 = c.fn->held_()[2]; const Value c2_42146 = c.fn->held_()[3]; const Value G16_42149 = c.fn->held_()[4];  Value p2_42173 = c[0]; 
return f1767(p2_42173, (old3_42162 ? i1_42147 : i2_42148), made(SHAPE(882), {Value(0.0), Value(((old3_42162 && equal(get(c2_42146, NM(909), SITE(53323)), TX(2884))) && equal(i1_42147, ({ const Value t84158[] = {get(G16_42149, NM(110), SITE(53324))}; call(G.bodyOf_87, undefined, t84158, uint32_t(1)); }))))}));
}
// function 164404
Value w5916(const Call& c) { (void)c;   const Value l2_42487 = c.fn->held_()[0];  Value q2_42488 = c[0]; 
return Value(({ Value t84784 = get(q2_42488, NM(49), SITE(53799)); equal(t84784, get(l2_42487, NM(49), SITE(53800))); }));
}
// crease 168975
Value f5994(double x_42817, Value y_42818, Value p_42800) { 
return ({ const Value t85400 = p_42800; ({ const Value t85401[] = {listed({listed({Value(x_42817), Value((num(y_42818) - 0.006))}), listed({Value((x_42817 + 0.004)), add(y_42818, Value(0.006))})}), TX(4711), Value(0.0022)}; invoke(t85400, NM(183), SITE(54309), t85401, uint32_t(3)); }); });
}
// buttons 174529
Value f6062() { Globals& G = *now_; 
(void)({ const Value t86263 = get(G.body2_5553, NM(18), SITE(55218)); ({ const Value t86264[] = {TX(2448), call(G.away2_5822, undefined, nullptr, uint32_t(0))}; invoke(t86263, NM(19), SITE(55219), t86264, uint32_t(2)); }); });
(void)({ Value t86266 = get(G.body2_5553, NM(2363), SITE(55222)); ({ const Value t86265 = (truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))) ? get(G.S36_5579, NM(1019), SITE(55220)) : get(G.S36_5579, NM(322), SITE(55221))); set(t86266, NM(322), t86265, SITE(55223)); t86265; }); });
(void)({ Value t86268 = get(G.body2_5553, NM(2363), SITE(55225)); ({ const Value t86267 = get(G.S36_5579, NM(2372), SITE(55224)); set(t86268, NM(2372), t86267, SITE(55226)); t86267; }); });
(void)({ const Value t86271 = ({ const Value t86269 = global(NM(5), SITE(55227)); ({ const Value t86270[] = {TX(4843)}; invoke(t86269, NM(2373), SITE(55228), t86270, uint32_t(1)); }); }); ({ const Value t86272[] = {Value(function(w6063, "", 1, {}, 2))}; invoke(t86271, NM(21), SITE(55229), t86272, uint32_t(1)); }); });
(void)({ const Value t86275 = ({ const Value t86273 = global(NM(5), SITE(55230)); ({ const Value t86274[] = {TX(4844)}; invoke(t86273, NM(2373), SITE(55231), t86274, uint32_t(1)); }); }); ({ const Value t86276[] = {Value(function(w6064, "", 1, {}, 2))}; invoke(t86275, NM(21), SITE(55232), t86276, uint32_t(1)); }); });
Value R3_43035 = call(G.ruled2_5652, undefined, nullptr, uint32_t(0));
(void)({ Value t86281 = ({ const Value t86279[] = {TX(4851)}; call(G.__5552, undefined, t86279, uint32_t(1)); }); ({ const Value t86280 = glue({TX(4845), (truthy(get(R3_43035, NM(82), SITE(55235))) ? ({ Value t86277 = listed({TX(2), TX(4846), TX(4847)}); element(t86277, get(R3_43035, NM(82), SITE(55233))); }) : ({ Value t86278 = listed({TX(4848), TX(4849), TX(4850)}); element(t86278, get(R3_43035, NM(1372), SITE(55234))); }))}); set(t86281, NM(2352), t86280, SITE(55236)); t86280; }); });
for (Walk t86282(listed({TX(4852), TX(4853)})); t86282.next();) { Value k_43038 = t86282.now();
{
(void)({ const Value t86284 = get(({ const Value t86283[] = {add(TX(1341), k_43038)}; call(G.__5552, undefined, t86283, uint32_t(1)); }), NM(18), SITE(55237)); ({ const Value t86285[] = {TX(2415), Value(!!truthy(element(R3_43035, k_43038)))}; invoke(t86284, NM(19), SITE(55238), t86285, uint32_t(2)); }); });
(void)({ const Value t86287 = ({ const Value t86286[] = {add(TX(1341), k_43038)}; call(G.__5552, undefined, t86286, uint32_t(1)); }); ({ const Value t86288[] = {TX(4854), Value(!!truthy(element(R3_43035, k_43038)))}; invoke(t86287, NM(2357), SITE(55239), t86288, uint32_t(2)); }); });
}
}
(void)({ Value t86295 = ({ const Value t86293[] = {TX(4856)}; call(G.__5552, undefined, t86293, uint32_t(1)); }); ({ const Value t86294 = ({ Value t86292 = ({ const Value t86290[] = {TX(4855)}; call(G.__5552, undefined, t86290, uint32_t(1)); }); ({ const Value t86291 = ({ Value t86289 = call(G.ears3_5745, undefined, nullptr, uint32_t(0)); element(t86289, get(G.S36_5579, NM(726), SITE(55240))); }); set(t86292, NM(2316), t86291, SITE(55241)); t86291; }); }); set(t86295, NM(2316), t86294, SITE(55242)); t86294; }); });
for (Walk t86296(listed({TX(4857), TX(4858)})); t86296.next();) { Value q2_43039 = t86296.now();
(void)({ Value t86301 = get(({ const Value t86299[] = {q2_43039}; call(G.__5552, undefined, t86299, uint32_t(1)); }), NM(2363), SITE(55247)); ({ const Value t86300 = ((equal(get(G.S36_5579, NM(726), SITE(55244)), Value(1.0)) && !truthy(({ const Value t86297 = G.BIKE_5664; ({ const Value t86298[] = {get(G.S36_5579, NM(110), SITE(55245))}; invoke(t86297, NM(277), SITE(55246), t86298, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_5579, NM(726), SITE(55243))); set(t86301, NM(1343), t86300, SITE(55248)); t86300; }); });
}
{
Value on13_43040 = ({ const bool t86302 = (equal(get(G.S36_5579, NM(322), SITE(55249)), TX(2787)) || equal(get(G.S36_5579, NM(322), SITE(55250)), TX(38))); !t86302 ? Value(t86302) : get(G.tour_5823, NM(1700), SITE(55251)); });
(void)({ const Value t86303 = get(G.body2_5553, NM(18), SITE(55252)); ({ const Value t86304[] = {TX(4859), on13_43040}; invoke(t86303, NM(19), SITE(55253), t86304, uint32_t(2)); }); });
(void)({ const Value t86305 = get(G.body2_5553, NM(18), SITE(55254)); ({ const Value t86306[] = {TX(4860), ({ const Value t86307 = on13_43040; !truthy(t86307) ? t86307 : Value(equal(get(G.S36_5579, NM(726), SITE(55255)), Value(2.0))); })}; invoke(t86305, NM(19), SITE(55256), t86306, uint32_t(2)); }); });
(void)({ Value t86310 = ({ const Value t86308[] = {TX(4861)}; call(G.__5552, undefined, t86308, uint32_t(1)); }); ({ const bool t86309 = (!truthy(on13_43040) || !equal(get(G.S36_5579, NM(322), SITE(55257)), TX(2787))); set(t86310, NM(952), Value(t86309), SITE(55258)); t86309; }); });
if (!equal(get(G.S36_5579, NM(322), SITE(55259)), TX(38))) {
(void)({ const Value t86311 = G.strip4_5571; invoke(t86311, NM(2374), SITE(55260), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5579, NM(322), SITE(55261)), TX(2787))) {
(void)({ const Value t86312 = G.tour_5823; invoke(t86312, NM(2375), SITE(55262), nullptr, uint32_t(0)); });
}
for (Walk t86313(listed({TX(4862), TX(4863)})); t86313.next();) { Value q2_43041 = t86313.now();
(void)({ Value t86316 = get(({ const Value t86314[] = {q2_43041}; call(G.__5552, undefined, t86314, uint32_t(1)); }), NM(2363), SITE(55263)); ({ const double t86315 = (truthy(on13_43040) ? 1.0 : 0.0); set(t86316, NM(101), Value(t86315), SITE(55264)); t86315; }); });
}
}
(void)({ const Value t86317 = get(G.body2_5553, NM(18), SITE(55265)); ({ const Value t86318[] = {TX(4830), Value(!!truthy(get(R3_43035, NM(790), SITE(55266))))}; invoke(t86317, NM(19), SITE(55267), t86318, uint32_t(2)); }); });
{
Value i_43042 = ({ const Value t86319[] = {TX(4864)}; call(G.__5552, undefined, t86319, uint32_t(1)); });
if (({ Value t86320 = get(get(i_43042, NM(2363), SITE(55268)), NM(115), SITE(55269)); !equal(t86320, Value(toStr(get(G.S36_5579, NM(422), SITE(55270))))); })) {
{
(void)({ Value t86322 = get(i_43042, NM(2363), SITE(55272)); ({ const Value t86321 = get(G.S36_5579, NM(422), SITE(55271)); set(t86322, NM(115), t86321, SITE(55273)); t86321; }); });
(void)({ const Value t86327 = glue({TX(4865), ({ const Value t86325 = ({ const Value t86323 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t86324[] = {Value(function(w6065, "", 1, {}, 2))}; invoke(t86323, NM(16), SITE(55274), t86324, uint32_t(1)); }); }); ({ const Value t86326[] = {TX(2)}; invoke(t86325, NM(17), SITE(55275), t86326, uint32_t(1)); }); }), TX(4866)}); set(i_43042, NM(2352), t86327, SITE(55276)); t86327; });
}
}
}
(void)({ Value t86331 = ({ const Value t86329[] = {TX(4867)}; call(G.__5552, undefined, t86329, uint32_t(1)); }); ({ const Value t86330 = get(({ Value t86328 = G.LEVELS3_4006; element(t86328, get(G.S36_5579, NM(422), SITE(55277))); }), NM(64), SITE(55278)); set(t86331, NM(2316), t86330, SITE(55279)); t86330; }); });
(void)({ const Value t86333 = get(({ const Value t86332[] = {TX(4868)}; call(G.__5552, undefined, t86332, uint32_t(1)); }), NM(18), SITE(55280)); ({ const Value t86334[] = {TX(4869), Value(less(lengthOf(({ const Value t86335[] = {get(G.S36_5579, NM(422), SITE(55281)), R3_43035}; call(G.changed_4007, undefined, t86335, uint32_t(2)); }), SITE(55282)), Value(0.0), 1))}; invoke(t86333, NM(19), SITE(55283), t86334, uint32_t(2)); }); });
(void)({ Value t86339 = ({ const Value t86337[] = {TX(4868)}; call(G.__5552, undefined, t86337, uint32_t(1)); }); ({ const Value t86338 = add(TX(4870), ({ const Value t86336[] = {get(G.S36_5579, NM(422), SITE(55284)), R3_43035}; call(G.levelName_4008, undefined, t86336, uint32_t(2)); })); set(t86339, NM(1938), t86338, SITE(55285)); t86338; }); });
(void)({ const Value t86340 = get(G.body2_5553, NM(18), SITE(55286)); ({ const Value t86341[] = {TX(4871), Value(!truthy(get(R3_43035, NM(1048), SITE(55287))))}; invoke(t86340, NM(19), SITE(55288), t86341, uint32_t(2)); }); });
(void)({ const Value t86343 = get(({ const Value t86342[] = {TX(4872)}; call(G.__5552, undefined, t86342, uint32_t(1)); }), NM(18), SITE(55289)); ({ const Value t86344[] = {TX(2415), get(G.S36_5579, NM(2324), SITE(55290))}; invoke(t86343, NM(19), SITE(55291), t86344, uint32_t(2)); }); });
if ((!equal(get(G.S36_5579, NM(1019), SITE(55292)), TX(2787)) || !truthy(({ Value t86346; t86346 = ({ const Value t86348 = get(get(({ const Value t86347[] = {TX(4872)}; call(G.__5552, undefined, t86347, uint32_t(1)); }), NM(2363), SITE(55293)), NM(77), SITE(55294)); if (t86348.none()) goto L86345; ({ const Value t86349[] = {TX(4873)}; invoke(t86348, NM(354), SITE(55295), t86349, uint32_t(1)); }); }); L86345: t86346; })))) {
(void)({ Value t86351 = ({ const Value t86350[] = {TX(4872)}; call(G.__5552, undefined, t86350, uint32_t(1)); }); f6081(t86351, (equal(get(G.S36_5579, NM(1019), SITE(55296)), TX(2787)) ? TX(4873) : TX(4874))); });
}
(void)({ Value t86355 = ({ const Value t86353[] = {TX(4875)}; call(G.__5552, undefined, t86353, uint32_t(1)); }); ({ const Value t86354 = get(({ Value t86352 = G.DIST2_24; element(t86352, get(G.S36_5579, NM(1337), SITE(55297))); }), NM(64), SITE(55298)); set(t86355, NM(2316), t86354, SITE(55299)); t86354; }); });
(void)f6075();
return undefined;
}
// finer 182
Value w6136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_43229 = (truthy(get(self, NM(2445), SITE(56566))) ? get(self, NM(544), SITE(56564)) : get(self, NM(13), SITE(56565)));
return (truthy(get(self, NM(2444), SITE(56571))) ? cap4_43229 : Value(({ double t87476 = ({ double t87475 = Jmin(num(cap4_43229), num(get(self, NM(1549), SITE(56567)))); Jmax(t87475, (num(cap4_43229) * num(get(self, NM(135), SITE(56568))))); }); (t87476 * num((truthy(get(self, NM(2445), SITE(56570))) ? get(G.WARM_37, NM(135), SITE(56569)) : Value(1.0)))); })));
}
// pos 740
double f6209(Value q2_43469, Value low9_43457, Value top2_43454, Value cw_43426) { Globals& G = *now_; 
return (num(({ const Value t88135[] = {Value(({ double t88136 = (num(q2_43469) - num(low9_43457)); (t88136 / (num(top2_43454) - num(low9_43457))); }))}; call(G.clamp_34, undefined, t88135, uint32_t(1)); })) * num(cw_43426));
}
// spot6 1113
Value f6262(Value i_43767, Value clk2_43684, Value mix40_43685, Value a0_43740, Value a1_43741, double n3_43755, Value x_43736, Value r_43738, Value q2_43746, Value y_43737) { 
Value a2_43768 = ({ const Value t88663[] = {({ const Value t88664[] = {a0_43740, a1_43741, Value((num(i_43767) / n3_43755))}; call(mix40_43685, undefined, t88664, uint32_t(3)); })}; call(clk2_43684, undefined, t88663, uint32_t(1)); });
return listed({add(x_43736, Value(((std::cos(num(a2_43768)) * num(r_43738)) * num(q2_43746)))), add(y_43737, Value(((std::sin(num(a2_43768)) * num(r_43738)) * num(q2_43746))))});
}
// function 1121
Value w6265(const Call& c) { (void)c;   const Value l2_43773 = c.fn->held_()[0]; const double H6_43756 = num(c.fn->held_()[1]); const Value clk2_43684 = c.fn->held_()[2]; const Value mix40_43685 = c.fn->held_()[3]; const Value a0_43740 = c.fn->held_()[4]; const Value a1_43741 = c.fn->held_()[5]; const double n3_43755 = num(c.fn->held_()[6]); const Value x_43736 = c.fn->held_()[7]; const Value r_43738 = c.fn->held_()[8]; const Value q2_43746 = c.fn->held_()[9]; const Value y_43737 = c.fn->held_()[10]; const Value st4_43745 = c.fn->held_()[11]; const Value fit3_43750 = c.fn->held_()[12];  Value i_43774 = c[0]; Value k_43775 = c[1]; 
if (!truthy(k_43775)) {
return Value(true);
}
const Value t88672 = listOf(f6262(i_43774, clk2_43684, mix40_43685, a0_43740, a1_43741, n3_43755, x_43736, r_43738, q2_43746, y_43737)); Value a2_43776 = element(t88672, 0.0); Value b_43777 = element(t88672, 1.0); const Value t88673 = listOf(f6262(element(l2_43773, (num(k_43775) - 1.0)), clk2_43684, mix40_43685, a0_43740, a1_43741, n3_43755, x_43736, r_43738, q2_43746, y_43737)); Value c2_43778 = element(t88673, 0.0); Value d_43779 = element(t88673, 1.0);
return Value((({ double t88675 = std::fabs((num(a2_43776) - num(c2_43778))); (t88675 > ((({ double t88674 = f6261(Value(toStr(Value((num(i_43774) * 10.0)))), st4_43745, r_43738, fit3_43750, H6_43756); (t88674 + f6261(Value(toStr(Value((num(element(l2_43773, (num(k_43775) - 1.0))) * 10.0)))), st4_43745, r_43738, fit3_43750, H6_43756)); }) / 2.0) + (0.22 * H6_43756))); }) || (std::fabs((num(b_43777) - num(d_43779))) > (1.16 * H6_43756))));
}
// max 1856
Value w6318(const Call& c) { (void)c;      
return Value(6000.0);
}
// max 2183
Value w6346(const Call& c) { (void)c;      
return Value(11000.0);
}
// back 2400
Value w6363(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44460 = c[0]; Value S37_44461 = c[1]; Value D9_44462 = c[2]; 
Value W8_44463 = TX(5588); Value st4_44464 = made(SHAPE(1085), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t90541 = p_44460; ({ const Value t90542[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t90543 = p_44460; ({ const Value t90544[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5589), TX(4138), TX(1710)}; invoke(t90543, NM(1062), SITE(58781), t90544, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t90541, NM(278), SITE(58782), t90542, uint32_t(5)); }); });
(void)({ const Value t90545 = p_44460; ({ const Value t90546[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5263), TX(5285), Value(1.0)}; invoke(t90545, NM(278), SITE(58783), t90546, uint32_t(5)); }); });
(void)({ const Value t90547[] = {p_44460, Value((-58.0)), Value(2.0), Value(55.0), f6255(D9_44462, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_44464, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_43714, undefined, t90547, uint32_t(6)); });
(void)({ const Value t90548 = p_44460; ({ const Value t90549[] = {get(U2_43695, NM(115), SITE(58784)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5590)}; invoke(t90548, NM(596), SITE(58785), t90549, uint32_t(5)); }); });
(void)({ const Value t90550 = p_44460; ({ const Value t90551[] = {S37_44461, get(S37_44461, NM(1097), SITE(58786)), get(S37_44461, NM(288), SITE(58787)), Value(52.6), Value(3.8), TX(5591)}; invoke(t90550, NM(901), SITE(58788), t90551, uint32_t(6)); }); });
(void)({ const Value t90552 = p_44460; ({ const Value t90553[] = {S37_44461, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W8_44463, W8_44463, TX(5592)}), Value(5.0), TX(5435)})}; invoke(t90552, NM(2508), SITE(58789), t90553, uint32_t(3)); }); });
(void)({ const Value t90554 = p_44460; ({ const Value t90555[] = {S37_44461, Value(40.0), Value(11.2), W8_44463, made(SHAPE(1112), {st4_44464, TX(5435)})}; invoke(t90554, NM(2509), SITE(58790), t90555, uint32_t(5)); }); });
(void)({ const Value t90556 = p_44460; ({ const Value t90557[] = {add(add(TX(5175), get(S37_44461, NM(2510), SITE(58791))), TX(5593)), Value(58.0), Value((-20.0)), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t90556, NM(596), SITE(58792), t90557, uint32_t(6)); }); });
{ double k_44465 = 0.0;
for (; (k_44465 <= 4.0); (k_44465 = (k_44465 + 1.0))) {
{
Value w_44466 = ({ const Value t90559[] = {Value((212.0 - (16.0 * k_44465)))}; call(clk2_43684, undefined, t90559, uint32_t(1)); }); double c2_44467 = std::cos(num(w_44466)); double s2_44468 = std::sin(num(w_44466));
(void)({ const Value t90560 = p_44460; ({ const Value t90561[] = {((k_44465 > 3.0) ? TX(5594) : W8_44463), Value((truthy(Jmod(k_44465, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_44467 * 55.0))), Value((2.0 + (s2_44468 * 55.0))), Value((58.0 + (c2_44467 * 50.5))), Value((2.0 + (s2_44468 * 50.5)))}; invoke(t90560, NM(48), SITE(58793), t90561, uint32_t(6)); }); });
}
} }
(void)({ const Value t90562 = p_44460; ({ const Value t90563[] = {TX(3035), Value(58.0), Value(64.0), Value(5.4), TX(5590), made(SHAPE(108), {Value(5.0)})}; invoke(t90562, NM(596), SITE(58794), t90563, uint32_t(6)); }); });
for (Walk t90564(get(self, NM(1154), SITE(58795))); t90564.next();) { const Value t90565 = listOf(t90564.now()); Value X_44469 = element(t90565, 0.0); Value y_44470 = element(t90565, 1.0);
for (Walk t90566(listed({Value((-1.0)), Value(1.0)})); t90566.next();) { Value d_44471 = t90566.now();
{
{ double k_44472 = 0.0;
for (; (k_44472 <= 4.0); (k_44472 = (k_44472 + 1.0))) {
{
Value w_44473 = ({ const Value t90568[] = {Value((num(d_44471) * (130.0 - (20.0 * k_44472))))}; call(clk2_43684, undefined, t90568, uint32_t(1)); }); double c2_44474 = std::cos(num(w_44473)); double s2_44475 = std::sin(num(w_44473)); bool hot3_44476 = (less(X_44469, Value(0.0), 0) ? (less(d_44471, Value(0.0), 0) ? (k_44472 == 4.0) : (k_44472 == 0.0)) : (k_44472 == 0.0));
(void)({ const Value t90569 = p_44460; ({ const Value t90570[] = {(hot3_44476 ? TX(5594) : W8_44463), Value((truthy(Jmod(k_44472, 2.0)) ? 1.0 : 2.0)), add(X_44469, Value((c2_44474 * 27.0))), add(y_44470, Value((s2_44475 * 27.0))), add(X_44469, Value((c2_44474 * (truthy(Jmod(k_44472, 2.0)) ? 23.4 : 21.0)))), add(y_44470, Value((s2_44475 * (truthy(Jmod(k_44472, 2.0)) ? 23.4 : 21.0))))}; invoke(t90569, NM(48), SITE(58796), t90570, uint32_t(6)); }); });
}
} }
(void)({ const Value t90571 = p_44460; ({ const Value t90572[] = {(less(X_44469, Value(0.0), 0) ? (less(d_44471, Value(0.0), 0) ? TX(5134) : TX(5131)) : (less(d_44471, Value(0.0), 0) ? TX(3837) : TX(1622))), add(X_44469, Value((num(d_44471) * 11.0))), Value((num(y_44470) - 28.0)), Value(5.2), TX(5590), made(SHAPE(1128), {Value(20.0), Value(5.0)})}; invoke(t90571, NM(596), SITE(58797), t90572, uint32_t(6)); }); });
}
}
}
return undefined;
}
// live 2968
Value w6415(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value TOP13_43706 = c.fn->held_()[5]; const Value bodyOf3_43696 = c.fn->held_()[6]; const Value U2_43695 = c.fn->held_()[7];  Value p_44831 = c[0]; Value S37_44832 = c[1]; Value D9_44833 = c[2]; Value v_44834 = c[3]; 
Value t_44835 = get(v_44834, NM(122), SITE(59278)); Value N8_44836 = TX(5722); Value hub2_44837 = TX(4121);
(void)({ const Value t91431 = listed({({ const Value t91429[] = {t_44835}; call(water5_43689, undefined, t91429, uint32_t(1)); }), ({ const Value t91430[] = {t_44835, D9_44833}; call(fuel2_43690, undefined, t91430, uint32_t(2)); })}); ({ const Value t91432[] = {Value(function(w6416, "", 2, {p_44831, clk2_43684, clamp52_43686, N8_44836, hub2_44837, self}, 2))}; invoke(t91431, NM(21), SITE(59279), t91432, uint32_t(1)); }); });
(void)({ const Value t91438 = listed({listed({TX(5473), ({ const Value t91433 = get(v_44834, NM(101), SITE(59280)); !truthy(t91433) ? t91433 : Value(!truthy(get(t_44835, NM(2321), SITE(59281)))); })}), listed({TX(5473), ({ const Value t91436 = ({ const Value t91434 = get(v_44834, NM(101), SITE(59282)); !truthy(t91434) ? t91434 : get(t_44835, NM(2321), SITE(59283)); }); !truthy(t91436) ? t91436 : Value(less(({ const Value t91435 = get(t_44835, NM(2480), SITE(59284)); truthy(t91435) ? t91435 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91437 = get(v_44834, NM(101), SITE(59285)); !truthy(t91437) ? t91437 : Value(!!truthy(get(t_44835, NM(2521), SITE(59286)))); })}), listed({TX(5473), Value(!!truthy(get(t_44835, NM(552), SITE(59287))))})}); ({ const Value t91439[] = {Value(function(w6417, "", 2, {p_44831}, 2))}; invoke(t91438, NM(21), SITE(59288), t91439, uint32_t(1)); }); });
(void)({ const Value t91440 = p_44831; ({ const Value t91441[] = {get(v_44834, NM(35), SITE(59289)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_44834, NM(101), SITE(59290))) ? TX(234) : TX(5723)), ({ Obj* t91442 = object(2); copyInto(t91442, SANS3_43698); t91442->put(NM(2462), Value(12.0)); Value{t91442}; })}; invoke(t91440, NM(2507), SITE(59291), t91441, uint32_t(6)); }); });
(void)({ const Value t91443 = p_44831; ({ const Value t91444[] = {get(v_44834, NM(899), SITE(59292)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_44834, NM(101), SITE(59293))) ? TX(234) : TX(5723)), ({ Obj* t91445 = object(2); copyInto(t91445, SANS3_43698); t91445->put(NM(2462), Value(34.0)); Value{t91445}; })}; invoke(t91443, NM(2507), SITE(59294), t91444, uint32_t(6)); }); });
for (Walk t91446(listed({listed({Value((-56.0)), ({ const Value t91448[] = {Value(((-126.0) + (252.0 * num(f6259(v_44834, f6255(D9_44833, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91448, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t91449 = p_44831; ({ const Value t91450[] = {S37_44832, get(v_44834, NM(0), SITE(59295))}; invoke(t91449, NM(1385), SITE(59296), t91450, uint32_t(2)); }); })})})); t91446.next();) { const Value t91447 = listOf(t91446.now()); Value X_44845 = element(t91447, 0.0); Value w_44846 = element(t91447, 1.0);
{
(void)({ const Value t91451 = p_44831; ({ const Value t91452[] = {X_44845, Value((-6.0)), w_44846, TX(5207), Value(50.0), Value(3.2), N8_44836, Value(0.0)}; invoke(t91451, NM(552), SITE(59297), t91452, uint32_t(8)); }); });
(void)({ const Value t91453 = p_44831; ({ const Value t91454[] = {X_44845, Value((-6.0)), Value(7.0), hub2_44837}; invoke(t91453, NM(231), SITE(59298), t91454, uint32_t(4)); }); });
}
}
return undefined;
}
// has9 4042
double f6468(Value k_45196, Value ch2_45187) { Globals& G = *now_; 
return (truthy(({ Value t92103; t92103 = ({ const Value t92104 = element(G.STAR_103, ch2_45187); if (t92104.none()) goto L92102; ({ const Value t92105[] = {k_45196}; invoke(t92104, NM(277), SITE(59701), t92105, uint32_t(1)); }); }); L92102: t92103; })) ? 1.0 : 0.0);
}
// function 5904
Value w6653(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46138 = c.fn->held_()[0]; const Value S37_46136 = c.fn->held_()[1]; const Value p_46135 = c.fn->held_()[2];  Value i_46140 = c[0]; Value f4_46141 = c[1]; 
if (truthy(({ const Value t94833 = v_46138; ({ const Value t94834[] = {Value((num(f4_46141) * num(get(S37_46136, NM(288), SITE(61446)))))}; invoke(t94833, NM(204), SITE(61447), t94834, uint32_t(1)); }); }))) {
(void)({ const Value t94835 = self; ({ const Value t94836[] = {p_46135, f4_46141, (({ double t94837 = (num(f4_46141) * num(get(S37_46136, NM(288), SITE(61448)))); less(Value(t94837), get(S37_46136, NM(1097), SITE(61449)), 3); }) ? TX(6187) : TX(6195))}; invoke(t94835, NM(1601), SITE(61450), t94836, uint32_t(3)); }); });
}
return undefined;
}
// T 6057
Value w6675(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46220 = c[0]; 
double q2_46221 = Jmin(1.0, num(f3_46220));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_94 * Jpow(((q2_46221 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_46221 - 0.8)))));
}
// X 6197
Value w6690(const Call& c) { (void)c;     Value f3_46283 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_46283))));
}
// health 6752
Value w6741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46559 = c[0]; Value px3_46560 = c[1]; Value top2_46561 = c[2]; Value name_46562 = c[3]; Value v_46563 = c[4]; Value right_46564 = c[5]; 
Value c2_46565 = (less(v_46563, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(62454)) : (less(v_46563, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(62455)) : get(G.C_30, NM(1097), SITE(62456)))); double w_46566 = 44.0; Value l_46567 = (truthy(right_46564) ? Value((num(px3_46560) - w_46566)) : px3_46560);
(void)({ const Value t96007 = ({ const Value t96006[] = {Value(10.5)}; call(G.F_31, undefined, t96006, uint32_t(1)); }); set(x_46559, NM(24), t96007, SITE(62457)); t96007; });
(void)({ const Value t96008 = get(G.C_30, NM(250), SITE(62458)); set(x_46559, NM(25), t96008, SITE(62459)); t96008; });
(void)({ const Value t96009 = TX(12); set(x_46559, NM(28), t96009, SITE(62460)); t96009; });
(void)({ const Value t96010 = TX(2431); set(x_46559, NM(1738), t96010, SITE(62461)); t96010; });
(void)({ const Value t96011 = x_46559; invoke(t96011, NM(31), SITE(62462), nullptr, uint32_t(0)); });
(void)({ const Value t96012 = TX(6320); set(x_46559, NM(33), t96012, SITE(62463)); t96012; });
(void)({ const double t96013 = (4.0 * num(get(get(self, NM(77), SITE(62464)), NM(217), SITE(62465)))); set(x_46559, NM(34), Value(t96013), SITE(62466)); t96013; });
(void)({ const Value t96014 = TX(6321); set(x_46559, NM(158), t96014, SITE(62467)); t96014; });
(void)({ const double t96015 = 2.4; set(x_46559, NM(162), Value(t96015), SITE(62468)); t96015; });
(void)({ const Value t96016 = TX(82); set(x_46559, NM(156), t96016, SITE(62469)); t96016; });
(void)({ const Value t96017 = x_46559; ({ const Value t96018[] = {name_46562, l_46567, add(top2_46561, Value(9.5))}; invoke(t96017, NM(1739), SITE(62470), t96018, uint32_t(3)); }); });
(void)({ const Value t96019 = get(G.C_30, NM(857), SITE(62471)); set(x_46559, NM(25), t96019, SITE(62472)); t96019; });
(void)({ const Value t96020 = x_46559; ({ const Value t96021[] = {name_46562, l_46567, add(top2_46561, Value(9.5))}; invoke(t96020, NM(29), SITE(62473), t96021, uint32_t(3)); }); });
(void)({ Value t96023 = add(l_46567, Value(w_46566)); Value t96024 = add(top2_46561, Value(9.5)); f4(x_46559, Value(std::ceil(num(v_46563))), t96023, t96024, ({ const Value t96022[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96022, uint32_t(2)); }), c2_46565, undefined); });
(void)({ const Value t96025 = get(G.C_30, NM(1501), SITE(62474)); set(x_46559, NM(25), t96025, SITE(62475)); t96025; });
(void)({ const Value t96026 = x_46559; ({ const Value t96027[] = {l_46567, add(top2_46561, Value(12.5)), Value(w_46566), Value(2.5)}; invoke(t96026, NM(44), SITE(62476), t96027, uint32_t(4)); }); });
(void)({ const Value t96028 = c2_46565; set(x_46559, NM(25), t96028, SITE(62477)); t96028; });
(void)({ const Value t96029 = x_46559; ({ const Value t96030[] = {l_46567, add(top2_46561, Value(12.5)), Value((w_46566 * num(({ const Value t96031[] = {Value((num(v_46563) / 100.0))}; call(G.clamp2_96, undefined, t96031, uint32_t(1)); })))), Value(2.5)}; invoke(t96029, NM(44), SITE(62478), t96030, uint32_t(4)); }); });
(void)({ const Value t96032 = x_46559; invoke(t96032, NM(38), SITE(62479), nullptr, uint32_t(0)); });
return undefined;
}
// function 7416
Value w6822(const Call& c) { (void)c;   const Value D9_46876 = c.fn->held_()[0];  Value c2_46877 = c[0]; Value j_46878 = c[1]; 
return Value(((((!equal(j_46878, get(D9_46876, NM(913), SITE(62946))) && !truthy(get(c2_46877, NM(539), SITE(62947)))) && !truthy(get(c2_46877, NM(1961), SITE(62948)))) && (!equal(get(c2_46877, NM(135), SITE(62949)), TX(6388)) || (({ Value t96566 = get(c2_46877, NM(4), SITE(62950)); (num(t96566) * num(get(c2_46877, NM(182), SITE(62951)))); }) < 260.0))) && (equal(get(c2_46877, NM(135), SITE(62952)), TX(6388)) || ({ double t96570 = ({ double t96569 = ({ Value t96567 = get(c2_46877, NM(7), SITE(62953)); (num(t96567) - num(get(D9_46876, NM(7), SITE(62954)))); }); Jhypot(t96569, ({ Value t96568 = get(c2_46877, NM(8), SITE(62955)); (num(t96568) - num(get(D9_46876, NM(8), SITE(62956)))); })); }); (t96570 > (num(get(D9_46876, NM(126), SITE(62957))) * 0.95)); }))));
}
// write 7691
Value w6861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47035 = c[0]; Value s2_47036 = c[1]; Value x_47037 = c[2]; Value y_47038 = c[3]; Value h4_47039 = c[4]; Value col_47040 = c[5]; Value st4_47041 = c[6]; 
if (({ double t96968 = (num(h4_47039) * num(get(p_47035, NM(2551), SITE(63354)))); (t96968 < (G.LEAST2_157 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t96969 = regex(TX(6403), ""); ({ const Value t96970[] = {s2_47036}; invoke(t96969, NM(210), SITE(63355), t96970, uint32_t(1)); }); }))) {
(void)({ const Value t96971 = p_47035; ({ const Value t96972[] = {s2_47036, x_47037, y_47038, h4_47039, col_47040, st4_47041}; invoke(t96971, NM(2507), SITE(63356), t96972, uint32_t(6)); }); });
} else {
(void)({ const Value t96973 = p_47035; ({ const Value t96974[] = {s2_47036, x_47037, y_47038, h4_47039, col_47040}; invoke(t96973, NM(2553), SITE(63357), t96974, uint32_t(5)); }); });
}
(void)({ const Value t96975 = get(self, NM(1199), SITE(63358)); ({ const Value t96976[] = {listed({get(self, NM(53), SITE(63359)), s2_47036, x_47037, y_47038, Value((num(h4_47039) * num(get(p_47035, NM(2551), SITE(63360)))))})}; invoke(t96975, NM(2), SITE(63361), t96976, uint32_t(1)); }); });
return Value(true);
}
// function 8317
Value w6937(const Call& c) { (void)c;   const Value v_47373 = c.fn->held_()[0];  const Value t97935 = listOf(c[0]); Value w_47374 = element(t97935, 0.0); Value g_47375 = element(t97935, 1.0); Value i_47376 = c[1]; 
return listed({(equal(i_47376, Value(1.0)) ? TX(6452) : (equal(i_47376, Value(2.0)) ? TX(6453) : w_47374)), element(v_47373, i_47376), g_47375});
}
// moveTo 10925
Value w7089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48159 = c[0]; Value y_48160 = c[1]; 
(void)({ const Value t99322[] = {x_48159, y_48160}; call(G.see_417, undefined, t99322, uint32_t(2)); });
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = true);
(void)(G.ax_421 = x_48159);
(void)(G.ay_422 = y_48160);
(void)({ const Value t99323 = get(G.P2_404, NM(166), SITE(65370)); ({ const Value t99324[] = {self, x_48159, y_48160}; invoke(t99323, NM(226), SITE(65371), t99324, uint32_t(3)); }); });
return undefined;
}
// function 11353
Value w7136(const Call& c) { (void)c;     Value q2_48350 = c[0]; 
return Value(less(get(q2_48350, NM(197), SITE(65671)), Value(1200.0), 0));
}
// arches 12532
Value w7231(const Call& c) { (void)c;     Value P14_48919 = c[0]; Value l_48920 = c[1]; Value q2_48921 = c[2]; 
const Value t101074 = P14_48919; needObject(t101074); Value c2_48922 = get(t101074, NM(128), SITE(66549));
(void)({ const Value t101075 = c2_48922; invoke(t101075, NM(159), SITE(66550), nullptr, uint32_t(0)); });
for (Walk t101076(l_48920); t101076.next();) { const Value t101077 = listOf(t101076.now()); Value a2_48923 = element(t101077, 0.0); Value b_48924 = element(t101077, 1.0); Value w_48925 = element(t101077, 2.0); Value h4_48926 = element(t101077, 3.0);
{
(void)({ const Value t101078 = c2_48922; ({ const Value t101079[] = {({ const Value t101080 = P14_48919; ({ const Value t101081[] = {a2_48923}; invoke(t101080, NM(83), SITE(66551), t101081, uint32_t(1)); }); }), ({ const Value t101082 = P14_48919; ({ const Value t101083[] = {b_48924}; invoke(t101082, NM(241), SITE(66552), t101083, uint32_t(1)); }); })}; invoke(t101078, NM(166), SITE(66553), t101079, uint32_t(2)); }); });
(void)({ const Value t101084 = c2_48922; ({ const Value t101085[] = {({ const Value t101086 = P14_48919; ({ const Value t101087[] = {a2_48923}; invoke(t101086, NM(83), SITE(66554), t101087, uint32_t(1)); }); }), ({ const Value t101088 = P14_48919; ({ const Value t101089[] = {add(b_48924, Value((num(h4_48926) * 0.72)))}; invoke(t101088, NM(241), SITE(66555), t101089, uint32_t(1)); }); })}; invoke(t101084, NM(165), SITE(66556), t101085, uint32_t(2)); }); });
(void)({ const Value t101090 = c2_48922; ({ const Value t101091[] = {({ const Value t101092 = P14_48919; ({ const Value t101093[] = {add(a2_48923, Value((num(w_48925) * 0.06)))}; invoke(t101092, NM(83), SITE(66557), t101093, uint32_t(1)); }); }), ({ const Value t101094 = P14_48919; ({ const Value t101095[] = {add(b_48924, Value((num(h4_48926) * 0.92)))}; invoke(t101094, NM(241), SITE(66558), t101095, uint32_t(1)); }); }), ({ const Value t101096 = P14_48919; ({ const Value t101097[] = {add(a2_48923, Value((num(w_48925) / 2.0)))}; invoke(t101096, NM(83), SITE(66559), t101097, uint32_t(1)); }); }), ({ const Value t101098 = P14_48919; ({ const Value t101099[] = {add(b_48924, h4_48926)}; invoke(t101098, NM(241), SITE(66560), t101099, uint32_t(1)); }); })}; invoke(t101090, NM(212), SITE(66561), t101091, uint32_t(4)); }); });
(void)({ const Value t101100 = c2_48922; ({ const Value t101101[] = {({ const Value t101102 = P14_48919; ({ const Value t101103[] = {add(a2_48923, Value((num(w_48925) * 0.94)))}; invoke(t101102, NM(83), SITE(66562), t101103, uint32_t(1)); }); }), ({ const Value t101104 = P14_48919; ({ const Value t101105[] = {add(b_48924, Value((num(h4_48926) * 0.92)))}; invoke(t101104, NM(241), SITE(66563), t101105, uint32_t(1)); }); }), ({ const Value t101106 = P14_48919; ({ const Value t101107[] = {add(a2_48923, w_48925)}; invoke(t101106, NM(83), SITE(66564), t101107, uint32_t(1)); }); }), ({ const Value t101108 = P14_48919; ({ const Value t101109[] = {add(b_48924, Value((num(h4_48926) * 0.72)))}; invoke(t101108, NM(241), SITE(66565), t101109, uint32_t(1)); }); })}; invoke(t101100, NM(212), SITE(66566), t101101, uint32_t(4)); }); });
(void)({ const Value t101110 = c2_48922; ({ const Value t101111[] = {({ const Value t101112 = P14_48919; ({ const Value t101113[] = {add(a2_48923, w_48925)}; invoke(t101112, NM(83), SITE(66567), t101113, uint32_t(1)); }); }), ({ const Value t101114 = P14_48919; ({ const Value t101115[] = {b_48924}; invoke(t101114, NM(241), SITE(66568), t101115, uint32_t(1)); }); })}; invoke(t101110, NM(165), SITE(66569), t101111, uint32_t(2)); }); });
(void)({ const Value t101116 = c2_48922; invoke(t101116, NM(164), SITE(66570), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101119 = ({ const Value t101117 = P14_48919; ({ const Value t101118[] = {q2_48921}; invoke(t101117, NM(173), SITE(66571), t101118, uint32_t(1)); }); }); set(c2_48922, NM(25), t101119, SITE(66572)); t101119; });
(void)({ const Value t101120 = c2_48922; invoke(t101120, NM(161), SITE(66573), nullptr, uint32_t(0)); });
return undefined;
}
// function 13669
Value w7314(const Call& c) { (void)c;   const double peak3_49432 = num(c.fn->held_()[0]);  Value q2_49451 = c[0]; 
return Value(less(element(q2_49451, 0.0), Value(peak3_49432), 1));
}
// bees 14303
Value w7360(const Call& c) { (void)c;     Value K_49732 = c[0]; Value q2_49733 = c[1]; Value T4_49734 = c[2]; 
const Value t103244 = K_49732; needObject(t103244); Value c2_49735 = get(t103244, NM(128), SITE(68082)); const Value t103245 = T4_49734; needObject(t103245); Value x_49736 = get(t103245, NM(7), SITE(68083)); Value y_49737 = get(t103245, NM(8), SITE(68084)); Value m3_49738 = get(t103245, NM(235), SITE(68085));
(void)({ const Value t103246 = T4_49734; ({ const Value t103247[] = {x_49736, y_49737, Value(2.0)}; invoke(t103246, NM(315), SITE(68086), t103247, uint32_t(3)); }); });
(void)({ const Value t103250 = ({ const Value t103248 = T4_49734; ({ const Value t103249[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t103248, NM(161), SITE(68087), t103249, uint32_t(1)); }); }); set(c2_49735, NM(25), t103250, SITE(68088)); t103250; });
(void)({ const Value t103251 = c2_49735; ({ const Value t103252[] = {Value((num(x_49736) - (2.0 * num(m3_49738)))), Value((num(y_49737) - (1.62 * num(m3_49738)))), Value((3.9 * num(m3_49738))), Value((1.3 * num(m3_49738)))}; invoke(t103251, NM(44), SITE(68089), t103252, uint32_t(4)); }); });
for (Walk t103253(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t103253.next();) { Value a2_49739 = t103253.now();
(void)({ const Value t103254 = c2_49735; ({ const Value t103255[] = {add(x_49736, Value((num(a2_49739) * num(m3_49738)))), Value((num(y_49737) - (0.4 * num(m3_49738)))), Value((0.13 * num(m3_49738))), Value((0.4 * num(m3_49738)))}; invoke(t103254, NM(44), SITE(68090), t103255, uint32_t(4)); }); });
}
{ double b_49740 = 0.0;
for (; (b_49740 < 2.0); (b_49740 = (b_49740 + 1.0))) {
{ double e_49741 = 0.0;
for (; (e_49741 < 6.0); (e_49741 = (e_49741 + 1.0))) {
{
(void)({ const Value t103266 = ({ const Value t103258 = T4_49734; ({ const Value t103259[] = {({ Value t103265 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t103265, ({ double t103264 = Jmod(num(({ double t103261 = ({ double t103260 = (e_49741 * 3.0); (t103260 + (b_49740 * 2.0)); }); add(Value(t103261), get(q2_49733, NM(110), SITE(68091))); })), 5.0); (t103264 + ((Jmod(num(({ double t103263 = ({ double t103262 = (e_49741 * 3.0); (t103262 + (b_49740 * 2.0)); }); add(Value(t103263), get(q2_49733, NM(110), SITE(68092))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t103258, NM(161), SITE(68093), t103259, uint32_t(1)); }); }); set(c2_49735, NM(25), t103266, SITE(68094)); t103266; });
(void)({ const Value t103267 = get(T4_49734, NM(239), SITE(68095)); set(c2_49735, NM(158), t103267, SITE(68096)); t103267; });
(void)({ const double t103268 = 0.7; set(c2_49735, NM(162), Value(t103268), SITE(68097)); t103268; });
(void)({ const Value t103269 = c2_49735; invoke(t103269, NM(159), SITE(68098), nullptr, uint32_t(0)); });
(void)({ const Value t103270 = c2_49735; ({ const Value t103271[] = {add(x_49736, Value((((e_49741 - 3.0) * 0.62) * num(m3_49738)))), Value((num(y_49737) - ((0.95 + (b_49740 * 0.62)) * num(m3_49738)))), Value((0.58 * num(m3_49738))), Value((0.56 * num(m3_49738)))}; invoke(t103270, NM(214), SITE(68099), t103271, uint32_t(4)); }); });
(void)({ const Value t103272 = c2_49735; invoke(t103272, NM(161), SITE(68100), nullptr, uint32_t(0)); });
(void)({ const Value t103273 = c2_49735; invoke(t103273, NM(163), SITE(68101), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103276 = ({ const Value t103274 = T4_49734; ({ const Value t103275[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t103274, NM(161), SITE(68102), t103275, uint32_t(1)); }); }); set(c2_49735, NM(25), t103276, SITE(68103)); t103276; });
(void)({ const Value t103277 = c2_49735; invoke(t103277, NM(159), SITE(68104), nullptr, uint32_t(0)); });
(void)({ const Value t103278 = c2_49735; ({ const Value t103279[] = {Value((num(x_49736) - (2.25 * num(m3_49738)))), Value((num(y_49737) - (1.56 * num(m3_49738))))}; invoke(t103278, NM(166), SITE(68105), t103279, uint32_t(2)); }); });
(void)({ const Value t103280 = c2_49735; ({ const Value t103281[] = {add(x_49736, Value((2.15 * num(m3_49738)))), Value((num(y_49737) - (1.56 * num(m3_49738))))}; invoke(t103280, NM(165), SITE(68106), t103281, uint32_t(2)); }); });
(void)({ const Value t103282 = c2_49735; ({ const Value t103283[] = {add(x_49736, Value((1.95 * num(m3_49738)))), Value((num(y_49737) - (1.86 * num(m3_49738))))}; invoke(t103282, NM(165), SITE(68107), t103283, uint32_t(2)); }); });
(void)({ const Value t103284 = c2_49735; ({ const Value t103285[] = {Value((num(x_49736) - (2.05 * num(m3_49738)))), Value((num(y_49737) - (1.86 * num(m3_49738))))}; invoke(t103284, NM(165), SITE(68108), t103285, uint32_t(2)); }); });
(void)({ const Value t103286 = c2_49735; invoke(t103286, NM(164), SITE(68109), nullptr, uint32_t(0)); });
(void)({ const Value t103287 = c2_49735; invoke(t103287, NM(161), SITE(68110), nullptr, uint32_t(0)); });
(void)({ const Value t103288 = c2_49735; invoke(t103288, NM(163), SITE(68111), nullptr, uint32_t(0)); });
(void)({ const Value t103289 = K_49732; ({ const Value t103290[] = {add(get(q2_49733, NM(77), SITE(68112)), Value(2.9)), get(q2_49733, NM(108), SITE(68113)), made(SHAPE(1255), {TX(6538), TX(6538), Value(2.0), TX(6538), TX(625), Value((-1.0))})}; invoke(t103289, NM(125), SITE(68114), t103290, uint32_t(3)); }); });
return undefined;
}
// function 15838
Value w7439(const Call& c) { (void)c;     const Value t105598 = listOf(c[0]); Value a2_50451 = element(t105598, 0.0); Value b_50452 = element(t105598, 1.0); 
return listed({a2_50451, Value((num(b_50452) - 7.0))});
}
// rhine 16435
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50796 = c[0]; Value X_50797 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t106754[] = {sd_50796, Value(1425.0), Value((num(X_50797) / 2400.0))}; call(G.noise_225, undefined, t106754, uint32_t(3)); })))));
}
// stacks 16698
Value w7510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51004 = c[0]; Value r_51005 = c[1]; Value s2_51006 = c[2]; 
{ double e_51009 = 0.0;
for (; (e_51009 < 7.0); (e_51009 = (e_51009 + 1.0))) {
{
double a3_51010 = ((-46.0) + (e_51009 * 13.0)); double n3_51011 = (1.0 + double(i32((num(({ const Value t107171[] = {s2_51006, Value(e_51009)}; call(G.hash_224, undefined, t107171, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_51012 = 0.0;
for (; (u_51012 < n3_51011); (u_51012 = (u_51012 + 1.0))) {
(void)({ const Value t107173 = P14_51004; ({ const Value t107174[] = {Value(a3_51010), Value(((u_51012 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t107176 = G.BOXES_595; element(t107176, double(i32((num(({ const Value t107175[] = {s2_51006, Value(e_51009), Value((u_51012 + 1.0))}; call(G.hash_224, undefined, t107175, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t107173, NM(82), SITE(70606), t107174, uint32_t(5)); }); });
} }
}
} }
Value q2_51007 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_51008 = ((-20.0) + (40.0 * num(({ const Value t107177[] = {Value(2.0)}; call(r_51005, undefined, t107177, uint32_t(1)); }))));
(void)({ const Value t107178 = P14_51004; ({ const Value t107179[] = {listed({listed({listed({Value(a2_51008), Value(0.0)}), listed({Value(a2_51008), Value(21.0)})}), listed({listed({Value((a2_51008 + 27.0)), Value(0.0)}), listed({Value((a2_51008 + 27.0)), Value(21.0)})})}), q2_51007, Value(Jmax(1.2, (1.4 * num(get(P14_51004, NM(235), SITE(70607))))))}; invoke(t107178, NM(246), SITE(70608), t107179, uint32_t(3)); }); });
(void)({ Value t107181; t107181 = ({ const Value t107182 = P14_51004; const Value t107183 = get(t107182, NM(247), SITE(70609)); if (t107183.none()) goto L107180; ({ const Value t107184[] = {Value((a2_51008 - 3.0)), Value(22.0), Value((a2_51008 + 30.0)), Value(22.0), Value(2.4), q2_51007}; call(t107183, t107182, t107184, uint32_t(6)); }); }); L107180: t107181; });
(void)({ const Value t107185 = P14_51004; ({ const Value t107186[] = {Value((a2_51008 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t107185, NM(82), SITE(70610), t107186, uint32_t(5)); }); });
(void)({ const Value t107187 = P14_51004; ({ const Value t107188[] = {Value((a2_51008 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t107187, NM(257), SITE(70611), t107188, uint32_t(4)); }); });
return undefined;
}
// gate 17233
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value K_51198 = c[0]; Value X_51199 = c[1]; Value z_51200 = c[2]; Value m3_51201 = c[3]; Value h4_51202 = c[4]; 
Value P14_51203 = f126(K_51198, made(SHAPE(33), {({ const Value t107533 = K_51198; ({ const Value t107534[] = {X_51199, z_51200}; invoke(t107533, NM(296), SITE(70838), t107534, uint32_t(2)); }); }), add(({ const Value t107535 = K_51198; ({ const Value t107536[] = {({ const Value t107537 = get(K_51198, NM(119), SITE(70839)); ({ const Value t107538[] = {add(X_51199, Value(20.0))}; invoke(t107537, NM(40), SITE(70840), t107538, uint32_t(1)); }); }), z_51200}; invoke(t107535, NM(297), SITE(70841), t107536, uint32_t(2)); }); }), Value(2.0)), m3_51201, ({ const Value t107539[] = {K_51198}; call(G.near_462, undefined, t107539, uint32_t(1)); }), get(K_51198, NM(239), SITE(70842)), Value(function(w7552, "r", 1, {h4_51202}, 2))}), undefined); Value s2_51204 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t107540 = P14_51203; ({ const Value t107541[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_51204}; invoke(t107540, NM(82), SITE(70843), t107541, uint32_t(5)); }); });
(void)({ const Value t107542 = P14_51203; ({ const Value t107543[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t107544 = P14_51203; ({ const Value t107545[] = {G.TILE_396}; invoke(t107544, NM(249), SITE(70844), t107545, uint32_t(1)); }); })}; invoke(t107542, NM(245), SITE(70845), t107543, uint32_t(2)); }); });
(void)({ const Value t107546 = P14_51203; ({ const Value t107547[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107546, NM(254), SITE(70846), t107547, uint32_t(10)); }); });
for (Walk t107548(listed({Value((-7.0)), Value(45.6)})); t107548.next();) { Value a2_51206 = t107548.now();
{
(void)({ const Value t107549 = P14_51203; ({ const Value t107550[] = {a2_51206, Value((-0.3)), Value(5.0), Value(9.4), s2_51204}; invoke(t107549, NM(255), SITE(70847), t107550, uint32_t(5)); }); });
(void)({ const Value t107551 = P14_51203; ({ const Value t107552[] = {listed({listed({Value((num(a2_51206) - 0.5)), Value(9.0)}), listed({add(a2_51206, Value(2.5)), Value(14.0)}), listed({add(a2_51206, Value(5.5)), Value(9.0)})}), ({ const Value t107553 = P14_51203; ({ const Value t107554[] = {G.TILE_396}; invoke(t107553, NM(249), SITE(70848), t107554, uint32_t(1)); }); })}; invoke(t107551, NM(245), SITE(70849), t107552, uint32_t(2)); }); });
(void)({ const Value t107555 = P14_51203; ({ const Value t107556[] = {add(a2_51206, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107555, NM(254), SITE(70850), t107556, uint32_t(10)); }); });
}
}
(void)({ const Value t107557 = P14_51203; ({ const Value t107558[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_51204}; invoke(t107557, NM(82), SITE(70851), t107558, uint32_t(5)); }); });
(void)({ const Value t107559 = P14_51203; ({ const Value t107560[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t107559, NM(252), SITE(70852), t107560, uint32_t(3)); }); });
(void)({ const Value t107561 = P14_51203; ({ const Value t107562[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t107561, NM(246), SITE(70853), t107562, uint32_t(3)); }); });
(void)({ const Value t107563 = P14_51203; ({ const Value t107564[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t107563, NM(254), SITE(70854), t107564, uint32_t(9)); }); });
(void)({ const Value t107565 = P14_51203; ({ const Value t107566[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t107567 = P14_51203; ({ const Value t107568[] = {G.TILE_396}; invoke(t107567, NM(249), SITE(70855), t107568, uint32_t(1)); }); })}; invoke(t107565, NM(245), SITE(70856), t107566, uint32_t(2)); }); });
(void)({ const Value t107569 = P14_51203; ({ const Value t107570[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107569, NM(82), SITE(70857), t107570, uint32_t(5)); }); });
(void)({ const Value t107571 = P14_51203; ({ const Value t107572[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t107571, NM(245), SITE(70858), t107572, uint32_t(2)); }); });
(void)({ const Value t107573 = P14_51203; ({ const Value t107574[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t107573, NM(231), SITE(70859), t107574, uint32_t(4)); }); });
(void)({ const Value t107575 = P14_51203; ({ const Value t107576[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_51201))))}; invoke(t107575, NM(246), SITE(70860), t107576, uint32_t(3)); }); });
return undefined;
}
// warm 17308
Value w7568(const Call& c) { (void)c;     Value e_51257 = c[0]; 
return Value(((less(get(e_51257, NM(332), SITE(70937)), Value(0.3), 0) && less(get(e_51257, NM(333), SITE(70938)), Value(84.0), 1)) && less(get(e_51257, NM(333), SITE(70939)), Value(304.0), 0)));
}
// tourgroup 18277
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value K_51594 = c[0]; Value q2_51595 = c[1]; Value T4_51596 = c[2]; 
if (!truthy(({ const Value t108465[] = {K_51594}; call(G.out_640, undefined, t108465, uint32_t(1)); }))) {
return undefined;
}
Value g_51597 = ({ const Value t108466[] = {K_51594, Value(36.0), Value(0.7), Value((num(({ const Value t108467 = T4_51596; ({ const Value t108468[] = {Value(1.0)}; invoke(t108467, NM(126), SITE(71436), t108468, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108466, uint32_t(4)); }); Value P14_51598 = f126(K_51594, ({ Obj* t108469 = object(3); copyInto(t108469, T4_51596); t108469->put(NM(7), element(({ const Value t108470 = T4_51596; ({ const Value t108471[] = {({ Value t108472 = get(q2_51595, NM(77), SITE(71437)); add(t108472, get(g_51597, NM(7), SITE(71438))); })}; invoke(t108470, NM(53), SITE(71439), t108471, uint32_t(1)); }); }), 0.0)); t108469->put(NM(8), element(({ const Value t108473 = T4_51596; ({ const Value t108474[] = {({ Value t108475 = get(q2_51595, NM(77), SITE(71440)); add(t108475, get(g_51597, NM(7), SITE(71441))); })}; invoke(t108473, NM(53), SITE(71442), t108474, uint32_t(1)); }); }), 1.0)); Value{t108469}; }), undefined);
(void)({ const Value t108476 = K_51594; ({ const Value t108477[] = {({ Value t108478 = get(q2_51595, NM(77), SITE(71443)); add(t108478, get(g_51597, NM(7), SITE(71444))); }), get(q2_51595, NM(108), SITE(71445)), ({ Obj* t108479 = object(4); copyInto(t108479, ({ const Value t108480 = K_51594; ({ const Value t108481[] = {get(q2_51595, NM(110), SITE(71446))}; invoke(t108480, NM(353), SITE(71447), t108481, uint32_t(1)); }); })); t108479->put(NM(113), TX(959)); t108479->put(NM(114), get(g_51597, NM(114), SITE(71448))); t108479->put(NM(130), TX(6619)); Value{t108479}; })}; invoke(t108476, NM(125), SITE(71449), t108477, uint32_t(3)); }); });
(void)({ const Value t108482 = P14_51598; ({ const Value t108483[] = {listed({listed({listed({Value((0.3 * num(get(g_51597, NM(114), SITE(71450))))), Value(1.9)}), listed({Value((0.3 * num(get(g_51597, NM(114), SITE(71451))))), Value(3.0)})})}), get(P14_51598, NM(239), SITE(71452)), Value(1.0)}; invoke(t108482, NM(246), SITE(71453), t108483, uint32_t(3)); }); });
(void)({ const Value t108484 = P14_51598; ({ const Value t108485[] = {listed({listed({Value(((0.3 * num(get(g_51597, NM(114), SITE(71454)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_51597, NM(114), SITE(71455))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_51597, NM(114), SITE(71456)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t108484, NM(245), SITE(71457), t108485, uint32_t(2)); }); });
{ double e_51599 = 0.0;
for (; (e_51599 < 9.0); (e_51599 = (e_51599 + 1.0))) {
(void)({ const Value t108487 = K_51594; ({ const Value t108488[] = {Value(({ Value t108491 = ({ Value t108489 = get(q2_51595, NM(77), SITE(71458)); add(t108489, get(g_51597, NM(7), SITE(71459))); }); (num(t108491) - ({ Value t108490 = get(g_51597, NM(114), SITE(71460)); (num(t108490) * (1.6 + (e_51599 * 0.8))); })); })), get(q2_51595, NM(108), SITE(71461)), ({ Obj* t108492 = object(6); copyInto(t108492, ({ const Value t108493 = K_51594; ({ const Value t108494[] = {add(({ Value t108495 = get(q2_51595, NM(110), SITE(71462)); add(t108495, Value(e_51599)); }), Value(1.0))}; invoke(t108493, NM(353), SITE(71463), t108494, uint32_t(1)); }); })); t108492->put(NM(111), Value(({ double t108496 = (num(get(g_51597, NM(80), SITE(71464))) * 4.4); (t108496 + (e_51599 * 1.3)); }))); t108492->put(NM(114), get(g_51597, NM(114), SITE(71465))); t108492->put(NM(57), ((Jmod(e_51599, 4.0) == 1.0) ? TX(72) : ((Jmod(e_51599, 4.0) == 3.0) ? TX(624) : ({ 0.0; undefined; })))); t108492->put(NM(143), Value((truthy(Jmod(e_51599, 3.0)) ? 0.0 : 2.0))); t108492->put(NM(144), TX(6592)); Value{t108492}; })}; invoke(t108487, NM(125), SITE(71466), t108488, uint32_t(3)); }); });
} }
return undefined;
}
// at 21194
Value w7766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52064 = c[0]; 
double k_52065 = std::floor((num(s2_52064) / G.STEP_767));
Value q2_52066 = ({ const Value t109657 = get(self, NM(235), SITE(72294)); ({ const Value t109658[] = {Value(k_52065)}; invoke(t109657, NM(176), SITE(72295), t109658, uint32_t(1)); }); });
if (!truthy(q2_52066)) {
{
if (less(get(get(self, NM(235), SITE(72296)), NM(177), SITE(72297)), Value(1500.0), 1)) {
for (Walk t109659(({ const Value t109660 = get(self, NM(235), SITE(72298)); invoke(t109660, NM(442), SITE(72299), nullptr, uint32_t(0)); })); t109659.next();) { Value n3_52069 = t109659.now();
{
(void)({ const Value t109661 = get(self, NM(235), SITE(72300)); ({ const Value t109662[] = {n3_52069}; invoke(t109661, NM(496), SITE(72301), t109662, uint32_t(1)); }); });
if (less(get(get(self, NM(235), SITE(72302)), NM(177), SITE(72303)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_52067 = ({ const Value t109663 = get(self, NM(4), SITE(72304)); ({ const Value t109664[] = {Value(((k_52065 + 0.5) * G.STEP_767)), Value(0.0)}; invoke(t109663, NM(53), SITE(72305), t109664, uint32_t(2)); }); }); Value c2_52068 = ({ const Value t109665 = get(self, NM(4), SITE(72306)); ({ const Value t109666[] = {Value(((k_52065 + 0.5) * G.STEP_767))}; invoke(t109665, NM(116), SITE(72307), t109666, uint32_t(1)); }); });
(void)(q2_52066 = made(SHAPE(1314), {Value(std::floor(num(add(get(c2_52068, NM(115), SITE(72308)), Value(0.02))))), Value(std::floor(num(add(get(c2_52068, NM(235), SITE(72309)), Value(0.02))))), ({ const Value t109667 = get(self, NM(4), SITE(72310)); ({ const Value t109668[] = {Value(((k_52065 + 0.5) * G.STEP_767))}; invoke(t109667, NM(403), SITE(72311), t109668, uint32_t(1)); }); }), get(p_52067, NM(468), SITE(72312)), get(p_52067, NM(412), SITE(72313)), Value(equal(get(p_52067, NM(412), SITE(72314)), TX(174))), get(p_52067, NM(376), SITE(72315)), get(p_52067, NM(99), SITE(72316)), get(p_52067, NM(453), SITE(72317)), get(p_52067, NM(391), SITE(72318)), Value(std::fabs(num(get(p_52067, NM(481), SITE(72319))))), Value(k_52065), Value(false)}));
(void)({ const Value t109669 = get(self, NM(235), SITE(72320)); ({ const Value t109670[] = {Value(k_52065), q2_52066}; invoke(t109669, NM(179), SITE(72321), t109670, uint32_t(2)); }); });
}
}
return q2_52066;
}
// function 21956
Value w7850(const Call& c) { (void)c;   const Value o_52474 = c.fn->held_()[0]; const Value v_52469 = c.fn->held_()[1];  Value q2_52479 = c[0]; 
return Value((((((!equal(q2_52479, o_52474) && less(get(q2_52479, NM(114), SITE(73531)), Value(0.0), 1)) && !truthy(get(q2_52479, NM(523), SITE(73532)))) && ({ Value t110804 = get(q2_52479, NM(167), SITE(73533)); less(t110804, Value((num(v_52469) - 2.5)), 0); })) && (std::fabs(({ Value t110805 = get(q2_52479, NM(77), SITE(73534)); (num(t110805) - num(get(o_52474, NM(77), SITE(73535)))); })) < 14.0)) && (std::fabs(({ Value t110806 = get(q2_52479, NM(53), SITE(73536)); (num(t110806) - num(get(o_52474, NM(53), SITE(73537)))); })) > 0.6)));
}
// room 22199
Value w7869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52554 = c[0]; 
Value T4_52555 = get(self, NM(830), SITE(73749)); Value q2_52556 = get(T4_52555, NM(467), SITE(73750)); double w_52557 = (num(({ const Value t110998[] = {T4_52555}; call(G.halfOf_798, undefined, t110998, uint32_t(1)); })) - 0.02); double x_52558 = (-(({ double t110999 = G.LANE2_790; (t110999 * (num(get(q2_52556, NM(115), SITE(73751))) - 1.0)); }) + 1.9));
double l0_52559 = (((-(num(({ const Value t111000 = T4_52555; ({ const Value t111001[] = {q2_52556}; invoke(t111000, NM(2735), SITE(73752), t111001, uint32_t(1)); }); })) - 30.0)) + w_52557) + 0.12); double h0_52560 = Jmin(0.72, ({ double t111004 = ((30.0 - num(({ const Value t111002 = T4_52555; ({ const Value t111003[] = {q2_52556}; invoke(t111002, NM(2734), SITE(73753), t111003, uint32_t(1)); }); }))) - w_52557); (t111004 + (truthy(get(T4_52555, NM(2752), SITE(73754))) ? 0.0 : 0.5)); }));
if (less(get(q2_52556, NM(505), SITE(73755)), Value(0.02), 1)) {
{
if (({ Value t111005 = get(T4_52555, NM(924), SITE(73756)); less(t111005, Value((num(get(q2_52556, NM(115), SITE(73757))) - 0.5)), 0); })) {
(void)(l0_52559 = Jmax(l0_52559, ((x_52558 + w_52557) + 0.1)));
} else {
(void)(h0_52560 = Jmin(h0_52560, ((x_52558 - w_52557) - 0.1)));
}
}
}
Box* lo_52561 = box(Value(l0_52559)); Box* hi_52562 = box(Value(h0_52560));
Value me_52563 = ({ const Value t111006[] = {T4_52555}; call(G.mine_788, undefined, t111006, uint32_t(1)); });
for (Walk t111007(get(T4_52555, NM(183), SITE(73758))); t111007.next();) { Value o_52564 = t111007.now();
{
if (truthy(({ const Value t111013 = get(o_52564, NM(523), SITE(73759)); truthy(t111013) ? t111013 : Value(({ double t111012 = std::fabs(({ Value t111008 = get(o_52564, NM(77), SITE(73760)); (num(t111008) - num(get(T4_52555, NM(77), SITE(73761)))); })); (t111012 > ({ double t111011 = (12.0 + (num(get(o_52564, NM(58), SITE(73762))) / 2.0)); (t111011 + (std::fabs(({ Value t111010 = get(T4_52555, NM(167), SITE(73763)); (num(t111010) - ({ Value t111009 = get(o_52564, NM(167), SITE(73764)); (num(t111009) * num(get(o_52564, NM(114), SITE(73765)))); })); })) * num(t_52554))); })); })); }))) {
continue;
}
double u_52565 = ({ Value t111015 = get(T4_52555, NM(167), SITE(73766)); (num(t111015) - ({ Value t111014 = get(o_52564, NM(167), SITE(73767)); (num(t111014) * num(get(o_52564, NM(114), SITE(73768)))); })); });
(void)({ const Value t111016 = f503(T4_52555, o_52564, G.B2_794); ({ const Value t111017[] = {Value(function(w7870, "", 2, {me_52563, Value(u_52565), t_52554, o_52564, Value(reinterpret_cast<uint64_t>(lo_52561), 0), Value(w_52557), Value(reinterpret_cast<uint64_t>(hi_52562), 0), self}, 2))}; invoke(t111016, NM(21), SITE(73769), t111017, uint32_t(1)); }); });
}
}
if (({ Value t111018 = lo_52561->v; less(t111018, hi_52562->v, 1); })) {
(void)(lo_52561->v = (hi_52562->v = ({ const Value t111019[] = {Value((num(({ Value t111020 = lo_52561->v; add(t111020, hi_52562->v); })) / 2.0)), Value(l0_52559), Value(h0_52560)}; call(G.clamp4_220, undefined, t111019, uint32_t(3)); })));
}
return listed({lo_52561->v, hi_52562->v});
}
// lean 22226
Value w7871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_52571 = c[0]; 
Value T4_52572 = get(self, NM(830), SITE(73779)); Value me_52573 = ({ const Value t111029[] = {T4_52572}; call(G.mine_788, undefined, t111029, uint32_t(1)); }); Value v_52574 = get(T4_52572, NM(167), SITE(73780));
Box* need3_52575 = box(Value(0.0)); Box* when_52576 = box(Value(9.0)); Box* who4_52577 = box(null);
if (less(v_52574, Value(3.0), 1)) {
for (Walk t111030(get(T4_52572, NM(183), SITE(73781))); t111030.next();) { Value o_52582 = t111030.now();
{
if (truthy(get(o_52582, NM(523), SITE(73782)))) {
continue;
}
double u_52583 = (num(v_52574) - ({ Value t111031 = get(o_52582, NM(167), SITE(73783)); (num(t111031) * num(get(o_52582, NM(114), SITE(73784)))); })); double d_52584 = ({ Value t111032 = get(o_52582, NM(77), SITE(73785)); (num(t111032) - num(get(T4_52572, NM(77), SITE(73786)))); }); double far7_52585 = (less(get(o_52582, NM(114), SITE(73787)), Value(0.0), 1) ? G.SOON2_792 : 1.7);
if ((((u_52583 < 0.5) || (d_52584 < ({ double t111033 = ((-num(get(o_52582, NM(58), SITE(73788)))) / 2.0); (t111033 - num(get(me_52573, NM(182), SITE(73789)))); }))) || (({ double t111034 = (d_52584 - (num(get(o_52582, NM(58), SITE(73790))) / 2.0)); (t111034 - num(get(me_52573, NM(182), SITE(73791)))); }) > (u_52583 * far7_52585)))) {
continue;
}
(void)({ const Value t111035 = f503(T4_52572, o_52582, G.B_793); ({ const Value t111036[] = {Value(function(w7872, "", 2, {me_52573, Value(u_52583), Value(far7_52585), o_52582, want_52571, T4_52572, Value(reinterpret_cast<uint64_t>(when_52576), 0), Value(reinterpret_cast<uint64_t>(need3_52575), 0), Value(reinterpret_cast<uint64_t>(who4_52577), 0), self}, 2))}; invoke(t111035, NM(21), SITE(73792), t111036, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_52577->v)) {
{
if ((({ const Value t111037 = self; const Value t111039 = get(t111037, NM(871), SITE(73793)); const double t111040 = (num(t111039) - num(get(T4_52572, NM(2753), SITE(73794)))); set(t111037, NM(871), Value(t111040), SITE(73795)); t111040; }) < 0.0)) {
(void)({ const double t111041 = 0.0; set(self, NM(2700), Value(t111041), SITE(73796)); t111041; });
}
}
} else {
{
(void)({ const Value t111042 = who4_52577->v; set(self, NM(909), t111042, SITE(73797)); t111042; });
if (!truthy(get(self, NM(2700), SITE(73798)))) {
({ const Value t111043 = self; const Value t111045 = get(t111043, NM(2750), SITE(73799)); const double t111046 = (num(t111045) + 1.0); set(t111043, NM(2750), Value(t111046), SITE(73800)); t111046; });
}
(void)({ const Value t111047 = need3_52575->v; set(self, NM(2700), t111047, SITE(73801)); t111047; });
(void)({ const double t111048 = 0.25; set(self, NM(871), Value(t111048), SITE(73802)); t111048; });
(void)({ const bool t111049 = true; set(T4_52572, NM(949), Value(t111049), SITE(73803)); t111049; });
}
}
if (!truthy(get(self, NM(2700), SITE(73804)))) {
return want_52571;
}
const Value t111052 = listOf(({ const Value t111050 = self; ({ const Value t111051[] = {(less(when_52576->v, Value(9.0), 0) ? add(when_52576->v, Value(0.1)) : Value(0.3))}; invoke(t111050, NM(419), SITE(73805), t111051, uint32_t(1)); }); })); Value lo_52578 = element(t111052, 0.0); Value hi_52579 = element(t111052, 1.0); Value y_52580 = ({ const Value t111053[] = {({ Value t111057 = (less(when_52576->v, Value(9.0), 0) ? ({ const Value t111054 = self; ({ const Value t111055[] = {when_52576->v}; invoke(t111054, NM(105), SITE(73806), t111055, uint32_t(1)); }); }) : Value((-num(({ const Value t111056[] = {get(T4_52572, NM(467), SITE(73807)), want_52571}; call(G.oursAt_236, undefined, t111056, uint32_t(2)); }))))); add(t111057, get(self, NM(2700), SITE(73808))); }), lo_52578, hi_52579}; call(G.clamp4_220, undefined, t111053, uint32_t(3)); }); double a2_52581 = ({ double t111058 = (-num(y_52580)); (t111058 / G.LANE2_790); });
return ((a2_52581 < 0.0) ? Value(((-num(y_52580)) / 2.4)) : ({ const Value t111059 = get(T4_52572, NM(552), SITE(73809)); ({ const Value t111060[] = {Value(a2_52581)}; invoke(t111059, NM(924), SITE(73810), t111060, uint32_t(1)); }); }));
}
// secs 22336
Value w7881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52628 = c[0]; Value dz_52629 = c[1]; 
return ({ Value t111176 = ({ const Value t111173 = self; ({ const Value t111174[] = {o_52628, dz_52629}; invoke(t111173, NM(532), SITE(73928), t111174, uint32_t(2)); }); }); add(t111176, ({ const Value t111175[] = {o_52628}; call(G.tailOf_789, undefined, t111175, uint32_t(1)); })); });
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
// last 23263
Value w7963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53139 = c[0]; Value dir_53140 = c[1]; 
Value e_53141 = c2_53139;
{ bool more7_53142 = true;
for (; more7_53142; ) {
{
(void)(more7_53142 = false);
for (Walk t112515(get(get(self, NM(830), SITE(75285)), NM(183), SITE(75286))); t112515.next();) { Value q2_53143 = t112515.now();
if (truthy(({ const Value t112519 = ({ const Value t112518 = ({ const bool t112517 = !equal(q2_53143, e_53141); !t112517 ? Value(t112517) : ({ const Value t112516[] = {q2_53143}; call(G.slow_817, undefined, t112516, uint32_t(1)); }); }); !truthy(t112518) ? t112518 : Value(equal(get(q2_53143, NM(114), SITE(75287)), dir_53140)); }); !truthy(t112519) ? t112519 : Value(!truthy(get(q2_53143, NM(523), SITE(75288)))); }))) {
{
double d_53144 = (({ Value t112520 = get(q2_53143, NM(77), SITE(75289)); (num(t112520) - num(get(e_53141, NM(77), SITE(75290)))); }) * num(dir_53140));
if (((d_53144 > 0.0) && (d_53144 < 14.0))) {
{
(void)(e_53141 = q2_53143);
(void)(more7_53142 = true);
break;
}
}
}
}
}
}
} }
return e_53141;
}
// cough 24850
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value t_53719 = c[0]; 
double j_53720 = ({ Value t114531 = ({ const Value t114529[] = {Value(0.0), ({ const Value t114530[] = {Value((num(t_53719) * 11.0))}; call(G.sin2_844, undefined, t114530, uint32_t(1)); })}; call(G.max2_847, undefined, t114529, uint32_t(2)); }); (num(t114531) * ((Jmod(num(t_53719), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1364), {Value((0.12 + (0.16 * j_53720))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_53720))});
}
// guitar 24926
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value t_53765 = c[0]; 
return made(SHAPE(1382), {listed({Value((0.1 + (0.02 * num(({ const Value t114604[] = {Value((num(t_53765) * 9.0))}; call(G.sin2_844, undefined, t114604, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t114605[] = {Value((num(t_53765) * 9.0))}; call(G.sin2_844, undefined, t114605, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t114606[] = {Value((num(t_53765) * 2.0))}; call(G.sin2_844, undefined, t114606, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t114607[] = {Value((num(t_53765) * 4.5))}; call(G.sin2_844, undefined, t114607, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// low 24965
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value t_53792 = c[0]; 
return made(SHAPE(1390), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t114658[] = {Value((num(t_53792) * 4.0))}; call(G.sin2_844, undefined, t114658, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// function 30531
Value w8371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_54645 = c.fn->held_()[0];  Value g_54658 = c[0]; 
return listed({(less(get(g_54658, NM(122), SITE(79059)), Value(0.0), 0) ? get(g_54658, NM(914), SITE(79057)) : get(g_54658, NM(77), SITE(79058))), get(g_54658, NM(58), SITE(79060)), (truthy(({ const bool t116739 = less(get(g_54658, NM(122), SITE(79062)), Value(0.0), 0); !t116739 ? Value(t116739) : ({ const Value t116738 = ({ const Value t116735 = ({ const Value t116733 = ({ const Value t116731 = get(self, NM(846), SITE(79063)); !truthy(t116731) ? t116731 : Value(equal(lane3_54645, TX(6695))); }); !truthy(t116733) ? t116733 : Value(({ Value t116732 = get(get(self, NM(846), SITE(79064)), NM(77), SITE(79065)); less(t116732, get(g_54658, NM(77), SITE(79066)), 1); })); }); !truthy(t116735) ? t116735 : Value(({ Value t116734 = get(get(self, NM(846), SITE(79067)), NM(77), SITE(79068)); less(t116734, get(g_54658, NM(914), SITE(79069)), 0); })); }); truthy(t116738) ? t116738 : ({ const Value t116736 = get(self, NM(183), SITE(79070)); ({ const Value t116737[] = {Value(function(w8372, "", 1, {g_54658, lane3_54645}, 2))}; invoke(t116736, NM(55), SITE(79071), t116737, uint32_t(1)); }); }); }); })) ? ({ const Value t116730[] = {get(g_54658, NM(58), SITE(79061))}; call(G.into_1021, undefined, t116730, uint32_t(1)); }) : Value(0.0))});
}
// merge 30781
Value w8399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54790 = c[0]; Value i_54791 = c[1]; Value dt_54792 = c[2]; 
if (truthy(({ const Value t117239 = get(g_54790, NM(178), SITE(79625)); truthy(t117239) ? t117239 : Value(!truthy(({ Value t117237; t117237 = ({ const Value t117238 = get(self, NM(412), SITE(79626)); if (t117238.none()) goto L117236; get(t117238, NM(183), SITE(79627)); }); L117236: t117237; }))); }))) {
return Value(true);
}
(void)({ const Value t117242 = ({ Value t117241 = ({ const Value t117240 = get(g_54790, NM(1443), SITE(79628)); truthy(t117240) ? t117240 : Value(0.0); }); add(t117241, (less(get(g_54790, NM(167), SITE(79629)), Value(0.5), 0) ? dt_54792 : Value(0.0))); }); set(g_54790, NM(1443), t117242, SITE(79630)); t117242; });
if (less(get(g_54790, NM(1443), SITE(79631)), Value(25.0), 1)) {
return Value(({ const bool t117243 = true; set(g_54790, NM(178), Value(t117243), SITE(79632)); t117243; }));
}
for (Walk t117244(get(get(self, NM(412), SITE(79633)), NM(183), SITE(79634))); t117244.next();) { Value o_54793 = t117244.now();
if (((less(get(o_54793, NM(114), SITE(79635)), Value(0.0), 1) && less(({ const Value t117245 = get(o_54793, NM(53), SITE(79636)); !t117245.none() ? t117245 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_54793, NM(523), SITE(79637))))) {
{
Value m3_54794 = add(({ Value t117246 = get(i_54791, NM(77), SITE(79638)); add(t117246, get(G.STOP_672, NM(100), SITE(79639))); }), Value(90.0)); double his2_54795 = ({ double t117247 = (num(m3_54794) - num(get(o_54793, NM(77), SITE(79640)))); (t117247 / Jmax(4.0, num(get(o_54793, NM(167), SITE(79641))))); }); double mine5_54796 = ({ double t117248 = (num(m3_54794) - num(get(g_54790, NM(77), SITE(79642)))); (t117248 / Jmax(9.0, num(add(get(g_54790, NM(167), SITE(79643)), Value(5.0))))); });
if (((less(get(o_54793, NM(77), SITE(79644)), m3_54794, 0) && (his2_54795 < (mine5_54796 + 1.5))) && ({ Value t117249 = get(o_54793, NM(77), SITE(79645)); less(t117249, Value((num(get(g_54790, NM(77), SITE(79646))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t117251 = get(g_54790, NM(77), SITE(79648)); less(t117251, add(get(i_54791, NM(77), SITE(79649)), Value(140.0)), 1); }) ? ({ const bool t117250 = true; set(g_54790, NM(178), Value(t117250), SITE(79647)); t117250; }) : true));
}
// function 31296
Value w8432(const Call& c) { (void)c;     Value q2_54904 = c[0]; 
return Value(!truthy(get(q2_54904, NM(860), SITE(79968))));
}
// function 31389
Value w8446(const Call& c) { (void)c;     Value q2_54938 = c[0]; 
return Value(({ const bool t117864 = true; set(q2_54938, NM(928), Value(t117864), SITE(80101)); t117864; }));
}
// when 35892
Value w8522(const Call& c) { (void)c;     Value N8_55150 = c[0]; Value P14_55151 = c[1]; 
return Value(true);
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
// function 37988
Value w8722(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_55812 = c[0]; Value q2_55813 = c[1]; 
return Value(({ Value t121737 = ({ const Value t121733[] = {Value(({ Value t121734 = element(p_55812, 0.0); (num(t121734) - num(z0_55780->v)); }))}; call(G.abs7_1162, undefined, t121733, uint32_t(1)); }); (num(t121737) - num(({ const Value t121735[] = {Value(({ Value t121736 = element(q2_55813, 0.0); (num(t121736) - num(z0_55780->v)); }))}; call(G.abs7_1162, undefined, t121735, uint32_t(1)); }))); }));
}
// chair 38253
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value K_56033 = c[0]; Value a2_56034 = c[1]; Value x_56035 = c[2]; Value y_56036 = c[3]; Value m3_56037 = c[4]; Value t_56038 = c[5]; Value line8_56039 = c[6]; 
Value P14_56040 = ({ const Value t122096[] = {K_56033, a2_56034, x_56035, y_56036, m3_56037, line8_56039}; call(G.pen2_1184, undefined, t122096, uint32_t(6)); }); Value q2_56041 = ({ const Value t122097[] = {({ const Value t122098 = get(a2_56034, NM(149), SITE(83399)); truthy(t122098) ? t122098 : TX(6805); })}; call(t_56038, undefined, t122097, uint32_t(1)); });
(void)({ const Value t122099 = P14_56040; ({ const Value t122100[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_56041, Value(0.06)}; invoke(t122099, NM(48), SITE(83400), t122100, uint32_t(3)); }); });
(void)({ const Value t122101 = P14_56040; ({ const Value t122102[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122103[] = {TX(394)}; call(t_56038, undefined, t122103, uint32_t(1)); }), Value(0.025)}; invoke(t122101, NM(48), SITE(83401), t122102, uint32_t(3)); }); });
(void)({ const Value t122104 = P14_56040; ({ const Value t122105[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t122106[] = {TX(394)}; call(t_56038, undefined, t122106, uint32_t(1)); }), Value(0.025)}; invoke(t122104, NM(48), SITE(83402), t122105, uint32_t(3)); }); });
return undefined;
}
// net 38987
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56520 = c[0]; Value x12_56521 = c[1]; Value y02_56522 = c[2]; Value y12_56523 = c[3]; Value g_56524 = c[4]; Value sd_56525 = c[5]; 
Value t_56526 = TX(2);
{ double j_56527 = 0.0; Value y_56528 = y02_56522;
for (; less(y_56528, y12_56523, 0); (void)(y_56528 = ({ Value t123213 = y_56528; add(t123213, Value((num(g_56524) * 0.86))); })), (j_56527 = (j_56527 + 1.0))) {
{ double i_56529 = 0.0; Value x_56530 = add(x02_56520, Value(((double(i32(j_56527) & i32(1.0)) * num(g_56524)) / 2.0)));
for (; less(x_56530, x12_56521, 0); (void)(x_56530 = add(x_56530, g_56524)), (i_56529 = (i_56529 + 1.0))) {
{
Value p_56531 = TX(2);
{ double e_56532 = 0.0;
for (; (e_56532 < 6.0); (e_56532 = (e_56532 + 1.0))) {
{
double a2_56533 = ((({ double t123217 = e_56532; (t123217 * G.TAU21_1194); }) / 6.0) + 0.5); double r_56534 = (num(g_56524) * (0.41 + (0.12 * num(({ const Value t123218[] = {sd_56525, Value(i_56529), Value(j_56527), Value(e_56532)}; call(G.hash_224, undefined, t123218, uint32_t(4)); })))));
(void)(p_56531 = ({ Value t123228 = p_56531; add(t123228, ({ Value t123227 = add(({ Value t123224 = (truthy(e_56532) ? TX(1894) : TX(1643)); add(t123224, ({ const Value t123222 = ({ Value t123221 = add(x_56530, Value((std::cos(a2_56533) * r_56534))); add(t123221, Value(({ double t123220 = (num(g_56524) * 0.12); (t123220 * (num(({ const Value t123219[] = {sd_56525, Value(i_56529), Value(j_56527)}; call(G.hash_224, undefined, t123219, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t123223[] = {Value(3.0)}; invoke(t123222, NM(174), SITE(84144), t123223, uint32_t(1)); }); })); }), TX(197)); add(t123227, ({ const Value t123225 = add(y_56528, Value((std::sin(a2_56533) * r_56534))); ({ const Value t123226[] = {Value(3.0)}; invoke(t123225, NM(174), SITE(84145), t123226, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_56526 = ({ Value t123229 = t_56526; add(t123229, add(p_56531, TX(3696))); }));
}
} }
} }
return t_56526;
}
// ready3 39317
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56555 = c[0]; 
if (truthy(get(q2_56555, NM(1215), SITE(84156)))) {
return q2_56555;
}
if (equal(Value(kindOf(get(q2_56555, NM(787), SITE(84157)))), TX(100))) {
(void)({ const Value t123269 = ({ const Value t123267 = ({ const Value t123265 = ({ const Value t123263 = get(q2_56555, NM(787), SITE(84158)); ({ const Value t123264[] = {regex(TX(6825), "g")}; invoke(t123263, NM(1045), SITE(84159), t123264, uint32_t(1)); }); }); ({ const Value t123266[] = {Value(0.0), Value(2.0)}; invoke(t123265, NM(211), SITE(84160), t123266, uint32_t(2)); }); }); ({ const Value t123268[] = {global(NM(1043), SITE(84161))}; invoke(t123267, NM(16), SITE(84162), t123268, uint32_t(1)); }); }); set(q2_56555, NM(1004), t123269, SITE(84163)); t123269; });
}
for (Walk t123270(listed({TX(572), TX(522), TX(6826), TX(6827), TX(315), TX(6698), TX(6828), TX(6829), TX(6830), TX(1755), TX(6831), TX(6832)})); t123270.next();) { Value k_56556 = t123270.now();
if (equal(Value(kindOf(element(q2_56555, k_56556))), TX(100))) {
(void)({ const Value t123272 = ({ const Value t123271[] = {element(q2_56555, k_56556)}; call(G.P9_1196, undefined, t123271, uint32_t(1)); }); put(q2_56555, k_56556, t123272); t123272; });
}
}
if (truthy(get(q2_56555, NM(780), SITE(84164)))) {
(void)({ const Value t123274 = listed({({ const Value t123273[] = {element(get(q2_56555, NM(780), SITE(84165)), 0.0)}; call(G.P9_1196, undefined, t123273, uint32_t(1)); }), element(get(q2_56555, NM(780), SITE(84166)), 1.0)}); set(q2_56555, NM(780), t123274, SITE(84167)); t123274; });
}
if (truthy(get(q2_56555, NM(1012), SITE(84168)))) {
(void)({ const Value t123277 = ({ const Value t123275 = get(q2_56555, NM(1012), SITE(84169)); ({ const Value t123276[] = {Value(function(w8843, "", 1, {}, 2))}; invoke(t123275, NM(16), SITE(84170), t123276, uint32_t(1)); }); }); set(q2_56555, NM(1012), t123277, SITE(84171)); t123277; });
}
(void)({ const bool t123278 = true; set(q2_56555, NM(1215), Value(t123278), SITE(84172)); t123278; });
return q2_56555;
}
// herds 39885
Value w8868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56698 = c[0]; Value b_56699 = c[1]; 
Value l_56700 = Value(array());
for (Walk t123553(({ const Value t123554 = get(self, NM(790), SITE(84457)); invoke(t123554, NM(1296), SITE(84458), nullptr, uint32_t(0)); })); t123553.next();) { Value g_56701 = t123553.now();
if (truthy(({ const Value t123559 = ({ const Value t123557 = ({ const Value t123555 = get(g_56701, NM(105), SITE(84459)); truthy(t123555) ? t123555 : get(g_56701, NM(1593), SITE(84460)); }); !truthy(t123557) ? t123557 : Value(less(({ Value t123556 = get(g_56701, NM(77), SITE(84461)); add(t123556, get(g_56701, NM(345), SITE(84462))); }), a2_56698, 1)); }); !truthy(t123559) ? t123559 : Value(less(Value(({ Value t123558 = get(g_56701, NM(77), SITE(84463)); (num(t123558) - num(get(g_56701, NM(345), SITE(84464)))); })), b_56699, 0)); }))) {
(void)({ const Value t123560 = l_56700; ({ const Value t123561[] = {made(SHAPE(1488), {get(g_56701, NM(77), SITE(84465)), get(g_56701, NM(345), SITE(84466)), get(g_56701, NM(105), SITE(84467)), get(g_56701, NM(1593), SITE(84468)), Value(true)})}; invoke(t123560, NM(2), SITE(84469), t123561, uint32_t(1)); }); });
}
}
return l_56700;
}
// paintOf2 41478
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value i_56941 = c[0]; Value t123977 = c[1]; if (t123977.undef()) t123977 = Value(0.0); Value v_56942 = t123977; 
return (equal(Value(kindOf(v_56942)), TX(100)) ? (truthy(({ const Value t123985 = v_56942; ({ const Value t123986[] = {TX(4462)}; invoke(t123985, NM(354), SITE(84719), t123986, uint32_t(1)); }); })) ? ({ const Value t123981 = ({ Value t123980 = G.WILD3_1258; element(t123980, ({ const Value t123978 = v_56942; ({ const Value t123979[] = {Value(2.0)}; invoke(t123978, NM(211), SITE(84717), t123979, uint32_t(1)); }); })); }); truthy(t123981) ? t123981 : element(element(G.PAINTS_1255, i_56941), 0.0); }) : ({ const Value t123984 = ({ const Value t123982 = G.PLAIN3_1260; ({ const Value t123983[] = {Value(function(w8919, "", 1, {v_56942}, 2))}; invoke(t123982, NM(355), SITE(84718), t123983, uint32_t(1)); }); }); truthy(t123984) ? t123984 : made(SHAPE(1491), {TX(6909), v_56942, G.SILVER_1246, TX(6846)}); })) : ({ const Value t123993 = ({ Value t123988; t123988 = ({ const Value t123989 = element(G.PAINTS_1255, i_56941); if (t123989.none()) goto L123987; element(t123989, v_56942); }); L123987: t123988; }); truthy(t123993) ? t123993 : ({ Value t123991; t123991 = ({ const Value t123992 = element(G.PAINTS_1255, i_56941); if (t123992.none()) goto L123990; element(t123992, 0.0); }); L123990: t123991; }); }));
}
// nums 41685
Value w8936(const Call& c) { (void)c;     Value t_56997 = c[0]; 
return ({ const Value t124109 = ({ const Value t124108 = ({ const Value t124106 = t_56997; ({ const Value t124107[] = {regex(TX(1398), "g")}; invoke(t124106, NM(1045), SITE(84765), t124107, uint32_t(1)); }); }); truthy(t124108) ? t124108 : Value(array()); }); ({ const Value t124110[] = {Value(function(w8937, "", 1, {}, 2))}; invoke(t124109, NM(16), SITE(84766), t124110, uint32_t(1)); }); });
}
// brick 46134
Value w9039(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1554;
}
// television 46174
Value w9079(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1533;
}
// worn2 46216
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57221 = c[0]; Value k_57222 = c[1]; 
double x_57223 = Jmod(num(s2_57221), G.LOOP_1355);
return Value(({ double t124585 = ({ double t124583 = (0.5 + (0.23 * num(({ const Value t124581[] = {Value(((x_57223 * 0.83) + (num(k_57222) * 2.1)))}; call(G.sin8_1347, undefined, t124581, uint32_t(1)); })))); (t124583 + (0.15 * num(({ const Value t124582[] = {Value(((x_57223 * 0.197) + (num(k_57222) * 4.3)))}; call(G.sin8_1347, undefined, t124582, uint32_t(1)); })))); }); (t124585 + (0.12 * num(({ const Value t124584[] = {Value(((x_57223 * 2.17) + (num(k_57222) * 1.3)))}; call(G.sin8_1347, undefined, t124584, uint32_t(1)); })))); }));
}
// section 46278
Value w9107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57265 = c[0]; 
Value i_57266 = add(({ const Value t124656[] = {Value((num(s2_57265) / G.G5_1341))}; call(G.floor4_1342, undefined, t124656, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t124657 = self; ({ const Value t124658[] = {i_57266}; invoke(t124657, NM(75), SITE(85091), t124658, uint32_t(1)); }); }), s2_57265, 1) || less(({ const Value t124659 = self; ({ const Value t124660[] = {Value(1.0), i_57266}; invoke(t124659, NM(182), SITE(85092), t124660, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_57266 = Value((num(i_57266) - 1.0)));
}
return i_57266;
}
// function 46285
Value w9109(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_57269 = c.fn->held_()[0]; const Value side7_57268 = c.fn->held_()[1];   
double x_57271 = ({ double t124666 = (num(n3_57269) * G.STEP5_1339); (t124666 + (G.STEP5_1339 / 2.0)); }); Value w_57272 = get(self, NM(4), SITE(85095)); double q2_57273 = (less(side7_57268, Value(0.0), 0) ? 370.0 : 0.0); Value i_57274 = ({ const Value t124667 = self; ({ const Value t124668[] = {Value((x_57271 + q2_57273))}; invoke(t124667, NM(2641), SITE(85096), t124668, uint32_t(1)); }); }); Value h4_57275 = Value(function(w9110, "h4", 1, {side7_57268, i_57274, self}, 2)); Value N8_57276 = ({ const Value t124669 = self; ({ const Value t124670[] = {Value(x_57271)}; invoke(t124669, NM(1361), SITE(85097), t124670, uint32_t(1)); }); }); Value over21_57277 = ({ const Value t124671 = get(N8_57276, NM(1780), SITE(85098)); ({ const Value t124672[] = {Value(function(w9111, "", 1, {Value(x_57271)}, 2))}; invoke(t124671, NM(355), SITE(85099), t124672, uint32_t(1)); }); }); Value bri_57278 = ({ const bool t124675 = !truthy(over21_57277); !t124675 ? Value(t124675) : ({ const Value t124673 = get(N8_57276, NM(2858), SITE(85100)); ({ const Value t124674[] = {Value(function(w9112, "", 1, {Value(x_57271)}, 2))}; invoke(t124673, NM(355), SITE(85101), t124674, uint32_t(1)); }); }); }); Value t0_57279 = ({ const Value t124676 = w_57272; ({ const Value t124677[] = {Value(x_57271)}; invoke(t124676, NM(66), SITE(85102), t124677, uint32_t(1)); }); }); Value made4_57280 = (truthy(over21_57277) ? TX(29) : t0_57279);
Value kind3_57281 = undefined;
Value key7_57282 = ({ Value t124682 = add(add((truthy(over21_57277) ? add(TX(6925), ({ const Value t124678[] = {get(over21_57277, NM(77), SITE(85103))}; call(G.round5_1343, undefined, t124678, uint32_t(1)); })) : (truthy(bri_57278) ? add(TX(572), ({ const Value t124679[] = {get(bri_57278, NM(77), SITE(85104))}; call(G.round5_1343, undefined, t124679, uint32_t(1)); })) : i_57274)), made4_57280), side7_57268); add(t124682, ((equal(made4_57280, TX(28)) || equal(made4_57280, TX(194))) ? get(({ const Value t124680 = w_57272; ({ const Value t124681[] = {Value(x_57271)}; invoke(t124680, NM(406), SITE(85105), t124681, uint32_t(1)); }); }), NM(64), SITE(85106)) : TX(2))); }); Value was_57283 = get(self, NM(1271), SITE(85107));
if (equal(({ Value t124684; t124684 = ({ const Value t124685 = was_57283; if (t124685.none()) goto L124683; get(t124685, NM(193), SITE(85108)); }); L124683: t124684; }), key7_57282)) {
return was_57283;
}
if (truthy(over21_57277)) {
(void)(kind3_57281 = TX(2114));
} else {
if ((equal(made4_57280, TX(28)) || equal(made4_57280, TX(194)))) {
(void)(kind3_57281 = made4_57280);
} else {
if (truthy(bri_57278)) {
(void)(kind3_57281 = TX(1601));
} else {
if (equal(made4_57280, TX(32))) {
(void)(kind3_57281 = TX(32));
} else {
if (equal(made4_57280, TX(30))) {
(void)(kind3_57281 = TX(1751));
} else {
{
Value u_57291 = ({ const Value t124686[] = {Value(2.0)}; call(h4_57275, undefined, t124686, uint32_t(1)); });
(void)(kind3_57281 = TX(1421));
for (Walk t124687(({ const Value t124689 = global(NM(50), SITE(85109)); ({ const Value t124690[] = {({ const Value t124691 = element(G.LEAN2_1352, made4_57280); truthy(t124691) ? t124691 : get(get(self, NM(988), SITE(85110)), NM(588), SITE(85111)); })}; invoke(t124689, NM(51), SITE(85112), t124690, uint32_t(1)); }); })); t124687.next();) { const Value t124688 = listOf(t124687.now()); Value a2_57292 = element(t124688, 0.0); Value p_57293 = element(t124688, 1.0);
if (less((u_57291 = Value((num(u_57291) - num(p_57293)))), Value(0.0), 0)) {
{
(void)(kind3_57281 = a2_57292);
break;
}
}
}
}
}
}
}
}
}
Value H6_57284 = ({ Value t124692 = G.HOW3_1351; element(t124692, kind3_57281); }); Value C5_57285 = ({ const Value t124694 = ({ Value t124693 = G.CONC_1349; element(t124693, get(self, NM(49), SITE(85113))); }); truthy(t124694) ? t124694 : get(G.CONC_1349, NM(536), SITE(85114)); }); Value tone3_57286 = ((equal(kind3_57281, TX(28)) || equal(kind3_57281, TX(194))) ? ({ const Value t124695[] = {({ const Value t124696[] = {get(w_57272, NM(78), SITE(85115)), ({ const Value t124697 = w_57272; ({ const Value t124698[] = {Value(x_57271)}; invoke(t124697, NM(406), SITE(85116), t124698, uint32_t(1)); }); })}; call(G.soilOf_254, undefined, t124696, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t124699[] = {Value(3.0)}; call(h4_57275, undefined, t124699, uint32_t(1)); })))))}; call(G.times_1354, undefined, t124695, uint32_t(2)); }) : ((equal(kind3_57281, TX(32)) || equal(kind3_57281, TX(1751))) ? ({ const Value t124700[] = {C5_57285, ({ const Value t124701[] = {Value(3.0)}; call(h4_57275, undefined, t124701, uint32_t(1)); })}; call(G.pick3_1353, undefined, t124700, uint32_t(2)); }) : ({ const Value t124702[] = {({ const Value t124707 = ({ Value t124706 = get(self, NM(830), SITE(85117)); element(t124706, ({ const Value t124705 = ({ Value t124704 = made(SHAPE(1506), {TX(6926), TX(6926), TX(1421), (less(({ const Value t124703[] = {Value(9.0)}; call(h4_57275, undefined, t124703, uint32_t(1)); }), Value(0.4), 0) ? TX(4928) : TX(1421))}); element(t124704, kind3_57281); }); truthy(t124705) ? t124705 : kind3_57281; })); }); truthy(t124707) ? t124707 : get(get(self, NM(830), SITE(85118)), NM(464), SITE(85119)); }), ({ const Value t124708[] = {Value(3.0)}; call(h4_57275, undefined, t124708, uint32_t(1)); })}; call(G.pick3_1353, undefined, t124702, uint32_t(2)); }))); double k0_57287 = (equal(kind3_57281, TX(2114)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t124709[] = {Value(4.0)}; call(h4_57275, undefined, t124709, uint32_t(1)); })))));
return ({ const Value t124717 = made(SHAPE(1507), {key7_57282, i_57274, made4_57280, kind3_57281, ({ const Value t124710[] = {tone3_57286, Value(k0_57287)}; call(G.times_1354, undefined, t124710, uint32_t(2)); }), ({ const Value t124711[] = {({ Value t124713 = get(H6_57284, NM(267), SITE(85120)); add(t124713, Value(((num(({ const Value t124712[] = {Value(5.0)}; call(h4_57275, undefined, t124712, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t124711, uint32_t(3)); }), Value(({ Value t124715 = get(H6_57284, NM(539), SITE(85121)); (num(t124715) * (0.8 + (0.4 * num(({ const Value t124714[] = {Value(6.0)}; call(h4_57275, undefined, t124714, uint32_t(1)); }))))); })), get(H6_57284, NM(1589), SITE(85122)), Value((truthy(get(get(self, NM(988), SITE(85123)), NM(189), SITE(85124))) ? (0.5 + (0.5 * num(({ const Value t124716[] = {Value(7.0)}; call(h4_57275, undefined, t124716, uint32_t(1)); })))) : 0.0))}); set(self, NM(1271), t124717, SITE(85125)); t124717; });
}
// cells 46682
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57703 = c[0]; Value seed2_57704 = c[1]; 
Value g_57705 = ({ const Value t125480[] = {Value(((num(P14_57703) * num(P14_57703)) * 2.0))}; construct(global(NM(510), SITE(85411)), t125480, uint32_t(1)); });
{ double i_57706 = 0.0;
for (; ({ double t125482 = i_57706; (t125482 < ((num(P14_57703) * num(P14_57703)) * 2.0)); }); (i_57706 = (i_57706 + 1.0))) {
(void)({ double t125485 = i_57706; ({ const Value t125484 = ({ const Value t125483[] = {seed2_57704, P14_57703, Value(i_57706)}; call(G.hash_224, undefined, t125483, uint32_t(3)); }); put(g_57705, Value(t125485), t125484); t125484; }); });
} }
return Value(function(w9194, "", 2, {P14_57703, g_57705}, 2));
}
// skin 46869
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     const Value t125508 = c[0]; needObject(t125508); Value S37_57745 = get(t125508, NM(601), SITE(85413)); Value Z6_57746 = get(t125508, NM(623), SITE(85414)); Value C5_57747 = get(t125508, NM(771), SITE(85415)); Value seed2_57748 = c[1]; Value ph_57749 = c[2]; const Value t125509 = c[3]; needObject(t125509); Value t125510 = get(t125509, NM(188), SITE(85416)); if (t125510.undef()) t125510 = Value(0.06); Value foot8_57750 = t125510; Value t125511 = get(t125509, NM(1281), SITE(85417)); if (t125511.undef()) t125511 = Value(1.0); Value crisp_57751 = t125511; Value t125512 = get(t125509, NM(2088), SITE(85418)); if (t125512.undef()) t125512 = Value(0.0); Value torn_57752 = t125512; Value t125513 = get(t125509, NM(203), SITE(85419)); if (t125513.undef()) t125513 = Value(0.5); Value dark5_57753 = t125513; Value t125514 = get(t125509, NM(428), SITE(85420)); if (t125514.undef()) t125514 = Value(0.5); Value high4_57754 = t125514; Value t125515 = get(t125509, NM(88), SITE(85421)); if (t125515.undef()) t125515 = Value(0.024); Value base10_57755 = t125515; Value t125516 = get(t125509, NM(489), SITE(85422)); if (t125516.undef()) t125516 = Value(0.0); Value hazy2_57756 = t125516; 
Value ox_57757 = ({ const Value t125517[] = {seed2_57748, Value(1.0)}; call(G.hash_224, undefined, t125517, uint32_t(2)); }); Value oy_57758 = ({ Value t125519 = ({ const Value t125518[] = {seed2_57748, Value(2.0)}; call(G.hash_224, undefined, t125518, uint32_t(2)); }); add(t125519, Value((num(ph_57749) * 0.012))); });
return Value(function(w9203, "", 3, {S37_57745, ox_57757, oy_57758, foot8_57750, torn_57752, crisp_57751, base10_57755, hazy2_57756, Z6_57746, dark5_57753, high4_57754, C5_57747}, 2));
}
// function 49668
Value w9379(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58867 = c.fn->held_()[0]; const Value here3_58868 = c.fn->held_()[1]; const Value L3_58869 = c.fn->held_()[2]; const Value st4_58875 = c.fn->held_()[3]; const Value P14_58872 = c.fn->held_()[4]; const Value h4_58874 = c.fn->held_()[5];   
(void)({ const Value t128439 = c2_58867; invoke(t128439, NM(159), SITE(87447), nullptr, uint32_t(0)); });
(void)({ const Value t128440 = c2_58867; ({ const Value t128441[] = {Value(0.0), Value(0.7)}; invoke(t128440, NM(166), SITE(87448), t128441, uint32_t(2)); }); });
(void)({ const Value t128442 = c2_58867; ({ const Value t128443[] = {Value(0.0), Value(2.3)}; invoke(t128442, NM(165), SITE(87449), t128443, uint32_t(2)); }); });
(void)({ const Value t128444 = c2_58867; invoke(t128444, NM(163), SITE(87450), nullptr, uint32_t(0)); });
{
double F6_58907 = ({ Value t128448 = ({ const Value t128445[] = {get(here3_58868, NM(488), SITE(87451)), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t128445, uint32_t(3)); }); Value t128449 = ({ const Value t128446[] = {get(L3_58869, NM(203), SITE(87452)), Value(0.4), Value(0.7)}; call(G.ease_223, undefined, t128446, uint32_t(3)); }); Jmax(Jmax(num(t128448), num(t128449)), num(({ const Value t128447[] = {st4_58875, Value(0.08), Value(0.18)}; call(G.ease_223, undefined, t128447, uint32_t(3)); }))); });
(void)({ const Value t128450 = c2_58867; ({ const Value t128451[] = {Value(0.0), Value((1.9 - (0.45 * F6_58907)))}; invoke(t128450, NM(180), SITE(87453), t128451, uint32_t(2)); }); });
(void)({ const Value t128452[] = {c2_58867, ({ const Value t128453[] = {Value(1.2), Value(0.15), Value(F6_58907)}; call(G.mix3_221, undefined, t128453, uint32_t(3)); }), ({ const Value t128454[] = {Value(0.5), Value(1.05), Value(F6_58907)}; call(G.mix3_221, undefined, t128454, uint32_t(3)); })}; call(G.awning_1472, undefined, t128452, uint32_t(3)); });
(void)({ const Value t128457 = ({ const Value t128455[] = {(less(({ const Value t128456[] = {Value(4.0)}; call(h4_58874, undefined, t128456, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58872, undefined, t128455, uint32_t(1)); }); set(c2_58867, NM(25), t128457, SITE(87454)); t128457; });
(void)({ const Value t128458 = c2_58867; invoke(t128458, NM(161), SITE(87455), nullptr, uint32_t(0)); });
(void)({ const Value t128459 = c2_58867; invoke(t128459, NM(163), SITE(87456), nullptr, uint32_t(0)); });
}
return undefined;
}
// shape11 50080
Value f9414(double a2_59118, double b_59119, double al_59120, Value col_59121, Value c2_59052, double N8_59072, Value hs_59073, double m3_59060, Value K_59050, Value q2_59051, Value time_59057, Value z_59059, double slim4_59066, double H6_59062, double tip2_59065, Value G16_59061) { 
Value l_59122 = f9410((-1.0), a2_59118, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061); Value r_59123 = f9410(1.0, b_59119, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061);
(void)({ const Value t129137 = c2_59052; invoke(t129137, NM(159), SITE(88011), nullptr, uint32_t(0)); });
(void)({ const Value t129138 = l_59122; ({ const Value t129139[] = {Value(function(w9415, "", 2, {c2_59052}, 2))}; invoke(t129138, NM(21), SITE(88012), t129139, uint32_t(1)); }); });
{ double i_59126 = N8_59072;
for (; (i_59126 >= 0.0); (i_59126 = (i_59126 - 1.0))) {
(void)({ const Value t129141 = c2_59052; ({ const Value t129142[] = {element(element(r_59123, i_59126), 0.0), element(element(r_59123, i_59126), 1.0)}; invoke(t129141, NM(165), SITE(88013), t129142, uint32_t(2)); }); });
} }
(void)({ const Value t129143 = c2_59052; invoke(t129143, NM(164), SITE(88014), nullptr, uint32_t(0)); });
(void)({ const double t129144 = al_59120; set(c2_59052, NM(45), Value(t129144), SITE(88015)); t129144; });
(void)({ const Value t129145 = col_59121; set(c2_59052, NM(25), t129145, SITE(88016)); t129145; });
(void)({ const Value t129146 = c2_59052; invoke(t129146, NM(161), SITE(88017), nullptr, uint32_t(0)); });
return undefined;
}
// seen 50728
Value w9465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_59629 = c[0]; 
return add(own8_59629, ({ const Value t130074 = get(self, NM(926), SITE(88847)); truthy(t130074) ? t130074 : Value(0.0); }));
}
// blown 52079
Value w9613(const Call& c) { (void)c;     Value p_60438 = c[0]; Value G16_60439 = c[1]; Value t131779 = c[2]; if (t131779.undef()) t131779 = Value(0.0); Value pitch_60440 = t131779; Value t131780 = c[3]; if (t131780.undef()) t131780 = Value(0.0); Value j_60441 = t131780; Value t131781 = c[4]; if (t131781.undef()) t131781 = Value(object()); Value o_60442 = t131781; 
return ({ const Value t131782 = p_60438; ({ const Value t131783[] = {Value(0.0), get(G16_60439, NM(126), SITE(89949)), Value(function(w9614, "", 1, {G16_60439, j_60441, o_60442}, 2)), pitch_60440}; invoke(t131782, NM(431), SITE(89950), t131783, uint32_t(4)); }); });
}
// ready4 52279
Value w9646(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W2_1582));
}
// baseOf 52937
Value w9678(const Call& c) { Globals& G = *now_; (void)c;     Value K_60765 = c[0]; Value a2_60766 = c[1]; Value b_60767 = c[2]; 
Value l_60768 = ({ const Value t132401 = ({ const Value t132400[] = {get(K_60765, NM(119), SITE(90403))}; call(G.ageOf_1363, undefined, t132400, uint32_t(1)); }); ({ const Value t132402[] = {a2_60766, b_60767}; invoke(t132401, NM(353), SITE(90404), t132402, uint32_t(2)); }); }); Value q2_60769 = ({ const Value t132403 = l_60768; ({ const Value t132404[] = {Value(function(w9679, "", 2, {}, 2))}; invoke(t132403, NM(498), SITE(90405), t132404, uint32_t(1)); }); });
(void)({ Value t132406 = G.R0_1613; ({ const Value t132405 = get(q2_60769, NM(135), SITE(90406)); set(t132406, NM(135), t132405, SITE(90407)); t132405; }); });
return ({ const Value t132407[] = {K_60765, get(get(q2_60769, NM(135), SITE(90408)), NM(291), SITE(90409))}; call(G.tarCol_1609, undefined, t132407, uint32_t(2)); });
}
// spiky 54764
Value w9768(const Call& c) { Globals& G = *now_; (void)c;     Value x_61220 = c[0]; Value y_61221 = c[1]; Value r_61222 = c[2]; Value s2_61223 = c[3]; Value t133317 = c[4]; if (t133317.undef()) t133317 = Value(9.0); Value n3_61224 = t133317; 
Value l_61225 = Value(array());
{ double i_61226 = 0.0;
for (; ({ double t133319 = i_61226; (t133319 < (num(n3_61224) * 2.0)); }); (i_61226 = (i_61226 + 1.0))) {
{
double a2_61227 = ((i_61226 / num(n3_61224)) * M_PI); double q2_61228 = (truthy(double(i32(i_61226) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t133320[] = {s2_61223, Value(i_61226)}; call(G.hash_224, undefined, t133320, uint32_t(2)); })))));
(void)({ const Value t133321 = l_61225; ({ const Value t133322[] = {listed({add(x_61220, Value(((std::cos(a2_61227) * num(r_61222)) * q2_61228))), add(y_61221, Value(((std::sin(a2_61227) * num(r_61222)) * q2_61228)))})}; invoke(t133321, NM(2), SITE(90979), t133322, uint32_t(1)); }); });
}
} }
return l_61225;
}
// alike 54813
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value l_61271 = c[0]; 
for (Walk t133368(({ const Value t133369 = l_61271; truthy(t133369) ? t133369 : Value(array()); })); t133368.next();) { Value s2_61272 = t133368.now();
for (Walk t133370(listed({s2_61272, get(s2_61272, NM(553), SITE(90997)), get(s2_61272, NM(337), SITE(90998))})); t133370.next();) { Value q2_61273 = t133370.now();
{
for (Walk t133371(({ const Value t133375 = ({ Value t133373; t133373 = ({ const Value t133374 = q2_61273; if (t133374.none()) goto L133372; get(t133374, NM(208), SITE(90999)); }); L133372: t133373; }); truthy(t133375) ? t133375 : Value(array()); })); t133371.next();) { Value p_61274 = t133371.now();
if (less(({ const Value t133376[] = {p_61274}; call(G.turning_1724, undefined, t133376, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t133377 = p_61274; invoke(t133377, NM(201), SITE(91000), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t133379; t133379 = ({ const Value t133380 = q2_61273; if (t133380.none()) goto L133378; get(t133380, NM(208), SITE(91001)); }); L133378: t133379; }))) {
{
Value all6_61275 = ({ const Value t133381[] = {({ Arr* t133382 = array(3); spread(t133382, get(q2_61273, NM(208), SITE(91002))); spread(t133382, ({ const Value t133383 = get(q2_61273, NM(621), SITE(91003)); truthy(t133383) ? t133383 : Value(array()); })); spread(t133382, (truthy(get(q2_61273, NM(209), SITE(91005))) ? listed({get(q2_61273, NM(209), SITE(91004))}) : Value(array()))); Value{t133382}; })}; construct(global(NM(454), SITE(91006)), t133381, uint32_t(1)); });
double lo_61276 = 9.0; double hi_61277 = (-9.0);
for (Walk t133384(all6_61275); t133384.next();) { Value p_61278 = t133384.now();
for (Walk t133385(p_61278); t133385.next();) { const Value t133386 = listOf(t133385.now()); Value y_61279 = element(t133386, 1.0);
{
(void)(lo_61276 = Jmin(lo_61276, num(y_61279)));
(void)(hi_61277 = Jmax(hi_61277, num(y_61279)));
}
}
}
if ((lo_61276 > 0.08)) {
for (Walk t133387(({ const Value t133388[] = {({ const Value t133390 = ({ Arr* t133389 = array(1); spread(t133389, all6_61275); Value{t133389}; }); invoke(t133390, NM(637), SITE(91007), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(91008)), t133388, uint32_t(1)); })); t133387.next();) { Value o_61280 = t133387.now();
(void)({ const double t133395 = ({ double t133394 = ({ double t133393 = ({ Value t133391 = element(o_61280, 1.0); (num(t133391) - lo_61276); }); (t133393 / ({ double t133392 = hi_61277; (t133392 - lo_61276); })); }); (t133394 * hi_61277); }); put(o_61280, Value(1.0), Value(t133395)); t133395; });
}
}
}
}
}
}
}
return l_61271;
}
// liveOf 54915
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value w_61321 = c[0]; 
return ({ const Value t133516[] = {w_61321}; call(G.landOf_1735, undefined, t133516, uint32_t(1)); });
}
// palewall 59650
Value w9832(const Call& c) { Globals& G = *now_; (void)c;     Value K_61639 = c[0]; Value i_61640 = c[1]; Value T4_61641 = c[2]; 
Value g_61642 = ({ const Value t134317 = K_61639; ({ const Value t134318[] = {Value(0.3), get(T4_61641, NM(235), SITE(91533)), Value(3.2)}; invoke(t134317, NM(30), SITE(91534), t134318, uint32_t(3)); }); }); Value P14_61643 = f126(K_61639, T4_61641, made(SHAPE(1274), {g_61642, Value((less(({ const Value t134319 = T4_61641; ({ const Value t134320[] = {Value(1.0)}; invoke(t134319, NM(126), SITE(91535), t134320, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_61644 = get(i_61640, NM(106), SITE(91536)); Value l_61645 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_61648 = 0.0;
for (; (e_61648 <= 34.0); (e_61648 = (e_61648 + 1.0))) {
{
double u_61649 = (e_61648 / 34.0);
(void)({ const Value t134322 = l_61645; ({ const Value t134323[] = {listed({Value(((-440.0) + (880.0 * u_61649))), Value(({ double t134326 = ((66.0 + (78.0 * Jpow(std::sin((u_61649 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t134324[] = {h4_61644, Value((60.0 + double(i32(e_61648) >> (u32(1.0) & 31))))}; call(G.hash_224, undefined, t134324, uint32_t(2)); }))))); (t134326 + (16.0 * num(({ const Value t134325[] = {h4_61644, Value((90.0 + e_61648))}; call(G.hash_224, undefined, t134325, uint32_t(2)); })))); }))})}; invoke(t134322, NM(2), SITE(91537), t134323, uint32_t(1)); }); });
}
} }
(void)({ const Value t134327 = l_61645; ({ const Value t134328[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t134327, NM(2), SITE(91538), t134328, uint32_t(2)); }); });
(void)({ const Value t134329 = P14_61643; ({ const Value t134330[] = {l_61645, ({ const Value t134331 = K_61639; ({ const Value t134332[] = {({ const Value t134333 = G.PALE2_1764; ({ const Value t134334[] = {Value(function(w9833, "", 1, {}, 2))}; invoke(t134333, NM(16), SITE(91539), t134334, uint32_t(1)); }); }), Value(0.22)}; invoke(t134331, NM(281), SITE(91540), t134332, uint32_t(2)); }); })}; invoke(t134329, NM(245), SITE(91541), t134330, uint32_t(2)); }); });
Value v_61646 = Value(array());
{ double e_61651 = 0.0;
for (; (e_61651 < 24.0); (e_61651 = (e_61651 + 1.0))) {
{
double a3_61652 = ({ double t134337 = ((-410.0) + (e_61651 * 35.0)); (t134337 + (16.0 * num(({ const Value t134336[] = {h4_61644, Value((130.0 + e_61651))}; call(G.hash_224, undefined, t134336, uint32_t(2)); })))); }); double y_61653 = (30.0 + (60.0 * num(({ const Value t134338[] = {h4_61644, Value((160.0 + e_61651))}; call(G.hash_224, undefined, t134338, uint32_t(2)); }))));
(void)({ const Value t134339 = v_61646; ({ const Value t134340[] = {listed({listed({Value(a3_61652), Value(y_61653)}), listed({Value((a3_61652 + 3.0)), Value(((y_61653 + 26.0) + (26.0 * num(({ const Value t134341[] = {h4_61644, Value((190.0 + e_61651))}; call(G.hash_224, undefined, t134341, uint32_t(2)); })))))})})}; invoke(t134339, NM(2), SITE(91542), t134340, uint32_t(1)); }); });
}
} }
(void)({ const Value t134342 = P14_61643; ({ const Value t134343[] = {v_61646, ({ const Value t134344 = K_61639; ({ const Value t134345[] = {G.BLACK2_393, Value(0.2)}; invoke(t134344, NM(233), SITE(91543), t134345, uint32_t(2)); }); }), Value(0.8)}; invoke(t134342, NM(246), SITE(91544), t134343, uint32_t(3)); }); });
double a2_61647 = (-400.0);
{ double e_61654 = 0.0;
for (; ((a2_61647 < 380.0) && (e_61654 < 9.0)); (e_61654 = (e_61654 + 1.0))) {
{
double u_61655 = ((a2_61647 + 420.0) / 840.0); double w_61656 = (70.0 + (130.0 * Jpow(num(({ const Value t134347 = T4_61641; ({ const Value t134348[] = {Value(7.0), Value(e_61654)}; invoke(t134347, NM(126), SITE(91545), t134348, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t134349[] = {K_61639, P14_61643, Value((a2_61647 + (w_61656 / 2.0))), Value(w_61656), Value(((96.0 + (104.0 * std::sin((u_61655 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t134350 = T4_61641; ({ const Value t134351[] = {Value(8.0), Value(e_61654)}; invoke(t134350, NM(126), SITE(91546), t134351, uint32_t(2)); }); })))))), add(h4_61644, Value((e_61654 * 3.0)))}; call(G.tower2_1774, undefined, t134349, uint32_t(6)); });
(void)(a2_61647 = ({ double t134354 = a2_61647; (t134354 + (((w_61656 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t134352 = T4_61641; ({ const Value t134353[] = {Value(6.0), Value(e_61654)}; invoke(t134352, NM(126), SITE(91547), t134353, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t134355[] = {K_61639, P14_61643, Value(500.0), Value(40.0), add(h4_61644, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1775, undefined, t134355, uint32_t(6)); });
return undefined;
}
// hex4 60240
Value w9895(const Call& c) { (void)c;     Value s2_62051 = c[0]; 
return ({ const Value t135447 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t135448[] = {Value(function(w9896, "", 1, {s2_62051}, 2))}; invoke(t135447, NM(16), SITE(92252), t135448, uint32_t(1)); }); });
}
// squares2 60451
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value K_62138 = c[0]; 
for (Walk t135751(get(K_62138, NM(197), SITE(92435))); t135751.next();) { Value i_62139 = t135751.now();
if ((equal(get(i_62139, NM(56), SITE(92436)), TX(172)) && equal(get(i_62139, NM(85), SITE(92437)), TX(7239)))) {
{
Value x_62140 = ({ const Value t135752 = K_62138; ({ const Value t135753[] = {get(i_62139, NM(77), SITE(92438)), Value(66.0)}; invoke(t135752, NM(296), SITE(92439), t135753, uint32_t(2)); }); });
if ((less(x_62140, Value((num(get(get(K_62138, NM(82), SITE(92440)), NM(7), SITE(92441))) - 260.0)), 1) && less(x_62140, add(get(K_62138, NM(300), SITE(92442)), Value(260.0)), 0))) {
(void)({ const Value t135754[] = {K_62138, i_62139}; call(G.foot3_1801, undefined, t135754, uint32_t(2)); });
}
}
}
}
return undefined;
}
// on13 60640
bool f9953(double i_62329, Value N8_62258, Value d_62312, Box* e_62325) { 
return (less(Value(i_62329), N8_62258, 0) && ({ Value t136079 = element(d_62312, i_62329); less(t136079, Value((0.03 + (0.05 * num(e_62325->v)))), 1); }));
}
// stall2 61145
Value w10004(const Call& c) { (void)c;     Value P14_62462 = c[0]; Value a2_62463 = c[1]; Value w_62464 = c[2]; Value q1_62465 = c[3]; Value q2_62466 = c[4]; Value t136270 = c[5]; if (t136270.undef()) t136270 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_62467 = t136270; 
(void)({ const Value t136271 = P14_62462; ({ const Value t136272[] = {listed({listed({listed({a2_62463, Value(0.0)}), listed({a2_62463, Value(2.4)})}), listed({listed({add(a2_62463, w_62464), Value(0.0)}), listed({add(a2_62463, w_62464), Value(2.4)})})}), get(P14_62462, NM(239), SITE(92796)), Value(1.1)}; invoke(t136271, NM(246), SITE(92797), t136272, uint32_t(3)); }); });
(void)({ const Value t136273 = P14_62462; ({ const Value t136274[] = {Value((num(a2_62463) - 0.1)), Value(0.35), add(w_62464, Value(0.2)), Value(0.6), wood4_62467}; invoke(t136273, NM(82), SITE(92798), t136274, uint32_t(5)); }); });
{ double e_62468 = 0.0;
for (; (e_62468 < 6.0); (e_62468 = (e_62468 + 1.0))) {
(void)({ const Value t136276 = P14_62462; ({ const Value t136277[] = {listed({listed({Value(({ double t136279 = (num(a2_62463) - 0.2); (t136279 + (({ Value t136278 = add(w_62464, Value(0.4)); (num(t136278) * e_62468); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136281 = (num(a2_62463) - 0.2); (t136281 + (({ Value t136280 = add(w_62464, Value(0.4)); (num(t136280) * (e_62468 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136283 = (num(a2_62463) - 0.5); (t136283 + (({ Value t136282 = add(w_62464, Value(1.0)); (num(t136282) * (e_62468 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t136285 = (num(a2_62463) - 0.5); (t136285 + (({ Value t136284 = add(w_62464, Value(1.0)); (num(t136284) * e_62468); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_62468) & i32(1.0))) ? q1_62465 : q2_62466), Value(false)}; invoke(t136276, NM(245), SITE(92799), t136277, uint32_t(3)); }); });
} }
(void)({ const Value t136286 = P14_62462; ({ const Value t136287[] = {listed({listed({listed({Value((num(a2_62463) - 0.5)), Value(2.25)}), listed({add(add(a2_62463, w_62464), Value(0.5)), Value(2.25)})})}), get(P14_62462, NM(239), SITE(92800)), Value(0.8)}; invoke(t136286, NM(246), SITE(92801), t136287, uint32_t(3)); }); });
return undefined;
}
// skirack 61602
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value K_62736 = c[0]; Value q2_62737 = c[1]; Value T4_62738 = c[2]; 
if (!truthy(({ const Value t136906[] = {K_62736}; call(G.snowy3_1855, undefined, t136906, uint32_t(1)); }))) {
return undefined;
}
Value P14_62739 = f126(K_62736, T4_62738, undefined);
(void)({ const Value t136907 = P14_62739; ({ const Value t136908[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t136907, NM(246), SITE(93173), t136908, uint32_t(3)); }); });
{ double e_62740 = 0.0;
for (; (e_62740 < 11.0); (e_62740 = (e_62740 + 1.0))) {
(void)({ const Value t136910 = P14_62739; ({ const Value t136911[] = {listed({listed({listed({Value(((-2.7) + (e_62740 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_62740 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_62740 * 0.5))), Value(1.85)})})}), ({ Value t136912 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t136912, double(i32(e_62740) & i32(3.0))); }), Value(1.6)}; invoke(t136910, NM(246), SITE(93174), t136911, uint32_t(3)); }); });
} }
if (truthy(({ const Value t136913[] = {K_62736}; call(G.out4_1853, undefined, t136913, uint32_t(1)); }))) {
(void)({ const Value t136914[] = {K_62736, q2_62737, Value(4.0), made(SHAPE(1304), {Value((-1.0)), TX(628), Value(3.0), TX(6586)})}; call(G.one3_1856, undefined, t136914, uint32_t(4)); });
}
return undefined;
}
// function 61798
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value e_62771 = c[0]; 
return ({ const Value t136939 = ({ const Value t136938[] = {e_62771}; call(G.open4_1867, undefined, t136938, uint32_t(1)); }); !truthy(t136939) ? t136939 : Value(less(get(get(e_62771, NM(120), SITE(93178)), NM(40), SITE(93179)), Value(2150.0), 0)); });
}
// function 61798
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value e_62773 = c[0]; 
return ({ const Value t136943 = ({ const Value t136942[] = {e_62773}; call(G.day3_1866, undefined, t136942, uint32_t(1)); }); !truthy(t136943) ? t136943 : Value(less(get(get(e_62773, NM(120), SITE(93182)), NM(40), SITE(93183)), Value(1300.0), 1)); });
}
// trunk 62149
Value w10107(const Call& c) { (void)c;     Value x_62933 = c[0]; Value y02_62934 = c[1]; Value y12_62935 = c[2]; Value w_62936 = c[3]; 
Value l_62937 = listed({listed({Value((num(x_62933) - num(w_62936))), y02_62934})});
{ double i_62938 = 0.0;
for (; (i_62938 <= 5.0); (i_62938 = (i_62938 + 1.0))) {
{
double a2_62939 = (M_PI * (1.0 - (i_62938 / 5.0)));
(void)({ const Value t137297 = l_62937; ({ const Value t137298[] = {listed({add(x_62933, Value((std::cos(a2_62939) * num(w_62936)))), Value(({ double t137299 = (num(y12_62935) - num(w_62936)); (t137299 + (std::sin(a2_62939) * num(w_62936))); }))})}; invoke(t137297, NM(2), SITE(93404), t137298, uint32_t(1)); }); });
}
} }
(void)({ const Value t137300 = l_62937; ({ const Value t137301[] = {listed({add(x_62933, w_62936), y02_62934})}; invoke(t137300, NM(2), SITE(93405), t137301, uint32_t(1)); }); });
return l_62937;
}
// function 63076
Value w10161(const Call& c) { (void)c;   const Value K_63269 = c.fn->held_()[0]; const Value i_63270 = c.fn->held_()[1];  Value X_63291 = c[0]; 
return ({ const Value t138400 = get(K_63269, NM(78), SITE(94007)); ({ const Value t138401[] = {X_63291, Value((num(get(i_63270, NM(108), SITE(94008))) - 9.0))}; invoke(t138400, NM(53), SITE(94009), t138401, uint32_t(2)); }); });
}
// dusk2 64719
Value w10320(const Call& c) { (void)c;     Value e_64044 = c[0]; 
return Value(less(get(e_64044, NM(203), SITE(95174)), Value(0.45), 1));
}
// framing 66271
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value K_64594 = c[0]; Value i_64595 = c[1]; Value T4_64596 = c[2]; 
Value P14_64597 = ({ const Value t141424[] = {K_64594, T4_64596}; call(G.kit3_2039, undefined, t141424, uint32_t(2)); }); Value w_64598 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_64599 = 0.0;
for (; (h4_64599 < 2.0); (h4_64599 = (h4_64599 + 1.0))) {
{
double a2_64600 = ((-22.0) + (h4_64599 * 24.0)); Value l_64601 = Value(array()); bool done2_64602 = ({ double t141426 = h4_64599; (t141426 == Jmod(num(get(i_64595, NM(106), SITE(95894))), 2.0)); });
if (done2_64602) {
{
(void)({ const Value t141427 = P14_64597; ({ const Value t141428[] = {Value(a2_64600), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t141427, NM(82), SITE(95895), t141428, uint32_t(5)); }); });
(void)({ const Value t141429 = P14_64597; ({ const Value t141430[] = {Value((a2_64600 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t141429, NM(254), SITE(95896), t141430, uint32_t(10)); }); });
(void)({ const Value t141431 = P14_64597; ({ const Value t141432[] = {Value((a2_64600 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t141431, NM(82), SITE(95897), t141432, uint32_t(5)); }); });
(void)({ const Value t141433 = P14_64597; ({ const Value t141434[] = {TX(7768), Value((a2_64600 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t141433, NM(37), SITE(95898), t141434, uint32_t(5)); }); });
}
} else {
{
{ double e_64604 = 0.0;
for (; (e_64604 <= 12.0); (e_64604 = (e_64604 + 1.0))) {
(void)({ const Value t141436 = l_64601; ({ const Value t141437[] = {listed({listed({Value((a2_64600 + (e_64604 * 1.4))), Value(0.0)}), listed({Value((a2_64600 + (e_64604 * 1.4))), Value(5.8)})})}; invoke(t141436, NM(2), SITE(95899), t141437, uint32_t(1)); }); });
} }
(void)({ const Value t141438 = l_64601; ({ const Value t141439[] = {listed({listed({Value(a2_64600), Value(2.9)}), listed({Value((a2_64600 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_64600), Value(5.8)}), listed({Value((a2_64600 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_64600), Value(0.0)}), listed({Value((a2_64600 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_64600 + 15.4)), Value(2.9)}), listed({Value((a2_64600 + 17.0)), Value(0.0)})})}; invoke(t141438, NM(2), SITE(95900), t141439, uint32_t(4)); }); });
(void)({ const Value t141440 = P14_64597; ({ const Value t141441[] = {l_64601, w_64598, Value(Jmax(1.1, (0.14 * num(get(P14_64597, NM(235), SITE(95901))))))}; invoke(t141440, NM(246), SITE(95902), t141441, uint32_t(3)); }); });
}
}
Value t_64603 = Value(array());
{ double e_64605 = 0.0;
for (; (e_64605 <= 6.0); (e_64605 = (e_64605 + 1.0))) {
(void)({ const Value t141443 = t_64603; ({ const Value t141444[] = {listed({listed({Value((a2_64600 + (e_64605 * 1.4))), Value(5.8)}), listed({Value((a2_64600 + 8.5)), Value(9.2)}), listed({Value(((a2_64600 + 17.0) - (e_64605 * 1.4))), Value(5.8)})})}; invoke(t141443, NM(2), SITE(95903), t141444, uint32_t(1)); }); });
} }
(void)({ const Value t141445 = P14_64597; ({ const Value t141446[] = {t_64603, w_64598, Value(Jmax(1.0, (0.12 * num(get(P14_64597, NM(235), SITE(95904))))))}; invoke(t141445, NM(246), SITE(95905), t141446, uint32_t(3)); }); });
}
} }
(void)({ const Value t141447 = P14_64597; ({ const Value t141448[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_64598}; invoke(t141447, NM(82), SITE(95906), t141448, uint32_t(5)); }); });
(void)({ const Value t141449 = P14_64597; ({ const Value t141450[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_64598}; invoke(t141449, NM(82), SITE(95907), t141450, uint32_t(5)); }); });
(void)({ const Value t141451 = P14_64597; ({ const Value t141452[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t141451, NM(82), SITE(95908), t141452, uint32_t(5)); }); });
(void)({ const Value t141453[] = {K_64594, i_64595, Value((num(get(i_64595, NM(108), SITE(95909))) - 1.0)), listed({listed({Value((-10.0)), TX(1284), element(G.PAINT_2049, 2.0)}), listed({Value(20.0), TX(1284), element(G.PAINT_2049, 0.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t141453, uint32_t(4)); });
(void)({ const Value t141454[] = {K_64594, i_64595, Value((num(get(i_64595, NM(108), SITE(95910))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7387), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7387), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1647), {TX(7769), Value(3.0), TX(7770), Value(1.0)})})})}; call(G.people3_2045, undefined, t141454, uint32_t(4)); });
return undefined;
}
// function 66647
Value w10468(const Call& c) { (void)c;     Value __64794 = c[0]; Value e_64795 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_64795) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_64795) * 3.0))), Value(1.4)})});
}
// lemonade 67707
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65497 = c[0]; Value q2_65498 = c[1]; Value T4_65499 = c[2]; 
Value P14_65500 = f126(K_65497, T4_65499, undefined);
if (truthy(({ const Value t143813[] = {K_65497}; call(G.out5_2062, undefined, t143813, uint32_t(1)); }))) {
(void)({ const Value t143814 = K_65497; ({ const Value t143815[] = {add(get(q2_65498, NM(77), SITE(97400)), Value(0.3)), add(get(q2_65498, NM(108), SITE(97401)), Value(0.5)), ({ const Value t143816[] = {K_65497, get(q2_65498, NM(110), SITE(97402)), made(SHAPE(1643), {Value(1.0), Value(0.78)})}; call(G.kids_401, undefined, t143816, uint32_t(3)); })}; invoke(t143814, NM(125), SITE(97403), t143815, uint32_t(3)); }); });
}
(void)({ const Value t143817 = P14_65500; ({ const Value t143818[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t143817, NM(82), SITE(97404), t143818, uint32_t(5)); }); });
(void)({ const Value t143819[] = {P14_65500, TX(7819), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2071, undefined, t143819, uint32_t(7)); });
(void)({ const Value t143820 = P14_65500; ({ const Value t143821[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t143820, NM(255), SITE(97405), t143821, uint32_t(5)); }); });
if (!truthy(({ const Value t143822[] = {K_65497}; call(G.out5_2062, undefined, t143822, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143823 = K_65497; ({ const Value t143824[] = {Value((num(get(q2_65498, NM(77), SITE(97406))) - 1.5)), get(q2_65498, NM(108), SITE(97407)), ({ const Value t143825[] = {K_65497, add(get(q2_65498, NM(110), SITE(97408)), Value(1.0)), made(SHAPE(1288), {Value(1.0), TX(959)})}; call(G.kids_401, undefined, t143825, uint32_t(3)); })}; invoke(t143823, NM(125), SITE(97409), t143824, uint32_t(3)); }); });
(void)({ const Value t143826[] = {K_65497, q2_65498, Value(1.9), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2065, undefined, t143826, uint32_t(4)); });
return undefined;
}
// pool2 68455
Value w10684(const Call& c) { (void)c;     Value K_65999 = c[0]; Value P14_66000 = c[1]; Value a2_66001 = c[2]; Value w_66002 = c[3]; Value t145022 = c[4]; if (t145022.undef()) t145022 = Value(0.5); Value y_66003 = t145022; 
(void)({ const Value t145023 = P14_66000; ({ const Value t145024[] = {Value((num(a2_66001) - 0.6)), Value((-1.4)), add(w_66002, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t145023, NM(82), SITE(98150), t145024, uint32_t(5)); }); });
(void)({ const Value t145025 = P14_66000; ({ const Value t145026[] = {listed({listed({a2_66001, y_66003}), listed({add(a2_66001, Value(1.4)), add(y_66003, Value(0.7))}), listed({Value((num(add(a2_66001, w_66002)) - 1.4)), add(y_66003, Value(0.7))}), listed({add(a2_66001, w_66002), y_66003})}), ({ const Value t145027 = K_65999; ({ const Value t145028[] = {({ const Value t145029 = K_65999; ({ const Value t145030[] = {({ const Value t145031 = K_65999; ({ const Value t145032[] = {get(get(K_65999, NM(171), SITE(98151)), NM(274), SITE(98152)), ({ const Value t145033 = get(K_65999, NM(171), SITE(98153)); ({ const Value t145034[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t145033, NM(267), SITE(98154), t145034, uint32_t(1)); }); }), Value(0.4)}; invoke(t145031, NM(234), SITE(98155), t145032, uint32_t(3)); }); }), get(get(K_65999, NM(171), SITE(98156)), NM(78), SITE(98157)), Value(0.2)}; invoke(t145029, NM(234), SITE(98158), t145030, uint32_t(3)); }); })}; invoke(t145027, NM(233), SITE(98159), t145028, uint32_t(1)); }); }), Value(false)}; invoke(t145025, NM(245), SITE(98160), t145026, uint32_t(3)); }); });
return undefined;
}
// dep 68743
double f10702(double e_66161) { 
return (1.0 - (1.0 / (1.0 + (e_66161 * 0.62))));
}
// dryDay 69312
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value e_66377 = c[0]; 
return ({ const Value t146163 = ({ const Value t146162[] = {e_66377}; call(G.day9_2101, undefined, t146162, uint32_t(1)); }); !truthy(t146163) ? t146163 : Value(less(get(get(e_66377, NM(120), SITE(98851)), NM(103), SITE(98852)), Value(0.1), 0)); });
}
// each 70376
Value w10872(const Call& c) { (void)c;     Value j_66914 = c[0]; 
return made(SHAPE(1731), {Value(equal(j_66914, Value(0.0)))});
}
// bikeman 70461
Value w10888(const Call& c) { (void)c;     Value K_66995 = c[0]; Value q2_66996 = c[1]; Value T4_66997 = c[2]; 
double far7_66998 = 90.0; double v_66999 = 4.2; double u_67000 = Jmod(num(({ double t147047 = ((num(get(K_66995, NM(123), SITE(99237))) * v_66999) / far7_66998); add(Value(t147047), ({ const Value t147045 = T4_66997; ({ const Value t147046[] = {Value(1.0)}; invoke(t147045, NM(126), SITE(99238), t147046, uint32_t(1)); }); })); })), 2.0); double dir_67001 = ((u_67000 < 1.0) ? 1.0 : (-1.0)); double a2_67002 = (((u_67000 < 1.0) ? u_67000 : (2.0 - u_67000)) * far7_66998); Value k_67003 = ({ const Value t147048 = T4_66997; ({ const Value t147049[] = {Value(2.0)}; invoke(t147048, NM(126), SITE(99239), t147049, uint32_t(1)); }); });
(void)({ double t147050 = (num(add(get(q2_66996, NM(77), SITE(99240)), Value(a2_67002))) - (far7_66998 / 2.0)); Value t147051 = get(q2_66996, NM(108), SITE(99241)); Value t147052 = Value(function(w10889, "", 1, {k_67003, T4_66997}, 2)); f2612(K_66995, t147050, t147051, dir_67001, a2_67002, t147052, get(q2_66996, NM(110), SITE(99242))); });
return undefined;
}
// weddingtaxi 70625
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_67116 = c[0]; Value q2_67117 = c[1]; Value T4_67118 = c[2]; 
Value P14_67119 = ({ const Value t147487[] = {K_67116, q2_67117, T4_67118}; call(G.straight2_2158, undefined, t147487, uint32_t(3)); });
(void)({ const Value t147488[] = {K_67116, q2_67117, made(SHAPE(1744), {TX(1051), get(q2_67117, NM(77), SITE(99511)), Value(4.9), TX(7977), TX(7978)})}; call(G.van_2172, undefined, t147488, uint32_t(3)); });
{ double e_67120 = 0.0;
for (; (e_67120 < 9.0); (e_67120 = (e_67120 + 1.0))) {
(void)({ const Value t147490 = P14_67119; ({ const Value t147491[] = {Value(((-2.2) + (e_67120 * 0.55))), Value((2.22 + (0.12 * double(i32(e_67120) & i32(1.0))))), Value(0.13), ({ const Value t147492 = T4_67118; ({ const Value t147493[] = {({ Value t147494 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t147494, Jmod(e_67120, 3.0)); })}; invoke(t147492, NM(161), SITE(99512), t147493, uint32_t(1)); }); }), Value(true)}; invoke(t147490, NM(231), SITE(99513), t147491, uint32_t(5)); }); });
} }
{ double j_67121 = 0.0;
for (; (j_67121 < 7.0); (j_67121 = (j_67121 + 1.0))) {
{
Value X_67122 = ({ Value t147496 = add(get(q2_67117, NM(77), SITE(99514)), Value(3.4)); add(t147496, Value((j_67121 * 0.9))); }); double t_67123 = ({ double t147497 = (num(get(K_67116, NM(123), SITE(99515))) * 4.4); (t147497 + j_67121); });
if (truthy(double(i32(j_67121) & i32(1.0)))) { (void)({ const Value t147498 = K_67116; ({ const Value t147499[] = {X_67122, get(q2_67117, NM(108), SITE(99516)), ({ Obj* t147500 = object(4); copyInto(t147500, ({ const Value t147501 = K_67116; ({ const Value t147502[] = {({ Value t147503 = get(q2_67117, NM(110), SITE(99517)); add(t147503, Value(j_67121)); })}; invoke(t147501, NM(353), SITE(99518), t147502, uint32_t(1)); }); })); t147500->put(NM(113), TX(959)); t147500->put(NM(111), ({ 0.0; undefined; })); t147500->put(NM(114), Value(((std::sin((t_67123 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t147500}; })}; invoke(t147498, NM(125), SITE(99519), t147499, uint32_t(3)); }); });
 } else { (void)({ Value t147505 = get(q2_67117, NM(108), SITE(99520)); Value t147506 = ({ Value t147504 = get(q2_67117, NM(110), SITE(99521)); add(t147504, Value(j_67121)); }); f2610(K_67116, X_67122, t147505, t147506, made(SHAPE(1257), {Value(t_67123), Value((truthy(Jmod(j_67121, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// mosque 71445
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value K_67639 = c[0]; Value i_67640 = c[1]; Value T4_67641 = c[2]; 
if (!truthy(({ const Value t149176[] = {K_67639, i_67640, Value((-16.0)), Value(16.0)}; call(G.wide2_2179, undefined, t149176, uint32_t(4)); }))) {
return undefined;
}
Value P14_67642 = ({ const Value t149177[] = {K_67639, i_67640, T4_67641}; call(G.at5_2178, undefined, t149177, uint32_t(3)); }); Value w_67643 = ({ const Value t149178 = T4_67641; ({ const Value t149179[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t149178, NM(240), SITE(100693), t149179, uint32_t(1)); }); }); Value g_67644 = ({ const Value t149180 = T4_67641; ({ const Value t149181[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t149180, NM(240), SITE(100694), t149181, uint32_t(1)); }); }); Value lit6_67645 = ({ const Value t149182 = get(K_67639, NM(171), SITE(100695)); ({ const Value t149183[] = {({ const Value t149184[] = {get(i_67640, NM(106), SITE(100696)), Value(772.0)}; call(G.hash_224, undefined, t149184, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t149182, NM(101), SITE(100697), t149183, uint32_t(4)); }); });
(void)({ const Value t149185 = P14_67642; ({ const Value t149186[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_67643}; invoke(t149185, NM(82), SITE(100698), t149186, uint32_t(5)); }); });
(void)({ const Value t149187 = P14_67642; ({ const Value t149188[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_67644}; invoke(t149187, NM(82), SITE(100699), t149188, uint32_t(5)); }); });
{ double e_67647 = 0.0;
for (; (e_67647 < 5.0); (e_67647 = (e_67647 + 1.0))) {
{
double x_67648 = ((-8.0) + (e_67647 * 2.6));
(void)({ const Value t149190 = P14_67642; ({ const Value t149191[] = {listed({listed({Value(x_67648), Value(0.0)}), listed({Value(x_67648), Value(2.4)}), listed({Value((x_67648 + 0.7)), Value(3.4)}), listed({Value((x_67648 + 1.4)), Value(2.4)}), listed({Value((x_67648 + 1.4)), Value(0.0)})}), ({ const Value t149192 = T4_67641; ({ const Value t149193[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t149192, NM(240), SITE(100700), t149193, uint32_t(1)); }); })}; invoke(t149190, NM(245), SITE(100701), t149191, uint32_t(2)); }); });
if (less(lit6_67645, Value(0.02), 1)) {
(void)({ const Value t149194 = P14_67642; ({ const Value t149195[] = {listed({listed({Value(x_67648), Value(0.0)}), listed({Value(x_67648), Value(2.4)}), listed({Value((x_67648 + 0.7)), Value(3.4)}), listed({Value((x_67648 + 1.4)), Value(2.4)}), listed({Value((x_67648 + 1.4)), Value(0.0)})}), ({ const Value t149196 = K_67639; ({ const Value t149197[] = {G.WARM10_2147, Value((0.7 * num(lit6_67645)))}; invoke(t149196, NM(233), SITE(100702), t149197, uint32_t(2)); }); }), Value(false)}; invoke(t149194, NM(245), SITE(100703), t149195, uint32_t(3)); }); });
}
}
} }

(void)f11003((-2.0), 5.4, 2.9, P14_67642, g_67644);
(void)({ const Value t149198 = P14_67642; ({ const Value t149199[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_67643}; invoke(t149198, NM(82), SITE(100704), t149199, uint32_t(5)); }); });
(void)({ const Value t149200 = P14_67642; ({ const Value t149201[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_67644}; invoke(t149200, NM(82), SITE(100705), t149201, uint32_t(5)); }); });
(void)({ const Value t149202 = P14_67642; ({ const Value t149203[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_67644}; invoke(t149202, NM(82), SITE(100706), t149203, uint32_t(5)); }); });
(void)f11003(7.1, 13.4, 1.1, P14_67642, g_67644);
if (less(lit6_67645, Value(0.2), 1)) {
(void)({ const Value t149204 = P14_67642; ({ const Value t149205[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t149206 = K_67639; ({ const Value t149207[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_67645}; invoke(t149206, NM(233), SITE(100707), t149207, uint32_t(2)); }); })}; invoke(t149204, NM(231), SITE(100708), t149205, uint32_t(4)); }); });
}
{ double j_67655 = 0.0;
for (; (j_67655 < 4.0); (j_67655 = (j_67655 + 1.0))) {
(void)({ const Value t149209 = K_67639; ({ const Value t149210[] = {Value(({ double t149211 = (num(get(i_67640, NM(77), SITE(100709))) - 11.0); (t149211 - (j_67655 * 1.4)); })), Value((num(get(i_67640, NM(108), SITE(100710))) - 1.0)), ({ Obj* t149212 = object(5); copyInto(t149212, ({ const Value t149213 = K_67639; ({ const Value t149214[] = {Value(Jmod(num(({ Value t149215 = get(i_67640, NM(106), SITE(100711)); add(t149215, Value(j_67655)); })), 47.0))}; invoke(t149213, NM(353), SITE(100712), t149214, uint32_t(1)); }); })); t149212->put(NM(130), TX(358)); t149212->put(NM(131), TX(358)); t149212->put(NM(143), Value(1.0)); t149212->put(NM(144), TX(339)); Value{t149212}; })}; invoke(t149209, NM(125), SITE(100713), t149210, uint32_t(3)); }); });
} }
(void)({ Value t149216 = add(get(i_67640, NM(77), SITE(100714)), Value(12.0)); Value t149217 = get(i_67640, NM(108), SITE(100715)); Value t149218 = get(i_67640, NM(106), SITE(100716)); f2606(K_67639, TX(8006), t149216, t149217, Value(9.0), t149218, get(T4_67641, NM(240), SITE(100717)), undefined, undefined); });
return undefined;
}
// function 71522
Value w11010(const Call& c) { (void)c;   const Value K_67688 = c.fn->held_()[0]; const Value i_67689 = c.fn->held_()[1];   
(void)({ const Value t149345 = K_67688; ({ const Value t149346[] = {TX(7954), add(get(i_67689, NM(77), SITE(100787)), Value(4.0)), Value((num(get(i_67689, NM(108), SITE(100788))) - 2.0)), made(SHAPE(1730), {Value((-1.0)), get(K_67688, NM(123), SITE(100789))})}; invoke(t149345, NM(946), SITE(100790), t149346, uint32_t(4)); }); });
return undefined;
}
// function 72132
Value w11054(const Call& c) { (void)c;   const Value X_67885 = c.fn->held_()[0]; const Value z_67886 = c.fn->held_()[1]; const Value n3_67884 = c.fn->held_()[2]; const Value o_67887 = c.fn->held_()[3];  Value K2_67888 = c[0]; 
return f11049(K2_67888, X_67885, z_67886, Value(function(w11055, "", 0, {K2_67888, n3_67884, X_67885, z_67886, o_67887}, 2)));
}
// greens 72313
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67943 = c[0]; 
const Value t150003 = S37_67943; needObject(t150003); Value P14_67944 = get(t150003, NM(633), SITE(101199)); Value mat5_67945 = get(t150003, NM(240), SITE(101200));
if (less(({ const Value t150004 = S37_67943; ({ const Value t150005[] = {Value(1.0)}; invoke(t150004, NM(126), SITE(101201), t150005, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t150006[] = {S37_67943, Value((-0.6)), ({ const Value t150007 = S37_67943; ({ const Value t150008[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150007, NM(919), SITE(101202), t150008, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150006, uint32_t(3)); });
}
(void)({ const Value t150009 = P14_67944; ({ const Value t150010[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150011[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_67945, undefined, t150011, uint32_t(1)); })}; invoke(t150009, NM(245), SITE(101203), t150010, uint32_t(2)); }); });
(void)({ const Value t150012 = S37_67943; ({ const Value t150013[] = {Value(function(w11074, "", 0, {S37_67943}, 2))}; invoke(t150012, NM(1034), SITE(101204), t150013, uint32_t(1)); }); });
(void)({ const Value t150014[] = {S37_67943, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2216, undefined, t150014, uint32_t(2)); });
return undefined;
}
// function 72539
Value w11107(const Call& c) { (void)c;   const Value S37_68049 = c.fn->held_()[0];   
(void)f2672(S37_68049, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2672(S37_68049, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t150380 = S37_68049; ({ const Value t150381[] = {Value(2.4), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t150380, NM(125), SITE(101425), t150381, uint32_t(2)); }); });
return undefined;
}
// reed2 73058
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68355 = c[0]; 
Value m3_68356 = Value(array());
{ double i_68357 = 0.0;
for (; (i_68357 < 11.0); (i_68357 = (i_68357 + 1.0))) {
{
double a2_68358 = ({ double t151024 = ((-0.62) + ((1.24 * i_68357) / 10.0)); (t151024 + (0.12 * (num(({ const Value t151023[] = {s2_68355, Value(i_68357)}; call(G.hash_224, undefined, t151023, uint32_t(2)); })) - 0.5))); }); double L3_68359 = (0.62 + (0.3 * num(({ const Value t151025[] = {s2_68355, Value(i_68357), Value(2.0)}; call(G.hash_224, undefined, t151025, uint32_t(3)); })))); double x_68360 = (std::sin(a2_68358) * L3_68359); double y_68361 = (std::cos(a2_68358) * L3_68359);
(void)({ const Value t151026 = m3_68356; ({ const Value t151027[] = {listed({listed({Value(((a2_68358 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_68360 * 0.55) - 0.008)), Value((y_68361 * 0.62))}), listed({Value((x_68360 * 1.12)), Value(y_68361)}), listed({Value(((x_68360 * 0.55) + 0.014)), Value((y_68361 * 0.6))}), listed({Value(((a2_68358 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t151026, NM(2), SITE(101757), t151027, uint32_t(1)); }); });
if ((Jmod(i_68357, 3.0) == 1.0)) {
(void)({ const Value t151028 = m3_68356; ({ const Value t151029[] = {({ const Value t151030[] = {add(s2_68355, Value(i_68357)), Value((x_68360 * 0.8)), Value(Jmin(0.97, (y_68361 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2252, undefined, t151030, uint32_t(7)); }), ({ const Value t151031[] = {Value((a2_68358 * 0.08)), Value(0.0), Value((x_68360 * 0.8)), Value((y_68361 + 0.06)), Value(0.005)}; call(G.stick3_2249, undefined, t151031, uint32_t(5)); })}; invoke(t151028, NM(2), SITE(101758), t151029, uint32_t(2)); }); });
}
}
} }
return ({ const Value t151032[] = {m3_68356}; call(G.many3_2248, undefined, t151032, uint32_t(1)); });
}
// monks 74671
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_69096 = c[0]; Value q2_69097 = c[1]; Value T4_69098 = c[2]; 
double n3_69099 = (4.0 + double(i32((num(({ const Value t153264 = T4_69098; ({ const Value t153265[] = {Value(1.0)}; invoke(t153264, NM(126), SITE(103229), t153265, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_69100 = (less(({ const Value t153266 = T4_69098; ({ const Value t153267[] = {Value(2.0)}; invoke(t153266, NM(126), SITE(103230), t153267, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69101 = (Jmod(({ double t153270 = (num(get(K_69096, NM(123), SITE(103231))) * 0.8); (t153270 + (num(({ const Value t153268 = T4_69098; ({ const Value t153269[] = {Value(3.0)}; invoke(t153268, NM(126), SITE(103232), t153269, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t153271 = K_69096; ({ const Value t153272[] = {get(q2_69097, NM(77), SITE(103233)), add(get(q2_69097, NM(108), SITE(103234)), Value(0.8)), ({ Obj* t153273 = object(3); copyInto(t153273, ({ const Value t153274 = K_69096; ({ const Value t153275[] = {get(q2_69097, NM(110), SITE(103235))}; invoke(t153274, NM(353), SITE(103236), t153275, uint32_t(1)); }); })); t153273->put(NM(113), TX(657)); t153273->put(NM(114), Value((-dir_69100))); Value{t153273}; })}; invoke(t153271, NM(125), SITE(103237), t153272, uint32_t(3)); }); });
{ double j_69102 = 0.0;
for (; (j_69102 < n3_69099); (j_69102 = (j_69102 + 1.0))) {
{
Value X_69103 = ({ Value t153277 = get(q2_69097, NM(77), SITE(103238)); add(t153277, Value((dir_69100 * (u_69101 - (j_69102 * 1.5))))); }); double k_69104 = ((j_69102 > (n3_69099 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t153278 = K_69096; ({ const Value t153279[] = {X_69103, get(q2_69097, NM(108), SITE(103239)), made(SHAPE(1774), {TX(8054), TX(8055), TX(8056), Value(((u_69101 * 4.0) + j_69102)), Value(dir_69100), Value(k_69104)})}; invoke(t153278, NM(125), SITE(103240), t153279, uint32_t(3)); }); });
const Value t153281 = listOf(({ const Value t153280[] = {K_69096, X_69103, get(q2_69097, NM(108), SITE(103241))}; call(G.foot4_2280, undefined, t153280, uint32_t(3)); })); Value x_69105 = element(t153281, 0.0); Value y_69106 = element(t153281, 1.0); Value m3_69107 = element(t153281, 2.0); Value P14_69108 = ({ const Value t153282[] = {K_69096, x_69105, y_69106, Value((num(m3_69107) * k_69104)), get(T4_69098, NM(239), SITE(103242)), Value(dir_69100)}; call(G.pen5_2238, undefined, t153282, uint32_t(6)); });
if (less(m3_69107, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153283 = P14_69108; ({ const Value t153284[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_69101 * 4.0) + j_69102)))))})}), ({ const Value t153285 = T4_69098; ({ const Value t153286[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t153285, NM(161), SITE(103243), t153286, uint32_t(1)); }); })}; invoke(t153283, NM(245), SITE(103244), t153284, uint32_t(2)); }); });
(void)({ const Value t153287 = P14_69108; ({ const Value t153288[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t153289 = K_69096; ({ const Value t153290[] = {G.BLACK11_2230, Value(0.25)}; invoke(t153289, NM(233), SITE(103245), t153290, uint32_t(2)); }); }), Value(0.8)}; invoke(t153287, NM(246), SITE(103246), t153288, uint32_t(3)); }); });
(void)({ const Value t153291 = P14_69108; ({ const Value t153292[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t153293 = T4_69098; ({ const Value t153294[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t153293, NM(161), SITE(103247), t153294, uint32_t(1)); }); }), Value(true)}; invoke(t153291, NM(231), SITE(103248), t153292, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 77211
Value w11429(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_70381 = c.fn->held_()[0]; const Value high4_70380 = c.fn->held_()[1];  Value X_70382 = c[0]; Value z_70383 = c[1]; Value base10_70384 = c[2]; Value k_70385 = c[3]; Value sd_70386 = c[4]; 
Value shore5_70387 = ({ const Value t156899[] = {sd_70386, X_70382}; call(G.SHORE_2243, undefined, t156899, uint32_t(2)); }); Value n3_70388 = ({ const Value t156900[] = {sd_70386, k_70385, X_70382, z_70383}; call(G.roll_2354, undefined, t156900, uint32_t(4)); });
if (less(z_70383, shore5_70387, 0)) {
return ({ Value t156905 = ({ const Value t156901[] = {Value((num(base10_70384) - 0.6)), ({ const Value t156902[] = {Value(Jmax(2.2, (num(base10_70384) - 3.4))), Value(0.9), ({ const Value t156903[] = {z_70383, Value(58.0), shore5_70387}; call(G.ease_223, undefined, t156903, uint32_t(3)); })}; call(G.mix3_221, undefined, t156902, uint32_t(3)); }), ({ const Value t156904[] = {z_70383, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t156904, uint32_t(3)); })}; call(G.mix3_221, undefined, t156901, uint32_t(3)); }); add(t156905, Value((0.2 * num(n3_70388)))); });
}
double c2_70389 = (less(z_70383, far7_70381, 1) ? (num(({ const Value t156906[] = {sd_70386, add(k_70385, Value(200.0)), Value((num(X_70382) / ((num(z_70383) * 0.4) + 900.0)))}; call(G.noise_225, undefined, t156906, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_70389 > 0.0) ? ({ double t156909 = ((1.0 - std::exp(((-c2_70389) * 3.0))) * num(add(high4_70380, Value(((num(z_70383) * num(high4_70380)) * 0.0003))))); (t156909 * ({ double t156908 = (0.55 + (0.5 * num(({ const Value t156907[] = {sd_70386, add(k_70385, Value(60.0)), Value((num(X_70382) / ((num(z_70383) * 0.1) + 300.0)))}; call(G.ridge4_2355, undefined, t156907, uint32_t(3)); })))); (t156908 + (0.3 * num(n3_70388))); })); }) : (-8.0)));
}
// dry 79319
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value d_71307 = c[0]; 
return Value(((0.22 * num(({ const Value t159331[] = {d_71307}; call(G.capeGreen_2401, undefined, t159331, uint32_t(1)); }))) - 0.06));
}
// species 79343
Value w11588(const Call& c) { (void)c;     Value r_71308 = c[0]; 
return (less(r_71308, Value(0.36), 0) ? listed({TX(7986), Value(7.0), Value(13.0)}) : (less(r_71308, Value(0.6), 0) ? listed({TX(7997), Value(12.0), Value(22.0)}) : (less(r_71308, Value(0.72), 0) ? listed({TX(8128), Value(1.0), Value(2.2)}) : (less(r_71308, Value(0.9), 0) ? listed({TX(88), Value(1.0), Value(2.4)}) : listed({TX(7987), Value(1.2), Value(2.4)})))));
}
// P27 81305
Value w11729(const Call& c) { (void)c;     Value t_71723 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_71723 : ({ const Value t160285[] = {t_71723}; construct(global(NM(369), SITE(107460)), t160285, uint32_t(1)); }));
}
// planted2 81791
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value K_71874 = c[0]; Value X_71875 = c[1]; Value z_71876 = c[2]; 
return Value(less(({ const Value t160522[] = {get(get(K_71874, NM(119), SITE(107567)), NM(106), SITE(107568)), Value((1740.0 + (less(z_71876, Value(400.0), 1) ? 3.0 : (less(z_71876, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_71875) / ((num(z_71876) * 0.8) + 150.0)))}; call(G.noise_225, undefined, t160522, uint32_t(3)); }), Value((-0.12)), 1));
}
// function 81792
Value w11768(const Call& c) { (void)c;     Value __71877 = c[0]; Value s2_71878 = c[1]; 
return ({ const Value t160523 = global(NM(154), SITE(107569)); ({ const Value t160524[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w11769, "", 2, {s2_71878}, 2))}; invoke(t160523, NM(100), SITE(107570), t160524, uint32_t(2)); }); });
}
// bannerplane 82044
Value w11783(const Call& c) { Globals& G = *now_; (void)c;     Value K_72020 = c[0]; Value i_72021 = c[1]; Value T4_72022 = c[2]; 
const Value t160950 = K_72020; needObject(t160950); Value c2_72023 = get(t160950, NM(128), SITE(107817)); Value css12_72024 = get(t160950, NM(233), SITE(107818)); Value L3_72025 = get(t160950, NM(171), SITE(107819)); Value time_72026 = get(t160950, NM(123), SITE(107820)); const Value t160954 = listOf(({ const Value t160951[] = {add(time_72026, Value((num(({ const Value t160952 = T4_72022; ({ const Value t160953[] = {Value(2.0)}; invoke(t160952, NM(126), SITE(107821), t160953, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2033, undefined, t160951, uint32_t(4)); })); Value u_72027 = element(t160954, 0.0); Value off3_72028 = element(t160954, 1.0); Value h4_72029 = element(t160954, 2.0); double fade__72030 = ({ double t160957 = (1.0 - num(({ const Value t160955[] = {get(L3_72025, NM(203), SITE(107822)), Value(0.25), Value(0.7)}; call(G.ease_223, undefined, t160955, uint32_t(3)); }))); (t160957 * (1.0 - num(({ const Value t160956[] = {get(get(K_72020, NM(120), SITE(107823)), NM(103), SITE(107824)), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t160956, uint32_t(3)); })))); });
if ((fade__72030 < 0.02)) {
return undefined;
}
double dir_72031 = (less(h4_72029, Value(0.0), 0) ? (-1.0) : 1.0); Value z_72032 = add(get(i_72021, NM(108), SITE(107825)), off3_72028); double m3_72033 = ({ Value t160958 = get(K_72020, NM(181), SITE(107826)); (num(t160958) / num(add(z_72032, get(K_72020, NM(285), SITE(107827))))); }); Value x_72034 = ({ const Value t160959 = K_72020; ({ const Value t160960[] = {add(get(i_72021, NM(77), SITE(107828)), u_72027), z_72032}; invoke(t160959, NM(296), SITE(107829), t160960, uint32_t(2)); }); }); double y_72035 = ({ double t160966 = ({ Value t160965 = ({ const Value t160961 = K_72020; ({ const Value t160962[] = {add(({ const Value t160963 = get(K_72020, NM(119), SITE(107830)); ({ const Value t160964[] = {get(i_72021, NM(77), SITE(107831))}; invoke(t160963, NM(40), SITE(107832), t160964, uint32_t(1)); }); }), Value(13.0)), z_72032}; invoke(t160961, NM(297), SITE(107833), t160962, uint32_t(2)); }); }); (num(t160965) - Jmin(30.0, ((0.035 * num(get(i_72021, NM(108), SITE(107834)))) * m3_72033))); }); (t160966 + (1.2 * std::sin((num(time_72026) * 0.8)))); }); Value P14_72036 = ({ const Value t160967[] = {K_72020, Value(0.0), Value(0.0), Value((m3_72033 * 1.7)), get(T4_72022, NM(48), SITE(107835)), Value(dir_72031)}; call(G.pen5_2238, undefined, t160967, uint32_t(6)); }); Value t_72037 = ({ Value t160968 = listed({TX(8227), TX(8228), TX(8229), TX(8230), TX(8231)}); element(t160968, Jmod(num(get(i_72021, NM(106), SITE(107836))), 5.0)); });
if ((less(x_72034, Value((num(get(get(K_72020, NM(82), SITE(107837)), NM(7), SITE(107838))) - (60.0 * m3_72033))), 0) || less(x_72034, add(get(K_72020, NM(300), SITE(107839)), Value((60.0 * m3_72033))), 1))) {
return undefined;
}
(void)({ const Value t160969 = c2_72023; invoke(t160969, NM(31), SITE(107840), nullptr, uint32_t(0)); });
(void)({ const Value t160970 = c2_72023; ({ const Value t160971[] = {x_72034, Value(y_72035)}; invoke(t160970, NM(180), SITE(107841), t160971, uint32_t(2)); }); });
(void)({ const Value t160972 = c2_72023; ({ const Value t160973[] = {Value(Jmax(0.12, std::fabs(num(h4_72029)))), Value(1.0)}; invoke(t160972, NM(155), SITE(107842), t160973, uint32_t(2)); }); });
(void)({ const double t160974 = fade__72030; set(c2_72023, NM(45), Value(t160974), SITE(107843)); t160974; });
(void)({ const double t160975 = 0.9; set(c2_72023, NM(162), Value(t160975), SITE(107844)); t160975; });
(void)({ const Value t160976 = P14_72036; ({ const Value t160977[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t160978 = T4_72022; ({ const Value t160979[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t160978, NM(240), SITE(107845), t160979, uint32_t(1)); }); })}; invoke(t160976, NM(481), SITE(107846), t160977, uint32_t(2)); }); });
(void)({ const Value t160980 = P14_72036; ({ const Value t160981[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t160982 = T4_72022; ({ const Value t160983[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t160982, NM(240), SITE(107847), t160983, uint32_t(1)); }); })}; invoke(t160980, NM(245), SITE(107848), t160981, uint32_t(2)); }); });
(void)({ const Value t160984 = P14_72036; ({ const Value t160985[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t160986[] = {get(K_72020, NM(48), SITE(107849)), Value(0.7)}; call(css12_72024, undefined, t160986, uint32_t(2)); })}; invoke(t160984, NM(246), SITE(107850), t160985, uint32_t(2)); }); });
double w_72038 = (num(lengthOf(t_72037, SITE(107851))) * 1.25); double a2_72039 = ((-8.0) - w_72038);
(void)({ const Value t160987 = P14_72036; ({ const Value t160988[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t160989[] = {get(K_72020, NM(48), SITE(107852)), Value(0.5)}; call(css12_72024, undefined, t160989, uint32_t(2)); }), Value(0.7)}; invoke(t160987, NM(246), SITE(107853), t160988, uint32_t(3)); }); });
Value top2_72041 = Value(array()); Value bot_72042 = Value(array());
{ double e_72045 = 0.0;
for (; (e_72045 <= 12.0); (e_72045 = (e_72045 + 1.0))) {
{
double q2_72046 = (a2_72039 + ((w_72038 * e_72045) / 12.0));
(void)({ const Value t160991 = top2_72041; ({ const Value t160992[] = {listed({Value(q2_72046), Value((1.1 + f11784(q2_72046, time_72026)))})}; invoke(t160991, NM(2), SITE(107854), t160992, uint32_t(1)); }); });
(void)({ const Value t160993 = bot_72042; ({ const Value t160994[] = {listed({Value(q2_72046), Value(((-1.1) + f11784(q2_72046, time_72026)))})}; invoke(t160993, NM(2), SITE(107855), t160994, uint32_t(1)); }); });
}
} }
(void)({ const Value t160995 = P14_72036; ({ const Value t160996[] = {({ Arr* t160997 = array(2); spread(t160997, top2_72041); spread(t160997, ({ const Value t160998 = bot_72042; invoke(t160998, NM(201), SITE(107856), nullptr, uint32_t(0)); })); Value{t160997}; }), ({ const Value t160999[] = {({ const Value t161000 = K_72020; ({ const Value t161001[] = {({ const Value t161002 = L3_72025; ({ const Value t161003[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161002, NM(267), SITE(107857), t161003, uint32_t(1)); }); }), get(L3_72025, NM(274), SITE(107858)), Value(0.15)}; invoke(t161000, NM(234), SITE(107859), t161001, uint32_t(3)); }); }), Value(0.92)}; call(css12_72024, undefined, t160999, uint32_t(2)); })}; invoke(t160995, NM(245), SITE(107860), t160996, uint32_t(2)); }); });
Value n3_72043 = lengthOf(t_72037, SITE(107861));
{ double e_72047 = 0.0;
for (; less(Value(e_72047), n3_72043, 0); (e_72047 = (e_72047 + 1.0))) {
{
double q2_72048 = ((dir_72031 > 0.0) ? (a2_72039 + (((e_72047 + 0.5) * w_72038) / num(n3_72043))) : ((a2_72039 + w_72038) - (((e_72047 + 0.5) * w_72038) / num(n3_72043))));
(void)({ const Value t161005 = P14_72036; ({ const Value t161006[] = {element(t_72037, e_72047), Value(q2_72048), Value(((-0.62) + f11784(q2_72048, time_72026))), Value(1.55), ({ const Value t161007[] = {({ const Value t161008 = K_72020; ({ const Value t161009[] = {({ const Value t161010 = L3_72025; ({ const Value t161011[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t161010, NM(267), SITE(107862), t161011, uint32_t(1)); }); }), get(L3_72025, NM(274), SITE(107863)), Value(0.15)}; invoke(t161008, NM(234), SITE(107864), t161009, uint32_t(3)); }); })}; call(css12_72024, undefined, t161007, uint32_t(1)); })}; invoke(t161005, NM(37), SITE(107865), t161006, uint32_t(5)); }); });
}
} }
(void)({ const Value t161012 = c2_72023; invoke(t161012, NM(38), SITE(107866), nullptr, uint32_t(0)); });
return undefined;
}
// photographer 82967
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value K_72692 = c[0]; Value q2_72693 = c[1]; Value T4_72694 = c[2]; 
(void)({ const Value t163114 = K_72692; ({ const Value t163115[] = {Value((num(get(q2_72693, NM(77), SITE(109121))) - 2.6)), get(q2_72693, NM(108), SITE(109122)), ({ Obj* t163116 = object(3); copyInto(t163116, ({ const Value t163117 = K_72692; ({ const Value t163118[] = {get(q2_72693, NM(110), SITE(109123))}; invoke(t163117, NM(353), SITE(109124), t163118, uint32_t(1)); }); })); t163116->put(NM(57), TX(624)); t163116->put(NM(114), Value(1.0)); Value{t163116}; })}; invoke(t163114, NM(125), SITE(109125), t163115, uint32_t(3)); }); });
(void)({ const Value t163119 = K_72692; ({ const Value t163120[] = {add(get(q2_72693, NM(77), SITE(109126)), Value(1.6)), get(q2_72693, NM(108), SITE(109127)), ({ Obj* t163121 = object(6); copyInto(t163121, ({ const Value t163122 = K_72692; ({ const Value t163123[] = {add(get(q2_72693, NM(110), SITE(109128)), Value(3.0))}; invoke(t163122, NM(353), SITE(109129), t163123, uint32_t(1)); }); })); t163121->put(NM(130), TX(8296)); t163121->put(NM(131), TX(8296)); t163121->put(NM(113), TX(959)); t163121->put(NM(123), Value((num(get(K_72692, NM(123), SITE(109130))) * 0.3))); t163121->put(NM(114), Value((-1.0))); Value{t163121}; })}; invoke(t163119, NM(125), SITE(109131), t163120, uint32_t(3)); }); });
Value P14_72695 = ({ const Value t163124[] = {K_72692, T4_72694}; call(G.small6_2477, undefined, t163124, uint32_t(2)); });
(void)({ const Value t163125 = P14_72695; ({ const Value t163126[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_72694, NM(239), SITE(109132)), Value(1.0)}; invoke(t163125, NM(246), SITE(109133), t163126, uint32_t(3)); }); });
(void)({ const Value t163127 = P14_72695; ({ const Value t163128[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t163129 = T4_72694; ({ const Value t163130[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t163129, NM(161), SITE(109134), t163130, uint32_t(1)); }); })}; invoke(t163127, NM(245), SITE(109135), t163128, uint32_t(2)); }); });
return undefined;
}
// cigarworks 84564
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_73343 = c[0]; Value i_73344 = c[1]; Value T4_73345 = c[2]; 
Value P14_73346 = ({ const Value t164906[] = {K_73343, i_73344, T4_73345}; call(G.PT3_2541, undefined, t164906, uint32_t(3)); }); const Value t164907 = T4_73345; needObject(t164907); Value mat5_73347 = get(t164907, NM(240), SITE(110259)); Value br_73348 = ({ const Value t164908[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_73347, undefined, t164908, uint32_t(1)); }); Value pale2_73349 = ({ const Value t164909[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_73347, undefined, t164909, uint32_t(1)); }); double h4_73350 = 14.0;
(void)({ const Value t164910 = P14_73346; ({ const Value t164911[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_73350), br_73348}; invoke(t164910, NM(82), SITE(110260), t164911, uint32_t(5)); }); });
(void)({ const Value t164912 = P14_73346; ({ const Value t164913[] = {Value((-34.6)), Value((h4_73350 - 0.3)), Value(61.2), Value(0.8), pale2_73349}; invoke(t164912, NM(82), SITE(110261), t164913, uint32_t(5)); }); });
(void)({ const Value t164914 = P14_73346; ({ const Value t164915[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_73349, Value(false)}; invoke(t164914, NM(82), SITE(110262), t164915, uint32_t(6)); }); });
{ double f3_73352 = 0.0;
for (; (f3_73352 < 3.0); (f3_73352 = (f3_73352 + 1.0))) {
{ double e_73353 = 0.0;
for (; (e_73353 < 17.0); (e_73353 = (e_73353 + 1.0))) {
{
double x_73354 = ((-32.4) + (e_73353 * 3.45));
(void)({ const Value t164918 = P14_73346; ({ const Value t164919[] = {listed({listed({Value((x_73354 - 0.9)), Value((1.0 + (f3_73352 * 4.5)))}), listed({Value((x_73354 - 0.9)), Value((3.2 + (f3_73352 * 4.5)))}), listed({Value(x_73354), Value((4.1 + (f3_73352 * 4.5))), Value((x_73354 + 0.9)), Value((3.2 + (f3_73352 * 4.5)))}), listed({Value((x_73354 + 0.9)), Value((1.0 + (f3_73352 * 4.5)))})}), ({ const Value t164920[] = {K_73343, ({ const Value t164921[] = {get(i_73344, NM(106), SITE(110263)), Value(e_73353), Value(f3_73352)}; call(G.hash_224, undefined, t164921, uint32_t(3)); })}; call(G.pane3_2237, undefined, t164920, uint32_t(2)); }), Value(less(get(P14_73346, NM(235), SITE(110264)), Value(2.0), 1))}; invoke(t164918, NM(481), SITE(110265), t164919, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t164922 = P14_73346; ({ const Value t164923[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_73348}; invoke(t164922, NM(82), SITE(110266), t164923, uint32_t(5)); }); });
(void)({ const Value t164924 = P14_73346; ({ const Value t164925[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_73349}; invoke(t164924, NM(82), SITE(110267), t164925, uint32_t(5)); }); });
(void)({ const Value t164926 = P14_73346; ({ const Value t164927[] = {Value(30.5), Value(21.8), Value(2.0), pale2_73349}; invoke(t164926, NM(231), SITE(110268), t164927, uint32_t(4)); }); });
Value t_73351 = get(get(K_73343, NM(121), SITE(110269)), NM(122), SITE(110270));
(void)({ const Value t164928 = P14_73346; ({ const Value t164929[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_73351) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_73351) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t164930 = Jmod(num(t_73351), 1.0); (t164930 * G.TAU43_2531); })) * 1.5))), Value((21.8 + (std::cos(({ double t164931 = Jmod(num(t_73351), 1.0); (t164931 * G.TAU43_2531); })) * 1.5)))})})}), ({ const Value t164932[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_73347, undefined, t164932, uint32_t(1)); }), Value(1.2)}; invoke(t164928, NM(246), SITE(110271), t164929, uint32_t(3)); }); });
(void)({ const Value t164933 = P14_73346; ({ const Value t164934[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t164935[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_73347, undefined, t164935, uint32_t(1)); })}; invoke(t164933, NM(245), SITE(110272), t164934, uint32_t(2)); }); });
(void)({ const Value t164936 = P14_73346; ({ const Value t164937[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t164938[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_73347, undefined, t164938, uint32_t(1)); })}; invoke(t164936, NM(82), SITE(110273), t164937, uint32_t(5)); }); });
(void)({ const Value t164939 = P14_73346; ({ const Value t164940[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_73349}; invoke(t164939, NM(82), SITE(110274), t164940, uint32_t(5)); }); });
(void)({ const Value t164941 = P14_73346; ({ const Value t164942[] = {TX(8344), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t164943[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_73347, undefined, t164943, uint32_t(1)); })}; invoke(t164941, NM(37), SITE(110275), t164942, uint32_t(5)); }); });
(void)({ const Value t164944 = P14_73346; ({ const Value t164945[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_73350)}), listed({Value(26.0), Value(h4_73350)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t164946[] = {K_73343, Value(0.05)}; call(G.dark2_2542, undefined, t164946, uint32_t(2)); }), Value(false)}; invoke(t164944, NM(245), SITE(110276), t164945, uint32_t(3)); }); });
if (less(get(get(K_73343, NM(171), SITE(110277)), NM(203), SITE(110278)), Value(0.01), 1)) {
(void)({ const Value t164947[] = {K_73343, ({ const Value t164948 = P14_73346; ({ const Value t164949[] = {Value(30.5)}; invoke(t164948, NM(83), SITE(110279), t164949, uint32_t(1)); }); }), ({ const Value t164950 = P14_73346; ({ const Value t164951[] = {Value(21.8)}; invoke(t164950, NM(241), SITE(110280), t164951, uint32_t(1)); }); }), Value((6.0 * num(get(P14_73346, NM(235), SITE(110281))))), G.WARM16_2533, Value((0.5 * num(get(get(K_73343, NM(171), SITE(110282)), NM(203), SITE(110283)))))}; call(G.glow2_2239, undefined, t164947, uint32_t(6)); });
}
for (Walk t164952(listed({Value((-40.0)), Value(40.0)})); t164952.next();) { Value x_73355 = t164952.now();
(void)({ double t164954 = double(i32(num(add(get(i_73344, NM(106), SITE(110284)), x_73355))) & i32(1023.0)); f2910(K_73343, P14_73346, x_73355, Value(13.0), Value(t164954), ({ const Value t164953[] = {G.LEAF2_2536}; call(mat5_73347, undefined, t164953, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// oakcamp 84998
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K_73635 = c[0]; Value i_73636 = c[1]; Value T4_73637 = c[2]; 
Value P14_73638 = ({ const Value t165897[] = {K_73635, T4_73637}; call(G.P04_2540, undefined, t165897, uint32_t(2)); }); const Value t165898 = T4_73637; needObject(t165898); Value mat5_73639 = get(t165898, NM(240), SITE(110767)); Value r_73640 = get(t165898, NM(126), SITE(110768));
for (Walk t165899(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t165899.next();) { const Value t165900 = listOf(t165899.now()); Value x_73642 = element(t165900, 0.0); Value h4_73643 = element(t165900, 1.0);
(void)({ double t165902 = double(i32(num(add(get(i_73636, NM(106), SITE(110769)), x_73642))) & i32(1023.0)); f2910(K_73635, P14_73638, x_73642, h4_73643, Value(t165902), ({ const Value t165901[] = {G.OAK_2537}; call(mat5_73639, undefined, t165901, uint32_t(1)); }), TX(2050)); });
}
(void)({ const Value t165903 = P14_73638; ({ const Value t165904[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t165905[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_73639, undefined, t165905, uint32_t(1)); })}; invoke(t165903, NM(481), SITE(110770), t165904, uint32_t(2)); }); });
for (Walk t165906(listed({Value((-15.6)), Value((-11.0))})); t165906.next();) { Value x_73644 = t165906.now();
(void)({ const Value t165907 = P14_73638; ({ const Value t165908[] = {x_73644, Value(1.6), Value(2.0), Value(0.9), ({ const Value t165909[] = {K_73635, ({ const Value t165910[] = {add(x_73644, Value(20.0))}; call(r_73640, undefined, t165910, uint32_t(1)); })}; call(G.pane3_2237, undefined, t165909, uint32_t(2)); })}; invoke(t165907, NM(82), SITE(110771), t165908, uint32_t(5)); }); });
}
(void)({ const Value t165911 = P14_73638; ({ const Value t165912[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t165913[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_73639, undefined, t165913, uint32_t(1)); })}; invoke(t165911, NM(82), SITE(110772), t165912, uint32_t(5)); }); });
(void)({ const Value t165914 = P14_73638; ({ const Value t165915[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t165916[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73639, undefined, t165916, uint32_t(1)); })}; invoke(t165914, NM(231), SITE(110773), t165915, uint32_t(4)); }); });
(void)({ const Value t165917 = P14_73638; ({ const Value t165918[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t165919[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73639, undefined, t165919, uint32_t(1)); })}; invoke(t165917, NM(245), SITE(110774), t165918, uint32_t(2)); }); });
for (Walk t165920(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t165920.next();) { const Value t165921 = listOf(t165920.now()); Value x_73645 = element(t165921, 0.0); Value q2_73646 = element(t165921, 1.0);
{
(void)({ const Value t165922 = P14_73638; ({ const Value t165923[] = {listed({listed({Value((num(x_73645) - 2.2)), Value(0.0)}), listed({Value((num(x_73645) - 1.6)), Value(1.8), x_73645, Value(2.0)}), listed({add(x_73645, Value(1.6)), Value(1.8), add(x_73645, Value(2.2)), Value(0.0)})}), ({ const Value t165924[] = {q2_73646}; call(mat5_73639, undefined, t165924, uint32_t(1)); })}; invoke(t165922, NM(481), SITE(110775), t165923, uint32_t(2)); }); });
(void)({ const Value t165925 = P14_73638; ({ const Value t165926[] = {listed({listed({Value((num(x_73645) - 0.6)), Value(0.0)}), listed({x_73645, Value(1.5)}), listed({add(x_73645, Value(0.6)), Value(0.0)})}), ({ const Value t165927[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_73639, undefined, t165927, uint32_t(1)); })}; invoke(t165925, NM(245), SITE(110776), t165926, uint32_t(2)); }); });
if ((less(get(get(K_73635, NM(171), SITE(110777)), NM(203), SITE(110778)), Value(0.02), 1) && less(({ const Value t165928[] = {x_73645}; call(r_73640, undefined, t165928, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t165929[] = {K_73635, ({ const Value t165930 = P14_73638; ({ const Value t165931[] = {x_73645}; invoke(t165930, NM(83), SITE(110779), t165931, uint32_t(1)); }); }), ({ const Value t165932 = P14_73638; ({ const Value t165933[] = {Value(0.9)}; invoke(t165932, NM(241), SITE(110780), t165933, uint32_t(1)); }); }), Value((2.6 * num(get(P14_73638, NM(235), SITE(110781))))), G.WARM16_2533, Value((0.4 * num(get(get(K_73635, NM(171), SITE(110782)), NM(203), SITE(110783)))))}; call(G.glow2_2239, undefined, t165929, uint32_t(6)); });
}
}
}
(void)({ const Value t165934 = P14_73638; ({ const Value t165935[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t165936[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_73639, undefined, t165936, uint32_t(1)); })}; invoke(t165934, NM(245), SITE(110784), t165935, uint32_t(2)); }); });
Value n3_73641 = get(get(K_73635, NM(171), SITE(110785)), NM(203), SITE(110786));
if (less(n3_73641, Value(0.1), 1)) {
{
{ double e_73647 = 0.0;
for (; (e_73647 < 5.0); (e_73647 = (e_73647 + 1.0))) {
{
double h4_73648 = (1.0 + (0.5 * std::sin(({ double t165938 = (num(get(K_73635, NM(123), SITE(110787))) * 9.0); (t165938 + (e_73647 * 2.0)); }))));
(void)({ const Value t165939 = P14_73638; ({ const Value t165940[] = {listed({listed({Value(((-1.4) + (e_73647 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_73647 * 0.4))), Value(h4_73648)}), listed({Value(((-0.9) + (e_73647 * 0.4))), Value(0.0)})}), ({ const Value t165941 = K_73635; ({ const Value t165942[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_73647))), Value(80.0)}), Value(0.9)}; invoke(t165941, NM(233), SITE(110788), t165942, uint32_t(2)); }); }), Value(false)}; invoke(t165939, NM(245), SITE(110789), t165940, uint32_t(3)); }); });
}
} }
(void)({ const Value t165943[] = {K_73635, ({ const Value t165944 = P14_73638; ({ const Value t165945[] = {Value((-0.4))}; invoke(t165944, NM(83), SITE(110790), t165945, uint32_t(1)); }); }), ({ const Value t165946 = P14_73638; ({ const Value t165947[] = {Value(0.7)}; invoke(t165946, NM(241), SITE(110791), t165947, uint32_t(1)); }); }), Value((7.0 * num(get(P14_73638, NM(235), SITE(110792))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_73641)))}; call(G.glow2_2239, undefined, t165943, uint32_t(6)); });
}
}
{ double e_73649 = 0.0;
for (; (e_73649 < 4.0); (e_73649 = (e_73649 + 1.0))) {
(void)({ const Value t165949 = K_73635; ({ const Value t165950[] = {Value(({ double t165952 = ({ double t165951 = (num(get(i_73636, NM(77), SITE(110793))) - 4.0); (t165951 + (e_73649 * 2.4)); }); (t165952 + ((e_73649 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_73636, NM(108), SITE(110794))) - 1.0)), ({ Obj* t165953 = object(5); copyInto(t165953, ({ const Value t165954 = K_73635; ({ const Value t165955[] = {({ Value t165956 = get(i_73636, NM(106), SITE(110795)); add(t165956, Value(e_73649)); })}; invoke(t165954, NM(353), SITE(110796), t165955, uint32_t(1)); }); })); t165953->put(NM(113), TX(866)); t165953->put(NM(538), TX(1976)); t165953->put(NM(114), Value(((e_73649 > 1.0) ? (-1.0) : 1.0))); t165953->put(NM(57), ((e_73649 == 1.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t165953}; })}; invoke(t165949, NM(125), SITE(110797), t165950, uint32_t(3)); }); });
} }
return undefined;
}
// function 85401
Value w12056(const Call& c) { (void)c;     const Value t166951 = listOf(c[0]); Value x_73944 = element(t166951, 0.0); Value y_73945 = element(t166951, 1.0); 
return f12054(x_73944, y_73945);
}
// function 85459
Value w12061(const Call& c) { (void)c;     Value x_73977 = c[0]; 
return listed({listed({x_73977, Value((-0.5))}), listed({x_73977, Value(2.2)})});
}
// box 87591
Value w12252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74675 = c[0]; Value y_74676 = c[1]; Value w_74677 = c[2]; Value h4_74678 = c[3]; Value v_74679 = c[4]; Value t168567 = c[5]; if (t168567.undef()) t168567 = Value(0.34); Value s2_74680 = t168567; 
const Value t168568 = self; needObject(t168568); Value c2_74681 = get(t168568, NM(128), SITE(112343));
if (truthy(v_74679)) {
{
(void)({ const Value t168573 = (!truthy(({ const Value t168571 = global(NM(154), SITE(112345)); ({ const Value t168572[] = {v_74679}; invoke(t168571, NM(1466), SITE(112346), t168572, uint32_t(1)); }); })) ? v_74679 : ({ const Value t168569 = self; ({ const Value t168570[] = {v_74679}; invoke(t168569, NM(554), SITE(112344), t168570, uint32_t(1)); }); })); set(c2_74681, NM(25), t168573, SITE(112347)); t168573; });
(void)({ const Value t168574 = c2_74681; ({ const Value t168575[] = {x_74675, y_74676, w_74677, h4_74678}; invoke(t168574, NM(44), SITE(112348), t168575, uint32_t(4)); }); });
}
}
if (truthy(s2_74680)) {
{
(void)({ const Value t168576 = self; ({ const Value t168577[] = {(equal(s2_74680, Value(true)) ? Value(0.34) : s2_74680)}; invoke(t168576, NM(239), SITE(112349), t168577, uint32_t(1)); }); });
(void)({ const Value t168578 = c2_74681; ({ const Value t168579[] = {x_74675, y_74676, w_74677, h4_74678}; invoke(t168578, NM(361), SITE(112350), t168579, uint32_t(4)); }); });
}
}
return undefined;
}
// function 88036
Value w12298(const Call& c) { (void)c;     Value a2_74976 = c[0]; Value b_74977 = c[1]; 
return Value(({ Value t169120 = element(a2_74976, 0.0); (num(t169120) - num(element(b_74977, 0.0))); }));
}
// hives 88291
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75149 = c[0]; 
for (Walk t169498(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t169498.next();) { const Value t169499 = listOf(t169498.now()); Value x_75150 = element(t169499, 0.0); Value q2_75151 = element(t169499, 1.0);
{
for (Walk t169500(listed({Value((-0.3)), Value(0.3)})); t169500.next();) { Value e_75152 = t169500.now();
(void)({ const Value t169501 = B12_75149; ({ const Value t169502[] = {Value((num(add(x_75150, e_75152)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2720}; invoke(t169501, NM(82), SITE(112734), t169502, uint32_t(5)); }); });
}
{ double i_75153 = 0.0;
for (; (i_75153 < 3.0); (i_75153 = (i_75153 + 1.0))) {
(void)({ const Value t169504 = B12_75149; ({ const Value t169505[] = {Value((num(x_75150) - 0.42)), Value((0.3 + (i_75153 * 0.32))), Value(0.84), Value(0.3), q2_75151}; invoke(t169504, NM(82), SITE(112735), t169505, uint32_t(5)); }); });
} }
(void)({ const Value t169506 = B12_75149; ({ const Value t169507[] = {Value((num(x_75150) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t169506, NM(82), SITE(112736), t169507, uint32_t(5)); }); });
(void)({ const Value t169508 = B12_75149; ({ const Value t169509[] = {Value((num(x_75150) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t169508, NM(82), SITE(112737), t169509, uint32_t(6)); }); });
}
}
return undefined;
}
// function 88902
Value w12410(const Call& c) { (void)c;   const Value d_75448 = c.fn->held_()[0]; const Value w_75447 = c.fn->held_()[1];   

return made(SHAPE(1867), {d_75448, add(TX(5765), get(d_75448, NM(106), SITE(113197))), get(d_75448, NM(106), SITE(113198)), TX(1410), Value(function(w12412, "a", 1, {d_75448}, 2)), Value(function(w12413, "b", 1, {d_75448}, 2)), Value(function(w12414, "ground", 1, {w_75447, d_75448}, 2)), Value(function(w12415, "may", 2, {d_75448}, 2))});
}
// ground 88904
Value w12414(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75447 = c.fn->held_()[0]; const Value d_75448 = c.fn->held_()[1];  Value X_75453 = c[0]; 
return Value((num(({ const Value t170221 = w_75447; ({ const Value t170222[] = {({ const Value t170223[] = {X_75453, get(d_75448, NM(77), SITE(113204)), get(d_75448, NM(75), SITE(113205))}; call(G.clamp4_220, undefined, t170223, uint32_t(3)); })}; invoke(t170221, NM(40), SITE(113206), t170222, uint32_t(1)); }); })) - 0.35));
}
// base5 91030
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75628 = c[0]; Value col_75629 = c[1]; Value low9_75630 = c[2]; 
(void)({ const Value t170526 = B12_75628; ({ const Value t170527[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_75630, Value(0.3)}; invoke(t170526, NM(82), SITE(113435), t170527, uint32_t(6)); }); });
(void)({ const Value t170528 = B12_75628; ({ const Value t170529[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2805 - 1.2)), col_75629, Value(0.0)}; invoke(t170528, NM(82), SITE(113436), t170529, uint32_t(6)); }); });
for (Walk t170530(listed({Value(2.9), Value(4.7)})); t170530.next();) { Value y_75631 = t170530.now();
(void)({ const Value t170531 = B12_75628; ({ const Value t170532[] = {listed({listed({Value((-6.0)), y_75631}), listed({Value(6.0), y_75631})}), null, Value(0.0), Value(0.22)}; invoke(t170531, NM(48), SITE(113437), t170532, uint32_t(4)); }); });
}
(void)({ const Value t170533 = B12_75628; ({ const Value t170534[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t170533, NM(82), SITE(113438), t170534, uint32_t(6)); }); });
return undefined;
}
// paint 91660
Value w12515(const Call& c) { (void)c;     Value q2_75782 = c[0]; 
return q2_75782;
}
// function 91691
Value w12523(const Call& c) { Globals& G = *now_; (void)c;   const Value i_75795 = c.fn->held_()[0]; const Value B12_75796 = c.fn->held_()[1];  Value c2_75797 = c[0]; 
Value K_75798 = ({ const Value t170923[] = {c2_75797, null, add(Value(3.0), i_75795), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2833, undefined, t170923, uint32_t(6)); }); double k_75799 = (1.0 - (0.5 * num(get(B12_75796, NM(115), SITE(113603)))));
(void)({ Value t170925 = get(K_75798, NM(171), SITE(113604)); ({ const Value t170924 = Value(function(w12524, "", 1, {Value(k_75799), B12_75796}, 2)); set(t170925, NM(267), t170924, SITE(113605)); t170924; }); });
(void)f3068(K_75798, Value(0.0), Value(1.0), ({ Obj* t170926 = object(6); copyInto(t170926, f3065(Value(((311.0 * num(i_75795)) + 17.0)))); copyInto(t170926, ((Jmod(num(i_75795), 5.0) == 4.0) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t170926->put(NM(114), Value((truthy(double(i32(num(i_75795)) & i32(1.0))) ? 1.0 : (-1.0)))); t170926->put(NM(113), ({ Value t170927 = listed({TX(58), TX(60), TX(59), TX(58), TX(60), TX(762)}); element(t170927, Jmod(num(i_75795), 6.0)); })); t170926->put(NM(49), Value(Jmod((num(i_75795) * 7.0), 97.0))); t170926->put(NM(1055), Value((0.25 + (0.1 * num(get(B12_75796, NM(115), SITE(113606))))))); Value{t170926}; }), 0.0);
return undefined;
}
// mystery 91967
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K_75945 = c[0]; Value i_75946 = c[1]; Value T4_75947 = c[2]; 
const Value t171441 = K_75945; needObject(t171441); Value c2_75948 = get(t171441, NM(128), SITE(113928)); Value L3_75949 = get(t171441, NM(171), SITE(113929)); Value time_75950 = get(t171441, NM(123), SITE(113930)); Value box10_75951 = get(t171441, NM(82), SITE(113931)); Value m3_75952 = get(T4_75947, NM(235), SITE(113932)); Value X_75953 = get(T4_75947, NM(83), SITE(113933)); Value y_75954 = get(T4_75947, NM(8), SITE(113934)); double k_75955 = Jmod(num(get(i_75946, NM(106), SITE(113935))), 5.0); double W8_75956 = (130.0 * num(m3_75952)); double q2_75957 = (0.34 + (0.66 * num(get(L3_75949, NM(203), SITE(113936))))); Value col_75958 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_75955);
if ((less(X_75953, Value((num(get(box10_75951, NM(7), SITE(113937))) - (W8_75956 * 2.4))), 0) || less(X_75953, add(get(K_75945, NM(300), SITE(113938)), Value((W8_75956 * 2.4))), 1))) {
return undefined;
}
Value foot8_75960 = add(y_75954, Value((14.0 * num(m3_75952))));
if ((k_75955 == 0.0)) {
{
double a2_75965 = ((Jpow(Jmax(0.0, std::sin((num(time_75950) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t171442[] = {K_75945, X_75953, foot8_75960, Value((W8_75956 * 1.6)), col_75958, Value(((0.85 * q2_75957) * a2_75965))}; call(G.glow2_2239, undefined, t171442, uint32_t(6)); });
(void)({ const Value t171443[] = {K_75945, X_75953, foot8_75960, Value((W8_75956 * 0.6)), G.WHITE20_2841, Value(((0.5 * q2_75957) * a2_75965))}; call(G.glow2_2239, undefined, t171443, uint32_t(6)); });
}
} else {
if ((k_75955 == 1.0)) {
{
double a2_75966 = f12542(5.0, 34.0, 46.0, time_75950, i_75946);
(void)({ const Value t171444[] = {K_75945, X_75953, foot8_75960, Value((W8_75956 * 1.4)), col_75958, Value((0.5 * q2_75957))}; call(G.glow2_2239, undefined, t171444, uint32_t(6)); });
Value g_75967 = ({ const Value t171445 = c2_75948; ({ const Value t171446[] = {Value(0.0), foot8_75960, Value(0.0), get(box10_75951, NM(8), SITE(113939))}; invoke(t171445, NM(265), SITE(113940), t171446, uint32_t(4)); }); });
(void)({ const Value t171447 = g_75967; ({ const Value t171448[] = {Value(0.0), ({ const Value t171449 = K_75945; ({ const Value t171450[] = {col_75958, Value(((0.5 * a2_75966) * q2_75957))}; invoke(t171449, NM(233), SITE(113941), t171450, uint32_t(2)); }); })}; invoke(t171447, NM(43), SITE(113942), t171448, uint32_t(2)); }); });
(void)({ const Value t171451 = g_75967; ({ const Value t171452[] = {Value(1.0), ({ const Value t171453 = K_75945; ({ const Value t171454[] = {col_75958, Value(0.0)}; invoke(t171453, NM(233), SITE(113943), t171454, uint32_t(2)); }); })}; invoke(t171451, NM(43), SITE(113944), t171452, uint32_t(2)); }); });
(void)({ const Value t171455 = g_75967; set(c2_75948, NM(25), t171455, SITE(113945)); t171455; });
(void)({ const Value t171456 = c2_75948; invoke(t171456, NM(159), SITE(113946), nullptr, uint32_t(0)); });
(void)({ const Value t171457 = c2_75948; ({ const Value t171458[] = {Value((num(X_75953) - (5.0 * num(m3_75952)))), foot8_75960}; invoke(t171457, NM(166), SITE(113947), t171458, uint32_t(2)); }); });
(void)({ const Value t171459 = c2_75948; ({ const Value t171460[] = {add(X_75953, Value((5.0 * num(m3_75952)))), foot8_75960}; invoke(t171459, NM(165), SITE(113948), t171460, uint32_t(2)); }); });
(void)({ const Value t171461 = c2_75948; ({ const Value t171462[] = {add(X_75953, Value((12.0 * num(m3_75952)))), get(box10_75951, NM(8), SITE(113949))}; invoke(t171461, NM(165), SITE(113950), t171462, uint32_t(2)); }); });
(void)({ const Value t171463 = c2_75948; ({ const Value t171464[] = {Value((num(X_75953) - (12.0 * num(m3_75952)))), get(box10_75951, NM(8), SITE(113951))}; invoke(t171463, NM(165), SITE(113952), t171464, uint32_t(2)); }); });
(void)({ const Value t171465 = c2_75948; invoke(t171465, NM(161), SITE(113953), nullptr, uint32_t(0)); });
}
} else {
if ((k_75955 == 2.0)) {
{
(void)({ const Value t171466[] = {K_75945, X_75953, foot8_75960, Value((W8_75956 * 1.7)), col_75958, Value((0.7 * q2_75957))}; call(G.glow2_2239, undefined, t171466, uint32_t(6)); });
(void)({ const Value t171469 = ({ const Value t171467 = K_75945; ({ const Value t171468[] = {G.BLACK18_2842, Value(0.8)}; invoke(t171467, NM(233), SITE(113954), t171468, uint32_t(2)); }); }); set(c2_75948, NM(25), t171469, SITE(113955)); t171469; });
{ double e_75968 = 0.0;
for (; (e_75968 < 3.0); (e_75968 = (e_75968 + 1.0))) {
{
double u_75969 = ((Jmod(({ double t171471 = (num(time_75950) * 0.012); (t171471 + (e_75968 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_75970 = add(X_75953, Value(((u_75969 * W8_75956) * 1.1))); double h4_75971 = ((30.0 + (16.0 * e_75968)) * num(m3_75952)); Value a2_75972 = ({ const Value t171472[] = {Value((1.0 - std::fabs(u_75969))), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t171472, uint32_t(3)); });
(void)({ const double t171473 = (num(a2_75972) * 0.85); set(c2_75948, NM(45), Value(t171473), SITE(113956)); t171473; });
(void)({ const Value t171474 = c2_75948; invoke(t171474, NM(159), SITE(113957), nullptr, uint32_t(0)); });
(void)({ const Value t171475 = c2_75948; ({ const Value t171476[] = {Value((num(x_75970) - (7.0 * num(m3_75952)))), foot8_75960}; invoke(t171475, NM(166), SITE(113958), t171476, uint32_t(2)); }); });
(void)({ const Value t171477 = c2_75948; ({ const Value t171478[] = {Value((num(x_75970) - (6.0 * num(m3_75952)))), Value((num(foot8_75960) - (h4_75971 * 0.8))), Value((num(x_75970) - (1.6 * num(m3_75952)))), Value((num(foot8_75960) - h4_75971))}; invoke(t171477, NM(212), SITE(113959), t171478, uint32_t(4)); }); });
(void)({ const Value t171479 = c2_75948; ({ const Value t171480[] = {x_75970, Value((num(foot8_75960) - (h4_75971 * 1.12))), add(x_75970, Value((1.6 * num(m3_75952)))), Value((num(foot8_75960) - h4_75971))}; invoke(t171479, NM(212), SITE(113960), t171480, uint32_t(4)); }); });
(void)({ const Value t171481 = c2_75948; ({ const Value t171482[] = {add(x_75970, Value((6.0 * num(m3_75952)))), Value((num(foot8_75960) - (h4_75971 * 0.8))), add(x_75970, Value((7.0 * num(m3_75952)))), foot8_75960}; invoke(t171481, NM(212), SITE(113961), t171482, uint32_t(4)); }); });
(void)({ const Value t171483 = c2_75948; invoke(t171483, NM(161), SITE(113962), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t171484 = 1.0; set(c2_75948, NM(45), Value(t171484), SITE(113963)); t171484; });
}
} else {
if ((k_75955 == 3.0)) {
{
{ double e_75973 = 0.0;
for (; (e_75973 < 5.0); (e_75973 = (e_75973 + 1.0))) {
{
double u_75974 = Jmod(std::floor((num(time_75950) * 0.9)), 8.0); double on13_75975 = (({ Value t171486 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_75974); equal(t171486, Value(e_75973)); }) ? 1.0 : 0.16); Value x_75976 = add(X_75953, Value((((e_75973 - 2.0) * 22.0) * num(m3_75952))));
(void)({ const Value t171487[] = {K_75945, x_75976, foot8_75960, Value((W8_75956 * 0.5)), ({ Value t171488 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t171488, e_75973); }), Value(((0.85 * on13_75975) * q2_75957))}; call(G.glow2_2239, undefined, t171487, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t171489[] = {K_75945, X_75953, foot8_75960, Value(W8_75956), col_75958, Value((0.45 * q2_75957))}; call(G.glow2_2239, undefined, t171489, uint32_t(6)); });
Value d_75977 = ({ const Value t171490 = L3_75949; ({ const Value t171491[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t171490, NM(267), SITE(113964), t171491, uint32_t(1)); }); });
{ double e_75978 = 0.0;
for (; (e_75978 < 46.0); (e_75978 = (e_75978 + 1.0))) {
{
const Value t171494 = listOf(({ double t171493 = e_75978; f59(time_75950, Value(0.035), Value(t171493), get(i_75946, NM(106), SITE(113965))); })); Value u_75979 = element(t171494, 0.0); Value r_75980 = element(t171494, 1.0); double a2_75981 = ({ double t171497 = ({ Value t171496 = ({ const Value t171495[] = {Value(1.0)}; call(r_75980, undefined, t171495, uint32_t(1)); }); (num(t171496) * G.TAU49_2840); }); (t171497 + (num(time_75950) * 0.16)); }); double R3_75982 = (({ double t171499 = (6.0 + (8.0 * num(({ const Value t171498[] = {Value(2.0)}; call(r_75980, undefined, t171498, uint32_t(1)); })))); (t171499 + (46.0 * num(u_75979))); }) * num(m3_75952));
(void)({ const Value t171504 = ({ const Value t171500 = K_75945; ({ const Value t171501[] = {({ const Value t171502 = K_75945; ({ const Value t171503[] = {d_75977, col_75958, Value(0.3)}; invoke(t171502, NM(234), SITE(113966), t171503, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_75979)))))}; invoke(t171500, NM(233), SITE(113967), t171501, uint32_t(2)); }); }); set(c2_75948, NM(25), t171504, SITE(113968)); t171504; });
(void)({ const Value t171505 = c2_75948; ({ const Value t171506[] = {add(X_75953, Value((std::cos(a2_75981) * R3_75982))), Value(((num(foot8_75960) - ((150.0 * num(m3_75952)) * num(u_75979))) + ((std::sin(a2_75981) * R3_75982) * 0.2))), Value(1.6), Value(1.6)}; invoke(t171505, NM(44), SITE(113969), t171506, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// upTo 93668
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value z_76689 = c[0]; 
{ double i_76690 = 1.0;
for (; ({ double t173436 = i_76690; less(Value(t173436), lengthOf(G.RISE2_2929, SITE(115139)), 0); }); (i_76690 = (i_76690 + 1.0))) {
if (less(z_76689, element(({ Value t173437 = G.RISE2_2929; element(t173437, i_76690); }), 0.0), 2)) {
{
const Value t173439 = listOf(({ Value t173438 = G.RISE2_2929; element(t173438, (i_76690 - 1.0)); })); Value a2_76691 = element(t173439, 0.0); Value p_76692 = element(t173439, 1.0); const Value t173441 = listOf(({ Value t173440 = G.RISE2_2929; element(t173440, i_76690); })); Value b_76693 = element(t173441, 0.0); Value q2_76694 = element(t173441, 1.0);
return ({ const Value t173442[] = {p_76692, q2_76694, Value(Jmax(0.0, ({ double t173443 = (num(z_76689) - num(a2_76691)); (t173443 / (num(b_76693) - num(a2_76691))); })))}; call(G.mix3_221, undefined, t173442, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// komainu 96041
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_77452 = c[0]; Value P14_77453 = c[1]; Value x_77454 = c[2]; Value d_77455 = c[3]; 
Value f3_77456 = ({ const Value t174670 = ({ const Value t174669[] = {K_77452}; call(G.near6_2235, undefined, t174669, uint32_t(1)); }); ({ const Value t174671[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t174670, undefined, t174671, uint32_t(1)); }); });
(void)({ const Value t174672 = P14_77453; ({ const Value t174673[] = {Value((num(x_77454) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_77456}; invoke(t174672, NM(82), SITE(115681), t174673, uint32_t(5)); }); });
(void)({ const Value t174674 = P14_77453; ({ const Value t174675[] = {listed({listed({Value((num(x_77454) - (0.34 * num(d_77455)))), Value(0.9)}), listed({Value((num(x_77454) - (0.4 * num(d_77455)))), Value(1.5)}), listed({Value((num(x_77454) - (0.16 * num(d_77455)))), Value(1.86)}), listed({add(x_77454, Value((0.02 * num(d_77455)))), Value(2.02)}), listed({add(x_77454, Value((0.3 * num(d_77455)))), Value(1.96)}), listed({add(x_77454, Value((0.36 * num(d_77455)))), Value(1.74)}), listed({add(x_77454, Value((0.2 * num(d_77455)))), Value(1.62)}), listed({add(x_77454, Value((0.3 * num(d_77455)))), Value(0.9)})}), f3_77456}; invoke(t174674, NM(245), SITE(115682), t174675, uint32_t(2)); }); });
return undefined;
}
// goes 96334
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value K_77534 = c[0]; Value X_77535 = c[1]; Value z_77536 = c[2]; Value seed2_77537 = c[3]; Value len2_77538 = c[4]; Value v_77539 = c[5]; Value t174816 = c[6]; if (t174816.undef()) t174816 = Value(object()); Value o_77540 = t174816; Value f3_77541 = c[7]; 
double dir_77542 = (less(({ const Value t174817[] = {seed2_77537, Value(31.0)}; call(G.hash_224, undefined, t174817, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174820 = listOf(({ const Value t174818[] = {get(K_77534, NM(123), SITE(115750)), v_77539, len2_77538, Value((num(({ const Value t174819[] = {seed2_77537, Value(32.0)}; call(G.hash_224, undefined, t174819, uint32_t(2)); })) * num(len2_77538))), Value(4.0)}; call(G.way_3013, undefined, t174818, uint32_t(5)); })); Value u_77543 = element(t174820, 0.0); Value a2_77544 = element(t174820, 1.0); Value k_77545 = ({ const Value t174821 = K_77534; ({ const Value t174822[] = {seed2_77537}; invoke(t174821, NM(353), SITE(115751), t174822, uint32_t(1)); }); });
if (less(a2_77544, Value(0.02), 0)) {
return undefined;
}
Value c2_77546 = get(K_77534, NM(128), SITE(115752)); Value g_77547 = get(c2_77546, NM(45), SITE(115753));
(void)({ const double t174823 = (num(g_77547) * num(a2_77544)); set(c2_77546, NM(45), Value(t174823), SITE(115754)); t174823; });
if (truthy(f3_77541)) {
(void)({ const Value t174824[] = {add(X_77535, Value((dir_77542 * num(u_77543)))), Value(dir_77542), u_77543}; call(f3_77541, undefined, t174824, uint32_t(3)); });
} else {
(void)({ const Value t174825 = K_77534; ({ const Value t174826[] = {add(X_77535, Value((dir_77542 * num(u_77543)))), z_77536, ({ Obj* t174827 = object(4); copyInto(t174827, k_77545); t174827->put(NM(114), Value(dir_77542)); t174827->put(NM(111), Value(((num(u_77543) / 0.72) * M_PI))); copyInto(t174827, o_77540); Value{t174827}; })}; invoke(t174825, NM(125), SITE(115755), t174826, uint32_t(3)); }); });
}
(void)({ const Value t174828 = g_77547; set(c2_77546, NM(45), t174828, SITE(115756)); t174828; });
return undefined;
}
// yy 97203
double f12860(double u_77749, Box* q2_77747) { 
return ((16.6 - (num(q2_77747->v) * 3.4)) - (5.0 * std::sin((u_77749 * M_PI))));
}
// function 98127
Value w12940(const Call& c) { (void)c;   const Value q2_78351 = c.fn->held_()[0];  Value e_78352 = c[0]; 
return ({ const Value t177123[] = {({ const Value t177124 = q2_78351; ({ const Value t177125[] = {e_78352, add(e_78352, Value(2.0))}; invoke(t177124, NM(211), SITE(116954), t177125, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(116953)), undefined, t177123, uint32_t(2)); });
}
// hex5 98138
Value w12943(const Call& c) { (void)c;     Value q2_78356 = c[0]; 
return add(TX(1341), ({ const Value t177131 = ({ const Value t177129 = q2_78356; ({ const Value t177130[] = {Value(function(w12944, "", 1, {}, 2))}; invoke(t177129, NM(16), SITE(116962), t177130, uint32_t(1)); }); }); ({ const Value t177132[] = {TX(2)}; invoke(t177131, NM(17), SITE(116963), t177132, uint32_t(1)); }); }));
}
// stand4 98166
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value K_78376 = c[0]; Value P14_78377 = c[1]; Value w_78378 = c[2]; Value t_78379 = c[3]; Value q2_78380 = c[4]; Value goods2_78381 = c[5]; Value s2_78382 = c[6]; Value t177154 = c[7]; if (t177154.undef()) t177154 = Value(1.0); Value open11_78383 = t177154; 
Value f3_78384 = ({ const Value t177155[] = {K_78376}; call(G.near6_2235, undefined, t177155, uint32_t(1)); });
(void)({ const Value t177156 = P14_78377; ({ const Value t177157[] = {listed({listed({listed({Value(((-num(w_78378)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_78378)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_78378) / 2.0)), Value(0.0)}), listed({Value((num(w_78378) / 2.0)), Value(2.4)})})}), ({ const Value t177158[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_78384, undefined, t177158, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_78377, NM(235), SITE(116977))))))}; invoke(t177156, NM(246), SITE(116978), t177157, uint32_t(3)); }); });
(void)({ const Value t177159 = P14_78377; ({ const Value t177160[] = {Value(((-num(w_78378)) / 2.0)), Value(0.0), w_78378, Value(0.85), ({ const Value t177161[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_78384, undefined, t177161, uint32_t(1)); })}; invoke(t177159, NM(82), SITE(116979), t177160, uint32_t(5)); }); });
{ double e_78386 = 0.0;
for (; ({ double t177163 = e_78386; (t177163 < Jround((num(w_78378) * 3.0))); }); (e_78386 = (e_78386 + 1.0))) {
(void)({ const Value t177164 = P14_78377; ({ const Value t177165[] = {Value(({ double t177166 = (((-num(w_78378)) / 2.0) + 0.06); (t177166 + (e_78386 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t177167[] = {s2_78382, Value(e_78386)}; call(G.hash_224, undefined, t177167, uint32_t(2)); }))))), ({ const Value t177168[] = {element(goods2_78381, ({ double t177169 = e_78386; Jmod(t177169, num(lengthOf(goods2_78381, SITE(116980)))); }))}; call(f3_78384, undefined, t177168, uint32_t(1)); }), Value(false)}; invoke(t177164, NM(82), SITE(116981), t177165, uint32_t(6)); }); });
} }
double n3_78385 = Jround((num(w_78378) / 0.5));
{ double e_78387 = 0.0;
for (; (e_78387 < n3_78385); (e_78387 = (e_78387 + 1.0))) {
(void)({ const Value t177171 = P14_78377; ({ const Value t177172[] = {listed({listed({Value(({ double t177174 = (((-num(w_78378)) / 2.0) - 0.2); (t177174 + (({ double t177173 = e_78387; (t177173 * num(add(w_78378, Value(0.4)))); }) / n3_78385)); })), Value(2.05)}), listed({Value(({ double t177175 = ((-num(w_78378)) / 2.0); (t177175 + ((e_78387 * num(w_78378)) / n3_78385)); })), Value(2.62)}), listed({Value(({ double t177176 = ((-num(w_78378)) / 2.0); (t177176 + (((e_78387 + 1.0) * num(w_78378)) / n3_78385)); })), Value(2.62)}), listed({Value(({ double t177178 = (((-num(w_78378)) / 2.0) - 0.2); (t177178 + (({ double t177177 = (e_78387 + 1.0); (t177177 * num(add(w_78378, Value(0.4)))); }) / n3_78385)); })), Value(2.05)})}), ({ const Value t177179[] = {(truthy(double(i32(e_78387) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_78380)}; call(f3_78384, undefined, t177179, uint32_t(1)); }), Value(false)}; invoke(t177171, NM(245), SITE(116982), t177172, uint32_t(3)); }); });
} }
if (truthy(t_78379)) {
(void)({ const Value t177180[] = {K_78376, P14_78377, Value(((-num(w_78378)) * 0.36)), Value(2.62), Value((num(w_78378) * 0.72)), Value(0.56), t_78379, q2_78380, made(SHAPE(528), {open11_78383})}; call(G.plate3_2968, undefined, t177180, uint32_t(9)); });
}
if (less(({ const Value t177181[] = {K_78376}; call(G.eve3_2962, undefined, t177181, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177182[] = {K_78376, ({ const Value t177183 = P14_78377; ({ const Value t177184[] = {Value(0.0)}; invoke(t177183, NM(83), SITE(116983), t177184, uint32_t(1)); }); }), ({ const Value t177185 = P14_78377; ({ const Value t177186[] = {Value(1.6)}; invoke(t177185, NM(241), SITE(116984), t177186, uint32_t(1)); }); }), Value((2.8 * num(get(P14_78377, NM(235), SITE(116985))))), G.WARM22_2943, Value(((0.6 * num(({ const Value t177187[] = {K_78376}; call(G.eve3_2962, undefined, t177187, uint32_t(1)); }))) * num(open11_78383)))}; call(G.glow2_2239, undefined, t177182, uint32_t(6)); });
}
}
return undefined;
}
// dry4 99604
Value w13096(const Call& c) { (void)c;     Value e_79256 = c[0]; 
return Value(less(get(get(e_79256, NM(120), SITE(118412)), NM(103), SITE(118413)), Value(0.15), 0));
}
// function 101240
Value w13209(const Call& c) { (void)c;   const Value at14_79698 = c.fn->held_()[0];  const Value t180390 = listOf(c[0]); Value x_79701 = element(t180390, 0.0); Value y_79702 = element(t180390, 1.0); Value dx_79703 = element(t180390, 2.0); Value dy_79704 = element(t180390, 3.0); Value r0_79705 = element(t180390, 4.0); Value r12_79706 = element(t180390, 5.0); Value col_79707 = element(t180390, 6.0); Value a2_79708 = element(t180390, 7.0); 
return ({ Arr* t180391 = array(6); spread(t180391, ({ const Value t180392[] = {x_79701, y_79702}; call(at14_79698, undefined, t180392, uint32_t(2)); })); spread(t180391, ({ const Value t180393[] = {add(x_79701, dx_79703), add(y_79702, dy_79704)}; call(at14_79698, undefined, t180393, uint32_t(2)); })); t180391->push(r0_79705); t180391->push(r12_79706); t180391->push(col_79707); t180391->push(a2_79708); Value{t180391}; });
}
// clear 101525
Value w13239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79875 = c[0]; Value X_79876 = c[1]; Value z_79877 = c[2]; 
double k_79878 = 1.0;
for (Walk t180673(lines4_79875); t180673.next();) { Value l_79879 = t180673.now();
if (({ double t180674 = std::fabs((num(X_79876) - num(get(l_79879, NM(77), SITE(119090))))); (t180674 < (num(get(l_79879, NM(345), SITE(119091))) - 20.0)); })) {
(void)(k_79878 = ({ double t180676 = k_79878; Jmin(t180676, num(({ const Value t180675[] = {Value(std::fabs((num(z_79877) - num(get(l_79879, NM(108), SITE(119092)))))), add(get(l_79879, NM(299), SITE(119093)), Value(5.0)), add(get(l_79879, NM(299), SITE(119094)), Value(7.0))}; call(G.ease_223, undefined, t180675, uint32_t(3)); }))); }));
}
}
return Value(k_79878);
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
// function 101603
Value w13251(const Call& c) { (void)c;   const double len2_79954 = num(c.fn->held_()[0]);  Value v_79977 = c[0]; 
return Value((num(v_79977) / len2_79954));
}
// banyan 103135
Value w13335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80458 = c[0]; Value d_80459 = c[1]; Value h4_80460 = c[2]; Value t181506 = c[3]; if (t181506.undef()) t181506 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_80461 = t181506; 
(void)({ const Value t181507 = self; ({ const Value t181508[] = {X_80458, d_80459}; invoke(t181507, NM(53), SITE(119579), t181508, uint32_t(2)); }); });
double w_80462 = (num(h4_80460) * 0.75);
for (Walk t181509(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t181509.next();) { const Value t181510 = listOf(t181509.now()); Value e_80463 = element(t181510, 0.0); Value g_80464 = element(t181510, 1.0); Value q2_80465 = element(t181510, 2.0);
(void)({ const Value t181511 = self; ({ const Value t181512[] = {Value(({ Value t181513 = add(X_80458, e_80463); (num(t181513) - (num(q2_80465) / 2.0)); })), ({ Value t181514 = add(X_80458, e_80463); add(t181514, Value((num(q2_80465) / 2.0))); }), Value(({ Value t181515 = add(d_80459, g_80464); (num(t181515) - (num(q2_80465) / 2.0)); })), ({ Value t181516 = add(d_80459, g_80464); add(t181516, Value((num(q2_80465) / 2.0))); }), Value(0.0), Value((num(h4_80460) * 0.55)), ({ const Value t181517[] = {get(G.C2_3305, NM(209), SITE(119580)), Value((0.9 + (0.2 * num(q2_80465))))}; call(G.dim6_3304, undefined, t181517, uint32_t(2)); })}; invoke(t181511, NM(82), SITE(119581), t181512, uint32_t(7)); }); });
}
{ double i_80466 = 0.0;
for (; (i_80466 < 9.0); (i_80466 = (i_80466 + 1.0))) {
{
double a2_80467 = (((i_80466 / 9.0) * M_PI) * 2.0); double u_80468 = (0.35 + (0.6 * num(({ const Value t181519[] = {Value(i_80466), Value(671.0), X_80458}; call(G.hash_224, undefined, t181519, uint32_t(3)); }))));
(void)({ const Value t181520 = self; ({ const Value t181521[] = {add(X_80458, Value(((std::cos(a2_80467) * w_80462) * u_80468))), add(d_80459, Value((((std::sin(a2_80467) * w_80462) * u_80468) * 0.7))), Value((truthy(Jmod(i_80466, 3.0)) ? (num(h4_80460) * 0.2) : 0.0)), Value((num(h4_80460) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_80466, 3.0) == 0.0))))), ({ const Value t181522[] = {get(G.C2_3305, NM(209), SITE(119582)), Value(0.86)}; call(G.dim6_3304, undefined, t181522, uint32_t(2)); })}; invoke(t181520, NM(460), SITE(119583), t181521, uint32_t(6)); }); });
}
} }
{ double i_80469 = 0.0;
for (; (i_80469 < 9.0); (i_80469 = (i_80469 + 1.0))) {
{
double a2_80470 = (((i_80469 / 8.0) * M_PI) * 2.0); double q2_80471 = ((i_80469 == 8.0) ? 0.0 : (w_80462 * 0.62));
(void)({ const Value t181524 = self; ({ const Value t181525[] = {add(X_80458, Value((std::cos(a2_80470) * q2_80471))), Value((num(h4_80460) * ((i_80469 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_80469 * 2.1))))))), add(d_80459, Value(((std::sin(a2_80470) * q2_80471) * 0.72))), Value((num(h4_80460) * (0.26 + (0.05 * num(({ const Value t181526[] = {Value(i_80469), Value(672.0), X_80458}; call(G.hash_224, undefined, t181526, uint32_t(3)); })))))), ({ const Value t181527[] = {c2_80461, Value((0.84 + (0.24 * num(({ const Value t181528[] = {Value(i_80469), Value(673.0), X_80458}; call(G.hash_224, undefined, t181528, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t181527, uint32_t(2)); }), Value(0.62)}; invoke(t181524, NM(709), SITE(119584), t181525, uint32_t(6)); }); });
}
} }
return undefined;
}
// sheet 103410
Value w13352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80635 = c[0]; Value d_80636 = c[1]; Value w_80637 = c[2]; Value deep4_80638 = c[3]; Value c2_80639 = c[4]; Value t181948 = c[5]; if (t181948.undef()) t181948 = Value(2.3); Value y_80640 = t181948; 
(void)({ const Value t181949 = self; ({ const Value t181950[] = {add(X_80635, Value((num(w_80637) / 2.0))), d_80636}; invoke(t181949, NM(53), SITE(119771), t181950, uint32_t(2)); }); });
Value h4_80641 = listed({y_80640, add(y_80640, Value((0.25 * num(({ const Value t181951 = self; invoke(t181951, NM(126), SITE(119772), nullptr, uint32_t(0)); }))))), add(y_80640, Value(0.5)), add(y_80640, Value(0.35))}); Value bam_80642 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t181952 = self; ({ const Value t181953[] = {X_80635, d_80636, Value(0.0), element(h4_80641, 0.0), Value(0.07), bam_80642}; invoke(t181952, NM(460), SITE(119773), t181953, uint32_t(6)); }); });
(void)({ const Value t181954 = self; ({ const Value t181955[] = {add(X_80635, w_80637), d_80636, Value(0.0), element(h4_80641, 1.0), Value(0.07), bam_80642}; invoke(t181954, NM(460), SITE(119774), t181955, uint32_t(6)); }); });
(void)({ const Value t181956 = self; ({ const Value t181957[] = {X_80635, add(d_80636, deep4_80638), Value(0.0), element(h4_80641, 3.0), Value(0.07), bam_80642}; invoke(t181956, NM(460), SITE(119775), t181957, uint32_t(6)); }); });
(void)({ const Value t181958 = self; ({ const Value t181959[] = {add(X_80635, w_80637), add(d_80636, deep4_80638), Value(0.0), element(h4_80641, 2.0), Value(0.07), bam_80642}; invoke(t181958, NM(460), SITE(119776), t181959, uint32_t(6)); }); });
double m3_80643 = (({ Value t181960 = element(h4_80641, 0.0); Jmin(num(t181960), num(element(h4_80641, 1.0))); }) - 0.22);
(void)({ const Value t181961 = self; ({ const Value t181962[] = {listed({listed({Value((num(X_80635) - 0.15)), element(h4_80641, 0.0), Value((num(d_80636) - 0.1))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value(m3_80643), Value((num(d_80636) - 0.15))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value((m3_80643 + 0.3)), add(d_80636, deep4_80638)}), listed({Value((num(X_80635) - 0.15)), element(h4_80641, 3.0), add(d_80636, deep4_80638)})}), c2_80639, Value(3.0), Value(1.0)}; invoke(t181961, NM(644), SITE(119777), t181962, uint32_t(4)); }); });
(void)({ const Value t181963 = self; ({ const Value t181964[] = {listed({listed({add(X_80635, Value((num(w_80637) / 2.0))), Value(m3_80643), Value((num(d_80636) - 0.15))}), listed({add(add(X_80635, w_80637), Value(0.15)), element(h4_80641, 1.0), Value((num(d_80636) - 0.1))}), listed({add(add(X_80635, w_80637), Value(0.15)), element(h4_80641, 2.0), add(d_80636, deep4_80638)}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value((m3_80643 + 0.3)), add(d_80636, deep4_80638)})}), ({ const Value t181965[] = {c2_80639, Value(0.92)}; call(G.dim6_3304, undefined, t181965, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181963, NM(644), SITE(119778), t181964, uint32_t(4)); }); });
(void)({ const Value t181966 = self; ({ const Value t181967[] = {listed({listed({Value((num(X_80635) - 0.15)), Value((num(element(h4_80641, 0.0)) - 0.22)), Value((num(d_80636) - 0.1))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value((m3_80643 - 0.16)), Value((num(d_80636) - 0.15))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value(m3_80643), Value((num(d_80636) - 0.15))}), listed({Value((num(X_80635) - 0.15)), element(h4_80641, 0.0), Value((num(d_80636) - 0.1))})}), ({ const Value t181968[] = {c2_80639, Value(0.8)}; call(G.dim6_3304, undefined, t181968, uint32_t(2)); })}; invoke(t181966, NM(644), SITE(119779), t181967, uint32_t(2)); }); });
(void)({ const Value t181969 = self; ({ const Value t181970[] = {listed({listed({add(X_80635, Value((num(w_80637) / 2.0))), Value((m3_80643 - 0.16)), Value((num(d_80636) - 0.15))}), listed({add(add(X_80635, w_80637), Value(0.15)), Value((num(element(h4_80641, 1.0)) - 0.2)), Value((num(d_80636) - 0.1))}), listed({add(add(X_80635, w_80637), Value(0.15)), element(h4_80641, 1.0), Value((num(d_80636) - 0.1))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value(m3_80643), Value((num(d_80636) - 0.15))})}), ({ const Value t181971[] = {c2_80639, Value(0.76)}; call(G.dim6_3304, undefined, t181971, uint32_t(2)); })}; invoke(t181969, NM(644), SITE(119780), t181970, uint32_t(2)); }); });
return undefined;
}
// blocks 103499
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K_80709 = c[0]; Value a2_80710 = c[1]; Value b_80711 = c[2]; 
{ double X_80712 = (std::ceil((num(a2_80710) / 4.0)) * 4.0);
for (; less(Value(X_80712), b_80711, 0); (void)(X_80712 = (X_80712 + 4.0))) {
{
Value c2_80713 = ({ const Value t182080[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t182081[] = {Value(78.0), Value(X_80712), add(get(K_80709, NM(77), SITE(119827)), Value(2.0))}; call(G.hash_224, undefined, t182081, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t182080, uint32_t(2)); });
(void)({ const Value t182082 = K_80709; ({ const Value t182083[] = {listed({listed({Value((X_80712 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_80712 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_80712 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80712 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t182084[] = {c2_80713, Value(0.74)}; call(G.dim6_3304, undefined, t182084, uint32_t(2)); })}; invoke(t182082, NM(644), SITE(119828), t182083, uint32_t(2)); }); });
(void)({ const Value t182085 = K_80709; ({ const Value t182086[] = {listed({listed({Value((X_80712 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_80712 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80712 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_80712 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t182087[] = {c2_80713, Value(0.92)}; call(G.dim6_3304, undefined, t182087, uint32_t(2)); })}; invoke(t182085, NM(644), SITE(119829), t182086, uint32_t(2)); }); });
(void)({ const Value t182088 = K_80709; ({ const Value t182089[] = {Value((X_80712 + 0.04)), Value((X_80712 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t182090[] = {c2_80713, Value(1.1)}; call(G.dim6_3304, undefined, t182090, uint32_t(2)); })}; invoke(t182088, NM(418), SITE(119830), t182089, uint32_t(7)); }); });
(void)({ const Value t182091 = K_80709; ({ const Value t182092[] = {Value((X_80712 + 0.04)), Value((X_80712 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t182093[] = {c2_80713, Value(0.6)}; call(G.dim6_3304, undefined, t182093, uint32_t(2)); })}; invoke(t182091, NM(341), SITE(119831), t182092, uint32_t(6)); }); });
if (truthy(({ const Value t182094 = get(get(K_80709, NM(1745), SITE(119832)), NM(1158), SITE(119833)); !truthy(t182094) ? t182094 : Value((Jmod(X_80712, 16.0) == 0.0)); }))) {
{ double i_80714 = 0.0;
for (; (i_80714 < 5.0); (i_80714 = (i_80714 + 1.0))) {
(void)({ const Value t182096 = K_80709; ({ const Value t182097[] = {listed({listed({Value(({ double t182098 = (X_80712 + 0.3); (t182098 + (i_80714 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182099 = (X_80712 + 0.66); (t182099 + (i_80714 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182100 = (X_80712 + 0.96); (t182100 + (i_80714 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t182101 = (X_80712 + 0.6); (t182101 + (i_80714 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_80714) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t182096, NM(644), SITE(119834), t182097, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// free4 105654
bool f13500(Value s2_81423, Value tun_81407, Value bri_81408) { 
return (!truthy(({ const Value t184186 = tun_81407; ({ const Value t184187[] = {Value(function(w13501, "", 1, {s2_81423}, 2))}; invoke(t184186, NM(55), SITE(120987), t184187, uint32_t(1)); }); })) && !truthy(({ const Value t184188 = bri_81408; ({ const Value t184189[] = {Value(function(w13502, "", 1, {s2_81423}, 2))}; invoke(t184188, NM(55), SITE(120988), t184189, uint32_t(1)); }); })));
}
// add10 105672
Value f13506(Value d_81454, double i_81455, Value q2_81456, Value h4_81457, Value col_81458, double sway2_81459, Value w_81410, Value s2_81431, Value side7_81429, Value all6_81420, Value bay4_81445, Value cut3_81444, Value sc_81404, Value out10_81405, Box* p_81443) { Globals& G = *now_; if (missing(sway2_81459)) sway2_81459 = 1.0; 
if (!truthy(q2_81456)) {
return undefined;
}
Value e_81460 = f13505(d_81454, (num(({ const Value t184205[] = {get(w_81410, NM(106), SITE(121014)), Value((6100.0 + i_81455)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184205, uint32_t(4)); })) - 0.5), bay4_81445, cut3_81444, side7_81429, sc_81404, s2_81431, out10_81405, p_81443);
if (truthy(e_81460)) {
(void)({ const Value t184206 = all6_81420; ({ const Value t184207[] = {listed({s2_81431, d_81454, e_81460, q2_81456, h4_81457, col_81458, Value(sway2_81459), Value(less(({ const Value t184208[] = {get(w_81410, NM(106), SITE(121015)), Value((6120.0 + i_81455)), s2_81431}; call(G.hash_224, undefined, t184208, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t184206, NM(2), SITE(121016), t184207, uint32_t(1)); }); });
}
return undefined;
}
// function 105998
Value w13575(const Call& c) { (void)c;     Value f3_81768 = c[0]; 
return add(get(f3_81768, NM(1677), SITE(121357)), Value(0.8));
}
// function 106055
Value w13582(const Call& c) { (void)c;     Value v_81819 = c[0]; 
return Value((num(v_81819) / 255.0));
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
// function 106394
Value w13661(const Call& c) { (void)c;     Value v_82302 = c[0]; 
return Value(less(v_82302, Value(0.4), 1));
}
// function 106454
Value w13694(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0];  Value f3_82423 = c[0]; 
return Value((num(({ const Value t185567[] = {f3_82423}; call(o_82417, undefined, t185567, uint32_t(1)); })) - 0.9));
}
// go 109107
Value w13892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_83240 = c[0]; 
Value A3_83241 = get(self, NM(1757), SITE(122904)); Value h4_83242 = ({ const Value t186948 = get(self, NM(102), SITE(122905)); !t186948.none() ? t186948 : Value(0.0); }); Value l_83243 = ({ const Value t186953 = ({ const Value t186949 = A3_83241; ({ const Value t186950[] = {Value(function(w13893, "", 1, {which_83240}, 2))}; invoke(t186949, NM(355), SITE(122906), t186950, uint32_t(1)); }); }); truthy(t186953) ? t186953 : ((equal(get(self, NM(929), SITE(122911)), TX(182)) && (less(h4_83242, Value(16.3), 1) && less(h4_83242, Value(17.2), 0))) ? element(A3_83241, 0.0) : element(A3_83241, (equal(get(self, NM(115), SITE(122910)), Value(0.0)) ? 0.0 : double(i32(({ Value t186952 = ({ const Value t186951[] = {get(self, NM(106), SITE(122907)), Value(71.0), get(self, NM(115), SITE(122908))}; call(G.hash_224, undefined, t186951, uint32_t(3)); }); (num(t186952) * num(lengthOf(A3_83241, SITE(122909)))); })) | i32(0.0))))); });
({ const Value t186954 = self; const Value t186956 = get(t186954, NM(115), SITE(122912)); const double t186957 = (num(t186956) + 1.0); set(t186954, NM(115), Value(t186957), SITE(122913)); t186957; });
(void)({ const Value t186961 = ({ Obj* t186958 = object(5); copyInto(t186958, l_83243); t186958->put(NM(122), Value(0.0)); t186958->put(NM(100), ({ const Value t186960 = ({ Value t186959 = get(self, NM(2554), SITE(122914)); element(t186959, get(l_83243, NM(64), SITE(122915))); }); truthy(t186960) ? t186960 : Value(1.0); })); t186958->put(NM(854), Value(false)); t186958->put(NM(1022), Value(0.0)); Value{t186958}; }); set(self, NM(1976), t186961, SITE(122916)); t186961; });
(void)({ const Value t186962 = get(self, NM(1218), SITE(122917)); ({ const Value t186963[] = {TX(5015)}; invoke(t186962, NM(2), SITE(122918), t186963, uint32_t(1)); }); });
return l_83243;
}
// function 110012
Value w13912(const Call& c) { (void)c;   const Value k_83319 = c.fn->held_()[0];  Value v_83320 = c[0]; 
return Value((num(v_83320) * num(k_83319)));
}
// one8 110676
Value f13975(Value R3_83591, Value m3_83592, Value side7_83582, Value w_83583, Value X_83579, Value z_83580, Value h4_83581, Box* k_83589) { Globals& G = *now_; 
Value F6_83593 = get(R3_83591, NM(655), SITE(123608));
if ((!truthy(F6_83593) || less(m3_83592, Value(0.01), 0))) {
return undefined;
}
double S37_83594 = ((num(side7_83582) * 40.0) + 760.0); Value g_83595 = ({ const Value t187736[] = {get(w_83583, NM(106), SITE(123609)), Value((S37_83594 + 10.0)), Value(({ double t187737 = (num(X_83579) / (90.0 + (num(z_83580) * 0.22))); (t187737 + (num(z_83580) / 700.0)); }))}; call(G.noise_225, undefined, t187736, uint32_t(3)); }); double lo_83596 = ({ Value t187744 = ({ Value t187740 = element(F6_83593, 0.0); add(t187740, Value((46.0 * num(({ const Value t187738[] = {get(w_83583, NM(106), SITE(123610)), Value((S37_83594 + 14.0)), Value(({ double t187739 = (num(X_83579) / 90.0); (t187739 + (num(z_83580) / 160.0)); }))}; call(G.noise_225, undefined, t187738, uint32_t(3)); }))))); }); Jmax(num(t187744), num(({ Value t187743 = add(({ const Value t187741 = w_83583; ({ const Value t187742[] = {X_83579}; invoke(t187741, NM(40), SITE(123611), t187742, uint32_t(1)); }); }), Value(10.0)); add(t187743, Value((50.0 * num(g_83595)))); }))); }); Value hi_83597 = ({ Value t187746 = element(F6_83593, 1.0); add(t187746, Value((110.0 * num(({ const Value t187745[] = {get(w_83583, NM(106), SITE(123612)), Value(S37_83594), Value((num(X_83579) / 220.0))}; call(G.noise_225, undefined, t187745, uint32_t(3)); }))))); });
(void)(k_83589->v = ({ Value t187752 = k_83589->v; add(t187752, Value(({ double t187751 = ({ double t187749 = (num(m3_83592) * num(({ const Value t187747[] = {h4_83581, Value(lo_83596), Value((lo_83596 + 9.0))}; call(G.ease_223, undefined, t187747, uint32_t(3)); }))); (t187749 * (1.0 - num(({ const Value t187748[] = {h4_83581, Value((num(hi_83597) - 30.0)), add(hi_83597, Value(10.0))}; call(G.ease_223, undefined, t187748, uint32_t(3)); })))); }); (t187751 * (1.0 - num(({ const Value t187750[] = {g_83595, Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t187750, uint32_t(3)); })))); }))); }));
return undefined;
}
// W8 110897
Value f14022(Value e_83818, Value a2_83811, Value b_83812) { 
return listed({Value(({ double t188317 = Jmod(num(get(a2_83811, NM(77), SITE(124193))), 4000.0); (t188317 + (equal(e_83818, b_83812) ? ({ Value t188316 = get(b_83812, NM(77), SITE(124194)); (num(t188316) - num(get(a2_83811, NM(77), SITE(124195)))); }) : 0.0)); })), Value((equal(e_83818, b_83812) ? (0.5 * num(get(b_83812, NM(768), SITE(124196)))) : (0.5 * num(get(a2_83811, NM(768), SITE(124197))))))});
}
// function 111232
Value w14105(const Call& c) { (void)c;   Box* X_84161 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84163 = c[0]; 
return ({ const Value t188979 = ({ const Value t188977 = get(q2_84163, NM(926), SITE(124735)); !truthy(t188977) ? t188977 : Value(({ Value t188976 = add(X_84161->v, Value(2.6)); less(t188976, get(q2_84163, NM(95), SITE(124736)), 1); })); }); !truthy(t188979) ? t188979 : Value(({ double t188978 = (num(X_84161->v) - 0.9); less(Value(t188978), get(q2_84163, NM(96), SITE(124737)), 0); })); });
}
// X 111424
double f14138(Value q2_84434, Value ch2_84399) { 
return ({ Value t189416 = ({ Value t189415 = get(ch2_84399, NM(98), SITE(125142)); add(t189415, get(ch2_84399, NM(75), SITE(125143))); }); (num(t189416) - num(get(q2_84434, NM(77), SITE(125144)))); });
}
// terrace 111842
Value w14183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84743 = c[0]; Value out10_84744 = c[1]; 
Value c2_84745 = get(i_84743, NM(1728), SITE(126119)); Value L3_84746 = ({ const Value t190142[] = {Value(60.0)}; construct(G.Heap_3585, t190142, uint32_t(1)); }); Value sg_84747 = get(i_84743, NM(84), SITE(126120)); Value F6_84748 = get(i_84743, NM(188), SITE(126121)); double x02_84749 = (num(({ Value t190143 = get(i_84743, NM(394), SITE(126122)); add(t190143, get(c2_84745, NM(222), SITE(126123))); })) - 0.5); Value x12_84750 = add(({ Value t190144 = get(i_84743, NM(394), SITE(126124)); add(t190144, get(c2_84745, NM(223), SITE(126125))); }), Value(0.5)); Value p0_84751 = ({ const Value t190145 = self; ({ const Value t190146[] = {get(i_84743, NM(83), SITE(126126)), out10_84744}; invoke(t190145, NM(173), SITE(126127), t190146, uint32_t(2)); }); }); Value C5_84752 = ({ const Value t190147 = self; ({ const Value t190148[] = {get(({ const Value t190149 = self; ({ const Value t190150[] = {get(i_84743, NM(83), SITE(126128)), ({ const Value t190151 = self; ({ const Value t190152[] = {p0_84751, get(i_84743, NM(394), SITE(126129))}; invoke(t190151, NM(3098), SITE(126130), t190152, uint32_t(2)); }); }), F6_84748, sg_84747}; invoke(t190149, NM(1705), SITE(126131), t190150, uint32_t(4)); }); }), NM(128), SITE(126132))}; invoke(t190147, NM(281), SITE(126133), t190148, uint32_t(1)); }); });
Value land_84754 = Value(function(w14185, "land", 2, {out10_84744, sg_84747, self}, 2)); Value pt_84755 = Value(function(w14186, "pt", 3, {out10_84744, self}, 2)); Value W8_84756 = Value(function(w14187, "W8", 2, {}, 2));
double n3_84758 = 6.0; double near13_84759 = (num(get(i_84743, NM(83), SITE(126134))) - 1.6); Value far7_84760 = add(get(i_84743, NM(83), SITE(126135)), Value(7.0));
{ double e_84786 = 0.0;
for (; (e_84786 < n3_84758); (e_84786 = (e_84786 + 1.0))) {
{
Value a2_84787 = ({ const Value t190154[] = {Value(x02_84749), x12_84750, Value((e_84786 / n3_84758))}; call(G.mix3_221, undefined, t190154, uint32_t(3)); }); Value b_84788 = ({ const Value t190155[] = {Value(x02_84749), x12_84750, Value(((e_84786 + 1.0) / n3_84758))}; call(G.mix3_221, undefined, t190155, uint32_t(3)); });
(void)({ Value t190156 = listed({Value(near13_84759), a2_84787, F6_84748}); Value t190157 = listed({Value(near13_84759), b_84788, F6_84748}); Value t190158 = listed({far7_84760, b_84788, F6_84748}); f14188(t190156, t190157, t190158, listed({far7_84760, a2_84787, F6_84748}), 1.03, L3_84746, pt_84755, C5_84752, W8_84756); });
(void)({ Value t190159 = f14190(Value(near13_84759), a2_84787, (-1.0), Value(0.0), F6_84748, land_84754); Value t190160 = f14190(Value(near13_84759), b_84788, (-1.0), Value(0.0), F6_84748, land_84754); Value t190161 = listed({Value(near13_84759), b_84788, F6_84748}); f14188(t190159, t190160, t190161, listed({Value(near13_84759), a2_84787, F6_84748}), 0.9, L3_84746, pt_84755, C5_84752, W8_84756); });
}
} }
for (Walk t190162(listed({listed({Value(x02_84749), Value((-1.0))}), listed({x12_84750, Value(1.0)})})); t190162.next();) { const Value t190163 = listOf(t190162.now()); Value x_84789 = element(t190163, 0.0); Value d_84790 = element(t190163, 1.0);
{
Value a2_84791 = f14190(Value(near13_84759), x_84789, 0.0, d_84790, F6_84748, land_84754); Value b_84792 = f14190(far7_84760, x_84789, 0.0, d_84790, F6_84748, land_84754);
(void)({ Value t190164 = listed({far7_84760, x_84789, F6_84748}); Value t190165 = listed({Value(near13_84759), x_84789, F6_84748}); f14188(a2_84791, b_84792, t190164, t190165, (less(d_84790, Value(0.0), 0) ? 0.84 : 0.98), L3_84746, pt_84755, C5_84752, W8_84756); });
Value q2_84793 = f14190(Value(near13_84759), x_84789, (-1.0), Value(0.0), F6_84748, land_84754);
(void)({ Value t190166 = listed({Value(near13_84759), x_84789, F6_84748}); f14188(q2_84793, a2_84791, t190166, listed({Value(near13_84759), x_84789, F6_84748}), 0.88, L3_84746, pt_84755, C5_84752, W8_84756); });
}
}
(void)({ const Value t190170 = ({ const Value t190167 = get(self, NM(312), SITE(126136)); ({ const Value t190168[] = {TX(1763), ({ const Value t190169 = L3_84746; invoke(t190169, NM(629), SITE(126137), nullptr, uint32_t(0)); })}; invoke(t190167, NM(1732), SITE(126138), t190168, uint32_t(2)); }); }); set(i_84743, NM(253), t190170, SITE(126139)); t190170; });
return undefined;
}
// u 111942
Value f14201(double m3_84898, Value c2_84886) { Globals& G = *now_; 
return ({ const Value t190379[] = {Value(({ double t190381 = (m3_84898 - num(get(c2_84886, NM(222), SITE(126307)))); (t190381 / ({ Value t190380 = get(c2_84886, NM(223), SITE(126308)); (num(t190380) - num(get(c2_84886, NM(222), SITE(126309)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t190379, uint32_t(3)); });
}
// constructor 112142
Value w14227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85056 = c[0]; Value world_85057 = c[1]; 
(void)({ const Value t190706 = gl_85056; set(self, NM(312), t190706, SITE(126641)); t190706; });
(void)({ const Value t190707 = world_85057; set(self, NM(4), t190707, SITE(126642)); t190707; });
(void)({ const Value t190712 = ({ const Value t190710 = ({ const Value t190708 = global(NM(5), SITE(126643)); ({ const Value t190709[] = {TX(18)}; invoke(t190708, NM(39), SITE(126644), t190709, uint32_t(1)); }); }); ({ const Value t190711[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190710, NM(41), SITE(126645), t190711, uint32_t(2)); }); }); set(self, NM(128), t190712, SITE(126646)); t190712; });
(void)({ const Value t190713 = Value(array()); set(self, NM(135), t190713, SITE(126647)); t190713; });
(void)({ const double t190714 = 0.0; set(self, NM(1998), Value(t190714), SITE(126648)); t190714; });
return self;
}
// stand6 113853
Value w14300(const Call& c) { (void)c;     Value h4_85375 = c[0]; Value low9_85376 = c[1]; 
Value y02_85377 = element(get(h4_85375, NM(404), SITE(127447)), 0.0); Value F6_85378 = ({ Value t191565 = get(h4_85375, NM(404), SITE(127448)); element(t191565, ({ double t191564 = (num(lengthOf(get(h4_85375, NM(404), SITE(127449)), SITE(127450))) - 1.0); Jmin(t191564, Jmax(0.0, Jround((num(get(h4_85375, NM(188), SITE(127451))) * 20.0)))); })); });
Value b_85380 = get(h4_85375, NM(533), SITE(127452)); Value a2_85381 = Value(0.3);
{ double i_85386 = 0.0;
for (; (i_85386 < 9.0); (i_85386 = (i_85386 + 1.0))) {
{
(void)(a2_85381 = ({ double t191569 = ({ double t191567 = Jmin(Jmax(0.15, f14301(0.37, b_85380, h4_85375, y02_85377)), 0.34); double t191568 = f14301(0.13, b_85380, h4_85375, y02_85377); Jmax(Jmax(t191567, t191568), ((0.15 * num(low9_85376)) + 0.02)); }); add(Value(t191569), get(h4_85375, NM(635), SITE(127453))); }));
(void)(b_85380 = Value(({ Value t191571 = get(h4_85375, NM(533), SITE(127454)); Jmin(num(t191571), (({ double t191570 = ((num(add(a2_85381, y02_85377)) - num(F6_85378)) / num(low9_85376)); (t191570 - num(get(h4_85375, NM(188), SITE(127455)))); }) - 0.05)); })));
}
} }
return listed({({ Value t191572 = get(h4_85375, NM(108), SITE(127456)); add(t191572, b_85380); }), add(y02_85377, a2_85381)});
}
// back 114361
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85544 = c[0]; 
(void)({ const Value t191955 = P14_85544; ({ const Value t191956[] = {TX(8846), Value(0.5), TX(2505), Value(0.7)}; invoke(t191955, NM(183), SITE(127565), t191956, uint32_t(4)); }); });
(void)({ const Value t191957[] = {P14_85544, TX(8847)}; call(G.line5_3648, undefined, t191957, uint32_t(2)); });
(void)({ const Value t191958 = P14_85544; ({ const Value t191959[] = {({ const Value t191960[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3627, undefined, t191960, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191958, NM(181), SITE(127566), t191959, uint32_t(3)); }); });
(void)({ const Value t191961 = P14_85544; ({ const Value t191962[] = {({ const Value t191963[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3625, undefined, t191963, uint32_t(4)); }), TX(2510), Value(0.6)}; invoke(t191961, NM(181), SITE(127567), t191962, uint32_t(3)); }); });
(void)({ const Value t191964[] = {P14_85544, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8848), Value(false), Value(2.4)}; call(G.lam_6667, undefined, t191964, uint32_t(5)); });
(void)({ const Value t191965 = P14_85544; ({ const Value t191966[] = {TX(1421), ({ const Value t191967[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3625, undefined, t191967, uint32_t(5)); })}; invoke(t191965, NM(257), SITE(127568), t191966, uint32_t(2)); }); });
(void)({ const Value t191968 = P14_85544; ({ const Value t191969[] = {({ const Value t191970[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3625, undefined, t191970, uint32_t(5)); }), TX(8813)}; invoke(t191968, NM(96), SITE(127569), t191969, uint32_t(2)); }); });
return undefined;
}
// function 114760
Value w14379(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85630 = c.fn->held_()[0];   
return ({ const Value t192309 = P14_85630; ({ const Value t192310[] = {({ const Value t192311[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3625, undefined, t192311, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t192309, NM(181), SITE(127673), t192310, uint32_t(3)); }); });
}
// back 114873
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85646 = c[0]; 
(void)({ const Value t192434 = P14_85646; ({ const Value t192435[] = {({ const Value t192436[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3625, undefined, t192436, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.5)}; invoke(t192434, NM(183), SITE(127706), t192435, uint32_t(4)); }); });
(void)({ const Value t192437[] = {P14_85646, ({ const Value t192438[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3625, undefined, t192438, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_3668, undefined, t192437, uint32_t(5)); });
(void)({ const Value t192439 = P14_85646; ({ const Value t192440[] = {({ const Value t192441[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3625, undefined, t192441, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t192439, NM(181), SITE(127707), t192440, uint32_t(3)); }); });
(void)({ const Value t192442 = P14_85646; ({ const Value t192443[] = {TX(8892), Value(0.5), TX(1424), Value(0.3)}; invoke(t192442, NM(183), SITE(127708), t192443, uint32_t(4)); }); });
(void)({ const Value t192444 = P14_85646; ({ const Value t192445[] = {({ const Value t192446[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3625, undefined, t192446, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.7)}; invoke(t192444, NM(183), SITE(127709), t192445, uint32_t(4)); }); });
(void)({ const Value t192447 = P14_85646; ({ const Value t192448[] = {({ const Value t192449[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3625, undefined, t192449, uint32_t(5)); }), TX(2510)}; invoke(t192447, NM(181), SITE(127710), t192448, uint32_t(2)); }); });
(void)({ const Value t192450[] = {P14_85646, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3669, undefined, t192450, uint32_t(6)); });
for (Walk t192451(listed({Value(146.0), Value(164.0)})); t192451.next();) { Value y_85647 = t192451.now();
{
(void)({ const Value t192452 = P14_85646; ({ const Value t192453[] = {glue({TX(8893), y_85647, TX(8894), y_85647}), Value(2.4), TX(2549), Value(1.0)}; invoke(t192452, NM(183), SITE(127711), t192453, uint32_t(4)); }); });
(void)({ const Value t192454 = P14_85646; ({ const Value t192455[] = {glue({TX(8893), Value((num(y_85647) - 1.0)), TX(8894), Value((num(y_85647) - 1.0))}), Value(0.5), TX(1424), Value(0.4)}; invoke(t192454, NM(183), SITE(127712), t192455, uint32_t(4)); }); });
}
}
(void)({ const Value t192456[] = {P14_85646, Value(48.0), Value(74.0), TX(2532), Value(114.0), Value(104.0)}; call(G.bump2_6670, undefined, t192456, uint32_t(6)); });
for (Walk t192457(listed({listed({TX(1857), Value(103.0)}), listed({TX(46), Value(92.0)}), listed({TX(2524), Value(81.0)})})); t192457.next();) { const Value t192458 = listOf(t192457.now()); Value k_85648 = element(t192458, 0.0); Value y_85649 = element(t192458, 1.0);
(void)({ const Value t192459 = P14_85646; ({ const Value t192460[] = {k_85648, ({ const Value t192461[] = {Value(103.0), y_85649, Value(4.6)}; call(G.ov_3626, undefined, t192461, uint32_t(3)); })}; invoke(t192459, NM(257), SITE(127713), t192460, uint32_t(2)); }); });
}
for (Walk t192462(listed({Value(103.0), Value(92.0), Value(81.0)})); t192462.next();) { Value y_85650 = t192462.now();
(void)({ const Value t192463 = P14_85646; ({ const Value t192464[] = {({ const Value t192465[] = {Value(103.0), y_85650, Value(5.4)}; call(G.ov_3626, undefined, t192465, uint32_t(3)); }), Value(0.9), TX(2510), Value(0.9)}; invoke(t192463, NM(1804), SITE(127714), t192464, uint32_t(4)); }); });
}
(void)({ const Value t192466[] = {P14_85646, Value(62.0), TX(1830)}; call(G.plate4_6671, undefined, t192466, uint32_t(3)); });
(void)({ const Value t192467 = P14_85646; ({ const Value t192468[] = {({ const Value t192469[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3625, undefined, t192469, uint32_t(5)); }), TX(8813)}; invoke(t192467, NM(96), SITE(127715), t192468, uint32_t(2)); }); });
(void)({ const Value t192470 = P14_85646; ({ const Value t192471[] = {TX(1421), ({ const Value t192472[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3625, undefined, t192472, uint32_t(5)); })}; invoke(t192470, NM(257), SITE(127716), t192471, uint32_t(2)); }); });
(void)({ const Value t192473 = P14_85646; ({ const Value t192474[] = {({ const Value t192475[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3625, undefined, t192475, uint32_t(5)); }), TX(45)}; invoke(t192473, NM(96), SITE(127717), t192474, uint32_t(2)); }); });
(void)({ const Value t192476[] = {P14_85646, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192476, uint32_t(4)); });
return undefined;
}
// first 116559
Value w14513(const Call& c) { (void)c;     Value P14_85917 = c[0]; Value back5_85918 = c[1]; 
Value d_85919 = TX(8985);
if (truthy(back5_85918)) {
{
(void)({ const Value t194227 = P14_85917; ({ const Value t194228[] = {d_85919, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t194227, NM(181), SITE(128199), t194228, uint32_t(2)); }); });
(void)({ const Value t194229 = P14_85917; ({ const Value t194230[] = {d_85919, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194229, NM(236), SITE(128200), t194230, uint32_t(4)); }); });
}
}
return undefined;
}
// back 116621
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85930 = c[0]; 
(void)({ const Value t194292 = P14_85930; ({ const Value t194293[] = {({ const Value t194294[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3625, undefined, t194294, uint32_t(5)); }), Value(1.2), TX(2505), Value(0.8)}; invoke(t194292, NM(183), SITE(128221), t194293, uint32_t(4)); }); });
(void)f4601(P14_85930, 126.0, 146.0, MISSING);
Value f3_85931 = ({ const Value t194295[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3627, undefined, t194295, uint32_t(5)); });
(void)({ const Value t194296 = P14_85930; ({ const Value t194297[] = {f3_85931, TX(2532)}; invoke(t194296, NM(181), SITE(128222), t194297, uint32_t(2)); }); });
(void)({ const Value t194298 = P14_85930; ({ const Value t194299[] = {f3_85931, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194298, NM(236), SITE(128223), t194299, uint32_t(4)); }); });
(void)({ const Value t194300 = P14_85930; ({ const Value t194301[] = {f3_85931, Value(0.7), TX(1424), Value(0.7)}; invoke(t194300, NM(183), SITE(128224), t194301, uint32_t(4)); }); });
(void)({ const Value t194302 = P14_85930; ({ const Value t194303[] = {({ const Value t194304[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3625, undefined, t194304, uint32_t(5)); }), TX(2531)}; invoke(t194302, NM(181), SITE(128225), t194303, uint32_t(2)); }); });
(void)({ const Value t194305 = P14_85930; ({ const Value t194306[] = {({ const Value t194307[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3626, undefined, t194307, uint32_t(4)); }), TX(2531)}; invoke(t194305, NM(181), SITE(128226), t194306, uint32_t(2)); }); });
(void)({ const Value t194308 = P14_85930; ({ const Value t194309[] = {({ const Value t194310[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3626, undefined, t194310, uint32_t(4)); }), Value(0.8), TX(1424), Value(0.7)}; invoke(t194308, NM(183), SITE(128227), t194309, uint32_t(4)); }); });
(void)({ const Value t194311 = P14_85930; ({ const Value t194312[] = {({ const Value t194313[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3625, undefined, t194313, uint32_t(5)); }), TX(2510)}; invoke(t194311, NM(181), SITE(128228), t194312, uint32_t(2)); }); });
(void)({ const Value t194314 = P14_85930; ({ const Value t194315[] = {({ const Value t194316[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3625, undefined, t194316, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t194314, NM(181), SITE(128229), t194315, uint32_t(2)); }); });
(void)({ const Value t194317 = P14_85930; ({ const Value t194318[] = {({ const Value t194319[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3624, undefined, t194319, uint32_t(3)); }), TX(45)}; invoke(t194317, NM(181), SITE(128230), t194318, uint32_t(2)); }); });
(void)({ const Value t194320 = P14_85930; ({ const Value t194321[] = {({ const Value t194322[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3624, undefined, t194322, uint32_t(3)); }), TX(1575)}; invoke(t194320, NM(181), SITE(128231), t194321, uint32_t(2)); }); });
(void)f4600(P14_85930, 104.0, made(SHAPE(2062), {Value((-45.0))}));
return undefined;
}
// beacon2 118371
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86280 = c[0]; Value x_86281 = c[1]; Value y_86282 = c[2]; 
(void)({ const Value t196400 = P14_86280; ({ const Value t196401[] = {({ const Value t196402[] = {Value((num(x_86281) - 6.0)), y_86282, add(x_86281, Value(6.0)), add(y_86282, Value(4.0)), Value(1.0)}; call(G.bx_3625, undefined, t196402, uint32_t(5)); }), TX(2510)}; invoke(t196400, NM(181), SITE(128915), t196401, uint32_t(2)); }); });
Value d_86283 = ({ const Value t196403[] = {Value((num(x_86281) - 5.0)), add(y_86282, Value(3.0)), add(x_86281, Value(5.0)), add(y_86282, Value(14.0)), Value(4.0)}; call(G.bx_3625, undefined, t196403, uint32_t(5)); });
(void)({ const Value t196404 = P14_86280; ({ const Value t196405[] = {d_86283, TX(1426)}; invoke(t196404, NM(181), SITE(128916), t196405, uint32_t(2)); }); });
(void)({ const Value t196406 = P14_86280; ({ const Value t196407[] = {d_86283, add(y_86282, Value(3.0)), add(y_86282, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196406, NM(236), SITE(128917), t196407, uint32_t(4)); }); });
return undefined;
}
// back 118805
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86369 = c[0]; 
Value d_86370 = ({ const Value t196869[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3625, undefined, t196869, uint32_t(5)); });
(void)({ const Value t196870 = P14_86369; ({ const Value t196871[] = {d_86370, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t196870, NM(181), SITE(129051), t196871, uint32_t(2)); }); });
(void)({ const Value t196872 = P14_86369; ({ const Value t196873[] = {d_86370, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196872, NM(236), SITE(129052), t196873, uint32_t(4)); }); });
{ double x_86371 = 12.0;
for (; (x_86371 < 120.0); (void)(x_86371 = (x_86371 + 18.0))) {
(void)({ const Value t196875 = P14_86369; ({ const Value t196876[] = {glue({TX(1643), Value(x_86371), TX(9148), Value(x_86371), TX(9149)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t196875, NM(1804), SITE(129053), t196876, uint32_t(4)); }); });
} }
for (Walk t196877(listed({Value(186.0), Value(250.0)})); t196877.next();) { Value y_86372 = t196877.now();
(void)({ const Value t196878 = P14_86369; ({ const Value t196879[] = {({ const Value t196880[] = {Value((-120.0)), y_86372, Value(120.0), add(y_86372, Value(9.0))}; call(G.bx_3625, undefined, t196880, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t196878, NM(181), SITE(129054), t196879, uint32_t(2)); }); });
}
(void)({ const Value t196881 = P14_86369; ({ const Value t196882[] = {d_86370, Value(0.9), TX(1424), Value(0.8)}; invoke(t196881, NM(183), SITE(129055), t196882, uint32_t(4)); }); });
(void)({ const Value t196883 = P14_86369; ({ const Value t196884[] = {({ const Value t196885[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3625, undefined, t196885, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196883, NM(181), SITE(129056), t196884, uint32_t(2)); }); });
(void)({ const Value t196886 = P14_86369; ({ const Value t196887[] = {({ const Value t196888[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3626, undefined, t196888, uint32_t(4)); }), TX(2532)}; invoke(t196886, NM(181), SITE(129057), t196887, uint32_t(2)); }); });
(void)({ const Value t196889 = P14_86369; ({ const Value t196890[] = {({ const Value t196891[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3625, undefined, t196891, uint32_t(4)); }), TX(1424)}; invoke(t196889, NM(181), SITE(129058), t196890, uint32_t(2)); }); });
(void)({ const Value t196892[] = {P14_86369, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3747, undefined, t196892, uint32_t(5)); });
(void)({ const Value t196893[] = {P14_86369, Value(120.0), Value(92.0)}; call(G.moontail_3745, undefined, t196893, uint32_t(3)); });
return undefined;
}
// knob2 120517
Value f14756(double x_86791, double y_86792, Value c2_86793, double r_86794, Value P14_86784) { Globals& G = *now_; if (missing(r_86794)) r_86794 = 1.7; 
(void)({ const Value t200320 = P14_86784; ({ const Value t200321[] = {({ const Value t200322[] = {Value(x_86791), Value(y_86792), Value(r_86794)}; call(G.ring3_3757, undefined, t200322, uint32_t(3)); }), c2_86793}; invoke(t200320, NM(181), SITE(130247), t200321, uint32_t(2)); }); });
(void)({ const Value t200323 = P14_86784; ({ const Value t200324[] = {({ const Value t200325[] = {Value(x_86791), Value(y_86792), Value((r_86794 * 0.55))}; call(G.ring3_3757, undefined, t200325, uint32_t(3)); }), TX(1424)}; invoke(t200323, NM(181), SITE(130248), t200324, uint32_t(2)); }); });
(void)({ const Value t200326 = P14_86784; ({ const Value t200327[] = {glue({TX(1643), Value(x_86791), TX(1), Value(y_86792), TX(2502), Value((x_86791 - (r_86794 * 0.5))), TX(1), Value((y_86792 + (r_86794 * 0.75)))}), Value(0.35), TX(1575), Value(0.9)}; invoke(t200326, NM(183), SITE(130249), t200327, uint32_t(4)); }); });
return undefined;
}
// tube7 120719
Value f14762(Value d_86850, double w_86851, Value P14_86844) { 
(void)({ const Value t200803 = P14_86844; ({ const Value t200804[] = {d_86850, Value((w_86851 + 0.6)), TX(1424), Value(0.35)}; invoke(t200803, NM(183), SITE(130418), t200804, uint32_t(4)); }); });
(void)({ const Value t200805 = P14_86844; ({ const Value t200806[] = {d_86850, Value(w_86851), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t200805, NM(183), SITE(130419), t200806, uint32_t(4)); }); });
(void)({ const Value t200807 = P14_86844; ({ const Value t200808[] = {d_86850, Value((w_86851 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t200807, NM(183), SITE(130420), t200808, uint32_t(4)); }); });
(void)({ const Value t200809 = P14_86844; ({ const Value t200810[] = {d_86850, Value((w_86851 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t200809, NM(183), SITE(130421), t200810, uint32_t(4)); }); });
return undefined;
}
// draw 121725
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87219 = c[0]; 
Value c2_87220 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t202726[] = {P14_87219, Value(6.0), Value(23.0)}; call(G.stalks_3793, undefined, t202726, uint32_t(3)); });
for (Walk t202727(listed({Value((-1.0)), Value(1.0)})); t202727.next();) { Value k_87221 = t202727.now();
(void)({ const Value t202728[] = {P14_87219, listed({listed({Value((num(k_87221) * 5.0)), Value(0.6)}), listed({Value((num(k_87221) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_87220}; call(G.spoke2_3791, undefined, t202728, uint32_t(5)); });
}
(void)({ const Value t202729[] = {P14_87219, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_87220}; call(G.spoke2_3791, undefined, t202729, uint32_t(5)); });
(void)({ const Value t202730[] = {P14_87219, Value(18.2), Value(3.5), c2_87220}; call(G.rim2_3790, undefined, t202730, uint32_t(4)); });
(void)({ const Value t202731 = P14_87219; ({ const Value t202732[] = {({ const Value t202733[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3783, undefined, t202733, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t202731, NM(183), SITE(131065), t202732, uint32_t(4)); }); });
(void)({ const Value t202734 = P14_87219; ({ const Value t202735[] = {({ const Value t202736[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3783, undefined, t202736, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t202734, NM(181), SITE(131066), t202735, uint32_t(2)); }); });
(void)({ const Value t202737 = P14_87219; ({ const Value t202738[] = {({ const Value t202739[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3783, undefined, t202739, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202737, NM(183), SITE(131067), t202738, uint32_t(4)); }); });
(void)({ const Value t202740 = P14_87219; ({ const Value t202741[] = {({ const Value t202742[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3783, undefined, t202742, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202740, NM(236), SITE(131068), t202741, uint32_t(4)); }); });
(void)({ const Value t202743 = P14_87219; ({ const Value t202744[] = {({ const Value t202745[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3783, undefined, t202745, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t202743, NM(181), SITE(131069), t202744, uint32_t(2)); }); });
(void)({ const Value t202746 = P14_87219; ({ const Value t202747[] = {({ const Value t202748[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3783, undefined, t202748, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t202746, NM(183), SITE(131070), t202747, uint32_t(4)); }); });
{ double i_87222 = 0.0;
for (; (i_87222 < 6.0); (i_87222 = (i_87222 + 1.0))) {
{
double a2_87223 = (((i_87222 * M_PI) / 3.0) + 0.5);
(void)({ const Value t202750 = P14_87219; ({ const Value t202751[] = {({ const Value t202752[] = {({ const Value t202753[] = {Value((std::cos(a2_87223) * 7.3))}; call(G.R_3775, undefined, t202753, uint32_t(1)); }), ({ const Value t202754[] = {Value((0.4 + (std::sin(a2_87223) * 5.4)))}; call(G.R_3775, undefined, t202754, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3783, undefined, t202752, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202750, NM(181), SITE(131071), t202751, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 123296
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87469 = c[0]; 
for (Walk t205949(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t205949.next();) { const Value t205950 = listOf(t205949.now()); Value x_87470 = element(t205950, 0.0); Value y_87471 = element(t205950, 1.0);
(void)({ const Value t205951 = P14_87469; ({ const Value t205952[] = {({ const Value t205953[] = {glue({x_87470, TX(1), y_87471, TX(10890)})}; call(G.run4_3782, undefined, t205953, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t205951, NM(1804), SITE(132129), t205952, uint32_t(4)); }); });
}
(void)({ const Value t205954[] = {P14_87469, ({ const Value t205955[] = {TX(10891)}; call(G.run4_3782, undefined, t205955, uint32_t(1)); }), Value(2.8), TX(2531)}; call(G.tube6_3805, undefined, t205954, uint32_t(4)); });
(void)({ const Value t205956 = P14_87469; ({ const Value t205957[] = {TX(10892), Value(2.0), TX(1424), Value(0.8)}; invoke(t205956, NM(183), SITE(132130), t205957, uint32_t(4)); }); });
(void)({ const Value t205958 = P14_87469; ({ const Value t205959[] = {TX(10892), Value(1.5), TX(2531), Value(1.0)}; invoke(t205958, NM(183), SITE(132131), t205959, uint32_t(4)); }); });
(void)({ const Value t205960[] = {P14_87469, ({ const Value t205961[] = {TX(10893)}; call(G.run4_3782, undefined, t205961, uint32_t(1)); }), Value(1.2), TX(2531), Value(0.4)}; call(G.tube6_3805, undefined, t205960, uint32_t(5)); });
(void)({ const Value t205962 = P14_87469; ({ const Value t205963[] = {({ const Value t205964[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_3784, undefined, t205964, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205962, NM(96), SITE(132132), t205963, uint32_t(2)); }); });
(void)({ const Value t205965 = P14_87469; ({ const Value t205966[] = {({ const Value t205967[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3783, undefined, t205967, uint32_t(3)); }), TX(45)}; invoke(t205965, NM(96), SITE(132133), t205966, uint32_t(2)); }); });
(void)({ const Value t205968[] = {P14_87469, TX(10894), Value(5.2), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205968, uint32_t(5)); });
{ double x_87472 = 41.0;
for (; (x_87472 < 57.0); (void)(x_87472 = (x_87472 + 2.0))) {
(void)({ const Value t205970 = P14_87469; ({ const Value t205971[] = {glue({TX(1643), Value(x_87472), TX(1), ({ const Value t205972[] = {Value((6.2 - ((x_87472 - 39.0) * 0.21)))}; call(G.R_3775, undefined, t205972, uint32_t(1)); }), TX(10895)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t205970, NM(1804), SITE(132134), t205971, uint32_t(4)); }); });
} }
return undefined;
}
// draw 123873
Value w14909(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87639 = c[0]; 
Value o_87640 = ({ const Value t206870[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t206870, uint32_t(3)); });
(void)({ const Value t206871 = P14_87639; ({ const Value t206872[] = {o_87640, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t206871, NM(183), SITE(132477), t206872, uint32_t(4)); }); });
(void)({ const Value t206873 = P14_87639; ({ const Value t206874[] = {({ const Value t206875[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t206875, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t206873, NM(183), SITE(132478), t206874, uint32_t(4)); }); });
(void)({ const Value t206876 = P14_87639; ({ const Value t206877[] = {({ const Value t206878[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3832, undefined, t206878, uint32_t(3)); }), Value(0.3), TX(45), Value(0.8)}; invoke(t206876, NM(183), SITE(132479), t206877, uint32_t(4)); }); });
(void)({ const Value t206879 = P14_87639; ({ const Value t206880[] = {TX(11071), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t206879, NM(96), SITE(132480), t206880, uint32_t(2)); }); });
(void)({ const Value t206881 = P14_87639; ({ const Value t206882[] = {TX(11072), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t206881, NM(181), SITE(132481), t206882, uint32_t(2)); }); });
Value H6_87641 = TX(11073);
(void)({ const Value t206883 = P14_87639; ({ const Value t206884[] = {H6_87641, TX(2510)}; invoke(t206883, NM(181), SITE(132482), t206884, uint32_t(2)); }); });
(void)({ const Value t206885 = P14_87639; ({ const Value t206886[] = {H6_87641, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t206885, NM(236), SITE(132483), t206886, uint32_t(4)); }); });
(void)({ const Value t206887 = P14_87639; ({ const Value t206888[] = {H6_87641, Value(0.4), TX(1424), Value(0.8)}; invoke(t206887, NM(183), SITE(132484), t206888, uint32_t(4)); }); });
(void)({ const Value t206889 = P14_87639; ({ const Value t206890[] = {({ const Value t206891[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3832, undefined, t206891, uint32_t(3)); }), TX(1424)}; invoke(t206889, NM(181), SITE(132485), t206890, uint32_t(2)); }); });
(void)({ const Value t206892 = P14_87639; ({ const Value t206893[] = {({ const Value t206894[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3832, undefined, t206894, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.7)}; invoke(t206892, NM(183), SITE(132486), t206893, uint32_t(4)); }); });
return undefined;
}
// lid3 125119
Value w14973(const Call& c) { (void)c;     Value P14_87995 = c[0]; Value d_87996 = c[1]; Value y02_87997 = c[2]; Value y12_87998 = c[3]; Value t209014 = c[4]; if (t209014.undef()) t209014 = TX(2510); Value col_87999 = t209014; Value t209015 = c[5]; if (t209015.undef()) t209015 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_88000 = t209015; 
(void)({ const Value t209016 = P14_87995; ({ const Value t209017[] = {d_87996, col_87999}; invoke(t209016, NM(181), SITE(133337), t209017, uint32_t(2)); }); });
(void)({ const Value t209018 = P14_87995; ({ const Value t209019[] = {d_87996, y02_87997, y12_87998, listed({listed({Value(0.0), lit6_88000, Value(0.0)}), listed({Value(1.0), lit6_88000, Value(0.75)})})}; invoke(t209018, NM(236), SITE(133338), t209019, uint32_t(4)); }); });
return undefined;
}
// horn 126891
Value w15045(const Call& c) { (void)c;     Value P14_88406 = c[0]; Value x_88407 = c[1]; Value y02_88408 = c[2]; Value y12_88409 = c[3]; Value t212005 = c[4]; if (t212005.undef()) t212005 = Value(2.6); Value w_88410 = t212005; 
double m3_88411 = (num(add(y02_88408, y12_88409)) / 2.0); Value d_88412 = glue({TX(1643), x_88407, TX(1), y12_88409, TX(2526), add(x_88407, Value((num(w_88410) * 0.7))), TX(1), y12_88409, TX(197), add(x_88407, w_88410), TX(1), Value((m3_88411 + 4.0)), TX(197), add(x_88407, w_88410), TX(1), Value(m3_88411), TX(2526), add(x_88407, w_88410), TX(1), Value((m3_88411 - 5.0)), TX(197), add(x_88407, Value((num(w_88410) * 0.7))), TX(1), y02_88408, TX(197), x_88407, TX(1), y02_88408, TX(2526), Value((num(x_88407) - (num(w_88410) * 0.7))), TX(1), y02_88408, TX(197), Value((num(x_88407) - num(w_88410))), TX(1), Value((m3_88411 - 5.0)), TX(197), Value((num(x_88407) - num(w_88410))), TX(1), Value(m3_88411), TX(2526), Value((num(x_88407) - num(w_88410))), TX(1), Value((m3_88411 + 4.0)), TX(197), Value((num(x_88407) - (num(w_88410) * 0.7))), TX(1), y12_88409, TX(197), x_88407, TX(1), y12_88409, TX(2503)});
(void)({ const Value t212006 = P14_88406; ({ const Value t212007[] = {d_88412, TX(1423)}; invoke(t212006, NM(96), SITE(134496), t212007, uint32_t(2)); }); });
(void)({ const Value t212008 = P14_88406; ({ const Value t212009[] = {d_88412, Value(0.4), TX(2505), Value(0.75)}; invoke(t212008, NM(1804), SITE(134497), t212009, uint32_t(4)); }); });
(void)({ const Value t212010 = P14_88406; ({ const Value t212011[] = {glue({TX(1643), Value((num(x_88407) - (num(w_88410) * 0.3))), TX(1), add(y02_88408, Value(2.0)), TX(2502), Value((num(x_88407) - (num(w_88410) * 0.3))), TX(1), Value((num(y12_88409) - 2.0))}), Value(0.7), TX(1575), Value(0.75)}; invoke(t212010, NM(1804), SITE(134498), t212011, uint32_t(4)); }); });
(void)({ const Value t212012 = P14_88406; ({ const Value t212013[] = {glue({TX(1643), add(x_88407, Value((num(w_88410) * 0.5))), TX(1), add(y02_88408, Value(3.0)), TX(2502), add(x_88407, Value((num(w_88410) * 0.5))), TX(1), Value((num(y12_88409) - 3.0))}), Value(0.6), TX(2532), Value(0.7)}; invoke(t212012, NM(1804), SITE(134499), t212013, uint32_t(4)); }); });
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
// draw 130683
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89540 = c[0]; Value L3_89541 = c[1]; Value X_89542 = c[2]; 
const Value t219029 = listOf(({ const Value t219028[] = {P14_89540, L3_89541, X_89542, made(SHAPE(2086), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3953, undefined, t219028, uint32_t(4)); })); Value x_89543 = element(t219029, 0.0); Value y_89544 = element(t219029, 1.0);
(void)({ const Value t219030[] = {P14_89540, ({ const Value t219031[] = {Value((num(x_89543) * 0.5)), Value(0.0), Value((num(x_89543) * 0.38)), y_89544}; call(G.between4_3964, undefined, t219031, uint32_t(4)); }), Value(0.0), y_89544, Value(0.06)}; call(G.raise_3956, undefined, t219030, uint32_t(5)); });
(void)({ const Value t219032[] = {P14_89540, ({ const Value t219033[] = {Value((num(x_89543) * 0.5)), Value(0.0), Value((num(x_89543) * 0.38)), y_89544}; call(G.two5_3962, undefined, t219033, uint32_t(4)); }), Value(0.34)}; call(G.fold_3955, undefined, t219032, uint32_t(3)); });
(void)({ const Value t219034 = P14_89540; ({ const Value t219035[] = {({ const Value t219036[] = {Value(((-num(x_89543)) * 0.36)), Value((num(y_89544) - 1.5)), Value((num(x_89543) * 0.36)), add(y_89544, Value(2.0)), Value(0.8)}; call(G.box8_3959, undefined, t219036, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t219034, NM(181), SITE(136995), t219035, uint32_t(3)); }); });
return undefined;
}
// function 131103
Value w15287(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_89858 = c.fn->held_()[0];  Value x_89862 = c[0]; 
return ({ const Value t219665[] = {x_89862, tail3_89858}; call(G.at9_3979, undefined, t219665, uint32_t(2)); });
}
// ring6 131164
Value f15303(double a0_89950, double a1_89951, double b0_89952, double b1_89953, double u_89954, Value d_89943, double C5_89944, double y_89928) { 
return listed({f15302(a0_89950, b0_89952, u_89954, d_89943, C5_89944, y_89928), f15302(a1_89951, b0_89952, u_89954, d_89943, C5_89944, y_89928), f15302(a1_89951, b1_89953, u_89954, d_89943, C5_89944, y_89928), f15302(a0_89950, b1_89953, u_89954, d_89943, C5_89944, y_89928)});
}
// function 131185
Value w15307(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_89967 = c.fn->held_()[0]; const Value tail3_89968 = c.fn->held_()[1];  Value t_89969 = c[0]; 
return ({ const Value t219787 = G.SHAPES3_3981; const Value t219788 = element(t219787, element(element(G.OUT2_1580, place9_89967), 0.0)); ({ const Value t219789[] = {({ const Value t219790[] = {t_89969}; construct(G.Shape_3978, t219790, uint32_t(1)); }), t_89969, tail3_89968}; call(t219788, t219787, t219789, uint32_t(3)); }); });
}
// solids 133302
Value w15505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91036 = c[0]; Value K_91037 = c[1]; Value L3_91038 = c[2]; 
Value beam2_91039 = Value(function(w15506, "beam2", 1, {A3_91036, K_91037, L3_91038, self}, 2));
for (Walk t222658((truthy(({ const Value t222660 = get(self, NM(846), SITE(139863)); !truthy(t222660) ? t222660 : Value(!truthy(get(A3_91036, NM(3311), SITE(139864)))); })) ? ({ Arr* t222659 = array(2); spread(t222659, get(self, NM(183), SITE(139860))); t222659->push(get(self, NM(846), SITE(139861))); Value{t222659}; }) : get(self, NM(183), SITE(139862)))); t222658.next();) { Value q2_91041 = t222658.now();
{
Value o_91042 = get(q2_91041, NM(112), SITE(139865)); Value lit6_91043 = ({ const Value t222662 = (truthy(o_91042) ? ({ const Value t222661[] = {o_91042}; call(beam2_91039, undefined, t222661, uint32_t(1)); }) : get(q2_91041, NM(204), SITE(139866))); set(q2_91041, NM(247), t222662, SITE(139867)); t222662; }); Value brake_91044 = (truthy(o_91042) ? Value((less(get(o_91042, NM(535), SITE(139868)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_91041, NM(535), SITE(139869)));
double back5_91045 = (truthy(({ const Value t222663[] = {q2_91041, A3_91036}; call(G.shows_4071, undefined, t222663, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t222664 = A3_91036; ({ const Value t222665[] = {({ Value t222666 = get(K_91037, NM(77), SITE(139870)); add(t222666, get(q2_91041, NM(217), SITE(139871))); })}; invoke(t222664, NM(2198), SITE(139872), t222665, uint32_t(1)); }); });
(void)({ const Value t222667 = A3_91036; ({ const Value t222668[] = {get(q2_91041, NM(221), SITE(139873)), listed({get(q2_91041, NM(7), SITE(139874)), get(q2_91041, NM(8), SITE(139875)), get(q2_91041, NM(108), SITE(139876))}), get(q2_91041, NM(95), SITE(139877)), get(q2_91041, NM(169), SITE(139878)), get(q2_91041, NM(544), SITE(139879)), listed({Value((less(lit6_91043, Value(0.1), 1) ? back5_91045 : 0.0)), Value((num(brake_91044) * back5_91045)), lit6_91043}), K_91037, L3_91038, Value(less(get(q2_91041, NM(217), SITE(139880)), Value(260.0), 1)), get(q2_91041, NM(3087), SITE(139881))}; invoke(t222667, NM(6), SITE(139882), t222668, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t222669 = get(A3_91036, NM(3311), SITE(139883)); !truthy(t222669) ? t222669 : get(self, NM(846), SITE(139884)); }))) {
{
Value q2_91046 = get(self, NM(846), SITE(139885));
(void)({ const Value t222670 = A3_91036; ({ const Value t222671[] = {get(K_91037, NM(77), SITE(139886))}; invoke(t222670, NM(2198), SITE(139887), t222671, uint32_t(1)); }); });
(void)({ const Value t222672 = A3_91036; ({ const Value t222673[] = {get(q2_91046, NM(221), SITE(139888)), listed({get(q2_91046, NM(7), SITE(139889)), get(q2_91046, NM(8), SITE(139890)), get(q2_91046, NM(108), SITE(139891))}), get(q2_91046, NM(95), SITE(139892)), get(q2_91046, NM(169), SITE(139893)), get(q2_91046, NM(544), SITE(139894)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91037, L3_91038, Value(3.0)}; invoke(t222672, NM(6), SITE(139895), t222673, uint32_t(9)); }); });
}
}
return undefined;
}
// constructor 133948
Value w15554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_91327 = c[0]; Value opt_91328 = c[1]; 
(void)({ const Value t223245 = ({ const Value t223244[] = {world_91327}; call(G.leftHand_3196, undefined, t223244, uint32_t(1)); }); set(self, NM(12), t223245, SITE(140322)); t223245; });
(void)({ const Value t223252 = ({ const Value t223246 = G.GL2_4052; ({ const Value t223247[] = {Value(!truthy(({ const bool t223251 = equal(get(get(world_91327, NM(78), SITE(140323)), NM(49), SITE(140324)), TX(55)); t223251 ? Value(t223251) : ({ Value t223249; t223249 = ({ const Value t223250 = opt_91328; if (t223250.none()) goto L223248; get(t223250, NM(1307), SITE(140325)); }); L223248: t223249; }); })))}; invoke(t223246, NM(1042), SITE(140326), t223247, uint32_t(1)); }); }); set(self, NM(312), t223252, SITE(140327)); t223252; });
(void)({ const Value t223253 = get(get(self, NM(312), SITE(140328)), NM(631), SITE(140329)); set(self, NM(631), t223253, SITE(140330)); t223253; });
(void)({ const Value t223254 = world_91327; set(self, NM(4), t223254, SITE(140331)); t223254; });
(void)({ const Value t223256 = ({ const Value t223255[] = {world_91327}; construct(G.Track_3188, t223255, uint32_t(1)); }); set(self, NM(1432), t223256, SITE(140332)); t223256; });
(void)({ const Value t223258 = ({ const Value t223257[] = {get(self, NM(312), SITE(140333)), world_91327, opt_91328}; construct(G.Mirror_3997, t223257, uint32_t(3)); }); set(self, NM(1667), t223258, SITE(140334)); t223258; });
(void)({ const Value t223262 = ({ Value t223261 = get(self, NM(1667), SITE(140335)); ({ const Value t223260 = ({ const Value t223259[] = {Value(function(w15555, "", 1, {self}, 2))}; construct(G.Sky_3598, t223259, uint32_t(1)); }); set(t223261, NM(321), t223260, SITE(140336)); t223260; }); }); set(self, NM(321), t223262, SITE(140337)); t223262; });
(void)({ Value t223264 = get(self, NM(321), SITE(140340)); ({ const bool t223263 = !!truthy(get(get(self, NM(1667), SITE(140338)), NM(135), SITE(140339))); set(t223264, NM(1324), Value(t223263), SITE(140341)); t223263; }); });
(void)({ const double t223265 = 0.0; set(self, NM(115), Value(t223265), SITE(140342)); t223265; });
(void)({ const double t223266 = 0.0; set(self, NM(1271), Value(t223266), SITE(140343)); t223266; });
(void)({ const Value t223267 = construct(G.Others_4072, nullptr, uint32_t(0)); set(self, NM(979), t223267, SITE(140344)); t223267; });
(void)({ const Value t223269 = ({ const Value t223268[] = {get(self, NM(312), SITE(140345))}; construct(G.Fall_4078, t223268, uint32_t(1)); }); set(self, NM(1929), t223269, SITE(140346)); t223269; });
(void)({ const Value t223270 = construct(G.Clouds_4079, nullptr, uint32_t(0)); set(self, NM(2874), t223270, SITE(140347)); t223270; });
(void)({ const Value t223272 = ({ const Value t223271[] = {get(self, NM(312), SITE(140348))}; construct(G.Herd_4018, t223271, uint32_t(1)); }); set(self, NM(1446), t223272, SITE(140349)); t223272; });
(void)({ const Value t223274 = ({ const Value t223273[] = {get(self, NM(312), SITE(140350))}; construct(G.Folk_4034, t223273, uint32_t(1)); }); set(self, NM(125), t223274, SITE(140351)); t223274; });
(void)({ const Value t223276 = ((equal(get(get(world_91327, NM(78), SITE(140352)), NM(49), SITE(140353)), TX(55)) && !truthy(get(world_91327, NM(92), SITE(140354)))) ? ({ const Value t223275[] = {self}; construct(G.MoonView_4025, t223275, uint32_t(1)); }) : null); set(self, NM(325), t223276, SITE(140355)); t223276; });
(void)({ const Value t223277 = construct(G.Yard_4041, nullptr, uint32_t(0)); set(self, NM(1414), t223277, SITE(140356)); t223277; });
(void)({ const Value t223278 = construct(G.Alive_3347, nullptr, uint32_t(0)); set(self, NM(2100), t223278, SITE(140357)); t223278; });
(void)({ const Value t223280 = ({ const Value t223279[] = {G.Heap_3585}; construct(G.Trains_3245, t223279, uint32_t(1)); }); set(self, NM(3303), t223280, SITE(140358)); t223280; });
(void)({ const Value t223282 = ({ const Value t223281[] = {get(self, NM(312), SITE(140359))}; construct(G.SunMap_4057, t223281, uint32_t(1)); }); set(self, NM(262), t223282, SITE(140360)); t223282; });
(void)({ const Value t223284 = ({ const Value t223283[] = {Value(48000.0)}; construct(global(NM(510), SITE(140361)), t223283, uint32_t(1)); }); set(self, NM(3315), t223284, SITE(140362)); t223284; });
(void)({ const Value t223286 = ({ const Value t223285[] = {Value(16384.0)}; construct(global(NM(510), SITE(140363)), t223285, uint32_t(1)); }); set(self, NM(3316), t223286, SITE(140364)); t223286; });
(void)({ const Value t223287 = null; set(self, NM(602), t223287, SITE(140365)); t223287; });
(void)({ const Value t223292 = ({ const Value t223290 = ({ const Value t223288 = global(NM(5), SITE(140366)); ({ const Value t223289[] = {TX(18)}; invoke(t223288, NM(39), SITE(140367), t223289, uint32_t(1)); }); }); ({ const Value t223291[] = {TX(19)}; invoke(t223290, NM(41), SITE(140368), t223291, uint32_t(1)); }); }); set(self, NM(3268), t223292, SITE(140369)); t223292; });
(void)({ const double t223293 = 64.0; set(get(get(self, NM(3268), SITE(140370)), NM(1497), SITE(140371)), NM(27), Value(t223293), SITE(140372)); t223293; });
(void)({ const double t223294 = 64.0; set(get(get(self, NM(3268), SITE(140373)), NM(1497), SITE(140374)), NM(40), Value(t223294), SITE(140375)); t223294; });
return self;
}
// function 135589
Value w15726(const Call& c) { (void)c;   const Value r_92249 = c.fn->held_()[0];  Value q2_92252 = c[0]; Value i_92253 = c[1]; 
return listed({({ Value t226074 = element(r_92249, 0.0); add(t226074, Value((3.2 * std::cos((num(i_92253) * 0.628))))); }), ({ Value t226075 = element(r_92249, 1.0); add(t226075, Value((3.2 * std::sin((num(i_92253) * 0.628))))); })});
}
// function 135799
Value w15742(const Call& c) { (void)c;   const Value u_92298 = c.fn->held_()[0]; const Value v_92299 = c.fn->held_()[1];  const Value t226382 = listOf(c[0]); Value a2_92300 = element(t226382, 0.0); Value b_92301 = element(t226382, 1.0); 
return listed({add(u_92298, a2_92300), add(v_92299, b_92301)});
}
// engineGoes 138532
Value w15958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93169 = c[0]; 
Value g_93170 = get(self, NM(3158), SITE(144511)); Value x_93171 = ({ Value t229099 = get(self, NM(222), SITE(144512)); add(t229099, get(get(self, NM(128), SITE(144513)), NM(1915), SITE(144514))); }); Value v_93172 = get(self, NM(167), SITE(144515)); double up6_93173 = (equal(get(self, NM(56), SITE(144516)), TX(8795)) ? 1.7 : 0.4); Value big3_93174 = ({ const Value t229100[] = {Value(Jpow((num(({ const Value t229101 = get(get(self, NM(3418), SITE(144517)), NM(521), SITE(144518)); truthy(t229101) ? t229101 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_4203, undefined, t229100, uint32_t(3)); });
(void)({ const Value t229102 = made(SHAPE(2200), {mode_93169, Value(0.0)}); set(self, NM(2020), t229102, SITE(144519)); t229102; });
(void)({ const double t229103 = (equal(mode_93169, Value(1.0)) ? 1.0 : (equal(mode_93169, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2195), Value(t229103), SITE(144520)); t229103; });
if (equal(mode_93169, Value(1.0))) {
{
(void)({ const Value t229104 = self; ({ const Value t229105[] = {get(G.BIT_3472, NM(715), SITE(144521)), x_93171, Value(up6_93173), Value((num(v_93172) * 0.9)), Value(2.5), Value((0.2 * num(big3_93174))), Value(0.05)}; invoke(t229104, NM(3159), SITE(144522), t229105, uint32_t(7)); }); });
(void)({ const Value t229106 = self; ({ const Value t229107[] = {get(G.BIT_3472, NM(3446), SITE(144523)), add(x_93171, Value(0.1)), Value(up6_93173), Value((num(v_93172) * 0.8)), Value(1.4), Value((0.1 * num(big3_93174))), Value((0.08 * num(big3_93174)))}; invoke(t229106, NM(3159), SITE(144524), t229107, uint32_t(7)); }); });
{ double n3_93175 = 0.0;
for (; (n3_93175 < 6.0); (n3_93175 = (n3_93175 + 1.0))) {
(void)({ const Value t229109 = self; ({ const Value t229110[] = {get(G.BIT_3472, NM(3160), SITE(144525)), add(x_93171, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_93173 - 0.1) + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_93172) * num(({ const Value t229111[] = {Value(0.6), Value(1.0)}; call(G.between3_3466, undefined, t229111, uint32_t(2)); })))), ({ const Value t229112[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3466, undefined, t229112, uint32_t(2)); }), Value((num(({ const Value t229113[] = {Value(0.02), Value(0.07)}; call(G.between3_3466, undefined, t229113, uint32_t(2)); })) * num(big3_93174))), Value(0.03)}; invoke(t229109, NM(3159), SITE(144526), t229110, uint32_t(7)); }); });
} }
(void)({ const double t229114 = 0.8; set(self, NM(3429), Value(t229114), SITE(144527)); t229114; });
}
}
if (equal(mode_93169, Value(2.0))) {
{ double n3_93176 = 0.0;
for (; (n3_93176 < 4.0); (n3_93176 = (n3_93176 + 1.0))) {
(void)({ const Value t229116 = self; ({ const Value t229117[] = {get(G.BIT_3472, NM(3160), SITE(144528)), add(x_93171, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_93173 - 0.1)), Value((num(v_93172) * num(({ const Value t229118[] = {Value(0.7), Value(1.0)}; call(G.between3_3466, undefined, t229118, uint32_t(2)); })))), ({ const Value t229119[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3466, undefined, t229119, uint32_t(2)); }), Value((num(({ const Value t229120[] = {Value(0.03), Value(0.07)}; call(G.between3_3466, undefined, t229120, uint32_t(2)); })) * num(big3_93174))), Value(0.04)}; invoke(t229116, NM(3159), SITE(144529), t229117, uint32_t(7)); }); });
} }
}
{ double n3_93177 = (equal(mode_93169, Value(3.0)) ? 5.0 : (equal(mode_93169, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t229122 = n3_93177; n3_93177 = (t229122 - 1.0); t229122; })); ) {
(void)({ const Value t229123 = self; ({ const Value t229124[] = {Value((equal(mode_93169, Value(3.0)) ? 1.0 : 3.0)), add(x_93171, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_93170, NM(428), SITE(144530))) * 0.5)), add(v_93172, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t229125[] = {Value(0.5), Value(3.0)}; call(G.between3_3466, undefined, t229125, uint32_t(2)); }), ({ const Value t229126[] = {Value(1.4), Value(2.6)}; call(G.between3_3466, undefined, t229126, uint32_t(2)); }), Value(1.2)}; invoke(t229123, NM(795), SITE(144531), t229124, uint32_t(7)); }); });
} }
(void)({ const Value t229127 = get(self, NM(2409), SITE(144532)); const Value t229129 = get(t229127, NM(3440), SITE(144533)); const Value t229130 = add(t229129, Value(((equal(mode_93169, Value(5.0)) || equal(mode_93169, Value(2.0))) ? (-0.9) : 0.4))); set(t229127, NM(3440), t229130, SITE(144534)); t229130; });
return undefined;
}
// function 138764
Value w15982(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93309 = c[0]; 
return ({ const Value t229659 = self; ({ const Value t229660[] = {s2_93309}; invoke(t229659, NM(3463), SITE(144839), t229660, uint32_t(1)); }); });
}
// fetchCap 138790
Value w15986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93324 = c[0]; 
Value i_93325 = (truthy(get(self, NM(1981), SITE(144874))) ? get(get(self, NM(1981), SITE(144872)), NM(596), SITE(144873)) : Value((-1.0))); Value x_93326 = (less(i_93325, Value(0.0), 3) ? element(get(self, NM(799), SITE(144875)), i_93325) : Value(NAN)); Value more7_93327 = ((std::fabs((num(x_93326) - num(get(s2_93324, NM(7), SITE(144877))))) < 14.0) ? listed({({ const Value t229691[] = {add(x_93326, Value((less(x_93326, get(s2_93324, NM(7), SITE(144876)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4256, undefined, t229691, uint32_t(1)); }), ({ const Value t229692[] = {TX(1284), Value(1.2)}; call(G.act_4260, undefined, t229692, uint32_t(2)); }), ({ const Value t229693[] = {Value(function(w15987, "", 1, {i_93325, self}, 2))}; call(G.call2_4261, undefined, t229693, uint32_t(1)); }), ({ const Value t229694[] = {Value(90.0), Value(0.4)}; call(G.turn4_4259, undefined, t229694, uint32_t(2)); }), ({ const Value t229695[] = {TX(178), Value(1.2)}; call(G.act_4260, undefined, t229695, uint32_t(2)); }), ({ const Value t229696[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229696, uint32_t(2)); })}) : listed({({ const Value t229697[] = {Value(90.0), Value(0.4)}; call(G.turn4_4259, undefined, t229697, uint32_t(2)); }), ({ const Value t229698[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229698, uint32_t(2)); }), ({ const Value t229699[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229699, uint32_t(2)); })}));
(void)({ const Value t229700 = get(s2_93324, NM(554), SITE(144878)); ({ Arr* t229701 = array(3); t229701->push(add(get(s2_93324, NM(135), SITE(144879)), Value(1.0))); t229701->push(Value(0.0)); spread(t229701, more7_93327); const Value t229701r = invoke(t229700, NM(318), SITE(144880), t229701->a, uint32_t(t229701->n)); keep(t229701); t229701r; }); });
return undefined;
}
// function 139986
Value w16052(const Call& c) { (void)c;     Value h4_93899 = c[0]; 
return h4_93899;
}
// function 140729
Value w16100(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W8_94411 = num(c.fn->held_()[0]); const double H6_94412 = num(c.fn->held_()[1]); const double m3_94410 = num(c.fn->held_()[2]); const Value f3_94409 = c.fn->held_()[3]; const Value time_94407 = c.fn->held_()[4];  Value c2_94413 = c[0]; 
return ({ double t232783 = (num(({ const Value t232780 = get(get(self, NM(509), SITE(147641)), NM(273), SITE(147642)); truthy(t232780) ? t232780 : Value(0.0); })) * 0.2); f4124(c2_94413, Value((W8_94411 / 2.0)), (H6_94412 - 4.0), Value(m3_94410), f3_94409, time_94407, t232783, 0.0, ({ const Value t232782 = ({ const Value t232781 = get(get(self, NM(509), SITE(147643)), NM(167), SITE(147644)); !t232781.none() ? t232781 : get(self, NM(899), SITE(147645)); }); !t232782.none() ? t232782 : Value(0.0); })); });
}
// warm13 140878
Value w16107(const Call& c) { Globals& G = *now_; (void)c;     Value worker_94431 = c[0]; 
(void)({ const Value t232811 = G.GL2_4052; invoke(t232811, NM(508), SITE(147676), nullptr, uint32_t(0)); });
if (truthy(worker_94431)) {
(void)call(G.warm12_3995, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// mine3 141891
Value w16213(const Call& c) { Globals& G = *now_; (void)c;     Value id_94880 = c[0]; Value k_94881 = c[1]; 
return ({ const Value t234326 = ({ const Value t234322 = ({ const Value t234321 = ({ const Value t234318 = k_94881; ({ const Value t234319[] = {({ const Value t234320[] = {id_94880}; call(G.pre_4331, undefined, t234320, uint32_t(1)); })}; invoke(t234318, NM(354), SITE(149231), t234319, uint32_t(1)); }); }); !truthy(t234321) ? t234321 : Value(!equal(k_94881, G.G15_4326)); }); !truthy(t234322) ? t234322 : Value(!equal(k_94881, G.HI_4327)); }); !truthy(t234326) ? t234326 : ({ const Value t234325 = id_94880; truthy(t234325) ? t234325 : Value(!truthy(({ const Value t234323 = regex(TX(13822), ""); ({ const Value t234324[] = {k_94881}; invoke(t234323, NM(210), SITE(149232), t234324, uint32_t(1)); }); }))); }); });
}
// function 142191
Value w16259(const Call& c) { (void)c;   const Value by3_94973 = c.fn->held_()[0];  const Value t234715 = listOf(c[0]); Value k_94982 = element(t234715, 0.0); Value n3_94983 = element(t234715, 1.0); 
return glue({TX(13904), k_94982, TX(13905), Value(equal(k_94982, by3_94973)), TX(4840), (equal(k_94982, by3_94973) ? TX(2415) : TX(2)), TX(4798), n3_94983, TX(4841)});
}
// worry 142622
Value w16305(const Call& c) { (void)c;     Value c2_95108 = c[0]; 
return ({ const Value t235020 = get(get(c2_95108, NM(939), SITE(149958)), NM(858), SITE(149959)); !truthy(t235020) ? t235020 : Value(less(get(c2_95108, NM(2137), SITE(149960)), Value(0.0), 1)); });
}
// sound 143487
static Sleeper g16396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_95375 = c[0]; 
if (!truthy(({ const Value t236301 = self; invoke(t236301, NM(3627), SITE(151166), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t236302 = self; invoke(t236302, NM(3447), SITE(151167), nullptr, uint32_t(0)); });
Value c2_95376 = get(self, NM(1991), SITE(151168)); Value p_95377 = get(v_95375, NM(221), SITE(151169)); Value t0_95378 = get(self, NM(122), SITE(151170)); Value buf2_95379 = (co_await Wait{({ const Value t236303 = self; ({ const Value t236304[] = {get(v_95375, NM(49), SITE(151171))}; invoke(t236303, NM(3645), SITE(151172), t236304, uint32_t(1)); }); })});
if (truthy(({ const Value t236309 = ({ const Value t236308 = ({ const Value t236306 = ({ const bool t236305 = (!truthy(buf2_95379) || !equal(c2_95376, get(self, NM(1991), SITE(151173)))); t236305 ? Value(t236305) : get(v_95375, NM(2131), SITE(151174)); }); truthy(t236306) ? t236306 : Value(((num(get(self, NM(122), SITE(151175))) - num(t0_95378)) > 1.3)); }); truthy(t236308) ? t236308 : Value(!truthy(({ const Value t236307 = self; invoke(t236307, NM(3590), SITE(151176), nullptr, uint32_t(0)); }))); }); truthy(t236309) ? t236309 : Value(!equal(get(c2_95376, NM(520), SITE(151177)), TX(13998))); }))) {
co_return undefined;
}
Value over21_95380 = ({ const Value t236312 = get(get(p_95377, NM(128), SITE(151178)), NM(909), SITE(151179)); !truthy(t236312) ? t236312 : ({ const Value t236310 = get(self, NM(1358), SITE(151180)); ({ const Value t236311[] = {Value(function(w16397, "", 1, {}, 2))}; invoke(t236310, NM(55), SITE(151181), t236311, uint32_t(1)); }); }); });
Value s2_95381 = ({ const Value t236313 = c2_95376; invoke(t236313, NM(3646), SITE(151182), nullptr, uint32_t(0)); }); Value f3_95382 = ({ const Value t236314 = c2_95376; invoke(t236314, NM(3642), SITE(151183), nullptr, uint32_t(0)); }); Value g_95383 = ({ const Value t236315 = c2_95376; invoke(t236315, NM(3641), SITE(151184), nullptr, uint32_t(0)); }); Value at14_95384 = add(get(c2_95376, NM(3623), SITE(151185)), Value(0.01));
(void)({ const Value t236316 = buf2_95379; set(s2_95381, NM(1661), t236316, SITE(151186)); t236316; });
(void)({ Value t236318 = get(s2_95381, NM(3647), SITE(151188)); ({ const Value t236317 = get(p_95377, NM(1589), SITE(151187)); set(t236318, NM(495), t236317, SITE(151189)); t236317; }); });
(void)({ const Value t236319 = TX(13996); set(f3_95382, NM(89), t236319, SITE(151190)); t236319; });
(void)({ Value t236322 = get(f3_95382, NM(3643), SITE(151195)); ({ const double t236321 = (truthy(get(get(p_95377, NM(128), SITE(151193)), NM(909), SITE(151194))) ? ({ double t236320 = (2600.0 * (1.0 - num(get(p_95377, NM(337), SITE(151191))))); (t236320 + (truthy(over21_95380) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_95377, NM(337), SITE(151192)))), 1.5)) + 1700.0)); set(t236322, NM(495), Value(t236321), SITE(151196)); t236321; }); });
(void)({ const Value t236323 = get(g_95383, NM(627), SITE(151197)); ({ const Value t236324[] = {Value(0.0), at14_95384}; invoke(t236323, NM(3648), SITE(151198), t236324, uint32_t(2)); }); });
(void)({ const Value t236325 = get(g_95383, NM(627), SITE(151199)); ({ const Value t236326[] = {({ const Value t236327[] = {({ Value t236328 = get(p_95377, NM(903), SITE(151200)); add(t236328, Value((truthy(over21_95380) ? 12.0 : 0.0))); })}; call(G.db_4381, undefined, t236327, uint32_t(1)); }), add(at14_95384, Value(0.008))}; invoke(t236325, NM(3649), SITE(151201), t236326, uint32_t(2)); }); });
(void)({ const Value t236329 = s2_95381; ({ const Value t236330[] = {f3_95382}; invoke(t236329, NM(3633), SITE(151202), t236330, uint32_t(1)); }); });
(void)({ const Value t236331 = f3_95382; ({ const Value t236332[] = {g_95383}; invoke(t236331, NM(3633), SITE(151203), t236332, uint32_t(1)); }); });
(void)({ const Value t236333 = s2_95381; set(v_95375, NM(845), t236333, SITE(151204)); t236333; });
(void)({ const Value t236334 = g_95383; set(v_95375, NM(627), t236334, SITE(151205)); t236334; });
double len2_95385 = ({ Value t236335 = get(buf2_95379, NM(3650), SITE(151206)); (num(t236335) / num(get(p_95377, NM(1589), SITE(151207)))); }); double held5_95386 = Jmin(len2_95385, num(get(p_95377, NM(914), SITE(151208))));
(void)({ const Value t236336 = add(get(self, NM(122), SITE(151209)), Value(held5_95386)); set(v_95375, NM(504), t236336, SITE(151210)); t236336; });
Value till2_95387 = add(at14_95384, Value(held5_95386));
Box* end_95388 = box(g_95383);
if (truthy(({ const Value t236337 = get(c2_95376, NM(3651), SITE(151211)); !truthy(t236337) ? t236337 : Value((std::fabs(num(get(p_95377, NM(741), SITE(151212)))) > 0.05)); }))) {
{
(void)(end_95388->v = ({ const Value t236338 = c2_95376; invoke(t236338, NM(3651), SITE(151213), nullptr, uint32_t(0)); }));
(void)({ Value t236340 = get(end_95388->v, NM(741), SITE(151215)); ({ const Value t236339 = get(p_95377, NM(741), SITE(151214)); set(t236340, NM(495), t236339, SITE(151216)); t236339; }); });
(void)({ const Value t236341 = g_95383; ({ const Value t236342[] = {end_95388->v}; invoke(t236341, NM(3633), SITE(151217), t236342, uint32_t(1)); }); });
}
}
(void)({ const Value t236343 = end_95388->v; ({ const Value t236344[] = {(truthy(({ const Value t236346 = ({ const Value t236345 = get(v_95375, NM(208), SITE(151220)); !truthy(t236345) ? t236345 : Value(equal(get(buf2_95379, NM(3652), SITE(151221)), Value(1.0))); }); !truthy(t236346) ? t236346 : Value(less(get(get(p_95377, NM(128), SITE(151222)), NM(177), SITE(151223)), Value(1.0), 1)); })) ? get(self, NM(299), SITE(151218)) : get(self, NM(197), SITE(151219)))}; invoke(t236343, NM(3633), SITE(151224), t236344, uint32_t(1)); }); });
(void)({ const Value t236347 = Value(function(w16398, "", 0, {Value(reinterpret_cast<uint64_t>(end_95388), 0), g_95383, f3_95382, s2_95381}, 2)); set(s2_95381, NM(3653), t236347, SITE(151225)); t236347; });
(void)({ const Value t236348 = s2_95381; ({ const Value t236349[] = {at14_95384}; invoke(t236348, NM(932), SITE(151226), t236349, uint32_t(1)); }); });
if ((held5_95386 < (len2_95385 - 0.3))) {
{
(void)({ const Value t236350 = get(g_95383, NM(627), SITE(151227)); ({ const Value t236351[] = {Value(0.0), Value((num(till2_95387) - 1.8)), Value(0.5)}; invoke(t236350, NM(3625), SITE(151228), t236351, uint32_t(3)); }); });
(void)({ const Value t236352 = s2_95381; ({ const Value t236353[] = {add(till2_95387, Value(0.3))}; invoke(t236352, NM(944), SITE(151229), t236353, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236354 = get(g_95383, NM(627), SITE(151230)); ({ const Value t236355[] = {Value(0.0), Value((num(add(at14_95384, Value(len2_95385))) - 0.025)), Value(0.006)}; invoke(t236354, NM(3625), SITE(151231), t236355, uint32_t(3)); }); });
}
co_return undefined;
}
Value w16396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143667
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value e_95453 = c[0]; 
return Value(({ double t236623 = ({ double t236622 = ({ Value t236619 = ({ const Value t236616[] = {e_95453, TX(2022), TX(14001), TX(6573), TX(6572), TX(166)}; call(G.at12_4388, undefined, t236616, uint32_t(6)); }); (num(t236619) * num(({ const Value t236617 = e_95453; ({ const Value t236618[] = {Value((-3.0)), Value(2.0)}; invoke(t236617, NM(377), SITE(151453), t236618, uint32_t(2)); }); }))); }); (t236622 * num(({ const Value t236620 = e_95453; ({ const Value t236621[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t236620, NM(395), SITE(151454), t236621, uint32_t(3)); }); }))); }); (t236623 * (truthy(get(e_95453, NM(3092), SITE(151455))) ? 0.5 : 1.0)); }));
}
// function 143783
Value w16531(const Call& c) { (void)c;     Value e_95561 = c[0]; 
return Value((({ double t237393 = ({ double t237390 = ({ Value t237387 = ({ const Value t237385 = e_95561; ({ const Value t237386[] = {TX(1854), TX(182), TX(52)}; invoke(t237385, NM(53), SITE(151834), t237386, uint32_t(3)); }); }); (num(t237387) * (equal(get(e_95561, NM(376), SITE(151835)), TX(14040)) ? 0.2 : 1.0)); }); (t237390 * num(({ const Value t237388 = e_95561; ({ const Value t237389[] = {Value((-2.0)), Value(3.0)}; invoke(t237388, NM(377), SITE(151836), t237389, uint32_t(2)); }); }))); }); (t237393 * (0.5 + (0.5 * num(({ const Value t237391 = e_95561; ({ const Value t237392[] = {Value(60.0), Value(290.0)}; invoke(t237391, NM(395), SITE(151837), t237392, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 144031
Value w16713(const Call& c) { (void)c;     Value e_95751 = c[0]; 
return Value(({ Value t238555 = ({ const Value t238550 = e_95751; ({ const Value t238551[] = {TX(3334), TX(182), TX(52), TX(8153), TX(57)}; invoke(t238550, NM(53), SITE(152399), t238551, uint32_t(5)); }); }); (num(t238555) * ({ double t238554 = ({ double t238553 = ({ double t238552 = (num(get(e_95751, NM(3661), SITE(152400))) * 2.0); (t238552 + (0.5 * num(get(e_95751, NM(263), SITE(152401))))); }); (t238553 + (0.7 * num(get(e_95751, NM(3662), SITE(152402))))); }); (t238554 + (0.08 * num(get(e_95751, NM(326), SITE(152403))))); })); }));
}
// function 144078
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value e_95794 = c[0]; 
return Value(({ double t238855 = ({ double t238853 = ({ double t238850 = ({ Value t238845 = ({ const Value t238841 = e_95794; ({ const Value t238842[] = {Value(125.0), Value(200.0)}; invoke(t238841, NM(395), SITE(152564), t238842, uint32_t(2)); }); }); (num(t238845) * (0.4 + (0.6 * num(({ const Value t238843 = e_95794; ({ const Value t238844[] = {Value(43.0)}; invoke(t238843, NM(70), SITE(152565), t238844, uint32_t(1)); }); }))))); }); (t238850 * num(({ Value t238849 = ({ Value t238846 = get(e_95794, NM(3662), SITE(152566)); add(t238846, get(e_95794, NM(326), SITE(152567))); }); add(t238849, Value((0.3 * num(({ const Value t238847 = e_95794; ({ const Value t238848[] = {Value(20.0), Value(40.0)}; invoke(t238847, NM(377), SITE(152568), t238848, uint32_t(2)); }); }))))); }))); }); (t238853 * num(({ const Value t238851 = e_95794; ({ const Value t238852[] = {TX(205), TX(14004), TX(14000)}; invoke(t238851, NM(53), SITE(152569), t238852, uint32_t(3)); }); }))); }); (t238855 * num(({ const Value t238854[] = {get(e_95794, NM(104), SITE(152570)), Value(10.0), Value(15.0)}; call(G.up4_4408, undefined, t238854, uint32_t(3)); }))); }));
}
// do 144542
Value w16845(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96046 = c.fn->held_()[0]; const Value x_96057 = c.fn->held_()[1]; const Value z2_96058 = c.fn->held_()[2]; const double L3_96048 = num(c.fn->held_()[3]);   
return ({ const Value t239912 = get(self, NM(112), SITE(153488)); ({ const Value t239913[] = {made(SHAPE(2297), {element(({ const Value t239914 = self; ({ const Value t239915[] = {k_96046}; invoke(t239914, NM(3690), SITE(153489), t239915, uint32_t(1)); }); }), 0.0), TX(1229), x_96057, z2_96058, Value(12.0), Value(Jmin(43.0, num(({ const Value t239916 = self; ({ const Value t239917[] = {Value(L3_96048), x_96057, z2_96058, Value(12.0)}; invoke(t239916, NM(3689), SITE(153490), t239917, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t239912, NM(890), SITE(153491), t239913, uint32_t(1)); }); });
}
// load 144832
static Sleeper g16875(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_96167 = c[0]; Value t240321 = c[1]; if (t240321.undef()) t240321 = null; Value index_96168 = t240321; 
(void)(land_96167 = ({ const Value t240322[] = {land_96167}; call(G.landOf2_4427, undefined, t240322, uint32_t(1)); }));
if (({ Value t240323 = get(self, NM(78), SITE(153890)); !equal(t240323, land_96167); })) {
{
(void)({ const Value t240324 = self; ({ const Value t240325[] = {Value(0.4)}; invoke(t240324, NM(3710), SITE(153891), t240325, uint32_t(1)); }); });
for (Walk t240326(({ Arr* t240327 = array(1); spread(t240327, get(self, NM(1358), SITE(153892))); Value{t240327}; })); t240326.next();) { Value v_96169 = t240326.now();
(void)({ const Value t240328 = self; ({ const Value t240329[] = {v_96169, Value(0.4)}; invoke(t240328, NM(913), SITE(153893), t240329, uint32_t(2)); }); });
}
(void)({ const Value t240330 = Value(array()); set(self, NM(445), t240330, SITE(153894)); t240330; });
(void)({ const Value t240331 = get(self, NM(1391), SITE(153895)); invoke(t240331, NM(178), SITE(153896), nullptr, uint32_t(0)); });
(void)({ const Value t240332 = null; set(self, NM(3707), t240332, SITE(153897)); t240332; });
(void)({ const Value t240333 = get(self, NM(2955), SITE(153898)); invoke(t240333, NM(178), SITE(153899), nullptr, uint32_t(0)); });
(void)({ const Value t240334 = get(self, NM(3708), SITE(153900)); invoke(t240334, NM(178), SITE(153901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240335 = land_96167; set(self, NM(78), t240335, SITE(153902)); t240335; });
if (truthy(get(self, NM(1878), SITE(153903)))) {
co_return undefined;
}
{ bool t240338 = false; Value t240337; try {
Value d_96170 = ({ const Value t240345 = index_96168; truthy(t240345) ? t240345 : (co_await Wait{({ const Value t240340 = self; Value t240339 = get(t240340, NM(1963), SITE(153904)); if (!truthy(t240339)) { t240339 = ({ const Value t240343 = ({ const Value t240341[] = {({ const Value t240342[] = {TX(14101), TX(13391)}; construct(global(NM(3257), SITE(153907)), t240342, uint32_t(2)); })}; call(global(NM(1208), SITE(153906)), undefined, t240341, uint32_t(1)); }); ({ const Value t240344[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t240343, NM(1219), SITE(153908), t240344, uint32_t(1)); }); }); set(t240340, NM(1963), t240339, SITE(153905)); } t240339; })}); });
(void)({ const Value t240346 = get(d_96170, NM(3575), SITE(153909)); set(self, NM(3575), t240346, SITE(153910)); t240346; });
(void)({ const Value t240347 = get(self, NM(3708), SITE(153911)); invoke(t240347, NM(178), SITE(153912), nullptr, uint32_t(0)); });
(void)({ const Value t240348 = get(d_96170, NM(2331), SITE(153913)); set(self, NM(3705), t240348, SITE(153914)); t240348; });
(void)({ const bool t240349 = true; set(self, NM(1878), Value(t240349), SITE(153915)); t240349; });
}
 catch (Thrown& t240336) { t240338 = true; t240337 = t240336.v; } if (t240338) { Value e_96172 = t240337;
(void)({ const Value t240350 = null; set(self, NM(1963), t240350, SITE(153916)); t240350; });
(void)({ const Value t240351 = global(NM(2280), SITE(153917)); ({ const Value t240352[] = {TX(14102), e_96172}; invoke(t240351, NM(36), SITE(153918), t240352, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dim12 145286
Value f16923(Value v2_96363) { 
return ({ Value t241090; t241090 = ({ const Value t241091 = get(v2_96363, NM(167), SITE(154609)); if (t241091.none()) goto L241089; ({ const Value t241092[] = {TX(1395)}; invoke(t241091, NM(1059), SITE(154610), t241092, uint32_t(1)); }); }); L241089: t241090; });
}
// stop 145714
Value w16958(const Call& c) { (void)c;   const Value S37_96521 = c.fn->held_()[0];  Value t_96529 = c[0]; 
return ({ const Value t241721 = S37_96521; ({ const Value t241722[] = {Value(function(w16959, "", 1, {t_96529}, 2))}; invoke(t241721, NM(21), SITE(155248), t241722, uint32_t(1)); }); });
}
// function 145715
Value w16960(const Call& c) { (void)c;   const Value g_96517 = c.fn->held_()[0]; const Value f3_96518 = c.fn->held_()[1]; const Value f22_96519 = c.fn->held_()[2]; const Value n3_96523 = c.fn->held_()[3]; Box* h4_96524 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t241725(listed({g_96517, f3_96518, f22_96519, n3_96523, h4_96524->v})); t241725.next();) { Value q2_96531 = t241725.now();
{ try {
(void)({ Value t241728; t241728 = ({ const Value t241729 = q2_96531; if (t241729.none()) goto L241727; invoke(t241729, NM(3560), SITE(155250), nullptr, uint32_t(0)); }); L241727: t241728; });
}
 catch (Thrown& t241726) { (void)t241726; 
} }
}
return undefined;
}
// side7 146041
Value f16999(Value n4_96697, Value p_96698, Value c2_96682) { 
if (!truthy(get(c2_96682, NM(3651), SITE(155703)))) {
return n4_96697;
}
Value s2_96699 = ({ const Value t242204 = c2_96682; invoke(t242204, NM(3651), SITE(155704), nullptr, uint32_t(0)); });
(void)({ const Value t242205 = p_96698; set(get(s2_96699, NM(741), SITE(155705)), NM(495), t242205, SITE(155706)); t242205; });
(void)({ const Value t242206 = n4_96697; ({ const Value t242207[] = {s2_96699}; invoke(t242206, NM(3633), SITE(155707), t242207, uint32_t(1)); }); });
return s2_96699;
}
// inner 147864
Value w17206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97539 = c[0]; 
return ({ const Value t244853 = global(NM(50), SITE(157871)); ({ const Value t244854[] = {({ const Value t244855 = global(NM(50), SITE(157872)); ({ const Value t244856[] = {w_97539}; invoke(t244855, NM(1487), SITE(157873), t244856, uint32_t(1)); }); }), made(SHAPE(2381), {({ const Value t244857 = global(NM(50), SITE(157874)); ({ const Value t244858[] = {({ const Value t244859 = global(NM(50), SITE(157875)); ({ const Value t244860[] = {get(w_97539, NM(78), SITE(157876))}; invoke(t244859, NM(1487), SITE(157877), t244860, uint32_t(1)); }); }), made(SHAPE(2382), {G.hall3_4108, ({ 0.0; undefined; })})}; invoke(t244857, NM(427), SITE(157878), t244858, uint32_t(2)); }); }), null})}; invoke(t244853, NM(427), SITE(157879), t244854, uint32_t(2)); }); });
}
// function 148191
Value w17253(const Call& c) { (void)c;     Value a2_97804 = c[0]; Value b_97805 = c[1]; 
return Value(({ Value t245453 = element(b_97805, 1.0); (num(t245453) - num(element(a2_97804, 1.0))); }));
}
// constructor 149135
Value w17347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246809 = Value(object()); set(self, NM(2038), t246809, SITE(159647)); t246809; });
(void)({ const double t246810 = 0.0; set(self, NM(2216), Value(t246810), SITE(159648)); t246810; });
(void)({ const bool t246811 = false; set(self, NM(293), Value(t246811), SITE(159649)); t246811; });
(void)({ const double t246812 = 0.0; set(self, NM(115), Value(t246812), SITE(159650)); t246812; });
(void)({ const double t246814 = ({ const double t246813 = 0.0; set(self, NM(3793), Value(t246813), SITE(159651)); t246813; }); set(self, NM(639), Value(t246814), SITE(159652)); t246814; });
return self;
}
// on13 150741
Value f17524(double a2_98990, double b_98991, Box* s2_98984, Box* w_98985) { 
(void)(s2_98984->v = Value(Jmax(num(s2_98984->v), a2_98990)));
(void)(w_98985->v = Value(Jmax(num(w_98985->v), b_98991)));
return undefined;
}
// then 151910
Value w17689(const Call& c) { Globals& G = *now_; (void)c;     Value x_99164 = c[0]; Value k_99165 = c[1]; 
return (equal(k_99165, TX(3680)) ? listed({listed({TX(2480), TX(14906), TX(3177)}), listed({TX(2), TX(14907)}), listed({TX(2), TX(14908)}), listed({TX(2480), TX(14909), TX(14910)})}) : (equal(k_99165, TX(14901)) ? listed({listed({TX(2), TX(14911)}), listed({TX(2480), TX(14912), TX(14910)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14913)}), listed({TX(2), glue({TX(14914), G.FOOT2_4571, TX(14915)})})}) : listed({listed({TX(2480), TX(14916), TX(14470)}), listed({TX(1392), TX(182)}), listed({TX(2), TX(14917), TX(14918)})})));
}
// set 152204
Value w17761(const Call& c) { (void)c;     Value x_99248 = c[0]; 
return (truthy(({ const Value t249318 = listed({TX(2963), TX(2397)}); ({ const Value t249319[] = {get(get(get(x_99248, NM(77), SITE(162537)), NM(1983), SITE(162538)), NM(75), SITE(162539))}; invoke(t249318, NM(277), SITE(162540), t249319, uint32_t(1)); }); })) ? TX(15238) : TX(13721));
}
// act 152216
Value w17767(const Call& c) { (void)c;     Value x_99257 = c[0]; Value k_99258 = c[1]; Value D9_99259 = c[2]; 
(void)({ Value t249323 = get(x_99257, NM(181), SITE(162573)); ({ const double t249322 = (truthy(({ const Value t249321 = get(get(x_99257, NM(181), SITE(162571)), NM(2001), SITE(162572)); truthy(t249321) ? t249321 : Value(!equal(k_99258, TX(2482))); })) ? 1.0 : 0.0); set(t249323, NM(2001), Value(t249322), SITE(162574)); t249322; }); });
if (!equal(k_99258, TX(2482))) {
(void)({ const Value t249324 = D9_99259; ({ const Value t249325[] = {get(x_99257, NM(77), SITE(162575))}; invoke(t249324, NM(2086), SITE(162576), t249325, uint32_t(1)); }); });
}
return undefined;
}
// expected 152934
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99468 = c[0]; Value t249615 = c[1]; if (t249615.undef()) t249615 = Value(2.0); Value dist_99469 = t249615; Value t249616 = c[2]; if (t249616.undef()) t249616 = TX(2); Value ground5_99470 = t249616; 
Value l_99471 = ({ const Value t249617[] = {car3_99468, dist_99469, ground5_99470}; call(G.lastRuns_4706, undefined, t249617, uint32_t(3)); }); Value own22_99472 = (truthy(get(car3_99468, NM(151), SITE(162803))) ? Value(1.0) : ({ const Value t249618[] = {get(car3_99468, NM(110), SITE(162802))}; call(G.shortK_4702, undefined, t249618, uint32_t(1)); }));
if (truthy(ground5_99470)) {
return (truthy(lengthOf(l_99471, SITE(162805))) ? f17907(l_99471) : Value(({ Value t249621 = ({ const Value t249619[] = {car3_99468, dist_99469}; call(G.expected_4707, undefined, t249619, uint32_t(2)); }); (num(t249621) * num(({ const Value t249620[] = {get(car3_99468, NM(110), SITE(162804)), dist_99469, ground5_99470}; call(G.over19_4699, undefined, t249620, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_99471, SITE(162806)))) {
return f17907(l_99471);
}
for (Walk t249622(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t249622.next();) { Value d_99478 = t249622.now();
if (!equal(d_99478, dist_99469)) {
{
Value o_99479 = ({ const Value t249623[] = {car3_99468, d_99478}; call(G.lastRuns_4706, undefined, t249623, uint32_t(2)); });
if (less(lengthOf(o_99479, SITE(162807)), Value(2.0), 3)) {
return Value(({ double t249629 = ({ double t249628 = (({ double t249627 = ({ Value t249625 = f17907(o_99479); (num(t249625) * num(element(get(({ Value t249624 = G.T3_4615; element(t249624, get(car3_99468, NM(110), SITE(162808))); }), NM(1860), SITE(162809)), dist_99469))); }); (t249627 / num(element(get(({ Value t249626 = G.T3_4615; element(t249626, get(car3_99468, NM(110), SITE(162810))); }), NM(1860), SITE(162811)), d_99478))); }) * 1.004); (t249628 * (equal(d_99478, Value(2.0)) ? (1.0 / num(own22_99472)) : 1.0)); }); (t249629 * num((equal(dist_99469, Value(2.0)) ? own22_99472 : Value(1.0)))); }));
}
}
}
}
double w_99474 = std::sin(({ double t249634 = ({ double t249632 = (num((equal(get(car3_99468, NM(49), SITE(162813)), TX(15345)) ? Value(7.0) : ({ const Value t249630 = get(car3_99468, NM(49), SITE(162812)); truthy(t249630) ? t249630 : Value(1.0); }))) * 12.9898); (t249632 + (num(lengthOf(({ const Value t249631[] = {car3_99468}; call(G.setting_4696, undefined, t249631, uint32_t(1)); }), SITE(162814))) * 4.1)); }); (t249634 + (num(({ const Value t249633 = get(car3_99468, NM(1921), SITE(162815)); truthy(t249633) ? t249633 : Value(1.0); })) * 31.0)); }));
return Value(({ double t249637 = ({ double t249635 = f4984(car3_99468, dist_99469, undefined); (t249635 * num((equal(dist_99469, Value(2.0)) ? own22_99472 : Value(1.0)))); }); (t249637 * (1.0 + ((0.01 + (0.02 * w_99474)) * (1.0 - (num(({ const Value t249636 = get(car3_99468, NM(1972), SITE(162816)); truthy(t249636) ? t249636 : Value(0.0); })) / 100.0))))); }));
}
// function 152952
Value w17913(const Call& c) { (void)c;   const Value dist_99486 = c.fn->held_()[0];  Value l2_99492 = c[0]; 
return Value(equal(get(l2_99492, NM(217), SITE(162833)), dist_99486));
}
// function 153084
Value w17955(const Call& c) { (void)c;   const Value s2_99557 = c.fn->held_()[0]; const Value car3_99558 = c.fn->held_()[1]; const Value x_99559 = c.fn->held_()[2];  Value h4_99563 = c[0]; 
return f5064(s2_99557, car3_99558, get(x_99559, NM(181), SITE(162925)), h4_99563);
}
// ok 153514
Value w18048(const Call& c) { (void)c;     Value s2_99665 = c[0]; 
return ({ const Value t249989 = get(s2_99665, NM(1391), SITE(163075)); ({ const Value t249990[] = {Value(function(w18049, "", 1, {s2_99665}, 2))}; invoke(t249989, NM(55), SITE(163076), t249990, uint32_t(1)); }); });
}
// function 154085
Value w18149(const Call& c) { (void)c;   const Value k_99887 = c.fn->held_()[0];  Value c3_99890 = c[0]; 
return Value(equal(get(c3_99890, NM(135), SITE(163644)), k_99887));
}
// function 156739
Value w18504(const Call& c) { (void)c;     Value c2_100648 = c[0]; 
return ({ const Value t253564 = c2_100648; ({ const Value t253565[] = {TX(3791), Value(function(w18505, "", 1, {c2_100648}, 2))}; invoke(t253564, NM(2211), SITE(166554), t253565, uint32_t(2)); }); });
}
// function 156772
Value w18522(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100670 = c.fn->held_()[0];  Value p2_100672 = c[0]; 
return ({ const Value t253623[] = {p2_100672, made(SHAPE(2566), {get(c2_100670, NM(122), SITE(166620)), ({ const Value t253624 = get(get(c2_100670, NM(77), SITE(166621)), NM(3914), SITE(166622)); truthy(t253624) ? t253624 : Value((Jmod(num(get(c2_100670, NM(122), SITE(166623))), 14.0) > 12.6)); }), ({ const Value t253625 = get(get(c2_100670, NM(77), SITE(166624)), NM(3915), SITE(166625)); truthy(t253625) ? t253625 : Value(0.0); }), (truthy(get(get(c2_100670, NM(77), SITE(166626)), NM(3916), SITE(166627))) ? TX(790) : ({ 0.0; undefined; })), get(get(c2_100670, NM(77), SITE(166628)), NM(3914), SITE(166629)), Value(equal(get(get(c2_100670, NM(77), SITE(166630)), NM(2171), SITE(166631)), TX(513)))})}; call(G.dog_1543, undefined, t253623, uint32_t(2)); });
}
// STORIES 157405
Value w18619(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5004;
}
// function 160065
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101757 = c[0]; 
const Value t256509 = c2_101757; needObject(t256509); Value P14_101758 = get(t256509, NM(633), SITE(168882)); Value G16_101759 = get(t256509, NM(425), SITE(168883)); Value x_101760 = add(get(P14_101758, NM(183), SITE(168884)), Value(0.16)); Value w_101761 = ({ const Value t256510[] = {TX(2880), get(P14_101758, NM(447), SITE(168885))}; construct(G.Way2_4924, t256510, uint32_t(2)); });
(void)({ const Value t256513 = ({ const Value t256511 = w_101761; ({ const Value t256512[] = {Value((num(x_101760) - 0.4)), Value(1.0)}; invoke(t256511, NM(918), SITE(168886), t256512, uint32_t(2)); }); }); ({ const Value t256514[] = {Value(1.0)}; invoke(t256513, NM(644), SITE(168887), t256514, uint32_t(1)); }); });
Value t0_101762 = get(w_101761, NM(122), SITE(168888));
(void)({ const Value t256521 = ({ const Value t256519 = ({ const Value t256517 = ({ const Value t256515 = w_101761; ({ const Value t256516[] = {TX(866), Value(9.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.04)})})}; invoke(t256515, NM(922), SITE(168889), t256516, uint32_t(3)); }); }); ({ const Value t256518[] = {TX(730), Value(2.0)}; invoke(t256517, NM(922), SITE(168890), t256518, uint32_t(2)); }); }); ({ const Value t256520[] = {get(P14_101758, NM(447), SITE(168891)), Value(1.0)}; invoke(t256519, NM(918), SITE(168892), t256520, uint32_t(2)); }); }); invoke(t256521, NM(75), SITE(168893), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101761, NM(122), SITE(168894)), Value(array()), Value(array()), Value(function(w18997, "at", 1, {w_101761, t0_101762, x_101760}, 2))});
}
// function 160084
Value w19003(const Call& c) { (void)c;     Value p2_101776 = c[0]; 
(void)({ const Value t256565 = p2_101776; ({ const Value t256566[] = {({ const Value t256567 = global(NM(154), SITE(168922)); ({ const Value t256568[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w19004, "", 2, {}, 2))}; invoke(t256567, NM(100), SITE(168923), t256568, uint32_t(2)); }); }), TX(1661)}; invoke(t256565, NM(221), SITE(168924), t256566, uint32_t(2)); }); });
(void)({ const Value t256569 = p2_101776; ({ const Value t256570[] = {Value(0.0), Value(0.0), Value(0.011), TX(210), Value(0.0)}; invoke(t256569, NM(112), SITE(168925), t256570, uint32_t(5)); }); });
return undefined;
}
// function 160104
Value w19010(const Call& c) { (void)c;   const Value P14_101787 = c.fn->held_()[0];  Value p_101793 = c[0]; 
return ({ const Value t256625 = p_101793; ({ const Value t256626[] = {get(P14_101787, NM(257), SITE(168964)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t256625, NM(314), SITE(168965), t256626, uint32_t(5)); }); });
}
// function 160414
Value w19057(const Call& c) { (void)c;   const Value shop2_101845 = c.fn->held_()[0]; const bool truck3_101857 = truthy(c.fn->held_()[1]);  Value p2_101897 = c[0]; 
if (equal(get(get(shop2_101845, NM(554), SITE(169157)), NM(1928), SITE(169158)), TX(2585))) {
{
(void)({ const Value t256993 = p2_101897; ({ const Value t256994[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t256993, NM(315), SITE(169159), t256994, uint32_t(3)); }); });
(void)({ const Value t256995 = p2_101897; ({ const Value t256996[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7018)}; invoke(t256995, NM(221), SITE(169160), t256996, uint32_t(2)); }); });
(void)({ const Value t256997 = p2_101897; ({ const Value t256998[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7018)}; invoke(t256997, NM(221), SITE(169161), t256998, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_101845, NM(554), SITE(169162)), NM(1928), SITE(169163)), TX(4394))) {
{
(void)({ const Value t256999 = p2_101897; ({ const Value t257000[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t256999, NM(315), SITE(169164), t257000, uint32_t(3)); }); });
for (Walk t257001(listed({Value((-0.3)), Value(0.3)})); t257001.next();) { Value a2_101898 = t257001.now();
(void)({ const Value t257002 = p2_101897; ({ const Value t257003[] = {a2_101898, Value(0.0), Value(function(w19058, "", 1, {}, 2))}; invoke(t257002, NM(431), SITE(169165), t257003, uint32_t(3)); }); });
}
}
} else {
if (truck3_101857) {
{
(void)({ const Value t257004 = p2_101897; ({ const Value t257005[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7018)}; invoke(t257004, NM(126), SITE(169166), t257005, uint32_t(5)); }); });
for (Walk t257006(listed({Value((-0.7)), Value(0.55)})); t257006.next();) { Value a2_101900 = t257006.now();
(void)({ const Value t257007 = p2_101897; ({ const Value t257008[] = {a2_101900, Value((-0.02)), Value(0.16), Value(0.14), TX(16555)}; invoke(t257007, NM(126), SITE(169167), t257008, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t257009 = p2_101897; ({ const Value t257010[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257009, NM(315), SITE(169168), t257010, uint32_t(3)); }); });
for (Walk t257011(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t257011.next();) { Value a2_101901 = t257011.now();
(void)({ const Value t257012 = p2_101897; ({ const Value t257013[] = {a2_101901, Value(0.0), Value(0.1), Value(0.1), TX(7018)}; invoke(t257012, NM(126), SITE(169169), t257013, uint32_t(5)); }); });
}
(void)({ const Value t257014 = p2_101897; ({ const Value t257015[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16596)}; invoke(t257014, NM(126), SITE(169170), t257015, uint32_t(5)); }); });
(void)({ const Value t257016 = p2_101897; ({ const Value t257017[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16597)}; invoke(t257016, NM(126), SITE(169171), t257017, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// glitter 160899
Value w19148(const Call& c) { (void)c;     Value p_102145 = c[0]; Value x_102146 = c[1]; Value u_102147 = c[2]; Value t_102148 = c[3]; 
(void)({ const Value t257586 = p_102145; ({ const Value t257587[] = {glue({TX(1643), Value((num(x_102146) - (0.16 * num(u_102147)))), TX(16649), x_102146, TX(197), Value(0.03), TX(197), add(x_102146, Value((0.2 * num(u_102147)))), TX(16649), add(x_102146, Value(0.05)), TX(16663), Value((num(x_102146) - (0.16 * num(u_102147)))), TX(16651)}), TX(4400), Value(0.0)}; invoke(t257586, NM(217), SITE(169517), t257587, uint32_t(3)); }); });
{ double n3_102149 = 0.0;
for (; (n3_102149 < 16.0); (n3_102149 = (n3_102149 + 1.0))) {
{
Value a2_102150 = add(x_102146, Value(((((Jmod((n3_102149 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_102147))));
if ((std::sin(({ double t257589 = (num(t_102148) * 3.0); (t257589 + (n3_102149 * 2.0)); })) > (-0.2))) {
(void)({ const Value t257590 = p_102145; ({ const Value t257591[] = {a2_102150, Value((0.012 + ((Jmod((n3_102149 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_102149) & i32(1.0))) ? TX(16664) : TX(3758)), Value(0.0)}; invoke(t257590, NM(112), SITE(169518), t257591, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// close2 161275
Value w19159(const Call& c) { (void)c;     Value G16_102186 = c[0]; 
return Value(({ double t257633 = (Jmax(3.9, num(get(G16_102186, NM(58), SITE(169535)))) + 4.5); (t257633 / (({ Value t257632 = get(G16_102186, NM(58), SITE(169536)); Jmax(num(t257632), (num(get(G16_102186, NM(428), SITE(169537))) * 1.72)); }) + 1.75)); }));
}
// side6 161555
Value w19171(const Call& c) { (void)c;     Value G16_102234 = c[0]; 
return Value((truthy(get(G16_102234, NM(555), SITE(169585))) ? (-1.0) : 1.0));
}
// lean4 161556
Value w19172(const Call& c) { (void)c;     Value G16_102235 = c[0]; 
return (equal(get(G16_102235, NM(56), SITE(169595)), TX(1226)) ? add(get(G16_102235, NM(1915), SITE(169586)), Value(0.5)) : Value((truthy(({ const Value t257702 = get(G16_102235, NM(555), SITE(169592)); !truthy(t257702) ? t257702 : ({ const Value t257701 = get(G16_102235, NM(2168), SITE(169593)); truthy(t257701) ? t257701 : Value(less(get(G16_102235, NM(1915), SITE(169594)), Value(0.4), 1)); }); })) ? (num(get(G16_102235, NM(534), SITE(169587))) - 0.2) : (truthy(get(G16_102235, NM(555), SITE(169591))) ? (num(get(G16_102235, NM(1915), SITE(169588))) - 0.55) : ({ double t257700 = (num(get(G16_102235, NM(532), SITE(169589))) - 0.15); Jmin(t257700, num(add(get(G16_102235, NM(1915), SITE(169590)), Value(0.62)))); })))));
}
// function 161849
Value w19178(const Call& c) { Globals& G = *now_; (void)c;     Value t_102264 = c[0]; 
return Value((num(t_102264) - G.HALF8_5156));
}
// about 162149
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value who4_102285 = c[0]; Value when_102286 = c[1]; 
return ({ const Value t257757 = ({ const Value t257755 = G.LINES7_5161; ({ const Value t257756[] = {Value(function(w19194, "", 1, {who4_102285, when_102286}, 2))}; invoke(t257755, NM(52), SITE(169631), t257756, uint32_t(1)); }); }); ({ const Value t257758[] = {Value(function(w19195, "", 1, {}, 2))}; invoke(t257757, NM(16), SITE(169632), t257758, uint32_t(1)); }); });
}
// function 162546
Value w19317(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163093
Value w19387(const Call& c) { (void)c;   const Value b_102782 = c.fn->held_()[0]; const double m3_102785 = num(c.fn->held_()[1]); Box* e_102786 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_102787 = c[0]; Value i_102788 = c[1]; 
(void)({ const Value t259079 = ({ const Value t259077 = b_102782; ({ const Value t259078[] = {i_102788}; invoke(t259077, NM(3745), SITE(170735), t259078, uint32_t(1)); }); }); ({ const Value t259080[] = {q2_102787}; invoke(t259079, NM(179), SITE(170736), t259080, uint32_t(1)); }); });
{ double n3_102789 = m3_102785;
for (; ({ double t259082 = n3_102789; less(Value(t259082), lengthOf(q2_102787, SITE(170737)), 2); }); (n3_102789 = (n3_102789 + 1.0))) {
{
Value s2_102790 = Value(0.0);
{ double k_102791 = (n3_102789 - m3_102785);
for (; ({ double t259084 = k_102791; (t259084 < n3_102789); }); (k_102791 = (k_102791 + 1.0))) {
(void)(s2_102790 = ({ Value t259085 = s2_102790; add(t259085, element(q2_102787, k_102791)); }));
} }
(void)(e_102786->v = ({ Value t259087 = e_102786->v; add(t259087, Value((({ Value t259086 = s2_102790; (num(t259086) * num(s2_102790)); }) / m3_102785))); }));
}
} }
return undefined;
}
// view 163402
Value w19418(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(445), SITE(171190)), NM(447), SITE(171191)), Value(0.5)), Value(1.45), Value(2.0)});
}
// h 163527
Value w19439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259750 = ({ const Value t259749 = ({ Value t259744; t259744 = ({ const Value t259745 = get(self, NM(77), SITE(171424)); if (t259745.none()) goto L259743; get(t259745, NM(182), SITE(171425)); }); L259743: t259744; }); truthy(t259749) ? t259749 : ({ Value t259747; t259747 = ({ const Value t259748 = get(self, NM(177), SITE(171426)); if (t259748.none()) goto L259746; element(t259748, 1.0); }); L259746: t259747; }); }); truthy(t259750) ? t259750 : Value(0.0); });
}
// function 163631
Value w19461(const Call& c) { (void)c;     Value q3_102987 = c[0]; 
return Value(equal(get(q3_102987, NM(49), SITE(171709)), TX(16743)));
}
// function 163730
Value w19477(const Call& c) { (void)c;   const Value G16_103005 = c.fn->held_()[0]; const double up6_103013 = num(c.fn->held_()[1]);  Value p2_103060 = c[0]; 
return ({ const Value t260320 = p2_103060; ({ const Value t260321[] = {get(G16_103005, NM(1915), SITE(171978)), Value(0.0), Value(function(w19478, "", 1, {Value(up6_103013), G16_103005}, 2))}; invoke(t260320, NM(431), SITE(171979), t260321, uint32_t(3)); }); });
}
// function 163794
Value w19486(const Call& c) { (void)c;   const Value S37_103026 = c.fn->held_()[0];  Value m4_103088 = c[0]; 
return ({ const bool t260343 = ({ Value t260339 = get(m4_103088, NM(909), SITE(172005)); equal(t260339, get(S37_103026, NM(909), SITE(172006))); }); t260343 ? Value(t260343) : ({ const bool t260342 = equal(get(S37_103026, NM(909), SITE(172007)), TX(3315)); !t260342 ? Value(t260342) : ({ const Value t260340 = regex(TX(16748), ""); ({ const Value t260341[] = {get(m4_103088, NM(909), SITE(172008))}; invoke(t260340, NM(210), SITE(172009), t260341, uint32_t(1)); }); }); }); });
}
// over20 164323
Value w19597(const Call& c) { (void)c;     Value p_103385 = c[0]; Value x_103386 = c[1]; Value y_103387 = c[2]; Value what_103388 = c[3]; 
return (equal(what_103388, TX(3012)) ? ({ const Value t261074 = p_103385; ({ const Value t261075[] = {x_103386, y_103387, Value(function(w19598, "", 1, {}, 2))}; invoke(t261074, NM(431), SITE(172725), t261075, uint32_t(3)); }); }) : ({ const Value t261076 = p_103385; ({ const Value t261077[] = {x_103386, y_103387, Value(function(w19600, "", 1, {}, 2))}; invoke(t261076, NM(431), SITE(172726), t261077, uint32_t(3)); }); }));
}
// page2 164514
Value w19619(const Call& c) { (void)c;     Value p_103432 = c[0]; Value x_103433 = c[1]; Value y_103434 = c[2]; Value d_103435 = c[3]; Value u_103436 = c[4]; 
(void)({ const Value t261144 = p_103432; ({ const Value t261145[] = {Value((num(x_103433) - 3.0)), Value((num(y_103434) - 1.3)), Value(6.0), Value(4.0), TX(16816), Value(0.0)}; invoke(t261144, NM(126), SITE(172773), t261145, uint32_t(6)); }); });
(void)({ const Value t261146 = p_103432; ({ const Value t261147[] = {x_103433, y_103434, Value(function(w19620, "", 1, {d_103435, u_103436}, 2)), Value((-0.03))}; invoke(t261146, NM(431), SITE(172774), t261147, uint32_t(4)); }); });
return undefined;
}
// function 165219
Value w19719(const Call& c) { (void)c;   const double g_103811 = num(c.fn->held_()[0]);  Value v_103812 = c[0]; 
return Value((num(v_103812) * g_103811));
}
// function 166431
Value w19868(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_104444 = num(c.fn->held_()[0]); const double mouth2_104447 = num(c.fn->held_()[1]);  Value p2_104474 = c[0]; 
(void)({ const Value t263957 = p2_104474; ({ const Value t263958[] = {Value(0.002), Value((((h4_104444 / 2.0) - 0.026) + (0.012 * mouth2_104447))), Value(function(w19869, "", 1, {self}, 2)), Value(0.02)}; invoke(t263957, NM(431), SITE(174864), t263958, uint32_t(4)); }); });
return undefined;
}
// splash 167402
Value w20004(const Call& c) { (void)c;     Value p_105003 = c[0]; Value t_105004 = c[1]; Value w_105005 = c[2]; Value n3_105006 = c[3]; Value t265219 = c[4]; if (t265219.undef()) t265219 = Value(5.0); Value seed2_105007 = t265219; 
{ double i_105008 = 0.0;
for (; less(Value(i_105008), n3_105006, 0); (i_105008 = (i_105008 + 1.0))) {
{
const Value t265221 = listOf(f59(t_105004, Value(2.1), Value(i_105008), seed2_105007)); Value u_105009 = element(t265221, 0.0); Value r_105010 = element(t265221, 1.0);
(void)({ const Value t265222 = p_105003; ({ const Value t265223[] = {Value((num(({ const Value t265224[] = {Value(1.0)}; call(r_105010, undefined, t265224, uint32_t(1)); })) * num(w_105005))), Value(((-0.02) - (0.24 * num(({ const Value t265225[] = {Value(2.0)}; call(r_105010, undefined, t265225, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_105009)))), Value((0.004 + (0.012 * num(u_105009)))), Value(0.0), glue({TX(17256), Value((0.42 * (1.0 - num(u_105009)))), TX(21)}), Value(0.006)}; invoke(t265222, NM(216), SITE(175742), t265223, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 167886
Value w20079(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105266 = c.fn->held_()[0]; const double r_105270 = num(c.fn->held_()[1]); const double l_105269 = num(c.fn->held_()[2]);  Value p2_105273 = c[0]; 
return ({ const Value t265882[] = {p2_105273, t_105266, TX(4575), listed({listed({Value(2.7), Value(r_105270)}), listed({Value(4.9), Value(l_105269)}), listed({Value(9.0), Value(l_105269)})}), Value(object())}; call(G.walk3_5419, undefined, t265882, uint32_t(5)); });
}
// function 168328
Value w20154(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105460 = c[0]; 
(void)({ const Value t266433 = p3_105460; ({ const Value t266434[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4480), G.INK20_5408, Value(0.02)}; invoke(t266433, NM(126), SITE(176212), t266434, uint32_t(7)); }); });
(void)({ const Value t266435 = p3_105460; ({ const Value t266436[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17436), G.INK20_5408}; invoke(t266435, NM(126), SITE(176213), t266436, uint32_t(6)); }); });
return undefined;
}
// photo 168608
Value w20197(const Call& c) { (void)c;     Value q2_105577 = c[0]; 
return made(SHAPE(2762), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17487)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17487)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17487)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17487)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17487)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17487)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17487)})}), listed({listed({Value(1.1), TX(693), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4520), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4403), Value((-11.0)), Value(0.1)})}), Value(function(w20198, "back", 1, {}, 2)), Value(function(w20200, "live", 2, {}, 2))});
}
// chalk 169734
Value w20362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268090[] = {Value(1.0)}; call(G.HALL4_5498, undefined, t268090, uint32_t(1)); });
}
// function 170677
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value p_106565 = c[0]; Value w_106566 = c[1]; Value h4_106567 = c[2]; 
(void)({ const Value t269436[] = {p_106565, w_106566, h4_106567, ({ Obj* t269437 = object(3); copyInto(t269437, G.NIGHTFIELD_5505); t269437->put(NM(8), Value(0.34)); t269437->put(NM(412), TX(16652)); Value{t269437}; })}; call(G.FAR13_5514, undefined, t269436, uint32_t(4)); });
for (Walk t269438(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t269438.next();) { const Value t269439 = listOf(t269438.now()); Value a2_106568 = element(t269439, 0.0); Value b_106569 = element(t269439, 1.0); Value r_106570 = element(t269439, 2.0);
(void)({ const Value t269440 = p_106565; ({ const Value t269441[] = {a2_106568, Value((num(h4_106567) * num(b_106569))), r_106570, TX(17946), Value(0.0)}; invoke(t269440, NM(112), SITE(177621), t269441, uint32_t(5)); }); });
}
return undefined;
}
// function 170976
Value w20591(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106775 = c[0]; 
return ({ const Value t269912 = p2_106775; ({ const Value t269913[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1661), G.INK21_5463, Value(0.002)}; invoke(t269912, NM(216), SITE(177852), t269913, uint32_t(7)); }); });
}
// tick 170985
Value w20592(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106778 = c[0]; 
return ({ const Value t269914[] = {Value(0.56), Value(0.0), Value(function(w20593, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(693), Value((-6.0)), Value(0.5)})}), Value(function(w20595, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269914, uint32_t(4)); });
}
// function 171013
Value w20599(const Call& c) { Globals& G = *now_; (void)c;     Value p_106792 = c[0]; Value w_106793 = c[1]; Value h4_106794 = c[2]; 
(void)({ const Value t269951[] = {p_106792, w_106793, h4_106794, made(SHAPE(2699), {Value(0.4)})}; call(G.FAR13_5514, undefined, t269951, uint32_t(4)); });
for (Walk t269952(listed({listed({TX(2885), Value(0.1), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(0.3), made(SHAPE(1806), {TX(18016), TX(18017), TX(18018)})}), listed({TX(2886), Value(0.5), made(SHAPE(551), {TX(941)})}), listed({TX(14642), Value(0.7), made(SHAPE(149), {Value(0.86)})}), listed({TX(3315), Value(0.87), made(SHAPE(2848), {TX(18019), TX(18020), TX(16617), Value(1.0), Value(0.7)})}), listed({TX(14382), Value(1.05), made(SHAPE(551), {TX(4693)})}), listed({TX(3315), Value(1.23), made(SHAPE(398), {TX(18021), TX(18022), TX(18023), TX(17452)})}), listed({TX(14548), Value(1.41), Value(object())}), listed({TX(2973), Value(1.6), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(1.8), made(SHAPE(2849), {TX(18024), TX(18025), Value(1.0), TX(17275)})}), listed({TX(3315), Value(2.0), made(SHAPE(1806), {TX(18026), TX(18027), TX(4473)})})})); t269952.next();) { const Value t269953 = listOf(t269952.now()); Value who4_106795 = element(t269953, 0.0); Value a2_106796 = element(t269953, 1.0); Value o_106797 = element(t269953, 2.0);
(void)({ const Value t269954 = p_106792; ({ const Value t269955[] = {a2_106796, Value((num(h4_106794) * 0.225)), Value(function(w20600, "", 1, {who4_106795, a2_106796, o_106797}, 2)), Value(0.0), Value(0.235)}; invoke(t269954, NM(431), SITE(177864), t269955, uint32_t(5)); }); });
}
(void)({ const Value t269956 = p_106792; ({ const Value t269957[] = {Value((-0.1)), Value((num(h4_106794) * 0.2)), add(w_106793, Value(0.2)), Value((num(h4_106794) * 0.4)), TX(18028), Value(0.0)}; invoke(t269956, NM(126), SITE(177865), t269957, uint32_t(6)); }); });
(void)({ const Value t269958 = p_106792; ({ const Value t269959[] = {Value((-0.1)), Value((num(h4_106794) * 0.2)), add(w_106793, Value(0.2)), Value((num(h4_106794) * 0.12)), TX(17279), Value(0.0)}; invoke(t269958, NM(126), SITE(177866), t269959, uint32_t(6)); }); });
return undefined;
}
// function 172131
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value l_107265 = c[0]; 
return glue({TX(17041), ({ const Value t271753 = ({ const Value t271752[] = {l_107265}; call(G.h3_5539, undefined, t271752, uint32_t(1)); }); ({ const Value t271754[] = {regex(TX(18222), "g"), TX(18223)}; invoke(t271753, NM(1536), SITE(179655), t271754, uint32_t(2)); }); }), TX(4801)});
}
// function 172200
Value w20840(const Call& c) { (void)c;      
return TX(2);
}
// here 172258
Value w20876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107416 = c[0]; 
Value who4_107417 = ({ const Value t272181 = ({ Value t272180 = made(SHAPE(1031), {TX(2880)}); element(t272180, get(get(self, NM(360), SITE(180089)), NM(419), SITE(180090))); }); truthy(t272181) ? t272181 : get(get(self, NM(360), SITE(180091)), NM(419), SITE(180092)); }); Value heard_107418 = ({ const Value t272182 = get(v_107416, NM(1955), SITE(180093)); ({ const Value t272183[] = {Value(function(w20877, "", 1, {}, 2))}; invoke(t272182, NM(355), SITE(180094), t272183, uint32_t(1)); }); }); Value l_107420 = Value(array());
if (!truthy(heard_107418)) {
return TX(2);
}
for (Walk t272184(get(v_107416, NM(1955), SITE(180095))); t272184.next();) { Value g_107431 = t272184.now();
for (Walk t272185(get(g_107431, NM(1952), SITE(180096))); t272185.next();) { Value c2_107432 = t272185.now();
if (truthy(({ const Value t272186 = get(c2_107432, NM(922), SITE(180097)); !truthy(t272186) ? t272186 : Value(equal(f20878(get(c2_107432, NM(922), SITE(180098))), who4_107417)); }))) {
{
Value k_107433 = element(get(c2_107432, NM(922), SITE(180099)), 0.0);
(void)({ const Value t272187 = l_107420; ({ const Value t272188[] = {({ Obj* t272189 = object(3); copyInto(t272189, c2_107432); t272189->put(NM(476), (!equal(k_107433, TX(625)) ? get(c2_107432, NM(476), SITE(180100)) : (equal(who4_107417, TX(2880)) ? ({ const Value t272190 = get(c2_107432, NM(476), SITE(180101)); ({ const Value t272191[] = {regex(TX(18354), ""), TX(2)}; invoke(t272190, NM(1536), SITE(180102), t272191, uint32_t(2)); }); }) : (truthy(({ const Value t272192 = regex(TX(18356), ""); ({ const Value t272193[] = {get(c2_107432, NM(476), SITE(180103))}; invoke(t272192, NM(210), SITE(180104), t272193, uint32_t(1)); }); })) ? TX(18355) : TX(2))))); t272189->put(NM(1953), (equal(k_107433, TX(625)) ? get(g_107431, NM(1938), SITE(180105)) : (equal(k_107433, TX(4533)) ? glue({element(({ const Value t272194 = get(c2_107432, NM(1953), SITE(180106)); ({ const Value t272195[] = {TX(1)}; invoke(t272194, NM(20), SITE(180107), t272195, uint32_t(1)); }); }), 0.0), TX(18357)}) : (equal(k_107433, TX(4532)) ? element(({ const Value t272196 = get(c2_107432, NM(1953), SITE(180108)); ({ const Value t272197[] = {TX(3538)}; invoke(t272196, NM(20), SITE(180109), t272197, uint32_t(1)); }); }), 0.0) : (equal(k_107433, TX(2865)) ? glue({TX(18358), element(({ const Value t272198 = get(g_107431, NM(37), SITE(180110)); ({ const Value t272199[] = {TX(2801)}; invoke(t272198, NM(20), SITE(180111), t272199, uint32_t(1)); }); }), 0.0)}) : get(c2_107432, NM(1953), SITE(180112))))))); Value{t272189}; })}; invoke(t272187, NM(2), SITE(180113), t272188, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t272202 = ({ const Value t272200 = get(heard_107418, NM(1952), SITE(180114)); ({ const Value t272201[] = {Value(function(w20879, "", 1, {who4_107417}, 2))}; invoke(t272200, NM(52), SITE(180115), t272201, uint32_t(1)); }); }); set(heard_107418, NM(1952), t272202, SITE(180116)); t272202; });
if (equal(who4_107417, TX(2880))) {
(void)({ const Value t272205 = ({ const Value t272203 = get(v_107416, NM(1955), SITE(180117)); ({ const Value t272204[] = {Value(function(w20880, "", 1, {}, 2))}; invoke(t272203, NM(52), SITE(180118), t272204, uint32_t(1)); }); }); set(v_107416, NM(1955), t272205, SITE(180119)); t272205; });
}
(void)({ const Value t272206 = l_107420; ({ const Value t272207[] = {Value(function(w20881, "", 2, {}, 2))}; invoke(t272206, NM(67), SITE(180120), t272207, uint32_t(1)); }); });
Value name_107421 = ({ Value t272209; t272209 = element(({ const Value t272211 = ({ const Value t272210 = element(G.HANDS_4644, who4_107417); if (t272210.none()) goto L272208; get(t272210, NM(64), SITE(180121)); }); ({ const Value t272212[] = {TX(197)}; invoke(t272211, NM(20), SITE(180122), t272212, uint32_t(1)); }); }), 0.0); L272208: t272209; }); Value head6_107422 = (equal(who4_107417, TX(2880)) ? TX(18359) : glue({TX(18360), name_107421, TX(18361)})); Value text2_107423 = get(heard_107418, NM(37), SITE(180123)); Value risk_107424 = ({ Arr* t272213 = array(1); spread(t272213, ({ const Value t272214[] = {({ const Value t272217 = ({ const Value t272215 = l_107420; ({ const Value t272216[] = {Value(function(w20882, "", 1, {}, 2))}; invoke(t272215, NM(52), SITE(180124), t272216, uint32_t(1)); }); }); ({ const Value t272218[] = {Value(function(w20883, "", 1, {}, 2))}; invoke(t272217, NM(16), SITE(180125), t272218, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180126)), t272214, uint32_t(1)); })); Value{t272213}; }); Value once3_107425 = (!equal(who4_107417, TX(2880)) ? get(element(G.HANDS_4644, who4_107417), NM(48), SITE(180127)) : (equal(lengthOf(risk_107424, SITE(180128)), Value(1.0)) ? element(risk_107424, 0.0) : TX(2))); Value mine5_107426 = (truthy(({ const bool t272222 = equal(who4_107417, TX(2880)); !t272222 ? Value(t272222) : once3_107425; })) ? glue({TX(18362), ({ const Value t272219 = element(once3_107425, 0.0); invoke(t272219, NM(1979), SITE(180129), nullptr, uint32_t(0)); }), ({ const Value t272220 = once3_107425; ({ const Value t272221[] = {Value(1.0)}; invoke(t272220, NM(211), SITE(180130), t272221, uint32_t(1)); }); })}) : once3_107425);
if (truthy(({ const bool t272223 = equal(who4_107417, TX(2880)); !t272223 ? Value(t272223) : once3_107425; }))) {
{
for (Walk t272224(l_107420); t272224.next();) { Value c2_107440 = t272224.now();
if (equal(get(c2_107440, NM(476), SITE(180131)), once3_107425)) {
(void)({ const Value t272225 = TX(2); set(c2_107440, NM(476), t272225, SITE(180132)); t272225; });
}
}
}
}
Value first3_107427 = ({ const Value t272226 = l_107420; ({ const Value t272227[] = {Value(0.0), Value(5.0)}; invoke(t272226, NM(211), SITE(180133), t272227, uint32_t(2)); }); }); Value more7_107428 = ({ const Value t272228 = l_107420; ({ const Value t272229[] = {Value(5.0)}; invoke(t272228, NM(211), SITE(180134), t272229, uint32_t(1)); }); });
(void)({ const Value t272230 = TX(2); set(heard_107418, NM(37), t272230, SITE(180135)); t272230; });
(void)({ const Value t272231 = TX(18363); set(heard_107418, NM(1938), t272231, SITE(180136)); t272231; });
return glue({TX(18364), ({ const Value t272232[] = {head6_107422}; call(G.h3_5539, undefined, t272232, uint32_t(1)); }), TX(18192), ({ const Value t272233[] = {text2_107423}; call(G.h3_5539, undefined, t272233, uint32_t(1)); }), TX(2649), (truthy(({ const Value t272235 = lengthOf(l_107420, SITE(180137)); !truthy(t272235) ? t272235 : mine5_107426; })) ? glue({TX(2707), ({ const Value t272234[] = {mine5_107426}; call(G.h3_5539, undefined, t272234, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t272237 = lengthOf(l_107420, SITE(180138)); truthy(t272237) ? t272237 : Value(equal(who4_107417, TX(2880))); })) ? TX(2) : glue({TX(18365), ({ const Value t272236[] = {name_107421}; call(G.h3_5539, undefined, t272236, uint32_t(1)); }), TX(18366)})), ({ const Value t272240 = ({ const Value t272238 = first3_107427; ({ const Value t272239[] = {Value(function(w20884, "", 1, {self}, 2))}; invoke(t272238, NM(16), SITE(180139), t272239, uint32_t(1)); }); }); ({ const Value t272241[] = {TX(2)}; invoke(t272240, NM(17), SITE(180140), t272241, uint32_t(1)); }); }), (truthy(lengthOf(more7_107428, SITE(180143))) ? ({ const Value t272242 = self; ({ const Value t272243[] = {glue({TX(18367), who4_107417}), TX(18368), Value(toStr(lengthOf(more7_107428, SITE(180141)))), TX(2), Value(function(w20885, "", 0, {more7_107428, self}, 2)), Value(true)}; invoke(t272242, NM(4039), SITE(180142), t272243, uint32_t(6)); }); }) : TX(2)), TX(2694)});
}
// function 172487
Value w20924(const Call& c) { Globals& G = *now_; (void)c;     Value o_107510 = c[0]; 
return get(({ Value t272542 = get(element(G.cars5_5557, o_107510), NM(1337), SITE(180420)); element(t272542, get(G.S36_5579, NM(1337), SITE(180421))); }), NM(1862), SITE(180422));
}
// downUp 173733
Value w21056(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273423[] = {Value(false)}; call(G.walk4_5727, undefined, t273423, uint32_t(1)); });
if (!truthy(G.downFoot_5732)) {
return undefined;
}
(void)(G.downFoot_5732 = Value(false));
if (truthy(({ const double t273424 = G.byDown_5658; !truthy(t273424) ? Value(t273424) : Value(less(get(get(G.host3_5560, NM(939), SITE(181275)), NM(35), SITE(181276)), Value(0.0), 3)); }))) {
(void)call(G.down4_5730, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_5658 = 0.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174496
Value w21227(const Call& c) { Globals& G = *now_; (void)c;     Value e_107869 = c[0]; 
if (equal(get(get(e_107869, NM(3546), SITE(182213)), NM(49), SITE(182214)), TX(18899))) {
{
(void)({ const Value t274426 = G.drivers_4338; ({ const Value t274427[] = {get(get(e_107869, NM(3546), SITE(182215)), NM(495), SITE(182216))}; invoke(t274426, NM(4064), SITE(182217), t274427, uint32_t(1)); }); });
(void)f6061();
(void)f6059(G.sheet9_5774, Value(true));
}
}
return undefined;
}
// set 174618
Value w21237(const Call& c) { Globals& G = *now_; (void)c;     Value k_107873 = c[0]; Value v_107874 = c[1]; 
return ({ const Value t274443 = ({ const Value t274440 = get(G.S36_5579, NM(1783), SITE(182237)); !truthy(t274440) ? t274440 : Value(((equal(k_107873, TX(14217)) || equal(k_107873, TX(14218))) || equal(k_107873, TX(14223)))); }); truthy(t274443) ? t274443 : ({ const Value t274441 = G.store4_4336; ({ const Value t274442[] = {k_107873, v_107874}; invoke(t274441, NM(179), SITE(182238), t274442, uint32_t(2)); }); }); });
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f76, "shadows.js:27 out10"},
{(const void*)f83, "shadows.js:40 half5"},
{(const void*)w87, "leafwork.js:17 function"},
{(const void*)f91, "leafwork.js:18 h4"},
{(const void*)f180, "waterface.js:31 lake"},
{(const void*)f308, "road.js:65 run9"},
{(const void*)w387, "road.js:43 function"},
{(const void*)w550, "figure.js:175 function"},
{(const void*)w678, "fauna.js:195 function"},
{(const void*)w683, "fauna.js:196 function"},
{(const void*)f752, "roadyard.js:17 gravel"},
{(const void*)w1062, "stationlocal.js:147 function"},
{(const void*)w1169, "stationwild.js:42 function"},
{(const void*)g1300, "stationrest.js:65 function"}, {(const void*)w1300, "stationrest.js:65 function"},
{(const void*)g1342, "stationmoonrest.js:31 function"}, {(const void*)w1342, "stationmoonrest.js:31 function"},
{(const void*)g1372, "stationplays.js:17 sniff"}, {(const void*)w1372, "stationplays.js:17 sniff"},
{(const void*)w1448, "stationmoon.js:33 function"},
{(const void*)f1465, "stationway.js:22 r"},
{(const void*)f1540, "bodylight.js:22 build2"},
{(const void*)f1547, "bodylight.js:54 pic2"},
{(const void*)w1627, "carart.js:1301 function"},
{(const void*)f1727, "clouds.js:189 level2"},
{(const void*)w1810, "roadcut.js:37 function"},
{(const void*)w1892, "roadpaint.js:69 function"},
{(const void*)f1979, "roadview.js:219 top2"},
{(const void*)f1981, "roadview.js:225 cirrus"},
{(const void*)f1989, "roadview.js:244 ocean"},
{(const void*)f2013, "roadview.js:354 T5"},
{(const void*)f2029, "roadview.js:380 r"},
{(const void*)f2132, "roadview.js:595 at14"},
{(const void*)w2318, "roadview.js:689 function"},
{(const void*)w2412, "nevadaview.js:110 function"},
{(const void*)w2533, "nevadaland.js:174 function"},
{(const void*)w2599, "africahouses.js:26 function"},
{(const void*)w2631, "africaview.js:91 X"},
{(const void*)w2692, "africamarket.js:68 function"},
{(const void*)f2713, "asiaview.js:96 tint4"},
{(const void*)f2812, "asiaplaces.js:103 town2"},
{(const void*)w2833, "asiaplaces.js:139 function"},
{(const void*)w2867, "africaplaces.js:99 function"},
{(const void*)f2870, "africaplaces.js:108 r"}, {(const void*)w2870, "africaplaces.js:108 r"},
{(const void*)f2881, "africaplaces.js:197 robed"},
{(const void*)f3011, "moonlock.js:61 down5"},
{(const void*)w3091, "mooncity.js:100 function"},
{(const void*)w3095, "mooncity.js:107 function"},
{(const void*)w3154, "mooncity.js:150 function"},
{(const void*)w3301, "moonlockview.js:127 function"},
{(const void*)f3304, "moonlockview.js:131 boardFace"},
{(const void*)f3352, "dreamview.js:97 at14"},
{(const void*)w3364, "dreamview.js:171 function"},
{(const void*)w3455, "japantokyo.js:119 function"},
{(const void*)f3519, "japantokyo.js:214 bed2"},
{(const void*)w3547, "japantowns.js:20 function"},
{(const void*)f3558, "japantowns.js:32 r"},
{(const void*)w3562, "japantowns.js:39 function"},
{(const void*)f3621, "japanplaces.js:91 steephouse"},
{(const void*)f3712, "portal.js:29 mouths"},
{(const void*)w3715, "portal.js:33 at14"},
{(const void*)f3725, "portal.js:53 p0"},
{(const void*)f3795, "bridges.js:47 pt"},
{(const void*)f4196, "meet.js:77 board6"}, {(const void*)w4196, "meet.js:77 board6"},
{(const void*)f4219, "meet.js:113 doors2"}, {(const void*)w4219, "meet.js:113 doors2"},
{(const void*)f4226, "meet.js:127 V3"},
{(const void*)f4251, "tokyo.js:16 seg2"},
{(const void*)f4273, "cliffs.js:5 cliffs"},
{(const void*)w4368, "solid.js:12 draw"},
{(const void*)f4414, "solid.js:53 thin2"},
{(const void*)w4462, "solid.js:76 function"},
{(const void*)w4544, "solid.js:151 function"},
{(const void*)f4683, "sides.js:9 sides2"},
{(const void*)w4814, "builder.js:31 function"},
{(const void*)w4944, "story.js:573 function"},
{(const void*)w4953, "story.js:535 run9"},
{(const void*)f5002, "career.js:349 roadJob"},
{(const void*)w5019, "career.js:363 phorn"},
{(const void*)f5057, "career.js:467 mk"},
{(const void*)f5117, "career.js:756 callAfter"},
{(const void*)w5138, "career.js:837 function"},
{(const void*)w5155, "career.js:875 function"},
{(const void*)f5214, "career.js:1056 moveLine"}, {(const void*)w5214, "career.js:1056 moveLine"},
{(const void*)w5267, "shoprudy.js:39 function"},
{(const void*)w5313, "shopmarta.js:21 function"},
{(const void*)f5357, "shopollie.js:15 plan5"}, {(const void*)w5357, "shopollie.js:15 plan5"},
{(const void*)w5367, "shopollie.js:62 function"},
{(const void*)w5410, "shopollie.js:129 function"},
{(const void*)w5609, "shopshed.js:173 function"},
{(const void*)w5676, "shopshed.js:254 function"},
{(const void*)w5731, "shopshed.js:301 function"},
{(const void*)w5745, "shoppaint.js:36 function"},
{(const void*)w5783, "shopacts.js:47 function"},
{(const void*)w5851, "shopacts.js:162 function"},
{(const void*)w5916, "shopdeal.js:112 function"},
{(const void*)f5994, "storynear.js:89 crease"},
{(const void*)f6062, "main.js:451 buttons"},
{(const void*)w6136, "draw.js:16 finer"},
{(const void*)f6209, "draw.js:191 pos"},
{(const void*)f6262, "dials2.js:15 spot6"},
{(const void*)w6265, "dials2.js:16 function"},
{(const void*)w6318, "dials2.js:163 max"},
{(const void*)w6346, "dials2.js:234 max"},
{(const void*)w6363, "dials2.js:281 back"},
{(const void*)w6415, "dials2.js:400 live"},
{(const void*)f6468, "dials.js:68 has9"},
{(const void*)w6653, "dials.js:408 function"},
{(const void*)w6675, "dials.js:427 T"},
{(const void*)w6690, "dials.js:445 X"},
{(const void*)w6741, "dials.js:569 health"},
{(const void*)w6822, "clocks.js:210 function"},
{(const void*)w6861, "clocks.js:272 write"},
{(const void*)w6937, "ready.js:11 function"},
{(const void*)w7089, "form.js:38 moveTo"},
{(const void*)w7136, "water.js:86 function"},
{(const void*)w7231, "germanydom.js:10 arches"},
{(const void*)w7314, "alpsview.js:61 function"},
{(const void*)w7360, "alpsview.js:133 bees"},
{(const void*)w7439, "germanysights.js:97 function"},
{(const void*)w7485, "germanyland.js:6 rhine"},
{(const void*)w7510, "germanyland.js:45 stacks"},
{(const void*)w7551, "germanyland.js:160 gate"},
{(const void*)w7568, "germanyregions.js:7 warm"},
{(const void*)w7636, "germanylittles.js:89 tourgroup"},
{(const void*)w7766, "roaddrivers.js:81 at"},
{(const void*)w7850, "roadclose.js:85 function"},
{(const void*)w7869, "roadsolid.js:45 room"},
{(const void*)w7871, "roadsolid.js:50 lean"},
{(const void*)w7881, "roadroom.js:17 secs"},
{(const void*)w7955, "roadhand.js:137 meets"},
{(const void*)w7963, "roadround.js:12 last"},
{(const void*)w8053, "figure.js:28 cough"},
{(const void*)w8083, "figure.js:59 guitar"},
{(const void*)w8110, "figure.js:86 low"},
{(const void*)w8371, "roadstop.js:127 function"},
{(const void*)w8399, "roadstop.js:183 merge"},
{(const void*)w8432, "stationlocal.js:25 function"},
{(const void*)w8446, "stationlocal.js:37 function"},
{(const void*)w8522, "stationplays.js:99 when"},
{(const void*)w8654, "stationlife.js:128 step"},
{(const void*)w8722, "stationlife.js:212 function"},
{(const void*)w8770, "stationlife.js:261 chair"},
{(const void*)w8838, "africabeasts.js:8 net"},
{(const void*)w8842, "africabeasts.js:78 ready3"},
{(const void*)w8868, "roadherd.js:56 herds"},
{(const void*)w8918, "paint.js:92 paintOf2"},
{(const void*)w8936, "carpipes.js:18 nums"},
{(const void*)w9039, "shopthings.js:1 brick"},
{(const void*)w9079, "shopthings.js:1 television"},
{(const void*)w9088, "roadage.js:42 worn2"},
{(const void*)w9107, "roadage.js:56 section"},
{(const void*)w9109, "roadage.js:58 function"},
{(const void*)w9193, "cloudpaint.js:11 cells"},
{(const void*)w9202, "cloudpaint.js:63 skin"},
{(const void*)w9379, "wild.js:92 function"},
{(const void*)f9414, "wild.js:152 shape11"},
{(const void*)w9465, "weatherview.js:128 seen"},
{(const void*)w9613, "shopwrecks.js:78 blown"},
{(const void*)w9646, "outside.js:13 ready4"},
{(const void*)w9678, "roadpaint.js:14 baseOf"},
{(const void*)w9768, "roadview.js:114 spiky"},
{(const void*)w9778, "roadview.js:120 alike"},
{(const void*)w9791, "roadview.js:142 liveOf"},
{(const void*)w9832, "alpssights.js:55 palewall"},
{(const void*)w9895, "alpsvillage.js:32 hex4"},
{(const void*)w9914, "alpsvillage.js:80 squares2"},
{(const void*)f9953, "alpsland.js:37 on13"},
{(const void*)w10004, "alpslittles.js:7 stall2"},
{(const void*)w10050, "alpslittles.js:85 skirack"},
{(const void*)w10063, "alps.js:45 function"},
{(const void*)w10065, "alps.js:45 function"},
{(const void*)w10107, "nevadaview.js:29 trunk"},
{(const void*)w10161, "nevadaview.js:218 function"},
{(const void*)w10320, "nevadaregions.js:6 dusk2"},
{(const void*)w10435, "nevadasights.js:77 framing"},
{(const void*)w10468, "nevadasights.js:114 function"},
{(const void*)w10589, "nevadalittles.js:97 lemonade"},
{(const void*)w10684, "nevadacity.js:15 pool2"},
{(const void*)f10702, "nevadacity.js:65 dep"},
{(const void*)w10737, "nevada.js:4 dryDay"},
{(const void*)w10872, "africalittles.js:47 each"},
{(const void*)w10888, "africalittles.js:60 bikeman"},
{(const void*)w10913, "africalittles.js:79 weddingtaxi"},
{(const void*)w11002, "africaview.js:66 mosque"},
{(const void*)w11010, "africaview.js:72 function"},
{(const void*)w11054, "stalls.js:22 function"},
{(const void*)w11073, "africamarket.js:13 greens"},
{(const void*)w11107, "africamarket.js:38 function"},
{(const void*)w11170, "asiaview.js:51 reed2"},
{(const void*)w11260, "asiaview.js:325 monks"},
{(const void*)w11429, "africaplaces.js:22 function"},
{(const void*)w11587, "africa.js:111 dry"},
{(const void*)w11588, "africa.js:114 species"},
{(const void*)w11729, "floridaview.js:9 P27"},
{(const void*)w11767, "floridaview.js:113 planted2"},
{(const void*)w11768, "floridaview.js:114 function"},
{(const void*)w11783, "floridaview.js:154 bannerplane"},
{(const void*)w11862, "floridaview.js:247 photographer"},
{(const void*)w11974, "floridaplaces.js:163 cigarworks"},
{(const void*)w12008, "floridaplaces.js:204 oakcamp"},
{(const void*)w12056, "floridaplaces.js:240 function"},
{(const void*)w12061, "floridaplaces.js:245 function"},
{(const void*)w12252, "moonstamp.js:16 box"},
{(const void*)w12298, "moontown.js:9 function"},
{(const void*)w12328, "moontown.js:51 hives"},
{(const void*)w12410, "mooncity.js:16 function"},
{(const void*)w12414, "mooncity.js:16 ground"},
{(const void*)w12483, "moonlockview.js:16 base5"},
{(const void*)w12515, "moonlockview.js:118 paint"},
{(const void*)w12523, "moonlockview.js:125 function"},
{(const void*)w12541, "moonsights.js:37 mystery"},
{(const void*)w12665, "dream.js:11 upTo"},
{(const void*)w12821, "japantowns.js:10 komainu"},
{(const void*)w12835, "japansights.js:11 goes"},
{(const void*)f12860, "japanplaces.js:33 yy"},
{(const void*)w12940, "japanlittles.js:18 function"},
{(const void*)w12943, "japanlittles.js:19 hex5"},
{(const void*)w12948, "japanlittles.js:27 stand4"},
{(const void*)w13096, "japan.js:4 dry4"},
{(const void*)w13209, "steam.js:4 function"},
{(const void*)w13239, "rails.js:48 clear"},
{(const void*)w13250, "rails.js:73 wagon"},
{(const void*)w13251, "rails.js:74 function"},
{(const void*)w13335, "sites.js:81 banyan"},
{(const void*)w13352, "sites.js:113 sheet"},
{(const void*)w13362, "sites.js:127 blocks"},
{(const void*)f13500, "close.js:23 free4"},
{(const void*)f13506, "close.js:28 add10"},
{(const void*)w13575, "moon.js:74 function"},
{(const void*)w13582, "moon.js:83 function"},
{(const void*)w13604, "moon.js:110 lock"},
{(const void*)w13661, "moon.js:150 function"},
{(const void*)w13694, "moon.js:158 function"},
{(const void*)w13892, "cast.js:17 go"},
{(const void*)w13912, "tokyo.js:4 function"},
{(const void*)f13975, "scene.js:90 one8"},
{(const void*)f14022, "scene.js:118 W8"},
{(const void*)w14105, "scene.js:182 function"},
{(const void*)f14138, "scene.js:228 X"},
{(const void*)w14183, "scene.js:293 terrace"},
{(const void*)f14201, "scene.js:317 u"},
{(const void*)w14227, "sky.js:9 constructor"},
{(const void*)w14300, "solid.js:156 stand6"},
{(const void*)w14347, "traffic.js:101 back"},
{(const void*)w14379, "traffic.js:172 function"},
{(const void*)w14387, "traffic.js:186 back"},
{(const void*)w14513, "traffic.js:409 first"},
{(const void*)w14517, "traffic.js:415 back"},
{(const void*)w14643, "traffic.js:630 beacon2"},
{(const void*)w14686, "traffic.js:673 back"},
{(const void*)f14756, "eight.js:577 knob2"},
{(const void*)f14762, "eight.js:631 tube7"},
{(const void*)w14822, "young.js:206 draw"},
{(const void*)w14878, "young.js:721 draw"},
{(const void*)w14909, "street.js:157 draw"},
{(const void*)w14973, "icons.js:29 lid3"},
{(const void*)w15045, "cars3.js:28 horn"},
{(const void*)w15078, "cars3.js:300 front"},
{(const void*)w15212, "hoods.js:72 draw"},
{(const void*)w15287, "out.js:40 function"},
{(const void*)f15303, "out.js:62 ring6"},
{(const void*)w15307, "out.js:71 function"},
{(const void*)w15505, "others.js:56 solids"},
{(const void*)w15554, "view.js:7 constructor"},
{(const void*)w15726, "eight.js:8 function"},
{(const void*)w15742, "eight.js:85 function"},
{(const void*)w15958, "scene.js:315 engineGoes"},
{(const void*)w15982, "scene.js:399 function"},
{(const void*)w15986, "scene.js:407 fetchCap"},
{(const void*)w16052, "scene.js:652 function"},
{(const void*)w16100, "crash.js:120 function"},
{(const void*)w16107, "ride.js:5 warm13"},
{(const void*)w16213, "profile.js:4 mine3"},
{(const void*)w16259, "garage.js:46 function"},
{(const void*)w16305, "crowd.js:28 worry"},
{(const void*)g16396, "crowd.js:280 sound"}, {(const void*)w16396, "crowd.js:280 sound"},
{(const void*)w16423, "surroundlife.js:19 function"},
{(const void*)w16531, "surroundlife.js:132 function"},
{(const void*)w16713, "surround.js:113 function"},
{(const void*)w16756, "surround.js:160 function"},
{(const void*)w16845, "surround.js:263 do"},
{(const void*)g16875, "station.js:42 load"}, {(const void*)w16875, "station.js:42 load"},
{(const void*)f16923, "station.js:145 dim12"},
{(const void*)w16958, "station.js:213 stop"},
{(const void*)w16960, "station.js:213 function"},
{(const void*)f16999, "radio.js:53 side7"},
{(const void*)w17206, "venue.js:49 inner"},
{(const void*)w17253, "venue.js:119 function"},
{(const void*)w17347, "roadfeel.js:7 constructor"},
{(const void*)f17524, "rumble.js:17 on13"},
{(const void*)w17689, "story.js:291 then"},
{(const void*)w17761, "story.js:418 set"},
{(const void*)w17767, "story.js:425 act"},
{(const void*)w17906, "career.js:240 expected"},
{(const void*)w17913, "career.js:245 function"},
{(const void*)w17955, "career.js:320 function"},
{(const void*)w18048, "career.js:497 ok"},
{(const void*)w18149, "career.js:595 function"},
{(const void*)w18504, "shoprudy.js:65 function"},
{(const void*)w18522, "shoprudy.js:71 function"},
{(const void*)w18619, "shopollie.js:1 STORIES"},
{(const void*)w18996, "shophome.js:135 function"},
{(const void*)w19003, "shophome.js:136 function"},
{(const void*)w19010, "shophome.js:138 function"},
{(const void*)w19057, "shopshed.js:54 function"},
{(const void*)w19148, "shopshed.js:181 glitter"},
{(const void*)w19159, "shoppaint.js:6 close2"},
{(const void*)w19171, "shopacts.js:43 side6"},
{(const void*)w19172, "shopacts.js:43 lean4"},
{(const void*)w19178, "shopacts.js:169 function"},
{(const void*)w19193, "shoplines.js:37 about"},
{(const void*)w19317, "shoplife.js:56 function"},
{(const void*)w19387, "shopsound.js:41 function"},
{(const void*)w19418, "shop.js:33 view"},
{(const void*)w19439, "shop.js:56 h"},
{(const void*)w19461, "shop.js:74 function"},
{(const void*)w19477, "shop.js:92 function"},
{(const void*)w19486, "shop.js:98 function"},
{(const void*)w19597, "shopdeal.js:83 over20"},
{(const void*)w19619, "shopbig.js:47 page2"},
{(const void*)w19719, "firstplaces.js:92 function"},
{(const void*)w19868, "firstevening.js:179 function"},
{(const void*)w20004, "weekcard.js:29 splash"},
{(const void*)w20079, "weekcard.js:111 function"},
{(const void*)w20154, "weekcard.js:157 function"},
{(const void*)w20197, "weekcard.js:188 photo"},
{(const void*)w20362, "storyart.js:111 chalk"},
{(const void*)w20526, "storyart.js:194 function"},
{(const void*)w20591, "storyart.js:214 function"},
{(const void*)w20592, "storyart.js:216 tick"},
{(const void*)w20599, "storyart.js:218 function"},
{(const void*)w20807, "careerview.js:189 function"},
{(const void*)w20840, "careerview.js:217 function"},
{(const void*)w20876, "careerview.js:254 here"},
{(const void*)w20924, "main.js:39 function"},
{(const void*)w21056, "main.js:292 downUp"},
{(const void*)w21227, "main.js:442 function"},
{(const void*)w21237, "main.js:464 set"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
