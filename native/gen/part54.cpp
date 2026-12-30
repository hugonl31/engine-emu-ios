#include "game.hpp"
// turn5 9906
double f82(Value o_7572, Value a2_7573, Value b_7574) { 
return ({ double t756 = ({ double t752 = ({ Value t750 = element(a2_7573, 0.0); (num(t750) - num(element(o_7572, 0.0))); }); (t752 * ({ Value t751 = element(b_7574, 1.0); (num(t751) - num(element(o_7572, 1.0))); })); }); (t756 - ({ double t755 = ({ Value t753 = element(a2_7573, 1.0); (num(t753) - num(element(o_7572, 1.0))); }); (t755 * ({ Value t754 = element(b_7574, 0.0); (num(t754) - num(element(o_7572, 0.0))); })); })); });
}
// fillRect 10364
Value w121(const Call& c) { (void)c; Value self = c.self;  const Value own8_7794 = c.fn->held_()[0]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_7790 = c.fn->held_()[2]; const Value Y_7791 = c.fn->held_()[3]; const Value out10_7793 = c.fn->held_()[4]; Box* n3_7799 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_7891 = c[0]; Value y_7892 = c[1]; Value w_7893 = c[2]; Value h4_7894 = c[3]; 
(void)({ const Value t1155 = get(own8_7794, NM(44), SITE(771)); ({ const Value t1156[] = {self, x_7891, y_7892, w_7893, h4_7894}; invoke(t1155, NM(226), SITE(772), t1156, uint32_t(5)); }); });
(void)f107(listed({f104(self, x_7891, y_7892, M7_7795), f104(self, add(x_7891, w_7893), y_7892, M7_7795), ({ Value t1157 = add(x_7891, w_7893); f104(self, t1157, add(y_7892, h4_7894), M7_7795); }), f104(self, x_7891, add(y_7892, h4_7894), M7_7795)}), self, X_7790, Y_7791, out10_7793, n3_7799);
return undefined;
}
// lines 10454
Value w134(const Call& c) { (void)c;   const Value ink_7930 = c.fn->held_()[0]; const double w0_7934 = num(c.fn->held_()[1]); const Value c2_7921 = c.fn->held_()[2]; const Value X_7932 = c.fn->held_()[3]; const Value Y_7933 = c.fn->held_()[4]; const Value col_7937 = c.fn->held_()[5]; const Value x_7928 = c.fn->held_()[6]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7926 = num(c.fn->held_()[8]); const Value dir_7927 = c.fn->held_()[9]; const double y_7929 = num(c.fn->held_()[10]); const Value mat5_7931 = c.fn->held_()[11];  Value l_7956 = c[0]; Value t1206 = c[1]; if (t1206.undef()) t1206 = ink_7930; Value q2_7957 = t1206; Value t1207 = c[2]; if (t1207.undef()) t1207 = Value(w0_7934); Value w_7958 = t1207; 
(void)({ const Value t1208 = c2_7921; invoke(t1208, NM(159), SITE(807), nullptr, uint32_t(0)); });
for (Walk t1209(l_7956); t1209.next();) { Value p_7959 = t1209.now();
{ double i_7960 = 0.0;
for (; ({ double t1211 = i_7960; less(Value(t1211), lengthOf(p_7959, SITE(808)), 0); }); (i_7960 = (i_7960 + 1.0))) {
(void)({ const Value t1212 = c2_7921; const Value t1213 = element(t1212, (truthy(i_7960) ? TX(102) : TX(103))); ({ const Value t1214[] = {f127(element(element(p_7959, i_7960), 0.0), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(element(element(p_7959, i_7960), 1.0), y_7929, m3_7926))}; call(t1213, t1212, t1214, uint32_t(2)); }); });
} }
}
(void)({ const Value t1215 = f129(q2_7957, mat5_7931); set(c2_7921, NM(158), t1215, SITE(809)); t1215; });
(void)({ const Value t1216 = w_7958; set(c2_7921, NM(162), t1216, SITE(810)); t1216; });
(void)({ const Value t1217 = c2_7921; invoke(t1217, NM(163), SITE(811), nullptr, uint32_t(0)); });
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
// function 12076
Value w195(const Call& c) { (void)c;     Value R3_8588 = c[0]; 
return Value((truthy(get(R3_8588, NM(63), SITE(1618))) ? 1.0 : 0.0));
}
// function 14022
Value w246(const Call& c) { (void)c;      
return Value(0.0);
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
// function 19274
Value w327(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; Box* a2_9684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9686 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9684->v, u_9686), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// lights3 19430
Value f359(Value out10_9779, Value put6_9780, Box* seed2_9426) { Globals& G = *now_; 
Value L3_9781 = get(out10_9779, NM(171), SITE(3097)); Value gap3_9782 = get(get(out10_9779, NM(90), SITE(3098)), NM(72), SITE(3099));
{ Box* x_9783 = box(Value((500.0 + (num(gap3_9782) * (0.3 + (0.5 * num(({ const Value t4957[] = {seed2_9426->v, Value(981.0), get(out10_9779, NM(49), SITE(3100))}; call(G.hash_226, undefined, t4957, uint32_t(3)); })))))))); double k_9784 = 0.0;
for (bool t4956 = false;; t4956 = true) { if (t4956) { x_9783 = box(x_9783->v); (k_9784 = (k_9784 + 1.0));
 } if (!({ Value t4958 = x_9783->v; less(t4958, Value((num(L3_9781) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4959 = get(out10_9779, NM(440), SITE(3101)); ({ const Value t4960[] = {Value(function(w360, "", 1, {Value(reinterpret_cast<uint64_t>(x_9783), 0)}, 2))}; invoke(t4959, NM(55), SITE(3102), t4960, uint32_t(1)); }); }))) {
{
double long5_9786 = (62.0 + (24.0 * num(({ const Value t4961[] = {seed2_9426->v, Value(982.0), get(out10_9779, NM(49), SITE(3103))}; call(G.hash_226, undefined, t4961, uint32_t(3)); })))); double v_9787 = (num(({ const Value t4962 = get(get(out10_9779, NM(90), SITE(3104)), NM(480), SITE(3105)); truthy(t4962) ? t4962 : Value(13.0); })) * 0.95);
(void)({ const Value t4963[] = {TX(196), x_9783->v, made(SHAPE(62), {Value(k_9784), Value(long5_9786), Value((0.52 + (0.12 * num(({ const Value t4964[] = {seed2_9426->v, Value(983.0), get(out10_9779, NM(49), SITE(3106)), Value(k_9784)}; call(G.hash_226, undefined, t4964, uint32_t(4)); }))))), Value(({ double t4966 = (num(x_9783->v) / v_9787); (t4966 + (6.0 * (num(({ const Value t4965[] = {seed2_9426->v, Value(984.0), get(out10_9779, NM(49), SITE(3107)), Value(k_9784)}; call(G.hash_226, undefined, t4965, uint32_t(4)); })) - 0.5))); }))})}; call(put6_9780, undefined, t4963, uint32_t(3)); });
}
}
(void)(x_9783->v = ({ Value t4968 = x_9783->v; add(t4968, Value((num(gap3_9782) * (0.7 + (0.6 * num(({ const Value t4967[] = {seed2_9426->v, Value(985.0), get(out10_9779, NM(49), SITE(3108)), Value(k_9784)}; call(G.hash_226, undefined, t4967, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// stand 20213
Value f472(Value k_10286, Value rear2_10287, Value s2_10288, Value dir_10289, Value H6_10290) { 
const Value t5833 = f470(k_10286, rear2_10287); needObject(t5833); Value parts4_10291 = get(t5833, NM(531), SITE(3762)); Value mid5_10292 = get(t5833, NM(553), SITE(3763)); const Value t5834 = listOf(parts4_10291); Value q2_10294 = element(t5834, 0.0); Value r_10295 = element(t5834, 1.0);
const Value t5835 = listOf(f474(get(q2_10294, NM(4), SITE(3764)), undefined)); Value xa_10298 = element(t5835, 0.0); Value xb_10299 = element(t5835, 1.0); const Value t5841 = listOf(({ Value t5838 = f473(xa_10298, s2_10288, dir_10289, mid5_10292); Value t5839 = ({ const Value t5836[] = {f473(xa_10298, s2_10288, dir_10289, mid5_10292)}; call(H6_10290, undefined, t5836, uint32_t(1)); }); Value t5840 = f473(xb_10299, s2_10288, dir_10289, mid5_10292); f476(t5838, t5839, t5840, ({ const Value t5837[] = {f473(xb_10299, s2_10288, dir_10289, mid5_10292)}; call(H6_10290, undefined, t5837, uint32_t(1)); })); })); Value g_10300 = element(t5841, 0.0); Value y_10301 = element(t5841, 1.0); Value out10_10302 = listed({made(SHAPE(77), {q2_10294, f473(Value(0.0), s2_10288, dir_10289, mid5_10292), ({ const Value t5842[] = {f473(Value(0.0), s2_10288, dir_10289, mid5_10292)}; call(y_10301, undefined, t5842, uint32_t(1)); }), Value(std::atan(num(g_10300)))})});
if (!truthy(r_10295)) {
return out10_10302;
}
Value Xp_10303 = f473(element(get(q2_10294, NM(436), SITE(3765)), 0.0), s2_10288, dir_10289, mid5_10292); Value hp_10304 = ({ const Value t5843[] = {Xp_10303}; call(y_10301, undefined, t5843, uint32_t(1)); }); Value w_10305 = ({ Value t5844 = get(r_10295, NM(4), SITE(3766)); f474(t5844, element(get(q2_10294, NM(436), SITE(3767)), 0.0)); }); Value Xw_10306 = f473(Value((num(({ Value t5845 = element(w_10305, 0.0); add(t5845, element(w_10305, 1.0)); })) / 2.0)), s2_10288, dir_10289, mid5_10292); const Value t5847 = listOf(f476(Xw_10306, ({ const Value t5846[] = {Xw_10306}; call(H6_10290, undefined, t5846, uint32_t(1)); }), Xp_10303, hp_10304)); Value g2_10307 = element(t5847, 0.0);
(void)({ const Value t5848 = out10_10302; ({ const Value t5849[] = {made(SHAPE(77), {r_10295, Xp_10303, hp_10304, Value(std::atan(num(g2_10307)))})}; invoke(t5848, NM(2), SITE(3768), t5849, uint32_t(1)); }); });
return out10_10302;
}
// fish 25802
Value w607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10980 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4];   
(void)({ const Value t7973 = c2_10980; invoke(t7973, NM(159), SITE(5351), nullptr, uint32_t(0)); });
(void)({ const Value t7974 = c2_10980; ({ const Value t7975[] = {add(x_10991, Value(0.02)), Value((num(y_10992) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7974, NM(160), SITE(5352), t7975, uint32_t(7)); }); });
(void)({ const Value t7977 = ({ const Value t7976[] = {TX(391)}; call(tint4_10983, undefined, t7976, uint32_t(1)); }); set(c2_10980, NM(25), t7977, SITE(5353)); t7977; });
(void)({ const Value t7978 = c2_10980; invoke(t7978, NM(161), SITE(5354), nullptr, uint32_t(0)); });
(void)({ const Value t7979[] = {listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.5))}), listed({add(x_10991, Value(0.09)), Value((num(y_10992) - 0.5))}), listed({add(x_10991, Value(0.02)), Value((num(y_10992) - 0.38))})}), ({ const Value t7980[] = {TX(391)}; call(tint4_10983, undefined, t7980, uint32_t(1)); })}; call(area5_10986, undefined, t7979, uint32_t(2)); });
return undefined;
}
// set7 29403
Value f758(Value q2_12089, Value me_12091, Value mid5_12082) { Globals& G = *now_; 
(void)({ const Value t12010 = get(q2_12089, NM(77), SITE(7717)); set(me_12091, NM(7), t12010, SITE(7718)); t12010; });
(void)({ const Value t12012 = ({ const Value t12011[] = {Value((num(get(q2_12089, NM(77), SITE(7719))) - num(mid5_12082))), get(q2_12089, NM(853), SITE(7720))}; call(G.lat_1007, undefined, t12011, uint32_t(2)); }); set(me_12091, NM(8), t12012, SITE(7721)); t12012; });
Value a2_12098 = ({ Value t12016 = get(q2_12089, NM(602), SITE(7722)); add(t12016, (({ Value t12015 = ({ const Value t12014[] = {Value((num(get(q2_12089, NM(77), SITE(7725))) - num(mid5_12082)))}; call(G.abs4_994, undefined, t12014, uint32_t(1)); }); less(t12015, Value((num(get(G.STOP_674, NM(504), SITE(7726))) - 2.0)), 1); }) ? ({ const Value t12013[] = {Value((num(get(q2_12089, NM(77), SITE(7723))) - num(mid5_12082))), get(q2_12089, NM(853), SITE(7724))}; call(G.slope_1011, undefined, t12013, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12018 = ({ const Value t12017[] = {a2_12098}; call(G.cos5_996, undefined, t12017, uint32_t(1)); }); set(me_12091, NM(128), t12018, SITE(7727)); t12018; });
(void)({ const Value t12020 = ({ const Value t12019[] = {a2_12098}; call(G.sin5_995, undefined, t12019, uint32_t(1)); }); set(me_12091, NM(77), t12020, SITE(7728)); t12020; });
return undefined;
}
// function 31562
static Sleeper g913(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12896 = c[0]; 
const Value t14173 = listOf(({ const Value t14172[] = {S37_12896, listed({TX(672), TX(679), TX(39)}), Value(2.0)}; call(G.group_1109, undefined, t14172, uint32_t(3)); })); Value a2_12897 = element(t14173, 0.0); Value b_12898 = element(t14173, 1.0);
(void)(co_await Each{({ const Value t14174 = S37_12896; ({ const Value t14175[] = {({ const Value t14176 = a2_12897; ({ const Value t14177[] = {add(get(S37_12896, NM(7), SITE(8997)), Value(0.5)), get(S37_12896, NM(108), SITE(8998))}; invoke(t14176, NM(918), SITE(8999), t14177, uint32_t(2)); }); }), ({ const Value t14178 = b_12898; ({ const Value t14179[] = {Value((num(get(S37_12896, NM(7), SITE(9000))) - 0.5)), get(S37_12896, NM(108), SITE(9001))}; invoke(t14178, NM(918), SITE(9002), t14179, uint32_t(2)); }); })}; invoke(t14174, NM(270), SITE(9003), t14175, uint32_t(2)); }); })});
(void)({ const double t14180 = (-1.0); set(a2_12897, NM(114), Value(t14180), SITE(9004)); t14180; });
(void)({ const double t14181 = 1.0; set(b_12898, NM(114), Value(t14181), SITE(9005)); t14181; });
(void)({ const Value t14182 = S37_12896; ({ const Value t14183[] = {TX(931), Value((-20.0)), a2_12897}; invoke(t14182, NM(902), SITE(9006), t14183, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14184 = S37_12896; ({ const Value t14185[] = {({ const Value t14186 = a2_12897; ({ const Value t14187[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14186, NM(922), SITE(9007), t14187, uint32_t(3)); }); }), ({ const Value t14188 = b_12898; ({ const Value t14189[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14188, NM(922), SITE(9008), t14189, uint32_t(3)); }); })}; invoke(t14184, NM(270), SITE(9009), t14185, uint32_t(2)); }); })});
{ double i_12899 = 0.0;
for (; (i_12899 < 4.0); (i_12899 = (i_12899 + 1.0))) {
{
(void)(co_await Each{({ const Value t14191 = S37_12896; ({ const Value t14192[] = {({ const Value t14193 = a2_12897; ({ const Value t14194[] = {(truthy(double(i32(i_12899) & i32(1.0))) ? TX(731) : TX(674)), ({ const Value t14195 = S37_12896; ({ const Value t14196[] = {Value(3.0), Value(6.0)}; invoke(t14195, NM(115), SITE(9010), t14196, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14193, NM(922), SITE(9011), t14194, uint32_t(3)); }); }), ({ const Value t14197 = b_12898; ({ const Value t14198[] = {(truthy(double(i32(i_12899) & i32(1.0))) ? TX(674) : TX(58)), ({ const Value t14199 = S37_12896; ({ const Value t14200[] = {Value(3.0), Value(6.0)}; invoke(t14199, NM(115), SITE(9012), t14200, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14197, NM(922), SITE(9013), t14198, uint32_t(3)); }); })}; invoke(t14191, NM(270), SITE(9014), t14192, uint32_t(2)); }); })});
if (truthy(({ const Value t14201 = S37_12896; ({ const Value t14202[] = {Value(0.4)}; invoke(t14201, NM(221), SITE(9015), t14202, uint32_t(1)); }); }))) {
(void)({ const Value t14203 = S37_12896; ({ const Value t14204[] = {TX(732), Value((-20.0)), a2_12897}; invoke(t14203, NM(902), SITE(9016), t14204, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t14205 = a2_12897; ({ const Value t14206[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(702)})}; invoke(t14205, NM(922), SITE(9017), t14206, uint32_t(3)); }); })});
(void)({ const Value t14207 = S37_12896; ({ const Value t14208[] = {TX(936), Value((-20.0)), a2_12897}; invoke(t14207, NM(902), SITE(9018), t14208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14209 = S37_12896; ({ const Value t14210[] = {({ const Value t14211 = a2_12897; ({ const Value t14212[] = {Value(1.0)}; invoke(t14211, NM(924), SITE(9019), t14212, uint32_t(1)); }); }), ({ const Value t14213 = b_12898; ({ const Value t14214[] = {Value((-1.0))}; invoke(t14213, NM(924), SITE(9020), t14214, uint32_t(1)); }); })}; invoke(t14209, NM(270), SITE(9021), t14210, uint32_t(2)); }); })});
co_return undefined;
}
Value w913(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g913(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31847
Value w969(const Call& c) { (void)c;     Value b_13011 = c[0]; 
return ({ const Value t14808 = b_13011; ({ const Value t14809[] = {Value(1.0)}; invoke(t14808, NM(924), SITE(9421), t14809, uint32_t(1)); }); });
}
// function 32392
static Sleeper g1058(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13192 = c[0]; 
Value l_13193 = ({ const Value t15960[] = {S37_13192, Value(function(w1059, "", 1, {}, 2)), Value(3.0)}; call(G.group_1109, undefined, t15960, uint32_t(3)); });
(void)({ const Value t15961 = l_13193; ({ const Value t15962[] = {Value(function(w1060, "", 1, {}, 2))}; invoke(t15961, NM(21), SITE(10245), t15962, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15963 = S37_13192; ({ Arr* t15964 = array(1); spread(t15964, ({ const Value t15965 = l_13193; ({ const Value t15966[] = {Value(function(w1061, "", 2, {S37_13192}, 2))}; invoke(t15965, NM(16), SITE(10246), t15966, uint32_t(1)); }); })); const Value t15964r = invoke(t15963, NM(270), SITE(10247), t15964->a, uint32_t(t15964->n)); keep(t15964); t15964r; }); })});
(void)(co_await Each{({ const Value t15967 = S37_13192; ({ const Value t15968[] = {({ const Value t15969 = element(l_13193, 0.0); ({ const Value t15970[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t15969, NM(922), SITE(10248), t15970, uint32_t(3)); }); }), ({ const Value t15971 = element(l_13193, 1.0); ({ const Value t15972[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t15971, NM(922), SITE(10249), t15972, uint32_t(3)); }); }), ({ const Value t15973 = element(l_13193, 2.0); ({ const Value t15974[] = {TX(797), Value(5.0), made(SHAPE(104), {TX(748)})}; invoke(t15973, NM(922), SITE(10250), t15974, uint32_t(3)); }); })}; invoke(t15967, NM(270), SITE(10251), t15968, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15975 = element(l_13193, 0.0); ({ const Value t15976[] = {TX(470), Value(2.0)}; invoke(t15975, NM(922), SITE(10252), t15976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15977 = S37_13192; ({ const Value t15978[] = {({ const Value t15979 = element(l_13193, 0.0); ({ const Value t15980[] = {TX(470), Value(3.0)}; invoke(t15979, NM(922), SITE(10253), t15980, uint32_t(2)); }); }), ({ const Value t15981 = element(l_13193, 1.0); ({ const Value t15982[] = {TX(620), Value(3.0), made(SHAPE(210), {TX(624), get(element(l_13193, 0.0), NM(114), SITE(10254))})}; invoke(t15981, NM(922), SITE(10255), t15982, uint32_t(3)); }); }), ({ const Value t15983 = element(l_13193, 2.0); ({ const Value t15984[] = {TX(792), Value(3.0)}; invoke(t15983, NM(922), SITE(10256), t15984, uint32_t(2)); }); })}; invoke(t15977, NM(270), SITE(10257), t15978, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15985 = S37_13192; ({ Arr* t15986 = array(1); spread(t15986, ({ const Value t15987 = l_13193; ({ const Value t15988[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t15987, NM(16), SITE(10258), t15988, uint32_t(1)); }); })); const Value t15986r = invoke(t15985, NM(270), SITE(10259), t15986->a, uint32_t(t15986->n)); keep(t15986); t15986r; }); })});
(void)(co_await Each{({ const Value t15989 = S37_13192; ({ Arr* t15990 = array(1); spread(t15990, ({ const Value t15991 = l_13193; ({ const Value t15992[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t15991, NM(16), SITE(10260), t15992, uint32_t(1)); }); })); const Value t15990r = invoke(t15989, NM(270), SITE(10261), t15990->a, uint32_t(t15990->n)); keep(t15990); t15990r; }); })});
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33086
Value w1155(const Call& c) { (void)c;     Value a2_13421 = c[0]; 
return Value(({ const double t17706 = 0.0; set(a2_13421, NM(662), Value(t17706), SITE(11370)); t17706; }));
}
// function 33549
Value w1199(const Call& c) { (void)c;   const Value S37_13514 = c.fn->held_()[0];  Value a2_13518 = c[0]; Value i_13519 = c[1]; 
return ({ const Value t18541 = Value(function(w1200, "", 0, {a2_13518, S37_13514, i_13519}, 0)); call(t18541, undefined, nullptr, uint32_t(0)); });
}
// function 33991
static Sleeper g1252(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_13626 = c.fn->held_()[0]; const Value q2_13629 = c.fn->held_()[1]; const Value i_13630 = c.fn->held_()[2]; const Value S37_13623 = c.fn->held_()[3]; const Value T4_13625 = c.fn->held_()[4];  
bool flies_13631 = (equal(k_13626, TX(997)) || equal(k_13626, TX(563))); Value X_13632 = get(q2_13629, NM(7), SITE(12493));
if (flies_13631) {
{
(void)({ const Value t19328 = add(add(X_13632, Value(11.0)), i_13630); set(q2_13629, NM(7), t19328, SITE(12494)); t19328; });
(void)({ const double t19329 = 5.0; set(q2_13629, NM(635), Value(t19329), SITE(12495)); t19329; });
(void)({ const double t19330 = (-1.0); set(q2_13629, NM(114), Value(t19330), SITE(12496)); t19330; });
(void)(co_await Each{({ const Value t19331 = q2_13629; ({ const Value t19332[] = {X_13632, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t19331, NM(940), SITE(12497), t19332, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19334 = ({ Value t19333 = add(element(get(S37_13623, NM(322), SITE(12498)), 1.0), Value(1.0)); add(t19333, Value((num(i_13630) * 0.7))); }); set(q2_13629, NM(7), t19334, SITE(12499)); t19334; });
(void)(co_await Each{({ const Value t19335 = q2_13629; ({ const Value t19336[] = {X_13632, get(q2_13629, NM(108), SITE(12500)), made(SHAPE(181), {Value(1.0)})}; invoke(t19335, NM(918), SITE(12501), t19336, uint32_t(3)); }); })});
}
}
{ double n3_13633 = 0.0;
for (; (n3_13633 < 5.0); (n3_13633 = (n3_13633 + 1.0))) {
{
(void)(co_await Each{({ const Value t19338 = q2_13629; ({ const Value t19339[] = {({ Value t19342 = add(get(T4_13625, NM(7), SITE(12502)), Value(1.4)); add(t19342, ({ const Value t19340 = S37_13623; ({ const Value t19341[] = {Value(0.0), Value(1.4)}; invoke(t19340, NM(115), SITE(12503), t19341, uint32_t(2)); }); })); }), Value(({ double t19343 = (G.TZ_1084 - 0.5); (t19343 + (num(i_13630) * 0.14)); })), made(SHAPE(181), {Value(0.6)})}; invoke(t19338, NM(918), SITE(12504), t19339, uint32_t(3)); }); })});
(void)({ const double t19344 = 1.0; set(q2_13629, NM(761), Value(t19344), SITE(12505)); t19344; });
(void)(co_await Each{({ const Value t19345 = S37_13623; ({ const Value t19346[] = {({ const Value t19347 = S37_13623; ({ const Value t19348[] = {Value(1.0), Value(2.5)}; invoke(t19347, NM(115), SITE(12506), t19348, uint32_t(2)); }); })}; invoke(t19345, NM(856), SITE(12507), t19346, uint32_t(1)); }); })});
(void)({ const double t19349 = 0.0; set(q2_13629, NM(761), Value(t19349), SITE(12508)); t19349; });
}
} }
if (flies_13631) {
{
(void)(co_await Each{({ const Value t19350 = q2_13629; ({ const Value t19351[] = {add(get(q2_13629, NM(7), SITE(12509)), Value(13.0)), Value(7.0), made(SHAPE(256), {Value(false)})}; invoke(t19350, NM(940), SITE(12510), t19351, uint32_t(3)); }); })});
(void)({ const bool t19352 = true; set(q2_13629, NM(928), Value(t19352), SITE(12511)); t19352; });
}
} else {
(void)(co_await Each{({ const Value t19353 = q2_13629; ({ const Value t19354[] = {Value(1.0), made(SHAPE(181), {Value(1.6)})}; invoke(t19353, NM(924), SITE(12512), t19354, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34368
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13763 = c.fn->held_()[0]; const Value o_13767 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20176 = S37_13763; ({ const Value t20177[] = {Value(9.0)}; invoke(t20176, NM(856), SITE(13039), t20177, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20178 = o_13767; ({ const Value t20179[] = {Value((num(get(S37_13763, NM(7), SITE(13040))) - 1.2)), get(S37_13763, NM(108), SITE(13041))}; invoke(t20178, NM(918), SITE(13042), t20179, uint32_t(2)); }); })});
(void)({ const double t20180 = 1.0; set(o_13767, NM(114), Value(t20180), SITE(13043)); t20180; });
(void)(co_await Each{({ const Value t20181 = o_13767; ({ const Value t20182[] = {TX(762), Value(5.0)}; invoke(t20181, NM(922), SITE(13044), t20182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20183 = o_13767; ({ const Value t20184[] = {TX(816), Value(2.0)}; invoke(t20183, NM(922), SITE(13045), t20184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20185 = o_13767; ({ const Value t20186[] = {Value((-1.0))}; invoke(t20185, NM(924), SITE(13046), t20186, uint32_t(1)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34545
Value w1318(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13810 = c.fn->held_()[0]; const Value k_13811 = c.fn->held_()[1];  Value __13815 = c[0]; Value i_13816 = c[1]; 
return ({ const Value t20548 = S37_13810; ({ const Value t20549[] = {k_13811, null, made(SHAPE(197), {Value(Jmax((-60.0), ({ double t20550 = (num(element(get(S37_13810, NM(322), SITE(13295)), 0.0)) - 1.5); (t20550 - (num(i_13816) * 0.8)); }))), ({ Value t20551 = get(G.Z_1127, NM(533), SITE(13296)); add(t20551, Value(((Jmod(num(i_13816), 3.0) - 1.0) * 0.35))); })})}; invoke(t20548, NM(921), SITE(13297), t20549, uint32_t(3)); }); });
}
// function 35144
Value w1380(const Call& c) { (void)c;   const Value S37_14019 = c.fn->held_()[0]; const Value t0_14031 = c.fn->held_()[1]; const Value T4_14030 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_14019, NM(122), SITE(14106))) - num(t0_14031))), T4_14030, 1));
}
// function 36441
static Sleeper g1402(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14124 = c[0]; 
Value l_14125 = ({ const Value t22392[] = {S37_14124, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group4_1138, undefined, t22392, uint32_t(3)); }); Value m3_14126 = ({ const Value t22393 = S37_14124; ({ const Value t22394[] = {TX(886), TX(12)}; invoke(t22393, NM(920), SITE(14462), t22394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22395 = S37_14124; ({ Arr* t22396 = array(2); t22396->push(({ const Value t22397 = m3_14126; ({ const Value t22398[] = {Value((num(get(S37_14124, NM(7), SITE(14463))) - 3.2)), get(S37_14124, NM(108), SITE(14464)), G.slow3_1137}; invoke(t22397, NM(918), SITE(14465), t22398, uint32_t(3)); }); })); spread(t22396, ({ const Value t22399 = l_14125; ({ const Value t22400[] = {Value(function(w1403, "", 2, {S37_14124}, 2))}; invoke(t22399, NM(16), SITE(14466), t22400, uint32_t(1)); }); })); const Value t22396r = invoke(t22395, NM(270), SITE(14467), t22396->a, uint32_t(t22396->n)); keep(t22396); t22396r; }); })});
(void)({ const double t22401 = 1.0; set(m3_14126, NM(114), Value(t22401), SITE(14468)); t22401; });
Value far7_14127 = ({ const Value t22402 = l_14125; ({ const Value t22403[] = {Value(function(w1404, "", 2, {S37_14124}, 2))}; invoke(t22402, NM(16), SITE(14469), t22403, uint32_t(1)); }); });
for (Walk t22404(far7_14127); t22404.next();) { const Value t22405 = listOf(t22404.now()); Value a2_14133 = element(t22405, 0.0); Value x_14134 = element(t22405, 1.0);
{
(void)(co_await Each{({ const Value t22406[] = {S37_14124, a2_14133, x_14134, Value(0.5)}; call(G.bound_6086, undefined, t22406, uint32_t(4)); })});
(void)({ const double t22407 = (-1.0); set(a2_14133, NM(114), Value(t22407), SITE(14470)); t22407; });
(void)(co_await Each{({ const Value t22408 = a2_14133; ({ const Value t22409[] = {TX(791), Value(1.4)}; invoke(t22408, NM(922), SITE(14471), t22409, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22410 = m3_14126; ({ const Value t22411[] = {TX(974), Value(2.0)}; invoke(t22410, NM(922), SITE(14472), t22411, uint32_t(2)); }); })});
const Value t22414 = listOf(element(({ const Value t22412 = far7_14127; ({ const Value t22413[] = {Value(function(w1405, "", 2, {}, 2))}; invoke(t22412, NM(67), SITE(14473), t22413, uint32_t(1)); }); }), 0.0)); Value w_14128 = element(t22414, 0.0);
(void)(co_await Each{({ const Value t22415 = S37_14124; ({ const Value t22416[] = {({ const Value t22417 = w_14128; ({ const Value t22418[] = {TX(790), Value(2.4)}; invoke(t22417, NM(922), SITE(14474), t22418, uint32_t(2)); }); }), ({ const Value t22419 = m3_14126; ({ const Value t22420[] = {TX(816), Value(2.0)}; invoke(t22419, NM(922), SITE(14475), t22420, uint32_t(2)); }); })}; invoke(t22415, NM(270), SITE(14476), t22416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22421 = S37_14124; ({ Arr* t22422 = array(2); t22422->push(({ const Value t22423 = m3_14126; ({ const Value t22424[] = {Value(1.0), G.slow3_1137}; invoke(t22423, NM(924), SITE(14477), t22424, uint32_t(2)); }); })); spread(t22422, ({ const Value t22425 = l_14125; ({ const Value t22426[] = {Value(function(w1406, "", 1, {}, 2))}; invoke(t22425, NM(16), SITE(14478), t22426, uint32_t(1)); }); })); const Value t22422r = invoke(t22421, NM(270), SITE(14479), t22422->a, uint32_t(t22422->n)); keep(t22422); t22422r; }); })});
co_return undefined;
}
Value w1402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36712
Value w1449(const Call& c) { (void)c;   const Value S37_14230 = c.fn->held_()[0];  Value a2_14237 = c[0]; 
return ({ const Value t23065 = a2_14237; ({ const Value t23066[] = {({ const Value t23067 = S37_14230; ({ const Value t23068[] = {TX(1115), TX(789), TX(1331)}; invoke(t23067, NM(919), SITE(14914), t23068, uint32_t(3)); }); }), Value(7.0)}; invoke(t23065, NM(922), SITE(14915), t23066, uint32_t(2)); }); });
}
// function 39556
Value w1512(const Call& c) { (void)c;   const Value C5_14504 = c.fn->held_()[0]; const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2];   
(void)({ const Value t23961 = get(C5_14504, NM(181), SITE(15696)); set(c2_14495, NM(25), t23961, SITE(15697)); t23961; });
(void)({ const Value t23962 = c2_14495; ({ const Value t23963[] = {get(q2_14501, NM(96), SITE(15698))}; invoke(t23962, NM(161), SITE(15699), t23963, uint32_t(1)); }); });
return undefined;
}
// function 40812
Value w1530(const Call& c) { (void)c;     Value p_14724 = c[0]; 
return element(p_14724, 0.0);
}
// f3 47364
Value w1712(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16269 = c.fn->held_()[0]; const double W8_16240 = num(c.fn->held_()[1]); const double e_16270 = num(c.fn->held_()[2]); const Value kind3_16233 = c.fn->held_()[3];  Value x_16271 = c[0]; Value y_16272 = c[1]; 
(void)({ const Value t27945[] = {x_16271, y_16272}; call(q2_16269, undefined, t27945, uint32_t(2)); });
(void)(G.A_1380 = Value(({ Value t27951 = G.A_1380; (num(t27951) * ({ double t27950 = ({ Value t27948 = ({ const Value t27946[] = {Value(Jmin(num(x_16271), (W8_16240 - num(x_16271)))), Value(0.0), Value((e_16270 * W8_16240))}; call(G.ease_225, undefined, t27946, uint32_t(3)); }); (num(t27948) * (1.0 - num(({ const Value t27947[] = {y_16272, Value(0.9), Value(0.995)}; call(G.ease_225, undefined, t27947, uint32_t(3)); })))); }); (t27950 * num((((equal(kind3_16233, TX(1592)) || equal(kind3_16233, TX(1593))) || equal(kind3_16233, TX(346))) ? Value(1.0) : ({ const Value t27949[] = {y_16272, Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t27949, uint32_t(3)); })))); })); })));
return undefined;
}
// top2 48461
double f1744(Value X_16903, double G16_16886, double zz_16884, Value H6_16865, Value z_16868, Value eye4_16887, Value land_16881) { Globals& G = *now_; 
double u_16904 = (num(X_16903) / G16_16886); double i_16905 = std::floor(u_16904); double t_16906 = (u_16904 - i_16905); double k2_16907 = ((t_16906 * t_16906) * (3.0 - (2.0 * t_16906)));
return ({ Value t29044 = ({ Value t29041 = add(add(({ const Value t29039[] = {f1743(i_16905, z_16868, H6_16865, land_16881, G16_16886, zz_16884), f1743((i_16905 + 1.0), z_16868, H6_16865, land_16881, G16_16886, zz_16884), Value(k2_16907)}; call(G.mix3_223, undefined, t29039, uint32_t(3)); }), Value(34.0)), Value((zz_16884 * 0.008))); add(t29041, Value(((6.0 + (zz_16884 * 0.0012)) * num(({ const Value t29040[] = {get(H6_16865, NM(106), SITE(18991)), Value(3450.0), Value((num(X_16903) / 900.0)), z_16868}; call(G.noise_227, undefined, t29040, uint32_t(4)); }))))); }); Jmin(num(t29044), ({ double t29043 = ((num(eye4_16887) - 5.0) - (zz_16884 * 0.0035)); (t29043 + (400.0 * num(({ const Value t29042[] = {Value(zz_16884), Value(1100.0), Value(2600.0)}; call(G.ease_225, undefined, t29042, uint32_t(3)); })))); })); });
}
// max12 53219
double f1883(Value k_17822, Value M7_17734, Value Q2_17733) { 
double n3_17823 = 0.0;
{ double i_17824 = 0.0;
for (; less(Value(i_17824), M7_17734, 2); (void)(i_17824 = (i_17824 + 8.0))) {
(void)(n3_17823 = ({ double t30797 = n3_17823; Jmax(t30797, num(element(element(Q2_17733, i_17824), k_17822))); }));
} }
return std::ceil((n3_17823 - 0.02));
}
// pole2 53387
Value f1929(Value z_17980, Value X_17981, double high4_17982, double arm3_17983, Value out10_17956, Value f3_17965, Value dz_17966, Value PX_17958, Value PY_17959, Value world_17960, Value mixc16_17962, Value L3_17963, Value kind3_17971, Value smear_17970, Value css12_17961, Value c2_17957, Value BLACK22_17967, Value now4_17976) { 
return ({ const Value t30956 = out10_17956; ({ const Value t30957[] = {listed({z_17980, Value(function(w1930, "", 0, {f3_17965, z_17980, dz_17966, PX_17958, X_17981, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, Value(high4_17982), Value(arm3_17983), BLACK22_17967, now4_17976}, 2))})}; invoke(t30956, NM(2), SITE(20167), t30957, uint32_t(1)); }); });
}
// col 53791
Value f1938(Value x_18223, Value out10_18224, double o_18225, Value SL__18226, Value az_18047, Value angle_18041, double D9_18040) { Globals& G = *now_; if (missing(SL__18226)) SL__18226 = G.SL_1661; 
double da_18227 = ({ double t31612 = std::fabs((num(az_18047) - num(({ const Value t31611[] = {x_18223}; call(angle_18041, undefined, t31611, uint32_t(1)); })))); Jmod(t31612, G.TAU31_1630); });
if ((da_18227 > M_PI)) {
(void)(da_18227 = ({ double t31613 = G.TAU31_1630; (t31613 - da_18227); }));
}
Value i_18228 = ({ const Value t31614[] = {G.VA_1622, Value((da_18227 / D9_18040)), G.W4_1643}; call(G.near4_1642, undefined, t31614, uint32_t(3)); });
{ double v_18229 = 0.0;
for (; ({ double t31616 = v_18229; less(Value(t31616), G.NV_1633, 0); }); (v_18229 = (v_18229 + 1.0))) {
{
double l_18230 = 0.0; double a2_18231 = 0.0; double b_18232 = 0.0;
{ double k_18233 = 0.0;
for (; (k_18233 < 4.0); (k_18233 = (k_18233 + 1.0))) {
{
Value w_18234 = ({ Value t31618 = G.W4_1643; element(t31618, k_18233); });
if (!truthy(w_18234)) {
continue;
}
double j_18235 = (({ double t31620 = (num(add(Value(({ double t31619 = v_18229; (t31619 * num(G.NA_1634)); })), i_18228)) - 1.0); (t31620 + k_18233); }) * 3.0);
(void)(l_18230 = ({ double t31621 = l_18230; (t31621 + (num(w_18234) * num(element(SL__18226, j_18235)))); }));
(void)(a2_18231 = ({ double t31622 = a2_18231; (t31622 + (num(w_18234) * num(element(SL__18226, (j_18235 + 1.0))))); }));
(void)(b_18232 = ({ double t31623 = b_18232; (t31623 + (num(w_18234) * num(element(SL__18226, (j_18235 + 2.0))))); }));
}
} }
(void)({ double t31625 = (o_18225 + (v_18229 * 3.0)); ({ const double t31624 = l_18230; put(out10_18224, Value(t31625), Value(t31624)); t31624; }); });
(void)({ double t31627 = ((o_18225 + (v_18229 * 3.0)) + 1.0); ({ const double t31626 = a2_18231; put(out10_18224, Value(t31627), Value(t31626)); t31626; }); });
(void)({ double t31629 = ((o_18225 + (v_18229 * 3.0)) + 2.0); ({ const double t31628 = b_18232; put(out10_18224, Value(t31629), Value(t31628)); t31628; }); });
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
// blinkOn 57469
bool f2107(Value p_19943, Box* time_18588) { 
return ({ double t36461 = Jmod(num(time_18588->v), num(p_19943)); (t36461 < (num(p_19943) / 2.0)); });
}
Value w2107(const Call& c) { (void)c; Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2107(c[0], time_18588)); }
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
// headlamp 58516
Value f2191(Value x_20452, Value y_20453, Value m3_20454, Value dir_20455, Value a2_20456, Value reach7_20457, Value z_20458, Value X_20459, Value H6_20460, Value world_18575, Box* PY_18610, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586, Box* c2_18573) { if (missing(H6_20460)) H6_20460 = get(world_18575, NM(40), SITE(24255)); 
double y12_20461 = f2217(({ const Value t37892[] = {add(X_20459, Value((num(dir_20455) * num(reach7_20457))))}; call(H6_20460, undefined, t37892, uint32_t(1)); }), z_20458, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ double t37895 = (num(y_20453) - (0.6 * num(m3_20454))); double t37896 = (num(reach7_20457) * num(m3_20454)); double t37897 = (1.15 * num(m3_20454)); double t37898 = ({ double t37894 = ({ double t37893 = (y12_20461 - (0.5 * num(m3_20454))); (t37893 - (num(y_20453) - (0.6 * num(m3_20454)))); }); std::atan2(t37894, (num(reach7_20457) * num(m3_20454))); }); f2192(x_20452, t37895, dir_20455, t37896, t37897, t37898, (num(a2_20456) * 1.25), undefined, c2_18573); });
return undefined;
}
Value w2191(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2191(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_18575, PY_18610, yh_18606, H0_18603, f3_18594, dz_18586, c2_18573)); }
// toSun 55012
Value f2219(Value x_20719, Box* sunX_18615, Box* w_18578) { Globals& G = *now_; 
return ({ const Value t38514[] = {Value(({ double t38515 = (num(sunX_18615->v) - num(x_20719)); (t38515 / (num(w_18578->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t38514, uint32_t(3)); });
}
// fan3 55012
Value f2220(Value x_20720, Value y_20721, Value ux_20722, Value uy_20723, Value most_20724, Box* facing_18617, Box* sunX_18615, Box* yh_18606) { Globals& G = *now_; 
return ((less(facing_18617->v, Value(0.0), 1) && less(uy_20723, Value(0.0), 1)) ? ({ const Value t38516[] = {ux_20722, ({ const Value t38517[] = {Value(({ double t38518 = (num(uy_20723) * (num(x_20720) - num(sunX_18615->v))); (t38518 / Jmax(6.0, (num(y_20721) - num(yh_18606->v)))); })), Value((-num(most_20724))), most_20724}; call(G.clamp4_222, undefined, t38517, uint32_t(3)); }), facing_18617->v}; call(G.mix3_223, undefined, t38516, uint32_t(3)); }) : ux_20722);
}
// isSea 55020
bool f2230(Value q2_20737, Box* RG_18587) { 
return !!truthy(get(element(RG_18587->v, q2_20737), NM(459), SITE(24584)));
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
// function 64446
Value w2507(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22361 = c.fn->held_()[0]; const double X_22359 = num(c.fn->held_()[1]); const Value w_22360 = c.fn->held_()[2];  Value q2_22363 = c[0]; 
return Value((((equal(get(q2_22363, NM(56), SITE(26504)), TX(172)) && ({ Value t41442 = get(q2_22363, NM(108), SITE(26505)); less(t41442, Value((num(z_22361) - 25.0)), 1); })) && ({ Value t41446 = add(Value(X_22359), w_22360); less(t41446, Value(({ Value t41445 = get(q2_22363, NM(77), SITE(26506)); (num(t41445) - num(({ const Value t41444 = ({ Value t41443 = G.HALF2_1981; element(t41443, get(q2_22363, NM(85), SITE(26507))); }); truthy(t41444) ? t41444 : Value(50.0); }))); })), 1); })) && less(Value(X_22359), ({ Value t41449 = get(q2_22363, NM(77), SITE(26508)); add(t41449, ({ const Value t41448 = ({ Value t41447 = G.HALF2_1981; element(t41447, get(q2_22363, NM(85), SITE(26509))); }); truthy(t41448) ? t41448 : Value(50.0); })); }), 0)));
}
// function 64576
Value w2522(const Call& c) { (void)c;   const double w_22446 = num(c.fn->held_()[0]); const double h4_22445 = num(c.fn->held_()[1]); const Value K3_22449 = c.fn->held_()[2];  Value e_22451 = c[0]; 
return listed({Value((((10.0 - (w_22446 / 2.0)) + 0.5) + (num(e_22451) * 1.07))), Value((h4_22445 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_22449, NM(123), SITE(26651))) * 2.0) - num(e_22451))))))});
}
// q2 70011
Value f2599(double n3_22951, Value s2_22940) { Globals& G = *now_; 
return ({ const Value t42854[] = {s2_22940, Value(n3_22951)}; call(G.hash_226, undefined, t42854, uint32_t(2)); });
}
// camping 70833
Value f2620(Value K_23119, Value X_23120, Value z_23121, Value i_23122, Value T4_23123) { Globals& G = *now_; 
Value P14_23124 = ({ const Value t43179[] = {K_23119, X_23120, z_23121}; call(G.spot_2155, undefined, t43179, uint32_t(3)); }); Value Q2_23125 = Value(function(w2621, "Q2", 1, {K_23119, X_23120, z_23121}, 2)); Value wood4_23126 = ({ const Value t43180 = T4_23123; ({ const Value t43181[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t43180, NM(161), SITE(27548), t43181, uint32_t(1)); }); }); bool big3_23127 = less(({ const Value t43182[] = {i_23122, Value(5.0)}; call(G.hash_226, undefined, t43182, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t43183 = add(X_23120, Value(9.0)); Value t43184 = add(z_23121, Value(1.5)); f2608(K_23119, TX(1972), t43183, t43184, Value(7.0), i_23122, Value(function(w2622, "", 1, {T4_23123}, 2)), undefined, undefined); });
(void)({ const Value t43185 = K_23119; ({ const Value t43186[] = {made(SHAPE(434), {(big3_23127 ? TX(1973) : TX(1974)), X_23120, Value(1.0), Value(0.0), Value(5.2), (big3_23127 ? TX(362) : TX(1975)), Value(0.0), Value(1.0), Value(true)}), z_23121, Value(function(w2623, "", 1, {z_23121, K_23119}, 2))}; invoke(t43185, NM(1476), SITE(27549), t43186, uint32_t(3)); }); });
(void)({ const Value t43187 = P14_23124; ({ const Value t43188[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t43189 = T4_23123; ({ const Value t43190[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t43189, NM(161), SITE(27550), t43190, uint32_t(1)); }); })}; invoke(t43187, NM(245), SITE(27551), t43188, uint32_t(2)); }); });
(void)({ const Value t43191 = P14_23124; ({ const Value t43192[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_23126, Value(1.3)}; invoke(t43191, NM(246), SITE(27552), t43192, uint32_t(3)); }); });
for (Walk t43193(listed({Value((-3.9)), Value((-2.9))})); t43193.next();) { Value a2_23132 = t43193.now();
(void)({ const Value t43194 = P14_23124; ({ const Value t43195[] = {listed({listed({listed({Value((num(a2_23132) - 0.25)), Value(0.0)}), listed({add(a2_23132, Value(0.2)), Value(0.46)}), listed({Value((num(a2_23132) - 0.3)), Value(0.5)}), listed({Value((num(a2_23132) - 0.42)), Value(1.0)})}), listed({listed({add(a2_23132, Value(0.22)), Value(0.0)}), listed({Value((num(a2_23132) - 0.22)), Value(0.46)})})}), get(T4_23123, NM(239), SITE(27553)), Value(1.1)}; invoke(t43194, NM(246), SITE(27554), t43195, uint32_t(3)); }); });
}
Value nite_23128 = ({ const Value t43196[] = {K_23119, i_23122}; call(G.lamp4_2145, undefined, t43196, uint32_t(2)); });
(void)({ const Value t43197[] = {K_23119, nite_23128, Value(function(w2624, "", 0, {K_23119, P14_23124, X_23120, z_23121, i_23122}, 2))}; call(G.show_2146, undefined, t43197, uint32_t(3)); });
(void)({ const Value t43198[] = {K_23119, Value((1.0 - num(nite_23128))), Value(function(w2625, "", 0, {K_23119, X_23120, z_23121, i_23122}, 2))}; call(G.show_2146, undefined, t43198, uint32_t(3)); });
(void)({ Q2_23125; undefined; });
return undefined;
}
// function 72169
Value w2669(const Call& c) { (void)c;   const double out10_23490 = num(c.fn->held_()[0]); const Value K_23477 = c.fn->held_()[1];  Value f3_23504 = c[0]; 
if ((out10_23490 < 0.02)) {
return undefined;
}
const Value t43991 = K_23477; needObject(t43991); Value c2_23505 = get(t43991, NM(128), SITE(28071)); Value a2_23506 = get(c2_23505, NM(45), SITE(28072));
(void)({ const double t43992 = (num(a2_23506) * out10_23490); set(c2_23505, NM(45), Value(t43992), SITE(28073)); t43992; });
(void)call(f3_23504, undefined, nullptr, uint32_t(0));
(void)({ const Value t43993 = a2_23506; set(c2_23505, NM(45), t43993, SITE(28074)); t43993; });
return undefined;
}
// function 73156
Value w2712(const Call& c) { (void)c;   const Value c2_23727 = c.fn->held_()[0];   
return ({ const Value t44517 = c2_23727; invoke(t44517, NM(161), SITE(28397), nullptr, uint32_t(0)); });
}
// function 76071
Value w2834(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24916 = c.fn->held_()[0]; Box* i_24914 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G16_24907 = num(c.fn->held_()[2]); const double X_24915 = num(c.fn->held_()[3]);  Value K2_24922 = c[0]; Value P14_24923 = c[1]; 
(void)({ const double t47019 = 0.9; set(get(K2_24922, NM(128), SITE(29795)), NM(162), Value(t47019), SITE(29796)); t47019; });
(void)({ Value t47021 = ({ const Value t47020[] = {K2_24922}; call(G.near6_2238, undefined, t47020, uint32_t(1)); }); f2817(K2_24922, P14_24923, r_24916, t47021, num(i_24914->v), G16_24907, X_24915); });
return undefined;
}
// function 77650
Value w2875(const Call& c) { Globals& G = *now_; (void)c;   const Value x_25284 = c.fn->held_()[0]; const Value y_25285 = c.fn->held_()[1]; const double m3_25275 = num(c.fn->held_()[2]); const Value ink_25279 = c.fn->held_()[3];  Value K2_25290 = c[0]; 
return ({ const Value t47767[] = {K2_25290, x_25284, y_25285, Value(m3_25275), ink_25279}; call(G.pen5_2241, undefined, t47767, uint32_t(5)); });
}
// r 81548
Value f2890(double n3_25397, Value sd_25382, Box* e_25385, Box* i_25390) { Globals& G = *now_; 
return ({ const Value t48042[] = {sd_25382, add(Value((1630.0 + (n3_25397 * 9.0))), e_25385->v), i_25390->v}; call(G.hash_226, undefined, t48042, uint32_t(3)); });
}
// function 83532
Value w2943(const Call& c) { (void)c;   const double a2_25893 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]); const double y_25913 = num(c.fn->held_()[2]);  Value __25915 = c[0]; Value v_25916 = c[1]; 
return listed({listed({Value(((a2_25893 - 0.5) + ((num(v_25916) * (w_25894 + 1.0)) / 16.0))), Value((y_25913 + 0.1))}), listed({Value(((a2_25893 - 0.5) + ((num(v_25916) * (w_25894 + 1.0)) / 16.0))), Value((y_25913 + 0.95))})});
}
// sloughs 83840
Value f2946(Value K_25922, Value water5_25923, Value weed_25924) { Globals& G = *now_; 
const Value t49044 = K_25922; needObject(t49044); Value c2_25925 = get(t49044, NM(128), SITE(30953)); Value css12_25926 = get(t49044, NM(233), SITE(30954)); Value mixc16_25927 = get(t49044, NM(234), SITE(30955)); Value L3_25928 = get(t49044, NM(171), SITE(30956)); Value world_25929 = get(t49044, NM(119), SITE(30957)); Value PX_25930 = get(t49044, NM(296), SITE(30958)); Value PY_25931 = get(t49044, NM(297), SITE(30959)); Value box10_25932 = get(t49044, NM(82), SITE(30960)); Value right_25933 = get(t49044, NM(300), SITE(30961)); Value f3_25934 = get(t49044, NM(181), SITE(30962)); Value dz_25935 = get(t49044, NM(285), SITE(30963)); double m3_25936 = (num(f3_25934) / num(add(Value(68.0), dz_25935))); double a2_25937 = (std::floor(({ double t49048 = ({ Value t49047 = get(K_25922, NM(77), SITE(30964)); (num(t49047) - (({ Value t49046 = ({ const Value t49045[] = {get(K_25922, NM(77), SITE(30965)), Value(68.0)}; call(PX_25930, undefined, t49045, uint32_t(2)); }); (num(t49046) - num(get(box10_25932, NM(7), SITE(30966)))); }) / m3_25936)); }); (t49048 / G.POOL2_2566); })) - 1.0); double b_25938 = (std::ceil(({ Value t49051 = ({ Value t49050 = get(K_25922, NM(77), SITE(30967)); add(t49050, Value(((num(right_25933) - num(({ const Value t49049[] = {get(K_25922, NM(77), SITE(30968)), Value(68.0)}; call(PX_25930, undefined, t49049, uint32_t(2)); }))) / m3_25936))); }); (num(t49051) / G.POOL2_2566); })) + 1.0);
{ Box* i_25939 = box(Value(a2_25937));
for (bool t49052 = false;; t49052 = true) { if (t49052) { i_25939 = box(i_25939->v); (i_25939->v = Value((num(i_25939->v) + 1.0)));
 } if (!less(i_25939->v, Value(b_25938), 2)) break;
{
Value q2_25940 = ({ const Value t49053[] = {get(world_25929, NM(106), SITE(30969)), i_25939->v}; call(G.pool3_2567, undefined, t49053, uint32_t(2)); });
if ((!truthy(q2_25940) || less(({ const Value t49054[] = {K_25922, element(q2_25940, 0.0), TX(2060)}; call(G.share4_2573, undefined, t49054, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_25941 = ({ const Value t49055[] = {K_25922, element(q2_25940, 0.0)}; call(G.levOf_2572, undefined, t49055, uint32_t(2)); });
(void)({ const Value t49057 = ({ const Value t49056[] = {weed_25924}; call(css12_25926, undefined, t49056, uint32_t(1)); }); set(c2_25925, NM(25), t49057, SITE(30970)); t49057; });
(void)f2947(1.06, c2_25925, i_25939, PX_25930, q2_25940, PY_25931, H6_25941);
(void)({ const Value t49058 = c2_25925; invoke(t49058, NM(161), SITE(30971), nullptr, uint32_t(0)); });
(void)({ const Value t49060 = ({ const Value t49059[] = {water5_25923}; call(css12_25926, undefined, t49059, uint32_t(1)); }); set(c2_25925, NM(25), t49060, SITE(30972)); t49060; });
(void)f2947(1.0, c2_25925, i_25939, PX_25930, q2_25940, PY_25931, H6_25941);
(void)({ const Value t49061 = c2_25925; invoke(t49061, NM(161), SITE(30973), nullptr, uint32_t(0)); });
if (less(get(L3_25928, NM(263), SITE(30974)), Value(0.05), 1)) {
{
(void)({ const Value t49064 = ({ const Value t49062[] = {({ const Value t49063[] = {get(L3_25928, NM(274), SITE(30975)), G.WHITE16_2535, Value(0.3)}; call(mixc16_25927, undefined, t49063, uint32_t(3)); }), Value((0.26 * num(get(L3_25928, NM(263), SITE(30976)))))}; call(css12_25926, undefined, t49062, uint32_t(2)); }); set(c2_25925, NM(25), t49064, SITE(30977)); t49064; });
(void)({ const Value t49065 = c2_25925; invoke(t49065, NM(159), SITE(30978), nullptr, uint32_t(0)); });
{ double e_25948 = 0.0;
for (; (e_25948 < 5.0); (e_25948 = (e_25948 + 1.0))) {
{
double z_25949 = (60.0 + (6.0 * num(({ const Value t49067[] = {i_25939->v, Value(e_25948), Value(7.0)}; call(G.hash_226, undefined, t49067, uint32_t(3)); }))));
(void)({ const Value t49068 = c2_25925; ({ const Value t49069[] = {({ const Value t49070[] = {({ Value t49073 = element(q2_25940, 0.0); add(t49073, Value(({ double t49072 = (num(element(q2_25940, 1.0)) * 1.3); (t49072 * (num(({ const Value t49071[] = {i_25939->v, Value(e_25948), Value(8.0)}; call(G.hash_226, undefined, t49071, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25949)}; call(PX_25930, undefined, t49070, uint32_t(2)); }), ({ const Value t49074[] = {H6_25941, Value(z_25949)}; call(PY_25931, undefined, t49074, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t49075[] = {i_25939->v, Value(e_25948), Value(9.0)}; call(G.hash_226, undefined, t49075, uint32_t(3)); })))) * m3_25936)), Value(0.9)}; invoke(t49068, NM(214), SITE(30979), t49069, uint32_t(4)); }); });
}
} }
(void)({ const Value t49076 = c2_25925; invoke(t49076, NM(161), SITE(30980), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49081 = ({ const Value t49077[] = {({ const Value t49078[] = {weed_25924, ({ const Value t49079 = L3_25928; ({ const Value t49080[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t49079, NM(267), SITE(30981), t49080, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_25927, undefined, t49078, uint32_t(3)); })}; call(css12_25926, undefined, t49077, uint32_t(1)); }); set(c2_25925, NM(25), t49081, SITE(30982)); t49081; });
(void)({ const Value t49082 = c2_25925; invoke(t49082, NM(159), SITE(30983), nullptr, uint32_t(0)); });
{ double e_25950 = 0.0;
for (; (e_25950 < 9.0); (e_25950 = (e_25950 + 1.0))) {
{
double z_25951 = (59.5 + (7.0 * num(({ const Value t49084[] = {i_25939->v, Value(e_25950), Value(10.0)}; call(G.hash_226, undefined, t49084, uint32_t(3)); })))); Value x_25952 = ({ const Value t49085[] = {({ Value t49088 = element(q2_25940, 0.0); add(t49088, Value(({ double t49087 = (num(element(q2_25940, 1.0)) * 1.5); (t49087 * (num(({ const Value t49086[] = {i_25939->v, Value(e_25950), Value(11.0)}; call(G.hash_226, undefined, t49086, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25951)}; call(PX_25930, undefined, t49085, uint32_t(2)); }); double w_25953 = ((0.3 + (0.4 * num(({ const Value t49089[] = {i_25939->v, Value(e_25950), Value(12.0)}; call(G.hash_226, undefined, t49089, uint32_t(3)); })))) * m3_25936);
(void)({ const Value t49090 = c2_25925; ({ const Value t49091[] = {add(x_25952, Value(w_25953)), ({ const Value t49092[] = {H6_25941, Value(z_25951)}; call(PY_25931, undefined, t49092, uint32_t(2)); })}; invoke(t49090, NM(166), SITE(30984), t49091, uint32_t(2)); }); });
(void)({ const Value t49093 = c2_25925; ({ const Value t49094[] = {x_25952, ({ const Value t49095[] = {H6_25941, Value(z_25951)}; call(PY_25931, undefined, t49095, uint32_t(2)); }), Value(w_25953), Value(Jmax(0.6, (w_25953 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49093, NM(160), SITE(30985), t49094, uint32_t(7)); }); });
}
} }
(void)({ const Value t49096 = c2_25925; invoke(t49096, NM(161), SITE(30986), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// H6 83965
double f2957(double X_26070, Value sd_26058, Value F6_26057, Value n3_26040) { Globals& G = *now_; 
Value q2_26071 = f2956(X_26070, sd_26058, n3_26040, F6_26057);
return (less(q2_26071, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t49359[] = {sd_26058, Value(1767.0), Value(std::floor((X_26070 / num(F6_26057))))}; call(G.hash_226, undefined, t49359, uint32_t(3)); })))) : (less(q2_26071, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 89532
Value w3115(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1];   
return f3037(K_27113, Q2_27114, 46.3);
}
// function 89544
Value w3119(const Call& c) { (void)c;   const Value Q2_27230 = c.fn->held_()[0];  Value q2_27245 = c[0]; 
return add(({ const Value t52160 = Q2_27230; ({ const Value t52161[] = {q2_27245}; invoke(t52160, NM(364), SITE(32831), t52161, uint32_t(1)); }); }), Value(0.3));
}
// y 89753
Value f3146(double X_27402, double h4_27403, Value K_27388, Value Q2_27389, double z_27391) { 
return ({ const Value t52635 = K_27388; ({ const Value t52636[] = {add(({ const Value t52637 = Q2_27389; ({ const Value t52638[] = {Value(X_27402)}; invoke(t52637, NM(364), SITE(33066), t52638, uint32_t(1)); }); }), Value(h4_27403)), Value(z_27391)}; invoke(t52635, NM(297), SITE(33067), t52636, uint32_t(2)); }); });
}
// t 89800
Value f3150(Value q2_27430, Value K_27412) { 
return ({ const Value t52728 = K_27412; ({ const Value t52729[] = {({ const Value t52730 = K_27412; ({ const Value t52731[] = {({ const Value t52732 = get(K_27412, NM(171), SITE(33119)); ({ const Value t52733[] = {q2_27430}; invoke(t52732, NM(267), SITE(33120), t52733, uint32_t(1)); }); }), get(get(K_27412, NM(171), SITE(33121)), NM(78), SITE(33122)), Value(0.1)}; invoke(t52730, NM(234), SITE(33123), t52731, uint32_t(3)); }); })}; invoke(t52728, NM(233), SITE(33124), t52729, uint32_t(1)); }); });
}
// function 93004
Value w3352(const Call& c) { (void)c;   const Value x_28939 = c.fn->held_()[0]; const Value u_28960 = c.fn->held_()[1]; const Value R3_28940 = c.fn->held_()[2]; const Value h4_28946 = c.fn->held_()[3];  Value __28961 = c[0]; Value i_28962 = c[1]; 
double a2_28963 = (((num(i_28962) / 8.0) * M_PI) / 2.0);
return listed({add(x_28939, Value(((num(u_28960) * num(R3_28940)) * std::cos(a2_28963)))), Value(((std::sin(a2_28963) * num(R3_28940)) * num(h4_28946)))});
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
// function 95396
Value w3475(const Call& c) { (void)c;     Value v_29892 = c[0]; 
return Value((num(v_29892) * 0.86));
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
// function 100970
Value w3664(const Call& c) { (void)c;   const Value w_31337 = c.fn->held_()[0]; const double S03_31334 = num(c.fn->held_()[1]); const Value len2_31335 = c.fn->held_()[2];  Value u_31340 = c[0]; 
return Value(less(({ const Value t61993 = w_31337; ({ const Value t61994[] = {Value((S03_31334 + (num(u_31340) * num(len2_31335)))), Value(function(w3665, "", 1, {}, 2))}; invoke(t61993, NM(302), SITE(38210), t61994, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 101356
Value w3705(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31674 = c[0]; 
return add(f3700(p2_31674), Value(0.4));
}
// W8 101361
Value f3709(double o0_31683, double h0_31684, Value o1_31685, double h1_31686, double h22_31687, double h32_31688, Value c2_31689, Value L3_31634, Value p_31679, Value out10_31635) { 
return ({ const Value t62459 = L3_31634; ({ const Value t62460[] = {f3698(p_31679, Value(o0_31683), h0_31684, out10_31635), f3698(p_31679, o1_31685, h1_31686, out10_31635), f3698(p_31679, o1_31685, h22_31687, out10_31635), f3698(p_31679, Value(o0_31683), h32_31688, out10_31635), c2_31689, Value(3.0)}; invoke(t62459, NM(1626), SITE(38458), t62460, uint32_t(6)); }); });
}
// frameOf 102727
double f3817(Value time_32597, Value die2_32598, Value cheer_32599) { 
double t_32600 = ({ double t63761 = (num(time_32597) * (0.45 + (0.5 * num(die2_32598)))); (t63761 + (num(die2_32598) * 37.0)); }); double k_32601 = std::floor(t_32600); double r_32602 = Jmod(std::fabs((std::sin(((k_32601 * 12.9898) + (num(die2_32598) * 78.233))) * 43758.5453)), 1.0);
if ((r_32602 > (0.1 + (0.86 * num(cheer_32599))))) {
return 0.0;
}
double q2_32603 = Jmod((r_32602 * 7.3), 1.0);
return ((q2_32603 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t63762 = (num(time_32597) * (3.2 + (2.2 * num(die2_32598)))); (t63762 + (num(die2_32598) * 9.0)); })), 2.0)));
}
// function 107842
Value w4045(const Call& c) { (void)c;     Value q2_34009 = c[0]; 
return Value(!truthy(get(q2_34009, NM(1215), SITE(40985))));
}
// mould 108072
Value f4065(Value i_34158, Value what_34159, Value ground5_34160) { Globals& G = *now_; 
Value c2_34161 = get(i_34158, NM(1729), SITE(41102)); Value H6_34162 = (truthy(ground5_34160) ? ({ Obj* t66551 = object(2); copyInto(t66551, ({ const Value t66552[] = {what_34159}; call(G.hintOf_3442, undefined, t66552, uint32_t(1)); })); t66551->put(NM(364), ground5_34160); Value{t66551}; }) : ({ const Value t66553[] = {what_34159}; call(G.hintOf_3442, undefined, t66553, uint32_t(1)); }));
if (truthy(get(H6_34162, NM(637), SITE(41103)))) {
return null;
}
if (!truthy(get(i_34158, NM(381), SITE(41104)))) {
{
Value f3_34163 = ({ const Value t66557 = get(c2_34161, NM(381), SITE(41105)); truthy(t66557) ? t66557 : ({ const Value t66555 = ({ const Value t66554[] = {what_34159, ground5_34160}; call(G.read3_3441, undefined, t66554, uint32_t(2)); }); ({ const Value t66556[] = {c2_34161}; call(t66555, undefined, t66556, uint32_t(1)); }); }); });
if (!truthy(f3_34163)) {
return null;
}
(void)({ const Value t66559 = ({ const Value t66558 = get(i_34158, NM(422), SITE(41106)); !t66558.none() ? t66558 : Value(9.0); }); set(f3_34163, NM(422), t66559, SITE(41107)); t66559; });
(void)({ const Value t66560 = f3_34163; set(i_34158, NM(381), t66560, SITE(41108)); t66560; });
if (truthy(get(c2_34161, NM(381), SITE(41109)))) {
(void)({ const Value t66561[] = {f3_34163, c2_34161}; call(G.recolour_3440, undefined, t66561, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t66562[] = {get(i_34158, NM(381), SITE(41110)), c2_34161}; call(G.recolour_3440, undefined, t66562, uint32_t(2)); });
if (({ Value t66563 = get(i_34158, NM(422), SITE(41111)); less(t66563, get(get(i_34158, NM(381), SITE(41112)), NM(422), SITE(41113)), 1); })) {
{
(void)({ Value t66567 = get(i_34158, NM(381), SITE(41116)); ({ const Value t66566 = ({ Value t66564 = get(c2_34161, NM(1166), SITE(41114)); Value t66565 = get(i_34158, NM(381), SITE(41115)); f4052(t66564, c2_34161, t66565, G.sheet4_3438, H6_34162); }); set(t66567, NM(1408), t66566, SITE(41117)); t66566; }); });
(void)({ Value t66569 = get(i_34158, NM(381), SITE(41119)); ({ const Value t66568 = get(i_34158, NM(422), SITE(41118)); set(t66569, NM(422), t66568, SITE(41120)); t66568; }); });
}
}
}
}
return get(i_34158, NM(381), SITE(41121));
}
// function 108966
Value w4133(const Call& c) { (void)c;   const Value X_34600 = c.fn->held_()[0]; const double u_34603 = num(c.fn->held_()[1]); const Value d_34601 = c.fn->held_()[2]; const double v_34604 = num(c.fn->held_()[3]);  const Value t67288 = listOf(c[0]); Value x_34607 = element(t67288, 0.0); Value y_34608 = element(t67288, 1.0); Value e_34609 = element(t67288, 2.0); 
return listed({Value(({ Value t67289 = add(X_34600, Value(((num(x_34607) - num(X_34600)) * u_34603))); (num(t67289) - ((num(e_34609) - num(d_34601)) * v_34604)); })), y_34608, ({ Value t67290 = add(d_34601, Value(((num(x_34607) - num(X_34600)) * v_34604))); add(t67290, Value(((num(e_34609) - num(d_34601)) * u_34603))); })});
}
// function 109477
Value w4173(const Call& c) { Globals& G = *now_; (void)c;     Value f3_34812 = c[0]; 
return Value(({ Value t68005 = element(element(get(f3_34812, NM(221), SITE(42070)), 0.0), 0.0); less(t68005, Value(G.STALL_3325), 0); }));
}
// pole2 109603
Value f4184(double o_34863, double h4_34864, double lean5_34865, Value L3_34763, Value F6_34779, Value bam_34856, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
for (Walk t68074(listed({Value(0.0), Value(0.13)})); t68074.next();) { Value e_34866 = t68074.now();
(void)({ const Value t68075 = L3_34763; ({ const Value t68076[] = {f4188(F6_34779, Value((num(add(Value(o_34863), e_34866)) - 0.05)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(F6_34779, add(add(Value(o_34863), e_34866), Value(0.05)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(F6_34779, add(add(add(Value(o_34863), e_34866), Value(0.05)), Value(lean5_34865)), Value(h4_34864), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(F6_34779, Value(((num(add(Value(o_34863), e_34866)) - 0.05) + lean5_34865)), Value(h4_34864), out10_34764, cache2_34769, sc_34762, S03_34766), f4189(bam_34856, (truthy(e_34866) ? 0.84 : 1.0)), Value(3.0)}; invoke(t68075, NM(1626), SITE(42101), t68076, uint32_t(6)); }); });
}
return undefined;
}
// function 113047
Value w4387(const Call& c) { (void)c;     Value p_36094 = c[0]; 
return ({ const Value t69648 = ({ const Value t69646 = p_36094; ({ const Value t69647[] = {Value(function(w4388, "", 1, {}, 2))}; invoke(t69646, NM(16), SITE(43145), t69647, uint32_t(1)); }); }); ({ const Value t69649[] = {TX(1)}; invoke(t69648, NM(17), SITE(43146), t69649, uint32_t(1)); }); });
}
// tile 113111
Value f4395(double q2_36167, double r_36168, Value f3_36169, Value lit6_36170, Value n3_36171, double tw_36116, double sideY_36115, double th2_36117, Value c2_36119, Value E2_36100, Value body3_36101, Value cut3_36122, double kE_36118, Box* more7_36104, Value ink_36105, Value note2_36123, Value wheels2_36125, Value wheelsF_36126, Value pipes_36127) { Globals& G = *now_; 
double x_36172 = (q2_36167 * tw_36116); double y_36173 = (sideY_36115 + (r_36168 * th2_36117));
(void)({ const Value t70515 = c2_36119; invoke(t70515, NM(31), SITE(43641), nullptr, uint32_t(0)); });
(void)({ const Value t70516 = c2_36119; ({ const Value t70517[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70516, NM(1039), SITE(43642), t70517, uint32_t(6)); }); });
(void)({ const Value t70518 = c2_36119; invoke(t70518, NM(159), SITE(43643), nullptr, uint32_t(0)); });
(void)({ const Value t70519 = c2_36119; ({ const Value t70520[] = {Value(x_36172), Value(y_36173), Value(tw_36116), Value(th2_36117)}; invoke(t70519, NM(214), SITE(43644), t70520, uint32_t(4)); }); });
(void)({ const Value t70521 = c2_36119; invoke(t70521, NM(290), SITE(43645), nullptr, uint32_t(0)); });
if (!truthy(get(E2_36100, NM(637), SITE(43646)))) {
{
(void)({ const Value t70525 = ({ const Value t70522[] = {({ const Value t70523 = body3_36101; ({ const Value t70524[] = {Value(function(w4396, "", 1, {}, 2))}; invoke(t70523, NM(16), SITE(43647), t70524, uint32_t(1)); }); })}; call(G.css5_3619, undefined, t70522, uint32_t(1)); }); set(c2_36119, NM(25), t70525, SITE(43648)); t70525; });
if (!truthy(cut3_36122)) {
(void)({ const Value t70526 = c2_36119; ({ const Value t70527[] = {Value(x_36172), Value(y_36173), Value(tw_36116), Value(th2_36117)}; invoke(t70526, NM(44), SITE(43649), t70527, uint32_t(4)); }); });
} else {
{
(void)({ const Value t70528 = c2_36119; invoke(t70528, NM(159), SITE(43650), nullptr, uint32_t(0)); });
Value s2_36178 = get(E2_36100, NM(1791), SITE(43651)); Value l_36179 = ({ Arr* t70529 = array(2); t70529->push(listed({add(element(element(s2_36178, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_36178, 0.0), 1.0)) - 3.0))})); spread(t70529, ({ const Value t70530 = s2_36178; ({ const Value t70531[] = {Value(function(w4399, "", 2, {s2_36178}, 2))}; invoke(t70530, NM(16), SITE(43652), t70531, uint32_t(1)); }); })); Value{t70529}; });
(void)({ const Value t70532 = l_36179; ({ const Value t70533[] = {Value(function(w4400, "", 2, {c2_36119, Value(x_36172), Value(tw_36116), Value(kE_36118), Value(y_36173), Value(th2_36117)}, 2))}; invoke(t70532, NM(21), SITE(43653), t70533, uint32_t(1)); }); });
for (Walk t70534(({ const Value t70537 = ({ const Value t70536 = l_36179; invoke(t70536, NM(211), SITE(43654), nullptr, uint32_t(0)); }); invoke(t70537, NM(201), SITE(43655), nullptr, uint32_t(0)); })); t70534.next();) { const Value t70535 = listOf(t70534.now()); Value a2_36188 = element(t70535, 0.0); Value b_36189 = element(t70535, 1.0);
(void)({ const Value t70538 = c2_36119; ({ const Value t70539[] = {Value(f4397(Value((-num(a2_36188))), x_36172, tw_36116, kE_36118)), Value(f4398(b_36189, y_36173, th2_36117, kE_36118))}; invoke(t70538, NM(165), SITE(43656), t70539, uint32_t(2)); }); });
}
(void)({ const Value t70540 = c2_36119; invoke(t70540, NM(164), SITE(43657), nullptr, uint32_t(0)); });
(void)({ const Value t70541 = c2_36119; invoke(t70541, NM(161), SITE(43658), nullptr, uint32_t(0)); });
(void)({ const Value t70542 = c2_36119; invoke(t70542, NM(159), SITE(43659), nullptr, uint32_t(0)); });
(void)({ const Value t70543 = c2_36119; ({ const Value t70544[] = {Value(x_36172), Value(y_36173), Value(tw_36116), Value(th2_36117)}; invoke(t70543, NM(214), SITE(43660), t70544, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t70545 = c2_36119; ({ const Value t70546[] = {Value(kE_36118), Value(0.0), Value(0.0), Value((-kE_36118)), Value((x_36172 + (tw_36116 / 2.0))), Value(((y_36173 + th2_36117) - 2.0))}; invoke(t70545, NM(1039), SITE(43661), t70546, uint32_t(6)); }); });
Value P14_36174 = ({ const Value t70547[] = {c2_36119, ({ Obj* t70548 = object(7); copyInto(t70548, more7_36104->v); t70548->put(NM(6), body3_36101); t70548->put(NM(1056), ink_36105); t70548->put(NM(204), lit6_36170); t70548->put(NM(476), n3_36171); t70548->put(NM(978), Value(1.0)); t70548->put(NM(534), Value((r_36168 == 0.0))); Value{t70548}; })}; construct(G.Pen3_3614, t70547, uint32_t(2)); });
if (truthy(n3_36171)) {
{
Value o_36190 = ({ const Value t70549 = get(P14_36174, NM(539), SITE(43662)); ({ const Value t70550[] = {P14_36174}; invoke(t70549, NM(1798), SITE(43663), t70550, uint32_t(1)); }); }); Value l_36191 = (equal(n3_36171, note2_36123) ? wheels2_36125 : wheelsF_36126);
(void)({ const Value t70551 = Value(function(w4401, "", 0, {l_36191, o_36190}, 2)); set(P14_36174, NM(539), t70551, SITE(43664)); t70551; });
if (equal(n3_36171, note2_36123)) {
{
Value t_36193 = ({ const Value t70552 = get(P14_36174, NM(743), SITE(43665)); ({ const Value t70553[] = {P14_36174}; invoke(t70552, NM(1798), SITE(43666), t70553, uint32_t(1)); }); });
(void)({ const Value t70554 = Value(function(w4402, "", 3, {pipes_36127, t_36193}, 2)); set(P14_36174, NM(743), t70554, SITE(43667)); t70554; });
}
}
}
}
(void)({ const Value t70555 = f3_36169; ({ const Value t70556[] = {E2_36100, P14_36174}; invoke(t70555, NM(226), SITE(43668), t70556, uint32_t(2)); }); });
(void)({ const Value t70557 = c2_36119; invoke(t70557, NM(38), SITE(43669), nullptr, uint32_t(0)); });
return undefined;
}
// Y 113123
double f4398(Value v_36181, double y_36173, double th2_36117, double kE_36118) { 
return (((y_36173 + th2_36117) - 2.0) - (num(v_36181) * kE_36118));
}
// P14 113578
Value f4494(double t_36670, double x_36671, Value sx_36662, Value r_36660, Value a2_36645) { 
return listed({Value((num(sx_36662) * x_36671)), add(r_36660, Value((num(r_36660) * std::sin(t_36670)))), ({ Value t70998 = get(a2_36645, NM(7), SITE(43863)); add(t70998, Value((num(r_36660) * std::cos(t_36670)))); })});
}
// function 131808
Value w4641(const Call& c) { Globals& G = *now_; (void)c;     const Value t72524 = listOf(c[0]); Value t_37537 = element(t72524, 1.0); 
return ({ const Value t72525[] = {Value(toStr(t_37537))}; call(G.widthOf_4004, undefined, t72525, uint32_t(1)); });
}
// tone3 140817
Value f4720(double v_38135, Value light4_38121, Value c2_38129) { 
return ({ const Value t73729 = light4_38121; ({ const Value t73730[] = {({ const Value t73731 = c2_38129; ({ const Value t73732[] = {Value(function(w4721, "", 1, {Value(v_38135)}, 2))}; invoke(t73731, NM(16), SITE(45372), t73732, uint32_t(1)); }); })}; invoke(t73729, NM(267), SITE(45373), t73730, uint32_t(1)); }); });
}
// function 140874
Value w4731(const Call& c) { (void)c;   const Value x_38157 = c.fn->held_()[0]; const Value o_38185 = c.fn->held_()[1]; const Value cx_38160 = c.fn->held_()[2]; const Value k_38159 = c.fn->held_()[3]; const Value cy_38161 = c.fn->held_()[4];  const Value t73852 = listOf(c[0]); Value a2_38189 = element(t73852, 0.0); Value b_38190 = element(t73852, 1.0); Value i_38191 = c[1]; 
return ({ const Value t73853 = x_38157; const Value t73854 = element(t73853, (truthy(i_38191) ? TX(102) : TX(103))); ({ Arr* t73855 = array(1); spread(t73855, ({ Value t73856 = add(a2_38189, o_38185); f4729(t73856, Value((num(b_38190) - num(o_38185))), cx_38160, k_38159, cy_38161); })); const Value t73855r = call(t73854, t73853, t73855->a, uint32_t(t73855->n)); keep(t73855); t73855r; }); });
}
// function 141930
Value w4753(const Call& c) { (void)c;   const Value l_38266 = c.fn->held_()[0];  Value head6_38282 = c[0]; 
return made(SHAPE(679), {head6_38282, ({ const Value t74048 = ({ const Value t74046 = l_38266; ({ const Value t74047[] = {Value(function(w4754, "", 1, {head6_38282}, 2))}; invoke(t74046, NM(52), SITE(45581), t74047, uint32_t(1)); }); }); ({ const Value t74049[] = {f4748(TX(2709))}; invoke(t74048, NM(67), SITE(45582), t74049, uint32_t(1)); }); })});
}
// answer3 151353
Value f4824(Value s2_38702, Value q2_38703, Value yes_38704, Box* stamp3_38577, Box* note2_38570, Box* a2_38591, Box* own8_38578, Box* cash3_38572, Box* pay2_38571, Box* worth3_38604, Box* bodily_38625, Box* show4_38606, Box* money2_38597, Box* between6_38581, Box* known4_38575, Box* OWNED2_38624, Box* makeCar2_38592, Box* pick7_38582, Box* carName2_38587, Box* low9_38596, Box* FAULTS2_38567) { Globals& G = *now_; 
if (equal(get(q2_38703, NM(135), SITE(46142)), TX(2763))) {
{
if (truthy(yes_38704)) {
(void)f4857(s2_38702, get(q2_38703, NM(1095), SITE(46143)), MISSING);
} else {
(void)({ Value t74737 = ({ const Value t74735 = get(s2_38702, NM(1926), SITE(46146)); Value t74734 = get(t74735, NM(1938), SITE(46144)); if (!truthy(t74734)) { t74734 = Value(object()); set(t74735, NM(1938), t74734, SITE(46145)); } t74734; }); Value t74738 = get(q2_38703, NM(1095), SITE(46147)); ({ const Value t74736 = add(({ const Value t74733[] = {s2_38702}; call(stamp3_38577->v, undefined, t74733, uint32_t(1)); }), Value(7.0)); put(t74737, t74738, t74736); t74736; }); });
}
if (truthy(yes_38704)) {
(void)({ const Value t74739[] = {s2_38702, glue({TX(2764), ({ const Value t74740[] = {get(({ Value t74741 = G.KITS_92; element(t74741, get(q2_38703, NM(1095), SITE(46148))); }), NM(6), SITE(46149))}; call(a2_38591->v, undefined, t74740, uint32_t(1)); }), TX(2765), get(({ Value t74742 = G.KITS_92; element(t74742, get(q2_38703, NM(1095), SITE(46150))); }), NM(140), SITE(46151)), TX(2766)})}; call(note2_38570->v, undefined, t74739, uint32_t(2)); });
}
return undefined;
}
}
Value d_38705 = get(get(s2_38702, NM(1926), SITE(46152)), NM(1929), SITE(46153));
if (!truthy(d_38705)) {
return undefined;
}
Value D9_38706 = ({ Value t74743 = G.DOOMED_93; element(t74743, get(d_38705, NM(135), SITE(46154))); });
if (truthy(({ const bool t74744 = equal(get(q2_38703, NM(135), SITE(46155)), TX(2767)); !t74744 ? Value(t74744) : yes_38704; }))) {
{
(void)({ const Value t74745 = TX(2768); set(d_38705, NM(1493), t74745, SITE(46156)); t74745; });
(void)({ const Value t74746 = made(SHAPE(702), {TX(2769), get(d_38705, NM(135), SITE(46157)), TX(2770), get(D9_38706, NM(1940), SITE(46158)), listed({TX(2771), TX(2772)}), listed({TX(2773), TX(2774)})}); set(s2_38702, NM(769), t74746, SITE(46159)); t74746; });
return undefined;
}
}
if (truthy(({ const bool t74747 = equal(get(q2_38703, NM(135), SITE(46160)), TX(2769)); !t74747 ? Value(t74747) : yes_38704; }))) {
{
Value c2_38707 = ({ const Value t74748[] = {s2_38702, get(d_38705, NM(49), SITE(46161))}; call(own8_38578->v, undefined, t74748, uint32_t(2)); });
(void)({ const Value t74749[] = {s2_38702, get(D9_38706, NM(477), SITE(46162))}; call(cash3_38572->v, undefined, t74749, uint32_t(2)); });
(void)({ const Value t74750[] = {s2_38702, Value((-num(get(D9_38706, NM(477), SITE(46163))))), TX(2775)}; call(pay2_38571->v, undefined, t74750, uint32_t(3)); });
(void)f4876(c2_38707, bodily_38625, OWNED2_38624, FAULTS2_38567);
(void)({ const Value t74752 = ({ const Value t74751[] = {c2_38707}; call(worth3_38604->v, undefined, t74751, uint32_t(1)); }); set(c2_38707, NM(1122), t74752, SITE(46164)); t74752; });
(void)({ const Value t74753 = global(NM(50), SITE(46165)); ({ const Value t74754[] = {c2_38707, made(SHAPE(703), {get(D9_38706, NM(929), SITE(46166)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_38707, NM(1847), SITE(46167))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_38705, NM(135), SITE(46168)), add(({ const Value t74755[] = {s2_38702}; call(stamp3_38577->v, undefined, t74755, uint32_t(1)); }), Value(1.0)), get(D9_38706, NM(533), SITE(46169))})}; invoke(t74753, NM(427), SITE(46170), t74754, uint32_t(2)); }); });
(void)({ const Value t74758 = ({ const Value t74756 = get(c2_38707, NM(1912), SITE(46171)); ({ const Value t74757[] = {bodily_38625->v}; invoke(t74756, NM(52), SITE(46172), t74757, uint32_t(1)); }); }); set(c2_38707, NM(1912), t74758, SITE(46173)); t74758; });
(void)eraseName(c2_38707, NM(179));
(void)eraseName(get(c2_38707, NM(531), SITE(46174)), NM(1914));
(void)({ const Value t74761 = ({ const Value t74759 = get(s2_38702, NM(1935), SITE(46175)); ({ const Value t74760[] = {Value(function(w4825, "", 1, {c2_38707}, 2))}; invoke(t74759, NM(52), SITE(46176), t74760, uint32_t(1)); }); }); set(s2_38702, NM(1935), t74761, SITE(46177)); t74761; });
(void)({ const Value t74762 = TX(662); set(d_38705, NM(1493), t74762, SITE(46178)); t74762; });
(void)({ const Value t74763[] = {s2_38702, TX(2776), get(D9_38706, NM(6), SITE(46179)), get(D9_38706, NM(64), SITE(46180)), listed({TX(1110), TX(2777), TX(2778)}), Value(6.0), Value(true)}; call(show4_38606->v, undefined, t74763, uint32_t(7)); });
(void)({ const Value t74764[] = {s2_38702, glue({TX(2779), ({ const Value t74765[] = {get(D9_38706, NM(477), SITE(46181))}; call(money2_38597->v, undefined, t74765, uint32_t(1)); }), TX(2780), get(D9_38706, NM(140), SITE(46182)), TX(2781)})}; call(note2_38570->v, undefined, t74764, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_38703, NM(135), SITE(46183)), TX(2782))) {
{
(void)({ Value t74766 = get(d_38705, NM(135), SITE(46184)); f4821(s2_38702, t74766, get(d_38705, NM(49), SITE(46185)), own8_38578, makeCar2_38592, between6_38581, pick7_38582, worth3_38604, stamp3_38577, note2_38570, carName2_38587, low9_38596); });
return undefined;
}
}
(void)({ const Value t74767 = TX(2783); set(d_38705, NM(1493), t74767, SITE(46186)); t74767; });
(void)({ const Value t74771 = ({ Value t74770 = add(({ const Value t74768[] = {s2_38702}; call(stamp3_38577->v, undefined, t74768, uint32_t(1)); }), Value(3.0)); add(t74770, Value(std::floor(num(({ const Value t74769[] = {s2_38702, Value(0.0), Value(3.0)}; call(between6_38581->v, undefined, t74769, uint32_t(3)); }))))); }); set(d_38705, NM(53), t74771, SITE(46187)); t74771; });
(void)({ const Value t74772[] = {s2_38702, Value(0.5)}; call(known4_38575->v, undefined, t74772, uint32_t(2)); });
(void)({ const Value t74773[] = {s2_38702, glue({TX(2784), get(D9_38706, NM(140), SITE(46188)), TX(2785)}), TX(2786)}; call(note2_38570->v, undefined, t74773, uint32_t(3)); });
return undefined;
}
Value w4824(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_38591 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_38604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_38592 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_38582 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_38587 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_38596 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4824(c[0], c[1], c[2], stamp3_38577, note2_38570, a2_38591, own8_38578, cash3_38572, pay2_38571, worth3_38604, bodily_38625, show4_38606, money2_38597, between6_38581, known4_38575, OWNED2_38624, makeCar2_38592, pick7_38582, carName2_38587, low9_38596, FAULTS2_38567)); }
// here3 151059
Value f4858(Value s2_38816, Value c2_38817, Box* stamp3_38577) { 
return ({ const Value t75088 = ({ const Value t75085 = ({ const Value t75084 = c2_38817; !truthy(t75084) ? t75084 : Value(!truthy(get(c2_38817, NM(1915), SITE(46533)))); }); !truthy(t75085) ? t75085 : Value(!truthy(get(c2_38817, NM(1952), SITE(46534)))); }); !truthy(t75088) ? t75088 : Value(({ Value t75087 = get(c2_38817, NM(924), SITE(46535)); less(t75087, ({ const Value t75086[] = {s2_38816}; call(stamp3_38577->v, undefined, t75086, uint32_t(1)); }), 2); })); });
}
// ok 151344
Value w4909(const Call& c) { (void)c;      
return Value(true);
}
// function 152458
Value w4952(const Call& c) { (void)c;     const Value t75749 = listOf(c[0]); Value i_39082 = element(t75749, 0.0); Value v_39083 = element(t75749, 1.0); 
return listed({i_39082, v_39083});
}
// function 153280
Value w5025(const Call& c) { (void)c;   const Value trip3_39304 = c.fn->held_()[0];  Value k2_39337 = c[0]; 
return ({ const Value t76613 = ({ const Value t76612 = get(trip3_39304, NM(1903), SITE(47891)); truthy(t76612) ? t76612 : Value(array()); }); ({ const Value t76614[] = {k2_39337}; invoke(t76613, NM(277), SITE(47892), t76614, uint32_t(1)); }); });
}
// finish 153666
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
// function 156660
Value w5258(const Call& c) { (void)c;   const Value p2_40179 = c.fn->held_()[0]; const Value s2_40132 = c.fn->held_()[1];  const Value t79594 = listOf(c[0]); Value a2_40180 = element(t79594, 0.0); Value b_40181 = element(t79594, 1.0); Value u_40182 = element(t79594, 2.0); Value v_40183 = element(t79594, 3.0); Value r_40184 = element(t79594, 4.0); Value n3_40185 = c[1]; 
return ({ const Value t79595 = p2_40179; ({ const Value t79596[] = {a2_40180, b_40181, Value(function(w5259, "", 1, {u_40182, v_40183, n3_40185, s2_40132}, 2)), r_40184}; invoke(t79595, NM(431), SITE(50682), t79596, uint32_t(4)); }); });
}
// frame3 156718
Value f5285(Value p_40213) { 
(void)({ const Value t79675 = p_40213; ({ const Value t79676[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3857)}; invoke(t79675, NM(126), SITE(50723), t79676, uint32_t(5)); }); });
(void)({ const Value t79677 = p_40213; ({ const Value t79678[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3769)}; invoke(t79677, NM(126), SITE(50724), t79678, uint32_t(5)); }); });
return undefined;
}
// function 158469
Value w5421(const Call& c) { (void)c;   const Value t_40695 = c.fn->held_()[0];  Value p3_40712 = c[0]; 
(void)({ const Value t80788 = p3_40712; ({ const Value t80789[] = {Value(0.0), Value(0.0), Value(function(w5422, "", 1, {t_40695}, 2)), Value(0.0), Value(1.1)}; invoke(t80788, NM(431), SITE(51390), t80789, uint32_t(5)); }); });
(void)({ const Value t80790 = p3_40712; ({ const Value t80791[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t80790, NM(314), SITE(51391), t80791, uint32_t(5)); }); });
return undefined;
}
// function 158496
Value w5426(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40726 = c.fn->held_()[0];  Value p2_40734 = c[0]; 
return ({ const Value t80829[] = {p2_40734, y_40726}; call(G.boxjack_1524, undefined, t80829, uint32_t(2)); });
}
// function 159642
Value w5492(const Call& c) { (void)c;     Value p2_41015 = c[0]; 
(void)({ const Value t81803 = p2_41015; ({ const Value t81804[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4235), Value(0.02)}; invoke(t81803, NM(255), SITE(51912), t81804, uint32_t(3)); }); });
(void)({ const Value t81805 = p2_41015; ({ const Value t81806[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4236)}; invoke(t81805, NM(112), SITE(51913), t81806, uint32_t(4)); }); });
(void)({ const Value t81807 = p2_41015; ({ const Value t81808[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4237), Value(0.005)}; invoke(t81807, NM(183), SITE(51914), t81808, uint32_t(3)); }); });
return undefined;
}
// function 160025
Value w5542(const Call& c) { (void)c;     Value p2_41106 = c[0]; 
(void)({ const Value t82097 = p2_41106; ({ const Value t82098[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4262)}; invoke(t82097, NM(126), SITE(52084), t82098, uint32_t(5)); }); });
(void)({ const Value t82099 = p2_41106; ({ const Value t82100[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4316), Value(0.0)}; invoke(t82099, NM(126), SITE(52085), t82100, uint32_t(6)); }); });
(void)({ const Value t82101 = listed({listed({TX(3833), Value(0.1), TX(4317)}), listed({TX(4318), Value(0.2), TX(4319)}), listed({TX(4320), Value(0.3), TX(4080)})}); ({ const Value t82102[] = {Value(function(w5543, "", 1, {p2_41106}, 2))}; invoke(t82101, NM(21), SITE(52086), t82102, uint32_t(1)); }); });
(void)({ const Value t82103 = p2_41106; ({ const Value t82104[] = {TX(4321), Value(0.2), Value((-0.035)), Value(0.034), TX(4177)}; invoke(t82103, NM(122), SITE(52087), t82104, uint32_t(5)); }); });
return undefined;
}
// function 160292
Value w5559(const Call& c) { (void)c;     Value p3_41155 = c[0]; 
return ({ const Value t82236 = p3_41155; ({ const Value t82237[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4352), Value(0.005)}; invoke(t82236, NM(183), SITE(52148), t82237, uint32_t(3)); }); });
}
// function 160852
Value w5588(const Call& c) { (void)c;   const Value t_41233 = c.fn->held_()[0]; const Value X_41227 = c.fn->held_()[1]; const Value u_41234 = c.fn->held_()[2];  Value p_41238 = c[0]; 
if (less(t_41233, Value(13.1), 1)) {
(void)({ const Value t82504 = p_41238; ({ const Value t82505[] = {add(X_41227, Value(1.65)), Value(0.0), Value(function(w5589, "", 1, {}, 2))}; invoke(t82504, NM(431), SITE(52259), t82505, uint32_t(3)); }); });
} else {
(void)({ const Value t82506 = p_41238; ({ const Value t82507[] = {X_41227, Value(0.02), Value(function(w5590, "", 1, {u_41234, t_41233}, 2))}; invoke(t82506, NM(431), SITE(52260), t82507, uint32_t(3)); }); });
}
return undefined;
}
// lamp7 161488
Value f5754(Value p_41789, Value X_41790, double y_41791, Value hot3_41792, Value G16_41793) { 
(void)({ const Value t83445 = p_41789; ({ const Value t83446[] = {X_41790, Value(0.0), Value(function(w5755, "", 1, {}, 2))}; invoke(t83445, NM(431), SITE(52945), t83446, uint32_t(3)); }); });
(void)({ const Value t83447 = p_41789; ({ const Value t83448[] = {listed({listed({Value((num(X_41790) - 0.42)), Value(0.075)}), listed({add(X_41790, Value(0.34)), Value(0.075)})}), TX(3896), Value(0.05)}; invoke(t83447, NM(255), SITE(52946), t83448, uint32_t(3)); }); });
for (Walk t83449(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t83449.next();) { Value q2_41795 = t83449.now();
(void)({ const Value t83450 = p_41789; ({ const Value t83451[] = {add(X_41790, q2_41795), Value(0.035), Value(0.035), TX(367)}; invoke(t83450, NM(112), SITE(52947), t83451, uint32_t(4)); }); });
}
(void)({ const Value t83452 = p_41789; ({ const Value t83453[] = {listed({listed({X_41790, Value(0.08)}), listed({X_41790, Value((y_41791 + 0.34))})}), TX(4418), Value(0.055)}; invoke(t83452, NM(255), SITE(52948), t83453, uint32_t(3)); }); });
(void)({ const Value t83454 = p_41789; ({ const Value t83455[] = {Value((num(X_41790) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1629), Value(1.0), Value(0.015)}; invoke(t83454, NM(126), SITE(52949), t83455, uint32_t(7)); }); });
(void)({ const Value t83456 = p_41789; ({ const Value t83457[] = {add(X_41790, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_41792, Value(0.5), 1) ? TX(4476) : TX(1563)), Value(0.5)}; invoke(t83456, NM(112), SITE(52950), t83457, uint32_t(5)); }); });
(void)({ const Value t83458 = p_41789; ({ const Value t83459[] = {listed({listed({add(X_41790, Value(0.16)), Value((y_41791 + 0.26))}), listed({X_41790, Value((y_41791 + 0.3))}), listed({Value((num(X_41790) - 0.95)), Value((y_41791 + 0.18))})}), TX(3896), Value(0.04)}; invoke(t83458, NM(255), SITE(52951), t83459, uint32_t(3)); }); });
(void)({ const Value t83460 = p_41789; ({ const Value t83461[] = {listed({listed({X_41790, Value((y_41791 - 0.12))}), listed({Value((num(X_41790) - 0.42)), Value((y_41791 + 0.2))})}), TX(1562), Value(0.022)}; invoke(t83460, NM(255), SITE(52952), t83461, uint32_t(3)); }); });
(void)({ const Value t83462 = p_41789; ({ const Value t83463[] = {listed({listed({Value((num(X_41790) - 1.05)), Value((y_41791 + 0.19))}), listed({Value((num(X_41790) - 1.05)), Value((y_41791 + 0.06))})}), TX(1636), Value(0.035)}; invoke(t83462, NM(255), SITE(52953), t83463, uint32_t(3)); }); });
(void)({ const Value t83464 = p_41789; ({ const Value t83465[] = {listed({listed({Value((num(X_41790) - 1.6)), Value((y_41791 + 0.09))}), listed({Value((num(X_41790) - 0.5)), Value((y_41791 + 0.09))}), listed({Value((num(X_41790) - 0.44)), Value((y_41791 - 0.03))}), listed({Value((num(X_41790) - 1.66)), Value((y_41791 - 0.03))})}), TX(4477)}; invoke(t83464, NM(221), SITE(52954), t83465, uint32_t(2)); }); });
(void)({ const Value t83466 = p_41789; ({ const Value t83467[] = {Value((num(X_41790) - 1.62)), Value((y_41791 - 0.055)), Value(1.14), Value(0.035), (less(hot3_41792, Value(0.05), 1) ? glue({TX(4478), Value(double(i32((120.0 + (90.0 * num(hot3_41792)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_41792)))) | i32(0.0))), TX(21)}) : TX(4479)), Value(0.6)}; invoke(t83466, NM(126), SITE(52955), t83467, uint32_t(6)); }); });
{ double n3_41796 = 0.0;
for (; (n3_41796 < 6.0); (n3_41796 = (n3_41796 + 1.0))) {
(void)({ const Value t83469 = p_41789; ({ const Value t83470[] = {listed({listed({Value(({ double t83471 = (num(X_41790) - 1.52); (t83471 + (n3_41796 * 0.19)); })), Value((y_41791 - 0.06))}), listed({Value(({ double t83472 = (num(X_41790) - 1.52); (t83472 + (n3_41796 * 0.19)); })), Value((y_41791 - 0.02))})}), TX(4480), Value(0.01)}; invoke(t83469, NM(183), SITE(52956), t83470, uint32_t(3)); }); });
} }
return undefined;
}
// function 164583
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42574 = c.fn->held_()[0]; const Value Y_42573 = c.fn->held_()[1]; const double h4_42558 = num(c.fn->held_()[2]); const bool open11_42583 = truthy(c.fn->held_()[3]); const bool first3_42556 = truthy(c.fn->held_()[4]); const double g_42577 = num(c.fn->held_()[5]); const double land_42581 = num(c.fn->held_()[6]); const double ly2_42582 = num(c.fn->held_()[7]); const Value t_42567 = c.fn->held_()[8]; const Value P14_42554 = c.fn->held_()[9];  Value p_42585 = c[0]; 
(void)({ const Value t84877 = p_42585; ({ const Value t84878[] = {X_42574, Y_42573, Value(function(w5944, "", 1, {Value(h4_42558), Value(open11_42583), Value(first3_42556)}, 2))}; invoke(t84877, NM(431), SITE(53874), t84878, uint32_t(3)); }); });
if (open11_42583) {
(void)({ const Value t84879 = p_42585; ({ const Value t84880[] = {((g_42577 < land_42581) ? add(X_42574, Value((0.5 * g_42577))) : ({ Value t84882 = add(X_42574, Value((0.5 * land_42581))); add(t84882, Value((0.22 * num(({ const Value t84881[] = {Value(((g_42577 - land_42581) / 0.6))}; call(G.clamp44_5254, undefined, t84881, uint32_t(1)); }))))); })), Value(ly2_42582), Value(function(w5945, "", 1, {Value(h4_42558)}, 2)), Value(((g_42577 < land_42581) ? (g_42577 * 5.0) : (land_42581 * 5.0)))}; invoke(t84879, NM(431), SITE(53875), t84880, uint32_t(4)); }); });
}
if (!first3_42556) {
{ Box* n3_42588 = box(Value(0.0));
for (bool t84883 = false;; t84883 = true) { if (t84883) { n3_42588 = box(n3_42588->v); (n3_42588->v = Value((num(n3_42588->v) + 1.0)));
 } if (!less(n3_42588->v, Value(34.0), 0)) break;
{
double s2_42589 = ({ double t84884 = (num(t_42567) - 2.6); (t84884 - (Jmod(num(n3_42588->v), 9.0) * 0.16)); });
if ((s2_42589 < 0.0)) {
continue;
}
double yy_42590 = (3.1 - (s2_42589 * (0.55 + (Jmod(num(n3_42588->v), 5.0) * 0.1))));
if ((yy_42590 > 0.02)) {
(void)({ const Value t84885 = p_42585; ({ const Value t84886[] = {Value(({ double t84888 = ({ double t84887 = (num(get(P14_42554, NM(126), SITE(53876))) - 0.8); (t84887 + ((Jmod((num(n3_42588->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t84888 + (0.1 * std::sin(num(add(Value((s2_42589 * 3.0)), n3_42588->v))))); })), Value(yy_42590), Value(function(w5946, "", 1, {Value(reinterpret_cast<uint64_t>(n3_42588), 0)}, 2)), add(Value((s2_42589 * 4.0)), n3_42588->v)}; invoke(t84885, NM(431), SITE(53877), t84886, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// buttons 174646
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
// no 9
Value f6099() { 
return undefined;
}
Value w6099(const Call& c) { (void)c;  return Value(f6099()); }
// function 520
Value w6173(const Call& c) { (void)c;     Value a2_43341 = c[0]; Value i_43342 = c[1]; 
return add(a2_43341, Value((truthy(get(i_43342, NM(115), SITE(57005))) ? 0.72 : 1.0)));
}
// draw 869
Value w6223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43551 = c[0]; 
Value x_43552 = ({ const Value t88322 = get(self, NM(77), SITE(57415)); invoke(t88322, NM(1188), SITE(57416), nullptr, uint32_t(0)); });
if ((!truthy(x_43552) || !truthy(get(self, NM(401), SITE(57417))))) {
return undefined;
}
const Value t88323 = get(self, NM(77), SITE(57418)); needObject(t88323); Value w_43553 = get(t88323, NM(4), SITE(57419)); Value h4_43554 = get(t88323, NM(182), SITE(57420)); double lh_43555 = (num(h4_43554) / num(lengthOf(get(self, NM(401), SITE(57421)), SITE(57422)))); double L3_43556 = 0.0; double R3_43557 = ((lh_43555 < 40.0) ? 84.0 : 62.0); double W8_43558 = (num(w_43553) - R3_43557);
(void)({ const Value t88324 = get(self, NM(77), SITE(57423)); ({ const Value t88325[] = {Value(function(w6224, "", 1, {Value(L3_43556), Value(lh_43555), w_43553, Value(R3_43557), Value(W8_43558), h4_43554, self}, 2))}; invoke(t88324, NM(2469), SITE(57424), t88325, uint32_t(1)); }); });
double cnt_43559 = ({ Value t88326 = get(self, NM(110), SITE(57425)); Jmin(num(t88326), num(get(self, NM(115), SITE(57426)))); }); double dx_43560 = (W8_43558 / (num(get(self, NM(115), SITE(57427))) - 1.0));
(void)({ const Value t88327 = get(self, NM(401), SITE(57428)); ({ const Value t88328[] = {Value(function(w6226, "", 2, {Value(lh_43555), x_43552, Value(cnt_43559), Value(W8_43558), Value(dx_43560), t_43551, w_43553, self}, 2))}; invoke(t88327, NM(21), SITE(57429), t88328, uint32_t(1)); }); });
return undefined;
}
// mph 1106
bool f6260(Value U2_43709) { 
return equal(get(U2_43709, NM(115), SITE(57695)), TX(659));
}
// function 2697
Value w6390(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44651 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44656 = c.fn->held_()[3]; const Value hub2_44657 = c.fn->held_()[4];  Value f3_44658 = c[0]; Value i_44659 = c[1]; 
const Value t91044 = listOf(element(get(self, NM(1154), SITE(59088)), i_44659)); Value X_44660 = element(t91044, 0.0); Value y_44661 = element(t91044, 1.0); Value r_44662 = element(t91044, 5.0); double q2_44663 = (num(r_44662) / 26.0);
(void)({ const Value t91045 = p_44651; ({ const Value t91046[] = {X_44660, y_44661, ({ const Value t91047[] = {Value(((-120.0) + (240.0 * num(({ const Value t91048[] = {f3_44658, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91048, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91047, uint32_t(1)); }), TX(5207), Value((21.0 * q2_44663)), Value(2.2), N8_44656, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91045, NM(552), SITE(59089), t91046, uint32_t(9)); }); });
(void)({ const Value t91049 = p_44651; ({ const Value t91050[] = {X_44660, y_44661, Value((5.0 * q2_44663)), hub2_44657}; invoke(t91049, NM(231), SITE(59090), t91050, uint32_t(4)); }); });
(void)({ const Value t91051 = p_44651; ({ const Value t91052[] = {X_44660, y_44661, Value((5.0 * q2_44663)), Value(0.7), TX(5657)}; invoke(t91051, NM(47), SITE(59091), t91052, uint32_t(5)); }); });
return undefined;
}
// function 2883
Value w6408(const Call& c) { (void)c;   const Value p_44772 = c.fn->held_()[0];  const Value t91329 = listOf(c[0]); Value c2_44784 = element(t91329, 0.0); Value on13_44785 = element(t91329, 1.0); Value i_44786 = c[1]; 
return ({ const Value t91330 = p_44772; ({ const Value t91331[] = {Value(((-22.0) + (num(i_44786) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_44785) ? c2_44784 : TX(5442))}; invoke(t91330, NM(82), SITE(59237), t91331, uint32_t(6)); }); });
}
// back 3007
Value w6421(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44861 = c[0]; Value S37_44862 = c[1]; Value D9_44863 = c[2]; 
Value W8_44864 = TX(5724); Value st4_44865 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t91497 = p_44861; ({ const Value t91498[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t91499 = p_44861; ({ const Value t91500[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5579), TX(5596), TX(5725)}; invoke(t91499, NM(1062), SITE(59334), t91500, uint32_t(7)); }); }), TX(5634), Value(1.4)}; invoke(t91497, NM(278), SITE(59335), t91498, uint32_t(5)); }); });
(void)({ const Value t91501 = p_44861; ({ const Value t91502[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5168), TX(5158), Value(1.4)}; invoke(t91501, NM(82), SITE(59336), t91502, uint32_t(8)); }); });
(void)({ const Value t91503 = p_44861; ({ const Value t91504[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5160), TX(1539)}; invoke(t91503, NM(82), SITE(59337), t91504, uint32_t(7)); }); });
for (Walk t91505(listed({Value((-106.0)), Value(106.0)})); t91505.next();) { Value x_44866 = t91505.now();
(void)({ const Value t91506 = p_44861; ({ const Value t91507[] = {TX(5726), Value(1.0), x_44866, Value((-74.0)), x_44866, Value(64.0)}; invoke(t91506, NM(48), SITE(59338), t91507, uint32_t(6)); }); });
}
(void)({ const Value t91508 = p_44861; ({ const Value t91509[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(376), TX(5519), Value(0.9)}; invoke(t91508, NM(82), SITE(59339), t91509, uint32_t(8)); }); });
(void)({ const Value t91510[] = {p_44861, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t91511 = get(get(D9_44863, NM(930), SITE(59340)), NM(2311), SITE(59341)); truthy(t91511) ? t91511 : Value(0.0); }), Value(215.0), 1) ? f6258(D9_44863, TOP13_43720, bodyOf3_43710) : Value(220.0)), made(SHAPE(1147), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_44865, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_43728, undefined, t91510, uint32_t(6)); });
(void)({ const Value t91512 = p_44861; ({ const Value t91513[] = {get(U2_43709, NM(115), SITE(59342)), Value((-58.0)), Value(40.0), Value(7.4), W8_44864}; invoke(t91512, NM(596), SITE(59343), t91513, uint32_t(5)); }); });
(void)({ const Value t91514 = p_44861; ({ const Value t91515[] = {S37_44862, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44864, W8_44864, W8_44864}), TX(5509)})}; invoke(t91514, NM(2509), SITE(59344), t91515, uint32_t(3)); }); });
(void)({ const Value t91516 = p_44861; ({ const Value t91517[] = {S37_44862, get(S37_44862, NM(1097), SITE(59345)), get(S37_44862, NM(288), SITE(59346)), Value(50.5), Value(3.4), TX(5727)}; invoke(t91516, NM(901), SITE(59347), t91517, uint32_t(6)); }); });
(void)({ const Value t91518 = p_44861; ({ const Value t91519[] = {S37_44862, Value(37.0), Value(9.4), W8_44864, made(SHAPE(1112), {st4_44865, TX(5728)})}; invoke(t91518, NM(2510), SITE(59348), t91519, uint32_t(5)); }); });
(void)({ const Value t91520 = p_44861; ({ const Value t91521[] = {add(TX(5268), get(S37_44862, NM(2511), SITE(59349))), Value(62.0), Value(40.0), Value(7.4), W8_44864}; invoke(t91520, NM(596), SITE(59350), t91521, uint32_t(5)); }); });
(void)({ const Value t91522 = get(self, NM(1154), SITE(59351)); ({ const Value t91523[] = {Value(function(w6422, "", 2, {clk2_43698, p_44861, W8_44864}, 2))}; invoke(t91522, NM(21), SITE(59352), t91523, uint32_t(1)); }); });
(void)({ const Value t91524 = p_44861; ({ const Value t91525[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4111)}; invoke(t91524, NM(82), SITE(59353), t91525, uint32_t(6)); }); });
(void)({ const Value t91526 = p_44861; ({ const Value t91527[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5729)}; invoke(t91526, NM(214), SITE(59354), t91527, uint32_t(5)); }); });
return undefined;
}
// cell 3862
Value w6453(const Call& c) { (void)c;     Value p_45041 = c[0]; Value x_45042 = c[1]; Value y_45043 = c[2]; Value h4_45044 = c[3]; Value c2_45045 = c[4]; Value w_45046 = c[5]; 
double q2_45047 = (num(h4_45044) / 2.0);
(void)({ const Value t91874 = c2_45045; set(get(p_45041, NM(7), SITE(59554)), NM(158), t91874, SITE(59555)); t91874; });
(void)({ const Value t91875 = w_45046; set(get(p_45041, NM(7), SITE(59556)), NM(162), t91875, SITE(59557)); t91875; });
(void)({ const Value t91876 = get(p_45041, NM(7), SITE(59558)); ({ const Value t91877[] = {Value((num(x_45042) - (q2_45047 * 0.9))), Value((num(y_45043) - (q2_45047 * 0.4))), Value((q2_45047 * 1.8)), Value((q2_45047 * 1.1))}; invoke(t91876, NM(361), SITE(59559), t91877, uint32_t(4)); }); });
for (Walk t91878(listed({Value((-1.0)), Value(1.0)})); t91878.next();) { Value m3_45048 = t91878.now();
{
(void)({ const Value t91879 = p_45041; ({ const Value t91880[] = {c2_45045, w_45046, add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5))), Value((num(y_45043) - (q2_45047 * 0.4))), add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5))), Value((num(y_45043) - (q2_45047 * 0.7)))}; invoke(t91879, NM(48), SITE(59560), t91880, uint32_t(6)); }); });
(void)({ const Value t91881 = p_45041; ({ const Value t91882[] = {c2_45045, w_45046, Value((num(add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5)))) - (q2_45047 * 0.2))), add(y_45043, Value((q2_45047 * 0.15))), add(add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5))), Value((q2_45047 * 0.2))), add(y_45043, Value((q2_45047 * 0.15)))}; invoke(t91881, NM(48), SITE(59561), t91882, uint32_t(6)); }); });
}
}
(void)({ const Value t91883 = p_45041; ({ const Value t91884[] = {c2_45045, w_45046, add(x_45042, Value((q2_45047 * 0.5))), Value((num(y_45043) - (q2_45047 * 0.05))), add(x_45042, Value((q2_45047 * 0.5))), add(y_45043, Value((q2_45047 * 0.35)))}; invoke(t91883, NM(48), SITE(59562), t91884, uint32_t(6)); }); });
return undefined;
}
// gone 3902
Value w6458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45074 = c[0]; Value Y_45075 = c[1]; Value t91907 = c[2]; if (t91907.undef()) t91907 = Value(0.96); Value f3_45076 = t91907; Value t91908 = c[3]; if (t91908.undef()) t91908 = Value(0.0); Value more7_45077 = t91908; 
Value o_45078 = get(self, NM(295), SITE(59575));
return Value((!!truthy(o_45078) && ({ double t91910 = ({ double t91909 = (num(X_45074) - num(element(o_45078, 0.0))); Jhypot(t91909, (num(Y_45075) - num(element(o_45078, 1.0)))); }); less(Value(t91910), add(Value((num(element(o_45078, 2.0)) * num(f3_45076))), more7_45077), 1); })));
}
// W8 3957
double f6464(Value c2_45133, Value t_45116, Value r_45117, Value w_45115, Box* h4_45110) { 
return ({ Value t92039 = (equal(c2_45133, TX(2801)) ? t_45116 : ((equal(c2_45133, TX(4600)) && less(r_45117, Value(0.5), 1)) ? Value((num(w_45115) * 0.62)) : w_45115)); (num(t92039) * num(h4_45110->v)); });
}
// function 6627
Value w6732(const Call& c) { (void)c;      
return null;
}
// v 6934
Value w6769(const Call& c) { Globals& G = *now_; (void)c;     Value t_46672 = c[0]; 
return Value((truthy(get(t_46672, NM(2322), SITE(62681))) ? 13.9 : (truthy(({ const Value t96234[] = {t_46672}; call(G.lit_196, undefined, t96234, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// on 7146
Value w6793(const Call& c) { Globals& G = *now_; (void)c;     Value p_46786 = c[0]; Value v_46787 = c[1]; Value t_46788 = c[2]; Value c2_46789 = c[3]; Value D9_46790 = c[4]; 
Value I2_46791 = TX(6368); Value G16_46792 = TX(6369);
(void)({ const Value t96399 = p_46786; ({ const Value t96400[] = {get(v_46787, NM(899), SITE(62820)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_46791, G16_46792, made(SHAPE(1195), {Value(3.0), Value(0.06)})}; invoke(t96399, NM(2516), SITE(62821), t96400, uint32_t(7)); }); });
(void)({ const Value t96401 = p_46786; ({ const Value t96402[] = {get(G.U_21, NM(115), SITE(62822)), Value(6.6), Value(2.1), Value(1.1), I2_46791}; invoke(t96401, NM(2554), SITE(62823), t96402, uint32_t(5)); }); });
(void)({ const Value t96403 = D9_46790; ({ const Value t96404[] = {p_46786, TX(6370), Value((-4.0)), Value(4.6), Value(1.9), I2_46791}; invoke(t96403, NM(1034), SITE(62824), t96404, uint32_t(6)); }); });
(void)({ const Value t96405 = D9_46790; ({ const Value t96406[] = {p_46786, TX(6352), Value(4.8), Value(4.6), Value(1.5), I2_46791}; invoke(t96405, NM(1034), SITE(62825), t96406, uint32_t(6)); }); });
return undefined;
}
// function 7424
Value w6819(const Call& c) { (void)c;     Value c2_46884 = c[0]; 
return listed({get(c2_46884, NM(135), SITE(62967)), Value(({ Value t96579 = get(c2_46884, NM(7), SITE(62968)); (num(t96579) - num(get(c2_46884, NM(126), SITE(62969)))); })), ({ Value t96580 = get(c2_46884, NM(7), SITE(62970)); add(t96580, get(c2_46884, NM(126), SITE(62971))); })});
}
// function 7464
Value w6834(const Call& c) { (void)c;   const Value dial_46919 = c.fn->held_()[0]; Box* best2_46929 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_46923 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_46930 = c[0]; Value j_46931 = c[1]; 
double d_46932 = ({ double t96654 = ({ Value t96652 = get(c3_46930, NM(7), SITE(63072)); (num(t96652) - num(element(dial_46919, 0.0))); }); Jhypot(t96654, ({ Value t96653 = get(c3_46930, NM(8), SITE(63073)); (num(t96653) - num(element(dial_46919, 1.0))); })); });
if (truthy(({ const Value t96658 = ({ const Value t96656 = ({ const Value t96655 = get(c3_46930, NM(1962), SITE(63074)); truthy(t96655) ? t96655 : Value((equal(get(c3_46930, NM(135), SITE(63075)), TX(6388)) && less(get(c3_46930, NM(4), SITE(63076)), Value(9.0), 1))); }); !truthy(t96656) ? t96656 : Value(less(Value(d_46932), best2_46929->v, 0)); }); !truthy(t96658) ? t96658 : Value(less(Value(d_46932), ({ const Value t96657 = get(c3_46930, NM(126), SITE(63077)); truthy(t96657) ? t96657 : Value((num(get(c3_46930, NM(4), SITE(63078))) / 2.0)); }), 0)); }))) {
{
(void)(best2_46929->v = Value(d_46932));
(void)(n3_46923->v = j_46931);
}
}
return undefined;
}
// function 7618
Value w6852(const Call& c) { (void)c;   const Value g_47007 = c.fn->held_()[0]; const Value ink_46983 = c.fn->held_()[1]; const Value tone3_46975 = c.fn->held_()[2]; const Value glow3_46976 = c.fn->held_()[3];  const Value t96901 = listOf(c[0]); Value a2_47008 = element(t96901, 0.0); Value q2_47009 = element(t96901, 1.0); 
return ({ const Value t96902 = g_47007; ({ const Value t96903[] = {a2_47008, f6849(q2_47009, undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96902, NM(43), SITE(63314), t96903, uint32_t(2)); }); });
}
// function 8056
Value w6899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47286 = c[0]; 
return ({ const Value t97613 = self; ({ const Value t97614[] = {TX(6431), t_47286}; invoke(t97613, NM(2601), SITE(63998), t97614, uint32_t(2)); }); });
}
// function 8066
Value w6905(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97636 = self; invoke(t97636, NM(48), SITE(64018), nullptr, uint32_t(0)); });
(void)({ const Value t97637 = self; ({ const Value t97638[] = {Value(true)}; invoke(t97637, NM(2318), SITE(64019), t97638, uint32_t(1)); }); });
return undefined;
}
// lamp 8948
Value w7005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47707 = c[0]; Value x_47708 = c[1]; Value y_47709 = c[2]; Value m3_47710 = c[3]; Value col_47711 = c[4]; Value t98674 = c[5]; if (t98674.undef()) t98674 = Value(1.0); Value a2_47712 = t98674; 
if (!truthy(get(self, NM(1458), SITE(64879)))) {
return undefined;
}
double l_47713 = Jmin(60.0, ((({ double t98675 = std::fabs(num(get(K_47707, NM(1402), SITE(64880)))); (t98675 * num(get(self, NM(1458), SITE(64881)))); }) * num(m3_47710)) * 0.45));
if ((l_47713 > 4.0)) {
for (Walk t98676(listed({Value((-1.0)), Value(1.0)})); t98676.next();) { Value d_47714 = t98676.now();
(void)({ const Value t98677 = self; ({ const Value t98678[] = {get(K_47707, NM(128), SITE(64882)), get(K_47707, NM(233), SITE(64883)), x_47708, y_47709, Value((num(d_47714) * l_47713)), col_47711, Value(({ double t98679 = (0.3 * num(a2_47712)); (t98679 * num(get(get(K_47707, NM(171), SITE(64884)), NM(203), SITE(64885)))); })), Value(1.8)}; invoke(t98677, NM(48), SITE(64886), t98678, uint32_t(8)); }); });
}
}
return undefined;
}
// ball 9635
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48023 = c[0]; Value x_48024 = c[1]; Value y_48025 = c[2]; Value r_48026 = c[3]; Value col_48027 = c[4]; Value a2_48028 = c[5]; Value n3_48029 = c[6]; 
Value M7_48030 = ({ const Value t99159 = c2_48023; invoke(t99159, NM(215), SITE(65293), nullptr, uint32_t(0)); }); double k_48031 = ({ Value t99160 = get(M7_48030, NM(95), SITE(65294)); Jhypot(num(t99160), num(get(M7_48030, NM(96), SITE(65295)))); }); Value X_48032 = ({ double t99162 = ({ double t99161 = (num(get(M7_48030, NM(95), SITE(65296))) * num(x_48024)); (t99161 + (num(get(M7_48030, NM(128), SITE(65297))) * num(y_48025))); }); add(Value(t99162), get(M7_48030, NM(216), SITE(65298))); }); Value Y_48033 = ({ double t99164 = ({ double t99163 = (num(get(M7_48030, NM(96), SITE(65299))) * num(x_48024)); (t99163 + (num(get(M7_48030, NM(217), SITE(65300))) * num(y_48025))); }); add(Value(t99164), get(M7_48030, NM(181), SITE(65301))); }); double R3_48034 = (num(r_48026) * k_48031); double A3_48035 = (num(a2_48028) * num(get(c2_48023, NM(45), SITE(65302))));
if (truthy(({ const Value t99168 = ({ const Value t99165 = G.last_345; !truthy(t99165) ? t99165 : Value((std::fabs((num(n3_48029) - num(get(G.last_345, NM(115), SITE(65303))))) == 1.0)); }); !truthy(t99168) ? t99168 : Value(({ Value t99167 = ({ Value t99166 = G.list_344; element(t99166, (num(lengthOf(G.list_344, SITE(65304))) - 1.0)); }); equal(t99167, get(G.last_345, NM(554), SITE(65305))); })); }))) {
{
Value q3_48037 = get(G.last_345, NM(554), SITE(65306)); Value l_48038 = get(G.last_345, NM(183), SITE(65307));
(void)({ const Value t99169 = l_48038; ({ const Value t99170[] = {listed({X_48032, Y_48033, Value(R3_48034)})}; invoke(t99169, NM(2), SITE(65308), t99170, uint32_t(1)); }); });
Value a0_48039 = element(l_48038, 0.0); Value b0_48040 = element(l_48038, 0.0);
for (Walk t99171(l_48038); t99171.next();) { Value p_48041 = t99171.now();
if (({ Value t99172 = element(p_48041, 2.0); less(t99172, element(a0_48039, 2.0), 0); })) {
(void)(a0_48039 = p_48041);
}
}
for (Walk t99173(l_48038); t99173.next();) { Value p_48042 = t99173.now();
if (({ double t99180 = ({ double t99176 = ({ Value t99174 = element(p_48042, 0.0); (num(t99174) - num(element(a0_48039, 0.0))); }); Jhypot(t99176, ({ Value t99175 = element(p_48042, 1.0); (num(t99175) - num(element(a0_48039, 1.0))); })); }); (t99180 > ({ double t99179 = ({ Value t99177 = element(b0_48040, 0.0); (num(t99177) - num(element(a0_48039, 0.0))); }); Jhypot(t99179, ({ Value t99178 = element(b0_48040, 1.0); (num(t99178) - num(element(a0_48039, 1.0))); })); })); })) {
(void)(b0_48040 = p_48042);
}
}
(void)({ const Value t99181 = element(a0_48039, 0.0); put(q3_48037, Value(0.0), t99181); t99181; });
(void)({ const Value t99182 = element(a0_48039, 1.0); put(q3_48037, Value(1.0), t99182); t99182; });
(void)({ const double t99184 = ({ Value t99183 = element(b0_48040, 0.0); (num(t99183) - num(element(a0_48039, 0.0))); }); put(q3_48037, Value(2.0), Value(t99184)); t99184; });
(void)({ const double t99186 = ({ Value t99185 = element(b0_48040, 1.0); (num(t99185) - num(element(a0_48039, 1.0))); }); put(q3_48037, Value(3.0), Value(t99186)); t99186; });
(void)({ const Value t99187 = element(a0_48039, 2.0); put(q3_48037, Value(4.0), t99187); t99187; });
(void)({ const double t99189 = ({ Value t99188 = element(a0_48039, 2.0); Jmax(num(t99188), num(element(b0_48040, 2.0))); }); put(q3_48037, Value(5.0), Value(t99189)); t99189; });
(void)({ const double t99190 = Jmax(num(element(q3_48037, 7.0)), A3_48035); put(q3_48037, Value(7.0), Value(t99190)); t99190; });
(void)({ const Value t99191 = n3_48029; set(G.last_345, NM(115), t99191, SITE(65309)); t99191; });
return undefined;
}
}
Value q2_48036 = listed({X_48032, Y_48033, Value(0.0), Value(((-2.0) * R3_48034)), Value(R3_48034), Value((R3_48034 * 1.6)), col_48027, Value(A3_48035)});
(void)({ const Value t99192 = G.list_344; ({ const Value t99193[] = {q2_48036}; invoke(t99192, NM(2), SITE(65310), t99193, uint32_t(1)); }); });
(void)(G.last_345 = made(SHAPE(1227), {n3_48029, q2_48036, listed({listed({X_48032, Y_48033, Value(R3_48034)})})}));
return undefined;
}
// function 9820
Value w7061(const Call& c) { (void)c;   const Value n3_48063 = c.fn->held_()[0];  Value _2_48064 = c[0]; Value j_48065 = c[1]; 
return Value((less(n3_48063, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_48065, Value(0.5)))) / num(n3_48063)) - 1.0))) / (M_PI / 2.0))));
}
// once 9956
Value w7065(const Call& c) { (void)c;     Value world_48070 = c[0]; Value t_48071 = c[1]; Value G16_48072 = c[2]; Value n3_48073 = c[3]; Value key7_48074 = c[4]; 
Value m3_48075 = ({ const Value t99215 = t_48071; Value t99214 = get(t99215, NM(1113), SITE(65320)); if (!truthy(t99214)) { t99214 = Value(object()); set(t99215, NM(1113), t99214, SITE(65321)); } t99214; });
return ({ const Value t99217 = m3_48075; const Value t99218 = key7_48074; Value t99216 = element(t99217, t99218); if (!truthy(t99216)) { t99216 = ({ const Value t99219 = global(NM(154), SITE(65322)); ({ const Value t99220[] = {made(SHAPE(11), {n3_48073}), Value(function(w7066, "", 2, {t_48071, G16_48072, world_48070, key7_48074, n3_48073}, 2))}; invoke(t99219, NM(100), SITE(65323), t99220, uint32_t(2)); }); }); put(t99217, t99218, t99216); } t99216; });
}
// townAt 9963
Value w7067(const Call& c) { (void)c;     Value K_48080 = c[0]; Value X_48081 = c[1]; 
return ({ const Value t99223 = get(K_48080, NM(197), SITE(65328)); ({ const Value t99224[] = {Value(function(w7068, "", 1, {X_48081}, 2))}; invoke(t99223, NM(355), SITE(65329), t99224, uint32_t(1)); }); });
}
// area 9976
Value w7069(const Call& c) { (void)c;     Value l_48086 = c[0]; 
double a2_48087 = 0.0;
{ double i_48088 = 0.0; double j_48089 = (num(lengthOf(l_48086, SITE(65333))) - 1.0);
for (; ({ double t99227 = i_48088; less(Value(t99227), lengthOf(l_48086, SITE(65334)), 0); }); (void)(j_48089 = ({ const double t99225 = i_48088; i_48088 = (t99225 + 1.0); t99225; }))) {
(void)(a2_48087 = ({ double t99231 = a2_48087; (t99231 + ({ double t99230 = ({ Value t99228 = element(element(l_48086, j_48089), 0.0); (num(t99228) * num(element(element(l_48086, i_48088), 1.0))); }); (t99230 - ({ Value t99229 = element(element(l_48086, i_48088), 0.0); (num(t99229) * num(element(element(l_48086, j_48089), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_48087) / 2.0));
}
// rect 10998
Value w7100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48221 = c[0]; Value y_48222 = c[1]; Value w_48223 = c[2]; Value h4_48224 = c[3]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99412[] = {x_48221, y_48222}; call(G.see_419, undefined, t99412, uint32_t(2)); });
(void)({ const Value t99413[] = {add(x_48221, w_48223), add(y_48222, h4_48224)}; call(G.see_419, undefined, t99413, uint32_t(2)); });
(void)({ const Value t99414 = get(G.P2_406, NM(214), SITE(65433)); ({ const Value t99415[] = {self, x_48221, y_48222, w_48223, h4_48224}; invoke(t99414, NM(226), SITE(65434), t99415, uint32_t(5)); }); });
return undefined;
}
// make 11250
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48281 = c[0]; Value kind3_48282 = c[1]; Value name_48283 = c[2]; Value i_48284 = c[3]; Value t99503 = c[4]; if (t99503.undef()) t99503 = Value(0.0); Value t_48285 = t99503; 
Value w_48286 = get(self, NM(4), SITE(65519)); Value sd_48287 = get(w_48286, NM(106), SITE(65520)); Value k_48289 = element(G.KIND3_444, kind3_48282); Value RG_48290 = get(get(w_48286, NM(78), SITE(65521)), NM(392), SITE(65522)); Value half5_48291 = ({ const Value t99504[] = {f7125(2.0, sd_48287, i_48284, t_48285), get(k_48289, NM(345), SITE(65523))}; call(G.pick_447, undefined, t99504, uint32_t(2)); }); Value near13_48292 = ({ const Value t99505[] = {f7125(3.0, sd_48287, i_48284, t_48285), get(k_48289, NM(197), SITE(65524))}; call(G.pick_447, undefined, t99505, uint32_t(2)); }); Value b_48293 = made(SHAPE(1229), {s2_48281, kind3_48282, k_48289, half5_48291, near13_48292, (truthy(get(k_48289, NM(336), SITE(65527))) ? add(near13_48292, ({ const Value t99506[] = {f7125(4.0, sd_48287, i_48284, t_48285), get(k_48289, NM(299), SITE(65525))}; call(G.pick_447, undefined, t99506, uint32_t(2)); })) : Value((num(near13_48292) * num(({ const Value t99507[] = {f7125(4.0, sd_48287, i_48284, t_48285), get(k_48289, NM(337), SITE(65526))}; call(G.pick_447, undefined, t99507, uint32_t(2)); }))))), add(Value((num(i_48284) * 7.0)), t_48285), name_48283});
for (Walk t99508(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t99508.next();) { Value u_48295 = t99508.now();
{
Value R3_48296 = ({ const Value t99509 = w_48286; ({ const Value t99510[] = {add(s2_48281, Value((num(u_48295) * num(half5_48291))))}; invoke(t99509, NM(400), SITE(65528), t99510, uint32_t(1)); }); });
for (Walk t99511(listed({element(R3_48296, 0.0), element(R3_48296, 1.0)})); t99511.next();) { Value q2_48297 = t99511.now();
if (truthy(({ const bool t99515 = !equal(q2_48297, name_48283); !t99515 ? Value(t99515) : ({ const Value t99514 = ({ const Value t99513 = ({ const Value t99512 = get(element(RG_48290, q2_48297), NM(459), SITE(65529)); truthy(t99512) ? t99512 : get(element(RG_48290, q2_48297), NM(421), SITE(65530)); }); truthy(t99513) ? t99513 : get(element(RG_48290, q2_48297), NM(99), SITE(65531)); }); truthy(t99514) ? t99514 : get(element(RG_48290, q2_48297), NM(127), SITE(65532)); }); }))) {
return null;
}
}
}
}
for (Walk t99516(({ const Value t99517 = w_48286; ({ const Value t99518[] = {Value(((num(s2_48281) - (num(half5_48291) * 1.2)) - 300.0)), add(add(s2_48281, Value((num(half5_48291) * 1.2))), Value(300.0))}; invoke(t99517, NM(74), SITE(65533), t99518, uint32_t(2)); }); })); t99516.next();) { Value o_48298 = t99516.now();
{
Value a2_48299 = get(o_48298, NM(77), SITE(65534)); Value e_48300 = ({ const Value t99519 = get(o_48298, NM(75), SITE(65535)); !t99519.none() ? t99519 : get(o_48298, NM(77), SITE(65536)); });
if (equal(get(o_48298, NM(56), SITE(65537)), TX(172))) {
{
if (((equal(get(o_48298, NM(85), SITE(65538)), TX(181)) && !equal(kind3_48282, TX(2157))) || ((({ Value t99520 = get(o_48298, NM(108), SITE(65539)); less(t99520, Value((num(near13_48292) * 0.62)), 1); }) && ({ Value t99521 = get(o_48298, NM(108), SITE(65540)); less(t99521, Value((num(get(b_48293, NM(337), SITE(65541))) * 1.12)), 0); })) && ({ double t99522 = std::fabs((num(a2_48299) - num(s2_48281))); less(Value(t99522), add(half5_48291, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_48298, NM(56), SITE(65542)), TX(56)) || equal(get(o_48298, NM(56), SITE(65543)), TX(47))) || equal(get(o_48298, NM(56), SITE(65544)), TX(40))) || equal(get(o_48298, NM(56), SITE(65545)), TX(41))) || equal(get(o_48298, NM(56), SITE(65546)), TX(52))) || equal(get(o_48298, NM(56), SITE(65547)), TX(48))) && less(e_48300, Value(((num(s2_48281) - num(half5_48291)) - 60.0)), 1)) && less(a2_48299, add(add(s2_48281, half5_48291), Value(60.0)), 0)) && !(less(near13_48292, Value(2000.0), 1) && !equal(get(o_48298, NM(56), SITE(65548)), TX(52))))) {
return null;
}
}
}
}
{ double q2_48301 = 0.0;
for (; (q2_48301 < 4.0); (q2_48301 = (q2_48301 + 1.0)), (void)({ const Value t99523 = b_48293; const Value t99525 = get(t99523, NM(345), SITE(65549)); const double t99526 = (num(t99525) * 0.7); set(t99523, NM(345), Value(t99526), SITE(65550)); t99526; })) {
if (truthy(({ const Value t99528 = self; ({ const Value t99529[] = {b_48293, ({ const Value t99530[] = {f7125(5.0, sd_48287, i_48284, t_48285), get(k_48289, NM(450), SITE(65551))}; call(G.pick_447, undefined, t99530, uint32_t(2)); })}; invoke(t99528, NM(422), SITE(65552), t99529, uint32_t(2)); }); }))) {
return b_48293;
}
} }
return null;
}
// function 11272
Value w7127(const Call& c) { (void)c;   const Value b_48302 = c.fn->held_()[0];  Value q2_48312 = c[0]; 
return ({ Value t99556 = get(b_48302, NM(77), SITE(65577)); add(t99556, Value((num(q2_48312) * num(get(b_48302, NM(345), SITE(65578)))))); });
}
// hallig 11898
Value w7167(const Call& c) { Globals& G = *now_; (void)c;     Value K_48575 = c[0]; Value i_48576 = c[1]; Value T4_48577 = c[2]; 
const Value t100273 = T4_48577; needObject(t100273); Value r_48578 = get(t100273, NM(126), SITE(66076)); double m3_48579 = Jmax(num(get(T4_48577, NM(235), SITE(66077))), 0.3); Value y_48580 = ({ const Value t100274 = K_48575; ({ const Value t100275[] = {Value(0.0), get(i_48576, NM(108), SITE(66078))}; invoke(t100274, NM(297), SITE(66079), t100275, uint32_t(2)); }); }); Value P14_48581 = ({ const Value t100276[] = {K_48575, get(T4_48577, NM(83), SITE(66080)), y_48580, Value(m3_48579), get(T4_48577, NM(48), SITE(66081))}; call(G.pen_465, undefined, t100276, uint32_t(5)); });
(void)({ const double t100277 = 0.8; set(get(K_48575, NM(128), SITE(66082)), NM(162), Value(t100277), SITE(66083)); t100277; });
(void)({ const Value t100278 = P14_48581; ({ const Value t100279[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t100280 = K_48575; ({ const Value t100281[] = {({ const Value t100282 = K_48575; ({ const Value t100283[] = {get(i_48576, NM(108), SITE(66084)), ({ const Value t100284 = K_48575; ({ const Value t100285[] = {({ const Value t100286 = get(K_48575, NM(171), SITE(66085)); ({ const Value t100287[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t100286, NM(267), SITE(66086), t100287, uint32_t(1)); }); })}; invoke(t100284, NM(281), SITE(66087), t100285, uint32_t(1)); }); })}; invoke(t100282, NM(284), SITE(66088), t100283, uint32_t(2)); }); })}; invoke(t100280, NM(233), SITE(66089), t100281, uint32_t(1)); }); })}; invoke(t100278, NM(245), SITE(66090), t100279, uint32_t(2)); }); });
{ double e_48582 = 0.0;
for (; (e_48582 < 4.0); (e_48582 = (e_48582 + 1.0))) {
{
double a2_48583 = ((-23.0) + (e_48582 * 12.4)); double w_48584 = (8.0 + (3.0 * num(({ const Value t100289[] = {Value(e_48582)}; call(r_48578, undefined, t100289, uint32_t(1)); }))));
(void)({ const Value t100290 = P14_48581; ({ const Value t100291[] = {Value(a2_48583), Value(6.6), Value(w_48584), Value(4.0), ({ const Value t100292 = T4_48577; ({ const Value t100293[] = {(less(({ const Value t100294[] = {Value((e_48582 + 9.0))}; call(r_48578, undefined, t100294, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t100292, NM(240), SITE(66091), t100293, uint32_t(1)); }); })}; invoke(t100290, NM(82), SITE(66092), t100291, uint32_t(5)); }); });
(void)({ const Value t100295 = P14_48581; ({ const Value t100296[] = {listed({listed({Value((a2_48583 - 0.8)), Value(10.4)}), listed({Value((a2_48583 + 2.0)), Value(16.0)}), listed({Value(((a2_48583 + w_48584) - 2.0)), Value(16.0)}), listed({Value(((a2_48583 + w_48584) + 0.8)), Value(10.4)})}), ({ const Value t100297 = T4_48577; ({ const Value t100298[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t100297, NM(240), SITE(66093), t100298, uint32_t(1)); }); })}; invoke(t100295, NM(245), SITE(66094), t100296, uint32_t(2)); }); });
}
} }
(void)({ Value t100302 = get(K_48575, NM(128), SITE(66096)); ({ const Value t100301 = ({ const Value t100299 = T4_48577; ({ const Value t100300[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t100299, NM(240), SITE(66095), t100300, uint32_t(1)); }); }); set(t100302, NM(25), t100301, SITE(66097)); t100301; }); });
(void)({ const Value t100303 = get(K_48575, NM(128), SITE(66098)); invoke(t100303, NM(159), SITE(66099), nullptr, uint32_t(0)); });
(void)({ const Value t100304 = get(K_48575, NM(128), SITE(66100)); ({ const Value t100305[] = {({ const Value t100306 = P14_48581; ({ const Value t100307[] = {Value(30.0)}; invoke(t100306, NM(83), SITE(66101), t100307, uint32_t(1)); }); }), ({ const Value t100308 = P14_48581; ({ const Value t100309[] = {Value(9.6)}; invoke(t100308, NM(241), SITE(66102), t100309, uint32_t(1)); }); }), Value((3.6 * m3_48579)), Value(0.0), Value(G.TAU10_460)}; invoke(t100304, NM(175), SITE(66103), t100305, uint32_t(5)); }); });
(void)({ const Value t100310 = get(K_48575, NM(128), SITE(66104)); invoke(t100310, NM(161), SITE(66105), nullptr, uint32_t(0)); });
if (less(get(get(K_48575, NM(171), SITE(66106)), NM(203), SITE(66107)), Value(0.01), 1)) {
{
(void)({ Value t100314 = get(K_48575, NM(128), SITE(66109)); ({ const Value t100313 = ({ const Value t100311 = T4_48577; ({ const Value t100312[] = {Value(0.9)}; invoke(t100311, NM(204), SITE(66108), t100312, uint32_t(1)); }); }); set(t100314, NM(25), t100313, SITE(66110)); t100313; }); });
for (Walk t100315(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t100315.next();) { Value a2_48585 = t100315.now();
(void)({ const Value t100316 = get(K_48575, NM(128), SITE(66111)); ({ const Value t100317[] = {({ const Value t100318 = P14_48581; ({ const Value t100319[] = {a2_48585}; invoke(t100318, NM(83), SITE(66112), t100319, uint32_t(1)); }); }), ({ const Value t100320 = P14_48581; ({ const Value t100321[] = {Value(9.4)}; invoke(t100320, NM(241), SITE(66113), t100321, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t100316, NM(44), SITE(66114), t100317, uint32_t(4)); }); });
}
}
}
return undefined;
}
// tourers 14823
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value K_49997 = c[0]; Value q2_49998 = c[1]; Value T4_49999 = c[2]; 
const Value t104215 = K_49997; needObject(t104215); Value c2_50000 = get(t104215, NM(128), SITE(68823));
{ double j_50001 = 0.0;
for (; (j_50001 < 4.0); (j_50001 = (j_50001 + 1.0))) {
{
Value a2_50002 = ({ const Value t104217[] = {K_49997, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t104218 = T4_49999; ({ const Value t104219[] = {Value(1.0)}; invoke(t104218, NM(126), SITE(68824), t104219, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t104217, uint32_t(5)); }); double X_50003 = ({ Value t104222 = ({ Value t104220 = get(q2_49998, NM(77), SITE(68825)); add(t104220, get(a2_50002, NM(7), SITE(68826))); }); (num(t104222) - (({ Value t104221 = get(a2_50002, NM(114), SITE(68827)); (num(t104221) * j_50001); }) * 3.4)); }); const Value t104225 = listOf(({ const Value t104223 = T4_49999; ({ const Value t104224[] = {Value(X_50003)}; invoke(t104223, NM(53), SITE(68828), t104224, uint32_t(1)); }); })); Value x_50004 = element(t104225, 0.0); Value y_50005 = element(t104225, 1.0);
(void)({ const Value t104226 = K_49997; ({ const Value t104227[] = {Value(X_50003), get(q2_49998, NM(108), SITE(68829)), ({ Obj* t104228 = object(7); copyInto(t104228, ({ const Value t104229 = K_49997; ({ const Value t104230[] = {({ Value t104231 = get(q2_49998, NM(110), SITE(68830)); add(t104231, Value(j_50001)); })}; invoke(t104229, NM(353), SITE(68831), t104230, uint32_t(1)); }); })); t104228->put(NM(111), Value(({ double t104232 = (num(get(a2_50002, NM(80), SITE(68832))) * 4.0); (t104232 + j_50001); }))); t104228->put(NM(114), get(a2_50002, NM(114), SITE(68833))); t104228->put(NM(57), TX(619)); t104228->put(NM(143), Value(3.0)); t104228->put(NM(144), ({ Value t104233 = G.HATS_556; element(t104233, j_50001); })); t104228->put(NM(147), TX(381)); Value{t104228}; })}; invoke(t104226, NM(125), SITE(68834), t104227, uint32_t(3)); }); });
(void)({ const Value t104236 = ({ const Value t104234 = T4_49999; ({ const Value t104235[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t104234, NM(161), SITE(68835), t104235, uint32_t(1)); }); }); set(c2_50000, NM(158), t104236, SITE(68836)); t104236; });
(void)({ const double t104237 = 1.0; set(c2_50000, NM(162), Value(t104237), SITE(68837)); t104237; });
(void)({ const Value t104238 = c2_50000; invoke(t104238, NM(159), SITE(68838), nullptr, uint32_t(0)); });
(void)({ const Value t104239 = c2_50000; ({ const Value t104240[] = {Value((num(x_50004) - (0.85 * num(get(T4_49999, NM(235), SITE(68839)))))), add(y_50005, Value(0.4))}; invoke(t104239, NM(166), SITE(68840), t104240, uint32_t(2)); }); });
(void)({ const Value t104241 = c2_50000; ({ const Value t104242[] = {add(x_50004, Value((0.85 * num(get(T4_49999, NM(235), SITE(68841)))))), add(y_50005, Value(0.4))}; invoke(t104241, NM(165), SITE(68842), t104242, uint32_t(2)); }); });
(void)({ const Value t104243 = c2_50000; invoke(t104243, NM(163), SITE(68843), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// logistics 16204
Value w7466(const Call& c) { Globals& G = *now_; (void)c;     Value K_50676 = c[0]; Value i_50677 = c[1]; Value T4_50678 = c[2]; 
Value P14_50679 = f126(K_50676, T4_50678, made(SHAPE(1240), {Value(1.0)})); double W8_50680 = 96.0; Value q2_50681 = ({ Value t106268 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t106268, double(i32((num(({ const Value t106266 = T4_50678; ({ const Value t106267[] = {Value(1.0)}; invoke(t106266, NM(126), SITE(70089), t106267, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t106269 = P14_50679; ({ const Value t106270[] = {Value((-W8_50680)), Value((-0.4)), Value((W8_50680 * 2.0)), Value(12.6), q2_50681}; invoke(t106269, NM(82), SITE(70090), t106270, uint32_t(5)); }); });
(void)({ const Value t106271 = P14_50679; ({ const Value t106272[] = {Value((-W8_50680)), Value(10.4), Value((W8_50680 * 2.0)), Value(1.8), ({ Value t106275 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t106275, double(i32((num(({ const Value t106273 = T4_50678; ({ const Value t106274[] = {Value(2.0)}; invoke(t106273, NM(126), SITE(70091), t106274, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t106271, NM(82), SITE(70092), t106272, uint32_t(6)); }); });
(void)({ const Value t106276 = P14_50679; ({ const Value t106277[] = {({ const Value t106278 = global(NM(154), SITE(70093)); ({ const Value t106279[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7467, "", 2, {Value(W8_50680)}, 2))}; invoke(t106278, NM(100), SITE(70094), t106279, uint32_t(2)); }); }), ({ const Value t106280 = K_50676; ({ const Value t106281[] = {G.BLACK2_395, Value(0.12)}; invoke(t106280, NM(233), SITE(70095), t106281, uint32_t(2)); }); }), Value(0.6)}; invoke(t106276, NM(246), SITE(70096), t106277, uint32_t(3)); }); });
(void)({ const Value t106282 = P14_50679; ({ const Value t106283[] = {Value((W8_50680 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t106282, NM(82), SITE(70097), t106283, uint32_t(5)); }); });
(void)({ const Value t106284 = P14_50679; ({ const Value t106285[] = {Value((W8_50680 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_50677, NM(106), SITE(70098))}; invoke(t106284, NM(254), SITE(70099), t106285, uint32_t(9)); }); });
{ double e_50685 = 0.0;
for (; (e_50685 < 17.0); (e_50685 = (e_50685 + 1.0))) {
{
double a2_50686 = (((-W8_50680) + 5.0) + (e_50685 * 9.6)); Value open11_50687 = ({ const Value t106287 = T4_50678; ({ const Value t106288[] = {Value(3.0), Value(e_50685)}; invoke(t106287, NM(126), SITE(70100), t106288, uint32_t(2)); }); });
(void)({ const Value t106289 = P14_50679; ({ const Value t106290[] = {Value(a2_50686), Value(0.9), Value(3.4), Value(3.4), (less(open11_50687, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t106289, NM(82), SITE(70101), t106290, uint32_t(5)); }); });
if (less(({ const Value t106291 = T4_50678; ({ const Value t106292[] = {Value(4.0), Value(e_50685)}; invoke(t106291, NM(126), SITE(70102), t106292, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t106293 = P14_50679; ({ const Value t106294[] = {Value((a2_50686 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t106297 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106297, double(i32((num(({ const Value t106295 = T4_50678; ({ const Value t106296[] = {Value(5.0), Value(e_50685)}; invoke(t106295, NM(126), SITE(70103), t106296, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t106293, NM(82), SITE(70104), t106294, uint32_t(5)); }); });
(void)({ const Value t106298 = P14_50679; ({ const Value t106299[] = {listed({listed({listed({Value((a2_50686 + 0.4)), Value(0.1)}), listed({Value((a2_50686 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_50686 + 3.0)), Value(0.1)}), listed({Value((a2_50686 + 3.0)), Value(1.0)})})}), get(P14_50679, NM(239), SITE(70105)), Value(1.0)}; invoke(t106298, NM(246), SITE(70106), t106299, uint32_t(3)); }); });
}
}
(void)({ const Value t106300 = P14_50679; ({ const Value t106301[] = {Value((a2_50686 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t106300, NM(257), SITE(70107), t106301, uint32_t(5)); }); });
}
} }
Value x_50682 = ({ const Value t106302[] = {K_50676, Value(70.0), Value(3.0), Value((num(({ const Value t106303 = T4_50678; ({ const Value t106304[] = {Value(6.0)}; invoke(t106303, NM(126), SITE(70108), t106304, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t106302, uint32_t(4)); });
(void)({ const Value t106305 = P14_50679; ({ const Value t106306[] = {Value((num(get(x_50682, NM(7), SITE(70109))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t106305, NM(82), SITE(70110), t106306, uint32_t(5)); }); });
(void)({ const Value t106307 = P14_50679; ({ const Value t106308[] = {(less(get(x_50682, NM(114), SITE(70113)), Value(0.0), 1) ? add(get(x_50682, NM(7), SITE(70111)), Value(6.3)) : Value((num(get(x_50682, NM(7), SITE(70112))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t106307, NM(82), SITE(70114), t106308, uint32_t(5)); }); });
return undefined;
}
// inPit 17290
Value w7560(const Call& c) { Globals& G = *now_; (void)c;     Value K_51250 = c[0]; Value i_51251 = c[1]; 
return Value(({ Value t107668 = ({ const Value t107665[] = {get(get(K_51250, NM(119), SITE(70932)), NM(106), SITE(70933)), get(i_51251, NM(77), SITE(70934))}; call(G.pit_588, undefined, t107665, uint32_t(2)); }); (num(t107668) * num(({ const Value t107666 = get(K_51250, NM(119), SITE(70935)); ({ const Value t107667[] = {get(i_51251, NM(77), SITE(70936)), Value(function(w7561, "", 1, {}, 2))}; invoke(t107666, NM(302), SITE(70937), t107667, uint32_t(2)); }); }))); }));
}
// table 17807
Value w7599(const Call& c) { (void)c;     Value P14_51340 = c[0]; Value a2_51341 = c[1]; Value t107764 = c[2]; if (t107764.undef()) t107764 = Value(1.8); Value w_51342 = t107764; 
(void)({ const Value t107765 = P14_51340; ({ const Value t107766[] = {a2_51341, Value(0.7), w_51342, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t107765, NM(82), SITE(71027), t107766, uint32_t(5)); }); });
(void)({ const Value t107767 = P14_51340; ({ const Value t107768[] = {listed({listed({listed({add(a2_51341, Value(0.2)), Value(0.0)}), listed({add(a2_51341, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_51341, w_51342)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_51341, w_51342)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_51341) - 0.3)), Value(0.42)}), listed({add(a2_51341, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_51341, w_51342)) - 0.2)), Value(0.42)}), listed({add(add(a2_51341, w_51342), Value(0.3)), Value(0.42)})})}), get(P14_51340, NM(239), SITE(71028)), Value(Jmax(1.0, (0.06 * num(get(P14_51340, NM(235), SITE(71029))))))}; invoke(t107767, NM(246), SITE(71030), t107768, uint32_t(3)); }); });
return undefined;
}
// mind 20934
Value w7752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52039 = c[0]; Value odd3_52040 = c[1]; Value back5_52041 = c[2]; Value town2_52042 = c[3]; 
if (truthy(({ const Value t109579 = ({ const Value t109576 = get(get(self, NM(830), SITE(72168)), NM(2694), SITE(72169)); truthy(t109576) ? t109576 : ({ const Value t109575 = odd3_52040; !truthy(t109575) ? t109575 : get(get(self, NM(830), SITE(72170)), NM(2132), SITE(72171)); }); }); !truthy(t109579) ? t109579 : Value(!truthy(({ const Value t109577 = G.SILENT_745; ({ const Value t109578[] = {get(o_52039, NM(135), SITE(72172))}; invoke(t109577, NM(57), SITE(72173), t109578, uint32_t(1)); }); }))); }))) {
return ({ const Value t109580 = self; ({ const Value t109581[] = {o_52039, odd3_52040}; invoke(t109580, NM(876), SITE(72174), t109581, uint32_t(2)); }); });
}
Value q2_52043 = get(self, NM(1154), SITE(72175)); double p_52044 = ({ double t109583 = ({ Value t109582 = (truthy(odd3_52040) ? get(q2_52043, NM(2695), SITE(72176)) : get(q2_52043, NM(632), SITE(72177))); (num(t109582) * (less(get(o_52039, NM(114), SITE(72178)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t109583 * (truthy(town2_52042) ? 0.5 : 1.0)); });
(void)({ const double t109584 = 0.0; set(o_52039, NM(2696), Value(t109584), SITE(72179)); t109584; });
Value r_52045 = ({ const Value t109585 = self; invoke(t109585, NM(1269), SITE(72180), nullptr, uint32_t(0)); });
if (({ Value t109587 = ({ const Value t109586 = self; invoke(t109586, NM(1269), SITE(72181), nullptr, uint32_t(0)); }); less(t109587, Value((truthy(odd3_52040) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t109589 = (0.7 + (0.5 * num(({ const Value t109588 = self; invoke(t109588, NM(1269), SITE(72182), nullptr, uint32_t(0)); })))); set(o_52039, NM(204), Value(t109589), SITE(72183)); t109589; });
}
if ((less(r_52045, Value(p_52044), 1) || ({ Value t109590 = get(get(self, NM(830), SITE(72184)), NM(123), SITE(72185)); less(t109590, get(self, NM(2103), SITE(72186)), 0); }))) {
return undefined;
}
Value how_52046 = ({ const Value t109591[] = {get(q2_52043, NM(2688), SITE(72187)), ({ const Value t109592 = self; invoke(t109592, NM(1269), SITE(72188), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109591, uint32_t(2)); });
if (truthy(({ const Value t109596 = ({ const Value t109594 = back5_52041; !truthy(t109594) ? t109594 : Value(({ Value t109593 = how_52046; equal(t109593, Value(G.TAP_749)); })); }); !truthy(t109596) ? t109596 : Value(less(({ const Value t109595 = self; invoke(t109595, NM(1269), SITE(72189), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_52046 = Value(G.SHORT3_750));
}
if (truthy(({ const Value t109597 = self; ({ const Value t109598[] = {o_52039, how_52046, (truthy(odd3_52040) ? (truthy(back5_52041) ? TX(6655) : TX(6656)) : TX(61))}; invoke(t109597, NM(2684), SITE(72190), t109598, uint32_t(3)); }); }))) {
{
(void)({ const double t109599 = 1.0; set(o_52039, NM(2696), Value(t109599), SITE(72191)); t109599; });
(void)({ const Value t109604 = ({ Value t109603 = get(get(self, NM(830), SITE(72192)), NM(123), SITE(72193)); add(t109603, ({ Arr* t109600 = array(2); spread(t109600, ({ const Value t109601 = get(q2_52043, NM(458), SITE(72194)); truthy(t109601) ? t109601 : listed({Value(15.0), Value(90.0)}); })); t109600->push(Value(Jpow(num(({ const Value t109602 = self; invoke(t109602, NM(1269), SITE(72195), nullptr, uint32_t(0)); })), 2.2))); const Value t109600r = call(G.mix3_223, undefined, t109600->a, uint32_t(t109600->n)); keep(t109600); t109600r; })); }); set(self, NM(2103), t109604, SITE(72196)); t109604; });
}
}
return undefined;
}
// fresh 21251
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109743 = null; set(self, NM(1784), t109743, SITE(72382)); t109743; });
(void)({ const bool t109744 = false; set(self, NM(2716), Value(t109744), SITE(72383)); t109744; });
(void)({ const Value t109745 = null; set(self, NM(2715), t109745, SITE(72384)); t109745; });
(void)({ const Value t109746 = null; set(self, NM(1989), t109746, SITE(72385)); t109746; });
(void)({ const bool t109747 = false; set(self, NM(2717), Value(t109747), SITE(72386)); t109747; });
(void)({ const bool t109748 = false; set(self, NM(2377), Value(t109748), SITE(72387)); t109748; });
(void)({ const Value t109749 = null; set(self, NM(2718), t109749, SITE(72388)); t109749; });
(void)({ const double t109750 = 0.0; set(self, NM(2719), Value(t109750), SITE(72389)); t109750; });
return undefined;
}
// tug 24986
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value t_53828 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t114719[] = {Value((num(t_53828) * 6.0))}; call(G.sin2_846, undefined, t114719, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// blend3 26001
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53906 = c[0]; Value b_53907 = c[1]; Value k_53908 = c[2]; 
Value l_53909 = ({ const Value t114854 = G.MIX_881; ({ const Value t114855[] = {a2_53906}; invoke(t114854, NM(176), SITE(77711), t114855, uint32_t(1)); }); });
if (!truthy(l_53909)) {
{
if (less(get(G.MIX_881, NM(177), SITE(77712)), Value(500.0), 1)) {
(void)({ const Value t114856 = G.MIX_881; invoke(t114856, NM(178), SITE(77713), nullptr, uint32_t(0)); });
}
(void)({ const Value t114857 = G.MIX_881; ({ const Value t114858[] = {a2_53906, (l_53909 = construct(global(NM(396), SITE(77714)), nullptr, uint32_t(0)))}; invoke(t114857, NM(179), SITE(77715), t114858, uint32_t(2)); }); });
}
}
Value e_53910 = add(b_53907, Value(double(i32((num(k_53908) * 1000.0)) | i32(0.0)))); Value r_53911 = ({ const Value t114859 = l_53909; ({ const Value t114860[] = {e_53910}; invoke(t114859, NM(176), SITE(77716), t114860, uint32_t(1)); }); });
if (truthy(r_53911)) {
return r_53911;
}
Value p_53912 = ({ const Value t114861[] = {a2_53906}; call(G.rgb3_880, undefined, t114861, uint32_t(1)); }); Value q2_53913 = ({ const Value t114862[] = {b_53907}; call(G.rgb3_880, undefined, t114862, uint32_t(1)); }); Value s2_53914 = glue({TX(2404), ({ const Value t114865 = ({ const Value t114863 = p_53912; ({ const Value t114864[] = {Value(function(w8174, "", 2, {q2_53913, k_53908}, 2))}; invoke(t114863, NM(16), SITE(77717), t114864, uint32_t(1)); }); }); invoke(t114865, NM(17), SITE(77718), nullptr, uint32_t(0)); }), TX(21)});
if (less(get(l_53909, NM(177), SITE(77719)), Value(90.0), 1)) {
(void)({ const Value t114866 = l_53909; invoke(t114866, NM(178), SITE(77720), nullptr, uint32_t(0)); });
}
(void)({ const Value t114867 = l_53909; ({ const Value t114868[] = {e_53910, s2_53914}; invoke(t114867, NM(179), SITE(77721), t114868, uint32_t(2)); }); });
return s2_53914;
}
// STRIDE 26163
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value name_53965 = c[0]; Value run9_53966 = c[1]; Value t114959 = c[2]; if (t114959.undef()) t114959 = Value(1.0); Value k_53967 = t114959; 
Value q2_53968 = element(G.KIN_899, name_53965);
if (!truthy(q2_53968)) {
return Value((truthy(element(G.GO_904, name_53965)) ? (num(({ const Value t114960 = G.GO_904; const Value t114961 = element(t114960, name_53965); ({ const Value t114962[] = {run9_53966}; call(t114961, t114960, t114962, uint32_t(1)); }); })) * num(k_53967)) : 0.0));
}
Value d_53969 = element(({ Value t114963 = G.GAITS_901; element(t114963, (truthy(run9_53966) ? (truthy(get(q2_53968, NM(766), SITE(77766))) ? TX(454) : TX(455)) : TX(62))); }), 1.0);
return Value((({ double t114965 = ((2.0 * num(({ const Value t114964[] = {q2_53968, run9_53966, d_53969}; call(G.reach__903, undefined, t114964, uint32_t(3)); }))) / num(d_53969)); (t114965 * num(get(q2_53968, NM(77), SITE(77767)))); }) * num(k_53967)));
}
// curveTo 27415
Value w8194(const Call& c) { (void)c;     Value c2_54030 = c[0]; Value a2_54031 = c[1]; Value b_54032 = c[2]; Value d_54033 = c[3]; 
return ({ const Value t115041 = c2_54030; ({ Arr* t115042 = array(3); t115042->push(a2_54031); t115042->push(b_54032); spread(t115042, d_54033); const Value t115042r = invoke(t115041, NM(212), SITE(77799), t115042->a, uint32_t(t115042->n)); keep(t115042); t115042r; }); });
}
// monkey 28664
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54098 = c[0]; Value x_54099 = c[1]; Value y_54100 = c[2]; Value m3_54101 = c[3]; Value o_54102 = c[4]; 
return f713(c2_54098, x_54099, y_54100, m3_54101, o_54102, get(G.KINDS3_938, NM(2812), SITE(77855)), 0.0);
}
// beastBy 31220
Value w8423(const Call& c) { (void)c;     Value kind3_54893 = c[0]; Value t117448 = c[1]; if (t117448.undef()) t117448 = Value(object()); Value o_54894 = t117448; 
return Value(function(w8424, "", 1, {o_54894, kind3_54893}, 0));
}
// function 36355
Value w8579(const Call& c) { (void)c;   const Value S37_55324 = c.fn->held_()[0]; const Value who4_55325 = c.fn->held_()[1]; const Value from3_55327 = c.fn->held_()[2]; const Value gap3_55328 = c.fn->held_()[3];  Value __55329 = c[0]; Value i_55330 = c[1]; 
Value a2_55331 = ({ const Value t120208 = S37_55324; ({ const Value t120209[] = {(truthy(({ const Value t120212 = global(NM(154), SITE(81770)); ({ const Value t120213[] = {who4_55325}; invoke(t120212, NM(1467), SITE(81771), t120213, uint32_t(1)); }); })) ? ({ const Value t120210 = S37_55324; ({ const Value t120211[] = {who4_55325}; invoke(t120210, NM(919), SITE(81769), t120211, uint32_t(1)); }); }) : who4_55325), from3_55327}; invoke(t120208, NM(920), SITE(81772), t120209, uint32_t(2)); }); });
(void)({ const Value t120214 = a2_55331; const Value t120216 = get(t120214, NM(7), SITE(81773)); const double t120217 = (num(t120216) - ((num(get(a2_55331, NM(114), SITE(81774))) * num(i_55330)) * num(gap3_55328))); set(t120214, NM(7), Value(t120217), SITE(81775)); t120217; });
return a2_55331;
}
// function 37406
Value w8620(const Call& c) { Globals& G = *now_; (void)c;   Box* X_55497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_55496 = c.fn->held_()[1]; const Value z_55493 = c.fn->held_()[2];  Value g_55502 = c[0]; 
return ({ const Value t120759[] = {g_55502, ({ Value t120760 = X_55497->v; add(t120760, get(P14_55496, NM(77), SITE(82237))); }), z_55493, Value(((num(({ const Value t120761[] = {g_55502}; call(G.width_1013, undefined, t120761, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1180, undefined, t120759, uint32_t(5)); });
}
// slide 37439
static Sleeper g8626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55521 = c[0]; Value x_55522 = c[1]; Value t120801 = c[2]; if (t120801.undef()) t120801 = Value(1.2); Value v_55523 = t120801; Value t120802 = c[3]; if (t120802.undef()) t120802 = Value(false); Value back5_55524 = t120802; 
double d_55525 = (less(x_55522, get(a2_55521, NM(7), SITE(82275)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_55524)) {
(void)({ const double t120803 = d_55525; set(a2_55521, NM(114), Value(t120803), SITE(82276)); t120803; });
}
while ((((num(x_55522) - num(get(a2_55521, NM(7), SITE(82277)))) * d_55525) > 0.01)) {
{
(void)({ const Value t120804 = a2_55521; const Value t120806 = get(t120804, NM(7), SITE(82278)); const Value t120807 = add(t120806, Value((d_55525 * ({ double t120808 = (num(v_55523) * num((co_await Rest{undefined}))); Jmin(t120808, ((num(x_55522) - num(get(a2_55521, NM(7), SITE(82279)))) * d_55525)); })))); set(t120804, NM(7), t120807, SITE(82280)); t120807; });
(void)({ const Value t120809 = get(a2_55521, NM(7), SITE(82281)); set(a2_55521, NM(544), t120809, SITE(82282)); t120809; });
}
}
co_return undefined;
}
Value w8626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37527
Value w8648(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_55555 = c.fn->held_()[0];   
return ({ const Value t120910 = get(get(self, NM(873), SITE(82361)), NM(2846), SITE(82362)); ({ const Value t120911[] = {q2_55555}; invoke(t120910, NM(496), SITE(82363), t120911, uint32_t(1)); }); });
}
// direct 37826
Value w8685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55678 = c[0]; 
Value N8_55679 = get(self, NM(494), SITE(82849)); Value R3_55680 = get(self, NM(1269), SITE(82850)); Value E2_55681 = get(self, NM(480), SITE(82851)); Value G16_55682 = get(self, NM(1399), SITE(82852)); double k_55684 = std::sqrt(num(E2_55681));
Value M7_55685 = get(self, NM(2042), SITE(82853));
if ((!truthy(M7_55685) || (({ const Value t121388 = M7_55685; const Value t121390 = get(t121388, NM(122), SITE(82854)); const double t121391 = (num(t121390) - num(dt_55678)); set(t121388, NM(122), Value(t121391), SITE(82855)); t121391; }) < 0.0))) {
(void)(M7_55685 = ({ const Value t121393 = (truthy(({ const Value t121392 = M7_55685; !truthy(t121392) ? t121392 : Value(!truthy(get(M7_55685, NM(760), SITE(82856)))); })) ? made(SHAPE(1469), {Value(true), Value((f8686(35.0, 100.0, R3_55680) / k_55684))}) : made(SHAPE(1470), {Value(false), Value((f8686(60.0, 150.0, R3_55680) * k_55684)), Value((less(E2_55681, Value(0.3), 0) ? 1.0 : ((less(E2_55681, Value(0.8), 1) && less(call(R3_55680, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2042), t121393, SITE(82857)); t121393; }));
}
{ double i_55691 = 1.0;
for (; (i_55691 < 4.0); (i_55691 = (i_55691 + 1.0))) {
(void)({ const Value t121395 = N8_55679; const Value t121396 = Value(i_55691); const Value t121397 = element(t121395, t121396); const double t121398 = (num(t121397) - (num(dt_55678) * (0.4 + (0.6 * num(E2_55681))))); put(t121395, t121396, Value(t121398)); t121398; });
} }
Value on13_55686 = ({ const Value t121399 = self; invoke(t121399, NM(2263), SITE(82858), nullptr, uint32_t(0)); }); bool full_55687 = (less(on13_55686, get(self, NM(596), SITE(82859)), 3) || ({ Value t121401 = ({ const Value t121400 = self; invoke(t121400, NM(1278), SITE(82860), nullptr, uint32_t(0)); }); less(t121401, Value((2.0 + (5.0 * num(E2_55681)))), 1); }));
(void)({ const Value t121402 = self; const Value t121404 = get(t121402, NM(303), SITE(82861)); const double t121405 = (num(t121404) - (num(dt_55678) * (truthy(on13_55686) ? 1.0 : 1.7))); set(t121402, NM(303), Value(t121405), SITE(82862)); t121405; });
(void)({ const double t121406 = (3.1 / Jpow(num(E2_55681), 0.8)); set(G16_55682, NM(948), Value(t121406), SITE(82863)); t121406; });
(void)({ const double t121407 = (less(E2_55681, Value(0.7), 1) ? 3.0 : 2.0); set(G16_55682, NM(3), Value(t121407), SITE(82864)); t121407; });
(void)({ const bool t121408 = (full_55687 || less(get(self, NM(303), SITE(82865)), Value(0.0), 1)); set(G16_55682, NM(2377), Value(t121408), SITE(82866)); t121408; });
if (truthy(({ const Value t121409 = get(G16_55682, NM(2377), SITE(82867)); truthy(t121409) ? t121409 : get(G16_55682, NM(2711), SITE(82868)); }))) {
return undefined;
}
Value odd3_55688 = ({ const Value t121410 = get(self, NM(2849), SITE(82869)); ({ const Value t121411[] = {Value(function(w8687, "", 1, {}, 2))}; invoke(t121410, NM(55), SITE(82870), t121411, uint32_t(1)); }); });
{ double r_55693 = 3.0;
for (; (r_55693 >= 0.0); (r_55693 = (r_55693 - 1.0))) {
{
if (truthy(({ const Value t121415 = ({ const double t121413 = r_55693; !truthy(t121413) ? Value(t121413) : Value(less(element(N8_55679, r_55693), Value(0.0), 1)); }); truthy(t121415) ? t121415 : ({ const bool t121414 = (r_55693 > 1.0); !t121414 ? Value(t121414) : odd3_55688; }); }))) {
continue;
}
Value p_55694 = ({ const Value t121416 = self; ({ const Value t121417[] = {Value(r_55693)}; invoke(t121416, NM(919), SITE(82871), t121417, uint32_t(1)); }); });
if (!truthy(p_55694)) {
{
if (truthy(r_55693)) {
(void)({ const double t121418 = 6.0; put(N8_55679, Value(r_55693), Value(t121418)); t121418; });
}
continue;
}
}
if (truthy(r_55693)) {
(void)({ double t121421 = r_55693; ({ const Value t121420 = ({ Value t121419 = listed({Value(0.0), Value(f8686(110.0, 230.0, R3_55680)), Value(f8686(290.0, 560.0, R3_55680)), Value(f8686(760.0, 1300.0, R3_55680))}); element(t121419, r_55693); }); put(N8_55679, Value(t121421), t121420); t121420; }); });
}
(void)({ const double t121422 = ((truthy(get(M7_55685, NM(760), SITE(82872))) ? f8686(25.0, 65.0, R3_55680) : f8686(13.0, 40.0, R3_55680)) / k_55684); set(self, NM(303), Value(t121422), SITE(82873)); t121422; });
(void)({ const bool t121423 = true; set(G16_55682, NM(2377), Value(t121423), SITE(82874)); t121423; });
(void)({ const Value t121424 = self; ({ const Value t121425[] = {p_55694, get(p_55694, NM(826), SITE(82875))}; invoke(t121424, NM(890), SITE(82876), t121425, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t121426 = 5.0; set(self, NM(303), Value(t121426), SITE(82877)); t121426; });
return undefined;
}
// function 38015
Value w8728(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_55850 = c[0]; Value q2_55851 = c[1]; 
return Value(({ Value t121801 = ({ const Value t121797[] = {Value(({ Value t121798 = element(p_55850, 0.0); (num(t121798) - num(z0_55818->v)); }))}; call(G.abs7_1164, undefined, t121797, uint32_t(1)); }); (num(t121801) - num(({ const Value t121799[] = {Value(({ Value t121800 = element(q2_55851, 0.0); (num(t121800) - num(z0_55818->v)); }))}; call(G.abs7_1164, undefined, t121799, uint32_t(1)); }))); }));
}
// reach 39776
Value w8860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_56636 = Jmax(20.0, std::fabs(num(get(self, NM(167), SITE(84284)))));
return Value(((260.0 + (v_56636 * 8.0)) + ((v_56636 * v_56636) / 6.0)));
}
// begin 39780
Value w8861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56637 = c[0]; 
Value w_56638 = get(self, NM(4), SITE(84285)); Value e_56640 = made(SHAPE(1484), {get(self, NM(203), SITE(84286)), ({ const Value t123404 = get(self, NM(120), SITE(84287)); truthy(t123404) ? t123404 : made(SHAPE(1485), {Value(0.0)}); }), get(self, NM(333), SITE(84288))}); Value l_56641 = ({ const Value t123406 = ({ Value t123405 = get(get(w_56638, NM(78), SITE(84289)), NM(2730), SITE(84290)); element(t123405, get(p_56637, NM(376), SITE(84291))); }); ({ const Value t123407[] = {Value(function(w8863, "", 1, {e_56640}, 2))}; invoke(t123406, NM(52), SITE(84292), t123407, uint32_t(1)); }); }); Value sum5_56642 = ({ const Value t123408 = l_56641; ({ const Value t123409[] = {Value(function(w8864, "", 2, {}, 2)), Value(0.0)}; invoke(t123408, NM(498), SITE(84293), t123409, uint32_t(2)); }); });
if (!truthy(sum5_56642)) {
return null;
}
double r_56643 = (num(f8862(0.0, MISSING, w_56638, p_56637)) * num(sum5_56642)); Value k_56644 = element(({ const Value t123410 = l_56641; ({ const Value t123411[] = {Value((-1.0))}; invoke(t123410, NM(53), SITE(84294), t123411, uint32_t(1)); }); }), 0.0);
for (Walk t123412(l_56641); t123412.next();) { Value q2_56655 = t123412.now();
if (((r_56643 = ({ double t123413 = r_56643; (t123413 - num(element(q2_56655, 1.0))); })) < 0.0)) {
{
(void)(k_56644 = element(q2_56655, 0.0));
break;
}
}
}
Value K_56645 = ({ const Value t123415 = ({ Value t123414 = G.KIND8_1217; element(t123414, k_56644); }); truthy(t123415) ? t123415 : get(G.KIND8_1217, NM(2857), SITE(84295)); }); double n3_56646 = double(i32(num(({ Value t123418 = element(get(K_56645, NM(115), SITE(84296)), 0.0); add(t123418, Value(({ Value t123417 = f8862(1.0, MISSING, w_56638, p_56637); (num(t123417) * (({ Value t123416 = element(get(K_56645, NM(115), SITE(84297)), 1.0); (num(t123416) - num(element(get(K_56645, NM(115), SITE(84298)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_56647 = (less(f8862(2.0, MISSING, w_56638, p_56637), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_56648 = ({ Obj* t123419 = object(9); copyInto(t123419, p_56637); t123419->put(NM(135), k_56644); t123419->put(NM(988), K_56645); t123419->put(NM(115), Value(n3_56646)); t123419->put(NM(100), Value(from3_56647)); t123419->put(NM(122), Value(0.0)); t123419->put(NM(1999), Value(0.0)); t123419->put(NM(1998), Value(false)); t123419->put(NM(183), Value(array())); Value{t123419}; }); double wide4_56649 = Jmin(20.0, (n3_56646 * num(get(K_56645, NM(303), SITE(84299)))));
(void)({ const double t123420 = ((wide4_56649 / 2.0) + 2.0); set(g_56648, NM(345), Value(t123420), SITE(84300)); t123420; });
{ double j_56656 = 0.0;
for (; (j_56656 < n3_56646); (j_56656 = (j_56656 + 1.0))) {
{
Value small11_56657 = ({ const Value t123423 = ({ const Value t123422 = get(K_56645, NM(834), SITE(84301)); !truthy(t123422) ? t123422 : Value((n3_56646 > 2.0)); }); !truthy(t123423) ? t123423 : Value(((j_56656 == 1.0) || (j_56656 == 4.0))); }); double z0_56658 = ((from3_56647 > 0.0) ? (39.5 + (5.0 * num(f8862(3.0, j_56656, w_56638, p_56637)))) : (26.0 - (1.6 * num(f8862(3.0, j_56656, w_56638, p_56637))))); double post2_56659 = ((Jmod(j_56656, 5.0) == 4.0) ? z0_56658 : (28.6 + (6.6 * Jmod(num(({ double t123424 = (j_56656 * 0.618); add(Value(t123424), f8862(4.0, MISSING, w_56638, p_56637)); })), 1.0)))); double out10_56660 = (41.5 + (6.0 * num(f8862(5.0, j_56656, w_56638, p_56637)))); Value base10_56661 = (truthy(small11_56657) ? get(K_56645, NM(834), SITE(84302)) : k_56644);
(void)({ const Value t123425 = get(g_56648, NM(183), SITE(84303)); ({ const Value t123426[] = {made(SHAPE(1486), {Value(j_56656), base10_56661, ({ Value t123429 = ({ Value t123427 = get(p_56637, NM(77), SITE(84304)); add(t123427, Value(((((j_56656 + 0.5) / n3_56646) - 0.5) * wide4_56649))); }); add(t123429, Value((({ double t123428 = (num(f8862(6.0, j_56656, w_56638, p_56637)) - 0.5); (t123428 * num(get(K_56645, NM(303), SITE(84305)))); }) * 0.6))); }), Value(z0_56658), Value(post2_56659), Value(out10_56660), Value((less(f8862(7.0, j_56656, w_56638, p_56637), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f8862(8.0, j_56656, w_56638, p_56637)))), Value((1.0 + (5.5 * num(f8862(9.0, j_56656, w_56638, p_56637))))), Value(({ double t123431 = ({ double t123430 = (3.0 + ((11.0 * j_56656) / n3_56646)); (t123430 + (2.0 * num(f8862(10.0, j_56656, w_56638, p_56637)))); }); (t123431 * num(get(K_56645, NM(760), SITE(84306)))); })), f8862(11.0, j_56656, w_56638, p_56637), Value((0.92 + (0.14 * num(f8862(12.0, j_56656, w_56638, p_56637))))), f8862(13.0, MISSING, w_56638, p_56637), Value(0.0), TX(6678), Value(0.0)})}; invoke(t123425, NM(2), SITE(84307), t123426, uint32_t(1)); }); });
}
} }
if (truthy(get(K_56645, NM(638), SITE(84308)))) {
(void)({ const Value t123433 = made(SHAPE(1487), {Value((({ Value t123432 = get(p_56637, NM(77), SITE(84309)); (num(t123432) - num(get(g_56648, NM(345), SITE(84310)))); }) - 0.5)), Value(((from3_56647 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_56637, NM(115), SITE(84311))}); set(g_56648, NM(1659), t123433, SITE(84312)); t123433; });
}
return g_56648;
}
// cloudy 41321
Value w8905(const Call& c) { (void)c;     Value x_56851 = c[0]; Value w_56852 = c[1]; Value h4_56853 = c[2]; Value r_56854 = c[3]; Value cols_56855 = c[4]; Value n3_56856 = c[5]; Value s2_56857 = c[6]; 
{ double i_56858 = 0.0;
for (; less(Value(i_56858), n3_56856, 0); (i_56858 = (i_56858 + 1.0))) {
{
double X_56859 = (num(call(r_56854, undefined, nullptr, uint32_t(0))) * num(w_56852)); double Y_56860 = (num(call(r_56854, undefined, nullptr, uint32_t(0))) * num(h4_56853)); double R3_56861 = (num(add(s2_56857, Value((num(call(r_56854, undefined, nullptr, uint32_t(0))) * num(s2_56857))))) * num(h4_56853)); Value g_56862 = ({ const Value t123821 = x_56851; ({ const Value t123822[] = {Value(X_56859), Value(Y_56860), Value(0.0), Value(X_56859), Value(Y_56860), Value(R3_56861)}; invoke(t123821, NM(42), SITE(84646), t123822, uint32_t(6)); }); }); Value c2_56863 = element(cols_56855, ({ double t123823 = i_56858; Jmod(t123823, num(lengthOf(cols_56855, SITE(84647)))); }));
(void)({ const Value t123824 = g_56862; ({ const Value t123825[] = {Value(0.0), add(c2_56863, TX(6848))}; invoke(t123824, NM(43), SITE(84648), t123825, uint32_t(2)); }); });
(void)({ const Value t123826 = g_56862; ({ const Value t123827[] = {Value(1.0), add(c2_56863, TX(2433))}; invoke(t123826, NM(43), SITE(84649), t123827, uint32_t(2)); }); });
(void)({ const Value t123828 = g_56862; set(x_56851, NM(25), t123828, SITE(84650)); t123828; });
(void)({ const Value t123829 = x_56851; ({ const Value t123830[] = {Value((X_56859 - R3_56861)), Value((Y_56860 - R3_56861)), Value((2.0 * R3_56861)), Value((2.0 * R3_56861))}; invoke(t123829, NM(44), SITE(84651), t123830, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 46605
Value w9177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57640 = c.fn->held_()[0]; const Value dirt2_57647 = c.fn->held_()[1]; const Value area5_57643 = c.fn->held_()[2]; const Value j_57639 = c.fn->held_()[3];  Value h4_57649 = c[0]; 
Value X_57650 = add(S03_57640, Value(({ Value t125371 = ({ const Value t125370[] = {Value(0.0)}; call(h4_57649, undefined, t125370, uint32_t(1)); }); (num(t125371) * G.CELL7_1340); }))); double l_57651 = (5.0 + (14.0 * num(({ const Value t125372[] = {Value(1.0)}; call(h4_57649, undefined, t125372, uint32_t(1)); })))); Value o_57652 = ({ Value t125374 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125374, double(i32((num(({ const Value t125373[] = {Value(2.0)}; call(h4_57649, undefined, t125373, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t125377 = ({ const Value t125375[] = {X_57650}; call(dirt2_57647, undefined, t125375, uint32_t(1)); }); !truthy(t125377) ? t125377 : ({ const Value t125376[] = {add(X_57650, Value(l_57651))}; call(dirt2_57647, undefined, t125376, uint32_t(1)); }); }))) {
(void)({ const Value t125378[] = {({ const Value t125379 = self; ({ const Value t125380[] = {add(X_57650, Value((l_57651 / 2.0))), o_57652, Value((0.45 + (0.5 * num(({ const Value t125381[] = {Value(3.0)}; call(h4_57649, undefined, t125381, uint32_t(1)); }))))), Value((l_57651 / 1.6)), ({ double t125384 = (num(j_57639) * 3.0); add(Value(t125384), ({ const Value t125382[] = {Value((num(({ const Value t125383[] = {Value(4.0)}; call(h4_57649, undefined, t125383, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125382, uint32_t(1)); })); })}; invoke(t125379, NM(1795), SITE(85403), t125380, uint32_t(5)); }); }), Value((less(({ const Value t125385[] = {Value(5.0)}; call(h4_57649, undefined, t125385, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(196), {Value(3.0)})}; call(area5_57643, undefined, t125378, uint32_t(3)); });
}
return undefined;
}
// constructor 48557
Value w9296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t126823 = c[0]; if (t126823.undef()) t126823 = Value(object()); const Value t126824 = t126823; needObject(t126824); Value world_58510 = get(t126824, NM(119), SITE(86076)); Value t126825 = get(t126824, NM(2884), SITE(86077)); if (t126825.undef()) t126825 = Value(0.0); Value choice_58511 = t126825; Value t126826 = get(t126824, NM(1269), SITE(86078)); if (t126826.undef()) t126826 = get(global(NM(14), SITE(86079)), NM(1270), SITE(86080)); Value rnd5_58512 = t126826; Value t126827 = get(t126824, NM(790), SITE(86081)); if (t126827.undef()) t126827 = null; Value live3_58513 = t126827; Value t126828 = get(t126824, NM(2885), SITE(86082)); if (t126828.undef()) t126828 = Value(true); Value instant_58514 = t126828; Value t126829 = get(t126824, NM(94), SITE(86083)); if (t126829.undef()) t126829 = null; Value own8_58515 = t126829; 
(void)({ const Value t126831 = ({ Obj* t126830 = object(2); copyInto(t126830, G.OWN4_1446); copyInto(t126830, own8_58515); Value{t126830}; }); set(self, NM(94), t126831, SITE(86084)); t126831; });
(void)({ const Value t126833 = ({ Obj* t126832 = object(1); copyInto(t126832, get(self, NM(94), SITE(86085))); Value{t126832}; }); set(self, NM(2876), t126833, SITE(86086)); t126833; });
(void)({ const Value t126834 = listed({Value(0.0), Value(0.0)}); set(self, NM(2886), t126834, SITE(86087)); t126834; });
(void)({ const Value t126835 = world_58510; set(self, NM(119), t126835, SITE(86088)); t126835; });
(void)({ const Value t126836 = get(world_58510, NM(78), SITE(86089)); set(self, NM(78), t126836, SITE(86090)); t126836; });
(void)({ const Value t126837 = get(world_58510, NM(106), SITE(86091)); set(self, NM(106), t126837, SITE(86092)); t126837; });
(void)({ const Value t126838 = rnd5_58512; set(self, NM(1269), t126838, SITE(86093)); t126838; });
{
Value q2_58516 = get(get(self, NM(78), SITE(86094)), NM(929), SITE(86095));
(void)({ const Value t126841 = (truthy(q2_58516) ? made(SHAPE(1546), {get(q2_58516, NM(64), SITE(86096)), get(q2_58516, NM(394), SITE(86097)), get(q2_58516, NM(1209), SITE(86098)), get(q2_58516, NM(901), SITE(86099))}) : ({ const Value t126840 = ({ Value t126839 = G.PLACES3_1452; element(t126839, get(get(self, NM(78), SITE(86100)), NM(49), SITE(86101))); }); truthy(t126840) ? t126840 : get(G.PLACES3_1452, NM(536), SITE(86102)); })); set(self, NM(929), t126841, SITE(86103)); t126841; });
}
(void)({ const Value t126842 = live3_58513; set(self, NM(790), t126842, SITE(86104)); t126842; });
(void)({ const bool t126843 = !!truthy(get(get(self, NM(78), SITE(86105)), NM(2888), SITE(86106))); set(self, NM(276), Value(t126843), SITE(86107)); t126843; });
(void)({ const Value t126844 = TX(3223); set(self, NM(939), t126844, SITE(86108)); t126844; });
(void)({ const Value t126845 = null; set(self, NM(1200), t126845, SITE(86109)); t126845; });
(void)({ const double t126846 = 1.0; set(self, NM(853), Value(t126846), SITE(86110)); t126846; });
(void)({ const double t126847 = 1.0; set(self, NM(168), Value(t126847), SITE(86111)); t126847; });
(void)({ const double t126848 = 0.0; set(self, NM(123), Value(t126848), SITE(86112)); t126848; });
(void)({ const double t126849 = 0.0; set(self, NM(494), Value(t126849), SITE(86113)); t126849; });
(void)({ const double t126850 = 0.0; set(self, NM(77), Value(t126850), SITE(86114)); t126850; });
(void)({ const double t126851 = 12.0; set(self, NM(122), Value(t126851), SITE(86115)); t126851; });
(void)({ const double t126852 = 0.0; set(self, NM(1136), Value(t126852), SITE(86116)); t126852; });
(void)({ const double t126853 = 0.0; set(self, NM(949), Value(t126853), SITE(86117)); t126853; });
(void)({ const double t126854 = 0.0; set(self, NM(236), Value(t126854), SITE(86118)); t126854; });
(void)({ const double t126855 = 0.0; set(self, NM(2756), Value(t126855), SITE(86119)); t126855; });
(void)({ const double t126856 = 0.0; set(self, NM(2889), Value(t126856), SITE(86120)); t126856; });
(void)({ const bool t126857 = true; set(self, NM(2890), Value(t126857), SITE(86121)); t126857; });
(void)({ const double t126858 = 0.0; set(self, NM(2891), Value(t126858), SITE(86122)); t126858; });
(void)({ const double t126859 = 0.0; set(self, NM(2892), Value(t126859), SITE(86123)); t126859; });
(void)({ const Value t126860 = null; set(self, NM(2893), t126860, SITE(86124)); t126860; });
(void)({ const double t126861 = 4.0; set(self, NM(2894), Value(t126861), SITE(86125)); t126861; });
(void)({ const double t126862 = 0.0; set(self, NM(480), Value(t126862), SITE(86126)); t126862; });
(void)({ const double t126863 = 100000.0; set(self, NM(876), Value(t126863), SITE(86127)); t126863; });
(void)({ const Value t126864 = Value(array()); set(self, NM(2895), t126864, SITE(86128)); t126864; });
(void)({ const Value t126865 = made(SHAPE(1547), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(364), t126865, SITE(86129)); t126865; });
(void)({ const Value t126866 = call(G.blank_1462, undefined, nullptr, uint32_t(0)); set(self, NM(1385), t126866, SITE(86130)); t126866; });
(void)({ const Value t126867 = call(G.blank_1462, undefined, nullptr, uint32_t(0)); set(self, NM(799), t126867, SITE(86131)); t126867; });
(void)({ const Value t126868 = construct(global(NM(396), SITE(86132)), nullptr, uint32_t(0)); set(self, NM(2897), t126868, SITE(86133)); t126868; });
(void)({ const Value t126869 = construct(global(NM(396), SITE(86134)), nullptr, uint32_t(0)); set(self, NM(2898), t126869, SITE(86135)); t126869; });
(void)({ const bool t126870 = true; set(self, NM(2899), Value(t126870), SITE(86136)); t126870; });
(void)({ const Value t126871 = self; set(world_58510, NM(410), t126871, SITE(86137)); t126871; });
if (!truthy(get(self, NM(276), SITE(86138)))) {
(void)({ const Value t126872 = Value(function(w9297, "", 3, {self}, 2)); set(world_58510, NM(490), t126872, SITE(86139)); t126872; });
}
(void)({ const Value t126873 = instant_58514; set(self, NM(1273), t126873, SITE(86140)); t126873; });
(void)({ const Value t126874 = self; ({ const Value t126875[] = {choice_58511, instant_58514}; invoke(t126874, NM(448), SITE(86141), t126875, uint32_t(2)); }); });
return self;
}
// function 49621
Value w9382(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_58895 = c.fn->held_()[0]; const double blow3_58906 = num(c.fn->held_()[1]); const Value wh_58909 = c.fn->held_()[2]; const Value q2_58899 = c.fn->held_()[3]; const Value L3_58897 = c.fn->held_()[4]; const Value h4_58902 = c.fn->held_()[5]; const Value time_58898 = c.fn->held_()[6]; const Value P14_58900 = c.fn->held_()[7]; const Value K_58891 = c.fn->held_()[8]; const Value st4_58903 = c.fn->held_()[9];   
(void)({ const Value t128415 = c2_58895; invoke(t128415, NM(159), SITE(87444), nullptr, uint32_t(0)); });
(void)({ const Value t128416 = c2_58895; ({ const Value t128417[] = {Value((-3.0)), Value(0.0)}; invoke(t128416, NM(166), SITE(87445), t128417, uint32_t(2)); }); });
(void)({ const Value t128418 = c2_58895; ({ const Value t128419[] = {Value((-3.0)), Value(1.95)}; invoke(t128418, NM(165), SITE(87446), t128419, uint32_t(2)); }); });
(void)({ const Value t128420 = c2_58895; ({ const Value t128421[] = {Value(3.0), Value(0.0)}; invoke(t128420, NM(166), SITE(87447), t128421, uint32_t(2)); }); });
(void)({ const Value t128422 = c2_58895; ({ const Value t128423[] = {Value(3.0), Value(1.95)}; invoke(t128422, NM(165), SITE(87448), t128423, uint32_t(2)); }); });
(void)({ const Value t128424 = c2_58895; ({ const Value t128425[] = {Value((-3.0)), Value(1.9)}; invoke(t128424, NM(166), SITE(87449), t128425, uint32_t(2)); }); });
(void)({ const Value t128426 = c2_58895; ({ const Value t128427[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_58906)))), Value(3.0), Value(1.9)}; invoke(t128426, NM(212), SITE(87450), t128427, uint32_t(4)); }); });
(void)({ const Value t128428 = c2_58895; invoke(t128428, NM(163), SITE(87451), nullptr, uint32_t(0)); });
double hung3_58924 = ({ double t128432 = ({ double t128431 = (1.0 - num(wh_58909)); (t128431 * (1.0 - ({ Value t128430 = ({ const Value t128429[] = {get(q2_58899, NM(103), SITE(87452)), Value(0.15), Value(0.35)}; call(G.ease_225, undefined, t128429, uint32_t(3)); }); (num(t128430) * f9380(0.1, 0.25, undefined, st4_58903)); }))); }); (t128432 * f9380(0.6, 0.9, get(L3_58897, NM(203), SITE(87453)), st4_58903)); });
if ((hung3_58924 < 0.02)) {
return undefined;
}
double n3_58925 = 5.0; double last4_58926 = double(i32((num(({ const Value t128433[] = {Value(3.0)}; call(h4_58902, undefined, t128433, uint32_t(1)); })) * n3_58925)) | i32(0.0));
{ double j_58927 = 0.0;
for (; (j_58927 < n3_58925); (j_58927 = (j_58927 + 1.0))) {
{
Value k_58928 = ((j_58927 == last4_58926) ? Value(3.0) : ({ Value t128437 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t128437, Jmod(({ double t128436 = j_58927; (t128436 + double(i32((num(({ const Value t128435[] = {Value(9.0)}; call(h4_58902, undefined, t128435, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_58929 = ((j_58927 == last4_58926) ? 1.4 : (0.3 + (0.5 * num(({ const Value t128438[] = {Value((20.0 + j_58927))}; call(h4_58902, undefined, t128438, uint32_t(1)); })))));
double a__58930 = (hung3_58924 * f9380((gone2_58929 - 0.05), gone2_58929, undefined, st4_58903));
if ((a__58930 < 0.02)) {
continue;
}
double X_58931 = ((-2.2) + (j_58927 * 1.1));
(void)({ const Value t128439 = c2_58895; invoke(t128439, NM(31), SITE(87454), nullptr, uint32_t(0)); });
(void)({ const double t128440 = a__58930; set(c2_58895, NM(45), Value(t128440), SITE(87455)); t128440; });
(void)({ const Value t128441 = c2_58895; ({ const Value t128442[] = {Value(X_58931), Value((1.76 + (0.02 * Jpow((j_58927 - 2.0), 2.0))))}; invoke(t128441, NM(180), SITE(87456), t128442, uint32_t(2)); }); });
double a2_58932 = ({ double t128445 = (blow3_58906 * (1.25 + (0.2 * std::sin(({ double t128443 = (num(time_58898) * 5.0); (t128443 + j_58927); }))))); (t128445 + (0.06 * std::sin(({ double t128444 = (num(time_58898) * 1.3); (t128444 + j_58927); })))); });
(void)({ const Value t128446 = c2_58895; ({ const Value t128447[] = {({ const Value t128448[] = {Value(a2_58932), Value((-1.7)), Value(1.7)}; call(G.clamp4_222, undefined, t128448, uint32_t(3)); })}; invoke(t128446, NM(556), SITE(87457), t128447, uint32_t(1)); }); });
(void)({ const Value t128449 = c2_58895; ({ const Value t128450[] = {Value((equal(k_58928, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t128449, NM(155), SITE(87458), t128450, uint32_t(2)); }); });
(void)({ const Value t128451 = self; ({ const Value t128452[] = {c2_58895, P14_58900, k_58928, Value((std::sin(num(({ Value t128455 = (truthy(get(K_58891, NM(363), SITE(87460))) ? ({ const Value t128453 = K_58891; ({ const Value t128454[] = {TX(6961), Value((3.0 + (8.0 * std::fabs(blow3_58906))))}; invoke(t128453, NM(363), SITE(87459), t128454, uint32_t(2)); }); }) : Value((num(time_58898) * 5.0))); add(t128455, Value((j_58927 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_58906))))), Value((std::sin(({ double t128456 = (num(time_58898) * 4.4); (t128456 + j_58927); })) * std::fabs(blow3_58906)))}; invoke(t128451, NM(2922), SITE(87461), t128452, uint32_t(5)); }); });
(void)({ const Value t128457 = c2_58895; invoke(t128457, NM(38), SITE(87462), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 49941
Value w9405(const Call& c) { (void)c;   const Value time_59026 = c.fn->held_()[0];  Value e_59032 = c[0]; 
return Value((({ double t128903 = (num(time_59026) - num(get(e_59032, NM(1138), SITE(87820)))); less(Value(t128903), get(e_59032, NM(830), SITE(87821)), 0); }) && less(time_59026, get(e_59032, NM(1138), SITE(87822)), 3)));
}
// function 50046
Value w9417(const Call& c) { (void)c;   const double d_59115 = num(c.fn->held_()[0]); const double k_59116 = num(c.fn->held_()[1]); const double m3_59088 = num(c.fn->held_()[2]); const Value K_59078 = c.fn->held_()[3]; const Value q2_59079 = c.fn->held_()[4]; const Value time_59085 = c.fn->held_()[5]; const Value z_59087 = c.fn->held_()[6]; const double slim4_59094 = num(c.fn->held_()[7]); const double H6_59090 = num(c.fn->held_()[8]); const double tip2_59093 = num(c.fn->held_()[9]); const Value G16_59089 = c.fn->held_()[10];  Value h4_59117 = c[0]; 
return listed({({ Value t129143 = f9412(h4_59117, K_59078, q2_59079, time_59085, z_59087); add(t129143, Value((((d_59115 * k_59116) * f9414(h4_59117, q2_59079, slim4_59094, H6_59090, time_59085, tip2_59093)) * m3_59088))); }), f9413(h4_59117, K_59078, G16_59089, z_59087)});
}
// cut 50140
Value w9424(const Call& c) { (void)c;     Value dx_59173 = c[0]; Value dy_59174 = c[1]; Value max12_59175 = c[2]; 
return Value(Jmin(1.0, (num(max12_59175) / ({ const double t129208 = Jhypot(num(dx_59173), num(dy_59174)); truthy(t129208) ? t129208 : 1.0; }))));
}
// dress 50309
Value w9435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59249 = c[0]; Value X_59250 = c[1]; Value o_59251 = c[2]; 
return ({ const Value t129379 = get(self, NM(1041), SITE(88239)); ({ const Value t129380[] = {o_59251, X_59250, K_59249}; invoke(t129379, NM(1443), SITE(88240), t129380, uint32_t(3)); }); });
}
// fronts 50358
Value w9442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59285 = c[0]; 
const Value t129439 = K_59285; needObject(t129439); Value c2_59286 = get(t129439, NM(128), SITE(88296)); Value box10_59287 = get(t129439, NM(82), SITE(88297)); Value right_59288 = get(t129439, NM(300), SITE(88298)); Value f3_59289 = get(t129439, NM(181), SITE(88299)); Value s2_59290 = get(t129439, NM(77), SITE(88300)); Value st4_59291 = get(t129439, NM(121), SITE(88301)); Value css12_59292 = get(t129439, NM(233), SITE(88302)); Value mixc16_59293 = get(t129439, NM(234), SITE(88303)); Value L3_59294 = get(t129439, NM(171), SITE(88304)); Value yh_59295 = get(t129439, NM(612), SITE(88305)); Value here3_59296 = get(t129439, NM(120), SITE(88306)); double z_59297 = 9000.0; double clear2_59298 = std::exp(((-6000.0) / num(get(here3_59296, NM(184), SITE(88307)))));
if ((clear2_59298 < 0.04)) {
return undefined;
}
double dX_59299 = 300.0; double W8_59300 = ((dX_59299 * num(f3_59289)) / z_59297); Value dark5_59301 = ({ const Value t129440[] = {({ const Value t129441[] = {get(L3_59294, NM(13), SITE(88308)), get(L3_59294, NM(78), SITE(88309)), Value(0.55)}; call(mixc16_59293, undefined, t129441, uint32_t(3)); }), get(L3_59294, NM(274), SITE(88310)), Value(0.1)}; call(mixc16_59293, undefined, t129440, uint32_t(3)); }); Value low9_59302 = ({ const Value t129442[] = {get(L3_59294, NM(274), SITE(88311)), get(L3_59294, NM(78), SITE(88312)), Value(0.4)}; call(mixc16_59293, undefined, t129442, uint32_t(3)); }); Value own8_59303 = get(here3_59296, NM(103), SITE(88313)); double top2_59304 = ({ Value t129443 = get(box10_59287, NM(8), SITE(88314)); Jmax(num(t129443), (num(yh_59295) - 210.0)); });
bool any2_59305 = false;
Value l_59306 = Value(array()); Value c0_59307 = ({ const Value t129444 = K_59285; ({ const Value t129445[] = {s2_59290, Value(1000000000.0)}; invoke(t129444, NM(296), SITE(88315), t129445, uint32_t(2)); }); }); double i0_59308 = std::floor((num(add(s2_59290, Value(((((num(get(box10_59287, NM(7), SITE(88316))) - 60.0) - num(c0_59307)) * z_59297) / num(f3_59289))))) / dX_59299)); double many4_59309 = (std::ceil((((num(right_59288) - num(get(box10_59287, NM(7), SITE(88317)))) + 120.0) / W8_59300)) + 1.0);
{ double j_59317 = 0.0;
for (; (j_59317 < many4_59309); (j_59317 = (j_59317 + 1.0))) {
{
double X_59318 = ((i0_59308 + j_59317) * dX_59299); Value x_59319 = add(c0_59307, Value((((X_59318 - num(s2_59290)) * num(f3_59289)) / z_59297))); double u_59320 = (X_59318 / 400.0); double i_59321 = std::floor(u_59320); Value a2_59322 = ({ const Value t129447 = self; ({ const Value t129448[] = {Value((i_59321 * 400.0)), get(st4_59291, NM(122), SITE(88318))}; invoke(t129447, NM(2936), SITE(88319), t129448, uint32_t(2)); }); }); Value b_59323 = ({ const Value t129449 = self; ({ const Value t129450[] = {Value(((i_59321 * 400.0) + 400.0)), get(st4_59291, NM(122), SITE(88320))}; invoke(t129449, NM(2936), SITE(88321), t129450, uint32_t(2)); }); }); double q3_59324 = (u_59320 - i_59321); Value r_59325 = ({ const Value t129451[] = {element(a2_59322, 0.0), element(b_59323, 0.0), Value(q3_59324)}; call(G.mix3_223, undefined, t129451, uint32_t(3)); }); double v_59326 = ({ double t129453 = (num(({ const Value t129452[] = {r_59325, Value(0.06), Value(0.75)}; call(G.ease_225, undefined, t129452, uint32_t(3)); })) * clear2_59298); (t129453 * (1.0 - (0.6 * num(own8_59303)))); });
if ((v_59326 > 0.02)) {
(void)(any2_59305 = true);
}
(void)({ const Value t129454 = l_59306; ({ const Value t129455[] = {x_59319, Value((v_59326 * (0.72 + (0.28 * num(({ const Value t129456[] = {Value(7.0), Value(3.0), Value((X_59318 / 800.0))}; call(G.noise_227, undefined, t129456, uint32_t(3)); }))))))}; invoke(t129454, NM(2), SITE(88322), t129455, uint32_t(2)); }); });
}
} }
if (!any2_59305) {
return undefined;
}
if (!G.DOM9_1481) {
return undefined;
}
double n3_59310 = (num(lengthOf(l_59306, SITE(88323))) / 2.0); double H6_59311 = 48.0; Value q2_59312 = ({ const Value t129458 = self; Value t129457 = get(t129458, NM(2937), SITE(88324)); if (!truthy(t129457)) { t129457 = ({ const Value t129459 = global(NM(5), SITE(88326)); ({ const Value t129460[] = {TX(18)}; invoke(t129459, NM(39), SITE(88327), t129460, uint32_t(1)); }); }); set(t129458, NM(2937), t129457, SITE(88325)); } t129457; });
if ((!equal(get(q2_59312, NM(27), SITE(88328)), Value(n3_59310)) || !equal(get(q2_59312, NM(40), SITE(88329)), Value(H6_59311)))) {
{
(void)({ const double t129461 = n3_59310; set(q2_59312, NM(27), Value(t129461), SITE(88330)); t129461; });
(void)({ const double t129462 = H6_59311; set(q2_59312, NM(40), Value(t129462), SITE(88331)); t129462; });
}
}
Value d_59313 = ({ const Value t129463 = q2_59312; ({ const Value t129464[] = {TX(19)}; invoke(t129463, NM(41), SITE(88332), t129464, uint32_t(1)); }); }); Value e_59314 = ({ const Value t129465 = d_59313; ({ const Value t129466[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_59311)}; invoke(t129465, NM(265), SITE(88333), t129466, uint32_t(4)); }); });
(void)({ const Value t129467 = d_59313; ({ const Value t129468[] = {Value(0.0), Value(0.0), Value(n3_59310), Value(H6_59311)}; invoke(t129467, NM(1771), SITE(88334), t129468, uint32_t(4)); }); });
Value hang2_59315 = ({ const Value t129469[] = {Value(({ double t129470 = ((top2_59304 + 20.0) - num(get(box10_59287, NM(8), SITE(88335)))); (t129470 / (num(yh_59295) - num(get(box10_59287, NM(8), SITE(88336))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_222, undefined, t129469, uint32_t(3)); });
(void)({ const Value t129471 = e_59314; ({ const Value t129472[] = {Value(0.0), ({ const Value t129473[] = {dark5_59301, Value(0.0)}; call(css12_59292, undefined, t129473, uint32_t(2)); })}; invoke(t129471, NM(43), SITE(88337), t129472, uint32_t(2)); }); });
(void)({ const Value t129474 = e_59314; ({ const Value t129475[] = {hang2_59315, ({ const Value t129476[] = {dark5_59301, Value(0.0)}; call(css12_59292, undefined, t129476, uint32_t(2)); })}; invoke(t129474, NM(43), SITE(88338), t129475, uint32_t(2)); }); });
(void)({ const Value t129477 = e_59314; ({ const Value t129478[] = {add(hang2_59315, Value(0.3)), ({ const Value t129479[] = {dark5_59301, Value(0.5)}; call(css12_59292, undefined, t129479, uint32_t(2)); })}; invoke(t129477, NM(43), SITE(88339), t129478, uint32_t(2)); }); });
(void)({ const Value t129480 = e_59314; ({ const Value t129481[] = {Value(0.84), ({ const Value t129482[] = {dark5_59301, Value(0.62)}; call(css12_59292, undefined, t129482, uint32_t(2)); })}; invoke(t129480, NM(43), SITE(88340), t129481, uint32_t(2)); }); });
(void)({ const Value t129483 = e_59314; ({ const Value t129484[] = {Value(1.0), ({ const Value t129485[] = {low9_59302, Value(0.5)}; call(css12_59292, undefined, t129485, uint32_t(2)); })}; invoke(t129483, NM(43), SITE(88341), t129484, uint32_t(2)); }); });
(void)({ const Value t129486 = e_59314; set(d_59313, NM(25), t129486, SITE(88342)); t129486; });
{ double i_59327 = 0.0;
for (; (i_59327 < n3_59310); (i_59327 = (i_59327 + 1.0))) {
if (less(element(l_59306, ((i_59327 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t129488 = Jmin(1.0, num(element(l_59306, ((i_59327 * 2.0) + 1.0)))); set(d_59313, NM(45), Value(t129488), SITE(88343)); t129488; });
(void)({ const Value t129489 = d_59313; ({ const Value t129490[] = {Value(i_59327), Value(0.0), Value(1.0), Value(H6_59311)}; invoke(t129489, NM(44), SITE(88344), t129490, uint32_t(4)); }); });
}
}
} }
(void)({ const double t129491 = 1.0; set(d_59313, NM(45), Value(t129491), SITE(88345)); t129491; });
(void)({ const Value t129492 = c2_59286; invoke(t129492, NM(31), SITE(88346), nullptr, uint32_t(0)); });
Value lean5_59316 = ({ const Value t129493[] = {Value(((-num(get(here3_59296, NM(273), SITE(88347)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_222, undefined, t129493, uint32_t(3)); });
(void)({ const Value t129494 = c2_59286; ({ const Value t129495[] = {Value(1.0), Value(0.0), Value((-num(lean5_59316))), Value(1.0), Value((num(lean5_59316) * num(yh_59295))), Value(0.0)}; invoke(t129494, NM(1499), SITE(88348), t129495, uint32_t(6)); }); });
(void)({ const Value t129496 = c2_59286; ({ const Value t129497[] = {q2_59312, element(l_59306, 0.0), get(box10_59287, NM(8), SITE(88349)), Value((n3_59310 * W8_59300)), Value((num(yh_59295) - num(get(box10_59287, NM(8), SITE(88350)))))}; invoke(t129496, NM(46), SITE(88351), t129497, uint32_t(5)); }); });
(void)({ const Value t129498 = c2_59286; invoke(t129498, NM(38), SITE(88352), nullptr, uint32_t(0)); });
return undefined;
}
// mirror 50657
Value w9467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59573 = c[0]; Value front6_59574 = c[1]; Value rear2_59575 = c[2]; Value y_59576 = c[3]; Value m3_59577 = c[4]; 
const Value t129987 = K_59573; needObject(t129987); Value c2_59578 = get(t129987, NM(128), SITE(88764)); Value css12_59579 = get(t129987, NM(233), SITE(88765)); Value LAMP7_59580 = get(t129987, NM(1330), SITE(88766)); Value RED19_59581 = get(t129987, NM(1332), SITE(88767)); Value L3_59582 = get(t129987, NM(171), SITE(88768)); Value here3_59583 = get(t129987, NM(120), SITE(88769)); double a2_59584 = ({ double t129989 = (0.8 * num(({ const Value t129988[] = {Value((num(get(L3_59582, NM(203), SITE(88770))) * 1.2))}; call(G.clamp4_222, undefined, t129988, uint32_t(1)); }))); (t129989 * num(get(here3_59583, NM(488), SITE(88771)))); }); double h4_59585 = Jmin(9.0, (0.5 * num(m3_59577))); double wob_59586 = (std::sin(num(add(Value((num(get(K_59573, NM(123), SITE(88772))) * 9.0)), front6_59574))) * 0.5);
for (Walk t129990(listed({listed({front6_59574, LAMP7_59580, Value(0.8)}), listed({rear2_59575, RED19_59581, Value(0.75)})})); t129990.next();) { const Value t129991 = listOf(t129990.now()); Value x_59587 = element(t129991, 0.0); Value col_59588 = element(t129991, 1.0); Value k_59589 = element(t129991, 2.0);
{
Value g_59590 = ({ const Value t129992 = c2_59578; ({ const Value t129993[] = {Value(0.0), y_59576, Value(0.0), add(y_59576, Value(h4_59585))}; invoke(t129992, NM(265), SITE(88773), t129993, uint32_t(4)); }); });
(void)({ const Value t129994 = g_59590; ({ const Value t129995[] = {Value(0.0), ({ const Value t129996[] = {col_59588, Value((num(k_59589) * a2_59584))}; call(css12_59579, undefined, t129996, uint32_t(2)); })}; invoke(t129994, NM(43), SITE(88774), t129995, uint32_t(2)); }); });
(void)({ const Value t129997 = g_59590; ({ const Value t129998[] = {Value(1.0), ({ const Value t129999[] = {col_59588, Value(0.0)}; call(css12_59579, undefined, t129999, uint32_t(2)); })}; invoke(t129997, NM(43), SITE(88775), t129998, uint32_t(2)); }); });
(void)({ const Value t130000 = g_59590; set(c2_59578, NM(25), t130000, SITE(88776)); t130000; });
(void)({ const Value t130001 = c2_59578; ({ const Value t130002[] = {Value(((num(x_59587) - 0.9) + wob_59586)), y_59576, Value(1.8), Value(h4_59585)}; invoke(t130001, NM(44), SITE(88777), t130002, uint32_t(4)); }); });
(void)({ const double t130003 = 0.4; set(c2_59578, NM(45), Value(t130003), SITE(88778)); t130003; });
(void)({ const Value t130004 = c2_59578; ({ const Value t130005[] = {Value(((num(x_59587) - 2.6) + wob_59586)), y_59576, Value(5.2), Value((h4_59585 * 0.7))}; invoke(t130004, NM(44), SITE(88779), t130005, uint32_t(4)); }); });
(void)({ const double t130006 = 1.0; set(c2_59578, NM(45), Value(t130006), SITE(88780)); t130006; });
}
}
return undefined;
}
// bush 54763
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61236 = c[0]; 
Value l_61237 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_61238 = (3.0 + Jmod(num(s2_61236), 3.0)); double p_61239 = (num(({ const Value t133365[] = {s2_61236, Value(7.0)}; call(G.hash_226, undefined, t133365, uint32_t(2)); })) * 0.8); double tilt2_61240 = ((num(({ const Value t133366[] = {s2_61236, Value(8.0)}; call(G.hash_226, undefined, t133366, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_61241 = 0.0;
for (; (i_61241 <= 16.0); (i_61241 = (i_61241 + 1.0))) {
{
double a2_61242 = (M_PI * (1.0 - (i_61241 / 16.0))); double r_61243 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_61238 * a2_61242) + p_61239))))) + (0.05 * (num(({ const Value t133368[] = {s2_61236, Value(i_61241)}; call(G.hash_226, undefined, t133368, uint32_t(2)); })) - 0.5)));
(void)({ const Value t133369 = l_61237; ({ const Value t133370[] = {listed({Value(((std::cos(a2_61242) * r_61243) * 0.66)), Value((((Jpow(std::sin(a2_61242), 0.7) * r_61243) * (0.92 + (tilt2_61240 * std::cos(a2_61242)))) + 0.02))})}; invoke(t133369, NM(2), SITE(91014), t133370, uint32_t(1)); }); });
}
} }
(void)({ const Value t133371 = l_61237; ({ const Value t133372[] = {listed({Value(0.5), Value(0.0)})}; invoke(t133371, NM(2), SITE(91015), t133372, uint32_t(1)); }); });
return l_61237;
}
// function 59309
Value w9812(const Call& c) { (void)c;   const Value h4_61432 = c.fn->held_()[0]; const Value a2_61430 = c.fn->held_()[1]; const double lean5_61434 = num(c.fn->held_()[2]); const Value b_61431 = c.fn->held_()[3];  Value __61440 = c[0]; Value e_61441 = c[1]; 
double u_61442 = ({ Value t133764 = add(e_61441, Value(0.6)); (num(t133764) / (num(h4_61432) * 2.2)); }); Value x_61443 = add(a2_61430, Value((lean5_61434 * u_61442))); double w_61444 = (0.24 - (0.08 * u_61442));
return listed({listed({Value((num(x_61443) - w_61444)), add(add(b_61431, Value((num(h4_61432) * u_61442))), Value(0.05))}), listed({x_61443, Value((num(add(b_61431, Value((num(h4_61432) * u_61442)))) - 0.05))}), listed({add(x_61443, Value(w_61444)), add(add(b_61431, Value((num(h4_61432) * u_61442))), Value(0.05))})});
}
// function 59890
Value w9855(const Call& c) { (void)c;     Value __61829 = c[0]; Value e_61830 = c[1]; 
return listed({Value(((-134.0) + (num(e_61830) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_61830)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// function 60551
Value w9939(const Call& c) { (void)c;   const Value K_62245 = c.fn->held_()[0]; const Value mat5_62251 = c.fn->held_()[1]; const Value css12_62247 = c.fn->held_()[2]; const Value mixc16_62248 = c.fn->held_()[3]; const Value z_62246 = c.fn->held_()[4]; const Value L3_62249 = c.fn->held_()[5]; const double dark5_62250 = num(c.fn->held_()[6]);  Value q2_62254 = c[0]; 
return (less(get(K_62245, NM(332), SITE(92521)), Value(0.3), 1) ? f9938(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62247, mixc16_62248, K_62245, z_62246, L3_62249, dark5_62250) : ({ const Value t135925[] = {({ const Value t135926[] = {({ const Value t135927 = K_62245; ({ const Value t135928[] = {z_62246, ({ const Value t135929 = L3_62249; ({ const Value t135930[] = {q2_62254}; invoke(t135929, NM(377), SITE(92518), t135930, uint32_t(1)); }); })}; invoke(t135927, NM(284), SITE(92519), t135928, uint32_t(2)); }); }), get(L3_62249, NM(78), SITE(92520)), Value(dark5_62250)}; call(mixc16_62248, undefined, t135926, uint32_t(3)); })}; call(css12_62247, undefined, t135925, uint32_t(1)); }));
}
// function 60560
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62261 = c[0]; Value p_62262 = c[1]; Value T4_62263 = c[2]; 
if (less(({ const Value t135936 = T4_62263; ({ const Value t135937[] = {Value(1.0)}; invoke(t135936, NM(126), SITE(92530), t135937, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t135938[] = {P14_62261, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_62262, NM(182), SITE(92531)))))), Value(double(i32(num(({ Value t135939 = get(p_62262, NM(110), SITE(92532)); add(t135939, get(T4_62263, NM(236), SITE(92533))); }))) & i32(15.0)))}; call(G.palm_1773, undefined, t135938, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_62262, NM(110), SITE(92534)))) & i32(1.0)))) {
(void)({ const Value t135940[] = {P14_62261, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_62262, NM(182), SITE(92535)))))), get(p_62262, NM(110), SITE(92536))}; call(G.cypress_1772, undefined, t135940, uint32_t(5)); });
} else {
{
double h4_62264 = (2.2 + (0.8 * num(get(p_62262, NM(182), SITE(92537))))); double w_62265 = (1.5 + (0.5 * num(get(p_62262, NM(182), SITE(92538)))));
(void)({ const Value t135941 = P14_62261; ({ const Value t135942[] = {Value(0.0), Value((-0.1)), Value(h4_62264), TX(88), get(p_62262, NM(110), SITE(92539))}; invoke(t135941, NM(261), SITE(92540), t135942, uint32_t(5)); }); });
bool day17_62266 = (less(get(get(P14_62261, NM(988), SITE(92541)), NM(280), SITE(92542)), Value(0.6), 0) && less(get(get(P14_62261, NM(988), SITE(92543)), NM(332), SITE(92544)), Value(0.3), 0));
if (day17_62266) {
{ double e_62267 = 0.0;
for (; (e_62267 < 11.0); (e_62267 = (e_62267 + 1.0))) {
{
Value u_62268 = ({ const Value t135944[] = {Value(e_62267), get(p_62262, NM(110), SITE(92545)), get(T4_62263, NM(236), SITE(92546))}; call(G.hash_226, undefined, t135944, uint32_t(3)); }); Value v_62269 = ({ const Value t135945[] = {Value(e_62267), get(p_62262, NM(110), SITE(92547)), add(get(T4_62263, NM(236), SITE(92548)), Value(1.0))}; call(G.hash_226, undefined, t135945, uint32_t(3)); }); double t_62270 = (num(u_62268) * G.TAU7_392);
(void)({ const Value t135946 = P14_62261; ({ const Value t135947[] = {Value((((std::cos(t_62270) * w_62265) * 0.55) * std::sqrt(num(v_62269)))), Value(((h4_62264 * 0.56) + (((std::sin(t_62270) * h4_62264) * 0.3) * std::sqrt(num(v_62269))))), Value((0.17 + (0.07 * num(u_62268)))), ({ Value t135948 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t135948, double(i32(num(get(T4_62263, NM(236), SITE(92549)))) & i32(1.0))); }), Value(false)}; invoke(t135946, NM(231), SITE(92550), t135947, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 60759
Value w9968(const Call& c) { (void)c;   const Value w_62383 = c.fn->held_()[0]; const double H6_62384 = num(c.fn->held_()[1]);  Value __62396 = c[0]; Value e_62397 = c[1]; 
return listed({Value(((num(w_62383) * num(e_62397)) / 40.0)), Value(((H6_62384 * 0.62) + (double(i32(num(e_62397)) & i32(1.0)) * 0.35)))});
}
// Pk 61167
Value w10012(const Call& c) { (void)c;     Value K_62504 = c[0]; Value T4_62505 = c[1]; 
return ({ const Value t136351 = global(NM(50), SITE(92841)); ({ const Value t136352[] = {f126(K_62504, T4_62505, undefined), made(SHAPE(421), {K_62504})}; invoke(t136351, NM(427), SITE(92842), t136352, uint32_t(2)); }); });
}
// snow 61653
Value w10065(const Call& c) { (void)c;     Value d_62793 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_62793) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// pinyon 62263
Value w10132(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137474[] = {Value(6.0), G.pinyon_1910}; call(G.set3_1897, undefined, t137474, uint32_t(2)); });
}
// cross 63442
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K_63589 = c[0]; Value q2_63590 = c[1]; Value T4_63591 = c[2]; 
Value P14_63592 = ({ const Value t139306[] = {K_63589, q2_63590, T4_63591}; call(G.straight_1929, undefined, t139306, uint32_t(3)); }); Value w_63593 = ({ const Value t139307 = T4_63591; ({ const Value t139308[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t139307, NM(161), SITE(94656), t139308, uint32_t(1)); }); });
(void)({ const Value t139309 = P14_63592; ({ const Value t139310[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_63593}; invoke(t139309, NM(82), SITE(94657), t139310, uint32_t(5)); }); });
(void)({ const Value t139311 = P14_63592; ({ const Value t139312[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_63593}; invoke(t139311, NM(82), SITE(94658), t139312, uint32_t(5)); }); });
for (Walk t139313(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t139313.next();) { const Value t139314 = listOf(t139313.now()); Value a2_63594 = element(t139314, 0.0); Value b_63595 = element(t139314, 1.0); Value col_63596 = element(t139314, 2.0);
(void)({ const Value t139315 = P14_63592; ({ const Value t139316[] = {a2_63594, b_63595, Value(0.07), ({ const Value t139317 = T4_63591; ({ const Value t139318[] = {col_63596}; invoke(t139317, NM(161), SITE(94659), t139318, uint32_t(1)); }); })}; invoke(t139315, NM(231), SITE(94660), t139316, uint32_t(4)); }); });
}
return undefined;
}
// shed 65800
Value w10398(const Call& c) { (void)c;     Value P14_64314 = c[0]; Value a2_64315 = c[1]; Value b_64316 = c[2]; Value w_64317 = c[3]; Value h4_64318 = c[4]; Value q2_64319 = c[5]; Value roof4_64320 = c[6]; Value t140596 = c[7]; if (t140596.undef()) t140596 = Value(false); Value open11_64321 = t140596; 
(void)({ const Value t140597 = P14_64314; ({ const Value t140598[] = {a2_64315, b_64316, w_64317, h4_64318, q2_64319}; invoke(t140597, NM(82), SITE(95411), t140598, uint32_t(5)); }); });
(void)({ const Value t140599 = P14_64314; ({ const Value t140600[] = {listed({listed({Value((num(a2_64315) - 0.8)), Value((num(add(b_64316, h4_64318)) - 0.1))}), listed({add(a2_64315, Value((num(w_64317) / 2.0))), ({ Value t140601 = add(b_64316, h4_64318); add(t140601, Value((num(w_64317) * 0.16))); })}), listed({add(add(a2_64315, w_64317), Value(0.8)), Value((num(add(b_64316, h4_64318)) - 0.1))})}), ({ const Value t140602 = P14_64314; ({ const Value t140603[] = {roof4_64320}; invoke(t140602, NM(249), SITE(95412), t140603, uint32_t(1)); }); })}; invoke(t140599, NM(245), SITE(95413), t140600, uint32_t(2)); }); });
if (truthy(open11_64321)) {
(void)({ const Value t140604 = P14_64314; ({ const Value t140605[] = {add(a2_64315, Value((num(w_64317) * 0.12))), b_64316, Value((num(w_64317) * 0.76)), Value((num(h4_64318) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t140604, NM(82), SITE(95414), t140605, uint32_t(5)); }); });
}
return undefined;
}
// function 65845
Value w10402(const Call& c) { (void)c;   const double x_64339 = num(c.fn->held_()[0]); const double d_64338 = num(c.fn->held_()[1]);  const Value t140699 = listOf(c[0]); Value a2_64347 = element(t140699, 0.0); Value b_64348 = element(t140699, 1.0); 
return listed({Value((x_64339 + (num(a2_64347) * d_64338))), Value((num(b_64348) - 0.4))});
}
// natbridge 65995
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value K_64443 = c[0]; Value i_64444 = c[1]; Value T4_64445 = c[2]; 
Value m3_64446 = get(T4_64445, NM(235), SITE(95597)); Value P14_64447 = ({ const Value t140950[] = {K_64443, T4_64445, made(SHAPE(1274), {({ const Value t140951 = K_64443; ({ const Value t140952[] = {Value(0.8), m3_64446}; invoke(t140951, NM(30), SITE(95598), t140952, uint32_t(2)); }); }), Value((less(({ const Value t140953 = T4_64445; ({ const Value t140954[] = {Value(1.0)}; invoke(t140953, NM(126), SITE(95599), t140954, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140950, uint32_t(3)); }); Value c2_64448 = get(K_64443, NM(128), SITE(95600)); Value out10_64449 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_64450 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_64451 = ({ const Value t140955[] = {K_64443}; call(G.dusk_1919, undefined, t140955, uint32_t(1)); });
(void)({ const Value t140956 = c2_64448; invoke(t140956, NM(159), SITE(95601), nullptr, uint32_t(0)); });
(void)({ const Value t140957 = out10_64449; ({ const Value t140958[] = {Value(function(w10417, "", 2, {c2_64448, P14_64447}, 2))}; invoke(t140957, NM(21), SITE(95602), t140958, uint32_t(1)); }); });
(void)({ const Value t140959 = hole5_64450; ({ const Value t140960[] = {Value(function(w10418, "", 1, {c2_64448, P14_64447}, 2))}; invoke(t140959, NM(21), SITE(95603), t140960, uint32_t(1)); }); });
(void)({ const Value t140961 = c2_64448; invoke(t140961, NM(164), SITE(95604), nullptr, uint32_t(0)); });
(void)({ const Value t140966 = ({ const Value t140962 = P14_64447; ({ const Value t140963[] = {({ const Value t140964 = K_64443; ({ const Value t140965[] = {G.RED9_2044, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_64451)))}; invoke(t140964, NM(234), SITE(95605), t140965, uint32_t(3)); }); })}; invoke(t140962, NM(173), SITE(95606), t140963, uint32_t(1)); }); }); set(c2_64448, NM(25), t140966, SITE(95607)); t140966; });
(void)({ const Value t140967 = c2_64448; invoke(t140967, NM(161), SITE(95608), nullptr, uint32_t(0)); });
(void)({ const double t140968 = 0.9; set(c2_64448, NM(162), Value(t140968), SITE(95609)); t140968; });
(void)({ const Value t140969 = c2_64448; invoke(t140969, NM(163), SITE(95610), nullptr, uint32_t(0)); });
(void)({ const Value t140970 = c2_64448; invoke(t140970, NM(31), SITE(95611), nullptr, uint32_t(0)); });
(void)({ const Value t140971 = c2_64448; invoke(t140971, NM(290), SITE(95612), nullptr, uint32_t(0)); });
{ double e_64455 = 0.0;
for (; (e_64455 < 7.0); (e_64455 = (e_64455 + 1.0))) {
{
double b_64456 = ((-4.0) + (e_64455 * 7.4));
(void)({ const Value t140973 = P14_64447; ({ const Value t140974[] = {listed({listed({Value((-106.0)), Value(b_64456)}), listed({Value((-40.0)), Value((b_64456 + 1.5))}), listed({Value(30.0), Value((b_64456 + 0.6))}), listed({Value(108.0), Value((b_64456 + 2.0))}), listed({Value(108.0), Value((b_64456 + 4.2))}), listed({Value(20.0), Value((b_64456 + 3.0))}), listed({Value((-50.0)), Value((b_64456 + 3.6))}), listed({Value((-106.0)), Value((b_64456 + 2.0))})}), ({ const Value t140975 = K_64443; ({ const Value t140976[] = {({ const Value t140977 = get(K_64443, NM(171), SITE(95613)); ({ const Value t140978[] = {(truthy(double(i32(e_64455) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t140977, NM(267), SITE(95614), t140978, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_64443, NM(171), SITE(95615)), NM(263), SITE(95616)))))))}; invoke(t140975, NM(233), SITE(95617), t140976, uint32_t(2)); }); }), Value(false)}; invoke(t140973, NM(245), SITE(95618), t140974, uint32_t(3)); }); });
}
} }
(void)({ const Value t140979 = P14_64447; ({ const Value t140980[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t140979, NM(250), SITE(95619), t140980, uint32_t(2)); }); });
(void)({ const Value t140981 = c2_64448; invoke(t140981, NM(38), SITE(95620), nullptr, uint32_t(0)); });
(void)({ const Value t140982 = P14_64447; ({ const Value t140983[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t140984 = K_64443; ({ const Value t140985[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140984, NM(281), SITE(95621), t140985, uint32_t(2)); }); }), Value(false)}; invoke(t140982, NM(245), SITE(95622), t140983, uint32_t(3)); }); });
(void)({ const Value t140986 = P14_64447; ({ const Value t140987[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t140988 = K_64443; ({ const Value t140989[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140988, NM(281), SITE(95623), t140989, uint32_t(2)); }); }), Value(false)}; invoke(t140986, NM(245), SITE(95624), t140987, uint32_t(3)); }); });
{ double e_64457 = 0.0;
for (; (e_64457 < 5.0); (e_64457 = (e_64457 + 1.0))) {
(void)({ const Value t140991 = P14_64447; ({ const Value t140992[] = {Value(({ double t140994 = ((-34.0) + (e_64457 * 17.0)); (t140994 + (5.0 * num(({ const Value t140993[] = {get(i_64444, NM(106), SITE(95625)), Value(e_64457)}; call(G.hash_226, undefined, t140993, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t140995[] = {get(i_64444, NM(106), SITE(95626)), Value(e_64457), Value(1.0)}; call(G.hash_226, undefined, t140995, uint32_t(3)); }))))), TX(82), Value(e_64457)}; invoke(t140991, NM(261), SITE(95627), t140992, uint32_t(5)); }); });
} }
return undefined;
}
// function 66021
Value w10421(const Call& c) { (void)c;     Value a2_64467 = c[0]; Value b_64468 = c[1]; 
return Value(({ Value t141040 = element(b_64468, 1.0); (num(t141040) - num(element(a2_64467, 1.0))); }));
}
// function 66543
Value w10464(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64757 = c.fn->held_()[0]; const Value T4_64759 = c.fn->held_()[1]; const Value i_64758 = c.fn->held_()[2];   
Value P14_64760 = ({ const Value t141924[] = {K_64757, T4_64759}; call(G.kit3_2042, undefined, t141924, uint32_t(2)); }); Value log_64761 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t141925 = P14_64760; ({ const Value t141926[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_64761, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t141925, NM(151), SITE(96219), t141926, uint32_t(9)); }); });
(void)({ const Value t141927 = P14_64760; ({ const Value t141928[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_64761, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t141927, NM(253), SITE(96220), t141928, uint32_t(8)); }); });
(void)({ const Value t141929 = P14_64760; ({ const Value t141930[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t141931 = K_64757; ({ const Value t141932[] = {({ const Value t141933 = K_64757; ({ const Value t141934[] = {({ const Value t141935 = get(K_64757, NM(171), SITE(96221)); ({ const Value t141936[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t141935, NM(267), SITE(96222), t141936, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t141937 = get(K_64757, NM(171), SITE(96223)); ({ const Value t141938[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t141937, NM(101), SITE(96224), t141938, uint32_t(4)); }); }))))}; invoke(t141933, NM(234), SITE(96225), t141934, uint32_t(3)); }); })}; invoke(t141931, NM(233), SITE(96226), t141932, uint32_t(1)); }); })}; invoke(t141929, NM(245), SITE(96227), t141930, uint32_t(2)); }); });
(void)({ const Value t141939 = P14_64760; ({ const Value t141940[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_64761, Value(1.4)}; invoke(t141939, NM(246), SITE(96228), t141940, uint32_t(3)); }); });
(void)({ const Value t141941 = P14_64760; ({ const Value t141942[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t141941, NM(82), SITE(96229), t141942, uint32_t(5)); }); });
(void)({ const Value t141943 = P14_64760; ({ const Value t141944[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_64758, NM(106), SITE(96230))}; invoke(t141943, NM(254), SITE(96231), t141944, uint32_t(9)); }); });
(void)({ const Value t141945 = P14_64760; ({ const Value t141946[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t141945, NM(260), SITE(96232), t141946, uint32_t(7)); }); });
(void)({ const Value t141947 = P14_64760; ({ const Value t141948[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t141947, NM(246), SITE(96233), t141948, uint32_t(3)); }); });
for (Walk t141949(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t141949.next();) { const Value t141950 = listOf(t141949.now()); Value a2_64762 = element(t141950, 0.0); Value h4_64763 = element(t141950, 1.0);
(void)({ const Value t141951 = P14_64760; ({ const Value t141952[] = {a2_64762, Value((-1.0)), h4_64763, TX(105), Value(double(i32(num(a2_64762)) & i32(7.0)))}; invoke(t141951, NM(261), SITE(96234), t141952, uint32_t(5)); }); });
}
return undefined;
}
// function 67046
Value w10511(const Call& c) { (void)c;   const Value K_65061 = c.fn->held_()[0]; const Value i_65062 = c.fn->held_()[1];  Value X_65076 = c[0]; 
return ({ const Value t142818 = get(K_65061, NM(78), SITE(96724)); ({ const Value t142819[] = {X_65076, Value((num(get(i_65062, NM(108), SITE(96725))) - 1.0))}; invoke(t142818, NM(53), SITE(96726), t142819, uint32_t(2)); }); });
}
// newlyweds 67598
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_65454 = c[0]; Value q2_65455 = c[1]; Value T4_65456 = c[2]; 
if (less(get(get(K_65454, NM(120), SITE(97332)), NM(103), SITE(97333)), Value(0.4), 1)) {
return undefined;
}
Value P14_65457 = f126(K_65454, T4_65456, undefined);
(void)({ const Value t143695[] = {K_65454, q2_65455, Value((-0.5)), made(SHAPE(1668), {Value(1.0), TX(7506), TX(7506)})}; call(G.one4_2068, undefined, t143695, uint32_t(4)); });
(void)({ const Value t143696[] = {K_65454, q2_65455, Value(0.5), made(SHAPE(1669), {Value((-1.0)), TX(7811), TX(7811), TX(383)}), Value(1.0)}; call(G.one4_2068, undefined, t143696, uint32_t(5)); });
(void)({ const Value t143697 = P14_65457; ({ const Value t143698[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t143697, NM(245), SITE(97334), t143698, uint32_t(2)); }); });
(void)({ const Value t143699 = P14_65457; ({ const Value t143700[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t143701 = K_65454; ({ const Value t143702[] = {({ const Value t143703 = get(K_65454, NM(171), SITE(97335)); ({ const Value t143704[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t143703, NM(267), SITE(97336), t143704, uint32_t(1)); }); }), Value(0.6)}; invoke(t143701, NM(233), SITE(97337), t143702, uint32_t(2)); }); }), Value(false)}; invoke(t143699, NM(245), SITE(97338), t143700, uint32_t(3)); }); });
(void)({ const Value t143705[] = {K_65454, q2_65455, Value(2.0), made(SHAPE(1670), {Value((-1.0)), TX(358), TX(358), TX(7812), TX(625)}), Value(2.0)}; call(G.one4_2068, undefined, t143705, uint32_t(5)); });
{ double e_65458 = 0.0;
for (; (e_65458 < 3.0); (e_65458 = (e_65458 + 1.0))) {
(void)({ const Value t143707[] = {K_65454, q2_65455, Value(((-2.4) - (e_65458 * 0.9))), made(SHAPE(1606), {Value(1.0), (truthy(e_65458) ? TX(959) : TX(61)), (truthy(e_65458) ? ({ 0.0; undefined; }) : TX(624))}), Value((3.0 + e_65458))}; call(G.one4_2068, undefined, t143707, uint32_t(5)); });
} }
if (truthy(({ const Value t143708[] = {K_65454}; call(G.day7_2067, undefined, t143708, uint32_t(1)); }))) {
{ double e_65459 = 0.0;
for (; (e_65459 < 12.0); (e_65459 = (e_65459 + 1.0))) {
{
Value u_65460 = ({ Value t143710 = get(K_65454, NM(123), SITE(97339)); f58(t143710, 0.4, e_65459, Value(12.0), undefined); });
(void)({ const Value t143711 = P14_65457; ({ const Value t143712[] = {Value(((-1.4) + (2.8 * num(({ const Value t143713[] = {Value(e_65459), Value(5.0)}; call(G.hash_226, undefined, t143713, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_65460)))), Value(0.04), ({ Value t143714 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t143714, double(i32(e_65459) & i32(1.0))); }), Value(false)}; invoke(t143711, NM(231), SITE(97340), t143712, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// conjurer 67612
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value K_65461 = c[0]; Value q2_65462 = c[1]; Value T4_65463 = c[2]; 
if (less(get(get(K_65461, NM(120), SITE(97341)), NM(103), SITE(97342)), Value(0.3), 1)) {
return undefined;
}
Value P14_65464 = f126(K_65461, T4_65463, undefined); double t_65465 = (num(get(K_65461, NM(123), SITE(97343))) * 2.2);
(void)({ const Value t143715 = P14_65464; ({ const Value t143716[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t143715, NM(82), SITE(97344), t143716, uint32_t(5)); }); });
(void)({ const Value t143717[] = {K_65461, q2_65462, Value((-1.1)), made(SHAPE(1671), {Value(1.0), TX(7813), TX(7813), Value(2.0), TX(7814), TX(625)})}; call(G.one4_2068, undefined, t143717, uint32_t(4)); });
{ double e_65466 = 0.0;
for (; (e_65466 < 4.0); (e_65466 = (e_65466 + 1.0))) {
{
double u_65467 = Jmod(((t_65465 / 4.0) + (e_65466 / 4.0)), 1.0);
(void)({ const Value t143719 = P14_65464; ({ const Value t143720[] = {Value(((-0.5) + (1.1 * u_65467))), Value((1.3 + ((3.4 * u_65467) * (1.0 - u_65467)))), Value(0.1), ({ Value t143721 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t143721, e_65466); }), Value(false)}; invoke(t143719, NM(231), SITE(97345), t143720, uint32_t(5)); }); });
}
} }
{ double e_65468 = 0.0;
for (; (e_65468 < 5.0); (e_65468 = (e_65468 + 1.0))) {
(void)({ const Value t143723[] = {K_65461, q2_65462, Value((2.0 + (e_65468 * 0.8))), made(SHAPE(1672), {Value((-1.0)), Value(((e_65468 == 1.0) ? 0.7 : 1.0)), ((e_65468 == 3.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((2.0 + e_65468))}; call(G.one4_2068, undefined, t143723, uint32_t(5)); });
} }
return undefined;
}
// blast 68149
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value K_65775 = c[0]; Value q2_65776 = c[1]; Value T4_65777 = c[2]; 
double t_65778 = Jmod(num(({ Value t144534 = get(K_65775, NM(123), SITE(97830)); add(t144534, Value((num(({ const Value t144532 = T4_65777; ({ const Value t144533[] = {Value(1.0)}; invoke(t144532, NM(126), SITE(97831), t144533, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_65779 = get(T4_65777, NM(7), SITE(97832)); Value m3_65780 = get(T4_65777, NM(235), SITE(97833));
if ((t_65778 > 30.0)) {
return undefined;
}
Value col_65781 = ({ const Value t144535 = K_65775; ({ const Value t144536[] = {get(get(K_65775, NM(171), SITE(97834)), NM(274), SITE(97835)), ({ const Value t144537 = get(K_65775, NM(171), SITE(97836)); ({ const Value t144538[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t144537, NM(267), SITE(97837), t144538, uint32_t(1)); }); }), Value(0.7)}; invoke(t144535, NM(234), SITE(97838), t144536, uint32_t(3)); }); });
{ double e_65782 = 0.0;
for (; (e_65782 < 9.0); (e_65782 = (e_65782 + 1.0))) {
{
Value u_65783 = ({ const Value t144540[] = {Value(((t_65778 - (e_65782 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t144540, uint32_t(3)); });
if (less(u_65783, Value(0.0), 2)) {
continue;
}
double h4_65784 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_65783) * 3.4))), 3.0))); double a2_65785 = ((e_65782 - 4.0) * 15.0);
(void)({ Value t144545 = get(K_65775, NM(128), SITE(97839)); Value t144546 = add(x_65779, Value(((a2_65785 + (26.0 * num(u_65783))) * num(m3_65780)))); double t144547 = ({ Value t144542 = get(T4_65777, NM(8), SITE(97840)); (num(t144542) - ((6.0 + (h4_65784 * (0.7 + (0.5 * num(({ const Value t144541[] = {Value(e_65782), Value(3.0)}; call(G.hash_226, undefined, t144541, uint32_t(2)); })))))) * num(m3_65780))); }); double t144548 = ((9.0 + (22.0 * num(u_65783))) * num(m3_65780)); double t144549 = ({ double t144544 = (0.62 * (1.0 - num(u_65783))); (t144544 * num(({ const Value t144543[] = {u_65783, Value(0.0), Value(0.02)}; call(G.ease_225, undefined, t144543, uint32_t(3)); }))); }); f66(t144545, t144546, Value(t144547), t144548, col_65781, Value(t144549), Value(e_65782)); });
}
} }
return undefined;
}
// arc2 68756
Value f10709(double u_66190, double W8_66176, double vx_66178, double vy_66179) { Globals& G = *now_; 
return ({ const Value t145754[] = {Value(16.0), Value(function(w10710, "", 1, {Value(W8_66176), Value(u_66190), Value(vx_66178), Value(vy_66179)}, 2))}; call(G.ring_2093, undefined, t145754, uint32_t(2)); });
}
// function 69199
Value w10736(const Call& c) { (void)c;   const Value first3_66389 = c.fn->held_()[0];  Value K_66390 = c[0]; Value n3_66391 = c[1]; Value z_66392 = c[2]; Value i0_66393 = c[3]; Value N8_66394 = c[4]; Value x02_66395 = c[5]; Value dx_66396 = c[6]; Value SP_66397 = c[7]; Value Y_66398 = c[8]; 
bool wet7_66399 = (equal(get(({ Value t146216 = get(K_66390, NM(372), SITE(98872)); element(t146216, get(K_66390, NM(373), SITE(98873))); }), NM(1536), SITE(98874)), TX(1903)) || equal(get(({ Value t146217 = get(K_66390, NM(372), SITE(98875)); element(t146217, get(K_66390, NM(375), SITE(98876))); }), NM(1536), SITE(98877)), TX(1903)));
if (wet7_66399) {
(void)f2541(K_66390, n3_66391, z_66392, i0_66393, N8_66394, x02_66395, dx_66396, SP_66397, Y_66398);
}
(void)({ const Value t146218[] = {K_66390, n3_66391, z_66392, i0_66393, N8_66394, x02_66395, dx_66396, SP_66397, Y_66398}; call(first3_66389, undefined, t146218, uint32_t(9)); });
if (!wet7_66399) {
(void)f2541(K_66390, n3_66391, z_66392, i0_66393, N8_66394, x02_66395, dx_66396, SP_66397, Y_66398);
}
(void)f2550(K_66390, z_66392, i0_66393, N8_66394, x02_66395, dx_66396);
if (equal(z_66392, Value(900.0))) {
(void)f2571(K_66390);
}
(void)f2573(K_66390, z_66392);
if (equal(z_66392, Value(95.0))) {
(void)f2582(K_66390);
}
return undefined;
}
// table6 70267
Value w10843(const Call& c) { (void)c;     Value K_66807 = c[0]; Value P14_66808 = c[1]; Value T4_66809 = c[2]; Value x_66810 = c[3]; Value w_66811 = c[4]; Value wood4_66812 = c[5]; 
(void)({ const Value t146728 = P14_66808; ({ const Value t146729[] = {Value((num(x_66810) - (num(w_66811) / 2.0))), Value(0.62), w_66811, Value(0.1), wood4_66812}; invoke(t146728, NM(82), SITE(99041), t146729, uint32_t(5)); }); });
(void)({ const Value t146730 = P14_66808; ({ const Value t146731[] = {listed({listed({listed({Value(((num(x_66810) - (num(w_66811) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_66810) - (num(w_66811) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_66810, Value((num(w_66811) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_66810, Value((num(w_66811) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_66812, Value(Jmax(1.2, (0.08 * num(get(P14_66808, NM(235), SITE(99042))))))}; invoke(t146730, NM(246), SITE(99043), t146731, uint32_t(3)); }); });
return undefined;
}
// flamingos 70439
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K_66991 = c[0]; Value q2_66992 = c[1]; Value T4_66993 = c[2]; 
const Value t147024 = K_66991; needObject(t147024); Value c2_66994 = get(t147024, NM(128), SITE(99231)); Value L3_66995 = get(t147024, NM(171), SITE(99232)); Value e_66996 = Value(array());
{ double j_66998 = 0.0;
for (; (j_66998 <= 24.0); (j_66998 = (j_66998 + 1.0))) {
{
double a2_66999 = ({ double t147026 = (j_66998 / 24.0); (t147026 * G.TAU37_2148); }); Value X_67000 = ({ Value t147028 = get(q2_66992, NM(77), SITE(99233)); add(t147028, Value((std::cos(a2_66999) * ({ double t147027 = (21.0 + (3.0 * std::sin(num(add(Value((a2_66999 * 3.0)), get(q2_66992, NM(110), SITE(99234))))))); (t147027 + (2.0 * std::sin(((a2_66999 * 5.0) + (num(get(q2_66992, NM(110), SITE(99235))) * 2.0))))); })))); }); Value z_67001 = ({ Value t147029 = add(get(q2_66992, NM(108), SITE(99236)), Value(1.6)); add(t147029, Value((std::sin(a2_66999) * (4.2 + (0.7 * std::sin(num(add(Value((a2_66999 * 4.0)), get(q2_66992, NM(110), SITE(99237)))))))))); });
(void)({ const Value t147030 = e_66996; ({ const Value t147031[] = {listed({({ const Value t147032 = K_66991; ({ const Value t147033[] = {X_67000, z_67001}; invoke(t147032, NM(296), SITE(99238), t147033, uint32_t(2)); }); }), ({ const Value t147034 = K_66991; ({ const Value t147035[] = {({ const Value t147036 = get(K_66991, NM(78), SITE(99239)); ({ const Value t147037[] = {X_67000, z_67001}; invoke(t147036, NM(53), SITE(99240), t147037, uint32_t(2)); }); }), z_67001}; invoke(t147034, NM(297), SITE(99241), t147035, uint32_t(2)); }); })})}; invoke(t147030, NM(2), SITE(99242), t147031, uint32_t(1)); }); });
}
} }

(void)f10890(({ const Value t147038 = K_66991; ({ const Value t147039[] = {({ const Value t147040 = K_66991; ({ const Value t147041[] = {({ const Value t147042 = K_66991; ({ const Value t147043[] = {get(L3_66995, NM(13), SITE(99243)), get(L3_66995, NM(274), SITE(99244)), Value(0.7)}; invoke(t147042, NM(234), SITE(99245), t147043, uint32_t(3)); }); }), get(L3_66995, NM(78), SITE(99246)), Value(0.3)}; invoke(t147040, NM(234), SITE(99247), t147041, uint32_t(3)); }); }), Value(0.9)}; invoke(t147038, NM(233), SITE(99248), t147039, uint32_t(2)); }); }), c2_66994, e_66996);
(void)({ Value t147045 = ({ const Value t147044[] = {T4_66993, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2162, undefined, t147044, uint32_t(4)); }); f2609(K_66991, q2_66992, T4_66993, TX(799), t147045, 30.0, made(SHAPE(1721), {Value(1.0), Value(0.1)})); });
return undefined;
}
// devil 70777
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_67243 = c[0]; Value q2_67244 = c[1]; Value T4_67245 = c[2]; 
const Value t147877 = K_67243; needObject(t147877); Value c2_67246 = get(t147877, NM(128), SITE(99748)); double u_67247 = Jmod(num(({ double t147880 = (num(get(K_67243, NM(123), SITE(99749))) * 0.012); add(Value(t147880), ({ const Value t147878 = T4_67245; ({ const Value t147879[] = {Value(1.0)}; invoke(t147878, NM(126), SITE(99750), t147879, uint32_t(1)); }); })); })), 1.0); Value X_67248 = add(get(q2_67244, NM(77), SITE(99751)), Value(((u_67247 - 0.5) * 420.0))); double a2_67249 = (std::sin((u_67247 * M_PI)) * 0.5); Value x_67250 = ({ const Value t147881 = K_67243; ({ const Value t147882[] = {X_67248, get(q2_67244, NM(108), SITE(99752))}; invoke(t147881, NM(296), SITE(99753), t147882, uint32_t(2)); }); }); Value y_67251 = ({ const Value t147883 = K_67243; ({ const Value t147884[] = {({ const Value t147885 = get(K_67243, NM(78), SITE(99754)); ({ const Value t147886[] = {X_67248, get(q2_67244, NM(108), SITE(99755))}; invoke(t147885, NM(53), SITE(99756), t147886, uint32_t(2)); }); }), get(q2_67244, NM(108), SITE(99757))}; invoke(t147883, NM(297), SITE(99758), t147884, uint32_t(2)); }); }); double H6_67252 = (60.0 + (50.0 * num(({ const Value t147887 = T4_67245; ({ const Value t147888[] = {Value(2.0)}; invoke(t147887, NM(126), SITE(99759), t147888, uint32_t(1)); }); }))));
{ double j_67253 = 0.0;
for (; (j_67253 < 22.0); (j_67253 = (j_67253 + 1.0))) {
{
double h4_67254 = (j_67253 / 22.0); double w_67255 = ((1.6 + ((h4_67254 * h4_67254) * 9.0)) * num(get(T4_67245, NM(235), SITE(99760)))); double s2_67256 = ((std::sin(({ double t147890 = (num(get(K_67243, NM(123), SITE(99761))) * 5.0); (t147890 - (j_67253 * 0.9)); })) * w_67255) * 0.5);
(void)({ const Value t147899 = ({ const Value t147891 = K_67243; ({ const Value t147892[] = {({ const Value t147893 = K_67243; ({ const Value t147894[] = {({ const Value t147895 = K_67243; ({ const Value t147896[] = {get(q2_67244, NM(108), SITE(99762))}; invoke(t147895, NM(284), SITE(99763), t147896, uint32_t(1)); }); }), ({ const Value t147897 = K_67243; ({ const Value t147898[] = {get(get(K_67243, NM(171), SITE(99764)), NM(274), SITE(99765)), G.WARM10_2150, Value(0.2)}; invoke(t147897, NM(234), SITE(99766), t147898, uint32_t(3)); }); }), Value(0.5)}; invoke(t147893, NM(234), SITE(99767), t147894, uint32_t(3)); }); }), Value(((a2_67249 * 0.28) * (1.0 - (h4_67254 * 0.8))))}; invoke(t147891, NM(233), SITE(99768), t147892, uint32_t(2)); }); }); set(c2_67246, NM(25), t147899, SITE(99769)); t147899; });
(void)({ const Value t147900 = c2_67246; invoke(t147900, NM(159), SITE(99770), nullptr, uint32_t(0)); });
(void)({ const Value t147901 = c2_67246; ({ const Value t147902[] = {({ Value t147903 = add(x_67250, Value(s2_67256)); add(t147903, Value(((((h4_67254 * h4_67254) * 14.0) * num(get(T4_67245, NM(235), SITE(99771)))) * 0.8))); }), Value((num(y_67251) - ((h4_67254 * H6_67252) * num(get(T4_67245, NM(235), SITE(99772)))))), Value(w_67255), Value(((H6_67252 * num(get(T4_67245, NM(235), SITE(99773)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t147901, NM(160), SITE(99774), t147902, uint32_t(7)); }); });
(void)({ const Value t147904 = c2_67246; invoke(t147904, NM(161), SITE(99775), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 71115
Value w10978(const Call& c) { (void)c;   const Value K_67459 = c.fn->held_()[0]; const Value k_67463 = c.fn->held_()[1]; const Value i_67460 = c.fn->held_()[2];   
{ double j_67464 = 0.0;
for (; (j_67464 < 5.0); (j_67464 = (j_67464 + 1.0))) {
(void)({ const Value t148498 = K_67459; ({ const Value t148499[] = {k_67463, Value(({ double t148501 = (num(get(i_67460, NM(77), SITE(100193))) - 9.5); (t148501 + ({ double t148500 = j_67464; (t148500 * (equal(k_67463, TX(1235)) ? 1.5 : 2.6)); })); })), Value((num(get(i_67460, NM(108), SITE(100194))) - 1.0)), made(SHAPE(1751), {Value((truthy(double(i32(j_67464) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t148502 = (num(get(K_67459, NM(123), SITE(100195))) * 0.3); (t148502 + (j_67464 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7994), TX(7994), ({ Value t148503 = get(K_67459, NM(123), SITE(100196)); add(t148503, Value(j_67464)); }), Value(double(i32(j_67464) & i32(3.0)))})}; invoke(t148498, NM(946), SITE(100197), t148499, uint32_t(4)); }); });
} }
return undefined;
}
// shop 71998
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value K_67796 = c[0]; Value i_67797 = c[1]; Value B12_67798 = c[2]; Value T4_67799 = c[3]; 
Value P14_67800 = ({ const Value t149598[] = {K_67796, ({ const Value t149599 = B12_67798; ({ const Value t149600[] = {Value(0.0)}; invoke(t149599, NM(83), SITE(100947), t149600, uint32_t(1)); }); }), ({ const Value t149601 = B12_67798; ({ const Value t149602[] = {Value(0.0)}; invoke(t149601, NM(241), SITE(100948), t149602, uint32_t(1)); }); }), get(B12_67798, NM(235), SITE(100949)), get(T4_67799, NM(239), SITE(100950))}; call(G.pen4_1892, undefined, t149598, uint32_t(5)); }); Value mat5_67801 = Value(function(w11029, "mat5", 1, {K_67796, T4_67799}, 2)); Value acc_67802 = f11029(get(T4_67799, NM(867), SITE(100951)), K_67796, T4_67799); Value k_67803 = ({ const Value t149603[] = {i_67797}; call(G.look2_2196, undefined, t149603, uint32_t(1)); }); const Value t149604 = K_67796; needObject(t149604); Value L3_67805 = get(t149604, NM(171), SITE(100952));
(void)({ const double t149605 = 1.0; set(get(K_67796, NM(128), SITE(100953)), NM(162), Value(t149605), SITE(100954)); t149605; });
(void)({ Value t149607 = get(K_67796, NM(128), SITE(100956)); ({ const Value t149606 = get(T4_67799, NM(239), SITE(100955)); set(t149607, NM(158), t149606, SITE(100957)); t149606; }); });
if (equal(k_67803, TX(4183))) {
{
Value c2_67808 = ({ Value t149608 = G.STRONG_2152; element(t149608, double(i32((num(f11030(1.0, i_67797)) * 7.0)) | i32(0.0))); });
(void)({ const Value t149609 = P14_67800; ({ const Value t149610[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11029(c2_67808, K_67796, T4_67799)}; invoke(t149609, NM(82), SITE(100958), t149610, uint32_t(5)); }); });
(void)({ const Value t149611 = P14_67800; ({ const Value t149612[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_67802, Value(false)}; invoke(t149611, NM(82), SITE(100959), t149612, uint32_t(6)); }); });
(void)({ const Value t149613 = P14_67800; ({ const Value t149614[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11029(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67796, T4_67799)}; invoke(t149613, NM(245), SITE(100960), t149614, uint32_t(2)); }); });
(void)({ const Value t149615 = P14_67800; ({ const Value t149616[] = {({ Value t149622 = (truthy(({ Value t149618; t149618 = ({ const Value t149619 = get(get(get(K_67796, NM(119), SITE(100961)), NM(78), SITE(100962)), NM(869), SITE(100963)); if (t149619.none()) goto L149617; element(t149619, get(({ const Value t149620 = get(K_67796, NM(119), SITE(100964)); ({ const Value t149621[] = {get(i_67797, NM(77), SITE(100965))}; invoke(t149620, NM(87), SITE(100966), t149621, uint32_t(1)); }); }), NM(89), SITE(100967))); }); L149617: t149618; })) ? listed({TX(8014), TX(8015), TX(8016), TX(8017)}) : listed({TX(8018), TX(8019), TX(8020), TX(8021)})); element(t149622, Jmod(num(get(i_67797, NM(106), SITE(100968))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t149623 = K_67796; ({ const Value t149624[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t149623, NM(233), SITE(100969), t149624, uint32_t(2)); }); })}; invoke(t149615, NM(37), SITE(100970), t149616, uint32_t(5)); }); });
(void)({ const Value t149625 = T4_67799; ({ const Value t149626[] = {B12_67798}; invoke(t149625, NM(419), SITE(100971), t149626, uint32_t(1)); }); });
{ double e_67809 = 0.0;
for (; (e_67809 < 4.0); (e_67809 = (e_67809 + 1.0))) {
(void)({ const Value t149628 = P14_67800; ({ const Value t149629[] = {listed({listed({Value(((-7.4) + (e_67809 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_67809 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_67809 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_67809 * 1.25))), Value(3.0)})}), f11029((truthy(double(i32(e_67809) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_67799, NM(867), SITE(100972))), K_67796, T4_67799)}; invoke(t149628, NM(245), SITE(100973), t149629, uint32_t(2)); }); });
} }
(void)({ const Value t149630 = P14_67800; ({ const Value t149631[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11029(listed({Value(190.0), Value(60.0), Value(48.0)}), K_67796, T4_67799)}; invoke(t149630, NM(82), SITE(100974), t149631, uint32_t(5)); }); });
(void)({ const Value t149632 = P14_67800; ({ const Value t149633[] = {TX(6324), Value(9.5), Value(1.3), Value(0.36), ({ const Value t149634 = K_67796; ({ const Value t149635[] = {G.WHITE10_2149, Value(0.9)}; invoke(t149634, NM(233), SITE(100975), t149635, uint32_t(2)); }); })}; invoke(t149632, NM(37), SITE(100976), t149633, uint32_t(5)); }); });
(void)f2602(K_67796, P14_67800, mat5_67801, 11.8, 2.0);
}
} else {
if (equal(k_67803, TX(8022))) {
{
Value th2_67810 = f11029(listed({Value(170.0), Value(138.0), Value(90.0)}), K_67796, T4_67799); Value wood4_67811 = f11029(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67796, T4_67799);
(void)({ const Value t149636[] = {K_67796, P14_67800, mat5_67801, get(i_67797, NM(106), SITE(100977)), made(SHAPE(1760), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6241, undefined, t149636, uint32_t(5)); });
(void)({ const Value t149637 = P14_67800; ({ const Value t149638[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11029(listed({Value(206.0), Value(152.0), Value(106.0)}), K_67796, T4_67799)}; invoke(t149637, NM(82), SITE(100978), t149638, uint32_t(5)); }); });
(void)({ const Value t149639 = P14_67800; ({ const Value t149640[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11029(listed({Value(122.0), Value(80.0), Value(62.0)}), K_67796, T4_67799), Value(false)}; invoke(t149639, NM(82), SITE(100979), t149640, uint32_t(6)); }); });
(void)({ const Value t149641 = T4_67799; ({ const Value t149642[] = {B12_67798}; invoke(t149641, NM(419), SITE(100980), t149642, uint32_t(1)); }); });
(void)({ const Value t149643 = P14_67800; ({ const Value t149644[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_67810}; invoke(t149643, NM(245), SITE(100981), t149644, uint32_t(2)); }); });
(void)({ const Value t149645 = P14_67800; ({ const Value t149646[] = {({ const Value t149647 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t149648[] = {Value(function(w11031, "", 1, {}, 2))}; invoke(t149647, NM(16), SITE(100982), t149648, uint32_t(1)); }); }), ({ const Value t149649 = K_67796; ({ const Value t149650[] = {G.BLACK9_2151, Value(0.16)}; invoke(t149649, NM(233), SITE(100983), t149650, uint32_t(2)); }); }), Value(0.8)}; invoke(t149645, NM(246), SITE(100984), t149646, uint32_t(3)); }); });
(void)({ const Value t149651 = P14_67800; ({ const Value t149652[] = {({ const Value t149653 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t149654[] = {Value(function(w11032, "", 1, {}, 2))}; invoke(t149653, NM(16), SITE(100985), t149654, uint32_t(1)); }); }), wood4_67811, Value(Jmax(1.6, (0.2 * num(get(B12_67798, NM(235), SITE(100986))))))}; invoke(t149651, NM(246), SITE(100987), t149652, uint32_t(3)); }); });
(void)({ const Value t149655 = P14_67800; ({ const Value t149656[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11029(listed({Value(74.0), Value(58.0), Value(48.0)}), K_67796, T4_67799)}; invoke(t149655, NM(82), SITE(100988), t149656, uint32_t(5)); }); });
(void)({ const Value t149657 = P14_67800; ({ const Value t149658[] = {({ Value t149659 = listed({TX(8023), TX(8024), TX(8025), TX(8026)}); element(t149659, Jmod(num(get(i_67797, NM(106), SITE(100989))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t149660 = K_67796; ({ const Value t149661[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t149660, NM(233), SITE(100990), t149661, uint32_t(2)); }); })}; invoke(t149657, NM(37), SITE(100991), t149658, uint32_t(5)); }); });
if (less(get(L3_67805, NM(203), SITE(100992)), Value(0.01), 1)) {
for (Walk t149662(listed({Value((-8.6)), Value(8.2)})); t149662.next();) { Value a2_67814 = t149662.now();
(void)({ const Value t149663[] = {K_67796, ({ const Value t149664 = P14_67800; ({ const Value t149665[] = {a2_67814}; invoke(t149664, NM(83), SITE(100993), t149665, uint32_t(1)); }); }), ({ const Value t149666 = P14_67800; ({ const Value t149667[] = {Value(2.4)}; invoke(t149666, NM(241), SITE(100994), t149667, uint32_t(1)); }); }), Value((3.0 * num(get(B12_67798, NM(235), SITE(100995))))), G.WARM10_2150, Value((0.5 * num(get(L3_67805, NM(203), SITE(100996)))))}; call(G.glow_1893, undefined, t149663, uint32_t(6)); });
}
}
}
} else {
{
Value white2_67815 = f11029(listed({Value(232.0), Value(226.0), Value(210.0)}), K_67796, T4_67799);
(void)({ const Value t149668 = P14_67800; ({ const Value t149669[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_67815}; invoke(t149668, NM(82), SITE(100997), t149669, uint32_t(5)); }); });
(void)({ const Value t149670 = P14_67800; ({ const Value t149671[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11029(listed({Value(112.0), Value(124.0), Value(112.0)}), K_67796, T4_67799)}; invoke(t149670, NM(245), SITE(100998), t149671, uint32_t(2)); }); });
(void)({ const Value t149672 = P14_67800; ({ const Value t149673[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_67815}; invoke(t149672, NM(245), SITE(100999), t149673, uint32_t(2)); }); });
(void)({ const Value t149674 = P14_67800; ({ const Value t149675[] = {TX(8027), Value(0.5), Value(4.7), Value(0.6), ({ const Value t149676 = K_67796; ({ const Value t149677[] = {G.BLACK9_2151, Value(0.55)}; invoke(t149676, NM(233), SITE(101000), t149677, uint32_t(2)); }); })}; invoke(t149674, NM(37), SITE(101001), t149675, uint32_t(5)); }); });
(void)({ const Value t149678 = T4_67799; ({ const Value t149679[] = {B12_67798}; invoke(t149678, NM(419), SITE(101002), t149679, uint32_t(1)); }); });
(void)({ const Value t149680 = P14_67800; ({ const Value t149681[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11029(listed({Value(146.0), Value(80.0), Value(62.0)}), K_67796, T4_67799)}; invoke(t149680, NM(245), SITE(101003), t149681, uint32_t(2)); }); });
(void)({ const Value t149682 = P14_67800; ({ const Value t149683[] = {({ const Value t149684 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t149685[] = {Value(function(w11033, "", 1, {}, 2))}; invoke(t149684, NM(16), SITE(101004), t149685, uint32_t(1)); }); }), f11029(listed({Value(226.0), Value(220.0), Value(204.0)}), K_67796, T4_67799), Value(Jmax(1.5, (0.13 * num(get(B12_67798, NM(235), SITE(101005))))))}; invoke(t149682, NM(246), SITE(101006), t149683, uint32_t(3)); }); });
(void)({ const Value t149686 = P14_67800; ({ const Value t149687[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f11029(listed({Value(74.0), Value(98.0), Value(78.0)}), K_67796, T4_67799)}; invoke(t149686, NM(82), SITE(101007), t149687, uint32_t(5)); }); });
(void)({ const Value t149688 = P14_67800; ({ const Value t149689[] = {({ Value t149690 = listed({TX(8028), TX(8029), TX(8030), TX(8028)}); element(t149690, Jmod(num(get(i_67797, NM(106), SITE(101008))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t149691 = K_67796; ({ const Value t149692[] = {G.WHITE10_2149, Value(0.92)}; invoke(t149691, NM(233), SITE(101009), t149692, uint32_t(2)); }); })}; invoke(t149688, NM(37), SITE(101010), t149689, uint32_t(5)); }); });
Value w_67816 = f11029(listed({Value(140.0), Value(106.0), Value(78.0)}), K_67796, T4_67799);
(void)({ const Value t149693 = P14_67800; ({ const Value t149694[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_67816}; invoke(t149693, NM(82), SITE(101011), t149694, uint32_t(5)); }); });
(void)({ const Value t149695 = P14_67800; ({ const Value t149696[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_67816, Value(1.5)}; invoke(t149695, NM(246), SITE(101012), t149696, uint32_t(3)); }); });
{ double e_67818 = 0.0;
for (; (e_67818 < 7.0); (e_67818 = (e_67818 + 1.0))) {
(void)({ const Value t149698 = P14_67800; ({ const Value t149699[] = {Value((10.3 + (e_67818 * 0.5))), Value(0.94), Value(0.17), f11029(({ Value t149700 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t149700, Jmod(e_67818, 4.0)); }), K_67796, T4_67799), Value(true)}; invoke(t149698, NM(231), SITE(101013), t149699, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// street2 73810
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value K_68478 = c[0]; Value i_68479 = c[1]; Value T4_68480 = c[2]; Value w_68481 = c[3]; Value t151275 = c[4]; if (t151275.undef()) t151275 = Value(1.0); Value dir_68482 = t151275; 
Value y_68483 = (truthy(({ const Value t151283 = get(({ const Value t151281 = get(K_68478, NM(119), SITE(101935)); ({ const Value t151282[] = {get(i_68479, NM(77), SITE(101936)), Value(12.0)}; invoke(t151281, NM(53), SITE(101937), t151282, uint32_t(2)); }); }), NM(99), SITE(101938)); !truthy(t151283) ? t151283 : Value(less(get(i_68479, NM(108), SITE(101939)), Value(90.0), 0)); })) ? Value(({ Value t151280 = get(T4_68480, NM(8), SITE(101928)); Jmin(num(t151280), num(({ const Value t151276 = K_68478; ({ const Value t151277[] = {({ const Value t151278 = get(K_68478, NM(119), SITE(101929)); ({ const Value t151279[] = {get(i_68479, NM(77), SITE(101930))}; invoke(t151278, NM(40), SITE(101931), t151279, uint32_t(1)); }); }), get(i_68479, NM(108), SITE(101932))}; invoke(t151276, NM(297), SITE(101933), t151277, uint32_t(2)); }); }))); })) : get(T4_68480, NM(8), SITE(101934))); Value P14_68484 = ({ const Value t151284[] = {K_68478, get(T4_68480, NM(83), SITE(101940)), add(y_68483, Value(1.0)), get(T4_68480, NM(235), SITE(101941)), get(T4_68480, NM(48), SITE(101942)), dir_68482}; call(G.pen5_2241, undefined, t151284, uint32_t(6)); });
if (less(y_68483, Value((num(get(T4_68480, NM(8), SITE(101943))) - 1.0)), 0)) {
(void)({ const Value t151285 = P14_68484; ({ const Value t151286[] = {Value((-num(w_68481))), Value((-7.0)), Value((num(w_68481) * 2.0)), Value(7.05), ({ const Value t151288 = ({ const Value t151287[] = {K_68478}; call(G.near6_2238, undefined, t151287, uint32_t(1)); }); ({ const Value t151289[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t151288, undefined, t151289, uint32_t(1)); }); }), Value(false)}; invoke(t151285, NM(82), SITE(101944), t151286, uint32_t(6)); }); });
}
return P14_68484;
}
// bigmarket 74370
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K_68886 = c[0]; Value i_68887 = c[1]; Value T4_68888 = c[2]; 
const Value t152629 = T4_68888; needObject(t152629); Value r_68889 = get(t152629, NM(126), SITE(102814)); Value P14_68890 = ({ const Value t152630[] = {K_68886, i_68887, T4_68888, Value(22.0)}; call(G.street2_2290, undefined, t152630, uint32_t(4)); }); Value mat5_68891 = ({ const Value t152631[] = {K_68886}; call(G.near6_2238, undefined, t152631, uint32_t(1)); }); const Value t152632 = K_68886; needObject(t152632); Value c2_68892 = get(t152632, NM(128), SITE(102815)); Value L3_68893 = get(t152632, NM(171), SITE(102816));
(void)({ const double t152633 = 0.9; set(c2_68892, NM(162), Value(t152633), SITE(102817)); t152633; });
(void)({ const Value t152634 = P14_68890; ({ const Value t152635[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t152636[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_68891, undefined, t152636, uint32_t(1)); })}; invoke(t152634, NM(481), SITE(102818), t152635, uint32_t(2)); }); });
(void)({ const Value t152637 = P14_68890; ({ const Value t152638[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t152639 = K_68886; ({ const Value t152640[] = {({ const Value t152641 = K_68886; ({ const Value t152642[] = {({ const Value t152643 = L3_68893; ({ const Value t152644[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t152643, NM(267), SITE(102819), t152644, uint32_t(1)); }); }), G.WARM12_2232, Value((0.5 * num(get(L3_68893, NM(203), SITE(102820)))))}; invoke(t152641, NM(234), SITE(102821), t152642, uint32_t(3)); }); })}; invoke(t152639, NM(233), SITE(102822), t152640, uint32_t(1)); }); })}; invoke(t152637, NM(82), SITE(102823), t152638, uint32_t(5)); }); });
{ double e_68894 = 0.0;
for (; (e_68894 < 9.0); (e_68894 = (e_68894 + 1.0))) {
(void)({ const Value t152646 = P14_68890; ({ const Value t152647[] = {Value(((-18.0) + (e_68894 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t152648[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_68891, undefined, t152648, uint32_t(1)); })}; invoke(t152646, NM(82), SITE(102824), t152647, uint32_t(5)); }); });
} }
(void)({ const Value t152649 = P14_68890; ({ const Value t152650[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t152651[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_68891, undefined, t152651, uint32_t(1)); })}; invoke(t152649, NM(82), SITE(102825), t152650, uint32_t(5)); }); });
(void)({ const Value t152652 = P14_68890; ({ const Value t152653[] = {TX(8044), Value(0.0), Value(8.85), Value(1.5), ({ const Value t152654 = K_68886; ({ const Value t152655[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t152654, NM(233), SITE(102826), t152655, uint32_t(2)); }); })}; invoke(t152652, NM(37), SITE(102827), t152653, uint32_t(5)); }); });
{ double e_68895 = 0.0;
for (; (e_68895 < 8.0); (e_68895 = (e_68895 + 1.0))) {
{
double a2_68896 = ((-17.0) + (e_68895 * 4.4)); Value q2_68897 = ({ const Value t152657[] = {({ Value t152658 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t152658, Jmod(e_68895, 4.0)); })}; call(mat5_68891, undefined, t152657, uint32_t(1)); });
(void)({ const Value t152659 = P14_68890; ({ const Value t152660[] = {listed({listed({Value(a2_68896), Value(2.6)}), listed({Value((a2_68896 + 0.5)), Value(3.3)}), listed({Value((a2_68896 + 3.3)), Value(3.3)}), listed({Value((a2_68896 + 3.8)), Value(2.6)})}), q2_68897}; invoke(t152659, NM(245), SITE(102828), t152660, uint32_t(2)); }); });
(void)({ const Value t152661 = P14_68890; ({ const Value t152662[] = {Value((a2_68896 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t152663[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_68891, undefined, t152663, uint32_t(1)); })}; invoke(t152661, NM(82), SITE(102829), t152662, uint32_t(5)); }); });
{ double k_68898 = 0.0;
for (; (k_68898 < 5.0); (k_68898 = (k_68898 + 1.0))) {
(void)({ const Value t152665 = P14_68890; ({ const Value t152666[] = {Value(((a2_68896 + 0.7) + (k_68898 * 0.55))), Value(0.95), Value(0.26), ({ const Value t152667[] = {({ Value t152669 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t152669, Jmod(({ double t152668 = e_68895; (t152668 + k_68898); }), 4.0)); })}; call(mat5_68891, undefined, t152667, uint32_t(1)); }), Value(false)}; invoke(t152665, NM(231), SITE(102830), t152666, uint32_t(5)); }); });
} }
if (less(get(L3_68893, NM(203), SITE(102831)), Value(0.01), 1)) {
(void)({ const Value t152670[] = {K_68886, P14_68890, listed({listed({Value((a2_68896 + 1.8)), Value(2.5)})}), G.WARM12_2232, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t152670, uint32_t(6)); });
}
}
} }
{ double e_68899 = 0.0;
for (; (e_68899 < 5.0); (e_68899 = (e_68899 + 1.0))) {
(void)({ const Value t152672[] = {K_68886, Value(({ double t152675 = ({ double t152673 = (num(get(i_68887, NM(77), SITE(102832))) - 15.0); (t152673 + (e_68899 * 7.0)); }); (t152675 + (2.0 * num(({ const Value t152674[] = {Value(e_68899)}; call(r_68889, undefined, t152674, uint32_t(1)); })))); })), Value((num(get(i_68887, NM(108), SITE(102833))) - 1.6)), Value(({ double t152676 = Jmod(num(get(i_68887, NM(106), SITE(102834))), 50.0); (t152676 + e_68899); })), made(SHAPE(187), {Value((truthy(double(i32(e_68899) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_68899, 2.0)) ? ({ 0.0; undefined; }) : TX(623))})}; call(G.farmer_2285, undefined, t152672, uint32_t(5)); });
} }
return undefined;
}
// H6 74775
Value f11274(Value X_69206, Value K_69196) { 
return ({ const Value t153584 = get(K_69196, NM(119), SITE(103450)); ({ const Value t153585[] = {X_69206}; invoke(t153584, NM(40), SITE(103451), t153585, uint32_t(1)); }); });
}
// cones 75467
Value w11321(const Call& c) { (void)c;     Value sd_69500 = c[0]; Value X_69501 = c[1]; 
double i_69502 = std::floor((num(X_69501) / 19000.0));
return ({ const Value t154355 = listed({Value((i_69502 - 1.0)), Value(i_69502), Value((i_69502 + 1.0))}); ({ const Value t154356[] = {Value(function(w11322, "", 1, {sd_69500}, 2))}; invoke(t154355, NM(16), SITE(104014), t154356, uint32_t(1)); }); });
}
// viewstalls 77905
Value w11469(const Call& c) { Globals& G = *now_; (void)c;     Value K_70648 = c[0]; Value i_70649 = c[1]; Value T4_70650 = c[2]; 
const Value t157559 = T4_70650; needObject(t157559); Value r_70651 = get(t157559, NM(126), SITE(105884)); Value P14_70652 = ({ const Value t157560[] = {K_70648, T4_70650, ({ const Value t157561[] = {T4_70650}; call(G.flip_2353, undefined, t157561, uint32_t(1)); })}; call(G.P02_2350, undefined, t157560, uint32_t(3)); }); Value wood4_70653 = ({ const Value t157562 = T4_70650; ({ const Value t157563[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t157562, NM(240), SITE(105885), t157563, uint32_t(1)); }); });
{ double e_70654 = 0.0;
for (; (e_70654 < 4.0); (e_70654 = (e_70654 + 1.0))) {
{
double a2_70655 = ((-20.0) + (e_70654 * 7.0)); Value q2_70656 = ({ const Value t157565 = T4_70650; ({ const Value t157566[] = {({ Value t157568 = G.STRONG_2152; element(t157568, Jmod(num(({ double t157567 = (e_70654 * 2.0); add(Value(t157567), get(i_70649, NM(106), SITE(105886))); })), 9.0)); })}; invoke(t157565, NM(240), SITE(105887), t157566, uint32_t(1)); }); });
(void)({ const Value t157569 = P14_70652; ({ const Value t157570[] = {listed({listed({listed({Value(a2_70655), Value(0.0)}), listed({Value(a2_70655), Value(2.7)})}), listed({listed({Value((a2_70655 + 5.4)), Value(0.0)}), listed({Value((a2_70655 + 5.4)), Value(2.5)})})}), wood4_70653, Value(Jmax(1.1, (0.14 * num(get(T4_70650, NM(235), SITE(105888))))))}; invoke(t157569, NM(246), SITE(105889), t157570, uint32_t(3)); }); });
(void)({ const Value t157571 = P14_70652; ({ const Value t157572[] = {listed({listed({Value((a2_70655 - 0.5)), Value(2.6)}), listed({Value((a2_70655 - 0.1)), Value(3.1)}), listed({Value((a2_70655 + 5.6)), Value(2.9)}), listed({Value((a2_70655 + 6.0)), Value(2.4)})}), ({ const Value t157573 = T4_70650; ({ const Value t157574[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t157573, NM(240), SITE(105890), t157574, uint32_t(1)); }); })}; invoke(t157571, NM(245), SITE(105891), t157572, uint32_t(2)); }); });
{ double k_70657 = 0.0;
for (; (k_70657 < 5.0); (k_70657 = (k_70657 + 1.0))) {
(void)({ const Value t157576 = P14_70652; ({ const Value t157577[] = {Value(((a2_70655 + 0.3) + k_70657)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t157578 = T4_70650; ({ const Value t157579[] = {({ Value t157582 = G.STRONG_2152; element(t157582, Jmod(num(({ double t157581 = ({ double t157580 = e_70654; (t157580 + k_70657); }); add(Value(t157581), get(i_70649, NM(106), SITE(105892))); })), 9.0)); })}; invoke(t157578, NM(240), SITE(105893), t157579, uint32_t(1)); }); }), Value(less(get(T4_70650, NM(235), SITE(105894)), Value(4.0), 1))}; invoke(t157576, NM(82), SITE(105895), t157577, uint32_t(6)); }); });
} }
(void)({ const Value t157583 = P14_70652; ({ const Value t157584[] = {Value((a2_70655 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_70653}; invoke(t157583, NM(82), SITE(105896), t157584, uint32_t(5)); }); });
{ double k_70658 = 0.0;
for (; (k_70658 < 6.0); (k_70658 = (k_70658 + 1.0))) {
(void)({ const Value t157586 = P14_70652; ({ const Value t157587[] = {listed({listed({Value(((a2_70655 + 0.4) + (k_70658 * 0.8))), Value(0.9)}), listed({Value(((a2_70655 + 0.5) + (k_70658 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t157588[] = {Value(({ double t157589 = k_70658; (t157589 + (e_70654 * 7.0)); }))}; call(r_70651, undefined, t157588, uint32_t(1)); })))))}), listed({Value(((a2_70655 + 0.8) + (k_70658 * 0.8))), Value(0.9)})}), ({ const Value t157590 = T4_70650; ({ const Value t157591[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t157590, NM(240), SITE(105897), t157591, uint32_t(1)); }); }), Value(false)}; invoke(t157586, NM(245), SITE(105898), t157587, uint32_t(3)); }); });
} }
if (less(({ const Value t157592[] = {K_70648, ({ Value t157593 = get(i_70649, NM(106), SITE(105899)); add(t157593, Value(e_70654)); })}; call(G.day10_2144, undefined, t157592, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t157594 = K_70648; ({ const Value t157595[] = {({ Value t157596 = get(i_70649, NM(77), SITE(105900)); add(t157596, Value((num(get(P14_70652, NM(114), SITE(105901))) * (a2_70655 + 2.6)))); }), Value((num(get(i_70649, NM(108), SITE(105902))) - 0.8)), ({ Obj* t157597 = object(3); copyInto(t157597, ({ const Value t157598 = K_70648; ({ const Value t157599[] = {({ Value t157600 = get(i_70649, NM(106), SITE(105903)); add(t157600, Value(e_70654)); })}; invoke(t157598, NM(353), SITE(105904), t157599, uint32_t(1)); }); })); t157597->put(NM(113), (truthy(double(i32(e_70654) & i32(1.0))) ? TX(959) : TX(61))); t157597->put(NM(114), Value((truthy(double(i32(e_70654) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t157597}; })}; invoke(t157594, NM(125), SITE(105905), t157595, uint32_t(3)); }); });
}
(void)({ q2_70656; undefined; });
}
} }
(void)({ const Value t157601 = P14_70652; ({ const Value t157602[] = {({ Arr* t157603 = array(3); t157603->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t157603->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t157603, ({ const Value t157604 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t157605[] = {Value(function(w11470, "", 1, {}, 2))}; invoke(t157604, NM(16), SITE(105906), t157605, uint32_t(1)); }); })); Value{t157603}; }), ({ const Value t157606 = T4_70650; ({ const Value t157607[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t157606, NM(240), SITE(105907), t157607, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70650, NM(235), SITE(105908))))))}; invoke(t157601, NM(246), SITE(105909), t157602, uint32_t(3)); }); });
(void)({ const Value t157608 = P14_70652; ({ const Value t157609[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t157610 = T4_70650; ({ const Value t157611[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t157610, NM(240), SITE(105910), t157611, uint32_t(1)); }); })}; invoke(t157608, NM(82), SITE(105911), t157609, uint32_t(5)); }); });
(void)({ const Value t157612 = P14_70652; ({ const Value t157613[] = {TX(8102), Value(21.5), Value(2.3), Value(0.9), ({ const Value t157614 = K_70648; ({ const Value t157615[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t157614, NM(233), SITE(105912), t157615, uint32_t(2)); }); })}; invoke(t157612, NM(37), SITE(105913), t157613, uint32_t(5)); }); });
(void)({ const Value t157616 = P14_70652; ({ const Value t157617[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_70653, Value(1.4)}; invoke(t157616, NM(246), SITE(105914), t157617, uint32_t(3)); }); });
if (less(({ const Value t157618[] = {K_70648, get(i_70649, NM(106), SITE(105915))}; call(G.day10_2144, undefined, t157618, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157619 = K_70648; ({ const Value t157620[] = {({ Value t157621 = get(i_70649, NM(77), SITE(105916)); add(t157621, Value((num(get(P14_70652, NM(114), SITE(105917))) * 12.0))); }), Value((num(get(i_70649, NM(108), SITE(105918))) - 0.6)), ({ Obj* t157622 = object(3); copyInto(t157622, ({ const Value t157623 = K_70648; ({ const Value t157624[] = {add(get(i_70649, NM(106), SITE(105919)), Value(11.0))}; invoke(t157623, NM(353), SITE(105920), t157624, uint32_t(1)); }); })); t157622->put(NM(57), TX(624)); t157622->put(NM(114), get(P14_70652, NM(114), SITE(105921))); Value{t157622}; })}; invoke(t157619, NM(125), SITE(105922), t157620, uint32_t(3)); }); });
(void)({ const Value t157625 = K_70648; ({ const Value t157626[] = {({ Value t157627 = get(i_70649, NM(77), SITE(105923)); add(t157627, Value((num(get(P14_70652, NM(114), SITE(105924))) * 13.4))); }), Value((num(get(i_70649, NM(108), SITE(105925))) - 0.6)), ({ Obj* t157628 = object(2); copyInto(t157628, ({ const Value t157629 = K_70648; ({ const Value t157630[] = {add(get(i_70649, NM(106), SITE(105926)), Value(12.0))}; invoke(t157629, NM(353), SITE(105927), t157630, uint32_t(1)); }); })); t157628->put(NM(114), get(P14_70652, NM(114), SITE(105928))); Value{t157628}; })}; invoke(t157625, NM(125), SITE(105929), t157626, uint32_t(3)); }); });
}
}
return undefined;
}
// function 77917
Value w11470(const Call& c) { (void)c;     Value a2_70659 = c[0]; 
return listed({listed({a2_70659, Value(0.0)}), listed({a2_70659, Value(1.1)})});
}
// bootdancers 78620
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value K_71176 = c[0]; Value q2_71177 = c[1]; Value T4_71178 = c[2]; 
double w_71179 = (num(get(K_71176, NM(123), SITE(106908))) * 5.0);
{ double j_71180 = 0.0;
for (; (j_71180 < 5.0); (j_71180 = (j_71180 + 1.0))) {
{
Value X_71181 = ({ Value t159206 = get(q2_71177, NM(77), SITE(106909)); add(t159206, Value(((j_71180 - 2.0) * 1.3))); }); double up6_71182 = (Jmax(0.0, std::sin((w_71179 + ((truthy(double(i32(j_71180) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t159208 = listOf(({ const Value t159207[] = {K_71176, X_71181, get(q2_71177, NM(108), SITE(106910))}; call(G.foot4_2283, undefined, t159207, uint32_t(3)); })); Value x_71183 = element(t159208, 0.0); Value y_71184 = element(t159208, 1.0); Value m3_71185 = element(t159208, 2.0); const Value t159209 = K_71176; needObject(t159209); Value c2_71186 = get(t159209, NM(128), SITE(106911));
(void)({ const Value t159210 = c2_71186; invoke(t159210, NM(31), SITE(106912), nullptr, uint32_t(0)); });
(void)({ const Value t159211 = c2_71186; ({ const Value t159212[] = {Value(0.0), Value(((-up6_71182) * num(m3_71185)))}; invoke(t159211, NM(180), SITE(106913), t159212, uint32_t(2)); }); });
(void)({ const Value t159213 = K_71176; ({ const Value t159214[] = {X_71181, get(q2_71177, NM(108), SITE(106914)), ({ Obj* t159215 = object(4); copyInto(t159215, ({ const Value t159216 = K_71176; ({ const Value t159217[] = {({ Value t159218 = get(q2_71177, NM(110), SITE(106915)); add(t159218, Value(j_71180)); })}; invoke(t159216, NM(353), SITE(106916), t159217, uint32_t(1)); }); })); t159215->put(NM(130), ({ Value t159219 = listed({TX(8114), TX(8115)}); element(t159219, double(i32(num(get(q2_71177, NM(110), SITE(106917)))) & i32(1.0))); })); t159215->put(NM(113), ((std::sin((w_71179 * 0.5)) > 0.0) ? TX(625) : TX(959))); t159215->put(NM(114), Value(((std::sin((w_71179 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t159215}; })}; invoke(t159213, NM(125), SITE(106918), t159214, uint32_t(3)); }); });
Value P14_71187 = ({ const Value t159220[] = {K_71176, x_71183, y_71184, m3_71185, get(T4_71178, NM(239), SITE(106919))}; call(G.pen5_2241, undefined, t159220, uint32_t(5)); });
(void)({ const Value t159221 = P14_71187; ({ const Value t159222[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159223 = T4_71178; ({ const Value t159224[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159223, NM(161), SITE(106920), t159224, uint32_t(1)); }); })}; invoke(t159221, NM(82), SITE(106921), t159222, uint32_t(5)); }); });
(void)({ const Value t159225 = P14_71187; ({ const Value t159226[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159227 = T4_71178; ({ const Value t159228[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159227, NM(161), SITE(106922), t159228, uint32_t(1)); }); })}; invoke(t159225, NM(82), SITE(106923), t159226, uint32_t(5)); }); });
(void)({ const Value t159229 = c2_71186; invoke(t159229, NM(38), SITE(106924), nullptr, uint32_t(0)); });
}
} }
{ double j_71188 = 0.0;
for (; (j_71188 < 4.0); (j_71188 = (j_71188 + 1.0))) {
(void)({ const Value t159231 = K_71176; ({ const Value t159232[] = {({ Value t159234 = get(q2_71177, NM(77), SITE(106925)); add(t159234, Value(({ double t159233 = (truthy(double(i32(j_71188) & i32(1.0))) ? 1.0 : (-1.0)); (t159233 * (4.4 + (j_71188 * 0.5))); }))); }), get(q2_71177, NM(108), SITE(106926)), ({ Obj* t159235 = object(3); copyInto(t159235, ({ const Value t159236 = K_71176; ({ const Value t159237[] = {({ Value t159238 = add(get(q2_71177, NM(110), SITE(106927)), Value(9.0)); add(t159238, Value(j_71188)); })}; invoke(t159236, NM(353), SITE(106928), t159237, uint32_t(1)); }); })); t159235->put(NM(114), Value((truthy(double(i32(j_71188) & i32(1.0))) ? (-1.0) : 1.0))); t159235->put(NM(57), ((j_71188 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t159235}; })}; invoke(t159231, NM(125), SITE(106929), t159232, uint32_t(3)); }); });
} }
return undefined;
}
// night4 78650
Value w11552(const Call& c) { (void)c;     Value e_71206 = c[0]; 
return Value(less(get(e_71206, NM(203), SITE(106939)), Value(0.75), 1));
}
// snow 78773
Value w11575(const Call& c) { (void)c;     Value d_71316 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_71316) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 79119
Value w11587(const Call& c) { (void)c;     Value r_71329 = c[0]; 
return (less(r_71329, Value(0.3), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71329, Value(0.56), 0) ? listed({TX(8128), Value(2.6), Value(4.6)}) : (less(r_71329, Value(0.74), 0) ? listed({TX(7998), Value(9.0), Value(16.0)}) : (less(r_71329, Value(0.9), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : listed({TX(88), Value(1.0), Value(2.2)})))));
}
// snowline 79833
Value w11609(const Call& c) { Globals& G = *now_; (void)c;     Value d_71353 = c[0]; 
return Value(((less(d_71353, Value(150.0), 1) && less(d_71353, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t159395[] = {Value(std::fabs((num(d_71353) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_225, undefined, t159395, uint32_t(3)); })))) : 9000.0));
}
// to 79904
Value f11613(Value n3_71362, Value dry6_71363, double u_71364, Value l_71360, Value g_71359) { Globals& G = *now_; if (missing(u_71364)) u_71364 = 1.0; 
if (truthy(element(l_71360, n3_71362))) {
(void)({ const Value t159410 = ({ const Value t159409[] = {element(l_71360, n3_71362), dry6_71363, Value(((1.0 - num(g_71359)) * u_71364))}; call(G.rgb6_2385, undefined, t159409, uint32_t(3)); }); put(l_71360, n3_71362, t159410); t159410; });
}
return undefined;
}
// function 80084
Value w11634(const Call& c) { (void)c;   const Value K_71423 = c.fn->held_()[0]; const Value S37_71420 = c.fn->held_()[1];  Value e_71424 = c[0]; 
double a2_71425 = ({ double t159633 = ({ double t159632 = (num(get(K_71423, NM(123), SITE(107098))) * 0.7); (t159632 * num(get(S37_71420, NM(924), SITE(107099)))); }); (t159633 + ((num(e_71424) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_71425)))), Value((1.55 - (0.32 * std::sin(a2_71425))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_71425)))), Value((1.55 + (0.32 * std::sin(a2_71425))))})});
}
// function 80281
Value w11664(const Call& c) { (void)c;     const Value t159881 = listOf(c[0]); Value k_71513 = element(t159881, 0.0); Value f3_71514 = element(t159881, 1.0); 
return listed({k_71513, Value(function(w11665, "", 1, {f3_71514}, 2))});
}
// slashpine 81386
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71816 = c[0]; 
Value bark2_71817 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_71818 = listed({bark2_71817}); double n3_71819 = 8.0;
{ double i_71821 = 0.0;
for (; (i_71821 < n3_71819); (i_71821 = (i_71821 + 1.0))) {
{
double u_71822 = (i_71821 / (n3_71819 - 1.0)); double y_71823 = (0.58 + (0.38 * u_71822)); double d_71824 = (truthy(double(i32(i_71821) & i32(1.0))) ? 1.0 : (-1.0)); double w_71825 = ((0.17 - (0.11 * u_71822)) * (0.6 + (0.6 * num(({ const Value t160422[] = {s2_71816, Value(i_71821)}; call(G.hash_226, undefined, t160422, uint32_t(2)); })))));
(void)({ const Value t160423 = m3_71818; ({ const Value t160424[] = {({ const Value t160425[] = {Value(0.0), Value((y_71823 - 0.03)), Value(((d_71824 * w_71825) * 0.8)), Value((y_71823 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2252, undefined, t160425, uint32_t(6)); })}; invoke(t160423, NM(2), SITE(107560), t160424, uint32_t(1)); }); });
(void)({ const Value t160426 = m3_71818; ({ const Value t160427[] = {({ const Value t160428[] = {Value(({ double t160429 = (num(s2_71816) * 17.0); (t160429 + i_71821); })), Value((d_71824 * w_71825)), Value((y_71823 + 0.03)), Value((0.085 - (0.03 * u_71822))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t160428, uint32_t(7)); })}; invoke(t160426, NM(2), SITE(107561), t160427, uint32_t(1)); }); });
}
} }
(void)({ const Value t160430 = m3_71818; ({ const Value t160431[] = {({ const Value t160432[] = {Value((num(s2_71816) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t160432, uint32_t(7)); })}; invoke(t160430, NM(2), SITE(107562), t160431, uint32_t(1)); }); });
Value g_71820 = ({ const Value t160433[] = {m3_71818}; call(G.many3_2251, undefined, t160433, uint32_t(1)); });
(void)({ const Value t160434 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_71820, NM(209), t160434, SITE(107563)); t160434; });
(void)({ const double t160435 = 16.0; set(g_71820, NM(1420), Value(t160435), SITE(107564)); t160435; });
(void)({ const Value t160436 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_71820, NM(337), t160436, SITE(107565)); t160436; });
return g_71820;
}
// mangrove 81493
Value w11762(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160553[] = {Value(5.0), ({ const Value t160554[] = {G.mangrove_2492}; call(G.mid3_2266, undefined, t160554, uint32_t(1)); })}; call(G.set6_2249, undefined, t160553, uint32_t(2)); });
}
// function 82262
Value w11807(const Call& c) { (void)c;     Value x_72224 = c[0]; 
return listed({listed({listed({x_72224, Value(2.3)}), listed({Value((num(x_72224) - 1.2)), Value(1.7)}), listed({Value((num(x_72224) - 1.0)), Value(0.6)})}), listed({listed({add(x_72224, Value(0.4)), Value(2.3)}), listed({add(x_72224, Value(1.0)), Value(1.5)}), listed({add(x_72224, Value(1.4)), Value(0.6)})})});
}
// mat5 83563
Value f11921(Value q2_73034, Value K_73024, Value T4_73027) { 
return ({ const Value t164157 = K_73024; ({ const Value t164158[] = {({ const Value t164159 = T4_73027; ({ const Value t164160[] = {q2_73034}; invoke(t164159, NM(633), SITE(109854), t164160, uint32_t(1)); }); })}; invoke(t164157, NM(233), SITE(109855), t164158, uint32_t(1)); }); });
}
Value w11921(const Call& c) { (void)c; const Value K_73024 = c.fn->held_()[0]; const Value T4_73027 = c.fn->held_()[1]; return Value(f11921(c[0], K_73024, T4_73027)); }
// barnrow 84845
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value K_73533 = c[0]; Value i_73534 = c[1]; Value T4_73535 = c[2]; 
Value P14_73536 = ({ const Value t165559[] = {K_73533, T4_73535}; call(G.P04_2543, undefined, t165559, uint32_t(2)); }); const Value t165560 = T4_73535; needObject(t165560); Value mat5_73537 = get(t165560, NM(240), SITE(110581)); Value r_73538 = get(t165560, NM(126), SITE(110582)); double k_73539 = Jmod(num(get(i_73534, NM(106), SITE(110583))), 3.0); Value wall4_73540 = ({ const Value t165561[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_73539)}; call(mat5_73537, undefined, t165561, uint32_t(1)); }); Value roof4_73541 = ({ const Value t165562[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_73539)}; call(mat5_73537, undefined, t165562, uint32_t(1)); }); Value trim_73542 = ({ const Value t165563[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_73539)}; call(mat5_73537, undefined, t165563, uint32_t(1)); });
(void)({ const Value t165564 = P14_73536; ({ const Value t165565[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_73540}; invoke(t165564, NM(82), SITE(110584), t165565, uint32_t(5)); }); });
(void)({ const Value t165566 = P14_73536; ({ const Value t165567[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_73541}; invoke(t165566, NM(245), SITE(110585), t165567, uint32_t(2)); }); });
for (Walk t165568(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t165568.next();) { Value x_73544 = t165568.now();
{
(void)({ const Value t165569 = P14_73536; ({ const Value t165570[] = {Value((num(x_73544) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_73540}; invoke(t165569, NM(82), SITE(110586), t165570, uint32_t(5)); }); });
(void)({ const Value t165571 = P14_73536; ({ const Value t165572[] = {listed({listed({listed({Value((num(x_73544) - 1.1)), Value(8.0)}), listed({add(x_73544, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_73544) - 1.1)), Value(8.6)}), listed({add(x_73544, Value(1.1)), Value(8.6)})})}), trim_73542, Value(1.0)}; invoke(t165571, NM(246), SITE(110587), t165572, uint32_t(3)); }); });
(void)({ const Value t165573 = P14_73536; ({ const Value t165574[] = {listed({listed({Value((num(x_73544) - 2.1)), Value(9.4)}), listed({x_73544, Value(11.3)}), listed({add(x_73544, Value(2.1)), Value(9.4)})}), roof4_73541}; invoke(t165573, NM(245), SITE(110588), t165574, uint32_t(2)); }); });
}
}
(void)({ const Value t165575 = P14_73536; ({ const Value t165576[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t165577[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_73537, undefined, t165577, uint32_t(1)); }), Value(1.2)}; invoke(t165575, NM(246), SITE(110589), t165576, uint32_t(3)); }); });
(void)({ const Value t165578 = P14_73536; ({ const Value t165579[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t165580 = K_73533; ({ const Value t165581[] = {({ const Value t165582 = K_73533; ({ const Value t165583[] = {({ const Value t165584 = get(K_73533, NM(171), SITE(110590)); ({ const Value t165585[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t165584, NM(267), SITE(110591), t165585, uint32_t(1)); }); }), G.WARM16_2536, Value((0.5 * num(get(get(K_73533, NM(171), SITE(110592)), NM(203), SITE(110593)))))}; invoke(t165582, NM(234), SITE(110594), t165583, uint32_t(3)); }); })}; invoke(t165580, NM(233), SITE(110595), t165581, uint32_t(1)); }); })}; invoke(t165578, NM(82), SITE(110596), t165579, uint32_t(5)); }); });
{ double e_73545 = 0.0;
for (; (e_73545 < 14.0); (e_73545 = (e_73545 + 1.0))) {
{
double x_73546 = ({ double t165587 = ((-30.6) + (e_73545 * 4.5)); (t165587 + ((e_73545 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_73546 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t165588 = P14_73536; ({ const Value t165589[] = {Value((x_73546 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_73542}; invoke(t165588, NM(82), SITE(110597), t165589, uint32_t(5)); }); });
(void)({ const Value t165590 = P14_73536; ({ const Value t165591[] = {Value((x_73546 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t165592[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_73537, undefined, t165592, uint32_t(1)); })}; invoke(t165590, NM(82), SITE(110598), t165591, uint32_t(5)); }); });
if (((less(({ const Value t165593[] = {Value(e_73545)}; call(r_73538, undefined, t165593, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_73533, NM(121), SITE(110599)), NM(122), SITE(110600)), Value(6.0), 1)) && less(get(get(K_73533, NM(121), SITE(110601)), NM(122), SITE(110602)), Value(20.0), 0))) {
{
Value n3_73547 = ({ const Value t165594[] = {({ Value t165596 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t165596, double(i32((num(({ const Value t165595[] = {Value((e_73545 + 20.0))}; call(r_73538, undefined, t165595, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_73537, undefined, t165594, uint32_t(1)); }); double d_73548 = (less(({ const Value t165597[] = {Value((e_73545 + 40.0))}; call(r_73538, undefined, t165597, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t165598 = P14_73536; ({ const Value t165599[] = {listed({listed({Value((x_73546 - (0.3 * d_73548))), Value(1.3)}), listed({Value((x_73546 - (0.1 * d_73548))), Value(2.3)}), listed({Value((x_73546 + (0.2 * d_73548))), Value(2.5)}), listed({Value((x_73546 + (0.8 * d_73548))), Value(1.9)}), listed({Value((x_73546 + (0.7 * d_73548))), Value(1.7)}), listed({Value((x_73546 + (0.3 * d_73548))), Value(1.8)}), listed({Value((x_73546 + (0.4 * d_73548))), Value(1.3)})}), n3_73547}; invoke(t165598, NM(245), SITE(110603), t165599, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t165600 = P14_73536; ({ const Value t165601[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_73542, Value(false)}; invoke(t165600, NM(82), SITE(110604), t165601, uint32_t(6)); }); });
(void)({ const Value t165602[] = {K_73533, P14_73536, ({ const Value t165603 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t165604[] = {Value(function(w12001, "", 1, {}, 2))}; invoke(t165603, NM(16), SITE(110605), t165604, uint32_t(1)); }); }), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165602, uint32_t(6)); });
(void)({ Value t165606 = get(i_73534, NM(106), SITE(110606)); f2912(K_73533, P14_73536, Value((-42.0)), Value(13.0), t165606, ({ const Value t165605[] = {G.OAK_2540}; call(mat5_73537, undefined, t165605, uint32_t(1)); }), TX(2050)); });
(void)({ Value t165608 = add(get(i_73534, NM(106), SITE(110607)), Value(3.0)); f2912(K_73533, P14_73536, Value(43.0), Value(15.0), t165608, ({ const Value t165607[] = {G.OAK_2540}; call(mat5_73537, undefined, t165607, uint32_t(1)); }), TX(2050)); });
Value t2_73543 = ({ const Value t165609[] = {K_73533, ({ const Value t165610 = P14_73536; ({ const Value t165611[] = {Value(0.0)}; invoke(t165610, NM(83), SITE(110608), t165611, uint32_t(1)); }); }), ({ const Value t165612 = P14_73536; ({ const Value t165613[] = {Value((-0.1))}; invoke(t165612, NM(241), SITE(110609), t165613, uint32_t(1)); }); }), get(P14_73536, NM(235), SITE(110610)), get(P14_73536, NM(239), SITE(110611))}; call(G.pen5_2241, undefined, t165609, uint32_t(5)); });
{ double e_73550 = 0.0;
for (; (e_73550 < 4.0); (e_73550 = (e_73550 + 1.0))) {
(void)({ const Value t165615 = t2_73543; ({ const Value t165616[] = {Value((33.8 + (e_73550 * 1.4))), Value((double(i32(e_73550) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t165617[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73537, undefined, t165617, uint32_t(1)); })}; invoke(t165615, NM(82), SITE(110612), t165616, uint32_t(5)); }); });
} }
(void)({ const Value t165618 = K_73533; ({ const Value t165619[] = {add(get(i_73534, NM(77), SITE(110613)), Value(5.0)), Value((num(get(i_73534, NM(108), SITE(110614))) - 1.0)), ({ Obj* t165620 = object(3); copyInto(t165620, ({ const Value t165621 = K_73533; ({ const Value t165622[] = {get(i_73534, NM(106), SITE(110615))}; invoke(t165621, NM(353), SITE(110616), t165622, uint32_t(1)); }); })); t165620->put(NM(113), TX(625)); t165620->put(NM(114), Value(1.0)); Value{t165620}; })}; invoke(t165618, NM(125), SITE(110617), t165619, uint32_t(3)); }); });
(void)({ const Value t165623 = K_73533; ({ const Value t165624[] = {TX(977), add(get(i_73534, NM(77), SITE(110618)), Value(9.0)), Value((num(get(i_73534, NM(108), SITE(110619))) - 1.6)), made(SHAPE(1621), {Value((-1.0)), Value(0.0), ({ Value t165625 = listed({TX(7420), TX(7421), TX(8255)}); element(t165625, Jmod(num(get(i_73534, NM(106), SITE(110620))), 3.0)); }), TX(570), get(K_73533, NM(123), SITE(110621))})}; invoke(t165623, NM(946), SITE(110622), t165624, uint32_t(4)); }); });
return undefined;
}
// r 86008
Value f12121(double n3_74332, Value K_74323, Value i_74325) { Globals& G = *now_; 
return ({ const Value t168010[] = {get(get(K_74323, NM(119), SITE(111921)), NM(106), SITE(111922)), Value((2720.0 + n3_74332)), i_74325}; call(G.hash_226, undefined, t168010, uint32_t(3)); });
}
// species 86341
Value w12158(const Call& c) { (void)c;     Value r_74460 = c[0]; 
return (less(r_74460, Value(0.6), 0) ? listed({TX(2048), Value(8.0), Value(13.0)}) : (less(r_74460, Value(0.85), 0) ? listed({TX(2049), Value(11.0), Value(16.0)}) : listed({TX(2059), Value(6.0), Value(9.0)})));
}
// q 87576
Value w12253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74691 = c[0]; Value a2_74692 = c[1]; 
return ({ const Value t168593[] = {(truthy(get(self, NM(115), SITE(112354))) ? listed({Value(((num(element(v_74691, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_74691, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_74691, 2.0)) * 0.25) + 17.0))}) : v_74691), a2_74692}; call(G.css3_2681, undefined, t168593, uint32_t(2)); });
}
// windows 87652
Value w12263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_74734 = c[0]; Value x12_74735 = c[1]; Value y02_74736 = c[2]; Value y12_74737 = c[3]; Value dx_74738 = c[4]; Value dy_74739 = c[5]; Value fw_74740 = c[6]; Value fh_74741 = c[7]; Value sd_74742 = c[8]; Value t168701 = c[9]; if (t168701.undef()) t168701 = Value(0.62); Value share6_74743 = t168701; Value t168702 = c[10]; if (t168702.undef()) t168702 = G.WARM18_2683; Value tint4_74744 = t168702; 
const Value t168703 = self; needObject(t168703); Value c2_74745 = get(t168703, NM(128), SITE(112426)); Value px3_74746 = get(t168703, NM(1819), SITE(112427)); double nx_74747 = Jmax(1.0, std::floor(((num(x12_74735) - num(x02_74734)) / num(dx_74738)))); double ny_74748 = Jmax(1.0, std::floor(((num(y12_74737) - num(y02_74736)) / num(dy_74739)))); double gx_74749 = ((num(x12_74735) - num(x02_74734)) / nx_74747); double gy_74750 = ((num(y12_74737) - num(y02_74736)) / ny_74748); double w_74751 = ({ double t168704 = (gx_74749 * num(fw_74740)); Jmax(t168704, (0.9 * num(px3_74746))); }); double h4_74752 = ({ double t168705 = (gy_74750 * num(fh_74741)); Jmax(t168705, (0.8 * num(px3_74746))); }); Value sets2_74753 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_74752; undefined; });
{ double j_74754 = 0.0;
for (; (j_74754 < ny_74748); (j_74754 = (j_74754 + 1.0))) {
{
Value floor9_74755 = ({ const Value t168707[] = {sd_74742, Value(31.0), Value(j_74754)}; call(G.hash_226, undefined, t168707, uint32_t(3)); });
{ double i_74756 = 0.0;
for (; (i_74756 < nx_74747); (i_74756 = (i_74756 + 1.0))) {
{
Value r_74757 = ({ const Value t168709[] = {sd_74742, Value(i_74756), Value(j_74754)}; call(G.hash_226, undefined, t168709, uint32_t(3)); }); bool lit6_74758 = less(r_74757, Value((num(share6_74743) * (less(floor9_74755, Value(0.16), 0) ? 0.2 : (less(floor9_74755, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t168711 = element(sets2_74753, (lit6_74758 ? (less(({ const Value t168710[] = {sd_74742, Value((i_74756 + 90.0)), Value(j_74754)}; call(G.hash_226, undefined, t168710, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t168712[] = {Value(i_74756), Value(j_74754)}; invoke(t168711, NM(2), SITE(112428), t168712, uint32_t(2)); }); });
}
} }
}
} }
{ double k_74759 = 0.0;
for (; (k_74759 < 3.0); (k_74759 = (k_74759 + 1.0))) {
{
Value l_74760 = element(sets2_74753, k_74759);
if (!truthy(lengthOf(l_74760, SITE(112429)))) {
continue;
}
(void)({ const Value t168714 = c2_74745; invoke(t168714, NM(159), SITE(112430), nullptr, uint32_t(0)); });
{ double e_74761 = 0.0;
for (; ({ double t168716 = e_74761; less(Value(t168716), lengthOf(l_74760, SITE(112431)), 0); }); (void)(e_74761 = (e_74761 + 2.0))) {
(void)({ const Value t168717 = c2_74745; ({ const Value t168718[] = {Value((num(add(x02_74734, Value((num(add(element(l_74760, e_74761), Value(0.5))) * gx_74749)))) - (w_74751 / 2.0))), Value((num(add(y02_74736, Value((num(add(element(l_74760, (e_74761 + 1.0)), Value(0.5))) * gy_74750)))) - (h4_74752 / 2.0))), Value(w_74751), Value(h4_74752)}; invoke(t168717, NM(214), SITE(112432), t168718, uint32_t(4)); }); });
} }
(void)({ const Value t168722 = ((k_74759 == 2.0) ? ({ const Value t168719[] = {(truthy(get(self, NM(115), SITE(112433))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2681, undefined, t168719, uint32_t(2)); }) : ({ const Value t168720 = self; ({ const Value t168721[] = {(truthy(k_74759) ? G.COOL2_2684 : tint4_74744), Value((truthy(get(self, NM(115), SITE(112434))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t168720, NM(101), SITE(112435), t168721, uint32_t(3)); }); })); set(c2_74745, NM(25), t168722, SITE(112436)); t168722; });
(void)({ const Value t168723 = c2_74745; invoke(t168723, NM(161), SITE(112437), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tramsAt 88884
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75436 = c[0]; Value z_75437 = c[1]; Value time_75438 = c[2]; 
Value a2_75439 = ({ const Value t170232 = Q2_75436; ({ const Value t170233[] = {z_75437}; invoke(t170232, NM(95), SITE(113202), t170233, uint32_t(1)); }); }); Value b_75440 = ({ const Value t170234 = Q2_75436; ({ const Value t170235[] = {z_75437}; invoke(t170234, NM(96), SITE(113203), t170235, uint32_t(1)); }); }); double T4_75441 = Jmax(900.0, ((num(b_75440) - num(a2_75439)) + 80.0)); double n3_75442 = Jmax(1.0, Jround((T4_75441 / 700.0))); Value l_75443 = Value(array());
{ double j_75444 = 0.0;
for (; (j_75444 < 2.0); (j_75444 = (j_75444 + 1.0))) {
{ double i_75445 = 0.0;
for (; (i_75445 < n3_75442); (i_75445 = (i_75445 + 1.0))) {
{
double u_75446 = (num(({ const Value t170238[] = {({ Value t170240 = ({ Value t170239 = add(time_75438, Value(((j_75444 * T4_75441) / 21.0))); add(t170239, Value(Jmod(num(get(Q2_75436, NM(106), SITE(113204))), 60.0))); }); add(t170240, Value((((i_75445 * T4_75441) / n3_75442) / 10.5))); }), Value(10.5), Value(T4_75441)}; call(G.flow_2742, undefined, t170238, uint32_t(3)); })) - 40.0);
(void)({ const Value t170241 = l_75443; ({ const Value t170242[] = {made(SHAPE(1865), {(truthy(j_75444) ? Value((num(b_75440) - u_75446)) : add(a2_75439, Value(u_75446))), Value((truthy(j_75444) ? (-1.0) : 1.0)), Value(j_75444)})}; invoke(t170241, NM(2), SITE(113205), t170242, uint32_t(1)); }); });
}
} }
} }
return l_75443;
}
// PLANTER 89316
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75510 = c[0]; Value w_75511 = c[1]; Value h4_75512 = c[2]; Value sd_75513 = c[3]; 
(void)({ const Value t170324 = B12_75510; ({ const Value t170325[] = {Value(((-num(w_75511)) / 2.0)), Value(0.0), w_75511, Value(0.5), element(G.STONE3_2690, 2.0)}; invoke(t170324, NM(82), SITE(113278), t170325, uint32_t(5)); }); });
(void)({ const Value t170326 = B12_75510; ({ const Value t170327[] = {Value(((-num(w_75511)) / 2.0)), Value(0.5), w_75511, h4_75512, sd_75513, Value(1.1)}; invoke(t170326, NM(71), SITE(113279), t170327, uint32_t(6)); }); });
Value c2_75514 = get(B12_75510, NM(128), SITE(113280));
(void)({ const Value t170328 = c2_75514; invoke(t170328, NM(159), SITE(113281), nullptr, uint32_t(0)); });
{ double i_75515 = 0.0;
for (; ({ double t170330 = i_75515; (t170330 < (num(w_75511) * 4.0)); }); (i_75515 = (i_75515 + 1.0))) {
{
double x_75516 = ({ double t170332 = ((-num(w_75511)) / 2.0); (t170332 + (num(w_75511) * num(({ const Value t170331[] = {sd_75513, Value(i_75515)}; call(G.hash_226, undefined, t170331, uint32_t(2)); })))); }); double y_75517 = (0.6 + (num(h4_75512) * num(({ const Value t170333[] = {sd_75513, Value(i_75515), Value(2.0)}; call(G.hash_226, undefined, t170333, uint32_t(3)); }))));
(void)({ const Value t170334 = c2_75514; ({ const Value t170335[] = {Value((x_75516 + 0.09)), Value(y_75517)}; invoke(t170334, NM(166), SITE(113282), t170335, uint32_t(2)); }); });
(void)({ const Value t170336 = c2_75514; ({ const Value t170337[] = {Value(x_75516), Value(y_75517), Value(0.09), Value(0.0), Value(G.TAU47_2736)}; invoke(t170336, NM(175), SITE(113283), t170337, uint32_t(5)); }); });
}
} }
(void)({ const Value t170341 = ({ const Value t170338 = B12_75510; ({ const Value t170339[] = {({ Value t170340 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t170340, double(i32(num(sd_75513)) & i32(3.0))); })}; invoke(t170338, NM(554), SITE(113284), t170339, uint32_t(1)); }); }); set(c2_75514, NM(25), t170341, SITE(113285)); t170341; });
(void)({ const Value t170342 = c2_75514; invoke(t170342, NM(161), SITE(113286), nullptr, uint32_t(0)); });
return undefined;
}
// css 89625
Value w12447(const Call& c) { (void)c;     Value q2_75562 = c[0]; Value t170436 = c[1]; if (t170436.undef()) t170436 = Value(1.0); Value a2_75563 = t170436; 
return glue({TX(85), Value(double(i32(num(element(q2_75562, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75562, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75562, 2.0))) | i32(0.0))), TX(1), a2_75563, TX(21)});
}
// veil2 92889
Value w12607(const Call& c) { (void)c;     Value K_76320 = c[0]; 
(void)f3221(K_76320);
(void)f3297(K_76320);
return undefined;
}
// suitrack 93526
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value K_76675 = c[0]; Value q2_76676 = c[1]; Value T4_76677 = c[2]; 
Value P14_76678 = ({ const Value t173418[] = {K_76675, T4_76677}; call(G.small8_2901, undefined, t173418, uint32_t(2)); }); Value f3_76679 = get(T4_76677, NM(161), SITE(115131));
(void)({ const Value t173419 = P14_76678; ({ const Value t173420[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t173421[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_76679, undefined, t173421, uint32_t(1)); })}; invoke(t173419, NM(82), SITE(115132), t173420, uint32_t(5)); }); });
(void)({ const Value t173422 = P14_76678; ({ const Value t173423[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t173424[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_76679, undefined, t173424, uint32_t(1)); })}; invoke(t173422, NM(82), SITE(115133), t173423, uint32_t(5)); }); });
(void)({ const Value t173425 = P14_76678; ({ const Value t173426[] = {TX(8540), Value(0.0), Value(2.58), Value(0.3), ({ const Value t173427 = K_76675; ({ const Value t173428[] = {G.WHITE22_2890, Value(0.9)}; invoke(t173427, NM(233), SITE(115134), t173428, uint32_t(2)); }); })}; invoke(t173425, NM(37), SITE(115135), t173426, uint32_t(5)); }); });
for (Walk t173429(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t173429.next();) { Value x_76680 = t173429.now();
(void)({ Value t173435 = ({ const Value t173430 = P14_76678; ({ const Value t173431[] = {x_76680}; invoke(t173430, NM(83), SITE(115136), t173431, uint32_t(1)); }); }); Value t173436 = ({ const Value t173432 = P14_76678; ({ const Value t173433[] = {Value(0.25)}; invoke(t173432, NM(241), SITE(115137), t173433, uint32_t(1)); }); }); double t173437 = (num(get(T4_76677, NM(235), SITE(115138))) * 0.95); f3323(K_76675, t173435, t173436, t173437, made(SHAPE(1897), {Value(1.0), Value(({ double t173434 = (num(get(q2_76676, NM(110), SITE(115139))) * 5.0); (t173434 + (num(x_76680) * 10.0)); })), TX(60), Value(true)})); });
}
return undefined;
}
// function 94083
Value w12721(const Call& c) { (void)c;   const Value c2_76890 = c.fn->held_()[0];   
return ({ const Value t173801 = c2_76890; invoke(t173801, NM(161), SITE(115311), nullptr, uint32_t(0)); });
}
// ajisai 94261
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77090 = c[0]; 
return ({ const Value t174113[] = {({ Arr* t174114 = array(2); t174114->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t174114, ({ const Value t174118 = ({ Arr* t174115 = array(1); spread(t174115, ({ const Value t174117 = ({ const Value t174116[] = {Value(6.0)}; call(global(NM(154), SITE(115437)), undefined, t174116, uint32_t(1)); }); invoke(t174117, NM(442), SITE(115438), nullptr, uint32_t(0)); })); Value{t174115}; }); ({ const Value t174119[] = {Value(function(w12746, "", 1, {s2_77090}, 2))}; invoke(t174118, NM(16), SITE(115439), t174119, uint32_t(1)); }); })); Value{t174114}; })}; call(G.many3_2251, undefined, t174113, uint32_t(1)); });
}
// solid2 97956
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value K_78321 = c[0]; Value X_78322 = c[1]; 
Value w_78323 = get(K_78321, NM(119), SITE(116914)); Value R3_78324 = get(({ const Value t177078 = w_78323; ({ const Value t177079[] = {X_78322}; invoke(t177078, NM(53), SITE(116915), t177079, uint32_t(1)); }); }), NM(376), SITE(116916)); Value r_78325 = element(get(get(w_78323, NM(78), SITE(116917)), NM(392), SITE(116918)), R3_78324);
if (truthy(({ const Value t177081 = ({ const bool t177080 = !truthy(r_78325); t177080 ? Value(t177080) : get(r_78325, NM(414), SITE(116919)); }); truthy(t177081) ? t177081 : Value(less(get(r_78325, NM(401), SITE(116920)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_78326 = (truthy(get(r_78325, NM(3078), SITE(116924))) ? Value(1.0) : ({ const Value t177082 = get(r_78325, NM(3077), SITE(116921)); !t177082.none() ? t177082 : Value((truthy(get(r_78325, NM(99), SITE(116923))) ? 0.22 : (truthy(get(r_78325, NM(898), SITE(116922))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t177083[] = {get(w_78323, NM(106), SITE(116925)), Value(4801.0), Value(std::floor(((num(X_78322) / G.G9_3101) / 7.0)))}; call(G.hash_226, undefined, t177083, uint32_t(3)); }), p_78326, 0));
}
// snowpoles 99144
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value K_79126 = c[0]; Value q2_79127 = c[1]; Value T4_79128 = c[2]; 
Value P14_79129 = ({ const Value t179361[] = {K_79126, T4_79128}; call(G.at7_3111, undefined, t179361, uint32_t(2)); }); Value f3_79130 = ({ const Value t179362[] = {K_79126}; call(G.near6_2238, undefined, t179362, uint32_t(1)); });
for (Walk t179363(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t179363.next();) { Value a2_79131 = t179363.now();
{
(void)({ const Value t179364 = P14_79129; ({ const Value t179365[] = {listed({listed({listed({a2_79131, Value(0.0)}), listed({a2_79131, Value(4.6)})}), listed({listed({a2_79131, Value(4.5)}), listed({add(a2_79131, Value(0.7)), Value(4.5)})})}), ({ const Value t179366[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79130, undefined, t179366, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_79129, NM(235), SITE(118225))))))}; invoke(t179364, NM(246), SITE(118226), t179365, uint32_t(3)); }); });
for (Walk t179367(listed({Value(0.8), Value(2.0), Value(3.2)})); t179367.next();) { Value y_79132 = t179367.now();
(void)({ const Value t179368 = P14_79129; ({ const Value t179369[] = {Value((num(a2_79131) - 0.06)), y_79132, Value(0.12), Value(0.6), ({ const Value t179370[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79130, undefined, t179370, uint32_t(1)); }), Value(false)}; invoke(t179368, NM(82), SITE(118227), t179369, uint32_t(6)); }); });
}
(void)({ const Value t179371 = P14_79129; ({ const Value t179372[] = {listed({listed({add(a2_79131, Value(0.42)), Value(4.5)}), listed({add(a2_79131, Value(1.0)), Value(4.5)}), listed({add(a2_79131, Value(0.71)), Value(3.9)})}), ({ const Value t179373[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_79130, undefined, t179373, uint32_t(1)); })}; invoke(t179371, NM(245), SITE(118228), t179372, uint32_t(2)); }); });
}
}
return undefined;
}
// mat5 99395
Value f13086(Value q2_79254, Value K_79245, Value T4_79248) { 
return ({ const Value t179721 = K_79245; ({ const Value t179722[] = {({ const Value t179723 = T4_79248; ({ const Value t179724[] = {q2_79254}; invoke(t179723, NM(633), SITE(118426), t179724, uint32_t(1)); }); })}; invoke(t179721, NM(233), SITE(118427), t179722, uint32_t(1)); }); });
}
// function 101548
Value w13248(const Call& c) { Globals& G = *now_; (void)c;   const Value b_79913 = c.fn->held_()[0]; const Value t_79914 = c.fn->held_()[1];  Value v_79915 = c[0]; Value i_79916 = c[1]; 
return ({ const Value t180739[] = {v_79915, element(b_79913, i_79916), t_79914}; call(G.mix3_223, undefined, t180739, uint32_t(3)); });
}
// mixc6 101774
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80097 = c[0]; Value b_80098 = c[1]; Value t_80099 = c[2]; 
return listed({({ const Value t180916[] = {element(a2_80097, 0.0), element(b_80098, 0.0), t_80099}; call(G.mix3_223, undefined, t180916, uint32_t(3)); }), ({ const Value t180917[] = {element(a2_80097, 1.0), element(b_80098, 1.0), t_80099}; call(G.mix3_223, undefined, t180917, uint32_t(3)); }), ({ const Value t180918[] = {element(a2_80097, 2.0), element(b_80098, 2.0), t_80099}; call(G.mix3_223, undefined, t180918, uint32_t(3)); })});
}
// lamp 102853
Value w13306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80234 = c[0]; Value d_80235 = c[1]; Value y_80236 = c[2]; Value t181088 = c[3]; if (t181088.undef()) t181088 = Value(object()); Value o_80237 = t181088; 
(void)({ const Value t181089 = get(self, NM(258), SITE(119371)); ({ const Value t181090[] = {({ Obj* t181091 = object(8); t181091->put(NM(83), X_80234); t181091->put(NM(217), d_80235); t181091->put(NM(8), y_80236); t181091->put(NM(126), Value(4.6)); t181091->put(NM(128), listed({Value(1.0), Value(0.95), Value(0.84)})); t181091->put(NM(95), Value(0.85)); t181091->put(NM(1677), Value(4.4)); copyInto(t181091, o_80237); Value{t181091}; })}; invoke(t181089, NM(2), SITE(119372), t181090, uint32_t(1)); }); });
return undefined;
}
// P14 103064
Value f13328(Value u_80395, Value v_80396, Value across2_80386, Value X_80381, Value y_80382, Value d_80383, Value S37_80389) { 
return (truthy(across2_80386) ? listed({X_80381, add(y_80382, v_80396), add(d_80383, Value((num(S37_80389) * num(u_80395))))}) : listed({Value((num(X_80381) - (num(S37_80389) * num(u_80395)))), add(y_80382, v_80396), d_80383}));
}
// power 103331
Value w13351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80613 = c[0]; Value d_80614 = c[1]; 
(void)({ const Value t181872 = self; ({ const Value t181873[] = {X_80613, d_80614}; invoke(t181872, NM(53), SITE(119736), t181873, uint32_t(2)); }); });
(void)({ const Value t181874 = self; ({ const Value t181875[] = {X_80613, add(X_80613, Value(1.5)), d_80614, add(d_80614, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t181874, NM(82), SITE(119737), t181875, uint32_t(7)); }); });
(void)({ const Value t181876 = self; ({ const Value t181877[] = {add(X_80613, Value(0.15)), add(X_80613, Value(0.7)), add(d_80614, Value(0.1)), add(d_80614, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t181876, NM(82), SITE(119738), t181877, uint32_t(7)); }); });
(void)({ const Value t181878 = self; ({ const Value t181879[] = {add(X_80613, Value(0.82)), add(X_80613, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_80614) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t181878, NM(341), SITE(119739), t181879, uint32_t(6)); }); });
(void)({ const Value t181880 = self; ({ const Value t181881[] = {add(X_80613, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_80614) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t181880, NM(231), SITE(119740), t181881, uint32_t(5)); }); });
for (Walk t181882(listed({add(X_80613, Value(0.3)), add(X_80613, Value(1.2))})); t181882.next();) { Value q2_80615 = t181882.now();
(void)({ const Value t181883 = self; ({ const Value t181884[] = {q2_80615, Value(0.2), Value(0.2), add(d_80614, Value(0.05)), get(G.C2_3308, NM(750), SITE(119741))}; invoke(t181883, NM(231), SITE(119742), t181884, uint32_t(5)); }); });
}
(void)({ const Value t181885 = self; ({ const Value t181886[] = {add(X_80613, Value(0.35)), add(d_80614, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3308, NM(2258), SITE(119743))}; invoke(t181885, NM(460), SITE(119744), t181886, uint32_t(6)); }); });
(void)({ const Value t181887 = self; ({ const Value t181888[] = {add(X_80613, Value(1.75)), add(X_80613, Value(2.1)), add(d_80614, Value(0.2)), add(d_80614, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t181887, NM(82), SITE(119745), t181888, uint32_t(7)); }); });
(void)({ const Value t181889 = get(self, NM(1763), SITE(119746)); ({ const Value t181890[] = {made(SHAPE(1944), {add(X_80613, Value(0.35)), add(d_80614, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t181889, NM(2), SITE(119747), t181890, uint32_t(1)); }); });
return undefined;
}
// RING 105978
Value w13565(const Call& c) { (void)c;     Value P14_81742 = c[0]; Value top2_81743 = c[1]; Value put6_81744 = c[2]; 
{ double j_81745 = 1.0;
for (; ({ double t184589 = (j_81745 + 2.0); less(Value(t184589), lengthOf(P14_81742, SITE(121337)), 0); }); (j_81745 = (j_81745 + 1.0))) {
(void)({ const Value t184590[] = {element(P14_81742, j_81745), element(P14_81742, (j_81745 + 1.0)), listed({element(element(P14_81742, (j_81745 + 1.0)), 0.0), top2_81743}), listed({element(element(P14_81742, j_81745), 0.0), top2_81743})}; call(put6_81744, undefined, t184590, uint32_t(4)); });
} }
return undefined;
}
// function 106008
Value w13574(const Call& c) { (void)c;     Value f3_81789 = c[0]; 
return Value((-num(get(f3_81789, NM(1665), SITE(121388)))));
}
// lock 106178
Value w13610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_82010 = c[0]; Value q2_82011 = c[1]; 
const Value t185046 = k_82010; needObject(t185046); Value sc_82012 = get(t185046, NM(1146), SITE(121511)); Value L3_82013 = get(t185046, NM(171), SITE(121512)); Value F6_82014 = get(t185046, NM(283), SITE(121513)); Value pt_82015 = get(t185046, NM(3138), SITE(121514)); Value band5_82016 = get(t185046, NM(568), SITE(121515)); Value across2_82017 = get(t185046, NM(116), SITE(121516)); Value line8_82018 = get(t185046, NM(48), SITE(121517)); Value fine_82019 = get(t185046, NM(832), SITE(121518)); Value out10_82020 = get(t185046, NM(924), SITE(121519)); Value S03_82021 = get(t185046, NM(3139), SITE(121520)); Value S110_82022 = get(t185046, NM(3140), SITE(121521)); double a2_82023 = Jmax(num(get(q2_82011, NM(95), SITE(121522))), num(S03_82021)); double b_82024 = Jmin(num(get(q2_82011, NM(96), SITE(121523))), num(S110_82022)); double H6_82025 = 6.2; Value l_82026 = ({ const Value t185047[] = {Value(a2_82023), Value(b_82024), Value((truthy(fine_82019) ? 12.0 : 36.0))}; call(line8_82018, undefined, t185047, uint32_t(3)); }); bool glass3_82027 = equal(get(q2_82011, NM(56), SITE(121524)), TX(1410)); double l0_82028 = (-8.2); Value r0_82029 = Value(function(w13611, "r0", 1, {}, 2)); Value at14_82030 = Value(function(w13612, "at14", 3, {pt_82015}, 2));
if ((b_82024 <= a2_82023)) {
return undefined;
}
(void)({ const Value t185048[] = {l_82026, Value(l0_82028), Value(H6_82025), r0_82029, Value(H6_82025), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_82016, undefined, t185048, uint32_t(7)); });
(void)({ const Value t185049[] = {l_82026, Value(function(w13613, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_82016, undefined, t185049, uint32_t(7)); });
(void)({ const Value t185050[] = {l_82026, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_82016, undefined, t185050, uint32_t(7)); });
(void)({ const Value t185051[] = {l_82026, Value((-6.3)), Value(0.22), Value(l0_82028), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_82016, undefined, t185051, uint32_t(7)); });
(void)({ const Value t185052[] = {l_82026, Value(function(w13614, "", 1, {}, 2)), Value(0.02), Value(function(w13615, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_82016, undefined, t185052, uint32_t(7)); });
(void)({ const Value t185053[] = {l_82026, Value(function(w13616, "", 1, {}, 2)), Value(0.0), Value(function(w13617, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_82016, undefined, t185053, uint32_t(7)); });
(void)({ const Value t185054[] = {l_82026, Value(function(w13618, "", 1, {}, 2)), Value(0.2), r0_82029, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_82016, undefined, t185054, uint32_t(7)); });
if (truthy(fine_82019)) {
{
Value G16_82041 = get(q2_82011, NM(1585), SITE(121525));
{ double i_82042 = 0.0;
for (; ({ double t185056 = (i_82042 + 1.0); less(Value(t185056), lengthOf(G16_82041, SITE(121526)), 0); }); (i_82042 = (i_82042 + 1.0))) {
{
double x_82043 = Jmax(a2_82023, num(add(element(G16_82041, i_82042), Value(1.1)))); double y_82044 = Jmin(b_82024, (num(element(G16_82041, (i_82042 + 1.0))) - 1.1));
if (((y_82044 - x_82043) > 0.5)) {
for (Walk t185057(listed({Value(1.02), Value(1.47)})); t185057.next();) { Value h4_82045 = t185057.now();
(void)({ const Value t185058[] = {({ const Value t185059[] = {Value(x_82043), Value(y_82044), Value(12.0)}; call(line8_82018, undefined, t185059, uint32_t(3)); }), Value((-6.4)), h4_82045, Value((-6.4)), add(h4_82045, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_82016, undefined, t185058, uint32_t(7)); });
}
}
}
} }
{ Box* s2_82046 = box(Value((std::ceil((a2_82023 / 2.4)) * 2.4)));
for (bool t185060 = false;; t185060 = true) { if (t185060) { s2_82046 = box(s2_82046->v); (void)(s2_82046->v = add(s2_82046->v, Value(2.4)));
 } if (!less(s2_82046->v, Value(b_82024), 0)) break;
if (((({ Value t185061 = s2_82046->v; less(t185061, element(G16_82041, 0.0), 1); }) && ({ Value t185064 = s2_82046->v; less(t185064, ({ const Value t185062 = G16_82041; ({ const Value t185063[] = {Value((-1.0))}; invoke(t185062, NM(53), SITE(121527), t185063, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t185065 = G16_82041; ({ const Value t185066[] = {Value(function(w13619, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82046), 0)}, 2))}; invoke(t185065, NM(55), SITE(121528), t185066, uint32_t(1)); }); })))) {
(void)({ const Value t185067 = sc_82012; ({ const Value t185068[] = {L3_82013, ({ const Value t185069[] = {s2_82046->v}; call(F6_82014, undefined, t185069, uint32_t(1)); }), at14_82030, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t185067, NM(882), SITE(121529), t185068, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_82027) {
{
(void)({ const Value t185070[] = {l_82026, Value((l0_82028 - 0.06)), Value(0.0), Value((l0_82028 - 0.06)), Value(H6_82025), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_82016, undefined, t185070, uint32_t(7)); });
(void)({ const Value t185071[] = {l_82026, Value(function(w13620, "", 1, {r0_82029}, 2)), Value(0.0), Value(function(w13621, "", 1, {r0_82029}, 2)), Value(H6_82025), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_82016, undefined, t185071, uint32_t(7)); });
for (Walk t185072(listed({get(q2_82011, NM(95), SITE(121530)), get(q2_82011, NM(96), SITE(121531))})); t185072.next();) { Value s2_82050 = t185072.now();
if ((less(s2_82050, S03_82021, 3) && less(s2_82050, S110_82022, 0))) {
{
Value f3_82051 = ({ const Value t185073[] = {s2_82050}; call(F6_82014, undefined, t185073, uint32_t(1)); }); Value c2_82052 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t185074[] = {s2_82050, Value((-8.7)), add(f13611(f3_82051), Value(0.5)), Value(6.04), Value(7.2), c2_82052, Value(18.0)}; call(across2_82017, undefined, t185074, uint32_t(7)); });
(void)({ const Value t185075[] = {s2_82050, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_82052, Value(18.0)}; call(across2_82017, undefined, t185075, uint32_t(7)); });
(void)({ const Value t185076[] = {s2_82050, Value((num(f13611(f3_82051)) - 0.04)), add(f13611(f3_82051), Value(0.5)), Value((-0.1)), Value(6.1), c2_82052, Value(18.0)}; call(across2_82017, undefined, t185076, uint32_t(7)); });
(void)({ const Value t185077 = _Moon_81551->v; ({ const Value t185078[] = {({ const Value t185079 = _Moon_81551->v; ({ const Value t185080[] = {f3_82051}; invoke(t185079, NM(3142), SITE(121532), t185080, uint32_t(1)); }); }), Value(7.2), Value(function(w13622, "", 4, {L3_82013, pt_82015, f3_82051, c2_82052}, 2))}; invoke(t185077, NM(3145), SITE(121533), t185078, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W8_82057 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_82058 = (-8.55); Value ro_82059 = Value(function(w13623, "ro", 1, {}, 2)); double roof4_82060 = 7.7;
for (Walk t185081(listed({Value(lo_82058), ro_82059})); t185081.next();) { Value o_82062 = t185081.now();
{
(void)({ const Value t185082[] = {l_82026, o_82062, Value((H6_82025 - 0.1)), o_82062, Value(roof4_82060), W8_82057, Value(3.0)}; call(band5_82016, undefined, t185082, uint32_t(7)); });
(void)({ const Value t185083[] = {l_82026, o_82062, Value((-1.6)), o_82062, Value(1.75), ({ const Value t185084[] = {W8_82057, Value(0.84)}; call(G.dim7_3384, undefined, t185084, uint32_t(2)); }), Value(3.0)}; call(band5_82016, undefined, t185083, uint32_t(7)); });
for (Walk t185085(f3299(q2_82011)); t185085.next();) { Value e_82063 = t185085.now();
{
if ((less(get(e_82063, NM(83), SITE(121534)), S03_82021, 0) || less(get(e_82063, NM(83), SITE(121535)), S110_82022, 3))) {
continue;
}
double x_82064 = ({ Value t185086 = get(e_82063, NM(83), SITE(121536)); (num(t185086) - (num(get(e_82063, NM(770), SITE(121537))) / 2.0)); });
for (Walk t185087((equal(get(e_82063, NM(135), SITE(121538)), TX(166)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_82025)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_82025)})}))); t185087.next();) { const Value t185088 = listOf(t185087.now()); Value v0_82067 = element(t185088, 0.0); Value v1_82068 = element(t185088, 1.0); Value y02_82069 = element(t185088, 2.0); Value y12_82070 = element(t185088, 3.0);
(void)({ const Value t185089[] = {listed({Value(f13624(v0_82067, x_82064, e_82063)), Value(f13624(v1_82068, x_82064, e_82063))}), o_82062, y02_82069, o_82062, y12_82070, W8_82057, Value(3.0)}; call(band5_82016, undefined, t185089, uint32_t(7)); });
}
if (truthy(({ const bool t185090 = equal(get(e_82063, NM(135), SITE(121539)), TX(166)); !t185090 ? Value(t185090) : fine_82019; }))) {
for (Walk t185091(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t185091.next();) { const Value t185092 = listOf(t185091.now()); Value v_82071 = element(t185092, 0.0); Value i_82072 = element(t185092, 1.0);
{
Value f3_82073 = ({ const Value t185093[] = {Value(f13624(v_82071, x_82064, e_82063))}; call(F6_82014, undefined, t185093, uint32_t(1)); }); Value z_82074 = (equal(Value(kindOf(o_82062)), TX(111)) ? ({ const Value t185094[] = {f3_82073}; call(o_82062, undefined, t185094, uint32_t(1)); }) : o_82062); double n3_82075 = (less(z_82074, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_82072; undefined; });
(void)({ const Value t185095 = L3_82013; ({ const Value t185096[] = {({ const Value t185097[] = {f3_82073, z_82074, Value(1.75)}; call(pt_82015, undefined, t185097, uint32_t(3)); }), ({ const Value t185098[] = {f3_82073, add(z_82074, Value(n3_82075)), Value(1.75)}; call(pt_82015, undefined, t185098, uint32_t(3)); }), ({ const Value t185099[] = {f3_82073, add(z_82074, Value(n3_82075)), Value(4.75)}; call(pt_82015, undefined, t185099, uint32_t(3)); }), ({ const Value t185100[] = {f3_82073, z_82074, Value(4.75)}; call(pt_82015, undefined, t185100, uint32_t(3)); }), ({ const Value t185101[] = {W8_82057, Value(0.6)}; call(G.dim7_3384, undefined, t185101, uint32_t(2)); }), Value(3.0)}; invoke(t185095, NM(1626), SITE(121540), t185096, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t185102[] = {l_82026, Value(lo_82058), Value(roof4_82060), ro_82059, Value(roof4_82060), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_82016, undefined, t185102, uint32_t(7)); });
for (Walk t185103(listed({get(q2_82011, NM(95), SITE(121541)), get(q2_82011, NM(96), SITE(121542))})); t185103.next();) { Value s2_82076 = t185103.now();
if ((less(s2_82076, S03_82021, 3) && less(s2_82076, S110_82022, 0))) {
{
Value f3_82077 = ({ const Value t185104[] = {s2_82076}; call(F6_82014, undefined, t185104, uint32_t(1)); });
(void)({ const Value t185105[] = {s2_82076, Value(lo_82058), f13623(f3_82077), Value(H6_82025), Value(roof4_82060), W8_82057, Value(3.0)}; call(across2_82017, undefined, t185105, uint32_t(7)); });
(void)({ const Value t185106[] = {s2_82076, Value(lo_82058), Value(l0_82028), Value((-1.0)), Value(H6_82025), W8_82057, Value(3.0)}; call(across2_82017, undefined, t185106, uint32_t(7)); });
(void)({ const Value t185107[] = {s2_82076, f13611(f3_82077), f13623(f3_82077), Value((-1.0)), Value(H6_82025), W8_82057, Value(3.0)}; call(across2_82017, undefined, t185107, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t185108 = get(q2_82011, NM(1585), SITE(121543)); ({ const Value t185109[] = {Value(function(w13625, "", 2, {S03_82021, S110_82022, F6_82014, r0_82029, L3_82013, pt_82015, Value(l0_82028), Value(H6_82025), fine_82019, sc_82012, at14_82030, Value(glass3_82027), q2_82011}, 2))}; invoke(t185108, NM(21), SITE(121544), t185109, uint32_t(1)); }); });
return undefined;
}
// function 106281
Value w13635(const Call& c) { (void)c;     Value z_82166 = c[0]; Value i_82167 = c[1]; 
return listed({add(z_82166, Value(24.0)), ((Jmod(num(i_82167), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_82167), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// sheet4 108030
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value w_83076 = c[0]; Value h4_83077 = c[1]; 
double W8_83078 = Jmax(64.0, (std::ceil((num(w_83076) / 64.0)) * 64.0)); double H6_83079 = Jmax(64.0, (std::ceil((num(h4_83077) / 64.0)) * 64.0)); double k_83080 = ((W8_83078 * 4096.0) + H6_83079);
Value c2_83081 = ({ const Value t186547 = G.scratch_3437; ({ const Value t186548[] = {Value(k_83080)}; invoke(t186547, NM(176), SITE(122682), t186548, uint32_t(1)); }); });
if (!truthy(c2_83081)) {
{
Value e_83082 = ({ const Value t186549 = global(NM(5), SITE(122683)); ({ const Value t186550[] = {TX(18)}; invoke(t186549, NM(39), SITE(122684), t186550, uint32_t(1)); }); });
(void)({ const double t186551 = W8_83078; set(e_83082, NM(27), Value(t186551), SITE(122685)); t186551; });
(void)({ const double t186552 = H6_83079; set(e_83082, NM(40), Value(t186552), SITE(122686)); t186552; });
(void)({ const Value t186553 = G.scratch_3437; ({ const Value t186554[] = {Value(k_83080), (c2_83081 = ({ const Value t186555 = e_83082; ({ const Value t186556[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t186555, NM(41), SITE(122687), t186556, uint32_t(2)); }); }))}; invoke(t186553, NM(179), SITE(122688), t186554, uint32_t(2)); }); });
}
}
return c2_83081;
}
// function 108041
Value w13831(const Call& c) { (void)c;     Value v_83084 = c[0]; 
return Value(Jround((num(v_83084) * 6.0)));
}
// at14 111836
Value w14187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_84737 = c.fn->held_()[0]; const Value c2_84734 = c.fn->held_()[1]; const Value p_84731 = c.fn->held_()[2]; const Value l0_84738 = c.fn->held_()[3]; const Value q2_84735 = c.fn->held_()[4]; const Value flip4_84733 = c.fn->held_()[5]; const Value out10_84730 = c.fn->held_()[6]; const Value i_84729 = c.fn->held_()[7]; const Value ground5_84732 = c.fn->held_()[8]; const Value w_84736 = c.fn->held_()[9];  Value e_84743 = c[0]; 
double u_84744 = (num(e_84743) / num(n3_84737)); Value x_84745 = ({ const Value t190151[] = {get(c2_84734, NM(222), SITE(126099)), get(c2_84734, NM(223), SITE(126100)), Value(u_84744)}; call(G.mix3_223, undefined, t190151, uint32_t(3)); }); Value X_84746 = ({ Value t190153 = get(p_84731, NM(7), SITE(126101)); add(t190153, Value(({ Value t190152 = get(p_84731, NM(128), SITE(126102)); (num(t190152) * num(add(l0_84738, x_84745))); }))); }); Value Z6_84747 = ({ Value t190155 = get(p_84731, NM(108), SITE(126103)); add(t190155, Value(({ Value t190154 = get(p_84731, NM(115), SITE(126104)); (num(t190154) * num(add(l0_84738, x_84745))); }))); }); Value s2_84748 = ({ Value t190157 = get(q2_84735, NM(77), SITE(126105)); add(t190157, (truthy(flip4_84733) ? Value((num(({ Value t190156 = get(c2_84734, NM(222), SITE(126106)); add(t190156, get(c2_84734, NM(223), SITE(126107))); })) - num(x_84745))) : x_84745)); });
return listed({X_84746, add(Value(({ double t190167 = ({ Value t190160 = ({ const Value t190158 = self; ({ const Value t190159[] = {out10_84730, X_84746, Z6_84747, get(i_84729, NM(83), SITE(126108))}; invoke(t190158, NM(423), SITE(126109), t190159, uint32_t(4)); }); }); (num(t190160) - num(get(out10_84730, NM(8), SITE(126110)))); }); (t190167 - num((truthy(get(i_84729, NM(637), SITE(126119))) ? add(ground5_84732, Value((equal(get(i_84729, NM(56), SITE(126113)), TX(4192)) ? 0.25 : (truthy(({ const Value t190161 = G.SEATED_3581; ({ const Value t190162[] = {get(q2_84735, NM(64), SITE(126111))}; invoke(t190161, NM(57), SITE(126112), t190162, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_84735, NM(108), SITE(126118)), Value(53.0), 0) ? ({ const Value t190163 = w_84736; ({ const Value t190164[] = {s2_84748}; invoke(t190163, NM(40), SITE(126114), t190164, uint32_t(1)); }); }) : ({ const Value t190165 = get(self, NM(3096), SITE(126115)); ({ const Value t190166[] = {s2_84748, get(q2_84735, NM(108), SITE(126116))}; invoke(t190165, NM(53), SITE(126117), t190166, uint32_t(2)); }); }))))); })), ground5_84732), Z6_84747, Value((truthy(flip4_84733) ? (1.0 - u_84744) : u_84744))});
}
// terrace 111860
Value w14189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84777 = c[0]; Value out10_84778 = c[1]; 
Value c2_84779 = get(i_84777, NM(1729), SITE(126161)); Value L3_84780 = ({ const Value t190205[] = {Value(60.0)}; construct(G.Heap_3588, t190205, uint32_t(1)); }); Value sg_84781 = get(i_84777, NM(84), SITE(126162)); Value F6_84782 = get(i_84777, NM(188), SITE(126163)); double x02_84783 = (num(({ Value t190206 = get(i_84777, NM(394), SITE(126164)); add(t190206, get(c2_84779, NM(222), SITE(126165))); })) - 0.5); Value x12_84784 = add(({ Value t190207 = get(i_84777, NM(394), SITE(126166)); add(t190207, get(c2_84779, NM(223), SITE(126167))); }), Value(0.5)); Value p0_84785 = ({ const Value t190208 = self; ({ const Value t190209[] = {get(i_84777, NM(83), SITE(126168)), out10_84778}; invoke(t190208, NM(173), SITE(126169), t190209, uint32_t(2)); }); }); Value C5_84786 = ({ const Value t190210 = self; ({ const Value t190211[] = {get(({ const Value t190212 = self; ({ const Value t190213[] = {get(i_84777, NM(83), SITE(126170)), ({ const Value t190214 = self; ({ const Value t190215[] = {p0_84785, get(i_84777, NM(394), SITE(126171))}; invoke(t190214, NM(3099), SITE(126172), t190215, uint32_t(2)); }); }), F6_84782, sg_84781}; invoke(t190212, NM(1706), SITE(126173), t190213, uint32_t(4)); }); }), NM(128), SITE(126174))}; invoke(t190210, NM(281), SITE(126175), t190211, uint32_t(1)); }); });
Value land_84788 = Value(function(w14191, "land", 2, {out10_84778, sg_84781, self}, 2)); Value pt_84789 = Value(function(w14192, "pt", 3, {out10_84778, self}, 2)); Value W8_84790 = Value(function(w14193, "W8", 2, {}, 2));
double n3_84792 = 6.0; double near13_84793 = (num(get(i_84777, NM(83), SITE(126176))) - 1.6); Value far7_84794 = add(get(i_84777, NM(83), SITE(126177)), Value(7.0));
{ double e_84820 = 0.0;
for (; (e_84820 < n3_84792); (e_84820 = (e_84820 + 1.0))) {
{
Value a2_84821 = ({ const Value t190217[] = {Value(x02_84783), x12_84784, Value((e_84820 / n3_84792))}; call(G.mix3_223, undefined, t190217, uint32_t(3)); }); Value b_84822 = ({ const Value t190218[] = {Value(x02_84783), x12_84784, Value(((e_84820 + 1.0) / n3_84792))}; call(G.mix3_223, undefined, t190218, uint32_t(3)); });
(void)({ Value t190219 = listed({Value(near13_84793), a2_84821, F6_84782}); Value t190220 = listed({Value(near13_84793), b_84822, F6_84782}); Value t190221 = listed({far7_84794, b_84822, F6_84782}); f14194(t190219, t190220, t190221, listed({far7_84794, a2_84821, F6_84782}), 1.03, L3_84780, pt_84789, C5_84786, W8_84790); });
(void)({ Value t190222 = f14196(Value(near13_84793), a2_84821, (-1.0), Value(0.0), F6_84782, land_84788); Value t190223 = f14196(Value(near13_84793), b_84822, (-1.0), Value(0.0), F6_84782, land_84788); Value t190224 = listed({Value(near13_84793), b_84822, F6_84782}); f14194(t190222, t190223, t190224, listed({Value(near13_84793), a2_84821, F6_84782}), 0.9, L3_84780, pt_84789, C5_84786, W8_84790); });
}
} }
for (Walk t190225(listed({listed({Value(x02_84783), Value((-1.0))}), listed({x12_84784, Value(1.0)})})); t190225.next();) { const Value t190226 = listOf(t190225.now()); Value x_84823 = element(t190226, 0.0); Value d_84824 = element(t190226, 1.0);
{
Value a2_84825 = f14196(Value(near13_84793), x_84823, 0.0, d_84824, F6_84782, land_84788); Value b_84826 = f14196(far7_84794, x_84823, 0.0, d_84824, F6_84782, land_84788);
(void)({ Value t190227 = listed({far7_84794, x_84823, F6_84782}); Value t190228 = listed({Value(near13_84793), x_84823, F6_84782}); f14194(a2_84825, b_84826, t190227, t190228, (less(d_84824, Value(0.0), 0) ? 0.84 : 0.98), L3_84780, pt_84789, C5_84786, W8_84790); });
Value q2_84827 = f14196(Value(near13_84793), x_84823, (-1.0), Value(0.0), F6_84782, land_84788);
(void)({ Value t190229 = listed({Value(near13_84793), x_84823, F6_84782}); f14194(q2_84827, a2_84825, t190229, listed({Value(near13_84793), x_84823, F6_84782}), 0.88, L3_84780, pt_84789, C5_84786, W8_84790); });
}
}
(void)({ const Value t190233 = ({ const Value t190230 = get(self, NM(312), SITE(126178)); ({ const Value t190231[] = {TX(1763), ({ const Value t190232 = L3_84780; invoke(t190232, NM(629), SITE(126179), nullptr, uint32_t(0)); })}; invoke(t190230, NM(1733), SITE(126180), t190231, uint32_t(2)); }); }); set(i_84777, NM(253), t190233, SITE(126181)); t190233; });
return undefined;
}
// pt 111865
Value w14192(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_84778 = c.fn->held_()[0];  Value X_84800 = c[0]; Value o_84801 = c[1]; Value h4_84802 = c[2]; 
Value p_84803 = ({ const Value t190239 = self; ({ const Value t190240[] = {X_84800, out10_84778}; invoke(t190239, NM(173), SITE(126187), t190240, uint32_t(2)); }); }); Value l_84804 = ({ const Value t190241[] = {p_84803, o_84801}; call(G.bow2_3193, undefined, t190241, uint32_t(2)); });
return listed({({ Value t190242 = get(p_84803, NM(7), SITE(126188)); add(t190242, Value((num(get(p_84803, NM(128), SITE(126189))) * num(l_84804)))); }), Value((num(h4_84802) - num(get(out10_84778, NM(8), SITE(126190))))), ({ Value t190243 = get(p_84803, NM(108), SITE(126191)); add(t190243, Value((num(get(p_84803, NM(115), SITE(126192))) * num(l_84804)))); })});
}
// u 111980
double f14211(Value m3_84972, Value c2_84961) { 
return ({ double t190521 = (num(m3_84972) - num(get(c2_84961, NM(222), SITE(126429)))); (t190521 / ({ Value t190520 = get(c2_84961, NM(223), SITE(126430)); (num(t190520) - num(get(c2_84961, NM(222), SITE(126431)))); })); });
}
Value w14211(const Call& c) { (void)c; const Value c2_84961 = c.fn->held_()[0]; return Value(f14211(c[0], c2_84961)); }
// function 112577
Value w14268(const Call& c) { (void)c;     Value n3_85272 = c[0]; 
return Value(double(i32(num(n3_85272)) | i32(0.0)));
}
// back 114195
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85558 = c[0]; 
(void)({ const Value t191857[] = {P14_85558, TX(8829)}; call(G.line5_3651, undefined, t191857, uint32_t(2)); });
(void)({ const Value t191858 = P14_85558; ({ const Value t191859[] = {({ const Value t191860[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3628, undefined, t191860, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191858, NM(181), SITE(127561), t191859, uint32_t(3)); }); });
(void)({ const Value t191861[] = {P14_85558, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8830), Value(true), Value(3.0)}; call(G.lam_6673, undefined, t191861, uint32_t(5)); });
(void)({ const Value t191862 = P14_85558; ({ const Value t191863[] = {TX(1421), ({ const Value t191864[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3628, undefined, t191864, uint32_t(5)); })}; invoke(t191862, NM(257), SITE(127562), t191863, uint32_t(2)); }); });
(void)({ const Value t191865 = P14_85558; ({ const Value t191866[] = {({ const Value t191867[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3628, undefined, t191867, uint32_t(5)); }), TX(2510)}; invoke(t191865, NM(181), SITE(127563), t191866, uint32_t(2)); }); });
return undefined;
}
// back 114858
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85676 = c[0]; 
(void)({ const Value t192463[] = {P14_85676, TX(8890)}; call(G.line5_3651, undefined, t192463, uint32_t(2)); });
(void)({ const Value t192464 = P14_85676; ({ const Value t192465[] = {({ const Value t192466[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3630, undefined, t192466, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192464, NM(181), SITE(127739), t192465, uint32_t(3)); }); });
(void)({ const Value t192467[] = {P14_85676, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8891), Value(true), Value(1.4)}; call(G.lam_6673, undefined, t192467, uint32_t(5)); });
(void)({ const Value t192468 = P14_85676; ({ const Value t192469[] = {({ const Value t192470[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3628, undefined, t192470, uint32_t(5)); }), TX(2510)}; invoke(t192468, NM(181), SITE(127740), t192469, uint32_t(2)); }); });
(void)({ const Value t192471 = P14_85676; ({ const Value t192472[] = {TX(1421), ({ const Value t192473[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3628, undefined, t192473, uint32_t(5)); })}; invoke(t192471, NM(257), SITE(127741), t192472, uint32_t(2)); }); });
(void)({ const Value t192474 = P14_85676; ({ const Value t192475[] = {TX(8892), Value(0.8), TX(2505), Value(0.5)}; invoke(t192474, NM(1805), SITE(127742), t192475, uint32_t(4)); }); });
return undefined;
}
// back 115277
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85748 = c[0]; 
Value g_85749 = ({ const Value t193024[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t193024, uint32_t(7)); });
(void)({ const Value t193025[] = {P14_85748, g_85749, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_3671, undefined, t193025, uint32_t(5)); });
(void)({ const Value t193026[] = {P14_85748, g_85749, Value(function(w14418, "", 0, {P14_85748}, 2))}; call(G.inside9_3635, undefined, t193026, uint32_t(3)); });
(void)({ const Value t193027 = P14_85748; ({ const Value t193028[] = {({ const Value t193029[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3630, undefined, t193029, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t193027, NM(183), SITE(127891), t193028, uint32_t(4)); }); });
(void)({ const Value t193030[] = {P14_85748, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_3691, undefined, t193030, uint32_t(6)); });
(void)({ const Value t193031[] = {P14_85748, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_3691, undefined, t193031, uint32_t(6)); });
(void)({ const Value t193032 = P14_85748; ({ const Value t193033[] = {TX(8919), Value(0.5), TX(2505), Value(0.4)}; invoke(t193032, NM(183), SITE(127892), t193033, uint32_t(4)); }); });
(void)({ const Value t193034 = P14_85748; ({ const Value t193035[] = {({ const Value t193036[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3630, undefined, t193036, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193034, NM(181), SITE(127893), t193035, uint32_t(3)); }); });
(void)({ const Value t193037[] = {P14_85748, Value(143.0), TX(1830)}; call(G.plate4_6677, undefined, t193037, uint32_t(3)); });
(void)({ const Value t193038[] = {P14_85748, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8920), Value(true), Value(4.0), TX(2510)}; call(G.lam_6673, undefined, t193038, uint32_t(6)); });
(void)({ const Value t193039[] = {P14_85748, Value(44.0), Value(72.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6676, undefined, t193039, uint32_t(7)); });
(void)({ const Value t193040 = P14_85748; ({ const Value t193041[] = {({ const Value t193042[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3628, undefined, t193042, uint32_t(5)); }), TX(8814)}; invoke(t193040, NM(96), SITE(127894), t193041, uint32_t(2)); }); });
(void)({ const Value t193043 = P14_85748; ({ const Value t193044[] = {TX(1421), ({ const Value t193045[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3628, undefined, t193045, uint32_t(5)); })}; invoke(t193043, NM(257), SITE(127895), t193044, uint32_t(2)); }); });
(void)({ const Value t193046 = P14_85748; ({ const Value t193047[] = {({ const Value t193048[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3628, undefined, t193048, uint32_t(5)); }), TX(45)}; invoke(t193046, NM(96), SITE(127896), t193047, uint32_t(2)); }); });
(void)({ const Value t193049[] = {P14_85748, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3643, undefined, t193049, uint32_t(4)); });
(void)({ const Value t193050 = P14_85748; ({ const Value t193051[] = {({ const Value t193052[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3629, undefined, t193052, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t193050, NM(96), SITE(127897), t193051, uint32_t(3)); }); });
return undefined;
}
// back 115898
Value w14472(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85851 = c[0]; 
(void)({ const Value t193771[] = {P14_85851, TX(8955)}; call(G.line5_3651, undefined, t193771, uint32_t(2)); });
(void)({ const Value t193772[] = {P14_85851, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8840), Value(true), Value(2.4)}; call(G.lam_6673, undefined, t193772, uint32_t(5)); });
(void)({ const Value t193773 = P14_85851; ({ const Value t193774[] = {({ const Value t193775[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3630, undefined, t193775, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193773, NM(181), SITE(128098), t193774, uint32_t(3)); }); });
(void)({ const Value t193776[] = {P14_85851, Value(77.0)}; call(G.keip_3699, undefined, t193776, uint32_t(2)); });
(void)({ const Value t193777 = P14_85851; ({ const Value t193778[] = {({ const Value t193779[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3628, undefined, t193779, uint32_t(5)); }), TX(2510)}; invoke(t193777, NM(181), SITE(128099), t193778, uint32_t(2)); }); });
(void)({ const Value t193780 = P14_85851; ({ const Value t193781[] = {TX(1421), ({ const Value t193782[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3628, undefined, t193782, uint32_t(5)); })}; invoke(t193780, NM(257), SITE(128100), t193781, uint32_t(2)); }); });
(void)({ const Value t193783 = P14_85851; ({ const Value t193784[] = {({ const Value t193785[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3628, undefined, t193785, uint32_t(5)); }), TX(8814)}; invoke(t193783, NM(96), SITE(128101), t193784, uint32_t(2)); }); });
return undefined;
}
// sheets 116128
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85867 = c[0]; Value y_85868 = c[1]; Value t193936 = c[2]; if (t193936.undef()) t193936 = Value(88.0); Value x_85869 = t193936; Value t193937 = c[3]; if (t193937.undef()) t193937 = Value(46.0); Value w_85870 = t193937; 
Value d_85871 = ({ const Value t193938[] = {Value((num(x_85869) - (num(w_85870) / 2.0))), y_85868, add(x_85869, Value((num(w_85870) / 2.0))), add(y_85868, Value(17.0)), Value(1.0)}; call(G.bx_3628, undefined, t193938, uint32_t(5)); });
(void)({ const Value t193939 = P14_85867; ({ const Value t193940[] = {d_85871, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t193939, NM(96), SITE(128137), t193940, uint32_t(2)); }); });
(void)({ const Value t193941 = P14_85867; ({ const Value t193942[] = {({ const Value t193943[] = {Value(((num(x_85869) - (num(w_85870) / 2.0)) + 1.4)), add(y_85868, Value(1.4)), Value((num(add(x_85869, Value((num(w_85870) / 2.0)))) - 1.4)), add(y_85868, Value(15.6)), Value(1.0)}; call(G.bx_3628, undefined, t193943, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t193941, NM(1805), SITE(128138), t193942, uint32_t(4)); }); });
(void)({ const Value t193944 = P14_85867; ({ const Value t193945[] = {d_85871, y_85868, add(y_85868, Value(17.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193944, NM(1806), SITE(128139), t193945, uint32_t(4)); }); });
return undefined;
}
// lamps 116710
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85985 = c[0]; 
(void)({ const Value t194471 = P15_85985; ({ const Value t194472[] = {({ const Value t194473[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3628, undefined, t194473, uint32_t(5)); }), TX(2510)}; invoke(t194471, NM(96), SITE(128301), t194472, uint32_t(2)); }); });
for (Walk t194474(listed({Value(82.0), Value(102.0)})); t194474.next();) { Value x_85986 = t194474.now();
(void)f4564(P15_85985, TX(180), x_85986, 122.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194475 = P15_85985; ({ const Value t194476[] = {TX(1857), ({ const Value t194477[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3628, undefined, t194477, uint32_t(5)); })}; invoke(t194475, NM(257), SITE(128302), t194476, uint32_t(2)); }); });
return undefined;
}
// nose 117076
Value w14558(const Call& c) { (void)c;     Value P14_86061 = c[0]; 
(void)f4606(P14_86061, TX(1446), made(SHAPE(2071), {Value(304.0)}));
return undefined;
}
// face 117390
Value w14585(const Call& c) { (void)c;     Value P14_86123 = c[0]; 
(void)({ const Value t195193 = P14_86123; ({ const Value t195194[] = {TX(9040), TX(2562), Value(0.92)}; invoke(t195193, NM(181), SITE(128529), t195194, uint32_t(3)); }); });
(void)({ const Value t195195 = P14_86123; ({ const Value t195196[] = {TX(9041), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195195, NM(181), SITE(128530), t195196, uint32_t(3)); }); });
return undefined;
}
// function 118938
Value w14708(const Call& c) { (void)c;     Value v_86430 = c[0]; 
return ({ Obj* t197034 = object(2); copyInto(t197034, v_86430); t197034->put(NM(7), Value((-num(get(v_86430, NM(7), SITE(129127)))))); Value{t197034}; });
}
// rear 119320
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86523 = c[0]; 
Value B12_86524 = ({ const Value t197821[] = {G.S62_3766, TX(9342)}; call(G.hull4_3759, undefined, t197821, uint32_t(2)); });
(void)({ const Value t197822 = P14_86523; ({ const Value t197823[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t197822, NM(539), SITE(129394), t197823, uint32_t(3)); }); });
(void)({ const Value t197824 = P14_86523; ({ const Value t197825[] = {({ const Value t197826[] = {TX(9343)}; call(G.m_3758, undefined, t197826, uint32_t(1)); }), TX(1424)}; invoke(t197824, NM(181), SITE(129395), t197825, uint32_t(2)); }); });
(void)({ const Value t197827 = P14_86523; ({ const Value t197828[] = {B12_86524}; invoke(t197827, NM(181), SITE(129396), t197828, uint32_t(1)); }); });
(void)({ const Value t197829[] = {P14_86523, B12_86524, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3762, undefined, t197829, uint32_t(6)); });
if (!truthy(get(get(P14_86523, NM(112), SITE(129397)), NM(978), SITE(129398)))) {
(void)({ const Value t197830 = P14_86523; ({ const Value t197831[] = {({ const Value t197832[] = {TX(9344)}; call(G.s_3757, undefined, t197832, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t197830, NM(1806), SITE(129399), t197831, uint32_t(4)); }); });
}
Value G16_86525 = ({ const Value t197833[] = {TX(9345)}; call(G.m_3758, undefined, t197833, uint32_t(1)); });
(void)({ const Value t197834 = P14_86523; ({ const Value t197835[] = {G16_86525, TX(1424)}; invoke(t197834, NM(181), SITE(129400), t197835, uint32_t(2)); }); });
(void)({ const Value t197836 = P14_86523; ({ const Value t197837[] = {({ const Value t197838[] = {TX(9346)}; call(G.m_3758, undefined, t197838, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197836, NM(236), SITE(129401), t197837, uint32_t(4)); }); });
(void)({ const Value t197839 = P14_86523; ({ const Value t197840[] = {G16_86525, Value(0.4), TX(2505), Value(0.6)}; invoke(t197839, NM(183), SITE(129402), t197840, uint32_t(4)); }); });
(void)({ const Value t197841 = P14_86523; ({ const Value t197842[] = {({ const Value t197843[] = {TX(9347)}; call(G.s_3757, undefined, t197843, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197841, NM(183), SITE(129403), t197842, uint32_t(4)); }); });
(void)({ const Value t197844 = P14_86523; ({ const Value t197845[] = {({ const Value t197846[] = {TX(9348)}; call(G.s_3757, undefined, t197846, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.22)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197844, NM(1806), SITE(129404), t197845, uint32_t(4)); }); });
(void)({ const Value t197847 = P14_86523; ({ const Value t197848[] = {({ const Value t197849[] = {TX(9349)}; call(G.s_3757, undefined, t197849, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197847, NM(1805), SITE(129405), t197848, uint32_t(4)); }); });
(void)({ const Value t197850 = P14_86523; ({ const Value t197851[] = {({ const Value t197852[] = {TX(9350)}; call(G.m_3758, undefined, t197852, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.28)}), listed({Value(0.4), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197850, NM(236), SITE(129406), t197851, uint32_t(4)); }); });
(void)({ const Value t197853 = P14_86523; ({ const Value t197854[] = {({ const Value t197855[] = {TX(9351)}; call(G.m_3758, undefined, t197855, uint32_t(1)); }), TX(1416), Value(0.22)}; invoke(t197853, NM(181), SITE(129407), t197854, uint32_t(3)); }); });
(void)({ const Value t197856 = P14_86523; ({ const Value t197857[] = {({ const Value t197858[] = {TX(9351)}; call(G.m_3758, undefined, t197858, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197856, NM(183), SITE(129408), t197857, uint32_t(4)); }); });
(void)({ const Value t197859 = P14_86523; ({ const Value t197860[] = {({ const Value t197861[] = {TX(9352)}; call(G.m_3758, undefined, t197861, uint32_t(1)); }), TX(1424)}; invoke(t197859, NM(181), SITE(129409), t197860, uint32_t(2)); }); });
{ double i_86527 = 0.0;
for (; (i_86527 < 8.0); (i_86527 = (i_86527 + 1.0))) {
(void)({ const Value t197863 = P14_86523; ({ const Value t197864[] = {({ const Value t197865[] = {glue({TX(9353), Value((77.6 + (i_86527 * 1.34))), TX(2557), Value((78.8 + (i_86527 * 1.4))), TX(9354), Value((77.6 + (i_86527 * 1.34)))})}; call(G.s_3757, undefined, t197865, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197863, NM(183), SITE(129410), t197864, uint32_t(4)); }); });
} }
(void)({ const Value t197866 = P14_86523; ({ const Value t197867[] = {TX(1421), ({ const Value t197868[] = {TX(9355)}; call(G.m_3758, undefined, t197868, uint32_t(1)); }), TX(8814)}; invoke(t197866, NM(257), SITE(129411), t197867, uint32_t(3)); }); });
Value L3_86526 = ({ const Value t197869[] = {TX(9356)}; call(G.m_3758, undefined, t197869, uint32_t(1)); });
(void)({ const Value t197870 = P14_86523; ({ const Value t197871[] = {L3_86526, TX(1424)}; invoke(t197870, NM(181), SITE(129412), t197871, uint32_t(2)); }); });
(void)({ const Value t197872 = P14_86523; ({ const Value t197873[] = {TX(1857), ({ const Value t197874[] = {TX(9357)}; call(G.s_3757, undefined, t197874, uint32_t(1)); })}; invoke(t197872, NM(257), SITE(129413), t197873, uint32_t(2)); }); });
(void)({ const Value t197875 = P14_86523; ({ const Value t197876[] = {TX(46), ({ const Value t197877[] = {TX(9358)}; call(G.s_3757, undefined, t197877, uint32_t(1)); })}; invoke(t197875, NM(257), SITE(129414), t197876, uint32_t(2)); }); });
(void)({ const Value t197878 = P14_86523; ({ const Value t197879[] = {TX(160), ({ const Value t197880[] = {TX(9359)}; call(G.s_3757, undefined, t197880, uint32_t(1)); })}; invoke(t197878, NM(257), SITE(129415), t197879, uint32_t(2)); }); });
(void)({ const Value t197881 = P14_86523; ({ const Value t197882[] = {TX(9360), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197881, NM(181), SITE(129416), t197882, uint32_t(2)); }); });
(void)({ const Value t197883 = P14_86523; ({ const Value t197884[] = {TX(2524), ({ const Value t197885[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_3761, undefined, t197885, uint32_t(5)); })}; invoke(t197883, NM(257), SITE(129417), t197884, uint32_t(2)); }); });
(void)({ const Value t197886 = P14_86523; ({ const Value t197887[] = {L3_86526, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t197886, NM(236), SITE(129418), t197887, uint32_t(4)); }); });
{ double y_86528 = 55.4;
for (; (y_86528 < 63.0); (void)(y_86528 = (y_86528 + 0.95))) {
(void)({ const Value t197889 = P14_86523; ({ const Value t197890[] = {glue({TX(9361), Value(y_86528), TX(9362)}), Value(0.16), TX(1424), Value(0.32)}; invoke(t197889, NM(183), SITE(129419), t197890, uint32_t(4)); }); });
} }
(void)({ const Value t197891 = P14_86523; ({ const Value t197892[] = {TX(9363), Value(0.6), TX(1424), Value(0.9)}; invoke(t197891, NM(1805), SITE(129420), t197892, uint32_t(4)); }); });
(void)({ const Value t197893 = P14_86523; ({ const Value t197894[] = {L3_86526, Value(0.4), TX(2505), Value(0.7)}; invoke(t197893, NM(183), SITE(129421), t197894, uint32_t(4)); }); });
(void)({ const Value t197895 = P14_86523; ({ const Value t197896[] = {({ const Value t197897[] = {TX(9364)}; call(G.s_3757, undefined, t197897, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197895, NM(1805), SITE(129422), t197896, uint32_t(4)); }); });
(void)({ const Value t197898[] = {P14_86523, B12_86524, Value(45.0), Value(55.0), TX(1355), Value(0.42)}; call(G.band3_3763, undefined, t197898, uint32_t(6)); });
(void)({ const Value t197899 = P14_86523; ({ const Value t197900[] = {({ const Value t197901[] = {TX(9365)}; call(G.m_3758, undefined, t197901, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t197899, NM(236), SITE(129423), t197900, uint32_t(4)); }); });
(void)({ const Value t197902 = P14_86523; ({ const Value t197903[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t197902, NM(573), SITE(129424), t197903, uint32_t(4)); }); });
(void)({ const Value t197904 = P14_86523; ({ const Value t197905[] = {TX(9366), Value(0.35), TX(2505), Value(0.45)}; invoke(t197904, NM(183), SITE(129425), t197905, uint32_t(4)); }); });
(void)({ const Value t197906 = P14_86523; ({ const Value t197907[] = {({ const Value t197908[] = {TX(9367)}; call(G.s_3757, undefined, t197908, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197906, NM(1805), SITE(129426), t197907, uint32_t(4)); }); });
(void)({ const Value t197909 = P14_86523; ({ const Value t197910[] = {({ const Value t197911[] = {TX(9368)}; call(G.m_3758, undefined, t197911, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t197909, NM(236), SITE(129427), t197910, uint32_t(4)); }); });
(void)({ const Value t197912 = P14_86523; ({ const Value t197913[] = {({ const Value t197914[] = {TX(9369)}; call(G.s_3757, undefined, t197914, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197912, NM(96), SITE(129428), t197913, uint32_t(2)); }); });
(void)({ const Value t197915 = P14_86523; ({ const Value t197916[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t197915, NM(743), SITE(129429), t197916, uint32_t(4)); }); });
(void)({ const Value t197917 = P14_86523; ({ const Value t197918[] = {({ const Value t197919[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3760, undefined, t197919, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t197917, NM(1805), SITE(129430), t197918, uint32_t(4)); }); });
return undefined;
}
// bonnet 120727
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86876 = c[0]; 
Value d_86877 = ({ const Value t200724[] = {TX(9920)}; call(G.s_3757, undefined, t200724, uint32_t(1)); });
(void)({ const Value t200725 = P14_86876; ({ const Value t200726[] = {d_86877}; invoke(t200725, NM(181), SITE(130413), t200726, uint32_t(1)); }); });
(void)({ const Value t200727 = P14_86876; ({ const Value t200728[] = {d_86877, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200727, NM(236), SITE(130414), t200728, uint32_t(4)); }); });
(void)({ const Value t200729 = P14_86876; ({ const Value t200730[] = {({ const Value t200731[] = {TX(9921)}; call(G.s_3757, undefined, t200731, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200729, NM(183), SITE(130415), t200730, uint32_t(4)); }); });
(void)({ const Value t200732 = P14_86876; ({ const Value t200733[] = {({ const Value t200734[] = {TX(9922)}; call(G.s_3757, undefined, t200734, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200732, NM(183), SITE(130416), t200733, uint32_t(4)); }); });
(void)({ const Value t200735 = P14_86876; ({ const Value t200736[] = {({ const Value t200737[] = {TX(9923)}; call(G.s_3757, undefined, t200737, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200735, NM(181), SITE(130417), t200736, uint32_t(3)); }); });
(void)({ const Value t200738 = P14_86876; ({ const Value t200739[] = {({ const Value t200740[] = {TX(9924)}; call(G.s_3757, undefined, t200740, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200738, NM(181), SITE(130418), t200739, uint32_t(3)); }); });
return undefined;
}
// CHROME 121248
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87139 = c[0]; Value x_87140 = c[1]; Value y_87141 = c[2]; Value w_87142 = c[3]; Value h4_87143 = c[4]; 
(void)({ const Value t201736 = P14_87139; ({ const Value t201737[] = {({ const Value t201738[] = {x_87140, y_87141, w_87142, h4_87143}; call(G.box6_3787, undefined, t201738, uint32_t(4)); }), x_87140, add(x_87140, w_87142), G.SHINE_3805}; invoke(t201736, NM(1804), SITE(130756), t201737, uint32_t(4)); }); });
(void)({ const Value t201739 = P14_87139; ({ const Value t201740[] = {({ const Value t201741[] = {Value(((-num(x_87140)) - num(w_87142))), y_87141, w_87142, h4_87143}; call(G.box6_3787, undefined, t201741, uint32_t(4)); }), Value(((-num(x_87140)) - num(w_87142))), Value((-num(x_87140))), G.SHINE_3805}; invoke(t201739, NM(1804), SITE(130757), t201740, uint32_t(4)); }); });
return undefined;
}
// dash 123148
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87470 = c[0]; 
(void)({ const Value t205705 = P14_87470; ({ const Value t205706[] = {({ const Value t205707[] = {TX(10837)}; call(G.run4_3785, undefined, t205707, uint32_t(1)); }), Value(2.0), TX(1424), Value(1.0)}; invoke(t205705, NM(1805), SITE(132067), t205706, uint32_t(4)); }); });
Value m3_87471 = ({ const Value t205708[] = {TX(10838)}; call(G.shut_3784, undefined, t205708, uint32_t(1)); });
(void)({ const Value t205709 = P14_87470; ({ const Value t205710[] = {m3_87471, TX(1424)}; invoke(t205709, NM(96), SITE(132068), t205710, uint32_t(2)); }); });
(void)({ const Value t205711 = P14_87470; ({ const Value t205712[] = {({ const Value t205713[] = {TX(10839)}; call(G.shut_3784, undefined, t205713, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t205711, NM(555), SITE(132069), t205712, uint32_t(4)); }); });
(void)({ const Value t205714 = P14_87470; ({ const Value t205715[] = {({ const Value t205716[] = {TX(10840)}; call(G.shut_3784, undefined, t205716, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205714, NM(96), SITE(132070), t205715, uint32_t(2)); }); });
Value w_87472 = ({ const Value t205717[] = {TX(10841)}; call(G.shut_3784, undefined, t205717, uint32_t(1)); });
(void)({ const Value t205718 = P14_87470; ({ const Value t205719[] = {w_87472}; invoke(t205718, NM(96), SITE(132071), t205719, uint32_t(1)); }); });
(void)({ const Value t205720 = P14_87470; ({ const Value t205721[] = {w_87472, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205720, NM(1806), SITE(132072), t205721, uint32_t(4)); }); });
(void)({ const Value t205722 = P14_87470; ({ const Value t205723[] = {w_87472, Value(0.45), TX(2505), Value(0.7)}; invoke(t205722, NM(1805), SITE(132073), t205723, uint32_t(4)); }); });
Value h4_87473 = ({ const Value t205724[] = {TX(10842)}; call(G.half2_3782, undefined, t205724, uint32_t(1)); });
(void)({ const Value t205725 = P14_87470; ({ const Value t205726[] = {h4_87473, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205725, NM(181), SITE(132074), t205726, uint32_t(2)); }); });
(void)({ const Value t205727 = P14_87470; ({ const Value t205728[] = {h4_87473, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205727, NM(236), SITE(132075), t205728, uint32_t(4)); }); });
(void)({ const Value t205729 = P14_87470; ({ const Value t205730[] = {h4_87473, Value(0.4), TX(1424), Value(0.8)}; invoke(t205729, NM(183), SITE(132076), t205730, uint32_t(4)); }); });
(void)({ const Value t205731 = P14_87470; ({ const Value t205732[] = {({ const Value t205733[] = {TX(10843)}; call(G.half2_3782, undefined, t205733, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t205731, NM(181), SITE(132077), t205732, uint32_t(2)); }); });
for (Walk t205734(listed({listed({Value(14.6), Value((-21.0)), TX(2549)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1426)}), listed({Value((-15.6)), Value((-25.0)), TX(1426)})})); t205734.next();) { const Value t205735 = listOf(t205734.now()); Value x_87476 = element(t205735, 0.0); Value y2_87477 = element(t205735, 1.0); Value q2_87478 = element(t205735, 2.0);
(void)({ const Value t205736 = P14_87470; ({ const Value t205737[] = {({ const Value t205738[] = {x_87476, y2_87477, Value(0.8)}; call(G.ov2_3786, undefined, t205738, uint32_t(3)); }), q2_87478, Value(0.75)}; invoke(t205736, NM(181), SITE(132078), t205737, uint32_t(3)); }); });
}
(void)({ const Value t205739 = P14_87470; ({ const Value t205740[] = {({ const Value t205741[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_3787, undefined, t205741, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205739, NM(181), SITE(132079), t205740, uint32_t(2)); }); });
Value y_87474 = ({ const Value t205742[] = {TX(10844)}; call(G.half2_3782, undefined, t205742, uint32_t(1)); });
(void)({ const Value t205743 = P14_87470; ({ const Value t205744[] = {y_87474, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t205743, NM(181), SITE(132080), t205744, uint32_t(2)); }); });
(void)({ const Value t205745 = P14_87470; ({ const Value t205746[] = {y_87474, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205745, NM(236), SITE(132081), t205746, uint32_t(4)); }); });
(void)({ const Value t205747 = P14_87470; ({ const Value t205748[] = {y_87474, Value(0.45), TX(1424), Value(0.8)}; invoke(t205747, NM(183), SITE(132082), t205748, uint32_t(4)); }); });
(void)({ const Value t205749 = P14_87470; ({ const Value t205750[] = {({ const Value t205751[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3786, undefined, t205751, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t205749, NM(96), SITE(132083), t205750, uint32_t(2)); }); });
(void)({ const Value t205752 = P14_87470; ({ const Value t205753[] = {({ const Value t205754[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3786, undefined, t205754, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205752, NM(1806), SITE(132084), t205753, uint32_t(4)); }); });
(void)({ const Value t205755 = P14_87470; ({ const Value t205756[] = {({ const Value t205757[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3786, undefined, t205757, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t205755, NM(96), SITE(132085), t205756, uint32_t(2)); }); });
(void)({ const Value t205758 = P14_87470; ({ const Value t205759[] = {({ const Value t205760[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3786, undefined, t205760, uint32_t(3)); }), TX(2531)}; invoke(t205758, NM(181), SITE(132086), t205759, uint32_t(2)); }); });
(void)({ const Value t205761 = P14_87470; ({ const Value t205762[] = {({ const Value t205763[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3786, undefined, t205763, uint32_t(3)); }), TX(1424)}; invoke(t205761, NM(181), SITE(132087), t205762, uint32_t(2)); }); });
Value t_87475 = ({ const Value t205764[] = {TX(10845)}; call(G.half2_3782, undefined, t205764, uint32_t(1)); });
(void)({ const Value t205765 = P14_87470; ({ const Value t205766[] = {t_87475}; invoke(t205765, NM(181), SITE(132088), t205766, uint32_t(1)); }); });
(void)({ const Value t205767 = P14_87470; ({ const Value t205768[] = {t_87475, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205767, NM(236), SITE(132089), t205768, uint32_t(4)); }); });
(void)({ const Value t205769 = P14_87470; ({ const Value t205770[] = {t_87475, Value(0.45), TX(2505), Value(0.7)}; invoke(t205769, NM(183), SITE(132090), t205770, uint32_t(4)); }); });
return undefined;
}
// draw 123720
Value w14910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87648 = c[0]; 
Value o_87649 = ({ const Value t206662[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t206662, uint32_t(3)); });
(void)({ const Value t206663 = P14_87648; ({ const Value t206664[] = {o_87649, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t206663, NM(183), SITE(132403), t206664, uint32_t(4)); }); });
(void)({ const Value t206665 = P14_87648; ({ const Value t206666[] = {({ const Value t206667[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3835, undefined, t206667, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t206665, NM(183), SITE(132404), t206666, uint32_t(4)); }); });
(void)({ const Value t206668 = P14_87648; ({ const Value t206669[] = {({ const Value t206670[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3835, undefined, t206670, uint32_t(3)); }), Value(0.3), TX(45), Value(0.7)}; invoke(t206668, NM(183), SITE(132405), t206669, uint32_t(4)); }); });
(void)({ const Value t206671 = P14_87648; ({ const Value t206672[] = {TX(11002), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t206671, NM(96), SITE(132406), t206672, uint32_t(2)); }); });
(void)({ const Value t206673 = P14_87648; ({ const Value t206674[] = {TX(11003), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t206673, NM(181), SITE(132407), t206674, uint32_t(2)); }); });
Value H6_87650 = TX(11004);
(void)({ const Value t206675 = P14_87648; ({ const Value t206676[] = {H6_87650, TX(2510)}; invoke(t206675, NM(181), SITE(132408), t206676, uint32_t(2)); }); });
(void)({ const Value t206677 = P14_87648; ({ const Value t206678[] = {H6_87650, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t206677, NM(236), SITE(132409), t206678, uint32_t(4)); }); });
(void)({ const Value t206679 = P14_87648; ({ const Value t206680[] = {H6_87650, Value(0.4), TX(1424), Value(0.8)}; invoke(t206679, NM(183), SITE(132410), t206680, uint32_t(4)); }); });
(void)({ const Value t206681 = P14_87648; ({ const Value t206682[] = {({ const Value t206683[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_3836, undefined, t206683, uint32_t(5)); }), TX(45)}; invoke(t206681, NM(181), SITE(132411), t206682, uint32_t(2)); }); });
return undefined;
}
// shell3 125077
Value w14968(const Call& c) { (void)c;     Value P14_87967 = c[0]; Value d_87968 = c[1]; Value hw_87969 = c[2]; Value h4_87970 = c[3]; Value t208959 = c[4]; if (t208959.undef()) t208959 = Value(object()); const Value t208960 = t208959; needObject(t208960); Value t208961 = get(t208960, NM(216), SITE(133332)); if (t208961.undef()) t208961 = Value(0.16); Value e_87971 = t208961; Value t208962 = get(t208960, NM(84), SITE(133333)); if (t208962.undef()) t208962 = Value(0.5); Value side7_87972 = t208962; Value t208963 = get(t208960, NM(1054), SITE(133334)); if (t208963.undef()) t208963 = Value(0.42); Value lo_87973 = t208963; Value t208964 = get(t208960, NM(13), SITE(133335)); if (t208964.undef()) t208964 = Value(0.28); Value top2_87974 = t208964; 
(void)({ const Value t208965 = P14_87967; ({ const Value t208966[] = {d_87968}; invoke(t208965, NM(181), SITE(133336), t208966, uint32_t(1)); }); });
(void)({ const Value t208967 = P14_87967; ({ const Value t208968[] = {d_87968, Value((-num(hw_87969))), hw_87969, listed({listed({Value(0.0), TX(1766), side7_87972}), listed({e_87971, TX(1766), Value(0.0)}), listed({Value((1.0 - num(e_87971))), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), side7_87972})})}; invoke(t208967, NM(1804), SITE(133337), t208968, uint32_t(4)); }); });
(void)({ const Value t208969 = P14_87967; ({ const Value t208970[] = {d_87968, Value(0.0), Value((num(h4_87970) * num(lo_87973))), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t208969, NM(236), SITE(133338), t208970, uint32_t(4)); }); });
(void)({ const Value t208971 = P14_87967; ({ const Value t208972[] = {d_87968, Value((num(h4_87970) * 0.5)), h4_87970, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), top2_87974})})}; invoke(t208971, NM(236), SITE(133339), t208972, uint32_t(4)); }); });
(void)({ const Value t208973 = P14_87967; ({ const Value t208974[] = {d_87968, Value(0.5), TX(2505), Value(0.5)}; invoke(t208973, NM(183), SITE(133340), t208974, uint32_t(4)); }); });
return undefined;
}
// bonnet 125720
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88125 = c[0]; 
Value mid5_88126 = TX(11733); Value wl_88127 = TX(11734); Value wr_88128 = TX(11735);
(void)({ const Value t210134 = P14_88125; ({ const Value t210135[] = {mid5_88126, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210134, NM(236), SITE(133779), t210135, uint32_t(4)); }); });
(void)({ const Value t210136 = P14_88125; ({ const Value t210137[] = {TX(11736), Value(0.4), TX(2505), Value(0.4)}; invoke(t210136, NM(183), SITE(133780), t210137, uint32_t(4)); }); });
for (Walk t210138(listed({wl_88127, wr_88128})); t210138.next();) { Value d_88129 = t210138.now();
{
(void)({ const Value t210139 = P14_88125; ({ const Value t210140[] = {d_88129, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210139, NM(236), SITE(133781), t210140, uint32_t(4)); }); });
(void)({ const Value t210141 = P14_88125; ({ const Value t210142[] = {d_88129, Value(0.4), TX(2505), Value(0.5)}; invoke(t210141, NM(183), SITE(133782), t210142, uint32_t(4)); }); });
}
}
(void)({ const Value t210143 = P14_88125; ({ const Value t210144[] = {TX(11737), Value(0.7), TX(2531), Value(0.9)}; invoke(t210143, NM(183), SITE(133783), t210144, uint32_t(4)); }); });
(void)({ const Value t210145 = P14_88125; ({ const Value t210146[] = {TX(11738), Value(0.7), TX(2531), Value(0.9)}; invoke(t210145, NM(183), SITE(133784), t210146, uint32_t(4)); }); });
(void)({ const Value t210147 = P14_88125; ({ const Value t210148[] = {({ const Value t210149[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3868, undefined, t210149, uint32_t(4)); }), TX(1423)}; invoke(t210147, NM(181), SITE(133785), t210148, uint32_t(2)); }); });
(void)({ const Value t210150 = P14_88125; ({ const Value t210151[] = {({ const Value t210152[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3868, undefined, t210152, uint32_t(4)); }), TX(1423)}; invoke(t210150, NM(181), SITE(133786), t210151, uint32_t(2)); }); });
return undefined;
}
// gap2 130425
Value w15177(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89342 = c[0]; Value L3_89343 = c[1]; Value X_89344 = c[2]; Value t218576 = c[3]; if (t218576.undef()) t218576 = Value(object()); const Value t218577 = t218576; needObject(t218577); Value t218578 = get(t218577, NM(3242), SITE(136925)); if (t218578.undef()) t218578 = Value(0.8); Value f0_89345 = t218578; Value t218579 = get(t218577, NM(3243), SITE(136926)); if (t218579.undef()) t218579 = Value(0.74); Value f1_89346 = t218579; Value t218580 = get(t218577, NM(216), SITE(136927)); if (t218580.undef()) t218580 = Value(10.0); Value e_89347 = t218580; Value t218581 = get(t218577, NM(126), SITE(136928)); if (t218581.undef()) t218581 = Value(14.0); Value r_89348 = t218581; Value t218582 = get(t218577, NM(1799), SITE(136929)); if (t218582.undef()) t218582 = Value(4.0); Value bow4_89349 = t218582; Value t218583 = get(t218577, NM(8), SITE(136930)); if (t218583.undef()) t218583 = Value(0.0); Value y_89350 = t218583; Value t218584 = get(t218577, NM(4), SITE(136931)); if (t218584.undef()) t218584 = Value(0.7); Value w_89351 = t218584; Value t218585 = get(t218577, NM(95), SITE(136932)); if (t218585.undef()) t218585 = Value(0.85); Value a2_89352 = t218585; 
double y12_89353 = (num(L3_89343) - num(e_89347)); double x02_89354 = (num(({ const Value t218586[] = {add(y_89350, Value(2.0))}; call(X_89344, undefined, t218586, uint32_t(1)); })) * num(f0_89345)); double x12_89355 = (num(({ const Value t218587[] = {Value((y12_89353 - num(r_89348)))}; call(X_89344, undefined, t218587, uint32_t(1)); })) * num(f1_89346));
(void)({ const Value t218588 = P14_89342; ({ const Value t218589[] = {glue({TX(1643), ({ const Value t218590[] = {Value(x02_89354)}; call(G.N5_3952, undefined, t218590, uint32_t(1)); }), TX(1), y_89350, TX(2526), ({ const Value t218591[] = {Value(x02_89354)}; call(G.N5_3952, undefined, t218591, uint32_t(1)); }), TX(1), ({ const Value t218592[] = {add(y_89350, Value(((y12_89353 - num(y_89350)) * 0.4)))}; call(G.N5_3952, undefined, t218592, uint32_t(1)); }), TX(197), ({ const Value t218593[] = {Value((x12_89355 * 1.01))}; call(G.N5_3952, undefined, t218593, uint32_t(1)); }), TX(1), ({ const Value t218594[] = {Value((y12_89353 - (num(r_89348) * 2.4)))}; call(G.N5_3952, undefined, t218594, uint32_t(1)); }), TX(197), ({ const Value t218595[] = {Value(x12_89355)}; call(G.N5_3952, undefined, t218595, uint32_t(1)); }), TX(1), ({ const Value t218596[] = {Value((y12_89353 - num(r_89348)))}; call(G.N5_3952, undefined, t218596, uint32_t(1)); }), TX(8818), ({ const Value t218597[] = {Value((x12_89355 * 0.985))}; call(G.N5_3952, undefined, t218597, uint32_t(1)); }), TX(1), ({ const Value t218598[] = {Value((y12_89353 - 1.0))}; call(G.N5_3952, undefined, t218598, uint32_t(1)); }), TX(197), ({ const Value t218599[] = {Value((x12_89355 - num(r_89348)))}; call(G.N5_3952, undefined, t218599, uint32_t(1)); }), TX(1), ({ const Value t218600[] = {Value(y12_89353)}; call(G.N5_3952, undefined, t218600, uint32_t(1)); }), TX(8818), ({ const Value t218601[] = {Value((x12_89355 * 0.4))}; call(G.N5_3952, undefined, t218601, uint32_t(1)); }), TX(1), ({ const Value t218602[] = {add(Value(y12_89353), bow4_89349)}; call(G.N5_3952, undefined, t218602, uint32_t(1)); }), TX(2557), ({ const Value t218603[] = {add(Value(y12_89353), bow4_89349)}; call(G.N5_3952, undefined, t218603, uint32_t(1)); })}), w_89351, TX(1424), a2_89352}; invoke(t218588, NM(1805), SITE(136933), t218589, uint32_t(4)); }); });
if (truthy(get(get(P14_89342, NM(112), SITE(136934)), NM(381), SITE(136935)))) {
{
double b_89356 = (num(w_89351) * 0.75);
(void)({ const Value t218604 = P14_89342; ({ const Value t218605[] = {glue({TX(1643), ({ const Value t218606[] = {Value((x02_89354 - b_89356))}; call(G.N5_3952, undefined, t218606, uint32_t(1)); }), TX(1), y_89350, TX(2526), ({ const Value t218607[] = {Value((x02_89354 - b_89356))}; call(G.N5_3952, undefined, t218607, uint32_t(1)); }), TX(1), ({ const Value t218608[] = {add(y_89350, Value(((y12_89353 - num(y_89350)) * 0.4)))}; call(G.N5_3952, undefined, t218608, uint32_t(1)); }), TX(197), ({ const Value t218609[] = {Value(((x12_89355 * 1.01) - b_89356))}; call(G.N5_3952, undefined, t218609, uint32_t(1)); }), TX(1), ({ const Value t218610[] = {Value((y12_89353 - (num(r_89348) * 2.4)))}; call(G.N5_3952, undefined, t218610, uint32_t(1)); }), TX(197), ({ const Value t218611[] = {Value((x12_89355 - b_89356))}; call(G.N5_3952, undefined, t218611, uint32_t(1)); }), TX(1), ({ const Value t218612[] = {Value((y12_89353 - num(r_89348)))}; call(G.N5_3952, undefined, t218612, uint32_t(1)); }), TX(8818), ({ const Value t218613[] = {Value(((x12_89355 * 0.985) - b_89356))}; call(G.N5_3952, undefined, t218613, uint32_t(1)); }), TX(1), ({ const Value t218614[] = {Value(((y12_89353 - 1.0) - b_89356))}; call(G.N5_3952, undefined, t218614, uint32_t(1)); }), TX(197), ({ const Value t218615[] = {Value((x12_89355 - num(r_89348)))}; call(G.N5_3952, undefined, t218615, uint32_t(1)); }), TX(1), ({ const Value t218616[] = {Value((y12_89353 - b_89356))}; call(G.N5_3952, undefined, t218616, uint32_t(1)); }), TX(8818), ({ const Value t218617[] = {Value((x12_89355 * 0.4))}; call(G.N5_3952, undefined, t218617, uint32_t(1)); }), TX(1), ({ const Value t218618[] = {Value((num(add(Value(y12_89353), bow4_89349)) - b_89356))}; call(G.N5_3952, undefined, t218618, uint32_t(1)); }), TX(2557), ({ const Value t218619[] = {Value((num(add(Value(y12_89353), bow4_89349)) - b_89356))}; call(G.N5_3952, undefined, t218619, uint32_t(1)); })}), Value(0.3), TX(1575), Value((truthy(({ const Value t218620[] = {P14_89342}; call(G.pale_3957, undefined, t218620, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t218604, NM(1805), SITE(136936), t218605, uint32_t(4)); }); });
}
}
return listed({Value(x12_89355), Value(y12_89353)});
}
// function 131098
Value w15285(const Call& c) { Globals& G = *now_; (void)c;   Box* u_89859 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_89863 = c.fn->held_()[1];  Value v_89866 = c[0]; 
return Value((num(v_89866) * num(({ const Value t219708[] = {u_89859->v, d_89863}; call(G.dot2_3977, undefined, t219708, uint32_t(2)); }))));
}
// specOf 131294
Value w15316(const Call& c) { (void)c;     Value o_90007 = c[0]; Value land_90008 = c[1]; 
return (truthy(get(o_90007, NM(1393), SITE(137277))) ? listed({glue({TX(1433), get(o_90007, NM(135), SITE(137258)), TX(115), Value(Jmod(num(({ const Value t219862 = get(o_90007, NM(49), SITE(137259)); truthy(t219862) ? t219862 : Value(0.0); })), 60.0)), (truthy(get(o_90007, NM(1784), SITE(137260))) ? TX(1390) : TX(2))}), made(SHAPE(2114), {get(o_90007, NM(135), SITE(137261)), Value(Jmod(num(({ const Value t219863 = get(o_90007, NM(49), SITE(137262)); truthy(t219863) ? t219863 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_90007, NM(1784), SITE(137263))))})}) : listed({({ const Value t219868 = listed({get(o_90007, NM(135), SITE(137264)), ({ const Value t219864 = get(o_90007, NM(555), SITE(137265)); truthy(t219864) ? t219864 : TX(2); }), get(o_90007, NM(267), SITE(137266)), ({ const Value t219865 = get(o_90007, NM(934), SITE(137267)); truthy(t219865) ? t219865 : TX(2); }), ({ const Value t219866 = get(o_90007, NM(564), SITE(137268)); truthy(t219866) ? t219866 : TX(2); }), ({ const Value t219867 = get(o_90007, NM(568), SITE(137269)); truthy(t219867) ? t219867 : TX(2); })}); ({ const Value t219869[] = {TX(488)}; invoke(t219868, NM(17), SITE(137270), t219869, uint32_t(1)); }); }), made(SHAPE(2115), {get(o_90007, NM(135), SITE(137271)), get(o_90007, NM(555), SITE(137272)), get(o_90007, NM(267), SITE(137273)), get(o_90007, NM(934), SITE(137274)), get(o_90007, NM(564), SITE(137275)), get(o_90007, NM(568), SITE(137276)), land_90008})}));
}
// function 132071
Value w15408(const Call& c) { (void)c;     Value h4_90321 = c[0]; 
return listed({h4_90321, Value(true)});
}
// function 134017
Value w15569(const Call& c) { (void)c;     Value v_91396 = c[0]; 
return Value((num(v_91396) / 255.0));
}
// S37 135067
Value w15699(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_92174 = c.fn->held_()[0]; const Value u_92167 = c.fn->held_()[1]; const Value v_92168 = c.fn->held_()[2];  Value m3_92184 = c[0]; 
return ({ const Value t225551 = self; ({ const Value t225552[] = {({ const Value t225553 = f4683(a2_92174, m3_92184); ({ const Value t225554[] = {Value(function(w15700, "", 1, {u_92167, v_92168}, 2))}; invoke(t225553, NM(16), SITE(142215), t225554, uint32_t(1)); }); })}; invoke(t225551, NM(221), SITE(142216), t225552, uint32_t(1)); }); });
}
// door 135417
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92261 = c[0]; 
Value I2_92262 = TX(13506);
(void)({ const Value t225914 = D9_92261; ({ const Value t225915[] = {I2_92262, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t225914, NM(181), SITE(142387), t225915, uint32_t(2)); }); });
(void)({ const Value t225916 = D9_92261; ({ const Value t225917[] = {I2_92262, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225916, NM(236), SITE(142388), t225917, uint32_t(2)); }); });
(void)({ const Value t225918 = D9_92261; ({ const Value t225919[] = {I2_92262, Value(0.4), TX(1424), Value(0.8)}; invoke(t225918, NM(47), SITE(142389), t225919, uint32_t(4)); }); });
(void)({ const Value t225920 = D9_92261; ({ const Value t225921[] = {({ const Value t225922 = D9_92261; ({ const Value t225923[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225922, NM(82), SITE(142390), t225923, uint32_t(5)); }); }), TX(1424)}; invoke(t225920, NM(181), SITE(142391), t225921, uint32_t(2)); }); });
(void)({ const Value t225924 = D9_92261; ({ const Value t225925[] = {({ const Value t225926 = D9_92261; ({ const Value t225927[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225926, NM(82), SITE(142392), t225927, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t225924, NM(47), SITE(142393), t225925, uint32_t(4)); }); });
(void)({ const Value t225928 = D9_92261; ({ const Value t225929[] = {({ const Value t225930 = D9_92261; ({ const Value t225931[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t225930, NM(82), SITE(142394), t225931, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t225928, NM(181), SITE(142395), t225929, uint32_t(4)); }); });
(void)({ const Value t225932 = D9_92261; ({ const Value t225933[] = {TX(13507), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t225932, NM(181), SITE(142396), t225933, uint32_t(4)); }); });
(void)({ const Value t225934 = D9_92261; ({ const Value t225935[] = {TX(13508), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t225934, NM(183), SITE(142397), t225935, uint32_t(5)); }); });
for (Walk t225936(listed({Value(14.0), Value(18.0), Value(22.0)})); t225936.next();) { Value b_92263 = t225936.now();
(void)({ const Value t225937 = D9_92261; ({ const Value t225938[] = {({ const Value t225939 = D9_92261; ({ const Value t225940[] = {b_92263, Value(17.3), add(b_92263, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t225939, NM(82), SITE(142398), t225940, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t225937, NM(181), SITE(142399), t225938, uint32_t(4)); }); });
}
(void)({ const Value t225941 = D9_92261; ({ const Value t225942[] = {TX(13509), Value(0.45), TX(1424), Value(0.7)}; invoke(t225941, NM(183), SITE(142400), t225942, uint32_t(4)); }); });
(void)({ const Value t225943[] = {D9_92261, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4134, undefined, t225943, uint32_t(4)); });
return undefined;
}
// door 136244
Value w15773(const Call& c) { (void)c;     Value D9_92418 = c[0]; 
(void)({ const Value t226942 = D9_92418; ({ const Value t226943[] = {TX(13653), Value(0.4), TX(1424), Value(0.5)}; invoke(t226942, NM(183), SITE(142872), t226943, uint32_t(4)); }); });
Value I2_92419 = TX(13657);
(void)({ const Value t226944 = D9_92418; ({ const Value t226945[] = {I2_92419, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t226944, NM(181), SITE(142873), t226945, uint32_t(2)); }); });
(void)({ const Value t226946 = D9_92418; ({ const Value t226947[] = {I2_92419, listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226946, NM(236), SITE(142874), t226947, uint32_t(2)); }); });
(void)({ const Value t226948 = D9_92418; ({ const Value t226949[] = {I2_92419, Value(0.4), TX(1424), Value(0.6)}; invoke(t226948, NM(47), SITE(142875), t226949, uint32_t(4)); }); });
(void)({ const Value t226950 = D9_92418; ({ const Value t226951[] = {({ const Value t226952 = D9_92418; ({ const Value t226953[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t226952, NM(82), SITE(142876), t226953, uint32_t(5)); }); }), TX(1424)}; invoke(t226950, NM(181), SITE(142877), t226951, uint32_t(2)); }); });
(void)({ const Value t226954 = D9_92418; ({ const Value t226955[] = {({ const Value t226956 = D9_92418; ({ const Value t226957[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t226956, NM(82), SITE(142878), t226957, uint32_t(5)); }); }), TX(2532), Value(1.0), Value(1.4)}; invoke(t226954, NM(181), SITE(142879), t226955, uint32_t(4)); }); });
(void)({ const Value t226958 = D9_92418; ({ const Value t226959[] = {TX(13658), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t226958, NM(181), SITE(142880), t226959, uint32_t(4)); }); });
(void)({ const Value t226960 = D9_92418; ({ const Value t226961[] = {TX(13659), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t226960, NM(183), SITE(142881), t226961, uint32_t(5)); }); });
for (Walk t226962(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t226962.next();) { const Value t226963 = listOf(t226962.now()); Value x_92420 = element(t226963, 0.0); Value y_92421 = element(t226963, 1.0);
(void)({ const Value t226964 = D9_92418; ({ const Value t226965[] = {({ const Value t226966 = D9_92418; ({ const Value t226967[] = {x_92420, y_92421, add(x_92420, Value(3.6)), add(y_92421, Value(2.0)), Value(0.4)}; invoke(t226966, NM(82), SITE(142882), t226967, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(6.3)}; invoke(t226964, NM(181), SITE(142883), t226965, uint32_t(4)); }); });
}
(void)({ const Value t226968 = D9_92418; ({ const Value t226969[] = {TX(13660), TX(1424), Value(0.8), Value(6.3)}; invoke(t226968, NM(181), SITE(142884), t226969, uint32_t(4)); }); });
(void)({ const Value t226970 = D9_92418; ({ const Value t226971[] = {TX(13661), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t226970, NM(181), SITE(142885), t226971, uint32_t(4)); }); });
(void)({ const Value t226972 = D9_92418; ({ const Value t226973[] = {TX(13661), Value(0.4), TX(1424), Value(0.6), Value(3.0)}; invoke(t226972, NM(47), SITE(142886), t226973, uint32_t(5)); }); });
(void)({ const Value t226974 = D9_92418; ({ const Value t226975[] = {({ const Value t226976 = D9_92418; ({ const Value t226977[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t226976, NM(15), SITE(142887), t226977, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t226974, NM(181), SITE(142888), t226975, uint32_t(4)); }); });
return undefined;
}
// function 137591
Value w15886(const Call& c) { (void)c;     Value p_92935 = c[0]; 
return element(p_92935, 0.0);
}
// hot 137768
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value o_93011 = c[0]; Value u_93012 = c[1]; 
(void)({ const Value t228554[] = {o_93011, Value(G.STAND2_4228), Value((-7.0)), Value((-4.0)), TX(508), TX(508)}; call(G.pose2_4244, undefined, t228554, uint32_t(6)); });
(void)({ const Value t228555 = o_93011; const Value t228556 = Value(9.0); const Value t228557 = element(t228555, t228556); const Value t228558 = add(t228557, Value(0.14)); put(t228555, t228556, t228558); t228558; });
(void)({ const Value t228559 = o_93011; const Value t228560 = Value(10.0); const Value t228561 = element(t228559, t228560); const Value t228562 = add(t228561, Value((0.1 * std::sin(((num(u_93012) * G.TAU62_4201) * 3.2))))); put(t228559, t228560, t228562); t228562; });
return undefined;
}
// hop 137786
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value o_93018 = c[0]; Value u_93019 = c[1]; 
double h4_93020 = (std::fabs(std::sin(((num(u_93019) * G.TAU62_4201) * 1.05))) * 0.07);
(void)({ const Value t228577[] = {o_93018, Value(((G.STAND2_4228 - 0.03) + h4_93020)), Value(10.0), Value(18.0), TX(13718), TX(13718)}; call(G.pose2_4244, undefined, t228577, uint32_t(6)); });
(void)({ const double t228578 = (G.AN_4224 + h4_93020); put(o_93018, Value(4.0), Value(t228578)); t228578; });
(void)({ const double t228579 = 0.24; put(o_93018, Value(6.0), Value(t228579)); t228579; });
(void)({ const double t228580 = (0.5 + h4_93020); put(o_93018, Value(7.0), Value(t228580)); t228580; });
(void)({ const double t228581 = ((-20.0) * G.D5_4202); put(o_93018, Value(8.0), Value(t228581)); t228581; });
return undefined;
}
// turn4 138341
Value w15942(const Call& c) { (void)c;     Value to_93122 = c[0]; Value t228887 = c[1]; if (t228887.undef()) t228887 = Value(0.45); Value d_93123 = t228887; 
return made(SHAPE(2190), {TX(1857), to_93122, d_93123});
}
// remove 141996
Value w16236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94961 = c[0]; 
if (less(lengthOf(get(G.D7_4338, NM(74), SITE(149363)), SITE(149364)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t234501(({ const Value t234502[] = {id_94961}; call(G.keys3_4336, undefined, t234502, uint32_t(1)); })); t234501.next();) { Value k_94962 = t234501.now();
(void)({ const Value t234503 = global(NM(3539), SITE(149365)); ({ const Value t234504[] = {k_94962}; invoke(t234503, NM(3545), SITE(149366), t234504, uint32_t(1)); }); });
}
(void)({ Value t234508 = G.D7_4338; ({ const Value t234507 = ({ const Value t234505 = get(G.D7_4338, NM(74), SITE(149367)); ({ const Value t234506[] = {Value(function(w16237, "", 1, {id_94961}, 2))}; invoke(t234505, NM(52), SITE(149368), t234506, uint32_t(1)); }); }); set(t234508, NM(74), t234507, SITE(149369)); t234507; }); });
if (equal(get(G.D7_4338, NM(939), SITE(149370)), id_94961)) {
(void)({ Value t234510 = G.D7_4338; ({ const Value t234509 = get(element(get(G.D7_4338, NM(74), SITE(149371)), 0.0), NM(49), SITE(149372)); set(t234510, NM(939), t234509, SITE(149373)); t234509; }); });
}
return ({ const Value t234511 = self; invoke(t234511, NM(31), SITE(149374), nullptr, uint32_t(0)); });
}
// scene 142742
Value w16318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235199 = c[0]; if (t235199.undef()) t235199 = Value(object()); const Value t235200 = t235199; needObject(t235200); Value mode_95178 = get(t235200, NM(1019), SITE(150103)); Value seats2_95179 = get(t235200, NM(3580), SITE(150104)); Value car3_95180 = get(t235200, NM(930), SITE(150105)); Value finish2_95181 = get(t235200, NM(1704), SITE(150106)); Value barrier2_95182 = get(t235200, NM(2341), SITE(150107)); 
if ((!looseEqual(car3_95180, null) && !equal(car3_95180, get(self, NM(930), SITE(150108))))) {
{
(void)({ const Value t235201 = car3_95180; set(self, NM(930), t235201, SITE(150109)); t235201; });
(void)({ const bool t235202 = true; set(self, NM(3594), Value(t235202), SITE(150110)); t235202; });
}
}
if (truthy(finish2_95181)) {
(void)({ const Value t235203 = finish2_95181; set(self, NM(1704), t235203, SITE(150111)); t235203; });
}
if (truthy(barrier2_95182)) {
(void)({ const Value t235204 = barrier2_95182; set(self, NM(2341), t235204, SITE(150112)); t235204; });
}
if (!looseEqual(seats2_95179, null)) {
(void)({ const Value t235205 = seats2_95179; set(self, NM(2314), t235205, SITE(150113)); t235205; });
}
Value w_95183 = ({ const Value t235206 = get(self, NM(2314), SITE(150114)); !t235206.none() ? t235206 : TX(1442); }); Value love_95184 = get(self, NM(3595), SITE(150115));
(void)({ const Value t235209 = (equal(w_95183, TX(1442)) ? Value((less(love_95184, Value(0.9), 3) ? 3.0 : (less(love_95184, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_95183)), TX(100)) ? ({ const Value t235207 = element(G.SEATS_4372, w_95183); !t235207.none() ? t235207 : Value(2.0); }) : ({ const Value t235208[] = {Value(Jround(num(w_95183))), Value(0.0), Value(3.0)}; call(G.lim2_4383, undefined, t235208, uint32_t(3)); }))); set(self, NM(3580), t235209, SITE(150116)); t235209; });
if ((!looseEqual(mode_95178, null) && !equal(mode_95178, get(self, NM(1019), SITE(150117))))) {
{
(void)({ const Value t235210 = self; invoke(t235210, NM(2377), SITE(150118), nullptr, uint32_t(0)); });
(void)({ const Value t235211 = mode_95178; set(self, NM(1019), t235211, SITE(150119)); t235211; });
(void)({ const Value t235212 = self; invoke(t235212, NM(1273), SITE(150120), nullptr, uint32_t(0)); });
(void)({ const Value t235213 = add(get(self, NM(122), SITE(150121)), Value(5.0)); set(self, NM(3590), t235213, SITE(150122)); t235213; });
(void)({ const bool t235214 = equal(mode_95178, TX(38)); set(self, NM(3594), Value(t235214), SITE(150123)); t235214; });
}
}
return undefined;
}
// function 143338
Value w16362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95316 = c[0]; 
return Value(((num(get(self, NM(122), SITE(150826))) - num(t_95316)) < 60.0));
}
// function 143781
Value w16476(const Call& c) { Globals& G = *now_; (void)c;     Value e_95558 = c[0]; 
return Value(({ double t237115 = ({ double t237114 = ({ double t237111 = ({ Value t237109 = ({ const Value t237106 = e_95558; ({ const Value t237107[] = {TX(52), TX(2047)}; invoke(t237106, NM(53), SITE(151725), t237107, uint32_t(2)); }); }); (num(t237109) * (truthy(({ const Value t237108[] = {e_95558, TX(2055), TX(54), TX(14020)}; call(G.at12_4391, undefined, t237108, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237111 * num(({ Value t237110 = get(e_95558, NM(326), SITE(151726)); add(t237110, Value((0.5 * num(get(e_95558, NM(3665), SITE(151727)))))); }))); }); (t237114 * num(({ const Value t237112 = e_95558; ({ const Value t237113[] = {Value(60.0), Value(270.0)}; invoke(t237112, NM(395), SITE(151728), t237113, uint32_t(2)); }); }))); }); (t237115 * (truthy(get(e_95558, NM(1328), SITE(151729))) ? 1.5 : 0.5)); }));
}
// function 143919
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value e_95690 = c[0]; 
return Value(({ double t238050 = ({ double t238048 = ({ Value t238046 = ({ const Value t238043[] = {e_95690, TX(1875), TX(7282), TX(14063)}; call(G.at12_4391, undefined, t238043, uint32_t(4)); }); (num(t238046) * num(({ const Value t238044 = e_95690; ({ const Value t238045[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t238044, NM(395), SITE(152155), t238045, uint32_t(3)); }); }))); }); (t238048 * num(({ Value t238047 = get(e_95690, NM(326), SITE(152156)); add(t238047, Value((0.5 * num(get(e_95690, NM(3665), SITE(152157)))))); }))); }); (t238050 * num(({ const Value t238049[] = {get(e_95690, NM(104), SITE(152158)), Value(14.0), Value(18.0)}; call(G.up3_4389, undefined, t238049, uint32_t(3)); }))); }));
}
// function 144049
Value w16677(const Call& c) { (void)c;     Value e_95767 = c[0]; 
return Value(({ double t238384 = ({ double t238383 = ({ Value t238380 = ({ const Value t238376 = e_95767; ({ const Value t238377[] = {TX(205), TX(1799), TX(14001)}; invoke(t238376, NM(53), SITE(152318), t238377, uint32_t(3)); }); }); (num(t238380) * num(({ const Value t238378 = e_95767; ({ const Value t238379[] = {Value(3.0), Value(8.0)}; invoke(t238378, NM(377), SITE(152319), t238379, uint32_t(2)); }); }))); }); (t238383 * num(({ const Value t238381 = e_95767; ({ const Value t238382[] = {Value(65.0), Value(310.0)}; invoke(t238381, NM(395), SITE(152320), t238382, uint32_t(2)); }); }))); }); (t238384 * (truthy(get(e_95767, NM(3667), SITE(152321))) ? 0.05 : 0.4)); }));
}
// function 144124
Value w16746(const Call& c) { Globals& G = *now_; (void)c;     Value e_95836 = c[0]; 
return Value((({ Value t238841 = ({ const Value t238832 = e_95836; ({ const Value t238833[] = {TX(182), TX(1854)}; invoke(t238832, NM(53), SITE(152577), t238833, uint32_t(2)); }); }); (num(t238841) * ({ double t238840 = ({ Value t238836 = ({ const Value t238834[] = {get(e_95836, NM(102), SITE(152578)), Value(5.7), Value(5.95)}; call(G.up4_4411, undefined, t238834, uint32_t(3)); }); (num(t238836) * (1.0 - num(({ const Value t238835[] = {get(e_95836, NM(102), SITE(152579)), Value(6.4), Value(6.7)}; call(G.up4_4411, undefined, t238835, uint32_t(3)); })))); }); (t238840 + ({ Value t238839 = ({ const Value t238837[] = {get(e_95836, NM(102), SITE(152580)), Value(17.2), Value(17.5)}; call(G.up4_4411, undefined, t238837, uint32_t(3)); }); (num(t238839) * (1.0 - num(({ const Value t238838[] = {get(e_95836, NM(102), SITE(152581)), Value(18.6), Value(18.9)}; call(G.up4_4411, undefined, t238838, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 144126
Value w16748(const Call& c) { (void)c;     Value e_95838 = c[0]; 
return Value((({ double t238851 = ({ Value t238849 = ({ const Value t238847 = e_95838; ({ const Value t238848[] = {TX(52)}; invoke(t238847, NM(53), SITE(152586), t238848, uint32_t(1)); }); }); (num(t238849) * double(!equal(get(e_95838, NM(376), SITE(152587)), TX(14041)))); }); (t238851 * num(({ Value t238850 = get(e_95838, NM(263), SITE(152588)); add(t238850, get(e_95838, NM(3665), SITE(152589))); }))); }) * 0.7));
}
// function 144138
Value w16759(const Call& c) { (void)c;     Value e_95849 = c[0]; 
return Value((({ Value t238922 = ({ Value t238919 = ({ Value t238918 = get(e_95849, NM(326), SITE(152621)); add(t238918, Value((0.5 * num(get(e_95849, NM(3665), SITE(152622)))))); }); add(t238919, Value((0.5 * num(get(e_95849, NM(3664), SITE(152623)))))); }); (num(t238922) * num(({ const Value t238920 = e_95849; ({ const Value t238921[] = {TX(14018)}; invoke(t238920, NM(53), SITE(152624), t238921, uint32_t(1)); }); }))); }) * 0.8));
}
// function 144150
Value w16784(const Call& c) { (void)c;     Value e_95874 = c[0]; 
return ({ const Value t239117 = e_95874; ({ const Value t239118[] = {TX(199)}; invoke(t239117, NM(53), SITE(152732), t239118, uint32_t(1)); }); });
}
// boots 146817
Value w17137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97125 = c[0]; Value dt_97126 = c[1]; 
Value sc_97127 = get(self, NM(1989), SITE(156733)); Value open11_97128 = ({ const Value t243434 = ({ const Value t243431 = ({ const bool t243430 = less(get(t_97125, NM(1840), SITE(156734)), Value(0.0), 2); !t243430 ? Value(t243430) : get(sc_97127, NM(2021), SITE(156735)); }); !truthy(t243431) ? t243431 : Value(less(get(get(sc_97127, NM(2021), SITE(156736)), NM(1019), SITE(156737)), Value(3.0), 0)); }); truthy(t243434) ? t243434 : ({ const Value t243433 = ({ const bool t243432 = less(get(t_97125, NM(1847), SITE(156738)), Value(0.0), 2); !t243432 ? Value(t243432) : get(sc_97127, NM(82), SITE(156739)); }); !truthy(t243433) ? t243433 : Value(equal(get(get(sc_97127, NM(82), SITE(156740)), NM(1019), SITE(156741)), Value(1.0))); }); }); Value at14_97129 = ({ Value t243435 = get(sc_97127, NM(222), SITE(156742)); add(t243435, (less(get(t_97125, NM(1840), SITE(156746)), Value(0.0), 2) ? get(get(sc_97127, NM(128), SITE(156743)), NM(1916), SITE(156744)) : Value((num(get(sc_97127, NM(1118), SITE(156745))) * 0.5)))); });
if (!truthy(open11_97128)) {
{
(void)({ const double t243436 = 0.0; set(self, NM(1677), Value(t243436), SITE(156747)); t243436; });
(void)({ const Value t243437 = Value(array()); set(self, NM(626), t243437, SITE(156748)); t243437; });
(void)({ const Value t243438 = null; set(self, NM(1705), t243438, SITE(156749)); t243438; });
return undefined;
}
}
(void)({ const double t243441 = Jmin(1.0, num(({ Value t243440 = ({ const Value t243439 = get(self, NM(1677), SITE(156750)); truthy(t243439) ? t243439 : Value(0.0); }); add(t243440, Value((num(dt_97126) / 7.0))); }))); set(self, NM(1677), Value(t243441), SITE(156751)); t243441; });
(void)({ const Value t243442 = at14_97129; set(self, NM(3768), t243442, SITE(156752)); t243442; });
if (!truthy(get(self, NM(1705), SITE(156753)))) {
(void)({ const Value t243443 = construct(global(NM(396), SITE(156754)), nullptr, uint32_t(0)); set(self, NM(1705), t243443, SITE(156755)); t243443; });
}
Value m3_97130 = get(self, NM(1659), SITE(156756)); Value who4_97131 = ({ const Value t243446 = ({ const Value t243444 = get(sc_97127, NM(129), SITE(156757)); ({ const Value t243445[] = {Value(function(w17138, "", 1, {}, 2))}; invoke(t243444, NM(52), SITE(156758), t243445, uint32_t(1)); }); }); ({ const Value t243447[] = {Value(function(w17139, "", 1, {}, 2))}; invoke(t243446, NM(16), SITE(156759), t243447, uint32_t(1)); }); });
if (!equal(get(m3_97130, NM(7), SITE(156760)), null)) {
(void)({ const Value t243448 = who4_97131; ({ const Value t243449[] = {listed({m3_97130, get(m3_97130, NM(7), SITE(156761))})}; invoke(t243448, NM(2), SITE(156762), t243449, uint32_t(1)); }); });
}
for (Walk t243450(who4_97131); t243450.next();) { const Value t243451 = listOf(t243450.now()); Value a2_97134 = element(t243451, 0.0); Value x_97135 = element(t243451, 1.0);
{
Value f3_97136 = ({ const Value t243452 = get(self, NM(1705), SITE(156763)); ({ const Value t243453[] = {a2_97134}; invoke(t243452, NM(176), SITE(156764), t243453, uint32_t(1)); }); });
if (!truthy(f3_97136)) {
(void)({ const Value t243454 = get(self, NM(1705), SITE(156765)); ({ const Value t243455[] = {a2_97134, (f3_97136 = made(SHAPE(2375), {x_97135, Value(0.0), Value(0.0)}))}; invoke(t243454, NM(179), SITE(156766), t243455, uint32_t(2)); }); });
}
if (({ double t243456 = std::fabs((num(x_97135) - num(at14_97129))); (t243456 < (0.3 + (0.62 * num(get(self, NM(1677), SITE(156767)))))); })) {
(void)({ const double t243457 = 1.0; set(f3_97136, NM(488), Value(t243457), SITE(156768)); t243457; });
}
double d_97137 = (num(x_97135) - num(get(f3_97136, NM(7), SITE(156769))));
if ((std::fabs(d_97137) >= 0.68)) {
{
(void)({ const Value t243458 = x_97135; set(f3_97136, NM(7), t243458, SITE(156770)); t243458; });
(void)({ const Value t243459 = f3_97136; const Value t243461 = get(t243459, NM(84), SITE(156771)); const double t243462 = double(i32(num(t243461)) ^ i32(1.0)); set(t243459, NM(84), Value(t243462), SITE(156772)); t243462; });
if (less(get(f3_97136, NM(488), SITE(156773)), Value(0.1), 1)) {
{
(void)({ const Value t243463 = get(self, NM(626), SITE(156774)); ({ const Value t243464[] = {listed({x_97135, Value(Jsign(d_97137)), get(f3_97136, NM(84), SITE(156775)), get(f3_97136, NM(488), SITE(156776))})}; invoke(t243463, NM(2), SITE(156777), t243464, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(626), SITE(156778)), SITE(156779)), Value(60.0), 1)) {
(void)({ const Value t243465 = get(self, NM(626), SITE(156780)); invoke(t243465, NM(242), SITE(156781), nullptr, uint32_t(0)); });
}
(void)({ const Value t243466 = f3_97136; const Value t243468 = get(t243466, NM(488), SITE(156782)); const double t243469 = (num(t243468) * 0.86); set(t243466, NM(488), Value(t243469), SITE(156783)); t243469; });
}
}
}
}
}
}
return undefined;
}
// height 147938
Value f17217(Value X_97605, Value s2_97601, Value H6_97602, Value w_97600) { Globals& G = *now_; 
Value u_97606 = ({ const Value t244990[] = {Value((less(X_97605, s2_97601, 0) ? ((num(s2_97601) - 500.0) - num(X_97605)) : ((num(X_97605) - num(s2_97601)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_225, undefined, t244990, uint32_t(3)); });
return (less(u_97606, Value(0.0), 2) ? H6_97602 : ({ const Value t244991[] = {H6_97602, ({ const Value t244992 = w_97600; ({ const Value t244993[] = {X_97605}; invoke(t244992, NM(40), SITE(157973), t244993, uint32_t(1)); }); }), u_97606}; call(G.mix3_223, undefined, t244991, uint32_t(3)); }));
}
Value w17217(const Call& c) { (void)c; const Value s2_97601 = c.fn->held_()[0]; const Value H6_97602 = c.fn->held_()[1]; const Value w_97600 = c.fn->held_()[2]; return Value(f17217(c[0], s2_97601, H6_97602, w_97600)); }
// lane3 148279
double f17269(Value d_97921) { 
return (less(d_97921, Value(2.0), 0) ? 0.0 : (less(d_97921, Value(5.0), 0) ? 1.0 : (less(d_97921, Value(10.0), 0) ? 2.0 : (less(d_97921, Value(17.0), 0) ? 3.0 : (less(d_97921, Value(30.0), 0) ? 4.0 : (less(d_97921, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// q2 148283
Value f17270(Value d_97926, Value L3_97873, Value S37_97878, Value lit6_97876, Value cover3_97886, Value snow2_97879, Value hz_97885, Value here3_97874) { Globals& G = *now_; 
Value p_97927 = ({ const Value t245772[] = {({ const Value t245773 = L3_97873; ({ const Value t245774[] = {get(S37_97878, NM(654), SITE(158639))}; invoke(t245773, NM(267), SITE(158640), t245774, uint32_t(1)); }); }), get(S37_97878, NM(654), SITE(158641)), Value((0.4 * num(lit6_97876)))}; call(G.mixc2_1629, undefined, t245772, uint32_t(3)); });
return ({ const Value t245775[] = {({ const Value t245776[] = {(less(cover3_97886, Value(0.02), 1) ? ({ const Value t245777[] = {p_97927, snow2_97879, Value((0.9 * num(cover3_97886)))}; call(G.mixc2_1629, undefined, t245777, uint32_t(3)); }) : p_97927), get(L3_97873, NM(274), SITE(158642)), f17266(d_97926, here3_97874)}; call(G.mixc2_1629, undefined, t245776, uint32_t(3)); })}; call(G.css2_1628, undefined, t245775, uint32_t(1)); });
}
// open 149438
Value w17378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(160069)))) {
{
(void)({ const Value t247212 = ({ const Value t247211 = get(get(self, NM(638), SITE(160070)), NM(106), SITE(160071)); !t247211.none() ? t247211 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(106), t247212, SITE(160072)); t247212; });
(void)({ const Value t247225 = ({ const Value t247224 = ({ Value t247214; t247214 = ({ const Value t247215 = get(self, NM(910), SITE(160073)); if (t247215.none()) goto L247213; get(t247215, NM(263), SITE(160074)); }); L247213: t247214; }); !t247224.none() ? t247224 : (equal(get(get(self, NM(179), SITE(160081)), NM(1346), SITE(160082)), Value(5.0)) ? ({ const Value t247217 = self; Value t247216 = get(t247217, NM(904), SITE(160075)); if (t247216.none()) { t247216 = ({ const Value t247221 = ({ Value t247219; t247219 = ({ const Value t247220 = get(self, NM(533), SITE(160077)); if (t247220.none()) goto L247218; get(t247220, NM(263), SITE(160078)); }); L247218: t247219; }); truthy(t247221) ? t247221 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t247217, NM(904), t247216, SITE(160076)); } t247216; }) : ({ const Value t247223 = ({ Value t247222 = G.DAY2_4534; element(t247222, get(get(self, NM(179), SITE(160079)), NM(1346), SITE(160080))); }); truthy(t247223) ? t247223 : call(G.today_4536, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(263), t247225, SITE(160083)); t247225; });
(void)({ const Value t247228 = ({ Value t247227 = get(self, NM(106), SITE(160084)); f303(t247227, made(SHAPE(2412), {get(self, NM(263), SITE(160085)), ({ Value t247226 = G.LANDS_3187; element(t247226, get(get(self, NM(179), SITE(160086)), NM(78), SITE(160087))); })})); }); set(self, NM(119), t247228, SITE(160088)); t247228; });
Value map_98500 = ({ const Value t247230 = get(({ Value t247229 = G.LANDS_3187; element(t247229, get(get(self, NM(179), SITE(160089)), NM(78), SITE(160090))); }), NM(16), SITE(160091)); truthy(t247230) ? t247230 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(638), SITE(160092)), NM(77), SITE(160093)), null) && !equal(({ const Value t247231 = get(get(self, NM(638), SITE(160094)), NM(16), SITE(160095)); truthy(t247231) ? t247231 : Value(1.0); }), map_98500))) {
(void)({ const double t247233 = ({ Value t247232 = get(self, NM(119), SITE(160096)); f299(t247232, get(self, NM(1755), SITE(160097))); }); set(self, NM(1755), Value(t247233), SITE(160098)); t247233; });
}
(void)({ const Value t247235 = ({ const Value t247234[] = {get(self, NM(119), SITE(160099))}; construct(G.Dock_4498, t247234, uint32_t(1)); }); set(self, NM(883), t247235, SITE(160100)); t247235; });
(void)({ const Value t247236 = self; ({ const Value t247237[] = {Value(true)}; invoke(t247236, NM(31), SITE(160101), t247237, uint32_t(1)); }); });
}
}
if (({ Value t247241 = ({ Value t247239; t247239 = ({ const Value t247240 = get(self, NM(2242), SITE(160102)); if (t247240.none()) goto L247238; get(t247240, NM(119), SITE(160103)); }); L247238: t247239; }); !equal(t247241, get(self, NM(119), SITE(160104))); })) {
{
(void)({ const Value t247244 = ({ const Value t247242[] = {({ Obj* t247243 = object(4); t247243->put(NM(119), get(self, NM(119), SITE(160105))); t247243->put(NM(2884), get(get(self, NM(179), SITE(160106)), NM(410), SITE(160107))); t247243->put(NM(94), get(self, NM(179), SITE(160108))); copyInto(t247243, (truthy(get(self, NM(910), SITE(160111))) ? made(SHAPE(2413), {get(get(self, NM(910), SITE(160109)), NM(1269), SITE(160110))}) : Value(object()))); Value{t247243}; })}; construct(G.Weather_1463, t247242, uint32_t(1)); }); set(self, NM(2242), t247244, SITE(160112)); t247244; });
if (truthy(({ const Value t247249 = ({ Value t247246; t247246 = ({ const Value t247247 = get(self, NM(533), SITE(160113)); if (t247247.none()) goto L247245; get(t247247, NM(939), SITE(160114)); }); L247245: t247246; }); !truthy(t247249) ? t247249 : Value(({ Value t247248 = get(get(self, NM(533), SITE(160115)), NM(410), SITE(160116)); equal(t247248, get(get(self, NM(179), SITE(160117)), NM(410), SITE(160118))); })); }))) {
(void)({ const Value t247250 = get(self, NM(2242), SITE(160119)); ({ const Value t247251[] = {get(get(self, NM(533), SITE(160120)), NM(939), SITE(160121)), Value(0.0)}; invoke(t247250, NM(363), SITE(160122), t247251, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(179), SITE(160123)), NM(410), SITE(160124)), Value(2.0))) {
{
(void)({ Value t247255 = get(self, NM(2242), SITE(160129)); ({ const Value t247254 = get(({ const Value t247252 = get(self, NM(119), SITE(160125)); ({ const Value t247253[] = {get(self, NM(1755), SITE(160126)), Value(12.0)}; invoke(t247252, NM(53), SITE(160127), t247253, uint32_t(2)); }); }), NM(104), SITE(160128)); set(t247255, NM(2442), t247254, SITE(160130)); t247254; }); });
(void)({ const Value t247256 = get(self, NM(2242), SITE(160131)); ({ const Value t247257[] = {Value(2.0), Value(true)}; invoke(t247256, NM(448), SITE(160132), t247257, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247258 = self; invoke(t247258, NM(1218), SITE(160133), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247259 = get(self, NM(2242), SITE(160134)); ({ const Value t247260[] = {get(self, NM(179), SITE(160135))}; invoke(t247259, NM(1735), SITE(160136), t247260, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(102), SITE(160137)), null) && !looseEqual(({ Value t247262; t247262 = ({ const Value t247263 = get(self, NM(533), SITE(160138)); if (t247263.none()) goto L247261; get(t247263, NM(102), SITE(160139)); }); L247261: t247262; }), null))) {
(void)({ const Value t247264 = get(get(self, NM(533), SITE(160140)), NM(102), SITE(160141)); set(self, NM(102), t247264, SITE(160142)); t247264; });
}
(void)({ const Value t247265 = null; set(self, NM(533), t247265, SITE(160143)); t247265; });
if (looseEqual(get(self, NM(102), SITE(160144)), null)) {
(void)({ const Value t247268 = ({ const Value t247266[] = {get(self, NM(119), SITE(160145)), get(get(self, NM(179), SITE(160146)), NM(102), SITE(160147)), made(SHAPE(2414), {(({ Value t247267 = get(get(self, NM(179), SITE(160151)), NM(410), SITE(160152)); equal(t247267, Value(G.LIVE2_1443)); }) ? f1751(get(get(get(self, NM(2242), SITE(160148)), NM(929), SITE(160149)), NM(2887), SITE(160150)), undefined) : null)})}; call(G.startAt_6151, undefined, t247266, uint32_t(3)); }); set(self, NM(102), t247268, SITE(160153)); t247268; });
}
return undefined;
}
// function 149565
Value w17395(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98522 = c[0]; 
(void)({ const Value t247355 = global(NM(2281), SITE(160266)); ({ const Value t247356[] = {TX(13780), get(e_98522, NM(2598), SITE(160267))}; invoke(t247355, NM(36), SITE(160268), t247356, uint32_t(2)); }); });
(void)({ const Value t247357 = null; set(self, NM(2697), t247357, SITE(160269)); t247357; });
(void)({ const Value t247358 = TX(13783); set(self, NM(3521), t247358, SITE(160270)); t247358; });
return undefined;
}
// act 151811
Value w17637(const Call& c) { (void)c;     Value x_99194 = c[0]; Value k_99195 = c[1]; 
if (equal(k_99195, TX(38))) {
(void)({ Value t249415 = get(x_99194, NM(181), SITE(162527)); ({ const double t249414 = ({ const double t249413 = 1.0; set(get(x_99194, NM(181), SITE(162525)), NM(3866), Value(t249413), SITE(162526)); t249413; }); set(t249415, NM(2001), Value(t249414), SITE(162528)); t249414; }); });
}
return undefined;
}
// lines 151875
Value w17655(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14775)}), listed({TX(2), TX(14776)})});
}
// then 151967
Value w17688(const Call& c) { (void)c;     Value x_99238 = c[0]; Value k_99239 = c[1]; 
return (equal(k_99239, TX(2957)) ? listed({listed({TX(1392), TX(14809)}), listed({TX(2), TX(14798)}), listed({TX(2453), TX(14721), TX(14539)}), listed({TX(2453), TX(14799), TX(14539)})}) : listed({listed({TX(2453), TX(14860), TX(6407)}), listed({TX(2), TX(14861)})}));
}
// then 152239
Value w17760(const Call& c) { Globals& G = *now_; (void)c;     Value x_99314 = c[0]; Value k_99315 = c[1]; 
return (equal(k_99315, TX(15166)) ? listed({listed({TX(15133), TX(15170), TX(14661)})}) : (equal(k_99315, TX(2868)) ? listed({listed({TX(15133), TX(15171), TX(14688)})}) : listed({listed({TX(2), (truthy(({ const Value t249512[] = {x_99314}; call(G.moved_4581, undefined, t249512, uint32_t(1)); })) ? TX(15172) : TX(15173))})})));
}
// function 152432
Value w17829(const Call& c) { (void)c;     Value x_99381 = c[0]; 
return Value((less(get(x_99381, NM(115), SITE(162817)), Value(9.0), 1) && less(get(x_99381, NM(115), SITE(162818)), Value(19.0), 0)));
}
// note 152913
Value w17886(const Call& c) { (void)c;     Value s2_99484 = c[0]; Value text2_99485 = c[1]; Value t249705 = c[2]; if (t249705.undef()) t249705 = TX(2); Value tone3_99486 = t249705; 
(void)({ const Value t249706 = get(s2_99484, NM(2036), SITE(162888)); ({ const Value t249707[] = {made(SHAPE(2458), {get(s2_99484, NM(395), SITE(162889)), get(s2_99484, NM(1901), SITE(162890)), text2_99485, tone3_99486})}; invoke(t249706, NM(2), SITE(162891), t249707, uint32_t(1)); }); });
if (less(lengthOf(get(s2_99484, NM(2036), SITE(162892)), SITE(162893)), Value(900.0), 1)) {
(void)({ const Value t249708 = get(s2_99484, NM(2036), SITE(162894)); invoke(t249708, NM(242), SITE(162895), nullptr, uint32_t(0)); });
}
return undefined;
}
// win 153533
Value w18009(const Call& c) { (void)c;      
return made(SHAPE(2468), {TX(1403), Value(1.0), TX(15377)});
}
// function 153593
Value w18018(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99723 = c.fn->held_()[0];  Value c3_99725 = c[0]; 
return ({ const Value t250155 = ({ const Value t250154[] = {s2_99723, c3_99725}; call(G.fit_4783, undefined, t250154, uint32_t(2)); }); !truthy(t250155) ? t250155 : Value((f4985(c3_99725) > 1200.0)); });
}
// title 153610
Value w18053(const Call& c) { (void)c;      
return TX(15406);
}
// show3 153662
Value w18097(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99772 = c[0]; Value place9_99773 = c[1]; Value i_99774 = c[2]; Value what_99775 = c[3]; Value parts4_99776 = c[4]; Value hours2_99777 = c[5]; Value t250245 = c[6]; if (t250245.undef()) t250245 = null; Value botched_99778 = t250245; 
(void)({ const Value t250247 = made(SHAPE(2472), {place9_99773, i_99774, what_99775, parts4_99776, Value(Jround(num(({ const Value t250246[] = {Value((3.0 + (num(hours2_99777) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp29_4600, undefined, t250246, uint32_t(3)); })))), botched_99778}); set(s2_99772, NM(1034), t250247, SITE(163302)); t250247; });
return undefined;
}
// work 153891
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99864 = c[0]; Value id_99865 = c[1]; Value what_99866 = c[2]; Value who4_99867 = c[3]; 
(void)({ const Value t250538[] = {s2_99864}; call(G.free2_4792, undefined, t250538, uint32_t(1)); });
Value c2_99868 = ({ const Value t250539[] = {s2_99864, id_99865}; call(G.own7_4719, undefined, t250539, uint32_t(2)); });
(void)({ const Value t250540[] = {c2_99868, TX(15474)}; call(G.need2_4791, undefined, t250540, uint32_t(2)); });
Value q2_99869 = f5066(s2_99864, c2_99868, what_99866, who4_99867);
(void)({ const Value t250541[] = {Value(!truthy(get(q2_99869, NM(854), SITE(163510)))), get(q2_99869, NM(854), SITE(163511))}; call(G.need2_4791, undefined, t250541, uint32_t(2)); });
(void)({ double t250542 = (-num(get(q2_99869, NM(525), SITE(163512)))); f4981(s2_99864, Value(t250542), (equal(who4_99867, TX(2880)) ? TX(2919) : TX(2931))); });
if (equal(who4_99867, TX(2880))) {
{
(void)({ const Value t250543 = made(SHAPE(694), {what_99866, get(q2_99869, NM(1958), SITE(163513)), get(q2_99869, NM(916), SITE(163514))}); set(c2_99868, NM(1915), t250543, SITE(163515)); t250543; });
(void)({ const Value t250544 = G.A2_4795; ({ const Value t250545[] = {s2_99864, id_99865}; invoke(t250544, NM(1978), SITE(163516), t250545, uint32_t(2)); }); });
return undefined;
}
}
Value was_99870 = made(SHAPE(2476), {get(c2_99868, NM(1840), SITE(163517)), get(c2_99868, NM(1847), SITE(163518)), get(c2_99868, NM(1919), SITE(163519)), get(c2_99868, NM(1921), SITE(163520))}); Value t_99871 = f5068(s2_99864, c2_99868, what_99866, get(q2_99869, NM(916), SITE(163521)), who4_99867);
if (truthy(get(q2_99869, NM(1963), SITE(163522)))) {
{
(void)({ const Value t250546 = was_99870; set(c2_99868, NM(2084), t250546, SITE(163523)); t250546; });
(void)({ const Value t250549 = ({ Value t250548 = ({ const Value t250547[] = {s2_99864}; call(G.stamp2_4718, undefined, t250547, uint32_t(1)); }); add(t250548, get(q2_99869, NM(1963), SITE(163524))); }); set(c2_99868, NM(924), t250549, SITE(163525)); t250549; });
(void)({ const Value t250550 = listed({who4_99867, get(c2_99868, NM(924), SITE(163526))}); set(c2_99868, NM(53), t250550, SITE(163527)); t250550; });
(void)({ const Value t250552 = glue({get(element(G.HANDS_4649, who4_99867), NM(64), SITE(163528)), TX(15475), ({ const Value t250551[] = {get(c2_99868, NM(110), SITE(163529))}; call(G.the_4625, undefined, t250551, uint32_t(1)); }), TX(15476), t_99871}); set(c2_99868, NM(1879), t250552, SITE(163530)); t250552; });
(void)({ const Value t250553[] = {s2_99864, glue({({ const Value t250554[] = {get(c2_99868, NM(110), SITE(163531))}; call(G.The_4626, undefined, t250554, uint32_t(1)); }), TX(15477), get(element(G.HANDS_4649, who4_99867), NM(64), SITE(163532)), TX(2762), get(({ const Value t250555[] = {what_99866, get(c2_99868, NM(110), SITE(163533))}; call(G.jobOf_4648, undefined, t250555, uint32_t(2)); }), NM(64), SITE(163534)), TX(2680), ({ const Value t250556[] = {get(q2_99869, NM(525), SITE(163535))}; call(G.money_4604, undefined, t250556, uint32_t(1)); }), TX(2801)})}; call(G.note_4681, undefined, t250553, uint32_t(2)); });
}
} else {
(void)({ const Value t250557[] = {s2_99864, glue({get(element(G.HANDS_4649, who4_99867), NM(64), SITE(163536)), TX(15478), ({ const Value t250558[] = {get(q2_99869, NM(525), SITE(163537))}; call(G.money_4604, undefined, t250558, uint32_t(1)); }), TX(2762), t_99871})}; call(G.note_4681, undefined, t250557, uint32_t(2)); });
}
return undefined;
}
// function 154792
Value w18237(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_100137 = num(c.fn->held_()[0]);  Value i2_100140 = c[0]; 
return ({ const Value t251589 = ({ const Value t251588 = element(G.T3_4620, i2_100140); !truthy(t251588) ? t251588 : Value(((num(element(get(element(G.T3_4620, i2_100140), NM(1861), SITE(164326)), 2.0)) / mine5_100137) > 0.9)); }); !truthy(t251589) ? t251589 : Value(((num(element(get(element(G.T3_4620, i2_100140), NM(1861), SITE(164327)), 2.0)) / mine5_100137) < 1.3)); });
}
// function 155697
Value w18300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100265 = c[0]; 
return ({ const Value t251924[] = {get(c2_100265, NM(110), SITE(164705))}; call(G.roadable_4691, undefined, t251924, uint32_t(1)); });
}
// function 155955
Value w18444(const Call& c) { (void)c;   const Value S37_100543 = c.fn->held_()[0];  Value k_100547 = c[0]; 
return listed({k_100547, element(get(S37_100543, NM(2327), SITE(165998)), k_100547)});
}
// still 156923
Value w18553(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6846;
}
// folds 157812
Value w18683(const Call& c) { (void)c;     Value p_101097 = c[0]; Value l_101098 = c[1]; Value t254680 = c[2]; if (t254680.undef()) t254680 = TX(16280); Value c2_101099 = t254680; 
for (Walk t254681(l_101098); t254681.next();) { Value q2_101100 = t254681.now();
(void)({ const Value t254682 = p_101097; ({ const Value t254683[] = {q2_101100, Value(0.0), c2_101099, Value(0.009)}; invoke(t254682, NM(217), SITE(167543), t254683, uint32_t(4)); }); });
}
return undefined;
}
// function 158633
Value w18795(const Call& c) { (void)c;   const double x_101409 = num(c.fn->held_()[0]);  Value p_101413 = c[0]; 
return ({ const Value t255447 = p_101413; ({ const Value t255448[] = {listed({listed({Value((x_101409 + 0.18)), Value(1.86)}), listed({Value((x_101409 + 0.34)), Value(3.35)})}), TX(4045), Value(0.026)}; invoke(t255447, NM(255), SITE(168106), t255448, uint32_t(3)); }); });
}
// function 158685
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101453 = c[0]; 
const Value t255591 = c2_101453; needObject(t255591); Value P14_101454 = get(t255591, NM(633), SITE(168199)); Value w_101455 = ({ const Value t255592[] = {TX(2885), get(P14_101454, NM(447), SITE(168200))}; construct(G.Way2_4929, t255592, uint32_t(2)); });
(void)({ const Value t255603 = ({ const Value t255601 = ({ const Value t255599 = ({ const Value t255597 = ({ const Value t255595 = ({ const Value t255593 = w_101455; ({ const Value t255594[] = {Value(1.0)}; invoke(t255593, NM(644), SITE(168201), t255594, uint32_t(1)); }); }); ({ const Value t255596[] = {TX(925), Value(4.2), made(SHAPE(104), {TX(693)})}; invoke(t255595, NM(922), SITE(168202), t255596, uint32_t(3)); }); }); ({ const Value t255598[] = {TX(988), Value(2.0)}; invoke(t255597, NM(922), SITE(168203), t255598, uint32_t(2)); }); }); ({ const Value t255600[] = {TX(920), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t255599, NM(922), SITE(168204), t255600, uint32_t(3)); }); }); ({ const Value t255602[] = {TX(816), Value(1.4)}; invoke(t255601, NM(922), SITE(168205), t255602, uint32_t(2)); }); }); invoke(t255603, NM(75), SITE(168206), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101455, NM(122), SITE(168207)), listed({listed({Value(5.6), TX(2885), TX(16390)})}), Value(array()), Value(function(w18812, "at", 1, {w_101455}, 2))});
}
// function 158705
Value w18820(const Call& c) { (void)c;      
return Value(1.0);
}
// function 159294
Value w18915(const Call& c) { (void)c;   const Value k_101595 = c.fn->held_()[0];  Value q2_101596 = c[0]; 
return Value(equal(element(q2_101596, 1.0), k_101595));
}
// function 159445
Value w18932(const Call& c) { (void)c;     Value p2_101645 = c[0]; 
(void)({ const Value t256138 = p2_101645; ({ const Value t256139[] = {TX(16472), TX(16473)}; invoke(t256138, NM(217), SITE(168631), t256139, uint32_t(2)); }); });
(void)({ const Value t256140 = p2_101645; ({ const Value t256141[] = {TX(16472), Value(0.0), TX(16474), Value(0.003)}; invoke(t256140, NM(217), SITE(168632), t256141, uint32_t(4)); }); });
return undefined;
}
// function 160483
Value w19069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101979 = c[0]; 
return ({ const Value t257184[] = {p3_101979, Value(0.56)}; call(G.sack_1579, undefined, t257184, uint32_t(2)); });
}
// state 160576
Value w19087(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// bow3 161315
Value w19171(const Call& c) { Globals& G = *now_; (void)c;     Value p_102265 = c[0]; Value t257834 = c[1]; if (t257834.undef()) t257834 = Value(1.0); Value s2_102266 = t257834; 
for (Walk t257835(listed({Value((-1.0)), Value(1.0)})); t257835.next();) { Value d_102267 = t257835.now();
{
(void)({ const Value t257836 = p_102265; ({ const Value t257837[] = {glue({TX(1715), Value(((num(d_102267) * 0.07) * num(s2_102266))), TX(197), Value((0.09 * num(s2_102266))), TX(197), Value(((num(d_102267) * 0.13) * num(s2_102266))), TX(197), Value((0.05 * num(s2_102266))), TX(1525), Value(((num(d_102267) * 0.14) * num(s2_102266))), TX(197), Value(((-0.03) * num(s2_102266))), TX(16671)}), TX(16578), G.INK13_5087, Value(0.005)}; invoke(t257836, NM(217), SITE(169713), t257837, uint32_t(4)); }); });
(void)({ const Value t257838 = p_102265; ({ const Value t257839[] = {glue({TX(1715), Value(((num(d_102267) * 0.03) * num(s2_102266))), TX(197), Value(((-0.08) * num(s2_102266))), TX(197), Value(((num(d_102267) * 0.08) * num(s2_102266))), TX(197), Value(((-0.13) * num(s2_102266))), TX(1894), Value(((num(d_102267) * 0.045) * num(s2_102266))), TX(197), Value(((-0.14) * num(s2_102266))), TX(1525), Value(((num(d_102267) * 0.01) * num(s2_102266))), TX(197), Value(((-0.07) * num(s2_102266))), TX(16671)}), TX(16672), G.INK13_5087, Value(0.004)}; invoke(t257838, NM(217), SITE(169714), t257839, uint32_t(4)); }); });
}
}
(void)({ const Value t257840 = p_102265; ({ const Value t257841[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_102266))), TX(16673), G.INK13_5087, Value(0.004)}; invoke(t257840, NM(112), SITE(169715), t257841, uint32_t(6)); }); });
return undefined;
}
// function 161948
Value w19196(const Call& c) { Globals& G = *now_; (void)c;     Value t_102355 = c[0]; 
return Value((num(t_102355) - G.HALF8_5161));
}
// on9 162262
Value w19212(const Call& c) { (void)c;     Value t_102380 = c[0]; Value a2_102381 = c[1]; Value b_102382 = c[2]; 
return Value((less(t_102380, a2_102381, 3) && less(t_102380, b_102382, 0)));
}
// function 162622
Value w19317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102679 = c[0]; 
const Value t258717 = c2_102679; needObject(t258717); Value P14_102680 = get(t258717, NM(633), SITE(170414)); double x_102681 = (num(get(get(get(P14_102680, NM(53), SITE(170415)), NM(632), SITE(170416)), NM(7), SITE(170417))) - 0.22); Value k_102682 = ({ const Value t258718[] = {TX(944), Value((num(get(P14_102680, NM(12), SITE(170418))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258718, uint32_t(3)); }); Value h4_102683 = ({ const Value t258719[] = {TX(2886), get(P14_102680, NM(447), SITE(170419))}; construct(G.Way2_4929, t258719, uint32_t(2)); });
(void)({ const Value t258722 = ({ const Value t258720 = k_102682; ({ const Value t258721[] = {Value(x_102681), Value(1.1)}; invoke(t258720, NM(918), SITE(170420), t258721, uint32_t(2)); }); }); ({ const Value t258723[] = {Value(1.0)}; invoke(t258722, NM(644), SITE(170421), t258723, uint32_t(1)); }); });
Value t0_102684 = get(k_102682, NM(122), SITE(170422));
(void)({ const Value t258730 = ({ const Value t258728 = ({ const Value t258726 = ({ const Value t258724 = k_102682; ({ const Value t258725[] = {TX(4082), Value(4.6), made(SHAPE(104), {TX(3932)})}; invoke(t258724, NM(922), SITE(170423), t258725, uint32_t(3)); }); }); ({ const Value t258727[] = {TX(816), Value(2.6)}; invoke(t258726, NM(922), SITE(170424), t258727, uint32_t(2)); }); }); ({ const Value t258729[] = {Value((num(get(P14_102680, NM(12), SITE(170425))) - 0.5)), Value(1.2)}; invoke(t258728, NM(918), SITE(170426), t258729, uint32_t(2)); }); }); ({ const Value t258731[] = {Value(1.0)}; invoke(t258730, NM(75), SITE(170427), t258731, uint32_t(1)); }); });
return made(SHAPE(2579), {get(k_102682, NM(122), SITE(170428)), listed({listed({Value(((((x_102681 - num(get(P14_102680, NM(12), SITE(170429)))) + 0.5) / 1.1) + 4.8)), TX(944), TX(16712)})}), ({ const Value t258735 = ({ const Value t258733 = ({ const Value t258732[] = {add(t0_102684, Value(0.1)), add(t0_102684, Value(4.5))}; call(G.backs2_4924, undefined, t258732, uint32_t(2)); }); ({ const Value t258734[] = {Value(function(w19318, "", 2, {}, 2))}; invoke(t258733, NM(52), SITE(170430), t258734, uint32_t(1)); }); }); ({ const Value t258736[] = {Value(function(w19319, "", 1, {}, 2))}; invoke(t258735, NM(16), SITE(170431), t258736, uint32_t(1)); }); }), Value(function(w19320, "at", 1, {k_102682, Value(x_102681), t0_102684}, 2))});
}
// function 162627
Value w19318(const Call& c) { (void)c;     Value q2_102685 = c[0]; Value n3_102686 = c[1]; 
return Value((Jmod(num(n3_102686), 3.0) < 2.0));
}
// function 162635
Value w19322(const Call& c) { Globals& G = *now_; (void)c;     Value k_102692 = c[0]; 
return Value(equal(element(element(G.STORIES3_5177, k_102692), 0.0), TX(2886)));
}
// function 162875
Value w19362(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_102761 = c.fn->held_()[0]; const Value q2_102766 = c.fn->held_()[1]; const Value v_102763 = c.fn->held_()[2];   
if (equal(({ const Value t258979 = get(self, NM(101), SITE(170642)); ({ const Value t258980[] = {who4_102761}; invoke(t258979, NM(176), SITE(170643), t258980, uint32_t(1)); }); }), q2_102766)) {
(void)({ const Value t258981 = get(self, NM(101), SITE(170644)); ({ const Value t258982[] = {who4_102761}; invoke(t258981, NM(496), SITE(170645), t258982, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t258984 = v_102763; invoke(t258984, NM(3563), SITE(170646), nullptr, uint32_t(0)); });
}
 catch (Thrown& t258983) { (void)t258983; 
} }
return undefined;
}
// ends 163496
Value w19432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_102967 = c[0]; 
Value r_102968 = get(self, NM(336), SITE(171343)); Value w_102969 = ({ const Value t259697[] = {get(self, NM(419), SITE(171344))}; call(G.HOST_5219, undefined, t259697, uint32_t(1)); });
if (truthy(get(r_102968, NM(932), SITE(171345)))) {
(void)({ Value t259699; t259699 = ({ const Value t259700 = get(r_102968, NM(112), SITE(171346)); const Value t259701 = get(t259700, NM(1840), SITE(171347)); if (t259701.none()) goto L259698; ({ const Value t259702[] = {Value(false)}; call(t259701, t259700, t259702, uint32_t(1)); }); }); L259698: t259699; });
}
if (truthy(({ const Value t259703 = get(r_102968, NM(12), SITE(171348)); !truthy(t259703) ? t259703 : get(self, NM(2367), SITE(171349)); }))) {
{
(void)({ const Value t259704 = null; set(self, NM(336), t259704, SITE(171350)); t259704; });
(void)({ const Value t259709 = made(SHAPE(2660), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2884), ({ const Value t259708 = ({ Value t259707 = ({ const Value t259706 = get(self, NM(2626), SITE(171353)); Value t259705 = get(t259706, NM(2039), SITE(171351)); if (!truthy(t259705)) { t259705 = Value(object()); set(t259706, NM(2039), t259705, SITE(171352)); } t259705; }); f5862(t259707, TX(2884), TX(12), get(get(self, NM(167), SITE(171354)), NM(115), SITE(171355)), undefined); }); truthy(t259708) ? t259708 : TX(16727); })})}), Value(array()), Value(function(w19433, "view", 0, {self}, 2)), Value(function(w19434, "at", 1, {self}, 2))}); set(self, NM(2112), t259709, SITE(171356)); t259709; });
}
} else {
{
(void)({ const Value t259710 = null; set(self, NM(2112), t259710, SITE(171357)); t259710; });
Value l_102973 = (truthy(({ const Value t259714 = get(r_102968, NM(30), SITE(171363)); truthy(t259714) ? t259714 : get(get(r_102968, NM(112), SITE(171364)), NM(3977), SITE(171365)); })) ? null : ({ Value t259713 = ({ const Value t259712 = get(self, NM(2626), SITE(171360)); Value t259711 = get(t259712, NM(2039), SITE(171358)); if (!truthy(t259711)) { t259711 = Value(object()); set(t259712, NM(2039), t259711, SITE(171359)); } t259711; }); f5862(t259713, w_102969, TX(3344), get(get(self, NM(167), SITE(171361)), NM(115), SITE(171362)), undefined); }));
if (truthy(({ const Value t259715 = l_102973; !truthy(t259715) ? t259715 : Value(!truthy(cut3_102967)); }))) {
(void)({ const Value t259716 = self; ({ const Value t259717[] = {w_102969, l_102973, Value(0.3)}; invoke(t259716, NM(3940), SITE(171366), t259717, uint32_t(3)); }); });
}
}
}
(void)({ const Value t259718 = get(self, NM(122), SITE(171367)); set(self, NM(3590), t259718, SITE(171368)); t259718; });
(void)({ const Value t259719 = self; invoke(t259719, NM(31), SITE(171369), nullptr, uint32_t(0)); });
(void)({ const Value t259720 = r_102968; invoke(t259720, NM(918), SITE(171370), nullptr, uint32_t(0)); });
return undefined;
}
// function 163655
Value w19463(const Call& c) { (void)c;     Value a2_103032 = c[0]; Value b_103033 = c[1]; 
return Value(({ Value t260042 = element(a2_103032, 0.0); (num(t260042) - num(element(b_103033, 0.0))); }));
}
// function 164422
Value w19613(const Call& c) { (void)c;     Value p2_103477 = c[0]; 
{ double n3_103478 = 0.0;
for (; (n3_103478 < 3.0); (n3_103478 = (n3_103478 + 1.0))) {
(void)({ const Value t261291 = p2_103477; ({ const Value t261292[] = {Value(0.0), Value((n3_103478 * 0.012)), Value(function(w19614, "", 1, {}, 2)), Value((0.1 * (n3_103478 - 1.0)))}; invoke(t261291, NM(431), SITE(172908), t261292, uint32_t(4)); }); });
} }
(void)({ const Value t261293 = p2_103477; ({ const Value t261294[] = {Value(0.0), Value(0.05), Value(0.016), TX(16808), Value(0.0)}; invoke(t261293, NM(112), SITE(172909), t261294, uint32_t(5)); }); });
return undefined;
}
// lid5 164529
Value w19628(const Call& c) { Globals& G = *now_; (void)c;     Value p_103505 = c[0]; Value h4_103506 = c[1]; 
(void)({ const Value t261324 = p_103505; ({ const Value t261325[] = {glue({TX(1643), Value(((-0.17) * num(h4_103506))), TX(16816), Value((0.2 * num(h4_103506))), TX(197), Value((0.17 * num(h4_103506))), TX(6692)}), TX(16817), G.INK15_5257, Value(0.006)}; invoke(t261324, NM(217), SITE(172935), t261325, uint32_t(4)); }); });
(void)({ const Value t261326 = p_103505; ({ const Value t261327[] = {Value(0.0), Value((0.14 * num(h4_103506))), Value((0.03 * num(h4_103506))), TX(16468), G.INK15_5257, Value(0.005)}; invoke(t261326, NM(112), SITE(172936), t261327, uint32_t(6)); }); });
return undefined;
}
// function 164540
Value w19630(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_103508 = c.fn->held_()[0];  Value p2_103511 = c[0]; 
return ({ const Value t261347[] = {p2_103511, h4_103508}; call(G.lid5_5261, undefined, t261347, uint32_t(2)); });
}
// function 164615
Value w19635(const Call& c) { Globals& G = *now_; (void)c;   const Value d_103523 = c.fn->held_()[0]; const Value u_103524 = c.fn->held_()[1];  Value p2_103525 = c[0]; 
(void)({ const Value t261360 = p2_103525; ({ const Value t261361[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(16820), G.INK15_5257, Value(0.01)}; invoke(t261360, NM(126), SITE(172956), t261361, uint32_t(7)); }); });
(void)({ const Value t261362 = p2_103525; ({ const Value t261363[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(16821), Value(0.012)}; invoke(t261362, NM(183), SITE(172957), t261363, uint32_t(3)); }); });
{ double n4_103528 = 0.0;
for (; (n4_103528 < 10.0); (n4_103528 = (n4_103528 + 1.0))) {
(void)({ const Value t261365 = p2_103525; ({ const Value t261366[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_103528 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_103528 * 0.068)))})}), TX(16822), Value(0.003)}; invoke(t261365, NM(183), SITE(172958), t261366, uint32_t(3)); }); });
} }
(void)({ const Value t261367 = p2_103525; ({ const Value t261368[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(16823), Value(0.014)}; invoke(t261367, NM(112), SITE(172959), t261368, uint32_t(6)); }); });
(void)({ const Value t261369 = p2_103525; ({ const Value t261370[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(16824), Value(0.006)}; invoke(t261369, NM(112), SITE(172960), t261370, uint32_t(6)); }); });
(void)({ const Value t261371 = p2_103525; ({ const Value t261372[] = {(truthy(get(d_103523, NM(2280), SITE(172961))) ? TX(16825) : TX(16826)), Value(0.28), Value(0.31), Value(0.05), TX(3823), TX(11), Value(600.0)}; invoke(t261371, NM(122), SITE(172962), t261372, uint32_t(7)); }); });
(void)({ const Value t261373 = p2_103525; ({ const Value t261374[] = {TX(16827), Value((-0.28)), Value(0.31), Value(0.04), TX(3835)}; invoke(t261373, NM(122), SITE(172963), t261374, uint32_t(5)); }); });
(void)({ const Value t261375 = p2_103525; ({ const Value t261376[] = {TX(16828), Value((-0.28)), Value(0.26), Value(0.04), TX(3835)}; invoke(t261375, NM(122), SITE(172964), t261376, uint32_t(5)); }); });
(void)({ const Value t261377 = p2_103525; ({ const Value t261378[] = {({ const Value t261379[] = {get(d_103523, NM(1200), SITE(172965))}; call(G.sec6_5266, undefined, t261379, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(16829)}; invoke(t261377, NM(122), SITE(172966), t261378, uint32_t(5)); }); });
if (less(u_103524, Value(0.12), 1)) {
(void)({ const Value t261380 = p2_103525; ({ const Value t261381[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t261382[] = {Value(0.14), Value(0.42), ({ const Value t261383[] = {Value(((num(u_103524) - 0.12) / 0.2))}; call(G.clamp44_5254, undefined, t261383, uint32_t(1)); })}; call(G.mix31_5255, undefined, t261382, uint32_t(3)); }), Value(0.2)})}), TX(16790), Value(0.009)}; invoke(t261380, NM(183), SITE(172967), t261381, uint32_t(3)); }); });
}
Value s2_103526 = ({ const Value t261384[] = {get(d_103523, NM(2052), SITE(172968))}; call(G.sec6_5266, undefined, t261384, uint32_t(1)); }); double n3_103527 = std::floor((({ Value t261386 = ({ const Value t261385[] = {Value(((num(u_103524) - 0.36) / 0.5))}; call(G.clamp44_5254, undefined, t261385, uint32_t(1)); }); (num(t261386) * num(lengthOf(s2_103526, SITE(172969)))); }) + 0.001));
(void)({ const Value t261387 = p2_103525; ({ const Value t261388[] = {({ const Value t261389 = s2_103526; ({ const Value t261390[] = {Value(0.0), Value(n3_103527)}; invoke(t261389, NM(211), SITE(172970), t261390, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_103527))), Value(0.03), Value(0.085), TX(16830), TX(11), Value(600.0)}; invoke(t261387, NM(122), SITE(172971), t261388, uint32_t(7)); }); });
if (less(u_103524, Value(0.9), 1)) {
(void)({ const Value t261391 = p2_103525; ({ const Value t261392[] = {add(TX(16831), get(d_103523, NM(395), SITE(172972))), Value(0.28), Value((-0.05)), Value(0.045), TX(16830)}; invoke(t261391, NM(122), SITE(172973), t261392, uint32_t(5)); }); });
}
if ((less(u_103524, Value(0.3), 1) && less(u_103524, Value(0.98), 0))) {
(void)({ const Value t261393 = p2_103525; ({ const Value t261394[] = {Value((0.16 + (0.24 * num(({ const Value t261395[] = {Value(((num(u_103524) - 0.36) / 0.5))}; call(G.clamp44_5254, undefined, t261395, uint32_t(1)); }))))), Value(0.05), Value(function(w19636, "", 1, {}, 2))}; invoke(t261393, NM(431), SITE(172974), t261394, uint32_t(3)); }); });
}
return undefined;
}
// function 164947
Value w19688(const Call& c) { (void)c;   Box* s2_103636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_103636->v = Value(Jmod((num(s2_103636->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// pools3 164981
Value w19699(const Call& c) { (void)c;     Value p_103686 = c[0]; Value l_103687 = c[1]; 
for (Walk t261815(l_103687); t261815.next();) { const Value t261816 = listOf(t261815.now()); Value a2_103688 = element(t261816, 0.0); Value y_103689 = element(t261816, 1.0); Value r_103690 = element(t261816, 2.0);
(void)({ const Value t261817 = p_103686; ({ const Value t261818[] = {Value(0.5), Value(function(w19700, "", 0, {p_103686, r_103690, a2_103688, y_103689}, 2))}; invoke(t261817, NM(984), SITE(173307), t261818, uint32_t(2)); }); });
}
return undefined;
}
// sign 165405
Value w19750(const Call& c) { (void)c;     Value l_103962 = c[0]; 
return Value(((num(({ Value t262431 = get(element(l_103962, 2.0), NM(235), SITE(173603)); add(t262431, get(element(l_103962, 3.0), NM(235), SITE(173604))); })) / 2.0) + 0.1));
}
// constructor 165721
Value w19798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104130 = c[0]; Value take3_104131 = c[1]; 
(void)({ const Value t262894 = app_104130; set(self, NM(3527), t262894, SITE(173889)); t262894; });
(void)({ const Value t262895 = take3_104131; set(self, NM(1042), t262895, SITE(173890)); t262895; });
(void)({ const double t262896 = 40.0; set(self, NM(830), Value(t262896), SITE(173891)); t262896; });
(void)({ const Value t262897 = null; set(self, NM(101), t262897, SITE(173892)); t262897; });
(void)({ const double t262898 = 0.0; set(self, NM(122), Value(t262898), SITE(173893)); t262898; });
(void)({ const Value t262899 = null; set(self, NM(1271), t262899, SITE(173894)); t262899; });
(void)({ const Value t262900 = Value(object()); set(self, NM(3593), t262900, SITE(173895)); t262900; });
(void)({ const Value t262901 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t262901, SITE(173896)); t262901; });
(void)({ const Value t262902 = made(SHAPE(2707), {TX(17034), null, Value(1.0)}); set(self, NM(1125), t262902, SITE(173897)); t262902; });
Value b_104132 = ({ const Value t262905 = ({ const Value t262903 = global(NM(5), SITE(173898)); ({ const Value t262904[] = {TX(16844)}; invoke(t262903, NM(39), SITE(173899), t262904, uint32_t(1)); }); }); set(self, NM(82), t262905, SITE(173900)); t262905; });
(void)({ const Value t262906 = TX(17035); set(b_104132, NM(2347), t262906, SITE(173901)); t262906; });
(void)({ const Value t262907 = b_104132; ({ const Value t262908[] = {TX(4822), TX(17036)}; invoke(t262907, NM(2356), SITE(173902), t262908, uint32_t(2)); }); });
(void)({ const Value t262909 = TX(17037); set(b_104132, NM(2351), t262909, SITE(173903)); t262909; });
(void)({ const Value t262912 = ({ const Value t262910 = b_104132; ({ const Value t262911[] = {TX(18)}; invoke(t262910, NM(2369), SITE(173904), t262911, uint32_t(1)); }); }); set(self, NM(128), t262912, SITE(173905)); t262912; });
(void)({ const Value t262915 = ({ const Value t262913 = get(self, NM(128), SITE(173906)); ({ const Value t262914[] = {TX(19), made(SHAPE(2708), {Value(true)})}; invoke(t262913, NM(41), SITE(173907), t262914, uint32_t(2)); }); }); set(self, NM(7), t262915, SITE(173908)); t262915; });
(void)({ const Value t262918 = ({ const Value t262916 = b_104132; ({ const Value t262917[] = {TX(2725)}; invoke(t262916, NM(2369), SITE(173909), t262917, uint32_t(1)); }); }); set(self, NM(2073), t262918, SITE(173910)); t262918; });
(void)({ const Value t262919 = Value(object()); set(self, NM(3993), t262919, SITE(173911)); t262919; });
for (Walk t262920(listed({TX(3014), TX(3012), TX(3013)})); t262920.next();) { Value id_104133 = t262920.now();
{
Value q2_104134 = ({ Value t262924 = get(self, NM(3993), SITE(173914)); ({ const Value t262923 = ({ const Value t262921 = global(NM(5), SITE(173912)); ({ const Value t262922[] = {TX(13838)}; invoke(t262921, NM(39), SITE(173913), t262922, uint32_t(1)); }); }); put(t262924, id_104133, t262923); t262923; }); });
(void)({ const Value t262925 = TX(13838); set(q2_104134, NM(89), t262925, SITE(173915)); t262925; });
(void)({ const Value t262926 = id_104133; set(get(q2_104134, NM(2362), SITE(173916)), NM(1188), t262926, SITE(173917)); t262926; });
(void)({ const Value t262927 = q2_104134; ({ const Value t262928[] = {TX(4854), TX(17038)}; invoke(t262927, NM(2356), SITE(173918), t262928, uint32_t(2)); }); });
(void)({ const Value t262929 = b_104132; ({ const Value t262930[] = {q2_104134}; invoke(t262929, NM(2346), SITE(173919), t262930, uint32_t(1)); }); });
}
}
(void)({ const Value t262933 = ({ const Value t262931 = global(NM(5), SITE(173920)); ({ const Value t262932[] = {TX(2396)}; invoke(t262931, NM(39), SITE(173921), t262932, uint32_t(1)); }); }); set(self, NM(2088), t262933, SITE(173922)); t262933; });
(void)({ const Value t262934 = get(self, NM(2088), SITE(173923)); ({ const Value t262935[] = {TX(17039), TX(17040)}; invoke(t262934, NM(2356), SITE(173924), t262935, uint32_t(2)); }); });
(void)({ const Value t262936 = b_104132; ({ const Value t262937[] = {get(self, NM(2088), SITE(173925))}; invoke(t262936, NM(2346), SITE(173926), t262937, uint32_t(1)); }); });
(void)({ const Value t262938 = b_104132; ({ const Value t262939[] = {TX(4408), Value(function(w19799, "", 1, {self}, 2))}; invoke(t262938, NM(2354), SITE(173927), t262939, uint32_t(2)); }); });
(void)({ Value t262941; t262941 = ({ const Value t262943 = ({ const Value t262942 = get(global(NM(1111), SITE(173928)), NM(5), SITE(173929)); if (t262942.none()) goto L262940; get(t262942, NM(3994), SITE(173930)); }); if (t262943.none()) goto L262940; const Value t262944 = get(t262943, NM(2354), SITE(173931)); if (t262944.none()) goto L262940; ({ const Value t262945[] = {TX(16767), Value(function(w19800, "", 0, {self}, 2))}; call(t262944, t262943, t262945, uint32_t(2)); }); }); L262940: t262941; });
return self;
}
// function 166013
Value w19825(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L3_104187 = c.fn->held_()[0]; const bool low9_104184 = truthy(c.fn->held_()[1]); const double col_104186 = num(c.fn->held_()[2]); const Value h4_104182 = c.fn->held_()[3]; const double foot8_104188 = num(c.fn->held_()[4]);  Value id_104198 = c[0]; Value i_104199 = c[1]; 
Value s2_104200 = get(element(get(self, NM(3993), SITE(174305)), id_104198), NM(22), SITE(174306)); double y02_104201 = (num(get(L3_104187, NM(13), SITE(174307))) - (low9_104184 ? 2.0 : 8.0));
(void)({ const Value t263293 = global(NM(50), SITE(174308)); ({ const Value t263294[] = {s2_104200, made(SHAPE(2713), {add(Value(((num(i_104199) * col_104186) + 3.0)), TX(8)), add(Value((col_104186 - 6.0)), TX(8)), add(Value(y02_104201), TX(8)), add(Value((((num(h4_104182) - foot8_104188) - y02_104201) - 2.0)), TX(8))})}; invoke(t263293, NM(427), SITE(174309), t263294, uint32_t(2)); }); });
return undefined;
}
// clock 166337
Value w19847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263819 = self; needObject(t263819); Value x_104400 = get(t263819, NM(7), SITE(174830)); Value L3_104401 = get(t263819, NM(171), SITE(174831)); Value T4_104402 = get(t263819, NM(830), SITE(174832)); Value q2_104403 = get(L3_104401, NM(1999), SITE(174833)); Value p_104404 = ({ const Value t263820[] = {x_104400, get(q2_104403, NM(126), SITE(174834))}; construct(G.Pen5_5338, t263820, uint32_t(2)); });
(void)({ const Value t263821 = p_104404; ({ const Value t263822[] = {add(get(q2_104403, NM(7), SITE(174835)), Value(2.0)), add(get(q2_104403, NM(8), SITE(174836)), Value(3.0)), Value(function(w19848, "", 1, {}, 2))}; invoke(t263821, NM(53), SITE(174837), t263822, uint32_t(3)); }); });
(void)({ const Value t263823 = p_104404; ({ const Value t263824[] = {get(q2_104403, NM(7), SITE(174838)), get(q2_104403, NM(8), SITE(174839)), Value(function(w19849, "", 1, {T4_104402}, 2))}; invoke(t263823, NM(53), SITE(174840), t263824, uint32_t(3)); }); });
return undefined;
}
// tin 167027
Value w19959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104809 = c[0]; Value q2_104810 = c[1]; Value arm3_104811 = c[2]; 
Value L3_104812 = ({ const Value t264784 = get(get(self, NM(633), SITE(175497)), NM(793), SITE(175498)); ({ const Value t264785[] = {Value(function(w19960, "", 1, {self}, 2))}; invoke(t264784, NM(52), SITE(175499), t264785, uint32_t(1)); }); }); Value e_104813 = ({ const Value t264786 = L3_104812; ({ const Value t264787[] = {Value((-1.0))}; invoke(t264786, NM(53), SITE(175500), t264787, uint32_t(1)); }); }); double u_104814 = ({ Value t264788 = get(self, NM(122), SITE(175501)); (num(t264788) - num(element(e_104813, 0.0))); }); Value from3_104815 = (less(lengthOf(L3_104812, SITE(175503)), Value(1.0), 1) ? element(({ const Value t264789 = L3_104812; ({ const Value t264790[] = {Value((-2.0))}; invoke(t264789, NM(53), SITE(175502), t264790, uint32_t(1)); }); }), 1.0) : element(e_104813, 1.0)); Value f3_104816 = ({ const Value t264791[] = {Value((u_104814 / 0.42))}; call(G.clamp48_5367, undefined, t264791, uint32_t(1)); }); Value tip2_104817 = (equal(from3_104815, element(e_104813, 1.0)) ? element(e_104813, 1.0) : Value((truthy(element(e_104813, 1.0)) ? (less(f3_104816, Value(1.0), 0) ? (num(f3_104816) * num(f3_104816)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_104814 - 0.42)))) * std::fabs(std::sin(((u_104814 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t264792[] = {f3_104816}; call(G.ease25_5369, undefined, t264792, uint32_t(1)); })))))); double W8_104818 = 0.08; double H6_104819 = G.TOP11_5376; double r_104820 = 0.013;
(void)({ const Value t264793 = p_104809; ({ const Value t264794[] = {Value(G.TIN5_5375), Value(0.0), Value(function(w19961, "", 1, {tip2_104817}, 2))}; invoke(t264793, NM(431), SITE(175504), t264794, uint32_t(3)); }); });
(void)({ const Value t264795 = p_104809; ({ const Value t264796[] = {Value(({ double t264797 = G.TIN5_5375; (t264797 + (W8_104818 * num(tip2_104817))); })), Value((({ double t264798 = (W8_104818 * num(tip2_104817)); (t264798 * std::sin(((num(tip2_104817) * M_PI) / 2.0))); }) * 0.02)), Value(function(w19962, "", 1, {Value(W8_104818), tip2_104817, Value(H6_104819), Value(r_104820), q2_104810, arm3_104811, self}, 2))}; invoke(t264795, NM(431), SITE(175505), t264796, uint32_t(3)); }); });
if (truthy(arm3_104811)) {
{
(void)({ const Value t264799 = self; ({ const Value t264800[] = {p_104809, arm3_104811}; invoke(t264799, NM(642), SITE(175506), t264800, uint32_t(2)); }); });
(void)({ const Value t264801 = self; ({ const Value t264802[] = {p_104809, arm3_104811}; invoke(t264801, NM(198), SITE(175507), t264802, uint32_t(2)); }); });
}
}
return undefined;
}
// live 168209
Value w20129(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105454 = c.fn->held_()[0];  Value p_105455 = c[0]; Value t_105456 = c[1]; 
(void)({ const Value t266329[] = {p_105455, get(q2_105454, NM(846), SITE(176290)), Value(6.5)}; call(G.auto_5427, undefined, t266329, uint32_t(3)); });
(void)({ const Value t266330[] = {p_105455, t_105456, TX(39), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_105456, Value(3.4), 0) ? made(SHAPE(551), {TX(61)}) : (less(t_105456, Value(5.4), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266331[] = {Value(0.3), Value(0.16), ({ const Value t266332[] = {t_105456, Value(5.4), Value(6.2)}; call(G.st3_5370, undefined, t266332, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266331, uint32_t(3)); }), ({ const Value t266333[] = {Value((-0.42)), Value(0.06), ({ const Value t266334[] = {t_105456, Value(5.4), Value(6.2)}; call(G.st3_5370, undefined, t266334, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266333, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_5424, undefined, t266330, uint32_t(5)); });
(void)({ const Value t266335 = p_105455; ({ const Value t266336[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17392)}; invoke(t266335, NM(126), SITE(176291), t266336, uint32_t(5)); }); });
{ double a2_105457 = 0.06;
for (; (a2_105457 < 2.3); (void)(a2_105457 = (a2_105457 + 0.24))) {
{
(void)({ const Value t266338 = p_105455; ({ const Value t266339[] = {listed({listed({Value(a2_105457), Value(0.0)}), listed({Value((a2_105457 + 0.14)), Value(0.0)}), listed({Value((a2_105457 + 0.14)), Value(0.82)}), listed({Value((a2_105457 + 0.07)), Value(0.92)}), listed({Value(a2_105457), Value(0.82)})}), TX(3856)}; invoke(t266338, NM(221), SITE(176292), t266339, uint32_t(2)); }); });
}
} }
for (Walk t266340(listed({Value(0.24), Value(0.64)})); t266340.next();) { Value y_105458 = t266340.now();
(void)({ const Value t266341 = p_105455; ({ const Value t266342[] = {Value(0.0), y_105458, Value(2.32), Value(0.07), TX(17393)}; invoke(t266341, NM(126), SITE(176293), t266342, uint32_t(5)); }); });
}
return undefined;
}
// function 168457
Value w20172(const Call& c) { (void)c;   const double u_105555 = num(c.fn->held_()[0]); const Value k_105554 = c.fn->held_()[1];  Value x_105556 = c[0]; Value m3_105557 = c[1]; 
{ double i_105558 = 0.0;
for (; (i_105558 < 5.0); (i_105558 = (i_105558 + 1.0))) {
{
double v_105559 = (u_105555 - (i_105558 * 0.05));
if ((v_105559 > 0.0)) {
(void)({ double t266682 = ((-(0.12 + ((v_105559 * 1.0) * num(k_105554)))) * num(m3_105557)); double t266683 = ((-((0.1 * i_105558) + ((0.7 * v_105559) * v_105559))) * num(m3_105557)); double t266684 = (((0.06 + (0.24 * v_105559)) * num(k_105554)) * num(m3_105557)); Value t266685 = listed({Value(222.0), Value(224.0), Value(222.0)}); f66(x_105556, Value(t266682), Value(t266683), t266684, t266685, Value(((0.7 * (1.0 - u_105555)) * Jmin(1.0, (v_105559 * 9.0)))), Value(i_105558)); });
}
}
} }
return undefined;
}
// at14 168764
Value f20223(double sx_105691, Value f3_105692, Value p_105668, double X_105670, double Y_105671) { 
return ({ const Value t267107 = p_105668; ({ const Value t267108[] = {Value(X_105670), Value(Y_105671), f3_105692, Value(0.0), Value(sx_105691), Value(1.0)}; invoke(t267107, NM(431), SITE(176560), t267108, uint32_t(6)); }); });
}
// palm4 169129
Value w20248(const Call& c) { Globals& G = *now_; (void)c;     Value p_105778 = c[0]; Value k_105779 = c[1]; 
return ({ const Value t267254 = p_105778; ({ const Value t267255[] = {TX(17542), k_105779, G.INK3_1492, Value(0.002)}; invoke(t267254, NM(217), SITE(176727), t267255, uint32_t(4)); }); });
}
// chainlink 169208
Value w20261(const Call& c) { (void)c;     Value p_105855 = c[0]; Value a2_105856 = c[1]; Value b_105857 = c[2]; Value y_105858 = c[3]; Value t267379 = c[4]; if (t267379.undef()) t267379 = Value(1.7); Value h4_105859 = t267379; 
{ Value x_105860 = a2_105856;
for (; ({ Value t267381 = x_105860; less(t267381, add(b_105857, Value(0.01)), 2); }); (void)(x_105860 = add(x_105860, Value(1.6)))) {
(void)({ const Value t267382 = p_105855; ({ const Value t267383[] = {listed({listed({x_105860, y_105858}), listed({x_105860, add(y_105858, h4_105859)})}), TX(4163), Value(0.05)}; invoke(t267382, NM(255), SITE(176766), t267383, uint32_t(3)); }); });
} }
(void)({ const Value t267384 = p_105855; ({ const Value t267385[] = {a2_105856, y_105858, Value((num(b_105857) - num(a2_105856))), h4_105859, Value(function(w20262, "", 1, {a2_105856, h4_105859, b_105857, y_105858}, 2))}; invoke(t267384, NM(290), SITE(176767), t267385, uint32_t(5)); }); });
(void)({ const Value t267386 = p_105855; ({ const Value t267387[] = {listed({listed({a2_105856, add(y_105858, h4_105859)}), listed({b_105857, add(y_105858, h4_105859)})}), TX(4044), Value(0.035)}; invoke(t267386, NM(255), SITE(176768), t267387, uint32_t(3)); }); });
return undefined;
}
// live 169351
Value w20287(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_105967 = c.fn->held_()[0]; const Value morning_105968 = c.fn->held_()[1];  Value p_105979 = c[0]; Value t_105980 = c[1]; Value q2_105981 = c[2]; 
(void)({ const Value t267638[] = {p_105979, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_105967) ? 3.0 : 9.0)), Value((truthy(stop2_105967) ? 41.0 : 47.0)), made(SHAPE(2770), {TX(17296), (truthy(stop2_105967) ? Value(12.0) : add(Value(8.0), t_105980))})}; call(G.clockface_5487, undefined, t267638, uint32_t(7)); });
if (!truthy(morning_105968)) {
{
(void)({ const Value t267639 = p_105979; ({ const Value t267640[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5572), Value(0.015)}; invoke(t267639, NM(183), SITE(176887), t267640, uint32_t(3)); }); });
(void)({ const Value t267641 = p_105979; ({ const Value t267642[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(16857)}; invoke(t267641, NM(221), SITE(176888), t267642, uint32_t(2)); }); });
}
}
if (truthy(stop2_105967)) {
{
(void)({ const Value t267643 = p_105979; ({ const Value t267644[] = {Value(2.72), Value(0.74), Value(function(w20288, "", 1, {}, 2))}; invoke(t267643, NM(431), SITE(176889), t267644, uint32_t(3)); }); });
(void)({ const Value t267645 = p_105979; ({ const Value t267646[] = {Value(1.4), Value(0.74), Value(function(w20289, "", 1, {}, 2))}; invoke(t267645, NM(431), SITE(176890), t267646, uint32_t(3)); }); });
(void)({ const Value t267647[] = {p_105979, t_105980, Value(1.4), Value(0.86)}; call(G.steam3_5431, undefined, t267647, uint32_t(4)); });
}
}
return undefined;
}
// function 169454
Value w20308(const Call& c) { (void)c;   const Value s2_106029 = c.fn->held_()[0];  Value p2_106031 = c[0]; 
(void)({ const Value t267778 = p2_106031; ({ const Value t267779[] = {s2_106029, Value(0.25), Value(0.02), Value(0.2), TX(17620), TX(11), Value(500.0)}; invoke(t267778, NM(122), SITE(176972), t267779, uint32_t(7)); }); });
return undefined;
}
// FENCE2 169472
Value w20310(const Call& c) { (void)c;     Value o_106036 = c[0]; 
return made(SHAPE(2773), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t267799 = get(o_106036, NM(1144), SITE(176987)); truthy(t267799) ? t267799 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_106036, NM(258), SITE(176988)), ({ const Value t267800 = get(o_106036, NM(2116), SITE(176989)); truthy(t267800) ? t267800 : listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w20311, "back", 3, {o_106036}, 2)), Value(function(w20312, "live", 3, {o_106036}, 2))});
}
// ramp 169950
Value w20392(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4726), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w20393, "back", 3, {}, 2)), Value(function(w20394, "live", 3, {}, 2)), Value(function(w20395, "over", 1, {}, 2))});
}
// function 170082
Value w20420(const Call& c) { (void)c;     Value p2_106285 = c[0]; 
(void)({ const Value t268655 = p2_106285; ({ const Value t268656[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(16864)}; invoke(t268655, NM(126), SITE(177343), t268656, uint32_t(5)); }); });
(void)({ const Value t268657 = p2_106285; ({ const Value t268658[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(16864)}; invoke(t268657, NM(126), SITE(177344), t268658, uint32_t(5)); }); });
return undefined;
}
// function 170735
Value w20533(const Call& c) { (void)c;     Value p_106631 = c[0]; Value w_106632 = c[1]; Value h4_106633 = c[2]; 
(void)({ const Value t269575 = p_106631; ({ const Value t269576[] = {Value((-0.1)), Value((-0.1)), add(w_106632, Value(0.2)), add(h4_106633, Value(0.2)), TX(17943), Value(0.0)}; invoke(t269575, NM(126), SITE(177767), t269576, uint32_t(6)); }); });
(void)({ const Value t269577 = p_106631; ({ const Value t269578[] = {Value(0.78), Value((num(h4_106633) * 0.3)), Value(0.86), Value((num(h4_106633) * 0.56)), ({ const Value t269579 = p_106631; ({ const Value t269580[] = {Value(0.0), Value((num(h4_106633) * 0.3)), Value(0.0), Value((num(h4_106633) * 0.86)), listed({Value(0.0), TX(17729)}), listed({Value(0.35), TX(17730)}), listed({Value(1.0), TX(17731)})}; invoke(t269579, NM(236), SITE(177768), t269580, uint32_t(7)); }); }), TX(17725), Value(0.08), Value(0.04)}; invoke(t269577, NM(126), SITE(177769), t269578, uint32_t(8)); }); });
(void)({ const Value t269581 = p_106631; ({ const Value t269582[] = {listed({listed({Value(0.76), Value((num(h4_106633) * 0.88))}), listed({Value(1.0), Value((num(h4_106633) * 0.88))}), listed({Value(0.86), Value((num(h4_106633) * 0.28))}), listed({Value(0.76), Value((num(h4_106633) * 0.28))})}), TX(17944)}; invoke(t269581, NM(221), SITE(177770), t269582, uint32_t(2)); }); });
(void)({ const Value t269583 = p_106631; ({ const Value t269584[] = {Value((-0.1)), Value((num(h4_106633) * 0.14)), add(w_106632, Value(0.2)), Value(0.03), TX(17303)}; invoke(t269583, NM(126), SITE(177771), t269584, uint32_t(5)); }); });
return undefined;
}
// function 170912
Value w20577(const Call& c) { Globals& G = *now_; (void)c;     Value p_106760 = c[0]; Value w_106761 = c[1]; Value h4_106762 = c[2]; 
(void)({ const Value t269861 = p_106760; ({ const Value t269862[] = {Value((-0.1)), Value((-0.1)), add(w_106761, Value(0.2)), add(h4_106762, Value(0.2)), ({ const Value t269863 = p_106760; ({ const Value t269864[] = {Value(0.0), Value(0.0), Value(0.0), h4_106762, listed({Value(0.0), TX(17360)}), listed({Value(1.0), TX(17977)})}; invoke(t269863, NM(236), SITE(177907), t269864, uint32_t(6)); }); }), Value(0.0)}; invoke(t269861, NM(126), SITE(177908), t269862, uint32_t(6)); }); });
{ double i_106764 = 0.0;
for (; (i_106764 < 90.0); (i_106764 = (i_106764 + 1.0))) {
(void)({ const Value t269866 = p_106760; ({ const Value t269867[] = {Value((num(({ const Value t269868[] = {Value(i_106764), Value(1.0)}; call(G.hash_226, undefined, t269868, uint32_t(2)); })) * num(w_106761))), Value((num(({ const Value t269869[] = {Value(i_106764), Value(2.0)}; call(G.hash_226, undefined, t269869, uint32_t(2)); })) * num(h4_106762))), Value(0.012), Value(0.006), (truthy(Jmod(i_106764, 2.0)) ? TX(17978) : TX(17979)), Value(0.0)}; invoke(t269866, NM(216), SITE(177909), t269867, uint32_t(6)); }); });
} }
double y_106763 = (num(h4_106762) / 2.0);
(void)({ const Value t269870 = p_106760; ({ const Value t269871[] = {Value(0.46), Value((y_106763 - 0.16)), Value(0.3), Value(0.05), TX(17980), Value(0.0)}; invoke(t269870, NM(216), SITE(177910), t269871, uint32_t(6)); }); });
(void)({ const Value t269872 = p_106760; ({ const Value t269873[] = {listed({listed({Value(0.2), Value((y_106763 - 0.16))}), listed({Value(0.72), Value((y_106763 - 0.17))}), listed({Value(0.69), Value((y_106763 + 0.15))}), listed({Value(0.24), Value((y_106763 + 0.16))})}), TX(17981), G.INK21_5468, Value(0.003)}; invoke(t269872, NM(221), SITE(177911), t269873, uint32_t(4)); }); });
(void)({ const Value t269874 = p_106760; ({ const Value t269875[] = {listed({listed({Value(0.2), Value((y_106763 - 0.16))}), listed({Value(0.72), Value((y_106763 - 0.17))}), listed({Value(0.715), Value((y_106763 - 0.12))}), listed({Value(0.207), Value((y_106763 - 0.11))})}), TX(17982), Value(0.0)}; invoke(t269874, NM(221), SITE(177912), t269875, uint32_t(3)); }); });
(void)({ const Value t269876 = p_106760; ({ const Value t269877[] = {listed({listed({Value(0.38), Value(y_106763)}), listed({Value(0.54), Value(y_106763)})}), TX(5340), Value(0.0035)}; invoke(t269876, NM(183), SITE(177913), t269877, uint32_t(3)); }); });
(void)({ const Value t269878 = p_106760; ({ const Value t269879[] = {listed({listed({Value(0.46), Value((y_106763 - 0.08))}), listed({Value(0.46), Value((y_106763 + 0.08))})}), TX(5340), Value(0.0035)}; invoke(t269878, NM(183), SITE(177914), t269879, uint32_t(3)); }); });
(void)({ const Value t269880 = p_106760; ({ const Value t269881[] = {TX(17983), Value(0.46), Value((y_106763 - 0.145)), Value(0.036), TX(3823)}; invoke(t269880, NM(122), SITE(177915), t269881, uint32_t(5)); }); });
return undefined;
}
// function 170985
Value w20594(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_106814 = c.fn->held_()[0];  Value p2_106815 = c[0]; 
(void)({ const Value t269971 = p2_106815; ({ const Value t269972[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17567), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t269971, NM(126), SITE(177959), t269972, uint32_t(8)); }); });
if (equal(get(q3_106814, NM(919), SITE(177960)), TX(2783))) {
{
(void)({ const Value t269973 = p2_106815; ({ const Value t269974[] = {TX(17995), Value(0.0), Value(0.15), Value(0.044), TX(3823)}; invoke(t269973, NM(122), SITE(177961), t269974, uint32_t(5)); }); });
for (Walk t269975(listed({listed({Value(0.0), TX(17996)}), listed({Value(1.0), TX(17997)}), listed({Value(2.0), TX(17998)}), listed({Value(3.0), TX(17692)})})); t269975.next();) { const Value t269976 = listOf(t269975.now()); Value i_106816 = element(t269976, 0.0); Value s2_106817 = element(t269976, 1.0);
{
(void)({ const Value t269977 = p2_106815; ({ const Value t269978[] = {s2_106817, Value((-0.13)), Value((0.09 - (num(i_106816) * 0.05))), Value(0.03), TX(17177), TX(12)}; invoke(t269977, NM(122), SITE(177962), t269978, uint32_t(6)); }); });
(void)({ const Value t269979 = p2_106815; ({ const Value t269980[] = {TX(17999), Value(0.13), Value((0.09 - (num(i_106816) * 0.05))), Value(0.03), TX(17177), TX(9)}; invoke(t269979, NM(122), SITE(177963), t269980, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t269981 = p2_106815; ({ const Value t269982[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17177), Value(0.003)}; invoke(t269981, NM(183), SITE(177964), t269982, uint32_t(3)); }); });
(void)({ const Value t269983 = p2_106815; ({ const Value t269984[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17177), Value(0.003)}; invoke(t269983, NM(183), SITE(177965), t269984, uint32_t(3)); }); });
for (Walk t269985(listed({listed({Value((-0.02)), TX(17669), TX(17177)}), listed({Value(0.09), TX(18000), TX(3823)})})); t269985.next();) { const Value t269986 = listOf(t269985.now()); Value a2_106818 = element(t269986, 0.0); Value s2_106819 = element(t269986, 1.0); Value c2_106820 = element(t269986, 2.0);
{
(void)({ const Value t269987 = p2_106815; ({ const Value t269988[] = {listed({listed({a2_106818, Value(0.06)}), listed({a2_106818, Value((-0.09))})}), c2_106820, Value(0.004)}; invoke(t269987, NM(183), SITE(177966), t269988, uint32_t(3)); }); });
(void)({ const Value t269989[] = {p2_106815, s2_106819, Value((num(a2_106818) - 0.022)), Value(0.075), Value(0.026), c2_106820}; call(G.hand5_5512, undefined, t269989, uint32_t(6)); });
}
}
(void)({ const Value t269990 = p2_106815; ({ const Value t269991[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3823), Value(0.0025)}; invoke(t269990, NM(183), SITE(177967), t269991, uint32_t(3)); }); });
(void)({ const Value t269992 = p2_106815; ({ const Value t269993[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3823), Value(0.0025)}; invoke(t269992, NM(183), SITE(177968), t269993, uint32_t(3)); }); });
(void)({ const Value t269994[] = {p2_106815, TX(18001), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17639)}; call(G.hand5_5512, undefined, t269994, uint32_t(6)); });
(void)({ const Value t269995[] = {p2_106815, TX(18002), Value(0.03), Value((-0.13)), Value(0.026), TX(17639)}; call(G.hand5_5512, undefined, t269995, uint32_t(6)); });
(void)({ const Value t269996 = p2_106815; ({ const Value t269997[] = {Value((-0.09)), Value(0.13), Value(function(w20595, "", 1, {}, 2))}; invoke(t269996, NM(431), SITE(177969), t269997, uint32_t(3)); }); });
if (equal(get(q3_106814, NM(919), SITE(177970)), TX(2964))) {
{
(void)({ const Value t269998 = p2_106815; ({ const Value t269999[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17639), Value(0.003)}; invoke(t269998, NM(175), SITE(177971), t269999, uint32_t(7)); }); });
{ double i_106822 = 0.0;
for (; (i_106822 < 5.0); (i_106822 = (i_106822 + 1.0))) {
(void)({ const Value t270001 = p2_106815; ({ const Value t270002[] = {listed({listed({Value((0.04 + (i_106822 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_106822 * 0.024))), Value(0.105)})}), TX(17639), Value(0.0025)}; invoke(t270001, NM(183), SITE(177972), t270002, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106814, NM(919), SITE(177973)), TX(2963))) {
{
(void)({ const Value t270003 = p2_106815; ({ const Value t270004[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17651), Value(0.003)}; invoke(t270003, NM(112), SITE(177974), t270004, uint32_t(6)); }); });
{ double i_106823 = 0.0;
for (; (i_106823 < 8.0); (i_106823 = (i_106823 + 1.0))) {
(void)({ const Value t270006 = p2_106815; ({ const Value t270007[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t270008[] = {Value((i_106823 * 0.785))}; call(G.cos10_5472, undefined, t270008, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t270009[] = {Value((i_106823 * 0.785))}; call(G.sin11_5471, undefined, t270009, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t270010[] = {Value((i_106823 * 0.785))}; call(G.cos10_5472, undefined, t270010, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t270011[] = {Value((i_106823 * 0.785))}; call(G.sin11_5471, undefined, t270011, uint32_t(1)); })))))})}), TX(17651), Value(0.003)}; invoke(t270006, NM(183), SITE(177975), t270007, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106814, NM(919), SITE(177976)), TX(2397))) {
{
(void)({ const Value t270012[] = {p2_106815, TX(14778), Value(0.03), Value(0.14), Value(0.034), TX(17651)}; call(G.hand5_5512, undefined, t270012, uint32_t(6)); });
(void)({ const Value t270013 = p2_106815; ({ const Value t270014[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17651), Value(0.003)}; invoke(t270013, NM(183), SITE(177977), t270014, uint32_t(3)); }); });
}
}
return undefined;
}
// what 171170
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106925 = c[0]; 
(void)({ const Value t270257 = get(p2_106925, NM(7), SITE(178084)); invoke(t270257, NM(31), SITE(178085), nullptr, uint32_t(0)); });
(void)({ const Value t270258 = get(p2_106925, NM(7), SITE(178086)); ({ const Value t270259[] = {Value(0.56), Value((-0.3))}; invoke(t270258, NM(180), SITE(178087), t270259, uint32_t(2)); }); });
(void)({ const Value t270260 = get(p2_106925, NM(7), SITE(178088)); ({ const Value t270261[] = {Value((-0.35))}; invoke(t270260, NM(556), SITE(178089), t270261, uint32_t(1)); }); });
(void)({ const Value t270262 = p2_106925; ({ const Value t270263[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK21_5468, Value(0.034)}; invoke(t270262, NM(216), SITE(178090), t270263, uint32_t(7)); }); });
(void)({ const Value t270264 = p2_106925; ({ const Value t270265[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18048), Value(0.024)}; invoke(t270264, NM(216), SITE(178091), t270265, uint32_t(7)); }); });
(void)({ const Value t270266 = get(p2_106925, NM(7), SITE(178092)); invoke(t270266, NM(38), SITE(178093), nullptr, uint32_t(0)); });
return undefined;
}
// from3 171519
Value f20683(Value lines4_107098, Value at14_107099, Value name_107093, Value l_107096) { 
for (Walk t270759(lines4_107098); t270759.next();) { Value q2_107100 = t270759.now();
if (equal(element(q2_107100, 0.0), TX(1392))) {
(void)(at14_107099 = element(q2_107100, 1.0));
} else {
if (truthy(({ const Value t270760 = element(q2_107100, 0.0); !truthy(t270760) ? t270760 : Value(equal(at14_107099, name_107093)); }))) {
(void)({ const Value t270761 = l_107096; ({ const Value t270762[] = {element(q2_107100, 0.0)}; invoke(t270761, NM(232), SITE(178491), t270762, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 171685
Value w20715(const Call& c) { Globals& G = *now_; (void)c;     Value __107148 = c[0]; Value n3_107149 = c[1]; 
return glue({TX(15333), ({ const Value t271003 = Value(({ double t271002 = num(n3_107149); (t271002 / num(element(get(get(G.U_21, NM(554), SITE(178786)), NM(2330), SITE(178787)), 0.0))); })); ({ const Value t271004[] = {Value(2.0)}; invoke(t271003, NM(174), SITE(178788), t271004, uint32_t(1)); }); }), TX(18108)});
}
// function 172144
Value w20776(const Call& c) { (void)c;     Value c2_107257 = c[0]; 
return Value(!looseEqual(get(c2_107257, NM(110), SITE(179522)), null));
}
// function 172212
Value w20813(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_107328 = c.fn->held_()[0];  Value g_107338 = c[0]; 
return glue({TX(18219), get(get(now4_107328, NM(2158), SITE(179824)), NM(49), SITE(179825)), TX(18071), ({ const Value t271946[] = {get(g_107338, NM(1939), SITE(179826))}; call(G.h3_5544, undefined, t271946, uint32_t(1)); }), TX(18220)});
}
// function 173861
Value w21078(const Call& c) { Globals& G = *now_; (void)c;     Value v_107753 = c[0]; 
(void)(G.byDown_5664 = (truthy(v_107753) ? 0.0 : 1.0));
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// put5 174308
Value w21197(const Call& c) { Globals& G = *now_; (void)c;     Value o_107909 = c[0]; 
for (Walk t274290(({ const Value t274292 = global(NM(50), SITE(182105)); ({ const Value t274293[] = {o_107909}; invoke(t274292, NM(51), SITE(182106), t274293, uint32_t(1)); }); })); t274290.next();) { const Value t274291 = listOf(t274290.now()); Value k_107910 = element(t274291, 0.0); Value v_107911 = element(t274291, 1.0);
{
(void)({ const Value t274294 = v_107911; put(G.S36_5584, k_107910, t274294); t274294; });
(void)({ const Value t274295 = G.store4_4339; ({ const Value t274296[] = {k_107910, v_107911}; invoke(t274295, NM(179), SITE(182107), t274296, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174367
Value w21216(const Call& c) { Globals& G = *now_; (void)c;     Value k_107922 = c[0]; 
return Value(({ Value t274371 = element(get(G.S36_5584, NM(2360), SITE(182162)), k_107922); equal(t274371, element(G.CONTROLS_5582, k_107922)); }));
}
// function 174384
Value w21229(const Call& c) { Globals& G = *now_; (void)c;     Value i_107931 = c[0]; 
(void)({ Value t274433 = ({ const Value t274430 = G.shEl_5783; ({ const Value t274431[] = {glue({TX(13963), get(get(i_107931, NM(2362), SITE(182233)), NM(77), SITE(182234)), TX(13964)})}; invoke(t274430, NM(2369), SITE(182235), t274431, uint32_t(1)); }); }); ({ const Value t274432 = (equal(get(get(i_107931, NM(2362), SITE(182231)), NM(77), SITE(182232)), TX(40)) ? ({ const Value t274421 = G.U_21; ({ const Value t274422[] = {TX(4988), Value(num(get(i_107931, NM(495), SITE(182221)))), Value(1.0)}; invoke(t274421, NM(77), SITE(182222), t274422, uint32_t(3)); }); }) : (equal(get(get(i_107931, NM(2362), SITE(182229)), NM(77), SITE(182230)), TX(18637)) ? glue({Value(std::floor(num(get(i_107931, NM(495), SITE(182223))))), TX(115), ({ const Value t274423 = Value(toStr(Value(std::floor(((Jmod(num(get(i_107931, NM(495), SITE(182224))), 1.0) * 60.0) + 0.01))))); ({ const Value t274424[] = {Value(2.0), TX(10)}; invoke(t274423, NM(987), SITE(182225), t274424, uint32_t(2)); }); })}) : (equal(get(get(i_107931, NM(2362), SITE(182227)), NM(77), SITE(182228)), TX(18647)) ? ({ const Value t274425 = G.U_21; ({ const Value t274426[] = {TX(5079), Value((108.0 * Jpow(num(({ const Value t274427[] = {i_107931}; call(G.worth2_5826, undefined, t274427, uint32_t(1)); })), 1.4)))}; invoke(t274425, NM(77), SITE(182226), t274426, uint32_t(2)); }); }) : (truthy(({ const Value t274429[] = {i_107931}; call(G.worth2_5826, undefined, t274429, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t274428[] = {i_107931}; call(G.worth2_5826, undefined, t274428, uint32_t(1)); })) * 100.0))), TX(4815)) : TX(3235))))); set(t274433, NM(2317), t274432, SITE(182236)); t274432; }); });
return undefined;
}
// function 174624
Value w21246(const Call& c) { (void)c;      
return f6061(TX(2974), undefined);
}
// rebuild 174818
Value w21273(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6024();
if (equal(get(G.S36_5584, NM(1019), SITE(182466)), TX(38))) {
(void)f6044();
}
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f82, "shadows.js:40 turn5"},
{(const void*)w121, "mould.js:29 fillRect"},
{(const void*)w134, "germanykit.js:12 lines"},
{(const void*)f180, "waterface.js:31 lake"},
{(const void*)w195, "germanyview.js:106 function"},
{(const void*)w246, "alpsview.js:109 function"},
{(const void*)f295, "germanyland.js:144 fronts2"}, {(const void*)w295, "germanyland.js:144 fronts2"},
{(const void*)w327, "road.js:125 function"},
{(const void*)f359, "road.js:161 lights3"},
{(const void*)f472, "roadcars.js:74 stand"},
{(const void*)w607, "figure.js:212 fish"},
{(const void*)f758, "roadyard.js:43 set7"},
{(const void*)g913, "stationlocal.js:58 function"}, {(const void*)w913, "stationlocal.js:58 function"},
{(const void*)w969, "stationlocal.js:92 function"},
{(const void*)g1058, "stationlocal.js:147 function"}, {(const void*)w1058, "stationlocal.js:147 function"},
{(const void*)w1155, "stationwild.js:39 function"},
{(const void*)w1199, "stationwild.js:56 function"},
{(const void*)g1252, "stationrest.js:45 function"}, {(const void*)w1252, "stationrest.js:45 function"},
{(const void*)g1302, "stationrest.js:66 function"}, {(const void*)w1302, "stationrest.js:66 function"},
{(const void*)w1318, "stationrest.js:74 function"},
{(const void*)w1380, "stationplays.js:33 function"},
{(const void*)g1402, "stationmoon.js:17 function"}, {(const void*)w1402, "stationmoon.js:17 function"},
{(const void*)w1449, "stationmoon.js:33 function"},
{(const void*)w1512, "africabeasts.js:107 function"},
{(const void*)w1530, "carforms.js:384 function"},
{(const void*)w1712, "cloudpaint.js:191 f3"},
{(const void*)f1744, "clouds.js:257 top2"},
{(const void*)f1883, "roadpaint.js:64 max12"},
{(const void*)f1929, "roadpaint.js:106 pole2"},
{(const void*)f1938, "light.js:105 col"},
{(const void*)f1989, "roadview.js:244 ocean"},
{(const void*)f2107, "roadview.js:521 blinkOn"}, {(const void*)w2107, "roadview.js:521 blinkOn"},
{(const void*)f2146, "roadview.js:610 mountain"},
{(const void*)f2191, "roadview.js:685 headlamp"}, {(const void*)w2191, "roadview.js:685 headlamp"},
{(const void*)f2219, "roadview.js:161 toSun"},
{(const void*)f2220, "roadview.js:163 fan3"},
{(const void*)f2230, "roadview.js:171 isSea"},
{(const void*)f2258, "roadview.js:199 orb"},
{(const void*)w2507, "nevadaland.js:129 function"},
{(const void*)w2522, "nevadaland.js:159 function"},
{(const void*)f2599, "africahouses.js:24 q2"},
{(const void*)f2620, "africalittles.js:105 camping"},
{(const void*)w2669, "stalls.js:30 function"},
{(const void*)w2712, "asiaview.js:87 function"},
{(const void*)w2834, "asiaplaces.js:139 function"},
{(const void*)w2875, "africaplaces.js:108 function"},
{(const void*)f2890, "floridaview.js:67 r"},
{(const void*)w2943, "floridaview.js:346 function"},
{(const void*)f2946, "floridaplaces.js:48 sloughs"},
{(const void*)f2957, "floridaplaces.js:70 H6"},
{(const void*)w3115, "mooncity.js:112 function"},
{(const void*)w3119, "mooncity.js:115 function"},
{(const void*)f3146, "mooncity.js:142 y"},
{(const void*)f3150, "mooncity.js:143 t"},
{(const void*)w3352, "dreamview.js:92 function"},
{(const void*)f3423, "japantokyo.js:46 plan2"},
{(const void*)w3475, "japantokyo.js:139 function"},
{(const void*)f3494, "japantokyo.js:170 deck"},
{(const void*)w3664, "coarse.js:40 function"},
{(const void*)w3705, "gallery.js:17 function"},
{(const void*)f3709, "gallery.js:19 W8"},
{(const void*)f3817, "fans.js:65 frameOf"},
{(const void*)w4045, "form3.js:171 function"},
{(const void*)f4065, "houses.js:11 mould"},
{(const void*)w4133, "storypeople.js:13 function"},
{(const void*)w4173, "meet.js:41 function"},
{(const void*)f4184, "meet.js:68 pole2"},
{(const void*)w4387, "solid.js:23 function"},
{(const void*)f4395, "solid.js:37 tile"},
{(const void*)f4398, "solid.js:37 Y"},
{(const void*)f4494, "solid.js:93 P14"},
{(const void*)w4641, "rows.js:8 function"},
{(const void*)f4720, "crash.js:129 tone3"},
{(const void*)w4731, "crash.js:137 function"},
{(const void*)w4753, "order.js:13 function"},
{(const void*)f4824, "builder.js:72 answer3"}, {(const void*)w4824, "builder.js:72 answer3"},
{(const void*)f4858, "builder.js:14 here3"},
{(const void*)w4909, "builder.js:69 ok"},
{(const void*)w4952, "story.js:532 function"},
{(const void*)w5025, "career.js:369 function"},
{(const void*)f5068, "career.js:532 finish"},
{(const void*)w5258, "shoprudy.js:33 function"},
{(const void*)f5285, "shoprudy.js:43 frame3"},
{(const void*)w5421, "shopollie.js:132 function"},
{(const void*)w5426, "shopollie.js:144 function"},
{(const void*)w5492, "shophome.js:52 function"},
{(const void*)w5542, "shophome.js:109 function"},
{(const void*)w5559, "shopshed.js:17 function"},
{(const void*)w5588, "shopshed.js:138 function"},
{(const void*)f5754, "shoppaint.js:51 lamp7"},
{(const void*)w5943, "shopbig.js:34 function"},
{(const void*)f6064, "main.js:452 buttons"},
{(const void*)f6099, "shim.js:2 no"}, {(const void*)w6099, "shim.js:2 no"},
{(const void*)w6173, "draw.js:116 function"},
{(const void*)w6223, "draw.js:217 draw"},
{(const void*)f6260, "dials2.js:12 mph"},
{(const void*)w6390, "dials2.js:340 function"},
{(const void*)w6408, "dials2.js:377 function"},
{(const void*)w6421, "dials2.js:406 back"},
{(const void*)w6453, "dials.js:27 cell"},
{(const void*)w6458, "dials.js:37 gone"},
{(const void*)f6464, "dials.js:46 W8"},
{(const void*)w6732, "dials.js:540 function"},
{(const void*)w6769, "clocks.js:22 v"},
{(const void*)w6793, "clocks.js:96 on"},
{(const void*)w6819, "clocks.js:208 function"},
{(const void*)w6834, "clocks.js:220 function"},
{(const void*)w6852, "clocks.js:250 function"},
{(const void*)w6899, "report.js:17 function"},
{(const void*)w6905, "report.js:18 function"},
{(const void*)w7005, "motion.js:103 lamp"},
{(const void*)w7054, "puff.js:14 ball"},
{(const void*)w7061, "shadows.js:10 function"},
{(const void*)w7065, "many.js:26 once"},
{(const void*)w7067, "many.js:27 townAt"},
{(const void*)w7069, "leafwork.js:10 area"},
{(const void*)w7100, "form.js:40 rect"},
{(const void*)w7124, "water.js:51 make"},
{(const void*)w7127, "water.js:57 function"},
{(const void*)w7167, "germanyview.js:73 hallig"},
{(const void*)w7391, "alpsview.js:159 tourers"},
{(const void*)w7466, "germanysights.js:133 logistics"},
{(const void*)w7560, "germanyland.js:166 inPit"},
{(const void*)w7599, "germanylittles.js:8 table"},
{(const void*)w7752, "roadhorn.js:43 mind"},
{(const void*)w7775, "roadfast.js:10 fresh"},
{(const void*)w8110, "figure.js:80 tug"},
{(const void*)w8173, "fauna.js:11 blend3"},
{(const void*)w8183, "fauna.js:110 STRIDE"},
{(const void*)w8194, "fauna.js:272 curveTo"},
{(const void*)w8208, "wildkin.js:137 monkey"},
{(const void*)w8423, "stationlocal.js:7 beastBy"},
{(const void*)w8579, "stationmoon.js:7 function"},
{(const void*)w8620, "stationlife.js:87 function"},
{(const void*)g8626, "stationlife.js:98 slide"}, {(const void*)w8626, "stationlife.js:98 slide"},
{(const void*)w8648, "stationlife.js:109 function"},
{(const void*)w8685, "stationlife.js:165 direct"},
{(const void*)w8728, "stationlife.js:212 function"},
{(const void*)w8860, "roadherd.js:20 reach"},
{(const void*)w8861, "roadherd.js:21 begin"},
{(const void*)w8905, "paint.js:73 cloudy"},
{(const void*)w9177, "roadage.js:141 function"},
{(const void*)w9296, "weather.js:53 constructor"},
{(const void*)w9382, "wild.js:88 function"},
{(const void*)w9405, "wild.js:135 function"},
{(const void*)w9417, "wild.js:146 function"},
{(const void*)w9424, "weatherview.js:7 cut"},
{(const void*)w9435, "weatherview.js:56 dress"},
{(const void*)w9442, "weatherview.js:67 fronts"},
{(const void*)w9467, "weatherview.js:114 mirror"},
{(const void*)w9772, "roadview.js:111 bush"},
{(const void*)w9812, "alpssights.js:13 function"},
{(const void*)w9855, "alpssights.js:82 function"},
{(const void*)w9939, "alpsland.js:17 function"},
{(const void*)w9942, "alpsland.js:19 function"},
{(const void*)w9968, "alpsland.js:65 function"},
{(const void*)w10012, "alpslittles.js:9 Pk"},
{(const void*)w10065, "alps.js:21 snow"},
{(const void*)w10132, "nevadaview.js:41 pinyon"},
{(const void*)w10220, "nevadaview.js:281 cross"},
{(const void*)w10398, "nevadasights.js:23 shed"},
{(const void*)w10402, "nevadasights.js:29 function"},
{(const void*)w10416, "nevadasights.js:47 natbridge"},
{(const void*)w10421, "nevadasights.js:49 function"},
{(const void*)w10464, "nevadasights.js:102 function"},
{(const void*)w10511, "nevadasights.js:155 function"},
{(const void*)w10583, "nevadalittles.js:82 newlyweds"},
{(const void*)w10584, "nevadalittles.js:83 conjurer"},
{(const void*)w10644, "nevadalittles.js:151 blast"},
{(const void*)f10709, "nevadacity.js:65 arc2"},
{(const void*)w10736, "nevadacity.js:144 function"},
{(const void*)w10843, "africalittles.js:22 table6"},
{(const void*)w10889, "africalittles.js:56 flamingos"},
{(const void*)w10935, "africalittles.js:97 devil"},
{(const void*)w10978, "africaview.js:38 function"},
{(const void*)w11028, "africaview.js:157 shop"},
{(const void*)w11203, "asiaview.js:201 street2"},
{(const void*)w11240, "asiaview.js:289 bigmarket"},
{(const void*)f11274, "asiaview.js:338 H6"},
{(const void*)w11321, "asiaplaces.js:23 cones"},
{(const void*)w11469, "africaplaces.js:144 viewstalls"},
{(const void*)w11470, "africaplaces.js:144 function"},
{(const void*)w11544, "africaplaces.js:235 bootdancers"},
{(const void*)w11552, "africa.js:9 night4"},
{(const void*)w11575, "africa.js:47 snow"},
{(const void*)w11587, "africa.js:86 species"},
{(const void*)w11609, "africa.js:169 snowline"},
{(const void*)f11613, "africa.js:193 to"},
{(const void*)w11634, "asiabazaar.js:23 function"},
{(const void*)w11664, "asiabazaar.js:55 function"},
{(const void*)w11747, "floridaview.js:22 slashpine"},
{(const void*)w11762, "floridaview.js:31 mangrove"},
{(const void*)w11807, "floridaview.js:176 function"},
{(const void*)f11921, "floridaview.js:353 mat5"}, {(const void*)w11921, "floridaview.js:353 mat5"},
{(const void*)w12000, "floridaplaces.js:188 barnrow"},
{(const void*)f12121, "floridacity.js:23 r"},
{(const void*)w12158, "florida.js:35 species"},
{(const void*)w12253, "moonstamp.js:11 q"},
{(const void*)w12263, "moonstamp.js:23 windows"},
{(const void*)w12404, "mooncity.js:10 tramsAt"},
{(const void*)w12431, "mooncity.js:87 PLANTER"},
{(const void*)w12447, "mooncity.js:127 css"},
{(const void*)w12607, "dreamview.js:54 veil2"},
{(const void*)w12657, "dreamview.js:161 suitrack"},
{(const void*)w12721, "japankit.js:55 function"},
{(const void*)w12745, "japankit.js:98 ajisai"},
{(const void*)w12936, "japanroad.js:6 solid2"},
{(const void*)w13065, "japanlittles.js:146 snowpoles"},
{(const void*)f13086, "japancars.js:40 mat5"},
{(const void*)w13248, "rails.js:51 function"},
{(const void*)w13270, "portal.js:6 mixc6"},
{(const void*)w13306, "sites.js:37 lamp"},
{(const void*)f13328, "sites.js:67 P14"},
{(const void*)w13351, "sites.js:102 power"},
{(const void*)w13565, "moon.js:67 RING"},
{(const void*)w13574, "moon.js:74 function"},
{(const void*)w13610, "moon.js:110 lock"},
{(const void*)w13635, "moon.js:127 function"},
{(const void*)w13829, "houses.js:3 sheet4"},
{(const void*)w13831, "houses.js:4 function"},
{(const void*)w14187, "scene.js:284 at14"},
{(const void*)w14189, "scene.js:293 terrace"},
{(const void*)w14192, "scene.js:295 pt"},
{(const void*)f14211, "scene.js:324 u"}, {(const void*)w14211, "scene.js:324 u"},
{(const void*)w14268, "pen.js:23 function"},
{(const void*)w14340, "traffic.js:78 back"},
{(const void*)w14390, "traffic.js:181 back"},
{(const void*)w14417, "traffic.js:236 back"},
{(const void*)w14472, "traffic.js:308 back"},
{(const void*)w14484, "traffic.js:341 sheets"},
{(const void*)w14528, "traffic.js:421 lamps"},
{(const void*)w14558, "traffic.js:469 nose"},
{(const void*)w14585, "traffic.js:509 face"},
{(const void*)w14708, "eight.js:13 function"},
{(const void*)w14725, "eight.js:168 rear"},
{(const void*)w14766, "eight.js:629 bonnet"},
{(const void*)w14814, "young.js:42 CHROME"},
{(const void*)w14878, "young.js:678 dash"},
{(const void*)w14910, "street.js:102 draw"},
{(const void*)w14968, "icons.js:9 shell3"},
{(const void*)w14999, "icons.js:293 bonnet"},
{(const void*)w15177, "hoods.js:9 gap2"},
{(const void*)w15285, "out.js:29 function"},
{(const void*)w15316, "fleet.js:14 specOf"},
{(const void*)w15408, "moonview.js:10 function"},
{(const void*)w15569, "view.js:16 function"},
{(const void*)w15699, "room.js:65 S37"},
{(const void*)w15722, "street.js:17 door"},
{(const void*)w15773, "cars3.js:32 door"},
{(const void*)w15886, "scene.js:87 function"},
{(const void*)w15914, "scene.js:142 hot"},
{(const void*)w15917, "scene.js:145 hop"},
{(const void*)w15942, "scene.js:252 turn4"},
{(const void*)w16236, "profile.js:17 remove"},
{(const void*)w16318, "crowd.js:50 scene"},
{(const void*)w16362, "crowd.js:227 function"},
{(const void*)w16476, "surroundlife.js:66 function"},
{(const void*)w16608, "surroundlife.js:200 function"},
{(const void*)w16677, "surround.js:66 function"},
{(const void*)w16746, "surround.js:139 function"},
{(const void*)w16748, "surround.js:141 function"},
{(const void*)w16759, "surround.js:153 function"},
{(const void*)w16784, "surround.js:166 function"},
{(const void*)w17137, "stage.js:58 boots"},
{(const void*)f17217, "venue.js:53 height"}, {(const void*)w17217, "venue.js:53 height"},
{(const void*)f17269, "venue.js:123 lane3"},
{(const void*)f17270, "venue.js:126 q2"},
{(const void*)w17378, "tour.js:42 open"},
{(const void*)w17395, "tour.js:65 function"},
{(const void*)w17637, "story.js:178 act"},
{(const void*)w17655, "story.js:217 lines"},
{(const void*)w17688, "story.js:269 then"},
{(const void*)w17760, "story.js:384 then"},
{(const void*)w17829, "story.js:510 function"},
{(const void*)w17886, "career.js:185 note"},
{(const void*)w18009, "career.js:460 win"},
{(const void*)w18018, "career.js:482 function"},
{(const void*)w18053, "career.js:494 title"},
{(const void*)w18097, "career.js:530 show3"},
{(const void*)w18135, "career.js:565 work"},
{(const void*)w18237, "career.js:724 function"},
{(const void*)w18300, "career.js:967 function"},
{(const void*)w18444, "careerrun.js:26 function"},
{(const void*)w18553, "shopmarta.js:1 still"},
{(const void*)w18683, "shopollie.js:34 folds"},
{(const void*)w18795, "shopollie.js:182 function"},
{(const void*)w18811, "shopollie.js:187 function"},
{(const void*)w18820, "shopollie.js:191 function"},
{(const void*)w18915, "shophome.js:12 function"},
{(const void*)w18932, "shophome.js:33 function"},
{(const void*)w19069, "shopshed.js:52 function"},
{(const void*)w19087, "shopshed.js:66 state"},
{(const void*)w19171, "shopshed.js:291 bow3"},
{(const void*)w19196, "shopacts.js:169 function"},
{(const void*)w19212, "shoplife.js:4 on9"},
{(const void*)w19317, "shoplife.js:49 function"},
{(const void*)w19318, "shoplife.js:49 function"},
{(const void*)w19322, "shoplife.js:52 function"},
{(const void*)w19362, "shopvoice.js:60 function"},
{(const void*)w19432, "shop.js:33 ends"},
{(const void*)w19463, "shop.js:59 function"},
{(const void*)w19613, "shopdeal.js:83 function"},
{(const void*)w19628, "shopbig.js:7 lid5"},
{(const void*)w19630, "shopbig.js:8 function"},
{(const void*)w19635, "shopbig.js:47 function"},
{(const void*)w19688, "firstplaces.js:7 function"},
{(const void*)w19699, "firstplaces.js:17 pools3"},
{(const void*)w19750, "firstplaces.js:117 sign"},
{(const void*)w19798, "firstevening.js:36 constructor"},
{(const void*)w19825, "firstevening.js:85 function"},
{(const void*)w19847, "firstevening.js:145 clock"},
{(const void*)w19959, "tin.js:107 tin"},
{(const void*)w20129, "weekcard.js:133 live"},
{(const void*)w20172, "weekcard.js:161 function"},
{(const void*)f20223, "weekcard.js:193 at14"},
{(const void*)w20248, "storynear.js:100 palm4"},
{(const void*)w20261, "storyart.js:30 chainlink"},
{(const void*)w20287, "storyart.js:57 live"},
{(const void*)w20308, "storyart.js:70 function"},
{(const void*)w20310, "storyart.js:74 FENCE2"},
{(const void*)w20392, "storyart.js:120 ramp"},
{(const void*)w20420, "storyart.js:131 function"},
{(const void*)w20533, "storyart.js:190 function"},
{(const void*)w20577, "storyart.js:206 function"},
{(const void*)w20594, "storyart.js:211 function"},
{(const void*)w20629, "storyart.js:223 what"},
{(const void*)f20683, "storyview.js:32 from3"},
{(const void*)w20715, "careerview.js:13 function"},
{(const void*)w20776, "careerview.js:140 function"},
{(const void*)w20813, "careerview.js:178 function"},
{(const void*)w21078, "main.js:296 function"},
{(const void*)w21197, "main.js:401 put5"},
{(const void*)w21216, "main.js:412 function"},
{(const void*)w21229, "main.js:422 function"},
{(const void*)w21246, "main.js:446 function"},
{(const void*)w21273, "main.js:474 rebuild"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
