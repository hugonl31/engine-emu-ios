#include "game.hpp"
// lines 10635
Value w136(const Call& c) { (void)c;   const Value ink_8357 = c.fn->held_()[0]; const double w0_8361 = num(c.fn->held_()[1]); const Value c2_8348 = c.fn->held_()[2]; const Value X_8359 = c.fn->held_()[3]; const Value Y_8360 = c.fn->held_()[4]; const Value col_8364 = c.fn->held_()[5]; const Value x_8355 = c.fn->held_()[6]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_8353 = num(c.fn->held_()[8]); const Value dir_8354 = c.fn->held_()[9]; const double y_8356 = num(c.fn->held_()[10]); const Value mat5_8358 = c.fn->held_()[11];  Value l_8383 = c[0]; Value t1282 = c[1]; if (t1282.undef()) t1282 = ink_8357; Value q2_8384 = t1282; Value t1283 = c[2]; if (t1283.undef()) t1283 = Value(w0_8361); Value w_8385 = t1283; 
(void)({ const Value t1284 = c2_8348; invoke(t1284, NM(174), SITE(875), nullptr, uint32_t(0)); });
for (Walk t1285(l_8383); t1285.next();) { Value p_8386 = t1285.now();
{ double i_8387 = 0.0;
for (; ({ double t1287 = i_8387; less(Value(t1287), lengthOf(p_8386, SITE(876)), 0); }); (i_8387 = (i_8387 + 1.0))) {
(void)({ const Value t1288 = c2_8348; const Value t1289 = element(t1288, (truthy(i_8387) ? TX(106) : TX(107))); ({ const Value t1290[] = {f129(element(element(p_8386, i_8387), 0.0), x_8355, ox_8365, m3_8353, dir_8354), Value(f130(element(element(p_8386, i_8387), 1.0), y_8356, m3_8353))}; call(t1289, t1288, t1290, uint32_t(2)); }); });
} }
}
(void)({ const Value t1291 = f131(q2_8384, mat5_8358); set(c2_8348, NM(173), t1291, SITE(877)); t1291; });
(void)({ const Value t1292 = w_8385; set(c2_8348, NM(177), t1292, SITE(878)); t1292; });
(void)({ const Value t1293 = c2_8348; invoke(t1293, NM(178), SITE(879), nullptr, uint32_t(0)); });
return undefined;
}
// beam 10642
Value w137(const Call& c) { (void)c;   Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8353 = num(c.fn->held_()[1]);  Value a2_8388 = c[0]; Value b_8389 = c[1]; Value d_8390 = c[2]; Value e_8391 = c[3]; Value w_8392 = c[4]; Value q2_8393 = c[5]; 
double l_8394 = ({ const double t1295 = ({ double t1294 = (num(d_8390) - num(a2_8388)); Jhypot(t1294, (num(e_8391) - num(b_8389))); }); truthy(t1295) ? t1295 : 1.0; }); double u_8395 = ((((num(e_8391) - num(b_8389)) / l_8394) * num(w_8392)) / 2.0); double v_8396 = ((((num(d_8390) - num(a2_8388)) / l_8394) * num(w_8392)) / 2.0);
(void)({ const Value t1296 = P15_8366->v; ({ const Value t1297[] = {listed({listed({Value((num(a2_8388) - u_8395)), add(b_8389, Value(v_8396))}), listed({Value((num(d_8390) - u_8395)), add(e_8391, Value(v_8396))}), listed({add(d_8390, Value(u_8395)), Value((num(e_8391) - v_8396))}), listed({add(a2_8388, Value(u_8395)), Value((num(b_8389) - v_8396))})}), q2_8393, Value(((m3_8353 * num(w_8392)) > 2.2))}; invoke(t1296, NM(260), SITE(880), t1297, uint32_t(3)); }); });
return undefined;
}
// panes 10708
Value w146(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8353 = num(c.fn->held_()[0]); const Value X_8359 = c.fn->held_()[1]; const Value dir_8354 = c.fn->held_()[2]; const Value Y_8360 = c.fn->held_()[3]; const Value c2_8348 = c.fn->held_()[4]; const Value css12_8349 = c.fn->held_()[5]; const Value mixc17_8350 = c.fn->held_()[6]; const Value L3_8351 = c.fn->held_()[7]; const Value col_8364 = c.fn->held_()[8]; const Value x_8355 = c.fn->held_()[9]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_8356 = num(c.fn->held_()[11]); const Value mat5_8358 = c.fn->held_()[12];  Value a2_8443 = c[0]; Value b_8444 = c[1]; Value nx_8445 = c[2]; Value ny_8446 = c[3]; Value dx_8447 = c[4]; Value dy_8448 = c[5]; Value w_8449 = c[6]; Value h4_8450 = c[7]; Value t1372 = c[8]; if (t1372.undef()) t1372 = Value(1.0); Value seed2_8451 = t1372; Value t1373 = c[9]; if (t1373.undef()) t1373 = Value(object()); Value q2_8452 = t1373; 
if (((m3_8353 * num(w_8449)) < 0.34)) {
return undefined;
}
bool big3_8453 = ((num(nx_8445) * num(ny_8446)) > 14.0); double G17_8454 = (big3_8453 ? 7.0 : (num(nx_8445) * num(ny_8446))); double W9_8455 = Jmax(0.9, (num(w_8449) * m3_8353)); double H6_8456 = Jmax(0.9, (num(h4_8450) * m3_8353)); Value at15_8457 = Value(array());
{ double e_8458 = 0.0;
for (; ({ double t1375 = e_8458; (t1375 < (num(nx_8445) * num(ny_8446))); }); (e_8458 = (e_8458 + 1.0))) {
if ((!truthy(get(q2_8452, NM(60), SITE(915))) || ({ Value t1377 = ({ const Value t1376[] = {seed2_8451, Value(500.0), Value(e_8458)}; call(G.hash_228, undefined, t1376, uint32_t(3)); }); less(t1377, get(q2_8452, NM(60), SITE(916)), 0); }))) {
(void)({ const Value t1378 = at15_8457; ({ const Value t1379[] = {listed({f129(({ Value t1380 = add(a2_8443, Value((Jmod(e_8458, num(nx_8445)) * num(dx_8447)))); add(t1380, (less(dir_8354, Value(0.0), 0) ? w_8449 : Value(0.0))); }), x_8355, ox_8365, m3_8353, dir_8354), Value(f130(add(add(b_8444, Value((double(i32((e_8458 / num(nx_8445))) | i32(0.0)) * num(dy_8448)))), h4_8450), y_8356, m3_8353)), Value((big3_8453 ? double(i32((num(({ const Value t1381[] = {seed2_8451, Value(501.0), Value(e_8458)}; call(G.hash_228, undefined, t1381, uint32_t(3)); })) * G17_8454)) | i32(0.0)) : e_8458))})}; invoke(t1378, NM(2), SITE(917), t1379, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at15_8457, SITE(918)))) {
return undefined;
}
(void)({ const Value t1382 = c2_8348; invoke(t1382, NM(174), SITE(919), nullptr, uint32_t(0)); });
for (Walk t1383(at15_8457); t1383.next();) { const Value t1384 = listOf(t1383.now()); Value u_8459 = element(t1384, 0.0); Value v_8460 = element(t1384, 1.0);
(void)({ const Value t1385 = c2_8348; ({ const Value t1386[] = {u_8459, v_8460, Value(W9_8455), Value(H6_8456)}; invoke(t1385, NM(229), SITE(920), t1386, uint32_t(4)); }); });
}
(void)({ const Value t1392 = ({ const Value t1387[] = {({ const Value t1388[] = {({ const Value t1389 = L3_8351; ({ const Value t1390[] = {({ const Value t1391 = get(q2_8452, NM(281), SITE(921)); truthy(t1391) ? t1391 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1389, NM(282), SITE(922), t1390, uint32_t(1)); }); }), get(L3_8351, NM(78), SITE(923)), Value(0.3)}; call(mixc17_8350, undefined, t1388, uint32_t(3)); })}; call(css12_8349, undefined, t1387, uint32_t(1)); }); set(c2_8348, NM(25), t1392, SITE(924)); t1392; });
(void)({ const Value t1393 = c2_8348; invoke(t1393, NM(176), SITE(925), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1394 = get(q2_8452, NM(283), SITE(926)); !truthy(t1394) ? t1394 : Value(((m3_8353 * num(w_8449)) > 5.0)); }))) {
{
(void)({ const Value t1395 = f131(get(q2_8452, NM(283), SITE(927)), mat5_8358); set(c2_8348, NM(173), t1395, SITE(928)); t1395; });
(void)({ const double t1396 = Jmax(0.7, (0.09 * m3_8353)); set(c2_8348, NM(177), Value(t1396), SITE(929)); t1396; });
(void)({ const Value t1397 = c2_8348; invoke(t1397, NM(178), SITE(930), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_8351, NM(218), SITE(931)), Value(0.01), 0)) {
return undefined;
}
{ double g_8461 = 0.0;
for (; (g_8461 < G17_8454); (g_8461 = (g_8461 + 1.0))) {
{
Value on13_8462 = (truthy(get(q2_8452, NM(285), SITE(934))) ? ({ const Value t1399 = L3_8351; ({ const Value t1400[] = {({ const Value t1401[] = {seed2_8451, Value(502.0)}; call(G.hash_228, undefined, t1401, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1399, NM(126), SITE(932), t1400, uint32_t(4)); }); }) : ({ const Value t1402 = L3_8351; ({ const Value t1403[] = {({ const Value t1404[] = {seed2_8451, Value(503.0), Value(g_8461)}; call(G.hash_228, undefined, t1404, uint32_t(3)); }), ({ const Value t1405[] = {seed2_8451, Value(504.0), Value(g_8461)}; call(G.hash_228, undefined, t1405, uint32_t(3)); })}; invoke(t1402, NM(284), SITE(933), t1403, uint32_t(2)); }); }));
if (less(on13_8462, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1406 = c2_8348; invoke(t1406, NM(174), SITE(935), nullptr, uint32_t(0)); });
for (Walk t1407(at15_8457); t1407.next();) { const Value t1408 = listOf(t1407.now()); Value u_8463 = element(t1408, 0.0); Value v_8464 = element(t1408, 1.0); Value e_8465 = element(t1408, 2.0);
if (equal(e_8465, Value(g_8461))) {
(void)({ const Value t1409 = c2_8348; ({ const Value t1410[] = {u_8463, v_8464, Value(W9_8455), Value(H6_8456)}; invoke(t1409, NM(229), SITE(936), t1410, uint32_t(4)); }); });
}
}
(void)({ const Value t1414 = ({ const Value t1411[] = {({ const Value t1412 = get(q2_8452, NM(286), SITE(937)); truthy(t1412) ? t1412 : G.WARM4_422; }), Value((num(({ const Value t1413 = get(q2_8452, NM(287), SITE(938)); truthy(t1413) ? t1413 : Value(0.9); })) * num(on13_8462)))}; call(css12_8349, undefined, t1411, uint32_t(2)); }); set(c2_8348, NM(25), t1414, SITE(939)); t1414; });
(void)({ const Value t1415 = c2_8348; invoke(t1415, NM(176), SITE(940), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// driftOf 11588
Value f176(Value K_8725) { Globals& G = *now_; 
if (!truthy(get(K_8725, NM(144), SITE(1307)))) {
return Value(0.0);
}
Value d_8726 = ({ const Value t1971 = G.DRIFT_484; ({ const Value t1972[] = {get(K_8725, NM(144), SITE(1308))}; invoke(t1971, NM(191), SITE(1309), t1972, uint32_t(1)); }); });
if (!truthy(d_8726)) {
(void)({ const Value t1973 = G.DRIFT_484; ({ const Value t1974[] = {get(K_8725, NM(144), SITE(1310)), (d_8726 = made(SHAPE(27), {get(K_8725, NM(148), SITE(1311)), Value(0.0)}))}; invoke(t1973, NM(194), SITE(1312), t1974, uint32_t(2)); }); });
}
if (({ Value t1975 = get(K_8725, NM(148), SITE(1313)); !equal(t1975, get(d_8726, NM(147), SITE(1314))); })) {
{
(void)({ const Value t1976 = d_8726; const Value t1978 = get(t1976, NM(7), SITE(1315)); const double t1979 = (num(t1978) - ({ double t1983 = (num(({ const Value t1980 = get(get(K_8725, NM(145), SITE(1316)), NM(288), SITE(1317)); truthy(t1980) ? t1980 : Value(0.0); })) * 0.22); (t1983 * num(({ const Value t1981[] = {Value(({ Value t1982 = get(K_8725, NM(148), SITE(1318)); (num(t1982) - num(get(d_8726, NM(147), SITE(1319)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_224, undefined, t1981, uint32_t(3)); }))); })); set(t1976, NM(7), Value(t1979), SITE(1320)); t1979; });
(void)({ Value t1985 = d_8726; ({ const Value t1984 = get(K_8725, NM(148), SITE(1321)); set(t1985, NM(147), t1984, SITE(1322)); t1984; }); });
}
}
return get(d_8726, NM(7), SITE(1323));
}
// chemist 13949
Value f235(Value K_9269, Value P15_9270) { Globals& G = *now_; 
const Value t3001 = K_9269; needObject(t3001); Value L3_9271 = get(t3001, NM(186), SITE(1964)); Value stone3_9272 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_9273 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t3002 = P15_9270; ({ const Value t3003[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t3002, NM(107), SITE(1965), t3003, uint32_t(5)); }); });
(void)({ const Value t3004 = P15_9270; ({ const Value t3005[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_9272, Value(false)}; invoke(t3004, NM(107), SITE(1966), t3005, uint32_t(6)); }); });
(void)({ const Value t3006 = P15_9270; ({ const Value t3007[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_9273, Value(false)}; invoke(t3006, NM(107), SITE(1967), t3007, uint32_t(6)); }); });
(void)({ const Value t3008 = P15_9270; ({ const Value t3009[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t3008, NM(107), SITE(1968), t3009, uint32_t(5)); }); });
(void)({ const Value t3010 = P15_9270; ({ const Value t3011[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t3010, NM(260), SITE(1969), t3011, uint32_t(2)); }); });
for (Walk t3012(listed({Value((-3.1)), Value(3.1)})); t3012.next();) { Value x_9276 = t3012.now();
{
(void)({ const Value t3013 = P15_9270; ({ const Value t3014[] = {Value((num(x_9276) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_9273, Value(false)}; invoke(t3013, NM(107), SITE(1970), t3014, uint32_t(6)); }); });
(void)({ const Value t3015 = P15_9270; ({ const Value t3016[] = {Value((num(x_9276) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f236(0.4, K_9269, L3_9271)}; invoke(t3015, NM(107), SITE(1971), t3016, uint32_t(5)); }); });
(void)({ const Value t3017 = P15_9270; ({ const Value t3018[] = {Value((num(x_9276) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_9273, Value(false)}; invoke(t3017, NM(107), SITE(1972), t3018, uint32_t(6)); }); });
(void)({ const Value t3019 = P15_9270; ({ const Value t3020[] = {Value((num(x_9276) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_9273, Value(false)}; invoke(t3019, NM(107), SITE(1973), t3020, uint32_t(6)); }); });
(void)({ const Value t3021 = P15_9270; ({ const Value t3022[] = {Value((num(x_9276) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_9273, Value(false)}; invoke(t3021, NM(107), SITE(1974), t3022, uint32_t(6)); }); });
}
}
(void)({ const Value t3023 = P15_9270; ({ const Value t3024[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_9273, Value(false)}; invoke(t3023, NM(107), SITE(1975), t3024, uint32_t(6)); }); });
(void)({ const Value t3025 = P15_9270; ({ const Value t3026[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t3025, NM(107), SITE(1976), t3026, uint32_t(5)); }); });
(void)({ const Value t3027 = P15_9270; ({ const Value t3028[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_9273, Value(false)}; invoke(t3027, NM(107), SITE(1977), t3028, uint32_t(6)); }); });
for (Walk t3029(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t3029.next();) { Value x_9277 = t3029.now();
{
(void)({ const Value t3030 = P15_9270; ({ const Value t3031[] = {Value((num(x_9277) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_9273, Value(false)}; invoke(t3030, NM(107), SITE(1978), t3031, uint32_t(6)); }); });
(void)({ const Value t3032 = P15_9270; ({ const Value t3033[] = {Value((num(x_9277) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f236((0.35 + (0.04 * num(x_9277))), K_9269, L3_9271)}; invoke(t3032, NM(107), SITE(1979), t3033, uint32_t(5)); }); });
}
}
(void)({ const Value t3034 = P15_9270; ({ const Value t3035[] = {TX(140), Value(0.0), Value(5.72), Value(0.82), ({ const Value t3036 = K_9269; ({ const Value t3037[] = {({ const Value t3038 = K_9269; ({ const Value t3039[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L3_9271, NM(218), SITE(1980))}; invoke(t3038, NM(249), SITE(1981), t3039, uint32_t(3)); }); })}; invoke(t3036, NM(248), SITE(1982), t3037, uint32_t(1)); }); })}; invoke(t3034, NM(37), SITE(1983), t3035, uint32_t(5)); }); });
(void)({ const Value t3040 = P15_9270; ({ const Value t3041[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t3040, NM(272), SITE(1984), t3041, uint32_t(6)); }); });
(void)({ const Value t3042 = P15_9270; ({ const Value t3043[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_9272}; invoke(t3042, NM(260), SITE(1985), t3043, uint32_t(2)); }); });
(void)({ const Value t3044 = P15_9270; ({ const Value t3045[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t3044, NM(107), SITE(1986), t3045, uint32_t(5)); }); });
(void)({ const Value t3046 = P15_9270; ({ const Value t3047[] = {({ Arr* t3048 = array(2); t3048->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t3048, ({ const Value t3049 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t3050[] = {Value(function(w237, "", 1, {}, 2))}; invoke(t3049, NM(16), SITE(1987), t3050, uint32_t(1)); }); })); Value{t3048}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_9270, NM(250), SITE(1988))))))}; invoke(t3046, NM(261), SITE(1989), t3047, uint32_t(3)); }); });
for (Walk t3051(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t3051.next();) { Value x_9280 = t3051.now();
{
(void)({ const Value t3052 = P15_9270; ({ const Value t3053[] = {x_9280, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t3052, NM(246), SITE(1990), t3053, uint32_t(5)); }); });
(void)({ const Value t3054 = P15_9270; ({ const Value t3055[] = {add(x_9280, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t3054, NM(246), SITE(1991), t3055, uint32_t(5)); }); });
}
}
(void)({ const Value t3056 = P15_9270; ({ const Value t3057[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t3056, NM(107), SITE(1992), t3057, uint32_t(6)); }); });
(void)({ const Value t3058 = P15_9270; ({ const Value t3059[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_634}; invoke(t3058, NM(107), SITE(1993), t3059, uint32_t(5)); }); });
(void)({ const Value t3060 = P15_9270; ({ const Value t3061[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t3060, NM(107), SITE(1994), t3061, uint32_t(5)); }); });
(void)({ const Value t3062 = P15_9270; ({ const Value t3063[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t3062, NM(107), SITE(1995), t3063, uint32_t(6)); }); });
(void)({ const Value t3064 = P15_9270; ({ const Value t3065[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t3064, NM(260), SITE(1996), t3065, uint32_t(2)); }); });
return undefined;
}
// flag 14014
Value f238(Value K_9281, Value x_9282, Value y_9283, Value m3_9284, double h4_9285, Value seed2_9286) { Globals& G = *now_; 
const Value t3074 = K_9281; needObject(t3074); Value c2_9287 = get(t3074, NM(154), SITE(2001)); Value css12_9288 = get(t3074, NM(248), SITE(2002)); Value L3_9289 = get(t3074, NM(186), SITE(2003)); Value mixc17_9290 = get(t3074, NM(249), SITE(2004)); Value red_9291 = ({ const Value t3076 = ({ const Value t3075[] = {K_9281}; call(G.near2_644, undefined, t3075, uint32_t(1)); }); ({ const Value t3077[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t3076, undefined, t3077, uint32_t(1)); }); }); Value wh_9292 = ({ const Value t3079 = ({ const Value t3078[] = {K_9281}; call(G.near2_644, undefined, t3078, uint32_t(1)); }); ({ const Value t3080[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t3079, undefined, t3080, uint32_t(1)); }); }); double w_9293 = (1.5 * num(m3_9284)); Value t_9294 = add(Value((num(get(K_9281, NM(148), SITE(2005))) * 3.0)), seed2_9286);
(void)({ const Value t3081 = get(K_9281, NM(254), SITE(2006)); set(c2_9287, NM(173), t3081, SITE(2007)); t3081; });
(void)({ const double t3082 = Jmax(0.8, (0.07 * num(m3_9284))); set(c2_9287, NM(177), Value(t3082), SITE(2008)); t3082; });
(void)({ const Value t3083 = c2_9287; invoke(t3083, NM(174), SITE(2009), nullptr, uint32_t(0)); });
(void)({ const Value t3084 = c2_9287; ({ const Value t3085[] = {x_9282, y_9283}; invoke(t3084, NM(181), SITE(2010), t3085, uint32_t(2)); }); });
(void)({ const Value t3086 = c2_9287; ({ const Value t3087[] = {x_9282, Value((num(y_9283) - (h4_9285 * num(m3_9284))))}; invoke(t3086, NM(180), SITE(2011), t3087, uint32_t(2)); }); });
(void)({ const Value t3088 = c2_9287; invoke(t3088, NM(178), SITE(2012), nullptr, uint32_t(0)); });
double d_9295 = (-Jsign(num(({ const Value t3089 = get(get(K_9281, NM(145), SITE(2013)), NM(288), SITE(2014)); truthy(t3089) ? t3089 : Value(1.0); }))));
for (Walk t3090((equal(get(get(get(K_9281, NM(144), SITE(2015)), NM(78), SITE(2016)), NM(49), SITE(2017)), TX(35)) ? (truthy(Jmod(num(seed2_9286), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_9292}), listed({Value(0.5), Value(1.0), ({ const Value t3093 = ({ const Value t3092[] = {K_9281}; call(G.near2_644, undefined, t3092, uint32_t(1)); }); ({ const Value t3094[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t3093, undefined, t3094, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t3096 = ({ const Value t3095[] = {K_9281}; call(G.near2_644, undefined, t3095, uint32_t(1)); }); ({ const Value t3097[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t3096, undefined, t3097, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_9291}), listed({Value(0.67), Value(1.0), ({ const Value t3099 = ({ const Value t3098[] = {K_9281}; call(G.near2_644, undefined, t3098, uint32_t(1)); }); ({ const Value t3100[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t3099, undefined, t3100, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_9286), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_9291}), listed({Value(0.5), Value(1.0), wh_9292})}) : listed({listed({Value(0.0), Value(0.33), red_9291}), listed({Value(0.33), Value(0.67), wh_9292}), listed({Value(0.67), Value(1.0), red_9291})})))); t3090.next();) { const Value t3091 = listOf(t3090.now()); Value a2_9296 = element(t3091, 0.0); Value b_9297 = element(t3091, 1.0); Value col_9298 = element(t3091, 2.0);
{
(void)({ const Value t3101 = col_9298; set(c2_9287, NM(25), t3101, SITE(2018)); t3101; });
(void)({ const Value t3102 = c2_9287; invoke(t3102, NM(174), SITE(2019), nullptr, uint32_t(0)); });
double H6_9299 = (1.1 * num(m3_9284));
{ double e_9300 = 0.0;
for (; (e_9300 <= 6.0); (e_9300 = (e_9300 + 1.0))) {
(void)({ const Value t3104 = c2_9287; ({ const Value t3105[] = {add(x_9282, Value((((d_9295 * e_9300) / 6.0) * w_9293))), Value(({ double t3109 = ({ double t3108 = ({ double t3106 = (num(y_9283) - (h4_9285 * num(m3_9284))); (t3106 + (num(a2_9296) * H6_9299)); }); (t3108 + (({ double t3107 = ((std::sin((num(t_9294) - e_9300)) * 0.07) * num(m3_9284)); (t3107 * e_9300); }) / 3.0)); }); (t3109 + ((e_9300 * 0.04) * num(m3_9284))); }))}; invoke(t3104, NM(180), SITE(2020), t3105, uint32_t(2)); }); });
} }
{ double e_9301 = 6.0;
for (; (e_9301 >= 0.0); (e_9301 = (e_9301 - 1.0))) {
(void)({ const Value t3111 = c2_9287; ({ const Value t3112[] = {add(x_9282, Value((((d_9295 * e_9301) / 6.0) * w_9293))), Value(({ double t3116 = ({ double t3115 = ({ double t3113 = (num(y_9283) - (h4_9285 * num(m3_9284))); (t3113 + (num(b_9297) * H6_9299)); }); (t3115 + (({ double t3114 = ((std::sin((num(t_9294) - e_9301)) * 0.07) * num(m3_9284)); (t3114 * e_9301); }) / 3.0)); }); (t3116 + ((e_9301 * 0.04) * num(m3_9284))); }))}; invoke(t3111, NM(180), SITE(2021), t3112, uint32_t(2)); }); });
} }
(void)({ const Value t3117 = c2_9287; invoke(t3117, NM(176), SITE(2022), nullptr, uint32_t(0)); });
}
}
(void)({ mixc17_9290; undefined; });
(void)({ css12_9288; undefined; });
(void)({ L3_9289; undefined; });
return undefined;
}
// foot8 14882
double f256(double q2_9454, Value a2_9448, Value y_9402, double W9_9406, Value m3_9400, double H6_9407, Value i_9394) { 
return ((({ Value t3577 = element(a2_9448, 1.0); (num(t3577) - (num(y_9402) - (f252((1.0 + (q2_9454 / W9_9406)), H6_9407, i_9394) * num(m3_9400)))); }) / num(m3_9400)) - 2.0);
}
// function 20071
Value w332(const Call& c) { (void)c;   const Value r_9953 = c.fn->held_()[0]; const Value L3_9955 = c.fn->held_()[1];  Value __10133 = c[0]; Value i_10134 = c[1]; Value l_10135 = c[2]; 
return Value((({ Value t5061 = ({ Value t5060 = add(i_10134, Value(0.5)); add(t5060, ({ const Value t5058 = r_9953; ({ const Value t5059[] = {Value((-0.14)), Value(0.14)}; invoke(t5058, NM(447), SITE(3187), t5059, uint32_t(2)); }); })); }); (num(t5061) / num(lengthOf(l_10135, SITE(3188)))); }) * num(L3_9955)));
}
// laneEnds 20321
Value f425(Value a2_10414, Value b_10415, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919, Box* land2_9885, Box* REG_9886) { 
Value out10_10416 = Value(array());
Box* c2_10417 = box(f417(a2_10414, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919));
{ double n3_10418 = 0.0;
for (; truthy(({ const bool t5421 = (n3_10418 < 9.0); !t5421 ? Value(t5421) : c2_10417->v; })); (n3_10418 = (n3_10418 + 1.0))) {
{
Value l_10419 = ({ const Value t5423 = c2_10417->v; Value t5422 = get(t5423, NM(521), SITE(3498)); if (!truthy(t5422)) { t5422 = ({ const Value t5424 = Value(function(w426, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10417), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2)); call(t5424, undefined, nullptr, uint32_t(0)); }); set(t5423, NM(521), t5422, SITE(3499)); } t5422; });
for (Walk t5425(l_10419); t5425.next();) { Value q2_10429 = t5425.now();
if ((less(get(q2_10429, NM(77), SITE(3500)), a2_10414, 3) && less(get(q2_10429, NM(77), SITE(3501)), b_10415, 2))) {
(void)({ const Value t5426 = out10_10416; ({ const Value t5427[] = {q2_10429}; invoke(t5426, NM(2), SITE(3502), t5427, uint32_t(1)); }); });
}
}
if (less(get(c2_10417->v, NM(75), SITE(3503)), b_10415, 3)) {
break;
}
(void)(c2_10417->v = f417(add(get(c2_10417->v, NM(75), SITE(3504)), Value(1.0)), here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919));
}
} }
return out10_10416;
}
Value w425(const Call& c) { (void)c; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f425(c[0], c[1], find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919, land2_9885, REG_9886)); }
// seek 20454
Value w453(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10507 = c[0]; Value from3_10508 = c[1]; 
{ double j_10509 = std::floor((num(from3_10508) / G.J2_764)); double n3_10510 = 0.0;
for (; (n3_10510 < 60.0); (j_10509 = (j_10509 + 1.0)), (n3_10510 = (n3_10510 + 1.0))) {
for (Walk t5535(f380(Value(j_10509), journeys9_9893, JOURNEYS_9887, seed2_9883)); t5535.next();) { Value c2_10511 = t5535.now();
if ((equal(get(c2_10511, NM(114), SITE(3586)), type_10507) && less(get(c2_10511, NM(123), SITE(3587)), from3_10508, 1))) {
return get(c2_10511, NM(123), SITE(3588));
}
}
} }
return null;
}
// wires 20457
Value w456(const Call& c) { (void)c;   Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10516 = c[0]; 
Value c2_10517 = f417(s2_10516, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); double x_10518 = (num(s2_10516) - num(get(c2_10517, NM(123), SITE(3589))));
return ({ const Value t5541 = ({ const Value t5539 = get(c2_10517, NM(424), SITE(3590)); ({ const Value t5540[] = {Value(function(w457, "", 1, {Value(x_10518)}, 2))}; invoke(t5539, NM(370), SITE(3591), t5540, uint32_t(1)); }); }); truthy(t5541) ? t5541 : null; });
}
// area5 26465
Value f562(Value p_11495, Value col_11496, Value ink_11497, Value c2_11404, bool big3_11417, Value line8_11414, double w_11411, Value got_11431) { if (missing(ink_11497)) ink_11497 = Value(true); 
(void)f551(got_11431, c2_11404, big3_11417, w_11411, line8_11414);
(void)({ const Value t7816 = c2_11404; invoke(t7816, NM(174), SITE(5392), nullptr, uint32_t(0)); });
(void)({ const Value t7817 = p_11495; ({ const Value t7818[] = {Value(function(w563, "", 2, {c2_11404}, 2))}; invoke(t7817, NM(21), SITE(5393), t7818, uint32_t(1)); }); });
(void)({ const Value t7819 = c2_11404; invoke(t7819, NM(179), SITE(5394), nullptr, uint32_t(0)); });
(void)({ const Value t7820 = col_11496; set(c2_11404, NM(25), t7820, SITE(5395)); t7820; });
(void)({ const Value t7821 = c2_11404; invoke(t7821, NM(176), SITE(5396), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7822 = ink_11497; !truthy(t7822) ? t7822 : Value(big3_11417); }))) {
{
(void)({ const Value t7823 = line8_11414; set(c2_11404, NM(173), t7823, SITE(5397)); t7823; });
(void)({ const double t7824 = (0.8 * w_11411); set(c2_11404, NM(177), Value(t7824), SITE(5398)); t7824; });
(void)({ const Value t7825 = c2_11404; invoke(t7825, NM(178), SITE(5399), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w562(const Call& c) { (void)c; const Value c2_11404 = c.fn->held_()[0]; const bool big3_11417 = truthy(c.fn->held_()[1]); const Value line8_11414 = c.fn->held_()[2]; const double w_11411 = num(c.fn->held_()[3]); const Value got_11431 = c.fn->held_()[4]; return Value(f562(c[0], c[1], c[2], c2_11404, big3_11417, line8_11414, w_11411, got_11431)); }
// case 26981
Value w604(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value o_11578 = c.fn->held_()[3]; const Value area5_11575 = c.fn->held_()[4]; const Value line8_11573 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7];   
(void)({ double t8330 = (num(x_11580) - 0.2); double t8331 = (num(y_11581) - 0.42); f579(Value(t8330), Value(t8331), 0.42, 0.34, ({ const Value t8328[] = {({ const Value t8329 = get(o_11578, NM(165), SITE(5722)); truthy(t8329) ? t8329 : TX(406); })}; call(tint4_11572, undefined, t8328, uint32_t(1)); }), undefined, area5_11575); });
(void)f580(listed({listed({Value((num(x_11580) - 0.06)), Value((num(y_11581) - 0.08))}), listed({x_11580, y_11581}), listed({add(x_11580, Value(0.06)), Value((num(y_11581) - 0.08))})}), 0.02, undefined, line8_11573, c2_11569, w_11570);
return undefined;
}
// go4 29297
Value f738(double off3_12284, double S37_12285, double up6_12286, Value going2_12255, Value f3_12272, double ph_12254) { Globals& G = *now_; 
if (!truthy(going2_12255)) {
return listed({Value((truthy(f3_12272) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_12287 = Jmod((ph_12254 + off3_12284), 1.0); double d_12288 = 0.62;
if ((p_12287 < d_12288)) {
return listed({Value((S37_12285 * (1.0 - ((2.0 * p_12287) / d_12288)))), Value(0.0)});
}
double u_12289 = ((p_12287 - d_12288) / (1.0 - d_12288)); double v_12290 = ((u_12289 * u_12289) * (3.0 - (2.0 * u_12289)));
return listed({Value((S37_12285 * ((-1.0) + (2.0 * v_12290)))), Value((up6_12286 * Jpow(num(({ const Value t11262[] = {Value((u_12289 * num(G.PI5_1085)))}; call(G.sin4_1080, undefined, t11262, uint32_t(1)); })), 1.2)))});
}
// s2 29619
Value f749(double off3_12373, double S37_12374, bool go4_12348, double f3_12364, double ph_12349) { Globals& G = *now_; 
if (!go4_12348) {
return listed({Value((truthy(f3_12364) ? 0.025 : 0.0)), Value(0.0)});
}
double p_12375 = Jmod((ph_12349 + off3_12373), 1.0);
return ((p_12375 < 0.62) ? listed({Value((S37_12374 * (1.0 - ((2.0 * p_12375) / 0.62)))), Value(0.0)}) : listed({Value((S37_12374 * ((-1.0) + ((2.0 * (p_12375 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t11620[] = {Value((((p_12375 - 0.62) / 0.38) * num(G.PI5_1085)))}; call(G.sin4_1080, undefined, t11620, uint32_t(1)); }))))}));
}
// side7 30862
Value f786(double s3_12726, Value R4_12706, Value D10_12710) { Globals& G = *now_; 
Value e_12727 = Value(0.0);
for (Walk t12553(get(R4_12706, NM(284), SITE(8163))); t12553.next();) { const Value t12554 = listOf(t12553.now()); Value x2_12728 = element(t12554, 0.0); Value w_12729 = element(t12554, 2.0);
if (((s3_12726 < 0.0) ? less(x2_12728, D10_12710, 0) : less(add(x2_12728, w_12729), D10_12710, 1))) {
(void)(e_12727 = ({ const Value t12555[] = {e_12727, Value(((s3_12726 < 0.0) ? (num(D10_12710) - num(x2_12728)) : (num(add(x2_12728, w_12729)) - num(D10_12710))))}; call(G.max6_1203, undefined, t12555, uint32_t(2)); }));
}
}
return e_12727;
}
// function 31175
Value w801(const Call& c) { (void)c;     Value v_12816 = c[0]; 
return Value((num(v_12816) * 0.8));
}
// function 31310
Value w816(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12751 = c.fn->held_()[0]; const Value p_12756 = c.fn->held_()[1]; const Value css12_12753 = c.fn->held_()[2]; const Value I2_12768 = c.fn->held_()[3]; const Value T5_12746 = c.fn->held_()[4]; const Value n3_12758 = c.fn->held_()[5];   
Value V4_12892 = ({ const Value t13088[] = {add(get(G.IN_1211, NM(376), SITE(8459)), Value(0.3))}; call(box10_12751, undefined, t13088, uint32_t(1)); });
for (Walk t13089(listed({Value((-0.62)), Value(0.62)})); t13089.next();) { Value e_12893 = t13089.now();
{
(void)({ const Value t13090 = V4_12892; ({ const Value t13091[] = {Value((num(add(get(p_12756, NM(550), SITE(8460)), e_12893)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f796(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t13090, NM(229), SITE(8461), t13091, uint32_t(5)); }); });
(void)({ const Value t13092 = V4_12892; ({ const Value t13093[] = {Value((num(add(get(p_12756, NM(550), SITE(8462)), e_12893)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f796(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t13092, NM(229), SITE(8463), t13093, uint32_t(6)); }); });
}
}
return undefined;
}
// function 32139
Value w876(const Call& c) { (void)c;   const Value x_13238 = c.fn->held_()[0];  const Value t13786 = listOf(c[0]); Value u_13239 = element(t13786, 0.0); Value v_13240 = element(t13786, 1.0); 
return listed({add(x_13238, u_13239), v_13240});
}
// function 32749
Value w888(const Call& c) { (void)c;   const Value c2_13286 = c.fn->held_()[0];   
return ({ const Value t13960 = c2_13286; invoke(t13960, NM(176), SITE(9098), nullptr, uint32_t(0)); });
}
// function 32862
Value w915(const Call& c) { (void)c;   const Value K_13340 = c.fn->held_()[0];  Value q2_13408 = c[0]; 
return ({ Value t14127 = get(K_13340, NM(290), SITE(9186)); element(t14127, element(q2_13408, 0.0)); });
}
// function 33584
Value w994(const Call& c) { (void)c;   const Value L3_13681 = c.fn->held_()[0];  Value a2_13690 = c[0]; Value i_13691 = c[1]; 
(void)({ const double t15329 = 1.0; set(a2_13690, NM(139), Value(t15329), SITE(9860)); t15329; });
(void)({ const Value t15331 = ({ const Value t15330 = element(element(L3_13681, i_13691), 1.0); set(a2_13690, NM(476), t15330, SITE(9861)); t15330; }); set(a2_13690, NM(138), t15331, SITE(9862)); t15331; });
return undefined;
}
// function 33988
Value w1058(const Call& c) { (void)c;     Value q2_13819 = c[0]; 
return Value(({ const bool t16155 = true; set(q2_13819, NM(955), Value(t16155), SITE(10448)); t16155; }));
}
// function 34057
Value w1075(const Call& c) { (void)c;   const Value s2_13842 = c.fn->held_()[0]; const Value S37_13841 = c.fn->held_()[1];  Value c2_13851 = c[0]; 
return ({ const Value t16310 = Value(function(w1076, "", 0, {c2_13851, s2_13842, S37_13841}, 0)); call(t16310, undefined, nullptr, uint32_t(0)); });
}
// function 35418
Value w1249(const Call& c) { (void)c;   const Value g_14238 = c.fn->held_()[0];   
return Value(({ Value t19342 = get(g_14238, NM(136), SITE(12613)); equal(t19342, ({ 0.0; undefined; })); }));
}
// function 36023
Value w1321(const Call& c) { (void)c;   const Value S37_14413 = c.fn->held_()[0];  Value a2_14418 = c[0]; 
return ({ const Value t20470 = a2_14418; ({ const Value t20471[] = {get(a2_14418, NM(522), SITE(13327)), get(S37_14413, NM(133), SITE(13328))}; invoke(t20470, NM(945), SITE(13329), t20471, uint32_t(2)); }); });
}
// function 36137
static Sleeper g1338(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_14454 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_14452 = c.fn->held_()[1]; const Value b_14453 = c.fn->held_()[2];  
while (truthy(on13_14454->v)) {
{
(void)({ const Value t20722 = l_14452; ({ const Value t20723[] = {Value(function(w1339, "", 2, {b_14453}, 2))}; invoke(t20722, NM(21), SITE(13492), t20723, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36194
static Sleeper g1344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14481 = c[0]; 
Value a2_14482 = ({ const Value t20839 = S37_14481; ({ const Value t20840[] = {({ const Value t20841 = S37_14481; ({ const Value t20842[] = {TX(39), TX(714), TX(943)}; invoke(t20841, NM(946), SITE(13572), t20842, uint32_t(3)); }); }), ({ const Value t20843 = S37_14481; ({ const Value t20844[] = {TX(12), TX(9)}; invoke(t20843, NM(946), SITE(13573), t20844, uint32_t(2)); }); })}; invoke(t20839, NM(947), SITE(13574), t20840, uint32_t(2)); }); });
(void)({ const Value t20845 = ({ 0.0; undefined; }); set(a2_14482, NM(57), t20845, SITE(13575)); t20845; });
(void)({ const Value t20846 = TX(1281); set(a2_14482, NM(684), t20846, SITE(13576)); t20846; });
(void)(co_await Each{({ const Value t20847 = a2_14482; ({ const Value t20848[] = {get(S37_14481, NM(7), SITE(13577)), get(S37_14481, NM(133), SITE(13578))}; invoke(t20847, NM(945), SITE(13579), t20848, uint32_t(2)); }); })});
Value e_14483 = ({ const Value t20849 = S37_14481; ({ const Value t20850[] = {TX(1282), add(get(S37_14481, NM(7), SITE(13580)), Value(0.75)), Value((num(get(S37_14481, NM(133), SITE(13581))) - 0.04)), made(SHAPE(283), {TX(2)})}; invoke(t20849, NM(954), SITE(13582), t20850, uint32_t(4)); }); }); Value s2_14484 = ({ const Value t20851 = S37_14481; ({ const Value t20852[] = {TX(1099), get(S37_14481, NM(7), SITE(13583)), add(get(S37_14481, NM(133), SITE(13584)), Value(0.03))}; invoke(t20851, NM(954), SITE(13585), t20852, uint32_t(3)); }); });
(void)({ const double t20853 = 1.0; set(a2_14482, NM(139), Value(t20853), SITE(13586)); t20853; });
(void)({ const Value t20854 = TX(921); set(a2_14482, NM(476), t20854, SITE(13587)); t20854; });
Value o_14485 = (truthy(({ const Value t20857 = S37_14481; ({ const Value t20858[] = {Value(0.6)}; invoke(t20857, NM(236), SITE(13589), t20858, uint32_t(1)); }); })) ? ({ const Value t20855 = S37_14481; ({ const Value t20856[] = {TX(727), TX(12)}; invoke(t20855, NM(947), SITE(13588), t20856, uint32_t(2)); }); }) : null);
if (truthy(o_14485)) {
(void)({ const Value t20859 = S37_14481; ({ const Value t20860[] = {({ const Value t20861 = Value(function(w1345, "", 0, {S37_14481, o_14485}, 0)); call(t20861, undefined, nullptr, uint32_t(0)); })}; invoke(t20859, NM(332), SITE(13590), t20860, uint32_t(1)); }); });
}
{ double i_14486 = 0.0;
for (; (i_14486 < 6.0); (i_14486 = (i_14486 + 1.0))) {
{
(void)(co_await Each{({ const Value t20863 = a2_14482; ({ const Value t20864[] = {TX(1066), ({ const Value t20865 = S37_14481; ({ const Value t20866[] = {Value(5.0), Value(8.0)}; invoke(t20865, NM(140), SITE(13591), t20866, uint32_t(2)); }); }), made(SHAPE(118), {TX(990)})}; invoke(t20863, NM(949), SITE(13592), t20864, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20867 = a2_14482; ({ const Value t20868[] = {TX(921), ({ const Value t20869 = S37_14481; ({ const Value t20870[] = {Value(2.0), Value(4.0)}; invoke(t20869, NM(140), SITE(13593), t20870, uint32_t(2)); }); })}; invoke(t20867, NM(949), SITE(13594), t20868, uint32_t(2)); }); })});
}
} }
(void)({ const double t20871 = 0.0; set(a2_14482, NM(476), Value(t20871), SITE(13595)); t20871; });
(void)(co_await Each{({ const Value t20872 = a2_14482; ({ const Value t20873[] = {TX(807), Value(3.0)}; invoke(t20872, NM(949), SITE(13596), t20873, uint32_t(2)); }); })});
(void)({ const bool t20875 = ({ const bool t20874 = true; set(s2_14484, NM(955), Value(t20874), SITE(13597)); t20874; }); set(e_14483, NM(955), Value(t20875), SITE(13598)); t20875; });
(void)(co_await Each{({ const Value t20876 = a2_14482; invoke(t20876, NM(951), SITE(13599), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36684
static Sleeper g1392(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14645 = c[0]; 
Value l_14646 = listed({({ const Value t21906 = S37_14645; ({ const Value t21907[] = {({ const Value t21908 = S37_14645; ({ const Value t21909[] = {TX(715), TX(39), TX(943)}; invoke(t21908, NM(946), SITE(14255), t21909, uint32_t(3)); }); }), ({ const Value t21910 = S37_14645; ({ const Value t21911[] = {TX(12), TX(9)}; invoke(t21910, NM(946), SITE(14256), t21911, uint32_t(2)); }); })}; invoke(t21906, NM(947), SITE(14257), t21907, uint32_t(2)); }); }), ({ const Value t21912 = S37_14645; ({ const Value t21913[] = {({ const Value t21914 = S37_14645; ({ const Value t21915[] = {TX(943), TX(714), TX(762)}; invoke(t21914, NM(946), SITE(14258), t21915, uint32_t(3)); }); }), TX(12)}; invoke(t21912, NM(947), SITE(14259), t21913, uint32_t(2)); }); })});
(void)({ const Value t21916 = l_14646; ({ const Value t21917[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t21916, NM(21), SITE(14260), t21917, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21918 = S37_14645; ({ const Value t21919[] = {({ const Value t21920 = element(l_14646, 0.0); ({ const Value t21921[] = {Value((num(get(S37_14645, NM(7), SITE(14261))) - 0.4)), get(S37_14645, NM(133), SITE(14262)), G.slow2_1301}; invoke(t21920, NM(945), SITE(14263), t21921, uint32_t(3)); }); }), ({ const Value t21922 = element(l_14646, 1.0); ({ const Value t21923[] = {add(get(S37_14645, NM(7), SITE(14264)), Value(0.5)), get(S37_14645, NM(133), SITE(14265)), G.slow2_1301}; invoke(t21922, NM(945), SITE(14266), t21923, uint32_t(3)); }); })}; invoke(t21918, NM(285), SITE(14267), t21919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21924 = S37_14645; ({ const Value t21925[] = {({ const Value t21926 = element(l_14646, 0.0); ({ const Value t21927[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21926, NM(949), SITE(14268), t21927, uint32_t(3)); }); }), ({ const Value t21928 = element(l_14646, 1.0); ({ const Value t21929[] = {TX(807), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21928, NM(949), SITE(14269), t21929, uint32_t(3)); }); })}; invoke(t21924, NM(285), SITE(14270), t21925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21930 = S37_14645; ({ const Value t21931[] = {({ const Value t21932 = element(l_14646, 0.0); ({ const Value t21933[] = {TX(725), Value(4.0)}; invoke(t21932, NM(949), SITE(14271), t21933, uint32_t(2)); }); }), ({ const Value t21934 = element(l_14646, 1.0); ({ const Value t21935[] = {TX(661), Value(4.0), made(SHAPE(118), {TX(665)})}; invoke(t21934, NM(949), SITE(14272), t21935, uint32_t(3)); }); })}; invoke(t21930, NM(285), SITE(14273), t21931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21936[] = {S37_14645, element(l_14646, 0.0), element(l_14646, 1.0), ({ const Value t21937 = S37_14645; ({ const Value t21938[] = {Value(8.0), Value(18.0)}; invoke(t21937, NM(140), SITE(14274), t21938, uint32_t(2)); }); })}; call(G.chat_6438, undefined, t21936, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21939 = S37_14645; ({ Arr* t21940 = array(1); spread(t21940, ({ const Value t21941 = l_14646; ({ const Value t21942[] = {Value(function(w1394, "", 1, {}, 2))}; invoke(t21941, NM(16), SITE(14275), t21942, uint32_t(1)); }); })); const Value t21940r = invoke(t21939, NM(285), SITE(14276), t21940->a, uint32_t(t21940->n)); keep(t21940); t21940r; }); })});
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38462
static Sleeper g1473(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14904 = c[0]; 
Value r_14905 = ({ const Value t23481 = S37_14904; ({ const Value t23482[] = {TX(1330), Value((num(element(get(S37_14904, NM(337), SITE(15291)), 0.0)) - 2.0)), get(S37_14904, NM(133), SITE(15292)), made(SHAPE(209), {Value(1.0)})}; invoke(t23481, NM(954), SITE(15293), t23482, uint32_t(4)); }); }); Value a2_14906 = ({ const Value t23483 = S37_14904; ({ const Value t23484[] = {TX(727), TX(9)}; invoke(t23483, NM(947), SITE(15294), t23484, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23485 = S37_14904; ({ const Value t23486[] = {({ const Value t23487 = S37_14904; ({ const Value t23488[] = {r_14905, Value((num(get(S37_14904, NM(7), SITE(15295))) - 0.6)), Value(1.4)}; invoke(t23487, NM(996), SITE(15296), t23488, uint32_t(3)); }); }), ({ const Value t23489 = a2_14906; ({ const Value t23490[] = {add(get(S37_14904, NM(7), SITE(15297)), Value(0.4)), get(S37_14904, NM(133), SITE(15298))}; invoke(t23489, NM(945), SITE(15299), t23490, uint32_t(2)); }); })}; invoke(t23485, NM(285), SITE(15300), t23486, uint32_t(2)); }); })});
(void)({ const double t23491 = (-1.0); set(a2_14906, NM(139), Value(t23491), SITE(15301)); t23491; });
(void)(co_await Each{({ const Value t23492 = a2_14906; ({ const Value t23493[] = {TX(833), Value(1.6)}; invoke(t23492, NM(949), SITE(15302), t23493, uint32_t(2)); }); })});
(void)({ const Value t23494 = TX(55); set(a2_14906, NM(57), t23494, SITE(15303)); t23494; });
(void)(co_await Each{({ const Value t23495 = a2_14906; ({ const Value t23496[] = {TX(202), Value(2.4)}; invoke(t23495, NM(949), SITE(15304), t23496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23497 = a2_14906; ({ const Value t23498[] = {({ const Value t23499 = S37_14904; ({ const Value t23500[] = {TX(861), TX(1015), TX(965)}; invoke(t23499, NM(946), SITE(15305), t23500, uint32_t(3)); }); }), Value(1.6)}; invoke(t23497, NM(949), SITE(15306), t23498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23501 = S37_14904; ({ const Value t23502[] = {({ const Value t23503 = S37_14904; ({ const Value t23504[] = {r_14905, Value((num(element(get(S37_14904, NM(337), SITE(15307)), 0.0)) - 3.0)), Value(1.4)}; invoke(t23503, NM(996), SITE(15308), t23504, uint32_t(3)); }); }), ({ const Value t23505 = a2_14906; ({ const Value t23506[] = {Value(1.0), made(SHAPE(214), {Value(true)})}; invoke(t23505, NM(951), SITE(15309), t23506, uint32_t(2)); }); })}; invoke(t23501, NM(285), SITE(15310), t23502, uint32_t(2)); }); })});
(void)({ const bool t23507 = true; set(r_14905, NM(955), Value(t23507), SITE(15311)); t23507; });
co_return undefined;
}
Value w1473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38583
Value w1494(const Call& c) { (void)c;   const Value S37_14956 = c.fn->held_()[0];  Value a2_14963 = c[0]; 
return ({ const Value t23791 = a2_14963; ({ const Value t23792[] = {({ const Value t23793 = S37_14956; ({ const Value t23794[] = {TX(1170), TX(834), TX(1385)}; invoke(t23793, NM(946), SITE(15502), t23794, uint32_t(3)); }); }), Value(7.0)}; invoke(t23791, NM(949), SITE(15503), t23792, uint32_t(2)); }); });
}
// trunk3 41299
Value f1548(double T5_15283, Value q2_15227, Value o_15226, Value wag_15233, bool moving_15234, double ph_15238, Value c2_15221) { Globals& G = *now_; 
const Value t24580 = listOf(get(q2_15227, NM(224), SITE(16174))); Value tx_15284 = element(t24580, 0.0); Value ty_15285 = element(t24580, 1.0); Value W9_15286 = element(t24580, 2.0); Value len2_15287 = element(t24580, 3.0); Value e_15288 = ({ const Value t24581 = get(o_15226, NM(790), SITE(16175)); truthy(t24581) ? t24581 : Value(0.0); }); double sw_15289 = ({ double t24582 = (std::sin((num(wag_15233) * 0.7)) * 0.12); (t24582 + (moving_15234 ? (std::sin((ph_15238 * G.TAU21_1378)) * 0.08) : 0.0)); }); double n3_15290 = 8.0; Value L3_15291 = Value(array()); Value R4_15292 = Value(array());
{ double i_15293 = 0.0;
for (; (i_15293 <= n3_15290); (i_15293 = (i_15293 + 1.0))) {
{
double u_15294 = (i_15293 / n3_15290); double X_15295 = ({ double t24586 = ({ Value t24585 = ({ Value t24584 = add(tx_15284, Value((num(W9_15286) * (0.32 + (0.3 * std::sin((u_15294 * 2.4))))))); add(t24584, Value(((((sw_15289 * u_15294) * u_15294) * num(len2_15287)) * 0.5))); }); (num(t24585) - (((u_15294 * u_15294) * num(W9_15286)) * 0.5)); }); (t24586 - (((num(e_15288) * Jmax(0.0, (u_15294 - 0.55))) * num(len2_15287)) * 0.9)); }); double Y_15296 = ({ double t24588 = (num(ty_15285) - ({ double t24587 = (u_15294 * num(len2_15287)); (t24587 * (1.0 - (0.12 * num(e_15288)))); })); (t24588 + (((num(e_15288) * Jpow(Jmax(0.0, (u_15294 - 0.62)), 1.2)) * num(len2_15287)) * 0.9)); }); double t_15297 = ((num(W9_15286) * ((0.5 - (0.34 * u_15294)) + (0.24 * Jpow((1.0 - u_15294), 5.0)))) + T5_15283);
(void)({ const Value t24589 = L3_15291; ({ const Value t24590[] = {listed({Value((X_15295 - t_15297)), Value((Y_15296 + (t_15297 * 0.3)))})}; invoke(t24589, NM(2), SITE(16176), t24590, uint32_t(1)); }); });
(void)({ const Value t24591 = R4_15292; ({ const Value t24592[] = {listed({Value((X_15295 + t_15297)), Value((Y_15296 - (t_15297 * 0.1)))})}; invoke(t24591, NM(1002), SITE(16177), t24592, uint32_t(1)); }); });
}
} }
(void)({ const Value t24593 = c2_15221; invoke(t24593, NM(174), SITE(16178), nullptr, uint32_t(0)); });
for (Walk t24594(({ Arr* t24595 = array(2); spread(t24595, L3_15291); spread(t24595, R4_15292); Value{t24595}; })); t24594.next();) { Value p_15298 = t24594.now();
(void)({ const Value t24596 = c2_15221; ({ Arr* t24597 = array(1); spread(t24597, p_15298); const Value t24597r = invoke(t24596, NM(180), SITE(16179), t24597->a, uint32_t(t24597->n)); keep(t24597); t24597r; }); });
}
(void)({ const Value t24598 = c2_15221; invoke(t24598, NM(179), SITE(16180), nullptr, uint32_t(0)); });
return undefined;
}
// chevron 41941
Value f1568(Value K_15416, Value x_15417, double y_15418, double m3_15419, Value paint4_15420, Value shines_15421, double smear_15422) { 
const Value t24998 = K_15416; needObject(t24998); Value c2_15423 = get(t24998, NM(154), SITE(16630)); Value css12_15424 = get(t24998, NM(248), SITE(16631)); double w_15425 = (0.76 * m3_15419); double y02_15426 = (y_15418 - (1.51 * m3_15419)); double h4_15427 = (0.76 * m3_15419); double soft9_15428 = ((smear_15422 * m3_15419) * 0.2); double l_15429 = (num(x_15417) - (w_15425 / 2.0)); double thin2_15430 = Jpow((w_15425 / (w_15425 + soft9_15428)), 0.7);
(void)({ const Value t25001 = ({ const Value t24999[] = {({ const Value t25000[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_15420, undefined, t25000, uint32_t(1)); }), Value((0.9 * thin2_15430))}; call(css12_15424, undefined, t24999, uint32_t(2)); }); set(c2_15423, NM(173), t25001, SITE(16632)); t25001; });
(void)({ const double t25002 = Jmax(1.2, (0.06 * m3_15419)); set(c2_15423, NM(177), Value(t25002), SITE(16633)); t25002; });
(void)({ const Value t25003 = c2_15423; invoke(t25003, NM(174), SITE(16634), nullptr, uint32_t(0)); });
for (Walk t25004(listed({Value((-0.22)), Value(0.22)})); t25004.next();) { Value e_15431 = t25004.now();
{
(void)({ const Value t25005 = c2_15423; ({ const Value t25006[] = {add(x_15417, Value((num(e_15431) * m3_15419))), Value(y_15418)}; invoke(t25005, NM(181), SITE(16635), t25006, uint32_t(2)); }); });
(void)({ const Value t25007 = c2_15423; ({ const Value t25008[] = {add(x_15417, Value((num(e_15431) * m3_15419))), Value((y02_15426 + h4_15427))}; invoke(t25007, NM(180), SITE(16636), t25008, uint32_t(2)); }); });
}
}
(void)({ const Value t25009 = c2_15423; invoke(t25009, NM(178), SITE(16637), nullptr, uint32_t(0)); });
(void)({ const Value t25012 = ({ const Value t25010[] = {({ const Value t25011[] = {listed({Value(232.0), Value(233.0), Value(229.0)})}; call(shines_15421, undefined, t25011, uint32_t(1)); }), Value((0.96 * thin2_15430))}; call(css12_15424, undefined, t25010, uint32_t(2)); }); set(c2_15423, NM(25), t25012, SITE(16638)); t25012; });
(void)({ const Value t25013 = c2_15423; ({ const Value t25014[] = {Value((l_15429 - (soft9_15428 / 2.0))), Value(y02_15426), Value((w_15425 + soft9_15428)), Value(h4_15427)}; invoke(t25013, NM(44), SITE(16639), t25014, uint32_t(4)); }); });
if ((soft9_15428 < w_15425)) {
{
(void)({ const Value t25015 = c2_15423; invoke(t25015, NM(31), SITE(16640), nullptr, uint32_t(0)); });
(void)({ const Value t25016 = c2_15423; invoke(t25016, NM(174), SITE(16641), nullptr, uint32_t(0)); });
(void)({ const Value t25017 = c2_15423; ({ const Value t25018[] = {Value(l_15429), Value(y02_15426), Value(w_15425), Value(h4_15427)}; invoke(t25017, NM(229), SITE(16642), t25018, uint32_t(4)); }); });
(void)({ const Value t25019 = c2_15423; invoke(t25019, NM(305), SITE(16643), nullptr, uint32_t(0)); });
(void)({ const Value t25022 = ({ const Value t25020[] = {({ const Value t25021[] = {listed({Value(204.0), Value(44.0), Value(36.0)})}; call(shines_15421, undefined, t25021, uint32_t(1)); }), Value((0.95 * thin2_15430))}; call(css12_15424, undefined, t25020, uint32_t(2)); }); set(c2_15423, NM(25), t25022, SITE(16644)); t25022; });
(void)({ const Value t25023 = c2_15423; invoke(t25023, NM(174), SITE(16645), nullptr, uint32_t(0)); });
for (Walk t25024(listed({Value(0.05), Value(0.52)})); t25024.next();) { Value e_15432 = t25024.now();
{
double a2_15433 = (l_15429 + (num(e_15432) * w_15425)); double t_15434 = (0.22 * w_15425); double p_15435 = (0.26 * w_15425);
(void)({ const Value t25025 = c2_15423; ({ const Value t25026[] = {Value(a2_15433), Value(y02_15426)}; invoke(t25025, NM(181), SITE(16646), t25026, uint32_t(2)); }); });
(void)({ const Value t25027 = c2_15423; ({ const Value t25028[] = {Value((a2_15433 + t_15434)), Value(y02_15426)}; invoke(t25027, NM(180), SITE(16647), t25028, uint32_t(2)); }); });
(void)({ const Value t25029 = c2_15423; ({ const Value t25030[] = {Value(((a2_15433 + t_15434) + p_15435)), Value((y02_15426 + (h4_15427 / 2.0)))}; invoke(t25029, NM(180), SITE(16648), t25030, uint32_t(2)); }); });
(void)({ const Value t25031 = c2_15423; ({ const Value t25032[] = {Value((a2_15433 + t_15434)), Value((y02_15426 + h4_15427))}; invoke(t25031, NM(180), SITE(16649), t25032, uint32_t(2)); }); });
(void)({ const Value t25033 = c2_15423; ({ const Value t25034[] = {Value(a2_15433), Value((y02_15426 + h4_15427))}; invoke(t25033, NM(180), SITE(16650), t25034, uint32_t(2)); }); });
(void)({ const Value t25035 = c2_15423; ({ const Value t25036[] = {Value((a2_15433 + p_15435)), Value((y02_15426 + (h4_15427 / 2.0)))}; invoke(t25035, NM(180), SITE(16651), t25036, uint32_t(2)); }); });
(void)({ const Value t25037 = c2_15423; invoke(t25037, NM(179), SITE(16652), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25038 = c2_15423; invoke(t25038, NM(176), SITE(16653), nullptr, uint32_t(0)); });
(void)({ const Value t25039 = c2_15423; invoke(t25039, NM(38), SITE(16654), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// coatOf2 46900
Value f1700(Value q2_16475, Value whole3_16476, Value P15_16387, Value d_16377, Value ctx_16370, Value base10_16398, Value tone3_16388, Value p_16378, Value lv_16383, Value o_16375, double px3_16380, Value a2_16376, Value i_16371, Value lit7_16405, Value topL_16401, Value footL_16402, Value lum2_16391, Value rgb10_16408, Value sun_16392) { Globals& G = *now_; 
if (truthy(({ const Value t27157 = whole3_16476; !truthy(t27157) ? t27157 : ({ const Value t27156 = get(P15_16387, NM(1071), SITE(18026)); truthy(t27156) ? t27156 : get(P15_16387, NM(13), SITE(18027)); }); }))) {
{
double l_16485 = (num(element(get(d_16377, NM(521), SITE(18028)), 0.0)) - 4.0); double w_16486 = ((num(element(get(d_16377, NM(521), SITE(18029)), 1.0)) - l_16485) + 4.0); Value h4_16487 = add(({ const Value t27158 = get(d_16377, NM(1029), SITE(18030)); truthy(t27158) ? t27158 : get(d_16377, NM(444), SITE(18031)); }), Value(4.0));
(void)({ const Value t27159 = ctx_16370; invoke(t27159, NM(31), SITE(18032), nullptr, uint32_t(0)); });
(void)({ const Value t27160 = ctx_16370; ({ const Value t27161[] = {q2_16475}; invoke(t27160, NM(305), SITE(18033), t27161, uint32_t(1)); }); });
(void)({ const Value t27162 = base10_16398; set(ctx_16370, NM(45), t27162, SITE(18034)); t27162; });
if (truthy(get(P15_16387, NM(1071), SITE(18035)))) {
{
(void)({ const Value t27163 = ctx_16370; invoke(t27163, NM(31), SITE(18036), nullptr, uint32_t(0)); });
(void)({ const Value t27164 = ctx_16370; ({ const Value t27165[] = {Value(l_16485), h4_16487}; invoke(t27164, NM(195), SITE(18037), t27165, uint32_t(2)); }); });
(void)({ const Value t27166 = ctx_16370; ({ const Value t27167[] = {Value(1.0), Value((-1.0))}; invoke(t27166, NM(170), SITE(18038), t27167, uint32_t(2)); }); });
(void)({ const Value t27168 = ctx_16370; ({ const Value t27169[] = {f1602(P15_16387, w_16486, h4_16487), Value(0.0), Value(0.0), Value(w_16486), h4_16487}; invoke(t27168, NM(46), SITE(18039), t27169, uint32_t(5)); }); });
(void)({ const Value t27170 = ctx_16370; invoke(t27170, NM(38), SITE(18040), nullptr, uint32_t(0)); });
double f4_16488 = (num(({ const Value t27171[] = {({ const Value t27172[] = {TX(585)}; call(tone3_16388, undefined, t27172, uint32_t(1)); })}; call(G.lumOf_1514, undefined, t27171, uint32_t(1)); })) / 0.502);
if ((f4_16488 < 0.99)) {
{
(void)({ const Value t27173 = glue({TX(1546), Value((1.0 - f4_16488)), TX(21)}); set(ctx_16370, NM(25), t27173, SITE(18041)); t27173; });
(void)({ const Value t27174 = ctx_16370; ({ const Value t27175[] = {Value(l_16485), Value(0.0), Value(w_16486), h4_16487}; invoke(t27174, NM(44), SITE(18042), t27175, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t27177 = ({ const Value t27176[] = {get(P15_16387, NM(13), SITE(18043))}; call(tone3_16388, undefined, t27176, uint32_t(1)); }); set(ctx_16370, NM(25), t27177, SITE(18044)); t27177; });
Value Y2_16489 = ({ const Value t27178 = get(d_16377, NM(1062), SITE(18045)); truthy(t27178) ? t27178 : Value((num(get(d_16377, NM(444), SITE(18046))) * 0.56)); });
(void)({ const Value t27179 = ctx_16370; invoke(t27179, NM(174), SITE(18047), nullptr, uint32_t(0)); });
if (truthy(get(p_16378, NM(20), SITE(18048)))) {
(void)({ const Value t27180 = ctx_16370; ({ const Value t27181[] = {get(p_16378, NM(20), SITE(18049))}; invoke(t27180, NM(176), SITE(18050), t27181, uint32_t(1)); }); });
} else {
if (truthy(get(P15_16387, NM(1117), SITE(18051)))) {
{
(void)({ const Value t27182 = ctx_16370; ({ const Value t27183[] = {Value(l_16485), Value((num(Y2_16489) * 0.2))}; invoke(t27182, NM(181), SITE(18052), t27183, uint32_t(2)); }); });
(void)({ const Value t27184 = ctx_16370; ({ const Value t27185[] = {Value((l_16485 + (w_16486 * 0.42))), Value((num(Y2_16489) * 0.2))}; invoke(t27184, NM(180), SITE(18053), t27185, uint32_t(2)); }); });
(void)({ const Value t27186 = ctx_16370; ({ const Value t27187[] = {Value((l_16485 + (w_16486 * 0.62))), h4_16487}; invoke(t27186, NM(180), SITE(18054), t27187, uint32_t(2)); }); });
(void)({ const Value t27188 = ctx_16370; ({ const Value t27189[] = {Value(l_16485), h4_16487}; invoke(t27188, NM(180), SITE(18055), t27189, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t27190 = ctx_16370; ({ const Value t27191[] = {Value(l_16485), Y2_16489, Value(w_16486), h4_16487}; invoke(t27190, NM(229), SITE(18056), t27191, uint32_t(4)); }); });
for (Walk t27192(({ const Value t27194 = get(d_16377, NM(595), SITE(18057)); truthy(t27194) ? t27194 : Value(array()); })); t27192.next();) { const Value t27193 = listOf(t27192.now()); Value a3_16490 = element(t27193, 0.0); Value b2_16491 = element(t27193, 1.0); Value y2_16492 = element(t27193, 2.0);
(void)({ const Value t27195 = ctx_16370; ({ const Value t27196[] = {a3_16490, y2_16492, Value((num(b2_16491) - num(a3_16490))), Value((num(Y2_16489) - num(y2_16492)))}; invoke(t27195, NM(229), SITE(18058), t27196, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t27197 = ctx_16370; invoke(t27197, NM(176), SITE(18059), nullptr, uint32_t(0)); });
(void)({ Value t27199; t27199 = ({ const Value t27200 = get(P15_16387, NM(452), SITE(18060)); if (t27200.none()) goto L27198; ({ const Value t27201[] = {Value(function(w1701, "", 2, {p_16378, tone3_16388, ctx_16370}, 2))}; invoke(t27200, NM(21), SITE(18061), t27201, uint32_t(1)); }); }); L27198: t27199; });
}
}
(void)({ const Value t27202 = ctx_16370; invoke(t27202, NM(38), SITE(18062), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27204 = ({ const Value t27203 = whole3_16476; !truthy(t27203) ? t27203 : get(P15_16387, NM(1138), SITE(18063)); }); !truthy(t27204) ? t27204 : get(p_16378, NM(1138), SITE(18064)); }))) {
{
(void)({ const Value t27205 = ctx_16370; invoke(t27205, NM(31), SITE(18065), nullptr, uint32_t(0)); });
(void)({ const Value t27206 = ctx_16370; ({ const Value t27207[] = {q2_16475}; invoke(t27206, NM(305), SITE(18066), t27207, uint32_t(1)); }); });
(void)({ const Value t27208 = base10_16398; set(ctx_16370, NM(45), t27208, SITE(18067)); t27208; });
(void)({ const Value t27210 = ({ const Value t27209[] = {get(P15_16387, NM(1138), SITE(18068))}; call(tone3_16388, undefined, t27209, uint32_t(1)); }); set(ctx_16370, NM(25), t27210, SITE(18069)); t27210; });
(void)({ const Value t27211 = ctx_16370; ({ const Value t27212[] = {get(p_16378, NM(1138), SITE(18070))}; invoke(t27211, NM(176), SITE(18071), t27212, uint32_t(1)); }); });
(void)({ const Value t27213 = ctx_16370; invoke(t27213, NM(38), SITE(18072), nullptr, uint32_t(0)); });
}
}
Value m3_16477 = (truthy(({ const Value t27227 = ({ const bool t27226 = (!truthy(whole3_16476) || !truthy(lv_16383)); t27226 ? Value(t27226) : get(o_16375, NM(132), SITE(18090)); }); truthy(t27227) ? t27227 : Value((px3_16380 <= 56.0)); })) ? null : (truthy(({ const Value t27225 = get(o_16375, NM(1064), SITE(18088)); !truthy(t27225) ? t27225 : get(d_16377, NM(286), SITE(18089)); })) ? ({ double t27215 = Jmin(3.0, (1500.0 / num(get(d_16377, NM(58), SITE(18073))))); Value t27216 = ({ const Value t27214 = get(d_16377, NM(1139), SITE(18074)); truthy(t27214) ? t27214 : Value(((less(get(d_16377, NM(58), SITE(18075)), Value(800.0), 1) && !truthy(get(d_16377, NM(798), SITE(18076)))) ? 3.0 : 1.0)); }); f1600(q2_16475, d_16377, t27215, t27216, (truthy(get(d_16377, NM(798), SITE(18078))) ? 0.8 : (truthy(get(d_16377, NM(1139), SITE(18077))) ? 0.72 : 1.0))); }) : ({ const Value t27224 = ({ const Value t27217 = get(o_16375, NM(1064), SITE(18079)); truthy(t27217) ? t27217 : Value((!truthy(get(d_16377, NM(286), SITE(18080))) && !truthy(get(a2_16376, NM(388), SITE(18081))))); }); !truthy(t27224) ? t27224 : ({ Value t27221 = ({ const Value t27218[] = {i_16371}; call(G.lowOf_1508, undefined, t27218, uint32_t(1)); }); double t27222 = (truthy(get(o_16375, NM(1064), SITE(18084))) ? 3.0 : (((px3_16380 * num(({ const Value t27219 = get(global(NM(1140), SITE(18082)), NM(1141), SITE(18083)); truthy(t27219) ? t27219 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t27223 = ({ const Value t27220 = get(o_16375, NM(1064), SITE(18085)); truthy(t27220) ? t27220 : get(o_16375, NM(1142), SITE(18086)); }); f1588(i_16371, d_16377, p_16378, t27221, t27222, t27223, get(o_16375, NM(1064), SITE(18087))); }); }))); double f3_16478 = (truthy(m3_16477) ? (Jmin(1.0, ((px3_16380 - 56.0) / 16.0)) * num(get(m3_16477, NM(126), SITE(18091)))) : 0.0);
if ((f3_16478 < 1.0)) {
(void)f1698(q2_16475, (1.0 - f3_16478), ctx_16370, topL_16401, footL_16402, P15_16387, o_16375, rgb10_16408, lum2_16391, base10_16398);
}
if ((f3_16478 > 0.0)) {
(void)f1699(m3_16477, f3_16478, ctx_16370, base10_16398, o_16375, P15_16387, sun_16392, lum2_16391);
}
if (truthy(({ const Value t27228 = whole3_16476; !truthy(t27228) ? t27228 : element(lit7_16405, 1.0); }))) {
{
const Value t27229 = listOf(element(lit7_16405, 1.0)); Value lx2_16495 = element(t27229, 0.0); Value ly2_16496 = element(t27229, 1.0); Value a__16497 = element(t27229, 2.0); Value c2_16498 = element(t27229, 4.0); Value X02_16499 = element(get(d_16377, NM(521), SITE(18092)), 0.0); Value X12_16500 = element(get(d_16377, NM(521), SITE(18093)), 1.0); double x__16501 = (num(add(X02_16499, X12_16500)) / 2.0); double y__16502 = (num(add(topL_16401, footL_16402)) / 2.0); double h__16503 = ({ double t27230 = ((std::fabs(num(lx2_16495)) * (num(X12_16500) - num(X02_16499))) / 2.0); (t27230 + ((std::fabs(num(ly2_16496)) * (num(topL_16401) - num(footL_16402))) / 2.0)); }); Value g2_16504 = ({ const Value t27231 = ctx_16370; ({ const Value t27232[] = {Value((x__16501 + (num(lx2_16495) * h__16503))), Value((y__16502 + (num(ly2_16496) * h__16503))), Value((x__16501 - (num(lx2_16495) * h__16503))), Value((y__16502 - (num(ly2_16496) * h__16503)))}; invoke(t27231, NM(280), SITE(18094), t27232, uint32_t(4)); }); }); Value n3_16505 = ({ const Value t27235 = ({ const Value t27233 = c2_16498; ({ const Value t27234[] = {regex(TX(1497), "gi")}; invoke(t27233, NM(1075), SITE(18095), t27234, uint32_t(1)); }); }); ({ const Value t27236[] = {Value(function(w1702, "", 1, {}, 2))}; invoke(t27235, NM(16), SITE(18096), t27236, uint32_t(1)); }); });
for (Walk t27237(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t27237.next();) { const Value t27238 = listOf(t27237.now()); Value t_16507 = element(t27238, 0.0); Value v2_16508 = element(t27238, 1.0);
(void)({ const Value t27239 = g2_16504; ({ const Value t27240[] = {t_16507, glue({TX(89), n3_16505, TX(1), Value(({ double t27241 = (num(v2_16508) * num(a__16497)); (t27241 * (0.35 + (0.65 * num(lum2_16391)))); })), TX(21)})}; invoke(t27239, NM(43), SITE(18097), t27240, uint32_t(2)); }); });
}
(void)({ const Value t27242 = base10_16398; set(ctx_16370, NM(45), t27242, SITE(18098)); t27242; });
(void)({ const Value t27243 = g2_16504; set(ctx_16370, NM(25), t27243, SITE(18099)); t27243; });
(void)({ const Value t27244 = ctx_16370; ({ const Value t27245[] = {q2_16475}; invoke(t27244, NM(176), SITE(18100), t27245, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_16476) || !truthy(lv_16383)) || (f3_16478 >= 1.0))) {
return undefined;
}
(void)({ const Value t27246 = ctx_16370; invoke(t27246, NM(31), SITE(18101), nullptr, uint32_t(0)); });
(void)({ const Value t27247 = ctx_16370; ({ const Value t27248[] = {q2_16475}; invoke(t27247, NM(305), SITE(18102), t27248, uint32_t(1)); }); });
double N8_16479 = (equal(lv_16383, Value(2.0)) ? 12.0 : 3.0); Value g_16480 = ({ const Value t27249 = ctx_16370; ({ const Value t27250[] = {Value(0.0), topL_16401, Value(0.0), Value((truthy(get(d_16377, NM(286), SITE(18104))) ? (num(topL_16401) - ((num(topL_16401) - num(footL_16402)) * 0.5)) : (num(get(d_16377, NM(444), SITE(18103))) * 0.54)))}; invoke(t27249, NM(280), SITE(18105), t27250, uint32_t(4)); }); }); double v_16481 = (({ double t27252 = ({ double t27251 = (truthy(get(P15_16387, NM(1136), SITE(18107))) ? 0.16 : (truthy(get(o_16375, NM(1064), SITE(18106))) ? 0.46 : 0.26)); (t27251 * (less(lum2_16391, Value(0.2), 0) ? 0.7 : 1.0)); }); (t27252 * (truthy(get(d_16377, NM(286), SITE(18108))) ? 0.5 : 1.0)); }) / N8_16479);
(void)({ const Value t27253 = g_16480; ({ const Value t27254[] = {Value(0.0), glue({TX(89), rgb10_16408, TX(1), Value(v_16481), TX(21)})}; invoke(t27253, NM(43), SITE(18109), t27254, uint32_t(2)); }); });
(void)({ const Value t27255 = g_16480; ({ const Value t27256[] = {Value(0.6), glue({TX(89), rgb10_16408, TX(1), Value((v_16481 * 0.7)), TX(21)})}; invoke(t27255, NM(43), SITE(18110), t27256, uint32_t(2)); }); });
(void)({ const Value t27257 = g_16480; ({ const Value t27258[] = {Value(1.0), TX(1547)}; invoke(t27257, NM(43), SITE(18111), t27258, uint32_t(2)); }); });
(void)({ const Value t27259 = g_16480; set(ctx_16370, NM(173), t27259, SITE(18112)); t27259; });
(void)({ const double t27260 = (num(base10_16398) * (1.0 - f3_16478)); set(ctx_16370, NM(45), Value(t27260), SITE(18113)); t27260; });
{ double e_16509 = 1.0;
for (; (e_16509 <= N8_16479); (e_16509 = (e_16509 + 1.0))) {
{
(void)({ const double t27263 = (({ double t27262 = (truthy(get(d_16377, NM(286), SITE(18114))) ? 7.0 : 18.0); (t27262 * e_16509); }) / N8_16479); set(ctx_16370, NM(177), Value(t27263), SITE(18115)); t27263; });
(void)({ const Value t27264 = ctx_16370; ({ const Value t27265[] = {q2_16475}; invoke(t27264, NM(178), SITE(18116), t27265, uint32_t(1)); }); });
}
} }
if (truthy(get(d_16377, NM(286), SITE(18117)))) {
{
(void)({ const Value t27266 = ctx_16370; invoke(t27266, NM(38), SITE(18118), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_16482 = ({ const Value t27267[] = {i_16371}; call(G.lowOf_1508, undefined, t27267, uint32_t(1)); }); double M7_16483 = (equal(lv_16383, Value(2.0)) ? 8.0 : 3.0); Value b_16484 = ({ const Value t27268 = ctx_16370; ({ const Value t27269[] = {Value(0.0), add(Y_16482, Value(((num(get(d_16377, NM(444), SITE(18119))) - num(Y_16482)) * 0.5))), Value(0.0), Y_16482}; invoke(t27268, NM(280), SITE(18120), t27269, uint32_t(4)); }); });
(void)({ const Value t27270 = b_16484; ({ const Value t27271[] = {Value(0.0), TX(1548)}; invoke(t27270, NM(43), SITE(18121), t27271, uint32_t(2)); }); });
(void)({ const Value t27272 = b_16484; ({ const Value t27273[] = {Value(0.6), glue({TX(274), Value((0.5 / M7_16483)), TX(21)})}; invoke(t27272, NM(43), SITE(18122), t27273, uint32_t(2)); }); });
(void)({ const Value t27274 = b_16484; ({ const Value t27275[] = {Value(1.0), glue({TX(274), Value((0.9 / M7_16483)), TX(21)})}; invoke(t27274, NM(43), SITE(18123), t27275, uint32_t(2)); }); });
(void)({ const Value t27276 = b_16484; set(ctx_16370, NM(173), t27276, SITE(18124)); t27276; });
{ double e_16510 = 1.0;
for (; (e_16510 <= M7_16483); (e_16510 = (e_16510 + 1.0))) {
{
(void)({ const double t27278 = ((15.0 * e_16510) / M7_16483); set(ctx_16370, NM(177), Value(t27278), SITE(18125)); t27278; });
(void)({ const Value t27279 = ctx_16370; ({ const Value t27280[] = {q2_16475}; invoke(t27279, NM(178), SITE(18126), t27280, uint32_t(1)); }); });
}
} }
(void)({ const Value t27281 = ctx_16370; invoke(t27281, NM(38), SITE(18127), nullptr, uint32_t(0)); });
return undefined;
}
// flash 50412
Value f1791(Value K_17596, Value H6_17597, Value q2_17598, double i_17599, double x_17600, double y_17601, double W9_17602, double T5_17603, double al_17604) { Globals& G = *now_; 
const Value t29779 = K_17596; needObject(t29779); Value c2_17605 = get(t29779, NM(154), SITE(19574)); Value L3_17606 = get(t29779, NM(186), SITE(19575)); Value time_17607 = get(t29779, NM(148), SITE(19576)); Value dark5_17608 = ({ const Value t29780[] = {get(L3_17606, NM(218), SITE(19577)), Value(0.25), Value(0.8)}; call(G.ease_227, undefined, t29780, uint32_t(3)); });
if (less(dark5_17608, Value(0.05), 0)) {
return undefined;
}
double P15_17609 = 5.5; double n3_17610 = std::floor(num(({ double t29782 = (num(time_17607) / P15_17609); add(Value(t29782), ({ const Value t29781[] = {get(H6_17597, NM(131), SITE(19578)), Value(3301.0), Value(i_17599)}; call(G.hash_228, undefined, t29781, uint32_t(3)); })); }))); double u_17611 = ({ double t29786 = ((num(({ double t29784 = (num(time_17607) / P15_17609); add(Value(t29784), ({ const Value t29783[] = {get(H6_17597, NM(131), SITE(19579)), Value(3301.0), Value(i_17599)}; call(G.hash_228, undefined, t29783, uint32_t(3)); })); })) - n3_17610) * P15_17609); (t29786 - (4.0 * num(({ const Value t29785[] = {get(H6_17597, NM(131), SITE(19580)), Value(3302.0), Value(i_17599), Value(n3_17610)}; call(G.hash_228, undefined, t29785, uint32_t(4)); })))); });
if (((less(({ const Value t29787[] = {get(H6_17597, NM(131), SITE(19581)), Value(3303.0), Value(i_17599), Value(n3_17610)}; call(G.hash_228, undefined, t29787, uint32_t(4)); }), Value(0.62), 1) || (u_17611 < 0.0)) || (u_17611 > 0.7))) {
return undefined;
}
double k_17612 = ({ double t29794 = ({ double t29792 = (num(({ const Value t29788[] = {Value(u_17611), Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t29788, uint32_t(3)); })) * std::exp(((-u_17611) * 6.0))); (t29792 * (1.0 - ({ double t29791 = (0.6 * num(({ const Value t29789[] = {Value(u_17611), Value(0.08), Value(0.12)}; call(G.ease_227, undefined, t29789, uint32_t(3)); }))); (t29791 * (1.0 - num(({ const Value t29790[] = {Value(u_17611), Value(0.14), Value(0.19)}; call(G.ease_227, undefined, t29790, uint32_t(3)); })))); }))); }); (t29794 + ((0.55 * num(({ const Value t29793[] = {Value(u_17611), Value(0.3), Value(0.35)}; call(G.ease_227, undefined, t29793, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_17611) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_17598, NM(1232), SITE(19582))) || ({ Value t29795 = get(get(q2_17598, NM(1232), SITE(19583)), NM(317), SITE(19584)); !equal(t29795, get(q2_17598, NM(120), SITE(19585))); }))) {
{
double n4_17613 = 144.0; double m3_17614 = 96.0; Value e_17615 = ({ Value t29802 = ({ Value t29797; t29797 = ({ const Value t29798 = get(q2_17598, NM(1232), SITE(19586)); if (t29798.none()) goto L29796; get(t29798, NM(705), SITE(19587)); }); L29796: t29797; }); f1767(Value(n4_17613), Value(m3_17614), t29802, ({ Value t29800; t29800 = ({ const Value t29801 = get(q2_17598, NM(1232), SITE(19588)); if (t29801.none()) goto L29799; get(t29801, NM(251), SITE(19589)); }); L29799: t29800; })); }); Value g_17616 = get(e_17615, NM(251), SITE(19590));
(void)({ const Value t29803 = made(SHAPE(349), {get(e_17615, NM(705), SITE(19591)), g_17616, get(q2_17598, NM(120), SITE(19592))}); set(q2_17598, NM(1232), t29803, SITE(19593)); t29803; });
Value d_17617 = ({ Value t29805; t29805 = ({ const Value t29806 = g_17616; const Value t29807 = get(t29806, NM(658), SITE(19594)); if (t29807.none()) goto L29804; ({ const Value t29808[] = {Value(n4_17613), Value(m3_17614)}; call(t29807, t29806, t29808, uint32_t(2)); }); }); L29804: t29805; });
if (!truthy(({ Value t29810; t29810 = ({ const Value t29811 = d_17617; if (t29811.none()) goto L29809; get(t29811, NM(659), SITE(19595)); }); L29809: t29810; }))) {
return undefined;
}
Value at15_17618 = ({ const Value t29812[] = {get(q2_17598, NM(131), SITE(19596)), Value(3304.0)}; call(G.hash_228, undefined, t29812, uint32_t(2)); }); double X_17619 = (0.5 + (0.16 * num(at15_17618))); double Y_17620 = (0.42 + (0.2 * num(({ const Value t29813[] = {get(q2_17598, NM(131), SITE(19597)), Value(3305.0)}; call(G.hash_228, undefined, t29813, uint32_t(2)); }))));
{ double j_17621 = 0.0;
for (; (j_17621 < m3_17614); (j_17621 = (j_17621 + 1.0))) {
{ double l_17622 = 0.0;
for (; (l_17622 < n4_17613); (l_17622 = (l_17622 + 1.0))) {
{
double o_17623 = (({ double t29819 = ({ double t29817 = double(i32((({ double t29816 = j_17621; (t29816 * num(get(q2_17598, NM(1181), SITE(19598)))); }) / m3_17614)) | i32(0.0)); (t29817 * num(get(q2_17598, NM(649), SITE(19599)))); }); (t29819 + double(i32((({ double t29818 = l_17622; (t29818 * num(get(q2_17598, NM(649), SITE(19600)))); }) / n4_17613)) | i32(0.0))); }) * 4.0); double u2_17624 = ((l_17622 / n4_17613) - X_17619); double v_17625 = (((j_17621 / m3_17614) - Y_17620) * 0.8); double d2_17626 = (((u2_17624 * u2_17624) * 1.5) + (v_17625 * v_17625)); double w_17627 = (((0.72 * std::exp(((-d2_17626) * 60.0))) + (0.3 * std::exp(((-d2_17626) * 16.0)))) - 0.012); double p_17628 = (({ double t29820 = (j_17621 * n4_17613); (t29820 + l_17622); }) * 4.0); Value b_17629 = ({ const Value t29821[] = {Value((w_17627 * ({ double t29823 = ({ double t29822 = (0.62 + ((0.55 * (num(element(get(q2_17598, NM(120), SITE(19601)), (o_17623 + 2.0))) - 128.0)) / 128.0)); (t29822 + ((0.35 * std::fabs((num(element(get(q2_17598, NM(120), SITE(19602)), (o_17623 + 1.0))) - 128.0))) / 128.0)); }); (t29823 + (0.25 * (1.0 - (num(element(get(q2_17598, NM(120), SITE(19603)), (o_17623 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_224, undefined, t29821, uint32_t(3)); });
(void)({ Value t29825 = get(d_17617, NM(659), SITE(19604)); ({ const double t29824 = (196.0 + (55.0 * num(b_17629))); put(t29825, Value(p_17628), Value(t29824)); t29824; }); });
(void)({ Value t29827 = get(d_17617, NM(659), SITE(19605)); ({ const double t29826 = (186.0 + (60.0 * num(b_17629))); put(t29827, Value((p_17628 + 1.0)), Value(t29826)); t29826; }); });
(void)({ Value t29829 = get(d_17617, NM(659), SITE(19606)); ({ const double t29828 = (236.0 + (18.0 * num(b_17629))); put(t29829, Value((p_17628 + 2.0)), Value(t29828)); t29828; }); });
(void)({ Value t29831 = get(d_17617, NM(659), SITE(19608)); ({ const double t29830 = (num(element(get(q2_17598, NM(120), SITE(19607)), o_17623)) * num(b_17629)); put(t29831, Value((p_17628 + 3.0)), Value(t29830)); t29830; }); });
}
} }
} }
(void)({ const Value t29832 = g_17616; ({ const Value t29833[] = {d_17617, Value(0.0), Value(0.0)}; invoke(t29832, NM(660), SITE(19609), t29833, uint32_t(3)); }); });
}
}
(void)({ const Value t29835 = ({ const Value t29834[] = {Value((((0.8 * k_17612) * num(dark5_17608)) * al_17604))}; call(G.clamp4_224, undefined, t29834, uint32_t(1)); }); set(c2_17605, NM(45), t29835, SITE(19610)); t29835; });
(void)({ const Value t29836 = c2_17605; ({ const Value t29837[] = {get(get(q2_17598, NM(1232), SITE(19611)), NM(705), SITE(19612)), Value(x_17600), Value(y_17601), Value(W9_17602), Value(T5_17603)}; invoke(t29836, NM(46), SITE(19613), t29837, uint32_t(5)); }); });
(void)({ const double t29838 = 1.0; set(c2_17605, NM(45), Value(t29838), SITE(19614)); t29838; });
return undefined;
}
// stones 54731
Value f1882(Value p_18284, Value x_18285, Value y_18286, Value k_18287, double top3_18288, Value c2_18181) { Globals& G = *now_; 
double N8_18289 = (1.0 + double(i32((num(get(p_18284, NM(371), SITE(20291))) * 3.0)) | i32(0.0)));
{ double e_18290 = 0.0;
for (; (e_18290 < N8_18289); (e_18290 = (e_18290 + 1.0))) {
{
double r_18291 = ((0.14 + (0.34 * Jpow(num(({ const Value t31103[] = {get(p_18284, NM(135), SITE(20292)), Value((41.0 + e_18290))}; call(G.hash_228, undefined, t31103, uint32_t(2)); })), 2.0))) * num(k_18287)); Value X_18292 = add(x_18285, Value((((num(({ const Value t31104[] = {get(p_18284, NM(135), SITE(20293)), Value((44.0 + e_18290))}; call(G.hash_228, undefined, t31104, uint32_t(2)); })) - 0.5) * 2.4) * num(k_18287)))); Value Y_18293 = add(y_18286, Value((((num(({ const Value t31105[] = {get(p_18284, NM(135), SITE(20294)), Value((47.0 + e_18290))}; call(G.hash_228, undefined, t31105, uint32_t(2)); })) - 0.5) * 0.5) * num(k_18287))));
if ((r_18291 < 0.7)) {
continue;
}
if (truthy(top3_18288)) {
{
(void)({ const Value t31106 = c2_18181; ({ const Value t31107[] = {Value((num(X_18292) - (r_18291 * 0.8))), Value((num(Y_18293) - (r_18291 * 0.5)))}; invoke(t31106, NM(181), SITE(20295), t31107, uint32_t(2)); }); });
(void)({ const Value t31108 = c2_18181; ({ const Value t31109[] = {Value((num(X_18292) - (r_18291 * 0.25))), Value((num(Y_18293) - (r_18291 * 1.02)))}; invoke(t31108, NM(180), SITE(20296), t31109, uint32_t(2)); }); });
(void)({ const Value t31110 = c2_18181; ({ const Value t31111[] = {add(X_18292, Value((r_18291 * 0.55))), Value((num(Y_18293) - (r_18291 * 0.86)))}; invoke(t31110, NM(180), SITE(20297), t31111, uint32_t(2)); }); });
(void)({ const Value t31112 = c2_18181; ({ const Value t31113[] = {add(X_18292, Value((r_18291 * 0.75))), Value((num(Y_18293) - (r_18291 * 0.5)))}; invoke(t31112, NM(180), SITE(20298), t31113, uint32_t(2)); }); });
(void)({ const Value t31114 = c2_18181; invoke(t31114, NM(179), SITE(20299), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t31115 = c2_18181; ({ const Value t31116[] = {Value((num(X_18292) - r_18291)), Y_18293}; invoke(t31115, NM(181), SITE(20300), t31116, uint32_t(2)); }); });
(void)({ const Value t31117 = c2_18181; ({ const Value t31118[] = {Value((num(X_18292) - (r_18291 * 0.85))), Value((num(Y_18293) - (r_18291 * 0.6)))}; invoke(t31117, NM(180), SITE(20301), t31118, uint32_t(2)); }); });
(void)({ const Value t31119 = c2_18181; ({ const Value t31120[] = {Value((num(X_18292) - (r_18291 * 0.25))), Value((num(Y_18293) - (r_18291 * 1.05)))}; invoke(t31119, NM(180), SITE(20302), t31120, uint32_t(2)); }); });
(void)({ const Value t31121 = c2_18181; ({ const Value t31122[] = {add(X_18292, Value((r_18291 * 0.6))), Value((num(Y_18293) - (r_18291 * 0.9)))}; invoke(t31121, NM(180), SITE(20303), t31122, uint32_t(2)); }); });
(void)({ const Value t31123 = c2_18181; ({ const Value t31124[] = {add(X_18292, Value((r_18291 * 1.05))), Value((num(Y_18293) - (r_18291 * 0.3)))}; invoke(t31123, NM(180), SITE(20304), t31124, uint32_t(2)); }); });
(void)({ const Value t31125 = c2_18181; ({ const Value t31126[] = {add(X_18292, Value((r_18291 * 0.95))), add(Y_18293, Value((r_18291 * 0.05)))}; invoke(t31125, NM(180), SITE(20305), t31126, uint32_t(2)); }); });
(void)({ const Value t31127 = c2_18181; invoke(t31127, NM(179), SITE(20306), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 55347
Value w1964(const Call& c) { (void)c;     Value q2_18691 = c[0]; 
return Value((f1957(q2_18691) && f1955(q2_18691)));
}
// q3 55970
Value f2005(Value p_19110, Value u_19111, double b_19108) { Globals& G = *now_; 
return ({ const Value t32598[] = {({ const Value t32599[] = {element(p_19110, 0.0), Value((num(element(u_19111, 0.0)) * 0.86)), Value(b_19108)}; call(G.mix3_225, undefined, t32599, uint32_t(3)); }), ({ const Value t32600[] = {element(p_19110, 1.0), Value(((num(element(u_19111, 1.0)) * 0.7) + 0.004)), Value(b_19108)}; call(G.mix3_225, undefined, t32600, uint32_t(3)); }), ({ const Value t32601[] = {element(p_19110, 2.0), Value(Jmin(num(element(u_19111, 2.0)), (-0.034))), Value(b_19108)}; call(G.mix3_225, undefined, t32601, uint32_t(3)); })}; call(G.rgb5_1827, undefined, t32598, uint32_t(3)); });
}
// wallOf 58087
Value f2054(Value id_19858, Box* rock3_19506, Box* ground5_19505) { Globals& G = *now_; 
return ((equal(id_19858, TX(74)) || equal(id_19858, TX(136))) ? ({ const Value t34827[] = {({ const Value t34828[] = {rock3_19506->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc2_1816, undefined, t34828, uint32_t(3)); }), ground5_19505->v, Value(0.3)}; call(G.mixc2_1816, undefined, t34827, uint32_t(3)); }) : (equal(id_19858, TX(57)) ? ({ const Value t34829[] = {rock3_19506->v, ground5_19505->v, Value(0.7)}; call(G.mixc2_1816, undefined, t34829, uint32_t(3)); }) : listed({Value((num(element(rock3_19506->v, 0.0)) * 1.05)), element(rock3_19506->v, 1.0), Value((num(element(rock3_19506->v, 2.0)) * 0.9))})));
}
// field4 59788
Value f2195(Value X2_20929, Value z_20902, Value world_19414, Box* land2_19430) { 
return (less(z_20902, Value(52.0), 0) ? ({ const Value t37694 = world_19414; ({ const Value t37695[] = {X2_20929}; invoke(t37694, NM(40), SITE(24169), t37695, uint32_t(1)); }); }) : ({ const Value t37696 = land2_19430->v; ({ const Value t37697[] = {X2_20929, z_20902}; invoke(t37696, NM(53), SITE(24170), t37697, uint32_t(2)); }); }));
}
Value w2195(const Call& c) { (void)c; const Value z_20902 = c.fn->held_()[0]; const Value world_19414 = c.fn->held_()[1]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2195(c[0], z_20902, world_19414, land2_19430)); }
// isSea 57237
bool f2333(Value q2_21864, Box* RG_19426) { 
return !!truthy(get(element(RG_19426->v, q2_21864), NM(477), SITE(25518)));
}
// inCut 57747
bool f2372(double X_22016, Value cuts2_19564) { 
for (Walk t40209(cuts2_19564); t40209.next();) { Value q2_22017 = t40209.now();
if (((X_22016 > (num(get(q2_22017, NM(120), SITE(25676))) - 4.0)) && less(Value(X_22016), add(get(q2_22017, NM(121), SITE(25677)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// shoreFrom 57802
Value f2384(Value sea2_22049, double N8_22050, Value FAR__22051, Value edge6_22052, Value FAR14_19575) { if (missing(FAR__22051)) FAR__22051 = FAR14_19575; if (missing(edge6_22052)) edge6_22052 = null; 
double P16_22053 = 70.0;
Value d_22054 = Value(1000000000.0);
{ double i_22055 = (-P16_22053);
for (; (i_22055 < N8_22050); (i_22055 = (i_22055 + 1.0))) {
{
(void)(d_22054 = (truthy(({ const Value t40262[] = {Value(i_22055)}; call(sea2_22049, undefined, t40262, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40261 = d_22054; truthy(t40261) ? t40261 : Value(!truthy(edge6_22052)); })) ? add(d_22054, Value(1.0)) : ({ const Value t40260[] = {Value(i_22055), Value(1.0)}; call(edge6_22052, undefined, t40260, uint32_t(2)); }))));
if ((i_22055 >= 0.0)) {
(void)({ double t40264 = i_22055; ({ const Value t40263 = d_22054; put(FAR__22051, Value(t40264), t40263); t40263; }); });
}
}
} }
(void)(d_22054 = Value(1000000000.0));
{ double i_22056 = ((N8_22050 - 1.0) + P16_22053);
for (; (i_22056 >= 0.0); (i_22056 = (i_22056 - 1.0))) {
{
(void)(d_22054 = (truthy(({ const Value t40268[] = {Value(i_22056)}; call(sea2_22049, undefined, t40268, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40267 = d_22054; truthy(t40267) ? t40267 : Value(!truthy(edge6_22052)); })) ? add(d_22054, Value(1.0)) : ({ const Value t40266[] = {Value(i_22056), Value((-1.0))}; call(edge6_22052, undefined, t40266, uint32_t(2)); }))));
if (((i_22056 < N8_22050) && ({ Value t40269 = d_22054; less(t40269, element(FAR__22051, i_22056), 0); }))) {
(void)({ double t40271 = i_22056; ({ const Value t40270 = d_22054; put(FAR__22051, Value(t40271), t40270); t40270; }); });
}
}
} }
return undefined;
}
// key7 61659
double f2453(Value q2_22446) { 
return ({ double t40773 = (Jround(num(get(q2_22446, NM(77), SITE(26129)))) * 10.0); (t40773 + std::floor(num(get(q2_22446, NM(140), SITE(26130))))); });
}
// sun 63203
Value f2476(Value q2_22581, Value K_22556, Value dim15_22568, Value css12_22562, Value mixc17_22563, Value o_22560, Value L3_22564) { 
return (less(get(K_22556, NM(347), SITE(26318)), Value(0.3), 1) ? f2475(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_22562, mixc17_22563, K_22556, o_22560, L3_22564) : ({ const Value t41066[] = {({ const Value t41067[] = {({ const Value t41068 = K_22556; ({ const Value t41069[] = {get(o_22560, NM(133), SITE(26313)), ({ const Value t41070 = L3_22564; ({ const Value t41071[] = {q2_22581}; invoke(t41070, NM(394), SITE(26314), t41071, uint32_t(1)); }); })}; invoke(t41068, NM(299), SITE(26315), t41069, uint32_t(2)); }); }), get(L3_22564, NM(78), SITE(26316)), Value((0.2 + (0.5 * (1.0 - num(get(L3_22564, NM(278), SITE(26317)))))))}; call(mixc17_22563, undefined, t41067, uint32_t(3)); })}; call(css12_22562, undefined, t41066, uint32_t(1)); }));
}
// ok2 65059
bool f2522(double X_22876, Value K_22839) { 
return less(({ const Value t41666 = get(K_22839, NM(144), SITE(26732)); ({ const Value t41667[] = {Value(X_22876), Value(function(w2523, "", 1, {}, 2))}; invoke(t41666, NM(317), SITE(26733), t41667, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 66711
Value w2581(const Call& c) { (void)c;   const Value d_23316 = c.fn->held_()[0];  Value i_23320 = c[0]; 
return Value(less(element(d_23316, i_23320), Value(0.03), 1));
}
// back 72614
Value w2708(const Call& c) { (void)c;   const double x_24095 = num(c.fn->held_()[0]); const double r_24096 = num(c.fn->held_()[1]); const Value s2_24097 = c.fn->held_()[2]; const Value P15_24093 = c.fn->held_()[3]; const Value wood4_24098 = c.fn->held_()[4];   
return f2707(0.9, 3.0, x_24095, r_24096, s2_24097, P15_24093, wood4_24098);
}
// function 74188
Value w2734(const Call& c) { (void)c;     Value __24289 = c[0]; Value e_24290 = c[1]; 
return listed({listed({Value((0.2 + (num(e_24290) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_24290) * 0.35))), Value(2.6)})});
}
// canal 84347
Value f3002(Value K_26652) { Globals& G = *now_; 
const Value t49698 = K_26652; needObject(t49698); Value c2_26653 = get(t49698, NM(154), SITE(31409)); Value css12_26654 = get(t49698, NM(248), SITE(31410)); Value mixc17_26655 = get(t49698, NM(249), SITE(31411)); Value L3_26656 = get(t49698, NM(186), SITE(31412)); Value PX_26657 = get(t49698, NM(311), SITE(31413)); Value PY_26658 = get(t49698, NM(312), SITE(31414)); Value world_26659 = get(t49698, NM(144), SITE(31415)); Value box10_26660 = get(t49698, NM(107), SITE(31416)); Value right_26661 = get(t49698, NM(315), SITE(31417)); Value f3_26662 = get(t49698, NM(196), SITE(31418)); Value dz_26663 = get(t49698, NM(300), SITE(31419)); double st4_26664 = 8.0; double z1_26665 = 79.0; double z0_26666 = 56.5; double m3_26667 = (num(f3_26662) / num(add(Value(z1_26665), dz_26663))); double a2_26668 = (std::floor((({ Value t49701 = get(K_26652, NM(77), SITE(31420)); (num(t49701) - (({ Value t49700 = ({ const Value t49699[] = {get(K_26652, NM(77), SITE(31421)), Value(z1_26665)}; call(PX_26657, undefined, t49699, uint32_t(2)); }); (num(t49700) - num(get(box10_26660, NM(7), SITE(31422)))); }) / m3_26667)); }) / st4_26664)) - 2.0); double b_26669 = (std::ceil((num(({ Value t49703 = get(K_26652, NM(77), SITE(31423)); add(t49703, Value(((num(right_26661) - num(({ const Value t49702[] = {get(K_26652, NM(77), SITE(31424)), Value(z1_26665)}; call(PX_26657, undefined, t49702, uint32_t(2)); }))) / m3_26667))); })) / st4_26664)) + 2.0);
Box* l_26672 = box(Value(array()));
Value water5_26673 = (truthy(get(L3_26656, NM(336), SITE(31428))) ? ({ const Value t49704[] = {get(L3_26656, NM(289), SITE(31425)), get(L3_26656, NM(13), SITE(31426)), Value(0.35)}; call(mixc17_26655, undefined, t49704, uint32_t(3)); }) : get(L3_26656, NM(289), SITE(31427)));

{ double i_26682 = a2_26668;
for (; (i_26682 <= b_26669); (i_26682 = (i_26682 + 1.0))) {
{
double X_26683 = (i_26682 * st4_26664);
if (f3004(X_26683, K_26652)) {
(void)({ const Value t49706 = l_26672->v; ({ const Value t49707[] = {Value(X_26683)}; invoke(t49706, NM(2), SITE(31429), t49707, uint32_t(1)); }); });
} else {
(void)f3005(l_26672, c2_26653, PX_26657, z1_26665, PY_26658, z0_26666, css12_26654, mixc17_26655, water5_26673, L3_26656, K_26652, world_26659);
}
}
} }
(void)f3005(l_26672, c2_26653, PX_26657, z1_26665, PY_26658, z0_26666, css12_26654, mixc17_26655, water5_26673, L3_26656, K_26652, world_26659);
(void)({ const Value t49708 = c2_26653; invoke(t49708, NM(174), SITE(31430), nullptr, uint32_t(0)); });
{ double e_26684 = 0.0;
for (; (e_26684 < 3.0); (e_26684 = (e_26684 + 1.0))) {
{
double z_26685 = (75.0 - (e_26684 * 6.0)); double m22_26686 = (num(f3_26662) / num(add(Value(z_26685), dz_26663)));
{ double i_26687 = (a2_26668 * 3.0);
for (; (i_26687 <= (b_26669 * 3.0)); (i_26687 = (i_26687 + 1.0))) {
{
double X_26688 = ((num(({ double t49712 = i_26687; add(Value(t49712), ({ const Value t49711[] = {get(world_26659, NM(131), SITE(31431)), Value((1680.0 + e_26684)), Value(i_26687)}; call(G.hash_228, undefined, t49711, uint32_t(3)); })); })) * st4_26664) / 3.0); Value n3_26689 = ({ const Value t49713[] = {get(world_26659, NM(131), SITE(31432)), Value((1683.0 + e_26684)), Value((X_26688 / 26.0))}; call(G.noise_229, undefined, t49713, uint32_t(3)); });
if ((less(n3_26689, Value(0.12), 0) || !f3004(X_26688, K_26652))) {
continue;
}
Value x_26690 = ({ const Value t49714[] = {Value(X_26688), Value(z_26685)}; call(PX_26657, undefined, t49714, uint32_t(2)); }); Value y_26691 = ({ const Value t49715[] = {f3003(Value(X_26688), K_26652, world_26659), Value(z_26685)}; call(PY_26658, undefined, t49715, uint32_t(2)); }); double w_26692 = ((0.3 + (0.3 * num(({ const Value t49716[] = {get(world_26659, NM(131), SITE(31433)), Value(1686.0), Value(i_26687), Value(e_26684)}; call(G.hash_228, undefined, t49716, uint32_t(4)); })))) * m22_26686);
(void)({ const Value t49717 = c2_26653; ({ const Value t49718[] = {add(x_26690, Value(w_26692)), y_26691}; invoke(t49717, NM(181), SITE(31434), t49718, uint32_t(2)); }); });
(void)({ const Value t49719 = c2_26653; ({ const Value t49720[] = {x_26690, y_26691, Value(w_26692), Value(Jmax(0.7, (w_26692 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t49719, NM(175), SITE(31435), t49720, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t49725 = ({ const Value t49721[] = {({ const Value t49722[] = {({ const Value t49723 = L3_26656; ({ const Value t49724[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t49723, NM(282), SITE(31436), t49724, uint32_t(1)); }); }), get(L3_26656, NM(78), SITE(31437)), Value(0.15)}; call(mixc17_26655, undefined, t49722, uint32_t(3)); })}; call(css12_26654, undefined, t49721, uint32_t(1)); }); set(c2_26653, NM(25), t49725, SITE(31438)); t49725; });
(void)({ const Value t49726 = c2_26653; invoke(t49726, NM(176), SITE(31439), nullptr, uint32_t(0)); });
return undefined;
}
// garage3 86746
Value f3069(double h4_27293, Value q2_27294, Value P15_27281, double w_27290, Value mat5_27283, Value K_27280, Value L3_27287, Value i_27284) { Globals& G = *now_; 
(void)({ const Value t51061 = P15_27281; ({ const Value t51062[] = {Value(0.0), Value(0.0), Value(w_27290), Value(h4_27293), ({ const Value t51063[] = {q2_27294}; call(mat5_27283, undefined, t51063, uint32_t(1)); })}; invoke(t51061, NM(107), SITE(32177), t51062, uint32_t(5)); }); });
{ double y_27295 = 4.2;
for (; (y_27295 < (h4_27293 - 1.0)); (void)(y_27295 = (y_27295 + 2.9))) {
(void)({ const Value t51065 = P15_27281; ({ const Value t51066[] = {Value(0.5), Value(y_27295), Value((w_27290 - 1.0)), Value(1.3), ({ const Value t51067 = K_27280; ({ const Value t51068[] = {({ const Value t51069 = K_27280; ({ const Value t51070[] = {({ const Value t51071 = L3_27287; ({ const Value t51072[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t51071, NM(282), SITE(32178), t51072, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_27287, NM(218), SITE(32179)))))}; invoke(t51069, NM(249), SITE(32180), t51070, uint32_t(3)); }); })}; invoke(t51067, NM(248), SITE(32181), t51068, uint32_t(1)); }); }), Value(false)}; invoke(t51065, NM(107), SITE(32182), t51066, uint32_t(6)); }); });
} }
(void)({ const Value t51073 = P15_27281; ({ const Value t51074[] = {Value(1.0), Value(0.1), Value((w_27290 - 2.0)), Value(3.0), ({ const Value t51075[] = {K_27280, Value(0.3)}; call(G.glass_2745, undefined, t51075, uint32_t(2)); })}; invoke(t51073, NM(107), SITE(32183), t51074, uint32_t(5)); }); });
(void)({ double t51078 = (num(i_27284) * 3.0); f271(K_27280, P15_27281, Value(1.0), 0.1, (w_27290 - 2.0), 3.0, Value(t51078), ({ const Value t51076 = L3_27287; ({ const Value t51077[] = {Value(0.3), Value(0.7)}; invoke(t51076, NM(284), SITE(32184), t51077, uint32_t(2)); }); })); });
(void)({ const Value t51079 = P15_27281; ({ const Value t51080[] = {Value((w_27290 * 0.4)), Value(0.0), Value((w_27290 * 0.2)), Value(3.6), ({ const Value t51081[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_27283, undefined, t51081, uint32_t(1)); })}; invoke(t51079, NM(107), SITE(32185), t51080, uint32_t(5)); }); });
return undefined;
}
// function 91450
Value w3133(const Call& c) { (void)c;     Value v_27839 = c[0]; 
return Value((num(v_27839) * 0.7));
}
// function 92130
Value w3199(const Call& c) { (void)c;   Box* e_28328 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_28326 = c.fn->held_()[1];  Value B13_28330 = c[0]; 
return f3226(B13_28330, (equal(e_28328->v, Value(0.0)) ? 1.0 : (equal(e_28328->v, Value(2.0)) ? (-1.0) : 0.0)), j_28326);
}
// table8 92222
Value f3224(Value K_28380, Value Q5_28381, double X_28382, double z_28383, bool taken_28384) { Globals& G = *now_; 
if (truthy(get(K_28380, NM(1619), SITE(33775)))) {
return undefined;
}
double m3_28385 = ({ Value t53611 = get(K_28380, NM(196), SITE(33776)); (num(t53611) / num(add(Value(z_28383), get(K_28380, NM(300), SITE(33777))))); }); Value P15_28386 = ({ const Value t53612[] = {K_28380, ({ const Value t53613 = K_28380; ({ const Value t53614[] = {Value(X_28382), Value(z_28383)}; invoke(t53613, NM(311), SITE(33778), t53614, uint32_t(2)); }); }), ({ const Value t53615 = K_28380; ({ const Value t53616[] = {add(({ const Value t53617 = Q5_28381; ({ const Value t53618[] = {Value(X_28382)}; invoke(t53617, NM(381), SITE(33779), t53618, uint32_t(1)); }); }), Value(0.3)), Value(z_28383)}; invoke(t53615, NM(312), SITE(33780), t53616, uint32_t(2)); }); }), Value(m3_28385), ({ const Value t53619 = K_28380; ({ const Value t53620[] = {get(K_28380, NM(48), SITE(33781)), Value(0.6)}; invoke(t53619, NM(248), SITE(33782), t53620, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t53612, uint32_t(5)); });
(void)({ const double t53621 = 0.8; set(get(K_28380, NM(154), SITE(33783)), NM(177), Value(t53621), SITE(33784)); t53621; });
for (Walk t53622(listed({Value((-1.0)), Value(1.0)})); t53622.next();) { Value s2_28389 = t53622.now();
(void)({ const Value t53623 = P15_28386; ({ const Value t53624[] = {listed({listed({listed({Value((num(s2_28389) * 0.75)), Value(0.0)}), listed({Value((num(s2_28389) * 0.75)), Value(0.46)}), listed({Value((num(s2_28389) * 1.02)), Value(0.46)}), listed({Value((num(s2_28389) * 1.06)), Value(0.95)})})}), f3225(listed({Value(170.0), Value(150.0), Value(120.0)}), K_28380), Value(Jmax(1.0, (0.06 * m3_28385)))}; invoke(t53623, NM(261), SITE(33785), t53624, uint32_t(3)); }); });
}
if (taken_28384) {
{
double id_28390 = std::floor((num(({ const Value t53625[] = {Value(double(i32((X_28382 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t53625, uint32_t(2)); })) * 1000000.0));
(void)f3173(K_28380, Value((X_28382 - 0.8)), Value(z_28383), ({ Obj* t53626 = object(5); copyInto(t53626, f3170(Value(id_28390))); t53626->put(NM(138), element(listed({TX(1065), TX(1066), TX(1221)}), Jmod(id_28390, 3.0))); t53626->put(NM(139), Value(1.0)); t53626->put(NM(161), Value(0.0)); t53626->put(NM(49), Value(id_28390)); Value{t53626}; }), -0.0);
if (truthy(Jmod(id_28390, 4.0))) {
(void)f3173(K_28380, Value((X_28382 + 0.8)), Value(z_28383), ({ Obj* t53627 = object(5); copyInto(t53627, f3170(Value((id_28390 + 3.0)))); t53627->put(NM(138), element(listed({TX(1066), TX(1065)}), Jmod(id_28390, 2.0))); t53627->put(NM(139), Value((-1.0))); t53627->put(NM(161), Value(0.0)); t53627->put(NM(49), Value((id_28390 + 2.0))); Value{t53627}; }), 0.0);
}
}
}
(void)({ const Value t53628 = P15_28386; ({ const Value t53629[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3225(listed({Value(206.0), Value(196.0), Value(176.0)}), K_28380), Value(true)}; invoke(t53628, NM(107), SITE(33786), t53629, uint32_t(6)); }); });
(void)({ const Value t53630 = P15_28386; ({ const Value t53631[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3225(listed({Value(120.0), Value(126.0), Value(130.0)}), K_28380), Value(Jmax(1.0, (0.07 * m3_28385)))}; invoke(t53630, NM(261), SITE(33787), t53631, uint32_t(3)); }); });
return undefined;
}
// bridge 92690
Value f3272(Value K_28692, Value Q5_28693, double z_28694) { Globals& G = *now_; 
if (truthy(get(K_28692, NM(1619), SITE(34202)))) {
{
(void)({ const Value t54427 = K_28692; ({ const Value t54428[] = {TX(60), made(SHAPE(500), {Value(z_28694)})}; invoke(t54427, NM(1619), SITE(34203), t54428, uint32_t(2)); }); });
return undefined;
}
}
const Value t54429 = K_28692; needObject(t54429); Value c2_28695 = get(t54429, NM(154), SITE(34204)); Value f3_28696 = get(t54429, NM(196), SITE(34205)); Value dz_28697 = get(t54429, NM(300), SITE(34206)); Value time_28698 = get(t54429, NM(148), SITE(34207)); double m3_28699 = (num(f3_28696) / num(add(Value(z_28694), dz_28697))); const Value t54431 = listOf(({ const Value t54430[] = {K_28692, Value(z_28694), Value(90.0)}; call(G.span3_2934, undefined, t54430, uint32_t(3)); })); Value x02_28700 = element(t54431, 0.0); Value x12_28701 = element(t54431, 1.0); double a2_28702 = Jmax(num(x02_28700), num(({ const Value t54432 = Q5_28693; ({ const Value t54433[] = {Value(z_28694)}; invoke(t54432, NM(120), SITE(34208), t54433, uint32_t(1)); }); }))); double b_28703 = Jmin(num(x12_28701), num(({ const Value t54434 = Q5_28693; ({ const Value t54435[] = {Value(z_28694)}; invoke(t54434, NM(121), SITE(34209), t54435, uint32_t(1)); }); })));
if ((b_28703 <= a2_28702)) {
return undefined;
}
double S37_28704 = 150.0; double H6_28705 = 13.0; Value st4_28707 = ({ const Value t54436 = K_28692; ({ const Value t54437[] = {({ const Value t54438 = K_28692; ({ const Value t54439[] = {({ const Value t54440 = get(K_28692, NM(186), SITE(34210)); ({ const Value t54441[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t54440, NM(282), SITE(34211), t54441, uint32_t(1)); }); }), get(get(K_28692, NM(186), SITE(34212)), NM(78), SITE(34213)), Value(0.12)}; invoke(t54438, NM(249), SITE(34214), t54439, uint32_t(3)); }); })}; invoke(t54436, NM(248), SITE(34215), t54437, uint32_t(1)); }); }); Value ln_28708 = ({ const Value t54442 = K_28692; ({ const Value t54443[] = {get(K_28692, NM(48), SITE(34216)), Value(0.6)}; invoke(t54442, NM(248), SITE(34217), t54443, uint32_t(2)); }); });
(void)({ const Value t54444 = c2_28695; invoke(t54444, NM(174), SITE(34218), nullptr, uint32_t(0)); });
{ double i_28711 = std::floor((a2_28702 / S37_28704));
for (; (i_28711 <= std::ceil((b_28703 / S37_28704))); (i_28711 = (i_28711 + 1.0))) {
{
double X_28712 = (i_28711 * S37_28704);
if ((less(Value(X_28712), ({ const Value t54446 = Q5_28693; ({ const Value t54447[] = {Value(z_28694)}; invoke(t54446, NM(120), SITE(34219), t54447, uint32_t(1)); }); }), 0) || less(Value(X_28712), ({ const Value t54448 = Q5_28693; ({ const Value t54449[] = {Value(z_28694)}; invoke(t54448, NM(121), SITE(34220), t54449, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t54450 = c2_28695; ({ const Value t54451[] = {Value((num(({ const Value t54452 = K_28692; ({ const Value t54453[] = {Value(X_28712), Value(z_28694)}; invoke(t54452, NM(311), SITE(34221), t54453, uint32_t(2)); }); })) - (2.0 * m3_28699))), f3273(Value(X_28712), (-G.DEEP2_2970), K_28692, Q5_28693, z_28694)}; invoke(t54450, NM(181), SITE(34222), t54451, uint32_t(2)); }); });
(void)({ const Value t54454 = c2_28695; ({ const Value t54455[] = {Value((num(({ const Value t54456 = K_28692; ({ const Value t54457[] = {Value(X_28712), Value(z_28694)}; invoke(t54456, NM(311), SITE(34223), t54457, uint32_t(2)); }); })) - (0.8 * m3_28699))), f3273(Value(X_28712), 46.0, K_28692, Q5_28693, z_28694)}; invoke(t54454, NM(180), SITE(34224), t54455, uint32_t(2)); }); });
(void)({ const Value t54458 = c2_28695; ({ const Value t54459[] = {add(({ const Value t54460 = K_28692; ({ const Value t54461[] = {Value(X_28712), Value(z_28694)}; invoke(t54460, NM(311), SITE(34225), t54461, uint32_t(2)); }); }), Value((0.8 * m3_28699))), f3273(Value(X_28712), 46.0, K_28692, Q5_28693, z_28694)}; invoke(t54458, NM(180), SITE(34226), t54459, uint32_t(2)); }); });
(void)({ const Value t54462 = c2_28695; ({ const Value t54463[] = {add(({ const Value t54464 = K_28692; ({ const Value t54465[] = {Value(X_28712), Value(z_28694)}; invoke(t54464, NM(311), SITE(34227), t54465, uint32_t(2)); }); }), Value((2.0 * m3_28699))), f3273(Value(X_28712), (-G.DEEP2_2970), K_28692, Q5_28693, z_28694)}; invoke(t54462, NM(180), SITE(34228), t54463, uint32_t(2)); }); });
}
} }
(void)({ const Value t54466 = st4_28707; set(c2_28695, NM(25), t54466, SITE(34229)); t54466; });
(void)({ const Value t54467 = c2_28695; invoke(t54467, NM(176), SITE(34230), nullptr, uint32_t(0)); });
(void)({ const Value t54468 = ln_28708; set(c2_28695, NM(173), t54468, SITE(34231)); t54468; });
(void)({ const double t54469 = 0.8; set(c2_28695, NM(177), Value(t54469), SITE(34232)); t54469; });
(void)({ const Value t54470 = c2_28695; invoke(t54470, NM(178), SITE(34233), nullptr, uint32_t(0)); });
(void)({ const Value t54471 = c2_28695; invoke(t54471, NM(174), SITE(34234), nullptr, uint32_t(0)); });
{ double i_28713 = std::floor((a2_28702 / S37_28704));
for (; (i_28713 <= std::ceil((b_28703 / S37_28704))); (i_28713 = (i_28713 + 1.0))) {
{
double X_28714 = (i_28713 * S37_28704);
if ((less(Value(X_28714), ({ const Value t54473 = Q5_28693; ({ const Value t54474[] = {Value(z_28694)}; invoke(t54473, NM(120), SITE(34235), t54474, uint32_t(1)); }); }), 0) || less(Value(X_28714), ({ const Value t54475 = Q5_28693; ({ const Value t54476[] = {Value(z_28694)}; invoke(t54475, NM(121), SITE(34236), t54476, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_28715 = 1.0;
for (; (e_28715 < 8.0); (e_28715 = (e_28715 + 1.0))) {
for (Walk t54478(listed({Value((-1.0)), Value(1.0)})); t54478.next();) { Value s2_28716 = t54478.now();
{
Value p_28717 = ({ const Value t54479[] = {Value((X_28714 + (((num(s2_28716) * e_28715) * S37_28704) * 0.062))), ({ const Value t54480 = Q5_28693; ({ const Value t54481[] = {Value(z_28694)}; invoke(t54480, NM(120), SITE(34237), t54481, uint32_t(1)); }); }), ({ const Value t54482 = Q5_28693; ({ const Value t54483[] = {Value(z_28694)}; invoke(t54482, NM(121), SITE(34238), t54483, uint32_t(1)); }); })}; call(G.clamp4_224, undefined, t54479, uint32_t(3)); });
(void)({ const Value t54484 = c2_28695; ({ const Value t54485[] = {({ const Value t54486 = K_28692; ({ const Value t54487[] = {Value(X_28714), Value(z_28694)}; invoke(t54486, NM(311), SITE(34239), t54487, uint32_t(2)); }); }), f3273(Value(X_28714), (45.0 - (e_28715 * 3.0)), K_28692, Q5_28693, z_28694)}; invoke(t54484, NM(181), SITE(34240), t54485, uint32_t(2)); }); });
(void)({ const Value t54488 = c2_28695; ({ const Value t54489[] = {({ const Value t54490 = K_28692; ({ const Value t54491[] = {p_28717, Value(z_28694)}; invoke(t54490, NM(311), SITE(34241), t54491, uint32_t(2)); }); }), f3273(p_28717, H6_28705, K_28692, Q5_28693, z_28694)}; invoke(t54488, NM(180), SITE(34242), t54489, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t54494 = ({ const Value t54492 = K_28692; ({ const Value t54493[] = {get(K_28692, NM(48), SITE(34243)), Value(0.45)}; invoke(t54492, NM(248), SITE(34244), t54493, uint32_t(2)); }); }); set(c2_28695, NM(173), t54494, SITE(34245)); t54494; });
(void)({ const Value t54495 = c2_28695; invoke(t54495, NM(178), SITE(34246), nullptr, uint32_t(0)); });
(void)({ const Value t54496 = c2_28695; invoke(t54496, NM(174), SITE(34247), nullptr, uint32_t(0)); });
(void)({ const Value t54497 = c2_28695; ({ const Value t54498[] = {({ const Value t54499 = K_28692; ({ const Value t54500[] = {Value(a2_28702), Value(z_28694)}; invoke(t54499, NM(311), SITE(34248), t54500, uint32_t(2)); }); }), f3273(Value(a2_28702), H6_28705, K_28692, Q5_28693, z_28694)}; invoke(t54497, NM(181), SITE(34249), t54498, uint32_t(2)); }); });
(void)({ const Value t54501 = c2_28695; ({ const Value t54502[] = {({ const Value t54503 = K_28692; ({ const Value t54504[] = {Value(b_28703), Value(z_28694)}; invoke(t54503, NM(311), SITE(34250), t54504, uint32_t(2)); }); }), f3273(Value(b_28703), H6_28705, K_28692, Q5_28693, z_28694)}; invoke(t54501, NM(180), SITE(34251), t54502, uint32_t(2)); }); });
(void)({ const Value t54505 = c2_28695; ({ const Value t54506[] = {({ const Value t54507 = K_28692; ({ const Value t54508[] = {Value(b_28703), Value(z_28694)}; invoke(t54507, NM(311), SITE(34252), t54508, uint32_t(2)); }); }), f3273(Value(b_28703), (H6_28705 - 2.0), K_28692, Q5_28693, z_28694)}; invoke(t54505, NM(180), SITE(34253), t54506, uint32_t(2)); }); });
(void)({ const Value t54509 = c2_28695; ({ const Value t54510[] = {({ const Value t54511 = K_28692; ({ const Value t54512[] = {Value(a2_28702), Value(z_28694)}; invoke(t54511, NM(311), SITE(34254), t54512, uint32_t(2)); }); }), f3273(Value(a2_28702), (H6_28705 - 2.0), K_28692, Q5_28693, z_28694)}; invoke(t54509, NM(180), SITE(34255), t54510, uint32_t(2)); }); });
(void)({ const Value t54513 = st4_28707; set(c2_28695, NM(25), t54513, SITE(34256)); t54513; });
(void)({ const Value t54514 = c2_28695; invoke(t54514, NM(176), SITE(34257), nullptr, uint32_t(0)); });
(void)({ const Value t54515 = ln_28708; set(c2_28695, NM(173), t54515, SITE(34258)); t54515; });
(void)({ const Value t54516 = c2_28695; invoke(t54516, NM(178), SITE(34259), nullptr, uint32_t(0)); });
(void)({ const Value t54519 = ({ const Value t54517 = K_28692; ({ const Value t54518[] = {G.WARM20_2877, Value(0.95)}; invoke(t54517, NM(248), SITE(34260), t54518, uint32_t(2)); }); }); set(c2_28695, NM(25), t54519, SITE(34261)); t54519; });
{ double X_28718 = (std::ceil((a2_28702 / 18.0)) * 18.0);
for (; (X_28718 < b_28703); (void)(X_28718 = (X_28718 + 18.0))) {
(void)({ const Value t54521 = c2_28695; ({ const Value t54522[] = {Value((num(({ const Value t54523 = K_28692; ({ const Value t54524[] = {Value(X_28718), Value(z_28694)}; invoke(t54523, NM(311), SITE(34262), t54524, uint32_t(2)); }); })) - 0.8)), f3273(Value(X_28718), (H6_28705 + 3.0), K_28692, Q5_28693, z_28694), Value(1.6), Value(1.6)}; invoke(t54521, NM(44), SITE(34263), t54522, uint32_t(4)); }); });
} }
for (Walk t54525(listed({Value(1.0), Value((-1.0))})); t54525.next();) { Value d_28719 = t54525.now();
{
(void)({ const Value t54528 = ({ const Value t54526 = K_28692; ({ const Value t54527[] = {(less(d_28719, Value(0.0), 1) ? G.WHITE19_2931 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t54526, NM(248), SITE(34264), t54527, uint32_t(2)); }); }); set(c2_28695, NM(25), t54528, SITE(34265)); t54528; });
double off3_28720 = ((num(d_28719) * 13.0) * num(time_28698));
{ double i_28721 = std::floor(((a2_28702 - off3_28720) / 37.0));
for (; (i_28721 <= std::ceil(((b_28703 - off3_28720) / 37.0))); (i_28721 = (i_28721 + 1.0))) {
if (less(({ const Value t54530[] = {get(Q5_28693, NM(131), SITE(34266)), add(Value(7640.0), d_28719), Value(i_28721)}; call(G.hash_228, undefined, t54530, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t54531 = c2_28695; ({ const Value t54532[] = {({ const Value t54533 = K_28692; ({ const Value t54534[] = {Value(((i_28721 * 37.0) + off3_28720)), Value(z_28694)}; invoke(t54533, NM(311), SITE(34267), t54534, uint32_t(2)); }); }), f3273(get(K_28692, NM(77), SITE(34268)), (H6_28705 + 0.6), K_28692, Q5_28693, z_28694), Value(2.2), Value(1.4)}; invoke(t54531, NM(44), SITE(34269), t54532, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// t 92750
Value f3276(Value q2_28738, Value K_28722) { 
return ({ const Value t54595 = K_28722; ({ const Value t54596[] = {({ const Value t54597 = K_28722; ({ const Value t54598[] = {({ const Value t54599 = get(K_28722, NM(186), SITE(34304)); ({ const Value t54600[] = {q2_28738}; invoke(t54599, NM(282), SITE(34305), t54600, uint32_t(1)); }); }), get(get(K_28722, NM(186), SITE(34306)), NM(78), SITE(34307)), Value(0.1)}; invoke(t54597, NM(249), SITE(34308), t54598, uint32_t(3)); }); })}; invoke(t54595, NM(248), SITE(34309), t54596, uint32_t(1)); }); });
}
// streetGlass 93149
Value f3314(Value K_29025) { Globals& G = *now_; 
for (Walk t55269(({ const Value t55270[] = {get(K_29025, NM(144), SITE(34748)), Value((num(get(K_29025, NM(77), SITE(34749))) - 3200.0)), add(get(K_29025, NM(77), SITE(34750)), Value(3200.0))}; call(G.domesNear_2870, undefined, t55270, uint32_t(3)); })); t55269.next();) { Value d_29026 = t55269.now();
{
Value Q5_29027 = ({ const Value t55271[] = {get(K_29025, NM(144), SITE(34751)), d_29026}; call(G.domePlace_2942, undefined, t55271, uint32_t(2)); }); const Value t55273 = listOf(({ const Value t55272[] = {K_29025, Value(60.0), Value(60.0)}; call(G.span3_2934, undefined, t55272, uint32_t(3)); })); Value x02_29028 = element(t55273, 0.0); Value x12_29029 = element(t55273, 1.0);
if ((less(get(d_29026, NM(75), SITE(34752)), x02_29028, 1) && less(get(d_29026, NM(77), SITE(34753)), x12_29029, 0))) {
(void)f3186(K_29025, Q5_29027);
}
(void)f3302(K_29025, Q5_29027, TX(704));
}
}
return undefined;
}
// function 94362
Value w3404(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29700 = c.fn->held_()[0]; Box* i_29702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_29708 = c.fn->held_()[2];  Value c2_29712 = c[0]; 
return ({ Value t56678 = ({ const Value t56677[] = {c2_29712, null}; call(G.FAKE_3030, undefined, t56677, uint32_t(2)); }); Value t56679 = made(SHAPE(538), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t56680 = i_29702->v; f3371(t56678, q2_29700, t56679, t56680, k_29708, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE20_3004); });
}
// tea 97243
Value f3494(Value K_30366, Value n3_30367, Value z_30368, Value i0_30369, Value N8_30370, Value x02_30371, Value dx_30372, Value SP_30373, Value Y_30374) { Globals& G = *now_; 
const Value t58103 = K_30366; needObject(t58103); Value c2_30375 = get(t58103, NM(154), SITE(36528)); Value L3_30376 = get(t58103, NM(186), SITE(36529)); Value css12_30377 = get(t58103, NM(248), SITE(36530)); Value mixc17_30378 = get(t58103, NM(249), SITE(36531)); Value world_30379 = get(t58103, NM(144), SITE(36532)); Value land2_30380 = get(t58103, NM(78), SITE(36533)); Value PY_30381 = get(t58103, NM(312), SITE(36534)); Value tone3_30382 = get(t58103, NM(299), SITE(36535)); Value z2_30383 = ({ Value t58104 = G.ROWS5_3145; element(t58104, add(n3_30367, Value(1.0))); }); Value sd_30384 = get(world_30379, NM(131), SITE(36536)); double dx2_30385 = ({ double t58105 = (num(get(K_30366, NM(1494), SITE(36537))) * num(z2_30383)); (t58105 / num(get(K_30366, NM(196), SITE(36538)))); }); Value flush2_30386 = ({ const Value t58106[] = {({ const Value t58107[] = {K_30366}; call(G.dayOf2_3147, undefined, t58107, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3151, undefined, t58106, uint32_t(5)); }); Value H22_30387 = Value(array()); Value ok2_30388 = Value(array()); Value here3_30389 = Value(array());
bool any2_30390 = false;
{ double i_30398 = 0.0;
for (; less(Value(i_30398), N8_30370, 0); (i_30398 = (i_30398 + 1.0))) {
{
double X_30399 = (num(add(i0_30369, Value(i_30398))) * num(dx_30372)); Value x_30400 = add(x02_30371, Value((i_30398 * num(SP_30373)))); Value X2_30401 = ({ Value t58113 = get(K_30366, NM(77), SITE(36539)); add(t58113, Value(({ double t58112 = ({ double t58111 = (num(x_30400) - num(({ const Value t58109 = K_30366; ({ const Value t58110[] = {get(K_30366, NM(77), SITE(36540)), z2_30383}; invoke(t58109, NM(311), SITE(36541), t58110, uint32_t(2)); }); }))); (t58111 * num(add(z2_30383, get(K_30366, NM(300), SITE(36542))))); }); (t58112 / num(get(K_30366, NM(196), SITE(36543)))); }))); });
(void)({ double t58118 = i_30398; ({ const Value t58117 = ({ const Value t58114[] = {({ const Value t58115 = land2_30380; ({ const Value t58116[] = {add(n3_30367, Value(1.0)), get(K_30366, NM(196), SITE(36544)), Value((num(X2_30401) / dx2_30385))}; invoke(t58115, NM(1401), SITE(36545), t58116, uint32_t(3)); }); }), z2_30383}; call(PY_30381, undefined, t58114, uint32_t(2)); }); put(H22_30387, Value(t58118), t58117); t58117; }); });
Value a2_30402 = ({ const Value t58119 = world_30379; ({ const Value t58120[] = {Value(X_30399), Value(function(w3495, "", 1, {}, 2))}; invoke(t58119, NM(317), SITE(36546), t58120, uint32_t(2)); }); });
(void)({ double t58125 = i_30398; ({ const Value t58124 = (less(a2_30402, Value(0.5), 1) ? ({ const Value t58121[] = {({ Value t58123 = ({ const Value t58122[] = {sd_30384, add(Value(3500.0), n3_30367), Value((X_30399 / (90.0 + (num(z_30368) * 0.5))))}; call(G.noise_229, undefined, t58122, uint32_t(3)); }); add(t58123, Value((num(a2_30402) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_227, undefined, t58121, uint32_t(3)); }) : Value(0.0)); put(here3_30389, Value(t58125), t58124); t58124; }); });
(void)({ double t58128 = i_30398; ({ const Value t58127 = (({ Value t58126 = element(H22_30387, i_30398); less(t58126, add(element(Y_30374, i_30398), Value(2.5)), 1); }) ? element(here3_30389, i_30398) : Value(0.0)); put(ok2_30388, Value(t58128), t58127); t58127; }); });
if (less(element(ok2_30388, i_30398), Value(0.0), 1)) {
(void)(any2_30390 = true);
}
}
} }
if (!any2_30390) {
return undefined;
}
Value col_30392 = ({ const Value t58129[] = {z_30368, ({ const Value t58130 = K_30366; ({ const Value t58131[] = {({ const Value t58132 = L3_30376; ({ const Value t58133[] = {({ const Value t58134[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_30386)))}; call(G.rgb7_3154, undefined, t58134, uint32_t(3)); })}; invoke(t58132, NM(282), SITE(36547), t58133, uint32_t(1)); }); }), Value(1.0)}; invoke(t58130, NM(296), SITE(36548), t58131, uint32_t(2)); }); })}; call(tone3_30382, undefined, t58129, uint32_t(2)); }); Value dk_30393 = ({ const Value t58135[] = {({ const Value t58136[] = {({ const Value t58137[] = {z_30368, ({ const Value t58138 = L3_30376; ({ const Value t58139[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t58138, NM(282), SITE(36549), t58139, uint32_t(1)); }); })}; call(tone3_30382, undefined, t58137, uint32_t(2)); }), get(L3_30376, NM(78), SITE(36550)), Value(0.2)}; call(mixc17_30378, undefined, t58136, uint32_t(3)); })}; call(css12_30377, undefined, t58135, uint32_t(1)); }); Value top3_30394 = ({ const Value t58140[] = {({ const Value t58141[] = {col_30392, ({ const Value t58142 = L3_30376; ({ const Value t58143[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t58142, NM(219), SITE(36551), t58143, uint32_t(1)); }); }), Value((0.28 * num(get(L3_30376, NM(278), SITE(36552)))))}; call(mixc17_30378, undefined, t58141, uint32_t(3)); })}; call(css12_30377, undefined, t58140, uint32_t(1)); });

(void)f3496(Value(function(w3498, "", 1, {N8_30370, c2_30375, x02_30371, SP_30373, Y_30374, H22_30387, css12_30377, col_30392, here3_30389}, 2)), N8_30370, ok2_30388);
Value G17_30396 = ({ const Value t58144[] = {Value(Jround((({ double t58145 = (less(z2_30383, Value(60.0), 0) ? 9.0 : 7.0); (t58145 * ((num(z_30368) / num(z2_30383)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_224, undefined, t58144, uint32_t(3)); });
for (Walk t58146(listed({listed({Value(0.0), dk_30393, Value(1.0)}), listed({Value((-0.32)), top3_30394, Value(0.55)})})); t58146.next();) { const Value t58147 = listOf(t58146.now()); Value o_30421 = element(t58147, 0.0); Value st4_30422 = element(t58147, 1.0); Value w_30423 = element(t58147, 2.0);
{
(void)({ const Value t58148 = c2_30375; invoke(t58148, NM(174), SITE(36553), nullptr, uint32_t(0)); });
(void)f3496(Value(function(w3500, "", 1, {G17_30396, o_30421, H22_30387, Y_30374, c2_30375, x02_30371, SP_30373, sd_30384, n3_30367, i0_30369, dx_30372, z_30368, here3_30389}, 2)), N8_30370, ok2_30388);
(void)({ const Value t58149 = st4_30422; set(c2_30375, NM(173), t58149, SITE(36554)); t58149; });
(void)({ const double t58150 = (truthy(o_30421) ? 0.5 : 0.75); set(c2_30375, NM(45), Value(t58150), SITE(36555)); t58150; });
(void)({ const double t58154 = (num(({ const Value t58151[] = {Value((({ double t58153 = ({ double t58152 = (truthy(o_30421) ? 0.34 : 0.5); (t58152 * num(get(K_30366, NM(196), SITE(36556)))); }); (t58153 / num(add(z2_30383, get(K_30366, NM(300), SITE(36557))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_224, undefined, t58151, uint32_t(3)); })) * num(w_30423)); set(c2_30375, NM(177), Value(t58154), SITE(36558)); t58154; });
(void)({ const Value t58155 = c2_30375; invoke(t58155, NM(178), SITE(36559), nullptr, uint32_t(0)); });
(void)({ const double t58156 = 1.0; set(c2_30375, NM(45), Value(t58156), SITE(36560)); t58156; });
}
}
if (less(z_30368, Value(480.0), 2)) {
{
double m3_30434 = ({ Value t58157 = get(K_30366, NM(196), SITE(36561)); (num(t58157) / num(add(z_30368, get(K_30366, NM(300), SITE(36562))))); }); double Q5_30435 = 46.0;
{ double j_30436 = std::floor(((num(i0_30369) * num(dx_30372)) / Q5_30435));
for (; ({ double t58159 = j_30436; (t58159 <= (((num(add(i0_30369, N8_30370)) * num(dx_30372)) / Q5_30435) + 1.0)); }); (j_30436 = (j_30436 + 1.0))) {
{
double X_30437 = (({ double t58161 = j_30436; (t58161 + (0.6 * num(({ const Value t58160[] = {sd_30384, add(Value(3520.0), n3_30367), Value(j_30436)}; call(G.hash_228, undefined, t58160, uint32_t(3)); })))); }) * Q5_30435); double i_30438 = (Jround((X_30437 / num(dx_30372))) - num(i0_30369));
if ((((i_30438 < 1.0) || (i_30438 >= (num(N8_30370) - 1.0))) || less(element(ok2_30388, i_30438), Value(0.5), 0))) {
continue;
}
Value P15_30439 = ({ const Value t58162[] = {K_30366, add(x02_30371, Value((i_30438 * num(SP_30373)))), add(element(Y_30374, i_30438), Value(2.0)), Value((m3_30434 * num(({ const Value t58163[] = {Value(((({ Value t58164 = element(H22_30387, i_30438); (num(t58164) - num(element(Y_30374, i_30438))); }) - 2.5) / 3.0))}; call(G.clamp4_224, undefined, t58163, uint32_t(1)); })))), ({ const Value t58165[] = {get(K_30366, NM(48), SITE(36563)), Value(0.5)}; call(css12_30377, undefined, t58165, uint32_t(2)); })}; call(G.pen6_3150, undefined, t58162, uint32_t(5)); }); Value q2_30440 = ({ const Value t58166[] = {({ const Value t58167[] = {z_30368, ({ const Value t58168 = L3_30376; ({ const Value t58169[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t58168, NM(282), SITE(36564), t58169, uint32_t(1)); }); })}; call(tone3_30382, undefined, t58167, uint32_t(2)); })}; call(css12_30377, undefined, t58166, uint32_t(1)); }); Value a2_30441 = ({ const Value t58170 = K_30366; ({ const Value t58171[] = {add(add(add(TX(890), Value(j_30436)), TX(119)), n3_30367), Value((1.4 * (less(get(get(K_30366, NM(145), SITE(36565)), NM(129), SITE(36566)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t58170, NM(380), SITE(36567), t58171, uint32_t(2)); }); });
(void)({ const Value t58172 = P15_30439; ({ const Value t58173[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_30440, Value(Jmax(1.0, (0.16 * m3_30434)))}; invoke(t58172, NM(261), SITE(36568), t58173, uint32_t(3)); }); });
if ((m3_30434 > 1.2)) {
(void)({ const Value t58174 = P15_30439; ({ const Value t58175[] = {({ const Value t58176 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58177[] = {Value(function(w3501, "", 1, {a2_30441}, 2))}; invoke(t58176, NM(16), SITE(36569), t58177, uint32_t(1)); }); }), q2_30440, Value(Jmax(0.8, (0.1 * m3_30434)))}; invoke(t58174, NM(261), SITE(36570), t58175, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 97685
Value w3536(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_30700 = c.fn->held_()[0]; const Value mixc17_30701 = c.fn->held_()[1]; const Value tone3_30702 = c.fn->held_()[2]; const Value z_30690 = c.fn->held_()[3]; const Value L3_30699 = c.fn->held_()[4]; const double dim15_30708 = num(c.fn->held_()[5]); const Value shone_30711 = c.fn->held_()[6]; const double sun_30710 = num(c.fn->held_()[7]);  Value d_30722 = c[0]; 
return ({ const Value t58823 = G.BODY2_3229; ({ const Value t58824[] = {Value(function(w3537, "", 2, {css12_30700, mixc17_30701, tone3_30702, z_30690, L3_30699, Value(dim15_30708), shone_30711, d_30722, Value(sun_30710)}, 2))}; invoke(t58823, NM(16), SITE(36989), t58824, uint32_t(1)); }); });
}
// function 98563
Value w3626(const Call& c) { (void)c;   const double p_31364 = num(c.fn->held_()[0]); const Value q2_31365 = c.fn->held_()[1];  Value e_31366 = c[0]; 
return Value(((equal(get(e_31366, NM(56), SITE(37734)), TX(40)) || equal(get(e_31366, NM(56), SITE(37735)), TX(41))) ? (std::fabs((p_31364 - num(get(e_31366, NM(77), SITE(37728))))) < 110.0) : (((!equal(get(e_31366, NM(56), SITE(37729)), TX(194)) && !equal(get(e_31366, NM(56), SITE(37730)), TX(56))) && less(q2_31365, Value((num(get(e_31366, NM(77), SITE(37731))) - 6.0)), 1)) && less(Value(p_31364), add(({ const Value t60523 = get(e_31366, NM(75), SITE(37732)); !t60523.none() ? t60523 : get(e_31366, NM(77), SITE(37733)); }), Value(6.0)), 0))));
}
// cardealer 99399
Value f3697(Value K_31867, Value i_31868, Value T5_31869) { Globals& G = *now_; 
Value P15_31870 = ({ const Value t61894[] = {K_31867, T5_31869}; call(G.at7_3266, undefined, t61894, uint32_t(2)); }); const Value t61895 = K_31867; needObject(t61895); Value L3_31871 = get(t61895, NM(186), SITE(38359)); Value f3_31872 = ({ const Value t61896[] = {K_31867}; call(G.near6_2426, undefined, t61896, uint32_t(1)); }); Value s2_31873 = get(i_31868, NM(131), SITE(38360)); Value q2_31874 = ({ Value t61898 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t61898, ({ const Value t61897[] = {s2_31873, Value(3.0)}; call(G.mod2_3213, undefined, t61897, uint32_t(2)); })); });
(void)({ const Value t61899 = P15_31870; ({ const Value t61900[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t61901[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_31872, undefined, t61901, uint32_t(1)); })}; invoke(t61899, NM(107), SITE(38361), t61900, uint32_t(5)); }); });
(void)({ const Value t61902 = P15_31870; ({ const Value t61903[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t61904 = K_31867; ({ const Value t61905[] = {({ const Value t61906 = K_31867; ({ const Value t61907[] = {({ const Value t61908 = K_31867; ({ const Value t61909[] = {({ const Value t61910 = L3_31871; ({ const Value t61911[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t61910, NM(282), SITE(38362), t61911, uint32_t(1)); }); }), get(L3_31871, NM(289), SITE(38363)), Value(0.3)}; invoke(t61908, NM(249), SITE(38364), t61909, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t61912[] = {K_31867}; call(G.eve3_3159, undefined, t61912, uint32_t(1)); })))))}; invoke(t61906, NM(249), SITE(38365), t61907, uint32_t(3)); }); })}; invoke(t61904, NM(248), SITE(38366), t61905, uint32_t(1)); }); })}; invoke(t61902, NM(107), SITE(38367), t61903, uint32_t(5)); }); });
(void)({ const Value t61913 = P15_31870; ({ const Value t61914[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t61915[] = {K_31867, q2_31874, Value(0.8)}; call(G.lit6_3161, undefined, t61915, uint32_t(3)); })}; invoke(t61913, NM(107), SITE(38368), t61914, uint32_t(5)); }); });
(void)({ const Value t61916 = P15_31870; ({ const Value t61917[] = {TX(2387), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t61918 = K_31867; ({ const Value t61919[] = {G.WHITE24_3139, Value(0.97)}; invoke(t61918, NM(248), SITE(38369), t61919, uint32_t(2)); }); })}; invoke(t61916, NM(37), SITE(38370), t61917, uint32_t(5)); }); });
Value l_31875 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t61920(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t61920.next();) { Value a2_31876 = t61920.now();
(void)({ const Value t61921 = P15_31870; ({ const Value t61922[] = {listed({listed({listed({a2_31876, Value(0.0)}), listed({a2_31876, Value(7.0)})})}), ({ const Value t61923[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_31872, undefined, t61923, uint32_t(1)); }), Value(1.4)}; invoke(t61921, NM(261), SITE(38371), t61922, uint32_t(3)); }); });
}
{ double e_31877 = 0.0;
for (; (e_31877 < 22.0); (e_31877 = (e_31877 + 1.0))) {
{
double u_31878 = (e_31877 / 21.0); Value x_31879 = ({ const Value t61925[] = {element(element(l_31875, 0.0), 0.0), element(element(l_31875, 1.0), 0.0), Value(u_31878)}; call(G.mix3_225, undefined, t61925, uint32_t(3)); }); double y_31880 = (6.9 - (0.8 * std::fabs(std::sin(((u_31878 * M_PI) * 2.0))))); double d_31881 = (0.14 * std::sin(({ double t61926 = (num(get(K_31867, NM(148), SITE(38372))) * 3.0); (t61926 + e_31877); })));
(void)({ const Value t61927 = P15_31870; ({ const Value t61928[] = {listed({listed({Value((num(x_31879) - 0.3)), Value(y_31880)}), listed({add(x_31879, Value(0.3)), Value(y_31880)}), listed({add(x_31879, Value(d_31881)), Value((y_31880 - 0.7))})}), ({ const Value t61929[] = {({ Value t61930 = G.BAND_3146; element(t61930, Jmod(e_31877, 6.0)); })}; call(f3_31872, undefined, t61929, uint32_t(1)); }), Value(false)}; invoke(t61927, NM(260), SITE(38373), t61928, uint32_t(3)); }); });
}
} }
(void)({ const Value t61931[] = {K_31867, i_31868, Value((-13.0)), Value(14.0), Value((num(get(i_31868, NM(133), SITE(38374))) - 0.6)), Value((num(get(i_31868, NM(133), SITE(38375))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3267, undefined, t61931, uint32_t(7)); });
{ double e_31882 = 0.0;
for (; (e_31882 < 4.0); (e_31882 = (e_31882 + 1.0))) {
{
(void)({ const Value t61933[] = {K_31867, Value(({ double t61934 = (num(get(i_31868, NM(77), SITE(38376))) - 9.0); (t61934 + (e_31882 * 6.4)); })), Value((num(get(i_31868, NM(133), SITE(38377))) - 3.6)), ({ Value t61936 = listed({TX(2294), TX(2295), TX(2297), TX(2298), TX(2388)}); element(t61936, ({ const Value t61935[] = {add(s2_31873, Value(e_31882)), Value(5.0)}; call(G.mod2_3213, undefined, t61935, uint32_t(2)); })); }), Value(1.0), add(s2_31873, Value((e_31882 * 3.0)))}; call(G.park3_3269, undefined, t61933, uint32_t(6)); });
}
} }
{ double e_31883 = 0.0;
for (; (e_31883 < 3.0); (e_31883 = (e_31883 + 1.0))) {
(void)({ double t61939 = (8.0 + (e_31883 * 1.4)); f3698(K_31867, P15_31870, t61939, 3.0, q2_31874, ({ Value t61938 = listed({TX(2389), TX(2390), TX(2391)}); element(t61938, e_31883); }), undefined); });
} }
return undefined;
}
Value w3697(const Call& c) { (void)c;  return Value(f3697(c[0], c[1], c[2])); }
// ferriswheel 99495
Value f3702(Value K_31942, Value i_31943, Value T5_31944) { Globals& G = *now_; 
Value P15_31945 = ({ const Value t62107[] = {K_31942, T5_31944}; call(G.at7_3266, undefined, t62107, uint32_t(2)); }); const Value t62108 = K_31942; needObject(t62108); Value c2_31946 = get(t62108, NM(154), SITE(38464)); Value L3_31947 = get(t62108, NM(186), SITE(38465)); double R4_31948 = 50.0; double cy_31949 = 62.0; Value q2_31950 = ({ const Value t62109 = T5_31944; ({ const Value t62110[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t62109, NM(255), SITE(38466), t62110, uint32_t(1)); }); }); double a0_31951 = (({ double t62111 = (num(get(K_31942, NM(148), SITE(38467))) * 0.0065); (t62111 * G.TAU54_3138); }) / 6.0); Value n3_31952 = ({ const Value t62112[] = {K_31942}; call(G.eve3_3159, undefined, t62112, uint32_t(1)); }); double W9_31953 = Jmax(1.0, (0.5 * num(get(P15_31945, NM(250), SITE(38468)))));
(void)({ const Value t62113[] = {K_31942, P15_31945, Value(78.0), T5_31944, get(i_31943, NM(131), SITE(38469))}; call(G.quay3_3279, undefined, t62113, uint32_t(5)); });
(void)({ const Value t62114 = P15_31945; ({ const Value t62115[] = {listed({listed({listed({Value(0.0), Value(cy_31949)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_31949)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_31949)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_31949)}), listed({Value(15.0), Value(0.0)})})}), q2_31950, Value(Jmax(1.4, (1.6 * num(get(P15_31945, NM(250), SITE(38470))))))}; invoke(t62114, NM(261), SITE(38471), t62115, uint32_t(3)); }); });
(void)({ const Value t62116 = c2_31946; invoke(t62116, NM(174), SITE(38472), nullptr, uint32_t(0)); });
(void)({ const Value t62117 = c2_31946; ({ const Value t62118[] = {({ const Value t62119 = P15_31945; ({ const Value t62120[] = {Value(0.0)}; invoke(t62119, NM(108), SITE(38473), t62120, uint32_t(1)); }); }), ({ const Value t62121 = P15_31945; ({ const Value t62122[] = {Value(cy_31949)}; invoke(t62121, NM(256), SITE(38474), t62122, uint32_t(1)); }); }), Value((R4_31948 * num(get(P15_31945, NM(250), SITE(38475))))), Value(0.0), Value(G.TAU54_3138)}; invoke(t62117, NM(190), SITE(38476), t62118, uint32_t(5)); }); });
(void)({ const Value t62123 = c2_31946; ({ const Value t62124[] = {({ const Value t62125 = P15_31945; ({ const Value t62126[] = {Value((R4_31948 * 0.93))}; invoke(t62125, NM(108), SITE(38477), t62126, uint32_t(1)); }); }), ({ const Value t62127 = P15_31945; ({ const Value t62128[] = {Value(cy_31949)}; invoke(t62127, NM(256), SITE(38478), t62128, uint32_t(1)); }); })}; invoke(t62123, NM(181), SITE(38479), t62124, uint32_t(2)); }); });
(void)({ const Value t62129 = c2_31946; ({ const Value t62130[] = {({ const Value t62131 = P15_31945; ({ const Value t62132[] = {Value(0.0)}; invoke(t62131, NM(108), SITE(38480), t62132, uint32_t(1)); }); }), ({ const Value t62133 = P15_31945; ({ const Value t62134[] = {Value(cy_31949)}; invoke(t62133, NM(256), SITE(38481), t62134, uint32_t(1)); }); }), Value(((R4_31948 * 0.93) * num(get(P15_31945, NM(250), SITE(38482))))), Value(0.0), Value(G.TAU54_3138)}; invoke(t62129, NM(190), SITE(38483), t62130, uint32_t(5)); }); });
{ double e_31954 = 0.0;
for (; (e_31954 < 24.0); (e_31954 = (e_31954 + 1.0))) {
{
double a2_31955 = (a0_31951 + (({ double t62136 = e_31954; (t62136 * G.TAU54_3138); }) / 24.0));
(void)({ const Value t62137 = c2_31946; ({ const Value t62138[] = {({ const Value t62139 = P15_31945; ({ const Value t62140[] = {Value(0.0)}; invoke(t62139, NM(108), SITE(38484), t62140, uint32_t(1)); }); }), ({ const Value t62141 = P15_31945; ({ const Value t62142[] = {Value(cy_31949)}; invoke(t62141, NM(256), SITE(38485), t62142, uint32_t(1)); }); })}; invoke(t62137, NM(181), SITE(38486), t62138, uint32_t(2)); }); });
(void)({ const Value t62143 = c2_31946; ({ const Value t62144[] = {({ const Value t62145 = P15_31945; ({ const Value t62146[] = {Value((std::cos(a2_31955) * R4_31948))}; invoke(t62145, NM(108), SITE(38487), t62146, uint32_t(1)); }); }), ({ const Value t62147 = P15_31945; ({ const Value t62148[] = {Value((cy_31949 + (std::sin(a2_31955) * R4_31948)))}; invoke(t62147, NM(256), SITE(38488), t62148, uint32_t(1)); }); })}; invoke(t62143, NM(180), SITE(38489), t62144, uint32_t(2)); }); });
}
} }
(void)({ const Value t62149 = q2_31950; set(c2_31946, NM(173), t62149, SITE(38490)); t62149; });
(void)({ const double t62150 = (W9_31953 * 0.9); set(c2_31946, NM(177), Value(t62150), SITE(38491)); t62150; });
(void)({ const Value t62151 = c2_31946; invoke(t62151, NM(178), SITE(38492), nullptr, uint32_t(0)); });
{ double e_31956 = 0.0;
for (; (e_31956 < 72.0); (e_31956 = (e_31956 + 1.0))) {
{
double a2_31957 = (a0_31951 + (({ double t62153 = e_31956; (t62153 * G.TAU54_3138); }) / 72.0));
(void)({ const Value t62154 = P15_31945; ({ const Value t62155[] = {Value((std::cos(a2_31957) * (R4_31948 + 2.0))), Value(((cy_31949 + (std::sin(a2_31957) * (R4_31948 + 2.0))) - 0.6)), Value(1.4), ({ const Value t62156 = T5_31944; ({ const Value t62157[] = {({ Value t62158 = G.BAND_3146; element(t62158, Jmod(e_31956, 6.0)); })}; invoke(t62156, NM(255), SITE(38493), t62157, uint32_t(1)); }); }), Value(false)}; invoke(t62154, NM(246), SITE(38494), t62155, uint32_t(5)); }); });
}
} }
if (less(n3_31952, Value(0.05), 1)) {
{
double k_31958 = std::floor((num(get(K_31942, NM(148), SITE(38495))) / 5.0)); Value cols2_31959 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t62159 = c2_31946; invoke(t62159, NM(31), SITE(38496), nullptr, uint32_t(0)); });
(void)({ const Value t62160 = TX(332); set(c2_31946, NM(235), t62160, SITE(38497)); t62160; });
{ double ring7_31960 = 1.0;
for (; (ring7_31960 <= 6.0); (ring7_31960 = (ring7_31960 + 1.0))) {
{
(void)({ const Value t62162 = c2_31946; invoke(t62162, NM(174), SITE(38498), nullptr, uint32_t(0)); });
{ double e_31961 = 0.0;
for (; (e_31961 < 48.0); (e_31961 = (e_31961 + 1.0))) {
{
double a2_31962 = (a0_31951 + (({ double t62164 = e_31961; (t62164 * G.TAU54_3138); }) / 48.0)); double rr2_31963 = ((R4_31948 * ring7_31960) / 6.0);
(void)({ const Value t62165 = c2_31946; ({ const Value t62166[] = {Value((num(({ const Value t62167 = P15_31945; ({ const Value t62168[] = {Value((std::cos(a2_31962) * rr2_31963))}; invoke(t62167, NM(108), SITE(38499), t62168, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t62169 = P15_31945; ({ const Value t62170[] = {Value((cy_31949 + (std::sin(a2_31962) * rr2_31963)))}; invoke(t62169, NM(256), SITE(38500), t62170, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t62165, NM(229), SITE(38501), t62166, uint32_t(4)); }); });
}
} }
(void)({ const Value t62177 = ({ const Value t62171 = K_31942; ({ const Value t62172[] = {({ const Value t62173 = K_31942; ({ const Value t62174[] = {element(cols2_31959, Jmod((k_31958 + ring7_31960), 5.0)), element(cols2_31959, Jmod(((k_31958 + ring7_31960) + 1.0), 5.0)), ({ const Value t62175[] = {Value(Jmod((num(get(K_31942, NM(148), SITE(38502))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t62175, uint32_t(3)); })}; invoke(t62173, NM(249), SITE(38503), t62174, uint32_t(3)); }); }), Value((num(n3_31952) * (0.55 + (0.4 * std::sin(({ double t62176 = (num(get(K_31942, NM(148), SITE(38504))) * 1.4); (t62176 - (ring7_31960 * 0.9)); }))))))}; invoke(t62171, NM(248), SITE(38505), t62172, uint32_t(2)); }); }); set(c2_31946, NM(25), t62177, SITE(38506)); t62177; });
(void)({ const Value t62178 = c2_31946; invoke(t62178, NM(176), SITE(38507), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t62179 = c2_31946; invoke(t62179, NM(38), SITE(38508), nullptr, uint32_t(0)); });
(void)({ const Value t62180[] = {K_31942, ({ const Value t62181 = P15_31945; ({ const Value t62182[] = {Value(0.0)}; invoke(t62181, NM(108), SITE(38509), t62182, uint32_t(1)); }); }), ({ const Value t62183 = P15_31945; ({ const Value t62184[] = {Value(cy_31949)}; invoke(t62183, NM(256), SITE(38510), t62184, uint32_t(1)); }); }), Value(((R4_31948 * 1.2) * num(get(P15_31945, NM(250), SITE(38511))))), element(cols2_31959, Jmod(k_31958, 5.0)), Value((0.3 * num(n3_31952)))}; call(G.glow3_2430, undefined, t62180, uint32_t(6)); });
}
}
(void)({ const Value t62185 = P15_31945; ({ const Value t62186[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t62187 = T5_31944; ({ const Value t62188[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t62187, NM(255), SITE(38512), t62188, uint32_t(1)); }); })}; invoke(t62185, NM(107), SITE(38513), t62186, uint32_t(5)); }); });
return undefined;
}
Value w3702(const Call& c) { (void)c;  return Value(f3702(c[0], c[1], c[2])); }
// crowns 103700
Value f3766(Value sc_32459, Value X_32460, Value z_32461, Value side7_32462) { Globals& G = *now_; 
Value w_32463 = get(sc_32459, NM(4), SITE(39138));
if (!equal(get(get(w_32463, NM(78), SITE(39139)), NM(49), SITE(39140)), TX(136))) {
return f766(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_32464 = ({ const Value t63397[] = {z_32461}; call(G.rowOf2_3403, undefined, t63397, uint32_t(1)); }); Value sd_32465 = get(w_32463, NM(131), SITE(39141)); Value x_32466 = add(X_32460, Value((less(side7_32462, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_32467 = ({ Value t63399 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t63399, (less(({ const Value t63398[] = {sd_32465, Value(80.0), Value(double(i32((num(x_32466) / 20.0)) | i32(0.0)))}; call(G.hash_228, undefined, t63398, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t63402 = ({ const Value t63400[] = {sd_32465, add(Value(3585.0), n3_32464), Value((num(x_32466) / 130.0))}; call(G.noise_229, undefined, t63400, uint32_t(3)); }); add(t63402, Value((0.3 * num(({ const Value t63401[] = {sd_32465, add(Value(3586.0), n3_32464), Value((num(x_32466) / 40.0))}; call(G.noise_229, undefined, t63401, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_32467;
}
Value d_32468 = get(sc_32459, NM(348), SITE(39142)); Value r_32469 = ({ const Value t63403 = G.WHEN_3152; ({ const Value t63404[] = {d_32468}; invoke(t63403, NM(651), SITE(39143), t63404, uint32_t(1)); }); }); double b_32470 = ({ Value t63407 = ({ const Value t63405 = G.WHEN_3152; ({ const Value t63406[] = {d_32468}; invoke(t63405, NM(291), SITE(39144), t63406, uint32_t(1)); }); }); (num(t63407) * (1.0 - num(r_32469))); });
return ({ const Value t63408[] = {({ const Value t63409[] = {f766((less(({ const Value t63410[] = {sd_32465, Value(81.0), Value(double(i32((num(x_32466) / 20.0)) | i32(0.0)))}; call(G.hash_228, undefined, t63410, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t63411[] = {sd_32465, Value(82.0), Value(double(i32((num(x_32466) / 20.0)) | i32(0.0)))}; call(G.hash_228, undefined, t63411, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_32469}; call(G.mixc5_3400, undefined, t63409, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_32470 * 0.85))}; call(G.mixc5_3400, undefined, t63408, uint32_t(3)); });
}
// function 103754
Value w3781(const Call& c) { (void)c;     Value v2_32561 = c[0]; 
return Value((num(v2_32561) * 1.14));
}
// function 104087
Value w3816(const Call& c) { (void)c;   const double X_32961 = num(c.fn->held_()[0]);  Value q2_32979 = c[0]; 
return Value((std::fabs((X_32961 - num(get(q2_32979, NM(77), SITE(39577))))) < 150.0));
}
// function 104099
Value w3819(const Call& c) { (void)c;   const Value r_32960 = c.fn->held_()[0]; Box* m3_32982 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_32946 = c.fn->held_()[2]; Box* i_32959 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_32955 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_32957 = c.fn->held_()[5];  Value e_32987 = c[0]; 
return f3814(add(e_32987, Value((60.0 * num(m3_32982->v)))), sd_32946, i_32959, j_32955, side7_32957);
}
// function 104634
Value w3933(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33627 = c[0]; 
return ({ const Value t65285[] = {sc_33548, get(e_33627, NM(1016), SITE(40464))}; call(G.R__3463, undefined, t65285, uint32_t(2)); });
}
// function 105437
Value w4005(const Call& c) { (void)c;   const Value lo_34107 = c.fn->held_()[0];  Value p2_34135 = c[0]; 
return Value((f3997(p2_34135) - 1.3));
}
// rag 108637
double f4106(Value k_34990, double j_34991, bool whole3_34981, Value h4_34979, double w_34977) { 
return (whole3_34981 ? 0.0 : ((0.34 * (num(({ const Value t67450[] = {Value((92.0 + j_34991)), k_34990}; call(h4_34979, undefined, t67450, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_34977 / 1.4))));
}
// P15 109334
Value f4196(Value e_35706, double x_35707, double o_35708, double y_35709, Value a2_35654, Value m3_35658) { 
return ({ const Value t68425[] = {add(add(m3_35658, element(e_35706, 0.0)), Value(x_35707)), add(element(e_35706, 1.0), Value(o_35708)), add(element(e_35706, 2.0), Value(y_35709))}; call(a2_35654, undefined, t68425, uint32_t(3)); });
}
// function 111679
Value w4266(const Call& c) { (void)c;   const Value z_36141 = c.fn->held_()[0]; const double ha_36152 = num(c.fn->held_()[1]); const double hb_36153 = num(c.fn->held_()[2]); const Value a2_36150 = c.fn->held_()[3]; const Value b_36151 = c.fn->held_()[4];  Value v_36164 = c[0]; 
return listed({element(v_36164, 0.0), element(v_36164, 1.0), add(z_36141, f4264(element(v_36164, 0.0), ha_36152, hb_36153, a2_36150, b_36151))});
}
// function 111838
Value w4309(const Call& c) { (void)c;   const Value sx_36357 = c.fn->held_()[0]; Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_36296 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_36294 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_36295 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_36376 = c[0]; Value y_36377 = c[1]; Value b_36378 = c[2]; 
return listed({Value(({ double t69811 = ((less(sx_36357, Value(0.0), 1) ? (num(b_36378) - num(B13_36079->v)) : (num(add(B13_36079->v, D10_36080->v)) - num(b_36378))) / num(D10_36080->v)); (t69811 * num(nc_36296->v)); })), Value(({ double t69812 = (num(y_36377) - num(y02_36294->v)); (t69812 / num(dy_36295->v)); }))});
}
// up6 112315
Value f4380(Value s2_36806, Value lots_36777, Value drawn2_36769, Value ground5_36768, Value off3_36767, Value sg_36771, Value M7_36772, Value cols2_36773, Value sc_36763, Value out10_36765) { 
Value u_36807 = s2_36806;
while (truthy(get(u_36807, NM(900), SITE(43856)))) {
(void)(u_36807 = get(u_36807, NM(900), SITE(43857)));
}
return f4378(Value((num(({ Value t70419 = get(u_36807, NM(237), SITE(43858)); add(t70419, get(u_36807, NM(238), SITE(43859))); })) / 2.0)), lots_36777, drawn2_36769, ground5_36768, off3_36767, sg_36771, M7_36772, cols2_36773, sc_36763, out10_36765);
}
// feet 113790
Value f4493(Value A3_37524, Value st4_37525) { Globals& G = *now_; 
Value m3_37526 = get(get(A3_37524, NM(4), SITE(44716)), NM(117), SITE(44717)); double d_37527 = ({ Value t71823 = get(m3_37526, NM(77), SITE(44718)); (num(t71823) - num(get(st4_37525, NM(77), SITE(44719)))); });
if (((d_37527 < (-8.0)) || (d_37527 > 60.0))) {
return undefined;
}
Value g_37528 = get(get(A3_37524, NM(327), SITE(44720)), NM(251), SITE(44721)); Value l_37529 = ({ const Value t71825 = A3_37524; Value t71824 = get(t71825, NM(1804), SITE(44722)); if (!truthy(t71824)) { t71824 = ({ const Value t71826[] = {Value((num(lengthOf(G.BOXES3_3790, SITE(44724))) * 54.0))}; construct(global(NM(528), SITE(44725)), t71826, uint32_t(1)); }); set(t71825, NM(1804), t71824, SITE(44723)); } t71824; }); Value e_37530 = get(A3_37524, NM(832), SITE(44726));
double j_37531 = 0.0;
for (Walk t71827(G.BOXES3_3790); t71827.next();) { Value o_37532 = t71827.now();
for (Walk t71828(G.CORNER2_3789); t71828.next();) { const Value t71829 = listOf(t71828.now()); Value u_37533 = element(t71829, 0.0); Value v_37534 = element(t71829, 1.0);
{
Value p_37535 = ({ const Value t71830 = get(A3_37524, NM(1459), SITE(44727)); ({ const Value t71831[] = {({ Value t71833 = ({ Value t71832 = get(m3_37526, NM(77), SITE(44728)); add(t71832, Value((G.FIRST3_3735 / 2.0))); }); add(t71833, Value((num(v_37534) * 0.36))); }), add(o_37532, Value((num(u_37533) * 0.27))), Value(0.012)}; invoke(t71830, NM(853), SITE(44729), t71831, uint32_t(3)); }); });
(void)({ double t71837 = ({ const double t71835 = j_37531; j_37531 = (t71835 + 1.0); t71835; }); ({ const double t71836 = ({ Value t71834 = element(p_37535, 0.0); (num(t71834) - num(element(e_37530, 0.0))); }); put(l_37529, Value(t71837), Value(t71836)); t71836; }); });
(void)({ double t71841 = ({ const double t71839 = j_37531; j_37531 = (t71839 + 1.0); t71839; }); ({ const double t71840 = ({ Value t71838 = element(p_37535, 1.0); (num(t71838) - num(element(e_37530, 1.0))); }); put(l_37529, Value(t71841), Value(t71840)); t71840; }); });
(void)({ double t71845 = ({ const double t71843 = j_37531; j_37531 = (t71843 + 1.0); t71843; }); ({ const double t71844 = ({ Value t71842 = element(p_37535, 2.0); (num(t71842) - num(element(e_37530, 2.0))); }); put(l_37529, Value(t71845), Value(t71844)); t71844; }); });
(void)({ const Value t71847 = u_37533; put(l_37529, Value(({ const double t71846 = j_37531; j_37531 = (t71846 + 1.0); t71846; })), t71847); t71847; });
(void)({ const Value t71849 = v_37534; put(l_37529, Value(({ const double t71848 = j_37531; j_37531 = (t71848 + 1.0); t71848; })), t71849); t71849; });
(void)({ const double t71851 = 0.02; put(l_37529, Value(({ const double t71850 = j_37531; j_37531 = (t71850 + 1.0); t71850; })), Value(t71851)); t71851; });
(void)({ const double t71853 = 0.022; put(l_37529, Value(({ const double t71852 = j_37531; j_37531 = (t71852 + 1.0); t71852; })), Value(t71853)); t71853; });
(void)({ const double t71855 = 0.025; put(l_37529, Value(({ const double t71854 = j_37531; j_37531 = (t71854 + 1.0); t71854; })), Value(t71855)); t71855; });
(void)({ const double t71857 = 0.62; put(l_37529, Value(({ const double t71856 = j_37531; j_37531 = (t71856 + 1.0); t71856; })), Value(t71857)); t71857; });
}
}
}
(void)({ const Value t71858 = g_37528; ({ const Value t71859[] = {get(g_37528, NM(1726), SITE(44730))}; invoke(t71858, NM(1727), SITE(44731), t71859, uint32_t(1)); }); });
(void)({ const Value t71860 = g_37528; ({ const Value t71861[] = {Value(false)}; invoke(t71860, NM(1728), SITE(44732), t71861, uint32_t(1)); }); });
(void)({ const Value t71862 = get(A3_37524, NM(327), SITE(44733)); ({ const Value t71863[] = {TX(2423)}; invoke(t71862, NM(625), SITE(44734), t71863, uint32_t(1)); }); });
(void)({ const Value t71864 = g_37528; ({ const Value t71865[] = {element(get(get(get(get(get(A3_37524, NM(327), SITE(44735)), NM(236), SITE(44736)), NM(882), SITE(44737)), NM(878), SITE(44738)), NM(53), SITE(44739)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t71864, NM(1729), SITE(44740), t71865, uint32_t(4)); }); });
(void)({ const Value t71866 = get(A3_37524, NM(327), SITE(44741)); ({ const Value t71867[] = {TX(2423), l_37529, Value(j_37531)}; invoke(t71866, NM(818), SITE(44742), t71867, uint32_t(3)); }); });
(void)({ const Value t71868 = g_37528; ({ const Value t71869[] = {Value(true)}; invoke(t71868, NM(1728), SITE(44743), t71869, uint32_t(1)); }); });
return undefined;
}
Value w4493(const Call& c) { (void)c;  return Value(f4493(c[0], c[1])); }
// function 113960
Value w4514(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_37648 = c.fn->held_()[0];  Value v_37673 = c[0]; 
return ({ const Value t72181[] = {add(v_37673, Value((0.25 * num(({ const Value t72182 = get(get(get(A3_37648, NM(1016), SITE(44992)), NM(186), SITE(44993)), NM(218), SITE(44994)); truthy(t72182) ? t72182 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_224, undefined, t72181, uint32_t(3)); });
}
// q2 114032
Value f4526(Value v_37727, Value K_37724, Value L3_37725) { 
return ({ const Value t72262 = K_37724; ({ const Value t72263[] = {({ const Value t72264 = K_37724; ({ const Value t72265[] = {({ const Value t72266 = L3_37725; ({ const Value t72267[] = {v_37727}; invoke(t72266, NM(282), SITE(45063), t72267, uint32_t(1)); }); }), get(L3_37725, NM(78), SITE(45064)), Value((0.5 * (1.0 - num(get(L3_37725, NM(278), SITE(45065))))))}; invoke(t72264, NM(249), SITE(45066), t72265, uint32_t(3)); }); })}; invoke(t72262, NM(248), SITE(45067), t72263, uint32_t(1)); }); });
}
// function 114320
Value w4567(const Call& c) { (void)c;   const double z_37986 = num(c.fn->held_()[0]);  Value d_37991 = c[0]; 
return Value(less(add(d_37991, Value(60.0)), Value(z_37986), 1));
}
// W9 114379
Value f4591(Value p_38124, Value z_38125, Value S03_38068) { 
return listed({Value((num(({ double t72807 = Jmod(num(S03_38068), 4000.0); add(Value(t72807), get(p_38124, NM(77), SITE(45400))); })) - num(S03_38068))), z_38125});
}
// function 117297
Value w4612(const Call& c) { (void)c;   const Value f3_38246 = c.fn->held_()[0];  Value q2_38250 = c[0]; 
return ({ const Value t72881[] = {get(q2_38250, NM(236), SITE(45436))}; call(f3_38246, undefined, t72881, uint32_t(1)); });
}
// function 117675
Value w4690(const Call& c) { (void)c;   const Value c2_38610 = c.fn->held_()[0]; const double x_38664 = num(c.fn->held_()[1]); const double tw_38607 = num(c.fn->held_()[2]); const double kE_38609 = num(c.fn->held_()[3]); const double y_38665 = num(c.fn->held_()[4]); const double th2_38608 = num(c.fn->held_()[5]);  const Value t74227 = listOf(c[0]); Value a2_38677 = element(t74227, 0.0); Value b_38678 = element(t74227, 1.0); Value i_38679 = c[1]; 
return ({ const Value t74228 = c2_38610; const Value t74229 = element(t74228, (truthy(i_38679) ? TX(106) : TX(107))); ({ const Value t74230[] = {Value(f4687(a2_38677, x_38664, tw_38607, kE_38609)), Value(f4688(b_38678, y_38665, th2_38608, kE_38609))}; call(t74229, t74228, t74230, uint32_t(2)); }); });
}
// function 118125
Value w4781(const Call& c) { (void)c;   const Value a2_39137 = c.fn->held_()[0];  Value q2_39145 = c[0]; 
return Value(std::fabs(({ Value t74666 = element(q2_39145, 1.0); (num(t74666) - num(get(a2_39137, NM(152), SITE(46419)))); })));
}
// function 118288
Value w4806(const Call& c) { (void)c;   const Value a2_39374 = c.fn->held_()[0];  Value v_39380 = c[0]; Value i_39381 = c[1]; 
return Value((num(v_39380) - num(element(a2_39374, i_39381))));
}
// col 142186
Value f4994(Value c2_40518, double a2_40519, Value q2_40499) { if (missing(a2_40519)) a2_40519 = 1.0; 
return glue({TX(89), ({ const Value t77233 = ({ const Value t77231 = q2_40499; ({ const Value t77232[] = {c2_40518}; invoke(t77231, NM(299), SITE(47870), t77232, uint32_t(1)); }); }); ({ const Value t77234[] = {Value(function(w4995, "", 1, {}, 2))}; invoke(t77233, NM(16), SITE(47871), t77234, uint32_t(1)); }); }), TX(1), Value(a2_40519), TX(21)});
}
// function 147125
Value w5059(const Call& c) { (void)c;   const Value el2_40975 = c.fn->held_()[0]; const Value i_40976 = c.fn->held_()[1]; const Value o_40977 = c.fn->held_()[2];   
return f5057(el2_40975, i_40976, o_40977);
}
// function 147131
Value w5060(const Call& c) { (void)c;     Value e_40992 = c[0]; 
return Value((num(get(e_40992, NM(7), SITE(48452))) - 0.02));
}
// voice 147640
Value f5078(Value car3_41084, Value opt_41085, Value launch_41086, Value pos_41087, Value finish2_41088) { Globals& G = *now_; 
double n3_41089 = ((num(lengthOf(pos_41087, SITE(48511))) - 1.0) * 2.0); Value rpm_41090 = Value(array()); Value gas_41091 = Value(array()); double K_41092 = (30.0 / M_PI); Value start3_41093 = ({ Value t78312 = get(car3_41084, NM(1925), SITE(48512)); add(t78312, Value((num(launch_41086) * ({ Value t78311 = get(car3_41084, NM(1906), SITE(48513)); (num(t78311) - num(get(car3_41084, NM(1925), SITE(48514)))); })))); });
double g_41094 = 0.0; double swap3_41095 = 0.0; double from3_41096 = 0.0;

{ double k_41099 = 0.0;
for (; (k_41099 <= n3_41089); (k_41099 = (k_41099 + 1.0))) {
{
double v_41100 = Jmax(0.0, f5079(k_41099, pos_41087)); Value gone2_41101 = ({ const Value t78314[] = {pos_41087, Value((k_41099 / 2.0))}; call(G.at12_4686, undefined, t78314, uint32_t(2)); }); bool past_41102 = less(gone2_41101, finish2_41088, 3);
double r_41103 = ((v_41100 * num(({ Value t78315 = get(car3_41084, NM(1926), SITE(48515)); element(t78315, g_41094); }))) * K_41092);
if ((((!past_41102 && ({ double t78316 = g_41094; (t78316 < (num(lengthOf(get(car3_41084, NM(1926), SITE(48516)), SITE(48517))) - 1.0)); })) && ({ double t78318 = r_41103; less(Value(t78318), ({ const Value t78317 = element(opt_41085, g_41094); truthy(t78317) ? t78317 : Value((num(get(car3_41084, NM(1906), SITE(48518))) * 0.97)); }), 1); })) && !truthy(swap3_41095))) {
{
(void)(from3_41096 = r_41103);
(g_41094 = (g_41094 + 1.0));
(void)(swap3_41095 = Jmax(2.0, Jround((num(add(get(car3_41084, NM(257), SITE(48519)), Value(0.1))) * 20.0))));
(void)(r_41103 = ((v_41100 * num(({ Value t78319 = get(car3_41084, NM(1926), SITE(48520)); element(t78319, g_41094); }))) * K_41092));
}
}
if (((past_41102 && (g_41094 > 0.0)) && ({ double t78320 = r_41103; (t78320 < (num(get(car3_41084, NM(1906), SITE(48521))) * 0.35)); }))) {
{
(g_41094 = (g_41094 - 1.0));
(void)(r_41103 = ((v_41100 * num(({ Value t78321 = get(car3_41084, NM(1926), SITE(48522)); element(t78321, g_41094); }))) * K_41092));
}
}
if (truthy(swap3_41095)) {
{
double left_41104 = ({ double t78322 = swap3_41095; (t78322 / Jmax(2.0, Jround((num(add(get(car3_41084, NM(257), SITE(48523)), Value(0.1))) * 20.0)))); });
(void)(r_41103 = ({ double t78324 = r_41103; (t78324 + ((({ double t78323 = from3_41096; (t78323 - r_41103); }) * left_41104) * 0.8)); }));
(swap3_41095 = (swap3_41095 - 1.0));
(void)({ const Value t78325 = gas_41091; ({ const Value t78326[] = {Value(0.05)}; invoke(t78325, NM(2), SITE(48524), t78326, uint32_t(1)); }); });
}
} else {
(void)({ const Value t78327 = gas_41091; ({ const Value t78328[] = {Value((past_41102 ? 0.0 : 1.0))}; invoke(t78327, NM(2), SITE(48525), t78328, uint32_t(1)); }); });
}
if (((g_41094 == 0.0) && !past_41102)) {
(void)(r_41103 = ({ double t78329 = r_41103; Jmax(t78329, (num(start3_41093) * Jmax(0.8, (1.0 - (k_41099 * 0.01))))); }));
}
(void)({ const Value t78330 = rpm_41090; ({ const Value t78331[] = {Value(({ Value t78332 = get(car3_41084, NM(1925), SITE(48526)); Jmax(num(t78332), r_41103); }))}; invoke(t78330, NM(2), SITE(48527), t78331, uint32_t(1)); }); });
}
} }
return made(SHAPE(724), {rpm_41090, gas_41091});
}
// much2 151009
Value f5088(Value k_41149, Value said_41128) { 
return lengthOf(({ const Value t78403 = said_41128; ({ const Value t78404[] = {Value(function(w5089, "", 1, {k_41149}, 2))}; invoke(t78403, NM(52), SITE(48571), t78404, uint32_t(1)); }); }), SITE(48572));
}
// function 156758
Value w5111(const Call& c) { (void)c;   const Value step4_41347 = c.fn->held_()[0];  Value x2_41357 = c[0]; 
return Value(equal(get(x2_41357, NM(49), SITE(48865)), step4_41347));
}
// buildable 156798
Value f5180(Value s2_41539, Value c2_41540, Value k_41541, Value need3_41258, Box* stamp3_41261) { Globals& G = *now_; 
Value q2_41542 = element(G.KITS_94, k_41541);
(void)({ const Value t79182[] = {({ const Value t79183 = q2_41542; !truthy(t79183) ? t79183 : element(f5161(s2_41539), k_41541); }), TX(2954)}; call(need3_41258, undefined, t79182, uint32_t(2)); });
(void)({ const Value t79184[] = {({ const Value t79187 = ({ const Value t79186 = c2_41540; !truthy(t79186) ? t79186 : Value(({ Value t79185 = get(c2_41540, NM(135), SITE(49404)); equal(t79185, get(q2_41542, NM(6), SITE(49405))); })); }); !truthy(t79187) ? t79187 : Value(!truthy(get(c2_41540, NM(81), SITE(49406)))); }), TX(2955)}; call(need3_41258, undefined, t79184, uint32_t(2)); });
(void)({ const Value t79188[] = {f5158(s2_41539, c2_41540, stamp3_41261), TX(2856)}; call(need3_41258, undefined, t79188, uint32_t(2)); });
return q2_41542;
}
// function 157170
Value w5228(const Call& c) { (void)c;   const Value c2_41655 = c.fn->held_()[0];  Value x_41656 = c[0]; 
return Value(({ Value t79559 = get(x_41656, NM(49), SITE(49724)); equal(t79559, ({ Value t79557; t79557 = ({ const Value t79558 = get(c2_41655, NM(1979), SITE(49725)); if (t79558.none()) goto L79556; get(t79558, NM(413), SITE(49726)); }); L79556: t79557; })); }));
}
// prize 158597
Value f5282(Value s2_41853, Value v_41854, Value what_41855, Value bonus_41856) { Globals& G = *now_; if (missing(what_41855)) what_41855 = TX(3066); if (missing(bonus_41856)) bonus_41856 = Value(true); 
(void)(v_41854 = Value(Jround(({ double t79983 = ({ Value t79978 = v_41854; (num(t79978) * num((truthy(bonus_41856) ? ({ Value t79977 = G.LEVELPAY_4991; element(t79977, get(s2_41853, NM(438), SITE(50133))); }) : Value(1.0)))); }); (t79983 * (truthy(({ const bool t79982 = equal(what_41855, TX(3066)); !t79982 ? Value(t79982) : ({ Value t79980; t79980 = ({ const Value t79981 = get(s2_41853, NM(2098), SITE(50134)); if (t79981.none()) goto L79979; get(t79981, NM(1983), SITE(50135)); }); L79979: t79980; }); })) ? G.CLUTCHPAY_4994 : 1.0)); }))));
if (truthy(({ const Value t79987 = ({ Value t79985; t79985 = ({ const Value t79986 = get(s2_41853, NM(2098), SITE(50136)); if (t79986.none()) goto L79984; get(t79986, NM(60), SITE(50137)); }); L79984: t79985; }); !truthy(t79987) ? t79987 : Value(equal(what_41855, TX(3066))); }))) {
(void)(v_41854 = Value(Jround(({ Value t79988 = v_41854; (num(t79988) * num(get(get(s2_41853, NM(2098), SITE(50138)), NM(60), SITE(50139)))); }))));
}
(void)f5281(s2_41853, v_41854, what_41855);
if (truthy(({ const Value t79992 = ({ const Value t79989 = get(s2_41853, NM(2023), SITE(50140)); !truthy(t79989) ? t79989 : Value(less(v_41854, Value(0.0), 1)); }); !truthy(t79992) ? t79992 : ({ const Value t79990 = listed({TX(3066), TX(3067)}); ({ const Value t79991[] = {what_41855}; invoke(t79990, NM(292), SITE(50141), t79991, uint32_t(1)); }); }); }))) {
{
double q2_41857 = ({ Value t79993 = get(get(s2_41853, NM(2023), SITE(50142)), NM(12), SITE(50143)); Jmin(num(t79993), Jround((num(v_41854) * 0.3))); });
(void)({ const Value t79994 = get(s2_41853, NM(2023), SITE(50144)); const Value t79996 = get(t79994, NM(12), SITE(50145)); const double t79997 = (num(t79996) - q2_41857); set(t79994, NM(12), Value(t79997), SITE(50146)); t79997; });
(void)f5281(s2_41853, Value((-q2_41857)), TX(3068));
if (less(get(get(s2_41853, NM(2023), SITE(50147)), NM(12), SITE(50148)), Value(0.0), 2)) {
{
(void)({ const Value t79998 = null; set(s2_41853, NM(2023), t79998, SITE(50149)); t79998; });
(void)({ const Value t79999[] = {s2_41853, TX(3069)}; call(G.note_5018, undefined, t79999, uint32_t(2)); });
}
}
}
}
return v_41854;
}
// function 158909
Value w5311(const Call& c) { (void)c;   const Value s2_41969 = c.fn->held_()[0]; const Value now4_41971 = c.fn->held_()[1];  Value id_41976 = c[0]; 
return Value(less(get(element(get(s2_41969, NM(2014), SITE(50422)), id_41976), NM(951), SITE(50423)), now4_41971, 2));
}
// eventsNow 160305
Value f5380(Value s2_42219) { Globals& G = *now_; 
Value out10_42220 = Value(array());
if ((!truthy(get(s2_42219, NM(2088), SITE(51144))) && !truthy(get(s2_42219, NM(2089), SITE(51145))))) {
{
(void)({ const Value t81170 = out10_42220; ({ const Value t81171[] = {TX(3321), TX(3322)}; invoke(t81170, NM(2), SITE(51146), t81171, uint32_t(2)); }); });
(void)({ const Value t81172 = get(s2_42219, NM(1998), SITE(51147)); ({ const Value t81173[] = {Value(function(w5381, "", 2, {out10_42220}, 2))}; invoke(t81172, NM(21), SITE(51148), t81173, uint32_t(1)); }); });
if (truthy(({ const bool t81176 = (Jmod(num(get(s2_42219, NM(1965), SITE(51149))), 2.0) == 0.0); !t81176 ? Value(t81176) : ({ const Value t81174 = G.TALE_5208; ({ const Value t81175[] = {s2_42219}; invoke(t81174, NM(438), SITE(51150), t81175, uint32_t(1)); }); }); }))) {
(void)({ const Value t81177 = out10_42220; ({ const Value t81178[] = {TX(213)}; invoke(t81177, NM(2), SITE(51151), t81178, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_42219, NM(2089), SITE(51152)))) {
return out10_42220;
}
if ((equal(get(s2_42219, NM(1965), SITE(51153)), Value(1.0)) && equal(get(s2_42219, NM(411), SITE(51154)), Value(1.0)))) {
(void)({ const Value t81179 = out10_42220; ({ const Value t81180[] = {TX(3271)}; invoke(t81179, NM(2), SITE(51155), t81180, uint32_t(1)); }); });
}
for (Walk t81181(({ const Value t81182[] = {get(s2_42219, NM(1965), SITE(51156))}; call(G.SATURDAY_4997, undefined, t81182, uint32_t(1)); })); t81181.next();) { Value k_42223 = t81181.now();
{
if (equal(k_42223, TX(569))) {
(void)({ const Value t81183 = out10_42220; ({ Arr* t81184 = array(1); spread(t81184, ({ const Value t81187 = ({ const Value t81185 = global(NM(50), SITE(51157)); ({ const Value t81186[] = {G.CLASSES_4988}; invoke(t81185, NM(458), SITE(51158), t81186, uint32_t(1)); }); }); ({ const Value t81188[] = {Value(function(w5382, "", 1, {}, 2))}; invoke(t81187, NM(16), SITE(51159), t81188, uint32_t(1)); }); })); const Value t81184r = invoke(t81183, NM(2), SITE(51160), t81184->a, uint32_t(t81184->n)); keep(t81184); t81184r; }); });
}
if (equal(k_42223, TX(3209))) {
(void)({ const Value t81189 = out10_42220; ({ Arr* t81190 = array(1); spread(t81190, ({ const Value t81195 = ({ const Value t81193 = ({ const Value t81191 = global(NM(50), SITE(51161)); ({ const Value t81192[] = {G.GROUPS2_4990}; invoke(t81191, NM(458), SITE(51162), t81192, uint32_t(1)); }); }); ({ const Value t81194[] = {Value(function(w5383, "", 1, {s2_42219}, 2))}; invoke(t81193, NM(52), SITE(51163), t81194, uint32_t(1)); }); }); ({ const Value t81196[] = {Value(function(w5385, "", 1, {}, 2))}; invoke(t81195, NM(16), SITE(51164), t81196, uint32_t(1)); }); })); const Value t81190r = invoke(t81189, NM(2), SITE(51165), t81190->a, uint32_t(t81190->n)); keep(t81190); t81190r; }); });
}
if (equal(k_42223, TX(3071))) {
(void)({ const Value t81197 = out10_42220; ({ const Value t81198[] = {TX(3071)}; invoke(t81197, NM(2), SITE(51166), t81198, uint32_t(1)); }); });
}
if (equal(k_42223, TX(3300))) {
(void)({ const Value t81199 = out10_42220; ({ const Value t81200[] = {TX(3300)}; invoke(t81199, NM(2), SITE(51167), t81200, uint32_t(1)); }); });
}
if (truthy(({ const bool t81201 = equal(k_42223, TX(2494)); !t81201 ? Value(t81201) : get(s2_42219, NM(1474), SITE(51168)); }))) {
(void)({ const Value t81202 = out10_42220; ({ const Value t81203[] = {add(TX(3323), get(s2_42219, NM(1474), SITE(51169)))}; invoke(t81202, NM(2), SITE(51170), t81203, uint32_t(1)); }); });
}
if ((equal(k_42223, TX(3324)) && less(get(s2_42219, NM(64), SITE(51171)), Value(45.0), 3))) {
(void)({ const Value t81204 = out10_42220; ({ const Value t81205[] = {TX(3325)}; invoke(t81204, NM(2), SITE(51172), t81205, uint32_t(1)); }); });
}
if (equal(k_42223, TX(3270))) {
(void)({ const Value t81206 = out10_42220; ({ const Value t81207[] = {TX(3326), TX(3327)}; invoke(t81206, NM(2), SITE(51173), t81207, uint32_t(2)); }); });
}
if ((equal(k_42223, TX(3216)) && less(get(s2_42219, NM(64), SITE(51174)), Value(50.0), 3))) {
(void)({ const Value t81208 = out10_42220; ({ const Value t81209[] = {add(TX(3328), ({ const Value t81210[] = {s2_42219}; call(G.guestFor_5158, undefined, t81210, uint32_t(1)); }))}; invoke(t81208, NM(2), SITE(51175), t81209, uint32_t(1)); }); });
}
}
}
return out10_42220;
}
// function 160998
Value w5446(const Call& c) { (void)c;   const Value e_42441 = c.fn->held_()[0];  Value l_42471 = c[0]; 
return (truthy(get(e_42441, NM(882), SITE(52489))) ? ({ Obj* t82411 = object(2); copyInto(t82411, l_42471); t82411->put(NM(2117), null); Value{t82411}; }) : l_42471);
}
// function 161276
Value w5482(const Call& c) { (void)c;   const Value s2_42566 = c.fn->held_()[0]; const Value q2_42588 = c.fn->held_()[1];  Value r_42592 = c[0]; 
return f5386(s2_42566, get(q2_42588, NM(208), SITE(53036)), r_42592);
}
// yard2 162127
Value f5530(Value p_42729, Value w_42730, Value h4_42731, Value s2_42732, Value t_42733, Value where_42734) { Globals& G = *now_; 
Value d_42735 = ({ const Value t83329[] = {({ const Value t83330 = get(s2_42732, NM(127), SITE(53310)); !t83330.none() ? t83330 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t83329, uint32_t(1)); }); Value dusk4_42736 = ({ const Value t83331[] = {Value((1.0 - (std::fabs((num(d_42735) - 0.45)) * 2.6)))}; call(G.clamp8_1677, undefined, t83331, uint32_t(1)); }); Value wet7_42737 = ({ const Value t83332 = get(s2_42732, NM(508), SITE(53311)); truthy(t83332) ? t83332 : Value(0.0); }); double grey2_42738 = (truthy(wet7_42737) ? 0.7 : 0.0); Value up6_42739 = ({ const Value t83333[] = {({ const Value t83334[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_42735}; call(G.mixc14_5223, undefined, t83334, uint32_t(3)); }), ({ const Value t83335 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t83336[] = {Value(function(w5531, "", 1, {d_42735}, 2))}; invoke(t83335, NM(16), SITE(53312), t83336, uint32_t(1)); }); }), Value(grey2_42738)}; call(G.mixc14_5223, undefined, t83333, uint32_t(3)); }); Value lo_42740 = ({ const Value t83337[] = {({ const Value t83338[] = {({ const Value t83339[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_42735}; call(G.mixc14_5223, undefined, t83339, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_42736) * (1.0 - grey2_42738)))}; call(G.mixc14_5223, undefined, t83338, uint32_t(3)); }), ({ const Value t83340 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t83341[] = {Value(function(w5532, "", 1, {d_42735}, 2))}; invoke(t83340, NM(16), SITE(53313), t83341, uint32_t(1)); }); }), Value(grey2_42738)}; call(G.mixc14_5223, undefined, t83337, uint32_t(3)); }); Value dim15_42741 = Value(function(w5533, "dim15", 1, {d_42735}, 2)); double g_42742 = (num(h4_42731) * 0.16);
(void)({ const Value t83342 = p_42729; ({ const Value t83343[] = {Value(0.0), Value(0.0), w_42730, h4_42731, Value(function(w5535, "", 1, {w_42730, h4_42731, lo_42740, up6_42739, d_42735, wet7_42737, t_42733, where_42734, Value(g_42742), dim15_42741, s2_42732}, 2))}; invoke(t83342, NM(305), SITE(53314), t83343, uint32_t(5)); }); });
Value bars6_42743 = (equal(where_42734, TX(2893)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_42769 = 1.0;
for (; ({ double t83345 = n3_42769; less(Value(t83345), element(bars6_42743, 0.0), 0); }); (n3_42769 = (n3_42769 + 1.0))) {
(void)({ const Value t83346 = p_42729; ({ const Value t83347[] = {Value((({ double t83348 = (num(w_42730) * n3_42769); (t83348 / num(element(bars6_42743, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_42731, TX(3812), Value(0.0)}; invoke(t83346, NM(152), SITE(53315), t83347, uint32_t(6)); }); });
} }
{ double n3_42770 = 1.0;
for (; ({ double t83350 = n3_42770; less(Value(t83350), element(bars6_42743, 1.0), 0); }); (n3_42770 = (n3_42770 + 1.0))) {
(void)({ const Value t83351 = p_42729; ({ const Value t83352[] = {Value(0.0), Value((({ double t83353 = (num(h4_42731) * n3_42770); (t83353 / num(element(bars6_42743, 1.0))); }) - 0.012)), w_42730, Value(0.024), TX(3812), Value(0.0)}; invoke(t83351, NM(152), SITE(53316), t83352, uint32_t(6)); }); });
} }
if (equal(where_42734, TX(2893))) {
{
(void)({ const Value t83354 = p_42729; ({ const Value t83355[] = {listed({listed({Value((num(w_42730) * 0.76)), Value((num(h4_42731) * 0.98))}), listed({Value((num(w_42730) * 0.84)), Value((num(h4_42731) * 0.8))}), listed({Value((num(w_42730) * 0.81)), Value((num(h4_42731) * 0.72))}), listed({Value((num(w_42730) * 0.93)), Value((num(h4_42731) * 0.53))})}), TX(3813), Value(0.006)}; invoke(t83354, NM(198), SITE(53317), t83355, uint32_t(3)); }); });
(void)({ const Value t83356 = p_42729; ({ const Value t83357[] = {listed({listed({Value((num(w_42730) * 0.84)), Value((num(h4_42731) * 0.8))}), listed({Value((num(w_42730) * 0.95)), Value((num(h4_42731) * 0.84))})}), TX(3814), Value(0.005)}; invoke(t83356, NM(198), SITE(53318), t83357, uint32_t(3)); }); });
(void)({ const Value t83358 = p_42729; ({ const Value t83359[] = {Value((num(w_42730) * 0.85)), Value((num(h4_42731) * 0.74)), Value(function(w5536, "", 1, {}, 2)), Value(0.5)}; invoke(t83358, NM(447), SITE(53319), t83359, uint32_t(4)); }); });
}
}
(void)({ const Value t83360 = p_42729; ({ const Value t83361[] = {listed({listed({Value((0.06 * num(w_42730))), Value((num(h4_42731) * 0.95))}), listed({Value((0.2 * num(w_42730))), Value((num(h4_42731) * 0.55))})}), TX(3815), Value(0.04)}; invoke(t83360, NM(198), SITE(53320), t83361, uint32_t(3)); }); });
return undefined;
}
// function 164559
Value w5753(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0]; const Value D10_43501 = c.fn->held_()[1]; const Value d_43502 = c.fn->held_()[2];  Value p2_43556 = c[0]; 
(void)({ const Value t85202 = p2_43556; ({ const Value t85203[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t85204[] = {get(D10_43501, NM(1086), SITE(54404))}; call(dim15_43503, undefined, t85204, uint32_t(1)); })}; invoke(t85202, NM(152), SITE(54405), t85203, uint32_t(5)); }); });
(void)({ const Value t85205 = p2_43556; ({ const Value t85206[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t85207[] = {get(D10_43501, NM(886), SITE(54406))}; call(dim15_43503, undefined, t85207, uint32_t(1)); })}; invoke(t85205, NM(152), SITE(54407), t85206, uint32_t(5)); }); });
(void)({ const Value t85208 = p2_43556; ({ const Value t85209[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_43502, Value(0.5), 0) ? TX(4153) : ({ const Value t85210[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_43503, undefined, t85210, uint32_t(1)); }))}; invoke(t85208, NM(152), SITE(54408), t85209, uint32_t(5)); }); });
for (Walk t85211(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t85211.next();) { const Value t85212 = listOf(t85211.now()); Value a2_43557 = element(t85212, 0.0); Value b_43558 = element(t85212, 1.0);
(void)({ const Value t85213 = p2_43556; ({ const Value t85214[] = {a2_43557, b_43558, Value(0.25), Value(0.72), Value(0.0), TX(4154)}; invoke(t85213, NM(152), SITE(54409), t85214, uint32_t(6)); }); });
}
(void)({ const Value t85215 = p2_43556; ({ const Value t85216[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t85217[] = {TX(3895)}; call(dim15_43503, undefined, t85217, uint32_t(1)); })}; invoke(t85215, NM(137), SITE(54410), t85216, uint32_t(4)); }); });
(void)({ const Value t85218 = p2_43556; ({ const Value t85219[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t85220[] = {TX(3895)}; call(dim15_43503, undefined, t85220, uint32_t(1)); })}; invoke(t85218, NM(152), SITE(54411), t85219, uint32_t(5)); }); });
(void)({ const Value t85221 = p2_43556; ({ const Value t85222[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t85223[] = {TX(4155)}; call(dim15_43503, undefined, t85223, uint32_t(1)); })}; invoke(t85221, NM(152), SITE(54412), t85222, uint32_t(5)); }); });
return undefined;
}
// function 165350
Value w5806(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43718 = c[0]; 
return ({ const Value t85879[] = {p2_43718}; call(G.helmet_5401, undefined, t85879, uint32_t(1)); });
}
// function 165741
Value w5850(const Call& c) { (void)c;   const Value t_43788 = c.fn->held_()[0];  Value p2_43807 = c[0]; 
double a2_43808 = (0.16 * std::sin((num(t_43788) * 0.5)));
(void)({ const Value t86183 = p2_43807; ({ const Value t86184[] = {Value(a2_43808), Value(0.0), Value(function(w5851, "", 1, {t_43788}, 2)), Value(0.0), Value(((std::cos((num(t_43788) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t86183, NM(447), SITE(54901), t86184, uint32_t(6)); }); });
return undefined;
}
// at 166778
Value w5950(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44106 = c.fn->held_()[0]; const Value X_44110 = c.fn->held_()[1]; const Value P15_44105 = c.fn->held_()[2]; const Value d_44104 = c.fn->held_()[3]; const double dies_44108 = num(c.fn->held_()[4]); const Value pitch_44111 = c.fn->held_()[5]; const double len2_44109 = num(c.fn->held_()[6]);  Value t_44114 = c[0]; 
double dx_44115 = f5948(t_44114); Value m3_44116 = ({ Value t86851 = listed({listed({Value(0.0), get(G17_44106, NM(154), SITE(55274)), TX(65), made(SHAPE(945), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44106, NM(154), SITE(55275))) - 0.1)), TX(65), made(SHAPE(500), {Value(1.0)})}), listed({Value(6.4), X_44110, TX(1044), made(SHAPE(209), {Value((-1.0))})}), listed({Value(9.4), X_44110, TX(837), made(SHAPE(209), {Value((-1.0))})})}); f5622(t_44114, TX(2925), t86851, Value(object())); }); Value h4_44117 = ({ Value t86852 = listed({listed({Value(0.0), add(get(P15_44105, NM(315), SITE(55276)), Value(0.5)), TX(65)}), listed({Value(5.0), add(get(P15_44105, NM(315), SITE(55277)), Value(0.5)), TX(65)}), listed({Value(8.0), add(X_44110, Value(0.8)), TX(976), made(SHAPE(118), {TX(4451)})})}); f5622(t_44114, TX(4380), t86852, made(SHAPE(209), {Value((-1.0))})); });
if (equal(get(h4_44117, NM(138), SITE(55278)), TX(976))) {
{
(void)eraseName(h4_44117, NM(57));
}
}
return made(SHAPE(946), {({ Obj* t86853 = object(8); t86853->put(NM(252), Value(dx_44115)); t86853->put(NM(1131), Value(less(t_44114, Value(4.5), 0))); t86853->put(NM(553), Value((dx_44115 / num(get(get(G17_44106, NM(376), SITE(55279)), NM(152), SITE(55280)))))); t86853->put(NM(488), Value((dx_44115 / num(get(get(G17_44106, NM(376), SITE(55281)), NM(152), SITE(55282)))))); t86853->put(NM(476), Value(0.0)); copyInto(t86853, ({ const Value t86854[] = {d_44104}; call(G.low7_5447, undefined, t86854, uint32_t(1)); })); t86853->put(NM(72), Value(true)); t86853->put(NM(2277), Value((less(t_44114, Value(dies_44108), 0) ? (0.014 * std::sin((num(t_44114) * 60.0))) : 0.0))); Value{t86853}; }), ({ const Value t86855 = listed({(truthy(get(m3_44116, NM(955), SITE(55283))) ? null : m3_44116), h4_44117}); ({ const Value t86856[] = {global(NM(519), SITE(55284))}; invoke(t86855, NM(52), SITE(55285), t86856, uint32_t(1)); }); }), listed({({ const Value t86857[] = {d_44104, G17_44106, pitch_44111, Value(dx_44115), Value(0.0), made(SHAPE(952), {Value((0.9 * (1.0 - num(({ const Value t86858[] = {t_44114, Value(4.0), Value(10.0)}; call(G.S19_5425, undefined, t86858, uint32_t(3)); })))))})}; call(G.ghost_5450, undefined, t86857, uint32_t(6)); })}), Value(function(w5951, "fx", 2, {G17_44106, t_44114, Value(len2_44109), Value(dx_44115)}, 2)), listed({Value(function(w5952, "", 1, {h4_44117}, 2))})});
}
// function 166943
Value w6014(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44300 = c[0]; 
(void)({ const Value t87166 = p2_44300; ({ const Value t87167[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4183), G.INK14_5424, Value(0.03)}; invoke(t87166, NM(152), SITE(55514), t87167, uint32_t(7)); }); });
(void)({ const Value t87168 = p2_44300; ({ const Value t87169[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1712)}; invoke(t87168, NM(152), SITE(55515), t87169, uint32_t(5)); }); });
return undefined;
}
// at 167433
Value w6112(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44701 = c.fn->held_()[0]; const Value c2_44700 = c.fn->held_()[1]; const Value mx_44703 = c.fn->held_()[2]; const Value d_44702 = c.fn->held_()[3]; const double gx_44704 = num(c.fn->held_()[4]);  Value t_44705 = c[0]; 
Value out10_44706 = ({ const Value t87920[] = {t_44705, Value(0.75), Value(1.2)}; call(G.S21_5483, undefined, t87920, uint32_t(3)); }); Value away3_44707 = ({ const Value t87921[] = {t_44705, Value(2.0), Value(2.35)}; call(G.S21_5483, undefined, t87921, uint32_t(3)); }); Value put7_44708 = ({ const Value t87922[] = {t_44705, Value(2.75), Value(3.15)}; call(G.S21_5483, undefined, t87922, uint32_t(3)); }); Value y_44709 = get(G17_44701, NM(2243), SITE(55969)); Value m3_44710 = ({ Value t87923 = get(c2_44700, NM(936), SITE(55970)); Value t87924 = listed({listed({Value(0.0), mx_44703, TX(1165)}), listed({Value(0.7), mx_44703, TX(4125)}), listed({Value(2.35), mx_44703, TX(4125)}), listed({Value(3.15), mx_44703, TX(1165)}), listed({Value(4.0), mx_44703, TX(4405)})}); f5622(t_44705, t87923, t87924, made(SHAPE(209), {Value((-num(d_44702)))})); }); Value hy2_44711 = (less(t_44705, Value(2.35), 0) ? ({ const Value t87925[] = {Value((num(y_44709) - 0.1)), Value(1.36), out10_44706}; call(G.mix27_5479, undefined, t87925, uint32_t(3)); }) : ({ const Value t87926[] = {Value(1.36), Value((num(y_44709) - 0.1)), put7_44708}; call(G.mix27_5479, undefined, t87926, uint32_t(3)); })); Value hx7_44712 = ({ const Value t87927[] = {Value((gx_44704 - (num(d_44702) * 0.06))), Value((num(mx_44703) - (num(d_44702) * 0.44))), (less(t_44705, Value(2.35), 0) ? out10_44706 : Value((1.0 - num(put7_44708))))}; call(G.mix27_5479, undefined, t87927, uint32_t(3)); });
if ((less(t_44705, Value(0.7), 1) && less(t_44705, Value(3.15), 0))) {
(void)({ Value t87928 = add(hx7_44712, Value((num(d_44702) * 0.03))); Value t87929 = add(hy2_44711, Value(0.02)); f5623(m3_44710, t87928, t87929, made(SHAPE(897), {Value(1.0)})); });
} else {
{
(void)({ const Value t87930 = made(SHAPE(1021), {Value(0.6)}); set(m3_44710, NM(663), t87930, SITE(55971)); t87930; });
(void)f5623(m3_44710, Value(gx_44704), add(y_44709, Value((less(t_44705, Value(4.0), 0) ? (0.035 * num(({ const Value t87931[] = {t_44705, Value((less(t_44705, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_5260, undefined, t87931, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t87932 = TX(3975); set(m3_44710, NM(57), t87932, SITE(55972)); t87932; });
}
}
return made(SHAPE(1011), {made(SHAPE(1012), {Value(({ Value t87935 = ({ const Value t87933[] = {t_44705, Value(0.08), Value(0.38)}; call(G.S21_5483, undefined, t87933, uint32_t(3)); }); (num(t87935) * (less(t_44705, Value(4.1), 1) ? (1.0 - num(({ const Value t87934[] = {t_44705, Value(4.1), Value(4.45)}; call(G.S21_5483, undefined, t87934, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_44710}), listed({Value(function(w6113, "", 1, {t_44705, hx7_44712, hy2_44711}, 2))})});
}
// at15 169913
Value f6188(Value l_45038, Value y_45039) { Globals& G = *now_; 
Value s2_45040 = ({ const Value t88510 = ({ Arr* t88509 = array(1); spread(t88509, l_45038); Value{t88509}; }); ({ const Value t88511[] = {Value(function(w6189, "", 2, {}, 2))}; invoke(t88510, NM(67), SITE(56355), t88511, uint32_t(1)); }); });
{ double n3_45043 = 1.0;
for (; ({ double t88513 = n3_45043; less(Value(t88513), lengthOf(s2_45040, SITE(56356)), 0); }); (n3_45043 = (n3_45043 + 1.0))) {
if (less(element(element(s2_45040, n3_45043), 1.0), y_45039, 3)) {
return ({ const Value t88514[] = {element(element(s2_45040, (n3_45043 - 1.0)), 0.0), element(element(s2_45040, n3_45043), 0.0), Value(({ double t88517 = (num(y_45039) - num(element(element(s2_45040, (n3_45043 - 1.0)), 1.0))); (t88517 / ({ const double t88516 = ({ Value t88515 = element(element(s2_45040, n3_45043), 1.0); (num(t88515) - num(element(element(s2_45040, (n3_45043 - 1.0)), 1.0))); }); truthy(t88516) ? t88516 : 1.0; })); }))}; call(G.mix30_5566, undefined, t88514, uint32_t(3)); });
}
} }
return element(({ const Value t88518 = s2_45040; ({ const Value t88519[] = {Value((-1.0))}; invoke(t88518, NM(53), SITE(56357), t88519, uint32_t(1)); }); }), 0.0);
}
// function 170159
Value w6215(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45164 = c.fn->held_()[0];  Value p_45172 = c[0]; 
return ({ const Value t88764[] = {p_45172, Value((num(get(y_45164, NM(7), SITE(56560))) - 0.36)), Value(1.72), TX(4615)}; call(G.over21_5587, undefined, t88764, uint32_t(4)); });
}
// worry 692
Value w6504(const Call& c) { Globals& G = *now_; (void)c;     Value k_46107 = c[0]; Value v_46108 = c[1]; Value warn_46109 = c[2]; Value alarm_46110 = c[3]; 
return (equal(k_46107, TX(3138)) ? (less(v_46108, Value(15.0), 2) ? get(G.C_30, NM(1126), SITE(59989)) : (less(v_46108, Value(35.0), 2) ? get(G.C_30, NM(36), SITE(59990)) : get(G.C_30, NM(882), SITE(59991)))) : (truthy(({ const Value t92099 = alarm_46110; !truthy(t92099) ? t92099 : Value(less(v_46108, alarm_46110, 3)); })) ? get(G.C_30, NM(1126), SITE(59992)) : (truthy(({ const Value t92098 = warn_46109; !truthy(t92098) ? t92098 : Value(less(v_46108, warn_46109, 3)); })) ? get(G.C_30, NM(36), SITE(59993)) : get(G.C_30, NM(882), SITE(59994)))));
}
// back 1885
Value w6631(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_46410 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value TAU88_46407 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4]; const Value figured_46427 = c.fn->held_()[5]; const Value LEAN0_46417 = c.fn->held_()[6];  Value p_46840 = c[0]; Value S37_46841 = c[1]; Value D10_46842 = c[2]; 
Value x_46843 = get(p_46840, NM(7), SITE(61184)); Value W9_46844 = TX(5489);
(void)({ const Value t93836 = p_46840; ({ const Value t93837[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t93838 = p_46840; ({ const Value t93839[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5379), TX(5490), TX(5491)}; invoke(t93838, NM(1092), SITE(61185), t93839, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t93836, NM(293), SITE(61186), t93837, uint32_t(5)); }); });
for (Walk t93840(listed({Value((-70.0)), Value(70.0)})); t93840.next();) { Value X_46845 = t93840.now();
{
(void)({ const Value t93841 = p_46840; ({ const Value t93842[] = {X_46845, Value((-30.0)), Value(68.0), TX(4589)}; invoke(t93841, NM(246), SITE(61187), t93842, uint32_t(4)); }); });
(void)({ const Value t93843 = p_46840; ({ const Value t93844[] = {X_46845, Value((-30.0)), Value(66.6), Value(2.0), TX(5492)}; invoke(t93843, NM(47), SITE(61188), t93844, uint32_t(5)); }); });
(void)({ const Value t93845 = p_46840; ({ const Value t93846[] = {X_46845, Value((-30.0)), Value(63.0), TX(5493), TX(5213)}; invoke(t93845, NM(712), SITE(61189), t93846, uint32_t(5)); }); });
}
}
(void)({ const Value t93847 = p_46840; ({ const Value t93848[] = {S37_46841, Value(59.0), made(SHAPE(1156), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_46844, W9_46844, TX(5494)}), TX(5216)})}; invoke(t93847, NM(2566), SITE(61190), t93848, uint32_t(3)); }); });
(void)({ const Value t93849 = p_46840; ({ const Value t93850[] = {S37_46841, get(S37_46841, NM(1126), SITE(61191)), get(S37_46841, NM(303), SITE(61192)), Value(47.5), Value(7.0), TX(5495)}; invoke(t93849, NM(929), SITE(61193), t93850, uint32_t(6)); }); });
(void)({ const Value t93851 = p_46840; ({ const Value t93852[] = {S37_46841, Value(42.6), Value(9.6), W9_46844, made(SHAPE(1157), {DIN3_46410, TX(5217)})}; invoke(t93851, NM(2567), SITE(61194), t93852, uint32_t(5)); }); });
(void)({ const Value t93853 = p_46840; ({ const Value t93854[] = {add(TX(5466), get(S37_46841, NM(2568), SITE(61195))), Value(70.0), Value((-48.0)), Value(6.6), TX(5219), made(SHAPE(1160), {Value(40.0)})}; invoke(t93853, NM(103), SITE(61196), t93854, uint32_t(6)); }); });
(void)f6578(p_46840, (-70.0), (-30.0), 59.0, f6567(D10_46842, TOP13_46419, bodyOf3_46409), undefined, figured_46427, LEAN0_46417, U2_46408);
(void)({ const Value t93855 = p_46840; ({ const Value t93856[] = {get(U2_46408, NM(140), SITE(61197)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5219)}; invoke(t93855, NM(103), SITE(61198), t93856, uint32_t(5)); }); });
(void)({ const Value t93857 = p_46840; ({ const Value t93858[] = {Value(70.0), Value(6.0), Value(17.5), TX(5384)}; invoke(t93857, NM(246), SITE(61199), t93858, uint32_t(4)); }); });
(void)({ const Value t93859 = p_46840; ({ const Value t93860[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5496)}; invoke(t93859, NM(47), SITE(61200), t93860, uint32_t(5)); }); });
{ double i_46846 = 0.0;
for (; (i_46846 < 12.0); (i_46846 = (i_46846 + 1.0))) {
{
double a2_46847 = ((i_46846 * num(TAU88_46407)) / 12.0); double c2_46848 = std::cos(a2_46847); double t_46849 = std::sin(a2_46847);
(void)({ const Value t93862 = p_46840; ({ const Value t93863[] = {W9_46844, Value((truthy(Jmod(i_46846, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_46848 * 15.6))), Value((6.0 + (t_46849 * 15.6))), Value((70.0 + (c2_46848 * (truthy(Jmod(i_46846, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_46849 * (truthy(Jmod(i_46846, 3.0)) ? 13.0 : 11.6))))}; invoke(t93862, NM(48), SITE(61201), t93863, uint32_t(6)); }); });
}
} }
(void)({ const Value t93864 = p_46840; ({ const Value t93865[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t93866 = p_46840; ({ const Value t93867[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5497), TX(5498), TX(5499)}; invoke(t93866, NM(1092), SITE(61202), t93867, uint32_t(7)); }); }), TX(5213), Value(1.2)}; invoke(t93864, NM(107), SITE(61203), t93865, uint32_t(8)); }); });
(void)({ const Value t93868 = x_46843; invoke(t93868, NM(31), SITE(61204), nullptr, uint32_t(0)); });
(void)({ const Value t93869 = x_46843; invoke(t93869, NM(305), SITE(61205), nullptr, uint32_t(0)); });
{ double i_46850 = 0.0;
for (; (i_46850 < 24.0); (i_46850 = (i_46850 + 1.0))) {
(void)({ const Value t93871 = p_46840; ({ const Value t93872[] = {TX(5500), Value(0.8), Value((-146.0)), Value((49.0 + (i_46850 * 2.2))), Value(146.0), Value((49.0 + (i_46850 * 2.2)))}; invoke(t93871, NM(48), SITE(61206), t93872, uint32_t(6)); }); });
} }
{ double i_46851 = 0.0;
for (; (i_46851 < 134.0); (i_46851 = (i_46851 + 1.0))) {
(void)({ const Value t93874 = p_46840; ({ const Value t93875[] = {TX(5501), Value(0.7), Value(((-146.0) + (i_46851 * 2.2))), Value(48.0), Value(((-146.0) + (i_46851 * 2.2))), Value(100.0)}; invoke(t93874, NM(48), SITE(61207), t93875, uint32_t(6)); }); });
} }
(void)({ const Value t93876 = x_46843; invoke(t93876, NM(38), SITE(61208), nullptr, uint32_t(0)); });
for (Walk t93877(get(self, NM(1182), SITE(61209))); t93877.next();) { const Value t93878 = listOf(t93877.now()); Value X_46852 = element(t93878, 0.0); Value y_46853 = element(t93878, 1.0); Value n3_46854 = element(t93878, 2.0);
{
(void)({ const Value t93879 = p_46840; ({ const Value t93880[] = {X_46852, y_46853, Value(22.6), TX(5213)}; invoke(t93879, NM(246), SITE(61210), t93880, uint32_t(4)); }); });
(void)({ const Value t93881 = p_46840; ({ const Value t93882[] = {X_46852, y_46853, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1158), {Value(4.0), n3_46854, TX(5213), Value(1.6), W9_46844, Value(7.2), Value(0.5), (equal(n3_46854, TX(5180)) ? TX(5216) : null)})}; invoke(t93881, NM(87), SITE(61211), t93882, uint32_t(6)); }); });
}
}
(void)({ const Value t93883 = p_46840; ({ const Value t93884[] = {Value(0.0), Value(72.0), Value(13.0), TX(5458)}; invoke(t93883, NM(246), SITE(61212), t93884, uint32_t(4)); }); });
(void)({ const Value t93885 = p_46840; ({ const Value t93886[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5502)}; invoke(t93885, NM(47), SITE(61213), t93886, uint32_t(5)); }); });
(void)({ const Value t93887 = p_46840; ({ const Value t93888[] = {TX(5503), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t93887, NM(48), SITE(61214), t93888, uint32_t(6)); }); });
return undefined;
}
// function 2127
Value w6650(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value p_46969 = c.fn->held_()[1]; const Value W9_46972 = c.fn->held_()[2]; const Value l_46978 = c.fn->held_()[3]; const Value q2_46980 = c.fn->held_()[4]; const Value m3_46979 = c.fn->held_()[5]; const Value G17_46973 = c.fn->held_()[6];  const Value t94211 = listOf(c[0]); Value n3_46984 = element(t94211, 0.0); Value lo_46985 = element(t94211, 1.0); Value hi_46986 = element(t94211, 2.0); Value s2_46987 = element(t94211, 3.0); Value len2_46988 = element(t94211, 4.0); Value i_46989 = c[1]; 
{ double k_46991 = 0.0;
for (; (k_46991 <= 4.0); (k_46991 = (k_46991 + 1.0))) {
{
Value w2_46992 = ({ const Value t94213[] = {add(s2_46987, Value(((num(len2_46988) * k_46991) / 4.0)))}; call(clk2_46397, undefined, t94213, uint32_t(1)); }); double c2_46993 = std::cos(num(w2_46992)); double t_46994 = std::sin(num(w2_46992)); bool hot3_46995 = (equal(i_46989, Value(0.0)) ? (k_46991 == 4.0) : (k_46991 == 0.0));
(void)({ const Value t94214 = p_46969; ({ const Value t94215[] = {(hot3_46995 ? TX(5554) : W9_46972), Value((truthy(Jmod(k_46991, 2.0)) ? 1.1 : 2.2)), add(l_46978, Value((c2_46993 * (num(q2_46980) - 2.0)))), add(m3_46979, Value((t_46994 * (num(q2_46980) - 2.0)))), add(l_46978, Value((c2_46993 * (num(q2_46980) - (truthy(Jmod(k_46991, 2.0)) ? 7.0 : 10.0))))), add(m3_46979, Value((t_46994 * (num(q2_46980) - (truthy(Jmod(k_46991, 2.0)) ? 7.0 : 10.0)))))}; invoke(t94214, NM(48), SITE(61414), t94215, uint32_t(6)); }); });
}
} }
Value w_46990 = ({ const Value t94216[] = {add(s2_46987, Value((num(len2_46988) / 2.0)))}; call(clk2_46397, undefined, t94216, uint32_t(1)); });
(void)({ const Value t94217 = p_46969; ({ const Value t94218[] = {n3_46984, add(l_46978, Value(((std::cos(num(w_46990)) * num(q2_46980)) * 0.56))), add(m3_46979, Value(((std::sin(num(w_46990)) * num(q2_46980)) * 0.56))), Value(5.8), G17_46973, made(SHAPE(1160), {Value(24.0)})}; invoke(t94217, NM(103), SITE(61415), t94218, uint32_t(6)); }); });
return undefined;
}
// rnd5 4245
double f6803(Box* s2_48036) { 
return (num((s2_48036->v = Value(Jmod((num(s2_48036->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// quiet 6475
Value w7028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_49094 = get(self, NM(232), SITE(64845));
return Value((((((less(get(G.EYE_77, NM(30), SITE(64846)), Value(0.0), 1) && !truthy(get(self, NM(30), SITE(64847)))) && less(global(NM(10), SITE(64848)), Value(520.0), 2)) && !truthy(get(D10_49094, NM(2018), SITE(64849)))) && !truthy(get(D10_49094, NM(2593), SITE(64850)))) && !truthy(({ const Value t99687 = G.DIGITAL_146; ({ const Value t99688[] = {({ const Value t99689 = G.DIALS_138; ({ const Value t99690[] = {D10_49094}; invoke(t99689, NM(372), SITE(64851), t99690, uint32_t(1)); }); })}; invoke(t99687, NM(57), SITE(64852), t99688, uint32_t(1)); }); }))));
}
// ink 7578
Value f7158(Value day17_49691, Value night11_49692, Value a2_49693, Value tone3_49676, Value glow4_49677) { Globals& G = *now_; 
return ({ const Value t100970[] = {f7156(day17_49691, night11_49692, tone3_49676, glow4_49677), a2_49693}; call(G.css_157, undefined, t100970, uint32_t(2)); });
}
Value w7158(const Call& c) { (void)c; const Value tone3_49676 = c.fn->held_()[0]; const Value glow4_49677 = c.fn->held_()[1]; return Value(f7158(c[0], c[1], c[2], tone3_49676, glow4_49677)); }
// dial 7726
Value w7174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49759 = c[0]; Value c2_49760 = c[1]; Value ink_49761 = c[2]; Value on13_49762 = c[3]; 
const Value t101097 = c2_49760; needObject(t101097); Value X_49763 = get(t101097, NM(7), SITE(66259)); Value Y_49764 = get(t101097, NM(256), SITE(66260)); Value r_49765 = get(t101097, NM(152), SITE(66261)); Value hi_49766 = get(t101097, NM(654), SITE(66262)); Value step4_49767 = get(t101097, NM(413), SITE(66263)); Value kc_49768 = get(p_49759, NM(2608), SITE(66264)); Value x_49769 = get(p_49759, NM(7), SITE(66265)); Value I2_49770 = get(c2_49760, NM(2564), SITE(66266)); Value H6_49771 = ({ const Value t101098[] = {get(c2_49760, NM(82), SITE(66267)), ({ const Value t101099[] = {get(c2_49760, NM(82), SITE(66268)), c2_49760}; call(G.glowOf_199, undefined, t101099, uint32_t(2)); })}; call(ink_49761, undefined, t101098, uint32_t(2)); }); double ro_49772 = (num(r_49765) * 0.95); Value sub2_49773 = (equal(get(c2_49760, NM(158), SITE(66272)), TX(5149)) ? ({ const Value t101100 = get(c2_49760, NM(1541), SITE(66269)); truthy(t101100) ? t101100 : get(c2_49760, NM(122), SITE(66270)); }) : ({ const Value t101101 = get(c2_49760, NM(1541), SITE(66271)); truthy(t101101) ? t101101 : Value((less(step4_49767, Value(1000.0), 3) ? (((num(r_49765) * num(kc_49768)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_49774 = (num(sub2_49773) / 2.0); Value redden_49775 = (less(get(c2_49760, NM(1126), SITE(66274)), hi_49766, 0) ? get(c2_49760, NM(1126), SITE(66273)) : Value(INFINITY));
if (truthy(get(c2_49760, NM(340), SITE(66275)))) {
(void)({ const Value t101102 = p_49759; ({ const Value t101103[] = {X_49763, Y_49764, Value((num(r_49765) * (truthy(get(c2_49760, NM(87), SITE(66276))) ? 0.42 : 0.52))), ({ const Value t101104[] = {get(c2_49760, NM(340), SITE(66277)), ({ Value t101106; t101106 = ({ const Value t101107 = get(c2_49760, NM(2614), SITE(66278)); if (t101107.none()) goto L101105; element(t101107, 0.0); }); L101105: t101106; })}; call(ink_49761, undefined, t101104, uint32_t(2)); })}; invoke(t101102, NM(246), SITE(66279), t101103, uint32_t(4)); }); });
}
if (truthy(get(c2_49760, NM(47), SITE(66280)))) {
(void)({ const Value t101108 = p_49759; ({ const Value t101109[] = {X_49763, Y_49764, Value((num(r_49765) * num(element(get(c2_49760, NM(47), SITE(66281)), 1.0)))), Value(f7175(Value(0.03), r_49765, kc_49768)), ({ const Value t101110[] = {element(get(c2_49760, NM(47), SITE(66282)), 0.0), TX(5274)}; call(ink_49761, undefined, t101110, uint32_t(2)); })}; invoke(t101108, NM(47), SITE(66283), t101109, uint32_t(5)); }); });
}
if (truthy(get(c2_49760, NM(595), SITE(66284)))) {
(void)({ const Value t101111 = p_49759; ({ const Value t101112[] = {X_49763, Y_49764, Value((num(r_49765) * 0.9)), Value((num(r_49765) * 0.06)), ({ const Value t101113[] = {get(c2_49760, NM(595), SITE(66285)), get(c2_49760, NM(140), SITE(66286))}; call(ink_49761, undefined, t101113, uint32_t(2)); }), ({ const Value t101114 = self; ({ const Value t101115[] = {c2_49760, Value(0.0)}; invoke(t101114, NM(2478), SITE(66287), t101115, uint32_t(2)); }); }), ({ const Value t101116 = self; ({ const Value t101117[] = {c2_49760, hi_49766}; invoke(t101116, NM(2478), SITE(66288), t101117, uint32_t(2)); }); })}; invoke(t101111, NM(47), SITE(66289), t101112, uint32_t(7)); }); });
}
if (truthy(({ const Value t101119 = get(c2_49760, NM(71), SITE(66290)); !truthy(t101119) ? t101119 : Value(({ Value t101118 = element(get(c2_49760, NM(71), SITE(66291)), 1.0); less(t101118, get(c2_49760, NM(1126), SITE(66292)), 0); })); }))) {
(void)({ const Value t101120 = p_49759; ({ const Value t101121[] = {X_49763, Y_49764, Value((num(r_49765) * 0.9)), Value((num(r_49765) * 0.07)), ({ const Value t101122[] = {TX(6449), TX(6449)}; call(ink_49761, undefined, t101122, uint32_t(2)); }), ({ const Value t101123 = self; ({ const Value t101124[] = {c2_49760, element(get(c2_49760, NM(71), SITE(66293)), 0.0)}; invoke(t101123, NM(2478), SITE(66294), t101124, uint32_t(2)); }); }), ({ const Value t101125 = self; ({ const Value t101126[] = {c2_49760, element(get(c2_49760, NM(71), SITE(66295)), 1.0)}; invoke(t101125, NM(2478), SITE(66296), t101126, uint32_t(2)); }); })}; invoke(t101120, NM(47), SITE(66297), t101121, uint32_t(7)); }); });
}
Value kind3_49777 = (equal(get(c2_49760, NM(158), SITE(66299)), TX(5148)) ? ({ const Value t101127 = get(c2_49760, NM(786), SITE(66298)); truthy(t101127) ? t101127 : TX(6450); }) : Value(0.0));
if ((less(redden_49775, hi_49766, 0) && equal(kind3_49777, TX(1657)))) {
(void)({ const Value t101128 = p_49759; ({ const Value t101129[] = {X_49763, Y_49764, Value((num(r_49765) * 0.91)), Value((num(r_49765) * 0.07)), H6_49771, ({ const Value t101130 = self; ({ const Value t101131[] = {c2_49760, redden_49775}; invoke(t101130, NM(2478), SITE(66300), t101131, uint32_t(2)); }); }), ({ const Value t101132 = self; ({ const Value t101133[] = {c2_49760, hi_49766}; invoke(t101132, NM(2478), SITE(66301), t101133, uint32_t(2)); }); })}; invoke(t101128, NM(47), SITE(66302), t101129, uint32_t(7)); }); });
}
if ((less(redden_49775, hi_49766, 0) && equal(kind3_49777, TX(2297)))) {
{
double n4_49793 = Jmax(3.0, Jround(((num(hi_49766) - num(redden_49775)) / 125.0)));
{ double i_49794 = 0.0;
for (; (i_49794 < n4_49793); (i_49794 = (i_49794 + 1.0))) {
{
Value a2_49795 = ({ const Value t101135 = self; ({ const Value t101136[] = {c2_49760, ({ const Value t101137[] = {redden_49775, hi_49766, Value((i_49794 / n4_49793))}; call(G.mix2_153, undefined, t101137, uint32_t(3)); })}; invoke(t101135, NM(2478), SITE(66303), t101136, uint32_t(2)); }); }); Value b_49796 = ({ const Value t101138 = self; ({ const Value t101139[] = {c2_49760, ({ const Value t101140[] = {redden_49775, hi_49766, Value(((i_49794 + 0.6) / n4_49793))}; call(G.mix2_153, undefined, t101140, uint32_t(3)); })}; invoke(t101138, NM(2478), SITE(66304), t101139, uint32_t(2)); }); });
(void)({ const Value t101141 = p_49759; ({ const Value t101142[] = {X_49763, Y_49764, Value((num(r_49765) * 0.9)), Value((num(r_49765) * 0.1)), H6_49771, a2_49795, b_49796}; invoke(t101141, NM(47), SITE(66305), t101142, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t101143 = get(c2_49760, NM(602), SITE(66306)); !truthy(t101143) ? t101143 : Value(less(get(c2_49760, NM(602), SITE(66307)), redden_49775, 0)); }))) {
{
double n4_49797 = Jmax(2.0, Jround(((num(redden_49775) - num(get(c2_49760, NM(602), SITE(66308)))) / 250.0)));
{ double i_49798 = 0.0;
for (; (i_49798 < n4_49797); (i_49798 = (i_49798 + 1.0))) {
(void)({ const Value t101145 = p_49759; ({ const Value t101146[] = {X_49763, Y_49764, Value((num(r_49765) * 0.9)), Value((num(r_49765) * 0.07)), ({ const Value t101147[] = {TX(6451), TX(6451)}; call(ink_49761, undefined, t101147, uint32_t(2)); }), ({ const Value t101148 = self; ({ const Value t101149[] = {c2_49760, ({ const Value t101150[] = {get(c2_49760, NM(602), SITE(66309)), redden_49775, Value((i_49798 / n4_49797))}; call(G.mix2_153, undefined, t101150, uint32_t(3)); })}; invoke(t101148, NM(2478), SITE(66310), t101149, uint32_t(2)); }); }), ({ const Value t101151 = self; ({ const Value t101152[] = {c2_49760, ({ const Value t101153[] = {get(c2_49760, NM(602), SITE(66311)), redden_49775, Value(((i_49798 + 0.6) / n4_49797))}; call(G.mix2_153, undefined, t101153, uint32_t(3)); })}; invoke(t101151, NM(2478), SITE(66312), t101152, uint32_t(2)); }); })}; invoke(t101145, NM(47), SITE(66313), t101146, uint32_t(7)); }); });
} }
}
}
double st4_49778 = (num(step4_49767) / num(sub2_49773));
double gap3_49779 = ((std::fabs(({ Value t101158 = ({ const Value t101154 = self; ({ const Value t101155[] = {c2_49760, Value(st4_49778)}; invoke(t101154, NM(2478), SITE(66314), t101155, uint32_t(2)); }); }); (num(t101158) - num(({ const Value t101156 = self; ({ const Value t101157[] = {c2_49760, Value(0.0)}; invoke(t101156, NM(2478), SITE(66315), t101157, uint32_t(2)); }); }))); })) * ro_49772) * num(kc_49768));
Value skip_49780 = ((gap3_49779 < 2.6) ? (truthy(Jmod(num(sub2_49773), 2.0)) ? sub2_49773 : Value(2.0)) : Value(1.0));
(void)(st4_49778 = (st4_49778 * num(skip_49780)));
double n3_49781 = Jround((num(hi_49766) / st4_49778));
{ double i_49799 = 0.0;
for (; (i_49799 <= n3_49781); (i_49799 = (i_49799 + 1.0))) {
{
double v_49800 = ({ double t101160 = i_49799; (t101160 * st4_49778); }); double b_49801 = ((std::fabs(({ double t101162 = (v_49800 / num(step4_49767)); (t101162 - Jround((v_49800 / num(step4_49767)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_49774, 1.0) == 0.0) && (std::fabs(({ double t101161 = ((v_49800 / num(step4_49767)) * 2.0); (t101161 - Jround(((v_49800 / num(step4_49767)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_49802 = ({ const Value t101163 = self; ({ const Value t101164[] = {c2_49760, Value(v_49800)}; invoke(t101163, NM(2478), SITE(66316), t101164, uint32_t(2)); }); }); double C6_49803 = std::cos(num(a2_49802)); double s2_49804 = std::sin(num(a2_49802)); double l_49805 = (num(element(listed({Value((truthy(get(c2_49760, NM(2613), SITE(66317))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_49801)) * num(r_49765));
(void)({ const Value t101165 = p_49759; ({ const Value t101166[] = {((v_49800 >= (num(redden_49775) - 1.0)) ? H6_49771 : I2_49770), Value(f7175(element(listed({Value((truthy(get(c2_49760, NM(2613), SITE(66318))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_49801), r_49765, kc_49768)), add(X_49763, Value((C6_49803 * ro_49772))), add(Y_49764, Value((s2_49804 * ro_49772))), add(X_49763, Value((C6_49803 * (ro_49772 - l_49805)))), add(Y_49764, Value((s2_49804 * (ro_49772 - l_49805))))}; invoke(t101165, NM(48), SITE(66319), t101166, uint32_t(6)); }); });
}
} }
Box* h4_49782 = box(Value(0.0));
double full_49783 = ({ double t101168 = (num(r_49765) * num(({ const Value t101167 = get(c2_49760, NM(2620), SITE(66320)); truthy(t101167) ? t101167 : Value((truthy(get(c2_49760, NM(87), SITE(66321))) ? 0.145 : 0.165)); }))); Jmax(t101168, (G.LEAST2_161 / num(kc_49768))); }); double least_49784 = (G.LEAST2_161 / num(kc_49768)); Value far7_49785 = ({ Value t101171 = ({ const Value t101169 = get(get(c2_49760, NM(146), SITE(66322)), NM(4), SITE(66323)); truthy(t101169) ? t101169 : Value(0.6); }); add(t101171, ({ const Value t101170 = get(get(c2_49760, NM(146), SITE(66324)), NM(318), SITE(66325)); !t101170.none() ? t101170 : Value(0.24); })); }); Value at15_49787 = Value(function(w7177, "at15", 1, {c2_49760, Value(reinterpret_cast<uint64_t>(h4_49782), 0), Value(ro_49772), r_49765, X_49763, Y_49764, far7_49785, self}, 2));
Value from3_49788 = ({ const Value t101172 = get(c2_49760, NM(125), SITE(66326)); truthy(t101172) ? t101172 : Value(0.0); });
Box* list5_49789 = box(Value(array()));
for (Walk t101173(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t101173.next();) { Value every2_49815 = t101173.now();
for (Walk t101174(listed({Value(1.0), Value(0.88), Value(0.77)})); t101174.next();) { Value f3_49816 = t101174.now();
{
(void)(h4_49782->v = Value(Jmax((full_49783 * num(f3_49816)), least_49784)));
(void)(list5_49789->v = Value(array()));
{ Value v_49817 = from3_49788;
for (; ({ Value t101177 = v_49817; less(t101177, add(hi_49766, Value(1.0)), 2); }); (void)(v_49817 = ({ Value t101175 = v_49817; add(t101175, Value((num(step4_49767) * num(every2_49815)))); }))) {
(void)({ const Value t101178 = list5_49789->v; ({ const Value t101179[] = {({ const Value t101180[] = {v_49817}; call(at15_49787, undefined, t101180, uint32_t(1)); })}; invoke(t101178, NM(2), SITE(66327), t101179, uint32_t(1)); }); });
} }
if (truthy(({ const Value t101181 = list5_49789->v; ({ const Value t101182[] = {Value(function(w7178, "", 2, {Value(reinterpret_cast<uint64_t>(list5_49789), 0), Value(reinterpret_cast<uint64_t>(h4_49782), 0)}, 2))}; invoke(t101181, NM(319), SITE(66328), t101182, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_49782->v, Value(least_49784), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t101183 = get(c2_49760, NM(158), SITE(66329)); set(self, NM(53), t101183, SITE(66330)); t101183; });
for (Walk t101184(list5_49789->v); t101184.next();) { const Value t101185 = listOf(t101184.now()); Value s2_49820 = element(t101185, 0.0); Value a2_49821 = element(t101185, 1.0); Value b_49822 = element(t101185, 2.0); Value v_49823 = element(t101185, 4.0);
(void)({ const Value t101186 = self; ({ const Value t101187[] = {p_49759, s2_49820, a2_49821, b_49822, h4_49782->v, ((less(v_49823, Value((num(redden_49775) - 1.0)), 3) && !equal(kind3_49777, TX(6452))) ? H6_49771 : I2_49770), get(c2_49760, NM(146), SITE(66331))}; invoke(t101186, NM(1795), SITE(66332), t101187, uint32_t(7)); }); });
}
double small11_49790 = Jmax((num(r_49765) * 0.115), least_49784); Value dim15_49791 = ({ const Value t101188[] = {get(c2_49760, NM(254), SITE(66333)), get(c2_49760, NM(140), SITE(66334)), Value(0.8)}; call(ink_49761, undefined, t101188, uint32_t(3)); });
if ((small11_49790 < (num(r_49765) * 0.2))) {
{
if (equal(get(c2_49760, NM(158), SITE(66335)), TX(5149))) {
{
Value y_49824 = ({ const Value t101190 = get(c2_49760, NM(2621), SITE(66336)); !t101190.none() ? t101190 : Value((truthy(({ const bool t101189 = less(get(c2_49760, NM(773), SITE(66338)), Value(0.0), 1); t101189 ? Value(t101189) : get(c2_49760, NM(2593), SITE(66339)); })) ? (-0.34) : (equal(get(c2_49760, NM(203), SITE(66337)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t101191 = p_49759; ({ const Value t101192[] = {get(G.U_21, NM(140), SITE(66340)), X_49763, add(Y_49764, Value((num(r_49765) * num(y_49824)))), Value(small11_49790), (truthy(({ const Value t101194 = get(c2_49760, NM(340), SITE(66341)); !truthy(t101194) ? t101194 : get(c2_49760, NM(218), SITE(66342)); })) ? ({ const Value t101193[] = {TX(6453)}; call(ink_49761, undefined, t101193, uint32_t(1)); }) : dim15_49791), TX(11), Value(500.0)}; invoke(t101191, NM(2610), SITE(66343), t101192, uint32_t(7)); }); });
}
} else {
for (Walk t101195(({ const Value t101197 = get(c2_49760, NM(103), SITE(66344)); truthy(t101197) ? t101197 : Value(array()); })); t101195.next();) { const Value t101196 = listOf(t101195.now()); Value s2_49825 = element(t101196, 0.0); Value a2_49826 = element(t101196, 1.0); Value b_49827 = element(t101196, 2.0);
if (((num(r_49765) * num(kc_49768)) > 34.0)) {
(void)({ const Value t101198 = p_49759; ({ const Value t101199[] = {s2_49825, add(X_49763, Value((num(a2_49826) * num(r_49765)))), add(Y_49764, Value((num(b_49827) * num(r_49765)))), Value(Jmin(small11_49790, (num(r_49765) * 0.125))), dim15_49791, TX(11), Value(500.0), Value(0.9)}; invoke(t101198, NM(2610), SITE(66345), t101199, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_49760, NM(203), SITE(66346)), Value(1.0))) {
{
(void)({ const Value t101200 = p_49759; ({ const Value t101201[] = {listed({Value((num(X_49763) - (num(r_49765) * 0.4))), add(Y_49764, Value((num(r_49765) * 0.5))), add(X_49763, Value((num(r_49765) * 0.4))), add(Y_49764, Value((num(r_49765) * 0.5))), add(X_49763, Value((num(r_49765) * 0.52))), add(Y_49764, Value((num(r_49765) * 0.97))), Value((num(X_49763) - (num(r_49765) * 0.52))), add(Y_49764, Value((num(r_49765) * 0.97)))}), Value(0.3), ({ const Value t101202[] = {TX(5594)}; call(ink_49761, undefined, t101202, uint32_t(1)); }), ({ const Value t101203[] = {TX(5823)}; call(ink_49761, undefined, t101203, uint32_t(1)); }), Value(0.14)}; invoke(t101200, NM(293), SITE(66347), t101201, uint32_t(5)); }); });
}
}
if (truthy(get(c2_49760, NM(2593), SITE(66348)))) {
{
double h1_49828 = Jmax((num(r_49765) * 0.15), least_49784);
(void)({ const Value t101204 = made(SHAPE(1247), {X_49763, add(Y_49764, Value((num(r_49765) * 0.52))), Value(Jmax((h1_49828 * 4.6), (num(r_49765) * 0.62))), Value((h1_49828 * 1.55)), get(c2_49760, NM(2593), SITE(66349)), (truthy(get(c2_49760, NM(2623), SITE(66350))) ? TX(6454) : TX(6455)), TX(6456), TX(6457), get(c2_49760, NM(2623), SITE(66351)), get(c2_49760, NM(146), SITE(66352))}); set(c2_49760, NM(284), t101204, SITE(66353)); t101204; });
(void)({ const Value t101205 = self; ({ const Value t101206[] = {p_49759, get(c2_49760, NM(284), SITE(66354)), ink_49761, on13_49762}; invoke(t101205, NM(2593), SITE(66355), t101206, uint32_t(4)); }); });
}
}
if (truthy(get(c2_49760, NM(773), SITE(66356)))) {
{
double h1_49829 = Jmax((num(r_49765) * 0.125), least_49784);
(void)({ const Value t101207 = made(SHAPE(1248), {add(Y_49764, Value((num(r_49765) * num(get(c2_49760, NM(773), SITE(66357)))))), Value(h1_49829)}); set(c2_49760, NM(2619), t101207, SITE(66358)); t101207; });
(void)({ Value t101213 = get(c2_49760, NM(2619), SITE(66360)); ({ const Value t101212 = listed({({ const Value t101208[] = {TX(5384)}; call(ink_49761, undefined, t101208, uint32_t(1)); }), ({ const Value t101209[] = {TX(6458), ({ const Value t101210 = get(c2_49760, NM(140), SITE(66359)); truthy(t101210) ? t101210 : TX(6459); })}; call(ink_49761, undefined, t101209, uint32_t(2)); }), ({ const Value t101211[] = {TX(6460)}; call(ink_49761, undefined, t101211, uint32_t(1)); })}); set(t101213, NM(188), t101212, SITE(66361)); t101212; }); });
}
}
return undefined;
}
// way 8044
Value w7203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(2024), SITE(66803))) ? TX(6471) : (truthy(({ const Value t101631 = ({ const Value t101630 = ({ const Value t101626 = regex(TX(6473), ""); ({ const Value t101627[] = {get(global(NM(2636), SITE(66795)), NM(406), SITE(66796))}; invoke(t101626, NM(225), SITE(66797), t101627, uint32_t(1)); }); }); !truthy(t101630) ? t101630 : ({ const Value t101628 = get(global(NM(2636), SITE(66798)), NM(2637), SITE(66799)); ({ const Value t101629[] = {TX(6474)}; invoke(t101628, NM(369), SITE(66800), t101629, uint32_t(1)); }); }); }); !truthy(t101631) ? t101631 : Value(!equal(get(global(NM(2636), SITE(66801)), NM(2638), SITE(66802)), TX(6475))); })) ? TX(6472) : (truthy(get(global(NM(1140), SITE(66793)), NM(2635), SITE(66794))) ? TX(3272) : TX(2))));
}
// function 8067
Value w7208(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_49987 = c[0]; 
return ({ const Value t101698 = self; ({ const Value t101699[] = {TX(6476), t_49987}; invoke(t101698, NM(2655), SITE(66855), t101699, uint32_t(2)); }); });
}
// look7 8182
Value w7225(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_50022 = c.fn->held_()[0]; const Value s2_50023 = c.fn->held_()[1]; const Value t_50012 = c.fn->held_()[2]; Box* look7_50024 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_50025 = Value(true);
{ try {
(void)(done2_50025 = ({ const Value t101883 = ({ const Value t101879 = g_50022; invoke(t101879, NM(2673), SITE(67021), nullptr, uint32_t(0)); }); truthy(t101883) ? t101883 : Value(({ Value t101882 = ({ const Value t101880 = g_50022; ({ const Value t101881[] = {s2_50023, get(g_50022, NM(2663), SITE(67022))}; invoke(t101880, NM(2664), SITE(67023), t101881, uint32_t(2)); }); }); equal(t101882, get(g_50022, NM(2665), SITE(67024))); })); }));
}
 catch (Thrown& t101878) { (void)t101878; 
} }
double d_50026 = (num(call(G.now_202, undefined, nullptr, uint32_t(0))) - num(t_50012));
if (truthy(({ const Value t101884 = done2_50025; truthy(t101884) ? t101884 : Value((d_50026 > 120.0)); }))) {
{
(void)({ const bool t101885 = false; set(self, NM(767), Value(t101885), SITE(67025)); t101885; });
(void)({ const Value t101886 = get(self, NM(2630), SITE(67026)); ({ const Value t101887[] = {Value(d_50026)}; invoke(t101886, NM(2), SITE(67027), t101887, uint32_t(1)); }); });
{ try {
(void)({ const Value t101889 = g_50022; ({ const Value t101890[] = {s2_50023}; invoke(t101889, NM(2666), SITE(67028), t101890, uint32_t(1)); }); });
}
 catch (Thrown& t101888) { (void)t101888; 
} }
}
} else {
(void)({ const Value t101891[] = {look7_50024->v, Value(1.0)}; call(global(NM(1060), SITE(67029)), undefined, t101891, uint32_t(2)); });
}
return undefined;
}
// function 8250
Value w7238(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows4_50055 = c.fn->held_()[0];  Value e_50059 = c[0]; 
if (((!equal(e_50059, Value(403.0)) && !equal(e_50059, Value(404.0))) && !equal(e_50059, Value(405.0)))) {
(void)({ const Value t101974 = get(self, NM(641), SITE(67130)); ({ Arr* t101975 = array(1); spread(t101975, ({ const Value t101976 = rows4_50055; ({ const Value t101977[] = {Value((-G.MOST_201))}; invoke(t101976, NM(226), SITE(67131), t101977, uint32_t(1)); }); })); const Value t101975r = invoke(t101974, NM(1002), SITE(67132), t101975->a, uint32_t(t101975->n)); keep(t101975); t101975r; }); });
}
({ const Value t101978 = self; const Value t101980 = get(t101978, NM(2629), SITE(67133)); const double t101981 = (num(t101980) + 1.0); set(t101978, NM(2629), Value(t101981), SITE(67134)); t101981; });
(void)({ const Value t101983 = ({ Value t101982 = call(G.now_202, undefined, nullptr, uint32_t(0)); add(t101982, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2629), SITE(67135)))))))); }); set(self, NM(881), t101983, SITE(67136)); t101983; });
return undefined;
}
// rgb2 8393
Value w7260(const Call& c) { (void)c;     Value c2_50115 = c[0]; Value a2_50116 = c[1]; 
return glue({TX(89), Value(double(i32(num(element(c2_50115, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_50115, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_50115, 2.0))) | i32(0.0))), TX(1), a2_50116, TX(21)});
}
// den 9177
Value w7329(const Call& c) { (void)c;     Value k_50628 = c[0]; Value v_50629 = c[1]; Value c2_50630 = c[2]; 
return (less(k_50628, Value(0.0), 1) ? ({ const Value t103092 = v_50629; ({ const Value t103093[] = {Value(function(w7330, "", 2, {c2_50630, k_50628}, 2))}; invoke(t103092, NM(16), SITE(67992), t103093, uint32_t(1)); }); }) : v_50629);
}
// kitOf2 9364
Value w7359(const Call& c) { Globals& G = *now_; (void)c;     Value w_50692 = c[0]; Value t_50693 = c[1]; 
Value id_50694 = get(get(w_50692, NM(78), SITE(68022)), NM(49), SITE(68023)); bool big3_50695 = less(get(({ const Value t103170 = w_50692; ({ const Value t103171[] = {get(t_50693, NM(77), SITE(68024))}; invoke(t103170, NM(141), SITE(68025), t103171, uint32_t(1)); }); }), NM(523), SITE(68026)), Value(0.5), 1); Value k_50696 = (equal(id_50694, TX(136)) ? get(G.KITS2_325, NM(1334), SITE(68027)) : ((equal(id_50694, TX(34)) || equal(id_50694, TX(33))) ? get(G.KITS2_325, NM(2496), SITE(68028)) : (equal(id_50694, TX(74)) ? get(G.KITS2_325, NM(1335), SITE(68029)) : (equal(id_50694, TX(57)) ? get(G.KITS2_325, NM(291), SITE(68030)) : ((!big3_50695 && less(({ const Value t103172[] = {get(w_50692, NM(131), SITE(68034)), Value(1240.0), Value(double(i32(num(get(t_50693, NM(77), SITE(68035)))) | i32(0.0)))}; call(G.hash_228, undefined, t103172, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_325, NM(291), SITE(68031)) : (equal(id_50694, TX(42)) ? get(G.KITS2_325, NM(1694), SITE(68032)) : get(G.KITS2_325, NM(2704), SITE(68033))))))));
return ({ Obj* t103173 = object(5); copyInto(t103173, k_50696); t103173->put(NM(286), (truthy(({ const Value t103174[] = {t_50693}; call(G.warm_291, undefined, t103174, uint32_t(1)); })) ? G.WARMLIGHT_323 : G.COOLLIGHT_324)); t103173->put(NM(1480), Value(((({ Value t103175 = get(t_50693, NM(75), SITE(68036)); (num(t103175) - num(get(t_50693, NM(77), SITE(68037)))); }) > 300.0) ? 120.0 : 0.0))); t103173->put(NM(105), Value((less(({ const Value t103176[] = {get(w_50692, NM(131), SITE(68038)), Value(1241.0), Value(double(i32(num(get(t_50693, NM(77), SITE(68039)))) | i32(0.0)))}; call(G.hash_228, undefined, t103176, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t103173->put(NM(30), Value(big3_50695)); Value{t103173}; });
}
// lookOf 9404
Value w7363(const Call& c) { Globals& G = *now_; (void)c;     Value w_50704 = c[0]; Value X_50705 = c[1]; 
Value M7_50706 = ({ const Value t103186 = w_50704; Value t103185 = get(t103186, NM(2705), SITE(68043)); if (!truthy(t103185)) { t103185 = construct(global(NM(412), SITE(68045)), nullptr, uint32_t(0)); set(t103186, NM(2705), t103185, SITE(68044)); } t103185; }); Value q2_50707 = ({ const Value t103187 = w_50704; ({ const Value t103188[] = {X_50705}; invoke(t103187, NM(112), SITE(68046), t103188, uint32_t(1)); }); }); Value key7_50708 = get(q2_50707, NM(123), SITE(68047));
Value e_50709 = ({ const Value t103189 = M7_50706; ({ const Value t103190[] = {key7_50708}; invoke(t103189, NM(191), SITE(68048), t103190, uint32_t(1)); }); });
if (!truthy(e_50709)) {
{
Value a2_50710 = get(({ const Value t103191 = w_50704; ({ const Value t103192[] = {Value((num(get(q2_50707, NM(123), SITE(68049))) - 5.0))}; invoke(t103191, NM(112), SITE(68050), t103192, uint32_t(1)); }); }), NM(115), SITE(68051)); Value b_50711 = get(({ const Value t103193 = w_50704; ({ const Value t103194[] = {add(get(q2_50707, NM(75), SITE(68052)), Value(5.0))}; invoke(t103193, NM(112), SITE(68053), t103194, uint32_t(1)); }); }), NM(115), SITE(68054));
(void)({ const Value t103195 = M7_50706; ({ const Value t103196[] = {key7_50708, (e_50709 = made(SHAPE(1269), {get(get(q2_50707, NM(115), SITE(68055)), NM(116), SITE(68056)), ({ Value t103197 = get(q2_50707, NM(123), SITE(68057)); add(t103197, Value((truthy(get(a2_50710, NM(116), SITE(68058))) ? 0.0 : G.OPEN_333))); }), Value(({ Value t103198 = get(q2_50707, NM(75), SITE(68059)); (num(t103198) - (truthy(get(b_50711, NM(116), SITE(68060))) ? 0.0 : G.OPEN_333)); })), get(q2_50707, NM(123), SITE(68061)), get(q2_50707, NM(75), SITE(68062)), Value((num(({ Value t103199 = get(q2_50707, NM(123), SITE(68063)); add(t103199, get(q2_50707, NM(75), SITE(68064))); })) / 2.0)), get(q2_50707, NM(115), SITE(68065)), get(get(q2_50707, NM(115), SITE(68066)), NM(1173), SITE(68067)), Value(!!truthy(get(a2_50710, NM(116), SITE(68068)))), Value(!!truthy(get(b_50711, NM(116), SITE(68069))))}))}; invoke(t103195, NM(194), SITE(68070), t103196, uint32_t(2)); }); });
if (less(get(M7_50706, NM(192), SITE(68071)), Value(60.0), 1)) {
(void)({ const Value t103200 = M7_50706; ({ const Value t103201[] = {get(({ const Value t103203 = ({ const Value t103202 = M7_50706; invoke(t103202, NM(458), SITE(68072), nullptr, uint32_t(0)); }); invoke(t103203, NM(514), SITE(68073), nullptr, uint32_t(0)); }), NM(515), SITE(68074))}; invoke(t103200, NM(516), SITE(68075), t103201, uint32_t(1)); }); });
}
}
}
return ((less(X_50705, get(e_50709, NM(120), SITE(68076)), 1) && less(X_50705, get(e_50709, NM(121), SITE(68077)), 0)) ? e_50709 : null);
}
// rings 10002
Value w7399(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_50833 = c[0]; 
return ({ Value t103372 = G.RINGS_385; element(t103372, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_50833) / 1.6))))); });
}
// snowOn 10596
Value w7418(const Call& c) { (void)c;     Value K_50909 = c[0]; 
return (less(get(K_50909, NM(347), SITE(68254)), Value(0.4), 1) ? ({ const Value t103475 = K_50909; ({ const Value t103476[] = {({ const Value t103477 = K_50909; ({ const Value t103478[] = {get(get(K_50909, NM(186), SITE(68248)), NM(78), SITE(68249)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_50909, NM(186), SITE(68250)), NM(278), SITE(68251))))))}; invoke(t103477, NM(249), SITE(68252), t103478, uint32_t(3)); }); })}; invoke(t103475, NM(248), SITE(68253), t103476, uint32_t(1)); }); }) : null);
}
// stall 12042
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value K_51319 = c[0]; Value i_51320 = c[1]; Value T5_51321 = c[2]; 
const Value t104351 = T5_51321; needObject(t104351); Value r_51322 = get(t104351, NM(152), SITE(68910)); Value m3_51323 = get(T5_51321, NM(250), SITE(68911)); Value P15_51324 = ({ const Value t104352[] = {K_51319, get(T5_51321, NM(108), SITE(68912)), add(get(T5_51321, NM(8), SITE(68913)), Value(1.0)), m3_51323, get(T5_51321, NM(48), SITE(68914))}; call(G.pen_493, undefined, t104352, uint32_t(5)); }); Value wood4_51325 = ({ const Value t104353 = T5_51321; ({ const Value t104354[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t104353, NM(255), SITE(68915), t104354, uint32_t(1)); }); }); double w_51326 = (17.0 + (5.0 * num(({ const Value t104355[] = {Value(1.0)}; call(r_51322, undefined, t104355, uint32_t(1)); }))));
(void)({ Value t104357 = get(K_51319, NM(154), SITE(68916)); ({ const double t104356 = (less(m3_51323, Value(2.5), 1) ? 1.0 : 0.8); set(t104357, NM(177), Value(t104356), SITE(68917)); t104356; }); });
(void)({ const Value t104358 = P15_51324; ({ const Value t104359[] = {Value(0.0), Value((-0.3)), Value(w_51326), Value(2.2), wood4_51325}; invoke(t104358, NM(107), SITE(68918), t104359, uint32_t(5)); }); });
if (less(m3_51323, Value(2.0), 1)) {
{
Value l_51327 = Value(array());
{ double a2_51328 = 0.8;
for (; (a2_51328 < w_51326); (void)(a2_51328 = (a2_51328 + 0.8))) {
(void)({ const Value t104361 = l_51327; ({ const Value t104362[] = {listed({listed({Value(a2_51328), Value(0.0)}), listed({Value(a2_51328), Value(1.7)})})}; invoke(t104361, NM(2), SITE(68919), t104362, uint32_t(1)); }); });
} }
(void)({ const Value t104363 = P15_51324; ({ const Value t104364[] = {l_51327, ({ const Value t104365 = K_51319; ({ const Value t104366[] = {G.BLACK4_491, Value(0.22)}; invoke(t104365, NM(248), SITE(68920), t104366, uint32_t(2)); }); }), Value(0.6)}; invoke(t104363, NM(261), SITE(68921), t104364, uint32_t(3)); }); });
}
}
(void)({ const Value t104367 = P15_51324; ({ const Value t104368[] = {Value((w_51326 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t104369 = T5_51321; ({ const Value t104370[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t104369, NM(255), SITE(68922), t104370, uint32_t(1)); }); })}; invoke(t104367, NM(107), SITE(68923), t104368, uint32_t(5)); }); });
(void)({ const Value t104371[] = {K_51319, P15_51324, Value((-0.8)), Value((w_51326 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_51319, NM(347), SITE(68926)), Value(0.4), 1) ? ({ const Value t104372 = T5_51321; ({ const Value t104373[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t104372, NM(255), SITE(68924), t104373, uint32_t(1)); }); }) : ({ const Value t104374 = T5_51321; ({ const Value t104375[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t104374, NM(255), SITE(68925), t104375, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_495, undefined, t104371, uint32_t(9)); });
(void)({ const Value t104376 = P15_51324; ({ const Value t104377[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_51326 - 2.4)), Value(7.9)}), listed({Value((w_51326 - 2.6)), Value(7.2)})}), ({ const Value t104378 = T5_51321; ({ const Value t104379[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t104378, NM(255), SITE(68927), t104379, uint32_t(1)); }); })}; invoke(t104376, NM(260), SITE(68928), t104377, uint32_t(2)); }); });
if (less(({ const Value t104380[] = {Value(2.0)}; call(r_51322, undefined, t104380, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_51329 = 0.0;
for (; (e_51329 < 9.0); (e_51329 = (e_51329 + 1.0))) {
(void)({ const Value t104382 = P15_51324; ({ const Value t104383[] = {listed({listed({listed({Value(((w_51326 + 2.0) + (e_51329 * 1.8))), Value(0.0)}), listed({Value(((w_51326 + 2.0) + (e_51329 * 1.8))), Value(1.1)})})}), get(T5_51321, NM(48), SITE(68929)), Value(0.9)}; invoke(t104382, NM(261), SITE(68930), t104383, uint32_t(3)); }); });
} }
}
return undefined;
}
// hi 12171
Value f7524(double X_51466, Value dx_51421, Value i0_51418, Value N8_51419, Value Y_51423) { Globals& G = *now_; 
Value u_51467 = ({ const Value t104770[] = {Value(((X_51466 / num(dx_51421)) - num(i0_51418))), Value(0.0), Value((num(N8_51419) - 1.001))}; call(G.clamp4_224, undefined, t104770, uint32_t(3)); }); double j_51468 = double(i32(num(u_51467)) | i32(0.0));
return ({ const Value t104771[] = {element(Y_51423, j_51468), element(Y_51423, (j_51468 + 1.0)), Value((num(u_51467) - j_51468))}; call(G.mix3_225, undefined, t104771, uint32_t(3)); });
}
// draw 12591
Value w7555(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51637 = c[0]; Value r_51638 = c[1]; Value s2_51639 = c[2]; 
Value q2_51640 = (less(({ const Value t105109[] = {Value(1.0)}; call(r_51638, undefined, t105109, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_512 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_51641 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t105110 = P15_51637; ({ const Value t105111[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_51640}; invoke(t105110, NM(107), SITE(69388), t105111, uint32_t(5)); }); });
(void)({ const Value t105112 = P15_51637; ({ const Value t105113[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t105114 = P15_51637; ({ const Value t105115[] = {G.TILE2_516}; invoke(t105114, NM(264), SITE(69389), t105115, uint32_t(1)); }); })}; invoke(t105112, NM(260), SITE(69390), t105113, uint32_t(2)); }); });
(void)({ const Value t105116[] = {P15_51637, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_51639, Value(0.3)}; call(G.win_519, undefined, t105116, uint32_t(9)); });
(void)({ const Value t105117 = P15_51637; ({ const Value t105118[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_51640}; invoke(t105117, NM(107), SITE(69391), t105118, uint32_t(5)); }); });
(void)({ const Value t105119 = P15_51637; ({ const Value t105120[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_51640}; invoke(t105119, NM(260), SITE(69392), t105120, uint32_t(2)); }); });
(void)({ const Value t105121 = P15_51637; ({ const Value t105122[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_525}; invoke(t105121, NM(246), SITE(69393), t105122, uint32_t(4)); }); });
(void)({ const Value t105123 = P15_51637; ({ const Value t105124[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t105123, NM(107), SITE(69394), t105124, uint32_t(5)); }); });
(void)({ const Value t105125[] = {P15_51637, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_51639, Value(1.0)), Value(0.3)}; call(G.win_519, undefined, t105125, uint32_t(9)); });
for (Walk t105126(listed({Value(0.0), Value(19.0)})); t105126.next();) { Value a2_51642 = t105126.now();
{
(void)({ const Value t105127 = P15_51637; ({ const Value t105128[] = {a2_51642, Value((-2.0)), Value(7.6), Value(34.0), q2_51640}; invoke(t105127, NM(107), SITE(69395), t105128, uint32_t(5)); }); });
for (Walk t105129(listed({Value(11.0), Value(22.0), Value(31.0)})); t105129.next();) { Value b_51643 = t105129.now();
(void)({ const Value t105130 = P15_51637; ({ const Value t105131[] = {Value((num(a2_51642) - 0.3)), b_51643, Value(8.2), Value(0.8), w_51641}; invoke(t105130, NM(107), SITE(69396), t105131, uint32_t(5)); }); });
}
(void)({ const Value t105132[] = {P15_51637, add(a2_51642, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_51639, a2_51642), Value(0.2)}; call(G.win_519, undefined, t105132, uint32_t(9)); });
(void)({ const Value t105133[] = {P15_51637, add(a2_51642, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_51639, a2_51642), Value(1.0)), Value(0.2)}; call(G.win_519, undefined, t105133, uint32_t(9)); });
(void)({ const Value t105134[] = {P15_51637, add(a2_51642, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_521, undefined, t105134, uint32_t(4)); });
(void)({ const Value t105135[] = {P15_51637, a2_51642, Value(32.0), Value(7.6), G.COPPER_514}; call(G.onion_523, undefined, t105135, uint32_t(5)); });
}
}
return undefined;
}
// function 12730
Value w7570(const Call& c) { (void)c;   const Value K_51699 = c.fn->held_()[0]; const Value mat5_51705 = c.fn->held_()[1]; const Value css12_51701 = c.fn->held_()[2]; const Value mixc17_51702 = c.fn->held_()[3]; const Value z_51700 = c.fn->held_()[4]; const Value L3_51703 = c.fn->held_()[5]; const double dark5_51704 = num(c.fn->held_()[6]);  Value q2_51708 = c[0]; 
return (less(get(K_51699, NM(347), SITE(69484)), Value(0.3), 1) ? f7569(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_51701, mixc17_51702, K_51699, z_51700, L3_51703, dark5_51704) : ({ const Value t105292[] = {({ const Value t105293[] = {({ const Value t105294 = K_51699; ({ const Value t105295[] = {z_51700, ({ const Value t105296 = L3_51703; ({ const Value t105297[] = {q2_51708}; invoke(t105296, NM(394), SITE(69481), t105297, uint32_t(1)); }); })}; invoke(t105294, NM(299), SITE(69482), t105295, uint32_t(2)); }); }), get(L3_51703, NM(78), SITE(69483)), Value(dark5_51704)}; call(mixc17_51702, undefined, t105293, uint32_t(3)); })}; call(css12_51701, undefined, t105292, uint32_t(1)); }));
}
// at15 13185
Value f7616(Value x_51972, double y_51973, Value u_51974) { 
return listed({Value((num(x_51972) * (1.0 - num(u_51974)))), Value((3.1 + ((y_51973 - 3.1) * (1.0 - num(u_51974)))))});
}
// regions 13331
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value town2_52048 = c[0]; 
return made(SHAPE(1290), {made(SHAPE(1291), {TX(6547), Value(true), Value((G.LEVEL_538 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(27)}), Value(70.0), Value(18.0), TX(56), Value((G.LEVEL_538 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1109), {Value(G.LEVEL_538)}), G.bank_542, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6548), Value(3.0)}), listed({TX(6549), Value(2.0)}), listed({TX(6550), Value(1.6)}), listed({TX(6551), Value(1.4)}), listed({TX(1875), Value(1.0)})}), Value(array()), listed({listed({TX(6552), Value(242.0), Value(246.0)}), listed({TX(6553), Value(130.0), Value(165.0)}), listed({TX(6554), Value(79.0), Value(80.0)}), listed({TX(6555), Value(120.0), Value(150.0)}), listed({TX(6553), Value(140.0), Value(170.0)}), listed({TX(6552), Value(242.0), Value(246.0)}), listed({TX(6554), Value(79.0), Value(80.0)}), listed({TX(6556), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_543, Value(0.0), Value(0.0), Value(0.0), Value(function(w7622, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6557), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(1861), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(1864), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(661), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(6558), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1859), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6559), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(2622), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6560), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6561), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6562), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1124), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_561}), listed({TX(6563), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_560}), listed({TX(2254), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_561}), listed({TX(6564), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_561})})}), ({ const Value t106192[] = {made(SHAPE(1292), {TX(6565), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(120), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6566), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6525), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6567), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6524), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6566), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1843), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6558), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6561), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6560), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1859), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6562), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2622), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6559), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6568), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6569), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6563), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6570), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6564), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1124), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2166), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2254), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(748), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_52048, undefined, t106192, uint32_t(1)); })});
}
// sledge 15181
Value w7820(const Call& c) { Globals& G = *now_; (void)c;     Value K_52982 = c[0]; Value q2_52983 = c[1]; Value T5_52984 = c[2]; 
const Value t108748 = K_52982; needObject(t108748); Value c2_52985 = get(t108748, NM(154), SITE(71821)); const Value t108749 = T5_52984; needObject(t108749); Value m3_52986 = get(t108749, NM(250), SITE(71822));
{ double j_52987 = 0.0;
for (; (j_52987 < 4.0); (j_52987 = (j_52987 + 1.0))) {
{
double u_52988 = Jmod(num(({ double t108753 = (num(get(K_52982, NM(148), SITE(71823))) / 17.0); add(Value(t108753), ({ const Value t108751 = T5_52984; ({ const Value t108752[] = {Value(j_52987)}; invoke(t108751, NM(152), SITE(71824), t108752, uint32_t(1)); }); })); })), 1.0); double d_52989 = (less(({ const Value t108754 = T5_52984; ({ const Value t108755[] = {Value(9.0)}; invoke(t108754, NM(152), SITE(71825), t108755, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_52988 < 0.3)) {
{
double g_52990 = (u_52988 / 0.3); Value X_52991 = ({ Value t108757 = get(q2_52983, NM(77), SITE(71826)); add(t108757, Value((d_52989 * num(({ const Value t108756[] = {Value((-13.0)), Value(13.0), Value((g_52990 * g_52990))}; call(G.mix3_225, undefined, t108756, uint32_t(3)); }))))); }); const Value t108760 = listOf(({ const Value t108758 = T5_52984; ({ const Value t108759[] = {X_52991}; invoke(t108758, NM(53), SITE(71827), t108759, uint32_t(1)); }); })); Value x_52992 = element(t108760, 0.0); Value y_52993 = element(t108760, 1.0);
(void)({ const Value t108763 = ({ const Value t108761 = T5_52984; ({ const Value t108762[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t108761, NM(176), SITE(71828), t108762, uint32_t(1)); }); }); set(c2_52985, NM(173), t108763, SITE(71829)); t108763; });
(void)({ const double t108764 = Jmax(1.0, (0.1 * num(m3_52986))); set(c2_52985, NM(177), Value(t108764), SITE(71830)); t108764; });
(void)({ const Value t108765 = c2_52985; invoke(t108765, NM(174), SITE(71831), nullptr, uint32_t(0)); });
(void)({ const Value t108766 = c2_52985; ({ const Value t108767[] = {Value((num(x_52992) - (0.6 * num(m3_52986)))), Value((num(y_52993) - (0.3 * num(m3_52986))))}; invoke(t108766, NM(181), SITE(71832), t108767, uint32_t(2)); }); });
(void)({ const Value t108768 = c2_52985; ({ const Value t108769[] = {add(x_52992, Value((0.6 * num(m3_52986)))), Value((num(y_52993) - (0.3 * num(m3_52986))))}; invoke(t108768, NM(180), SITE(71833), t108769, uint32_t(2)); }); });
(void)({ const Value t108770 = c2_52985; ({ const Value t108771[] = {Value((num(x_52992) - (0.6 * num(m3_52986)))), y_52993}; invoke(t108770, NM(181), SITE(71834), t108771, uint32_t(2)); }); });
(void)({ const Value t108772 = c2_52985; ({ const Value t108773[] = {add(x_52992, Value(((d_52989 * 0.6) * num(m3_52986)))), y_52993}; invoke(t108772, NM(180), SITE(71835), t108773, uint32_t(2)); }); });
(void)({ const Value t108774 = c2_52985; ({ const Value t108775[] = {add(x_52992, Value(((d_52989 * 0.8) * num(m3_52986)))), Value((num(y_52993) - (0.3 * num(m3_52986))))}; invoke(t108774, NM(180), SITE(71836), t108775, uint32_t(2)); }); });
(void)({ const Value t108776 = c2_52985; invoke(t108776, NM(178), SITE(71837), nullptr, uint32_t(0)); });
(void)({ const Value t108777 = K_52982; ({ const Value t108778[] = {X_52991, get(q2_52983, NM(133), SITE(71838)), ({ const Value t108779[] = {K_52982, ({ Value t108780 = get(q2_52983, NM(135), SITE(71839)); add(t108780, Value(j_52987)); }), made(SHAPE(4), {TX(921), Value(d_52989)})}; call(G.kid_655, undefined, t108779, uint32_t(3)); })}; invoke(t108777, NM(151), SITE(71840), t108778, uint32_t(3)); }); });
}
} else {
{
double g_52994 = ((u_52988 - 0.3) / 0.7); Value X_52995 = ({ Value t108782 = get(q2_52983, NM(77), SITE(71841)); add(t108782, Value((d_52989 * num(({ const Value t108781[] = {Value(13.0), Value((-13.0)), Value(g_52994)}; call(G.mix3_225, undefined, t108781, uint32_t(3)); }))))); });
(void)({ const Value t108783 = K_52982; ({ const Value t108784[] = {X_52995, get(q2_52983, NM(133), SITE(71842)), ({ const Value t108785[] = {K_52982, ({ Value t108786 = get(q2_52983, NM(135), SITE(71843)); add(t108786, Value(j_52987)); }), made(SHAPE(1304), {Value((((g_52994 * 26.0) / 0.46) * M_PI)), Value((-d_52989))})}; call(G.kid_655, undefined, t108785, uint32_t(3)); })}; invoke(t108783, NM(151), SITE(71844), t108784, uint32_t(3)); }); });
const Value t108789 = listOf(({ const Value t108787 = T5_52984; ({ const Value t108788[] = {add(X_52995, Value((d_52989 * 1.3)))}; invoke(t108787, NM(53), SITE(71845), t108788, uint32_t(1)); }); })); Value x_52996 = element(t108789, 0.0); Value y_52997 = element(t108789, 1.0);
(void)({ const Value t108792 = ({ const Value t108790 = T5_52984; ({ const Value t108791[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t108790, NM(176), SITE(71846), t108791, uint32_t(1)); }); }); set(c2_52985, NM(173), t108792, SITE(71847)); t108792; });
(void)({ const double t108793 = 1.0; set(c2_52985, NM(177), Value(t108793), SITE(71848)); t108793; });
(void)({ const Value t108794 = c2_52985; invoke(t108794, NM(174), SITE(71849), nullptr, uint32_t(0)); });
(void)({ const Value t108795 = c2_52985; ({ const Value t108796[] = {Value((num(x_52996) - (0.6 * num(m3_52986)))), Value((num(y_52997) - (0.3 * num(m3_52986))))}; invoke(t108795, NM(181), SITE(71850), t108796, uint32_t(2)); }); });
(void)({ const Value t108797 = c2_52985; ({ const Value t108798[] = {add(x_52996, Value((0.6 * num(m3_52986)))), Value((num(y_52997) - (0.3 * num(m3_52986))))}; invoke(t108797, NM(180), SITE(71851), t108798, uint32_t(2)); }); });
(void)({ const Value t108799 = c2_52985; ({ const Value t108800[] = {Value((num(x_52996) - (0.6 * num(m3_52986)))), Value((num(y_52997) - 1.0))}; invoke(t108799, NM(181), SITE(71852), t108800, uint32_t(2)); }); });
(void)({ const Value t108801 = c2_52985; ({ const Value t108802[] = {add(x_52996, Value((0.6 * num(m3_52986)))), Value((num(y_52997) - 1.0))}; invoke(t108801, NM(180), SITE(71853), t108802, uint32_t(2)); }); });
(void)({ const Value t108803 = c2_52985; ({ const Value t108804[] = {Value((num(x_52996) - ((d_52989 * 0.6) * num(m3_52986)))), Value((num(y_52997) - (0.3 * num(m3_52986))))}; invoke(t108803, NM(181), SITE(71854), t108804, uint32_t(2)); }); });
(void)({ const Value t108805 = c2_52985; ({ const Value t108806[] = {Value((num(x_52996) - ((d_52989 * 1.2) * num(m3_52986)))), Value((num(y_52997) - (0.6 * num(m3_52986))))}; invoke(t108805, NM(180), SITE(71855), t108806, uint32_t(2)); }); });
(void)({ const Value t108807 = c2_52985; invoke(t108807, NM(178), SITE(71856), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// forester 15557
Value w7839(const Call& c) { Globals& G = *now_; (void)c;     Value K_53152 = c[0]; Value q2_53153 = c[1]; Value T5_53154 = c[2]; 
(void)({ const Value t109442 = G.littles2_656; ({ const Value t109443[] = {K_53152, q2_53153, T5_53154}; invoke(t109442, NM(2717), SITE(72344), t109443, uint32_t(3)); }); });
const Value t109444 = K_53152; needObject(t109444); Value c2_53155 = get(t109444, NM(154), SITE(72345)); const Value t109445 = T5_53154; needObject(t109445); Value m3_53156 = get(t109445, NM(250), SITE(72346));
{ double j_53157 = 0.0;
for (; (j_53157 < 4.0); (j_53157 = (j_53157 + 1.0))) {
{
const Value t109450 = listOf(({ const Value t109447 = T5_53154; ({ const Value t109448[] = {({ Value t109449 = add(get(q2_53153, NM(77), SITE(72347)), Value(5.0)); add(t109449, Value((Jmod(j_53157, 3.0) * 0.2))); })}; invoke(t109447, NM(53), SITE(72348), t109448, uint32_t(1)); }); })); Value x_53158 = element(t109450, 0.0); Value y_53159 = element(t109450, 1.0);
(void)({ const Value t109453 = ({ const Value t109451 = T5_53154; ({ const Value t109452[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t109451, NM(176), SITE(72349), t109452, uint32_t(1)); }); }); set(c2_53155, NM(173), t109453, SITE(72350)); t109453; });
(void)({ const double t109454 = Jmax(1.4, (0.34 * num(m3_53156))); set(c2_53155, NM(177), Value(t109454), SITE(72351)); t109454; });
(void)({ const Value t109455 = c2_53155; invoke(t109455, NM(174), SITE(72352), nullptr, uint32_t(0)); });
(void)({ const Value t109456 = c2_53155; ({ const Value t109457[] = {x_53158, Value((num(y_53159) - ((0.2 + (j_53157 * 0.34)) * num(m3_53156))))}; invoke(t109456, NM(181), SITE(72353), t109457, uint32_t(2)); }); });
(void)({ const Value t109458 = c2_53155; ({ const Value t109459[] = {add(x_53158, Value((6.0 * num(m3_53156)))), Value((num(y_53159) - ((0.2 + (j_53157 * 0.34)) * num(m3_53156))))}; invoke(t109458, NM(180), SITE(72354), t109459, uint32_t(2)); }); });
(void)({ const Value t109460 = c2_53155; invoke(t109460, NM(178), SITE(72355), nullptr, uint32_t(0)); });
(void)({ const Value t109463 = ({ const Value t109461 = T5_53154; ({ const Value t109462[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t109461, NM(176), SITE(72356), t109462, uint32_t(1)); }); }); set(c2_53155, NM(25), t109463, SITE(72357)); t109463; });
(void)({ const Value t109464 = get(T5_53154, NM(254), SITE(72358)); set(c2_53155, NM(173), t109464, SITE(72359)); t109464; });
(void)({ const double t109465 = 0.6; set(c2_53155, NM(177), Value(t109465), SITE(72360)); t109465; });
(void)({ const Value t109466 = c2_53155; invoke(t109466, NM(174), SITE(72361), nullptr, uint32_t(0)); });
(void)({ const Value t109467 = c2_53155; ({ const Value t109468[] = {x_53158, Value((num(y_53159) - ((0.2 + (j_53157 * 0.34)) * num(m3_53156)))), Value((0.1 * num(m3_53156))), Value((0.17 * num(m3_53156))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109467, NM(175), SITE(72362), t109468, uint32_t(7)); }); });
(void)({ const Value t109469 = c2_53155; invoke(t109469, NM(176), SITE(72363), nullptr, uint32_t(0)); });
(void)({ const Value t109470 = c2_53155; invoke(t109470, NM(178), SITE(72364), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109471 = K_53152; ({ const Value t109472[] = {add(get(q2_53153, NM(77), SITE(72365)), Value(4.2)), get(q2_53153, NM(133), SITE(72366)), made(SHAPE(1302), {TX(6633), TX(6634), Value(1.0), TX(6635), TX(666), Value(1.0)})}; invoke(t109471, NM(151), SITE(72367), t109472, uint32_t(3)); }); });
return undefined;
}
// pit 17253
Value w7943(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54014 = c[0]; Value X_54015 = c[1]; 
return ({ const Value t112134[] = {({ const Value t112135[] = {sd_54014, Value(1680.0), Value((num(X_54015) / 2900.0))}; call(G.noise_229, undefined, t112135, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_227, undefined, t112134, uint32_t(3)); });
}
// W9 17461
double f7962(double b_54188, double w_54175) { 
return (w_54175 * (1.12 - (0.1 * b_54188)));
}
// function 18620
Value w8057(const Call& c) { (void)c;   const Value a2_54535 = c.fn->held_()[0]; const Value w_54536 = c.fn->held_()[1]; const Value b_54539 = c.fn->held_()[2]; const Value h4_54540 = c.fn->held_()[3];  Value __54541 = c[0]; Value e_54542 = c[1]; 
return listed({add(a2_54535, Value(((num(w_54536) * num(add(e_54542, Value(0.5)))) / 9.0))), add(b_54539, Value(({ double t113110 = (num(h4_54540) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_54542, Value(0.5)))) / 9.0))))); (t113110 * (truthy(double(i32(num(e_54542)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// fresh 23226
Value w8336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t116352 = 0.0; set(get(self, NM(198), SITE(77266)), NM(54), Value(t116352), SITE(77267)); t116352; });
(void)({ Value t116355 = get(self, NM(2804), SITE(77269)); ({ const double t116354 = ({ const double t116353 = 0.0; put(get(self, NM(2804), SITE(77268)), Value(1.0), Value(t116353)); t116353; }); put(t116355, Value(0.0), Value(t116354)); t116354; }); });
return undefined;
}
// constructor 24622
Value w8455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56536 = c[0]; 
(void)({ const Value t118248 = w_56536; set(self, NM(4), t118248, SITE(79199)); t118248; });
(void)({ const Value t118249 = f515(get(w_56536, NM(78), SITE(79200))); set(self, NM(550), t118249, SITE(79201)); t118249; });
(void)({ const Value t118251 = ({ const Value t118250[] = {w_56536}; construct(G.Way_901, t118250, uint32_t(1)); }); set(self, NM(105), t118251, SITE(79202)); t118251; });
(void)({ const Value t118252 = Value(array()); set(self, NM(198), t118252, SITE(79203)); t118252; });
(void)({ const Value t118253 = Value(array()); set(self, NM(955), t118253, SITE(79204)); t118253; });
(void)({ const Value t118254 = null; set(self, NM(148), t118254, SITE(79205)); t118254; });
(void)({ const double t118255 = 0.0; set(self, NM(77), Value(t118255), SITE(79206)); t118255; });
(void)({ const double t118256 = 0.0; set(self, NM(182), Value(t118256), SITE(79207)); t118256; });
(void)({ const double t118257 = 0.0; set(self, NM(951), Value(t118257), SITE(79208)); t118257; });
(void)({ const double t118258 = 0.0; set(self, NM(552), Value(t118258), SITE(79209)); t118258; });
(void)({ const double t118259 = 99.0; set(self, NM(2660), Value(t118259), SITE(79210)); t118259; });
(void)({ const double t118260 = 0.0; set(self, NM(140), Value(t118260), SITE(79211)); t118260; });
(void)({ const Value t118261 = Value(array()); set(self, NM(1359), t118261, SITE(79212)); t118261; });
(void)({ const Value t118262 = Value(array()); set(self, NM(212), t118262, SITE(79213)); t118262; });
(void)({ const double t118263 = 0.0; set(self, NM(1144), Value(t118263), SITE(79214)); t118263; });
(void)({ const double t118264 = 4.6; set(self, NM(58), Value(t118264), SITE(79215)); t118264; });
(void)({ const bool t118266 = ({ const bool t118265 = false; set(self, NM(2195), Value(t118265), SITE(79216)); t118265; }); set(self, NM(2747), Value(t118266), SITE(79217)); t118266; });
(void)({ const double t118267 = 0.0; set(self, NM(444), Value(t118267), SITE(79218)); t118267; });
(void)({ const double t118268 = 0.0; set(self, NM(1925), Value(t118268), SITE(79219)); t118268; });
(void)({ const bool t118269 = false; set(self, NM(12), Value(t118269), SITE(79220)); t118269; });
(void)({ const double t118270 = 260.0; set(self, NM(352), Value(t118270), SITE(79221)); t118270; });
(void)({ const double t118271 = 0.0; set(self, NM(257), Value(t118271), SITE(79222)); t118271; });
(void)({ const Value t118272 = Value(array()); set(self, NM(2787), t118272, SITE(79223)); t118272; });
(void)({ const Value t118274 = ({ const Value t118273[] = {self}; construct(G.Honking_887, t118273, uint32_t(1)); }); set(self, NM(1356), t118274, SITE(79224)); t118274; });
(void)({ const Value t118276 = ({ const Value t118275[] = {self}; construct(G.Fast_933, t118275, uint32_t(1)); }); set(self, NM(630), t118276, SITE(79225)); t118276; });
(void)({ const Value t118278 = ({ const Value t118277[] = {self}; construct(G.Close_939, t118277, uint32_t(1)); }); set(self, NM(859), t118278, SITE(79226)); t118278; });
(void)({ const Value t118280 = ({ const Value t118279[] = {self}; construct(G.Known_944, t118279, uint32_t(1)); }); set(self, NM(1940), t118280, SITE(79227)); t118280; });
(void)({ const Value t118282 = ({ const Value t118281[] = {self}; construct(G.Lights_940, t118281, uint32_t(1)); }); set(self, NM(72), t118282, SITE(79228)); t118282; });
(void)({ const Value t118283 = G.nearOf_242; set(self, NM(2792), t118283, SITE(79229)); t118283; });
(void)({ const Value t118284 = G.farOf_243; set(self, NM(2793), t118284, SITE(79230)); t118284; });
(void)({ const double t118285 = 0.0; set(self, NM(1488), Value(t118285), SITE(79231)); t118285; });
(void)({ const double t118286 = 0.0; set(self, NM(2812), Value(t118286), SITE(79232)); t118286; });
(void)({ const bool t118287 = false; set(self, NM(1786), Value(t118287), SITE(79233)); t118287; });
(void)({ const Value t118288 = Value(function(w8456, "", 0, {self}, 2)); set(self, NM(553), t118288, SITE(79234)); t118288; });
(void)({ const Value t118290 = ({ const Value t118289[] = {self}; construct(G.Hand_969, t118289, uint32_t(1)); }); set(self, NM(579), t118290, SITE(79235)); t118290; });
(void)({ const Value t118292 = ({ const Value t118291[] = {self}; construct(G.Solid_956, t118291, uint32_t(1)); }); set(self, NM(1006), t118292, SITE(79236)); t118292; });
(void)({ const Value t118294 = ({ const Value t118293[] = {self}; construct(G.Round_977, t118293, uint32_t(1)); }); set(self, NM(15), t118294, SITE(79237)); t118294; });
(void)({ const double t118295 = 0.0; set(self, NM(2827), Value(t118295), SITE(79238)); t118295; });
return self;
}
// sane 24752
Value w8474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56602 = c[0]; Value s2_56603 = c[1]; 
Value v_56604 = ({ const Value t118510 = self; ({ const Value t118511[] = {o_56602, ({ const Value t118512 = get(self, NM(105), SITE(79449)); ({ const Value t118513[] = {s2_56603}; invoke(t118512, NM(53), SITE(79450), t118513, uint32_t(1)); }); })}; invoke(t118510, NM(1422), SITE(79451), t118511, uint32_t(2)); }); });
{ double q2_56605 = 1.0;
for (; ({ double t118517 = q2_56605; (t118517 < (6.0 + ({ double t118516 = (({ Value t118515 = v_56604; (num(t118515) * num(v_56604)); }) / 1.6); (t118516 / G.STEP_900); }))); }); (q2_56605 = (q2_56605 + 1.0))) {
{
Value x_56606 = ({ const Value t118518 = self; ({ const Value t118519[] = {o_56602, ({ const Value t118520 = get(self, NM(105), SITE(79452)); ({ const Value t118521[] = {add(s2_56603, Value(({ double t118523 = ({ Value t118522 = get(o_56602, NM(139), SITE(79453)); (num(t118522) * q2_56605); }); (t118523 * G.STEP_900); })))}; invoke(t118520, NM(53), SITE(79454), t118521, uint32_t(1)); }); })}; invoke(t118518, NM(1422), SITE(79455), t118519, uint32_t(2)); }); });
if (less(x_56606, v_56604, 0)) {
(void)(v_56604 = Value(({ Value t118526 = v_56604; Jmin(num(t118526), std::sqrt(({ double t118525 = (num(x_56606) * num(x_56606)); (t118525 + ({ double t118524 = (1.6 * (q2_56605 - 1.0)); (t118524 * G.STEP_900); })); }))); })));
}
}
} }
return v_56604;
}
// rgb3 27266
Value w8661(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57239 = c[0]; 
Value q2_57240 = ({ const Value t120461 = G.RGB_1039; ({ const Value t120462[] = {s2_57239}; invoke(t120461, NM(191), SITE(81511), t120462, uint32_t(1)); }); });
if (truthy(q2_57240)) {
return q2_57240;
}
if (truthy(({ const Value t120463 = global(NM(169), SITE(81512)); ({ const Value t120464[] = {s2_57239}; invoke(t120463, NM(1492), SITE(81513), t120464, uint32_t(1)); }); }))) {
return s2_57239;
}
if (equal(element(s2_57239, 0.0), TX(1395))) {
(void)(q2_57240 = (less(lengthOf(s2_57239, SITE(81516)), Value(5.0), 0) ? ({ const Value t120465 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t120466[] = {Value(function(w8662, "", 1, {s2_57239}, 2))}; invoke(t120465, NM(16), SITE(81514), t120466, uint32_t(1)); }); }) : ({ const Value t120467 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120468[] = {Value(function(w8663, "", 1, {s2_57239}, 2))}; invoke(t120467, NM(16), SITE(81515), t120468, uint32_t(1)); }); })));
} else {
(void)(q2_57240 = ({ const Value t120474 = ({ const Value t120472 = ({ const Value t120471 = ({ const Value t120469 = s2_57239; ({ const Value t120470[] = {regex(TX(6757), "g")}; invoke(t120469, NM(1075), SITE(81517), t120470, uint32_t(1)); }); }); truthy(t120471) ? t120471 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t120473[] = {Value(0.0), Value(3.0)}; invoke(t120472, NM(226), SITE(81518), t120473, uint32_t(2)); }); }); ({ const Value t120475[] = {global(NM(1073), SITE(81519))}; invoke(t120474, NM(16), SITE(81520), t120475, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1039, NM(192), SITE(81521)), Value(600.0), 1)) {
(void)({ const Value t120476 = G.RGB_1039; invoke(t120476, NM(193), SITE(81522), nullptr, uint32_t(0)); });
}
(void)({ const Value t120477 = G.RGB_1039; ({ const Value t120478[] = {s2_57239, q2_57240}; invoke(t120477, NM(194), SITE(81523), t120478, uint32_t(2)); }); });
return q2_57240;
}
// smooth 27290
Value w8666(const Call& c) { (void)c;     Value l_57254 = c[0]; Value t120499 = c[1]; if (t120499.undef()) t120499 = Value(0.5); Value k_57255 = t120499; 
Value s2_57256 = glue({TX(1694), element(element(l_57254, 0.0), 0.0), TX(220), element(element(l_57254, 0.0), 1.0)});
Value n3_57257 = lengthOf(l_57254, SITE(81538));
{ double i_57260 = 0.0;
for (; less(Value(i_57260), n3_57257, 0); (i_57260 = (i_57260 + 1.0))) {
{
Value p_57261 = element(l_57254, Jmod((num(add(Value(i_57260), n3_57257)) - 1.0), num(n3_57257))); Value a2_57262 = element(l_57254, i_57260); Value b_57263 = element(l_57254, Jmod((i_57260 + 1.0), num(n3_57257))); Value q2_57264 = element(l_57254, Jmod((i_57260 + 2.0), num(n3_57257))); double t_57265 = (num(k_57255) / 3.0);
(void)(s2_57256 = ({ Value t120509 = s2_57256; add(t120509, glue({TX(988), Value(f8667(({ Value t120502 = element(a2_57262, 0.0); add(t120502, Value((({ Value t120501 = element(b_57263, 0.0); (num(t120501) - num(element(p_57261, 0.0))); }) * t_57265))); }))), TX(220), Value(f8667(({ Value t120504 = element(a2_57262, 1.0); add(t120504, Value((({ Value t120503 = element(b_57263, 1.0); (num(t120503) - num(element(p_57261, 1.0))); }) * t_57265))); }))), TX(220), Value(f8667(Value(({ Value t120506 = element(b_57263, 0.0); (num(t120506) - (({ Value t120505 = element(q2_57264, 0.0); (num(t120505) - num(element(a2_57262, 0.0))); }) * t_57265)); })))), TX(220), Value(f8667(Value(({ Value t120508 = element(b_57263, 1.0); (num(t120508) - (({ Value t120507 = element(q2_57264, 1.0); (num(t120507) - num(element(a2_57262, 1.0))); }) * t_57265)); })))), TX(220), Value(f8667(element(b_57263, 0.0))), TX(220), Value(f8667(element(b_57263, 1.0)))})); }));
}
} }
return add(s2_57256, TX(3739));
}
// monkey 29940
Value w8699(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57435 = c[0]; Value x_57436 = c[1]; Value y_57437 = c[2]; Value m3_57438 = c[3]; Value o_57439 = c[4]; 
return f737(c2_57435, x_57436, y_57437, m3_57438, o_57439, get(G.KINDS3_1098, NM(2876), SITE(81671)), 0.0);
}
// constructor 30390
Value w8729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57527 = c[0]; Value land2_57528 = c[1]; 
(void)({ const Value t120938 = w_57527; set(self, NM(4), t120938, SITE(81760)); t120938; });
(void)({ const Value t120939 = land2_57528; set(self, NM(78), t120939, SITE(81761)); t120939; });
(void)({ const bool t120940 = (equal(get(get(w_57527, NM(78), SITE(81762)), NM(49), SITE(81763)), TX(59)) && !truthy(get(w_57527, NM(117), SITE(81764)))); set(self, NM(340), Value(t120940), SITE(81765)); t120940; });
(void)({ const Value t120941 = listed({construct(global(NM(412), SITE(81766)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(81767)), nullptr, uint32_t(0))}); set(self, NM(115), t120941, SITE(81768)); t120941; });
(void)({ const Value t120942 = listed({construct(global(NM(412), SITE(81769)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(81770)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(81771)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(81772)), nullptr, uint32_t(0))}); set(self, NM(826), t120942, SITE(81773)); t120942; });
(void)({ const Value t120943 = (truthy(get(self, NM(340), SITE(81775))) ? construct(global(NM(472), SITE(81774)), nullptr, uint32_t(0)) : G.WHEELS_1147); set(self, NM(1458), t120943, SITE(81776)); t120943; });
return self;
}
// function 30561
Value w8760(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_57689 = c[0]; 
return ({ const Value t121287 = ({ const Value t121285 = get(self, NM(1458), SITE(82017)); ({ const Value t121286[] = {element(q2_57689, 0.0)}; invoke(t121285, NM(57), SITE(82018), t121286, uint32_t(1)); }); }); !truthy(t121287) ? t121287 : Value(!truthy(element(q2_57689, 2.0))); });
}
// function 32186
Value w8887(const Call& c) { (void)c;   const Value w_58212 = c.fn->held_()[0]; const Value th2_58211 = c.fn->held_()[1]; const Value q2_58213 = c.fn->held_()[2];  Value K_58214 = c[0]; Value i_58215 = c[1]; Value B13_58216 = c[2]; Value T5_58217 = c[3]; Value box10_58218 = c[4]; 
const Value t122825 = K_58214; needObject(t122825); Value css12_58219 = get(t122825, NM(248), SITE(82977)); Value L3_58220 = get(t122825, NM(186), SITE(82978)); Value c2_58221 = get(t122825, NM(154), SITE(82979)); Value F6_58222 = ({ const Value t122826[] = {Value(22.0)}; call(box10_58218, undefined, t122826, uint32_t(1)); }); double y_58223 = 4.75;
(void)({ const Value t122827 = c2_58221; invoke(t122827, NM(174), SITE(82980), nullptr, uint32_t(0)); });
(void)({ const Value t122828 = c2_58221; ({ const Value t122829[] = {({ const Value t122830 = B13_58216; ({ const Value t122831[] = {Value((-num(w_58212)))}; invoke(t122830, NM(108), SITE(82981), t122831, uint32_t(1)); }); }), ({ const Value t122832 = B13_58216; ({ const Value t122833[] = {Value(y_58223)}; invoke(t122832, NM(256), SITE(82982), t122833, uint32_t(1)); }); })}; invoke(t122828, NM(181), SITE(82983), t122829, uint32_t(2)); }); });
(void)({ const Value t122834 = c2_58221; ({ const Value t122835[] = {({ const Value t122836 = B13_58216; ({ const Value t122837[] = {w_58212}; invoke(t122836, NM(108), SITE(82984), t122837, uint32_t(1)); }); }), ({ const Value t122838 = B13_58216; ({ const Value t122839[] = {Value(y_58223)}; invoke(t122838, NM(256), SITE(82985), t122839, uint32_t(1)); }); })}; invoke(t122834, NM(180), SITE(82986), t122835, uint32_t(2)); }); });
(void)({ const Value t122840 = c2_58221; ({ const Value t122841[] = {({ const Value t122842 = F6_58222; ({ const Value t122843[] = {w_58212}; invoke(t122842, NM(108), SITE(82987), t122843, uint32_t(1)); }); }), ({ const Value t122844 = F6_58222; ({ const Value t122845[] = {Value(y_58223)}; invoke(t122844, NM(256), SITE(82988), t122845, uint32_t(1)); }); })}; invoke(t122840, NM(180), SITE(82989), t122841, uint32_t(2)); }); });
(void)({ const Value t122846 = c2_58221; ({ const Value t122847[] = {({ const Value t122848 = F6_58222; ({ const Value t122849[] = {Value((-num(w_58212)))}; invoke(t122848, NM(108), SITE(82990), t122849, uint32_t(1)); }); }), ({ const Value t122850 = F6_58222; ({ const Value t122851[] = {Value(y_58223)}; invoke(t122850, NM(256), SITE(82991), t122851, uint32_t(1)); }); })}; invoke(t122846, NM(180), SITE(82992), t122847, uint32_t(2)); }); });
(void)({ const Value t122852 = c2_58221; invoke(t122852, NM(179), SITE(82993), nullptr, uint32_t(0)); });
(void)({ const Value t122858 = ({ const Value t122853[] = {({ const Value t122854 = K_58214; ({ const Value t122855[] = {({ const Value t122856 = T5_58217; ({ const Value t122857[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t122856, NM(663), SITE(82994), t122857, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_58220, NM(218), SITE(82995)))))}; invoke(t122854, NM(249), SITE(82996), t122855, uint32_t(3)); }); })}; call(css12_58219, undefined, t122853, uint32_t(1)); }); set(c2_58221, NM(25), t122858, SITE(82997)); t122858; });
(void)({ const Value t122859 = c2_58221; invoke(t122859, NM(176), SITE(82998), nullptr, uint32_t(0)); });
(void)({ const Value t122860 = B13_58216; ({ const Value t122861[] = {Value((-num(w_58212))), Value(y_58223), Value((2.0 * num(w_58212))), th2_58211, ({ const Value t122862 = T5_58217; ({ const Value t122863[] = {q2_58213}; invoke(t122862, NM(663), SITE(82999), t122863, uint32_t(1)); }); })}; invoke(t122860, NM(229), SITE(83000), t122861, uint32_t(5)); }); });
(void)({ const Value t122864 = B13_58216; ({ const Value t122865[] = {Value((-num(w_58212))), Value((y_58223 + (num(th2_58211) * 0.32))), Value((2.0 * num(w_58212))), Value((num(th2_58211) * 0.36)), ({ const Value t122866[] = {({ const Value t122867 = T5_58217; ({ const Value t122868[] = {get(T5_58217, NM(892), SITE(83001))}; invoke(t122867, NM(663), SITE(83002), t122868, uint32_t(1)); }); })}; call(css12_58219, undefined, t122866, uint32_t(1)); }), Value(false)}; invoke(t122864, NM(229), SITE(83003), t122865, uint32_t(6)); }); });
if (less(get(L3_58220, NM(218), SITE(83004)), Value(0.01), 1)) {
{
(void)({ const Value t122872 = ({ const Value t122869[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t122870 = L3_58220; ({ const Value t122871[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t122870, NM(126), SITE(83005), t122871, uint32_t(4)); }); }))))}; call(css12_58219, undefined, t122869, uint32_t(2)); }); set(c2_58221, NM(25), t122872, SITE(83006)); t122872; });
(void)({ const Value t122873 = c2_58221; ({ const Value t122874[] = {({ const Value t122875 = B13_58216; ({ const Value t122876[] = {Value((-num(w_58212)))}; invoke(t122875, NM(108), SITE(83007), t122876, uint32_t(1)); }); }), Value((num(({ const Value t122877 = B13_58216; ({ const Value t122878[] = {Value(y_58223)}; invoke(t122877, NM(256), SITE(83008), t122878, uint32_t(1)); }); })) - 1.0)), Value(({ double t122879 = (2.0 * num(w_58212)); (t122879 * num(get(B13_58216, NM(250), SITE(83009)))); })), Value(1.4)}; invoke(t122873, NM(44), SITE(83010), t122874, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 32286
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value K_58263 = c[0]; Value i_58264 = c[1]; Value B13_58265 = c[2]; Value T5_58266 = c[3]; 
(void)({ const Value t123026 = B13_58265; ({ const Value t123027[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t123028 = T5_58266; ({ const Value t123029[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t123028, NM(663), SITE(83078), t123029, uint32_t(1)); }); })}; invoke(t123026, NM(229), SITE(83079), t123027, uint32_t(5)); }); });
(void)({ const Value t123030 = B13_58265; ({ const Value t123031[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t123032 = T5_58266; ({ const Value t123033[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t123032, NM(663), SITE(83080), t123033, uint32_t(1)); }); })}; invoke(t123030, NM(293), SITE(83081), t123031, uint32_t(2)); }); });
(void)({ const Value t123034 = B13_58265; ({ const Value t123035[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t123036 = T5_58266; ({ const Value t123037[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t123036, NM(663), SITE(83082), t123037, uint32_t(1)); }); })}; invoke(t123034, NM(229), SITE(83083), t123035, uint32_t(5)); }); });
(void)({ const Value t123038 = B13_58265; ({ const Value t123039[] = {({ const Value t123040 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t123041[] = {Value(function(w8896, "", 1, {}, 2))}; invoke(t123040, NM(16), SITE(83084), t123041, uint32_t(1)); }); })}; invoke(t123038, NM(261), SITE(83085), t123039, uint32_t(1)); }); });
(void)({ const Value t123042 = B13_58265; ({ const Value t123043[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t123044 = T5_58266; ({ const Value t123045[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t123044, NM(663), SITE(83086), t123045, uint32_t(1)); }); })}; invoke(t123042, NM(229), SITE(83087), t123043, uint32_t(5)); }); });
(void)({ const Value t123046 = B13_58265; ({ const Value t123047[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t123048 = T5_58266; ({ const Value t123049[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t123048, NM(663), SITE(83088), t123049, uint32_t(1)); }); })}; invoke(t123046, NM(229), SITE(83089), t123047, uint32_t(5)); }); });
(void)({ const Value t123050 = T5_58266; ({ const Value t123051[] = {B13_58265}; invoke(t123050, NM(435), SITE(83090), t123051, uint32_t(1)); }); });
(void)({ const Value t123052 = B13_58265; ({ const Value t123053[] = {TX(6585), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t123054 = K_58263; ({ const Value t123055[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t123054, NM(248), SITE(83091), t123055, uint32_t(2)); }); })}; invoke(t123052, NM(37), SITE(83092), t123053, uint32_t(5)); }); });
{ double q2_58268 = 0.0;
for (; (q2_58268 < 4.0); (q2_58268 = (q2_58268 + 1.0))) {
(void)({ const Value t123057 = B13_58265; ({ const Value t123058[] = {Value(11.6), Value((q2_58268 * 0.24)), Value(0.8), Value(0.24), ({ const Value t123059 = T5_58266; ({ const Value t123060[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t123059, NM(663), SITE(83093), t123060, uint32_t(1)); }); })}; invoke(t123057, NM(229), SITE(83094), t123058, uint32_t(5)); }); });
} }
(void)({ const Value t123061[] = {B13_58265, T5_58266, listed({listed({TX(6807), Value((-7.4))}), listed({TX(6806), Value(2.3)}), listed({TX(1337), Value(5.0)})})}; call(G.front_1240, undefined, t123061, uint32_t(3)); });
return undefined;
}
// capOf 32678
Value w8946(const Call& c) { (void)c;     Value len2_58473 = c[0]; 
return (less(len2_58473, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_58473)) * 0.3)), Value(0.0)}));
}
// function 37390
static Sleeper g9035(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58733 = c[0]; 
Value a2_58734 = ({ const Value t125002 = S37_58733; ({ const Value t125003[] = {TX(727), TX(12)}; invoke(t125002, NM(947), SITE(84783), t125003, uint32_t(2)); }); }); Value b_58735 = ({ const Value t125004 = S37_58733; ({ const Value t125005[] = {TX(727), TX(9)}; invoke(t125004, NM(947), SITE(84784), t125005, uint32_t(2)); }); }); Value d_58736 = ({ const Value t125006 = S37_58733; ({ const Value t125007[] = {({ const Value t125008[] = {S37_58733}; call(G.breed_1310, undefined, t125008, uint32_t(1)); }), a2_58734}; invoke(t125006, NM(948), SITE(84785), t125007, uint32_t(2)); }); }); Value e_58737 = ({ const Value t125009 = S37_58733; ({ const Value t125010[] = {({ const Value t125011[] = {S37_58733}; call(G.breed_1310, undefined, t125011, uint32_t(1)); }), b_58735}; invoke(t125009, NM(948), SITE(84786), t125010, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125012 = S37_58733; ({ const Value t125013[] = {({ const Value t125014 = a2_58734; ({ const Value t125015[] = {Value((num(get(S37_58733, NM(7), SITE(84787))) - 1.4)), get(S37_58733, NM(133), SITE(84788))}; invoke(t125014, NM(945), SITE(84789), t125015, uint32_t(2)); }); }), ({ const Value t125016 = b_58735; ({ const Value t125017[] = {add(get(S37_58733, NM(7), SITE(84790)), Value(1.4)), get(S37_58733, NM(133), SITE(84791))}; invoke(t125016, NM(945), SITE(84792), t125017, uint32_t(2)); }); })}; invoke(t125012, NM(285), SITE(84793), t125013, uint32_t(2)); }); })});
(void)({ const bool t125019 = ({ const bool t125018 = true; set(e_58737, NM(950), Value(t125018), SITE(84794)); t125018; }); set(d_58736, NM(950), Value(t125019), SITE(84795)); t125019; });
Value D10_58738 = add(({ const Value t125020 = S37_58733; ({ const Value t125021[] = {d_58736}; invoke(t125020, NM(360), SITE(84796), t125021, uint32_t(1)); }); }), Value(0.08)); Value F6_58739 = add(({ const Value t125022 = S37_58733; ({ const Value t125023[] = {e_58737}; invoke(t125022, NM(360), SITE(84797), t125023, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t125024 = S37_58733; ({ const Value t125025[] = {({ const Value t125026 = d_58736; ({ const Value t125027[] = {Value((num(get(S37_58733, NM(7), SITE(84798))) - num(D10_58738))), Value((num(get(S37_58733, NM(133), SITE(84799))) - 0.5))}; invoke(t125026, NM(945), SITE(84800), t125027, uint32_t(2)); }); }), ({ const Value t125028 = e_58737; ({ const Value t125029[] = {add(get(S37_58733, NM(7), SITE(84801)), F6_58739), Value((num(get(S37_58733, NM(133), SITE(84802))) - 0.5))}; invoke(t125028, NM(945), SITE(84803), t125029, uint32_t(2)); }); })}; invoke(t125024, NM(285), SITE(84804), t125025, uint32_t(2)); }); })});
(void)({ const double t125030 = 1.0; set(d_58736, NM(139), Value(t125030), SITE(84805)); t125030; });
(void)({ const double t125031 = (-1.0); set(e_58737, NM(139), Value(t125031), SITE(84806)); t125031; });
(void)({ const double t125033 = ({ const double t125032 = 0.4; set(e_58737, NM(790), Value(t125032), SITE(84807)); t125032; }); set(d_58736, NM(790), Value(t125033), SITE(84808)); t125033; });
(void)({ const Value t125034[] = {S37_58733, d_58736, Value((-22.0))}; call(G.bark_1311, undefined, t125034, uint32_t(3)); });
Value q2_58740 = ({ const Value t125035 = S37_58733; ({ const Value t125036[] = {({ const Value t125037[] = {S37_58733, a2_58734, b_58735, ({ const Value t125038 = S37_58733; ({ const Value t125039[] = {Value(9.0), Value(18.0)}; invoke(t125038, NM(140), SITE(84809), t125039, uint32_t(2)); }); })}; call(G.chat_6438, undefined, t125037, uint32_t(4)); })}; invoke(t125035, NM(332), SITE(84810), t125036, uint32_t(1)); }); });
{ double i_58741 = 0.0;
for (; (i_58741 < 3.0); (i_58741 = (i_58741 + 1.0))) {
{
(void)(co_await Each{({ const Value t125041 = S37_58733; ({ const Value t125042[] = {({ const Value t125043 = S37_58733; ({ const Value t125044[] = {Value(1.0), Value(3.0)}; invoke(t125043, NM(140), SITE(84811), t125044, uint32_t(2)); }); })}; invoke(t125041, NM(881), SITE(84812), t125042, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t125045 = S37_58733; ({ const Value t125046[] = {({ const Value t125047 = d_58736; ({ const Value t125048[] = {({ Value t125049 = get(S37_58733, NM(7), SITE(84813)); add(t125049, (truthy(double(i32(i_58741) & i32(1.0))) ? Value((-num(D10_58738))) : D10_58738)); }), Value((num(get(S37_58733, NM(133), SITE(84814))) - 0.5))}; invoke(t125047, NM(945), SITE(84815), t125048, uint32_t(2)); }); }), ({ const Value t125050 = e_58737; ({ const Value t125051[] = {({ Value t125052 = get(S37_58733, NM(7), SITE(84816)); add(t125052, (truthy(double(i32(i_58741) & i32(1.0))) ? F6_58739 : Value((-num(F6_58739))))); }), Value((num(get(S37_58733, NM(133), SITE(84817))) - 0.9))}; invoke(t125050, NM(945), SITE(84818), t125051, uint32_t(2)); }); })}; invoke(t125045, NM(285), SITE(84819), t125046, uint32_t(2)); }); })});
(void)({ const double t125054 = (({ Value t125053 = get(d_58736, NM(7), SITE(84820)); less(t125053, get(e_58737, NM(7), SITE(84821)), 0); }) ? 1.0 : (-1.0)); set(d_58736, NM(139), Value(t125054), SITE(84822)); t125054; });
(void)({ const double t125055 = (-num(get(d_58736, NM(139), SITE(84823)))); set(e_58737, NM(139), Value(t125055), SITE(84824)); t125055; });
}
} }
(void)(co_await Each{({ const Value t125056 = S37_58733; ({ const Value t125057[] = {Value(function(w9036, "", 0, {q2_58740}, 2))}; invoke(t125056, NM(962), SITE(84825), t125057, uint32_t(1)); }); })});
(void)({ const double t125059 = ({ const double t125058 = 0.0; set(e_58737, NM(790), Value(t125058), SITE(84826)); t125058; }); set(d_58736, NM(790), Value(t125059), SITE(84827)); t125059; });
(void)({ const bool t125061 = ({ const bool t125060 = false; set(e_58737, NM(950), Value(t125060), SITE(84828)); t125060; }); set(d_58736, NM(950), Value(t125061), SITE(84829)); t125061; });
(void)(co_await Each{({ const Value t125062 = S37_58733; ({ const Value t125063[] = {({ const Value t125064 = a2_58734; ({ const Value t125065[] = {Value(1.0)}; invoke(t125064, NM(951), SITE(84830), t125065, uint32_t(1)); }); }), ({ const Value t125066 = b_58735; ({ const Value t125067[] = {Value((-1.0))}; invoke(t125066, NM(951), SITE(84831), t125067, uint32_t(1)); }); })}; invoke(t125062, NM(285), SITE(84832), t125063, uint32_t(2)); }); })});
co_return undefined;
}
Value w9035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37928
Value w9083(const Call& c) { (void)c;   const Value q2_58868 = c.fn->held_()[0]; const Value S37_58859 = c.fn->held_()[1];   
return ({ const Value t126118 = ({ const Value t126117 = ({ const Value t126115 = q2_58868; ({ const Value t126116[] = {Value(function(w9084, "", 1, {}, 2))}; invoke(t126115, NM(319), SITE(85559), t126116, uint32_t(1)); }); }); truthy(t126117) ? t126117 : get(get(S37_58859, NM(966), SITE(85560)), NM(815), SITE(85561)); }); truthy(t126118) ? t126118 : Value(less(get(get(S37_58859, NM(966), SITE(85562)), NM(974), SITE(85563)), Value(0.6), 1)); });
}
// function 38063
static Sleeper g9098(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58917 = c[0]; 
Value v_58918 = (co_await Each{({ const Value t126389 = S37_58917; ({ const Value t126390[] = {made(SHAPE(215), {TX(988), (equal(get(get(S37_58917, NM(966), SITE(85758)), NM(78), SITE(85759)), TX(57)) ? TX(1338) : (equal(get(get(S37_58917, NM(966), SITE(85756)), NM(78), SITE(85757)), TX(74)) ? TX(2042) : TX(1002))), Value((num(get(get(S37_58917, NM(956), SITE(85760)), NM(886), SITE(85761))) - 4.0))})}; invoke(t126389, NM(957), SITE(85762), t126390, uint32_t(1)); }); })});
if (!truthy(v_58918)) {
co_return undefined;
}
Value a2_58919 = ({ const Value t126391 = v_58918; ({ const Value t126392[] = {TX(722)}; invoke(t126391, NM(951), SITE(85763), t126392, uint32_t(1)); }); });
(void)({ const Value t126393 = S37_58917; ({ const Value t126394[] = {TX(1107), Value((-16.0)), a2_58919}; invoke(t126393, NM(930), SITE(85764), t126394, uint32_t(3)); }); });
{ double i_58920 = 0.0;
for (; ({ double t126398 = i_58920; less(Value(t126398), ({ const Value t126396 = S37_58917; ({ const Value t126397[] = {Value(2.0), Value(3.0)}; invoke(t126396, NM(946), SITE(85765), t126397, uint32_t(2)); }); }), 0); }); (i_58920 = (i_58920 + 1.0))) {
{
(void)(co_await Each{({ const Value t126399 = a2_58919; ({ const Value t126400[] = {Value((num(get(v_58918, NM(562), SITE(85766))) - 0.4)), get(v_58918, NM(109), SITE(85767))}; invoke(t126399, NM(945), SITE(85768), t126400, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126401 = a2_58919; ({ const Value t126402[] = {TX(202), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t126401, NM(949), SITE(85769), t126402, uint32_t(3)); }); })});
(void)({ const Value t126405 = ({ const Value t126403 = S37_58917; ({ const Value t126404[] = {TX(55), TX(985), TX(6834)}; invoke(t126403, NM(946), SITE(85770), t126404, uint32_t(3)); }); }); set(a2_58919, NM(57), t126405, SITE(85771)); t126405; });
(void)({ const Value t126407 = ({ const Value t126406 = (equal(get(a2_58919, NM(57), SITE(85772)), TX(6834)) ? TX(2183) : TX(986)); set(a2_58919, NM(138), t126406, SITE(85773)); t126406; }); set(a2_58919, NM(476), t126407, SITE(85774)); t126407; });
(void)(co_await Each{({ const Value t126408 = a2_58919; ({ const Value t126409[] = {get(get(S37_58917, NM(956), SITE(85775)), NM(886), SITE(85776)), get(G.Z_1307, NM(356), SITE(85777)), made(SHAPE(212), {Value(true), Value(1.0)})}; invoke(t126408, NM(945), SITE(85778), t126409, uint32_t(3)); }); })});
(void)({ const Value t126410 = ({ 0.0; undefined; }); set(a2_58919, NM(57), t126410, SITE(85779)); t126410; });
(void)({ const double t126411 = 0.0; set(a2_58919, NM(476), Value(t126411), SITE(85780)); t126411; });
(void)(co_await Each{({ const Value t126412 = a2_58919; ({ const Value t126413[] = {({ const Value t126414 = S37_58917; ({ const Value t126415[] = {Value(5.0), Value(9.0)}; invoke(t126414, NM(140), SITE(85781), t126415, uint32_t(2)); }); })}; invoke(t126412, NM(377), SITE(85782), t126413, uint32_t(1)); }); })});
if (truthy(({ const Value t126416 = S37_58917; ({ const Value t126417[] = {Value(0.3)}; invoke(t126416, NM(236), SITE(85783), t126417, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126418 = a2_58919; ({ const Value t126419[] = {TX(725), Value(2.4)}; invoke(t126418, NM(949), SITE(85784), t126419, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t126420 = a2_58919; ({ const Value t126421[] = {TX(977), Value(3.0), made(SHAPE(118), {TX(736)})}; invoke(t126420, NM(949), SITE(85785), t126421, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126422 = v_58918; ({ const Value t126423[] = {a2_58919}; invoke(t126422, NM(958), SITE(85786), t126423, uint32_t(1)); }); })});
(void)({ const Value t126424 = v_58918; invoke(t126424, NM(959), SITE(85787), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t126425 = S37_58917; ({ const Value t126426[] = {Value(1.5)}; invoke(t126425, NM(881), SITE(85788), t126426, uint32_t(1)); }); })});
(void)({ const Value t126427 = v_58918; invoke(t126427, NM(960), SITE(85789), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9098(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9098(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 39337
static Sleeper g9167(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_59170 = restArgs(c, 0); 
Value l_59171 = ({ const Value t127329 = gens_59170; ({ const Value t127330[] = {Value(function(w9168, "", 1, {self}, 2))}; invoke(t127329, NM(16), SITE(86511), t127330, uint32_t(1)); }); });
while (truthy(({ const Value t127331 = l_59171; ({ const Value t127332[] = {Value(function(w9169, "", 1, {}, 2))}; invoke(t127331, NM(55), SITE(86512), t127332, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w9167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// x 39358
Value w9174(const Call& c) { (void)c;   const Value g_59176 = c.fn->held_()[0]; const Value L3_59177 = c.fn->held_()[1];   
return Value(({ Value t127350 = get(g_59176, NM(77), SITE(86531)); (num(t127350) - num(get(get(L3_59177, NM(956), SITE(86532)), NM(77), SITE(86533)))); }));
}
// front 39367
Value w9178(const Call& c) { (void)c; Value self = c.self;  const Value g_59176 = c.fn->held_()[0];   
return ({ Value t127360 = get(self, NM(7), SITE(86537)); add(t127360, Value(({ double t127359 = (num(get(g_59176, NM(58), SITE(86538))) / 2.0); (t127359 * num(({ const Value t127358 = get(g_59176, NM(139), SITE(86539)); truthy(t127358) ? t127358 : Value(1.0); }))); }))); });
}
// near13 41778
bool f9409(double c2_60366, Value q2_60346) { Globals& G = *now_; 
return (({ double t130138 = std::fabs((num(get(q2_60346, NM(133), SITE(88740))) - c2_60366)); (t130138 < G.CLEAR3_1397); }) || (equal(get(q2_60346, NM(1047), SITE(88741)), TX(1402)) && ({ double t130141 = ({ double t130139 = (num(get(q2_60346, NM(913), SITE(88742))) - c2_60366); (t130139 * (num(get(q2_60346, NM(133), SITE(88743))) - c2_60366)); }); (t130141 <= ({ double t130140 = G.CLEAR3_1397; (t130140 * std::fabs((num(get(q2_60346, NM(133), SITE(88744))) - c2_60366))); })); })));
}
// tinted 46605
Value w9497(const Call& c) { Globals& G = *now_; (void)c;     Value pic3_60759 = c[0]; Value c2_60760 = c[1]; 
(void)({ Value t130843 = G.dye_1486; if (t130843.none()) { t130843 = ({ const Value t130844 = global(NM(5), SITE(89114)); ({ const Value t130845[] = {TX(18)}; invoke(t130844, NM(39), SITE(89115), t130845, uint32_t(1)); }); }); G.dye_1486 = t130843; } t130843; });
(void)({ Value t130847 = G.dye_1486; ({ const Value t130846 = get(pic3_60759, NM(27), SITE(89116)); set(t130847, NM(27), t130846, SITE(89117)); t130846; }); });
(void)({ Value t130849 = G.dye_1486; ({ const Value t130848 = get(pic3_60759, NM(40), SITE(89118)); set(t130849, NM(40), t130848, SITE(89119)); t130848; }); });
Value x_60761 = ({ const Value t130850 = G.dye_1486; ({ const Value t130851[] = {TX(19)}; invoke(t130850, NM(41), SITE(89120), t130851, uint32_t(1)); }); });
(void)({ const Value t130852 = x_60761; ({ const Value t130853[] = {pic3_60759, Value(0.0), Value(0.0)}; invoke(t130852, NM(46), SITE(89121), t130853, uint32_t(3)); }); });
(void)({ const Value t130854 = TX(7002); set(x_60761, NM(235), t130854, SITE(89122)); t130854; });
(void)({ const Value t130855 = c2_60760; set(x_60761, NM(25), t130855, SITE(89123)); t130855; });
(void)({ const Value t130856 = x_60761; ({ const Value t130857[] = {Value(0.0), Value(0.0), get(G.dye_1486, NM(27), SITE(89124)), get(G.dye_1486, NM(40), SITE(89125))}; invoke(t130856, NM(44), SITE(89126), t130857, uint32_t(4)); }); });
return G.dye_1486;
}
// function 46766
Value w9522(const Call& c) { (void)c;   const Value h4_60809 = c.fn->held_()[0];  Value n3_60810 = c[0]; 
return ({ const Value t130975[] = {({ const Value t130976 = h4_60809; ({ const Value t130977[] = {n3_60810, add(n3_60810, Value(2.0))}; invoke(t130976, NM(226), SITE(89229), t130977, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(89228)), undefined, t130975, uint32_t(2)); });
}
// perlin 48708
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61370 = c[0]; Value seed2_61371 = c[1]; 
Value g_61372 = ({ const Value t132071[] = {Value(((num(P15_61370) * num(P15_61370)) * 2.0))}; construct(global(NM(528), SITE(89703)), t132071, uint32_t(1)); });
{ double i_61373 = 0.0;
for (; ({ double t132073 = i_61373; (t132073 < (num(P15_61370) * num(P15_61370))); }); (i_61373 = (i_61373 + 1.0))) {
{
double a2_61374 = ({ double t132075 = G.TAU24_1552; (t132075 * num(({ const Value t132074[] = {seed2_61371, P15_61370, Value(i_61373)}; call(G.hash_228, undefined, t132074, uint32_t(3)); }))); });
(void)({ const double t132076 = std::cos(a2_61374); put(g_61372, Value((i_61373 * 2.0)), Value(t132076)); t132076; });
(void)({ const double t132077 = std::sin(a2_61374); put(g_61372, Value(((i_61373 * 2.0) + 1.0)), Value(t132077)); t132077; });
}
} }
return Value(function(w9737, "", 2, {P15_61370, g_61372}, 2));
}
// day_ 49756
Value w9804(const Call& c) { Globals& G = *now_; (void)c;     Value h4_61988 = c[0]; 
return Value(({ Value t132860 = ({ const Value t132858[] = {h4_61988, Value(8.4), Value(12.2)}; call(G.ease_227, undefined, t132858, uint32_t(3)); }); (num(t132860) * (1.0 - num(({ const Value t132859[] = {h4_61988, Value(17.6), Value(20.4)}; call(G.ease_227, undefined, t132859, uint32_t(3)); })))); }));
}
// constructor 49898
Value w9813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_62014 = c[0]; 
(void)({ const Value t132868 = world_62014; set(self, NM(4), t132868, SITE(89777)); t132868; });
(void)({ const double t132874 = double(i32(num(({ Value t132873 = ({ Value t132872 = get(world_62014, NM(131), SITE(89778)); add(t132872, Value(Jmod((7919.0 * num(({ const Value t132870 = ({ Arr* t132869 = array(1); spread(t132869, get(get(world_62014, NM(78), SITE(89779)), NM(49), SITE(89780))); Value{t132869}; }); ({ const Value t132871[] = {Value(function(w9814, "", 2, {}, 2)), Value(7.0)}; invoke(t132870, NM(459), SITE(89781), t132871, uint32_t(2)); }); }))), 1000000.0))); }); add(t132873, Value((104729.0 * double(i32(num(get(world_62014, NM(366), SITE(89782)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(131), Value(t132874), SITE(89783)); t132874; });
(void)({ const Value t132875 = construct(global(NM(412), SITE(89784)), nullptr, uint32_t(0)); set(self, NM(456), t132875, SITE(89785)); t132875; });
(void)({ const Value t132876 = Value(array()); set(self, NM(1154), t132876, SITE(89786)); t132876; });
(void)({ const Value t132877 = Value(array()); set(self, NM(1218), t132877, SITE(89787)); t132877; });
(void)({ const double t132878 = 0.0; set(self, NM(140), Value(t132878), SITE(89788)); t132878; });
(void)({ const double t132879 = 0.0; set(self, NM(1470), Value(t132879), SITE(89789)); t132879; });
(void)({ const Value t132880 = null; set(self, NM(1979), t132880, SITE(89790)); t132880; });
(void)({ const Value t132881 = null; set(self, NM(2933), t132881, SITE(89791)); t132881; });
(void)({ const Value t132882 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1219), t132882, SITE(89792)); t132882; });
(void)({ const Value t132883 = null; set(self, NM(148), t132883, SITE(89793)); t132883; });
(void)({ const Value t132884 = null; set(self, NM(115), t132884, SITE(89794)); t132884; });
(void)({ const Value t132885 = null; set(self, NM(2934), t132885, SITE(89795)); t132885; });
(void)({ const double t132886 = 0.0; set(self, NM(2370), Value(t132886), SITE(89796)); t132886; });
(void)({ const Value t132887 = null; set(self, NM(81), t132887, SITE(89797)); t132887; });
(void)({ const double t132888 = 0.0; set(self, NM(1164), Value(t132888), SITE(89798)); t132888; });
(void)({ const bool t132889 = false; set(self, NM(950), Value(t132889), SITE(89799)); t132889; });
(void)({ const double t132890 = G.ROWS__1558; set(self, NM(2935), Value(t132890), SITE(89800)); t132890; });
(void)({ const Value t132891 = construct(global(NM(412), SITE(89801)), nullptr, uint32_t(0)); set(self, NM(1717), t132891, SITE(89802)); t132891; });
(void)({ const Value t132892 = construct(global(NM(412), SITE(89803)), nullptr, uint32_t(0)); set(self, NM(1233), t132892, SITE(89804)); t132892; });
(void)({ const Value t132894 = ({ const Value t132893[] = {Value(768.0)}; construct(global(NM(1165), SITE(89805)), t132893, uint32_t(1)); }); set(self, NM(2936), t132894, SITE(89806)); t132894; });
return self;
}
// gritted 51136
Value w9874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_62385 = get(self, NM(144), SITE(91135)); Value s2_62386 = get(self, NM(77), SITE(91136));
return (truthy(({ const Value t134281 = ({ const Value t134278 = get(self, NM(291), SITE(91139)); truthy(t134278) ? t134278 : Value(!truthy(({ Value t134276; t134276 = ({ const Value t134277 = w_62385; if (t134277.none()) goto L134275; get(t134277, NM(40), SITE(91140)); }); L134275: t134276; }))); }); truthy(t134281) ? t134281 : Value(!truthy(({ const Value t134279 = global(NM(1073), SITE(91141)); ({ const Value t134280[] = {s2_62386}; invoke(t134279, NM(1248), SITE(91142), t134280, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t134269[] = {Value((std::fabs(({ Value t134274 = ({ const Value t134270 = w_62385; ({ const Value t134271[] = {add(s2_62386, Value(20.0))}; invoke(t134270, NM(40), SITE(91137), t134271, uint32_t(1)); }); }); (num(t134274) - num(({ const Value t134272 = w_62385; ({ const Value t134273[] = {Value((num(s2_62386) - 20.0))}; invoke(t134272, NM(40), SITE(91138), t134273, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_227, undefined, t134269, uint32_t(3)); }));
}
// yard 51619
Value w9916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62564 = c[0]; Value i_62565 = c[1]; 
Value y_62566 = ({ const Value t134902 = get(self, NM(2978), SITE(91614)); ({ const Value t134903[] = {i_62565}; invoke(t134902, NM(191), SITE(91615), t134903, uint32_t(1)); }); });
if (({ Value t134904 = y_62566; !equal(t134904, ({ 0.0; undefined; })); })) {
return y_62566;
}
double G17_62567 = 620.0; Value S37_62568 = get(get(self, NM(4), SITE(91616)), NM(131), SITE(91617)); double X_62569 = (num(({ Value t134906 = add(i_62565, Value(0.15)); add(t134906, Value((0.7 * num(({ const Value t134905[] = {S37_62568, Value(1301.0), i_62565}; call(G.hash_228, undefined, t134905, uint32_t(3)); }))))); })) * G17_62567); Value p_62570 = ({ const Value t134907 = get(self, NM(4), SITE(91618)); ({ const Value t134908[] = {Value(X_62569), Value(12.0)}; invoke(t134907, NM(53), SITE(91619), t134908, uint32_t(2)); }); }); Value R4_62571 = ({ const Value t134910 = ({ Value t134909 = get(K_62564, NM(389), SITE(91620)); element(t134909, get(p_62570, NM(393), SITE(91621))); }); truthy(t134910) ? t134910 : Value(object()); }); bool far7_62572 = less(({ const Value t134911[] = {({ const Value t134912 = get(self, NM(4), SITE(91622)); ({ const Value t134913[] = {Value(X_62569)}; invoke(t134912, NM(141), SITE(91623), t134913, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t134911, uint32_t(1)); }), Value(41.0), 1); double z_62573 = (far7_62572 ? (62.0 + (6.0 * num(({ const Value t134914[] = {S37_62568, Value(1303.0), i_62565}; call(G.hash_228, undefined, t134914, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t134915[] = {S37_62568, Value(1303.0), i_62565}; call(G.hash_228, undefined, t134915, uint32_t(3)); })))));
(void)(y_62566 = null);
if (truthy(({ const bool t134919 = (((((((less(({ const Value t134916[] = {S37_62568, Value(1302.0), i_62565}; call(G.hash_228, undefined, t134916, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_62570, NM(471), SITE(91624)))) && !truthy(get(p_62570, NM(505), SITE(91625)))) && !truthy(get(p_62570, NM(124), SITE(91626)))) && !truthy(get(R4_62571, NM(477), SITE(91627)))) && !truthy(get(R4_62571, NM(433), SITE(91628)))) && !truthy(get(R4_62571, NM(124), SITE(91629)))) && less(get(p_62570, NM(40), SITE(91630)), Value(1500.0), 0)); !t134919 ? Value(t134919) : ({ const Value t134917 = K_62564; ({ const Value t134918[] = {Value(X_62569), Value(75.0)}; invoke(t134917, NM(320), SITE(91631), t134918, uint32_t(2)); }); }); }))) {
(void)(y_62566 = made(SHAPE(1605), {Value(X_62569), Value(z_62573), i_62565, ({ const Value t134920[] = {get(get(self, NM(4), SITE(91632)), NM(78), SITE(91633))}; call(G.LANDSCAPE_1662, undefined, t134920, uint32_t(1)); }), Value(function(w9917, "h", 1, {S37_62568, i_62565}, 2))}));
}
if (less(get(get(self, NM(2978), SITE(91634)), NM(192), SITE(91635)), Value(80.0), 1)) {
(void)({ const Value t134921 = get(self, NM(2978), SITE(91636)); invoke(t134921, NM(193), SITE(91637), nullptr, uint32_t(0)); });
}
(void)({ const Value t134922 = get(self, NM(2978), SITE(91638)); ({ const Value t134923[] = {i_62565, y_62566}; invoke(t134922, NM(194), SITE(91639), t134923, uint32_t(2)); }); });
return y_62566;
}
// function 52035
Value w9951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_62715 = c.fn->held_()[0]; const double left_62734 = num(c.fn->held_()[1]); const Value X_62733 = c.fn->held_()[2]; const Value e_62731 = c.fn->held_()[3]; const Value time_62718 = c.fn->held_()[4]; const Value here3_62717 = c.fn->held_()[5];   
Value was_62735 = get(get(K_62715, NM(154), SITE(92124)), NM(45), SITE(92125));
(void)({ Value t135541 = get(K_62715, NM(154), SITE(92126)); ({ const double t135540 = (num(was_62735) * num(({ const Value t135539[] = {Value(left_62734), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t135539, uint32_t(3)); }))); set(t135541, NM(45), Value(t135540), SITE(92127)); t135540; }); });
(void)({ const Value t135542 = K_62715; ({ const Value t135543[] = {X_62733, get(e_62731, NM(133), SITE(92128)), ({ Obj* t135544 = object(5); copyInto(t135544, ({ const Value t135545 = K_62715; ({ const Value t135546[] = {get(e_62731, NM(49), SITE(92129))}; invoke(t135545, NM(368), SITE(92130), t135546, uint32_t(1)); }); })); t135544->put(NM(136), Value(((num(time_62718) - num(get(e_62731, NM(1166), SITE(92131)))) * 11.0))); t135544->put(NM(351), Value(true)); t135544->put(NM(139), Value((-num(get(e_62731, NM(109), SITE(92132)))))); t135544->put(NM(873), Value(true)); Value{t135544}; })}; invoke(t135542, NM(151), SITE(92133), t135543, uint32_t(3)); }); });
double m3_62736 = ({ Value t135548 = get(K_62715, NM(196), SITE(92134)); (num(t135548) / num(({ Value t135547 = get(e_62731, NM(133), SITE(92135)); add(t135547, get(K_62715, NM(300), SITE(92136))); }))); }); Value x_62737 = ({ const Value t135549 = K_62715; ({ const Value t135550[] = {X_62733, get(e_62731, NM(133), SITE(92137))}; invoke(t135549, NM(311), SITE(92138), t135550, uint32_t(2)); }); }); Value y_62738 = ({ const Value t135551 = K_62715; ({ const Value t135552[] = {({ const Value t135553 = get(self, NM(4), SITE(92139)); ({ const Value t135554[] = {X_62733}; invoke(t135553, NM(40), SITE(92140), t135554, uint32_t(1)); }); }), get(e_62731, NM(133), SITE(92141))}; invoke(t135551, NM(312), SITE(92142), t135552, uint32_t(2)); }); });
if (less(get(here3_62717, NM(508), SITE(92143)), Value(0.4), 1)) {
{
double s2_62739 = std::fabs(std::sin(((num(time_62718) - num(get(e_62731, NM(1166), SITE(92144)))) * 11.0)));
(void)({ Value t135560 = get(K_62715, NM(154), SITE(92150)); ({ const Value t135559 = ({ const Value t135555 = K_62715; ({ const Value t135556[] = {({ const Value t135557 = K_62715; ({ const Value t135558[] = {get(get(K_62715, NM(186), SITE(92145)), NM(289), SITE(92146)), get(K_62715, NM(1051), SITE(92147)), Value(0.5)}; invoke(t135557, NM(249), SITE(92148), t135558, uint32_t(3)); }); }), Value((0.7 * s2_62739))}; invoke(t135555, NM(248), SITE(92149), t135556, uint32_t(2)); }); }); set(t135560, NM(173), t135559, SITE(92151)); t135559; }); });
(void)({ const double t135561 = 0.9; set(get(K_62715, NM(154), SITE(92152)), NM(177), Value(t135561), SITE(92153)); t135561; });
(void)({ const Value t135562 = get(K_62715, NM(154), SITE(92154)); invoke(t135562, NM(174), SITE(92155), nullptr, uint32_t(0)); });
for (Walk t135563(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t135563.next();) { Value a2_62740 = t135563.now();
{
(void)({ const Value t135564 = get(K_62715, NM(154), SITE(92156)); ({ const Value t135565[] = {add(x_62737, Value(((num(a2_62740) * 0.25) * m3_62736))), Value((num(y_62738) - (0.05 * m3_62736)))}; invoke(t135564, NM(181), SITE(92157), t135565, uint32_t(2)); }); });
(void)({ const Value t135566 = get(K_62715, NM(154), SITE(92158)); ({ const Value t135567[] = {add(x_62737, Value(((num(a2_62740) * 0.5) * m3_62736))), Value((num(y_62738) - ((0.1 + (0.22 * s2_62739)) * m3_62736)))}; invoke(t135566, NM(180), SITE(92159), t135567, uint32_t(2)); }); });
}
}
(void)({ const Value t135568 = get(K_62715, NM(154), SITE(92160)); invoke(t135568, NM(178), SITE(92161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t135569 = was_62735; set(get(K_62715, NM(154), SITE(92162)), NM(45), t135569, SITE(92163)); t135569; });
return undefined;
}
// function 53807
Value w10105(const Call& c) { (void)c;   const Value p_64003 = c.fn->held_()[0]; const Value w_64006 = c.fn->held_()[1];  const Value t138103 = listOf(c[0]); Value t_64009 = element(t138103, 0.0); Value y_64010 = element(t138103, 1.0); Value z_64011 = element(t138103, 2.0); Value c2_64012 = element(t138103, 3.0); 
return ({ const Value t138104 = p_64003; ({ const Value t138105[] = {t_64009, Value((num(w_64006) / 2.0)), y_64010, z_64011, ({ const Value t138106 = c2_64012; truthy(t138106) ? t138106 : TX(7165); })}; invoke(t138104, NM(147), SITE(94091), t138105, uint32_t(5)); }); });
}
// cloud 54941
Value w10212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64371 = c[0]; 
const Value t138944 = K_64371; needObject(t138944); Value L3_64372 = get(t138944, NM(186), SITE(94600)); Value mixc17_64373 = get(t138944, NM(249), SITE(94601)); Value world_64374 = get(t138944, NM(144), SITE(94602)); Value S37_64375 = get(world_64374, NM(1797), SITE(94603)); Value t_64376 = get(S37_64375, NM(306), SITE(94604)); bool salt_64377 = equal(get(S37_64375, NM(503), SITE(94605)), TX(2454)); Value c2_64378 = ({ const Value t138945[] = {({ const Value t138946 = L3_64372; ({ const Value t138947[] = {(salt_64377 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t138948 = t_64376; ({ const Value t138949[] = {Value(function(w10213, "", 2, {}, 2))}; invoke(t138948, NM(16), SITE(94606), t138949, uint32_t(1)); }); }))}; invoke(t138946, NM(282), SITE(94607), t138947, uint32_t(1)); }); }), get(L3_64372, NM(289), SITE(94608)), Value((salt_64377 ? 0.06 : 0.08))}; call(mixc17_64373, undefined, t138945, uint32_t(3)); });
return ({ const Value t138950[] = {c2_64378, ({ const Value t138951 = t_64376; ({ const Value t138952[] = {Value(function(w10214, "", 1, {}, 2))}; invoke(t138951, NM(16), SITE(94609), t138952, uint32_t(1)); }); }), Value((0.8 * num(get(L3_64372, NM(218), SITE(94610)))))}; call(mixc17_64373, undefined, t138950, uint32_t(3)); });
}
// soilWet 55229
Value w10230(const Call& c) { (void)c;     Value w_64495 = c[0]; 
return Value(equal(get(get(w_64495, NM(78), SITE(94758)), NM(49), SITE(94759)), TX(74)));
}
// un 55592
Value w10231(const Call& c) { (void)c;     Value s2_64496 = c[0]; Value r_64497 = c[1]; 
Value b_64498 = ({ const Value t139106[] = {s2_64496}; call(global(NM(3015), SITE(94760)), undefined, t139106, uint32_t(1)); }); Value n3_64499 = lengthOf(r_64497, SITE(94761)); Value f3_64500 = ({ const Value t139107[] = {lengthOf(b_64498, SITE(94762))}; construct(global(NM(528), SITE(94763)), t139107, uint32_t(1)); });
{ double i_64501 = 0.0;
for (; ({ double t139109 = i_64501; less(Value(t139109), lengthOf(b_64498, SITE(94764)), 0); }); (i_64501 = (i_64501 + 1.0))) {
{
const Value t139110 = listOf(element(r_64497, Jmod(i_64501, num(n3_64499)))); Value lo_64502 = element(t139110, 0.0); Value hi_64503 = element(t139110, 1.0);
(void)({ double t139115 = i_64501; ({ const Value t139114 = add(lo_64502, Value((({ double t139113 = (num(hi_64503) - num(lo_64502)); (t139113 * num(({ const Value t139111 = b_64498; ({ const Value t139112[] = {Value(i_64501)}; invoke(t139111, NM(166), SITE(94765), t139112, uint32_t(1)); }); }))); }) / 255.0))); put(f3_64500, Value(t139115), t139114); t139114; }); });
}
} }
return f3_64500;
}
// tan 56804
Value w10308(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_64906 = c.fn->held_()[0]; const Value H6_64912 = c.fn->held_()[1];  Value q2_64915 = c[0]; 
return Value(((num(({ const Value t140052 = self; ({ const Value t140053[] = {get(i_64906, NM(77), SITE(95327)), q2_64915}; invoke(t140052, NM(53), SITE(95328), t140053, uint32_t(2)); }); })) - num(H6_64912)) / num(q2_64915)));
}
// function 62720
Value w10447(const Call& c) { (void)c;     Value a2_65846 = c[0]; Value b_65847 = c[1]; 
return Value(({ Value t142306 = element(b_65847, 0.0); (num(t142306) - num(element(a2_65846, 0.0))); }));
}
// H6 62909
Value f10465(double u_65918, Value K_65906, Value i_65907, double d_65909) { 
return add(add(({ const Value t142588 = get(K_65906, NM(78), SITE(96830)); ({ const Value t142589[] = {f10464(u_65918, i_65907, d_65909), Value(f10463(u_65918))}; invoke(t142588, NM(53), SITE(96831), t142589, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_65918 * 21.0))))));
}
// function 62980
Value w10470(const Call& c) { (void)c;     Value __65953 = c[0]; Value e_65954 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_65954) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_65954) * 0.22))), Value(1.7)})});
}
// share 63122
Value w10500(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66077 = c.fn->held_()[0]; const Value sd_66086 = c.fn->held_()[1]; const Value n3_66078 = c.fn->held_()[2];  Value X_66090 = c[0]; Value zz_66091 = c[1]; 
Value o_66092 = ({ const Value t142973 = get(K_66077, NM(144), SITE(97053)); ({ const Value t142974[] = {X_66090, Value(function(w10501, "", 1, {}, 2))}; invoke(t142973, NM(317), SITE(97054), t142974, uint32_t(2)); }); });
return Value((less(o_66092, Value(0.5), 0) ? 0.0 : ({ double t142982 = ({ Value t142977 = ({ const Value t142975[] = {sd_66086, X_66090, zz_66091}; call(G.crag_2008, undefined, t142975, uint32_t(3)); }); (num(t142977) * num(({ const Value t142976[] = {o_66092, Value(0.5), Value(0.95)}; call(G.ease_227, undefined, t142976, uint32_t(3)); }))); }); (t142982 * num(({ const Value t142978[] = {({ const Value t142979[] = {({ const Value t142980[] = {sd_66086, add(Value(700.0), n3_66078), X_66090, zz_66091}; call(G.jags_2007, undefined, t142980, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t142979, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t142981[] = {o_66092, Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t142981, uint32_t(3)); }))))}; call(G.mix3_225, undefined, t142978, uint32_t(3)); }))); })));
}
// function 63173
Value w10510(const Call& c) { (void)c;     Value R5_66141 = c[0]; 
return ({ const Value t142991 = get(R5_66141, NM(926), SITE(97065)); truthy(t142991) ? t142991 : Value(0.0); });
}
// out4 63675
Value w10557(const Call& c) { (void)c;     Value K_66269 = c[0]; 
return Value((less(get(get(K_66269, NM(186), SITE(97224)), NM(367), SITE(97225)), Value((-4.0)), 1) && less(get(get(K_66269, NM(145), SITE(97226)), NM(128), SITE(97227)), Value(0.3), 0)));
}
// umbrella2 63679
Value w10561(const Call& c) { (void)c;     Value P15_66277 = c[0]; Value a2_66278 = c[1]; Value h4_66279 = c[2]; Value w_66280 = c[3]; Value q2_66281 = c[4]; 
(void)({ const Value t143176 = P15_66277; ({ const Value t143177[] = {listed({listed({listed({a2_66278, Value(0.0)}), listed({a2_66278, h4_66279})})}), get(P15_66277, NM(254), SITE(97236)), Value(1.0)}; invoke(t143176, NM(261), SITE(97237), t143177, uint32_t(3)); }); });
(void)({ const Value t143178 = P15_66277; ({ const Value t143179[] = {listed({listed({Value((num(a2_66278) - num(w_66280))), Value((num(h4_66279) - 0.5))}), listed({Value((num(a2_66278) - (num(w_66280) * 0.5))), Value((num(h4_66279) - 0.05))}), listed({a2_66278, add(h4_66279, Value(0.15))}), listed({add(a2_66278, Value((num(w_66280) * 0.5))), Value((num(h4_66279) - 0.05))}), listed({add(a2_66278, w_66280), Value((num(h4_66279) - 0.5))})}), q2_66281}; invoke(t143178, NM(260), SITE(97238), t143179, uint32_t(2)); }); });
return undefined;
}
// function 64544
Value w10637(const Call& c) { (void)c;      
return Value(0.0);
}
// q2 65472
Value f10711(double a2_67042, double b_67043, double big3_67040) { 
return listed({Value((a2_67042 * big3_67040)), Value((b_67043 * big3_67040))});
}
// X 65804
Value f10744(double b_67253, Value a2_67241) { 
return add(a2_67241, Value(b_67253));
}
// locals 65941
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_67360 = c[0]; Value q2_67361 = c[1]; Value T5_67362 = c[2]; 
bool talk3_67363 = less(({ const Value t146077 = T5_67362; ({ const Value t146078[] = {Value(1.0)}; invoke(t146077, NM(152), SITE(99018), t146078, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_67363) {
{
{ double j_67364 = 0.0;
for (; ({ double t146082 = j_67364; (t146082 < (2.0 + double(i32((num(({ const Value t146080 = T5_67362; ({ const Value t146081[] = {Value(2.0)}; invoke(t146080, NM(152), SITE(99019), t146081, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67364 = (j_67364 + 1.0))) {
(void)({ const Value t146083 = K_67360; ({ const Value t146084[] = {({ Value t146085 = get(q2_67361, NM(77), SITE(99020)); add(t146085, Value((j_67364 * 1.3))); }), get(q2_67361, NM(133), SITE(99021)), ({ Obj* t146086 = object(6); copyInto(t146086, ({ const Value t146087 = K_67360; ({ const Value t146088[] = {({ Value t146089 = get(q2_67361, NM(135), SITE(99022)); add(t146089, Value((j_67364 * 5.0))); })}; invoke(t146087, NM(368), SITE(99023), t146088, uint32_t(1)); }); })); t146086->put(NM(98), Value((less(({ const Value t146090 = T5_67362; ({ const Value t146091[] = {Value((10.0 + j_67364))}; invoke(t146090, NM(152), SITE(99024), t146091, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t146086->put(NM(99), ({ Value t146093 = G.HATS2_2119; element(t146093, Jmod(num(({ Value t146092 = get(q2_67361, NM(135), SITE(99025)); add(t146092, Value(j_67364)); })), 4.0)); })); t146086->put(NM(138), (((j_67364 == 1.0) && (std::sin((num(get(K_67360, NM(148), SITE(99026))) * 0.7)) > 0.7)) ? TX(1015) : TX(65))); t146086->put(NM(57), ((j_67364 == 0.0) ? TX(664) : ({ 0.0; undefined; }))); t146086->put(NM(139), Value((truthy(j_67364) ? (-1.0) : 1.0))); Value{t146086}; })}; invoke(t146083, NM(151), SITE(99027), t146084, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t146094 = K_67360; ({ const Value t146095[] = {q2_67361, Value(26.0), Value(1.1), ({ const Value t146096[] = {K_67360, Value(Jmod(num(get(q2_67361, NM(135), SITE(99028))), 73.0))}; call(G.cowboy_2120, undefined, t146096, uint32_t(2)); }), (less(({ const Value t146097 = T5_67362; ({ const Value t146098[] = {Value(3.0)}; invoke(t146097, NM(152), SITE(99029), t146098, uint32_t(1)); }); }), Value(0.5), 0) ? TX(554) : null), (less(({ const Value t146102 = T5_67362; ({ const Value t146103[] = {Value(4.0)}; invoke(t146102, NM(152), SITE(99032), t146103, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t146099 = object(1); copyInto(t146099, ({ const Value t146100 = K_67360; ({ const Value t146101[] = {add(get(q2_67361, NM(135), SITE(99030)), Value(3.0))}; invoke(t146100, NM(368), SITE(99031), t146101, uint32_t(1)); }); })); Value{t146099}; }) : null)}; invoke(t146094, NM(1503), SITE(99033), t146095, uint32_t(6)); }); });
}
return undefined;
}
// cross 65971
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value K_67384 = c[0]; Value q2_67385 = c[1]; Value T5_67386 = c[2]; 
Value P15_67387 = ({ const Value t146168[] = {K_67384, q2_67385, T5_67386}; call(G.straight_2118, undefined, t146168, uint32_t(3)); }); Value w_67388 = ({ const Value t146169 = T5_67386; ({ const Value t146170[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t146169, NM(176), SITE(99071), t146170, uint32_t(1)); }); });
(void)({ const Value t146171 = P15_67387; ({ const Value t146172[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_67388}; invoke(t146171, NM(107), SITE(99072), t146172, uint32_t(5)); }); });
(void)({ const Value t146173 = P15_67387; ({ const Value t146174[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_67388}; invoke(t146173, NM(107), SITE(99073), t146174, uint32_t(5)); }); });
for (Walk t146175(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t146175.next();) { const Value t146176 = listOf(t146175.now()); Value a2_67389 = element(t146176, 0.0); Value b_67390 = element(t146176, 1.0); Value col_67391 = element(t146176, 2.0);
(void)({ const Value t146177 = P15_67387; ({ const Value t146178[] = {a2_67389, b_67390, Value(0.07), ({ const Value t146179 = T5_67386; ({ const Value t146180[] = {col_67391}; invoke(t146179, NM(176), SITE(99074), t146180, uint32_t(1)); }); })}; invoke(t146177, NM(246), SITE(99075), t146178, uint32_t(4)); }); });
}
return undefined;
}
// share 66783
Value w10848(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67738 = c.fn->held_()[0]; const Value sd_67747 = c.fn->held_()[1]; const Value n3_67739 = c.fn->held_()[2]; const Value z_67740 = c.fn->held_()[3];  Value X_67756 = c[0]; 
return Value(({ Value t146947 = ({ const Value t146943 = ({ const Value t146942[] = {K_67738, TX(6439)}; call(G.share2_2147, undefined, t146942, uint32_t(2)); }); ({ const Value t146944[] = {X_67756}; call(t146943, undefined, t146944, uint32_t(1)); }); }); (num(t146947) * num(({ const Value t146945[] = {({ const Value t146946[] = {sd_67747, add(Value(1757.0), n3_67739), Value((num(X_67756) / (num(z_67740) * 0.5)))}; call(G.noise_229, undefined, t146946, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_227, undefined, t146945, uint32_t(3)); }))); }));
}
// r 69851
Value w11103(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69079 = c.fn->held_()[0]; Box* e_69083 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_69084 = c[0]; 
return ({ const Value t150186[] = {get(q2_69079, NM(135), SITE(101486)), e_69083->v, add(k_69084, Value(40.0))}; call(G.hash_228, undefined, t150186, uint32_t(3)); });
}
// canyonwalk 70050
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value K_69195 = c[0]; Value q2_69196 = c[1]; Value T5_69197 = c[2]; 
(void)({ const Value t150468[] = {K_69195, q2_69196, Value(2.0), Value(7.0), made(SHAPE(1712), {TX(76), Value(2.0), TX(7589)})}; call(G.walkers_2273, undefined, t150468, uint32_t(5)); });
return undefined;
}
// crowd 70129
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value K_69248 = c[0]; Value q2_69249 = c[1]; Value T5_69250 = c[2]; 
double n3_69251 = (less(get(get(K_69248, NM(186), SITE(101740)), NM(218), SITE(101741)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_69248, NM(145), SITE(101742)), NM(128), SITE(101743)), Value(0.5), 1)) {
return ({ const Value t150577[] = {K_69248, q2_69249, Value(1.0), Value(6.0)}; call(G.walkers_2273, undefined, t150577, uint32_t(4)); });
}
(void)({ const Value t150578[] = {K_69248, q2_69249, Value(n3_69251), Value(5.0)}; call(G.walkers_2273, undefined, t150578, uint32_t(4)); });
return undefined;
}
// snowboarders 70536
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value K_69484 = c[0]; Value q2_69485 = c[1]; Value T5_69486 = c[2]; 
Value P15_69487 = f128(K_69484, T5_69486, undefined);
(void)({ const Value t151191[] = {K_69484, q2_69485, Value((-5.0)), TX(2098), Value(4.8), ({ Value t151192 = G.PAINT2_2263; element(t151192, Jmod((std::fabs(num(get(q2_69485, NM(135), SITE(102112)))) + 3.0), 7.0)); })}; call(G.lying2_2264, undefined, t151191, uint32_t(6)); });
{ double e_69488 = 0.0;
for (; (e_69488 < 3.0); (e_69488 = (e_69488 + 1.0))) {
{
(void)({ const Value t151194[] = {K_69484, q2_69485, Value((e_69488 * 1.6)), made(SHAPE(1645), {Value((truthy(double(i32(e_69488) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t151195 = listed({TX(7923), TX(6873), TX(7924)}); element(t151195, e_69488); })}), Value(e_69488)}; call(G.one4_2259, undefined, t151194, uint32_t(5)); });
(void)({ const Value t151196 = P15_69487; ({ const Value t151197[] = {Value(((e_69488 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t151198 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t151198, e_69488); })}; invoke(t151196, NM(107), SITE(102113), t151197, uint32_t(5)); }); });
}
} }
return undefined;
}
// petrilogs 70724
Value w11199(const Call& c) { (void)c;     Value K_69598 = c[0]; Value q2_69599 = c[1]; Value T5_69600 = c[2]; 
Value P15_69601 = f128(K_69598, T5_69600, undefined); double n3_69602 = (3.0 + double(i32((num(({ const Value t151466 = T5_69600; ({ const Value t151467[] = {Value(1.0)}; invoke(t151466, NM(152), SITE(102284), t151467, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t151468 = T5_69600; ({ const Value t151469[] = {get(T5_69600, NM(7), SITE(102285)), get(T5_69600, NM(8), SITE(102286)), Value(3.4)}; invoke(t151468, NM(330), SITE(102287), t151469, uint32_t(3)); }); });
{ double e_69603 = 0.0;
for (; (e_69603 < n3_69602); (e_69603 = (e_69603 + 1.0))) {
{
Value a2_69604 = ({ double t151473 = ((-4.0) + (e_69603 * 2.2)); add(Value(t151473), ({ const Value t151471 = T5_69600; ({ const Value t151472[] = {Value((e_69603 + 4.0))}; invoke(t151471, NM(152), SITE(102288), t151472, uint32_t(1)); }); })); }); double t_69605 = (0.5 + (0.5 * num(({ const Value t151474 = T5_69600; ({ const Value t151475[] = {Value((e_69603 + 8.0))}; invoke(t151474, NM(152), SITE(102289), t151475, uint32_t(1)); }); })))); double w_69606 = (1.2 + (1.6 * num(({ const Value t151476 = T5_69600; ({ const Value t151477[] = {Value((e_69603 + 12.0))}; invoke(t151476, NM(152), SITE(102290), t151477, uint32_t(1)); }); }))));
(void)({ const Value t151478 = P15_69601; ({ const Value t151479[] = {a2_69604, Value(0.0), Value(w_69606), Value(t_69605), ({ Value t151480 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t151480, Jmod(e_69603, 3.0)); })}; invoke(t151478, NM(107), SITE(102291), t151479, uint32_t(5)); }); });
(void)({ const Value t151481 = P15_69601; ({ const Value t151482[] = {listed({listed({listed({add(a2_69604, Value((w_69606 * 0.5))), Value(0.02)}), listed({add(a2_69604, Value((w_69606 * 0.5))), Value(t_69605)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t151481, NM(261), SITE(102292), t151482, uint32_t(3)); }); });
(void)({ const Value t151483 = P15_69601; ({ const Value t151484[] = {a2_69604, Value((t_69605 / 2.0)), Value((t_69605 * 0.36)), Value((t_69605 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t151483, NM(263), SITE(102293), t151484, uint32_t(5)); }); });
(void)({ const Value t151485 = P15_69601; ({ const Value t151486[] = {a2_69604, Value((t_69605 / 2.0)), Value((t_69605 * 0.22)), Value((t_69605 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t151485, NM(263), SITE(102294), t151486, uint32_t(6)); }); });
(void)({ const Value t151487 = P15_69601; ({ const Value t151488[] = {a2_69604, Value((t_69605 / 2.0)), Value((t_69605 * 0.08)), Value((t_69605 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t151487, NM(263), SITE(102295), t151488, uint32_t(6)); }); });
}
} }
return undefined;
}
// day8 70990
Value w11230(const Call& c) { (void)c;     Value K_69772 = c[0]; 
return Value((less(get(get(K_69772, NM(186), SITE(102574)), NM(367), SITE(102575)), Value((-3.0)), 1) && less(get(get(K_69772, NM(145), SITE(102576)), NM(128), SITE(102577)), Value(0.3), 0)));
}
// at15 71319
Value f11261(double a2_69998, double b_69999, Value u_70000, double vx_69990, double vy_69991) { Globals& G = *now_; 
return listed({({ const Value t152668[] = {Value(a2_69998), Value(vx_69990), u_70000}; call(G.mix3_225, undefined, t152668, uint32_t(3)); }), ({ const Value t152669[] = {Value(b_69999), Value(vy_69991), u_70000}; call(G.mix3_225, undefined, t152669, uint32_t(3)); })});
}
// far3 72324
Value w11319(const Call& c) { (void)c;     Value g_70296 = c[0]; Value l_70297 = c[1]; 
(void)({ const Value t153211 = l_70297; set(g_70296, NM(352), t153211, SITE(103352)); t153211; });
return g_70296;
}
// lamp4 72534
Value w11375(const Call& c) { Globals& G = *now_; (void)c;     Value K_70505 = c[0]; Value t153485 = c[1]; if (t153485.undef()) t153485 = Value(0.0); Value s2_70506 = t153485; 
return ({ const Value t153486 = get(K_70505, NM(186), SITE(103405)); ({ const Value t153487[] = {({ const Value t153488[] = {s2_70506, Value(772.0)}; call(G.hash_228, undefined, t153488, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t153486, NM(126), SITE(103406), t153487, uint32_t(4)); }); });
}
// walkOf 72822
Value w11396(const Call& c) { (void)c;     Value K_70611 = c[0]; Value q2_70612 = c[1]; Value T5_70613 = c[2]; Value reach7_70614 = c[3]; Value v_70615 = c[4]; 
double F6_70616 = ((num(reach7_70614) * 2.0) / num(v_70615)); double u_70617 = Jmod(num(({ double t153642 = (num(get(K_70611, NM(148), SITE(103481))) / F6_70616); add(Value(t153642), ({ const Value t153640 = T5_70613; ({ const Value t153641[] = {Value(1.0)}; invoke(t153640, NM(152), SITE(103482), t153641, uint32_t(1)); }); })); })), 2.0); double go4_70618 = ((u_70617 < 1.0) ? u_70617 : (2.0 - u_70617));
return listed({({ Value t153643 = get(q2_70612, NM(77), SITE(103483)); add(t153643, Value((((go4_70618 - 0.5) * 2.0) * num(reach7_70614)))); }), Value(((u_70617 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_70618 * num(reach7_70614)) * 2.0) / 0.72) * M_PI))});
}
// lift6 74711
double f11601(Value X_71708, Value z_71709, Value K_71694, Value i_71695) { 
return (less(z_71709, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t156867 = ({ const Value t156859 = K_71694; ({ const Value t156860[] = {({ const Value t156861 = get(K_71694, NM(144), SITE(105617)); ({ const Value t156862[] = {get(i_71695, NM(77), SITE(105618))}; invoke(t156861, NM(40), SITE(105619), t156862, uint32_t(1)); }); }), z_71709}; invoke(t156859, NM(312), SITE(105620), t156860, uint32_t(2)); }); }); (num(t156867) - num(({ const Value t156863 = K_71694; ({ const Value t156864[] = {({ const Value t156865 = get(K_71694, NM(78), SITE(105621)); ({ const Value t156866[] = {X_71708, z_71709}; invoke(t156865, NM(53), SITE(105622), t156866, uint32_t(2)); }); }), z_71709}; invoke(t156863, NM(312), SITE(105623), t156864, uint32_t(2)); }); }))); })));
}
// bigmarket 77023
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_72768 = c[0]; Value i_72769 = c[1]; Value T5_72770 = c[2]; 
const Value t159708 = T5_72770; needObject(t159708); Value r_72771 = get(t159708, NM(152), SITE(107319)); Value P15_72772 = ({ const Value t159709[] = {K_72768, i_72769, T5_72770, Value(22.0)}; call(G.street2_2482, undefined, t159709, uint32_t(4)); }); Value mat5_72773 = ({ const Value t159710[] = {K_72768}; call(G.near6_2426, undefined, t159710, uint32_t(1)); }); const Value t159711 = K_72768; needObject(t159711); Value c2_72774 = get(t159711, NM(154), SITE(107320)); Value L3_72775 = get(t159711, NM(186), SITE(107321));
(void)({ const double t159712 = 0.9; set(c2_72774, NM(177), Value(t159712), SITE(107322)); t159712; });
(void)({ const Value t159713 = P15_72772; ({ const Value t159714[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t159715[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_72773, undefined, t159715, uint32_t(1)); })}; invoke(t159713, NM(501), SITE(107323), t159714, uint32_t(2)); }); });
(void)({ const Value t159716 = P15_72772; ({ const Value t159717[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t159718 = K_72768; ({ const Value t159719[] = {({ const Value t159720 = K_72768; ({ const Value t159721[] = {({ const Value t159722 = L3_72775; ({ const Value t159723[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t159722, NM(282), SITE(107324), t159723, uint32_t(1)); }); }), G.WARM14_2420, Value((0.5 * num(get(L3_72775, NM(218), SITE(107325)))))}; invoke(t159720, NM(249), SITE(107326), t159721, uint32_t(3)); }); })}; invoke(t159718, NM(248), SITE(107327), t159719, uint32_t(1)); }); })}; invoke(t159716, NM(107), SITE(107328), t159717, uint32_t(5)); }); });
{ double e_72776 = 0.0;
for (; (e_72776 < 9.0); (e_72776 = (e_72776 + 1.0))) {
(void)({ const Value t159725 = P15_72772; ({ const Value t159726[] = {Value(((-18.0) + (e_72776 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t159727[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_72773, undefined, t159727, uint32_t(1)); })}; invoke(t159725, NM(107), SITE(107329), t159726, uint32_t(5)); }); });
} }
(void)({ const Value t159728 = P15_72772; ({ const Value t159729[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t159730[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_72773, undefined, t159730, uint32_t(1)); })}; invoke(t159728, NM(107), SITE(107330), t159729, uint32_t(5)); }); });
(void)({ const Value t159731 = P15_72772; ({ const Value t159732[] = {({ const Value t159734 = ({ const Value t159733[] = {get(K_72768, NM(144), SITE(107331)), get(i_72769, NM(77), SITE(107332)), TX(3677)}; call(G.wordAt_307, undefined, t159733, uint32_t(3)); }); truthy(t159734) ? t159734 : TX(8117); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t159735 = K_72768; ({ const Value t159736[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t159735, NM(248), SITE(107333), t159736, uint32_t(2)); }); })}; invoke(t159731, NM(37), SITE(107334), t159732, uint32_t(5)); }); });
{ double e_72777 = 0.0;
for (; (e_72777 < 8.0); (e_72777 = (e_72777 + 1.0))) {
{
double a2_72778 = ((-17.0) + (e_72777 * 4.4)); Value q2_72779 = ({ const Value t159738[] = {({ Value t159739 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t159739, Jmod(e_72777, 4.0)); })}; call(mat5_72773, undefined, t159738, uint32_t(1)); });
(void)({ const Value t159740 = P15_72772; ({ const Value t159741[] = {listed({listed({Value(a2_72778), Value(2.6)}), listed({Value((a2_72778 + 0.5)), Value(3.3)}), listed({Value((a2_72778 + 3.3)), Value(3.3)}), listed({Value((a2_72778 + 3.8)), Value(2.6)})}), q2_72779}; invoke(t159740, NM(260), SITE(107335), t159741, uint32_t(2)); }); });
(void)({ const Value t159742 = P15_72772; ({ const Value t159743[] = {Value((a2_72778 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t159744[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_72773, undefined, t159744, uint32_t(1)); })}; invoke(t159742, NM(107), SITE(107336), t159743, uint32_t(5)); }); });
{ double k_72780 = 0.0;
for (; (k_72780 < 5.0); (k_72780 = (k_72780 + 1.0))) {
(void)({ const Value t159746 = P15_72772; ({ const Value t159747[] = {Value(((a2_72778 + 0.7) + (k_72780 * 0.55))), Value(0.95), Value(0.26), ({ const Value t159748[] = {({ Value t159750 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t159750, Jmod(({ double t159749 = e_72777; (t159749 + k_72780); }), 4.0)); })}; call(mat5_72773, undefined, t159748, uint32_t(1)); }), Value(false)}; invoke(t159746, NM(246), SITE(107337), t159747, uint32_t(5)); }); });
} }
if (less(get(L3_72775, NM(218), SITE(107338)), Value(0.01), 1)) {
(void)({ const Value t159751[] = {K_72768, P15_72772, listed({listed({Value((a2_72778 + 1.8)), Value(2.5)})}), G.WARM14_2420, Value(1.0), Value(1.6)}; call(G.lampRow_2484, undefined, t159751, uint32_t(6)); });
}
}
} }
{ double e_72781 = 0.0;
for (; (e_72781 < 5.0); (e_72781 = (e_72781 + 1.0))) {
(void)({ const Value t159753[] = {K_72768, Value(({ double t159756 = ({ double t159754 = (num(get(i_72769, NM(77), SITE(107339))) - 15.0); (t159754 + (e_72781 * 7.0)); }); (t159756 + (2.0 * num(({ const Value t159755[] = {Value(e_72781)}; call(r_72771, undefined, t159755, uint32_t(1)); })))); })), Value((num(get(i_72769, NM(133), SITE(107340))) - 1.6)), Value(({ double t159757 = Jmod(num(get(i_72769, NM(131), SITE(107341))), 50.0); (t159757 + e_72781); })), made(SHAPE(213), {Value((truthy(double(i32(e_72781) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_72781, 2.0)) ? ({ 0.0; undefined; }) : TX(664))})}; call(G.farmer_2477, undefined, t159753, uint32_t(5)); });
} }
return undefined;
}
// function 79626
Value w11976(const Call& c) { (void)c;   const double u_74103 = num(c.fn->held_()[0]); const double R4_74113 = num(c.fn->held_()[1]);  Value __74116 = c[0]; Value e_74117 = c[1]; 
double g_74118 = (((num(e_74117) * M_PI) / 6.0) + (u_74103 / R4_74113));
return listed({listed({Value(((-0.5) - (std::cos(g_74118) * R4_74113))), Value((R4_74113 - (std::sin(g_74118) * R4_74113)))}), listed({Value(((-0.5) + (std::cos(g_74118) * R4_74113))), Value((R4_74113 + (std::sin(g_74118) * R4_74113)))})});
}
// function 80581
Value w12043(const Call& c) { (void)c;     Value a2_74552 = c[0]; 
return listed({listed({a2_74552, Value(0.0)}), listed({a2_74552, Value(1.1)})});
}
// species 81641
Value w12155(const Call& c) { (void)c;     Value r_75217 = c[0]; 
return (less(r_75217, Value(0.2), 0) ? listed({TX(8084), Value(7.0), Value(14.0)}) : (less(r_75217, Value(0.36), 0) ? listed({TX(8205), Value(7.0), Value(13.0)}) : (less(r_75217, Value(0.58), 0) ? listed({TX(8201), Value(7.0), Value(13.0)}) : (less(r_75217, Value(0.72), 0) ? listed({TX(8064), Value(8.0), Value(15.0)}) : (less(r_75217, Value(0.9), 0) ? listed({TX(8206), Value(1.8), Value(3.6)}) : listed({TX(8202), Value(2.0), Value(4.0)}))))));
}
// species 81918
Value w12164(const Call& c) { (void)c;     Value r_75226 = c[0]; 
return (less(r_75226, Value(0.74), 0) ? listed({TX(1793), Value(0.4), Value(0.9)}) : (less(r_75226, Value(0.84), 0) ? listed({TX(2019), Value(4.0), Value(8.0)}) : (less(r_75226, Value(0.92), 0) ? listed({TX(8090), Value(3.0), Value(6.0)}) : listed({TX(114), Value(0.5), Value(1.8)}))));
}
// helmets 82785
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75328 = c[0]; 
const Value t166776 = S37_75328; needObject(t166776); Value P15_75329 = get(t166776, NM(663), SITE(111643)); Value mat5_75330 = get(t166776, NM(255), SITE(111644));
(void)({ const Value t166777 = P15_75329; ({ const Value t166778[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t166779[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_75330, undefined, t166779, uint32_t(1)); }), get(S37_75328, NM(573), SITE(111645))}; invoke(t166777, NM(261), SITE(111646), t166778, uint32_t(3)); }); });
{ double k_75331 = 0.0;
for (; (k_75331 < 3.0); (k_75331 = (k_75331 + 1.0))) {
(void)({ const Value t166781 = P15_75329; ({ const Value t166782[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_75331 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_75331 * 0.6)))})})}), ({ const Value t166783[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_75330, undefined, t166783, uint32_t(1)); }), get(S37_75328, NM(573), SITE(111647))}; invoke(t166781, NM(261), SITE(111648), t166782, uint32_t(3)); }); });
} }
(void)({ const Value t166784 = S37_75328; ({ const Value t166785[] = {Value(function(w12214, "", 0, {S37_75328, P15_75329, mat5_75330}, 2))}; invoke(t166784, NM(1064), SITE(111649), t166785, uint32_t(1)); }); });
(void)({ const Value t166786[] = {S37_75328, Value(2.5)}; call(G.seller2_2610, undefined, t166786, uint32_t(2)); });
(void)({ const Value t166787[] = {S37_75328, listed({Value(0.4)})}; call(G.buyers2_2611, undefined, t166787, uint32_t(2)); });
if (less(({ const Value t166788 = S37_75328; ({ const Value t166789[] = {Value(3.0)}; invoke(t166788, NM(152), SITE(111650), t166789, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t166790[] = {S37_75328, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6627, undefined, t166790, uint32_t(5)); });
}
return undefined;
}
// isTown 82851
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value K_75364 = c[0]; Value X_75365 = c[1]; Value t166896 = c[2]; if (t166896.undef()) t166896 = Value(45.0); Value e_75366 = t166896; 
return ({ const Value t166897[] = {K_75364, Value((num(X_75365) - Jmax(0.0, (num(e_75366) - 61.0)))), add(X_75365, Value(Jmax(0.0, (num(e_75366) - 86.0))))}; call(G.homeAt_338, undefined, t166897, uint32_t(3)); });
}
// tapthe 83059
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value K_75483 = c[0]; Value i_75484 = c[1]; Value T5_75485 = c[2]; 
Value P15_75486 = ({ const Value t167205[] = {K_75483, T5_75485, i_75484}; call(G.P03_2628, undefined, t167205, uint32_t(3)); }); Value mat5_75487 = ({ const Value t167206[] = {K_75483}; call(G.near6_2426, undefined, t167206, uint32_t(1)); }); const Value t167207 = K_75483; needObject(t167207); Value L3_75488 = get(t167207, NM(186), SITE(111897)); Value sd_75489 = get(i_75484, NM(131), SITE(111898)); Value wall5_75490 = ({ const Value t167208[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_75487, undefined, t167208, uint32_t(1)); }); double W9_75491 = 46.0; double F6_75492 = 3.2;
(void)({ const Value t167209 = P15_75486; ({ const Value t167210[] = {Value(((-W9_75491) / 2.0)), Value(0.0), Value(W9_75491), Value(((F6_75492 * 5.0) + 1.0)), wall5_75490}; invoke(t167209, NM(107), SITE(111899), t167210, uint32_t(5)); }); });
(void)({ const Value t167211 = P15_75486; ({ const Value t167212[] = {Value((((-W9_75491) / 2.0) - 0.3)), Value(((F6_75492 * 5.0) + 0.8)), Value((W9_75491 + 0.6)), Value(0.5), ({ const Value t167213[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_75487, undefined, t167213, uint32_t(1)); })}; invoke(t167211, NM(107), SITE(111900), t167212, uint32_t(5)); }); });
for (Walk t167214(listed({Value((-8.0)), Value(8.0)})); t167214.next();) { Value a2_75493 = t167214.now();
{
(void)({ const Value t167215 = P15_75486; ({ const Value t167216[] = {Value((num(a2_75493) - 1.6)), Value(0.0), Value(3.2), Value(((F6_75492 * 5.0) + 3.0)), ({ const Value t167217[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_75487, undefined, t167217, uint32_t(1)); })}; invoke(t167215, NM(107), SITE(111901), t167216, uint32_t(5)); }); });
{ double f3_75494 = 0.0;
for (; (f3_75494 < 4.0); (f3_75494 = (f3_75494 + 1.0))) {
(void)({ const Value t167219 = P15_75486; ({ const Value t167220[] = {Value((num(a2_75493) - 0.8)), Value((3.4 + (f3_75494 * F6_75492))), Value(1.6), Value(1.5), ({ const Value t167221 = K_75483; ({ const Value t167222[] = {({ const Value t167223 = K_75483; ({ const Value t167224[] = {({ const Value t167225 = L3_75488; ({ const Value t167226[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t167225, NM(282), SITE(111902), t167226, uint32_t(1)); }); }), G.WARM13_2389, Value((0.5 * num(get(L3_75488, NM(218), SITE(111903)))))}; invoke(t167223, NM(249), SITE(111904), t167224, uint32_t(3)); }); })}; invoke(t167221, NM(248), SITE(111905), t167222, uint32_t(1)); }); })}; invoke(t167219, NM(107), SITE(111906), t167220, uint32_t(5)); }); });
} }
(void)({ const Value t167227 = P15_75486; ({ const Value t167228[] = {Value((num(a2_75493) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t167229 = K_75483; ({ const Value t167230[] = {G.BLACK10_2391, Value(0.5)}; invoke(t167229, NM(248), SITE(111907), t167230, uint32_t(2)); }); })}; invoke(t167227, NM(107), SITE(111908), t167228, uint32_t(5)); }); });
}
}
{ Box* f3_75495 = box(Value(1.0));
for (bool t167231 = false;; t167231 = true) { if (t167231) { f3_75495 = box(f3_75495->v); (f3_75495->v = Value((num(f3_75495->v) + 1.0)));
 } if (!less(f3_75495->v, Value(5.0), 0)) break;
{ Box* e_75496 = box(Value(0.0));
for (bool t167232 = false;; t167232 = true) { if (t167232) { e_75496 = box(e_75496->v); (e_75496->v = Value((num(e_75496->v) + 1.0)));
 } if (!less(e_75496->v, Value(11.0), 0)) break;
{
double x_75497 = ((((-W9_75491) / 2.0) + 0.6) + (num(e_75496->v) * 4.12)); double y_75499 = (num(f3_75495->v) * F6_75492);
if ((std::fabs((std::fabs((x_75497 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t167233 = P15_75486; ({ const Value t167234[] = {Value(x_75497), Value((y_75499 + 0.4)), Value(3.4), Value(2.2), ({ const Value t167235[] = {K_75483, f12253(1.0, sd_75489, f3_75495, e_75496)}; call(G.pane3_2428, undefined, t167235, uint32_t(2)); })}; invoke(t167233, NM(107), SITE(111909), t167234, uint32_t(5)); }); });
if (less(f12253(2.0, sd_75489, f3_75495, e_75496), Value(0.62), 0)) {
{
double o_75501 = (0.25 + (0.5 * num(f12253(3.0, sd_75489, f3_75495, e_75496))));
(void)({ const Value t167236 = P15_75486; ({ const Value t167237[] = {Value((x_75497 - 0.2)), Value((y_75499 - 0.15)), Value(3.8), Value(0.22), ({ const Value t167238[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_75487, undefined, t167238, uint32_t(1)); })}; invoke(t167236, NM(107), SITE(111910), t167237, uint32_t(5)); }); });
(void)({ const Value t167239 = P15_75486; ({ const Value t167240[] = {({ Arr* t167241 = array(3); t167241->push(listed({listed({Value((x_75497 - 0.2)), Value(y_75499)}), listed({Value((x_75497 - 0.2)), Value((y_75499 + 2.2))}), listed({Value((x_75497 + 3.6)), Value((y_75499 + 2.2))}), listed({Value((x_75497 + 3.6)), Value(y_75499)})})); spread(t167241, ({ const Value t167242 = global(NM(169), SITE(111911)); ({ const Value t167243[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12254, "", 2, {Value(x_75497), Value(y_75499)}, 2))}; invoke(t167242, NM(125), SITE(111912), t167243, uint32_t(2)); }); })); t167241->push(listed({listed({Value((x_75497 - 0.2)), Value((y_75499 + 1.1))}), listed({Value((x_75497 + 3.6)), Value((y_75499 + 1.1))})})); Value{t167241}; }), ({ const Value t167244[] = {({ Value t167245 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t167245, double(i32((num(f12253(4.0, sd_75489, f3_75495, e_75496)) * 3.0)) | i32(0.0))); })}; call(mat5_75487, undefined, t167244, uint32_t(1)); }), Value(0.9)}; invoke(t167239, NM(261), SITE(111913), t167240, uint32_t(3)); }); });
(void)({ const Value t167246 = P15_75486; ({ const Value t167247[] = {listed({listed({Value((x_75497 - 0.5)), Value((y_75499 + 2.5))}), listed({Value((x_75497 - 0.3)), Value((y_75499 + 2.75))}), listed({Value((x_75497 + 3.7)), Value((y_75499 + 2.75))}), listed({Value((x_75497 + 3.9)), Value((y_75499 + 2.5))})}), ({ const Value t167248[] = {({ Value t167249 = G.TIN2_2471; element(t167249, double(i32((num(f12253(5.0, sd_75489, f3_75495, e_75496)) * 5.0)) | i32(0.0))); })}; call(mat5_75487, undefined, t167248, uint32_t(1)); })}; invoke(t167246, NM(260), SITE(111914), t167247, uint32_t(2)); }); });
(void)({ o_75501; undefined; });
}
}
if (less(f12253(6.0, sd_75489, f3_75495, e_75496), Value(0.5), 0)) {
(void)({ const Value t167250 = P15_75486; ({ const Value t167251[] = {({ const Value t167252[] = {({ Value t167253 = e_75496->v; add(t167253, Value((num(f3_75495->v) * 9.0))); }), Value(((x_75497 + 0.6) + (2.0 * num(f12253(7.0, sd_75489, f3_75495, e_75496))))), Value((y_75499 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t167252, uint32_t(7)); }), ({ const Value t167254[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_75487, undefined, t167254, uint32_t(1)); })}; invoke(t167250, NM(260), SITE(111915), t167251, uint32_t(2)); }); });
}
if (less(f12253(8.0, sd_75489, f3_75495, e_75496), Value(0.4), 0)) {
(void)({ Value t167256 = made(SHAPE(476), {K_75483, P15_75486, mat5_75487, Value(double(i32(num(({ Value t167255 = add(sd_75489, Value((num(e_75496->v) * 5.0))); add(t167255, f3_75495->v); }))) & i32(4095.0)))}); f2781(t167256, (x_75497 + 1.7), (y_75499 + 1.9), 2.4, 4.0, G.CLOTHS_2393, 0.7); });
}
}
} }
} }
{ Box* e_75504 = box(Value(0.0));
for (bool t167257 = false;; t167257 = true) { if (t167257) { e_75504 = box(e_75504->v); (e_75504->v = Value((num(e_75504->v) + 1.0)));
 } if (!less(e_75504->v, Value(11.0), 0)) break;
{
double x_75505 = ((((-W9_75491) / 2.0) + 0.5) + (num(e_75504->v) * 4.12));
if ((std::fabs((std::fabs((x_75505 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t167258 = P15_75486; ({ const Value t167259[] = {Value(x_75505), Value(0.1), Value(3.6), Value(2.5), ({ const Value t167260 = K_75483; ({ const Value t167261[] = {({ const Value t167262 = K_75483; ({ const Value t167263[] = {({ const Value t167264 = L3_75488; ({ const Value t167265[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t167264, NM(282), SITE(111916), t167265, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_75488, NM(218), SITE(111917)))))}; invoke(t167262, NM(249), SITE(111918), t167263, uint32_t(3)); }); })}; invoke(t167260, NM(248), SITE(111919), t167261, uint32_t(1)); }); })}; invoke(t167258, NM(107), SITE(111920), t167259, uint32_t(5)); }); });
{ double k_75508 = 0.0;
for (; (k_75508 < 4.0); (k_75508 = (k_75508 + 1.0))) {
(void)({ const Value t167267 = P15_75486; ({ const Value t167268[] = {Value(((x_75505 + 0.2) + (k_75508 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f12255(k_75508, sd_75489, e_75504))))), ({ const Value t167269[] = {({ Value t167271 = G.FRUITS_2607; element(t167271, Jmod(num(({ double t167270 = (k_75508 * 3.0); add(Value(t167270), e_75504->v); })), 7.0)); })}; call(mat5_75487, undefined, t167269, uint32_t(1)); }), Value(false)}; invoke(t167267, NM(107), SITE(111921), t167268, uint32_t(6)); }); });
} }
(void)({ const Value t167272 = P15_75486; ({ const Value t167273[] = {listed({listed({Value((x_75505 - 0.2)), Value(2.9)}), listed({Value((x_75505 - 0.4)), Value(2.3)}), listed({Value((x_75505 + 4.0)), Value(2.3)}), listed({Value((x_75505 + 3.8)), Value(2.9)})}), ({ const Value t167274[] = {({ Value t167275 = G.CLOTHS_2393; element(t167275, double(i32((num(f12255(9.0, sd_75489, e_75504)) * 10.0)) | i32(0.0))); })}; call(mat5_75487, undefined, t167274, uint32_t(1)); })}; invoke(t167272, NM(260), SITE(111922), t167273, uint32_t(2)); }); });
}
} }
{ double e_75509 = 0.0;
for (; (e_75509 < 4.0); (e_75509 = (e_75509 + 1.0))) {
{
double x_75510 = ((-18.0) + (e_75509 * 12.0));
(void)({ const Value t167277 = P15_75486; ({ const Value t167278[] = {Value(x_75510), Value(((F6_75492 * 5.0) + 2.4)), Value(0.75), ({ const Value t167279[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_75487, undefined, t167279, uint32_t(1)); })}; invoke(t167277, NM(246), SITE(111923), t167278, uint32_t(4)); }); });
(void)({ const Value t167280 = P15_75486; ({ const Value t167281[] = {Value((x_75510 - 0.75)), Value(((F6_75492 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t167282[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_75487, undefined, t167282, uint32_t(1)); })}; invoke(t167280, NM(107), SITE(111924), t167281, uint32_t(5)); }); });
}
} }
return undefined;
}
// softly 83135
Value w12271(const Call& c) { (void)c;     Value z_75561 = c[0]; Value f3_75562 = c[1]; 
if (less(z_75561, Value(100.0), 0)) {
return ({ const Value t167322[] = {Value(0.0)}; call(f3_75562, undefined, t167322, uint32_t(1)); });
}
double r_75563 = Jmin((num(z_75561) * 0.42), 520.0);
return Value((num(({ Value t167333 = ({ Value t167331 = ({ Value t167329 = ({ Value t167327 = ({ Value t167325 = ({ const Value t167323[] = {Value((-r_75563))}; call(f3_75562, undefined, t167323, uint32_t(1)); }); add(t167325, ({ const Value t167324[] = {Value(((-r_75563) * 0.6))}; call(f3_75562, undefined, t167324, uint32_t(1)); })); }); add(t167327, ({ const Value t167326[] = {Value(((-r_75563) * 0.2))}; call(f3_75562, undefined, t167326, uint32_t(1)); })); }); add(t167329, ({ const Value t167328[] = {Value((r_75563 * 0.2))}; call(f3_75562, undefined, t167328, uint32_t(1)); })); }); add(t167331, ({ const Value t167330[] = {Value((r_75563 * 0.6))}; call(f3_75562, undefined, t167330, uint32_t(1)); })); }); add(t167333, ({ const Value t167332[] = {Value(r_75563)}; call(f3_75562, undefined, t167332, uint32_t(1)); })); })) / 6.0));
}
// blimp 85066
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value K_76200 = c[0]; Value i_76201 = c[1]; Value T5_76202 = c[2]; 
const Value t168976 = K_76200; needObject(t168976); Value c2_76203 = get(t168976, NM(154), SITE(112869)); Value css12_76204 = get(t168976, NM(248), SITE(112870)); Value L3_76205 = get(t168976, NM(186), SITE(112871)); Value time_76206 = get(t168976, NM(148), SITE(112872)); Value z_76207 = get(i_76201, NM(133), SITE(112873)); const Value t168980 = listOf(({ const Value t168977[] = {add(time_76206, Value((num(({ const Value t168978 = T5_76202; ({ const Value t168979[] = {Value(2.0)}; invoke(t168978, NM(152), SITE(112874), t168979, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2227, undefined, t168977, uint32_t(4)); })); Value u_76208 = element(t168980, 0.0); Value off3_76209 = element(t168980, 1.0); Value h4_76210 = element(t168980, 2.0); double dir_76211 = (less(h4_76210, Value(0.0), 0) ? (-1.0) : 1.0); double m3_76212 = ({ Value t168982 = get(K_76200, NM(196), SITE(112875)); (num(t168982) / num(({ Value t168981 = add(z_76207, off3_76209); add(t168981, get(K_76200, NM(300), SITE(112876))); }))); }); Value x_76213 = ({ const Value t168983 = K_76200; ({ const Value t168984[] = {add(get(i_76201, NM(77), SITE(112877)), u_76208), add(z_76207, off3_76209)}; invoke(t168983, NM(311), SITE(112878), t168984, uint32_t(2)); }); }); double calm2_76214 = (1.0 - num(({ const Value t168985[] = {get(get(K_76200, NM(145), SITE(112879)), NM(334), SITE(112880)), Value(13.0), Value(15.0)}; call(G.ease_227, undefined, t168985, uint32_t(3)); }))); double y_76215 = ({ Value t168991 = add(get(get(K_76200, NM(107), SITE(112881)), NM(8), SITE(112882)), Value(104.0)); Jmax(num(t168991), ({ Value t168990 = ({ const Value t168986 = K_76200; ({ const Value t168987[] = {add(({ const Value t168988 = get(K_76200, NM(144), SITE(112883)); ({ const Value t168989[] = {get(i_76201, NM(77), SITE(112884))}; invoke(t168988, NM(40), SITE(112885), t168989, uint32_t(1)); }); }), Value(10.0)), z_76207}; invoke(t168986, NM(312), SITE(112886), t168987, uint32_t(2)); }); }); (num(t168990) - ((0.062 * num(z_76207)) * m3_76212)); })); }); Value P15_76216 = ({ const Value t168992[] = {K_76200, Value(0.0), Value(0.0), Value(Jmax((m3_76212 * 1.5), 1.0)), get(T5_76202, NM(48), SITE(112887)), Value(dir_76211)}; call(G.pen5_2429, undefined, t168992, uint32_t(6)); });
if (((less(x_76213, Value(({ Value t168993 = get(get(K_76200, NM(107), SITE(112888)), NM(7), SITE(112889)); (num(t168993) - (40.0 * num(get(P15_76216, NM(250), SITE(112890))))); })), 0) || less(x_76213, ({ Value t168994 = get(K_76200, NM(315), SITE(112891)); add(t168994, Value((40.0 * num(get(P15_76216, NM(250), SITE(112892)))))); }), 1)) || (calm2_76214 < 0.02))) {
return undefined;
}
(void)({ const Value t168995 = c2_76203; invoke(t168995, NM(31), SITE(112893), nullptr, uint32_t(0)); });
(void)({ const Value t168996 = c2_76203; ({ const Value t168997[] = {x_76213, Value((y_76215 + (2.0 * std::sin((num(time_76206) * 0.3)))))}; invoke(t168996, NM(195), SITE(112894), t168997, uint32_t(2)); }); });
(void)({ const Value t168998 = c2_76203; ({ const Value t168999[] = {Value(Jmax(0.3, std::fabs(num(h4_76210)))), Value(1.0)}; invoke(t168998, NM(170), SITE(112895), t168999, uint32_t(2)); }); });
(void)({ const double t169000 = calm2_76214; set(c2_76203, NM(45), Value(t169000), SITE(112896)); t169000; });
(void)({ const double t169001 = 0.9; set(c2_76203, NM(177), Value(t169001), SITE(112897)); t169001; });
for (Walk t169002(listed({Value((-1.0)), Value(1.0)})); t169002.next();) { Value d_76218 = t169002.now();
(void)({ const Value t169003 = P15_76216; ({ const Value t169004[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_76218)))}), listed({Value((-27.0)), Value((10.6 * num(d_76218)))}), listed({Value((-33.0)), Value((10.6 * num(d_76218)))}), listed({Value((-30.5)), Value((2.0 * num(d_76218)))}), listed({Value((-22.0)), Value((2.0 * num(d_76218)))})}), ({ const Value t169005 = T5_76202; ({ const Value t169006[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t169005, NM(255), SITE(112898), t169006, uint32_t(1)); }); })}; invoke(t169003, NM(260), SITE(112899), t169004, uint32_t(2)); }); });
}
(void)({ const Value t169007 = c2_76203; invoke(t169007, NM(174), SITE(112900), nullptr, uint32_t(0)); });
(void)({ const Value t169008 = c2_76203; ({ const Value t169009[] = {({ const Value t169010 = P15_76216; ({ const Value t169011[] = {Value(0.0)}; invoke(t169010, NM(108), SITE(112901), t169011, uint32_t(1)); }); }), ({ const Value t169012 = P15_76216; ({ const Value t169013[] = {Value(0.0)}; invoke(t169012, NM(256), SITE(112902), t169013, uint32_t(1)); }); }), Value((30.0 * num(get(P15_76216, NM(250), SITE(112903))))), Value((8.4 * num(get(P15_76216, NM(250), SITE(112904))))), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t169008, NM(175), SITE(112905), t169009, uint32_t(7)); }); });
Value g_76217 = ({ const Value t169014 = c2_76203; ({ const Value t169015[] = {Value(0.0), ({ const Value t169016 = P15_76216; ({ const Value t169017[] = {Value(8.0)}; invoke(t169016, NM(256), SITE(112906), t169017, uint32_t(1)); }); }), Value(0.0), ({ const Value t169018 = P15_76216; ({ const Value t169019[] = {Value((-8.0))}; invoke(t169018, NM(256), SITE(112907), t169019, uint32_t(1)); }); })}; invoke(t169014, NM(280), SITE(112908), t169015, uint32_t(4)); }); });
(void)({ const Value t169020 = g_76217; ({ const Value t169021[] = {Value(0.0), ({ const Value t169022 = T5_76202; ({ const Value t169023[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t169022, NM(255), SITE(112909), t169023, uint32_t(1)); }); })}; invoke(t169020, NM(43), SITE(112910), t169021, uint32_t(2)); }); });
(void)({ const Value t169024 = g_76217; ({ const Value t169025[] = {Value(1.0), ({ const Value t169026[] = {({ const Value t169027 = K_76200; ({ const Value t169028[] = {({ const Value t169029 = L3_76205; ({ const Value t169030[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t169029, NM(282), SITE(112911), t169030, uint32_t(1)); }); }), get(L3_76205, NM(78), SITE(112912)), Value(0.25)}; invoke(t169027, NM(249), SITE(112913), t169028, uint32_t(3)); }); })}; call(css12_76204, undefined, t169026, uint32_t(1)); })}; invoke(t169024, NM(43), SITE(112914), t169025, uint32_t(2)); }); });
(void)({ const Value t169031 = g_76217; set(c2_76203, NM(25), t169031, SITE(112915)); t169031; });
(void)({ const Value t169032 = c2_76203; invoke(t169032, NM(176), SITE(112916), nullptr, uint32_t(0)); });
(void)({ const Value t169033 = get(P15_76216, NM(254), SITE(112917)); set(c2_76203, NM(173), t169033, SITE(112918)); t169033; });
(void)({ const Value t169034 = c2_76203; invoke(t169034, NM(178), SITE(112919), nullptr, uint32_t(0)); });
(void)({ const Value t169035 = P15_76216; ({ const Value t169036[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t169037 = T5_76202; ({ const Value t169038[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t169037, NM(255), SITE(112920), t169038, uint32_t(1)); }); })}; invoke(t169035, NM(107), SITE(112921), t169036, uint32_t(5)); }); });
(void)({ const Value t169039 = P15_76216; ({ const Value t169040[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t169041[] = {get(K_76200, NM(48), SITE(112922)), Value(0.25)}; call(css12_76204, undefined, t169041, uint32_t(2)); }), Value(0.7)}; invoke(t169039, NM(261), SITE(112923), t169040, uint32_t(3)); }); });
if (less(get(L3_76205, NM(218), SITE(112924)), Value(0.1), 1)) {
(void)({ const Value t169042[] = {K_76200, P15_76216, ({ Value t169044 = listed({TX(8360), TX(8361), TX(8362)}); element(t169044, Jmod(std::floor(num(({ double t169043 = (num(time_76206) / 6.0); add(Value(t169043), get(i_76201, NM(131), SITE(112925))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2424, NM(924), SITE(112926))}; call(G.neonText2_2432, undefined, t169042, uint32_t(7)); });
}
(void)({ const Value t169045[] = {K_76200, P15_76216, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2484, undefined, t169045, uint32_t(4)); });
(void)({ const Value t169046 = c2_76203; invoke(t169046, NM(38), SITE(112927), nullptr, uint32_t(0)); });
return undefined;
}
// conchbar 85354
Value w12418(const Call& c) { Globals& G = *now_; (void)c;     Value K_76392 = c[0]; Value i_76393 = c[1]; Value T5_76394 = c[2]; 
Value P15_76395 = ({ const Value t169695[] = {K_76392, i_76393, T5_76394}; call(G.begin_2673, undefined, t169695, uint32_t(3)); }); Value mat5_76396 = ({ const Value t169696[] = {K_76392}; call(G.near6_2426, undefined, t169696, uint32_t(1)); }); const Value t169697 = T5_76394; needObject(t169697); Value r_76397 = get(t169697, NM(152), SITE(113298)); const Value t169698 = K_76392; needObject(t169698); Value L3_76398 = get(t169698, NM(186), SITE(113299)); Value col_76399 = ({ Value t169700 = G.NEON3_2424; element(t169700, ({ Value t169699 = G.TUBES_2668; element(t169699, Jmod(num(get(i_76393, NM(131), SITE(113300))), 7.0)); })); });
(void)({ const Value t169701 = P15_76395; ({ const Value t169702[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t169703[] = {({ Value t169704 = G.CONCH_2672; element(t169704, Jmod(num(get(i_76393, NM(131), SITE(113301))), 6.0)); })}; call(mat5_76396, undefined, t169703, uint32_t(1)); })}; invoke(t169701, NM(107), SITE(113302), t169702, uint32_t(5)); }); });
(void)({ const Value t169705 = P15_76395; ({ const Value t169706[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t169707[] = {element(G.TIN3_2671, 0.0)}; call(mat5_76396, undefined, t169707, uint32_t(1)); })}; invoke(t169705, NM(260), SITE(113303), t169706, uint32_t(2)); }); });
(void)({ const Value t169708 = P15_76395; ({ const Value t169709[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t169710 = K_76392; ({ const Value t169711[] = {({ const Value t169712 = K_76392; ({ const Value t169713[] = {({ const Value t169714 = L3_76398; ({ const Value t169715[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t169714, NM(282), SITE(113304), t169715, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_76398, NM(218), SITE(113305)))))}; invoke(t169712, NM(249), SITE(113306), t169713, uint32_t(3)); }); })}; invoke(t169710, NM(248), SITE(113307), t169711, uint32_t(1)); }); })}; invoke(t169708, NM(107), SITE(113308), t169709, uint32_t(5)); }); });
(void)({ const Value t169716 = P15_76395; ({ const Value t169717[] = {({ const Value t169718 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t169719[] = {Value(function(w12419, "", 1, {}, 2))}; invoke(t169718, NM(16), SITE(113309), t169719, uint32_t(1)); }); }), ({ const Value t169720[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_76396, undefined, t169720, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_76395, NM(250), SITE(113310))))))}; invoke(t169716, NM(261), SITE(113311), t169717, uint32_t(3)); }); });
(void)({ const Value t169721 = P15_76395; ({ const Value t169722[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t169723[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_76396, undefined, t169723, uint32_t(1)); })}; invoke(t169721, NM(107), SITE(113312), t169722, uint32_t(5)); }); });
(void)({ const Value t169724 = P15_76395; ({ const Value t169725[] = {({ Arr* t169726 = array(2); t169726->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t169726, ({ const Value t169727 = global(NM(169), SITE(113313)); ({ const Value t169728[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12420, "", 2, {}, 2))}; invoke(t169727, NM(125), SITE(113314), t169728, uint32_t(2)); }); })); Value{t169726}; }), ({ const Value t169729[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_76396, undefined, t169729, uint32_t(1)); }), Value(0.9)}; invoke(t169724, NM(261), SITE(113315), t169725, uint32_t(3)); }); });
{ double e_76403 = 0.0;
for (; (e_76403 < 4.0); (e_76403 = (e_76403 + 1.0))) {
(void)({ const Value t169731 = P15_76395; ({ const Value t169732[] = {Value(((-8.0) + (e_76403 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t169733[] = {K_76392, ({ const Value t169734[] = {Value(e_76403)}; call(r_76397, undefined, t169734, uint32_t(1)); })}; call(G.pane3_2428, undefined, t169733, uint32_t(2)); })}; invoke(t169731, NM(107), SITE(113316), t169732, uint32_t(5)); }); });
} }
(void)({ const Value t169735 = P15_76395; ({ const Value t169736[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t169737[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_76396, undefined, t169737, uint32_t(1)); })}; invoke(t169735, NM(107), SITE(113317), t169736, uint32_t(5)); }); });
(void)({ const Value t169738[] = {K_76392, P15_76395, ({ Value t169739 = listed({TX(8391), TX(8392), TX(8393)}); element(t169739, Jmod(num(get(i_76393, NM(131), SITE(113318))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_76399}; call(G.neonText2_2432, undefined, t169738, uint32_t(7)); });
(void)({ const Value t169740[] = {K_76392, P15_76395, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2424, NM(924), SITE(113319)), Value(1.2)}; call(G.tube4_2431, undefined, t169740, uint32_t(5)); });
{ double e_76404 = 0.0;
for (; (e_76404 < 5.0); (e_76404 = (e_76404 + 1.0))) {
if (less(({ const Value t169742[] = {Value((20.0 + e_76404))}; call(r_76397, undefined, t169742, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t169743 = K_76392; ({ const Value t169744[] = {Value(({ double t169745 = (num(get(i_76393, NM(77), SITE(113320))) - 7.0); (t169745 + (e_76404 * 3.2)); })), Value((num(get(i_76393, NM(133), SITE(113321))) - 1.4)), ({ Obj* t169746 = object(4); copyInto(t169746, ({ const Value t169747 = K_76392; ({ const Value t169748[] = {Value(({ double t169749 = Jmod(num(get(i_76393, NM(131), SITE(113322))), 90.0); (t169749 + e_76404); }))}; invoke(t169747, NM(368), SITE(113323), t169748, uint32_t(1)); }); })); t169746->put(NM(138), (truthy(double(i32(e_76404) & i32(1.0))) ? TX(921) : TX(65))); t169746->put(NM(57), TX(664)); t169746->put(NM(139), Value((less(({ const Value t169750[] = {Value((30.0 + e_76404))}; call(r_76397, undefined, t169750, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t169746}; })}; invoke(t169743, NM(151), SITE(113324), t169744, uint32_t(3)); }); });
}
} }
(void)({ const Value t169751[] = {K_76392, P15_76395, ({ const Value t169752 = global(NM(169), SITE(113325)); ({ const Value t169753[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12421, "", 2, {}, 2))}; invoke(t169752, NM(125), SITE(113326), t169753, uint32_t(2)); }); }), G.WARM17_2663, Value(1.0), Value(0.6)}; call(G.lampRow_2484, undefined, t169751, uint32_t(6)); });
{ double e_76407 = 0.0;
for (; (e_76407 < 3.0); (e_76407 = (e_76407 + 1.0))) {
(void)({ const Value t169755[] = {K_76392, made(SHAPE(460), {TX(1342), ({ Value t169756 = add(get(i_76393, NM(77), SITE(113327)), Value(12.4)); add(t169756, Value((e_76407 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t169758 = G.COATS4_2678; element(t169758, Jmod(num(({ Value t169757 = get(i_76393, NM(131), SITE(113328)); add(t169757, Value(e_76407)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_76393, NM(133), SITE(113329))) - 3.0)), Value(function(w12422, "", 1, {K_76392, i_76393}, 2))}; call(G.park_2677, undefined, t169755, uint32_t(4)); });
} }
return undefined;
}
// function 85815
Value w12468(const Call& c) { (void)c;   const Value T5_76737 = c.fn->held_()[0];  Value q22_76745 = c[0]; 
return ({ const Value t170676 = T5_76737; ({ const Value t170677[] = {q22_76745}; invoke(t170676, NM(176), SITE(113958), t170677, uint32_t(1)); }); });
}
// afloat3 88198
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_77932 = c[0]; Value T5_77933 = c[1]; Value X_77934 = c[2]; Value z_77935 = c[3]; Value t174327 = c[4]; if (t174327.undef()) t174327 = Value(1.0); Value dir_77936 = t174327; 
(void)({ const double t174328 = 0.9; set(get(K_77932, NM(154), SITE(115994)), NM(177), Value(t174328), SITE(115995)); t174328; });
return ({ const Value t174329[] = {K_77932, ({ const Value t174330 = K_77932; ({ const Value t174331[] = {X_77934, z_77935}; invoke(t174330, NM(311), SITE(115996), t174331, uint32_t(2)); }); }), ({ const Value t174332 = K_77932; ({ const Value t174333[] = {({ const Value t174334[] = {K_77932, X_77934}; call(G.levOf_2766, undefined, t174334, uint32_t(2)); }), z_77935}; invoke(t174332, NM(312), SITE(115997), t174333, uint32_t(2)); }); }), Value(({ Value t174335 = get(K_77932, NM(196), SITE(115998)); (num(t174335) / num(add(z_77935, get(K_77932, NM(300), SITE(115999))))); })), get(T5_77933, NM(254), SITE(116000)), dir_77936}; call(G.pen5_2429, undefined, t174329, uint32_t(6)); });
}
// carriage 88367
Value w12670(const Call& c) { Globals& G = *now_; (void)c;     Value K_78069 = c[0]; Value q2_78070 = c[1]; Value T5_78071 = c[2]; 
double dir_78072 = (less(({ const Value t174710 = T5_78071; ({ const Value t174711[] = {Value(1.0)}; invoke(t174710, NM(152), SITE(116218), t174711, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174713 = listOf(({ const Value t174712[] = {K_78069, T5_78071, Value(1.5), Value(36.0)}; call(G.pace3_2780, undefined, t174712, uint32_t(4)); })); Value u_78073 = element(t174713, 0.0); Value a2_78074 = element(t174713, 1.0); Value f3_78075 = get(T5_78071, NM(176), SITE(116219));
(void)({ const Value t174714[] = {K_78069, a2_78074, Value(function(w12671, "", 0, {q2_78070, Value(dir_78072), u_78073, K_78069, T5_78071, f3_78075}, 2))}; call(G.faded2_2781, undefined, t174714, uint32_t(3)); });
return undefined;
}
// species 89256
Value w12752(const Call& c) { (void)c;     Value r_78371 = c[0]; 
return (less(r_78371, Value(0.5), 0) ? listed({TX(2091), Value(11.0), Value(17.0)}) : (less(r_78371, Value(0.82), 0) ? listed({TX(2090), Value(7.0), Value(12.0)}) : listed({TX(2137), Value(1.6), Value(3.0)})));
}
// levelled 90199
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value w_78569 = c[0]; Value X_78570 = c[1]; Value z_78571 = c[2]; 
double q2_78572 = 0.0;
for (Walk t175672(listed({X_78570, Value((num(X_78570) - 1200.0)), add(X_78570, Value(1200.0))})); t175672.next();) { Value s2_78573 = t175672.now();
{
Value d_78574 = get(({ const Value t175673[] = {w_78569, s2_78573}; call(G.chapter_2858, undefined, t175673, uint32_t(2)); }), NM(870), SITE(116853));
if (truthy(d_78574)) {
(void)(q2_78572 = ({ double t175676 = q2_78572; Jmax(t175676, (1.0 - num(({ const Value t175674[] = {Value(({ double t175675 = (num(X_78570) - num(get(d_78574, NM(1088), SITE(116854)))); Jhypot(t175675, (num(z_78571) - num(get(d_78574, NM(1646), SITE(116855))))); })), add(get(d_78574, NM(115), SITE(116856)), Value(10.0)), add(get(d_78574, NM(115), SITE(116857)), Value(260.0))}; call(G.ease_227, undefined, t175674, uint32_t(3)); })))); }));
}
}
}
return Value(q2_78572);
}
// box 90273
Value w12838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78600 = c[0]; Value y_78601 = c[1]; Value w_78602 = c[2]; Value h4_78603 = c[3]; Value v_78604 = c[4]; Value t175726 = c[5]; if (t175726.undef()) t175726 = Value(0.34); Value s2_78605 = t175726; 
const Value t175727 = self; needObject(t175727); Value c2_78606 = get(t175727, NM(154), SITE(116894));
if (truthy(v_78604)) {
{
(void)({ const Value t175732 = (!truthy(({ const Value t175730 = global(NM(169), SITE(116896)); ({ const Value t175731[] = {v_78604}; invoke(t175730, NM(1492), SITE(116897), t175731, uint32_t(1)); }); })) ? v_78604 : ({ const Value t175728 = self; ({ const Value t175729[] = {v_78604}; invoke(t175728, NM(581), SITE(116895), t175729, uint32_t(1)); }); })); set(c2_78606, NM(25), t175732, SITE(116898)); t175732; });
(void)({ const Value t175733 = c2_78606; ({ const Value t175734[] = {x_78600, y_78601, w_78602, h4_78603}; invoke(t175733, NM(44), SITE(116899), t175734, uint32_t(4)); }); });
}
}
if (truthy(s2_78605)) {
{
(void)({ const Value t175735 = self; ({ const Value t175736[] = {(equal(s2_78605, Value(true)) ? Value(0.34) : s2_78605)}; invoke(t175735, NM(254), SITE(116900), t175736, uint32_t(1)); }); });
(void)({ const Value t175737 = c2_78606; ({ const Value t175738[] = {x_78600, y_78601, w_78602, h4_78603}; invoke(t175737, NM(378), SITE(116901), t175738, uint32_t(4)); }); });
}
}
return undefined;
}
// swing 91168
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79188 = c[0]; 
(void)({ const Value t176959 = E2_79188; ({ const Value t176960[] = {TX(1391), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t176959, NM(466), SITE(117437), t176960, uint32_t(5)); }); });
double L3_79189 = 3.5;
for (Walk t176961(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t176961.next();) { const Value t176962 = listOf(t176961.now()); Value k_79190 = element(t176962, 0.0); Value x_79191 = element(t176962, 1.0); Value T5_79192 = element(t176962, 2.0);
{
double a2_79193 = (truthy(({ const bool t176966 = less(get(E2_79188, NM(950), SITE(117439)), Value(0.3), 1); !t176966 ? Value(t176966) : get(E2_79188, NM(278), SITE(117440)); })) ? (0.55 * std::sin(({ double t176965 = ({ Value t176963 = add(get(E2_79188, NM(147), SITE(117438)), T5_79192); (num(t176963) * G.TAU47_2895); }); (t176965 / ({ double t176964 = G.TAU47_2895; (t176964 * std::sqrt((L3_79189 / G.G9_2896))); })); }))) : 0.0); Value sx_79194 = add(x_79191, Value((((equal(k_79190, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_79193)) * L3_79189))); double sy_79195 = (4.2 - (std::cos(a2_79193) * L3_79189));
(void)({ const Value t176967 = get(E2_79188, NM(663), SITE(117441)); ({ const Value t176968[] = {listed({listed({listed({x_79191, Value(4.2)}), listed({sx_79194, Value(sy_79195)})})}), ({ const Value t176969 = E2_79188; ({ const Value t176970[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t176969, NM(188), SITE(117442), t176970, uint32_t(1)); }); }), Value(1.0)}; invoke(t176967, NM(261), SITE(117443), t176968, uint32_t(3)); }); });
(void)({ const Value t176971 = get(E2_79188, NM(663), SITE(117444)); ({ const Value t176972[] = {Value((num(sx_79194) - 0.25)), Value((sy_79195 - 0.05)), Value(0.5), Value(0.06), ({ const Value t176973 = E2_79188; ({ const Value t176974[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t176973, NM(188), SITE(117445), t176974, uint32_t(1)); }); }), Value(false)}; invoke(t176971, NM(107), SITE(117446), t176972, uint32_t(6)); }); });
if (truthy(({ const bool t176975 = less(get(E2_79188, NM(950), SITE(117447)), Value(0.3), 1); !t176975 ? Value(t176975) : get(E2_79188, NM(278), SITE(117448)); }))) {
(void)({ const Value t176976[] = {E2_79188, k_79190, Value((num(sx_79194) - 0.1)), made(SHAPE(1893), {TX(921), Value(1.0), Value((sy_79195 - 0.3))})}; call(G.kid2_2923, undefined, t176976, uint32_t(4)); });
}
}
}
return undefined;
}
// roof 93210
Value w13043(const Call& c) { (void)c;   const Value h4_79497 = c.fn->held_()[0]; const Value w_79486 = c.fn->held_()[1];  Value X_79499 = c[0]; Value z_79500 = c[1]; 
return Value(f3126(h4_79497, X_79499, z_79500, get(w_79486, NM(131), SITE(117928))));
}
// leaves 94896
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value K_79956 = c[0]; Value P15_79957 = c[1]; Value x02_79958 = c[2]; Value x12_79959 = c[3]; Value y_79960 = c[4]; Value h4_79961 = c[5]; Value sd_79962 = c[6]; Value mat5_79963 = c[7]; Value t178808 = c[8]; if (t178808.undef()) t178808 = Value(0.0); Value n3_79964 = t178808; 
const Value t178809 = K_79956; needObject(t178809); Value c2_79965 = get(t178809, NM(154), SITE(118619));
(void)({ Value t178810 = n3_79964; if (!truthy(t178810)) { t178810 = Value(Jround((((num(x12_79959) - num(x02_79958)) / num(h4_79961)) * 1.7))); n3_79964 = t178810; } t178810; });
{ double e_79966 = 0.0;
for (; (e_79966 < 3.0); (e_79966 = (e_79966 + 1.0))) {
{
(void)({ const Value t178812 = c2_79965; invoke(t178812, NM(174), SITE(118620), nullptr, uint32_t(0)); });
{ double i_79967 = e_79966;
for (; ({ double t178814 = i_79967; less(Value(t178814), n3_79964, 0); }); (void)(i_79967 = (i_79967 + 3.0))) {
{
Value X_79968 = ({ const Value t178815[] = {x02_79958, x12_79959, Value(({ double t178818 = ({ double t178817 = i_79967; (t178817 + (0.5 * num(({ const Value t178816[] = {sd_79962, Value(i_79967)}; call(G.hash_228, undefined, t178816, uint32_t(2)); })))); }); (t178818 / num(n3_79964)); }))}; call(G.mix3_225, undefined, t178815, uint32_t(3)); }); double r_79969 = (num(h4_79961) * (0.4 + (0.35 * num(({ const Value t178819[] = {sd_79962, Value(i_79967), Value(1.0)}; call(G.hash_228, undefined, t178819, uint32_t(3)); }))))); Value Y_79970 = ({ Value t178822 = add(y_79960, Value((r_79969 * 0.55))); add(t178822, Value(({ double t178821 = (num(h4_79961) * 0.5); (t178821 * num(({ const Value t178820[] = {sd_79962, Value(i_79967), Value(2.0)}; call(G.hash_228, undefined, t178820, uint32_t(3)); }))); }))); });
(void)({ const Value t178823 = c2_79965; ({ const Value t178824[] = {({ Value t178827 = ({ const Value t178825 = P15_79957; ({ const Value t178826[] = {X_79968}; invoke(t178825, NM(108), SITE(118621), t178826, uint32_t(1)); }); }); add(t178827, Value((r_79969 * num(get(P15_79957, NM(250), SITE(118622)))))); }), ({ const Value t178828 = P15_79957; ({ const Value t178829[] = {Y_79970}; invoke(t178828, NM(256), SITE(118623), t178829, uint32_t(1)); }); })}; invoke(t178823, NM(181), SITE(118624), t178824, uint32_t(2)); }); });
(void)({ const Value t178830 = c2_79965; ({ const Value t178831[] = {({ const Value t178832 = P15_79957; ({ const Value t178833[] = {X_79968}; invoke(t178832, NM(108), SITE(118625), t178833, uint32_t(1)); }); }), ({ const Value t178834 = P15_79957; ({ const Value t178835[] = {Y_79970}; invoke(t178834, NM(256), SITE(118626), t178835, uint32_t(1)); }); }), Value((r_79969 * num(get(P15_79957, NM(250), SITE(118627))))), Value(0.0), Value(G.TAU52_3049)}; invoke(t178830, NM(190), SITE(118628), t178831, uint32_t(5)); }); });
}
} }
(void)({ const Value t178838 = ({ const Value t178836[] = {({ Value t178837 = G.LEAF4_3057; element(t178837, e_79966); })}; call(mat5_79963, undefined, t178836, uint32_t(1)); }); set(c2_79965, NM(25), t178838, SITE(118629)); t178838; });
(void)({ const Value t178839 = c2_79965; invoke(t178839, NM(176), SITE(118630), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 95373
Value w13180(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80194 = c.fn->held_()[0];  Value v_80195 = c[0]; 
return ({ const Value t179511 = K_80194; ({ const Value t179512[] = {({ const Value t179513 = K_80194; ({ const Value t179514[] = {({ const Value t179515 = get(K_80194, NM(186), SITE(119004)); ({ const Value t179516[] = {({ const Value t179517[] = {v_80195}; call(G.hx6_3101, undefined, t179517, uint32_t(1)); })}; invoke(t179515, NM(282), SITE(119005), t179516, uint32_t(1)); }); }), get(get(K_80194, NM(186), SITE(119006)), NM(78), SITE(119007)), Value((0.22 * num(get(get(K_80194, NM(186), SITE(119008)), NM(218), SITE(119009)))))}; invoke(t179513, NM(249), SITE(119010), t179514, uint32_t(3)); }); })}; invoke(t179511, NM(248), SITE(119011), t179512, uint32_t(1)); }); });
}
// matOf 95684
Value w13190(const Call& c) { (void)c;     Value K_80223 = c[0]; Value T5_80224 = c[1]; 
Value f3_80225 = Value(function(w13191, "f3", 1, {T5_80224}, 2));
(void)({ const Value t179553 = Value(function(w13192, "", 1, {K_80223}, 2)); set(f3_80225, NM(1654), t179553, SITE(119035)); t179553; });
return f3_80225;
}
// stroll 96054
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value K_80456 = c[0]; Value q2_80457 = c[1]; Value T5_80458 = c[2]; 
const Value t180193 = q2_80457; needObject(t180193); Value r_80459 = get(t180193, NM(152), SITE(119395)); double v_80460 = 0.95; double half5_80461 = (14.0 + (12.0 * num(({ const Value t180194[] = {Value(2.0)}; call(r_80459, undefined, t180194, uint32_t(1)); })))); const Value t180198 = listOf(({ const Value t180195[] = {({ Value t180197 = get(K_80456, NM(148), SITE(119396)); add(t180197, Value((300.0 * num(({ const Value t180196[] = {Value(1.0)}; call(r_80459, undefined, t180196, uint32_t(1)); }))))); }), Value(v_80460), Value(half5_80461)}; call(G.turn2_3097, undefined, t180195, uint32_t(3)); })); Value u_80462 = element(t180198, 0.0); Value dir_80463 = element(t180198, 1.0); double id_80464 = ((num(get(q2_80457, NM(135), SITE(119397))) * 7.0) + 5.0); Value kind3_80465 = ({ Value t180201 = G.STROLL_3102; element(t180201, std::floor(({ Value t180200 = ({ const Value t180199[] = {Value(3.0)}; call(r_80459, undefined, t180199, uint32_t(1)); }); (num(t180200) * num(lengthOf(G.STROLL_3102, SITE(119398)))); }))); }); double k_80466 = (less(({ const Value t180202[] = {Value(4.0)}; call(r_80459, undefined, t180202, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_80467 = add(get(q2_80457, NM(77), SITE(119399)), u_80462); Value D10_80468 = add(X_80467, Value((num(dir_80463) * (1.15 + (0.25 * std::sin(((num(get(K_80456, NM(148), SITE(119400))) * 0.5) + id_80464))))))); double eat_80469 = (num(({ const Value t180203[] = {Value(std::sin(((num(get(K_80456, NM(148), SITE(119401))) * 0.31) + id_80464))), Value(0.55), Value(0.8)}; call(G.ease_227, undefined, t180203, uint32_t(3)); })) * 0.8); Value P15_80470 = ({ const Value t180204 = element(G.PACE_1325, kind3_80465); truthy(t180204) ? t180204 : Value((num(get(element(G.BEASTS_1112, kind3_80465), NM(444), SITE(119402))) * 0.85)); }); double m3_80471 = ({ Value t180206 = get(K_80456, NM(196), SITE(119403)); (num(t180206) / num(({ Value t180205 = get(q2_80457, NM(133), SITE(119404)); add(t180205, get(K_80456, NM(300), SITE(119405))); }))); });
(void)({ const Value t180207[] = {K_80456, X_80467, get(q2_80457, NM(133), SITE(119406)), made(SHAPE(1941), {dir_80463, Value(id_80464), ({ const double t180208 = k_80466; truthy(t180208) ? Value(t180208) : ({ 0.0; undefined; }); }), Value(({ double t180210 = (((num(get(K_80456, NM(148), SITE(119407))) * v_80460) / 0.72) * M_PI); (t180210 / ({ const double t180209 = k_80466; truthy(t180209) ? t180209 : 1.0; })); }))})}; call(G.who_3104, undefined, t180207, uint32_t(4)); });
if (less(({ const Value t180211[] = {Value(5.0)}; call(r_80459, undefined, t180211, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t180212[] = {K_80456, Value((num(X_80467) - (num(dir_80463) * 1.1))), add(get(q2_80457, NM(133), SITE(119408)), Value(0.3)), made(SHAPE(1942), {dir_80463, Value((id_80464 + 1.0)), Value(((((num(get(K_80456, NM(148), SITE(119409))) * v_80460) / 0.72) * M_PI) + 1.0))})}; call(G.who_3104, undefined, t180212, uint32_t(4)); });
}
(void)({ double t180214 = (num(get(q2_80457, NM(133), SITE(119410))) - 0.1); f3428(K_80456, D10_80468, t180214, kind3_80465, id_80464, made(SHAPE(1943), {dir_80463, Value(({ double t180213 = ((num(get(K_80456, NM(148), SITE(119411))) * v_80460) / num(P15_80470)); (t180213 * G.TAU53_3082); })), Value(eat_80469)})); });
const Value t180215 = K_80456; needObject(t180215); Value c2_80473 = get(t180215, NM(154), SITE(119412)); Value a2_80474 = listed({({ Value t180218 = ({ const Value t180216 = K_80456; ({ const Value t180217[] = {X_80467, get(q2_80457, NM(133), SITE(119413))}; invoke(t180216, NM(311), SITE(119414), t180217, uint32_t(2)); }); }); add(t180218, Value(((num(dir_80463) * 0.14) * m3_80471))); }), Value(({ Value t180220 = f13224(X_80467, K_80456, q2_80457); (num(t180220) - ((0.86 * m3_80471) * ({ const double t180219 = k_80466; truthy(t180219) ? t180219 : 1.0; }))); }))}); Value b_80475 = listed({({ Value t180223 = ({ const Value t180221 = K_80456; ({ const Value t180222[] = {D10_80468, get(q2_80457, NM(133), SITE(119415))}; invoke(t180221, NM(311), SITE(119416), t180222, uint32_t(2)); }); }); add(t180223, Value(((num(dir_80463) * 0.12) * m3_80471))); }), Value(({ Value t180224 = f13224(D10_80468, K_80456, q2_80457); (num(t180224) - ((num(get(element(G.BEASTS_1112, kind3_80465), NM(444), SITE(119417))) * 0.8) * m3_80471)); }))});
(void)({ const Value t180225 = c2_80473; invoke(t180225, NM(174), SITE(119418), nullptr, uint32_t(0)); });
(void)({ const Value t180226 = c2_80473; ({ Arr* t180227 = array(1); spread(t180227, a2_80474); const Value t180227r = invoke(t180226, NM(181), SITE(119419), t180227->a, uint32_t(t180227->n)); keep(t180227); t180227r; }); });
(void)({ const Value t180228 = c2_80473; ({ Arr* t180229 = array(3); t180229->push(Value((num(({ Value t180230 = element(a2_80474, 0.0); add(t180230, element(b_80475, 0.0)); })) / 2.0))); t180229->push(Value((({ Value t180231 = element(a2_80474, 1.0); Jmax(num(t180231), num(element(b_80475, 1.0))); }) + (0.08 * m3_80471)))); spread(t180229, b_80475); const Value t180229r = invoke(t180228, NM(227), SITE(119420), t180229->a, uint32_t(t180229->n)); keep(t180229); t180229r; }); });
(void)({ const Value t180238 = ({ const Value t180232 = K_80456; ({ const Value t180233[] = {({ const Value t180234 = K_80456; ({ const Value t180235[] = {({ const Value t180236 = get(K_80456, NM(186), SITE(119421)); ({ const Value t180237[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t180236, NM(282), SITE(119422), t180237, uint32_t(1)); }); }), get(get(K_80456, NM(186), SITE(119423)), NM(78), SITE(119424)), Value(0.2)}; invoke(t180234, NM(249), SITE(119425), t180235, uint32_t(3)); }); })}; invoke(t180232, NM(248), SITE(119426), t180233, uint32_t(1)); }); }); set(c2_80473, NM(173), t180238, SITE(119427)); t180238; });
(void)({ const double t180239 = Jmax(0.9, (0.02 * m3_80471)); set(c2_80473, NM(177), Value(t180239), SITE(119428)); t180239; });
(void)({ const Value t180240 = c2_80473; invoke(t180240, NM(178), SITE(119429), nullptr, uint32_t(0)); });
(void)({ T5_80458; undefined; });
return undefined;
}
// wood 96633
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value d_80691 = c[0]; 
return ({ const Value t180699[] = {d_80691, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3151, undefined, t180699, uint32_t(5)); });
}
// function 99023
Value w13422(const Call& c) { (void)c;   const Value K_81464 = c.fn->held_()[0]; const Value z_81466 = c.fn->held_()[1];  Value x_81472 = c[0]; 
return ({ const Value t181986 = get(K_81464, NM(78), SITE(120301)); ({ const Value t181987[] = {x_81472, z_81466}; invoke(t181986, NM(53), SITE(120302), t181987, uint32_t(2)); }); });
}
// snowpoles 101823
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value K_83037 = c[0]; Value q2_83038 = c[1]; Value T5_83039 = c[2]; 
Value P15_83040 = ({ const Value t186475[] = {K_83037, T5_83039}; call(G.at8_3305, undefined, t186475, uint32_t(2)); }); Value f3_83041 = ({ const Value t186476[] = {K_83037}; call(G.near6_2426, undefined, t186476, uint32_t(1)); });
for (Walk t186477(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t186477.next();) { Value a2_83042 = t186477.now();
{
(void)({ const Value t186478 = P15_83040; ({ const Value t186479[] = {listed({listed({listed({a2_83042, Value(0.0)}), listed({a2_83042, Value(4.6)})}), listed({listed({a2_83042, Value(4.5)}), listed({add(a2_83042, Value(0.7)), Value(4.5)})})}), ({ const Value t186480[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_83041, undefined, t186480, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_83040, NM(250), SITE(122742))))))}; invoke(t186478, NM(261), SITE(122743), t186479, uint32_t(3)); }); });
for (Walk t186481(listed({Value(0.8), Value(2.0), Value(3.2)})); t186481.next();) { Value y_83043 = t186481.now();
(void)({ const Value t186482 = P15_83040; ({ const Value t186483[] = {Value((num(a2_83042) - 0.06)), y_83043, Value(0.12), Value(0.6), ({ const Value t186484[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_83041, undefined, t186484, uint32_t(1)); }), Value(false)}; invoke(t186482, NM(107), SITE(122744), t186483, uint32_t(6)); }); });
}
(void)({ const Value t186485 = P15_83040; ({ const Value t186486[] = {listed({listed({add(a2_83042, Value(0.42)), Value(4.5)}), listed({add(a2_83042, Value(1.0)), Value(4.5)}), listed({add(a2_83042, Value(0.71)), Value(3.9)})}), ({ const Value t186487[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_83041, undefined, t186487, uint32_t(1)); })}; invoke(t186485, NM(260), SITE(122745), t186486, uint32_t(2)); }); });
}
}
return undefined;
}
// stopsign 101875
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value K_83075 = c[0]; Value q2_83076 = c[1]; Value T5_83077 = c[2]; 
Value P15_83078 = ({ const Value t186585[] = {K_83075, T5_83077}; call(G.at8_3305, undefined, t186585, uint32_t(2)); }); Value f3_83079 = ({ const Value t186586[] = {K_83075}; call(G.near6_2426, undefined, t186586, uint32_t(1)); });
(void)({ const Value t186587[] = {K_83075, P15_83078, Value(0.0), Value(2.7)}; call(G.mast3_3314, undefined, t186587, uint32_t(4)); });
(void)({ const Value t186588 = P15_83078; ({ const Value t186589[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t186590[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_83079, undefined, t186590, uint32_t(1)); })}; invoke(t186588, NM(260), SITE(122808), t186589, uint32_t(2)); }); });
(void)({ const Value t186591 = P15_83078; ({ const Value t186592[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t186593[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_83079, undefined, t186593, uint32_t(1)); }), Value(1.0)}; invoke(t186591, NM(261), SITE(122809), t186592, uint32_t(3)); }); });
(void)({ const Value t186594 = P15_83078; ({ const Value t186595[] = {TX(8815), Value(0.0), Value(2.62), Value(0.19), ({ const Value t186596[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_83079, undefined, t186596, uint32_t(1)); })}; invoke(t186594, NM(37), SITE(122810), t186595, uint32_t(5)); }); });
if (less(({ const Value t186597 = T5_83077; ({ const Value t186598[] = {Value(1.0)}; invoke(t186597, NM(152), SITE(122811), t186598, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t186599[] = {K_83075, P15_83078, Value(0.0), Value(1.5), Value(0.36), Value(function(w13654, "", 0, {P15_83078, f3_83079}, 2))}; call(G.diamond_3315, undefined, t186599, uint32_t(6)); });
}
return undefined;
}
// day16 102305
Value w13681(const Call& c) { (void)c;     Value e_83200 = c[0]; 
return Value(less(get(e_83200, NM(218), SITE(122969)), Value(0.6), 0));
}
// constructor 103048
Value w13729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_83346 = c[0]; 
(void)({ const Value t187020 = w_83346; set(self, NM(4), t187020, SITE(122993)); t187020; });
(void)({ const Value t187021 = self; ({ const Value t187022[] = {Value(0.0)}; invoke(t187021, NM(2479), SITE(122994), t187022, uint32_t(1)); }); });
return self;
}
// bow2 103178
Value w13742(const Call& c) { (void)c;     Value p_83413 = c[0]; Value o_83414 = c[1]; 
Value k_83415 = (less(o_83414, Value(0.0), 0) ? get(p_83413, NM(1756), SITE(123141)) : get(p_83413, NM(1405), SITE(123142))); double d_83416 = std::fabs(num(o_83414));
if ((!less(k_83415, Value(0.00002), 1) || (d_83416 < 60.0))) {
return o_83414;
}
double R4_83417 = ((0.9 / num(k_83415)) - 60.0);
return Value((Jsign(num(o_83414)) * (60.0 + (R4_83417 * std::tanh(((d_83416 - 60.0) / R4_83417))))));
}
// E_ 104514
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83753 = c[0]; Value K_83754 = c[1]; 
return ({ const Value t187734 = K_83754; Value t187733 = get(t187734, NM(442), SITE(123612)); if (t187733.none()) { t187733 = (less(get(K_83754, NM(152), SITE(123615)), Value(0.02), 1) ? ({ const Value t187735[] = {({ const Value t187736[] = {sc_83753, K_83754}; call(G.S_2_3465, undefined, t187736, uint32_t(2)); }), ({ const Value t187737[] = {sc_83753, K_83754}; call(G.R__3463, undefined, t187737, uint32_t(2)); }), get(K_83754, NM(152), SITE(123614))}; call(G.mixc6_3449, undefined, t187735, uint32_t(3)); }) : ({ const Value t187738[] = {sc_83753, K_83754}; call(G.S_2_3465, undefined, t187738, uint32_t(2)); })); set(t187734, NM(442), t187733, SITE(123613)); } t187733; });
}
// place9 105679
Value f13929(Value X_84421, Value h4_84412, Value o_84413, Value l_84411, Value T5_84414, Value k_84418, Value E2_84415) { Globals& G = *now_; 
double n3_84422 = std::floor((num(X_84421) / 100.0)); Value H6_84423 = ({ const Value t188779 = h4_84412; ({ const Value t188780[] = {Value(n3_84422)}; invoke(t188779, NM(191), SITE(124199), t188780, uint32_t(1)); }); }); Value O2_84424 = ({ const Value t188781 = o_84413; ({ const Value t188782[] = {Value(n3_84422)}; invoke(t188781, NM(191), SITE(124200), t188782, uint32_t(1)); }); });
if ((((!truthy(H6_84423) || !truthy(O2_84424)) || less(X_84421, get(l_84411, NM(125), SITE(124201)), 0)) || less(X_84421, get(l_84411, NM(522), SITE(124202)), 1))) {
return null;
}
double u_84425 = ({ double t188783 = (num(X_84421) - (n3_84422 * 100.0)); (t188783 / G.PACE2_3521); }); double i_84426 = Jmin((num(lengthOf(H6_84423, SITE(124203))) - 2.0), std::floor(u_84425)); Value p_84427 = ({ const Value t188784 = T5_84414; ({ const Value t188785[] = {X_84421, Value(object())}; invoke(t188784, NM(53), SITE(124204), t188785, uint32_t(2)); }); }); Value b_84428 = ({ const Value t188786[] = {({ Obj* t188787 = object(2); copyInto(t188787, p_84427); copyInto(t188787, ({ const Value t188788 = T5_84414; ({ const Value t188789[] = {X_84421, Value(object())}; invoke(t188788, NM(1009), SITE(124205), t188789, uint32_t(2)); }); })); Value{t188787}; }), Value(({ Value t188791 = ({ const Value t188790[] = {element(O2_84424, i_84426), element(O2_84424, (i_84426 + 1.0)), Value((u_84425 - i_84426))}; call(G.mix3_225, undefined, t188790, uint32_t(3)); }); (num(t188791) - num(element(get(l_84411, NM(1459), SITE(124206)), k_84418))); }))}; call(G.bow2_3389, undefined, t188786, uint32_t(2)); });
return listed({Value(({ Value t188793 = ({ Value t188792 = get(p_84427, NM(7), SITE(124207)); add(t188792, Value((std::cos(num(get(p_84427, NM(120), SITE(124208)))) * num(b_84428)))); }); (num(t188793) - num(element(E2_84415, 0.0))); })), Value(({ Value t188795 = ({ const Value t188794[] = {element(H6_84423, i_84426), element(H6_84423, (i_84426 + 1.0)), Value((u_84425 - i_84426))}; call(G.mix3_225, undefined, t188794, uint32_t(3)); }); (num(t188795) - num(element(E2_84415, 1.0))); })), Value(({ Value t188797 = ({ Value t188796 = get(p_84427, NM(133), SITE(124209)); add(t188796, Value((std::sin(num(get(p_84427, NM(120), SITE(124210)))) * num(b_84428)))); }); (num(t188797) - num(element(E2_84415, 2.0))); }))});
}
// mixc8 106038
Value w13953(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84580 = c[0]; Value b_84581 = c[1]; Value t_84582 = c[2]; 
return listed({({ const Value t188917[] = {element(a2_84580, 0.0), element(b_84581, 0.0), t_84582}; call(G.mix3_225, undefined, t188917, uint32_t(3)); }), ({ const Value t188918[] = {element(a2_84580, 1.0), element(b_84581, 1.0), t_84582}; call(G.mix3_225, undefined, t188918, uint32_t(3)); }), ({ const Value t188919[] = {element(a2_84580, 2.0), element(b_84581, 2.0), t_84582}; call(G.mix3_225, undefined, t188919, uint32_t(3)); })});
}
// function 106670
Value w13958(const Call& c) { (void)c;     Value l_84593 = c[0]; 
return ({ const Value t188937 = ({ const Value t188935 = l_84593; ({ const Value t188936[] = {regex(TX(8832), "g")}; invoke(t188935, NM(1075), SITE(124272), t188936, uint32_t(1)); }); }); ({ const Value t188938[] = {Value(function(w13959, "", 1, {}, 2))}; invoke(t188937, NM(16), SITE(124273), t188938, uint32_t(1)); }); });
}
// bulbs 106757
Value w13978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84689 = c[0]; Value X12_84690 = c[1]; Value d_84691 = c[2]; Value y_84692 = c[3]; Value n3_84693 = c[4]; Value t189049 = c[5]; if (t189049.undef()) t189049 = Value(0.4); Value sag_84694 = t189049; Value t189050 = c[6]; if (t189050.undef()) t189050 = get(G.C2_3574, NM(272), SITE(124334)); Value c2_84695 = t189050; 
{ double i_84696 = 0.0;
for (; less(Value(i_84696), n3_84693, 0); (i_84696 = (i_84696 + 1.0))) {
{
double u_84697 = ((i_84696 + 0.5) / num(n3_84693)); Value X_84698 = add(X02_84689, Value(((num(X12_84690) - num(X02_84689)) * u_84697))); double Y_84699 = (num(y_84692) - (((num(sag_84694) * 4.0) * u_84697) * (1.0 - u_84697)));
{
double e_84700 = (truthy(get(get(self, NM(1797), SITE(124335)), NM(579), SITE(124336))) ? 0.045 : 0.07);
(void)({ const Value t189052 = self; ({ const Value t189053[] = {Value((num(X_84698) - e_84700)), add(X_84698, Value(e_84700)), Value((Y_84699 - (e_84700 * 1.3))), Value((Y_84699 + e_84700)), d_84691, c2_84695, Value(2.0)}; invoke(t189052, NM(356), SITE(124337), t189053, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1797), SITE(124338)), NM(579), SITE(124339)))) {
{
double u1_84701 = ((i_84696 + 1.5) / num(n3_84693)); double Z6_84702 = ((u1_84701 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_84702)) {
(void)({ const Value t189054 = self; ({ const Value t189055[] = {X_84698, Value((Y_84699 + e_84700)), d_84691, add(X02_84689, Value(((num(X12_84690) - num(X02_84689)) * u1_84701))), Value(((num(y_84692) - (((num(sag_84694) * 4.0) * u1_84701) * (1.0 - u1_84701))) + e_84700)), d_84691, Value(0.018), get(G.C2_3574, NM(218), SITE(124340))}; invoke(t189054, NM(603), SITE(124341), t189055, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t189056 = get(self, NM(273), SITE(124342)); ({ const Value t189057[] = {made(SHAPE(647), {Value((num(add(X02_84689, X12_84690)) / 2.0)), d_84691, Value((num(y_84692) - num(sag_84694))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t189056, NM(2), SITE(124343), t189057, uint32_t(1)); }); });
return undefined;
}
// pickup 106798
Value w13982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84725 = c[0]; Value d_84726 = c[1]; Value c2_84727 = c[2]; Value t189096 = c[3]; if (t189096.undef()) t189096 = Value(0.0); Value people9_84728 = t189096; 
(void)({ const Value t189097 = self; ({ const Value t189098[] = {X_84725, d_84726}; invoke(t189097, NM(53), SITE(124366), t189098, uint32_t(2)); }); });
Value D10_84729 = add(d_84726, Value(1.9));
(void)({ const Value t189099 = self; ({ const Value t189100[] = {X_84725, add(X_84725, Value(5.3)), d_84726, D10_84729, Value(0.45), Value(1.02), c2_84727}; invoke(t189099, NM(107), SITE(124367), t189100, uint32_t(7)); }); });
(void)({ const Value t189101 = self; ({ const Value t189102[] = {add(X_84725, Value(2.2)), add(X_84725, Value(3.9)), add(d_84726, Value(0.05)), Value((num(D10_84729) - 0.05)), Value(1.02), Value(1.1), c2_84727}; invoke(t189101, NM(107), SITE(124368), t189102, uint32_t(7)); }); });
(void)({ const Value t189103 = self; ({ const Value t189104[] = {listed({listed({add(X_84725, Value(2.2)), Value(1.1), add(d_84726, Value(0.06))}), listed({add(X_84725, Value(4.3)), Value(1.1), add(d_84726, Value(0.06))}), listed({add(X_84725, Value(3.7)), Value(1.8), add(d_84726, Value(0.16))}), listed({add(X_84725, Value(2.35)), Value(1.8), add(d_84726, Value(0.16))})}), get(G.C2_3574, NM(281), SITE(124369))}; invoke(t189103, NM(674), SITE(124370), t189104, uint32_t(2)); }); });
(void)({ const Value t189105 = self; ({ const Value t189106[] = {add(X_84725, Value(2.35)), add(X_84725, Value(3.7)), add(d_84726, Value(0.16)), Value((num(D10_84729) - 0.16)), Value(1.8), Value(1.8), c2_84727}; invoke(t189105, NM(434), SITE(124371), t189106, uint32_t(7)); }); });
(void)({ const Value t189107 = self; ({ const Value t189108[] = {add(X_84725, Value(2.2)), add(d_84726, Value(0.06)), Value((num(D10_84729) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3574, NM(281), SITE(124372))}; invoke(t189107, NM(109), SITE(124373), t189108, uint32_t(6)); }); });
(void)({ const Value t189109 = self; ({ const Value t189110[] = {listed({add(X_84725, Value(1.0)), add(X_84725, Value(4.35))}), Value((num(d_84726) - 0.03)), Value(0.4)}; invoke(t189109, NM(1458), SITE(124374), t189110, uint32_t(3)); }); });
{ double i_84730 = 0.0;
for (; less(Value(i_84730), people9_84728, 0); (i_84730 = (i_84730 + 1.0))) {
(void)({ const Value t189112 = self; ({ const Value t189113[] = {({ Value t189114 = add(X_84725, Value(0.35)); add(t189114, Value((i_84730 * 0.62))); }), add(d_84726, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t189112, NM(1682), SITE(124375), t189113, uint32_t(4)); }); });
} }
return undefined;
}
// shrine 107120
Value w14015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84987 = c[0]; Value d_84988 = c[1]; Value t189635 = c[2]; if (t189635.undef()) t189635 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_84989 = t189635; 
(void)({ const Value t189636 = self; ({ const Value t189637[] = {X_84987, d_84988}; invoke(t189636, NM(53), SITE(124619), t189637, uint32_t(2)); }); });
double w_84990 = 2.2; Value t_84991 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t189638 = self; ({ const Value t189639[] = {Value(((num(X_84987) - w_84990) - 0.5)), add(add(X_84987, Value(w_84990)), Value(0.5)), Value(((num(d_84988) - w_84990) - 0.5)), add(add(d_84988, Value(w_84990)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t189640[] = {get(G.C2_3574, NM(3165), SITE(124620)), Value(0.92)}; call(G.dim8_3573, undefined, t189640, uint32_t(2)); })}; invoke(t189638, NM(107), SITE(124621), t189639, uint32_t(7)); }); });
(void)({ const Value t189641 = self; ({ const Value t189642[] = {Value((num(X_84987) - w_84990)), add(X_84987, Value(w_84990)), Value((num(d_84988) - w_84990)), add(d_84988, Value(w_84990)), Value(0.5), Value(3.0), c2_84989}; invoke(t189641, NM(107), SITE(124622), t189642, uint32_t(7)); }); });
(void)({ const Value t189643 = self; ({ const Value t189644[] = {Value((num(X_84987) - 0.6)), add(X_84987, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_84988) - w_84990) - 0.02)), t_84991}; invoke(t189643, NM(356), SITE(124623), t189644, uint32_t(6)); }); });
(void)({ const Value t189645 = self; ({ const Value t189646[] = {Value((num(X_84987) - 0.45)), add(X_84987, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_84988) - w_84990) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t189645, NM(356), SITE(124624), t189646, uint32_t(6)); }); });
(void)({ const Value t189647 = self; ({ const Value t189648[] = {Value(((num(X_84987) - w_84990) - 0.02)), Value((num(d_84988) - 0.6)), add(d_84988, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t189649[] = {t_84991, Value(0.85)}; call(G.dim8_3573, undefined, t189649, uint32_t(2)); })}; invoke(t189647, NM(109), SITE(124625), t189648, uint32_t(6)); }); });
(void)({ const Value t189650 = self; ({ const Value t189651[] = {Value(((num(X_84987) - w_84990) - 0.25)), add(add(X_84987, Value(w_84990)), Value(0.25)), Value(((num(d_84988) - w_84990) - 0.25)), add(add(d_84988, Value(w_84990)), Value(0.25)), Value(3.0), Value(3.25), t_84991}; invoke(t189650, NM(107), SITE(124626), t189651, uint32_t(7)); }); });
{ double i_84992 = 0.0;
for (; (i_84992 < 7.0); (i_84992 = (i_84992 + 1.0))) {
{
double u_84993 = (i_84992 / 7.0); double q2_84994 = ((w_84990 * 0.82) * (1.0 - Jpow(u_84993, 1.7))); double y_84995 = (3.25 + (i_84992 * 0.62));
(void)({ const Value t189653 = self; ({ const Value t189654[] = {Value((num(X_84987) - q2_84994)), add(X_84987, Value(q2_84994)), Value((num(d_84988) - q2_84994)), add(d_84988, Value(q2_84994)), Value(y_84995), Value((y_84995 + 0.54)), ({ const Value t189655[] = {c2_84989, Value((truthy(double(i32(i_84992) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim8_3573, undefined, t189655, uint32_t(2)); })}; invoke(t189653, NM(107), SITE(124627), t189654, uint32_t(7)); }); });
(void)({ const Value t189656 = self; ({ const Value t189657[] = {Value(((num(X_84987) - q2_84994) - 0.08)), add(add(X_84987, Value(q2_84994)), Value(0.08)), Value(((num(d_84988) - q2_84994) - 0.08)), add(add(d_84988, Value(q2_84994)), Value(0.08)), Value((y_84995 + 0.54)), Value((y_84995 + 0.62)), ({ const Value t189658[] = {t_84991, Value(0.96)}; call(G.dim8_3573, undefined, t189658, uint32_t(2)); })}; invoke(t189656, NM(107), SITE(124628), t189657, uint32_t(7)); }); });
}
} }
(void)({ const Value t189659 = self; ({ const Value t189660[] = {X_84987, Value(7.9), d_84988, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t189659, NM(738), SITE(124629), t189660, uint32_t(6)); }); });
(void)({ const Value t189661 = self; ({ const Value t189662[] = {X_84987, d_84988, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3574, NM(651), SITE(124630))}; invoke(t189661, NM(478), SITE(124631), t189662, uint32_t(6)); }); });
(void)({ const Value t189663 = self; ({ const Value t189664[] = {listed({listed({X_84987, Value(9.2), d_84988}), listed({add(X_84987, Value(1.1)), Value(9.5), d_84988}), listed({add(X_84987, Value(1.1)), Value(9.5), d_84988}), listed({X_84987, Value(9.95), d_84988})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t189663, NM(674), SITE(124632), t189664, uint32_t(2)); }); });
for (Walk t189665(listed({Value((-1.0)), Value(1.0)})); t189665.next();) { Value e_84996 = t189665.now();
(void)({ const Value t189666 = self; ({ const Value t189667[] = {Value((num(add(X_84987, Value((num(e_84996) * 1.5)))) - 0.16)), add(add(X_84987, Value((num(e_84996) * 1.5))), Value(0.16)), Value(((num(d_84988) - w_84990) - 1.9)), Value(((num(d_84988) - w_84990) - 1.6)), Value(0.0), Value(2.4), ({ const Value t189668[] = {c2_84989, Value(0.95)}; call(G.dim8_3573, undefined, t189668, uint32_t(2)); })}; invoke(t189666, NM(107), SITE(124633), t189667, uint32_t(7)); }); });
}
(void)({ const Value t189669 = self; ({ const Value t189670[] = {Value((num(X_84987) - 1.8)), add(X_84987, Value(1.8)), Value(((num(d_84988) - w_84990) - 1.95)), Value(((num(d_84988) - w_84990) - 1.55)), Value(2.4), Value(2.7), t_84991}; invoke(t189669, NM(107), SITE(124634), t189670, uint32_t(7)); }); });
return undefined;
}
// reel 107243
Value w14023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85067 = c[0]; Value d_85068 = c[1]; Value t189848 = c[2]; if (t189848.undef()) t189848 = Value(0.0); Value turn5_85069 = t189848; 
Value i0_85070 = lengthOf(get(self, NM(196), SITE(124709)), SITE(124710));
(void)({ const Value t189849 = self; ({ const Value t189850[] = {X_85067, d_85068}; invoke(t189849, NM(53), SITE(124711), t189850, uint32_t(2)); }); });
for (Walk t189851(listed({d_85068, add(d_85068, Value(0.62))})); t189851.next();) { Value e_85071 = t189851.now();
{
(void)({ const Value t189852 = self; ({ const Value t189853[] = {add(X_85067, Value(0.62)), Value(0.62), Value(0.62), e_85071, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t189852, NM(246), SITE(124712), t189853, uint32_t(5)); }); });
(void)({ const Value t189854 = self; ({ const Value t189855[] = {add(X_85067, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_85071) - 0.02)), get(G.C2_3574, NM(218), SITE(124713))}; invoke(t189854, NM(246), SITE(124714), t189855, uint32_t(5)); }); });
}
}
(void)({ const Value t189856 = self; ({ const Value t189857[] = {add(X_85067, Value(0.27)), add(X_85067, Value(0.97)), add(d_85068, Value(0.05)), add(d_85068, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t189856, NM(107), SITE(124715), t189857, uint32_t(7)); }); });
(void)({ const Value t189858 = self; ({ const Value t189859[] = {add(X_85067, Value(0.02)), d_85068, add(d_85068, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t189858, NM(109), SITE(124716), t189859, uint32_t(6)); }); });
if (truthy(turn5_85069)) {
(void)({ const Value t189860 = self; ({ const Value t189861[] = {i0_85070, add(X_85067, Value(0.6)), add(d_85068, Value(0.3)), turn5_85069}; invoke(t189860, NM(380), SITE(124717), t189861, uint32_t(4)); }); });
}
return undefined;
}
// function 108577
Value w14124(const Call& c) { (void)c;   const double s2_85675 = num(c.fn->held_()[0]); const double c2_85676 = num(c.fn->held_()[1]);  const Value t191667 = listOf(c[0]); Value t_85677 = element(t191667, 0.0); Value e_85678 = element(t191667, 1.0); 
return listed({Value(({ double t191668 = (s2_85675 * num(t_85677)); (t191668 + (c2_85676 * num(e_85678))); })), Value(({ double t191669 = (c2_85676 * num(t_85677)); (t191669 - (s2_85675 * num(e_85678))); }))});
}
// japan 109562
Value w14163(const Call& c) { (void)c;     Value R4_85805 = c[0]; 
return (truthy(get(R4_85805, NM(1594), SITE(125751))) ? ({ Arr* t191852 = array(4); spread(t191852, (truthy(get(R4_85805, NM(124), SITE(125750))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t191852->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t191852->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t191852->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t191852}; }) : null);
}
// sheet 109970
Value w14222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86097 = c[0]; 
Value id_86098 = (truthy(get(q2_86097, NM(1609), SITE(126201))) ? add(TX(1941), get(q2_86097, NM(49), SITE(126197))) : ({ double t192423 = Jround(num(({ const Value t192421 = get(q2_86097, NM(120), SITE(126198)); !t192421.none() ? t192421 : get(q2_86097, NM(77), SITE(126199)); }))); add(Value(t192423), (({ Value t192422 = get(q2_86097, NM(120), SITE(126200)); !equal(t192422, ({ 0.0; undefined; })); }) ? TX(563) : TX(5810))); }));
Value A3_86099 = ({ const Value t192424 = get(self, NM(2631), SITE(126202)); ({ const Value t192425[] = {id_86098}; invoke(t192424, NM(191), SITE(126203), t192425, uint32_t(1)); }); });
if (!truthy(A3_86099)) {
(void)({ const Value t192426 = get(self, NM(2631), SITE(126204)); ({ const Value t192427[] = {id_86098, (A3_86099 = (truthy(get(q2_86097, NM(1609), SITE(126205))) ? ({ const Value t192428[] = {self, id_86098, q2_86097}; construct(G.LockSheet_3690, t192428, uint32_t(3)); }) : ({ const Value t192429[] = {self, id_86098, q2_86097}; construct(G.Sheet_3689, t192429, uint32_t(3)); })))}; invoke(t192426, NM(194), SITE(126206), t192427, uint32_t(2)); }); });
}
return A3_86099;
}
// D10 110432
Value f14332(Value v_86727) { 
return listed({element(v_86727, 0.0), Value((num(element(v_86727, 1.0)) - 7.0)), element(v_86727, 2.0)});
}
// function 110548
Value w14369(const Call& c) { (void)c;   const Value h4_86881 = c.fn->held_()[0];  Value s2_86896 = c[0]; 
return Value((less(s2_86896, add(get(h4_86881, NM(120), SITE(126831)), Value(18.0)), 1) && less(s2_86896, Value((num(get(h4_86881, NM(121), SITE(126832))) - 18.0)), 0)));
}
// function 110984
Value w14452(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87275 = c.fn->held_()[0];  Value q2_87294 = c[0]; 
return Value(({ double t194169 = std::fabs((num(get(q2_87294, NM(77), SITE(127397))) - num(s2_87275))); less(Value(t194169), add(get(G.STOP_774, NM(125), SITE(127398)), Value(20.0)), 0); }));
}
// function 111020
Value w14460(const Call& c) { Globals& G = *now_; (void)c;   Box* i_87329 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_87330 = c[0]; 
return ({ const Value t194201[] = {i_87329->v, B13_87330}; call(G.lockHull_3032, undefined, t194201, uint32_t(2)); });
}
// u 111069
Value w14474(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_87405 = c.fn->held_()[0];  Value m3_87415 = c[0]; 
return Value(({ Value t194278 = ({ Value t194277 = get(d_87405, NM(7), SITE(127497)); add(t194277, Value(({ double t194276 = (num(m3_87415) - num(element(get(d_87405, NM(107), SITE(127498)), 0.0))); (t194276 * num(get(d_87405, NM(581), SITE(127499)))); }))); }); (num(t194278) / num(get(self, NM(3209), SITE(127500)))); }));
}
// curled 111307
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value r_87457 = c[0]; 
if ((((less(lengthOf(get(r_87457, NM(236), SITE(127524)), SITE(127525)), Value(8.0), 0) || ({ Value t194333 = get(r_87457, NM(197), SITE(127526)); less(t194333, Value((0.95 * num(get(r_87457, NM(4), SITE(127527))))), 1); })) || ({ Value t194334 = get(r_87457, NM(197), SITE(127528)); less(t194334, Value((0.22 * num(get(r_87457, NM(4), SITE(127529))))), 0); })) || ({ Value t194335 = get(r_87457, NM(13), SITE(127530)); less(t194335, Value((0.5 * num(get(r_87457, NM(468), SITE(127531))))), 1); }))) {
return Value(false);
}
Value p_87458 = ({ const Value t194336[] = {get(r_87457, NM(236), SITE(127532))}; call(G.ccw_3707, undefined, t194336, uint32_t(1)); }); Value b_87459 = ({ const Value t194337[] = {p_87458, ({ Value t194338 = get(r_87457, NM(239), SITE(127533)); add(t194338, Value((0.03 * num(get(r_87457, NM(197), SITE(127534)))))); })}; call(G.span5_3693, undefined, t194337, uint32_t(2)); });
if ((!truthy(b_87459) || ({ double t194340 = ({ Value t194339 = element(b_87459, 1.0); (num(t194339) - num(element(b_87459, 0.0))); }); (t194340 < (0.93 * num(get(r_87457, NM(4), SITE(127535))))); }))) {
return Value(false);
}
double n3_87460 = 0.0;
{ double i_87461 = 0.0;
for (; ({ double t194342 = i_87461; less(Value(t194342), lengthOf(p_87458, SITE(127536)), 0); }); (i_87461 = (i_87461 + 1.0))) {
{
Value a2_87462 = element(p_87458, i_87461); Value c2_87463 = element(p_87458, ({ double t194343 = (i_87461 + 1.0); Jmod(t194343, num(lengthOf(p_87458, SITE(127537)))); })); Value e_87464 = element(p_87458, ({ double t194344 = (i_87461 + 2.0); Jmod(t194344, num(lengthOf(p_87458, SITE(127538)))); })); Value u_87465 = listed({Value(({ Value t194345 = element(c2_87463, 0.0); (num(t194345) - num(element(a2_87462, 0.0))); })), Value(({ Value t194346 = element(c2_87463, 1.0); (num(t194346) - num(element(a2_87462, 1.0))); }))}); Value v_87466 = listed({Value(({ Value t194347 = element(e_87464, 0.0); (num(t194347) - num(element(c2_87463, 0.0))); })), Value(({ Value t194348 = element(e_87464, 1.0); (num(t194348) - num(element(c2_87463, 1.0))); }))});
if ((({ double t194358 = ({ double t194351 = ({ Value t194349 = element(u_87465, 0.0); (num(t194349) * num(element(v_87466, 1.0))); }); (t194351 - ({ Value t194350 = element(u_87465, 1.0); (num(t194350) * num(element(v_87466, 0.0))); })); }); (t194358 / ({ const double t194357 = ({ Value t194356 = ({ const Value t194352 = global(NM(14), SITE(127539)); ({ Arr* t194353 = array(1); spread(t194353, u_87465); const Value t194353r = invoke(t194352, NM(1778), SITE(127540), t194353->a, uint32_t(t194353->n)); keep(t194353); t194353r; }); }); (num(t194356) * num(({ const Value t194354 = global(NM(14), SITE(127541)); ({ Arr* t194355 = array(1); spread(t194355, v_87466); const Value t194355r = invoke(t194354, NM(1778), SITE(127542), t194355->a, uint32_t(t194355->n)); keep(t194355); t194355r; }); }))); }); truthy(t194357) ? t194357 : 1.0; })); }) < (-0.08))) {
(n3_87460 = (n3_87460 + 1.0));
}
}
} }
return Value((n3_87460 > 1.0));
}
// ROW5 113437
Value w14589(const Call& c) { (void)c;     Value i_87788 = c[0]; 
return Value((2.63 - (num(i_87788) * 0.275)));
}
// free 114064
Value w14595(const Call& c) { (void)c;      
return undefined;
}
// function 114141
Value w14601(const Call& c) { (void)c;   const Value sc_87828 = c.fn->held_()[0]; const Value out10_87829 = c.fn->held_()[1];  Value X_87834 = c[0]; 
return ({ const Value t195234 = sc_87828; ({ const Value t195235[] = {X_87834, out10_87829}; invoke(t195234, NM(188), SITE(128144), t195235, uint32_t(2)); }); });
}
// function 114941
Value w14679(const Call& c) { (void)c;     Value q2_88169 = c[0]; 
return Value(equal(q2_88169, null));
}
// free4 115408
bool f14761(Value X2_88625, Value r_88626, Value tun_88367, Value bri_88368, Value town2_88369, Value stops2_88370) { 
return (((!truthy(({ const Value t196930 = tun_88367; ({ const Value t196931[] = {Value(function(w14762, "", 1, {X2_88625, r_88626}, 2))}; invoke(t196930, NM(55), SITE(129648), t196931, uint32_t(1)); }); })) && !truthy(({ const Value t196932 = bri_88368; ({ const Value t196933[] = {Value(function(w14763, "", 1, {X2_88625, r_88626}, 2))}; invoke(t196932, NM(55), SITE(129649), t196933, uint32_t(1)); }); }))) && !truthy(({ const Value t196934 = town2_88369; ({ const Value t196935[] = {Value(function(w14764, "", 1, {X2_88625, r_88626}, 2))}; invoke(t196934, NM(55), SITE(129650), t196935, uint32_t(1)); }); }))) && !truthy(({ const Value t196936 = stops2_88370; ({ const Value t196937[] = {Value(function(w14765, "", 1, {X2_88625, r_88626}, 2))}; invoke(t196936, NM(55), SITE(129651), t196937, uint32_t(1)); }); })));
}
Value w14761(const Call& c) { (void)c; const Value tun_88367 = c.fn->held_()[0]; const Value bri_88368 = c.fn->held_()[1]; const Value town2_88369 = c.fn->held_()[2]; const Value stops2_88370 = c.fn->held_()[3]; return Value(f14761(c[0], c[1], tun_88367, bri_88368, town2_88369, stops2_88370)); }
// function 115630
Value w14805(const Call& c) { (void)c;   const Value L3_88757 = c.fn->held_()[0]; const Value R02_88769 = c.fn->held_()[1]; const Value p_88792 = c.fn->held_()[2]; const Value col_88795 = c.fn->held_()[3];  Value A3_88825 = c[0]; Value B13_88826 = c[1]; Value C6_88827 = c[2]; Value D10_88828 = c[3]; 
return ({ const Value t197367 = L3_88757; ({ const Value t197368[] = {({ Arr* t197369 = array(2); t197369->push(p_88792); spread(t197369, A3_88825); const Value t197369r = call(R02_88769, undefined, t197369->a, uint32_t(t197369->n)); keep(t197369); t197369r; }), ({ Arr* t197370 = array(2); t197370->push(p_88792); spread(t197370, B13_88826); const Value t197370r = call(R02_88769, undefined, t197370->a, uint32_t(t197370->n)); keep(t197370); t197370r; }), ({ Arr* t197371 = array(2); t197371->push(p_88792); spread(t197371, C6_88827); const Value t197371r = call(R02_88769, undefined, t197371->a, uint32_t(t197371->n)); keep(t197371); t197371r; }), ({ Arr* t197372 = array(2); t197372->push(p_88792); spread(t197372, D10_88828); const Value t197372r = call(R02_88769, undefined, t197372->a, uint32_t(t197372->n)); keep(t197372); t197372r; }), col_88795, Value(3.0)}; invoke(t197367, NM(1650), SITE(130006), t197368, uint32_t(6)); }); });
}
// up 115714
Value w14828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88908 = c.fn->held_()[0];  Value X_88914 = c[0]; 
return ({ const Value t197547[] = {Value((16.0 - std::fabs((num(X_88914) - num(s2_88908))))), Value(0.0), Value(7.0)}; call(G.ease_227, undefined, t197547, uint32_t(3)); });
}
// P15 115773
Value w14838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_88968 = c.fn->held_()[0]; const Value X_88966 = c.fn->held_()[1]; const Value out10_88882 = c.fn->held_()[2]; const Value at15_88881 = c.fn->held_()[3]; const Value side7_88901 = c.fn->held_()[4];  Value o_88972 = c[0]; Value d_88973 = c[1]; 
double w_88974 = (num(d_88973) * (1.35 + (1.6 * (1.0 - num(({ const Value t197586[] = {o_88972, e_88968, add(e_88968, Value(5.0))}; call(G.ease_227, undefined, t197586, uint32_t(3)); })))))); Value c2_88975 = ({ const Value t197587 = self; ({ const Value t197588[] = {add(X_88966, Value(w_88974)), out10_88882}; invoke(t197587, NM(188), SITE(130195), t197588, uint32_t(2)); }); });
return ({ const Value t197589[] = {c2_88975, Value((num(side7_88901) * num(o_88972))), add((less(o_88972, add(e_88968, Value(0.7)), 0) ? get(c2_88975, NM(215), SITE(130196)) : ({ const Value t197590 = self; ({ const Value t197591[] = {c2_88975, side7_88901, o_88972, add(X_88966, Value(w_88974))}; invoke(t197590, NM(1194), SITE(130197), t197591, uint32_t(4)); }); })), Value(0.06))}; call(at15_88881, undefined, t197589, uint32_t(3)); });
}
// stamp 116057
Value w14882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89304 = c[0]; Value out10_89305 = c[1]; Value t198168 = c[2]; if (t198168.undef()) t198168 = Value(2.0); Value level2_89306 = t198168; 
Value slope2_89307 = (equal(get(i_89304, NM(56), SITE(130747)), TX(702)) ? Value(function(w14883, "", 1, {i_89304, self}, 2)) : (equal(get(i_89304, NM(56), SITE(130746)), TX(2013)) ? Value(function(w14884, "", 1, {i_89304, self}, 2)) : null)); Value f3_89308 = element(element(G.LEVELS2_3861, level2_89306), 1.0); Value old3_89310 = get(i_89304, NM(1720), SITE(130748)); Value opt_89311 = made(SHAPE(2077), {get(self, NM(347), SITE(130749)), (truthy(get(i_89304, NM(81), SITE(130751))) ? null : get(i_89304, NM(107), SITE(130750))), Value((!!truthy(get(i_89304, NM(398), SITE(130752))) && !truthy(get(i_89304, NM(81), SITE(130753))))), ({ const bool t198176 = !truthy(get(i_89304, NM(398), SITE(130754))); !t198176 ? Value(t198176) : ((equal(get(i_89304, NM(56), SITE(130768)), TX(702)) || equal(get(i_89304, NM(56), SITE(130769)), TX(2013))) ? ({ const Value t198169[] = {get(i_89304, NM(56), SITE(130755)), slope2_89307}; call(G.read3_3728, undefined, t198169, uint32_t(2)); }) : ((equal(get(i_89304, NM(56), SITE(130766)), TX(1191)) || equal(get(i_89304, NM(56), SITE(130767)), TX(707))) ? ({ const Value t198170[] = {get(i_89304, NM(56), SITE(130756))}; call(G.read3_3728, undefined, t198170, uint32_t(1)); }) : (equal(get(i_89304, NM(56), SITE(130765)), TX(4233)) ? ({ const Value t198171[] = {get(get(i_89304, NM(581), SITE(130757)), NM(110), SITE(130758))}; call(G.read3_3728, undefined, t198171, uint32_t(1)); }) : (truthy(({ const bool t198175 = equal(get(i_89304, NM(56), SITE(130761)), TX(8924)); !t198175 ? Value(t198175) : ({ const Value t198173 = G.HUTS_3494; ({ const Value t198174[] = {get(get(i_89304, NM(581), SITE(130762)), NM(64), SITE(130763))}; invoke(t198173, NM(57), SITE(130764), t198174, uint32_t(1)); }); }); })) ? ({ const Value t198172[] = {get(get(i_89304, NM(581), SITE(130759)), NM(64), SITE(130760))}; call(G.read3_3728, undefined, t198172, uint32_t(1)); }) : null)))); })});
(void)({ const bool t198177 = true; set(i_89304, NM(885), Value(t198177), SITE(130770)); t198177; });
(void)({ const Value t198178 = level2_89306; set(i_89304, NM(438), t198178, SITE(130771)); t198178; });
(void)({ const bool t198179 = false; set(i_89304, NM(81), Value(t198179), SITE(130772)); t198179; });
Value w_89312 = get(self, NM(4), SITE(130773)); Value st4_89313 = get(self, NM(146), SITE(130774)); Value paint4_89314 = Value(function(w14886, "paint4", 2, {st4_89313, i_89304, opt_89311, f3_89308, old3_89310}, 2));
Value m0_89315 = get(i_89304, NM(250), SITE(130775)); Value g0_89316 = get(i_89304, NM(268), SITE(130776)); Value c0_89317 = get(i_89304, NM(1065), SITE(130777)); Value h0_89318 = get(i_89304, NM(462), SITE(130778));
(void)({ const Value t198183 = ({ const Value t198182 = ({ const Value t198181 = ({ const Value t198180 = null; set(i_89304, NM(462), t198180, SITE(130779)); t198180; }); set(i_89304, NM(1065), t198181, SITE(130780)); t198181; }); set(i_89304, NM(268), t198182, SITE(130781)); t198182; }); set(i_89304, NM(250), t198183, SITE(130782)); t198183; });
{ Finally fin_198184([&] {
(void)({ const Value t198185 = get(self, NM(327), SITE(130783)); ({ const Value t198186[] = {m0_89315}; invoke(t198185, NM(488), SITE(130784), t198186, uint32_t(1)); }); });
(void)({ const Value t198187 = get(self, NM(327), SITE(130785)); ({ const Value t198188[] = {g0_89316}; invoke(t198187, NM(488), SITE(130786), t198188, uint32_t(1)); }); });
(void)({ const Value t198189 = get(self, NM(327), SITE(130787)); ({ const Value t198190[] = {c0_89317}; invoke(t198189, NM(488), SITE(130788), t198190, uint32_t(1)); }); });
(void)({ const Value t198191 = get(self, NM(327), SITE(130789)); ({ const Value t198192[] = {h0_89318}; invoke(t198191, NM(488), SITE(130790), t198192, uint32_t(1)); }); });
});
try {
if (equal(get(i_89304, NM(56), SITE(130791)), TX(701))) {
{
Value c3_89337 = ({ Value t198194 = get(i_89304, NM(37), SITE(130792)); f4487(t198194, get(i_89304, NM(36), SITE(130793))); }); Value t_89338 = ({ const Value t198195 = get(self, NM(327), SITE(130794)); ({ const Value t198196[] = {Value(256.0), Value(128.0)}; invoke(t198195, NM(1344), SITE(130795), t198196, uint32_t(2)); }); });
(void)({ const Value t198197 = get(self, NM(327), SITE(130796)); ({ const Value t198198[] = {t_89338, c3_89337}; invoke(t198197, NM(176), SITE(130797), t198198, uint32_t(2)); }); });
(void)({ const Value t198199 = made(SHAPE(2078), {t_89338, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w14887, "free", 0, {t_89338, self}, 2))}); set(i_89304, NM(1720), t198199, SITE(130798)); t198199; });
Value p2_89339 = ({ const Value t198200 = self; ({ const Value t198201[] = {get(i_89304, NM(108), SITE(130799)), out10_89305}; invoke(t198200, NM(188), SITE(130800), t198201, uint32_t(2)); }); });
(void)({ const Value t198202 = self; ({ const Value t198203[] = {i_89304, out10_89305, p2_89339, (less(get(i_89304, NM(109), SITE(130803)), Value(0.0), 0) ? Value(((-num(get(p2_89339, NM(1688), SITE(130801)))) - 1.3)) : add(get(p2_89339, NM(1689), SITE(130802)), Value(1.3))), get(p2_89339, NM(215), SITE(130804))}; invoke(t198202, NM(662), SITE(130805), t198203, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_89304, NM(56), SITE(130806)), TX(1282))) {
{
Value Q6_89340 = ({ const Value t198204 = w_89312; ({ const Value t198205[] = {get(i_89304, NM(108), SITE(130807))}; invoke(t198204, NM(141), SITE(130808), t198205, uint32_t(1)); }); }); Value z_89341 = ({ Value t198210 = ({ const Value t198206[] = {Q6_89340}; call(G.farOf_243, undefined, t198206, uint32_t(1)); }); add(t198210, ({ const Value t198207[] = {Q6_89340, Value((-1.0)), ({ const Value t198208 = get(self, NM(109), SITE(130809)); ({ const Value t198209[] = {get(i_89304, NM(108), SITE(130810)), Value((-1.0))}; invoke(t198208, NM(523), SITE(130811), t198209, uint32_t(2)); }); })}; call(G.signOff_1145, undefined, t198207, uint32_t(3)); })); }); Value H7_89342 = ({ const Value t198211 = w_89312; ({ const Value t198212[] = {get(i_89304, NM(108), SITE(130812))}; invoke(t198211, NM(40), SITE(130813), t198212, uint32_t(1)); }); });
(void)({ const Value t198214 = ({ Value t198213 = made(SHAPE(2079), {get(i_89304, NM(108), SITE(130814)), z_89341, H7_89342, Value(15.0), Value(5.0), Value(256.0)}); f14886(t198213, Value(function(w14888, "", 1, {i_89304}, 2)), st4_89313, i_89304, opt_89311, f3_89308, old3_89310); }); set(i_89304, NM(1720), t198214, SITE(130815)); t198214; });
if (!truthy(get(i_89304, NM(1720), SITE(130816)))) {
return undefined;
}
Value p2_89343 = ({ const Value t198215 = self; ({ const Value t198216[] = {get(i_89304, NM(108), SITE(130817)), out10_89305}; invoke(t198215, NM(188), SITE(130818), t198216, uint32_t(2)); }); }); Value o_89344 = ({ const Value t198217 = self; ({ const Value t198218[] = {get(i_89304, NM(108), SITE(130819)), p2_89343, get(get(i_89304, NM(1720), SITE(130820)), NM(237), SITE(130821)), ({ const Value t198219[] = {Q6_89340, Value(1.0), ({ const Value t198220 = get(self, NM(109), SITE(130822)); ({ const Value t198221[] = {get(i_89304, NM(108), SITE(130823)), Value(1.0)}; invoke(t198220, NM(523), SITE(130824), t198221, uint32_t(2)); }); })}; call(G.signOff_1145, undefined, t198219, uint32_t(3)); }), out10_89305}; invoke(t198217, NM(3271), SITE(130825), t198218, uint32_t(5)); }); });
if (truthy(({ const bool t198223 = !truthy(get(self, NM(340), SITE(130826))); !t198223 ? Value(t198223) : ({ const Value t198222[] = {w_89312, get(i_89304, NM(108), SITE(130827))}; call(G.at9_3447, undefined, t198222, uint32_t(2)); }); }))) {
{
(void)({ const Value t198224 = self; ({ const Value t198225[] = {i_89304, out10_89305, p2_89343, ({ Value t198226 = add(get(p2_89343, NM(1689), SITE(130828)), Value(0.25)); add(t198226, Value(Jmax(0.0, ((-num(get(get(i_89304, NM(1720), SITE(130829)), NM(237), SITE(130830)))) - 0.85)))); }), get(p2_89343, NM(215), SITE(130831)), Value(false), Value((-0.7))}; invoke(t198224, NM(662), SITE(130832), t198225, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t198227 = self; ({ const Value t198228[] = {i_89304, out10_89305, p2_89343, o_89344, get(p2_89343, NM(215), SITE(130833)), Value(false), Value(({ Value t198235 = ({ const Value t198229 = self; ({ const Value t198230[] = {p2_89343, add(o_89344, get(get(i_89304, NM(1720), SITE(130834)), NM(237), SITE(130835)))}; invoke(t198229, NM(2231), SITE(130836), t198230, uint32_t(2)); }); }); Value t198236 = ({ const Value t198231 = self; ({ const Value t198232[] = {p2_89343, o_89344}; invoke(t198231, NM(2231), SITE(130837), t198232, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t198235)), num(t198236)), num(({ const Value t198233 = self; ({ const Value t198234[] = {p2_89343, add(o_89344, get(get(i_89304, NM(1720), SITE(130838)), NM(238), SITE(130839)))}; invoke(t198233, NM(2231), SITE(130840), t198234, uint32_t(2)); }); }))); }))}; invoke(t198227, NM(662), SITE(130841), t198228, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_89304, NM(56), SITE(130842)), TX(2458))) {
{
(void)({ const Value t198240 = ({ Value t198239 = made(SHAPE(2080), {Value((num(get(get(i_89304, NM(135), SITE(130843)), NM(77), SITE(130844))) - 58.0)), Value(26.3), ({ const Value t198237 = w_89312; ({ const Value t198238[] = {Value((num(get(get(i_89304, NM(135), SITE(130845)), NM(77), SITE(130846))) - 58.0))}; invoke(t198237, NM(40), SITE(130847), t198238, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f14886(t198239, Value(function(w14890, "", 1, {i_89304}, 2)), st4_89313, i_89304, opt_89311, f3_89308, old3_89310); }); set(i_89304, NM(1720), t198240, SITE(130848)); t198240; });
if (!truthy(get(i_89304, NM(1720), SITE(130849)))) {
return undefined;
}
Value p2_89346 = ({ const Value t198241 = self; ({ const Value t198242[] = {get(i_89304, NM(108), SITE(130850)), out10_89305}; invoke(t198241, NM(188), SITE(130851), t198242, uint32_t(2)); }); });
(void)({ const Value t198243 = self; ({ const Value t198244[] = {i_89304, out10_89305, p2_89346, Value(({ Value t198245 = add(get(p2_89346, NM(1689), SITE(130852)), Value(1.4)); (num(t198245) - num(get(get(i_89304, NM(1720), SITE(130853)), NM(237), SITE(130854)))); })), ({ const Value t198246 = self; ({ const Value t198247[] = {p2_89346, Value(1.0), Value(({ Value t198248 = add(get(p2_89346, NM(1689), SITE(130855)), Value(1.4)); (num(t198248) - num(get(get(i_89304, NM(1720), SITE(130856)), NM(237), SITE(130857)))); })), get(i_89304, NM(108), SITE(130858))}; invoke(t198246, NM(1194), SITE(130859), t198247, uint32_t(4)); }); })}; invoke(t198243, NM(662), SITE(130860), t198244, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_89304, NM(56), SITE(130861)), TX(2457))) {
{
(void)({ const Value t198252 = ({ Value t198251 = made(SHAPE(2080), {get(get(i_89304, NM(135), SITE(130862)), NM(77), SITE(130863)), Value(25.0), ({ const Value t198249 = w_89312; ({ const Value t198250[] = {get(get(i_89304, NM(135), SITE(130864)), NM(77), SITE(130865))}; invoke(t198249, NM(40), SITE(130866), t198250, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f14886(t198251, Value(function(w14891, "", 1, {i_89304}, 2)), st4_89313, i_89304, opt_89311, f3_89308, old3_89310); }); set(i_89304, NM(1720), t198252, SITE(130867)); t198252; });
if (truthy(get(i_89304, NM(1720), SITE(130868)))) {
(void)({ const Value t198255 = ({ const Value t198253 = get(self, NM(327), SITE(130869)); ({ const Value t198254[] = {TX(2466), f3984(self, i_89304, out10_89305)}; invoke(t198253, NM(1784), SITE(130870), t198254, uint32_t(2)); }); }); set(i_89304, NM(250), t198255, SITE(130871)); t198255; });
}
return undefined;
}
}
if ((equal(get(i_89304, NM(56), SITE(130872)), TX(1191)) || equal(get(i_89304, NM(56), SITE(130873)), TX(707)))) {
{
bool shop2_89349 = equal(get(i_89304, NM(56), SITE(130874)), TX(1191)); Value H7_89350 = ({ const Value t198256 = w_89312; ({ const Value t198257[] = {get(i_89304, NM(580), SITE(130875))}; invoke(t198256, NM(40), SITE(130876), t198257, uint32_t(1)); }); });
(void)({ const Value t198259 = ({ Value t198258 = made(SHAPE(2081), {get(i_89304, NM(580), SITE(130877)), (shop2_89349 ? Value(25.0) : get(G.WC_1262, NM(133), SITE(130878))), H7_89350, Value(26.0), Value(3.0), Value((shop2_89349 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_89349)}); f14886(t198258, Value(function(w14892, "", 1, {Value(shop2_89349), i_89304, H7_89350}, 2)), st4_89313, i_89304, opt_89311, f3_89308, old3_89310); }); set(i_89304, NM(1720), t198259, SITE(130879)); t198259; });
if ((!truthy(get(i_89304, NM(1720), SITE(130880))) || !truthy(f4354(i_89304, get(i_89304, NM(56), SITE(130881)), undefined)))) {
return undefined;
}
(void)({ const Value t198261 = i_89304; Value t198260 = get(t198261, NM(956), SITE(130882)); if (!truthy(t198260)) { t198260 = ({ Value t198264 = get(i_89304, NM(580), SITE(130884)); Value t198265 = (shop2_89349 ? Value(G.SHOP2_3643) : get(G.WC_1262, NM(133), SITE(130885))); Value t198266 = listed({(shop2_89349 ? ({ const Value t198262[] = {w_89312, get(i_89304, NM(135), SITE(130886))}; call(G.doorOf_1249, undefined, t198262, uint32_t(2)); }) : Value(({ Value t198263 = get(G.WC_1262, NM(886), SITE(130887)); (num(t198263) - num(get(G.WC_1262, NM(580), SITE(130888)))); })))}); f4384(self, i_89304, out10_89305, t198264, t198265, (shop2_89349 ? 1.0 : (-1.0)), t198266, get(i_89304, NM(136), SITE(130889))); }); set(t198261, NM(956), t198260, SITE(130883)); } t198260; });
(void)f4396(self, i_89304, out10_89305, get(i_89304, NM(956), SITE(130890)));
return undefined;
}
}
if (equal(get(i_89304, NM(56), SITE(130891)), TX(702))) {
{
Value H7_89352 = ({ const Value t198267 = get(self, NM(3159), SITE(130892)); ({ const Value t198268[] = {get(i_89304, NM(1828), SITE(130893)), get(i_89304, NM(133), SITE(130894))}; invoke(t198267, NM(53), SITE(130895), t198268, uint32_t(2)); }); });
(void)({ const Value t198270 = ({ Value t198269 = made(SHAPE(2082), {get(i_89304, NM(1828), SITE(130896)), get(i_89304, NM(133), SITE(130897)), H7_89352, Value(2.2), Value((less(get(i_89304, NM(133), SITE(130898)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_89304, NM(133), SITE(130900)), Value(240.0), 0) && less(get(i_89304, NM(444), SITE(130901)), Value(120.0), 0)) ? 512.0 : (less(get(i_89304, NM(133), SITE(130899)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_89304, NM(799), SITE(130902)), Value(0.5)), get(i_89304, NM(444), SITE(130903)), Value((less(get(i_89304, NM(133), SITE(130906)), Value(200.0), 0) ? 4.0 : (less(get(i_89304, NM(133), SITE(130905)), Value(300.0), 0) ? 2.4 : (less(get(i_89304, NM(133), SITE(130904)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_89304, NM(133), SITE(130907)), Value(600.0), 0))}); f14886(t198269, Value(function(w14893, "", 1, {i_89304}, 2)), st4_89313, i_89304, opt_89311, f3_89308, old3_89310); }); set(i_89304, NM(1720), t198270, SITE(130908)); t198270; });
if (!truthy(get(i_89304, NM(1720), SITE(130909)))) {
return undefined;
}
Value solid3_89353 = ({ const bool t198271 = less(get(i_89304, NM(133), SITE(130910)), Value(600.0), 0); !t198271 ? Value(t198271) : f4354(i_89304, TX(702), slope2_89307); });
(void)({ const Value t198272 = self; ({ const Value t198273[] = {i_89304, out10_89305, H7_89352, solid3_89353}; invoke(t198272, NM(3272), SITE(130911), t198273, uint32_t(4)); }); });
if (truthy(solid3_89353)) {
(void)f4396(self, i_89304, out10_89305, ({ const Value t198275 = i_89304; Value t198274 = get(t198275, NM(956), SITE(130912)); if (!truthy(t198274)) { t198274 = ({ Value t198276 = get(i_89304, NM(799), SITE(130914)); Value t198277 = Value(function(w14894, "", 0, {i_89304}, 2)); Value t198278 = Value(function(w14895, "", 3, {i_89304, self}, 2)); f4374(self, i_89304, out10_89305, t198276, t198277, t198278, Value(function(w14896, "", 1, {i_89304, H7_89352, self}, 2))); }); set(t198275, NM(956), t198274, SITE(130913)); } t198274; }));
}
return undefined;
}
}
if (equal(get(i_89304, NM(56), SITE(130915)), TX(704))) {
{
(void)({ const Value t198279 = get(self, NM(340), SITE(130916)); ({ const Value t198280[] = {self, i_89304, out10_89305, paint4_89314}; invoke(t198279, NM(376), SITE(130917), t198280, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_89304, NM(56), SITE(130918)), TX(2013))) {
{
Value X2_89359 = add(get(i_89304, NM(1828), SITE(130919)), Value(25.0)); Value face5_89360 = ({ const Value t198281 = get(i_89304, NM(674), SITE(130920)); truthy(t198281) ? t198281 : get(get(get(st4_89313, NM(4), SITE(130921)), NM(78), SITE(130922)), NM(3273), SITE(130923)); }); Value z_89361 = (truthy(get(i_89304, NM(674), SITE(130931))) ? get(get(i_89304, NM(674), SITE(130924)), NM(133), SITE(130925)) : (truthy(face5_89360) ? ({ const Value t198282 = face5_89360; ({ const Value t198283[] = {({ const Value t198284 = w_89312; ({ const Value t198285[] = {add(X2_89359, Value((truthy(get(i_89304, NM(122), SITE(130928))) ? (num(({ Value t198286 = element(get(i_89304, NM(122), SITE(130926)), 0.0); add(t198286, element(get(i_89304, NM(122), SITE(130927)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t198284, NM(112), SITE(130929), t198285, uint32_t(1)); }); })}; invoke(t198282, NM(133), SITE(130930), t198283, uint32_t(1)); }); }) : Value(60.0))); Value H7_89362 = ({ const Value t198287 = w_89312; ({ const Value t198288[] = {X2_89359}; invoke(t198287, NM(40), SITE(130932), t198288, uint32_t(1)); }); });
(void)({ const Value t198290 = ({ Value t198289 = made(SHAPE(2083), {X2_89359, z_89361, H7_89362, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_89304, NM(1885), SITE(130933)))), Value(25.2), Value(!truthy(get(i_89304, NM(674), SITE(130934)))), Value(!truthy(get(i_89304, NM(674), SITE(130935))))}); f14886(t198289, Value(function(w14897, "", 1, {face5_89360, st4_89313}, 2)), st4_89313, i_89304, opt_89311, f3_89308, old3_89310); }); set(i_89304, NM(1720), t198290, SITE(130936)); t198290; });
if (!truthy(get(i_89304, NM(1720), SITE(130937)))) {
return undefined;
}
if (truthy(get(get(i_89304, NM(1720), SITE(130938)), NM(356), SITE(130939)))) {
(void)({ const Value t198291 = get(get(i_89304, NM(1720), SITE(130940)), NM(356), SITE(130941)); set(i_89304, NM(1885), t198291, SITE(130942)); t198291; });
}
(void)({ Value t198293 = get(i_89304, NM(1720), SITE(130944)); ({ const Value t198292 = get(i_89304, NM(1885), SITE(130943)); set(t198293, NM(356), t198292, SITE(130945)); t198292; }); });
Value solid3_89363 = ({ const bool t198294 = !truthy(get(i_89304, NM(674), SITE(130946))); !t198294 ? Value(t198294) : f4354(i_89304, TX(2013), slope2_89307); });
if ((!truthy(solid3_89363) && !truthy(get(i_89304, NM(674), SITE(130947))))) {
{
(void)({ const Value t198295 = get(i_89304, NM(1720), SITE(130948)); invoke(t198295, NM(488), SITE(130949), nullptr, uint32_t(0)); });
(void)({ const Value t198296 = null; set(i_89304, NM(1720), t198296, SITE(130950)); t198296; });
(void)({ const bool t198297 = true; set(i_89304, NM(1785), Value(t198297), SITE(130951)); t198297; });
return undefined;
}
}
(void)({ const Value t198298 = self; ({ const Value t198299[] = {i_89304, out10_89305, solid3_89363}; invoke(t198298, NM(1404), SITE(130952), t198299, uint32_t(3)); }); });
if (truthy(solid3_89363)) {
{
(void)({ const Value t198301 = i_89304; Value t198300 = get(t198301, NM(956), SITE(130953)); if (!truthy(t198300)) { t198300 = ({ Value t198302 = Value(function(w14898, "", 1, {i_89304}, 2)); Value t198303 = Value(function(w14899, "", 1, {}, 2)); f4374(self, i_89304, out10_89305, Value(50.0), t198302, t198303, Value(function(w14900, "", 1, {w_89312, X2_89359, H7_89362}, 2))); }); set(t198301, NM(956), t198300, SITE(130954)); } t198300; });
if (truthy(get(i_89304, NM(122), SITE(130955)))) {
(void)({ Value t198305 = get(i_89304, NM(956), SITE(130957)); ({ const Value t198304 = get(i_89304, NM(122), SITE(130956)); set(t198305, NM(122), t198304, SITE(130958)); t198304; }); });
}
(void)f4396(self, i_89304, out10_89305, get(i_89304, NM(956), SITE(130959)));
if (!truthy(get(i_89304, NM(462), SITE(130960)))) {
{
(void)({ const Value t198306 = get(self, NM(327), SITE(130961)); ({ const Value t198307[] = {get(i_89304, NM(250), SITE(130962))}; invoke(t198306, NM(488), SITE(130963), t198307, uint32_t(1)); }); });
(void)({ const Value t198308 = get(self, NM(327), SITE(130964)); ({ const Value t198309[] = {get(i_89304, NM(1065), SITE(130965))}; invoke(t198308, NM(488), SITE(130966), t198309, uint32_t(1)); }); });
(void)({ const Value t198310 = get(i_89304, NM(1720), SITE(130967)); invoke(t198310, NM(488), SITE(130968), nullptr, uint32_t(0)); });
(void)({ const Value t198313 = ({ const Value t198312 = ({ const Value t198311 = null; set(i_89304, NM(1720), t198311, SITE(130969)); t198311; }); set(i_89304, NM(1065), t198312, SITE(130970)); t198312; }); set(i_89304, NM(250), t198313, SITE(130971)); t198313; });
(void)({ const bool t198314 = true; set(i_89304, NM(1785), Value(t198314), SITE(130972)); t198314; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_89304, NM(56), SITE(130973)), TX(3677))) {
{
Value X2_89368 = add(get(i_89304, NM(1828), SITE(130974)), Value(25.0)); Value G17_89369 = get(i_89304, NM(441), SITE(130975));
(void)({ const Value t198318 = ({ Value t198317 = made(SHAPE(2084), {X2_89368, Value(47.0), ({ const Value t198315 = w_89312; ({ const Value t198316[] = {X2_89368}; invoke(t198315, NM(40), SITE(130976), t198316, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G17_89369) * 1.2))), Value(4.7), Value(17.0)})}); f14886(t198317, Value(function(w14901, "", 1, {st4_89313}, 2)), st4_89313, i_89304, opt_89311, f3_89308, old3_89310); }); set(i_89304, NM(1720), t198318, SITE(130977)); t198318; });
if (truthy(get(i_89304, NM(1720), SITE(130978)))) {
(void)({ const Value t198319 = self; ({ const Value t198320[] = {i_89304, out10_89305}; invoke(t198319, NM(3274), SITE(130979), t198320, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t198324 = (equal(get(i_89304, NM(56), SITE(130980)), TX(8924)) && !truthy(get(i_89304, NM(3270), SITE(130981)))); !t198324 ? Value(t198324) : ({ const Value t198323 = get(get(i_89304, NM(581), SITE(130982)), NM(1409), SITE(130983)); truthy(t198323) ? t198323 : ({ const Value t198321 = G.LIVE3_3609; ({ const Value t198322[] = {get(get(i_89304, NM(581), SITE(130984)), NM(64), SITE(130985))}; invoke(t198321, NM(57), SITE(130986), t198322, uint32_t(1)); }); }); }); }))) {
{
Value q3_89371 = get(i_89304, NM(581), SITE(130987)); Value p2_89372 = ({ const Value t198325 = self; ({ const Value t198326[] = {get(i_89304, NM(108), SITE(130988)), out10_89305}; invoke(t198325, NM(188), SITE(130989), t198326, uint32_t(2)); }); }); Value edge5_89373 = (less(get(i_89304, NM(109), SITE(130992)), Value(0.0), 0) ? get(p2_89372, NM(1688), SITE(130990)) : get(p2_89372, NM(1689), SITE(130991))); Value z0_89374 = (less(get(i_89304, NM(109), SITE(130994)), Value(0.0), 0) ? add(Value(30.0), get(p2_89372, NM(1688), SITE(130993))) : Value(35.6)); double lat2_89375 = ({ Value t198330 = get(i_89304, NM(109), SITE(130995)); (num(t198330) * num(add(edge5_89373, (truthy(get(q3_89371, NM(1409), SITE(131002))) ? get(q3_89371, NM(879), SITE(130996)) : Value(({ double t198329 = (truthy(({ const Value t198327 = get(self, NM(109), SITE(130997)); ({ const Value t198328[] = {get(i_89304, NM(108), SITE(130998)), get(i_89304, NM(109), SITE(130999))}; invoke(t198327, NM(523), SITE(131000), t198328, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t198329, (num(get(q3_89371, NM(133), SITE(131001))) - num(z0_89374))); })))))); }); Value z_89376 = ({ const Value t198331 = self; ({ const Value t198332[] = {p2_89372, Value(lat2_89375)}; invoke(t198331, NM(1697), SITE(131003), t198332, uint32_t(2)); }); }); Value feet4_89377 = Value(array()); Value h4_89378 = ({ const Value t198333 = self; ({ const Value t198334[] = {p2_89372, get(i_89304, NM(109), SITE(131004)), Value(std::fabs(lat2_89375)), get(i_89304, NM(108), SITE(131005))}; invoke(t198333, NM(1194), SITE(131006), t198334, uint32_t(4)); }); });
if ((less(h4_89378, Value((num(get(p2_89372, NM(215), SITE(131007))) - 200.0)), 0) || (less(get(i_89304, NM(109), SITE(131008)), Value(0.0), 0) && !equal(({ const Value t198335 = self; ({ const Value t198336[] = {get(i_89304, NM(108), SITE(131009)), z_89376, h4_89378}; invoke(t198335, NM(1497), SITE(131010), t198336, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t198337 = true; set(i_89304, NM(1785), Value(t198337), SITE(131011)); t198337; });
return undefined;
}
}
{ double k_89379 = (-G.FEET_3610);
for (; ({ double t198339 = k_89379; (t198339 <= G.FEET_3610); }); (k_89379 = (k_89379 + 1.0))) {
{
Value X_89380 = ({ Value t198341 = get(i_89304, NM(108), SITE(131012)); add(t198341, Value(({ double t198340 = k_89379; (t198340 * G.STEP10_3611); }))); }); Value P15_89381 = ({ const Value t198342 = self; ({ const Value t198343[] = {X_89380, out10_89305}; invoke(t198342, NM(188), SITE(131013), t198343, uint32_t(2)); }); }); Value e_89382 = (less(get(i_89304, NM(109), SITE(131016)), Value(0.0), 0) ? get(P15_89381, NM(1688), SITE(131014)) : get(P15_89381, NM(1689), SITE(131015)));
{ double j_89383 = (-G.ROWS6_3612);
for (; ({ double t198345 = j_89383; (t198345 <= G.ROWS6_3612); }); (j_89383 = (j_89383 + 1.0))) {
{
double o_89384 = ({ Value t198347 = get(i_89304, NM(109), SITE(131017)); (num(t198347) * (lat2_89375 + ({ double t198346 = j_89383; (t198346 * G.APART2_3613); }))); });
(void)({ const Value t198348 = feet4_89377; ({ const Value t198349[] = {(less(Value(o_89384), add(e_89382, Value(0.3)), 0) ? get(P15_89381, NM(215), SITE(131018)) : ({ const Value t198350 = self; ({ const Value t198351[] = {P15_89381, get(i_89304, NM(109), SITE(131019)), Value(o_89384), X_89380}; invoke(t198350, NM(1194), SITE(131020), t198351, uint32_t(4)); }); }))}; invoke(t198348, NM(2), SITE(131021), t198349, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_89371, NM(1409), SITE(131022)))) {
{
double N8_89385 = ((2.0 * G.ROWS6_3612) + 1.0);
{ double k_89386 = (G.FEET_3610 - 7.0);
for (; ({ double t198353 = k_89386; (t198353 < (G.FEET_3610 + 7.0)); }); (k_89386 = (k_89386 + 1.0))) {
{ double j_89387 = 1.0;
for (; (j_89387 < (N8_89385 - 2.0)); (j_89387 = (j_89387 + 1.0))) {
{
double a2_89388 = ({ double t198355 = (k_89386 * N8_89385); (t198355 + j_89387); }); Value l_89389 = listed({Value(a2_89388), Value((a2_89388 + 1.0)), Value((a2_89388 + N8_89385)), Value(((a2_89388 + N8_89385) + 1.0))}); Value hs_89390 = ({ const Value t198356 = l_89389; ({ const Value t198357[] = {Value(function(w14902, "", 1, {feet4_89377}, 2))}; invoke(t198356, NM(16), SITE(131023), t198357, uint32_t(1)); }); });
if ((({ Value t198362 = ({ const Value t198358 = global(NM(14), SITE(131024)); ({ Arr* t198359 = array(1); spread(t198359, hs_89390); const Value t198359r = invoke(t198358, NM(303), SITE(131025), t198359->a, uint32_t(t198359->n)); keep(t198359); t198359r; }); }); (num(t198362) - num(({ const Value t198360 = global(NM(14), SITE(131026)); ({ Arr* t198361 = array(1); spread(t198361, hs_89390); const Value t198361r = invoke(t198360, NM(302), SITE(131027), t198361->a, uint32_t(t198361->n)); keep(t198361); t198361r; }); }))); }) > 4.0)) {
{
(void)({ const bool t198363 = true; set(i_89304, NM(1785), Value(t198363), SITE(131028)); t198363; });
return undefined;
}
}
Value X_89391 = ({ Value t198366 = get(i_89304, NM(108), SITE(131029)); add(t198366, Value(({ double t198365 = (({ double t198364 = k_89386; (t198364 - G.FEET_3610); }) + 0.5); (t198365 * G.STEP10_3611); }))); }); Value P15_89392 = ({ const Value t198367 = self; ({ const Value t198368[] = {X_89391, out10_89305}; invoke(t198367, NM(188), SITE(131030), t198368, uint32_t(2)); }); }); double o_89393 = ({ Value t198371 = get(i_89304, NM(109), SITE(131031)); (num(t198371) * (lat2_89375 + ({ double t198370 = (({ double t198369 = j_89387; (t198369 - G.ROWS6_3612); }) + 0.5); (t198370 * G.APART2_3613); }))); });
if (less(Value(o_89393), add((less(get(i_89304, NM(109), SITE(131034)), Value(0.0), 0) ? get(P15_89392, NM(1688), SITE(131032)) : get(P15_89392, NM(1689), SITE(131033))), Value(0.4)), 0)) {
continue;
}
double d_89394 = ({ double t198377 = (num(({ Value t198374 = ({ Value t198373 = ({ Value t198372 = element(hs_89390, 0.0); add(t198372, element(hs_89390, 1.0)); }); add(t198373, element(hs_89390, 2.0)); }); add(t198374, element(hs_89390, 3.0)); })) / 4.0); (t198377 - num(({ const Value t198375 = self; ({ const Value t198376[] = {P15_89392, get(i_89304, NM(109), SITE(131035)), Value(o_89393), X_89391}; invoke(t198375, NM(1194), SITE(131036), t198376, uint32_t(4)); }); }))); });
if ((d_89394 > 0.0)) {
for (Walk t198378(l_89389); t198378.next();) { Value m4_89396 = t198378.now();
(void)({ const Value t198379 = feet4_89377; const Value t198380 = m4_89396; const Value t198381 = element(t198379, t198380); const double t198382 = (num(t198381) - (d_89394 + 0.04)); put(t198379, t198380, Value(t198382)); t198382; });
}
}
}
} }
} }
}
}
(void)({ const Value t198383 = made(SHAPE(2085), {get(q3_89371, NM(77), SITE(131037)), get(q3_89371, NM(133), SITE(131038)), get(q3_89371, NM(135), SITE(131039)), get(q3_89371, NM(64), SITE(131040)), get(i_89304, NM(109), SITE(131041)), Value(lat2_89375), feet4_89377, get(q3_89371, NM(1409), SITE(131042))}); set(i_89304, NM(818), t198383, SITE(131043)); t198383; });
return undefined;
}
}
Value P05_89326 = ({ Value t198385; t198385 = ({ const Value t198386 = get(get(w_89312, NM(78), SITE(131044)), NM(3179), SITE(131045)); if (t198386.none()) goto L198384; element(t198386, get(get(i_89304, NM(581), SITE(131046)), NM(64), SITE(131047))); }); L198384: t198385; });
if (truthy(({ const Value t198388 = P05_89326; !truthy(t198388) ? t198388 : Value(({ Value t198387 = get(i_89304, NM(410), SITE(131048)); equal(t198387, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t198391 = ({ Obj* t198389 = object(2); copyInto(t198389, get(i_89304, NM(581), SITE(131049))); t198389->put(NM(133), ({ const Value t198390[] = {get(i_89304, NM(581), SITE(131050)), get(self, NM(3159), SITE(131051))}; call(P05_89326, undefined, t198390, uint32_t(2)); })); Value{t198389}; }); set(i_89304, NM(581), t198391, SITE(131052)); t198391; });
}
Value q2_89327 = get(i_89304, NM(581), SITE(131053)); Value hut8_89328 = ({ const Value t198398 = ({ const bool t198394 = (equal(get(i_89304, NM(56), SITE(131054)), TX(8924)) && !truthy(get(i_89304, NM(3270), SITE(131055)))); !t198394 ? Value(t198394) : ({ const Value t198392 = G.HUTS_3494; ({ const Value t198393[] = {get(q2_89327, NM(64), SITE(131056))}; invoke(t198392, NM(57), SITE(131057), t198393, uint32_t(1)); }); }); }); !truthy(t198398) ? t198398 : Value(!truthy(({ const bool t198397 = less(get(q2_89327, NM(133), SITE(131058)), Value(60.0), 0); !t198397 ? Value(t198397) : ({ const Value t198395 = get(out10_89305, NM(74), SITE(131059)); ({ const Value t198396[] = {Value(function(w14903, "", 1, {i_89304}, 2))}; invoke(t198395, NM(55), SITE(131060), t198396, uint32_t(1)); }); }); }))); }); Value H6_89329 = ({ const Value t198399 = get(self, NM(3159), SITE(131061)); ({ const Value t198400[] = {get(q2_89327, NM(77), SITE(131062)), get(q2_89327, NM(133), SITE(131063))}; invoke(t198399, NM(53), SITE(131064), t198400, uint32_t(2)); }); }); Value ground5_89330 = (less(get(q2_89327, NM(133), SITE(131067)), Value(53.0), 0) ? ({ const Value t198401 = w_89312; ({ const Value t198402[] = {get(q2_89327, NM(77), SITE(131065))}; invoke(t198401, NM(40), SITE(131066), t198402, uint32_t(1)); }); }) : H6_89329);
(void)({ const Value t198406 = ({ const bool t198405 = equal(get(i_89304, NM(56), SITE(131068)), TX(8924)); t198405 ? Value(t198405) : ({ const Value t198403 = G.LEVEL6_3881; ({ const Value t198404[] = {get(q2_89327, NM(110), SITE(131069))}; invoke(t198403, NM(57), SITE(131070), t198404, uint32_t(1)); }); }); }); set(i_89304, NM(667), t198406, SITE(131071)); t198406; });
Value Q5_89331 = (truthy(({ const Value t198408 = get(i_89304, NM(667), SITE(131072)); !truthy(t198408) ? t198408 : Value(less(get(q2_89327, NM(133), SITE(131073)), Value(53.0), 0)); })) ? ({ Obj* t198407 = object(2); copyInto(t198407, q2_89327); t198407->put(NM(133), Value(53.0)); Value{t198407}; }) : q2_89327); bool sight_89332 = equal(get(i_89304, NM(56), SITE(131074)), TX(4233)); double m3_89333 = Jmax((sight_89332 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_89327, NM(133), SITE(131075)))) * 1.25));
(void)({ const Value t198425 = ({ Value t198424 = made(SHAPE(2086), {get(q2_89327, NM(77), SITE(131076)), get(Q5_89331, NM(133), SITE(131077)), (truthy(({ Value t198412; t198412 = ({ const Value t198413 = get(get(get(get(self, NM(146), SITE(131080)), NM(4), SITE(131081)), NM(78), SITE(131082)), NM(1451), SITE(131083)); if (t198413.none()) goto L198411; ({ const Value t198414[] = {get(q2_89327, NM(110), SITE(131084))}; invoke(t198413, NM(57), SITE(131085), t198414, uint32_t(1)); }); }); L198411: t198412; })) ? ({ const Value t198409 = w_89312; ({ const Value t198410[] = {get(q2_89327, NM(77), SITE(131078))}; invoke(t198409, NM(40), SITE(131079), t198410, uint32_t(1)); }); }) : ground5_89330), Value(m3_89333), Value((sight_89332 ? ({ double t198415 = G.SHARP3_3856; (t198415 / Jmax(200.0, num(get(q2_89327, NM(133), SITE(131086))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t198416 = G.ALONG_3878; ({ const Value t198417[] = {get(q2_89327, NM(110), SITE(131087))}; invoke(t198416, NM(57), SITE(131088), t198417, uint32_t(1)); }); }))), Value((truthy(({ const Value t198418 = G.ALONG_3878; ({ const Value t198419[] = {get(q2_89327, NM(110), SITE(131089))}; invoke(t198418, NM(57), SITE(131090), t198419, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t198423 = hut8_89328; truthy(t198423) ? t198423 : Value(((sight_89332 && !truthy(({ const Value t198420 = G.ALONG_3878; ({ const Value t198421[] = {get(q2_89327, NM(110), SITE(131091))}; invoke(t198420, NM(57), SITE(131092), t198421, uint32_t(1)); }); }))) && !truthy(get(({ const Value t198422[] = {get(q2_89327, NM(110), SITE(131093))}; call(G.hintOf_3729, undefined, t198422, uint32_t(1)); }), NM(667), SITE(131094))))); })}); f14886(t198424, Value(function(w14904, "", 1, {i_89304, Value(sight_89332), q2_89327, ground5_89330, Q5_89331}, 2)), st4_89313, i_89304, opt_89311, f3_89308, old3_89310); }); set(i_89304, NM(1720), t198425, SITE(131095)); t198425; });
if (!truthy(get(i_89304, NM(1720), SITE(131096)))) {
return undefined;
}
if (truthy(({ const Value t198429 = ({ const Value t198428 = ({ const bool t198426 = sight_89332; t198426 ? Value(t198426) : hut8_89328; }); !truthy(t198428) ? t198428 : ({ const Value t198427 = get(get(i_89304, NM(1720), SITE(131097)), NM(1780), SITE(131098)); truthy(t198427) ? t198427 : get(i_89304, NM(398), SITE(131099)); }); }); !truthy(t198429) ? t198429 : f4354(i_89304, (truthy(hut8_89328) ? get(q2_89327, NM(64), SITE(131100)) : get(q2_89327, NM(110), SITE(131101))), undefined); }))) {
{
Value lake4_89399 = (less(get(q2_89327, NM(133), SITE(131105)), Value(53.0), 3) ? ({ const Value t198430 = self; ({ const Value t198431[] = {get(q2_89327, NM(77), SITE(131102)), get(q2_89327, NM(133), SITE(131103)), H6_89329}; invoke(t198430, NM(1497), SITE(131104), t198431, uint32_t(3)); }); }) : null); bool wet7_89400 = !equal(lake4_89399, null); Value isle_89401 = ({ const bool t198433 = (wet7_89400 && sight_89332); !t198433 ? Value(t198433) : get(({ const Value t198432[] = {get(q2_89327, NM(110), SITE(131106))}; call(G.hintOf_3729, undefined, t198432, uint32_t(1)); }), NM(1783), SITE(131107)); });
if ((wet7_89400 && less(get(i_89304, NM(109), SITE(131108)), Value(0.0), 1))) {
{
(void)({ const Value t198434 = get(i_89304, NM(1720), SITE(131109)); invoke(t198434, NM(488), SITE(131110), nullptr, uint32_t(0)); });
(void)({ const Value t198435 = null; set(i_89304, NM(1720), t198435, SITE(131111)); t198435; });
(void)({ const bool t198436 = true; set(i_89304, NM(1785), Value(t198436), SITE(131112)); t198436; });
return undefined;
}
}
(void)({ const Value t198438 = i_89304; Value t198437 = get(t198438, NM(956), SITE(131113)); if (!truthy(t198437)) { t198437 = ({ Value t198441 = ({ const Value t198439 = self; ({ const Value t198440[] = {get(i_89304, NM(108), SITE(131115)), out10_89305}; invoke(t198439, NM(188), SITE(131116), t198440, uint32_t(2)); }); }); Value t198442 = (truthy(hut8_89328) ? get(q2_89327, NM(64), SITE(131117)) : get(q2_89327, NM(110), SITE(131118))); f4359(self, i_89304, out10_89305, t198441, t198442, (truthy(isle_89401) ? add(lake4_89399, Value(0.7)) : (wet7_89400 ? H6_89329 : ({ 0.0; undefined; })))); }); set(t198438, NM(956), t198437, SITE(131114)); } t198437; });
(void)({ const Value t198443 = isle_89401; set(get(i_89304, NM(956), SITE(131119)), NM(1783), t198443, SITE(131120)); t198443; });
(void)f4396(self, i_89304, out10_89305, get(i_89304, NM(956), SITE(131121)));
return undefined;
}
}
Value c2_89334 = get(i_89304, NM(1720), SITE(131122)); Value p_89335 = ({ const Value t198444 = self; ({ const Value t198445[] = {get(i_89304, NM(108), SITE(131123)), out10_89305}; invoke(t198444, NM(188), SITE(131124), t198445, uint32_t(2)); }); }); double half5_89336 = ({ double t198446 = (-num(get(c2_89334, NM(237), SITE(131125)))); Jmax(t198446, num(get(c2_89334, NM(238), SITE(131126)))); });
if (({ Value t198447 = get(i_89304, NM(410), SITE(131127)); equal(t198447, ({ 0.0; undefined; })); })) {
{
Value street9_89402 = ({ const bool t198450 = less(get(q2_89327, NM(133), SITE(131128)), Value(60.0), 0); !t198450 ? Value(t198450) : ({ const Value t198448 = get(out10_89305, NM(74), SITE(131129)); ({ const Value t198449[] = {Value(function(w14905, "", 1, {i_89304}, 2))}; invoke(t198448, NM(55), SITE(131130), t198449, uint32_t(1)); }); }); }); Value z0_89403 = (less(get(i_89304, NM(109), SITE(131132)), Value(0.0), 0) ? add(Value(30.0), get(p_89335, NM(1688), SITE(131131))) : Value(35.6)); double off3_89404 = ({ double t198451 = Jmax(2.0, (num(get(q2_89327, NM(133), SITE(131133))) - num(z0_89403))); (t198451 * (truthy(street9_89402) ? 0.42 : 1.0)); });
Value lat2_89405 = (less(get(i_89304, NM(109), SITE(131136)), Value(0.0), 0) ? Value(((-num(get(p_89335, NM(1688), SITE(131134)))) - off3_89404)) : add(get(p_89335, NM(1689), SITE(131135)), Value(off3_89404)));
Value edge5_89406 = (less(get(i_89304, NM(109), SITE(131139)), Value(0.0), 0) ? get(p_89335, NM(1688), SITE(131137)) : get(p_89335, NM(1689), SITE(131138))); bool wet7_89407 = (!equal(({ const Value t198452 = self; ({ const Value t198453[] = {get(q2_89327, NM(77), SITE(131140)), get(q2_89327, NM(133), SITE(131141)), H6_89329}; invoke(t198452, NM(1497), SITE(131142), t198453, uint32_t(3)); }); }), null) && less(get(q2_89327, NM(133), SITE(131143)), Value(53.0), 3)); Value need3_89408 = ({ Value t198457 = add(edge5_89406, (truthy(get(i_89304, NM(3270), SITE(131149))) ? add(get(G.BAY_1132, NM(314), SITE(131144)), Value(0.7)) : Value((truthy(({ const bool t198456 = !sight_89332; !t198456 ? Value(t198456) : ({ const Value t198454 = get(self, NM(109), SITE(131145)); ({ const Value t198455[] = {get(i_89304, NM(108), SITE(131146)), get(i_89304, NM(109), SITE(131147))}; invoke(t198454, NM(523), SITE(131148), t198455, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t198457, Value(Jmin(Jmax(num((less(get(i_89304, NM(109), SITE(131152)), Value(0.0), 0) ? get(c2_89334, NM(238), SITE(131150)) : Value((-num(get(c2_89334, NM(237), SITE(131151))))))), Jmin(half5_89336, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_89405))), need3_89408, 0)) {
(void)(lat2_89405 = Value((num(get(i_89304, NM(109), SITE(131153))) * num(need3_89408))));
}
if ((wet7_89407 && less(get(i_89304, NM(109), SITE(131154)), Value(0.0), 1))) {
{
(void)({ const Value t198458 = get(i_89304, NM(1720), SITE(131155)); invoke(t198458, NM(488), SITE(131156), nullptr, uint32_t(0)); });
(void)({ const Value t198459 = null; set(i_89304, NM(1720), t198459, SITE(131157)); t198459; });
(void)({ const bool t198460 = true; set(i_89304, NM(1785), Value(t198460), SITE(131158)); t198460; });
return undefined;
}
}
Value z_89409 = ({ const Value t198461 = self; ({ const Value t198462[] = {p_89335, lat2_89405}; invoke(t198461, NM(1697), SITE(131159), t198462, uint32_t(2)); }); }); Value h4_89410 = ({ const Value t198463 = self; ({ const Value t198464[] = {p_89335, get(i_89304, NM(109), SITE(131160)), Value(std::fabs(num(lat2_89405))), get(i_89304, NM(108), SITE(131161))}; invoke(t198463, NM(1194), SITE(131162), t198464, uint32_t(4)); }); });
if ((less(get(i_89304, NM(109), SITE(131163)), Value(0.0), 0) && less(h4_89410, Value((num(get(p_89335, NM(215), SITE(131164))) - 200.0)), 0))) {
{
(void)({ const Value t198465 = get(i_89304, NM(1720), SITE(131165)); invoke(t198465, NM(488), SITE(131166), nullptr, uint32_t(0)); });
(void)({ const Value t198466 = null; set(i_89304, NM(1720), t198466, SITE(131167)); t198466; });
(void)({ const bool t198467 = true; set(i_89304, NM(1785), Value(t198467), SITE(131168)); t198467; });
return undefined;
}
}
(void)({ const Value t198468 = lat2_89405; set(i_89304, NM(410), t198468, SITE(131169)); t198468; });
Value W9_89411 = (less(get(i_89304, NM(109), SITE(131172)), Value(0.0), 0) ? ({ const Value t198469 = self; ({ const Value t198470[] = {get(i_89304, NM(108), SITE(131170)), z_89409, h4_89410}; invoke(t198469, NM(1497), SITE(131171), t198470, uint32_t(3)); }); }) : null);
(void)({ const Value t198472 = (wet7_89407 ? H6_89329 : Value(Jmax(num(h4_89410), num(({ const Value t198471 = W9_89411; !t198471.none() ? t198471 : Value((-1000000000.0)); }))))); set(i_89304, NM(203), t198472, SITE(131173)); t198472; });
(void)({ const bool t198473 = (wet7_89407 || !equal(W9_89411, null)); set(i_89304, NM(1455), Value(t198473), SITE(131174)); t198473; });
if (equal(get(q2_89327, NM(64), SITE(131175)), TX(1857))) {
{
(void)({ const double t198474 = 0.0; set(i_89304, NM(92), Value(t198474), SITE(131176)); t198474; });
for (Walk t198475(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t198475.next();) { Value u_89413 = t198475.now();
(void)({ const double t198481 = ({ Value t198480 = get(i_89304, NM(92), SITE(131177)); Jmin(num(t198480), (({ Value t198479 = ({ const Value t198476 = self; ({ const Value t198477[] = {p_89335, get(i_89304, NM(109), SITE(131178)), Value(({ Value t198478 = add(edge5_89406, Value(0.1)); Jmax(num(t198478), std::fabs(num(add(lat2_89405, u_89413)))); })), get(i_89304, NM(108), SITE(131179))}; invoke(t198476, NM(1194), SITE(131180), t198477, uint32_t(4)); }); }); (num(t198479) - num(get(i_89304, NM(203), SITE(131181)))); }) - 0.2)); }); set(i_89304, NM(92), Value(t198481), SITE(131182)); t198481; });
}
}
} else {
if (((!wet7_89407 && equal(W9_89411, null)) && (({ Value t198482 = get(c2_89334, NM(238), SITE(131183)); (num(t198482) - num(get(c2_89334, NM(237), SITE(131184)))); }) > 6.0))) {
{
Value low9_89414 = get(i_89304, NM(203), SITE(131185)); Value high4_89415 = get(i_89304, NM(203), SITE(131186));
for (Walk t198483(listed({Value((num(get(c2_89334, NM(237), SITE(131187))) * 0.9)), Value((num(get(c2_89334, NM(237), SITE(131188))) * 0.5)), Value((num(get(c2_89334, NM(238), SITE(131189))) * 0.5)), Value((num(get(c2_89334, NM(238), SITE(131190))) * 0.9))})); t198483.next();) { Value u_89416 = t198483.now();
{
Value o_89417 = add(lat2_89405, u_89416);
if (({ double t198484 = (num(o_89417) * num(get(i_89304, NM(109), SITE(131191)))); less(Value(t198484), add(edge5_89406, Value(1.0)), 0); })) {
continue;
}
Value h5_89418 = ({ const Value t198485 = self; ({ const Value t198486[] = {p_89335, get(i_89304, NM(109), SITE(131192)), Value(std::fabs(num(o_89417))), get(i_89304, NM(108), SITE(131193))}; invoke(t198485, NM(1194), SITE(131194), t198486, uint32_t(4)); }); });
(void)(low9_89414 = Value(Jmin(num(low9_89414), num(h5_89418))));
(void)(high4_89415 = Value(Jmax(num(high4_89415), num(h5_89418))));
}
}
if (((((sight_89332 && !equal(get(q2_89327, NM(110), SITE(131195)), TX(8926))) && (half5_89336 < 45.0)) && (({ Value t198487 = high4_89415; (num(t198487) - num(low9_89414)); }) > 0.7)) && (({ Value t198488 = high4_89415; (num(t198488) - num(low9_89414)); }) < 7.0))) {
{
(void)({ const double t198489 = (num(high4_89415) - 0.3); set(i_89304, NM(203), Value(t198489), SITE(131196)); t198489; });
(void)({ const Value t198490 = low9_89414; set(i_89304, NM(768), t198490, SITE(131197)); t198490; });
}
} else {
(void)({ const double t198491 = 1.0; set(i_89304, NM(3275), Value(t198491), SITE(131198)); t198491; });
}
}
} else {
if (((!wet7_89407 && equal(W9_89411, null)) && (({ Value t198492 = get(c2_89334, NM(238), SITE(131199)); (num(t198492) - num(get(c2_89334, NM(237), SITE(131200)))); }) > 1.6))) {
(void)({ const double t198493 = 1.0; set(i_89304, NM(3275), Value(t198493), SITE(131201)); t198493; });
}
}
}
if (truthy(({ const Value t198495 = ({ const Value t198494 = get(i_89304, NM(3275), SITE(131202)); !truthy(t198494) ? t198494 : Value(!sight_89332); }); !truthy(t198495) ? t198495 : Value(!equal(get(q2_89327, NM(64), SITE(131203)), TX(1857))); }))) {
{ Value u_89419 = get(c2_89334, NM(237), SITE(131204)); Value was_89420 = null;
for (; ({ Value t198497 = u_89419; less(t198497, get(c2_89334, NM(238), SITE(131205)), 2); }); (void)(u_89419 = add(u_89419, Value(2.0)))) {
{
Value o_89421 = ({ Value t198498 = lat2_89405; add(t198498, u_89419); });
if (({ double t198499 = (num(o_89421) * num(get(i_89304, NM(109), SITE(131206)))); less(Value(t198499), add(edge5_89406, Value(1.0)), 0); })) {
continue;
}
Value h5_89422 = ({ const Value t198500 = self; ({ const Value t198501[] = {p_89335, get(i_89304, NM(109), SITE(131207)), Value(std::fabs(num(o_89421))), get(i_89304, NM(108), SITE(131208))}; invoke(t198500, NM(1194), SITE(131209), t198501, uint32_t(4)); }); });
if ((!equal(was_89420, null) && (std::fabs((num(h5_89422) - num(was_89420))) > 2.0))) {
{
(void)({ const Value t198502 = get(i_89304, NM(1720), SITE(131210)); invoke(t198502, NM(488), SITE(131211), nullptr, uint32_t(0)); });
(void)({ const Value t198503 = null; set(i_89304, NM(1720), t198503, SITE(131212)); t198503; });
(void)({ const bool t198504 = true; set(i_89304, NM(1785), Value(t198504), SITE(131213)); t198504; });
return undefined;
}
}
(void)(was_89420 = h5_89422);
}
} }
}
}
}
if (truthy(({ const Value t198510 = ({ const Value t198505 = G.ALONG_3878; ({ const Value t198506[] = {get(q2_89327, NM(110), SITE(131214))}; invoke(t198505, NM(57), SITE(131215), t198506, uint32_t(1)); }); }); truthy(t198510) ? t198510 : Value((sight_89332 && ({ Value t198509 = (less(get(i_89304, NM(109), SITE(131219)), Value(0.0), 0) ? get(c2_89334, NM(238), SITE(131216)) : Value(({ double t198507 = (-num(get(c2_89334, NM(237), SITE(131217)))); Jmax(t198507, num(get(c2_89334, NM(238), SITE(131218)))); }))); less(t198509, Value((({ double t198508 = std::fabs(num(get(i_89304, NM(410), SITE(131220)))); (t198508 - num((less(get(i_89304, NM(109), SITE(131223)), Value(0.0), 0) ? get(p_89335, NM(1688), SITE(131221)) : get(p_89335, NM(1689), SITE(131222))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t198513 = ({ const Value t198511 = G.ALONG_3878; ({ const Value t198512[] = {get(q2_89327, NM(110), SITE(131224))}; invoke(t198511, NM(57), SITE(131225), t198512, uint32_t(1)); }); }); truthy(t198513) ? t198513 : get(i_89304, NM(1455), SITE(131226)); }))) {
(void)({ const Value t198514 = self; ({ const Value t198515[] = {i_89304, out10_89305}; invoke(t198514, NM(383), SITE(131227), t198515, uint32_t(2)); }); });
} else {
(void)({ const Value t198516 = self; ({ const Value t198517[] = {i_89304, out10_89305, ground5_89330}; invoke(t198516, NM(2372), SITE(131228), t198517, uint32_t(3)); }); });
}
(void)({ const bool t198518 = true; set(i_89304, NM(90), Value(t198518), SITE(131229)); t198518; });
(void)({ const Value t198519 = ({ 0.0; undefined; }); set(i_89304, NM(768), t198519, SITE(131230)); t198519; });
}
} else {
if (truthy(get(i_89304, NM(3275), SITE(131231)))) {
(void)({ const Value t198520 = self; ({ const Value t198521[] = {i_89304, out10_89305, p_89335, ground5_89330, Value((less(get(i_89304, NM(109), SITE(131232)), Value(0.0), 1) && !truthy(get(get(i_89304, NM(1720), SITE(131233)), NM(37), SITE(131234)))))}; invoke(t198520, NM(3275), SITE(131235), t198521, uint32_t(5)); }); });
} else {
(void)({ const Value t198522 = self; ({ const Value t198523[] = {i_89304, out10_89305, p_89335, get(i_89304, NM(410), SITE(131236)), Value(({ Value t198525 = get(i_89304, NM(203), SITE(131237)); (num(t198525) - (truthy(({ const bool t198524 = sight_89332; !t198524 ? Value(t198524) : get(i_89304, NM(667), SITE(131238)); })) ? 0.25 : 0.0)); })), Value((less(get(i_89304, NM(109), SITE(131239)), Value(0.0), 1) && !truthy(get(get(i_89304, NM(1720), SITE(131240)), NM(37), SITE(131241))))), get(i_89304, NM(92), SITE(131242))}; invoke(t198522, NM(662), SITE(131243), t198523, uint32_t(7)); }); });
}
}
if (({ Value t198526 = get(i_89304, NM(768), SITE(131244)); !equal(t198526, ({ 0.0; undefined; })); })) {
(void)({ const Value t198527 = self; ({ const Value t198528[] = {i_89304, out10_89305}; invoke(t198527, NM(3276), SITE(131245), t198528, uint32_t(2)); }); });
}
if (truthy(({ Value t198530; t198530 = ({ const Value t198532 = ({ const Value t198531 = get(i_89304, NM(1720), SITE(131246)); if (t198531.none()) goto L198529; get(t198531, NM(1722), SITE(131247)); }); if (t198532.none()) goto L198529; lengthOf(t198532, SITE(131248)); }); L198529: t198530; }))) {
{
Value c3_89423 = get(i_89304, NM(1720), SITE(131249)); bool flip4_89424 = (less(get(i_89304, NM(109), SITE(131250)), Value(0.0), 1) && !truthy(get(c3_89423, NM(37), SITE(131251)))); Value l0_89425 = ({ const Value t198533[] = {p_89335, get(i_89304, NM(410), SITE(131252))}; call(G.bow2_3389, undefined, t198533, uint32_t(2)); });
(void)({ const Value t198535 = ({ const Value t198534[] = {get(c3_89423, NM(1722), SITE(131253)), Value(function(w14906, "", 2, {i_89304, out10_89305, Value(flip4_89424), c3_89423, p_89335, l0_89425, self}, 2))}; call(G.vents_3499, undefined, t198534, uint32_t(2)); }); set(i_89304, NM(1722), t198535, SITE(131254)); t198535; });
}
}
if (!sight_89332) {
(void)({ const bool t198536 = true; set(i_89304, NM(2164), Value(t198536), SITE(131255)); t198536; });
}
}
 catch (Thrown& t198193) { (void)t198193; Value e_89430 = t198193.v;
(void)({ const bool t198537 = !truthy(get(i_89304, NM(250), SITE(131256))); set(i_89304, NM(1785), Value(t198537), SITE(131257)); t198537; });
if (!truthy(get(self, NM(2396), SITE(131258)))) {
(void)({ const Value t198538 = construct(global(NM(472), SITE(131259)), nullptr, uint32_t(0)); set(self, NM(2396), t198538, SITE(131260)); t198538; });
}
Value n3_89431 = ({ const Value t198546 = ({ const Value t198545 = ({ Value t198540; t198540 = ({ const Value t198541 = get(i_89304, NM(581), SITE(131261)); if (t198541.none()) goto L198539; get(t198541, NM(110), SITE(131262)); }); L198539: t198540; }); truthy(t198545) ? t198545 : ({ Value t198543; t198543 = ({ const Value t198544 = get(i_89304, NM(581), SITE(131263)); if (t198544.none()) goto L198542; get(t198544, NM(64), SITE(131264)); }); L198542: t198543; }); }); truthy(t198546) ? t198546 : get(i_89304, NM(56), SITE(131265)); });
if (!truthy(({ const Value t198547 = get(self, NM(2396), SITE(131266)); ({ const Value t198548[] = {n3_89431}; invoke(t198547, NM(57), SITE(131267), t198548, uint32_t(1)); }); }))) {
{
(void)({ const Value t198549 = get(self, NM(2396), SITE(131268)); ({ const Value t198550[] = {n3_89431}; invoke(t198549, NM(247), SITE(131269), t198550, uint32_t(1)); }); });
(void)({ const Value t198551 = global(NM(2338), SITE(131270)); ({ const Value t198552[] = {TX(8927), n3_89431, get(e_89430, NM(2652), SITE(131271))}; invoke(t198551, NM(36), SITE(131272), t198552, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 117022
Value w14978(const Call& c) { (void)c;     Value e_89976 = c[0]; 
return listed({get(e_89976, NM(135), SITE(132690)), get(e_89976, NM(2259), SITE(132691))});
}
// nose 119153
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90399 = c[0]; 
(void)({ Value t200869 = ({ const Value t200868[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3922, undefined, t200868, uint32_t(4)); }); f4855(P15_90399, t200869, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t200870 = P15_90399; ({ const Value t200871[] = {TX(1905), ({ const Value t200872[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3922, undefined, t200872, uint32_t(4)); })}; invoke(t200870, NM(272), SITE(133171), t200871, uint32_t(2)); }); });
Value d_90400 = ({ const Value t200873[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t200873, uint32_t(7)); });
(void)({ const Value t200874[] = {P15_90399, d_90400, Value(62.0), Value(77.0)}; call(G.hole2_3948, undefined, t200874, uint32_t(4)); });
(void)({ const Value t200875[] = {P15_90399, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2594), Value(0.55), Value(0.9)}; call(G.slats_3947, undefined, t200875, uint32_t(9)); });
(void)({ const Value t200876 = P15_90399; ({ const Value t200877[] = {d_90400, Value(1.4), TX(1476), Value(0.8)}; invoke(t200876, NM(198), SITE(133172), t200877, uint32_t(4)); }); });
(void)({ const Value t200878[] = {P15_90399, ({ const Value t200879[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3925, undefined, t200879, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3948, undefined, t200878, uint32_t(4)); });
(void)({ const Value t200880 = P15_90399; ({ const Value t200881[] = {({ const Value t200882[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3923, undefined, t200882, uint32_t(5)); }), TX(2555)}; invoke(t200880, NM(196), SITE(133173), t200881, uint32_t(2)); }); });
(void)({ const Value t200883 = P15_90399; ({ const Value t200884[] = {({ const Value t200885[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3923, undefined, t200885, uint32_t(5)); }), TX(2555)}; invoke(t200883, NM(121), SITE(133174), t200884, uint32_t(2)); }); });
(void)({ const Value t200886 = P15_90399; ({ const Value t200887[] = {({ const Value t200888[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3923, undefined, t200888, uint32_t(5)); }), TX(2555)}; invoke(t200886, NM(196), SITE(133175), t200887, uint32_t(2)); }); });
(void)({ const Value t200889 = P15_90399; ({ const Value t200890[] = {({ const Value t200891[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3923, undefined, t200891, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t200889, NM(1856), SITE(133176), t200890, uint32_t(4)); }); });
(void)({ const Value t200892 = P15_90399; ({ const Value t200893[] = {({ const Value t200894[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3924, undefined, t200894, uint32_t(4)); }), TX(2594), Value(0.85)}; invoke(t200892, NM(121), SITE(133177), t200893, uint32_t(3)); }); });
(void)({ const Value t200895 = P15_90399; ({ const Value t200896[] = {TX(8990), Value(1.4), TX(2555), Value(1.0)}; invoke(t200895, NM(1855), SITE(133178), t200896, uint32_t(4)); }); });
return undefined;
}
// trailer 120699
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90667 = c[0]; 
return f4869(({ Obj* t202603 = object(8); t202603->put(NM(158), Value(0.2)); t202603->put(NM(463), G.BOX5_3945); t202603->put(NM(147), G.ART2_4003); t202603->put(NM(685), Value(260.0)); t202603->put(NM(439), Value(80.0)); t202603->put(NM(900), Value(26.0)); t202603->put(NM(561), Value(function(w15218, "nose", 1, {q2_90667}, 0))); copyInto(t202603, q2_90667); Value{t202603}; }));
}
// mirrorglass 122174
Value w15332(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90976 = c[0]; Value x_90977 = c[1]; Value y_90978 = c[2]; 
return ({ const Value t204121 = P15_90976; ({ const Value t204122[] = {({ const Value t204123[] = {x_90977, y_90978, Value(5.0), Value(3.2)}; call(G.ov_3924, undefined, t204123, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t204121, NM(121), SITE(134135), t204122, uint32_t(2)); }); });
}
// rear 124238
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91381 = c[0]; 
Value B13_91382 = ({ const Value t207209[] = {G.S46_4067, TX(9633)}; call(G.hull4_4054, undefined, t207209, uint32_t(2)); });
(void)({ const Value t207210 = P15_91381; ({ const Value t207211[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t207210, NM(568), SITE(135161), t207211, uint32_t(3)); }); });
(void)({ const Value t207212 = P15_91381; ({ const Value t207213[] = {({ const Value t207214[] = {TX(9634)}; call(G.m_4053, undefined, t207214, uint32_t(1)); }), TX(1477)}; invoke(t207212, NM(196), SITE(135162), t207213, uint32_t(2)); }); });
(void)({ const Value t207215 = P15_91381; ({ const Value t207216[] = {B13_91382}; invoke(t207215, NM(196), SITE(135163), t207216, uint32_t(1)); }); });
(void)({ const Value t207217[] = {P15_91381, B13_91382, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round11_4057, undefined, t207217, uint32_t(6)); });
(void)({ const Value t207218[] = {P15_91381, B13_91382, Value(112.0), Value(126.0), TX(1409), Value(0.16)}; call(G.band4_4058, undefined, t207218, uint32_t(6)); });
Value K_91383 = ({ const Value t207219[] = {TX(9635)}; call(G.m_4053, undefined, t207219, uint32_t(1)); });
(void)({ const Value t207220 = P15_91381; ({ const Value t207221[] = {K_91383, TX(1477)}; invoke(t207220, NM(196), SITE(135164), t207221, uint32_t(2)); }); });
(void)({ const Value t207222 = P15_91381; ({ const Value t207223[] = {({ const Value t207224[] = {TX(9636)}; call(G.m_4053, undefined, t207224, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1464)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t207222, NM(251), SITE(135165), t207223, uint32_t(4)); }); });
(void)({ const Value t207225 = P15_91381; ({ const Value t207226[] = {({ const Value t207227[] = {TX(9637)}; call(G.s_4052, undefined, t207227, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t207225, NM(1855), SITE(135166), t207226, uint32_t(4)); }); });
{ double i_91388 = 0.0;
for (; (i_91388 < 9.0); (i_91388 = (i_91388 + 1.0))) {
{
double f3_91389 = (i_91388 / 9.0); double x_91390 = ((50.6 - (f3_91389 * 9.6)) - ((f3_91389 * f3_91389) * 1.2)); double y_91391 = (95.4 + (f3_91389 * 22.0));
(void)({ const Value t207229 = P15_91381; ({ const Value t207230[] = {({ const Value t207231[] = {glue({Value(x_91390), TX(1), Value(y_91391), TX(9322), Value((x_91390 + 4.6)), TX(1), Value((y_91391 + 0.4)), TX(9322), Value((x_91390 + 3.9)), TX(1), Value((y_91391 + 1.7)), TX(9322), Value((x_91390 - 0.6)), TX(1), Value((y_91391 + 1.4)), TX(9323)})}; call(G.s_4052, undefined, t207231, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t207229, NM(121), SITE(135167), t207230, uint32_t(2)); }); });
}
} }
(void)({ const Value t207232 = P15_91381; ({ const Value t207233[] = {({ const Value t207234[] = {TX(9638)}; call(G.m_4053, undefined, t207234, uint32_t(1)); }), TX(1477)}; invoke(t207232, NM(196), SITE(135168), t207233, uint32_t(2)); }); });
(void)({ const Value t207235 = P15_91381; ({ const Value t207236[] = {TX(1475), ({ const Value t207237[] = {TX(9639)}; call(G.m_4053, undefined, t207237, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t207235, NM(272), SITE(135169), t207236, uint32_t(3)); }); });
(void)({ const Value t207238 = P15_91381; ({ const Value t207239[] = {({ const Value t207240[] = {TX(9640)}; call(G.s_4052, undefined, t207240, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207238, NM(1856), SITE(135170), t207239, uint32_t(4)); }); });
(void)({ const Value t207241 = P15_91381; ({ const Value t207242[] = {({ const Value t207243[] = {TX(9641)}; call(G.m_4053, undefined, t207243, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.55), TX(1470), Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t207241, NM(251), SITE(135171), t207242, uint32_t(4)); }); });
(void)({ const Value t207244 = P15_91381; ({ const Value t207245[] = {({ const Value t207246[] = {TX(9642)}; call(G.s_4052, undefined, t207246, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t207244, NM(1855), SITE(135172), t207245, uint32_t(4)); }); });
Value G17_91384 = ({ const Value t207247[] = {TX(9643)}; call(G.m_4053, undefined, t207247, uint32_t(1)); });
(void)({ const Value t207248 = P15_91381; ({ const Value t207249[] = {G17_91384, TX(1477)}; invoke(t207248, NM(196), SITE(135173), t207249, uint32_t(2)); }); });
{ double x_91392 = 1.3;
for (; (x_91392 < 40.0); (void)(x_91392 = (x_91392 + 2.6))) {
(void)({ const Value t207251 = P15_91381; ({ const Value t207252[] = {glue({TX(1694), ({ const Value t207253[] = {Value(x_91392)}; call(G.n2_4050, undefined, t207253, uint32_t(1)); }), TX(9644), ({ const Value t207254[] = {Value((x_91392 - 0.7))}; call(G.n2_4050, undefined, t207254, uint32_t(1)); }), TX(8975)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t207251, NM(1855), SITE(135174), t207252, uint32_t(4)); }); });
} }
(void)({ const Value t207255 = P15_91381; ({ const Value t207256[] = {({ const Value t207257[] = {TX(9645)}; call(G.s_4052, undefined, t207257, uint32_t(1)); }), Value(0.4), TX(1409), Value(0.5)}; invoke(t207255, NM(198), SITE(135175), t207256, uint32_t(4)); }); });
(void)({ const Value t207258 = P15_91381; ({ const Value t207259[] = {({ const Value t207260[] = {TX(9646)}; call(G.s_4052, undefined, t207260, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t207258, NM(198), SITE(135176), t207259, uint32_t(4)); }); });
Value L3_91385 = TX(9647);
(void)({ const Value t207261 = P15_91381; ({ const Value t207262[] = {({ const Value t207263[] = {L3_91385}; call(G.s_4052, undefined, t207263, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t207261, NM(121), SITE(135177), t207262, uint32_t(2)); }); });
(void)({ const Value t207264 = P15_91381; ({ const Value t207265[] = {({ const Value t207266[] = {L3_91385}; call(G.s_4052, undefined, t207266, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t207264, NM(1856), SITE(135178), t207265, uint32_t(4)); }); });
(void)({ const Value t207267 = P15_91381; ({ const Value t207268[] = {({ const Value t207269[] = {L3_91385}; call(G.s_4052, undefined, t207269, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.85)}; invoke(t207267, NM(1855), SITE(135179), t207268, uint32_t(4)); }); });
(void)({ const Value t207270 = P15_91381; ({ const Value t207271[] = {TX(182), ({ const Value t207272[] = {TX(9648)}; call(G.s_4052, undefined, t207272, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t207270, NM(272), SITE(135180), t207271, uint32_t(3)); }); });
for (Walk t207273(listed({Value(60.4), Value(73.4)})); t207273.next();) { Value x_91393 = t207273.now();
{
(void)({ const Value t207274 = P15_91381; ({ const Value t207275[] = {({ const Value t207276[] = {glue({Value((num(x_91393) - 5.0)), TX(9649), add(x_91393, Value(4.6)), TX(9649), add(x_91393, Value(5.6)), TX(9650), add(x_91393, Value(4.0)), TX(9651), Value((num(x_91393) - 4.0)), TX(9652), Value((num(x_91393) - 5.4)), TX(9653)})}; call(G.s_4052, undefined, t207276, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t207274, NM(121), SITE(135181), t207275, uint32_t(2)); }); });
(void)({ const Value t207277 = P15_91381; ({ const Value t207278[] = {TX(4933), ({ const Value t207279[] = {glue({Value((num(x_91393) - 3.6)), TX(9654), add(x_91393, Value(3.4)), TX(9654), add(x_91393, Value(4.0)), TX(9655), add(x_91393, Value(2.8)), TX(9656), Value((num(x_91393) - 2.8)), TX(9657), Value((num(x_91393) - 3.8)), TX(9658)})}; call(G.s_4052, undefined, t207279, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t207277, NM(272), SITE(135182), t207278, uint32_t(3)); }); });
(void)({ const Value t207280 = P15_91381; ({ const Value t207281[] = {({ const Value t207282[] = {glue({Value((num(x_91393) - 1.9)), TX(9659), add(x_91393, Value(1.8)), TX(9659), add(x_91393, Value(1.8)), TX(9660), Value((num(x_91393) - 1.8)), TX(9661)})}; call(G.s_4052, undefined, t207282, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t207280, NM(121), SITE(135183), t207281, uint32_t(2)); }); });
}
}
(void)({ const Value t207283 = P15_91381; ({ const Value t207284[] = {TX(1905), ({ const Value t207285[] = {TX(9662)}; call(G.s_4052, undefined, t207285, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t207283, NM(272), SITE(135184), t207284, uint32_t(3)); }); });
(void)({ const Value t207286 = P15_91381; ({ const Value t207287[] = {TX(2569), ({ const Value t207288[] = {TX(9663)}; call(G.s_4052, undefined, t207288, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t207286, NM(272), SITE(135185), t207287, uint32_t(3)); }); });
Value D10_91386 = ({ const Value t207289[] = {TX(9664)}; call(G.m_4053, undefined, t207289, uint32_t(1)); });
(void)({ const Value t207290 = P15_91381; ({ const Value t207291[] = {D10_91386, TX(1477)}; invoke(t207290, NM(196), SITE(135186), t207291, uint32_t(2)); }); });
(void)({ const Value t207292 = P15_91381; ({ const Value t207293[] = {D10_91386, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t207292, NM(251), SITE(135187), t207293, uint32_t(4)); }); });
(void)({ const Value t207294 = P15_91381; ({ const Value t207295[] = {({ const Value t207296[] = {TX(9665)}; call(G.s_4052, undefined, t207296, uint32_t(1)); }), Value(0.6), TX(1476), Value(0.8)}; invoke(t207294, NM(198), SITE(135188), t207295, uint32_t(4)); }); });
(void)({ const Value t207297 = P15_91381; ({ const Value t207298[] = {({ const Value t207299[] = {TX(9666)}; call(G.s_4052, undefined, t207299, uint32_t(1)); }), Value(0.45), TX(1409), Value(0.4)}; invoke(t207297, NM(1855), SITE(135189), t207298, uint32_t(4)); }); });
(void)({ const Value t207300 = P15_91381; ({ const Value t207301[] = {({ const Value t207302[] = {TX(9667)}; call(G.s_4052, undefined, t207302, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t207300, NM(121), SITE(135190), t207301, uint32_t(2)); }); });
{ double y_91394 = 45.0;
for (; (y_91394 < 65.0); (void)(y_91394 = (y_91394 + 2.1))) {
(void)({ const Value t207304 = P15_91381; ({ const Value t207305[] = {glue({TX(1694), ({ const Value t207306[] = {Value((42.6 + ((y_91394 - 43.0) * 0.14)))}; call(G.n2_4050, undefined, t207306, uint32_t(1)); }), TX(1), ({ const Value t207307[] = {Value(y_91394)}; call(G.n2_4050, undefined, t207307, uint32_t(1)); }), TX(9358), ({ const Value t207308[] = {Value((80.0 + ((y_91394 - 45.0) * 0.36)))}; call(G.n2_4050, undefined, t207308, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t207304, NM(1855), SITE(135191), t207305, uint32_t(4)); }); });
} }
{ double x_91395 = 46.0;
for (; (x_91395 < 85.0); (void)(x_91395 = (x_91395 + 2.6))) {
(void)({ const Value t207310 = P15_91381; ({ const Value t207311[] = {glue({TX(1694), ({ const Value t207312[] = {Value(x_91395)}; call(G.n2_4050, undefined, t207312, uint32_t(1)); }), TX(9668), ({ const Value t207313[] = {Value((x_91395 + 1.6))}; call(G.n2_4050, undefined, t207313, uint32_t(1)); }), TX(9669)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t207310, NM(1855), SITE(135192), t207311, uint32_t(4)); }); });
} }
for (Walk t207314(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t207314.next();) { const Value t207315 = listOf(t207314.now()); Value y_91396 = element(t207315, 0.0); Value a2_91397 = element(t207315, 1.0); Value b_91398 = element(t207315, 2.0);
{
(void)({ const Value t207316 = P15_91381; ({ const Value t207317[] = {({ const Value t207318[] = {glue({a2_91397, TX(1), y_91396, TX(9322), b_91398, TX(1), add(y_91396, Value(0.5)), TX(9322), Value((num(b_91398) - 0.6)), TX(1), Value((num(y_91396) - 1.7)), TX(9322), Value((num(a2_91397) - 0.3)), TX(1), Value((num(y_91396) - 1.9)), TX(9323)})}; call(G.s_4052, undefined, t207318, uint32_t(1)); }), Value((num(y_91396) - 2.0)), add(y_91396, Value(0.5)), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t207316, NM(1856), SITE(135193), t207317, uint32_t(4)); }); });
}
}
(void)({ const Value t207319 = P15_91381; ({ const Value t207320[] = {({ const Value t207321[] = {TX(9670)}; call(G.m_4053, undefined, t207321, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t207319, NM(196), SITE(135194), t207320, uint32_t(2)); }); });
(void)({ const Value t207322 = P15_91381; ({ const Value t207323[] = {({ const Value t207324[] = {TX(9670)}; call(G.m_4053, undefined, t207324, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t207322, NM(251), SITE(135195), t207323, uint32_t(4)); }); });
(void)({ const Value t207325 = P15_91381; ({ const Value t207326[] = {({ const Value t207327[] = {TX(9671)}; call(G.s_4052, undefined, t207327, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t207325, NM(1855), SITE(135196), t207326, uint32_t(4)); }); });
(void)({ const Value t207328 = P15_91381; ({ const Value t207329[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t207328, NM(600), SITE(135197), t207329, uint32_t(4)); }); });
(void)({ const Value t207330 = P15_91381; ({ const Value t207331[] = {({ const Value t207332[] = {TX(9672)}; call(G.m_4053, undefined, t207332, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1470), Value(0.12)}), listed({Value(0.85), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.38)})})}; invoke(t207330, NM(251), SITE(135198), t207331, uint32_t(4)); }); });
(void)({ const Value t207333 = P15_91381; ({ const Value t207334[] = {({ const Value t207335[] = {TX(9673)}; call(G.s_4052, undefined, t207335, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t207333, NM(1855), SITE(135199), t207334, uint32_t(4)); }); });
(void)({ const Value t207336 = P15_91381; ({ const Value t207337[] = {({ const Value t207338[] = {TX(9674)}; call(G.s_4052, undefined, t207338, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t207336, NM(121), SITE(135200), t207337, uint32_t(2)); }); });
for (Walk t207339(listed({Value((-1.0)), Value(1.0)})); t207339.next();) { Value k_91399 = t207339.now();
{
(void)({ const Value t207340 = P15_91381; ({ const Value t207341[] = {({ const Value t207342[] = {Value((num(k_91399) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring4_4055, undefined, t207342, uint32_t(4)); }), TX(1470), Value(0.8)}; invoke(t207340, NM(196), SITE(135201), t207341, uint32_t(3)); }); });
(void)({ const Value t207343 = P15_91381; ({ const Value t207344[] = {({ const Value t207345[] = {Value((num(k_91399) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring4_4055, undefined, t207345, uint32_t(4)); }), TX(1477)}; invoke(t207343, NM(196), SITE(135202), t207344, uint32_t(2)); }); });
(void)({ const Value t207346 = P15_91381; ({ const Value t207347[] = {({ const Value t207348[] = {Value((num(k_91399) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring4_4055, undefined, t207348, uint32_t(4)); }), Value(1.3), TX(1476), Value(1.0)}; invoke(t207346, NM(198), SITE(135203), t207347, uint32_t(4)); }); });
(void)({ const Value t207349 = P15_91381; ({ const Value t207350[] = {({ const Value t207351[] = {Value((num(k_91399) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring4_4055, undefined, t207351, uint32_t(4)); }), Value(0.35), TX(1628), Value(0.7)}; invoke(t207349, NM(198), SITE(135204), t207350, uint32_t(4)); }); });
(void)({ const Value t207352 = P15_91381; ({ const Value t207353[] = {({ const Value t207354[] = {Value((num(k_91399) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring4_4055, undefined, t207354, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t207352, NM(251), SITE(135205), t207353, uint32_t(4)); }); });
}
}
Value U2_91387 = ({ const Value t207355[] = {TX(9675)}; call(G.m_4053, undefined, t207355, uint32_t(1)); });
(void)({ const Value t207356 = P15_91381; ({ const Value t207357[] = {U2_91387, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t207356, NM(196), SITE(135206), t207357, uint32_t(2)); }); });
(void)({ const Value t207358 = P15_91381; ({ const Value t207359[] = {U2_91387, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t207358, NM(251), SITE(135207), t207359, uint32_t(4)); }); });
(void)({ const Value t207360 = P15_91381; ({ const Value t207361[] = {({ const Value t207362[] = {TX(9676)}; call(G.s_4052, undefined, t207362, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t207360, NM(198), SITE(135208), t207361, uint32_t(4)); }); });
(void)({ const Value t207363 = P15_91381; ({ const Value t207364[] = {({ const Value t207365[] = {TX(9677)}; call(G.s_4052, undefined, t207365, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.9)}; invoke(t207363, NM(198), SITE(135209), t207364, uint32_t(4)); }); });
for (Walk t207366(listed({Value(15.0), Value(34.0)})); t207366.next();) { Value x_91400 = t207366.now();
{
(void)({ const Value t207367 = P15_91381; ({ const Value t207368[] = {({ const Value t207369[] = {glue({Value((num(x_91400) - 0.9)), TX(9678), add(x_91400, Value(0.9)), TX(9678), add(x_91400, Value(1.1)), TX(9679), Value((num(x_91400) - 1.1)), TX(9680)})}; call(G.s_4052, undefined, t207369, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t207367, NM(121), SITE(135210), t207368, uint32_t(2)); }); });
(void)({ const Value t207370 = P15_91381; ({ const Value t207371[] = {glue({TX(1694), add(x_91400, Value(1.0)), TX(9681)}), Value(0.4), TX(1477), Value(0.9)}; invoke(t207370, NM(1855), SITE(135211), t207371, uint32_t(4)); }); });
}
}
for (Walk t207372(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t207372.next();) { const Value t207373 = listOf(t207372.now()); Value x_91401 = element(t207373, 0.0); Value y_91402 = element(t207373, 1.0);
(void)({ const Value t207374 = P15_91381; ({ const Value t207375[] = {({ const Value t207376[] = {x_91401, y_91402, Value(0.9)}; call(G.ring4_4055, undefined, t207376, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t207374, NM(1855), SITE(135212), t207375, uint32_t(4)); }); });
}
return undefined;
}
// dash 125540
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91721 = c[0]; 
Value HIDE2_91722 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T5_91724 = ({ const Value t209880[] = {TX(10137)}; call(G.s_4052, undefined, t209880, uint32_t(1)); });
(void)({ const Value t209881 = P15_91721; ({ const Value t209882[] = {T5_91724, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t209881, NM(196), SITE(136095), t209882, uint32_t(2)); }); });
(void)({ const Value t209883 = P15_91721; ({ const Value t209884[] = {T5_91724, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t209883, NM(251), SITE(136096), t209884, uint32_t(4)); }); });
Value Q5_91725 = ({ const Value t209885[] = {TX(10138)}; call(G.s_4052, undefined, t209885, uint32_t(1)); });
(void)({ const Value t209886 = P15_91721; ({ const Value t209887[] = {Q5_91725, HIDE2_91722}; invoke(t209886, NM(196), SITE(136097), t209887, uint32_t(2)); }); });
(void)({ const Value t209888 = P15_91721; ({ const Value t209889[] = {Q5_91725, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.55), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t209888, NM(251), SITE(136098), t209889, uint32_t(4)); }); });
(void)({ const Value t209890 = P15_91721; ({ const Value t209891[] = {({ const Value t209892[] = {TX(10139)}; call(G.s_4052, undefined, t209892, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t209890, NM(198), SITE(136099), t209891, uint32_t(4)); }); });
Value Z6_91726 = ({ const Value t209893[] = {TX(10140)}; call(G.s_4052, undefined, t209893, uint32_t(1)); });
(void)({ const Value t209894 = P15_91721; ({ const Value t209895[] = {Z6_91726, HIDE2_91722}; invoke(t209894, NM(196), SITE(136100), t209895, uint32_t(2)); }); });
(void)({ const Value t209896 = P15_91721; ({ const Value t209897[] = {Z6_91726, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.6), TX(1477), Value(0.28)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t209896, NM(251), SITE(136101), t209897, uint32_t(4)); }); });
Value Y_91727 = ({ const Value t209898[] = {TX(10141)}; call(G.s_4052, undefined, t209898, uint32_t(1)); });
(void)({ const Value t209899 = P15_91721; ({ const Value t209900[] = {Y_91727, TX(2594)}; invoke(t209899, NM(196), SITE(136102), t209900, uint32_t(2)); }); });
(void)({ const Value t209901 = P15_91721; ({ const Value t209902[] = {Y_91727, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t209901, NM(251), SITE(136103), t209902, uint32_t(4)); }); });
(void)({ const Value t209903 = P15_91721; ({ const Value t209904[] = {({ const Value t209905[] = {TX(10142)}; call(G.s_4052, undefined, t209905, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209903, NM(196), SITE(136104), t209904, uint32_t(2)); }); });
(void)({ const Value t209906 = P15_91721; ({ const Value t209907[] = {({ const Value t209908[] = {TX(10143)}; call(G.s_4052, undefined, t209908, uint32_t(1)); }), HIDE2_91722, Value(0.85)}; invoke(t209906, NM(196), SITE(136105), t209907, uint32_t(3)); }); });
(void)({ const Value t209909 = P15_91721; ({ const Value t209910[] = {({ const Value t209911[] = {TX(10144)}; call(G.s_4052, undefined, t209911, uint32_t(1)); }), TX(1477)}; invoke(t209909, NM(196), SITE(136106), t209910, uint32_t(2)); }); });
{ double q2_91735 = 0.0;
for (; (q2_91735 < 14.0); (q2_91735 = (q2_91735 + 1.0))) {
{ double k_91736 = 0.0;
for (; (k_91736 < 4.0); (k_91736 = (k_91736 + 1.0))) {
{
double x_91737 = (57.2 + (q2_91735 * 1.9)); double y_91738 = ({ double t209915 = ({ double t209914 = ((-25.2) - (k_91736 * 1.9)); (t209914 - (Jmod(q2_91735, 2.0) * 0.95)); }); (t209915 + (q2_91735 * 0.05)); });
if (((y_91738 > (-30.8)) && (x_91737 < 69.6))) {
(void)({ const Value t209916 = P15_91721; ({ const Value t209917[] = {({ const Value t209918[] = {Value(x_91737), Value(y_91738), Value(0.85)}; call(G.ring4_4055, undefined, t209918, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t209916, NM(198), SITE(136107), t209917, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t209919 = P15_91721; ({ const Value t209920[] = {({ const Value t209921[] = {TX(10145)}; call(G.s_4052, undefined, t209921, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t209919, NM(196), SITE(136108), t209920, uint32_t(2)); }); });
(void)f15503(47.6, (-29.6), 6.6, P15_91721);
(void)f15503(75.6, (-27.6), 5.0, P15_91721);
(void)f15503((-43.0), (-31.6), 6.4, P15_91721);
for (Walk t209922(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t209922.next();) { const Value t209923 = listOf(t209922.now()); Value x_91739 = element(t209923, 0.0); Value y_91740 = element(t209923, 1.0); Value w_91741 = element(t209923, 2.0);
{
(void)({ const Value t209924 = P15_91721; ({ const Value t209925[] = {({ const Value t209926[] = {x_91739, y_91740, w_91741, Value(6.2), Value(2.4)}; call(G.box5_4056, undefined, t209926, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209924, NM(196), SITE(136109), t209925, uint32_t(2)); }); });
(void)({ const Value t209927 = P15_91721; ({ const Value t209928[] = {({ const Value t209929[] = {x_91739, y_91740, w_91741, Value(6.2), Value(2.4)}; call(G.box5_4056, undefined, t209929, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t209927, NM(198), SITE(136110), t209928, uint32_t(4)); }); });
(void)({ const Value t209930 = P15_91721; ({ const Value t209931[] = {({ const Value t209932[] = {x_91739, y_91740, Value((num(w_91741) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_4056, undefined, t209932, uint32_t(5)); }), TX(1477)}; invoke(t209930, NM(196), SITE(136111), t209931, uint32_t(2)); }); });
(void)({ const Value t209933 = P15_91721; ({ const Value t209934[] = {glue({TX(1694), x_91739, TX(1), Value((num(y_91740) - 1.9)), TX(10146)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t209933, NM(198), SITE(136112), t209934, uint32_t(4)); }); });
for (Walk t209935(listed({Value((-1.0)), Value(1.0)})); t209935.next();) { Value k_91742 = t209935.now();
{
(void)({ const Value t209936 = P15_91721; ({ const Value t209937[] = {({ const Value t209938[] = {add(x_91739, Value((num(k_91742) * ((num(w_91741) / 2.0) - 3.0)))), y_91740, Value(2.6)}; call(G.ring4_4055, undefined, t209938, uint32_t(3)); }), TX(2594)}; invoke(t209936, NM(196), SITE(136113), t209937, uint32_t(2)); }); });
(void)({ const Value t209939 = P15_91721; ({ const Value t209940[] = {({ const Value t209941[] = {add(x_91739, Value((num(k_91742) * ((num(w_91741) / 2.0) - 3.0)))), y_91740, Value(1.9)}; call(G.ring4_4055, undefined, t209941, uint32_t(3)); }), TX(1477)}; invoke(t209939, NM(196), SITE(136114), t209940, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t209942 = P15_91721; ({ const Value t209943[] = {({ const Value t209944[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4056, undefined, t209944, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209942, NM(196), SITE(136115), t209943, uint32_t(2)); }); });
(void)({ const Value t209945 = P15_91721; ({ const Value t209946[] = {({ const Value t209947[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4056, undefined, t209947, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t209945, NM(198), SITE(136116), t209946, uint32_t(4)); }); });
for (Walk t209948(listed({Value(58.0), Value(82.0)})); t209948.next();) { Value x_91743 = t209948.now();
{
(void)({ const Value t209949 = P15_91721; ({ const Value t209950[] = {({ const Value t209951[] = {x_91743, Value((-47.0)), Value(2.3)}; call(G.ring4_4055, undefined, t209951, uint32_t(3)); }), TX(2594)}; invoke(t209949, NM(196), SITE(136117), t209950, uint32_t(2)); }); });
(void)({ const Value t209952 = P15_91721; ({ const Value t209953[] = {({ const Value t209954[] = {x_91743, Value((-47.0)), Value(1.6)}; call(G.ring4_4055, undefined, t209954, uint32_t(3)); }), TX(1477)}; invoke(t209952, NM(196), SITE(136118), t209953, uint32_t(2)); }); });
}
}
for (Walk t209955(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t209955.next();) { Value x_91744 = t209955.now();
(void)({ const Value t209956 = P15_91721; ({ const Value t209957[] = {glue({TX(1694), Value((num(x_91744) - 1.0)), TX(10147)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t209956, NM(198), SITE(136119), t209957, uint32_t(4)); }); });
}
Value H6_91728 = ({ const Value t209958[] = {TX(10148)}; call(G.m_4053, undefined, t209958, uint32_t(1)); });
(void)({ const Value t209959 = P15_91721; ({ const Value t209960[] = {H6_91728, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209959, NM(196), SITE(136120), t209960, uint32_t(2)); }); });
(void)({ const Value t209961 = P15_91721; ({ const Value t209962[] = {H6_91728, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t209961, NM(251), SITE(136121), t209962, uint32_t(4)); }); });
(void)({ const Value t209963 = P15_91721; ({ const Value t209964[] = {({ const Value t209965[] = {TX(10149)}; call(G.s_4052, undefined, t209965, uint32_t(1)); }), Value(0.8), HIDE2_91722, Value(0.9)}; invoke(t209963, NM(1855), SITE(136122), t209964, uint32_t(4)); }); });
Value I2_91729 = ({ const Value t209966[] = {TX(10150)}; call(G.s_4052, undefined, t209966, uint32_t(1)); });
(void)({ const Value t209967 = P15_91721; ({ const Value t209968[] = {I2_91729, TX(1477)}; invoke(t209967, NM(121), SITE(136123), t209968, uint32_t(2)); }); });
(void)({ const Value t209969 = P15_91721; ({ const Value t209970[] = {({ const Value t209971[] = {TX(10151)}; call(G.s_4052, undefined, t209971, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t209969, NM(121), SITE(136124), t209970, uint32_t(2)); }); });
(void)({ const Value t209972 = P15_91721; ({ const Value t209973[] = {({ const Value t209974[] = {TX(10151)}; call(G.s_4052, undefined, t209974, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t209972, NM(1856), SITE(136125), t209973, uint32_t(4)); }); });
(void)({ const Value t209975 = P15_91721; ({ const Value t209976[] = {({ const Value t209977[] = {TX(10152)}; call(G.s_4052, undefined, t209977, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209975, NM(121), SITE(136126), t209976, uint32_t(2)); }); });
(void)({ const Value t209978 = P15_91721; ({ const Value t209979[] = {({ const Value t209980[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4055, undefined, t209980, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t209978, NM(196), SITE(136127), t209979, uint32_t(2)); }); });
(void)({ const Value t209981 = P15_91721; ({ const Value t209982[] = {({ const Value t209983[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4055, undefined, t209983, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t209981, NM(251), SITE(136128), t209982, uint32_t(4)); }); });
(void)({ const Value t209984 = P15_91721; ({ const Value t209985[] = {({ const Value t209986[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring4_4055, undefined, t209986, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t209984, NM(198), SITE(136129), t209985, uint32_t(4)); }); });
(void)({ const Value t209987 = P15_91721; ({ const Value t209988[] = {({ const Value t209989[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring4_4055, undefined, t209989, uint32_t(3)); }), TX(1477)}; invoke(t209987, NM(196), SITE(136130), t209988, uint32_t(2)); }); });
(void)({ const Value t209990 = P15_91721; ({ const Value t209991[] = {({ const Value t209992[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring4_4055, undefined, t209992, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t209990, NM(198), SITE(136131), t209991, uint32_t(4)); }); });
(void)({ const Value t209993 = P15_91721; ({ const Value t209994[] = {({ const Value t209995[] = {TX(10153)}; call(G.s_4052, undefined, t209995, uint32_t(1)); }), TX(1477)}; invoke(t209993, NM(196), SITE(136132), t209994, uint32_t(2)); }); });
(void)({ const Value t209996 = P15_91721; ({ const Value t209997[] = {({ const Value t209998[] = {TX(10154)}; call(G.s_4052, undefined, t209998, uint32_t(1)); }), TX(1477)}; invoke(t209996, NM(196), SITE(136133), t209997, uint32_t(2)); }); });
(void)({ const Value t209999 = P15_91721; ({ const Value t210000[] = {({ const Value t210001[] = {TX(10155)}; call(G.s_4052, undefined, t210001, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209999, NM(196), SITE(136134), t210000, uint32_t(2)); }); });
return undefined;
}
// at15 125663
Value f15511(Value i_91767, Value shut3_91761, Value a2_91760, Value n3_91762) { 
return (truthy(shut3_91761) ? element(a2_91760, Jmod(num(add(i_91767, n3_91762)), num(n3_91762))) : element(a2_91760, Jmax(0.0, Jmin((num(n3_91762) - 1.0), num(i_91767)))));
}
// D10 125663
double f15512(Value p_91768, Value q2_91769) { 
return ({ const double t210151 = ({ double t210150 = ({ Value t210148 = element(p_91768, 0.0); (num(t210148) - num(element(q2_91769, 0.0))); }); Jhypot(t210150, ({ Value t210149 = element(p_91768, 1.0); (num(t210149) - num(element(q2_91769, 1.0))); })); }); truthy(t210151) ? t210151 : 0.000001; });
}
// bonnet 126565
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92068 = c[0]; 
Value b_92069 = ({ const Value t212011[] = {TX(10508)}; call(G.shut_4079, undefined, t212011, uint32_t(1)); });
(void)({ const Value t212012 = P15_92068; ({ const Value t212013[] = {b_92069, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t212012, NM(251), SITE(136807), t212013, uint32_t(4)); }); });
(void)({ const Value t212014 = P15_92068; ({ const Value t212015[] = {({ const Value t212016[] = {TX(10509)}; call(G.run4_4080, undefined, t212016, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t212014, NM(198), SITE(136808), t212015, uint32_t(4)); }); });
(void)({ const Value t212017 = P15_92068; ({ const Value t212018[] = {({ const Value t212019[] = {TX(10510)}; call(G.run4_4080, undefined, t212019, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t212017, NM(198), SITE(136809), t212018, uint32_t(4)); }); });
(void)({ const Value t212020 = P15_92068; ({ const Value t212021[] = {({ const Value t212022[] = {TX(10511)}; call(G.run4_4080, undefined, t212022, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.35)}; invoke(t212020, NM(198), SITE(136810), t212021, uint32_t(4)); }); });
(void)({ const Value t212023 = P15_92068; ({ const Value t212024[] = {({ const Value t212025[] = {TX(10512)}; call(G.run4_4080, undefined, t212025, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.35)}; invoke(t212023, NM(198), SITE(136811), t212024, uint32_t(4)); }); });
return undefined;
}
// rear 126762
Value w15573(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92097 = c[0]; 
(void)({ const Value t212396 = P15_92097; ({ const Value t212397[] = {({ const Value t212398[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_4082, undefined, t212398, uint32_t(4)); }), TX(1477)}; invoke(t212396, NM(196), SITE(136929), t212397, uint32_t(2)); }); });
(void)({ const Value t212399 = P15_92097; ({ const Value t212400[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t212399, NM(568), SITE(136930), t212400, uint32_t(3)); }); });
(void)({ const Value t212401 = P15_92097; ({ const Value t212402[] = {({ const Value t212403[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_4082, undefined, t212403, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t212401, NM(1856), SITE(136931), t212402, uint32_t(4)); }); });
(void)({ const Value t212404 = P15_92097; ({ const Value t212405[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t212404, NM(772), SITE(136932), t212405, uint32_t(4)); }); });
(void)({ const Value t212406[] = {P15_92097, ({ const Value t212407[] = {G.E59r_4116}; call(G.half2_4077, undefined, t212407, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_4084, undefined, t212406, uint32_t(6)); });
(void)({ const Value t212408 = P15_92097; ({ const Value t212409[] = {({ const Value t212410[] = {TX(10591)}; call(G.run4_4080, undefined, t212410, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t212408, NM(1855), SITE(136933), t212409, uint32_t(4)); }); });
(void)({ const Value t212411[] = {P15_92097, ({ const Value t212412[] = {TX(10592)}; call(G.half2_4077, undefined, t212412, uint32_t(1)); }), ({ const Value t212413[] = {TX(10593)}; call(G.half2_4077, undefined, t212413, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_4086, undefined, t212411, uint32_t(5)); });
(void)({ const Value t212414 = P15_92097; ({ const Value t212415[] = {({ const Value t212416[] = {TX(10594)}; call(G.shut_4079, undefined, t212416, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t212414, NM(121), SITE(136934), t212415, uint32_t(3)); }); });
for (Walk t212417(listed({Value(14.0), Value(28.0), Value(42.0)})); t212417.next();) { Value x_92099 = t212417.now();
(void)({ const Value t212418 = P15_92097; ({ const Value t212419[] = {glue({TX(1694), x_92099, TX(10595), Value((num(x_92099) * 1.22)), TX(10596)}), Value(0.7), TX(1477), Value(0.35)}; invoke(t212418, NM(1855), SITE(136935), t212419, uint32_t(4)); }); });
}
(void)({ const Value t212420 = P15_92097; ({ const Value t212421[] = {({ const Value t212422[] = {TX(10597)}; call(G.half2_4077, undefined, t212422, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t212420, NM(251), SITE(136936), t212421, uint32_t(4)); }); });
(void)({ const Value t212423 = P15_92097; ({ const Value t212424[] = {({ const Value t212425[] = {TX(10598)}; call(G.run4_4080, undefined, t212425, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t212423, NM(1855), SITE(136937), t212424, uint32_t(4)); }); });
(void)({ const Value t212426 = P15_92097; ({ const Value t212427[] = {({ const Value t212428[] = {TX(10599)}; call(G.arch2_4078, undefined, t212428, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.75)}; invoke(t212426, NM(198), SITE(136938), t212427, uint32_t(4)); }); });
(void)({ const Value t212429 = P15_92097; ({ const Value t212430[] = {({ const Value t212431[] = {TX(10600)}; call(G.half2_4077, undefined, t212431, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t212429, NM(251), SITE(136939), t212430, uint32_t(4)); }); });
Value w_92098 = ({ const Value t212432[] = {TX(10601)}; call(G.half2_4077, undefined, t212432, uint32_t(1)); });
(void)({ const Value t212433 = P15_92097; ({ const Value t212434[] = {w_92098}; invoke(t212433, NM(196), SITE(136940), t212434, uint32_t(1)); }); });
(void)({ const Value t212435 = P15_92097; ({ const Value t212436[] = {w_92098, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.45), TX(1816), Value(0.15)}), listed({Value(0.72), TX(1409), Value(0.1)}), listed({Value(0.86), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t212435, NM(251), SITE(136941), t212436, uint32_t(4)); }); });
(void)({ const Value t212437 = P15_92097; ({ const Value t212438[] = {w_92098, Value(0.4), TX(2550), Value(0.6)}; invoke(t212437, NM(198), SITE(136942), t212438, uint32_t(4)); }); });
(void)({ const Value t212439 = P15_92097; ({ const Value t212440[] = {({ const Value t212441[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_4082, undefined, t212441, uint32_t(5)); }), TX(1477)}; invoke(t212439, NM(196), SITE(136943), t212440, uint32_t(2)); }); });
(void)({ const Value t212442 = P15_92097; ({ const Value t212443[] = {TX(1475), ({ const Value t212444[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_4082, undefined, t212444, uint32_t(5)); }), TX(8930)}; invoke(t212442, NM(272), SITE(136944), t212443, uint32_t(3)); }); });
(void)({ const Value t212445 = P15_92097; ({ const Value t212446[] = {({ const Value t212447[] = {TX(10602)}; call(G.half2_4077, undefined, t212447, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t212445, NM(251), SITE(136945), t212446, uint32_t(4)); }); });
(void)({ const Value t212448 = P15_92097; ({ const Value t212449[] = {TX(46), ({ const Value t212450[] = {TX(10603)}; call(G.shut_4079, undefined, t212450, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t212448, NM(272), SITE(136946), t212449, uint32_t(3)); }); });
(void)({ const Value t212451 = P15_92097; ({ const Value t212452[] = {TX(1905), ({ const Value t212453[] = {TX(10604)}; call(G.shut_4079, undefined, t212453, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t212451, NM(272), SITE(136947), t212452, uint32_t(3)); }); });
(void)({ const Value t212454[] = {P15_92097, ({ const Value t212455[] = {TX(10604)}; call(G.shut_4079, undefined, t212455, uint32_t(1)); })}; call(G.redTurn_4099, undefined, t212454, uint32_t(2)); });
(void)({ const Value t212456 = P15_92097; ({ const Value t212457[] = {TX(2569), ({ const Value t212458[] = {TX(10605)}; call(G.shut_4079, undefined, t212458, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t212456, NM(272), SITE(136948), t212457, uint32_t(3)); }); });
for (Walk t212459(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t212459.next();) { Value y_92100 = t212459.now();
{
(void)({ const Value t212460 = P15_92097; ({ const Value t212461[] = {({ const Value t212462[] = {glue({TX(10606), y_92100, TX(10607), add(y_92100, Value(1.4)), TX(9322), Value((81.2 - ((num(y_92100) - 60.0) * 0.09))), TX(1), add(y_92100, Value(1.4)), TX(9322), Value((81.3 - ((num(y_92100) - 60.0) * 0.09))), TX(1), y_92100, TX(1450)})}; call(G.shut_4079, undefined, t212462, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t212460, NM(121), SITE(136949), t212461, uint32_t(2)); }); });
(void)({ const Value t212463 = P15_92097; ({ const Value t212464[] = {({ const Value t212465[] = {glue({TX(10606), y_92100, TX(10607), add(y_92100, Value(1.4)), TX(9322), Value((81.2 - ((num(y_92100) - 60.0) * 0.09))), TX(1), add(y_92100, Value(1.4)), TX(9322), Value((81.3 - ((num(y_92100) - 60.0) * 0.09))), TX(1), y_92100, TX(1450)})}; call(G.shut_4079, undefined, t212465, uint32_t(1)); }), y_92100, add(y_92100, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t212463, NM(1856), SITE(136950), t212464, uint32_t(4)); }); });
}
}
(void)({ const Value t212466 = P15_92097; ({ const Value t212467[] = {({ const Value t212468[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4082, undefined, t212468, uint32_t(4)); }), TX(1477)}; invoke(t212466, NM(121), SITE(136951), t212467, uint32_t(2)); }); });
(void)({ const Value t212469 = P15_92097; ({ const Value t212470[] = {({ const Value t212471[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4082, undefined, t212471, uint32_t(4)); }), TX(1477)}; invoke(t212469, NM(121), SITE(136952), t212470, uint32_t(2)); }); });
(void)({ const Value t212472 = P15_92097; ({ const Value t212473[] = {({ const Value t212474[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_4082, undefined, t212474, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1816)})})}; invoke(t212472, NM(251), SITE(136953), t212473, uint32_t(4)); }); });
(void)({ const Value t212475 = P15_92097; ({ const Value t212476[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t212475, NM(600), SITE(136954), t212476, uint32_t(4)); }); });
(void)({ const Value t212477 = P15_92097; ({ const Value t212478[] = {({ const Value t212479[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_4081, undefined, t212479, uint32_t(3)); }), TX(1477), Value(0.85)}; invoke(t212477, NM(196), SITE(136955), t212478, uint32_t(3)); }); });
(void)({ const Value t212480 = P15_92097; ({ const Value t212481[] = {({ const Value t212482[] = {TX(10608)}; call(G.half2_4077, undefined, t212482, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.02)}), listed({Value(0.85), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t212480, NM(251), SITE(136956), t212481, uint32_t(4)); }); });
(void)({ const Value t212483 = P15_92097; ({ const Value t212484[] = {({ const Value t212485[] = {TX(10609)}; call(G.arch2_4078, undefined, t212485, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.85)}; invoke(t212483, NM(198), SITE(136957), t212484, uint32_t(4)); }); });
for (Walk t212486(listed({Value(55.4), Value(52.0), Value(48.6)})); t212486.next();) { Value y_92101 = t212486.now();
(void)({ const Value t212487 = P15_92097; ({ const Value t212488[] = {({ const Value t212489[] = {glue({TX(9543), y_92101, TX(10610), y_92101, TX(10611), Value((num(y_92101) - 1.0))})}; call(G.arch2_4078, undefined, t212489, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t212487, NM(198), SITE(136958), t212488, uint32_t(4)); }); });
}
(void)({ const Value t212490 = P15_92097; ({ const Value t212491[] = {({ const Value t212492[] = {TX(10612)}; call(G.arch2_4078, undefined, t212492, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.25)}; invoke(t212490, NM(198), SITE(136959), t212491, uint32_t(4)); }); });
(void)({ const Value t212493 = P15_92097; ({ const Value t212494[] = {({ const Value t212495[] = {TX(10613)}; call(G.arch2_4078, undefined, t212495, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t212493, NM(198), SITE(136960), t212494, uint32_t(4)); }); });
(void)({ const Value t212496 = P15_92097; ({ const Value t212497[] = {({ const Value t212498[] = {TX(10614)}; call(G.half2_4077, undefined, t212498, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.18)})})}; invoke(t212496, NM(251), SITE(136961), t212497, uint32_t(4)); }); });
(void)({ const Value t212499 = P15_92097; ({ const Value t212500[] = {({ const Value t212501[] = {TX(10615)}; call(G.run4_4080, undefined, t212501, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t212499, NM(1855), SITE(136962), t212500, uint32_t(4)); }); });
return undefined;
}
// rear 128629
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92484 = c[0]; 
Value D10_92485 = ({ const Value t215851[] = {G.B21_4144}; call(G.sym_4128, undefined, t215851, uint32_t(1)); });
(void)({ const Value t215852 = P15_92484; ({ const Value t215853[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t215852, NM(568), SITE(138138), t215853, uint32_t(3)); }); });
(void)({ const Value t215854[] = {P15_92484, Value(128.0), Value(13.0), Value(30.0)}; call(G.under9_4134, undefined, t215854, uint32_t(4)); });
(void)({ const Value t215855 = P15_92484; ({ const Value t215856[] = {D10_92485}; invoke(t215855, NM(196), SITE(138139), t215856, uint32_t(1)); }); });
(void)({ const Value t215857[] = {P15_92484, D10_92485, Value(89.8), Value(23.0), Value(144.2)}; call(G.round12_4132, undefined, t215857, uint32_t(5)); });
(void)({ const Value t215858[] = {P15_92484, D10_92485, Value(54.0), Value(62.0), Value(68.0), TX(1409), Value(0.5)}; call(G.band5_4133, undefined, t215858, uint32_t(7)); });
(void)({ const Value t215859[] = {P15_92484, D10_92485, Value(33.0), Value(45.0), Value(57.0), TX(1470), Value(0.3)}; call(G.band5_4133, undefined, t215859, uint32_t(7)); });
Value W9_92486 = TX(11252);
(void)({ const Value t215860[] = {P15_92484, W9_92486, TX(11253), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_4135, undefined, t215860, uint32_t(6)); });
(void)({ const Value t215861 = P15_92484; ({ const Value t215862[] = {W9_92486, Value(0.45), TX(2550), Value(0.7)}; invoke(t215861, NM(198), SITE(138140), t215862, uint32_t(4)); }); });
Value S37_92487 = TX(11254);
(void)({ const Value t215863 = P15_92484; ({ const Value t215864[] = {S37_92487}; invoke(t215863, NM(196), SITE(138141), t215864, uint32_t(1)); }); });
(void)({ const Value t215865 = P15_92484; ({ const Value t215866[] = {S37_92487, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.4), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t215865, NM(251), SITE(138142), t215866, uint32_t(4)); }); });
(void)({ const Value t215867 = P15_92484; ({ const Value t215868[] = {TX(11255), Value(0.5), TX(2550), Value(0.8)}; invoke(t215867, NM(198), SITE(138143), t215868, uint32_t(4)); }); });
(void)({ const Value t215869 = P15_92484; ({ const Value t215870[] = {TX(1475), TX(11256), TX(8930)}; invoke(t215869, NM(272), SITE(138144), t215870, uint32_t(3)); }); });
(void)({ const Value t215871 = P15_92484; ({ const Value t215872[] = {({ const Value t215873[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_4130, undefined, t215873, uint32_t(4)); }), TX(1477)}; invoke(t215871, NM(196), SITE(138145), t215872, uint32_t(2)); }); });
(void)({ const Value t215874 = P15_92484; ({ const Value t215875[] = {TX(11257), Value(1.2), TX(1477), Value(1.0)}; invoke(t215874, NM(198), SITE(138146), t215875, uint32_t(4)); }); });
(void)({ const Value t215876 = P15_92484; ({ const Value t215877[] = {TX(11258), Value(0.8), TX(1477), Value(1.0)}; invoke(t215876, NM(198), SITE(138147), t215877, uint32_t(4)); }); });
(void)({ const Value t215878 = P15_92484; ({ const Value t215879[] = {TX(11259), TX(2555)}; invoke(t215878, NM(196), SITE(138148), t215879, uint32_t(2)); }); });
(void)({ const Value t215880 = P15_92484; ({ const Value t215881[] = {TX(11260), Value(0.55), TX(2550), Value(0.85)}; invoke(t215880, NM(1855), SITE(138149), t215881, uint32_t(4)); }); });
(void)({ const Value t215882 = P15_92484; ({ const Value t215883[] = {TX(11261), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t215882, NM(1856), SITE(138150), t215883, uint32_t(4)); }); });
(void)({ const Value t215884 = P15_92484; ({ const Value t215885[] = {TX(11262), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t215884, NM(1856), SITE(138151), t215885, uint32_t(4)); }); });
(void)({ const Value t215886 = P15_92484; ({ const Value t215887[] = {({ const Value t215888[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_4130, undefined, t215888, uint32_t(3)); }), TX(2577)}; invoke(t215886, NM(196), SITE(138152), t215887, uint32_t(2)); }); });
(void)({ const Value t215889 = P15_92484; ({ const Value t215890[] = {({ const Value t215891[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_4130, undefined, t215891, uint32_t(3)); }), TX(1477)}; invoke(t215889, NM(196), SITE(138153), t215890, uint32_t(2)); }); });
(void)({ const Value t215892 = P15_92484; ({ const Value t215893[] = {({ const Value t215894[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_4130, undefined, t215894, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.9)}; invoke(t215892, NM(198), SITE(138154), t215893, uint32_t(4)); }); });
Value L3_92488 = TX(11263);
(void)({ const Value t215895 = P15_92484; ({ const Value t215896[] = {L3_92488, TX(1477)}; invoke(t215895, NM(121), SITE(138155), t215896, uint32_t(2)); }); });
(void)({ const Value t215897 = P15_92484; ({ const Value t215898[] = {TX(46), TX(11264), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t215897, NM(272), SITE(138156), t215898, uint32_t(3)); }); });
(void)({ const Value t215899 = P15_92484; ({ const Value t215900[] = {TX(11265), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t215899, NM(121), SITE(138157), t215900, uint32_t(2)); }); });
(void)({ const Value t215901 = P15_92484; ({ const Value t215902[] = {TX(11266), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t215901, NM(121), SITE(138158), t215902, uint32_t(2)); }); });
(void)({ const Value t215903 = P15_92484; ({ const Value t215904[] = {TX(1905), TX(11267), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t215903, NM(272), SITE(138159), t215904, uint32_t(3)); }); });
(void)({ const Value t215905 = P15_92484; ({ const Value t215906[] = {TX(2569), TX(11268), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t215905, NM(272), SITE(138160), t215906, uint32_t(3)); }); });
(void)({ const Value t215907 = P15_92484; ({ const Value t215908[] = {TX(11269), Value(0.7), TX(1477), Value(1.0)}; invoke(t215907, NM(1855), SITE(138161), t215908, uint32_t(4)); }); });
(void)({ const Value t215909 = P15_92484; ({ const Value t215910[] = {L3_92488, Value(0.45), TX(2550), Value(0.8)}; invoke(t215909, NM(1855), SITE(138162), t215910, uint32_t(4)); }); });
(void)({ const Value t215911 = P15_92484; ({ const Value t215912[] = {TX(11270), Value(0.4), TX(2550), Value(0.45)}; invoke(t215911, NM(1855), SITE(138163), t215912, uint32_t(4)); }); });
Value N8_92489 = TX(11271);
(void)({ const Value t215913 = P15_92484; ({ const Value t215914[] = {N8_92489, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1470), Value(0.15)}), listed({Value(0.7), TX(1470), Value(0.45)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t215913, NM(251), SITE(138164), t215914, uint32_t(4)); }); });
(void)({ const Value t215915 = P15_92484; ({ const Value t215916[] = {({ const Value t215917[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_4131, undefined, t215917, uint32_t(5)); }), TX(1477)}; invoke(t215915, NM(196), SITE(138165), t215916, uint32_t(2)); }); });
(void)({ const Value t215918 = P15_92484; ({ const Value t215919[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t215918, NM(600), SITE(138166), t215919, uint32_t(4)); }); });
(void)({ const Value t215920 = P15_92484; ({ const Value t215921[] = {TX(182), TX(11272), TX(8930)}; invoke(t215920, NM(272), SITE(138167), t215921, uint32_t(3)); }); });
Value U2_92490 = TX(11273);
(void)({ const Value t215922 = P15_92484; ({ const Value t215923[] = {U2_92490, TX(2555)}; invoke(t215922, NM(196), SITE(138168), t215923, uint32_t(2)); }); });
(void)({ const Value t215924 = P15_92484; ({ const Value t215925[] = {U2_92490, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.7), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t215924, NM(251), SITE(138169), t215925, uint32_t(4)); }); });
(void)({ const Value t215926 = P15_92484; ({ const Value t215927[] = {TX(11274), TX(1477)}; invoke(t215926, NM(196), SITE(138170), t215927, uint32_t(2)); }); });
{ double x_92491 = (-40.0);
for (; (x_92491 <= 40.0); (void)(x_92491 = (x_92491 + 4.0))) {
(void)({ const Value t215929 = P15_92484; ({ const Value t215930[] = {glue({TX(1694), Value(x_92491), TX(11275)}), Value(0.4), TX(2577), Value(0.5)}; invoke(t215929, NM(198), SITE(138171), t215930, uint32_t(4)); }); });
} }
(void)({ const Value t215931 = P15_92484; ({ const Value t215932[] = {U2_92490, Value(0.4), TX(2550), Value(0.6)}; invoke(t215931, NM(198), SITE(138172), t215932, uint32_t(4)); }); });
(void)({ const Value t215933 = P15_92484; ({ const Value t215934[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t215933, NM(772), SITE(138173), t215934, uint32_t(3)); }); });
(void)({ const Value t215935 = P15_92484; ({ const Value t215936[] = {({ const Value t215937[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_4130, undefined, t215937, uint32_t(3)); }), Value(0.8), TX(1476), Value(0.9)}; invoke(t215935, NM(1855), SITE(138174), t215936, uint32_t(4)); }); });
return undefined;
}
// bonnet 132041
Value w15801(const Call& c) { (void)c;     Value P15_93382 = c[0]; 
Value N8_93383 = TX(12448); Value T5_93384 = ({ const Value t221712 = N8_93383; ({ const Value t221713[] = {Value(0.0), Value((-2.0))}; invoke(t221712, NM(226), SITE(140437), t221713, uint32_t(2)); }); });
(void)({ const Value t221714 = P15_93382; ({ const Value t221715[] = {N8_93383, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t221714, NM(251), SITE(140438), t221715, uint32_t(4)); }); });
(void)({ const Value t221716 = P15_93382; ({ const Value t221717[] = {T5_93384, Value(0.4), TX(2550), Value(0.6)}; invoke(t221716, NM(198), SITE(140439), t221717, uint32_t(4)); }); });
(void)({ const Value t221718 = P15_93382; ({ const Value t221719[] = {TX(12449), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t221718, NM(251), SITE(140440), t221719, uint32_t(4)); }); });
(void)({ const Value t221720 = P15_93382; ({ const Value t221721[] = {TX(12450), Value(0.8), TX(1470), Value(0.4)}; invoke(t221720, NM(198), SITE(140441), t221721, uint32_t(4)); }); });
for (Walk t221722(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t221722.next();) { const Value t221723 = listOf(t221722.now()); Value a2_93385 = element(t221723, 0.0); Value b_93386 = element(t221723, 1.0);
{ double i_93387 = 0.0;
for (; (i_93387 < 5.0); (i_93387 = (i_93387 + 1.0))) {
(void)({ const Value t221725 = P15_93382; ({ const Value t221726[] = {glue({TX(1694), Value((num(a2_93385) - (6.0 * num(b_93386)))), TX(1), Value(((-12.4) - (i_93387 * 0.7))), TX(2547), add(a2_93385, Value((9.0 * num(b_93386)))), TX(1), Value(((-12.6) - (i_93387 * 0.7)))}), Value(0.35), TX(1470), Value(0.85)}; invoke(t221725, NM(198), SITE(140442), t221726, uint32_t(4)); }); });
} }
}
for (Walk t221727(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t221727.next();) { Value x_93388 = t221727.now();
(void)({ const Value t221728 = P15_93382; ({ const Value t221729[] = {glue({TX(1694), x_93388, TX(12451), Value((num(x_93388) - 19.0)), TX(12452)}), Value(0.7), TX(2594), Value(0.95)}; invoke(t221728, NM(198), SITE(140443), t221729, uint32_t(4)); }); });
}
return undefined;
}
// dash 134692
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94028 = c[0]; 
Value tube7_94029 = TX(13405);
(void)({ const Value t226715 = P15_94028; ({ const Value t226716[] = {tube7_94029, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t226715, NM(198), SITE(142254), t226716, uint32_t(4)); }); });
(void)({ const Value t226717 = P15_94028; ({ const Value t226718[] = {TX(13406), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t226717, NM(198), SITE(142255), t226718, uint32_t(4)); }); });
(void)({ const Value t226719 = P15_94028; ({ const Value t226720[] = {TX(13407), Value(1.2), TX(1477), Value(0.9)}; invoke(t226719, NM(198), SITE(142256), t226720, uint32_t(4)); }); });
(void)({ const Value t226721 = P15_94028; ({ const Value t226722[] = {TX(13408), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t226721, NM(196), SITE(142257), t226722, uint32_t(2)); }); });
(void)({ const Value t226723 = P15_94028; ({ const Value t226724[] = {TX(13409), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226723, NM(196), SITE(142258), t226724, uint32_t(2)); }); });
Value A3_94030 = ({ const Value t226725[] = {TX(13410)}; call(G.shut_4079, undefined, t226725, uint32_t(1)); });
(void)({ const Value t226726 = P15_94028; ({ const Value t226727[] = {A3_94030, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t226726, NM(196), SITE(142259), t226727, uint32_t(2)); }); });
(void)({ const Value t226728 = P15_94028; ({ const Value t226729[] = {A3_94030, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226728, NM(251), SITE(142260), t226729, uint32_t(4)); }); });
(void)({ const Value t226730 = P15_94028; ({ const Value t226731[] = {({ const Value t226732[] = {TX(13411)}; call(G.run4_4080, undefined, t226732, uint32_t(1)); }), Value(0.4), TX(1628), Value(0.3)}; invoke(t226730, NM(198), SITE(142261), t226731, uint32_t(4)); }); });
{ double x_94035 = (-70.0);
for (; (x_94035 < 27.0); (void)(x_94035 = (x_94035 + 5.6))) {
{
(void)({ const Value t226734 = P15_94028; ({ const Value t226735[] = {({ const Value t226736[] = {Value(x_94035), Value((-38.0)), Value(0.5)}; call(G.ov2_4081, undefined, t226736, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t226734, NM(196), SITE(142262), t226735, uint32_t(2)); }); });
(void)({ const Value t226737 = P15_94028; ({ const Value t226738[] = {({ const Value t226739[] = {Value((x_94035 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_4081, undefined, t226739, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t226737, NM(196), SITE(142263), t226738, uint32_t(2)); }); });
}
} }
for (Walk t226740(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t226740.next();) { const Value t226741 = listOf(t226740.now()); Value x_94036 = element(t226741, 0.0); Value y_94037 = element(t226741, 1.0);
(void)({ const Value t226742 = P15_94028; ({ const Value t226743[] = {({ const Value t226744[] = {x_94036, y_94037, Value(0.5)}; call(G.ov2_4081, undefined, t226744, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t226742, NM(196), SITE(142264), t226743, uint32_t(2)); }); });
}
(void)({ const Value t226745 = P15_94028; ({ const Value t226746[] = {({ const Value t226747[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_4081, undefined, t226747, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t226745, NM(196), SITE(142265), t226746, uint32_t(2)); }); });
(void)({ const Value t226748 = P15_94028; ({ const Value t226749[] = {({ const Value t226750[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_4081, undefined, t226750, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t226748, NM(251), SITE(142266), t226749, uint32_t(4)); }); });
{ double i_94038 = 0.0;
for (; (i_94038 < 6.0); (i_94038 = (i_94038 + 1.0))) {
{
double t_94039 = ((i_94038 * M_PI) / 3.0);
(void)({ const Value t226752 = P15_94028; ({ const Value t226753[] = {({ const Value t226754[] = {Value((30.6 + (std::cos(t_94039) * 2.7))), Value(((-42.8) + (std::sin(t_94039) * 2.7))), Value(0.6)}; call(G.ov2_4081, undefined, t226754, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t226752, NM(196), SITE(142267), t226753, uint32_t(2)); }); });
}
} }
(void)({ const Value t226755 = P15_94028; ({ const Value t226756[] = {({ const Value t226757[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_4081, undefined, t226757, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t226755, NM(196), SITE(142268), t226756, uint32_t(2)); }); });
Value H6_94031 = ({ const Value t226758[] = {TX(13412)}; call(G.shut_4079, undefined, t226758, uint32_t(1)); });
(void)({ const Value t226759 = P15_94028; ({ const Value t226760[] = {H6_94031, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226759, NM(196), SITE(142269), t226760, uint32_t(2)); }); });
(void)({ const Value t226761 = P15_94028; ({ const Value t226762[] = {H6_94031, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t226761, NM(251), SITE(142270), t226762, uint32_t(4)); }); });
(void)({ const Value t226763 = P15_94028; ({ const Value t226764[] = {({ const Value t226765[] = {TX(13413)}; call(G.run4_4080, undefined, t226765, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t226763, NM(198), SITE(142271), t226764, uint32_t(4)); }); });
Value X_94032 = ({ const Value t226766[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_4082, undefined, t226766, uint32_t(5)); });
(void)({ const Value t226767 = P15_94028; ({ const Value t226768[] = {X_94032, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226767, NM(196), SITE(142272), t226768, uint32_t(2)); }); });
(void)({ const Value t226769 = P15_94028; ({ const Value t226770[] = {X_94032, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t226769, NM(198), SITE(142273), t226770, uint32_t(4)); }); });
(void)({ const Value t226771 = P15_94028; ({ const Value t226772[] = {({ const Value t226773[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_4081, undefined, t226773, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226771, NM(196), SITE(142274), t226772, uint32_t(2)); }); });
(void)({ const Value t226774 = P15_94028; ({ const Value t226775[] = {({ const Value t226776[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_4081, undefined, t226776, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t226774, NM(196), SITE(142275), t226775, uint32_t(2)); }); });
Value R4_94033 = ({ const Value t226777[] = {TX(13414)}; call(G.shut_4079, undefined, t226777, uint32_t(1)); });
(void)({ const Value t226778 = P15_94028; ({ const Value t226779[] = {R4_94033, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t226778, NM(196), SITE(142276), t226779, uint32_t(2)); }); });
(void)({ const Value t226780 = P15_94028; ({ const Value t226781[] = {R4_94033, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t226780, NM(251), SITE(142277), t226781, uint32_t(4)); }); });
(void)({ const Value t226782[] = {P15_94028, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4236, undefined, t226782, uint32_t(5)); });
(void)({ const Value t226783[] = {P15_94028, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4236, undefined, t226783, uint32_t(5)); });
(void)({ const Value t226784[] = {P15_94028, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4236, undefined, t226784, uint32_t(5)); });
(void)({ const Value t226785[] = {P15_94028, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4236, undefined, t226785, uint32_t(5)); });
(void)({ const Value t226786[] = {P15_94028, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4236, undefined, t226786, uint32_t(5)); });
for (Walk t226787(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t226787.next();) { Value x_94040 = t226787.now();
(void)({ const Value t226788[] = {P15_94028, x_94040, Value((-33.4))}; call(G.flick2_4237, undefined, t226788, uint32_t(3)); });
}
for (Walk t226789(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t226789.next();) { const Value t226790 = listOf(t226789.now()); Value x_94041 = element(t226790, 0.0); Value y_94042 = element(t226790, 1.0); Value w_94043 = element(t226790, 2.0);
{
(void)({ const Value t226791 = P15_94028; ({ const Value t226792[] = {({ const Value t226793[] = {Value((num(x_94041) - (num(w_94043) / 2.0))), Value((num(y_94042) - 0.55)), w_94043, Value(1.1), Value(0.2)}; call(G.box6_4082, undefined, t226793, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t226791, NM(196), SITE(142278), t226792, uint32_t(3)); }); });
(void)({ const Value t226794 = P15_94028; ({ const Value t226795[] = {glue({TX(1694), Value(((num(x_94041) - (num(w_94043) / 2.0)) + 0.7)), TX(1), y_94042, TX(9358), Value((num(add(x_94041, Value((num(w_94043) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t226794, NM(198), SITE(142279), t226795, uint32_t(4)); }); });
}
}
(void)({ const Value t226796[] = {P15_94028, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_4235, undefined, t226796, uint32_t(2)); });
(void)({ const Value t226797 = P15_94028; ({ const Value t226798[] = {({ const Value t226799[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_4081, undefined, t226799, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226797, NM(196), SITE(142280), t226798, uint32_t(2)); }); });
(void)({ const Value t226800 = P15_94028; ({ const Value t226801[] = {({ const Value t226802[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_4081, undefined, t226802, uint32_t(3)); }), TX(1477)}; invoke(t226800, NM(196), SITE(142281), t226801, uint32_t(2)); }); });
(void)({ const Value t226803 = P15_94028; ({ const Value t226804[] = {({ const Value t226805[] = {TX(13415)}; call(G.shut_4079, undefined, t226805, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t226803, NM(196), SITE(142282), t226804, uint32_t(2)); }); });
(void)({ const Value t226806 = P15_94028; ({ const Value t226807[] = {TX(13416), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t226806, NM(198), SITE(142283), t226807, uint32_t(4)); }); });
(void)({ const Value t226808 = P15_94028; ({ const Value t226809[] = {TX(13417), Value(0.5), TX(1628), Value(0.35)}; invoke(t226808, NM(198), SITE(142284), t226809, uint32_t(4)); }); });
Value K_94034 = ({ const Value t226810[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_4082, undefined, t226810, uint32_t(5)); });
(void)({ const Value t226811 = P15_94028; ({ const Value t226812[] = {K_94034, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t226811, NM(196), SITE(142285), t226812, uint32_t(2)); }); });
(void)({ const Value t226813 = P15_94028; ({ const Value t226814[] = {K_94034, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t226813, NM(251), SITE(142286), t226814, uint32_t(4)); }); });
return undefined;
}
// D10 135215
Value f15942(double m3_94327, double w_94328, Value L3_94322) { Globals& G = *now_; 
return glue({TX(1694), ({ const Value t227682[] = {Value((m3_94327 - w_94328))}; call(G.N5_4247, undefined, t227682, uint32_t(1)); }), TX(1), ({ const Value t227683[] = {Value((num(L3_94322) - 31.0))}; call(G.N5_4247, undefined, t227683, uint32_t(1)); }), TX(2547), ({ const Value t227684[] = {Value((m3_94327 + w_94328))}; call(G.N5_4247, undefined, t227684, uint32_t(1)); }), TX(1), ({ const Value t227685[] = {Value((num(L3_94322) - 31.0))}; call(G.N5_4247, undefined, t227685, uint32_t(1)); }), TX(8934), ({ const Value t227686[] = {Value((m3_94327 + w_94328))}; call(G.N5_4247, undefined, t227686, uint32_t(1)); }), TX(1), ({ const Value t227687[] = {Value((num(L3_94322) - 20.0))}; call(G.N5_4247, undefined, t227687, uint32_t(1)); }), TX(220), ({ const Value t227688[] = {Value(m3_94327)}; call(G.N5_4247, undefined, t227688, uint32_t(1)); }), TX(1), ({ const Value t227689[] = {Value((num(L3_94322) - 19.0))}; call(G.N5_4247, undefined, t227689, uint32_t(1)); }), TX(8934), ({ const Value t227690[] = {Value((m3_94327 - w_94328))}; call(G.N5_4247, undefined, t227690, uint32_t(1)); }), TX(1), ({ const Value t227691[] = {Value((num(L3_94322) - 20.0))}; call(G.N5_4247, undefined, t227691, uint32_t(1)); }), TX(220), ({ const Value t227692[] = {Value((m3_94327 - w_94328))}; call(G.N5_4247, undefined, t227692, uint32_t(1)); }), TX(1), ({ const Value t227693[] = {Value((num(L3_94322) - 31.0))}; call(G.N5_4247, undefined, t227693, uint32_t(1)); }), TX(2548)});
}
// at 135947
Value w16059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94829 = c[0]; 
if (truthy(({ const Value t228591 = get(q2_94829, NM(2479), SITE(142874)); !truthy(t228591) ? t228591 : Value(({ Value t228590 = element(get(q2_94829, NM(2479), SITE(142875)), 0.0); !equal(t228590, get(self, NM(1876), SITE(142876))); })); }))) {
{
(void)({ const Value t228592 = element(get(q2_94829, NM(2479), SITE(142877)), 0.0); set(self, NM(1876), t228592, SITE(142878)); t228592; });
(void)({ const Value t228593 = get(self, NM(1459), SITE(142879)); ({ const Value t228594[] = {element(get(q2_94829, NM(2479), SITE(142880)), 1.0)}; invoke(t228593, NM(2479), SITE(142881), t228594, uint32_t(1)); }); });
(void)({ Value t228596; t228596 = ({ const Value t228597 = get(self, NM(2052), SITE(142882)); if (t228597.none()) goto L228595; invoke(t228597, NM(940), SITE(142883), nullptr, uint32_t(0)); }); L228595: t228596; });
(void)({ const Value t228598 = null; set(self, NM(2052), t228598, SITE(142884)); t228598; });
(void)({ const Value t228599 = construct(global(NM(412), SITE(142885)), nullptr, uint32_t(0)); set(self, NM(2147), t228599, SITE(142886)); t228599; });
}
}
(void)({ const Value t228600 = q2_94829; set(self, NM(581), t228600, SITE(142887)); t228600; });
if (truthy(({ const Value t228601 = get(q2_94829, NM(145), SITE(142888)); !truthy(t228601) ? t228601 : Value(!truthy(get(self, NM(119), SITE(142889)))); }))) {
(void)({ const Value t228602 = self; ({ const Value t228603[] = {q2_94829}; invoke(t228602, NM(510), SITE(142890), t228603, uint32_t(1)); }); });
}
return undefined;
}
// constructor 136718
Value w16148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95199 = c[0]; 
(void)({ const Value t229568 = A3_95199; set(self, NM(1411), t229568, SITE(143835)); t229568; });
(void)({ const Value t229569 = get(A3_95199, NM(327), SITE(143836)); set(self, NM(327), t229569, SITE(143837)); t229569; });
(void)({ const Value t229570 = get(A3_95199, NM(4), SITE(143838)); set(self, NM(4), t229570, SITE(143839)); t229570; });
(void)({ const Value t229571 = TX(2); set(self, NM(208), t229571, SITE(143840)); t229571; });
(void)({ const Value t229572 = null; set(self, NM(1324), t229572, SITE(143841)); t229572; });
(void)({ const Value t229574 = ({ const Value t229573[] = {Value(24000.0)}; construct(global(NM(528), SITE(143842)), t229573, uint32_t(1)); }); set(self, NM(1011), t229574, SITE(143843)); t229574; });
(void)({ const Value t229575 = construct(global(NM(412), SITE(143844)), nullptr, uint32_t(0)); set(self, NM(245), t229575, SITE(143845)); t229575; });
(void)({ const Value t229576 = Value(array()); set(self, NM(74), t229576, SITE(143846)); t229576; });
return self;
}
// before 138846
Value w16289(const Call& c) { (void)c;     Value q2_96185 = c[0]; 
return ({ Obj* t232061 = object(14); copyInto(t232061, q2_96185); t232061->put(NM(454), ({ 0.0; undefined; })); t232061->put(NM(339), Value(14.0)); t232061->put(NM(360), Value(0.0)); t232061->put(NM(201), Value(1.0)); t232061->put(NM(382), Value(0.1)); t232061->put(NM(128), Value(0.0)); t232061->put(NM(508), Value(0.0)); t232061->put(NM(204), Value(0.0)); t232061->put(NM(444), Value(0.0)); t232061->put(NM(340), Value(0.0)); t232061->put(NM(347), Value(0.0)); t232061->put(NM(199), Value(900.0)); t232061->put(NM(265), Value(0.0)); Value{t232061}; });
}
// of3 138938
Value f16307(Value R4_96218, Value K_96202) { 
Value g2_96219 = ({ Value t232202; t232202 = ({ const Value t232203 = R4_96218; if (t232203.none()) goto L232201; get(t232203, NM(381), SITE(146065)); }); L232201: t232202; });
return ({ const Value t232205 = (equal(Value(kindOf(g2_96219)), TX(115)) ? ({ const Value t232204[] = {get(K_96202, NM(348), SITE(146066))}; call(g2_96219, undefined, t232204, uint32_t(1)); }) : g2_96219); truthy(t232205) ? t232205 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// P15 138953
Value f16314(Value o_96240, Value L3_96232, double k__96233, Value S37_96234) { 
return ({ const Value t232242 = ({ const Value t232240 = L3_96232; ({ const Value t232241[] = {o_96240}; invoke(t232240, NM(282), SITE(146096), t232241, uint32_t(1)); }); }); ({ const Value t232243[] = {Value(function(w16315, "", 2, {Value(k__96233), S37_96234, o_96240}, 2))}; invoke(t232242, NM(16), SITE(146097), t232243, uint32_t(1)); }); });
}
// side7 140022
Value w16437(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_96981 = num(c.fn->held_()[0]); const Value base10_96983 = c.fn->held_()[1]; const Value vf_96978 = c.fn->held_()[2];  Value k_96991 = c[0]; Value t234329 = c[1]; if (t234329.undef()) t234329 = Value(0.0); Value o_96992 = t234329; Value t234330 = c[2]; if (t234330.undef()) t234330 = Value(0.0); Value g_96993 = t234330; 
return ({ const Value t234331 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_96981 * 0.25)), Value(0.0)}), listed({Value((H6_96981 * 0.5)), Value(0.0)}), listed({Value((H6_96981 * 0.75)), Value(0.0)}), listed({Value(H6_96981), Value(0.0)}), listed({Value((H6_96981 * 1.35)), Value(0.0)})}); ({ const Value t234332[] = {Value(function(w16438, "", 1, {Value(H6_96981), k_96991, base10_96983, g_96993, vf_96978, o_96992, self}, 2))}; invoke(t234331, NM(16), SITE(147811), t234332, uint32_t(1)); }); });
}
// door 141116
Value w16515(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97272 = c[0]; 
(void)({ const Value t235711 = D10_97272; ({ const Value t235712[] = {({ const Value t235713 = D10_97272; ({ const Value t235714[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t235713, NM(15), SITE(148501), t235714, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t235711, NM(196), SITE(148502), t235712, uint32_t(4)); }); });
(void)({ const Value t235715 = D10_97272; ({ const Value t235716[] = {({ const Value t235717 = D10_97272; ({ const Value t235718[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t235717, NM(15), SITE(148503), t235718, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.25)})}), Value(2.0)}; invoke(t235715, NM(251), SITE(148504), t235716, uint32_t(3)); }); });
(void)({ const Value t235719 = D10_97272; ({ const Value t235720[] = {({ const Value t235721 = D10_97272; ({ const Value t235722[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t235721, NM(15), SITE(148505), t235722, uint32_t(4)); }); }), G.BLACK21_4462, Value(1.0), Value(2.0)}; invoke(t235719, NM(196), SITE(148506), t235720, uint32_t(4)); }); });
for (Walk t235723(listed({Value(8.8), Value(10.6), Value(12.4)})); t235723.next();) { Value h4_97273 = t235723.now();
(void)({ const Value t235724 = D10_97272; ({ const Value t235725[] = {listed({listed({Value(6.4), h4_97273}), listed({Value(13.6), h4_97273})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t235724, NM(198), SITE(148507), t235725, uint32_t(5)); }); });
}
(void)({ const Value t235726 = D10_97272; ({ const Value t235727[] = {({ const Value t235728 = D10_97272; ({ const Value t235729[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t235728, NM(15), SITE(148508), t235729, uint32_t(4)); }); }), TX(2594)}; invoke(t235726, NM(196), SITE(148509), t235727, uint32_t(2)); }); });
(void)({ const Value t235730 = D10_97272; ({ const Value t235731[] = {({ const Value t235732 = D10_97272; ({ const Value t235733[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t235732, NM(15), SITE(148510), t235733, uint32_t(4)); }); }), TX(1477)}; invoke(t235730, NM(196), SITE(148511), t235731, uint32_t(2)); }); });
(void)({ const Value t235734 = D10_97272; ({ const Value t235735[] = {({ const Value t235736 = D10_97272; ({ const Value t235737[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t235736, NM(107), SITE(148512), t235737, uint32_t(5)); }); }), TX(1476), Value(0.9), Value(1.2)}; invoke(t235734, NM(196), SITE(148513), t235735, uint32_t(4)); }); });
(void)({ const Value t235738 = D10_97272; ({ const Value t235739[] = {TX(13752), G.BLACK21_4462, Value(1.0), Value(5.0)}; invoke(t235738, NM(196), SITE(148514), t235739, uint32_t(4)); }); });
(void)({ const Value t235740 = D10_97272; ({ const Value t235741[] = {TX(13753), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t235740, NM(198), SITE(148515), t235741, uint32_t(5)); }); });
(void)({ const Value t235742 = D10_97272; ({ const Value t235743[] = {({ const Value t235744 = D10_97272; ({ const Value t235745[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t235744, NM(107), SITE(148516), t235745, uint32_t(5)); }); }), TX(1477), Value(0.85), Value(5.4)}; invoke(t235742, NM(196), SITE(148517), t235743, uint32_t(4)); }); });
(void)({ const Value t235746 = D10_97272; ({ const Value t235747[] = {TX(13754), Value(0.4), TX(1477), Value(0.6)}; invoke(t235746, NM(198), SITE(148518), t235747, uint32_t(4)); }); });
(void)({ const Value t235748[] = {D10_97272, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4463, undefined, t235748, uint32_t(4)); });
return undefined;
}
// function 142006
Value w16588(const Call& c) { (void)c;     Value c2_97581 = c[0]; 
return get(c2_97581, NM(568), SITE(149453));
}
// function 142130
Value w16602(const Call& c) { (void)c;   const Value x_97628 = c.fn->held_()[0];  Value a2_97650 = c[0]; Value b_97651 = c[1]; Value r_97652 = c[2]; Value s2_97653 = c[3]; 
(void)({ const Value t237125 = x_97628; ({ const Value t237126[] = {add(a2_97650, Value((num(r_97652) * 0.8))), add(b_97651, Value((num(s2_97653) * 0.1)))}; invoke(t237125, NM(181), SITE(149574), t237126, uint32_t(2)); }); });
(void)({ const Value t237127 = x_97628; ({ const Value t237128[] = {a2_97650, add(b_97651, Value((num(s2_97653) * 0.1))), Value((num(r_97652) * 0.8)), Value((num(s2_97653) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t237127, NM(175), SITE(149575), t237128, uint32_t(7)); }); });
return undefined;
}
// sheet 142324
Value w16612(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_7141;
}
// function 142598
Value w16634(const Call& c) { (void)c;     Value p_97809 = c[0]; 
return element(p_97809, 0.0);
}
// bow 142749
Value w16657(const Call& c) { Globals& G = *now_; (void)c;     Value o_97869 = c[0]; Value u_97870 = c[1]; Value d_97871 = c[2]; 
double s2_97872 = ({ Value t237466 = ({ const Value t237464[] = {Value((num(u_97870) * 2.2))}; call(G.ease9_4531, undefined, t237464, uint32_t(1)); }); (num(t237466) * (1.0 - num(({ const Value t237465[] = {Value((((num(u_97870) - num(d_97871)) + 0.6) * 2.0))}; call(G.ease9_4531, undefined, t237465, uint32_t(1)); })))); });
(void)({ const Value t237467[] = {o_97869, Value((G.STAND2_4551 - (0.02 * s2_97872))), Value((58.0 * s2_97872)), Value((14.0 * s2_97872)), TX(2153), TX(2153)}; call(G.pose2_4567, undefined, t237467, uint32_t(6)); });
(void)({ const Value t237469 = ({ const Value t237468[] = {element(o_97869, 9.0), Value((-0.2)), Value(s2_97872)}; call(G.mix13_4530, undefined, t237468, uint32_t(3)); }); put(o_97869, Value(9.0), t237469); t237469; });
(void)({ const Value t237471 = ({ const Value t237470[] = {element(o_97869, 11.0), Value(0.28), Value(s2_97872)}; call(G.mix13_4530, undefined, t237470, uint32_t(3)); }); put(o_97869, Value(11.0), t237471); t237471; });
(void)({ const Value t237473 = ({ const Value t237472[] = {element(o_97869, 12.0), Value((-0.28)), Value(s2_97872)}; call(G.mix13_4530, undefined, t237472, uint32_t(3)); }); put(o_97869, Value(12.0), t237473); t237473; });
return undefined;
}
// beam 144285
Value w16761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98448 = c[0]; Value v_98449 = c[1]; 
Value k_98450 = get(v_98449, NM(158), SITE(151415));
{ double i_98451 = 0.0;
for (; (i_98451 < 2.0); (i_98451 = (i_98451 + 1.0))) {
{
double m3_98452 = (truthy(i_98451) ? 0.0 : (-0.178)); bool on13_98453 = (less(get(self, NM(561), SITE(151416)), Value((m3_98452 - 0.02)), 3) && (({ Value t239569 = get(self, NM(561), SITE(151417)); (num(t239569) - ({ Value t239568 = get(get(self, NM(3220), SITE(151418)), NM(561), SITE(151419)); (num(t239568) - num(get(get(self, NM(3220), SITE(151420)), NM(563), SITE(151421)))); })); }) < m3_98452)); Value p_98454 = ({ const Value t239570 = v_98449; ({ const Value t239571[] = {Value(m3_98452)}; invoke(t239570, NM(108), SITE(151422), t239571, uint32_t(1)); }); }); double h4_98455 = Jmax(4.0, (0.1 * num(k_98450)));
(void)({ const Value t239572 = TX(5141); set(x_98448, NM(173), t239572, SITE(151423)); t239572; });
(void)({ const double t239573 = 1.0; set(x_98448, NM(177), Value(t239573), SITE(151424)); t239573; });
(void)({ const Value t239574 = x_98448; invoke(t239574, NM(174), SITE(151425), nullptr, uint32_t(0)); });
(void)({ const Value t239575 = x_98448; ({ const Value t239576[] = {p_98454, get(v_98449, NM(8), SITE(151426))}; invoke(t239575, NM(181), SITE(151427), t239576, uint32_t(2)); }); });
(void)({ const Value t239577 = x_98448; ({ const Value t239578[] = {p_98454, Value((num(get(v_98449, NM(8), SITE(151428))) - h4_98455))}; invoke(t239577, NM(180), SITE(151429), t239578, uint32_t(2)); }); });
(void)({ const Value t239579 = x_98448; invoke(t239579, NM(178), SITE(151430), nullptr, uint32_t(0)); });
(void)({ const Value t239580 = (on13_98453 ? TX(1513) : TX(2469)); set(x_98448, NM(25), t239580, SITE(151431)); t239580; });
(void)({ const Value t239581 = x_98448; invoke(t239581, NM(174), SITE(151432), nullptr, uint32_t(0)); });
(void)({ const Value t239582 = x_98448; ({ const Value t239583[] = {p_98454, Value((num(get(v_98449, NM(8), SITE(151433))) - h4_98455)), Value(Jmax(1.1, (0.04 * num(k_98450)))), Value(0.0), Value(G.TAU63_4524)}; invoke(t239582, NM(190), SITE(151434), t239583, uint32_t(5)); }); });
(void)({ const Value t239584 = x_98448; invoke(t239584, NM(176), SITE(151435), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sh3 145681
Value f16849(Value v_99238, Value k_99239) { 
return ({ const Value t241615 = v_99238; ({ const Value t241616[] = {Value(function(w16850, "", 1, {k_99239}, 2))}; invoke(t241615, NM(16), SITE(153282), t241616, uint32_t(1)); }); });
}
// mood 146362
Value w16923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99581 = c[0]; Value dt_99582 = c[1]; 
double u_99583 = Jmin(1.0, ({ Value t242479 = ({ const Value t242474 = get(t_99581, NM(1806), SITE(154161)); truthy(t242474) ? t242474 : Value(0.0); }); (num(t242479) / num(({ const Value t242478 = ({ Value t242476; t242476 = ({ const Value t242477 = get(self, NM(1459), SITE(154162)); if (t242477.none()) goto L242475; get(t242477, NM(1753), SITE(154163)); }); L242475: t242476; }); truthy(t242478) ? t242478 : Value(402.0); }))); })); double to_99584 = ((less(get(t_99581, NM(1807), SITE(154166)), Value(4.0), 3) || equal(get(t_99581, NM(1807), SITE(154167)), Value(3.0))) ? 0.95 : (equal(get(t_99581, NM(1807), SITE(154165)), Value(2.0)) ? (0.45 + (0.4 * u_99583)) : (equal(get(t_99581, NM(1807), SITE(154164)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t242486 = ({ Value t242485 = ({ const Value t242480 = get(self, NM(1133), SITE(154168)); !t242480.none() ? t242480 : Value(0.16); }); add(t242485, Value(({ double t242484 = (to_99584 - num(({ const Value t242481 = get(self, NM(1133), SITE(154169)); !t242481.none() ? t242481 : Value(0.16); }))); (t242484 * (1.0 - std::exp(({ double t242483 = (-num(dt_99582)); (t242483 * (less(Value(to_99584), ({ const Value t242482 = get(self, NM(1133), SITE(154170)); !t242482.none() ? t242482 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(1133), t242486, SITE(154171)); t242486; });
return get(self, NM(1133), SITE(154172));
}
// function 148760
Value w17178(const Call& c) { (void)c;     Value e_100408 = c[0]; 
return Value(({ double t245692 = (({ double t245691 = ({ Value t245688 = ({ const Value t245684 = e_100408; ({ const Value t245685[] = {TX(1902), TX(1849)}; invoke(t245684, NM(53), SITE(157278), t245685, uint32_t(2)); }); }); (num(t245688) * num(({ const Value t245686 = e_100408; ({ const Value t245687[] = {Value((-2.0)), Value(4.0)}; invoke(t245686, NM(394), SITE(157279), t245687, uint32_t(2)); }); }))); }); (t245691 * num(({ const Value t245689 = e_100408; ({ const Value t245690[] = {Value(18.0), Value(128.0)}; invoke(t245689, NM(411), SITE(157280), t245690, uint32_t(2)); }); }))); }) * 0.9); (t245692 * double(less(get(e_100408, NM(197), SITE(157281)), Value(1700.0), 0))); }));
}
// function 148803
Value w17220(const Call& c) { Globals& G = *now_; (void)c;     Value e_100450 = c[0]; 
return Value((({ Value t246045 = ({ const Value t246043[] = {e_100450, TX(38), TX(1953), TX(1969), TX(14130), TX(56), TX(1956)}; call(G.at13_4714, undefined, t246043, uint32_t(7)); }); (num(t246045) * num(({ Value t246044 = get(e_100450, NM(278), SITE(157455)); add(t246044, get(e_100450, NM(3740), SITE(157456))); }))); }) * 0.8));
}
// function 148823
Value w17238(const Call& c) { (void)c;     Value e_100468 = c[0]; 
return Value((({ double t246168 = ({ Value t246165 = ({ const Value t246161 = e_100468; ({ const Value t246162[] = {TX(222)}; invoke(t246161, NM(53), SITE(157512), t246162, uint32_t(1)); }); }); (num(t246165) * num(({ const Value t246163 = e_100468; ({ const Value t246164[] = {Value((-1.0)), Value(4.0)}; invoke(t246163, NM(394), SITE(157513), t246164, uint32_t(2)); }); }))); }); (t246168 * num(({ const Value t246166 = e_100468; ({ const Value t246167[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t246166, NM(411), SITE(157514), t246167, uint32_t(3)); }); }))); }) * 0.7));
}
// function 148867
Value w17279(const Call& c) { (void)c;     Value e_100509 = c[0]; 
return Value(({ double t246407 = ({ Value t246405 = ({ const Value t246402 = e_100509; ({ const Value t246403[] = {TX(8310), TX(204), TX(3378), TX(56)}; invoke(t246402, NM(53), SITE(157630), t246403, uint32_t(4)); }); }); (num(t246405) * (truthy(({ const Value t246404 = get(e_100509, NM(1351), SITE(157631)); truthy(t246404) ? t246404 : Value(less(get(e_100509, NM(128), SITE(157632)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t246407 * num(({ Value t246406 = get(e_100509, NM(341), SITE(157633)); add(t246406, Value((0.7 * num(get(e_100509, NM(3740), SITE(157634)))))); }))); }));
}
// big2 148944
Value w17349(const Call& c) { Globals& G = *now_; (void)c;     Value e_100579 = c[0]; 
return ({ const Value t246947[] = {e_100579, TX(178), TX(121), TX(122), TX(6646), TX(188), TX(38), TX(14130), TX(1953), TX(1969), TX(6503), TX(14148), TX(14135), TX(14137), TX(2097), TX(58), TX(1958), TX(357), TX(14159), TX(14152), TX(2127), TX(1953)}; call(G.at13_4714, undefined, t246947, uint32_t(22)); });
}
// function 148949
Value w17359(const Call& c) { Globals& G = *now_; (void)c;     Value e_100589 = c[0]; 
return Value((({ double t247033 = ({ Value t247032 = ({ const Value t247030 = get(e_100589, NM(1644), SITE(157913)); truthy(t247030) ? t247030 : ({ const Value t247029[] = {e_100589, TX(1923), TX(14123)}; call(G.at13_4714, undefined, t247029, uint32_t(3)); }); }); (num(t247032) * num(({ const Value t247031[] = {get(e_100589, NM(288), SITE(157914)), Value(1.0), Value(4.0)}; call(G.up3_4712, undefined, t247031, uint32_t(3)); }))); }); (t247033 * double(less(get(e_100589, NM(129), SITE(157915)), Value((-2.0)), 1))); }) * 0.9));
}
// function 148985
Value w17382(const Call& c) { (void)c;     Value e_100615 = c[0]; 
return Value(1.0);
}
// function 149064
Value w17412(const Call& c) { (void)c;     Value e_100650 = c[0]; 
return Value(({ Value t247239 = ({ const Value t247235 = e_100650; ({ const Value t247236[] = {TX(177)}; invoke(t247235, NM(53), SITE(158006), t247236, uint32_t(1)); }); }); (num(t247239) * num(add(({ const Value t247237 = e_100650; ({ const Value t247238[] = {Value((-8.0)), Value(0.0)}; invoke(t247237, NM(394), SITE(158007), t247238, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 151393
Value w17804(const Call& c) { (void)c;   const Value news_101782 = c.fn->held_()[0];  Value q2_101797 = c[0]; 
return listed({q2_101797, ({ const Value t251713[] = {q2_101797}; call(news_101782, undefined, t251713, uint32_t(1)); })});
}
// plan 151923
Value w17901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102077 = c[0]; Value h4_102078 = c[1]; 
Value A3_102079 = ({ Value t252509 = G.ART_1499; element(t252509, get(self, NM(135), SITE(162616))); }); Value v_102080 = get(self, NM(182), SITE(162617)); Value len2_102081 = lengthOf(A3_102079, SITE(162618)); double k_102082 = ({ double t252512 = (num(w_102077) / num(({ Value t252510 = add(len2_102081, Value(G.LEFT2_4793)); add(t252510, Value(G.RIGHT2_4794)); }))); double t252513 = ({ double t252511 = (num(h4_102078) * 0.43); (t252511 / num(get(A3_102079, NM(40), SITE(162619)))); }); Jmin(Jmin(t252512, t252513), (num(h4_102078) * 0.3)); }); double g_102083 = Jround((num(h4_102078) - num(({ const Value t252514[] = {Value((0.96 * k_102082)), Value((num(h4_102078) * 0.15)), Value((num(h4_102078) * 0.27))}; call(G.clamp23_4789, undefined, t252514, uint32_t(3)); })))); double rest5_102084 = (num(w_102077) - (k_102082 * num(({ Value t252515 = add(len2_102081, Value(G.LEFT2_4793)); add(t252515, Value(G.RIGHT2_4794)); }))));
(void)({ const double t252516 = k_102082; set(v_102080, NM(158), Value(t252516), SITE(162620)); t252516; });
(void)({ const double t252517 = g_102083; set(v_102080, NM(8), Value(t252517), SITE(162621)); t252517; });
(void)({ const Value t252518 = w_102077; set(v_102080, NM(4), t252518, SITE(162622)); t252518; });
(void)({ const Value t252519 = h4_102078; set(v_102080, NM(197), t252519, SITE(162623)); t252519; });
(void)({ const double t252521 = ({ double t252520 = ((G.LEFT2_4793 * k_102082) + (rest5_102084 * 0.47)); (t252520 - (num(get(A3_102079, NM(563), SITE(162624))) * k_102082)); }); set(self, NM(1088), Value(t252521), SITE(162625)); t252521; });
(void)({ const double t252522 = (rest5_102084 / k_102082); set(self, NM(3843), Value(t252522), SITE(162626)); t252522; });
(void)({ const double t252523 = (g_102083 - (0.3 * k_102082)); set(self, NM(562), Value(t252523), SITE(162627)); t252523; });
(void)({ const double t252524 = (g_102083 - (0.2 * k_102082)); set(self, NM(113), Value(t252524), SITE(162628)); t252524; });
Value sw_102085 = ({ const Value t252525[] = {Value((num(w_102077) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp23_4789, undefined, t252525, uint32_t(3)); });
double y02_102086 = Jmax(15.0, (num(h4_102078) * 0.1)); Value sh3_102087 = ({ const Value t252526[] = {Value((((g_102083 - (num(get(A3_102079, NM(40), SITE(162629))) * k_102082)) - 7.0) - y02_102086)), Value(38.0), Value((num(sw_102085) * 0.46))}; call(G.clamp23_4789, undefined, t252526, uint32_t(3)); });
Value E2_102088 = ({ Value t252528; t252528 = ({ const Value t252529 = get(A3_102079, NM(1079), SITE(162630)); if (t252529.none()) goto L252527; element(t252529, 0.0); }); L252527: t252528; }); double hose2_102089 = (truthy(({ const Value t252538 = ({ const Value t252536 = ({ const Value t252535 = ({ const Value t252534 = E2_102088; !truthy(t252534) ? t252534 : Value(!truthy(({ const Value t252533[] = {get(self, NM(135), SITE(162635))}; call(G.stubs_1778, undefined, t252533, uint32_t(1)); }))); }); !truthy(t252535) ? t252535 : Value(!equal(get(get(self, NM(2052), SITE(162636)), NM(56), SITE(162637)), TX(134))); }); !truthy(t252536) ? t252536 : Value(less(get(E2_102088, NM(8), SITE(162638)), Value(1.6), 2)); }); !truthy(t252538) ? t252538 : Value(({ Value t252537 = get(E2_102088, NM(7), SITE(162639)); less(t252537, add(get(A3_102079, NM(563), SITE(162640)), Value(0.5)), 2); })); })) ? (num(({ const Value t252530 = get(self, NM(182), SITE(162631)); ({ const Value t252531[] = {Value(({ Value t252532 = get(E2_102088, NM(7), SITE(162632)); Jmin(num(t252532), num(get(A3_102079, NM(563), SITE(162633)))); }))}; invoke(t252530, NM(108), SITE(162634), t252531, uint32_t(1)); }); })) - (0.7 * k_102082)) : 0.0);
if (truthy(hose2_102089)) {
(void)(sw_102085 = ({ const Value t252539[] = {Value((num(add(({ const Value t252540 = get(self, NM(182), SITE(162641)); ({ const Value t252541[] = {get(A3_102079, NM(561), SITE(162642))}; invoke(t252540, NM(108), SITE(162643), t252541, uint32_t(1)); }); }), Value((1.95 * k_102082)))) - hose2_102089)), Value(Jmin(130.0, num(sw_102085))), sw_102085}; call(G.clamp23_4789, undefined, t252539, uint32_t(3)); }));
}
(void)({ const Value t252547 = listed({({ const Value t252542[] = {Value(Jmax(({ Value t252546 = ({ const Value t252543 = get(self, NM(182), SITE(162644)); ({ const Value t252544[] = {Value((num(({ Value t252545 = get(A3_102079, NM(563), SITE(162645)); add(t252545, get(A3_102079, NM(561), SITE(162646))); })) / 2.0))}; invoke(t252543, NM(108), SITE(162647), t252544, uint32_t(1)); }); }); (num(t252546) - (num(sw_102085) / 2.0)); }), hose2_102089)), Value(8.0), Value(((num(w_102077) - num(sw_102085)) - 8.0))}; call(G.clamp23_4789, undefined, t252542, uint32_t(3)); }), Value(y02_102086), sw_102085, sh3_102087}); set(self, NM(356), t252547, SITE(162648)); t252547; });
if (truthy(({ const Value t252549 = get(self, NM(77), SITE(162649)); !truthy(t252549) ? t252549 : ({ const Value t252548[] = {get(self, NM(135), SITE(162650))}; call(G.stubs_1778, undefined, t252548, uint32_t(1)); }); }))) {
{
double a2_102090 = (num(({ const Value t252550 = get(self, NM(182), SITE(162651)); ({ const Value t252551[] = {get(element(({ const Value t252552[] = {get(self, NM(135), SITE(162652))}; call(G.pipesOf2_1777, undefined, t252552, uint32_t(1)); }), 0.0), NM(7), SITE(162653))}; invoke(t252550, NM(108), SITE(162654), t252551, uint32_t(1)); }); })) - 8.0);
if (((a2_102090 - num(sw_102085)) < 8.0)) {
(void)(sw_102085 = Value(Jmax(100.0, (a2_102090 - 8.0))));
}
(void)({ const Value t252554 = listed({Value(Jmax(8.0, ({ Value t252553 = element(get(self, NM(356), SITE(162655)), 0.0); Jmin(num(t252553), (a2_102090 - num(sw_102085))); }))), Value(y02_102086), sw_102085, sh3_102087}); set(self, NM(356), t252554, SITE(162656)); t252554; });
}
}
return undefined;
}
// function 153328
Value w18022(const Call& c) { (void)c;   const Value I2_102789 = c.fn->held_()[0]; const Value hz_102783 = c.fn->held_()[1]; const Value L3_102771 = c.fn->held_()[2]; const Value lit7_102774 = c.fn->held_()[3]; const double warm16_102786 = num(c.fn->held_()[4]); const Value cover3_102784 = c.fn->held_()[5]; const Value snow2_102777 = c.fn->held_()[6]; const Value here3_102772 = c.fn->held_()[7];  Value q2_102829 = c[0]; Value k_102830 = c[1]; Value t_102831 = c[2]; 
return f18018(q2_102829, 0.0, k_102830, t_102831, I2_102789, hz_102783, L3_102771, lit7_102774, warm16_102786, cover3_102784, snow2_102777, here3_102772);
}
// P15 153590
Value f18056(Value q2_103057, Value y_103058, Value finish2_103014, double m3_103034, double foot8_103033, Value box10_103018, Value K_103016, Value s2_103020, Value k_103015) { 
return listed({({ Value t255130 = f18050(finish2_103014, box10_103018, K_103016, s2_103020, k_103015); add(t255130, Value((num(q2_103057) * m3_103034))); }), Value((foot8_103033 - (num(y_103058) * m3_103034)))});
}
// clamp25 153949
Value w18088(const Call& c) { (void)c;     Value x_103226 = c[0]; Value t255520 = c[1]; if (t255520.undef()) t255520 = Value(0.0); Value a2_103227 = t255520; Value t255521 = c[2]; if (t255521.undef()) t255521 = Value(1.0); Value b_103228 = t255521; 
return (less(x_103226, a2_103227, 0) ? a2_103227 : (less(x_103226, b_103228, 1) ? b_103228 : x_103226));
}
// load 154590
Value w18143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t256322 = ({ const Value t256321 = get(self, NM(1750), SITE(166007)); !truthy(t256321) ? t256321 : Value(!truthy(get(self, NM(1500), SITE(166008)))); }); !truthy(t256322) ? t256322 : Value(!truthy(get(self, NM(2750), SITE(166009)))); }))) {
(void)({ const Value t256327 = ({ const Value t256325 = ({ const Value t256323 = global(NM(3011), SITE(166010)); ({ const Value t256324[] = {G.ride_exports_4312}; invoke(t256323, NM(3012), SITE(166011), t256324, uint32_t(1)); }); }); ({ const Value t256326[] = {Value(function(w18144, "", 1, {self}, 2)), Value(function(w18145, "", 1, {self}, 2))}; invoke(t256325, NM(1245), SITE(166012), t256326, uint32_t(2)); }); }); set(self, NM(2750), t256327, SITE(166013)); t256327; });
}
return undefined;
}
// go4 154671
Value f18156(Value a2_103447, Value b_103448, double T5_103449, Value dt_103439) { 
double d_103450 = (num(b_103448) - num(a2_103447));
return ((std::fabs(d_103450) < 0.001) ? b_103448 : add(a2_103447, Value((d_103450 * (1.0 - std::exp(((-num(dt_103439)) / T5_103449)))))));
}
// function 155282
Value w18227(const Call& c) { (void)c;   const Value x_103608 = c.fn->held_()[0];  Value s2_103808 = c[0]; Value q2_103809 = c[1]; 
return add(s2_103808, f18223(q2_103809, x_103608));
}
// ask 157282
Value w18389(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8895), TX(14628), TX(14629)}), listed({TX(14630), TX(14631), TX(14632)})})});
}
// then 157303
Value w18396(const Call& c) { (void)c;     Value x_104381 = c[0]; Value k_104382 = c[1]; 
return (equal(k_104382, TX(1282)) ? listed({listed({TX(1446), TX(8616)}), listed({TX(3005), TX(14661), TX(14662)}), listed({TX(2497), TX(14663), TX(3993)}), listed({TX(2), TX(14664)})}) : listed({listed({TX(1446), TX(8616)}), listed({TX(2), TX(14665)}), listed({TX(3005), TX(14666), TX(14667)}), listed({TX(2497), TX(14668), TX(14652)})}));
}
// tease 157463
Value w18446(const Call& c) { (void)c;      
return TX(14839);
}
// log 157619
Value w18495(const Call& c) { (void)c;     Value x_104468 = c[0]; Value k_104469 = c[1]; 
return glue({TX(15051), (equal(k_104469, TX(14098)) ? TX(15052) : TX(15053))});
}
// then 157634
Value w18501(const Call& c) { (void)c;     Value x_104471 = c[0]; Value k_104472 = c[1]; 
return (equal(k_104472, TX(3002)) ? listed({listed({TX(1446), TX(15010)}), listed({TX(2), TX(14999)}), listed({TX(2499), TX(14922), TX(14740)}), listed({TX(2499), TX(15000), TX(14740)})}) : listed({listed({TX(2499), TX(15061), TX(6452)}), listed({TX(2), TX(15062)})}));
}
// log 157964
Value w18587(const Call& c) { (void)c;      
return TX(15439);
}
// told3 158840
Value w18774(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104868 = c[0]; 
return ({ const Value t259698[] = {Value(((num(({ const Value t259699 = get(car3_104868, NM(2036), SITE(169515)); truthy(t259699) ? t259699 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp31_4937, undefined, t259698, uint32_t(1)); });
}
// function 159213
Value w18829(const Call& c) { (void)c;     Value x_104954 = c[0]; Value y_104955 = c[1]; 
return Value((num(x_104954) - num(y_104955)));
}
// function 159432
Value w18924(const Call& c) { (void)c;   const Value id_105033 = c.fn->held_()[0];  Value x_105035 = c[0]; 
return Value(({ Value t260028 = get(x_105035, NM(49), SITE(169780)); equal(t260028, Value(num(id_105033))); }));
}
// dyno 159644
Value w18954(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105127 = c[0]; Value id_105128 = c[1]; 
(void)({ const Value t260393[] = {s2_105127}; call(G.free2_5129, undefined, t260393, uint32_t(1)); });
Value c2_105129 = ({ const Value t260394[] = {s2_105127, id_105128}; call(G.own8_5056, undefined, t260394, uint32_t(2)); });
(void)({ const Value t260395[] = {({ const Value t260397 = c2_105129; !truthy(t260397) ? t260397 : ({ const Value t260396[] = {s2_105127, c2_105129}; call(G.ready6_5053, undefined, t260396, uint32_t(2)); }); }), TX(3137)}; call(G.need2_5128, undefined, t260395, uint32_t(2)); });
(void)({ const Value t260398[] = {s2_105127, Value(200.0)}; call(G.cash_5131, undefined, t260398, uint32_t(2)); });
(void)({ const Value t260399[] = {s2_105127}; call(G.evening_5130, undefined, t260399, uint32_t(1)); });
(void)f5281(s2_105127, Value((-200.0)), TX(2976));
(void)({ const Value t260400[] = {s2_105127, TX(2778), get(c2_105129, NM(135), SITE(170051)), TX(2947), listed({TX(15689), TX(723)}), Value(6.0), Value(false)}; call(G.show3_5125, undefined, t260400, uint32_t(7)); });
if (truthy(get(c2_105129, NM(1993), SITE(170052)))) {
{
(void)({ const Value t260401 = G.W8_5207; ({ const Value t260402[] = {s2_105127, c2_105129, TX(2778)}; invoke(t260401, NM(1968), SITE(170053), t260402, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t260403 = G.W8_5207; ({ const Value t260404[] = {s2_105127, c2_105129}; invoke(t260403, NM(1154), SITE(170054), t260404, uint32_t(2)); }); });
for (Walk t260405(get(c2_105129, NM(1976), SITE(170055))); t260405.next();) { Value x_105131 = t260405.now();
if (truthy(({ const Value t260406 = listed({TX(2796), TX(2797), TX(2953)}); ({ const Value t260407[] = {get(({ Value t260408 = G.FAULTS_4974; element(t260408, get(x_105131, NM(196), SITE(170056))); }), NM(1836), SITE(170057))}; invoke(t260406, NM(292), SITE(170058), t260407, uint32_t(1)); }); }))) {
(void)({ const bool t260410 = ({ const bool t260409 = true; set(x_105131, NM(1960), Value(t260409), SITE(170059)); t260409; }); set(x_105131, NM(1940), Value(t260410), SITE(170060)); t260410; });
}
}
(void)({ const Value t260412 = ({ const Value t260411[] = {s2_105127}; call(G.stamp2_5055, undefined, t260411, uint32_t(1)); }); set(c2_105129, NM(1987), t260412, SITE(170061)); t260412; });
if (truthy(get(c2_105129, NM(615), SITE(170062)))) {
(void)({ const bool t260413 = true; set(get(c2_105129, NM(615), SITE(170063)), NM(1241), Value(t260413), SITE(170064)); t260413; });
}
Value k_105130 = ({ Value t260414 = G.CARS4_4952; element(t260414, get(c2_105129, NM(135), SITE(170065))); });
(void)({ const Value t260415[] = {s2_105127, glue({TX(15690), ({ const Value t260416[] = {get(c2_105129, NM(135), SITE(170066))}; call(G.the_4962, undefined, t260416, uint32_t(1)); }), TX(2807), ((less(get(k_105130, NM(657), SITE(170070)), Value(0.02), 1) && ({ Value t260420 = get(c2_105129, NM(1986), SITE(170071)); !equal(t260420, get(k_105130, NM(1986), SITE(170072))); })) ? glue({TX(15691), ({ const Value t260417[] = {({ const Value t260418[] = {get(c2_105129, NM(135), SITE(170067)), get(k_105130, NM(1986), SITE(170068))}; call(G.finalName_5137, undefined, t260418, uint32_t(2)); })}; call(G.low6_5016, undefined, t260417, uint32_t(1)); }), TX(15692), ({ const Value t260419[] = {get(k_105130, NM(657), SITE(170069))}; call(G.sec5_4943, undefined, t260419, uint32_t(1)); }), TX(15693)}) : TX(15694))})}; call(G.note_5018, undefined, t260415, uint32_t(2)); });
return undefined;
}
// function 160014
Value w18990(const Call& c) { (void)c;     Value x_105243 = c[0]; 
return Value(!truthy(get(x_105243, NM(1940), SITE(170476))));
}
// skyAt 160250
Value w19029(const Call& c) { Globals& G = *now_; (void)c;     Value e_105329 = c[0]; 
Value k_105330 = get(e_105329, NM(336), SITE(170679));
return ({ const Value t261215 = k_105330; !truthy(t261215) ? t261215 : made(SHAPE(560), {(truthy(get(e_105329, NM(508), SITE(170681))) ? TX(7027) : get(k_105330, NM(4), SITE(170680))), ({ const Value t261211[] = {Value(Jmod(num(({ Value t261214 = get(k_105330, NM(197), SITE(170682)); add(t261214, Value(({ Value t261213 = get(k_105330, NM(413), SITE(170683)); (num(t261213) * num((truthy(get(e_105329, NM(989), SITE(170690))) ? Value(({ double t261212 = Jmax(0.0, (num(get(e_105329, NM(15), SITE(170684))) - 1.0)); (t261212 + (((equal(get(e_105329, NM(1047), SITE(170685)), TX(3070)) && less(get(e_105329, NM(2154), SITE(170686)), Value(1.0), 0)) && !truthy(get(e_105329, NM(1347), SITE(170687)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_105329, NM(1977), SITE(170688)), SITE(170689))))); }))); })), 24.0))}; call(G.r2_4938, undefined, t261211, uint32_t(1)); })}); });
}
// homeSum 160879
Value w19058(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105394 = c[0]; 
Value z_105395 = ({ const Value t261333[] = {s2_105394}; call(global(NM(2038), SITE(170783)), undefined, t261333, uint32_t(1)); });
(void)({ const Value t261334 = Value(array()); set(z_105395, NM(2110), t261334, SITE(170784)); t261334; });
(void)({ const Value t261335 = G.A2_5132; ({ const Value t261336[] = {z_105395}; invoke(t261335, NM(465), SITE(170785), t261336, uint32_t(1)); }); });
return ({ Obj* t261337 = object(2); copyInto(t261337, ({ const Value t261338[] = {Value(({ Value t261339 = get(z_105395, NM(1950), SITE(170786)); (num(t261339) - num(get(s2_105394, NM(1950), SITE(170787)))); }))}; call(G.net3_5142, undefined, t261338, uint32_t(1)); })); t261337->put(NM(495), ({ const Value t261340[] = {get(z_105395, NM(2110), SITE(170788))}; call(G.movesText_5021, undefined, t261340, uint32_t(1)); })); Value{t261337}; });
}
// function 161446
Value w19155(const Call& c) { (void)c;     Value c3_105598 = c[0]; 
return Value(less(get(c3_105598, NM(1901), SITE(171642)), Value(20.0), 1));
}
// row7 161888
Value f19297(Value n3_105918, Value a2_105919, Value b_105920, Value th2_105911) { 
return glue({TX(2746), n3_105918, TX(2747), a2_105919, TX(16396), (truthy(th2_105911) ? glue({TX(16397), b_105920, TX(16396)}) : TX(2)), TX(16391)});
}
// draw 162610
Value w19369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106026 = c[0]; Value V4_106027 = c[1]; Value t263616 = c[2]; if (t263616.undef()) t263616 = Value(object()); Value s2_106028 = t263616; 
if (truthy(get(s2_106028, NM(1715), SITE(173323)))) {
return ({ const Value t263617 = self; ({ const Value t263618[] = {x_106026, V4_106027, s2_106028}; invoke(t263617, NM(4010), SITE(173324), t263618, uint32_t(3)); }); });
}
Value sc_106029 = get(self, NM(1174), SITE(173325)); Value v_106030 = ({ Obj* t263619 = object(2); copyInto(t263619, V4_106027); t263619->put(NM(8), Value(({ Value t263622 = get(V4_106027, NM(8), SITE(173326)); (num(t263622) - ({ Value t263621 = ({ const Value t263620 = get(s2_106028, NM(665), SITE(173327)); truthy(t263620) ? t263620 : Value(0.0); }); (num(t263621) * num(get(V4_106027, NM(158), SITE(173328)))); })); }))); Value{t263619}; }); Value k_106031 = get(V4_106027, NM(158), SITE(173329)); Value i_106032 = get(self, NM(135), SITE(173330)); Value L3_106033 = get(sc_106029, NM(877), SITE(173331));
(void)({ const Value t263623 = get(get(sc_106029, NM(3220), SITE(173332)), NM(561), SITE(173333)); set(sc_106029, NM(561), t263623, SITE(173334)); t263623; });
(void)({ const Value t263625 = ({ const Value t263624 = get(s2_106028, NM(252), SITE(173335)); truthy(t263624) ? t263624 : Value(0.0); }); set(sc_106029, NM(252), t263625, SITE(173336)); t263625; });
(void)({ const Value t263626 = null; set(sc_106029, NM(2158), t263626, SITE(173337)); t263626; });
(void)({ const Value t263628 = (truthy(get(s2_106028, NM(291), SITE(173339))) ? Value(0.0) : ({ const Value t263627 = get(s2_106028, NM(1304), SITE(173338)); truthy(t263627) ? t263627 : Value(0.0); })); set(sc_106029, NM(1304), t263628, SITE(173340)); t263628; });
(void)({ const Value t263630 = ({ const Value t263629 = get(s2_106028, NM(886), SITE(173341)); truthy(t263629) ? t263629 : Value(0.0); }); set(sc_106029, NM(3501), t263630, SITE(173342)); t263630; });
(void)({ Value t263632 = get(sc_106029, NM(2463), SITE(173344)); ({ const bool t263631 = !!truthy(get(s2_106028, NM(1131), SITE(173343))); set(t263632, NM(1131), Value(t263631), SITE(173345)); t263631; }); });
(void)({ const bool t263633 = equal(get(s2_106028, NM(1131), SITE(173346)), Value(2.0)); set(sc_106029, NM(577), Value(t263633), SITE(173347)); t263633; });
(void)({ Value t263636 = get(sc_106029, NM(2463), SITE(173349)); ({ const Value t263635 = ({ const Value t263634 = get(s2_106028, NM(184), SITE(173348)); truthy(t263634) ? t263634 : Value(0.0); }); set(t263636, NM(184), t263635, SITE(173350)); t263635; }); });
(void)({ Value t263639 = get(sc_106029, NM(2463), SITE(173352)); ({ const Value t263638 = ({ const Value t263637 = get(s2_106028, NM(3489), SITE(173351)); truthy(t263637) ? t263637 : Value(0.0); }); set(t263639, NM(3489), t263638, SITE(173353)); t263638; }); });
(void)({ Value t263642 = get(sc_106029, NM(2463), SITE(173355)); ({ const Value t263641 = ({ const Value t263640 = get(s2_106028, NM(488), SITE(173354)); truthy(t263640) ? t263640 : Value(0.0); }); set(t263642, NM(488), t263641, SITE(173356)); t263641; }); });
(void)({ Value t263645 = get(sc_106029, NM(2463), SITE(173358)); ({ const Value t263644 = ({ const Value t263643 = get(s2_106028, NM(2277), SITE(173357)); truthy(t263643) ? t263643 : Value(0.0); }); set(t263645, NM(2277), t263644, SITE(173359)); t263644; }); });
(void)({ Value t263648 = get(sc_106029, NM(2463), SITE(173361)); ({ const Value t263647 = ({ const Value t263646 = get(s2_106028, NM(553), SITE(173360)); truthy(t263646) ? t263646 : Value(0.0); }); set(t263648, NM(553), t263647, SITE(173362)); t263647; }); });
(void)({ const double t263649 = 1.0; set(sc_106029, NM(438), Value(t263649), SITE(173363)); t263649; });
(void)({ const bool t263650 = !!truthy(get(s2_106028, NM(291), SITE(173364))); set(sc_106029, NM(3560), Value(t263650), SITE(173365)); t263650; });
(void)({ const bool t263651 = !!truthy(get(s2_106028, NM(569), SITE(173366))); set(sc_106029, NM(569), Value(t263651), SITE(173367)); t263651; });
(void)({ const Value t263652 = sc_106029; ({ const Value t263653[] = {x_106026, v_106030, made(SHAPE(2629), {({ const Value t263654[] = {i_106032, get(self, NM(1049), SITE(173368))}; call(G.paintOf2_1447, undefined, t263654, uint32_t(2)); }), get(s2_106028, NM(879), SITE(173369)), get(s2_106028, NM(1145), SITE(173370)), Value(!!truthy(get(s2_106028, NM(72), SITE(173371)))), ({ const Value t263655 = get(s2_106028, NM(1156), SITE(173372)); truthy(t263655) ? t263655 : Value(0.0); }), ({ const Value t263657 = ({ const Value t263656 = get(s2_106028, NM(476), SITE(173373)); !t263656.none() ? t263656 : get(s2_106028, NM(553), SITE(173374)); }); !t263657.none() ? t263657 : Value(0.0); })})}; invoke(t263652, NM(957), SITE(173375), t263653, uint32_t(3)); }); });
(void)({ Value t263661 = get(sc_106029, NM(2362), SITE(173378)); ({ const Value t263660 = ({ Value t263659 = get(sc_106029, NM(2362), SITE(173376)); ({ const Value t263658 = ({ 0.0; undefined; }); set(t263659, NM(1145), t263658, SITE(173377)); t263658; }); }); set(t263661, NM(879), t263660, SITE(173379)); t263660; }); });
if (truthy(({ const Value t263662 = get(s2_106028, NM(291), SITE(173380)); !truthy(t263662) ? t263662 : L3_106033; }))) {
{
Value q2_106034 = (truthy(get(get(self, NM(251), SITE(173383)), NM(582), SITE(173384))) ? get(L3_106033, NM(804), SITE(173381)) : get(L3_106033, NM(1304), SITE(173382)));
if (less(({ Value t263664; t263664 = ({ const Value t263665 = q2_106034; if (t263665.none()) goto L263663; lengthOf(t263665, SITE(173385)); }); L263663: t263664; }), Value(2.0), 1)) {
{
(void)({ const Value t263666 = x_106026; invoke(t263666, NM(31), SITE(173386), nullptr, uint32_t(0)); });
(void)({ const Value t263668 = ({ const Value t263667 = TX(86); set(x_106026, NM(172), t263667, SITE(173387)); t263667; }); set(x_106026, NM(171), t263668, SITE(173388)); t263668; });
(void)({ const Value t263669 = TX(1587); set(x_106026, NM(173), t263669, SITE(173389)); t263669; });
(void)({ const double t263670 = Jmax(2.0, (0.06 * num(k_106031))); set(x_106026, NM(177), Value(t263670), SITE(173390)); t263670; });
(void)({ const Value t263671 = x_106026; invoke(t263671, NM(174), SITE(173391), nullptr, uint32_t(0)); });
(void)({ const Value t263672 = q2_106034; ({ const Value t263673[] = {Value(function(w19370, "", 2, {q2_106034, x_106026, v_106030, sc_106029, k_106031}, 2))}; invoke(t263672, NM(21), SITE(173392), t263673, uint32_t(1)); }); });
(void)({ const Value t263674 = x_106026; invoke(t263674, NM(178), SITE(173393), nullptr, uint32_t(0)); });
(void)({ const Value t263675 = x_106026; invoke(t263675, NM(38), SITE(173394), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t263676 = less(get(s2_106028, NM(329), SITE(173395)), Value(0.01), 1); t263676 ? Value(t263676) : get(s2_106028, NM(603), SITE(173396)); }))) {
(void)({ const Value t263677 = self; ({ const Value t263678[] = {x_106026, v_106030, k_106031, s2_106028}; invoke(t263677, NM(1009), SITE(173397), t263678, uint32_t(4)); }); });
}
if (truthy(get(s2_106028, NM(879), SITE(173398)))) {
{
Value p_106037 = ({ const Value t263679[] = {x_106026, k_106031}; construct(G.Pen2_1684, t263679, uint32_t(2)); });
for (Walk t263680(get(s2_106028, NM(879), SITE(173399))); t263680.next();) { Value n3_106038 = t263680.now();
{
Value w_106039 = element(get(element(G.ART_1499, i_106032), NM(610), SITE(173400)), n3_106038);
(void)({ const Value t263681 = p_106037; ({ const Value t263682[] = {({ const Value t263683 = v_106030; ({ const Value t263684[] = {({ Value t263685 = get(w_106039, NM(7), SITE(173401)); add(t263685, get(sc_106029, NM(237), SITE(173402))); })}; invoke(t263683, NM(108), SITE(173403), t263684, uint32_t(1)); }); }), Value(({ Value t263686 = get(v_106030, NM(8), SITE(173404)); (num(t263686) - (num(get(w_106039, NM(8), SITE(173405))) * num(k_106031))); })), Value(function(w19371, "", 1, {w_106039, i_106032, s2_106028, n3_106038, self}, 2))}; invoke(t263681, NM(53), SITE(173406), t263682, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// rest3 163360
Value w19488(const Call& c) { Globals& G = *now_; (void)c;     Value G17_106295 = c[0]; 
return Value((truthy(({ const Value t264223[] = {G17_106295}; call(G.fits_5304, undefined, t264223, uint32_t(1)); })) ? G.DECK3_5295 : 0.0));
}
// function 164172
Value w19577(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106573 = c.fn->held_()[0]; const Value h4_106582 = c.fn->held_()[1]; const Value t_106577 = c.fn->held_()[2]; const Value pull2_106578 = c.fn->held_()[3]; const Value d_106580 = c.fn->held_()[4];  Value p2_106584 = c[0]; 
return ({ const Value t264991[] = {p2_106584, (equal(i_106573, ({ 0.0; undefined; })) ? Value(({ double t264992 = (G.BEAM2_5296 - 0.7); Jmin(t264992, num(add(h4_106582, Value(0.3)))); })) : h4_106582), Value(0.0), t_106577, pull2_106578, d_106580}; call(G.blockAt_5330, undefined, t264991, uint32_t(6)); });
}
// function 164328
Value w19619(const Call& c) { (void)c;     Value p3_106670 = c[0]; 
return ({ const Value t265240 = p3_106670; ({ const Value t265241[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1748), Value(0.0)}; invoke(t265240, NM(152), SITE(174588), t265241, uint32_t(6)); }); });
}
// LIVE 164415
Value w19665(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5366;
}
// function 164829
Value w19697(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106742 = c.fn->held_()[0]; Box* n3_106741 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_106744 = c[0]; 
(void)({ const Value t265460 = get(p_106744, NM(7), SITE(174771)); invoke(t265460, NM(31), SITE(174772), nullptr, uint32_t(0)); });
(void)({ const Value t265461 = get(p_106744, NM(7), SITE(174773)); invoke(t265461, NM(174), SITE(174774), nullptr, uint32_t(0)); });
(void)({ const Value t265462 = get(p_106744, NM(7), SITE(174775)); ({ const Value t265463[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_106742)))), Value(0.6), Value(1.0)}; invoke(t265462, NM(229), SITE(174776), t265463, uint32_t(4)); }); });
(void)({ const Value t265464 = get(p_106744, NM(7), SITE(174777)); invoke(t265464, NM(305), SITE(174778), nullptr, uint32_t(0)); });
(void)({ const Value t265465 = p_106744; ({ const Value t265466[] = {TX(16603), ({ Value t265467 = listed({TX(16604), TX(3895), TX(4183)}); element(t265467, n3_106741->v); }), G.INK12_5354, Value(0.01)}; invoke(t265465, NM(232), SITE(174779), t265466, uint32_t(4)); }); });
(void)({ const Value t265468 = p_106744; ({ const Value t265469[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t265470 = listed({TX(16605), TX(4185), TX(3877)}); element(t265470, n3_106741->v); }), G.INK12_5354, Value(0.01)}; invoke(t265468, NM(137), SITE(174780), t265469, uint32_t(6)); }); });
(void)({ const Value t265471 = p_106744; ({ const Value t265472[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t265473 = listed({TX(16606), TX(16607), TX(4512)}); element(t265473, n3_106741->v); }), Value(0.05)}; invoke(t265471, NM(190), SITE(174781), t265472, uint32_t(7)); }); });
(void)({ const Value t265474 = get(p_106744, NM(7), SITE(174782)); invoke(t265474, NM(38), SITE(174783), nullptr, uint32_t(0)); });
return undefined;
}
// function 165562
Value w19771(const Call& c) { (void)c;   const double o_106948 = num(c.fn->held_()[0]);  Value p2_106952 = c[0]; 
(void)({ const Value t266085 = p2_106952; ({ const Value t266086[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16708), Value(0.012)}; invoke(t266085, NM(198), SITE(175198), t266086, uint32_t(3)); }); });
(void)({ const Value t266087 = p2_106952; ({ const Value t266088[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4180)}; invoke(t266087, NM(152), SITE(175199), t266088, uint32_t(5)); }); });
(void)({ const Value t266089 = p2_106952; ({ const Value t266090[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_106948 > 0.3) ? TX(16547) : TX(16402))}; invoke(t266089, NM(137), SITE(175200), t266090, uint32_t(4)); }); });
(void)({ const Value t266091 = p2_106952; ({ const Value t266092[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16709), Value(0.005)}; invoke(t266091, NM(198), SITE(175201), t266092, uint32_t(3)); }); });
(void)({ const Value t266093 = p2_106952; ({ const Value t266094[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3939)}; invoke(t266093, NM(137), SITE(175202), t266094, uint32_t(4)); }); });
if ((o_106948 > 0.3)) {
{
(void)({ const Value t266095 = p2_106952; ({ const Value t266096[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_106948))}; invoke(t266095, NM(329), SITE(175203), t266096, uint32_t(5)); }); });
(void)({ const Value t266097 = p2_106952; ({ const Value t266098[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_106948)), Value(1.6)}; invoke(t266097, NM(329), SITE(175204), t266098, uint32_t(6)); }); });
}
}
return undefined;
}
// function 165584
Value w19775(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106964 = c.fn->held_()[0];  Value p_106965 = c[0]; 
return ({ const Value t266116[] = {p_106965, get(c2_106964, NM(147), SITE(175222)), get(c2_106964, NM(77), SITE(175223))}; call(G.machine_5390, undefined, t266116, uint32_t(3)); });
}
// door3 165770
Value w19807(const Call& c) { (void)c;     Value P15_107031 = c[0]; 
return Value((num(get(P15_107031, NM(12), SITE(175399))) - 0.5));
}
// function 165825
Value w19820(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107072 = c[0]; 
const Value t266416 = c2_107072; needObject(t266416); Value P15_107073 = get(t266416, NM(663), SITE(175482)); Value w_107074 = ({ const Value t266417[] = {TX(2925), get(P15_107073, NM(465), SITE(175483))}; construct(G.Way2_5266, t266417, uint32_t(2)); });
(void)({ const Value t266432 = ({ const Value t266430 = ({ const Value t266428 = ({ const Value t266426 = ({ const Value t266424 = ({ const Value t266422 = ({ const Value t266420 = ({ const Value t266418 = w_107074; ({ const Value t266419[] = {Value(1.0)}; invoke(t266418, NM(674), SITE(175484), t266419, uint32_t(1)); }); }); ({ const Value t266421[] = {TX(982), Value(3.4), made(SHAPE(121), {TX(4356), TX(4111)})}; invoke(t266420, NM(949), SITE(175485), t266421, uint32_t(3)); }); }); ({ const Value t266423[] = {TX(1044), Value(1.6)}; invoke(t266422, NM(949), SITE(175486), t266423, uint32_t(2)); }); }); ({ const Value t266425[] = {TX(982), Value(2.6), made(SHAPE(2665), {TX(4356), TX(4111), made(SHAPE(949), {Value(0.6)})})}; invoke(t266424, NM(949), SITE(175487), t266425, uint32_t(3)); }); }); ({ const Value t266427[] = {TX(983), Value(1.4)}; invoke(t266426, NM(949), SITE(175488), t266427, uint32_t(2)); }); }); ({ const Value t266429[] = {TX(982), Value(2.4), made(SHAPE(121), {TX(4356), TX(4111)})}; invoke(t266428, NM(949), SITE(175489), t266429, uint32_t(3)); }); }); ({ const Value t266431[] = {TX(861), Value(1.4)}; invoke(t266430, NM(949), SITE(175490), t266431, uint32_t(2)); }); }); invoke(t266432, NM(75), SITE(175491), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107074, NM(147), SITE(175492)), Value(array()), Value(array()), Value(function(w19821, "at", 1, {w_107074, P15_107073}, 2))});
}
// function 165828
Value w19822(const Call& c) { (void)c;   const Value P15_107073 = c.fn->held_()[0];  Value p_107076 = c[0]; 
return ({ const Value t266436 = p_107076; ({ const Value t266437[] = {add(get(P15_107073, NM(465), SITE(175494)), Value(0.52)), Value(1.5), Value(function(w19823, "", 1, {}, 2))}; invoke(t266436, NM(447), SITE(175495), t266437, uint32_t(3)); }); });
}
// function 166141
Value w19880(const Call& c) { (void)c;     Value p4_107208 = c[0]; 
(void)({ const Value t266894 = p4_107208; ({ const Value t266895[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16792)}; invoke(t266894, NM(152), SITE(175760), t266895, uint32_t(5)); }); });
for (Walk t266896(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t266896.next();) { const Value t266897 = listOf(t266896.now()); Value a2_107209 = element(t266897, 0.0); Value b_107210 = element(t266897, 1.0);
(void)({ const Value t266898 = p4_107208; ({ const Value t266899[] = {a2_107209, b_107210, Value(0.018), TX(1712)}; invoke(t266898, NM(137), SITE(175761), t266899, uint32_t(4)); }); });
}
(void)({ const Value t266900 = p4_107208; ({ const Value t266901[] = {TX(4486), Value(0.0), Value(0.12), Value(0.04), TX(1761)}; invoke(t266900, NM(147), SITE(175762), t266901, uint32_t(5)); }); });
return undefined;
}
// function 166453
Value w19939(const Call& c) { (void)c;   const Value who4_107392 = c.fn->held_()[0];  Value l_107400 = c[0]; Value n3_107401 = c[1]; 
return listed({Value((1.6 + (num(n3_107401) * 3.4))), who4_107392, l_107400});
}
// play 166463
Value w19954(const Call& c) { (void)c;   const Value d_107417 = c.fn->held_()[0];  Value c2_107419 = c[0]; 
return f6016(c2_107419, d_107417);
}
// at 168000
Value w20040(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107645 = c.fn->held_()[0]; const double hit2_107647 = num(c.fn->held_()[1]);  Value t_107648 = c[0]; 
Value m3_107649 = ({ const Value t267785 = w_107645; ({ const Value t267786[] = {t_107648}; invoke(t267785, NM(53), SITE(176319), t267786, uint32_t(1)); }); });
if (equal(get(m3_107649, NM(138), SITE(176320)), TX(16877))) {
(void)({ const Value t267788 = made(SHAPE(97), {listed({Value((0.32 - (0.24 * num((less(t_107648, Value(hit2_107647), 0) ? Value(Jmin(1.0, ((hit2_107647 - num(t_107648)) / 0.1))) : ({ const Value t267787[] = {Value(((num(t_107648) - hit2_107647) / 0.25))}; call(G.clamp43_5506, undefined, t267787, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_107648, Value(hit2_107647), 0) ? Jmin(1.0, ((hit2_107647 - num(t_107648)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_107649, NM(663), t267788, SITE(176321)); t267788; });
}
return made(SHAPE(2653), {m3_107649, made(SHAPE(2684), {Value((less(t_107648, Value(hit2_107647), 0) ? 0.08 : 1.0)), Value((less(t_107648, Value((hit2_107647 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_107648) - hit2_107647) - 0.4)))))})});
}
// choose 168488
Value w20172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107973 = c[0]; Value as_107974 = c[1]; 
if (truthy(({ const Value t268586 = ({ const Value t268583 = ({ const Value t268580 = as_107974; !truthy(t268580) ? t268580 : element(G.AS_5526, as_107974); }); !truthy(t268583) ? t268583 : ({ const Value t268581 = regex(TX(16915), ""); ({ const Value t268582[] = {id_107973}; invoke(t268581, NM(225), SITE(176987), t268582, uint32_t(1)); }); }); }); !truthy(t268586) ? t268586 : ({ const Value t268584 = self; ({ const Value t268585[] = {add(id_107973, element(G.AS_5526, as_107974))}; invoke(t268584, NM(57), SITE(176988), t268585, uint32_t(1)); }); }); }))) {
return add(id_107973, element(G.AS_5526, as_107974));
}
if (truthy(({ const Value t268591 = ({ const Value t268587 = regex(TX(16915), ""); ({ const Value t268588[] = {id_107973}; invoke(t268587, NM(225), SITE(176989), t268588, uint32_t(1)); }); }); truthy(t268591) ? t268591 : Value(!truthy(({ const Value t268589 = self; ({ const Value t268590[] = {add(id_107973, TX(16916))}; invoke(t268589, NM(57), SITE(176990), t268590, uint32_t(1)); }); }))); }))) {
return id_107973;
}
Value l_107975 = ({ const Value t268592 = listed({id_107973, add(id_107973, TX(16916))}); ({ const Value t268593[] = {Value(function(w20173, "", 1, {id_107973, self}, 2))}; invoke(t268592, NM(52), SITE(176991), t268593, uint32_t(1)); }); });
return ({ Value t268597 = get(self, NM(1297), SITE(176994)); ({ const Value t268596 = element(l_107975, double(i32(({ Value t268595 = ({ const Value t268594 = self; invoke(t268594, NM(1295), SITE(176992), nullptr, uint32_t(0)); }); (num(t268595) * num(lengthOf(l_107975, SITE(176993)))); })) | i32(0.0))); put(t268597, id_107973, t268596); t268596; }); });
}
// constructor 168735
Value w20189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_108035 = c[0]; Value t268792 = c[1]; if (t268792.undef()) t268792 = TX(16919); Value folder_108036 = t268792; 
(void)({ const Value t268793 = station5_108035; set(self, NM(146), t268793, SITE(177163)); t268793; });
(void)({ const Value t268794 = folder_108036; set(self, NM(4052), t268794, SITE(177164)); t268794; });
(void)({ const Value t268795 = null; set(self, NM(4053), t268795, SITE(177165)); t268795; });
(void)({ const Value t268796 = construct(global(NM(412), SITE(177166)), nullptr, uint32_t(0)); set(self, NM(4054), t268796, SITE(177167)); t268796; });
(void)({ const Value t268797 = construct(global(NM(472), SITE(177168)), nullptr, uint32_t(0)); set(self, NM(1382), t268797, SITE(177169)); t268797; });
(void)({ const Value t268798 = Value(object()); set(self, NM(1470), t268798, SITE(177170)); t268798; });
(void)({ const Value t268799 = TX(2929); set(self, NM(435), t268799, SITE(177171)); t268799; });
(void)({ const Value t268800 = Value(object()); set(self, NM(1297), t268800, SITE(177172)); t268800; });
(void)({ const Value t268801 = construct(global(NM(472), SITE(177173)), nullptr, uint32_t(0)); set(self, NM(542), t268801, SITE(177174)); t268801; });
(void)({ const Value t268802 = Value(array()); set(self, NM(2087), t268802, SITE(177175)); t268802; });
(void)({ const double t268803 = 0.0; set(self, NM(953), Value(t268803), SITE(177176)); t268803; });
(void)({ const double t268804 = 0.0; set(self, NM(1583), Value(t268804), SITE(177177)); t268804; });
(void)({ const Value t268805 = get(global(NM(14), SITE(177178)), NM(1296), SITE(177179)); set(self, NM(1295), t268805, SITE(177180)); t268805; });
(void)({ Value t268807; t268807 = ({ const Value t268808 = get(global(NM(1140), SITE(177181)), NM(5), SITE(177182)); if (t268808.none()) goto L268806; const Value t268809 = get(t268808, NM(2410), SITE(177183)); if (t268809.none()) goto L268806; ({ const Value t268810[] = {TX(6479), Value(function(w20190, "", 0, {self}, 2))}; call(t268809, t268808, t268810, uint32_t(2)); }); }); L268806: t268807; });
return self;
}
// about 168837
Value w20212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108094 = c[0]; 
Value q2_108095 = ({ Value t268951; t268951 = ({ const Value t268952 = get(self, NM(4053), SITE(177299)); if (t268952.none()) goto L268950; element(t268952, n3_108094); }); L268950: t268951; }); Value s2_108096 = ({ Value t268954; t268954 = ({ const Value t268955 = get(get(self, NM(146), SITE(177300)), NM(3653), SITE(177301)); if (t268955.none()) goto L268953; element(t268955, n3_108094); }); L268953: t268954; });
Value o_108097 = ({ const Value t268965 = q2_108095; truthy(t268965) ? t268965 : ({ const Value t268964 = s2_108096; !truthy(t268964) ? t268964 : made(SHAPE(2713), {get(s2_108096, NM(77), SITE(177302)), ({ const Value t268959 = ({ Value t268957; t268957 = ({ const Value t268958 = element(G.KNOWN3_5544, n3_108094); if (t268958.none()) goto L268956; element(t268958, 0.0); }); L268956: t268957; }); !t268959.none() ? t268959 : Value((-20.0)); }), ({ const Value t268963 = ({ Value t268961; t268961 = ({ const Value t268962 = element(G.KNOWN3_5544, n3_108094); if (t268962.none()) goto L268960; element(t268962, 1.0); }); L268960: t268961; }); !t268963.none() ? t268963 : Value(0.0); })}); }); });
return (truthy(({ const Value t268972 = o_108097; !truthy(t268972) ? t268972 : get(self, NM(953), SITE(177307)); })) ? ({ Obj* t268966 = object(3); copyInto(t268966, o_108097); t268966->put(NM(197), ({ Value t268967 = get(o_108097, NM(197), SITE(177303)); add(t268967, get(self, NM(953), SITE(177304))); })); t268966->put(NM(964), ({ Value t268969; t268969 = ({ const Value t268970 = get(o_108097, NM(964), SITE(177305)); if (t268970.none()) goto L268968; ({ const Value t268971[] = {Value(function(w20213, "", 1, {self}, 2))}; invoke(t268970, NM(16), SITE(177306), t268971, uint32_t(1)); }); }); L268968: t268969; })); Value{t268966}; }) : o_108097);
}
// VOICE3 169039
Value w20229(const Call& c) { Globals& G = *now_; (void)c;     Value room8_108157 = c[0]; 
return (truthy(element(G.OWN9_5464, room8_108157)) ? ({ const Value t269215 = get(element(G.OWN9_5464, room8_108157), NM(1381), SITE(177570)); truthy(t269215) ? t269215 : get(element(G.OWN9_5464, room8_108157), NM(2253), SITE(177571)); }) : room8_108157);
}
// settle 169271
Value w20262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_108240 = ({ const Value t269646 = get(self, NM(522), SITE(178005)); truthy(t269646) ? t269646 : made(SHAPE(2717), {Value(1.0), Value(({ const double t269644 = (num(get(get(self, NM(1366), SITE(178006)), NM(4), SITE(178007))) / 2.0); truthy(t269644) ? t269644 : 0.0; })), Value(({ const double t269645 = (num(get(get(self, NM(1366), SITE(178008)), NM(197), SITE(178009))) / 2.0); truthy(t269645) ? t269645 : 0.0; }))}); });
if (truthy(get(get(self, NM(1366), SITE(178010)), NM(4), SITE(178011)))) {
(void)({ const Value t269647 = global(NM(50), SITE(178012)); ({ const Value t269648[] = {get(self, NM(1366), SITE(178013)), made(SHAPE(2723), {get(g_108240, NM(133), SITE(178014)), get(g_108240, NM(7), SITE(178015)), get(g_108240, NM(8), SITE(178016)), Value(true)})}; invoke(t269647, NM(443), SITE(178017), t269648, uint32_t(2)); }); });
}
return undefined;
}
// function 169304
Value w20271(const Call& c) { Globals& G = *now_; (void)c;   const Value l_108249 = c.fn->held_()[0]; const Value V4_108248 = c.fn->held_()[1];  Value m3_108254 = c[0]; Value n3_108255 = c[1]; 
return ({ const Value t269726 = l_108249; ({ const Value t269727[] = {made(SHAPE(2639), {add(TX(2156), n3_108255), ({ const Value t269728 = V4_108248; ({ const Value t269729[] = {Value((num(m3_108254) - 0.6))}; invoke(t269728, NM(108), SITE(178095), t269729, uint32_t(1)); }); }), Value(({ Value t269731 = get(V4_108248, NM(113), SITE(178096)); (num(t269731) - ({ double t269730 = (G.HIGH5_5232 - 0.25); (t269730 * num(get(V4_108248, NM(158), SITE(178097)))); })); })), Value((1.2 * num(get(V4_108248, NM(158), SITE(178098))))), Value((0.25 * num(get(V4_108248, NM(158), SITE(178099)))))})}; invoke(t269726, NM(2), SITE(178100), t269727, uint32_t(1)); }); });
}
// kept15 170609
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value store5_108863 = c[0]; Value s2_108864 = c[1]; Value l_108865 = c[2]; 
return ({ const Value t271484 = ({ Value t271483 = ({ const Value t271480 = store5_108863; ({ const Value t271481[] = {TX(4662), Value(object())}; invoke(t271480, NM(191), SITE(179720), t271481, uint32_t(2)); }); }); element(t271483, ({ const Value t271482[] = {s2_108864, l_108865}; call(G.line7_5618, undefined, t271482, uint32_t(2)); })); }); truthy(t271484) ? t271484 : Value(array()); });
}
// key 172128
Value w20677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_109738 = ({ const Value t273751 = get(get(self, NM(3668), SITE(181427)), NM(2086), SITE(181428)); truthy(t273751) ? t273751 : Value(0.0); }); double turn5_109739 = (truthy(get(self, NM(4086), SITE(181429))) ? 1.0 : 0.0);
(void)({ const Value t273755 = (truthy(get(self, NM(541), SITE(181432))) ? Value(0.0) : ({ Value t273754 = ({ const Value t273752 = get(self, NM(3467), SITE(181430)); truthy(t273752) ? t273752 : Value(0.0); }); add(t273754, Value(((turn5_109739 - num(({ const Value t273753 = get(self, NM(3467), SITE(181431)); truthy(t273753) ? t273753 : Value(0.0); }))) * 0.3))); })); set(self, NM(3467), t273755, SITE(181433)); t273755; });
Value q2_109740 = get(self, NM(3467), SITE(181434)); double z_109741 = (0.012 * num(a2_109738));
(void)({ const Value t273756 = self; ({ const Value t273757[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t273756, NM(4097), SITE(181435), t273757, uint32_t(6)); }); });
(void)({ const Value t273758 = self; ({ const Value t273759[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t273758, NM(4097), SITE(181436), t273759, uint32_t(6)); }); });
for (Walk t273760(listed({Value(0.0), Value(0.004), Value(0.008)})); t273760.next();) { Value e_109742 = t273760.now();
(void)({ const Value t273761 = self; ({ const Value t273762[] = {Value(0.0), add(e_109742, Value(z_109741)), Value(function(w20678, "", 1, {e_109742, q2_109740}, 2))}; invoke(t273761, NM(1220), SITE(181437), t273762, uint32_t(3)); }); });
}
(void)({ const Value t273763 = self; ({ const Value t273764[] = {Value(0.0), Value((0.006 + z_109741)), Value(function(w20680, "", 1, {}, 2))}; invoke(t273763, NM(1220), SITE(181438), t273764, uint32_t(3)); }); });
(void)({ const Value t273765 = self; ({ const Value t273766[] = {Value(0.0), Value((0.007 + z_109741)), Value(function(w20681, "", 1, {q2_109740}, 2))}; invoke(t273765, NM(1220), SITE(181439), t273766, uint32_t(3)); }); });
return undefined;
}
// garden 172905
Value w20796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_110132 = std::ceil(({ Value t274765 = element(G.PANE3_5733, 2.0); (num(t274765) * num(get(self, NM(158), SITE(182118)))); })); double h4_110133 = std::ceil(({ Value t274766 = element(G.PANE3_5733, 3.0); (num(t274766) * num(get(self, NM(158), SITE(182119)))); })); double g_110134 = ({ const double t274767 = (w_110132 / G.ACROSS_5734); set(self, NM(251), Value(t274767), SITE(182120)); t274767; }); Value bare6_110136 = ({ const Value t274768 = f20797(w_110132, h4_110133); set(self, NM(291), t274768, SITE(182121)); t274768; }); Value snow2_110137 = ({ const Value t274769 = f20797(w_110132, h4_110133); set(self, NM(258), t274769, SITE(182122)); t274769; }); Value b_110138 = ({ const Value t274770 = get(G.PLACES7_5672, NM(2987), SITE(182123)); ({ const Value t274771[] = {Value(G.ACROSS_5734)}; invoke(t274770, NM(107), SITE(182124), t274771, uint32_t(1)); }); }); Value W9_110140 = TX(17449);
(void)f20798(bare6_110136, Value(function(w20799, "", 1, {b_110138}, 2)), g_110134, w_110132, h4_110133);
if (truthy(get(get(self, NM(232), SITE(182125)), NM(3219), SITE(182126)))) {
{
Value sky2_110145 = ({ const Value t274772 = f20797(w_110132, h4_110133); set(self, NM(376), t274772, SITE(182127)); t274772; }); Value q2_110146 = ({ const Value t274775 = ({ const Value t274773 = bare6_110136; ({ const Value t274774[] = {TX(19)}; invoke(t274773, NM(41), SITE(182128), t274774, uint32_t(1)); }); }); ({ const Value t274776[] = {Value(0.0), Value(0.0), Value(w_110132), Value(h4_110133)}; invoke(t274775, NM(1070), SITE(182129), t274776, uint32_t(4)); }); }); Value z_110147 = get(q2_110146, NM(659), SITE(182130)); Value tone3_110148 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_110149 = 0.0;
for (; (j_110149 < h4_110133); (j_110149 = (j_110149 + 1.0))) {
{
Value row7_110150 = Value(array());
{ double i_110154 = 0.0;
for (; (i_110154 < w_110132); (i_110154 = (i_110154 + 1.0))) {
(void)({ const Value t274779 = row7_110150; ({ const Value t274780[] = {Value((({ double t274781 = (j_110149 * w_110132); (t274781 + i_110154); }) * 4.0))}; invoke(t274779, NM(2), SITE(182131), t274780, uint32_t(1)); }); });
} }
Value lum2_110151 = ({ const Value t274784 = ({ const Value t274782 = row7_110150; ({ const Value t274783[] = {Value(function(w20800, "", 1, {z_110147}, 2))}; invoke(t274782, NM(16), SITE(182132), t274783, uint32_t(1)); }); }); ({ const Value t274785[] = {Value(function(w20801, "", 2, {}, 2))}; invoke(t274784, NM(67), SITE(182133), t274785, uint32_t(1)); }); }); Value top3_110152 = element(lum2_110151, double(i32((w_110132 * 0.97)) | i32(0.0))); Value o_110153 = ({ const Value t274786 = row7_110150; ({ const Value t274787[] = {Value(function(w20802, "", 1, {z_110147, top3_110152}, 2))}; invoke(t274786, NM(370), SITE(182134), t274787, uint32_t(1)); }); });
if ((j_110149 < (h4_110133 * 0.5))) {
{ double c2_110159 = 0.0;
for (; (c2_110159 < 3.0); (c2_110159 = (c2_110159 + 1.0))) {
(void)({ double t274790 = c2_110159; ({ const Value t274789 = element(z_110147, add(o_110153, Value(c2_110159))); put(tone3_110148, Value(t274790), t274789); t274789; }); });
} }
}
for (Walk t274791(row7_110150); t274791.next();) { Value o2_110160 = t274791.now();
{
double far7_110161 = ({ double t274796 = ({ double t274794 = std::fabs(({ Value t274792 = element(z_110147, o2_110160); (num(t274792) - num(element(tone3_110148, 0.0))); })); (t274794 + std::fabs(({ Value t274793 = element(z_110147, add(o2_110160, Value(1.0))); (num(t274793) - num(element(tone3_110148, 1.0))); }))); }); (t274796 + std::fabs(({ Value t274795 = element(z_110147, add(o2_110160, Value(2.0))); (num(t274795) - num(element(tone3_110148, 2.0))); }))); });
(void)({ Value t274799 = add(o2_110160, Value(3.0)); ({ const double t274798 = ((j_110149 < (h4_110133 * 0.62)) ? (num(({ const Value t274797[] = {Value(((far7_110161 - 14.0) / 40.0))}; call(G.clamp51_5729, undefined, t274797, uint32_t(1)); })) * 255.0) : 255.0); put(z_110147, t274799, Value(t274798)); t274798; }); });
}
}
}
} }
(void)({ const Value t274802 = ({ const Value t274800 = sky2_110145; ({ const Value t274801[] = {TX(19)}; invoke(t274800, NM(41), SITE(182135), t274801, uint32_t(1)); }); }); ({ const Value t274803[] = {q2_110146, Value(0.0), Value(0.0)}; invoke(t274802, NM(660), SITE(182136), t274803, uint32_t(3)); }); });
}
}
(void)f20798(snow2_110137, Value(function(w20803, "", 1, {W9_110140, b_110138}, 2)), g_110134, w_110132, h4_110133);
return undefined;
}
// live 173599
Value w20894(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110558 = c.fn->held_()[0];  Value p_110566 = c[0]; Value t_110567 = c[1]; 
(void)({ const Value t275758 = p_110566; ({ const Value t275759[] = {Value(0.5), Value(0.02), Value(function(w20895, "", 1, {q2_110558}, 2))}; invoke(t275758, NM(447), SITE(182600), t275759, uint32_t(3)); }); });
(void)({ const Value t275760[] = {p_110566, Value(2.55), TX(2931), made(SHAPE(2798), {t_110567, (less(t_110567, Value(3.4), 0) ? TX(666) : TX(62)), Value((less(t_110567, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5760, undefined, t275760, uint32_t(4)); });
(void)({ const Value t275761[] = {p_110566, Value(3.75), TX(2925), made(SHAPE(2799), {add(t_110567, Value(1.0)), Value((-1.0)), TX(64)})}; call(G.man2_5760, undefined, t275761, uint32_t(4)); });
return undefined;
}
// live 173736
Value w20921(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110630 = c.fn->held_()[0];  Value p_110637 = c[0]; Value t_110638 = c[1]; 
return ({ const Value t275885 = p_110637; ({ const Value t275886[] = {({ const Value t275887[] = {Value(0.72), Value(0.56), ({ const Value t275888[] = {t_110638, Value(1.15), Value(2.1)}; call(G.st3_5707, undefined, t275888, uint32_t(3)); })}; call(G.mix38_5752, undefined, t275887, uint32_t(3)); }), Value(0.045), Value(function(w20922, "", 1, {q2_110630}, 2)), Value(0.05)}; invoke(t275885, NM(447), SITE(182651), t275886, uint32_t(4)); }); });
}
// hand7 174908
Value f21081(double q2_111124, double l_111125, double w_111126, Value c2_111127, Value p_111113, Value a2_111114, Value r_111116, Value b_111115) { Globals& G = *now_; if (missing(c2_111127)) c2_111127 = TX(17543); 
return ({ const Value t277164 = p_111113; ({ const Value t277165[] = {listed({listed({Value((num(a2_111114) - ((num(({ const Value t277166[] = {Value(q2_111124)}; call(G.sin11_5808, undefined, t277166, uint32_t(1)); })) * num(r_111116)) * 0.1))), Value((num(b_111115) - ((num(({ const Value t277167[] = {Value(q2_111124)}; call(G.cos10_5809, undefined, t277167, uint32_t(1)); })) * num(r_111116)) * 0.1)))}), listed({add(a2_111114, Value(((num(({ const Value t277168[] = {Value(q2_111124)}; call(G.sin11_5808, undefined, t277168, uint32_t(1)); })) * num(r_111116)) * l_111125))), add(b_111115, Value(((num(({ const Value t277169[] = {Value(q2_111124)}; call(G.cos10_5809, undefined, t277169, uint32_t(1)); })) * num(r_111116)) * l_111125)))})}), c2_111127, Value(w_111126)}; invoke(t277164, NM(198), SITE(183245), t277165, uint32_t(3)); }); });
}
// back 175093
Value w21115(const Call& c) { Globals& G = *now_; (void)c;     Value p_111246 = c[0]; Value w_111247 = c[1]; Value h4_111248 = c[2]; Value q2_111249 = c[3]; 
(void)({ const Value t277460[] = {p_111246, Value((-0.1)), add(w_111247, Value(0.2)), add(h4_111248, Value(0.2)), TX(17816)}; call(G.block6_5772, undefined, t277460, uint32_t(5)); });
for (Walk t277461(listed({Value(1.2), Value(3.4), Value(5.6)})); t277461.next();) { Value a2_111250 = t277461.now();
(void)({ const Value t277462 = p_111246; ({ const Value t277463[] = {a2_111250, Value(2.5), Value(1.2), Value(0.8), TX(17817), G.INK22_5805, Value(0.02)}; invoke(t277462, NM(152), SITE(183389), t277463, uint32_t(7)); }); });
}
(void)({ const Value t277464 = p_111246; ({ const Value t277465[] = {Value((-0.1)), Value((-2.0)), add(w_111247, Value(0.2)), Value(2.72), ({ const Value t277466 = p_111246; ({ const Value t277467[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17818)}), listed({Value(1.0), TX(17819)})}; invoke(t277466, NM(251), SITE(183390), t277467, uint32_t(6)); }); }), Value(0.0)}; invoke(t277464, NM(152), SITE(183391), t277465, uint32_t(6)); }); });
for (Walk t277468(G.UNDERSHEETS_5838); t277468.next();) { const Value t277469 = listOf(t277468.now()); Value i_111251 = element(t277469, 0.0); Value a2_111252 = element(t277469, 1.0); Value y_111253 = element(t277469, 2.0); Value s2_111254 = element(t277469, 3.0); Value al_111255 = element(t277469, 4.0);
(void)({ const Value t277470 = p_111246; ({ const Value t277471[] = {al_111255, Value(function(w21116, "", 0, {p_111246, a2_111252, y_111253, q2_111249, i_111251, s2_111254}, 2))}; invoke(t277470, NM(1012), SITE(183392), t277471, uint32_t(2)); }); });
}
(void)({ const Value t277472 = p_111246; ({ const Value t277473[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17479)}; invoke(t277472, NM(152), SITE(183393), t277473, uint32_t(5)); }); });
{ double i_111257 = 0.0;
for (; (i_111257 < 6.0); (i_111257 = (i_111257 + 1.0))) {
(void)({ const Value t277475 = p_111246; ({ const Value t277476[] = {Value((6.6 + (i_111257 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4569), Value(0.0)}; invoke(t277475, NM(152), SITE(183394), t277476, uint32_t(6)); }); });
} }
return undefined;
}
// function 175122
Value w21121(const Call& c) { (void)c;   const Value s2_111267 = c.fn->held_()[0];  Value p2_111269 = c[0]; 
(void)({ const Value t277504 = p2_111269; ({ const Value t277505[] = {s2_111267, Value(0.25), Value(0.02), Value(0.2), TX(17821), TX(11), Value(500.0)}; invoke(t277504, NM(147), SITE(183419), t277505, uint32_t(7)); }); });
return undefined;
}
// over 175782
Value w21238(const Call& c) { (void)c;     Value p_111534 = c[0]; Value t_111535 = c[1]; Value q3_111536 = c[2]; 
if (truthy(({ const Value t278421 = ({ const Value t278415 = q3_111536; ({ const Value t278416[] = {TX(15325), TX(3009)}; invoke(t278415, NM(4104), SITE(183803), t278416, uint32_t(2)); }); }); !truthy(t278421) ? t278421 : Value(equal(({ Value t278418; t278418 = ({ const Value t278420 = ({ const Value t278419 = get(q3_111536, NM(317), SITE(183804)); if (t278419.none()) goto L278417; get(t278419, NM(196), SITE(183805)); }); if (t278420.none()) goto L278417; get(t278420, NM(463), SITE(183806)); }); L278417: t278418; }), TX(3009))); }))) {
{
(void)({ const Value t278422 = p_111534; ({ const Value t278423[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t278422, NM(329), SITE(183807), t278423, uint32_t(6)); }); });
(void)({ const Value t278424 = p_111534; ({ const Value t278425[] = {Value(6.95), Value(0.8), Value(0.07), TX(17309), Value(0.0)}; invoke(t278424, NM(137), SITE(183808), t278425, uint32_t(5)); }); });
}
}
(void)({ const Value t278426 = p_111534; ({ const Value t278427[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t278426, NM(329), SITE(183809), t278427, uint32_t(5)); }); });
return undefined;
}
// back 175796
Value w21240(const Call& c) { Globals& G = *now_; (void)c;     Value p_111537 = c[0]; Value w_111538 = c[1]; Value h4_111539 = c[2]; 
(void)({ const Value t278428[] = {p_111537, w_111538, h4_111539, made(SHAPE(2862), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5842, undefined, t278428, uint32_t(4)); });
(void)({ const Value t278429[] = {p_111537, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5820, undefined, t278429, uint32_t(4)); });
(void)({ const Value t278430[] = {p_111537, Value(7.3), Value(0.1)}; call(G.eye3_5819, undefined, t278430, uint32_t(3)); });
{ double i_111540 = 0.0;
for (; (i_111540 < 15.0); (i_111540 = (i_111540 + 1.0))) {
{
double a2_111541 = (0.3 + (i_111540 * 0.56)); Value k_111542 = ({ Value t278432 = listed({TX(3359), TX(4470), TX(4465), TX(4464), TX(765), TX(4380)}); element(t278432, Jmod((i_111540 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS5_5512, k_111542))) {
(void)({ const Value t278433[] = {p_111537, Value(a2_111541), k_111542, made(SHAPE(2870), {Value(0.0), Value(((a2_111541 < 4.0) ? 1.0 : (-1.0))), ({ Value t278434 = listed({TX(65), TX(997), TX(64)}); element(t278434, Jmod(i_111540, 3.0)); }), Value(i_111540), Value(0.8)}), Value(0.34)}; call(G.man2_5760, undefined, t278433, uint32_t(5)); });
}
}
} }
(void)({ const Value t278435 = p_111537; ({ const Value t278436[] = {Value((-0.1)), Value(0.3), add(w_111538, Value(0.2)), Value(0.08), TX(18000), Value(0.0)}; invoke(t278435, NM(152), SITE(183810), t278436, uint32_t(6)); }); });
return undefined;
}
// bikedown 176453
Value w21358(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111907 = c[0]; 
return ({ const Value t279388[] = {Value(1.9), Value(0.1), Value(function(w21359, "", 4, {}, 2)), made(SHAPE(2895), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(3980), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4449), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4449), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4449), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4449), Value((-21.0)), Value(0.5)})}), Value(function(w21361, "live", 3, {}, 2)), Value(function(w21363, "over", 2, {}, 2))})}; call(G.FLAT3_5848, undefined, t279388, uint32_t(4)); });
}
// teonear 176638
Value w21400(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112036 = c[0]; 
return ({ const Value t279674[] = {Value(1.7), Value(0.0), Value(function(w21401, "", 3, {}, 2)), made(SHAPE(2895), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4445), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17987), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w21402, "live", 3, {}, 2)), Value(function(w21404, "over", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279674, uint32_t(4)); });
}
// key 176918
Value w21460(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112219 = c[0]; 
return ({ const Value t280092[] = {Value(0.7), Value(0.0), Value(function(w21461, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1007), Value((-14.0)), Value(0.5)})}), Value(function(w21462, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t280092, uint32_t(4)); });
}
// words 177823
Value w21602(const Call& c) { (void)c;     Value k_112517 = c[0]; 
return ({ Value t281427 = ({ const Value t281424 = element(k_112517, 0.0); invoke(t281424, NM(1588), SITE(186016), nullptr, uint32_t(0)); }); add(t281427, ({ const Value t281425 = k_112517; ({ const Value t281426[] = {Value(1.0)}; invoke(t281425, NM(226), SITE(186017), t281426, uint32_t(1)); }); })); });
}
// function 177943
Value w21658(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_112629 = c.fn->held_()[0];   
return ({ const Value t281862 = ({ const Value t281860 = l_112629; ({ const Value t281861[] = {Value(function(w21659, "", 1, {self}, 2))}; invoke(t281860, NM(16), SITE(186437), t281861, uint32_t(1)); }); }); ({ const Value t281863[] = {TX(2)}; invoke(t281862, NM(17), SITE(186438), t281863, uint32_t(1)); }); });
}
// function 178035
Value w21710(const Call& c) { (void)c;     Value c2_112764 = c[0]; 
return Value(equal(element(get(c2_112764, NM(949), SITE(186785)), 0.0), TX(666)));
}
// rein 178915
Value w21801(const Call& c) { Globals& G = *now_; (void)c;     Value t_112906 = c[0]; 
Value b_112907 = Value(0.0);
if (truthy(({ const Value t282891 = ({ const Value t282890 = ({ const bool t282883 = equal(get(G.S36_5921, NM(1047), SITE(187414)), TX(38)); !t282883 ? Value(t282883) : get(G.S36_5921, NM(351), SITE(187415)); }); !truthy(t282890) ? t282890 : ({ const Value t282884[] = {({ const Value t282889 = ({ Value t282886; t282886 = ({ const Value t282888 = ({ const Value t282887 = get(G.S36_5921, NM(1834), SITE(187416)); if (t282887.none()) goto L282885; get(t282887, NM(351), SITE(187417)); }); if (t282888.none()) goto L282885; get(t282888, NM(438), SITE(187418)); }); L282885: t282886; }); !t282889.none() ? t282889 : get(G.S36_5921, NM(438), SITE(187419)); })}; call(G.stopsFor_4307, undefined, t282884, uint32_t(1)); }); }); !truthy(t282891) ? t282891 : Value(equal(get(t_112906, NM(1807), SITE(187420)), Value(3.0))); }))) {
{
double v_112908 = (num(get(t_112906, NM(1891), SITE(187421))) / 3.6); Value r_112909 = get(G.S36_5921, NM(351), SITE(187422)); double left_112910 = ({ Value t282893 = ({ Value t282892 = get(get(get(G.S36_5921, NM(957), SITE(187423)), NM(1459), SITE(187424)), NM(1753), SITE(187425)); add(t282892, get(get(get(G.S36_5921, NM(957), SITE(187426)), NM(1459), SITE(187427)), NM(1924), SITE(187428))); }); (num(t282893) - num(get(t_112906, NM(1806), SITE(187429)))); }); double more7_112911 = ({ Value t282899 = ({ const Value t282897 = ({ Value t282895; t282895 = get(({ const Value t282896 = G.place8_5924; if (t282896.none()) goto L282894; get(t282896, NM(381), SITE(187430)); }), NM(435), SITE(187431)); L282894: t282895; }); truthy(t282897) ? t282897 : Value(1.0); }); (num(t282899) * num(({ const Value t282898 = get(G.S36_5921, NM(435), SITE(187432)); truthy(t282898) ? t282898 : Value(1.0); }))); });
(void)({ const Value t282901 = r_112909; Value t282900 = get(t282901, NM(499), SITE(187433)); if (t282900.none()) { t282900 = made(SHAPE(2955), {({ const Value t282902 = global(NM(1058), SITE(187435)); invoke(t282902, NM(966), SITE(187436), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t282903[] = {({ Value t282905 = get(({ Value t282904 = G.cars5_5899; element(t282904, get(G.S36_5921, NM(135), SITE(187437))); }), NM(1360), SITE(187438)); element(t282905, get(G.S36_5921, NM(1360), SITE(187439))); }), Value(less(get(get(get(G.S36_5921, NM(957), SITE(187440)), NM(1459), SITE(187441)), NM(2446), SITE(187442)), Value(0.0), 1)), Value(more7_112911), Value(({ Value t282916 = ({ const Value t282911 = ({ Value t282907; t282907 = ({ const Value t282910 = ({ const Value t282909 = ({ const Value t282908 = get(G.S36_5921, NM(1834), SITE(187443)); if (t282908.none()) goto L282906; get(t282908, NM(351), SITE(187444)); }); if (t282909.none()) goto L282906; get(t282909, NM(957), SITE(187445)); }); if (t282910.none()) goto L282906; get(t282910, NM(476), SITE(187446)); }); L282906: t282907; }); !t282911.none() ? t282911 : Value(1.0); }); (num(t282916) * num(({ const Value t282915 = ({ Value t282913; t282913 = get(({ const Value t282914 = G.place8_5924; if (t282914.none()) goto L282912; get(t282914, NM(381), SITE(187447)); }), NM(672), SITE(187448)); L282912: t282913; }); truthy(t282915) ? t282915 : Value(1.0); }))); }))}; call(G.stopWay_4308, undefined, t282903, uint32_t(4)); })}); set(t282901, NM(499), t282900, SITE(187434)); } t282900; });
(void)({ Value t282919 = get(r_112909, NM(499), SITE(187452)); ({ const Value t282918 = ({ const Value t282917[] = {get(get(r_112909, NM(499), SITE(187449)), NM(203), SITE(187450)), get(G.S36_5921, NM(564), SITE(187451)), Value(more7_112911)}; call(G.footOf_4309, undefined, t282917, uint32_t(3)); }); set(t282919, NM(203), t282918, SITE(187453)); t282918; }); });
(void)(b_112907 = ({ const Value t282923 = G.reined_5968; truthy(t282923) ? t282923 : ({ const Value t282920[] = {Value(v_112908), Value(left_112910), Value((({ Value t282922 = ({ const Value t282921 = global(NM(1058), SITE(187454)); invoke(t282921, NM(966), SITE(187455), nullptr, uint32_t(0)); }); (num(t282922) - num(get(get(r_112909, NM(499), SITE(187456)), NM(53), SITE(187457)))); }) / 1000.0)), get(get(r_112909, NM(499), SITE(187458)), NM(203), SITE(187459)), get(get(r_112909, NM(499), SITE(187460)), NM(105), SITE(187461))}; call(G.stopsItself_4310, undefined, t282920, uint32_t(5)); }); }));
if (truthy(({ const Value t282927 = ({ const Value t282926 = ({ const Value t282924 = b_112907; !truthy(t282924) ? t282924 : Value(equal(get(t_112906, NM(1824), SITE(187462)), Value(0.0))); }); !truthy(t282926) ? t282926 : Value(({ Value t282925 = get(t_112906, NM(1891), SITE(187463)); less(t282925, Value((num(get(get(get(G.S36_5921, NM(957), SITE(187464)), NM(1459), SITE(187465)), NM(2446), SITE(187466))) * 0.98)), 0); })); }); !truthy(t282927) ? t282927 : Value(!truthy(get(r_112909, NM(3691), SITE(187467)))); }))) {
{
(void)({ const bool t282928 = true; set(r_112909, NM(3691), Value(t282928), SITE(187468)); t282928; });
(void)({ const Value t282929 = G.host3_5902; ({ const Value t282930[] = {TX(3080)}; invoke(t282929, NM(2374), SITE(187469), t282930, uint32_t(1)); }); });
}
}
}
}
if (({ Value t282931 = b_112907; !equal(t282931, G.reined_5968); })) {
{
(void)(G.reined_5968 = b_112907);
(void)call(G.pedals_5969, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// down4 179500
Value w21883(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t283354 = true; set(G.S36_5921, NM(1775), Value(t283354), SITE(187887)); t283354; });
if (truthy(({ const Value t283356 = ({ const Value t283355 = get(G.S36_5921, NM(1799), SITE(187888)); !truthy(t283355) ? t283355 : Value(equal(get(get(G.host3_5902, NM(966), SITE(187889)), NM(35), SITE(187890)), Value(0.0))); }); !truthy(t283356) ? t283356 : Value(!truthy(get(get(G.host3_5902, NM(966), SITE(187891)), NM(2443), SITE(187892)))); }))) {
return (truthy(({ const Value t283359[] = {get(G.host3_5902, NM(966), SITE(187895))}; call(G.noBack_6072, undefined, t283359, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_5902, NM(966), SITE(187893)), NM(1891), SITE(187894)), Value(5.0), 0) ? ({ const Value t283357[] = {Value(true)}; call(G.walk5_6070, undefined, t283357, uint32_t(1)); }) : ({ const Value t283358[] = {TX(18684), TX(5008), Value(1500.0)}; call(G.say4_7385, undefined, t283358, uint32_t(3)); })));
}
(void)({ const Value t283360 = G.host3_5902; ({ const Value t283361[] = {TX(4930), made(SHAPE(67), {Value((-1.0))})}; invoke(t283360, NM(2374), SITE(187896), t283361, uint32_t(2)); }); });
return undefined;
}
// function 179537
Value w21892(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6075;
}
// function 179864
Value w21940(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6115) || (((equal(get(G.S36_5921, NM(1047), SITE(188135)), TX(2832)) && equal(get(G.S36_5921, NM(337), SITE(188136)), TX(2832))) && !truthy(G.sheet9_6118)) && !truthy(({ const Value t283582 = get(G.body2_5895, NM(18), SITE(188137)); ({ const Value t283583[] = {TX(66)}; invoke(t283582, NM(2401), SITE(188138), t283583, uint32_t(1)); }); })))));
}
// RUMBLES 179949
Value w21992(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_113119 = ({ const Value t283893 = G.rum_6191; invoke(t283893, NM(705), SITE(188457), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_6192, NM(126), SITE(188459))) ? TX(18953) : (truthy(c2_113119) ? TX(18954) : (equal(c2_113119, null) ? TX(18955) : (truthy(get(G.rum_6191, NM(3602), SITE(188458))) ? TX(18956) : TX(18957)))));
}
// function 180098
Value w22046(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_113182 = c.fn->held_()[0]; const Value code_113181 = c.fn->held_()[1];  Value a2_113184 = c[0]; 
return ({ const bool t284363 = !equal(a2_113184, G.asking_6136); !t284363 ? Value(t284363) : ({ const Value t284361 = ({ const Value t284360[] = {element(m3_113182, a2_113184)}; call(G.codes_4888, undefined, t284360, uint32_t(1)); }); ({ const Value t284362[] = {code_113181}; invoke(t284361, NM(292), SITE(188835), t284362, uint32_t(1)); }); }); });
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w136, "germanykit.js:12 lines"},
{(const void*)w137, "germanykit.js:13 beam"},
{(const void*)w146, "germanykit.js:24 panes"},
{(const void*)f176, "waterface.js:10 driftOf"},
{(const void*)f235, "germanystation.js:114 chemist"},
{(const void*)f238, "alpsview.js:10 flag"},
{(const void*)f256, "alpsview.js:121 foot8"},
{(const void*)w332, "road.js:123 function"},
{(const void*)f425, "road.js:185 laneEnds"}, {(const void*)w425, "road.js:185 laneEnds"},
{(const void*)w453, "road.js:215 seek"},
{(const void*)w456, "road.js:215 wires"},
{(const void*)f562, "figure.js:159 area5"}, {(const void*)w562, "figure.js:159 area5"},
{(const void*)w604, "figure.js:208 case"},
{(const void*)f738, "wildkin.js:38 go4"},
{(const void*)f749, "wildkin.js:96 s2"},
{(const void*)f786, "stationroom.js:11 side7"},
{(const void*)w801, "stationroom.js:79 function"},
{(const void*)w816, "stationroom.js:99 function"},
{(const void*)w876, "roadstop.js:65 function"},
{(const void*)w888, "restplace.js:24 function"},
{(const void*)w915, "restplace.js:52 function"},
{(const void*)w994, "stationlocal.js:81 function"},
{(const void*)w1058, "stationlocal.js:124 function"},
{(const void*)w1075, "stationlocal.js:128 function"},
{(const void*)w1249, "stationwild.js:57 function"},
{(const void*)w1321, "stationrest.js:58 function"},
{(const void*)g1338, "stationrest.js:63 function"}, {(const void*)w1338, "stationrest.js:63 function"},
{(const void*)g1344, "stationrest.js:66 function"}, {(const void*)w1344, "stationrest.js:66 function"},
{(const void*)g1392, "stationmoonrest.js:35 function"}, {(const void*)w1392, "stationmoonrest.js:35 function"},
{(const void*)g1473, "stationmoon.js:27 function"}, {(const void*)w1473, "stationmoon.js:27 function"},
{(const void*)w1494, "stationmoon.js:33 function"},
{(const void*)f1548, "africabeasts.js:98 trunk3"},
{(const void*)f1568, "roadposts.js:15 chevron"},
{(const void*)f1700, "carart.js:1367 coatOf2"},
{(const void*)f1791, "clouds.js:233 flash"},
{(const void*)f1882, "groundwork.js:21 stones"},
{(const void*)w1964, "roadpaint.js:78 function"},
{(const void*)f2005, "light.js:115 q3"},
{(const void*)f2054, "roadview.js:357 wallOf"},
{(const void*)f2195, "roadview.js:572 field4"}, {(const void*)w2195, "roadview.js:572 field4"},
{(const void*)f2333, "roadview.js:203 isSea"},
{(const void*)f2372, "roadview.js:297 inCut"},
{(const void*)f2384, "roadview.js:311 shoreFrom"},
{(const void*)f2453, "roadview.js:880 key7"},
{(const void*)f2476, "alpsland.js:45 sun"},
{(const void*)f2522, "nevadaview.js:116 ok2"},
{(const void*)w2581, "nevadaland.js:67 function"},
{(const void*)w2708, "africahouses.js:31 back"},
{(const void*)w2734, "africaview.js:88 function"},
{(const void*)f3002, "floridaview.js:90 canal"},
{(const void*)f3069, "floridaplaces.js:92 garage3"},
{(const void*)w3133, "moontown.js:139 function"},
{(const void*)w3199, "mooncity.js:106 function"},
{(const void*)f3224, "mooncity.js:116 table8"},
{(const void*)f3272, "mooncity.js:179 bridge"},
{(const void*)f3276, "mooncity.js:180 t"},
{(const void*)f3314, "mooncity.js:228 streetGlass"},
{(const void*)w3404, "moonlockview.js:121 function"},
{(const void*)f3494, "japankit.js:152 tea"},
{(const void*)w3536, "japantokyo.js:58 function"},
{(const void*)w3626, "japantokyo.js:216 function"},
{(const void*)f3697, "japansights.js:66 cardealer"}, {(const void*)w3697, "japansights.js:66 cardealer"},
{(const void*)f3702, "japansights.js:79 ferriswheel"}, {(const void*)w3702, "japansights.js:79 ferriswheel"},
{(const void*)f3766, "coarse.js:38 crowns"},
{(const void*)w3781, "coarse.js:58 function"},
{(const void*)w3816, "gorge.js:56 function"},
{(const void*)w3819, "gorge.js:59 function"},
{(const void*)w3933, "earth.js:79 function"},
{(const void*)w4005, "gallery.js:17 function"},
{(const void*)f4106, "sites.js:318 rag"},
{(const void*)f4196, "stop.js:37 P15"},
{(const void*)w4266, "form3.js:146 function"},
{(const void*)w4309, "form3.js:127 function"},
{(const void*)f4380, "houses.js:35 up6"},
{(const void*)f4493, "meet.js:87 feet"}, {(const void*)w4493, "meet.js:87 feet"},
{(const void*)w4514, "meet.js:122 function"},
{(const void*)f4526, "lines.js:8 q2"},
{(const void*)w4567, "cliffs.js:8 function"},
{(const void*)f4591, "wetland.js:13 W9"},
{(const void*)w4612, "skin.js:15 function"},
{(const void*)w4690, "solid.js:37 function"},
{(const void*)w4781, "solid.js:93 function"},
{(const void*)w4806, "solid.js:130 function"},
{(const void*)f4994, "fork.js:14 col"},
{(const void*)w5059, "garage.js:12 function"},
{(const void*)w5060, "garage.js:12 function"},
{(const void*)f5078, "rival.js:27 voice"},
{(const void*)f5088, "radio.js:24 much2"},
{(const void*)w5111, "builder.js:28 function"},
{(const void*)f5180, "builder.js:35 buildable"},
{(const void*)w5228, "builder.js:136 function"},
{(const void*)f5282, "career.js:191 prize"},
{(const void*)w5311, "career.js:358 function"},
{(const void*)f5380, "career.js:688 eventsNow"},
{(const void*)w5446, "career.js:845 function"},
{(const void*)w5482, "career.js:923 function"},
{(const void*)f5530, "shopyard.js:6 yard2"},
{(const void*)w5753, "shopdrive.js:37 function"},
{(const void*)w5806, "shophome.js:57 function"},
{(const void*)w5850, "shophome.js:116 function"},
{(const void*)w5950, "shopshed.js:224 at"},
{(const void*)w6014, "shopshed.js:280 function"},
{(const void*)w6112, "shopacts.js:82 at"},
{(const void*)f6188, "shopdeal.js:27 at15"},
{(const void*)w6215, "shopdeal.js:100 function"},
{(const void*)w6504, "draw.js:183 worry"},
{(const void*)w6631, "dials2.js:164 back"},
{(const void*)w6650, "dials2.js:218 function"},
{(const void*)f6803, "dials.js:95 rnd5"},
{(const void*)w7028, "dials.js:498 quiet"},
{(const void*)f7158, "clocks.js:241 ink"}, {(const void*)w7158, "clocks.js:241 ink"},
{(const void*)w7174, "clocks.js:274 dial"},
{(const void*)w7203, "report.js:13 way"},
{(const void*)w7208, "report.js:17 function"},
{(const void*)w7225, "report.js:36 look7"},
{(const void*)w7238, "report.js:47 function"},
{(const void*)w7260, "ready.js:26 rgb2"},
{(const void*)w7329, "shelter.js:18 den"},
{(const void*)w7359, "tunnelwall.js:15 kitOf2"},
{(const void*)w7363, "built.js:11 lookOf"},
{(const void*)w7399, "shadows.js:11 rings"},
{(const void*)w7418, "germanykit.js:5 snowOn"},
{(const void*)w7502, "germanyview.js:69 stall"},
{(const void*)f7524, "germanyview.js:91 hi"},
{(const void*)w7555, "germanchurches.js:32 draw"},
{(const void*)w7570, "germanydom.js:6 function"},
{(const void*)f7616, "germanydom.js:81 at15"},
{(const void*)w7621, "germanydom.js:102 regions"},
{(const void*)w7820, "alpsview.js:144 sledge"},
{(const void*)w7839, "alpsview.js:162 forester"},
{(const void*)w7943, "germanyland.js:7 pit"},
{(const void*)f7962, "germanyland.js:37 W9"},
{(const void*)w8057, "germanylittles.js:10 function"},
{(const void*)w8336, "roadknown.js:7 fresh"},
{(const void*)w8455, "traffic.js:19 constructor"},
{(const void*)w8474, "traffic.js:45 sane"},
{(const void*)w8661, "fauna.js:10 rgb3"},
{(const void*)w8666, "fauna.js:13 smooth"},
{(const void*)w8699, "wildkin.js:137 monkey"},
{(const void*)w8729, "roadside.js:28 constructor"},
{(const void*)w8760, "roadside.js:87 function"},
{(const void*)w8887, "roadstop.js:74 function"},
{(const void*)w8895, "roadstop.js:98 shop"},
{(const void*)w8946, "roadstop.js:191 capOf"},
{(const void*)g9035, "stationplays.js:86 function"}, {(const void*)w9035, "stationplays.js:86 function"},
{(const void*)w9083, "stationplays.js:112 function"},
{(const void*)g9098, "stationplays.js:122 function"}, {(const void*)w9098, "stationplays.js:122 function"},
{(const void*)g9167, "stationlife.js:102 all"}, {(const void*)w9167, "stationlife.js:102 all"},
{(const void*)w9174, "stationlife.js:106 x"},
{(const void*)w9178, "stationlife.js:106 front"},
{(const void*)f9409, "roadherd.js:50 near13"},
{(const void*)w9497, "carart.js:1283 tinted"},
{(const void*)w9522, "carart.js:1330 function"},
{(const void*)w9736, "cloudpaint.js:10 perlin"},
{(const void*)w9804, "clouds.js:50 day_"},
{(const void*)w9813, "clouds.js:115 constructor"},
{(const void*)w9874, "weather.js:205 gritted"},
{(const void*)w9916, "wild.js:77 yard"},
{(const void*)w9951, "wild.js:136 function"},
{(const void*)w10105, "shopthings.js:117 function"},
{(const void*)w10212, "roaddust.js:47 cloud"},
{(const void*)w10230, "roadpaint.js:52 soilWet"},
{(const void*)w10231, "skytable.js:5 un"},
{(const void*)w10308, "roadview.js:115 tan"},
{(const void*)w10447, "alpsvillage.js:24 function"},
{(const void*)f10465, "alpsvillage.js:67 H6"},
{(const void*)w10470, "alpsvillage.js:75 function"},
{(const void*)w10500, "alpsland.js:24 share"},
{(const void*)w10510, "alpsland.js:35 function"},
{(const void*)w10557, "alpslittles.js:4 out4"},
{(const void*)w10561, "alpslittles.js:5 umbrella2"},
{(const void*)w10637, "alps.js:88 function"},
{(const void*)f10711, "nevadaview.js:201 q2"},
{(const void*)f10744, "nevadaview.js:255 X"},
{(const void*)w10769, "nevadaview.js:278 locals"},
{(const void*)w10773, "nevadaview.js:282 cross"},
{(const void*)w10848, "nevadaland.js:78 share"},
{(const void*)w11103, "nevadalittles.js:27 r"},
{(const void*)w11126, "nevadalittles.js:64 canyonwalk"},
{(const void*)w11133, "nevadalittles.js:77 crowd"},
{(const void*)w11177, "nevadalittles.js:128 snowboarders"},
{(const void*)w11199, "nevadalittles.js:153 petrilogs"},
{(const void*)w11230, "nevadacity.js:5 day8"},
{(const void*)f11261, "nevadacity.js:65 at15"},
{(const void*)w11319, "africaplants.js:8 far3"},
{(const void*)w11375, "africahouses.js:6 lamp4"},
{(const void*)w11396, "africalittles.js:19 walkOf"},
{(const void*)f11601, "stalls.js:16 lift6"},
{(const void*)w11811, "asiaview.js:298 bigmarket"},
{(const void*)w11976, "asiaplaces.js:235 function"},
{(const void*)w12043, "africaplaces.js:144 function"},
{(const void*)w12155, "africa.js:70 species"},
{(const void*)w12164, "africa.js:102 species"},
{(const void*)w12213, "asiabazaar.js:28 helmets"},
{(const void*)w12224, "asiabazaar.js:40 isTown"},
{(const void*)w12252, "asiabazaar.js:75 tapthe"},
{(const void*)w12271, "asia.js:17 softly"},
{(const void*)w12400, "floridaview.js:191 blimp"},
{(const void*)w12418, "floridaview.js:214 conchbar"},
{(const void*)w12468, "floridaview.js:268 function"},
{(const void*)w12651, "floridaplaces.js:251 afloat3"},
{(const void*)w12670, "floridaplaces.js:278 carriage"},
{(const void*)w12752, "florida.js:64 species"},
{(const void*)w12828, "moonplace.js:46 levelled"},
{(const void*)w12838, "moonstamp.js:16 box"},
{(const void*)w12944, "moontown.js:85 swing"},
{(const void*)w13043, "mooncity.js:241 roof"},
{(const void*)w13142, "moonstation.js:15 leaves"},
{(const void*)w13180, "dreamview.js:15 function"},
{(const void*)w13190, "dreamview.js:95 matOf"},
{(const void*)w13223, "dreamview.js:141 stroll"},
{(const void*)w13276, "japankit.js:16 wood"},
{(const void*)w13422, "japansights.js:9 function"},
{(const void*)w13647, "japanlittles.js:146 snowpoles"},
{(const void*)w13653, "japanlittles.js:152 stopsign"},
{(const void*)w13681, "japan.js:4 day16"},
{(const void*)w13729, "track.js:6 constructor"},
{(const void*)w13742, "track.js:39 bow2"},
{(const void*)w13833, "earth.js:44 E_"},
{(const void*)f13929, "rails.js:69 place9"},
{(const void*)w13953, "borewall.js:4 mixc8"},
{(const void*)w13958, "sites.js:15 function"},
{(const void*)w13978, "sites.js:38 bulbs"},
{(const void*)w13982, "sites.js:43 pickup"},
{(const void*)w14015, "sites.js:90 shrine"},
{(const void*)w14023, "sites.js:103 reel"},
{(const void*)w14124, "sites.js:306 function"},
{(const void*)w14163, "backs.js:12 japan"},
{(const void*)w14222, "moon.js:41 sheet"},
{(const void*)f14332, "moon.js:135 D10"},
{(const void*)w14369, "moon.js:157 function"},
{(const void*)w14452, "moon.js:222 function"},
{(const void*)w14460, "moon.js:235 function"},
{(const void*)w14474, "moon.js:244 u"},
{(const void*)w14487, "form3.js:46 curled"},
{(const void*)w14589, "meet.js:4 ROW5"},
{(const void*)w14595, "lines.js:14 free"},
{(const void*)w14601, "tokyo.js:12 function"},
{(const void*)w14679, "scene.js:117 function"},
{(const void*)f14761, "scene.js:200 free4"}, {(const void*)w14761, "scene.js:200 free4"},
{(const void*)w14805, "scene.js:241 function"},
{(const void*)w14828, "scene.js:257 up"},
{(const void*)w14838, "scene.js:266 P15"},
{(const void*)w14882, "scene.js:328 stamp"},
{(const void*)w14978, "sky.js:61 function"},
{(const void*)w15100, "traffic.js:137 nose"},
{(const void*)w15217, "traffic.js:345 trailer"},
{(const void*)w15332, "traffic.js:544 mirrorglass"},
{(const void*)w15466, "eight.js:297 rear"},
{(const void*)w15502, "v12.js:69 dash"},
{(const void*)f15511, "young.js:7 at15"},
{(const void*)f15512, "young.js:7 D10"},
{(const void*)w15565, "young.js:311 bonnet"},
{(const void*)w15573, "young.js:384 rear"},
{(const void*)w15650, "street.js:216 rear"},
{(const void*)w15801, "cars3.js:199 bonnet"},
{(const void*)w15895, "groupc.js:123 dash"},
{(const void*)f15942, "hoods.js:64 D10"},
{(const void*)w16059, "maker.js:20 at"},
{(const void*)w16148, "moonview.js:44 constructor"},
{(const void*)w16289, "hall.js:6 before"},
{(const void*)f16307, "view.js:12 of3"},
{(const void*)f16314, "view.js:18 P15"},
{(const void*)w16437, "room.js:51 side7"},
{(const void*)w16515, "icons.js:66 door"},
{(const void*)w16588, "cab.js:74 function"},
{(const void*)w16602, "glass.js:21 function"},
{(const void*)w16612, "crash.js:1 sheet"},
{(const void*)w16634, "scene.js:87 function"},
{(const void*)w16657, "scene.js:137 bow"},
{(const void*)w16761, "scene.js:532 beam"},
{(const void*)f16849, "crash.js:95 sh3"},
{(const void*)w16923, "strip.js:35 mood"},
{(const void*)w17178, "surroundlife.js:16 function"},
{(const void*)w17220, "surroundlife.js:59 function"},
{(const void*)w17238, "surroundlife.js:78 function"},
{(const void*)w17279, "surroundlife.js:121 function"},
{(const void*)w17349, "surroundlife.js:197 big2"},
{(const void*)w17359, "surroundlife.js:200 function"},
{(const void*)w17382, "surroundlife.js:210 function"},
{(const void*)w17412, "surround.js:51 function"},
{(const void*)w17804, "announcer.js:70 function"},
{(const void*)w17901, "stage.js:76 plan"},
{(const void*)w18022, "venue.js:127 function"},
{(const void*)f18056, "venue.js:168 P15"},
{(const void*)w18088, "roadaid.js:8 clamp25"},
{(const void*)w18143, "tour.js:65 load"},
{(const void*)f18156, "tour.js:85 go4"},
{(const void*)w18227, "tour.js:235 function"},
{(const void*)w18389, "story.js:67 ask"},
{(const void*)w18396, "story.js:80 then"},
{(const void*)w18446, "story.js:168 tease"},
{(const void*)w18495, "story.js:260 log"},
{(const void*)w18501, "story.js:269 then"},
{(const void*)w18587, "story.js:415 log"},
{(const void*)w18774, "career.js:315 told3"},
{(const void*)w18829, "career.js:464 function"},
{(const void*)w18924, "career.js:553 function"},
{(const void*)w18954, "career.js:571 dyno"},
{(const void*)w18990, "career.js:613 function"},
{(const void*)w19029, "career.js:662 skyAt"},
{(const void*)w19058, "career.js:822 homeSum"},
{(const void*)w19155, "career.js:1007 function"},
{(const void*)f19297, "careerrun.js:105 row7"},
{(const void*)w19369, "shopcar.js:8 draw"},
{(const void*)w19488, "shopollie.js:13 rest3"},
{(const void*)w19577, "shopollie.js:148 function"},
{(const void*)w19619, "shopollie.js:184 function"},
{(const void*)w19665, "shopdrive.js:1 LIVE"},
{(const void*)w19697, "shopdrive.js:61 function"},
{(const void*)w19771, "shophome.js:89 function"},
{(const void*)w19775, "shophome.js:91 function"},
{(const void*)w19807, "shophome.js:128 door3"},
{(const void*)w19820, "shophome.js:134 function"},
{(const void*)w19822, "shophome.js:134 function"},
{(const void*)w19880, "shopshed.js:52 function"},
{(const void*)w19939, "shopshed.js:109 function"},
{(const void*)w19954, "shopshed.js:115 play"},
{(const void*)w20040, "shoplife.js:22 at"},
{(const void*)w20172, "shopvoice.js:53 choose"},
{(const void*)w20189, "shopsound.js:20 constructor"},
{(const void*)w20212, "shopsound.js:37 about"},
{(const void*)w20229, "shop.js:10 VOICE3"},
{(const void*)w20262, "shop.js:52 settle"},
{(const void*)w20271, "shop.js:57 function"},
{(const void*)w20498, "shopfilm.js:59 kept15"},
{(const void*)w20677, "firstevening.js:166 key"},
{(const void*)w20796, "lastweek.js:50 garden"},
{(const void*)w20894, "weekcard.js:102 live"},
{(const void*)w20921, "weekcard.js:120 live"},
{(const void*)f21081, "storyart.js:34 hand7"},
{(const void*)w21115, "storyart.js:68 back"},
{(const void*)w21121, "storyart.js:70 function"},
{(const void*)w21238, "storyart.js:133 over"},
{(const void*)w21240, "storyart.js:134 back"},
{(const void*)w21358, "storyart.js:195 bikedown"},
{(const void*)w21400, "storyart.js:209 teonear"},
{(const void*)w21460, "storyart.js:230 key"},
{(const void*)w21602, "careerview.js:147 words"},
{(const void*)w21658, "careerview.js:203 function"},
{(const void*)w21710, "careerview.js:258 function"},
{(const void*)w21801, "main.js:202 rein"},
{(const void*)w21883, "main.js:291 down4"},
{(const void*)w21892, "main.js:296 function"},
{(const void*)w21940, "main.js:346 function"},
{(const void*)w21992, "main.js:386 RUMBLES"},
{(const void*)w22046, "main.js:426 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
