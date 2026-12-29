#include "game.hpp"
// scatter 7753
Value f55(Value here3_6577, Value space2_6578) { if (missing(space2_6578)) space2_6578 = Value(0.0); 
double damp_6580 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t501 = get(here3_6577, NM(157), SITE(401)); !t501.none() ? t501 : Value(50000.0); })))))); double veil4_6581 = Jmax(0.0, Jmin(1.0, num(({ const Value t502 = get(here3_6577, NM(158), SITE(402)); truthy(t502) ? t502 : Value(0.0); })))); double cloud_6582 = f56(({ const Value t503 = get(here3_6577, NM(159), SITE(403)); truthy(t503) ? t503 : Value(0.0); }), 0.15, 0.75); double wet6_6583 = f56(({ const Value t504 = get(here3_6577, NM(69), SITE(404)); truthy(t504) ? t504 : Value(0.0); }), 0.0, 0.25); double a2_6584 = (1.0 - num(space2_6578));
return made(SHAPE(11), {Value((truthy(space2_6578) ? 0.01 : (0.038 + (a2_6584 * (((((0.05 * damp_6580) + (0.035 * veil4_6581)) + (0.06 * cloud_6582)) + (0.03 * wet6_6583)) + (0.04 * Jmin(1.0, num(({ const Value t505 = get(here3_6577, NM(163), SITE(405)); truthy(t505) ? t505 : Value(0.0); }))))))))), Value((truthy(space2_6578) ? 0.02 : 0.14)), Value((1.0 - (a2_6584 * Jmin(0.55, (((0.22 * damp_6580) + (0.16 * veil4_6581)) + (0.2 * cloud_6582))))))});
}
// dyke 9797
Value f156(Value K_7531, Value i0_7532, Value N8_7533, Value x02_7534, Value dx_7535, Value SP_7536, Value Y_7537) { Globals& G = *now_; 
const Value t2042 = K_7531; needObject(t2042); Value c2_7538 = get(t2042, NM(99), SITE(1361)); Value L2_7539 = get(t2042, NM(190), SITE(1362)); Value world_7540 = get(t2042, NM(90), SITE(1363)); Value land_7541 = get(t2042, NM(62), SITE(1364)); Value PX_7542 = get(t2042, NM(260), SITE(1365)); Value PY_7543 = get(t2042, NM(261), SITE(1366)); Value css11_7544 = get(t2042, NM(188), SITE(1367)); Value mixc12_7545 = get(t2042, NM(189), SITE(1368)); Value tone3_7546 = get(t2042, NM(248), SITE(1369)); Value on13_7548 = Value(array());
{ double i_7553 = double(i32(num(i0_7532)) & i32(1.0));
for (; less(Value(i_7553), N8_7533, 0); (void)(i_7553 = (i_7553 + 2.0))) {
{
double X_7554 = (num(add(i0_7532, Value(i_7553))) * num(dx_7535));
(void)({ const Value t2044 = on13_7548; ({ const Value t2045[] = {listed({add(x02_7534, Value((i_7553 * num(SP_7536)))), element(Y_7537, i_7553), Value(({ Value t2050 = ({ const Value t2046 = land_7541; ({ const Value t2047[] = {Value(X_7554)}; invoke(t2046, NM(17), SITE(1370), t2047, uint32_t(1)); }); }); (num(t2050) * num(({ const Value t2048 = world_7540; ({ const Value t2049[] = {Value(X_7554), Value(function(w158, "", 1, {}, 2))}; invoke(t2048, NM(266), SITE(1371), t2049, uint32_t(2)); }); }))); })), ({ const Value t2051[] = {Value(X_7554), Value(112.0)}; call(PX_7542, undefined, t2051, uint32_t(2)); }), f157(X_7554, PY_7543, land_7541)})}; invoke(t2044, NM(5), SITE(1372), t2045, uint32_t(1)); }); });
}
} }
double a2_7549 = (-1.0);
{ double i_7556 = 0.0;
for (; ({ double t2053 = i_7556; less(Value(t2053), lengthOf(on13_7548, SITE(1373)), 2); }); (i_7556 = (i_7556 + 1.0))) {
{
Value q2_7557 = ({ const Value t2054 = element(on13_7548, i_7556); !truthy(t2054) ? t2054 : Value(less(element(element(on13_7548, i_7556), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2055 = q2_7557; !truthy(t2055) ? t2055 : Value((a2_7549 < 0.0)); }))) {
(void)(a2_7549 = i_7556);
}
if (truthy(({ const Value t2056 = q2_7557; truthy(t2056) ? t2056 : Value((a2_7549 < 0.0)); }))) {
continue;
}
Value l_7558 = ({ const Value t2057 = on13_7548; ({ const Value t2058[] = {Value(a2_7549), Value(i_7556)}; invoke(t2057, NM(187), SITE(1374), t2058, uint32_t(2)); }); });
(void)(a2_7549 = (-1.0));
if (less(lengthOf(l_7558, SITE(1375)), Value(3.0), 0)) {
continue;
}
Value col_7559 = ({ const Value t2059[] = {Value(150.0), ({ const Value t2060 = K_7531; ({ const Value t2061[] = {({ const Value t2062 = L2_7539; ({ const Value t2063[] = {({ const Value t2064 = K_7531; ({ const Value t2065[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2064, NM(319), SITE(1376), t2065, uint32_t(1)); }); })}; invoke(t2062, NM(229), SITE(1377), t2063, uint32_t(1)); }); })}; invoke(t2060, NM(245), SITE(1378), t2061, uint32_t(1)); }); })}; call(tone3_7546, undefined, t2059, uint32_t(2)); });
(void)({ const Value t2066 = c2_7538; invoke(t2066, NM(132), SITE(1379), nullptr, uint32_t(0)); });
(void)({ const Value t2067 = l_7558; ({ const Value t2068[] = {Value(function(w159, "", 2, {c2_7538}, 2))}; invoke(t2067, NM(12), SITE(1380), t2068, uint32_t(1)); }); });
for (Walk t2069(({ const Value t2071 = ({ const Value t2070 = l_7558; invoke(t2070, NM(187), SITE(1381), nullptr, uint32_t(0)); }); invoke(t2071, NM(177), SITE(1382), nullptr, uint32_t(0)); })); t2069.next();) { Value p_7566 = t2069.now();
(void)({ const Value t2072 = c2_7538; ({ const Value t2073[] = {element(p_7566, 3.0), element(p_7566, 4.0)}; invoke(t2072, NM(138), SITE(1383), t2073, uint32_t(2)); }); });
}
(void)({ const Value t2074 = c2_7538; invoke(t2074, NM(137), SITE(1384), nullptr, uint32_t(0)); });
double y02_7560 = num(({ const Value t2075 = global(NM(39), SITE(1385)); ({ Arr* t2076 = array(1); spread(t2076, ({ const Value t2077 = l_7558; ({ const Value t2078[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2077, NM(41), SITE(1386), t2078, uint32_t(1)); }); })); const Value t2076r = invoke(t2075, NM(251), SITE(1387), t2076->a, uint32_t(t2076->n)); keep(t2076); t2076r; }); })); double y12_7561 = num(({ const Value t2079 = global(NM(39), SITE(1388)); ({ Arr* t2080 = array(1); spread(t2080, ({ const Value t2081 = l_7558; ({ const Value t2082[] = {Value(function(w161, "", 1, {}, 2))}; invoke(t2081, NM(41), SITE(1389), t2082, uint32_t(1)); }); })); const Value t2080r = invoke(t2079, NM(252), SITE(1390), t2080->a, uint32_t(t2080->n)); keep(t2080); t2080r; }); })); Value g_7562 = ({ const Value t2083 = c2_7538; ({ const Value t2084[] = {Value(0.0), Value(y02_7560), Value(0.0), Value(y12_7561)}; invoke(t2083, NM(225), SITE(1391), t2084, uint32_t(4)); }); });
(void)({ const Value t2085 = g_7562; ({ const Value t2086[] = {Value(0.0), ({ const Value t2087[] = {({ const Value t2088[] = {col_7559, get(L2_7539, NM(195), SITE(1392)), Value(0.1)}; call(mixc12_7545, undefined, t2088, uint32_t(3)); })}; call(css11_7544, undefined, t2087, uint32_t(1)); })}; invoke(t2085, NM(226), SITE(1393), t2086, uint32_t(2)); }); });
(void)({ const Value t2089 = g_7562; ({ const Value t2090[] = {Value(1.0), ({ const Value t2091[] = {({ const Value t2092[] = {col_7559, get(L2_7539, NM(62), SITE(1394)), Value(0.22)}; call(mixc12_7545, undefined, t2092, uint32_t(3)); })}; call(css11_7544, undefined, t2091, uint32_t(1)); })}; invoke(t2089, NM(226), SITE(1395), t2090, uint32_t(2)); }); });
(void)({ const Value t2093 = g_7562; set(c2_7538, NM(49), t2093, SITE(1396)); t2093; });
(void)({ const Value t2094 = c2_7538; invoke(t2094, NM(134), SITE(1397), nullptr, uint32_t(0)); });
(void)({ const Value t2095 = c2_7538; invoke(t2095, NM(132), SITE(1398), nullptr, uint32_t(0)); });
(void)({ const Value t2096 = l_7558; ({ const Value t2097[] = {Value(function(w162, "", 2, {c2_7538}, 2))}; invoke(t2096, NM(12), SITE(1399), t2097, uint32_t(1)); }); });
(void)({ const Value t2102 = ({ const Value t2098[] = {({ const Value t2099[] = {get(K_7531, NM(195), SITE(1400)), ({ const Value t2100 = L2_7539; ({ const Value t2101[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2100, NM(229), SITE(1401), t2101, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_7545, undefined, t2099, uint32_t(3)); }), Value(0.9)}; call(css11_7544, undefined, t2098, uint32_t(2)); }); set(c2_7538, NM(131), t2102, SITE(1402)); t2102; });
(void)({ const double t2103 = 1.2; set(c2_7538, NM(135), Value(t2103), SITE(1403)); t2103; });
(void)({ const Value t2104 = c2_7538; invoke(t2104, NM(136), SITE(1404), nullptr, uint32_t(0)); });
(void)({ const Value t2105 = c2_7538; invoke(t2105, NM(132), SITE(1405), nullptr, uint32_t(0)); });
(void)({ const Value t2106 = l_7558; ({ const Value t2107[] = {Value(function(w163, "", 2, {c2_7538}, 2))}; invoke(t2106, NM(12), SITE(1406), t2107, uint32_t(1)); }); });
(void)({ const Value t2110 = ({ const Value t2108[] = {({ const Value t2109[] = {col_7559, get(L2_7539, NM(62), SITE(1407)), Value(0.5)}; call(mixc12_7545, undefined, t2109, uint32_t(3)); }), Value(0.45)}; call(css11_7544, undefined, t2108, uint32_t(2)); }); set(c2_7538, NM(131), t2110, SITE(1408)); t2110; });
(void)({ const double t2111 = 0.7; set(c2_7538, NM(135), Value(t2111), SITE(1409)); t2111; });
(void)({ const Value t2112 = c2_7538; invoke(t2112, NM(136), SITE(1410), nullptr, uint32_t(0)); });
}
} }
double G14_7550 = 640.0; Value s2_7551 = get(K_7531, NM(81), SITE(1411));
{ double i_7574 = std::floor(((num(s2_7551) - 160.0) / G14_7550));
for (; ({ double t2114 = i_7574; (t2114 <= std::ceil((num(add(s2_7551, Value(420.0))) / G14_7550))); }); (i_7574 = (i_7574 + 1.0))) {
{
double X_7575 = (({ double t2116 = i_7574; (t2116 + (0.7 * num(({ const Value t2115[] = {get(world_7540, NM(72), SITE(1412)), Value(1500.0), Value(i_7574)}; call(G.hash_29, undefined, t2115, uint32_t(3)); })))); }) * G14_7550);
if ((less(({ const Value t2117 = land_7541; ({ const Value t2118[] = {Value(X_7575)}; invoke(t2117, NM(17), SITE(1413), t2118, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2119 = world_7540; ({ const Value t2120[] = {Value(X_7575), Value(function(w164, "", 1, {}, 2))}; invoke(t2119, NM(266), SITE(1414), t2120, uint32_t(2)); }); })))) {
continue;
}
Value xa_7576 = ({ const Value t2121[] = {Value(X_7575), Value(149.0)}; call(PX_7542, undefined, t2121, uint32_t(2)); }); Value xb_7577 = ({ const Value t2122[] = {Value(X_7575), Value(112.0)}; call(PX_7542, undefined, t2122, uint32_t(2)); }); Value ya_7578 = ({ const Value t2123[] = {({ const Value t2124 = land_7541; ({ const Value t2125[] = {Value(X_7575), Value(149.0)}; invoke(t2124, NM(6), SITE(1415), t2125, uint32_t(2)); }); }), Value(149.0)}; call(PY_7543, undefined, t2123, uint32_t(2)); }); Value yb_7579 = f157(X_7575, PY_7543, land_7541);
(void)({ const Value t2126 = c2_7538; invoke(t2126, NM(132), SITE(1416), nullptr, uint32_t(0)); });
for (Walk t2127(listed({Value((-1.0)), Value(1.0)})); t2127.next();) { Value d_7581 = t2127.now();
{
(void)({ const Value t2128 = c2_7538; ({ const Value t2129[] = {add(xa_7576, Value((num(d_7581) * 2.0))), ya_7578}; invoke(t2128, NM(139), SITE(1417), t2129, uint32_t(2)); }); });
(void)({ const Value t2130 = c2_7538; ({ const Value t2131[] = {add(xb_7577, Value((num(d_7581) * 2.8))), yb_7579}; invoke(t2130, NM(138), SITE(1418), t2131, uint32_t(2)); }); });
}
}
{ double e_7582 = 1.0;
for (; (e_7582 < 9.0); (e_7582 = (e_7582 + 1.0))) {
{
double u_7583 = (e_7582 / 9.0); Value w_7584 = ({ const Value t2133[] = {Value(2.0), Value(2.8), Value(u_7583)}; call(G.mix_26, undefined, t2133, uint32_t(3)); });
(void)({ const Value t2134 = c2_7538; ({ const Value t2135[] = {Value((num(({ const Value t2136[] = {xa_7576, xb_7577, Value(u_7583)}; call(G.mix_26, undefined, t2136, uint32_t(3)); })) - num(w_7584))), ({ const Value t2137[] = {ya_7578, yb_7579, Value(u_7583)}; call(G.mix_26, undefined, t2137, uint32_t(3)); })}; invoke(t2134, NM(139), SITE(1419), t2135, uint32_t(2)); }); });
(void)({ const Value t2138 = c2_7538; ({ const Value t2139[] = {add(({ const Value t2140[] = {xa_7576, xb_7577, Value(u_7583)}; call(G.mix_26, undefined, t2140, uint32_t(3)); }), w_7584), ({ const Value t2141[] = {ya_7578, yb_7579, Value(u_7583)}; call(G.mix_26, undefined, t2141, uint32_t(3)); })}; invoke(t2138, NM(138), SITE(1420), t2139, uint32_t(2)); }); });
}
} }
(void)({ const Value t2145 = ({ const Value t2142[] = {({ const Value t2143[] = {get(L2_7539, NM(195), SITE(1421)), ({ const Value t2144[] = {Value(150.0)}; call(tone3_7546, undefined, t2144, uint32_t(1)); }), Value(0.3)}; call(mixc12_7545, undefined, t2143, uint32_t(3)); }), Value(0.75)}; call(css11_7544, undefined, t2142, uint32_t(2)); }); set(c2_7538, NM(131), t2145, SITE(1422)); t2145; });
(void)({ const double t2146 = 0.8; set(c2_7538, NM(135), Value(t2146), SITE(1423)); t2146; });
(void)({ const Value t2147 = c2_7538; invoke(t2147, NM(136), SITE(1424), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 9835
Value w164(const Call& c) { (void)c;     Value R3_7580 = c[0]; 
return Value((truthy(get(R3_7580, NM(17), SITE(1427))) ? 1.0 : 0.0));
}
// gab 14486
Value f229(double a2_8106, double w2_8107, double H5_8108, double R3_8109, Value wall4_8110, Value roof4_8111, Value walls2_8084, Value dim6_8078, Value css11_8071, Value mixc12_8072, Value K_8065, Value o_8069, Value L2_8073, Value c2_8070, Value X_8080, Value Yb_8081, Value x_8066, Value m3_8068, Value y_8067) { 
(void)({ const Value t3365 = walls2_8084; ({ const Value t3366[] = {listed({Value(a2_8106), Value(w2_8107), Value(H5_8108), Value(R3_8109)})}; invoke(t3365, NM(5), SITE(2196), t3366, uint32_t(1)); }); });
(void)({ Value t3367 = listed({listed({Value(a2_8106), Value(0.0)}), listed({Value(a2_8106), Value(H5_8108)}), listed({Value((a2_8106 + (w2_8107 / 2.0))), Value((H5_8108 + R3_8109))}), listed({Value((a2_8106 + w2_8107)), Value(H5_8108)}), listed({Value((a2_8106 + w2_8107)), Value(0.0)})}); f227(t3367, f223(wall4_8110, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
(void)({ Value t3368 = listed({listed({Value((a2_8106 - 0.5)), Value((H5_8108 - 0.4))}), listed({Value((a2_8106 + (w2_8107 / 2.0))), Value(((H5_8108 + R3_8109) + 0.5))}), listed({Value(((a2_8106 + w2_8107) + 0.5)), Value((H5_8108 - 0.4))}), listed({Value((a2_8106 + (w2_8107 / 2.0))), Value(((H5_8108 + R3_8109) - 0.8))})}); f227(t3368, f224(roof4_8111, K_8065, dim6_8078, css11_8071, mixc12_8072, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
return undefined;
}
// function 16827
Value w275(const Call& c) { (void)c;   const Value high4_8374 = c.fn->held_()[0]; Box* a2_8533 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_8372 = c.fn->held_()[2]; const double m3_8363 = num(c.fn->held_()[3]); const Value X_8361 = c.fn->held_()[4]; const Value E2_8369 = c.fn->held_()[5]; const Value H5_8367 = c.fn->held_()[6]; const Value G14_8368 = c.fn->held_()[7];  Value u_8535 = c[0]; 
return Value(std::fabs(num(element(f266(add(a2_8533->v, u_8535), humps_8372, m3_8363, X_8361, E2_8369, H5_8367, G14_8368), 1.0))));
}
// sky2 17104
Value f369(Value s2_8826, Value t_8827, Box* seed2_8275, Box* of2_8329, Box* day0_8283, Box* blend3_8319, Box* REG_8278, Box* find_8315, Box* EDGE4_8318, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { Globals& G = *now_; 
Value q2_8828 = ({ double t4721 = ({ double t4720 = (num(({ const Value t4716[] = {seed2_8275->v, Value(71.0), Value((({ double t4717 = (num(s2_8826) / 52000.0); (t4717 + (num(t_8827) * 0.21)); }) + 500.0))}; call(G.noise_30, undefined, t4716, uint32_t(3)); })) * 0.72); (t4720 + (num(({ const Value t4718[] = {seed2_8275->v, Value(72.0), Value((({ double t4719 = (num(s2_8826) / 17000.0); (t4719 - (num(t_8827) * 0.33)); }) + 900.0))}; call(G.noise_30, undefined, t4718, uint32_t(3)); })) * 0.28)); }); add(Value(t4721), f368(s2_8826, Value(function(w370, "", 1, {Value(reinterpret_cast<uint64_t>(day0_8283), 0), t_8827}, 2)), blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); });
return made(SHAPE(61), {({ const Value t4722[] = {q2_8828, Value((-0.35)), Value(0.45)}; call(G.ease_28, undefined, t4722, uint32_t(3)); }), ({ const Value t4723[] = {q2_8828, Value(0.42), Value(0.72)}; call(G.ease_28, undefined, t4723, uint32_t(3)); }), ({ const Value t4724[] = {q2_8828, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t4724, uint32_t(3)); }), ({ double t4730 = ({ Value t4729 = ({ const Value t4725[] = {Value(({ Value t4728 = ({ const Value t4726[] = {seed2_8275->v, Value(73.0), Value(({ double t4727 = (num(s2_8826) / 38000.0); (t4727 + (num(t_8827) * 0.11)); }))}; call(G.noise_30, undefined, t4726, uint32_t(3)); }); (num(t4728) - (0.25 * num(q2_8828))); })), Value(0.25), Value(0.85)}; call(G.ease_28, undefined, t4725, uint32_t(3)); }); (num(t4729) * (1.0 - num(f368(s2_8826, Value(function(w371, "", 1, {}, 2)), blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)))); }); add(Value(t4730), f368(s2_8826, Value(function(w372, "", 1, {}, 2)), blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); })});
}
Value w369(const Call& c) { (void)c; Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of2_8329 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_8283 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend3_8319 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE4_8318 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f369(c[0], c[1], seed2_8275, of2_8329, day0_8283, blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, N8_8293, chapters_8287, build7_8311)); }
// function 17109
Value w374(const Call& c) { (void)c;     Value R3_8843 = c[0]; 
return Value((truthy(get(R3_8843, NM(453), SITE(3108))) ? 1.0 : 0.0));
}
// function 18710
Value w446(const Call& c) { (void)c;     Value e_9372 = c[0]; 
return Value((!equal(element(e_9372, 0.0), TX(299)) && !equal(element(e_9372, 0.0), TX(300))));
}
// skyline 21356
Value f452(Value K_9400, double n3_9401, Value z_9402, double dx_9403, double i0_9404, double N8_9405, Value Y_9406) { Globals& G = *now_; 
Value M6_9407 = get(get(get(K_9400, NM(90), SITE(4088)), NM(62), SITE(4089)), NM(572), SITE(4090)); Value R3_9408 = element(get(M6_9407, NM(573), SITE(4091)), z_9402); Value key7_9409 = get(K_9400, NM(62), SITE(4092));
Value m3_9410 = ({ const Value t5975 = G.store2_659; ({ const Value t5976[] = {key7_9409}; invoke(t5975, NM(147), SITE(4093), t5976, uint32_t(1)); }); });
if (!truthy(m3_9410)) {
(void)({ const Value t5977 = G.store2_659; ({ const Value t5978[] = {key7_9409, (m3_9410 = Value(object()))}; invoke(t5977, NM(150), SITE(4094), t5978, uint32_t(2)); }); });
}
Value r_9411 = element(m3_9410, z_9402);
if ((!truthy(r_9411) || !equal(get(r_9411, NM(193), SITE(4095)), Value(dx_9403)))) {
(void)(r_9411 = ({ Value t5984 = m3_9410; ({ const Value t5983 = ({ const Value t5979[] = {get(get(K_9400, NM(90), SITE(4096)), NM(72), SITE(4097)), Value(n3_9401), ({ Obj* t5980 = object(2); t5980->put(NM(161), Value((({ Value t5982 = get(R3_9408, NM(423), SITE(4098)); (num(t5982) - (({ Value t5981 = get(R3_9408, NM(401), SITE(4099)); (num(t5981) - num(get(R3_9408, NM(423), SITE(4100)))); }) * 1.1)); }) - 500.0))); copyInto(t5980, R3_9408); Value{t5980}; }), Value(dx_9403)}; construct(G.Row_660, t5979, uint32_t(4)); }); put(t5984, z_9402, t5983); t5983; }); }));
}
double g_9412 = ({ double t5986 = ({ Value t5985 = get(R3_9408, NM(192), SITE(4101)); (num(t5985) * num(get(K_9400, NM(154), SITE(4102)))); }); (t5986 / num(add(z_9402, get(K_9400, NM(249), SITE(4103))))); }); Value yh_9413 = get(K_9400, NM(574), SITE(4104));
{ double i_9414 = 0.0;
for (; (i_9414 < N8_9405); (i_9414 = (i_9414 + 1.0))) {
(void)({ double t5992 = i_9414; ({ const double t5991 = (num(yh_9413) - (({ Value t5990 = ({ const Value t5988 = r_9411; ({ const Value t5989[] = {Value((i0_9404 + i_9414))}; invoke(t5988, NM(6), SITE(4105), t5989, uint32_t(1)); }); }); (num(t5990) - num(get(K_9400, NM(575), SITE(4106)))); }) * g_9412)); put(Y_9406, Value(t5992), Value(t5991)); t5991; }); });
} }
return r_9411;
}
// pouch 22290
Value w499(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value it_9777 = c.fn->held_()[3]; const Value S37_9772 = c.fn->held_()[4]; const Value tint4_9767 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7]; const Value line8_9768 = c.fn->held_()[8];   
(void)({ const Value t6967[] = {listed({listed({Value((num(x_9775) - 0.05)), Value((num(y_9776) - 0.07))}), listed({add(x_9775, Value(0.07)), Value((num(y_9776) - 0.07))}), listed({add(x_9775, Value(0.055)), add(y_9776, Value(0.07))}), listed({add(x_9775, Value(0.025)), add(y_9776, Value(0.1))}), listed({Value((num(x_9775) - 0.005)), add(y_9776, Value(0.1))}), listed({Value((num(x_9775) - 0.035)), add(y_9776, Value(0.07))})}), it_9777}; call(area5_9770, undefined, t6967, uint32_t(2)); });
(void)({ Value t6968 = add(x_9775, Value(0.01)); f497(t6968, add(y_9776, Value(0.1)), S37_9772, tint4_9767, c2_9764, w_9765, line8_9768); });
return undefined;
}
// melon 22341
Value w509(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3];   
return ({ const Value t7030[] = {listed({listed({Value((num(x_9775) - 0.1)), add(y_9776, Value(0.06))}), listed({add(x_9775, Value(0.14)), add(y_9776, Value(0.06))}), listed({add(x_9775, Value(0.02)), Value((num(y_9776) - 0.06))})}), ({ const Value t7031[] = {TX(337)}; call(tint4_9767, undefined, t7031, uint32_t(1)); })}; call(area5_9770, undefined, t7030, uint32_t(2)); });
}
// broom 22381
Value w521(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
(void)({ Value t7076 = listed({listed({Value((num(x_9775) - 0.06)), add(y_9776, Value(0.5))}), listed({add(x_9775, Value(0.16)), Value(0.06)})}); f495(t7076, 0.03, ({ const Value t7075[] = {TX(350)}; call(tint4_9767, undefined, t7075, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7077[] = {listed({listed({add(x_9775, Value(0.1)), Value(0.12)}), listed({add(x_9775, Value(0.2)), Value(0.12)}), listed({add(x_9775, Value(0.3)), Value(0.0)}), listed({add(x_9775, Value(0.06)), Value(0.0)})}), ({ const Value t7078[] = {TX(351)}; call(tint4_9767, undefined, t7078, uint32_t(1)); })}; call(area5_9770, undefined, t7077, uint32_t(2)); });
return undefined;
}
// fill 24602
Value w645(const Call& c) { (void)c;   Box* c2_10388 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_10407 = c[0]; 
(void)({ const Value t9736 = col_10407; set(c2_10388->v, NM(49), t9736, SITE(6288)); t9736; });
(void)({ const Value t9737 = c2_10388->v; invoke(t9737, NM(134), SITE(6289), nullptr, uint32_t(0)); });
return undefined;
}
// run9 25159
Value f668(double off3_10628, double a2_10629, double b_10630, double x02_10631, double x12_10632, double lift6_10633, double f3_10607, double big3_10608) { Globals& G = *now_; 
double u_10634 = Jmod((Jmod((f3_10607 - off3_10628), 1.0) + 1.0), 1.0);
if (((u_10634 >= a2_10629) && (u_10634 < b_10630))) {
return listed({Value((num(({ const Value t10575[] = {Value(x02_10631), Value(x12_10632), Value(((u_10634 - a2_10629) / (b_10630 - a2_10629)))}; call(G.mix_26, undefined, t10575, uint32_t(3)); })) * big3_10608)), Value(0.0), Value(((u_10634 - a2_10629) / (b_10630 - a2_10629)))});
}
double v_10635 = (((u_10634 < a2_10629) ? ((u_10634 + 1.0) - b_10630) : (u_10634 - b_10630)) / ((1.0 - b_10630) + a2_10629)); double e_10636 = ((v_10635 * v_10635) * (3.0 - (2.0 * v_10635)));
return listed({Value((num(({ const Value t10576[] = {Value(x12_10632), Value(x02_10631), Value(e_10636)}; call(G.mix_26, undefined, t10576, uint32_t(3)); })) * big3_10608)), Value(((lift6_10633 * num(({ const Value t10577[] = {Value((v_10635 * num(G.PI5_745)))}; call(G.sin4_740, undefined, t10577, uint32_t(1)); }))) * big3_10608)), Value((1.0 - v_10635))});
}
// function 26655
Value w723(const Call& c) { (void)c;   const Value x_11055 = c.fn->held_()[0]; const Value w_11057 = c.fn->held_()[1]; const Value m3_11059 = c.fn->held_()[2]; const Value y_11056 = c.fn->held_()[3]; const Value h4_11058 = c.fn->held_()[4];  Value __11060 = c[0]; Value e_11061 = c[1]; 
return listed({listed({add(x_11055, Value(((num(add(e_11061, Value(1.0))) * num(w_11057)) / num(m3_11059)))), y_11056}), listed({add(x_11055, Value(((num(add(e_11061, Value(1.0))) * num(w_11057)) / num(m3_11059)))), add(y_11056, h4_11058)})});
}
// board 27739
Value f815(Value K_11529, Value B8_11530, Value look7_11531, Value P14_11532, Value r_11533) { Globals& G = *now_; 
double x_11534 = G.BOARD_901;
for (Walk t12748(listed({Value((-0.95)), Value(0.95)})); t12748.next();) { Value q2_11535 = t12748.now();
(void)({ const Value t12749 = B8_11530; ({ const Value t12750[] = {Value((num(add(Value(x_11534), q2_11535)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t12751[] = {({ const Value t12752 = get(look7_11531, NM(583), SITE(8211)); ({ const Value t12753[] = {Value(function(w816, "", 1, {}, 2))}; invoke(t12752, NM(41), SITE(8212), t12753, uint32_t(1)); }); })}; call(P14_11532, undefined, t12751, uint32_t(1)); })}; invoke(t12749, NM(227), SITE(8213), t12750, uint32_t(5)); }); });
}
(void)({ const Value t12754 = B8_11530; ({ const Value t12755[] = {Value((x_11534 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t12756[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_11532, undefined, t12756, uint32_t(1)); })}; invoke(t12754, NM(227), SITE(8214), t12755, uint32_t(5)); }); });
(void)({ const Value t12757 = B8_11530; ({ const Value t12758[] = {listed({listed({Value((x_11534 - 0.8)), Value(0.85)}), listed({Value((x_11534 - 0.8)), Value(1.5)}), listed({Value((x_11534 - 0.3)), Value(1.72)}), listed({Value((x_11534 + 0.2)), Value(1.4)}), listed({Value((x_11534 + 0.8)), Value(1.6)}), listed({Value((x_11534 + 0.8)), Value(0.85)})}), ({ const Value t12759[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_11532, undefined, t12759, uint32_t(1)); }), Value(false)}; invoke(t12757, NM(242), SITE(8215), t12758, uint32_t(3)); }); });
(void)({ const Value t12760 = B8_11530; ({ const Value t12761[] = {listed({listed({listed({Value((x_11534 - 0.8)), Value(1.2)}), listed({Value((x_11534 - 0.2)), Value(1.05)}), listed({Value((x_11534 + 0.3)), Value(1.3)}), listed({Value((x_11534 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t12760, NM(205), SITE(8216), t12761, uint32_t(4)); }); });
(void)({ const Value t12762 = B8_11530; ({ const Value t12763[] = {add(Value((x_11534 - 0.5)), ({ const Value t12764[] = {Value(12.0)}; call(r_11533, undefined, t12764, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t12765 = K_11529; ({ const Value t12766[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t12765, NM(188), SITE(8217), t12766, uint32_t(2)); }); })}; invoke(t12762, NM(207), SITE(8218), t12763, uint32_t(4)); }); });
(void)({ const Value t12767 = B8_11530; ({ const Value t12768[] = {listed({listed({Value((x_11534 - 1.2)), Value(2.16)}), listed({Value(x_11534), Value(2.55)}), listed({Value((x_11534 + 1.2)), Value(2.16)})}), ({ const Value t12769[] = {get(look7_11531, NM(209), SITE(8219))}; call(P14_11532, undefined, t12769, uint32_t(1)); })}; invoke(t12767, NM(242), SITE(8220), t12768, uint32_t(2)); }); });
return undefined;
}
// function 28039
static Sleeper g823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11583 = c[0]; 
Value o_11584 = ({ const Value t13086 = S37_11583; ({ const Value t13087[] = {({ const Value t13088 = S37_11583; ({ const Value t13089[] = {TX(16), TX(702), TX(652)}; invoke(t13088, NM(887), SITE(8309), t13089, uint32_t(3)); }); }), TX(35)}; invoke(t13086, NM(888), SITE(8310), t13087, uint32_t(2)); }); }); Value g_11585 = ({ const Value t13090 = S37_11583; ({ const Value t13091[] = {TX(677), o_11584, made(SHAPE(172), {Value(false)})}; invoke(t13090, NM(889), SITE(8311), t13091, uint32_t(3)); }); }); Value k_11586 = ({ const Value t13092 = listed({Value(0.0), Value(1.0)}); ({ const Value t13093[] = {Value(function(w824, "", 1, {S37_11583, o_11584}, 2))}; invoke(t13092, NM(41), SITE(8312), t13093, uint32_t(1)); }); });
(void)({ const bool t13094 = true; set(g_11585, NM(891), Value(t13094), SITE(8313)); t13094; });
(void)({ const double t13095 = (num(get(o_11584, NM(0), SITE(8314))) - 0.95); set(g_11585, NM(0), Value(t13095), SITE(8315)); t13095; });
(void)({ const Value t13096 = S37_11583; ({ const Value t13097[] = {TX(677), Value((-18.0)), g_11585}; invoke(t13096, NM(870), SITE(8316), t13097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13098 = S37_11583; ({ Arr* t13099 = array(3); t13099->push(({ const Value t13100 = o_11584; ({ const Value t13101[] = {Value((num(get(S37_11583, NM(0), SITE(8317))) - 2.6)), add(get(S37_11583, NM(74), SITE(8318)), Value(0.25)), made(SHAPE(169), {Value(0.8)})}; invoke(t13100, NM(886), SITE(8319), t13101, uint32_t(3)); }); })); t13099->push(({ const Value t13102 = g_11585; ({ const Value t13103[] = {Value((num(get(S37_11583, NM(0), SITE(8320))) - 0.9)), get(S37_11583, NM(74), SITE(8321)), made(SHAPE(169), {Value(0.8)})}; invoke(t13102, NM(886), SITE(8322), t13103, uint32_t(3)); }); })); spread(t13099, ({ const Value t13104 = k_11586; ({ const Value t13105[] = {Value(function(w825, "", 2, {S37_11583}, 2))}; invoke(t13104, NM(41), SITE(8323), t13105, uint32_t(1)); }); })); const Value t13099r = invoke(t13098, NM(232), SITE(8324), t13099->a, uint32_t(t13099->n)); keep(t13099); t13099r; }); })});
(void)({ const double t13106 = 1.0; set(o_11584, NM(85), Value(t13106), SITE(8325)); t13106; });
(void)({ const Value t13107 = TX(743); set(o_11584, NM(433), t13107, SITE(8326)); t13107; });
(void)({ const Value t13108 = TX(743); set(o_11584, NM(84), t13108, SITE(8327)); t13108; });
(void)({ const double t13109 = 1.0; set(g_11585, NM(727), Value(t13109), SITE(8328)); t13109; });

(void)(co_await Each{({ const Value t13110 = S37_11583; ({ const Value t13111[] = {({ Value t13112 = element(k_11586, 0.0); f826(t13112, add(get(S37_11583, NM(0), SITE(8329)), Value(2.4)), S37_11583); }), ({ Value t13113 = element(k_11586, 1.0); f826(t13113, add(get(S37_11583, NM(0), SITE(8330)), Value(0.9)), S37_11583); }), ({ const Value t13114 = Value(function(w828, "", 0, {S37_11583, g_11585}, 0)); call(t13114, undefined, nullptr, uint32_t(0)); })}; invoke(t13110, NM(232), SITE(8331), t13111, uint32_t(3)); }); })});
(void)({ const double t13115 = 0.0; set(g_11585, NM(727), Value(t13115), SITE(8332)); t13115; });
(void)(co_await Each{({ const Value t13116 = o_11584; ({ const Value t13117[] = {TX(716), Value(1.4)}; invoke(t13116, NM(890), SITE(8333), t13117, uint32_t(2)); }); })});
(void)({ const double t13118 = 0.0; set(o_11584, NM(433), Value(t13118), SITE(8334)); t13118; });
(void)({ const Value t13119 = TX(48); set(o_11584, NM(84), t13119, SITE(8335)); t13119; });
(void)(co_await Each{({ const Value t13120 = S37_11583; ({ Arr* t13121 = array(2); t13121->push(({ const Value t13122 = o_11584; ({ const Value t13123[] = {Value(1.0), made(SHAPE(169), {Value(0.85)})}; invoke(t13122, NM(892), SITE(8336), t13123, uint32_t(2)); }); })); spread(t13121, ({ const Value t13125 = ({ Arr* t13124 = array(2); t13124->push(g_11585); spread(t13124, k_11586); Value{t13124}; }); ({ const Value t13126[] = {Value(function(w829, "", 2, {S37_11583}, 2))}; invoke(t13125, NM(41), SITE(8337), t13126, uint32_t(1)); }); })); const Value t13121r = invoke(t13120, NM(232), SITE(8338), t13121->a, uint32_t(t13121->n)); keep(t13121); t13121r; }); })});
co_return undefined;
}
Value w823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28116
Value w834(const Call& c) { (void)c;     Value a2_11608 = c[0]; 
return ({ const Value t13273 = TX(915); set(a2_11608, NM(10), t13273, SITE(8428)); t13273; });
}
// function 28452
static Sleeper g903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11742 = c[0]; 
Value s2_11743 = ({ const Value t14025 = S37_11742; ({ const Value t14026[] = {Value((-1.0)), Value(1.0)}; invoke(t14025, NM(887), SITE(8926), t14026, uint32_t(2)); }); }); Value g_11744 = ({ const Value t14027 = S37_11742; ({ const Value t14028[] = {TX(977), null, made(SHAPE(187), {(less(s2_11743, Value(0.0), 1) ? Value((num(element(get(S37_11742, NM(288), SITE(8927)), 0.0)) - 3.0)) : add(element(get(S37_11742, NM(288), SITE(8928)), 1.0), Value(3.0))), get(S37_11742, NM(74), SITE(8929)), ({ const Value t14029 = S37_11742; ({ const Value t14030[] = {Value(0.8), Value(1.1)}; invoke(t14029, NM(86), SITE(8930), t14030, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14027, NM(889), SITE(8931), t14028, uint32_t(3)); }); });
(void)({ const Value t14031 = s2_11743; set(g_11744, NM(85), t14031, SITE(8932)); t14031; });
(void)(co_await Each{({ const Value t14032 = g_11744; ({ const Value t14033[] = {Value(({ Value t14034 = get(S37_11742, NM(0), SITE(8933)); (num(t14034) - (num(s2_11743) * 0.8)); })), get(S37_11742, NM(74), SITE(8934)), made(SHAPE(169), {Value(0.45)})}; invoke(t14032, NM(886), SITE(8935), t14033, uint32_t(3)); }); })});
Value a2_11745 = ({ const Value t14035 = S37_11742; ({ const Value t14036[] = {TX(665), (less(s2_11743, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14035, NM(888), SITE(8936), t14036, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14037 = a2_11745; ({ const Value t14038[] = {({ Value t14039 = get(S37_11742, NM(0), SITE(8937)); add(t14039, Value((num(s2_11743) * 3.4))); }), get(S37_11742, NM(74), SITE(8938))}; invoke(t14037, NM(886), SITE(8939), t14038, uint32_t(2)); }); })});
(void)({ const Value t14040 = S37_11742; ({ const Value t14041[] = {TX(967), Value((-12.0)), a2_11745}; invoke(t14040, NM(870), SITE(8940), t14041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14042 = a2_11745; ({ const Value t14043[] = {TX(907), Value(1.6), made(SHAPE(171), {Value((-num(s2_11743)))})}; invoke(t14042, NM(890), SITE(8941), t14043, uint32_t(3)); }); })});
(void)({ const double t14044 = (-num(s2_11743)); set(a2_11745, NM(85), Value(t14044), SITE(8942)); t14044; });
(void)(co_await Each{({ const Value t14045 = a2_11745; ({ const Value t14046[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(46)})}; invoke(t14045, NM(890), SITE(8943), t14046, uint32_t(3)); }); })});
if (truthy(({ const Value t14047 = S37_11742; ({ const Value t14048[] = {Value(0.5)}; invoke(t14047, NM(571), SITE(8944), t14048, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14049 = g_11744; ({ const Value t14050[] = {({ Value t14051 = get(g_11744, NM(0), SITE(8945)); add(t14051, Value((num(s2_11743) * 0.9))); }), get(S37_11742, NM(74), SITE(8946)), made(SHAPE(169), {Value(2.4)})}; invoke(t14049, NM(886), SITE(8947), t14050, uint32_t(3)); }); })});
(void)({ const Value t14052 = S37_11742; ({ const Value t14053[] = {TX(977), Value((-10.0)), g_11744}; invoke(t14052, NM(870), SITE(8948), t14053, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14054 = a2_11745; ({ const Value t14055[] = {s2_11743, made(SHAPE(179), {Value(true)})}; invoke(t14054, NM(892), SITE(8949), t14055, uint32_t(2)); }); })});
}
} else {
{
Value b_11746 = ({ const Value t14056 = S37_11742; ({ const Value t14057[] = {({ Obj* t14058 = object(3); copyInto(t14058, ({ const Value t14059 = S37_11742; ({ const Value t14060[] = {TX(888)}; invoke(t14059, NM(877), SITE(8950), t14060, uint32_t(1)); }); })); t14058->put(NM(115), Value(2.0)); t14058->put(NM(116), TX(905)); Value{t14058}; }), (less(s2_11743, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14056, NM(888), SITE(8951), t14057, uint32_t(2)); }); });
(void)({ const Value t14061 = TX(609); set(b_11746, NM(10), t14061, SITE(8952)); t14061; });
(void)(co_await Each{({ const Value t14062 = b_11746; ({ const Value t14063[] = {({ Value t14064 = get(g_11744, NM(0), SITE(8953)); add(t14064, Value((num(s2_11743) * 1.9))); }), get(S37_11742, NM(74), SITE(8954))}; invoke(t14062, NM(886), SITE(8955), t14063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14065 = b_11746; ({ const Value t14066[] = {TX(610), Value(5.0), made(SHAPE(171), {Value((-num(s2_11743)))})}; invoke(t14065, NM(890), SITE(8956), t14066, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14067 = a2_11745; ({ const Value t14068[] = {TX(797), Value(1.5)}; invoke(t14067, NM(890), SITE(8957), t14068, uint32_t(2)); }); })});
(void)({ const Value t14069 = S37_11742; ({ const Value t14070[] = {({ const Value t14071 = a2_11745; ({ const Value t14072[] = {s2_11743}; invoke(t14071, NM(892), SITE(8958), t14072, uint32_t(1)); }); })}; invoke(t14069, NM(283), SITE(8959), t14070, uint32_t(1)); }); });
(void)({ const Value t14073 = S37_11742; ({ const Value t14074[] = {({ const Value t14075 = b_11746; ({ const Value t14076[] = {s2_11743}; invoke(t14075, NM(892), SITE(8960), t14076, uint32_t(1)); }); })}; invoke(t14073, NM(283), SITE(8961), t14074, uint32_t(1)); }); });
}
}
(void)({ const double t14077 = (-num(s2_11743)); set(g_11744, NM(85), Value(t14077), SITE(8962)); t14077; });
(void)(co_await Each{({ const Value t14078 = g_11744; ({ const Value t14079[] = {(less(s2_11743, Value(0.0), 1) ? Value((num(element(get(S37_11742, NM(288), SITE(8963)), 0.0)) - 3.0)) : add(element(get(S37_11742, NM(288), SITE(8964)), 1.0), Value(3.0))), get(S37_11742, NM(74), SITE(8965)), made(SHAPE(169), {Value(0.6)})}; invoke(t14078, NM(886), SITE(8966), t14079, uint32_t(3)); }); })});
(void)({ const bool t14080 = true; set(g_11744, NM(896), Value(t14080), SITE(8967)); t14080; });
co_return undefined;
}
Value w903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 28503
Value w907(const Call& c) { (void)c;     Value S37_11752 = c[0]; 
return ({ const Value t14120 = S37_11752; ({ const Value t14121[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t14120, NM(887), SITE(8998), t14121, uint32_t(3)); }); });
}
// function 28679
Value w936(const Call& c) { (void)c;   const Value S37_11809 = c.fn->held_()[0]; const Value T4_11811 = c.fn->held_()[1];  Value i_11815 = c[0]; 
return ({ const Value t14516 = S37_11809; ({ const Value t14517[] = {element(T4_11811, 0.0), null, made(SHAPE(185), {({ Value t14518 = add(get(S37_11809, NM(0), SITE(9287)), Value(1.2)); add(t14518, Value((num(i_11815) * 0.3))); }), Value((num(get(S37_11809, NM(74), SITE(9288))) - 0.06))})}; invoke(t14516, NM(889), SITE(9289), t14517, uint32_t(3)); }); });
}
// function 28766
Value w955(const Call& c) { (void)c;   const Value s2_11842 = c.fn->held_()[0]; const Value S37_11841 = c.fn->held_()[1];  Value c2_11851 = c[0]; 
return ({ const Value t14677 = Value(function(w956, "", 0, {c2_11851, s2_11842, S37_11841}, 0)); call(t14677, undefined, nullptr, uint32_t(0)); });
}
// function 30862
static Sleeper g1220(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12453 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12451 = c.fn->held_()[1]; const Value b_12452 = c.fn->held_()[2];  
while (truthy(on13_12453->v)) {
{
(void)({ const Value t19130 = l_12451; ({ const Value t19131[] = {Value(function(w1221, "", 2, {b_12452}, 2))}; invoke(t19130, NM(12), SITE(12368), t19131, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30961
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12490 = c[0]; 
Value a2_12491 = ({ const Value t19334 = S37_12490; ({ const Value t19335[] = {({ const Value t19336 = S37_12490; ({ const Value t19337[] = {TX(653), TX(16)}; invoke(t19336, NM(887), SITE(12508), t19337, uint32_t(2)); }); }), TX(35)}; invoke(t19334, NM(888), SITE(12509), t19335, uint32_t(2)); }); }); Value b_12492 = ({ const Value t19338 = S37_12490; ({ const Value t19339[] = {TX(791), get(S37_12490, NM(0), SITE(12510)), get(S37_12490, NM(74), SITE(12511)), made(SHAPE(184), {Value(1.1)})}; invoke(t19338, NM(895), SITE(12512), t19339, uint32_t(4)); }); });
(void)({ const bool t19340 = true; set(b_12492, NM(919), Value(t19340), SITE(12513)); t19340; });
(void)({ const double t19341 = 0.8; set(a2_12491, NM(114), Value(t19341), SITE(12514)); t19341; });
(void)(co_await Each{({ const Value t19342 = a2_12491; ({ const Value t19343[] = {Value((num(get(S37_12490, NM(0), SITE(12515))) - 0.8)), get(S37_12490, NM(74), SITE(12516))}; invoke(t19342, NM(886), SITE(12517), t19343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19344 = a2_12491; ({ const Value t19345[] = {TX(166), Value(2.0)}; invoke(t19344, NM(890), SITE(12518), t19345, uint32_t(2)); }); })});
(void)({ const bool t19346 = false; set(b_12492, NM(919), Value(t19346), SITE(12519)); t19346; });
(void)({ const Value t19347 = S37_12490; ({ const Value t19348[] = {TX(964), Value((-20.0)), b_12492}; invoke(t19347, NM(870), SITE(12520), t19348, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19349 = a2_12491; ({ const Value t19350[] = {TX(328), Value(3.0)}; invoke(t19349, NM(890), SITE(12521), t19350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19351 = a2_12491; ({ const Value t19352[] = {get(S37_12490, NM(0), SITE(12522)), get(S37_12490, NM(74), SITE(12523))}; invoke(t19351, NM(886), SITE(12524), t19352, uint32_t(2)); }); })});
(void)({ const double t19354 = ({ const double t19353 = 1.0; set(a2_12491, NM(113), Value(t19353), SITE(12525)); t19353; }); set(a2_12491, NM(112), Value(t19354), SITE(12526)); t19354; });
(void)(co_await Each{({ const Value t19355 = a2_12491; ({ const Value t19356[] = {TX(1130), ({ const Value t19357 = S37_12490; ({ const Value t19358[] = {Value(16.0), Value(28.0)}; invoke(t19357, NM(86), SITE(12527), t19358, uint32_t(2)); }); }), made(SHAPE(247), {Value(1.0)})}; invoke(t19355, NM(890), SITE(12528), t19356, uint32_t(3)); }); })});
(void)({ const Value t19359 = a2_12491; ({ const Value t19360[] = {TX(1190), Value((-20.0))}; invoke(t19359, NM(935), SITE(12529), t19360, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19361 = a2_12491; ({ const Value t19362[] = {TX(1130), Value(8.0)}; invoke(t19361, NM(890), SITE(12530), t19362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19363 = a2_12491; ({ const Value t19364[] = {TX(689), Value(1.4)}; invoke(t19363, NM(890), SITE(12531), t19364, uint32_t(2)); }); })});
(void)({ const bool t19365 = true; set(b_12492, NM(896), Value(t19365), SITE(12532)); t19365; });
(void)(co_await Each{({ const Value t19366 = a2_12491; ({ const Value t19367[] = {Value((-1.0))}; invoke(t19366, NM(892), SITE(12533), t19367, uint32_t(1)); }); })});
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33001
static Sleeper g1327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12841 = c[0]; 
Value l_12842 = ({ const Value t21500[] = {S37_12841, listed({TX(925), TX(702)}), Value(3.0)}; call(G.group4_949, undefined, t21500, uint32_t(3)); }); Value m3_12843 = ({ const Value t21501 = S37_12841; ({ const Value t21502[] = {TX(867), TX(35)}; invoke(t21501, NM(888), SITE(13892), t21502, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21503 = S37_12841; ({ Arr* t21504 = array(2); t21504->push(({ const Value t21505 = m3_12843; ({ const Value t21506[] = {Value((num(get(S37_12841, NM(0), SITE(13893))) - 3.2)), get(S37_12841, NM(74), SITE(13894)), G.slow2_948}; invoke(t21505, NM(886), SITE(13895), t21506, uint32_t(3)); }); })); spread(t21504, ({ const Value t21507 = l_12842; ({ const Value t21508[] = {Value(function(w1328, "", 2, {S37_12841}, 2))}; invoke(t21507, NM(41), SITE(13896), t21508, uint32_t(1)); }); })); const Value t21504r = invoke(t21503, NM(232), SITE(13897), t21504->a, uint32_t(t21504->n)); keep(t21504); t21504r; }); })});
(void)({ const double t21509 = 1.0; set(m3_12843, NM(85), Value(t21509), SITE(13898)); t21509; });
Value far6_12844 = ({ const Value t21510 = l_12842; ({ const Value t21511[] = {Value(function(w1329, "", 2, {S37_12841}, 2))}; invoke(t21510, NM(41), SITE(13899), t21511, uint32_t(1)); }); });
for (Walk t21512(far6_12844); t21512.next();) { const Value t21513 = listOf(t21512.now()); Value a2_12850 = element(t21513, 0.0); Value x_12851 = element(t21513, 1.0);
{
(void)(co_await Each{({ const Value t21514[] = {S37_12841, a2_12850, x_12851, Value(0.5)}; call(G.bound_5377, undefined, t21514, uint32_t(4)); })});
(void)({ const double t21515 = (-1.0); set(a2_12850, NM(85), Value(t21515), SITE(13900)); t21515; });
(void)(co_await Each{({ const Value t21516 = a2_12850; ({ const Value t21517[] = {TX(772), Value(1.4)}; invoke(t21516, NM(890), SITE(13901), t21517, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21518 = m3_12843; ({ const Value t21519[] = {TX(955), Value(2.0)}; invoke(t21518, NM(890), SITE(13902), t21519, uint32_t(2)); }); })});
const Value t21522 = listOf(element(({ const Value t21520 = far6_12844; ({ const Value t21521[] = {Value(function(w1330, "", 2, {}, 2))}; invoke(t21520, NM(21), SITE(13903), t21521, uint32_t(1)); }); }), 0.0)); Value w_12845 = element(t21522, 0.0);
(void)(co_await Each{({ const Value t21523 = S37_12841; ({ const Value t21524[] = {({ const Value t21525 = w_12845; ({ const Value t21526[] = {TX(771), Value(2.4)}; invoke(t21525, NM(890), SITE(13904), t21526, uint32_t(2)); }); }), ({ const Value t21527 = m3_12843; ({ const Value t21528[] = {TX(797), Value(2.0)}; invoke(t21527, NM(890), SITE(13905), t21528, uint32_t(2)); }); })}; invoke(t21523, NM(232), SITE(13906), t21524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21529 = S37_12841; ({ Arr* t21530 = array(2); t21530->push(({ const Value t21531 = m3_12843; ({ const Value t21532[] = {Value(1.0), G.slow2_948}; invoke(t21531, NM(892), SITE(13907), t21532, uint32_t(2)); }); })); spread(t21530, ({ const Value t21533 = l_12842; ({ const Value t21534[] = {Value(function(w1331, "", 1, {}, 2))}; invoke(t21533, NM(41), SITE(13908), t21534, uint32_t(1)); }); })); const Value t21530r = invoke(t21529, NM(232), SITE(13909), t21530->a, uint32_t(t21530->n)); keep(t21530); t21530r; }); })});
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33003
Value w1328(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12841 = c.fn->held_()[0];  Value a2_12846 = c[0]; Value i_12847 = c[1]; 
return ({ const Value t21535 = a2_12846; ({ const Value t21536[] = {Value(({ double t21537 = (num(get(S37_12841, NM(0), SITE(13910))) - 2.4); (t21537 + (num(i_12847) * 0.6)); })), get(S37_12841, NM(74), SITE(13911)), G.slow2_948}; invoke(t21535, NM(886), SITE(13912), t21536, uint32_t(3)); }); });
}
// function 33012
Value w1330(const Call& c) { (void)c;     Value p_12852 = c[0]; Value q2_12853 = c[1]; 
return Value(({ Value t21542 = element(q2_12853, 1.0); (num(t21542) - num(element(p_12852, 1.0))); }));
}
// function 33120
Value w1346(const Call& c) { (void)c;     Value a2_12881 = c[0]; 
return ({ const Value t21797 = ({ 0.0; undefined; }); set(a2_12881, NM(10), t21797, SITE(14087)); t21797; });
}
// function 33242
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12936 = c[0]; 
const Value t22090 = listOf(({ const Value t22089[] = {S37_12936, TX(699), Value(2.0)}; call(G.group4_949, undefined, t22089, uint32_t(3)); })); Value a2_12937 = element(t22090, 0.0); Value b_12938 = element(t22090, 1.0);
(void)(co_await Each{({ const Value t22091 = S37_12936; ({ const Value t22092[] = {({ const Value t22093 = a2_12937; ({ const Value t22094[] = {Value((num(get(S37_12936, NM(0), SITE(14289))) - 1.2)), get(S37_12936, NM(74), SITE(14290))}; invoke(t22093, NM(886), SITE(14291), t22094, uint32_t(2)); }); }), ({ const Value t22095 = b_12938; ({ const Value t22096[] = {add(get(S37_12936, NM(0), SITE(14292)), Value(1.2)), get(S37_12936, NM(74), SITE(14293))}; invoke(t22095, NM(886), SITE(14294), t22096, uint32_t(2)); }); })}; invoke(t22091, NM(232), SITE(14295), t22092, uint32_t(2)); }); })});
(void)({ const double t22097 = 1.0; set(a2_12937, NM(85), Value(t22097), SITE(14296)); t22097; });
(void)({ const double t22098 = (-1.0); set(b_12938, NM(85), Value(t22098), SITE(14297)); t22098; });
Value q2_12939 = ({ const Value t22099 = S37_12936; ({ const Value t22100[] = {TX(926), add(get(a2_12937, NM(0), SITE(14298)), Value(0.3)), get(S37_12936, NM(74), SITE(14299)), made(SHAPE(235), {Value(1.0)})}; invoke(t22099, NM(895), SITE(14300), t22100, uint32_t(4)); }); });
Value from3_12940 = a2_12937; Value to_12941 = b_12938;
{ double i_12942 = 0.0;
for (; ({ double t22104 = i_12942; less(Value(t22104), ({ const Value t22102 = S37_12936; ({ const Value t22103[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22102, NM(887), SITE(14301), t22103, uint32_t(3)); }); }), 0); }); (i_12942 = (i_12942 + 1.0))) {
{
(void)(co_await Each{({ const Value t22105 = from3_12940; ({ const Value t22106[] = {TX(916), Value(0.5)}; invoke(t22105, NM(890), SITE(14302), t22106, uint32_t(2)); }); })});
Value x02_12943 = get(q2_12939, NM(0), SITE(14303)); double x12_12944 = ({ Value t22107 = get(to_12941, NM(0), SITE(14304)); (num(t22107) - (0.3 * num(get(from3_12940, NM(85), SITE(14305))))); }); double T4_12945 = 5.4;
double t_12946 = 0.0;
(void)({ const Value t22108 = S37_12936; ({ const Value t22109[] = {({ const Value t22110 = to_12941; ({ const Value t22111[] = {TX(663), Value((T4_12945 - 0.5))}; invoke(t22110, NM(890), SITE(14306), t22111, uint32_t(2)); }); })}; invoke(t22108, NM(283), SITE(14307), t22109, uint32_t(1)); }); });
while ((t_12946 < 1.0)) {
{
(void)(t_12946 = Jmin(1.0, ({ double t22112 = t_12946; (t22112 + (num((co_await Rest{undefined})) / T4_12945)); })));
(void)({ const Value t22114 = add(x02_12943, Value(({ double t22113 = (x12_12944 - num(x02_12943)); (t22113 * t_12946); }))); set(q2_12939, NM(0), t22114, SITE(14308)); t22114; });
(void)({ const double t22116 = (1.0 + ({ double t22115 = ((((1.62 / 2.0) * T4_12945) * T4_12945) * t_12946); (t22115 * (1.0 - t_12946)); })); set(q2_12939, NM(603), Value(t22116), SITE(14309)); t22116; });
}
}
(void)(co_await Each{({ const Value t22117 = to_12941; ({ const Value t22118[] = {TX(1013), Value(0.6)}; invoke(t22117, NM(890), SITE(14310), t22118, uint32_t(2)); }); })});
(void)({ const Value t22119 = listed({to_12941, from3_12940}); const Value t22120 = listOf(t22119); from3_12940 = element(t22120, 0.0); to_12941 = element(t22120, 1.0); t22119; });
}
} }
(void)({ const bool t22121 = true; set(q2_12939, NM(896), Value(t22121), SITE(14311)); t22121; });
(void)(co_await Each{({ const Value t22122 = S37_12936; ({ const Value t22123[] = {({ const Value t22124 = a2_12937; ({ const Value t22125[] = {Value(1.0)}; invoke(t22124, NM(892), SITE(14312), t22125, uint32_t(1)); }); }), ({ const Value t22126 = b_12938; ({ const Value t22127[] = {Value(1.0)}; invoke(t22126, NM(892), SITE(14313), t22127, uint32_t(1)); }); })}; invoke(t22122, NM(232), SITE(14314), t22123, uint32_t(2)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leg3 35915
Value f1423(Value l_13263, Value c2_13212) { 
(void)({ const Value t22928 = c2_13212; invoke(t22928, NM(132), SITE(14989), nullptr, uint32_t(0)); });
for (Walk t22929(l_13263); t22929.next();) { const Value t22930 = listOf(t22929.now()); Value a2_13264 = element(t22930, 0.0); Value b_13265 = element(t22930, 1.0); Value t_13266 = element(t22930, 2.0);
(void)({ const Value t22931 = c2_13212; ({ const Value t22932[] = {Value((num(a2_13264) - (num(t_13266) / 2.0))), b_13265}; invoke(t22931, NM(138), SITE(14990), t22932, uint32_t(2)); }); });
}
{ double i_13267 = (num(lengthOf(l_13263, SITE(14991))) - 1.0);
for (; (i_13267 >= 0.0); (i_13267 = (i_13267 - 1.0))) {
(void)({ const Value t22934 = c2_13212; ({ const Value t22935[] = {({ Value t22936 = element(element(l_13263, i_13267), 0.0); add(t22936, Value((num(element(element(l_13263, i_13267), 2.0)) / 2.0))); }), element(element(l_13263, i_13267), 1.0)}; invoke(t22934, NM(138), SITE(14992), t22935, uint32_t(2)); }); });
} }
(void)({ const Value t22937 = c2_13212; invoke(t22937, NM(137), SITE(14993), nullptr, uint32_t(0)); });
return undefined;
}
// at11 42696
Value f1638(Value X_14818, Value v_14819, Value PX_14693, Value z_14699, Value m3_14700, Value PY_14694, Value world_14695) { 
return listed({({ const Value t26900[] = {X_14818, z_14699}; call(PX_14693, undefined, t26900, uint32_t(2)); }), Value(({ Value t26901 = f1620(X_14818, PY_14694, world_14695, z_14699); (num(t26901) - (num(v_14819) * num(m3_14700))); }))});
}
// function 43968
Value w1745(const Call& c) { (void)c;     Value q2_15441 = c[0]; 
return Value((f1734(q2_15441) + 0.6));
}
// function 44208
Value w1764(const Call& c) { Globals& G = *now_; (void)c;     Value p_15598 = c[0]; 
return ({ const Value t28044[] = {p_15598, Value(71.0)}; call(G.perlin_1190, undefined, t28044, uint32_t(2)); });
}
// thing2 51482
Value f1962(Value i_18073, Box* f3_17139, Box* dz_17131, Box* PX_17150, Box* PY_17151, Value world_17120, Box* land_17136, Box* airy2_17209, Box* tone3_17211, Box* L2_17171, Value MATS_17198, Value line__17208, Box* win3_17191, Box* c2_17118, Box* time_17133, Box* bot_17148, Box* big3_17215, Box* here3_17142, Box* turn4_17135, Value box10_17119, Box* right_17149, Box* hour_17187, Box* k_17138, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Value st4_17121, Box* ground4_17204, Box* gone__17134, Box* keep4_17222, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Box* v_17128, Box* vel_17127, Box* X02_17246, Box* X12_17247, Box* line8_17207, Box* pale2_17206, Box* white2_17165, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* frost_17201, Box* dry6_17202, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; 
double m3_18074 = (num(f3_17139->v) / num(add(get(i_18073, NM(74), SITE(21779)), dz_17131->v)));
Box* X_18075 = box(({ Value t33676 = get(i_18073, NM(81), SITE(21780)); f2094(t33676, get(i_18073, NM(74), SITE(21781)), carX_17145, s2_17141, f3_17139, dz_17131); })); Box* y_18076 = box(Value(({ Value t33685 = (truthy(({ Value t33682; t33682 = ({ const Value t33683 = get(get(world_17120, NM(62), SITE(21787)), NM(1397), SITE(21788)); if (t33683.none()) goto L33681; ({ const Value t33684[] = {get(i_18073, NM(140), SITE(21789))}; invoke(t33683, NM(10), SITE(21790), t33684, uint32_t(1)); }); }); L33681: t33682; })) ? ({ const Value t33677 = world_17120; ({ const Value t33678[] = {get(i_18073, NM(81), SITE(21782))}; invoke(t33677, NM(338), SITE(21783), t33678, uint32_t(1)); }); }) : ({ const Value t33679 = land_17136->v; ({ const Value t33680[] = {get(i_18073, NM(81), SITE(21784)), get(i_18073, NM(74), SITE(21785))}; invoke(t33679, NM(6), SITE(21786), t33680, uint32_t(2)); }); })); f2095(t33685, get(i_18073, NM(74), SITE(21791)), yh_17147, H0_17144, f3_17139, dz_17131); })));
Value r_18077 = Value(function(w1963, "r", 1, {i_18073}, 2)); double haze2_18078 = f2112(get(i_18073, NM(74), SITE(21792)), st4_17121, here3_17142); Value mat5_18079 = Value(function(w1964, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_17211), 0), i_18073, Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2)); Value sunny_18080 = ({ const Value t33686 = Value(function(w1965, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17211), 0), i_18073, Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2)); set(mat5_18079, NM(222), t33686, SITE(21793)); t33686; }); Value col_18081 = (truthy(element(MATS_17198, get(i_18073, NM(140), SITE(21797)))) ? f1964(element(MATS_17198, get(i_18073, NM(140), SITE(21794))), undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142) : ({ const Value t33687[] = {({ const Value t33688[] = {f2114(get(i_18073, NM(74), SITE(21795)), undefined, ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(21796)), Value(0.5)}; call(G.mixc_1313, undefined, t33688, uint32_t(3)); })}; call(G.css_1312, undefined, t33687, uint32_t(1)); })); Value soil_18082 = ({ const Value t33689[] = {f2114(get(i_18073, NM(74), SITE(21798)), undefined, ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142)}; call(G.css_1312, undefined, t33689, uint32_t(1)); }); Value line9_18083 = ({ const Value t33690[] = {({ const Value t33691[] = {line__17208, get(L2_17171->v, NM(238), SITE(21799)), Value(haze2_18078)}; call(G.mixc_1313, undefined, t33691, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_18078)))}; call(G.css_1312, undefined, t33690, uint32_t(2)); }); Value lit6_18084 = Value(function(w1966, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L2_17171), 0), r_18077, Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(haze2_18078), i_18073}, 2)); Value flood__18085 = ({ const Value t33692 = L2_17171->v; ({ const Value t33693[] = {f1963(Value(59.0), undefined, i_18073)}; invoke(t33692, NM(224), SITE(21800), t33693, uint32_t(1)); }); }); Value box__18086 = Value(function(w1967, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(X_18075), 0), Value(m3_18074), Value(reinterpret_cast<uint64_t>(y_18076), 0)}, 2));
(void)({ const double t33694 = 0.8; set(c2_17118->v, NM(135), Value(t33694), SITE(21801)); t33694; });
(void)({ const Value t33695 = line9_18083; set(c2_17118->v, NM(131), t33695, SITE(21802)); t33695; });
(void)({ const Value t33696 = col_18081; set(c2_17118->v, NM(49), t33696, SITE(21803)); t33696; });
Value done2_18087 = Value(function(w1968, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2)); double blink2_18088 = ((std::sin(((num(time_17133->v) * G.TAU30_1375) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_18089 = Value(function(w1969, "red", 2, {Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(m3_18074), Value(haze2_18078), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(X_18075), 0), Value(reinterpret_cast<uint64_t>(y_18076), 0)}, 2));
if ((({ Value t33697 = y_18076->v; less(t33697, add(bot_17148->v, Value(60.0)), 1); }) && !equal(get(i_18073, NM(140), SITE(21804)), TX(1630)))) {
return undefined;
}
{ const Value t33698 = get(i_18073, NM(140), SITE(21805)); int t33699 = -1; if (t33699 < 0 && equal(t33698, TX(168))) t33699 = 0; if (t33699 < 0 && equal(t33698, TX(1631))) t33699 = 1; if (t33699 < 0 && equal(t33698, TX(1632))) t33699 = 2; if (t33699 < 0 && equal(t33698, TX(170))) t33699 = 3; if (t33699 < 0 && equal(t33698, TX(1633))) t33699 = 4; if (t33699 < 0 && equal(t33698, TX(1634))) t33699 = 5; if (t33699 < 0 && equal(t33698, TX(1635))) t33699 = 6; if (t33699 < 0 && equal(t33698, TX(1636))) t33699 = 7; if (t33699 < 0 && equal(t33698, TX(1637))) t33699 = 8; if (t33699 < 0 && equal(t33698, TX(1274))) t33699 = 9; if (t33699 < 0 && equal(t33698, TX(1638))) t33699 = 10; if (t33699 < 0 && equal(t33698, TX(1639))) t33699 = 11; if (t33699 < 0 && equal(t33698, TX(1640))) t33699 = 12; if (t33699 < 0 && equal(t33698, TX(1630))) t33699 = 13; if (t33699 < 0 && equal(t33698, TX(172))) t33699 = 14; if (t33699 < 0 && equal(t33698, TX(1641))) t33699 = 15; if (t33699 < 0 && equal(t33698, TX(1642))) t33699 = 16; if (t33699 < 0 && equal(t33698, TX(1643))) t33699 = 17; if (t33699 < 0 && equal(t33698, TX(167))) t33699 = 18; if (t33699 < 0) t33699 = 19; switch (t33699) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_18105 = (equal(get(i_18073, NM(140), SITE(21807)), TX(168)) ? (9.0 + double(i32((num(f1963(Value(1.0), undefined, i_18073)) * 7.0)) | i32(0.0))) : (equal(get(i_18073, NM(140), SITE(21806)), TX(1632)) ? 2.0 : 1.0)); Value g_18106 = f2115(Value(0.42), Value(m3_18074), undefined, st4_17121, f3_17139); Value win4_18107 = Value(array());
{ double j_18108 = 0.0;
for (; (j_18108 < n3_18105); (j_18108 = (j_18108 + 1.0))) {
{
double a2_18109 = ({ double t33701 = (((j_18108 - (n3_18105 / 2.0)) * 15.0) * num(g_18106)); (t33701 + ((num(f1963(Value(2.0), Value(j_18108), i_18073)) * 9.0) * num(g_18106))); }); double W6_18110 = ((9.0 + (6.0 * num(f1963(Value(3.0), Value(j_18108), i_18073)))) * num(g_18106)); double hh_18111 = ((4.0 + (2.5 * num(f1963(Value(4.0), Value(j_18108), i_18073)))) * num(g_18106)); double rf_18112 = (3.2 * num(g_18106)); double up6_18113 = ((num(f1963(Value(5.0), Value(j_18108), i_18073)) * 5.0) * num(g_18106));
if (((std::fabs(a2_18109) < (9.0 * num(g_18106))) && (n3_18105 > 4.0))) {
continue;
}
(void)({ const Value t33702 = c2_17118->v; invoke(t33702, NM(132), SITE(21808), nullptr, uint32_t(0)); });
(void)({ const Value t33703 = c2_17118->v; ({ const Value t33704[] = {add(X_18075->v, Value((a2_18109 * m3_18074))), add(y_18076->v, Value(3.0))}; invoke(t33703, NM(139), SITE(21809), t33704, uint32_t(2)); }); });
(void)({ const Value t33705 = c2_17118->v; ({ const Value t33706[] = {add(X_18075->v, Value((a2_18109 * m3_18074))), Value((num(y_18076->v) - ((up6_18113 + hh_18111) * m3_18074)))}; invoke(t33705, NM(138), SITE(21810), t33706, uint32_t(2)); }); });
(void)({ const Value t33707 = c2_17118->v; ({ const Value t33708[] = {add(X_18075->v, Value(((a2_18109 + (W6_18110 * 0.5)) * m3_18074))), Value((num(y_18076->v) - (((up6_18113 + hh_18111) + rf_18112) * m3_18074)))}; invoke(t33707, NM(138), SITE(21811), t33708, uint32_t(2)); }); });
(void)({ const Value t33709 = c2_17118->v; ({ const Value t33710[] = {add(X_18075->v, Value(((a2_18109 + W6_18110) * m3_18074))), Value((num(y_18076->v) - ((up6_18113 + hh_18111) * m3_18074)))}; invoke(t33709, NM(138), SITE(21812), t33710, uint32_t(2)); }); });
(void)({ const Value t33711 = c2_17118->v; ({ const Value t33712[] = {add(X_18075->v, Value(((a2_18109 + W6_18110) * m3_18074))), add(y_18076->v, Value(3.0))}; invoke(t33711, NM(138), SITE(21813), t33712, uint32_t(2)); }); });
(void)f1968(c2_17118);
if (less(get(L2_17171->v, NM(223), SITE(21814)), Value(0.1), 1)) {
{
(void)({ const Value t33713 = c2_17118->v; invoke(t33713, NM(132), SITE(21815), nullptr, uint32_t(0)); });
(void)({ const Value t33714 = c2_17118->v; ({ const Value t33715[] = {add(X_18075->v, Value(((a2_18109 - 0.4) * m3_18074))), Value((num(y_18076->v) - ((up6_18113 + hh_18111) * m3_18074)))}; invoke(t33714, NM(139), SITE(21816), t33715, uint32_t(2)); }); });
(void)({ const Value t33716 = c2_17118->v; ({ const Value t33717[] = {add(X_18075->v, Value(((a2_18109 + (W6_18110 * 0.5)) * m3_18074))), Value((num(y_18076->v) - (((up6_18113 + hh_18111) + rf_18112) * m3_18074)))}; invoke(t33716, NM(138), SITE(21817), t33717, uint32_t(2)); }); });
(void)({ const Value t33718 = c2_17118->v; ({ const Value t33719[] = {add(X_18075->v, Value((((a2_18109 + W6_18110) + 0.4) * m3_18074))), Value((num(y_18076->v) - ((up6_18113 + hh_18111) * m3_18074)))}; invoke(t33718, NM(138), SITE(21818), t33719, uint32_t(2)); }); });
(void)({ const Value t33720 = c2_17118->v; invoke(t33720, NM(137), SITE(21819), nullptr, uint32_t(0)); });
(void)({ Value t33723 = c2_17118->v; ({ const Value t33722 = ({ const Value t33721[] = {(equal(get(i_18073, NM(140), SITE(21820)), TX(1632)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_18108, 3.0)) ? G.ROOF_1391 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_18080, undefined, t33721, uint32_t(1)); }); set(t33723, NM(49), t33722, SITE(21821)); t33722; }); });
(void)f1968(c2_17118);
(void)({ const Value t33724 = col_18081; set(c2_17118->v, NM(49), t33724, SITE(21822)); t33724; });
}
}
if (less(f1963(Value(6.0), Value(j_18108), i_18073), Value(0.7), 0)) {
(void)({ const Value t33725 = win4_18107; ({ const Value t33726[] = {listed({Value((a2_18109 + (W6_18110 * (0.2 + (0.5 * num(f1963(Value(7.0), Value(j_18108), i_18073))))))), Value((up6_18113 + (hh_18111 * 0.45)))})}; invoke(t33725, NM(5), SITE(21823), t33726, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_18073, NM(140), SITE(21824)), TX(1632))) {
{
double q2_18114 = (equal(get(i_18073, NM(140), SITE(21825)), TX(168)) ? (num(g_18106) * (1.0 + (0.3 * num(f1963(Value(8.0), undefined, i_18073))))) : 1.1);
(void)({ const Value t33727 = c2_17118->v; invoke(t33727, NM(132), SITE(21826), nullptr, uint32_t(0)); });
(void)f1967(Value(0.0), Value(0.0), Value((13.0 * q2_18114)), Value((8.0 * q2_18114)), c2_17118, X_18075, m3_18074, y_18076);
(void)f1967(Value(((-5.0) * q2_18114)), Value(0.0), Value((5.0 * q2_18114)), Value((17.0 * q2_18114)), c2_17118, X_18075, m3_18074, y_18076);
(void)f1968(c2_17118);
(void)({ const Value t33728 = c2_17118->v; invoke(t33728, NM(132), SITE(21827), nullptr, uint32_t(0)); });
(void)({ Value t33730 = c2_17118->v; ({ const Value t33729 = f1964(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t33730, NM(49), t33729, SITE(21828)); t33729; }); });
(void)({ const Value t33731 = c2_17118->v; ({ const Value t33732[] = {Value((num(X_18075->v) - ((5.6 * q2_18114) * m3_18074))), Value((num(y_18076->v) - ((17.0 * q2_18114) * m3_18074)))}; invoke(t33731, NM(139), SITE(21829), t33732, uint32_t(2)); }); });
(void)({ const Value t33733 = c2_17118->v; ({ const Value t33734[] = {Value((num(X_18075->v) - ((2.5 * q2_18114) * m3_18074))), Value(({ Value t33735 = y_18076->v; (num(t33735) - (((less(f1963(Value(9.0), undefined, i_18073), Value(0.6), 0) ? 33.0 : 25.0) * q2_18114) * m3_18074)); }))}; invoke(t33733, NM(138), SITE(21830), t33734, uint32_t(2)); }); });
(void)({ const Value t33736 = c2_17118->v; ({ const Value t33737[] = {add(X_18075->v, Value(((0.6 * q2_18114) * m3_18074))), Value((num(y_18076->v) - ((17.0 * q2_18114) * m3_18074)))}; invoke(t33736, NM(138), SITE(21831), t33737, uint32_t(2)); }); });
(void)f1968(c2_17118);
(void)({ Value t33739 = c2_17118->v; ({ const Value t33738 = f1964(G.ROOF_1391, undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t33739, NM(49), t33738, SITE(21832)); t33738; }); });
(void)({ const Value t33740 = c2_17118->v; invoke(t33740, NM(132), SITE(21833), nullptr, uint32_t(0)); });
(void)({ const Value t33741 = c2_17118->v; ({ const Value t33742[] = {X_18075->v, Value((num(y_18076->v) - ((8.0 * q2_18114) * m3_18074)))}; invoke(t33741, NM(139), SITE(21834), t33742, uint32_t(2)); }); });
(void)({ const Value t33743 = c2_17118->v; ({ const Value t33744[] = {add(X_18075->v, Value(((6.5 * q2_18114) * m3_18074))), Value((num(y_18076->v) - ((13.0 * q2_18114) * m3_18074)))}; invoke(t33743, NM(138), SITE(21835), t33744, uint32_t(2)); }); });
(void)({ const Value t33745 = c2_17118->v; ({ const Value t33746[] = {add(X_18075->v, Value(((13.0 * q2_18114) * m3_18074))), Value((num(y_18076->v) - ((8.0 * q2_18114) * m3_18074)))}; invoke(t33745, NM(138), SITE(21836), t33746, uint32_t(2)); }); });
(void)f1968(c2_17118);
(void)({ const Value t33747 = win4_18107; ({ const Value t33748[] = {listed({Value((5.0 * q2_18114)), Value((4.0 * q2_18114))})}; invoke(t33747, NM(5), SITE(21837), t33748, uint32_t(1)); }); });
}
}
(void)({ const Value t33749 = win4_18107; ({ const Value t33750[] = {Value(function(w1970, "", 2, {Value(m3_18074), lit6_18084, Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(X_18075), 0), Value(reinterpret_cast<uint64_t>(y_18076), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), r_18077, Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(haze2_18078), i_18073}, 2))}; invoke(t33749, NM(12), SITE(21838), t33750, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_18119 = 1.5;
(void)({ const Value t33751 = soil_18082; set(c2_17118->v, NM(49), t33751, SITE(21839)); t33751; });
(void)({ const Value t33752 = c2_17118->v; invoke(t33752, NM(132), SITE(21840), nullptr, uint32_t(0)); });
(void)({ const Value t33753 = c2_17118->v; ({ const Value t33754[] = {Value((num(X_18075->v) - (95.0 * m3_18074))), add(y_18076->v, Value(4.0))}; invoke(t33753, NM(139), SITE(21841), t33754, uint32_t(2)); }); });
(void)({ const Value t33755 = c2_17118->v; ({ const Value t33756[] = {Value((num(X_18075->v) - (45.0 * m3_18074))), Value((num(y_18076->v) - (22.0 * m3_18074))), Value((num(X_18075->v) - (34.0 * m3_18074))), Value((num(y_18076->v) - (26.0 * m3_18074)))}; invoke(t33755, NM(322), SITE(21842), t33756, uint32_t(4)); }); });
(void)({ const Value t33757 = c2_17118->v; ({ const Value t33758[] = {add(X_18075->v, Value((40.0 * m3_18074))), Value((num(y_18076->v) - (26.0 * m3_18074)))}; invoke(t33757, NM(138), SITE(21843), t33758, uint32_t(2)); }); });
(void)({ const Value t33759 = c2_17118->v; ({ const Value t33760[] = {add(X_18075->v, Value((60.0 * m3_18074))), Value((num(y_18076->v) - (18.0 * m3_18074))), add(X_18075->v, Value((105.0 * m3_18074))), add(y_18076->v, Value(4.0))}; invoke(t33759, NM(322), SITE(21844), t33760, uint32_t(4)); }); });
(void)f1968(c2_17118);
(void)(y_18076->v = Value((num(y_18076->v) - (25.0 * m3_18074))));
(void)({ Value t33768 = c2_17118->v; ({ const Value t33767 = ({ const Value t33761[] = {({ const Value t33762[] = {({ const Value t33763[] = {({ Value t33766 = get(i_18073, NM(74), SITE(21845)); f2114(t33766, ({ const Value t33764 = L2_17171->v; ({ const Value t33765[] = {get(MATS_17198, NM(1398), SITE(21846))}; invoke(t33764, NM(229), SITE(21847), t33765, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142); }), get(L2_17171->v, NM(62), SITE(21848)), Value((0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21849))))))}; call(G.mixc_1313, undefined, t33763, uint32_t(3)); }), G.WARM7_1385, Value((0.16 * num(flood__18085)))}; call(G.mixc_1313, undefined, t33762, uint32_t(3)); })}; call(G.css_1312, undefined, t33761, uint32_t(1)); }); set(t33768, NM(49), t33767, SITE(21850)); t33767; }); });
(void)({ const Value t33769 = c2_17118->v; invoke(t33769, NM(132), SITE(21851), nullptr, uint32_t(0)); });
for (Walk t33770(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t33770.next();) { const Value t33771 = listOf(t33770.now()); Value a2_18120 = element(t33771, 0.0); Value b_18121 = element(t33771, 1.0); Value W6_18122 = element(t33771, 2.0);
(void)({ double t33772 = ((num(a2_18120) * q2_18119) * 0.8); double t33773 = ((num(W6_18122) * q2_18119) * 0.8); f1967(Value(t33772), Value(0.0), Value(t33773), Value(((num(b_18121) * q2_18119) * 0.8)), c2_17118, X_18075, m3_18074, y_18076); });
}
(void)f1968(c2_17118);
(void)({ Value t33775 = c2_17118->v; ({ const Value t33774 = f1964(G.ROOF_1391, undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t33775, NM(49), t33774, SITE(21852)); t33774; }); });
(void)({ const Value t33776 = c2_17118->v; invoke(t33776, NM(132), SITE(21853), nullptr, uint32_t(0)); });
(void)({ const Value t33777 = c2_17118->v; ({ const Value t33778[] = {Value((num(X_18075->v) - ((34.5 * 1.2) * m3_18074))), Value((num(y_18076->v) - ((22.0 * 1.2) * m3_18074)))}; invoke(t33777, NM(139), SITE(21854), t33778, uint32_t(2)); }); });
(void)({ const Value t33779 = c2_17118->v; ({ const Value t33780[] = {Value((num(X_18075->v) - ((29.5 * 1.2) * m3_18074))), Value((num(y_18076->v) - ((32.0 * 1.2) * m3_18074)))}; invoke(t33779, NM(138), SITE(21855), t33780, uint32_t(2)); }); });
(void)({ const Value t33781 = c2_17118->v; ({ const Value t33782[] = {Value((num(X_18075->v) - ((24.5 * 1.2) * m3_18074))), Value((num(y_18076->v) - ((22.0 * 1.2) * m3_18074)))}; invoke(t33781, NM(138), SITE(21856), t33782, uint32_t(2)); }); });
(void)f1968(c2_17118);
(void)({ const Value t33783 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t33784[] = {Value(function(w1971, "", 2, {lit6_18084, Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(X_18075), 0), Value(m3_18074), Value(reinterpret_cast<uint64_t>(y_18076), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), r_18077, Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(haze2_18078), i_18073}, 2))}; invoke(t33783, NM(12), SITE(21857), t33784, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_18126 = (3.0 + double(i32((num(f1963(Value(1.0), undefined, i_18073)) * 5.0)) | i32(0.0))); Value wind_18127 = get(here3_17142->v, NM(285), SITE(21858));
{ double j_18128 = 0.0;
for (; (j_18128 < n3_18126); (j_18128 = (j_18128 + 1.0))) {
{
double zz_18129 = ({ Value t33786 = get(i_18073, NM(74), SITE(21859)); (num(t33786) * (1.0 + (0.35 * num(f1963(Value(2.0), Value(j_18128), i_18073))))); }); double mm_18130 = (num(f3_17139->v) / num(add(Value(zz_18129), dz_17131->v))); Value gx_18131 = f2094(({ Value t33788 = ({ Value t33787 = get(i_18073, NM(81), SITE(21860)); add(t33787, Value(((j_18128 - (n3_18126 / 2.0)) * 430.0))); }); add(t33788, Value((num(f1963(Value(3.0), Value(j_18128), i_18073)) * 160.0))); }), Value(zz_18129), carX_17145, s2_17141, f3_17139, dz_17131); double gy_18132 = (less(get(i_18073, NM(74), SITE(21863)), Value(4500.0), 1) ? f2095(Value(0.0), Value(zz_18129), yh_17147, H0_17144, f3_17139, dz_17131) : f2095(({ const Value t33789 = land_17136->v; ({ const Value t33790[] = {({ Value t33791 = get(i_18073, NM(81), SITE(21861)); add(t33791, Value(((j_18128 - (n3_18126 / 2.0)) * 430.0))); }), Value(zz_18129)}; invoke(t33789, NM(6), SITE(21862), t33790, uint32_t(2)); }); }), Value(zz_18129), yh_17147, H0_17144, f3_17139, dz_17131)); double hub2_18133 = ((105.0 + (25.0 * num(f1963(Value(4.0), undefined, i_18073)))) * mm_18130); double R3_18134 = ((56.0 + (10.0 * num(f1963(Value(4.0), undefined, i_18073)))) * mm_18130); double a2_18135 = ({ double t33795 = ({ Value t33793 = f2093(TX(1644), Value((num(({ const Value t33792[] = {wind_18127, Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t33792, uint32_t(3)); })) * 0.115)), gone__17134); (num(t33793) * (0.9 + (0.2 * num(f1963(Value(6.0), Value(j_18128), i_18073))))); }); (t33795 + ({ Value t33794 = f1963(Value(5.0), Value(j_18128), i_18073); (num(t33794) * G.TAU30_1375); })); });
if ((less(gx_18131, Value((num(get(box10_17119, NM(0), SITE(21864))) - 60.0)), 0) || less(gx_18131, add(right_17149->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t33800 = c2_17118->v; ({ const Value t33799 = ({ const Value t33796[] = {({ const Value t33797[] = {({ const Value t33798[] = {get(L2_17171->v, NM(195), SITE(21865)), G.WHITE8_1386, Value(0.12)}; call(G.mixc_1313, undefined, t33798, uint32_t(3)); }), get(L2_17171->v, NM(238), SITE(21866)), Value(f2112(Value(zz_18129), st4_17121, here3_17142))}; call(G.mixc_1313, undefined, t33797, uint32_t(3)); }), Value(0.95)}; call(G.css_1312, undefined, t33796, uint32_t(2)); }); set(t33800, NM(131), t33799, SITE(21867)); t33799; }); });
(void)({ Value t33803 = c2_17118->v; ({ const Value t33802 = ({ const Value t33801[] = {Value((3.4 * mm_18130)), Value(0.9), Value(1.8)}; call(G.clamp_25, undefined, t33801, uint32_t(3)); }); set(t33803, NM(135), t33802, SITE(21868)); t33802; }); });
(void)({ const Value t33804 = c2_17118->v; invoke(t33804, NM(132), SITE(21869), nullptr, uint32_t(0)); });
(void)({ const Value t33805 = c2_17118->v; ({ const Value t33806[] = {gx_18131, Value((gy_18132 + 2.0))}; invoke(t33805, NM(139), SITE(21870), t33806, uint32_t(2)); }); });
(void)({ const Value t33807 = c2_17118->v; ({ const Value t33808[] = {gx_18131, Value((gy_18132 - hub2_18133))}; invoke(t33807, NM(138), SITE(21871), t33808, uint32_t(2)); }); });
(void)({ const Value t33809 = c2_17118->v; invoke(t33809, NM(136), SITE(21872), nullptr, uint32_t(0)); });
(void)({ Value t33812 = c2_17118->v; ({ const Value t33811 = ({ const Value t33810[] = {Value((2.0 * mm_18130)), Value(0.7), Value(1.3)}; call(G.clamp_25, undefined, t33810, uint32_t(3)); }); set(t33812, NM(135), t33811, SITE(21873)); t33811; }); });
(void)({ const Value t33813 = c2_17118->v; invoke(t33813, NM(132), SITE(21874), nullptr, uint32_t(0)); });
{ double b_18136 = 0.0;
for (; (b_18136 < 3.0); (b_18136 = (b_18136 + 1.0))) {
{
(void)({ const Value t33815 = c2_17118->v; ({ const Value t33816[] = {gx_18131, Value((gy_18132 - hub2_18133))}; invoke(t33815, NM(139), SITE(21875), t33816, uint32_t(2)); }); });
(void)({ const Value t33817 = c2_17118->v; ({ const Value t33818[] = {add(gx_18131, Value((std::sin((a2_18135 + (({ double t33819 = b_18136; (t33819 * G.TAU30_1375); }) / 3.0))) * R3_18134))), Value(((gy_18132 - hub2_18133) - (std::cos((a2_18135 + (({ double t33820 = b_18136; (t33820 * G.TAU30_1375); }) / 3.0))) * R3_18134)))}; invoke(t33817, NM(138), SITE(21876), t33818, uint32_t(2)); }); });
}
} }
(void)({ const Value t33821 = c2_17118->v; invoke(t33821, NM(136), SITE(21877), nullptr, uint32_t(0)); });
(void)(X_18075->v = gx_18131);
(void)(y_18076->v = Value(gy_18132));
if (less(get(L2_17171->v, NM(179), SITE(21878)), Value(0.02), 1)) {
{
(void)({ Value t33825 = c2_17118->v; ({ const Value t33824 = ({ const Value t33822[] = {G.RED4_1387, Value(({ double t33823 = (num(get(L2_17171->v, NM(179), SITE(21879))) * blink2_18088); (t33823 * (0.95 - (0.5 * f2112(Value(zz_18129), st4_17121, here3_17142)))); }))}; call(G.css_1312, undefined, t33822, uint32_t(2)); }); set(t33825, NM(49), t33824, SITE(21880)); t33824; }); });
(void)({ const Value t33826 = c2_17118->v; ({ const Value t33827[] = {Value((num(gx_18131) - 1.0)), Value(((gy_18132 - hub2_18133) - 1.0)), Value(2.2), Value(2.2)}; invoke(t33826, NM(235), SITE(21881), t33827, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_18137 = (150.0 + (90.0 * num(f1963(Value(1.0), undefined, i_18073))));
(void)({ const Value t33828 = c2_17118->v; invoke(t33828, NM(132), SITE(21882), nullptr, uint32_t(0)); });
(void)({ const Value t33829 = c2_17118->v; ({ const Value t33830[] = {Value((num(X_18075->v) - (1.4 * m3_18074))), add(y_18076->v, Value(2.0))}; invoke(t33829, NM(139), SITE(21883), t33830, uint32_t(2)); }); });
(void)({ const Value t33831 = c2_17118->v; ({ const Value t33832[] = {X_18075->v, Value((num(y_18076->v) - (T5_18137 * m3_18074)))}; invoke(t33831, NM(138), SITE(21884), t33832, uint32_t(2)); }); });
(void)({ const Value t33833 = c2_17118->v; ({ const Value t33834[] = {add(X_18075->v, Value((1.4 * m3_18074))), add(y_18076->v, Value(2.0))}; invoke(t33833, NM(138), SITE(21885), t33834, uint32_t(2)); }); });
(void)({ const Value t33835 = c2_17118->v; ({ const Value t33836[] = {X_18075->v, Value((num(y_18076->v) - ((T5_18137 * 0.9) * m3_18074)))}; invoke(t33835, NM(139), SITE(21886), t33836, uint32_t(2)); }); });
(void)({ const Value t33837 = c2_17118->v; ({ const Value t33838[] = {Value((num(X_18075->v) - ((T5_18137 * 0.4) * m3_18074))), y_18076->v}; invoke(t33837, NM(138), SITE(21887), t33838, uint32_t(2)); }); });
(void)({ const Value t33839 = c2_17118->v; ({ const Value t33840[] = {X_18075->v, Value((num(y_18076->v) - ((T5_18137 * 0.9) * m3_18074)))}; invoke(t33839, NM(139), SITE(21888), t33840, uint32_t(2)); }); });
(void)({ const Value t33841 = c2_17118->v; ({ const Value t33842[] = {add(X_18075->v, Value(((T5_18137 * 0.4) * m3_18074))), y_18076->v}; invoke(t33841, NM(138), SITE(21889), t33842, uint32_t(2)); }); });
(void)({ const Value t33843 = c2_17118->v; invoke(t33843, NM(54), SITE(21890), nullptr, uint32_t(0)); });
(void)({ const double t33844 = 0.55; set(c2_17118->v, NM(151), Value(t33844), SITE(21891)); t33844; });
(void)({ const Value t33845 = c2_17118->v; invoke(t33845, NM(136), SITE(21892), nullptr, uint32_t(0)); });
(void)({ const Value t33846 = c2_17118->v; invoke(t33846, NM(61), SITE(21893), nullptr, uint32_t(0)); });
(void)({ const Value t33847 = c2_17118->v; invoke(t33847, NM(132), SITE(21894), nullptr, uint32_t(0)); });
(void)({ const Value t33848 = c2_17118->v; ({ const Value t33849[] = {X_18075->v, y_18076->v}; invoke(t33848, NM(139), SITE(21895), t33849, uint32_t(2)); }); });
(void)({ const Value t33850 = c2_17118->v; ({ const Value t33851[] = {X_18075->v, Value((num(y_18076->v) - (T5_18137 * m3_18074)))}; invoke(t33850, NM(138), SITE(21896), t33851, uint32_t(2)); }); });
(void)({ const Value t33852 = c2_17118->v; invoke(t33852, NM(136), SITE(21897), nullptr, uint32_t(0)); });
(void)f1969(Value(0.0), Value(T5_18137), Value(blink2_18088), L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076);
(void)f1969(Value(0.0), Value((T5_18137 * 0.66)), undefined, L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076);
(void)f1969(Value(0.0), Value((T5_18137 * 0.33)), undefined, L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076);
break;
}
}
case 6: {
{
(void)({ const Value t33853 = c2_17118->v; invoke(t33853, NM(132), SITE(21898), nullptr, uint32_t(0)); });
{ double j_18138 = 0.0;
for (; (j_18138 < 5.0); (j_18138 = (j_18138 + 1.0))) {
(void)f1967(Value((j_18138 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_17118, X_18075, m3_18074, y_18076);
} }
(void)f1967(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_17118, X_18075, m3_18074, y_18076);
(void)f1967(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_17118, X_18075, m3_18074, y_18076);
(void)f1968(c2_17118);
(void)({ Value t33856 = c2_17118->v; ({ const Value t33855 = f1966(Value(0.8), undefined, L2_17171, r_18077, win3_17191, haze2_18078, i_18073); set(t33856, NM(49), t33855, SITE(21899)); t33855; }); });
(void)({ const Value t33857 = c2_17118->v; ({ const Value t33858[] = {add(X_18075->v, Value((50.0 * m3_18074))), Value((num(y_18076->v) - (5.0 * m3_18074))), Value(1.6), Value(1.4)}; invoke(t33857, NM(235), SITE(21900), t33858, uint32_t(4)); }); });
(void)f1969(Value(15.0), Value(33.0), undefined, L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076);
break;
}
}
case 7: {
{
(void)({ const Value t33859 = c2_17118->v; invoke(t33859, NM(132), SITE(21901), nullptr, uint32_t(0)); });
(void)({ const Value t33860 = c2_17118->v; ({ const Value t33861[] = {Value((num(X_18075->v) - (6.0 * m3_18074))), add(y_18076->v, Value(2.0))}; invoke(t33860, NM(139), SITE(21902), t33861, uint32_t(2)); }); });
(void)({ const Value t33862 = c2_17118->v; ({ const Value t33863[] = {Value((num(X_18075->v) - (4.5 * m3_18074))), Value((num(y_18076->v) - (24.0 * m3_18074)))}; invoke(t33862, NM(138), SITE(21903), t33863, uint32_t(2)); }); });
(void)({ const Value t33864 = c2_17118->v; ({ const Value t33865[] = {add(X_18075->v, Value((6.0 * m3_18074))), add(y_18076->v, Value(2.0))}; invoke(t33864, NM(139), SITE(21904), t33865, uint32_t(2)); }); });
(void)({ const Value t33866 = c2_17118->v; ({ const Value t33867[] = {add(X_18075->v, Value((4.5 * m3_18074))), Value((num(y_18076->v) - (24.0 * m3_18074)))}; invoke(t33866, NM(138), SITE(21905), t33867, uint32_t(2)); }); });
(void)({ const Value t33868 = c2_17118->v; ({ const Value t33869[] = {X_18075->v, add(y_18076->v, Value(2.0))}; invoke(t33868, NM(139), SITE(21906), t33869, uint32_t(2)); }); });
(void)({ const Value t33870 = c2_17118->v; ({ const Value t33871[] = {X_18075->v, Value((num(y_18076->v) - (24.0 * m3_18074)))}; invoke(t33870, NM(138), SITE(21907), t33871, uint32_t(2)); }); });
(void)({ const Value t33872 = c2_17118->v; ({ const Value t33873[] = {Value((num(X_18075->v) - (5.4 * m3_18074))), Value((num(y_18076->v) - (9.0 * m3_18074)))}; invoke(t33872, NM(139), SITE(21908), t33873, uint32_t(2)); }); });
(void)({ const Value t33874 = c2_17118->v; ({ const Value t33875[] = {add(X_18075->v, Value((5.4 * m3_18074))), Value((num(y_18076->v) - (9.0 * m3_18074)))}; invoke(t33874, NM(138), SITE(21909), t33875, uint32_t(2)); }); });
(void)({ const Value t33876 = c2_17118->v; invoke(t33876, NM(136), SITE(21910), nullptr, uint32_t(0)); });
(void)({ const Value t33877 = c2_17118->v; invoke(t33877, NM(132), SITE(21911), nullptr, uint32_t(0)); });
(void)({ const Value t33878 = c2_17118->v; ({ const Value t33879[] = {Value((num(X_18075->v) - (7.0 * m3_18074))), Value((num(y_18076->v) - (24.0 * m3_18074)))}; invoke(t33878, NM(139), SITE(21912), t33879, uint32_t(2)); }); });
(void)({ const Value t33880 = c2_17118->v; ({ const Value t33881[] = {Value((num(X_18075->v) - (7.0 * m3_18074))), Value((num(y_18076->v) - (33.0 * m3_18074)))}; invoke(t33880, NM(138), SITE(21913), t33881, uint32_t(2)); }); });
(void)({ const Value t33882 = c2_17118->v; ({ const Value t33883[] = {X_18075->v, Value((num(y_18076->v) - (38.0 * m3_18074)))}; invoke(t33882, NM(138), SITE(21914), t33883, uint32_t(2)); }); });
(void)({ const Value t33884 = c2_17118->v; ({ const Value t33885[] = {add(X_18075->v, Value((7.0 * m3_18074))), Value((num(y_18076->v) - (33.0 * m3_18074)))}; invoke(t33884, NM(138), SITE(21915), t33885, uint32_t(2)); }); });
(void)({ const Value t33886 = c2_17118->v; ({ const Value t33887[] = {add(X_18075->v, Value((7.0 * m3_18074))), Value((num(y_18076->v) - (24.0 * m3_18074)))}; invoke(t33886, NM(138), SITE(21916), t33887, uint32_t(2)); }); });
(void)({ const Value t33888 = c2_17118->v; ({ const Value t33889[] = {X_18075->v, Value((num(y_18076->v) - (20.0 * m3_18074))), Value((num(X_18075->v) - (7.0 * m3_18074))), Value((num(y_18076->v) - (24.0 * m3_18074)))}; invoke(t33888, NM(322), SITE(21917), t33889, uint32_t(4)); }); });
(void)f1968(c2_17118);
(void)f1969(Value(0.0), Value(39.0), undefined, L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076);
break;
}
}
case 8: {
{
const Value t33890 = f50(i_18073, time_17133->v); needObject(t33890); Value X03_18139 = get(t33890, NM(0), SITE(21918)); Value dir_18140 = get(t33890, NM(85), SITE(21919)); Value n3_18141 = get(t33890, NM(86), SITE(21920)); double L1_18142 = 26.0;
{ double j_18143 = 0.0;
for (; less(Value(j_18143), n3_18141, 0); (j_18143 = (j_18143 + 1.0))) {
{
double wx_18144 = (num(X03_18139) - ((num(dir_18140) * j_18143) * (L1_18142 + 1.0))); double q2_18145 = (1.0 - num(({ const Value t33892[] = {Value(std::fabs((wx_18144 - num(get(i_18073, NM(81), SITE(21921)))))), Value(2500.0), Value(2900.0)}; call(G.ease_28, undefined, t33892, uint32_t(3)); }))); Value xa_18146 = f2094(Value(wx_18144), get(i_18073, NM(74), SITE(21922)), carX_17145, s2_17141, f3_17139, dz_17131); double W6_18147 = (L1_18142 * m3_18074);
if ((((q2_18145 <= 0.0) || less(xa_18146, Value((num(get(box10_17119, NM(0), SITE(21923))) - W6_18147)), 0)) || less(xa_18146, add(right_17149->v, Value(W6_18147)), 1))) {
continue;
}
double yy_18148 = (({ Value t33895 = ({ const Value t33893 = land_17136->v; ({ const Value t33894[] = {Value(wx_18144), get(i_18073, NM(74), SITE(21924))}; invoke(t33893, NM(6), SITE(21925), t33894, uint32_t(2)); }); }); f2095(t33895, get(i_18073, NM(74), SITE(21926)), yh_17147, H0_17144, f3_17139, dz_17131); }) - (2.2 * m3_18074)); double hh_18149 = (3.7 * m3_18074);
(void)({ const double t33896 = q2_18145; set(c2_17118->v, NM(151), Value(t33896), SITE(21927)); t33896; });
(void)({ const Value t33897 = col_18081; set(c2_17118->v, NM(49), t33897, SITE(21928)); t33897; });
(void)({ const Value t33898 = line9_18083; set(c2_17118->v, NM(131), t33898, SITE(21929)); t33898; });
(void)({ const Value t33899 = c2_17118->v; invoke(t33899, NM(132), SITE(21930), nullptr, uint32_t(0)); });
if (truthy(j_18143)) {
(void)({ const Value t33900 = c2_17118->v; ({ const Value t33901[] = {Value((num(xa_18146) - (W6_18147 / 2.0))), Value((yy_18148 - hh_18149)), Value(W6_18147), Value(hh_18149)}; invoke(t33900, NM(227), SITE(21931), t33901, uint32_t(4)); }); });
} else {
{
(void)({ const Value t33902 = c2_17118->v; ({ const Value t33903[] = {Value((num(xa_18146) - ((num(dir_18140) * W6_18147) / 2.0))), Value(yy_18148)}; invoke(t33902, NM(139), SITE(21932), t33903, uint32_t(2)); }); });
(void)({ const Value t33904 = c2_17118->v; ({ const Value t33905[] = {Value((num(xa_18146) - ((num(dir_18140) * W6_18147) / 2.0))), Value((yy_18148 - hh_18149))}; invoke(t33904, NM(138), SITE(21933), t33905, uint32_t(2)); }); });
(void)({ const Value t33906 = c2_17118->v; ({ const Value t33907[] = {add(xa_18146, Value(((num(dir_18140) * W6_18147) * 0.28))), Value((yy_18148 - hh_18149))}; invoke(t33906, NM(138), SITE(21934), t33907, uint32_t(2)); }); });
(void)({ const Value t33908 = c2_17118->v; ({ const Value t33909[] = {add(xa_18146, Value(((num(dir_18140) * W6_18147) / 2.0))), Value((yy_18148 - (hh_18149 * 0.25)))}; invoke(t33908, NM(138), SITE(21935), t33909, uint32_t(2)); }); });
(void)({ const Value t33910 = c2_17118->v; ({ const Value t33911[] = {add(xa_18146, Value(((num(dir_18140) * W6_18147) / 2.0))), Value(yy_18148)}; invoke(t33910, NM(138), SITE(21936), t33911, uint32_t(2)); }); });
(void)({ const Value t33912 = c2_17118->v; invoke(t33912, NM(137), SITE(21937), nullptr, uint32_t(0)); });
}
}
(void)f1968(c2_17118);
double wins2_18150 = Jmax(3.0, Jmin(8.0, double(i32((W6_18147 / 3.4)) | i32(0.0))));
(void)({ Value t33917 = c2_17118->v; ({ const Value t33916 = ({ const Value t33913[] = {({ const Value t33914[] = {get(L2_17171->v, NM(238), SITE(21938)), G.WARM7_1385, ({ const Value t33915[] = {get(L2_17171->v, NM(179), SITE(21939)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t33915, uint32_t(3)); })}; call(G.mixc_1313, undefined, t33914, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L2_17171->v, NM(179), SITE(21940))))))}; call(G.css_1312, undefined, t33913, uint32_t(2)); }); set(t33917, NM(49), t33916, SITE(21941)); t33916; }); });
{ double e_18151 = 0.0;
for (; (e_18151 < wins2_18150); (e_18151 = (e_18151 + 1.0))) {
(void)({ const Value t33919 = c2_17118->v; ({ const Value t33920[] = {Value(({ double t33922 = (num(xa_18146) - (W6_18147 * 0.42)); (t33922 + ({ double t33921 = (((e_18151 * W6_18147) * 0.84) / wins2_18150); (t33921 * (truthy(j_18143) ? 1.0 : 0.7)); })); })), Value((yy_18148 - (hh_18149 * 0.72))), Value((((W6_18147 * 0.84) / wins2_18150) * 0.6)), Value(Jmax(1.0, (hh_18149 * 0.3)))}; invoke(t33919, NM(235), SITE(21942), t33920, uint32_t(4)); }); });
} }
if (!truthy(j_18143)) {
{
(void)({ Value t33925 = c2_17118->v; ({ const Value t33924 = ({ const Value t33923[] = {G.LAMP_1388, Value((0.4 + (0.5 * num(get(L2_17171->v, NM(179), SITE(21943))))))}; call(G.css_1312, undefined, t33923, uint32_t(2)); }); set(t33925, NM(49), t33924, SITE(21944)); t33924; }); });
(void)({ const Value t33926 = c2_17118->v; ({ const Value t33927[] = {Value((num(add(xa_18146, Value(((num(dir_18140) * W6_18147) / 2.0)))) - 1.0)), Value((yy_18148 - 1.6)), Value(2.0), Value(1.6)}; invoke(t33926, NM(235), SITE(21945), t33927, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t33928 = 1.0; set(c2_17118->v, NM(151), Value(t33928), SITE(21946)); t33928; });
break;
}
}
case 9: {
{
double float2_18152 = ({ double t33931 = (1.0 - num(({ const Value t33929[] = {get(L2_17171->v, NM(179), SITE(21947)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t33929, uint32_t(3)); }))); (t33931 * (1.0 - num(({ const Value t33930[] = {get(here3_17142->v, NM(69), SITE(21948)), Value(0.05), Value(0.14)}; call(G.ease_28, undefined, t33930, uint32_t(3)); })))); });
if ((float2_18152 <= 0.0)) {
break;
}
(void)({ const double t33932 = float2_18152; set(c2_17118->v, NM(151), Value(t33932), SITE(21949)); t33932; });
double Y02_18153 = ({ double t33935 = ({ Value t33933 = y_18076->v; (num(t33933) - ((90.0 + (120.0 * num(f1963(Value(1.0), undefined, i_18073)))) * m3_18074)); }); (t33935 - (std::sin(num(({ double t33934 = (num(time_17133->v) * 0.07); add(Value(t33934), get(i_18073, NM(72), SITE(21950))); }))) * 6.0)); }); Value x12_18154 = ({ Value t33937 = X_18075->v; add(t33937, Value(((140.0 * std::sin(num(({ double t33936 = (num(time_17133->v) * 0.009); add(Value(t33936), get(i_18073, NM(72), SITE(21951))); })))) * m3_18074))); }); double R3_18155 = ((9.5 * m3_18074) * 1.4);
(void)({ const Value t33938 = c2_17118->v; invoke(t33938, NM(132), SITE(21952), nullptr, uint32_t(0)); });
(void)({ const Value t33939 = c2_17118->v; ({ const Value t33940[] = {x12_18154, Value(Y02_18153), Value(R3_18155), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t33939, NM(146), SITE(21953), t33940, uint32_t(5)); }); });
(void)({ const Value t33941 = c2_17118->v; ({ const Value t33942[] = {add(x12_18154, Value((R3_18155 * 0.5))), Value((Y02_18153 + (R3_18155 * 1.1))), add(x12_18154, Value((R3_18155 * 0.16))), Value((Y02_18153 + (R3_18155 * 1.45)))}; invoke(t33941, NM(322), SITE(21954), t33942, uint32_t(4)); }); });
(void)({ const Value t33943 = c2_17118->v; ({ const Value t33944[] = {Value((num(x12_18154) - (R3_18155 * 0.16))), Value((Y02_18153 + (R3_18155 * 1.45)))}; invoke(t33943, NM(138), SITE(21955), t33944, uint32_t(2)); }); });
(void)({ const Value t33945 = c2_17118->v; ({ const Value t33946[] = {Value((num(x12_18154) - (R3_18155 * 0.5))), Value((Y02_18153 + (R3_18155 * 1.1))), Value((num(x12_18154) - (R3_18155 * 0.93))), Value((Y02_18153 + (R3_18155 * 0.36)))}; invoke(t33945, NM(322), SITE(21956), t33946, uint32_t(4)); }); });
(void)f1968(c2_17118);
(void)({ const Value t33947 = c2_17118->v; invoke(t33947, NM(132), SITE(21957), nullptr, uint32_t(0)); });
(void)({ const Value t33948 = c2_17118->v; ({ const Value t33949[] = {x12_18154, Value(Y02_18153), Value((R3_18155 * 0.42)), Value(R3_18155), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t33948, NM(133), SITE(21958), t33949, uint32_t(7)); }); });
(void)({ Value t33951 = c2_17118->v; ({ const Value t33950 = f1964(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t33951, NM(49), t33950, SITE(21959)); t33950; }); });
(void)({ const Value t33952 = c2_17118->v; invoke(t33952, NM(134), SITE(21960), nullptr, uint32_t(0)); });
(void)({ const Value t33953 = c2_17118->v; ({ const Value t33954[] = {x12_18154, Value((Y02_18153 - R3_18155))}; invoke(t33953, NM(139), SITE(21961), t33954, uint32_t(2)); }); });
(void)({ const Value t33955 = c2_17118->v; ({ const Value t33956[] = {x12_18154, Value((Y02_18153 + (R3_18155 * 1.4)))}; invoke(t33955, NM(138), SITE(21962), t33956, uint32_t(2)); }); });
(void)({ const Value t33957 = c2_17118->v; ({ const Value t33958[] = {Value((num(x12_18154) - 1.4)), Value((Y02_18153 + (R3_18155 * 1.75))), Value(2.8), Value(2.0)}; invoke(t33957, NM(227), SITE(21963), t33958, uint32_t(4)); }); });
(void)({ const Value t33959 = c2_17118->v; invoke(t33959, NM(136), SITE(21964), nullptr, uint32_t(0)); });
(void)({ const double t33960 = 1.0; set(c2_17118->v, NM(151), Value(t33960), SITE(21965)); t33960; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_18073, NM(140), SITE(21966)), TX(1639))) {
{
(void)({ const Value t33961 = c2_17118->v; invoke(t33961, NM(132), SITE(21967), nullptr, uint32_t(0)); });
(void)f1967(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_17118, X_18075, m3_18074, y_18076);
(void)f1967(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_17118, X_18075, m3_18074, y_18076);
(void)f1967(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_17118, X_18075, m3_18074, y_18076);
(void)f1968(c2_17118);
for (Walk t33962(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t33962.next();) { const Value t33963 = listOf(t33962.now()); Value a2_18159 = element(t33963, 0.0); Value T5_18160 = element(t33963, 1.0);
{
(void)({ const Value t33964 = col_18081; set(c2_17118->v, NM(49), t33964, SITE(21968)); t33964; });
(void)({ const Value t33965 = c2_17118->v; invoke(t33965, NM(132), SITE(21969), nullptr, uint32_t(0)); });
(void)({ const Value t33966 = c2_17118->v; ({ const Value t33967[] = {({ Value t33968 = X_18075->v; add(t33968, Value(((num(a2_18159) - 2.8) * m3_18074))); }), y_18076->v}; invoke(t33966, NM(139), SITE(21970), t33967, uint32_t(2)); }); });
(void)({ const Value t33969 = c2_17118->v; ({ const Value t33970[] = {({ Value t33971 = X_18075->v; add(t33971, Value(((num(a2_18159) - 1.7) * m3_18074))); }), Value(({ Value t33972 = y_18076->v; (num(t33972) - (num(T5_18160) * m3_18074)); }))}; invoke(t33969, NM(138), SITE(21971), t33970, uint32_t(2)); }); });
(void)({ const Value t33973 = c2_17118->v; ({ const Value t33974[] = {({ Value t33975 = X_18075->v; add(t33975, Value((num(add(a2_18159, Value(1.7))) * m3_18074))); }), Value(({ Value t33976 = y_18076->v; (num(t33976) - (num(T5_18160) * m3_18074)); }))}; invoke(t33973, NM(138), SITE(21972), t33974, uint32_t(2)); }); });
(void)({ const Value t33977 = c2_17118->v; ({ const Value t33978[] = {({ Value t33979 = X_18075->v; add(t33979, Value((num(add(a2_18159, Value(2.8))) * m3_18074))); }), y_18076->v}; invoke(t33977, NM(138), SITE(21973), t33978, uint32_t(2)); }); });
(void)f1968(c2_17118);
{ double e_18161 = 0.0;
for (; (e_18161 < 14.0); (e_18161 = (e_18161 + 1.0))) {
{
Value u_18162 = f45(time_17133->v, 0.05, e_18161, Value(14.0), undefined);
(void)({ Value t33988 = c2_17118->v; Value t33989 = ({ Value t33983 = ({ Value t33981 = X_18075->v; add(t33981, Value((num(a2_18159) * m3_18074))); }); add(t33983, Value(({ double t33982 = (num(u_18162) * 46.0); (t33982 * Jsign((num(get(here3_17142->v, NM(285), SITE(21974))) - 0.0))); }))); }); double t33990 = (({ double t33985 = ({ Value t33984 = y_18076->v; (num(t33984) - (num(T5_18160) * m3_18074)); }); (t33985 - (num(u_18162) * 13.0)); }) - 1.0); double t33991 = (1.6 + (num(u_18162) * 7.0)); Value t33992 = ({ const Value t33986[] = {get(L2_17171->v, NM(238), SITE(21975)), G.WHITE8_1386, Value(0.3)}; call(G.mixc_1313, undefined, t33986, uint32_t(3)); }); double t33993 = ({ double t33987 = (0.55 * (1.0 - num(u_18162))); (t33987 * Jmin(1.0, ((num(u_18162) * 9.0) + 0.4))); }); f52(t33988, t33989, Value(t33990), t33991, t33992, Value(t33993), Value(e_18161)); });
}
} }
(void)f1969(a2_18159, T5_18160, undefined, L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076);
}
}
{ double e_18163 = 0.0;
for (; (e_18163 < 12.0); (e_18163 = (e_18163 + 1.0)), (void)({ Value t33995 = c2_17118->v; ({ const Value t33994 = f1966(Value((0.8 * (truthy(Jmod(e_18163, 3.0)) ? 1.0 : 0.8))), undefined, L2_17171, r_18077, win3_17191, haze2_18078, i_18073); set(t33995, NM(49), t33994, SITE(21976)); t33994; }); })) {
(void)({ const Value t33997 = c2_17118->v; ({ const Value t33998[] = {({ Value t33999 = X_18075->v; add(t33999, Value((((-55.0) + (e_18163 * 9.0)) * m3_18074))); }), Value(({ Value t34000 = y_18076->v; (num(t34000) - ((6.0 + (8.0 * num(f1963(Value(3.0), Value(e_18163), i_18073)))) * m3_18074)); })), Value(1.4), Value(1.2)}; invoke(t33997, NM(235), SITE(21977), t33998, uint32_t(4)); }); });
} }
break;
}
}
double n3_18156 = 22.0; Value q2_18157 = f2115(Value(0.17), Value(m3_18074), undefined, st4_17121, f3_17139); Value win4_18158 = Value(array());
(void)({ const Value t34001 = c2_17118->v; invoke(t34001, NM(132), SITE(21978), nullptr, uint32_t(0)); });
{ double j_18164 = 0.0;
for (; (j_18164 < n3_18156); (j_18164 = (j_18164 + 1.0))) {
{
double a2_18165 = ({ double t34003 = ((j_18164 - (n3_18156 / 2.0)) * 46.0); (t34003 + (num(f1963(Value(1.0), Value(j_18164), i_18073)) * 24.0)); }); double mid6_18166 = (1.0 - (std::fabs((j_18164 - (n3_18156 / 2.0))) / (n3_18156 / 2.0))); double hh_18167 = (({ double t34004 = (14.0 + (26.0 * num(f1963(Value(2.0), Value(j_18164), i_18073)))); (t34004 + (((90.0 * mid6_18166) * mid6_18166) * num(f1963(Value(3.0), Value(j_18164), i_18073)))); }) * num(q2_18157)); double W6_18168 = ((22.0 + (26.0 * num(f1963(Value(4.0), Value(j_18164), i_18073)))) * num(q2_18157));
(void)f1967(Value(a2_18165), Value(0.0), Value(W6_18168), Value(hh_18167), c2_17118, X_18075, m3_18074, y_18076);
{ double e_18169 = 0.0;
for (; (e_18169 < 9.0); (e_18169 = (e_18169 + 1.0))) {
if (less(({ double t34006 = (20.0 + e_18169); f1963(Value(t34006), Value(j_18164), i_18073); }), Value(0.55), 0)) {
(void)({ const Value t34007 = win4_18158; ({ const Value t34008[] = {listed({Value(((a2_18165 + ((W6_18168 * num(({ double t34009 = (30.0 + e_18169); f1963(Value(t34009), Value(j_18164), i_18073); }))) * 0.85)) + 2.0)), Value((hh_18167 * (0.12 + (0.8 * num(({ double t34010 = (40.0 + e_18169); f1963(Value(t34010), Value(j_18164), i_18073); }))))))})}; invoke(t34007, NM(5), SITE(21979), t34008, uint32_t(1)); }); });
}
} }
if ((hh_18167 > (85.0 * num(q2_18157)))) {
(void)f1969(Value((a2_18165 + (W6_18168 / 2.0))), Value((hh_18167 + 2.0)), Value(0.9), L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076);
}
(void)({ const Value t34011 = col_18081; set(c2_17118->v, NM(49), t34011, SITE(21980)); t34011; });
}
} }
(void)f1968(c2_17118);
{ double e_18170 = 0.0;
for (; (e_18170 < 5.0); (e_18170 = (e_18170 + 1.0))) {
{
(void)({ Value t34017 = c2_17118->v; ({ const Value t34016 = ({ const Value t34013[] = {G.WARM7_1385, Value(((({ Value t34015 = ({ const Value t34014[] = {get(L2_17171->v, NM(321), SITE(21981)), Value(((e_18170 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1348, undefined, t34014, uint32_t(5)); }); (num(t34015) * (less(hour_17187->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_18078))) * 0.8))}; call(G.css_1312, undefined, t34013, uint32_t(2)); }); set(t34017, NM(49), t34016, SITE(21982)); t34016; }); });
{ double j_18171 = e_18170;
for (; ({ double t34019 = j_18171; less(Value(t34019), lengthOf(win4_18158, SITE(21983)), 0); }); (void)(j_18171 = (j_18171 + 5.0))) {
(void)({ const Value t34020 = c2_17118->v; ({ const Value t34021[] = {({ Value t34022 = X_18075->v; add(t34022, Value((num(element(element(win4_18158, j_18171), 0.0)) * m3_18074))); }), Value(({ Value t34023 = y_18076->v; (num(t34023) - (num(element(element(win4_18158, j_18171), 1.0)) * m3_18074)); })), Value(1.1), Value(1.1)}; invoke(t34020, NM(235), SITE(21984), t34021, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_18172 = ({ Value t34024 = y_18076->v; Jmin(num(t34024), f2095(Value(6.0), get(i_18073, NM(74), SITE(21985)), yh_17147, H0_17144, f3_17139, dz_17131)); }); double T5_18173 = 34.0; Value tw_18174 = X_18075->v; double ty_18175 = gy_18172;
(void)(y_18076->v = Value(gy_18172));
(void)({ const Value t34025 = soil_18082; set(c2_17118->v, NM(49), t34025, SITE(21986)); t34025; });
(void)({ const Value t34026 = c2_17118->v; invoke(t34026, NM(132), SITE(21987), nullptr, uint32_t(0)); });
(void)({ const Value t34027 = c2_17118->v; ({ const Value t34028[] = {Value((num(X_18075->v) - (95.0 * m3_18074))), add(y_18076->v, Value((7.0 * m3_18074)))}; invoke(t34027, NM(139), SITE(21988), t34028, uint32_t(2)); }); });
(void)({ const Value t34029 = c2_17118->v; ({ const Value t34030[] = {Value((num(X_18075->v) - (40.0 * m3_18074))), Value((num(y_18076->v) - (1.0 * m3_18074))), X_18075->v, y_18076->v}; invoke(t34029, NM(322), SITE(21989), t34030, uint32_t(4)); }); });
(void)({ const Value t34031 = c2_17118->v; ({ const Value t34032[] = {add(X_18075->v, Value((60.0 * m3_18074))), y_18076->v, add(X_18075->v, Value((120.0 * m3_18074))), add(y_18076->v, Value((7.0 * m3_18074)))}; invoke(t34031, NM(322), SITE(21990), t34032, uint32_t(4)); }); });
(void)f1968(c2_17118);
(void)({ const Value t34033 = col_18081; set(c2_17118->v, NM(49), t34033, SITE(21991)); t34033; });
(void)({ const Value t34034 = c2_17118->v; invoke(t34034, NM(132), SITE(21992), nullptr, uint32_t(0)); });
(void)({ const Value t34035 = c2_17118->v; ({ const Value t34036[] = {Value((num(X_18075->v) - (3.6 * m3_18074))), y_18076->v}; invoke(t34035, NM(139), SITE(21993), t34036, uint32_t(2)); }); });
(void)({ const Value t34037 = c2_17118->v; ({ const Value t34038[] = {Value((num(X_18075->v) - (2.2 * m3_18074))), Value((num(y_18076->v) - (T5_18173 * m3_18074)))}; invoke(t34037, NM(138), SITE(21994), t34038, uint32_t(2)); }); });
(void)({ const Value t34039 = c2_17118->v; ({ const Value t34040[] = {add(X_18075->v, Value((2.2 * m3_18074))), Value((num(y_18076->v) - (T5_18173 * m3_18074)))}; invoke(t34039, NM(138), SITE(21995), t34040, uint32_t(2)); }); });
(void)({ const Value t34041 = c2_17118->v; ({ const Value t34042[] = {add(X_18075->v, Value((3.6 * m3_18074))), y_18076->v}; invoke(t34041, NM(138), SITE(21996), t34042, uint32_t(2)); }); });
(void)f1968(c2_17118);
(void)({ Value t34044 = c2_17118->v; ({ const Value t34043 = f1964(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t34044, NM(49), t34043, SITE(21997)); t34043; }); });
(void)({ const Value t34045 = c2_17118->v; invoke(t34045, NM(132), SITE(21998), nullptr, uint32_t(0)); });
for (Walk t34046(listed({Value(0.24), Value(0.62)})); t34046.next();) { Value u_18176 = t34046.now();
{
double a2_18177 = (3.6 - (1.4 * num(u_18176))); double b_18178 = (3.6 - (1.4 * num(add(u_18176, Value(0.19)))));
(void)({ const Value t34047 = c2_17118->v; ({ const Value t34048[] = {Value((num(X_18075->v) - (a2_18177 * m3_18074))), Value(({ Value t34049 = y_18076->v; (num(t34049) - ((T5_18173 * num(u_18176)) * m3_18074)); }))}; invoke(t34047, NM(139), SITE(21999), t34048, uint32_t(2)); }); });
(void)({ const Value t34050 = c2_17118->v; ({ const Value t34051[] = {Value((num(X_18075->v) - (b_18178 * m3_18074))), Value(({ Value t34052 = y_18076->v; (num(t34052) - ((T5_18173 * num(add(u_18176, Value(0.19)))) * m3_18074)); }))}; invoke(t34050, NM(138), SITE(22000), t34051, uint32_t(2)); }); });
(void)({ const Value t34053 = c2_17118->v; ({ const Value t34054[] = {add(X_18075->v, Value((b_18178 * m3_18074))), Value(({ Value t34055 = y_18076->v; (num(t34055) - ((T5_18173 * num(add(u_18176, Value(0.19)))) * m3_18074)); }))}; invoke(t34053, NM(138), SITE(22001), t34054, uint32_t(2)); }); });
(void)({ const Value t34056 = c2_17118->v; ({ const Value t34057[] = {add(X_18075->v, Value((a2_18177 * m3_18074))), Value(({ Value t34058 = y_18076->v; (num(t34058) - ((T5_18173 * num(u_18176)) * m3_18074)); }))}; invoke(t34056, NM(138), SITE(22002), t34057, uint32_t(2)); }); });
}
}
(void)({ const Value t34059 = c2_17118->v; invoke(t34059, NM(134), SITE(22003), nullptr, uint32_t(0)); });
(void)({ const Value t34060 = c2_17118->v; invoke(t34060, NM(132), SITE(22004), nullptr, uint32_t(0)); });
(void)f1967(Value((-1.8)), Value(T5_18173), Value(3.6), Value(3.6), c2_17118, X_18075, m3_18074, y_18076);
(void)f1967(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_17118, X_18075, m3_18074, y_18076);
(void)f1968(c2_17118);
if (less(get(L2_17171->v, NM(179), SITE(22005)), Value(0.02), 1)) {
{
Value a2_18179 = ({ double t34061 = ((num(time_17133->v) * G.TAU30_1375) / 10.0); add(Value(t34061), get(i_18073, NM(72), SITE(22006))); }); double A4_18180 = ({ Value t34063 = ({ const Value t34062[] = {get(L2_17171->v, NM(321), SITE(22007)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1348, undefined, t34062, uint32_t(5)); }); (num(t34063) * (1.0 - (0.3 * num(get(here3_17142->v, NM(159), SITE(22008)))))); });
for (Walk t34064(listed({Value(0.0), Value(M_PI)})); t34064.next();) { Value q2_18182 = t34064.now();
{
double reach5_18183 = std::cos(num(add(a2_18179, q2_18182))); double len2_18184 = (((190.0 * std::fabs(reach5_18183)) * num(k_17138->v)) / 6.0); double to_18185 = std::sin(num(add(a2_18179, q2_18182)));
Value gg_18186 = ({ const Value t34065 = c2_17118->v; ({ const Value t34066[] = {tw_18174, Value(0.0), add(tw_18174, Value((Jsign(reach5_18183) * Jmax(8.0, len2_18184)))), Value(0.0)}; invoke(t34065, NM(225), SITE(22009), t34066, uint32_t(4)); }); });
(void)({ const Value t34067 = gg_18186; ({ const Value t34068[] = {Value(0.0), ({ const Value t34069[] = {G.LAMP_1388, Value(((A4_18180 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_17142->v, NM(157), SITE(22010))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_18185)))))}; call(G.css_1312, undefined, t34069, uint32_t(2)); })}; invoke(t34067, NM(226), SITE(22011), t34068, uint32_t(2)); }); });
(void)({ const Value t34070 = gg_18186; ({ const Value t34071[] = {Value(1.0), ({ const Value t34072[] = {G.LAMP_1388, Value(0.0)}; call(G.css_1312, undefined, t34072, uint32_t(2)); })}; invoke(t34070, NM(226), SITE(22012), t34071, uint32_t(2)); }); });
(void)({ const Value t34073 = gg_18186; set(c2_17118->v, NM(49), t34073, SITE(22013)); t34073; });
(void)({ const Value t34074 = c2_17118->v; invoke(t34074, NM(132), SITE(22014), nullptr, uint32_t(0)); });
(void)({ const Value t34075 = c2_17118->v; ({ const Value t34076[] = {tw_18174, Value((ty_18175 - ((T5_18173 + 1.8) * m3_18074)))}; invoke(t34075, NM(139), SITE(22015), t34076, uint32_t(2)); }); });
(void)({ const Value t34077 = c2_17118->v; ({ const Value t34078[] = {add(tw_18174, Value((Jsign(reach5_18183) * len2_18184))), Value((((ty_18175 - ((T5_18173 + 1.8) * m3_18074)) - 5.0) - (to_18185 * 3.0)))}; invoke(t34077, NM(138), SITE(22016), t34078, uint32_t(2)); }); });
(void)({ const Value t34079 = c2_17118->v; ({ const Value t34080[] = {add(tw_18174, Value((Jsign(reach5_18183) * len2_18184))), Value((((ty_18175 - ((T5_18173 + 1.8) * m3_18074)) + 5.0) - (to_18185 * 3.0)))}; invoke(t34079, NM(138), SITE(22017), t34080, uint32_t(2)); }); });
(void)({ const Value t34081 = c2_17118->v; invoke(t34081, NM(134), SITE(22018), nullptr, uint32_t(0)); });
}
}
double flash4_18181 = (Jpow(Jmax(0.0, std::sin(num(a2_18179))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_18179)))), 24.0));
(void)({ Value t34084 = c2_17118->v; ({ const Value t34083 = ({ const Value t34082[] = {G.LAMP_1388, Value((A4_18180 * (0.45 + (0.55 * flash4_18181))))}; call(G.css_1312, undefined, t34082, uint32_t(2)); }); set(t34084, NM(49), t34083, SITE(22019)); t34083; }); });
(void)({ const Value t34085 = c2_17118->v; invoke(t34085, NM(132), SITE(22020), nullptr, uint32_t(0)); });
(void)({ const Value t34086 = c2_17118->v; ({ const Value t34087[] = {tw_18174, Value((ty_18175 - ((T5_18173 + 1.8) * m3_18074))), Value((1.4 + (2.4 * flash4_18181))), Value(0.0), Value(G.TAU30_1375)}; invoke(t34086, NM(146), SITE(22021), t34087, uint32_t(5)); }); });
(void)({ const Value t34088 = c2_17118->v; invoke(t34088, NM(134), SITE(22022), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_18187 = ((less(f1963(Value(1.0), undefined, i_18073), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_18188 = ({ Value t34090 = ({ Value t34089 = get(i_18073, NM(81), SITE(22023)); add(t34089, Value(((Jmod(num(time_17133->v), 3600.0) * u_18187) * 0.5))); }); f2094(t34090, get(i_18073, NM(74), SITE(22024)), carX_17145, s2_17141, f3_17139, dz_17131); }); double W6_18189 = Jmax((210.0 * m3_18074), 13.0); double y02_18190 = f2095(Value(0.0), get(i_18073, NM(74), SITE(22025)), yh_17147, H0_17144, f3_17139, dz_17131); double d_18191 = Jsign(u_18187); double q2_18192 = (W6_18189 / 210.0);
if (less(Value(y02_18190), bot_17148->v, 1)) {
break;
}
(void)(X_18075->v = x12_18188);
(void)({ const Value t34091 = c2_17118->v; invoke(t34091, NM(132), SITE(22026), nullptr, uint32_t(0)); });
(void)({ const Value t34092 = c2_17118->v; ({ const Value t34093[] = {Value((num(X_18075->v) - ((d_18191 * W6_18189) / 2.0))), Value(y02_18190)}; invoke(t34092, NM(139), SITE(22027), t34093, uint32_t(2)); }); });
(void)({ const Value t34094 = c2_17118->v; ({ const Value t34095[] = {Value((num(X_18075->v) - ((d_18191 * W6_18189) * 0.53))), Value((y02_18190 - (14.0 * q2_18192)))}; invoke(t34094, NM(138), SITE(22028), t34095, uint32_t(2)); }); });
(void)({ const Value t34096 = c2_17118->v; ({ const Value t34097[] = {add(X_18075->v, Value(((d_18191 * W6_18189) * 0.56))), Value((y02_18190 - (16.0 * q2_18192)))}; invoke(t34096, NM(138), SITE(22029), t34097, uint32_t(2)); }); });
(void)({ const Value t34098 = c2_17118->v; ({ const Value t34099[] = {add(X_18075->v, Value(((d_18191 * W6_18189) / 2.0))), Value(y02_18190)}; invoke(t34098, NM(138), SITE(22030), t34099, uint32_t(2)); }); });
(void)({ const Value t34100 = c2_17118->v; invoke(t34100, NM(137), SITE(22031), nullptr, uint32_t(0)); });
(void)f1968(c2_17118);
(void)({ Value t34102 = c2_17118->v; ({ const Value t34101 = f1964(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t34102, NM(49), t34101, SITE(22032)); t34101; }); });
(void)({ const Value t34103 = c2_17118->v; invoke(t34103, NM(132), SITE(22033), nullptr, uint32_t(0)); });
(void)({ const Value t34104 = c2_17118->v; ({ const Value t34105[] = {Value(({ double t34106 = (num(X_18075->v) - ((d_18191 * W6_18189) * 0.47)); Jmin(t34106, (num(X_18075->v) - ((d_18191 * W6_18189) * 0.36))); })), Value((y02_18190 - (38.0 * q2_18192))), Value((W6_18189 * 0.11)), Value((24.0 * q2_18192))}; invoke(t34104, NM(227), SITE(22034), t34105, uint32_t(4)); }); });
if (less(f1963(Value(2.0), undefined, i_18073), Value(0.6), 0)) {
{ double e_18193 = 0.0;
for (; (e_18193 < 6.0); (e_18193 = (e_18193 + 1.0))) {
(void)({ const Value t34108 = c2_17118->v; ({ const Value t34109[] = {Value((num(({ Value t34110 = X_18075->v; add(t34110, Value(((d_18191 * W6_18189) * ((-0.3) + (e_18193 * 0.125))))); })) - (W6_18189 * 0.05))), Value((y02_18190 - ((22.0 + (9.0 * num(f1963(Value(3.0), Value(e_18193), i_18073)))) * q2_18192))), Value((W6_18189 * 0.1)), Value(((8.0 + (9.0 * num(f1963(Value(3.0), Value(e_18193), i_18073)))) * q2_18192))}; invoke(t34108, NM(227), SITE(22035), t34109, uint32_t(4)); }); });
} }
}
(void)f1968(c2_17118);
(void)({ Value t34112 = c2_17118->v; ({ const Value t34111 = f1966(Value(0.9), undefined, L2_17171, r_18077, win3_17191, haze2_18078, i_18073); set(t34112, NM(49), t34111, SITE(22036)); t34111; }); });
(void)({ const Value t34113 = c2_17118->v; ({ const Value t34114[] = {Value((num(X_18075->v) - ((d_18191 * W6_18189) * 0.43))), Value((y02_18190 - (33.0 * q2_18192))), Value(1.4), Value(1.2)}; invoke(t34113, NM(235), SITE(22037), t34114, uint32_t(4)); }); });
(void)({ Value t34117 = c2_17118->v; ({ const Value t34116 = ({ const Value t34115[] = {G.WHITE8_1386, Value((num(get(L2_17171->v, NM(292), SITE(22038))) * 0.8))}; call(G.css_1312, undefined, t34115, uint32_t(2)); }); set(t34117, NM(49), t34116, SITE(22039)); t34116; }); });
(void)({ const Value t34118 = c2_17118->v; ({ const Value t34119[] = {add(X_18075->v, Value(((d_18191 * W6_18189) * 0.46))), Value((y02_18190 - (30.0 * q2_18192))), Value(1.2), Value(1.2)}; invoke(t34118, NM(235), SITE(22040), t34119, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_18076->v = Value(f2095(Value(3.0), get(i_18073, NM(74), SITE(22041)), yh_17147, H0_17144, f3_17139, dz_17131)));
(void)({ const double t34120 = Jmax(1.0, (1.5 * m3_18074)); set(c2_17118->v, NM(135), Value(t34120), SITE(22042)); t34120; });
(void)({ Value t34122 = c2_17118->v; ({ const Value t34121 = f1964(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t34122, NM(131), t34121, SITE(22043)); t34121; }); });
(void)({ const Value t34123 = c2_17118->v; invoke(t34123, NM(132), SITE(22044), nullptr, uint32_t(0)); });
(void)f1967(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_17118, X_18075, m3_18074, y_18076);
(void)f1968(c2_17118);
for (Walk t34124(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t34124.next();) { Value a2_18194 = t34124.now();
{
double up6_18195 = (less(f1963(Value(1.0), add(a2_18194, Value(200.0)), i_18073), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t34125 = c2_17118->v; invoke(t34125, NM(132), SITE(22045), nullptr, uint32_t(0)); });
(void)({ const Value t34126 = c2_17118->v; ({ const Value t34127[] = {({ Value t34128 = X_18075->v; add(t34128, Value(((num(a2_18194) - 9.0) * m3_18074))); }), y_18076->v}; invoke(t34126, NM(139), SITE(22046), t34127, uint32_t(2)); }); });
(void)({ const Value t34129 = c2_17118->v; ({ const Value t34130[] = {({ Value t34131 = X_18075->v; add(t34131, Value(((num(a2_18194) - 7.0) * m3_18074))); }), Value((num(y_18076->v) - (42.0 * m3_18074)))}; invoke(t34129, NM(138), SITE(22047), t34130, uint32_t(2)); }); });
(void)({ const Value t34132 = c2_17118->v; ({ const Value t34133[] = {({ Value t34134 = X_18075->v; add(t34134, Value((num(add(a2_18194, Value(9.0))) * m3_18074))); }), Value((num(y_18076->v) - (42.0 * m3_18074)))}; invoke(t34132, NM(138), SITE(22048), t34133, uint32_t(2)); }); });
(void)({ const Value t34135 = c2_17118->v; ({ const Value t34136[] = {({ Value t34137 = X_18075->v; add(t34137, Value((num(add(a2_18194, Value(11.0))) * m3_18074))); }), y_18076->v}; invoke(t34135, NM(138), SITE(22049), t34136, uint32_t(2)); }); });
(void)({ const Value t34138 = c2_17118->v; ({ const Value t34139[] = {({ Value t34140 = X_18075->v; add(t34140, Value(((num(a2_18194) - 30.0) * m3_18074))); }), Value((num(y_18076->v) - (42.0 * m3_18074)))}; invoke(t34138, NM(139), SITE(22050), t34139, uint32_t(2)); }); });
(void)({ const Value t34141 = c2_17118->v; ({ const Value t34142[] = {({ Value t34143 = X_18075->v; add(t34143, Value((num(add(a2_18194, Value(9.0))) * m3_18074))); }), Value((num(y_18076->v) - (42.0 * m3_18074)))}; invoke(t34141, NM(138), SITE(22051), t34142, uint32_t(2)); }); });
(void)({ const Value t34144 = c2_17118->v; ({ const Value t34145[] = {({ Value t34146 = X_18075->v; add(t34146, Value((num(add(a2_18194, Value((truthy(up6_18195) ? 26.0 : 58.0)))) * m3_18074))); }), Value((num(y_18076->v) - ((truthy(up6_18195) ? 88.0 : 42.0) * m3_18074)))}; invoke(t34144, NM(138), SITE(22052), t34145, uint32_t(2)); }); });
(void)({ const Value t34147 = c2_17118->v; ({ const Value t34148[] = {({ Value t34149 = X_18075->v; add(t34149, Value((num(add(a2_18194, Value(1.0))) * m3_18074))); }), Value((num(y_18076->v) - (42.0 * m3_18074)))}; invoke(t34147, NM(139), SITE(22053), t34148, uint32_t(2)); }); });
(void)({ const Value t34150 = c2_17118->v; ({ const Value t34151[] = {({ Value t34152 = X_18075->v; add(t34152, Value((num(add(a2_18194, Value(3.0))) * m3_18074))); }), Value((num(y_18076->v) - (62.0 * m3_18074)))}; invoke(t34150, NM(138), SITE(22054), t34151, uint32_t(2)); }); });
(void)({ const Value t34153 = c2_17118->v; ({ const Value t34154[] = {({ Value t34155 = X_18075->v; add(t34155, Value((num(add(a2_18194, Value((truthy(up6_18195) ? 20.0 : 40.0)))) * m3_18074))); }), Value((num(y_18076->v) - ((truthy(up6_18195) ? 72.0 : 42.0) * m3_18074)))}; invoke(t34153, NM(138), SITE(22055), t34154, uint32_t(2)); }); });
(void)({ const Value t34156 = c2_17118->v; invoke(t34156, NM(136), SITE(22056), nullptr, uint32_t(0)); });
(void)f1969(add(a2_18194, Value(3.0)), Value(63.0), Value(0.8), L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076);
}
}
(void)({ Value t34158 = c2_17118->v; ({ const Value t34157 = f1966(Value(0.85), undefined, L2_17171, r_18077, win3_17191, haze2_18078, i_18073); set(t34158, NM(49), t34157, SITE(22057)); t34157; }); });
{ double e_18196 = 0.0;
for (; (e_18196 < 16.0); (e_18196 = (e_18196 + 1.0))) {
(void)({ const Value t34160 = c2_17118->v; ({ const Value t34161[] = {({ Value t34162 = X_18075->v; add(t34162, Value((((-150.0) + (e_18196 * 20.0)) * m3_18074))); }), Value(({ Value t34163 = y_18076->v; (num(t34163) - ((4.0 + (9.0 * num(f1963(Value(5.0), Value(e_18196), i_18073)))) * m3_18074)); })), Value(1.3), Value(1.2)}; invoke(t34160, NM(235), SITE(22058), t34161, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_18197 = listed({Value((num(X_18075->v) - (130.0 * m3_18074))), Value((num(y_18076->v) - (20.0 * m3_18074)))}); double gy_18198 = ({ Value t34166 = ({ const Value t34164 = land_17136->v; ({ const Value t34165[] = {add(get(i_18073, NM(81), SITE(22059)), Value(190.0)), get(i_18073, NM(74), SITE(22060))}; invoke(t34164, NM(6), SITE(22061), t34165, uint32_t(2)); }); }); f2095(t34166, get(i_18073, NM(74), SITE(22062)), yh_17147, H0_17144, f3_17139, dz_17131); }); Value M1_18199 = listed({add(X_18075->v, Value((190.0 * m3_18074))), Value(Jmin((gy_18198 - (46.0 * m3_18074)), (num(y_18076->v) - (60.0 * m3_18074))))}); Value M22_18200 = listed({add(X_18075->v, Value((520.0 * m3_18074))), Value((num(element(M1_18199, 1.0)) - (250.0 * m3_18074)))}); Value ga0_18202 = get(c2_17118->v, NM(151), SITE(22063));
(void)({ const Value t34167 = c2_17118->v; invoke(t34167, NM(132), SITE(22064), nullptr, uint32_t(0)); });
for (Walk t34168(listed({Value((-3.4)), Value(3.4)})); t34168.next();) { Value e_18209 = t34168.now();
{
(void)({ const Value t34169 = c2_17118->v; ({ const Value t34170[] = {({ Value t34171 = element(M1_18199, 0.0); add(t34171, Value((num(e_18209) * m3_18074))); }), Value((gy_18198 + (2.0 * m3_18074)))}; invoke(t34169, NM(139), SITE(22065), t34170, uint32_t(2)); }); });
(void)({ const Value t34172 = c2_17118->v; ({ const Value t34173[] = {add(element(M1_18199, 0.0), Value(((Jsign(num(e_18209)) * 0.9) * m3_18074))), Value((num(element(M1_18199, 1.0)) - (2.0 * m3_18074)))}; invoke(t34172, NM(138), SITE(22066), t34173, uint32_t(2)); }); });
}
}
{ double e_18210 = 0.0;
for (; (e_18210 < 5.0); (e_18210 = (e_18210 + 1.0))) {
{
double k0_18213 = (e_18210 / 5.0); double k1_18214 = ((e_18210 + 1.0) / 5.0);
(void)({ const Value t34175 = c2_17118->v; ({ const Value t34176[] = {Value(({ Value t34177 = element(M1_18199, 0.0); (num(t34177) - f1973(k0_18213, m3_18074)); })), Value(f1974(k0_18213, gy_18198, M1_18199))}; invoke(t34175, NM(139), SITE(22067), t34176, uint32_t(2)); }); });
(void)({ const Value t34178 = c2_17118->v; ({ const Value t34179[] = {({ Value t34180 = element(M1_18199, 0.0); add(t34180, Value(f1973(k1_18214, m3_18074))); }), Value(f1974(k1_18214, gy_18198, M1_18199))}; invoke(t34178, NM(138), SITE(22068), t34179, uint32_t(2)); }); });
(void)({ const Value t34181 = c2_17118->v; ({ const Value t34182[] = {({ Value t34183 = element(M1_18199, 0.0); add(t34183, Value(f1973(k0_18213, m3_18074))); }), Value(f1974(k0_18213, gy_18198, M1_18199))}; invoke(t34181, NM(139), SITE(22069), t34182, uint32_t(2)); }); });
(void)({ const Value t34184 = c2_17118->v; ({ const Value t34185[] = {Value(({ Value t34186 = element(M1_18199, 0.0); (num(t34186) - f1973(k1_18214, m3_18074)); })), Value(f1974(k1_18214, gy_18198, M1_18199))}; invoke(t34184, NM(138), SITE(22070), t34185, uint32_t(2)); }); });
}
} }
(void)({ const Value t34187 = c2_17118->v; ({ const Value t34188[] = {Value((num(element(M1_18199, 0.0)) - (4.0 * m3_18074))), element(M1_18199, 1.0)}; invoke(t34187, NM(139), SITE(22071), t34188, uint32_t(2)); }); });
(void)({ const Value t34189 = c2_17118->v; ({ const Value t34190[] = {add(element(M1_18199, 0.0), Value((4.0 * m3_18074))), element(M1_18199, 1.0)}; invoke(t34189, NM(138), SITE(22072), t34190, uint32_t(2)); }); });
(void)({ const Value t34191 = c2_17118->v; invoke(t34191, NM(136), SITE(22073), nullptr, uint32_t(0)); });
(void)({ const Value t34192 = c2_17118->v; invoke(t34192, NM(132), SITE(22074), nullptr, uint32_t(0)); });
{ double e_18217 = 0.0;
for (; (e_18217 <= 10.0); (e_18217 = (e_18217 + 1.0))) {
(void)({ const Value t34194 = c2_17118->v; ({ Arr* t34195 = array(1); spread(t34195, f1972(M0_18197, M1_18199, 12.0, (e_18217 / 10.0), m3_18074)); const Value t34195r = invoke(t34194, NM(138), SITE(22075), t34195->a, uint32_t(t34195->n)); keep(t34195); t34195r; }); });
} }
(void)({ const Value t34196 = c2_17118->v; invoke(t34196, NM(136), SITE(22076), nullptr, uint32_t(0)); });
{ double e_18218 = 0.0;
for (; (e_18218 < 12.0); (e_18218 = (e_18218 + 1.0))) {
{
(void)({ Value t34199 = c2_17118->v; ({ const double t34198 = (num(ga0_18202) * (1.0 - ((e_18218 + 0.5) / 12.0))); set(t34199, NM(151), Value(t34198), SITE(22077)); t34198; }); });
(void)({ const Value t34200 = c2_17118->v; invoke(t34200, NM(132), SITE(22078), nullptr, uint32_t(0)); });
(void)({ const Value t34201 = c2_17118->v; ({ Arr* t34202 = array(1); spread(t34202, f1972(M1_18199, M22_18200, 20.0, (e_18218 / 12.0), m3_18074)); const Value t34202r = invoke(t34201, NM(139), SITE(22079), t34202->a, uint32_t(t34202->n)); keep(t34202); t34202r; }); });
(void)({ const Value t34203 = c2_17118->v; ({ Arr* t34204 = array(1); spread(t34204, f1972(M1_18199, M22_18200, 20.0, ((e_18218 + 1.0) / 12.0), m3_18074)); const Value t34204r = invoke(t34203, NM(138), SITE(22080), t34204->a, uint32_t(t34204->n)); keep(t34204); t34204r; }); });
(void)({ const Value t34205 = c2_17118->v; invoke(t34205, NM(136), SITE(22081), nullptr, uint32_t(0)); });
}
} }
for (Walk t34206(listed({Value(0.0), Value(0.5)})); t34206.next();) { Value p_18219 = t34206.now();
{
double u_18220 = std::fabs(((Jmod(num(add(Value((num(time_17133->v) / 240.0)), p_18219)), 1.0) * 2.0) - 1.0)); const Value t34207 = listOf(((u_18220 < 0.5) ? f1972(M0_18197, M1_18199, 12.0, (u_18220 * 2.0), m3_18074) : f1972(M1_18199, M22_18200, 20.0, ((u_18220 * 2.0) - 1.0), m3_18074))); Value gx_18221 = element(t34207, 0.0); Value g1_18222 = element(t34207, 1.0);
(void)({ Value t34210 = c2_17118->v; ({ const double t34209 = (num(ga0_18202) * (1.0 - num(({ const Value t34208[] = {Value(u_18220), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t34208, uint32_t(3)); })))); set(t34210, NM(151), Value(t34209), SITE(22082)); t34209; }); });
if (less(get(c2_17118->v, NM(151), SITE(22083)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t34211 = col_18081; set(c2_17118->v, NM(49), t34211, SITE(22084)); t34211; });
(void)({ const Value t34212 = c2_17118->v; invoke(t34212, NM(132), SITE(22085), nullptr, uint32_t(0)); });
(void)({ const Value t34213 = c2_17118->v; ({ const Value t34214[] = {gx_18221, g1_18222}; invoke(t34213, NM(139), SITE(22086), t34214, uint32_t(2)); }); });
(void)({ const Value t34215 = c2_17118->v; ({ const Value t34216[] = {gx_18221, add(g1_18222, Value(4.0))}; invoke(t34215, NM(138), SITE(22087), t34216, uint32_t(2)); }); });
(void)({ const Value t34217 = c2_17118->v; ({ const Value t34218[] = {Value((num(gx_18221) - 3.0)), add(g1_18222, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t34217, NM(227), SITE(22088), t34218, uint32_t(4)); }); });
(void)f1968(c2_17118);
(void)({ Value t34220 = c2_17118->v; ({ const Value t34219 = f1966(Value(0.9), undefined, L2_17171, r_18077, win3_17191, haze2_18078, i_18073); set(t34220, NM(49), t34219, SITE(22089)); t34219; }); });
(void)({ const Value t34221 = c2_17118->v; ({ const Value t34222[] = {Value((num(gx_18221) - 2.0)), add(g1_18222, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t34221, NM(235), SITE(22090), t34222, uint32_t(4)); }); });
}
}
(void)({ const Value t34223 = ga0_18202; set(c2_17118->v, NM(151), t34223, SITE(22091)); t34223; });
{
double yb_18223 = (({ double t34227 = ({ Value t34226 = ({ const Value t34224 = land_17136->v; ({ const Value t34225[] = {Value((num(get(i_18073, NM(81), SITE(22092))) - 131.0)), get(i_18073, NM(74), SITE(22093))}; invoke(t34224, NM(6), SITE(22094), t34225, uint32_t(2)); }); }); f2095(t34226, get(i_18073, NM(74), SITE(22095)), yh_17147, H0_17144, f3_17139, dz_17131); }); (t34227 - num(y_18076->v)); }) + 2.0);
(void)({ const Value t34228 = c2_17118->v; invoke(t34228, NM(132), SITE(22096), nullptr, uint32_t(0)); });
(void)({ Value t34230 = c2_17118->v; ({ const Value t34229 = f1964(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t34230, NM(49), t34229, SITE(22097)); t34229; }); });
(void)f1967(Value((-142.0)), Value(((-yb_18223) / m3_18074)), Value(24.0), Value((17.0 + (yb_18223 / m3_18074))), c2_17118, X_18075, m3_18074, y_18076);
(void)f1968(c2_17118);
(void)({ const Value t34231 = c2_17118->v; invoke(t34231, NM(132), SITE(22098), nullptr, uint32_t(0)); });
(void)({ const Value t34232 = c2_17118->v; ({ const Value t34233[] = {Value((num(X_18075->v) - (145.0 * m3_18074))), Value((num(y_18076->v) - (17.0 * m3_18074)))}; invoke(t34232, NM(139), SITE(22099), t34233, uint32_t(2)); }); });
(void)({ const Value t34234 = c2_17118->v; ({ const Value t34235[] = {Value((num(X_18075->v) - (139.0 * m3_18074))), Value((num(y_18076->v) - (24.0 * m3_18074)))}; invoke(t34234, NM(138), SITE(22100), t34235, uint32_t(2)); }); });
(void)({ const Value t34236 = c2_17118->v; ({ const Value t34237[] = {Value((num(X_18075->v) - (115.0 * m3_18074))), Value((num(y_18076->v) - (21.0 * m3_18074)))}; invoke(t34236, NM(138), SITE(22101), t34237, uint32_t(2)); }); });
(void)({ const Value t34238 = c2_17118->v; ({ const Value t34239[] = {Value((num(X_18075->v) - (115.0 * m3_18074))), Value((num(y_18076->v) - (17.0 * m3_18074)))}; invoke(t34238, NM(138), SITE(22102), t34239, uint32_t(2)); }); });
(void)({ Value t34241 = c2_17118->v; ({ const Value t34240 = f1964(get(G.MAT_1390, NM(1399), SITE(22103)), undefined, tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t34241, NM(49), t34240, SITE(22104)); t34240; }); });
(void)f1968(c2_17118);
(void)({ Value t34243 = c2_17118->v; ({ const Value t34242 = f1966(Value(0.8), undefined, L2_17171, r_18077, win3_17191, haze2_18078, i_18073); set(t34243, NM(49), t34242, SITE(22105)); t34242; }); });
{ double e_18224 = 0.0;
for (; (e_18224 < 4.0); (e_18224 = (e_18224 + 1.0))) {
(void)({ const Value t34245 = c2_17118->v; ({ const Value t34246[] = {Value(({ Value t34247 = X_18075->v; (num(t34247) - ((138.0 - (e_18224 * 5.0)) * m3_18074)); })), Value((num(y_18076->v) - (8.0 * m3_18074))), Value((2.6 * m3_18074)), Value((2.4 * m3_18074))}; invoke(t34245, NM(235), SITE(22106), t34246, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W6_18225 = (260.0 + (420.0 * num(f1963(Value(1.0), undefined, i_18073)))); double T5_18226 = ({ double t34248 = (150.0 + (130.0 * num(f1963(Value(2.0), undefined, i_18073)))); (t34248 * (less(f1963(Value(3.0), undefined, i_18073), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_18227 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t34249 = c2_17118->v; invoke(t34249, NM(132), SITE(22107), nullptr, uint32_t(0)); });
(void)({ const Value t34250 = l_18227; ({ const Value t34251[] = {Value(function(w1975, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(X_18075), 0), Value(W6_18225), Value(m3_18074), Value(reinterpret_cast<uint64_t>(y_18076), 0), Value(T5_18226)}, 2))}; invoke(t34250, NM(12), SITE(22108), t34251, uint32_t(1)); }); });
(void)f1968(c2_17118);
(void)({ const Value t34252 = c2_17118->v; invoke(t34252, NM(54), SITE(22109), nullptr, uint32_t(0)); });
(void)({ const double t34253 = 0.4; set(c2_17118->v, NM(151), Value(t34253), SITE(22110)); t34253; });
(void)({ const Value t34254 = c2_17118->v; invoke(t34254, NM(132), SITE(22111), nullptr, uint32_t(0)); });
(void)({ const Value t34255 = c2_17118->v; ({ const Value t34256[] = {Value((num(X_18075->v) - (((0.8 * W6_18225) * 0.5) * m3_18074))), Value((num(y_18076->v) - ((0.8 * T5_18226) * m3_18074)))}; invoke(t34255, NM(139), SITE(22112), t34256, uint32_t(2)); }); });
(void)({ const Value t34257 = c2_17118->v; ({ const Value t34258[] = {add(X_18075->v, Value((((0.66 * W6_18225) * 0.5) * m3_18074))), Value((num(y_18076->v) - ((0.79 * T5_18226) * m3_18074)))}; invoke(t34257, NM(138), SITE(22113), t34258, uint32_t(2)); }); });
{ double e_18231 = 0.0;
for (; (e_18231 < 7.0); (e_18231 = (e_18231 + 1.0))) {
{
double a2_18232 = ((-0.7) + (1.3 * num(f1963(Value(5.0), Value(e_18231), i_18073))));
(void)({ const Value t34260 = c2_17118->v; ({ const Value t34261[] = {add(X_18075->v, Value((((a2_18232 * W6_18225) * 0.5) * m3_18074))), Value((num(y_18076->v) - ((0.78 * T5_18226) * m3_18074)))}; invoke(t34260, NM(139), SITE(22114), t34261, uint32_t(2)); }); });
(void)({ const Value t34262 = c2_17118->v; ({ const Value t34263[] = {add(X_18075->v, Value((((a2_18232 * W6_18225) * 0.5) * m3_18074))), Value(({ Value t34264 = y_18076->v; (num(t34264) - (((0.45 + (0.15 * num(f1963(Value(6.0), Value(e_18231), i_18073)))) * T5_18226) * m3_18074)); }))}; invoke(t34262, NM(138), SITE(22115), t34263, uint32_t(2)); }); });
}
} }
(void)({ const Value t34265 = c2_17118->v; invoke(t34265, NM(136), SITE(22116), nullptr, uint32_t(0)); });
(void)({ const Value t34266 = c2_17118->v; invoke(t34266, NM(61), SITE(22117), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_18233 = 0.0;
for (; (j_18233 < 4.0); (j_18233 = (j_18233 + 1.0))) {
{
double a2_18234 = ((j_18233 - 1.5) * 70.0); double R3_18235 = (12.5 * m3_18074);
(void)({ const Value t34268 = c2_17118->v; invoke(t34268, NM(132), SITE(22118), nullptr, uint32_t(0)); });
(void)({ const Value t34269 = c2_17118->v; ({ const Value t34270[] = {add(X_18075->v, Value(((a2_18234 - 5.0) * m3_18074))), add(y_18076->v, Value(2.0))}; invoke(t34269, NM(139), SITE(22119), t34270, uint32_t(2)); }); });
(void)({ const Value t34271 = c2_17118->v; ({ const Value t34272[] = {add(X_18075->v, Value((a2_18234 * m3_18074))), Value((num(y_18076->v) - (13.0 * m3_18074)))}; invoke(t34271, NM(138), SITE(22120), t34272, uint32_t(2)); }); });
(void)({ const Value t34273 = c2_17118->v; ({ const Value t34274[] = {add(X_18075->v, Value(((a2_18234 + 5.0) * m3_18074))), add(y_18076->v, Value(2.0))}; invoke(t34273, NM(138), SITE(22121), t34274, uint32_t(2)); }); });
(void)({ const Value t34275 = c2_17118->v; invoke(t34275, NM(136), SITE(22122), nullptr, uint32_t(0)); });
(void)({ const Value t34276 = c2_17118->v; invoke(t34276, NM(132), SITE(22123), nullptr, uint32_t(0)); });
(void)({ const Value t34277 = c2_17118->v; ({ const Value t34278[] = {add(X_18075->v, Value((a2_18234 * m3_18074))), Value((num(y_18076->v) - (17.0 * m3_18074))), Value(R3_18235), Value((R3_18235 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t34277, NM(133), SITE(22124), t34278, uint32_t(7)); }); });
(void)({ const Value t34279 = c2_17118->v; invoke(t34279, NM(137), SITE(22125), nullptr, uint32_t(0)); });
(void)f1968(c2_17118);
(void)({ const Value t34280 = c2_17118->v; invoke(t34280, NM(132), SITE(22126), nullptr, uint32_t(0)); });
(void)({ const Value t34281 = c2_17118->v; ({ const Value t34282[] = {add(X_18075->v, Value((a2_18234 * m3_18074))), Value((num(y_18076->v) - (17.0 * m3_18074)))}; invoke(t34281, NM(139), SITE(22127), t34282, uint32_t(2)); }); });
(void)({ const Value t34283 = c2_17118->v; ({ const Value t34284[] = {add(X_18075->v, Value(((a2_18234 - 7.0) * m3_18074))), Value((num(y_18076->v) - (25.0 * m3_18074)))}; invoke(t34283, NM(138), SITE(22128), t34284, uint32_t(2)); }); });
(void)({ const Value t34285 = c2_17118->v; invoke(t34285, NM(136), SITE(22129), nullptr, uint32_t(0)); });
}
} }
(void)f1969(Value((-105.0)), Value(30.0), undefined, L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t34287; t34287 = ({ const Value t34288 = get(get(world_17120, NM(62), SITE(22130)), NM(1326), SITE(22131)); if (t34288.none()) goto L34286; const Value t34289 = element(t34288, get(i_18073, NM(140), SITE(22132))); if (t34289.none()) goto L34286; ({ const Value t34290[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), i_18073, made(SHAPE(373), {X_18075->v, y_18076->v, Value(m3_18074), r_18077, Value(haze2_18078), mat5_18079, line9_18083, soil_18082, lit6_18084, done2_18087, red_18089, box__18086, Value(blink2_18088)})}; call(t34289, t34288, t34290, uint32_t(3)); }); }); L34286: t34287; });
}
} }
return undefined;
}
// put5 52045
Value f1988(Value n3_18297, Value x2_18298, Value y2_18299, Value col_18300, Value o_18301, Box* c2_17118, double m3_18278, Value ink_18281, Value fill_18282, Box* tone3_17211, Value z_18275, Box* L2_17171, Box* ground4_17204, Box* airy2_17209, Value st4_17121, Box* here3_17142) { if (missing(o_18301)) o_18301 = Value(object()); 
return ({ Value t34712 = c2_17118->v; f449(t34712, n3_18297, x2_18298, y2_18299, Value(m3_18278), ({ Obj* t34711 = object(4); t34711->put(NM(195), ink_18281); t34711->put(NM(134), f1986(col_18300, undefined, tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34711->put(NM(32), Value(1.0)); copyInto(t34711, o_18301); Value{t34711}; })); });
}
Value w1988(const Call& c) { (void)c; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18278 = num(c.fn->held_()[1]); const Value ink_18281 = c.fn->held_()[2]; const Value fill_18282 = c.fn->held_()[3]; Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_18275 = c.fn->held_()[5]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_17121 = c.fn->held_()[9]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1988(c[0], c[1], c[2], c[3], c[4], c2_17118, m3_18278, ink_18281, fill_18282, tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); }
// function 49897
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19109 = c[0]; Value i_19110 = c[1]; 
return Value(Jmax(num(q2_19109), ({ Value t36702 = ({ const Value t36700[] = {Value((num(own8_17126->v) - num(get(i_19110, NM(81), SITE(23516))))), Value((-3.0)), Value(12.0)}; call(G.ease_28, undefined, t36700, uint32_t(3)); }); (num(t36702) * (1.0 - num(({ const Value t36701[] = {Value((num(own8_17126->v) - num(get(i_19110, NM(82), SITE(23517))))), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t36701, uint32_t(3)); })))); })));
}
// clearOf 50404
bool f2146(Value X_19266, Value r_19267, Box* near11_17254) { 
for (Walk t36949(near11_17254->v); t36949.next();) { Value i_19268 = t36949.now();
if (((({ Value t36951 = get(i_19268, NM(82), SITE(23675)); !equal(t36951, ({ 0.0; undefined; })); }) && !equal(get(i_19268, NM(9), SITE(23676)), TX(97))) ? (less(X_19266, Value((num(get(i_19268, NM(81), SITE(23667))) - num(r_19267))), 1) && less(X_19266, add(get(i_19268, NM(82), SITE(23668)), r_19267), 0)) : (((!equal(get(i_19268, NM(9), SITE(23669)), TX(97)) && !equal(get(i_19268, NM(9), SITE(23670)), TX(159))) || less(Value(std::fabs((num(X_19266) - num(get(i_19268, NM(81), SITE(23671)))))), r_19267, 0)) && ({ double t36950 = std::fabs((num(X_19266) - num(get(i_19268, NM(81), SITE(23672))))); less(Value(t36950), ((equal(get(i_19268, NM(9), SITE(23673)), TX(17)) || equal(get(i_19268, NM(9), SITE(23674)), TX(18))) ? Value(90.0) : r_19267), 0); })))) {
return false;
}
}
return true;
}
Value w2146(const Call& c) { (void)c; Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2146(c[0], c[1], near11_17254)); }
// asphaltOf 50452
Value w2162(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_17200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t36987[] = {f2110(({ const Value t36988 = L2_17171->v; ({ const Value t36989[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t36988, NM(229), SITE(23708), t36989, uint32_t(1)); }); }), Value(0.3), snowy7_17200, white2_17165), get(L2_17171->v, NM(195), SITE(23709)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17171->v, NM(292), SITE(23710)))))))}; call(G.mixc_1313, undefined, t36987, uint32_t(3)); });
}
// edge5 52370
Value f2171(Value z_19375, Value up6_19376, double M6_17248, Box* PX_17150, Box* X02_17246, double dX_17245, Box* PY_17151, Value P14_17249, Box* c2_17118, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { if (missing(up6_19376)) up6_19376 = Value(0.0); 
{ double i_19377 = 0.0;
for (; (i_19377 <= M6_17248); (i_19377 = (i_19377 + 1.0))) {
{
Value q2_19378 = f2170(i_19377, z_19375); Value x_19379 = f2094(add(X02_17246->v, Value((i_19377 * dX_17245))), q2_19378, carX_17145, s2_17141, f3_17139, dz_17131); double y_19380 = f2095(add(element(P14_17249, i_19377), up6_19376), q2_19378, yh_17147, H0_17144, f3_17139, dz_17131);
if (truthy(i_19377)) { (void)({ const Value t37030 = c2_17118->v; ({ const Value t37031[] = {x_19379, Value(y_19380)}; invoke(t37030, NM(138), SITE(23729), t37031, uint32_t(2)); }); });
 } else { (void)({ const Value t37032 = c2_17118->v; ({ const Value t37033[] = {x_19379, Value(y_19380)}; invoke(t37032, NM(139), SITE(23730), t37033, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2171(const Call& c) { (void)c; const double M6_17248 = num(c.fn->held_()[0]); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_17245 = num(c.fn->held_()[3]); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17249 = c.fn->held_()[5]; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2171(c[0], c[1], M6_17248, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, c2_17118, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); }
// sun 55217
Value f2227(Value q2_19735, Value K_19710, Value dim6_19722, Value css11_19716, Value mixc12_19717, Value o_19714, Value L2_19718) { 
return (less(get(K_19710, NM(300), SITE(24224)), Value(0.3), 1) ? f2226(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_19716, mixc12_19717, K_19710, o_19714, L2_19718) : ({ const Value t37680[] = {({ const Value t37681[] = {({ const Value t37682 = K_19710; ({ const Value t37683[] = {get(o_19714, NM(74), SITE(24219)), ({ const Value t37684 = L2_19718; ({ const Value t37685[] = {q2_19735}; invoke(t37684, NM(350), SITE(24220), t37685, uint32_t(1)); }); })}; invoke(t37682, NM(248), SITE(24221), t37683, uint32_t(2)); }); }), get(L2_19718, NM(62), SITE(24222)), Value((0.2 + (0.5 * (1.0 - num(get(L2_19718, NM(223), SITE(24223)))))))}; call(mixc12_19717, undefined, t37681, uint32_t(3)); })}; call(css11_19716, undefined, t37680, uint32_t(1)); }));
}
// function 57119
Value w2289(const Call& c) { (void)c;   const Value c2_20088 = c.fn->held_()[0]; const double d_20106 = num(c.fn->held_()[1]);  Value p_20107 = c[0]; Value i_20108 = c[1]; 
return ({ const Value t38410 = c2_20088; const Value t38411 = element(t38410, (truthy(i_20108) ? TX(87) : TX(88))); ({ const Value t38412[] = {element(p_20107, 0.0), Value((num(element(p_20107, 1.0)) - d_20106))}; call(t38411, t38410, t38412, uint32_t(2)); }); });
}
// T4 66262
Value f2499(double i_21551, Value T__21547) { 
return element(T__21547, i_21551);
}
// function 67739
Value w2569(const Call& c) { (void)c;     Value a2_22093 = c[0]; Value b_22094 = c[1]; 
return Value(({ Value t42567 = element(b_22094, 2.0); (num(t42567) - num(element(a2_22093, 2.0))); }));
}
// function 70031
Value w2647(const Call& c) { (void)c;   const double X_22771 = num(c.fn->held_()[0]);  Value q2_22773 = c[0]; 
return Value((equal(get(q2_22773, NM(140), SITE(28199)), TX(1855)) && (std::fabs((num(get(q2_22773, NM(81), SITE(28200))) - X_22771)) < 78.0)));
}
// function 70310
Value w2666(const Call& c) { (void)c;   const double X_22961 = num(c.fn->held_()[0]); const Value wide4_22955 = c.fn->held_()[1];  Value q2_22965 = c[0]; 
return Value(((equal(get(q2_22965, NM(9), SITE(28351)), TX(159)) && less(get(q2_22965, NM(74), SITE(28352)), Value(90.0), 0)) && ({ double t44489 = std::fabs(((X_22961 + 3.2) - num(get(q2_22965, NM(81), SITE(28353))))); less(Value(t44489), ({ const Value t44488 = element(wide4_22955, get(q2_22965, NM(140), SITE(28354))); truthy(t44488) ? t44488 : Value(11.0); }), 0); })));
}
// function 77115
Value w2762(const Call& c) { (void)c;   const Value c2_23934 = c.fn->held_()[0]; const Value P14_23926 = c.fn->held_()[1]; const Value a2_23927 = c.fn->held_()[2]; const Value h4_23928 = c.fn->held_()[3];  const Value t46439 = listOf(c[0]); Value x_23936 = element(t46439, 0.0); Value y_23937 = element(t46439, 1.0); Value i_23938 = c[1]; 
return ({ const Value t46440 = c2_23934; const Value t46441 = element(t46440, (truthy(i_23938) ? TX(87) : TX(88))); ({ const Value t46442[] = {({ const Value t46443 = P14_23926; ({ const Value t46444[] = {add(a2_23927, Value((num(x_23936) * num(h4_23928))))}; invoke(t46443, NM(76), SITE(29494), t46444, uint32_t(1)); }); }), ({ const Value t46445 = P14_23926; ({ const Value t46446[] = {Value((num(y_23937) * num(h4_23928)))}; invoke(t46445, NM(198), SITE(29495), t46446, uint32_t(1)); }); })}; call(t46441, t46440, t46442, uint32_t(2)); }); });
}
// function 81733
Value w2867(const Call& c) { (void)c;   const Value q2_24717 = c.fn->held_()[0]; Box* k_24804 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_24805 = c[0]; 
double x_24806 = ({ double t48635 = ({ double t48634 = ({ Value t48633 = ({ Value t48632 = get(q2_24717, NM(1547), SITE(30708)); element(t48632, k_24804->v); }); (num(t48633) - num(get(o_24805, NM(81), SITE(30709)))); }); (t48634 * num(get(o_24805, NM(85), SITE(30710)))); }); (t48635 - (num(get(o_24805, NM(11), SITE(30711))) / 2.0)); });
return Value(((x_24806 < (10.0 + (({ Value t48636 = get(o_24805, NM(141), SITE(30712)); (num(t48636) * num(get(o_24805, NM(141), SITE(30713)))); }) / 5.0))) && (x_24806 > ((-num(get(o_24805, NM(11), SITE(30714)))) - 2.0))));
}
// dog 83611
Value f2921(Value K_25241, double X_25242, double z_25243, double dir_25244, double walk4_25245, Value r_25246) { Globals& G = *now_; 
Value k_25247 = ({ Value t49469 = G.dogs_2434; element(t49469, double(i32((num(r_25246) * num(lengthOf(G.dogs_2434, SITE(31298))))) | i32(0.0))); });
if (!truthy(k_25247)) {
return undefined;
}
Value x_25248 = ({ const Value t49470 = K_25241; ({ const Value t49471[] = {Value(X_25242), Value(z_25243)}; invoke(t49470, NM(260), SITE(31299), t49471, uint32_t(2)); }); }); double m3_25249 = ({ Value t49472 = get(K_25241, NM(154), SITE(31300)); (num(t49472) / num(add(Value(z_25243), get(K_25241, NM(249), SITE(31301))))); }); Value B8_25251 = element(G.BEASTS_772, k_25247); Value o_25252 = made(SHAPE(452), {Value(dir_25244), Value((walk4_25245 * 1.8)), Value((num(get(K_25241, NM(94), SITE(31302))) * 6.0)), Value(0.75), ({ const Value t49473 = K_25241; ({ const Value t49474[] = {get(K_25241, NM(195), SITE(31303)), Value(0.6)}; invoke(t49473, NM(188), SITE(31304), t49474, uint32_t(2)); }); }), get(K_25241, NM(94), SITE(31305))});
if (truthy(get(B8_25251, NM(271), SITE(31306)))) {
(void)({ const Value t49475 = B8_25251; ({ const Value t49476[] = {get(K_25241, NM(99), SITE(31307)), x_25248, ({ const Value t49477 = K_25241; ({ const Value t49478[] = {({ const Value t49479 = get(K_25241, NM(90), SITE(31308)); ({ const Value t49480[] = {Value(X_25242)}; invoke(t49479, NM(338), SITE(31309), t49480, uint32_t(1)); }); }), Value(z_25243)}; invoke(t49477, NM(261), SITE(31310), t49478, uint32_t(2)); }); }), Value(m3_25249), ({ Obj* t49481 = object(2); copyInto(t49481, o_25252); t49481->put(NM(248), Value(function(w2923, "tone", 1, {K_25241}, 2))); Value{t49481}; })}; invoke(t49475, NM(271), SITE(31311), t49476, uint32_t(5)); }); });
} else {
(void)({ Value t49487 = get(K_25241, NM(99), SITE(31312)); Value t49488 = ({ const Value t49482 = K_25241; ({ const Value t49483[] = {({ const Value t49484 = get(K_25241, NM(90), SITE(31313)); ({ const Value t49485[] = {Value(X_25242)}; invoke(t49484, NM(338), SITE(31314), t49485, uint32_t(1)); }); }), Value(z_25243)}; invoke(t49482, NM(261), SITE(31315), t49483, uint32_t(2)); }); }); f673(t49487, k_25247, x_25248, t49488, Value(m3_25249), ({ Obj* t49486 = object(4); copyInto(t49486, o_25252); t49486->put(NM(134), f2922(listed({Value(138.0), Value(106.0), Value(72.0)}), K_25241)); t49486->put(NM(281), f2922(listed({Value(90.0), Value(70.0), Value(50.0)}), K_25241)); t49486->put(NM(753), f2922(listed({Value(200.0), Value(188.0), Value(164.0)}), K_25241)); Value{t49486}; })); });
}
return undefined;
}
// function 83910
Value w2955(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_25330 = c.fn->held_()[0]; const double X_25408 = num(c.fn->held_()[1]); const Value thing2_25332 = c.fn->held_()[2]; const Value r_25407 = c.fn->held_()[3]; const Value busy3_25327 = c.fn->held_()[4]; const Value K_25320 = c.fn->held_()[5]; const Value i_25406 = c.fn->held_()[6]; const Value Q_25321 = c.fn->held_()[7];   
if (!f2934(Value(X_25408), Value(43.0), undefined, K_25320, Q_25321)) {
return undefined;
}
(void)f2937(TX(1669), Value(X_25408), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2440, seen2_25330, K_25320, Q_25321);
if (less(({ const Value t49921[] = {Value(21.0)}; call(r_25407, undefined, t49921, uint32_t(1)); }), busy3_25327, 0)) {
(void)f2919(K_25320, Value((X_25408 - 0.4)), Value(42.9), ({ Obj* t49922 = object(4); copyInto(t49922, f2916(Value(std::floor((num(({ const Value t49923[] = {Value(22.0)}; call(r_25407, undefined, t49923, uint32_t(1)); })) * 1000000.0))))); t49922->put(NM(84), ({ Value t49925 = listed({TX(847), TX(990), TX(991), TX(847)}); element(t49925, double(i32((num(({ const Value t49924[] = {Value(23.0)}; call(r_25407, undefined, t49924, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t49922->put(NM(85), Value(1.0)); t49922->put(NM(1), i_25406); Value{t49922}; }), MISSING);
}
if (({ Value t49927 = ({ const Value t49926[] = {Value(24.0)}; call(r_25407, undefined, t49926, uint32_t(1)); }); less(t49927, Value((num(busy3_25327) * 0.5)), 0); })) {
(void)f2919(K_25320, Value((X_25408 + 0.5)), Value(42.9), ({ Obj* t49928 = object(4); copyInto(t49928, f2916(Value(std::floor((num(({ const Value t49929[] = {Value(25.0)}; call(r_25407, undefined, t49929, uint32_t(1)); })) * 1000000.0))))); t49928->put(NM(84), TX(991)); t49928->put(NM(85), Value((-1.0))); t49928->put(NM(1), add(i_25406, Value(4.0))); Value{t49928}; }), MISSING);
}
return undefined;
}
// function 84029
Value w2981(const Call& c) { Globals& G = *now_; (void)c;   const Value r_25505 = c.fn->held_()[0]; const Value K_25499 = c.fn->held_()[1]; const Value Q_25500 = c.fn->held_()[2]; const Value U2_25501 = c.fn->held_()[3]; const double X_25506 = num(c.fn->held_()[4]); const Value i_25504 = c.fn->held_()[5];   
return ({ const Value t50122 = (less(({ const Value t50121[] = {Value(0.0)}; call(r_25505, undefined, t50121, uint32_t(1)); }), Value(0.78), 1) ? G.drill_5677 : G.heap4_5678); ({ const Value t50123[] = {K_25499, Q_25500, U2_25501, Value(X_25506), i_25504}; call(t50122, undefined, t50123, uint32_t(5)); }); });
}
// y 84421
Value f3019(Value X_25783, double h4_25784, Value K_25766, Value Q_25767, double z_25768) { 
return ({ const Value t50896 = K_25766; ({ const Value t50897[] = {add(({ const Value t50898 = Q_25767; ({ const Value t50899[] = {X_25783}; invoke(t50898, NM(336), SITE(32089), t50899, uint32_t(1)); }); }), Value(h4_25784)), Value(z_25768)}; invoke(t50896, NM(261), SITE(32090), t50897, uint32_t(2)); }); });
}
// function 84775
Value w3049(const Call& c) { Globals& G = *now_; (void)c;   const Value d_26005 = c.fn->held_()[0];   
Value l_26024 = Value(array());
{ double i_26025 = 0.0;
for (; ({ double t51580 = i_26025; (t51580 <= G.NU_2454); }); (i_26025 = (i_26025 + 1.0))) {
{
double u_26026 = ({ double t51582 = ({ double t51581 = i_26025; (t51581 / G.NU_2454); }); (t51582 * G.TAU44_2410); }); Value row7_26027 = Value(array());
{ double j_26028 = 0.0;
for (; ({ double t51584 = j_26028; (t51584 <= G.NV2_2455); }); (j_26028 = (j_26028 + 1.0))) {
{
double e_26029 = ((Jpow(({ double t51585 = j_26028; (t51585 / G.NV2_2455); }), 0.86) * M_PI) / 2.0); double r_26030 = std::cos(e_26029);
(void)({ const Value t51586 = row7_26027; ({ const Value t51587[] = {listed({({ Value t51588 = get(d_26005, NM(1027), SITE(32534)); add(t51588, Value(((num(get(d_26005, NM(65), SITE(32535))) * r_26030) * std::cos(u_26026)))); }), ({ Value t51589 = get(d_26005, NM(1584), SITE(32536)); add(t51589, Value(((num(get(d_26005, NM(65), SITE(32537))) * r_26030) * std::sin(u_26026)))); }), Value((num(get(d_26005, NM(401), SITE(32538))) * std::sin(e_26029))), Value(((r_26030 * std::cos(u_26026)) / num(get(d_26005, NM(65), SITE(32539))))), Value(((r_26030 * std::sin(u_26026)) / num(get(d_26005, NM(65), SITE(32540))))), Value((std::sin(e_26029) / num(get(d_26005, NM(401), SITE(32541)))))})}; invoke(t51586, NM(5), SITE(32542), t51587, uint32_t(1)); }); });
}
} }
(void)({ const Value t51590 = l_26024; ({ const Value t51591[] = {row7_26027}; invoke(t51590, NM(5), SITE(32543), t51591, uint32_t(1)); }); });
}
} }
return l_26024;
}
// earth 85076
Value f3099(Value c2_26256, double r_26257, Value li_26258) { Globals& G = *now_; 
(void)({ const Value t51894 = c2_26256; invoke(t51894, NM(54), SITE(32788), nullptr, uint32_t(0)); });
Value h4_26259 = ({ const Value t51895 = c2_26256; ({ const Value t51896[] = {Value(0.0), Value(0.0), Value((r_26257 * 0.9)), Value(0.0), Value(0.0), Value((r_26257 * 1.35))}; invoke(t51895, NM(236), SITE(32789), t51896, uint32_t(6)); }); });
(void)({ const Value t51897 = h4_26259; ({ const Value t51898[] = {Value(0.0), ({ const Value t51899[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css_1312, undefined, t51899, uint32_t(2)); })}; invoke(t51897, NM(226), SITE(32790), t51898, uint32_t(2)); }); });
(void)({ const Value t51900 = h4_26259; ({ const Value t51901[] = {Value(1.0), ({ const Value t51902[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css_1312, undefined, t51902, uint32_t(2)); })}; invoke(t51900, NM(226), SITE(32791), t51901, uint32_t(2)); }); });
(void)({ const Value t51903 = h4_26259; set(c2_26256, NM(49), t51903, SITE(32792)); t51903; });
(void)({ const Value t51904 = c2_26256; ({ const Value t51905[] = {Value(((-r_26257) * 1.4)), Value(((-r_26257) * 1.4)), Value((r_26257 * 2.8)), Value((r_26257 * 2.8))}; invoke(t51904, NM(235), SITE(32793), t51905, uint32_t(4)); }); });
(void)({ const Value t51906[] = {c2_26256, Value(r_26257)}; call(G.round7_2470, undefined, t51906, uint32_t(2)); });
(void)({ const Value t51907 = c2_26256; invoke(t51907, NM(54), SITE(32794), nullptr, uint32_t(0)); });
(void)({ const Value t51908 = c2_26256; invoke(t51908, NM(254), SITE(32795), nullptr, uint32_t(0)); });
(void)({ const Value t51910 = ({ const Value t51909[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css_1312, undefined, t51909, uint32_t(1)); }); set(c2_26256, NM(49), t51910, SITE(32796)); t51910; });
(void)({ const Value t51911 = c2_26256; ({ const Value t51912[] = {Value((-r_26257)), Value((-r_26257)), Value((2.0 * r_26257)), Value((2.0 * r_26257))}; invoke(t51911, NM(235), SITE(32797), t51912, uint32_t(4)); }); });
for (Walk t51913(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t51913.next();) { const Value t51914 = listOf(t51913.now()); Value x_26260 = element(t51914, 0.0); Value y_26261 = element(t51914, 1.0); Value w_26262 = element(t51914, 2.0); Value hh_26263 = element(t51914, 3.0); Value a2_26264 = element(t51914, 4.0); Value col_26265 = element(t51914, 5.0);
{
(void)({ const Value t51915 = c2_26256; invoke(t51915, NM(132), SITE(32798), nullptr, uint32_t(0)); });
{ double i_26266 = 0.0;
for (; (i_26266 <= 18.0); (i_26266 = (i_26266 + 1.0))) {
{
double t_26267 = ({ double t51917 = (i_26266 / 18.0); (t51917 * G.TAU45_2459); }); double k_26268 = (1.0 + (0.28 * num(({ const Value t51918[] = {Value(77.0), Value(double(i32((num(x_26260) * 90.0)) | i32(0.0))), Value((Jmod(i_26266, 18.0) * 0.8))}; call(G.noise_30, undefined, t51918, uint32_t(3)); }))));
double px3_26269 = (({ Value t51919 = add(x_26260, Value((((std::cos(t_26267) * num(w_26262)) * k_26268) * std::cos(num(a2_26264))))); (num(t51919) - (((std::sin(t_26267) * num(hh_26263)) * k_26268) * std::sin(num(a2_26264)))); }) * r_26257); double py2_26270 = (num(({ Value t51920 = add(y_26261, Value((((std::cos(t_26267) * num(w_26262)) * k_26268) * std::sin(num(a2_26264))))); add(t51920, Value((((std::sin(t_26267) * num(hh_26263)) * k_26268) * std::cos(num(a2_26264))))); })) * r_26257);
if (truthy(i_26266)) { (void)({ const Value t51921 = c2_26256; ({ const Value t51922[] = {Value(px3_26269), Value(py2_26270)}; invoke(t51921, NM(138), SITE(32799), t51922, uint32_t(2)); }); });
 } else { (void)({ const Value t51923 = c2_26256; ({ const Value t51924[] = {Value(px3_26269), Value(py2_26270)}; invoke(t51923, NM(139), SITE(32800), t51924, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t51926 = ({ const Value t51925[] = {col_26265, Value(0.9)}; call(G.css_1312, undefined, t51925, uint32_t(2)); }); set(c2_26256, NM(49), t51926, SITE(32801)); t51926; });
(void)({ const Value t51927 = c2_26256; invoke(t51927, NM(134), SITE(32802), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51928 = TX(70); set(c2_26256, NM(130), t51928, SITE(32803)); t51928; });
{ double i_26271 = 0.0;
for (; (i_26271 < 15.0); (i_26271 = (i_26271 + 1.0))) {
{
double y_26272 = (((num(({ const Value t51930[] = {Value(5.0), Value(i_26271)}; call(G.hash_29, undefined, t51930, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_26273 = (((num(({ const Value t51931[] = {Value(6.0), Value(i_26271)}; call(G.hash_29, undefined, t51931, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_26274 = (0.16 + (0.34 * num(({ const Value t51932[] = {Value(7.0), Value(i_26271)}; call(G.hash_29, undefined, t51932, uint32_t(2)); }))));
(void)({ const Value t51933 = c2_26256; invoke(t51933, NM(132), SITE(32804), nullptr, uint32_t(0)); });
(void)({ const Value t51934 = c2_26256; ({ const Value t51935[] = {Value(((x_26273 - w_26274) * r_26257)), Value(((y_26272 + 0.04) * r_26257))}; invoke(t51934, NM(139), SITE(32805), t51935, uint32_t(2)); }); });
(void)({ const Value t51936 = c2_26256; ({ const Value t51937[] = {Value((x_26273 * r_26257)), Value(((y_26272 - 0.12) * r_26257)), Value(((x_26273 + w_26274) * r_26257)), Value(((y_26272 + (0.1 * (num(({ const Value t51938[] = {Value(8.0), Value(i_26271)}; call(G.hash_29, undefined, t51938, uint32_t(2)); })) - 0.4))) * r_26257))}; invoke(t51936, NM(322), SITE(32806), t51937, uint32_t(4)); }); });
(void)({ const Value t51941 = ({ const Value t51939[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t51940[] = {Value(9.0), Value(i_26271)}; call(G.hash_29, undefined, t51940, uint32_t(2)); })))))}; call(G.css_1312, undefined, t51939, uint32_t(2)); }); set(c2_26256, NM(131), t51941, SITE(32807)); t51941; });
(void)({ const double t51943 = ((0.05 + (0.09 * num(({ const Value t51942[] = {Value(10.0), Value(i_26271)}; call(G.hash_29, undefined, t51942, uint32_t(2)); })))) * r_26257); set(c2_26256, NM(135), Value(t51943), SITE(32808)); t51943; });
(void)({ const Value t51944 = c2_26256; invoke(t51944, NM(136), SITE(32809), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51945 = c2_26256; invoke(t51945, NM(61), SITE(32810), nullptr, uint32_t(0)); });
(void)({ const Value t51946[] = {c2_26256, Value(r_26257), li_26258, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_5715, undefined, t51946, uint32_t(5)); });
(void)({ const Value t51947 = c2_26256; invoke(t51947, NM(61), SITE(32811), nullptr, uint32_t(0)); });
(void)({ const Value t51948 = c2_26256; invoke(t51948, NM(54), SITE(32812), nullptr, uint32_t(0)); });
(void)({ const Value t51949 = c2_26256; ({ const Value t51950[] = {element(li_26258, 0.0)}; invoke(t51949, NM(526), SITE(32813), t51950, uint32_t(1)); }); });
(void)({ const Value t51951 = c2_26256; invoke(t51951, NM(132), SITE(32814), nullptr, uint32_t(0)); });
(void)({ const Value t51952 = c2_26256; ({ const Value t51953[] = {Value(0.0), Value(0.0), Value(r_26257), Value((-1.2)), Value(1.2)}; invoke(t51952, NM(146), SITE(32815), t51953, uint32_t(5)); }); });
(void)({ const Value t51955 = ({ const Value t51954[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css_1312, undefined, t51954, uint32_t(2)); }); set(c2_26256, NM(131), t51955, SITE(32816)); t51955; });
(void)({ const double t51956 = 0.9; set(c2_26256, NM(135), Value(t51956), SITE(32817)); t51956; });
(void)({ const Value t51957 = c2_26256; invoke(t51957, NM(136), SITE(32818), nullptr, uint32_t(0)); });
(void)({ const Value t51958 = c2_26256; invoke(t51958, NM(61), SITE(32819), nullptr, uint32_t(0)); });
return undefined;
}
// function 87940
Value w3217(const Call& c) { (void)c;   const double i_27247 = num(c.fn->held_()[0]); const Value K_27243 = c.fn->held_()[1];  Value e_27261 = c[0]; 
return Value(Jmod(num(add(Value(f3216(i_27247, K_27243)), e_27261)), 5.0));
}
// function 87940
Value w3218(const Call& c) { (void)c;   const double i_27247 = num(c.fn->held_()[0]); const Value K_27243 = c.fn->held_()[1];  Value q2_27262 = c[0]; 
return Value((!equal(q2_27262, Value(f3216((i_27247 - 1.0), K_27243))) && !equal(q2_27262, Value(f3216((i_27247 + 1.0), K_27243)))));
}
// function 89014
Value w3255(const Call& c) { (void)c;     Value q2_27546 = c[0]; 
return Value(equal(get(q2_27546, NM(9), SITE(34516)), TX(18)));
}
// function 89920
Value w3335(const Call& c) { (void)c;   const Value K_28129 = c.fn->held_()[0];  Value q2_28148 = c[0]; 
return ({ const Value t56140 = get(K_28129, NM(90), SITE(35205)); ({ const Value t56141[] = {q2_28148}; invoke(t56140, NM(338), SITE(35206), t56141, uint32_t(1)); }); });
}
// function 92389
Value w3468(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29197 = c.fn->held_()[0]; const Value b_29198 = c.fn->held_()[1]; const Value world_29190 = c.fn->held_()[2];  Value X_29199 = c[0]; 
return Value(((less(X_29199, a2_29197, 1) && less(X_29199, b_29198, 0)) && less(({ const Value t59149[] = {get(world_29190, NM(72), SITE(36660)), Value(4811.0), Value((num(X_29199) / 260.0))}; call(G.noise_30, undefined, t59149, uint32_t(3)); }), Value((-0.05)), 1)));
}
// function 98370
Value w3655(const Call& c) { (void)c;   const Value sx_30380 = c.fn->held_()[0]; Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_30350 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_30348 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_30349 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_30399 = c[0]; Value y_30400 = c[1]; Value b_30401 = c[2]; 
return listed({Value(({ double t61459 = ((less(sx_30380, Value(0.0), 1) ? (num(b_30401) - num(B8_30149->v)) : (num(add(B8_30149->v, D9_30150->v)) - num(b_30401))) / num(D9_30150->v)); (t61459 * num(nc_30350->v)); })), Value(({ double t61460 = (num(y_30400) - num(y02_30348->v)); (t61460 / num(dy_30349->v)); }))});
}
// body 98811
Value w3719(const Call& c) { (void)c;   const Value at11_30764 = c.fn->held_()[0]; const Value out7_30754 = c.fn->held_()[1]; const Value sg_30760 = c.fn->held_()[2]; const Value lots_30766 = c.fn->held_()[3]; const Value drawn_30758 = c.fn->held_()[4]; const Value ground4_30757 = c.fn->held_()[5]; const Value off3_30756 = c.fn->held_()[6]; const Value M6_30761 = c.fn->held_()[7]; const Value cols_30762 = c.fn->held_()[8]; const Value sc_30752 = c.fn->held_()[9];  Value s2_30789 = c[0]; 
const Value t61993 = listOf(f3718(s2_30789, lots_30766, drawn_30758, ground4_30757, off3_30756, sg_30760, M6_30761, cols_30762, sc_30752, out7_30754)); Value y02_30790 = element(t61993, 0.0); Value d_30791 = element(t61993, 1.0); Value p_30792 = f3714(Value((num(({ Value t61994 = get(s2_30789, NM(297), SITE(38813)); add(t61994, get(s2_30789, NM(597), SITE(38814))); })) / 2.0)), cols_30762, sc_30752, M6_30761, sg_30760, out7_30754);
return made(SHAPE(564), {Value(function(w3720, "at", 3, {at11_30764, y02_30790, out7_30754, off3_30756, sg_30760, cols_30762, sc_30752, M6_30761}, 2)), listed({Value(({ double t61995 = (-num(sg_30760)); (t61995 * num(get(p_30792, NM(86), SITE(38815)))); })), Value((num(sg_30760) * num(get(p_30792, NM(99), SITE(38816)))))}), listed({Value((num(sg_30760) * num(get(p_30792, NM(99), SITE(38817))))), Value((num(sg_30760) * num(get(p_30792, NM(86), SITE(38818)))))}), Value((truthy(({ const Value t61999 = ({ const Value t61998 = get(s2_30789, NM(1108), SITE(38822)); truthy(t61998) ? t61998 : Value(equal(get(s2_30789, NM(1640), SITE(38823)), TX(2240))); }); truthy(t61999) ? t61999 : Value(equal(get(s2_30789, NM(1640), SITE(38824)), TX(1968))); })) ? 0.0 : ({ double t61997 = (0.3 + ((num(d_30791) * ({ Value t61996 = get(s2_30789, NM(597), SITE(38819)); (num(t61996) - num(get(s2_30789, NM(297), SITE(38820)))); })) / 14.0)); (t61997 + Jmax(0.0, num(get(s2_30789, NM(598), SITE(38821))))); })))});
}
// island 98822
Value f3722(Value f3_30800, Value at11_30801, Value t_30802, Value V3_30803) { Globals& G = *now_; 
double n3_30804 = 36.0; double cx_30805 = (num(({ Value t62001 = get(f3_30800, NM(297), SITE(38827)); add(t62001, get(f3_30800, NM(597), SITE(38828))); })) / 2.0); double cb_30806 = (num(({ Value t62002 = get(f3_30800, NM(1641), SITE(38829)); add(t62002, get(f3_30800, NM(1642), SITE(38830))); })) / 2.0); Value soil_30807 = ({ const Value t62003 = get(t_30802, NM(62), SITE(38831)); ({ const Value t62004[] = {Value(function(w3723, "", 2, {t_30802}, 2))}; invoke(t62003, NM(41), SITE(38832), t62004, uint32_t(1)); }); }); Value up6_30808 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_30809 = listed({Value(0.0), Value(0.0)});
Value top2_30811 = f3724(11.0, 0.0, n3_30804, cx_30805, at11_30801, f3_30800, cb_30806); Value foot7_30812 = f3724(14.0, (-1.6), n3_30804, cx_30805, at11_30801, f3_30800, cb_30806); Value m3_30813 = ({ const Value t62005[] = {Value(cx_30805), Value(0.0), Value(cb_30806)}; call(at11_30801, undefined, t62005, uint32_t(3)); });
{ double e_30824 = 0.0;
for (; (e_30824 < n3_30804); (e_30824 = (e_30824 + 1.0))) {
{
double g_30825 = Jmod((e_30824 + 1.0), n3_30804);
for (Walk t62007(listed({m3_30813, element(top2_30811, e_30824), element(top2_30811, g_30825)})); t62007.next();) { Value p_30826 = t62007.now();
(void)({ const Value t62008 = V3_30803; ({ const Value t62009[] = {p_30826, no_30809, get(t_30802, NM(62), SITE(38833)), Value(G.PLAIN4_3004), up6_30808}; invoke(t62008, NM(421), SITE(38834), t62009, uint32_t(5)); }); });
}
for (Walk t62010(listed({element(top2_30811, e_30824), element(foot7_30812, e_30824), element(foot7_30812, g_30825), element(top2_30811, e_30824), element(foot7_30812, g_30825), element(top2_30811, g_30825)})); t62010.next();) { Value p_30827 = t62010.now();
(void)({ const Value t62011 = V3_30803; ({ const Value t62012[] = {p_30827, no_30809, soil_30807, Value(G.PLAIN4_3004), up6_30808}; invoke(t62011, NM(421), SITE(38835), t62012, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// on13 99874
Value f3800(Value e_31332, double i_31333, Value c2_31334, Value A3_31315, double X_31320) { 
Value p_31335 = f3799(e_31332, i_31333, A3_31315, X_31320);
(void)({ const Value t62866 = A3_31315; ({ const Value t62867[] = {p_31335, Value(0.38), c2_31334, Value(0.95)}; invoke(t62866, NM(794), SITE(39295), t62867, uint32_t(4)); }); });
(void)({ const Value t62868 = A3_31315; ({ const Value t62869[] = {p_31335, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t62868, NM(794), SITE(39296), t62869, uint32_t(4)); }); });
return undefined;
}
// function 127038
Value w4153(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_33249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_33248 = c.fn->held_()[1]; const Value s2_33246 = c.fn->held_()[2]; const Value R3_33247 = c.fn->held_()[3];  Value p2_33250 = c[0]; 
bool low9_33251 = (std::cos((({ Value t66463 = q2_33249->v; (num(t66463) * num(G.TAU59_3778)); }) / 9.0)) < 0.1);
(void)({ const Value t66464 = p2_33250; ({ const Value t66465[] = {TX(2439), TX(2440), G.INK6_3779, Value(0.004)}; invoke(t66464, NM(755), SITE(41164), t66465, uint32_t(4)); }); });
(void)({ const Value t66466 = p2_33250; ({ const Value t66467[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_33248}; invoke(t66466, NM(97), SITE(41165), t66467, uint32_t(5)); }); });
{ double e_33252 = 0.0;
for (; (e_33252 < 9.0); (e_33252 = (e_33252 + 1.0))) {
(void)({ const Value t66469 = p2_33250; ({ const Value t66470[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_33252 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_33252 * 0.025)))})}), TX(2441), Value(0.007)}; invoke(t66469, NM(156), SITE(41166), t66470, uint32_t(3)); }); });
} }
(void)({ const Value t66471 = p2_33250; ({ const Value t66472[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(2432)}; invoke(t66471, NM(571), SITE(41167), t66472, uint32_t(2)); }); });
{ double e_33253 = 0.0;
for (; (e_33253 < 6.0); (e_33253 = (e_33253 + 1.0))) {
(void)({ const Value t66474 = p2_33250; ({ const Value t66475[] = {listed({listed({Value(((-0.106) - (e_33253 * 0.005))), Value((0.458 + (e_33253 * 0.025)))}), listed({Value((0.106 + (e_33253 * 0.005))), Value((0.458 + (e_33253 * 0.025)))})}), TX(2442), Value(0.006)}; invoke(t66474, NM(156), SITE(41168), t66475, uint32_t(3)); }); });
} }
for (Walk t66476(listed({Value((-1.0)), Value(1.0)})); t66476.next();) { Value d_33254 = t66476.now();
{
(void)({ const Value t66477 = p2_33250; ({ const Value t66478[] = {listed({listed({Value((num(d_33254) * 0.035)), Value(0.17)}), listed({Value((num(d_33254) * 0.083)), Value(0.6)})}), G.INK6_3779, Value(0.022)}; invoke(t66477, NM(156), SITE(41169), t66478, uint32_t(3)); }); });
(void)({ const Value t66479 = p2_33250; ({ const Value t66480[] = {listed({listed({Value((num(d_33254) * 0.035)), Value(0.17)}), listed({Value((num(d_33254) * 0.083)), Value(0.6)})}), TX(2443), Value(0.013)}; invoke(t66479, NM(156), SITE(41170), t66480, uint32_t(3)); }); });
(void)({ const Value t66481 = p2_33250; ({ const Value t66482[] = {Value(((num(d_33254) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(2426), G.INK6_3779, Value(0.02)}; invoke(t66481, NM(97), SITE(41171), t66482, uint32_t(7)); }); });
(void)({ const Value t66483 = p2_33250; ({ const Value t66484[] = {Value((num(d_33254) * 0.083)), Value(0.638), Value(0.02), TX(2427), G.INK6_3779, Value(0.003)}; invoke(t66483, NM(80), SITE(41172), t66484, uint32_t(6)); }); });
}
}
(void)({ const Value t66485 = p2_33250; ({ const Value t66486[] = {Value(0.0), Value(0.52), Value(0.014), TX(2444), G.INK6_3779, Value(0.003)}; invoke(t66485, NM(80), SITE(41173), t66486, uint32_t(6)); }); });
(void)({ const Value t66487 = p2_33250; ({ const Value t66488[] = {TX(2445), Value(0.0), TX(2430), Value(0.008)}; invoke(t66487, NM(755), SITE(41174), t66488, uint32_t(4)); }); });
(void)({ const Value t66489 = p2_33250; ({ const Value t66490[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(2446), Value(0.0)}; invoke(t66489, NM(97), SITE(41175), t66490, uint32_t(6)); }); });
if ((low9_33251 && !equal(get(s2_33246, NM(1634), SITE(41176)), Value(0.0)))) {
{
{ double n3_33255 = 0.0;
for (; (n3_33255 < 5.0); (n3_33255 = (n3_33255 + 1.0))) {
{
double x_33256 = ((-0.09) + (num(call(R3_33247, undefined, nullptr, uint32_t(0))) * 0.15)); double y_33257 = (0.24 + (num(call(R3_33247, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t66492 = p2_33250; ({ const Value t66493[] = {Value(x_33256), Value(y_33257), Value((0.04 + (num(call(R3_33247, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_33247, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_33247, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_3782 : G.CLOD_3783), Value(0.0), Value(0.008)}; invoke(t66492, NM(97), SITE(41177), t66493, uint32_t(7)); }); });
}
} }
(void)({ const Value t66494 = p2_33250; ({ const Value t66495[] = {glue({TX(2447)}), G.EARTH_3782, Value(0.0)}; invoke(t66494, NM(755), SITE(41178), t66495, uint32_t(3)); }); });
}
}
return undefined;
}
// programme 135542
Value f4234(Value songs_33773, Value lines2_33774, Value rnd5_33775) { Globals& G = *now_; if (missing(rnd5_33775)) rnd5_33775 = get(global(NM(39), SITE(41773)), NM(1275), SITE(41774)); 

Value l_33777 = null;
{ double i_33792 = 0.0;
for (; ((i_33792 < 200.0) && !truthy(l_33777)); (i_33792 = (i_33792 + 1.0))) {
(void)(l_33777 = f4235(songs_33773, rnd5_33775));
} }
(void)({ Value t67597 = l_33777; if (t67597.none()) { t67597 = ({ const Value t67598[] = {songs_33773, rnd5_33775}; call(G.mix15_4038, undefined, t67598, uint32_t(2)); }); l_33777 = t67597; } t67597; });
if (!truthy(lengthOf(lines2_33774, SITE(41775)))) {
return l_33777;
}
Value blocks3_33778 = Value(array());
{ Box* n3_33793 = box(lengthOf(l_33777, SITE(41776)));
for (bool t67599 = false;; t67599 = true) { if (t67599) { n3_33793 = box(n3_33793->v);  } if (!less(n3_33793->v, Value(0.0), 1)) break;
{
Value g_33794 = ({ const Value t67600 = listed({Value(3.0), Value(4.0)}); ({ const Value t67601[] = {Value(function(w4239, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33793), 0)}, 2))}; invoke(t67600, NM(4), SITE(41777), t67601, uint32_t(1)); }); }); Value k_33795 = (truthy(lengthOf(g_33794, SITE(41779))) ? element(g_33794, double(i32(({ Value t67602 = call(rnd5_33775, undefined, nullptr, uint32_t(0)); (num(t67602) * num(lengthOf(g_33794, SITE(41778)))); })) | i32(0.0))) : n3_33793->v);
(void)({ const Value t67603 = blocks3_33778; ({ const Value t67604[] = {({ const Value t67605 = l_33777; ({ const Value t67606[] = {Value(0.0), k_33795}; invoke(t67605, NM(284), SITE(41780), t67606, uint32_t(2)); }); })}; invoke(t67603, NM(5), SITE(41781), t67604, uint32_t(1)); }); });
(void)(n3_33793->v = Value((num(n3_33793->v) - num(k_33795))));
}
} }
double far6_33779 = Jmin(3.0, (num(lengthOf(lines2_33774, SITE(41782))) - 1.0)); Value said_33780 = Value(array());
{ double i_33797 = 0.0;
for (; ({ double t67608 = i_33797; less(Value(t67608), lengthOf(blocks3_33778, SITE(41783)), 0); }); (i_33797 = (i_33797 + 1.0))) {
{
Value near11_33798 = ({ Arr* t67609 = array(2); spread(t67609, ({ const Value t67610 = said_33780; ({ const Value t67611[] = {Value((-far6_33779))}; invoke(t67610, NM(187), SITE(41784), t67611, uint32_t(1)); }); })); spread(t67609, (({ double t67615 = (i_33797 + far6_33779); less(Value(t67615), lengthOf(blocks3_33778, SITE(41787)), 3); }) ? ({ const Value t67612 = said_33780; ({ const Value t67613[] = {Value(0.0), Value((({ double t67614 = (i_33797 + far6_33779); (t67614 - num(lengthOf(blocks3_33778, SITE(41785)))); }) + 1.0))}; invoke(t67612, NM(187), SITE(41786), t67613, uint32_t(2)); }); }) : Value(array()))); Value{t67609}; }); Value f3_33800 = ({ const Value t67619 = ({ const Value t67617 = ({ const Value t67616[] = {lines2_33774, rnd5_33775}; call(G.mix15_4038, undefined, t67616, uint32_t(2)); }); ({ const Value t67618[] = {Value(function(w4242, "", 1, {Value(far6_33779), near11_33798}, 2))}; invoke(t67617, NM(4), SITE(41788), t67618, uint32_t(1)); }); }); ({ const Value t67620[] = {Value(function(w4243, "", 2, {said_33780}, 2))}; invoke(t67619, NM(21), SITE(41789), t67620, uint32_t(1)); }); });
(void)({ const Value t67621 = said_33780; ({ const Value t67622[] = {({ const Value t67624 = element(f3_33800, 0.0); !t67624.none() ? t67624 : element(lines2_33774, ({ double t67623 = i_33797; Jmod(t67623, num(lengthOf(lines2_33774, SITE(41790)))); })); })}; invoke(t67621, NM(5), SITE(41791), t67622, uint32_t(1)); }); });
}
} }
return ({ const Value t67625 = blocks3_33778; ({ const Value t67626[] = {Value(function(w4244, "", 2, {said_33780}, 2))}; invoke(t67625, NM(447), SITE(41792), t67626, uint32_t(1)); }); });
}
// function 135550
Value w4238(const Call& c) { (void)c;   const Value was_33784 = c.fn->held_()[0];  Value q3_33791 = c[0]; 
return Value(({ Value t67658 = get(q3_33791, NM(1752), SITE(41813)); !equal(t67658, ({ Value t67656; t67656 = ({ const Value t67657 = was_33784; if (t67657.none()) goto L67655; get(t67657, NM(1752), SITE(41814)); }); L67655: t67656; })); }));
}
// cost 139402
Value f4322(Value x_34155, Value who4_34156, Box* round53_33910, Box* HANDS2_33878) { Globals& G = *now_; 
return ({ const Value t68364 = ({ const Value t68360[] = {({ Value t68363 = get(x_34155, NM(452), SITE(42602)); add(t68363, Value((equal(who4_34156, TX(2704)) ? 0.0 : ({ double t68362 = ({ Value t68361 = get(x_34155, NM(1849), SITE(42603)); (num(t68361) * G.HOURS3_4140); }); (t68362 * num(get(element(HANDS2_33878->v, who4_34156), NM(1552), SITE(42604)))); })))); })}; call(round53_33910->v, undefined, t68360, uint32_t(1)); }); truthy(t68364) ? t68364 : Value(0.0); });
}
// bodily 139403
bool f4325(Value x_34159, Box* FAULTS2_33879) { 
return equal(get(element(FAULTS2_33879->v, get(x_34159, NM(154), SITE(42613))), NM(1693), SITE(42614)), TX(1430));
}
Value w4325(const Call& c) { (void)c; Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4325(c[0], FAULTS2_33879)); }
// rumour 139472
Value w4331(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33915 = c.fn->held_()[0]; Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33886 = c.fn->held_()[2]; const Value evening2_33885 = c.fn->held_()[3]; Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_33901 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34171 = c[0]; Value id_34172 = c[1]; 
(void)({ const Value t68396[] = {s2_34171}; call(free4_33915, undefined, t68396, uint32_t(1)); });
Value c2_34173 = ({ const Value t68397[] = {s2_34171, id_34172}; call(own8_33890->v, undefined, t68397, uint32_t(2)); }); Value k_34174 = ({ const Value t68402 = c2_34173; !truthy(t68402) ? t68402 : ({ const Value t68400 = ({ const Value t68398 = global(NM(2), SITE(42635)); ({ const Value t68399[] = {G.KITS_161}; invoke(t68398, NM(415), SITE(42636), t68399, uint32_t(1)); }); }); ({ const Value t68401[] = {Value(function(w4332, "", 1, {c2_34173, s2_34171}, 2))}; invoke(t68400, NM(326), SITE(42637), t68401, uint32_t(1)); }); }); });
(void)({ const Value t68403[] = {k_34174, TX(2737)}; call(need3_33886, undefined, t68403, uint32_t(2)); });
(void)({ const Value t68404[] = {s2_34171}; call(evening2_33885, undefined, t68404, uint32_t(1)); });
(void)f4307(s2_34171, k_34174, MISSING);
(void)({ const Value t68405[] = {s2_34171, glue({TX(2738), ({ const Value t68406[] = {get(c2_34173, NM(78), SITE(42638))}; call(the2_33901->v, undefined, t68406, uint32_t(1)); }), TX(2585), element(get(get(element(G.KITS_161, k_34174), NM(1784), SITE(42639)), NM(331), SITE(42640)), 1.0)})}; call(note2_33882->v, undefined, t68405, uint32_t(2)); });
return undefined;
}
// function 139507
Value w4337(const Call& c) { (void)c;   Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_34194 = c[0]; 
return ({ const Value t68472 = listed({TX(2574), TX(2575)}); ({ const Value t68473[] = {get(element(FAULTS2_33879->v, f4_34194), NM(1693), SITE(42694))}; invoke(t68472, NM(241), SITE(42695), t68473, uint32_t(1)); }); });
}
// newCareer 140050
Value w4388(const Call& c) { Globals& G = *now_; (void)c;     Value t68833 = c[0]; if (t68833.undef()) t68833 = Value(1.0); Value seed2_34307 = t68833; Value t68834 = c[1]; if (t68834.undef()) t68834 = Value(object()); const Value t68835 = t68834; needObject(t68835); Value t68836 = get(t68835, NM(395), SITE(43026)); if (t68836.undef()) t68836 = Value(2.0); Value level2_34308 = t68836; Value t68837 = get(t68835, NM(18), SITE(43027)); if (t68837.undef()) t68837 = TX(26); Value name_34309 = t68837; Value t68838 = get(t68835, NM(1193), SITE(43028)); if (t68838.undef()) t68838 = TX(2785); Value begin4_34310 = t68838; Value t68839 = get(t68835, NM(900), SITE(43029)); if (t68839.undef()) t68839 = ({ const Value t68840 = element(made(SHAPE(666), {Value(3600.0), Value(8000.0)}), begin4_34310); truthy(t68840) ? t68840 : Value(5000.0); }); Value start3_34311 = t68839; Value t68841 = get(t68835, NM(1763), SITE(43030)); if (t68841.undef()) t68841 = Value(5.0); Value fame_34312 = t68841; 
Value s2_34313 = made(SHAPE(667), {Value(G.VERSION_4143), seed2_34307, Value(double(i32((num(seed2_34307) * 2654435761.0)) | i32(0.0))), name_34309, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_34311, fame_34312, Value(25.0), level2_34308, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(668), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t68842(({ const Value t68844 = global(NM(2), SITE(43031)); ({ const Value t68845[] = {G.RIVALS_4204}; invoke(t68844, NM(3), SITE(43032), t68845, uint32_t(1)); }); })); t68842.next();) { const Value t68843 = listOf(t68842.now()); Value id_34317 = element(t68843, 0.0); Value r_34318 = element(t68843, 1.0);
(void)({ Value t68847 = get(s2_34313, NM(1841), SITE(43034)); ({ const Value t68846 = made(SHAPE(669), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_34318, NM(1882), SITE(43033)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t68847, id_34317, t68846); t68846; }); });
}
Value f3_34314 = ({ const Value t68848[] = {s2_34313, G.FIRST4_4207}; call(G.shuffle_4158, undefined, t68848, uint32_t(2)); }); Value l_34315 = ({ const Value t68849[] = {s2_34313, G.LAST_4208}; call(G.shuffle_4158, undefined, t68849, uint32_t(2)); });
Box* n3_34316 = box(Value(0.0));
for (Walk t68850(({ const Value t68851 = global(NM(2), SITE(43035)); ({ const Value t68852[] = {G.CLASSES_4187}; invoke(t68851, NM(415), SITE(43036), t68852, uint32_t(1)); }); })); t68850.next();) { Value c2_34319 = t68850.now();
(void)({ Value t68856 = get(s2_34313, NM(1835), SITE(43039)); ({ const Value t68855 = ({ const Value t68853 = global(NM(126), SITE(43037)); ({ const Value t68854[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w4389, "", 2, {c2_34319, Value(reinterpret_cast<uint64_t>(n3_34316), 0), f3_34314, l_34315, s2_34313}, 2))}; invoke(t68853, NM(127), SITE(43038), t68854, uint32_t(2)); }); }); put(t68856, c2_34319, t68855); t68855; }); });
}
(void)({ const Value t68859 = ({ const Value t68857 = global(NM(2), SITE(43040)); ({ const Value t68858[] = {G.CLASSES_4187}; invoke(t68857, NM(415), SITE(43041), t68858, uint32_t(1)); }); }); ({ const Value t68860[] = {Value(function(w4390, "", 1, {s2_34313}, 2))}; invoke(t68859, NM(12), SITE(43042), t68860, uint32_t(1)); }); });
(void)({ const Value t68861 = listed({f4441(s2_34313, Value(19.0), undefined), f4441(s2_34313, Value(14.0), undefined), f4441(s2_34313, Value(22.0), Value(0.2)), f4441(s2_34313, Value(9.0), Value(0.15)), f4441(s2_34313, Value(61.0), undefined)}); set(s2_34313, NM(1654), t68861, SITE(43043)); t68861; });
if (equal(begin4_34310, TX(2786))) {
{
Value c2_34325 = f4393(s2_34313, Value(19.0), Value(0.75));
(void)({ const Value t68862 = global(NM(2), SITE(43044)); ({ const Value t68863[] = {c2_34325, made(SHAPE(670), {Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(671), {TX(2787), Value(64.0)}), listed({made(SHAPE(624), {TX(744), Value(false)})})})}; invoke(t68862, NM(400), SITE(43045), t68863, uint32_t(2)); }); });
(void)({ const Value t68864 = get(s2_34313, NM(1363), SITE(43046)); ({ const Value t68865[] = {c2_34325}; invoke(t68864, NM(5), SITE(43047), t68865, uint32_t(1)); }); });
}
}
if (equal(begin4_34310, TX(2788))) {
(void)({ const Value t68866 = made(SHAPE(672), {Value(3400.0), Value(3000.0)}); set(s2_34313, NM(1851), t68866, SITE(43048)); t68866; });
}
(void)f4443(s2_34313);
(void)({ const Value t68867[] = {s2_34313, (equal(begin4_34310, TX(2786)) ? TX(2789) : (equal(begin4_34310, TX(2788)) ? TX(2790) : ({ const Value t68868[] = {s2_34313, TX(191), listed({TX(2791), TX(2792), TX(2793)})}; call(G.say2_4159, undefined, t68868, uint32_t(3)); })))}; call(G.note_4217, undefined, t68867, uint32_t(2)); });
return s2_34313;
}
// build 142447
Value w4557(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34948 = c.fn->held_()[0];   
Value c2_34951 = element(({ const Value t71353 = ({ const Value t71351 = get(s2_34948, NM(1363), SITE(45473)); ({ const Value t71352[] = {Value(function(w4558, "", 1, {}, 2))}; invoke(t71351, NM(4), SITE(45474), t71352, uint32_t(1)); }); }); ({ const Value t71354[] = {Value(function(w4559, "", 2, {}, 2))}; invoke(t71353, NM(21), SITE(45475), t71354, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71355[] = {c2_34951, TX(3326)}; call(G.need2_4307, undefined, t71355, uint32_t(2)); });
Value p_34952 = ({ const Value t71356[] = {c2_34951}; call(G.buildPrice_4345, undefined, t71356, uint32_t(1)); });
(void)({ const Value t71357[] = {s2_34948, p_34952}; call(G.cash_4310, undefined, t71357, uint32_t(2)); });
(void)f4391(s2_34948, Value((-num(p_34952))), TX(2745));
(void)({ const double t71358 = Jmax(num(get(c2_34951, NM(1780), SITE(45476))), 95.0); set(c2_34951, NM(1780), Value(t71358), SITE(45477)); t71358; });
(void)({ const double t71359 = Jmax(num(get(c2_34951, NM(1800), SITE(45478))), 90.0); set(c2_34951, NM(1800), Value(t71359), SITE(45479)); t71359; });
(void)({ const double t71360 = Jmax(num(get(c2_34951, NM(1808), SITE(45480))), 90.0); set(c2_34951, NM(1808), Value(t71360), SITE(45481)); t71360; });
(void)({ const double t71362 = ({ Value t71361 = get(c2_34951, NM(31), SITE(45482)); Jmax(num(t71361), Jmin(92.0, num(add(get(c2_34951, NM(31), SITE(45483)), Value(20.0))))); }); set(c2_34951, NM(31), Value(t71362), SITE(45484)); t71362; });
(void)({ const Value t71363 = Value(array()); set(c2_34951, NM(1801), t71363, SITE(45485)); t71363; });
(void)eraseName(c2_34951, NM(376));
(void)({ const double t71364 = 0.8; set(c2_34951, NM(1809), Value(t71364), SITE(45486)); t71364; });
(void)({ const double t71365 = 0.0; set(c2_34951, NM(1025), Value(t71365), SITE(45487)); t71365; });
(void)({ const Value t71366 = null; set(c2_34951, NM(557), t71366, SITE(45488)); t71366; });
(void)({ const double t71367 = 9999.0; set(c2_34951, NM(1463), Value(t71367), SITE(45489)); t71367; });
(void)({ const Value t71368 = null; set(c2_34951, NM(1804), t71368, SITE(45490)); t71368; });
(void)({ const Value t71369[] = {c2_34951, Value(0.35)}; call(G.learn_4262, undefined, t71369, uint32_t(2)); });
(void)({ const Value t71372 = ({ const Value t71370[] = {({ Value t71371 = get(s2_34948, NM(1862), SITE(45491)); add(t71371, Value(((100.0 - num(get(s2_34948, NM(1862), SITE(45492)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4146, undefined, t71370, uint32_t(3)); }); set(s2_34948, NM(1862), t71372, SITE(45493)); t71372; });
(void)({ const Value t71373[] = {s2_34948, glue({TX(3327), ({ const Value t71374[] = {get(c2_34951, NM(78), SITE(45494))}; call(G.the_4171, undefined, t71374, uint32_t(1)); }), TX(3328)})}; call(G.note_4217, undefined, t71373, uint32_t(2)); });
return undefined;
}
// function 142573
Value w4576(const Call& c) { (void)c;     Value x_35000 = c[0]; Value y_35001 = c[1]; 
return Value(({ double t71577 = f4396(x_35000, undefined, undefined); (t71577 - f4396(y_35001, undefined, undefined)); }));
}
// function 142575
Value w4581(const Call& c) { (void)c;     Value x_35009 = c[0]; 
return ({ const Value t71619 = ({ Value t71615; t71615 = ({ const Value t71616 = get(x_35009, NM(1775), SITE(45692)); if (t71616.none()) goto L71614; lengthOf(t71616, SITE(45693)); }); L71614: t71615; }); !truthy(t71619) ? t71619 : ({ const Value t71617 = regex(TX(3370), ""); ({ const Value t71618[] = {get(x_35009, NM(820), SITE(45694))}; invoke(t71617, NM(186), SITE(45695), t71618, uint32_t(1)); }); }); });
}
// under9 143165
Value f4613(Value p2_35067, double x02_35061, double W6_35059, double g_35070, Value A3_35057, double S37_35058) { 
return ({ const Value t71874 = p2_35067; ({ const Value t71875[] = {Value((x02_35061 + (W6_35059 / 2.0))), Value(g_35070), Value(((num(lengthOf(A3_35057, SITE(45892))) * S37_35058) * 0.52)), Value(0.008), TX(3479), Value(0.0)}; invoke(t71874, NM(586), SITE(45893), t71875, uint32_t(6)); }); });
}
// function 143385
Value w4625(const Call& c) { (void)c;     Value p2_35175 = c[0]; 
return f4150(p2_35175, Value(22.0), made(SHAPE(747), {Value(0.0)}));
}
// function 144431
Value w4716(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35481 = c.fn->held_()[0]; const double v_35491 = num(c.fn->held_()[1]);  Value p2_35499 = c[0]; 
return ({ const Value t72683[] = {p2_35499, made(SHAPE(762), {get(G14_35481, NM(87), SITE(46413)), Value((v_35491 > 0.5))})}; call(G.gearbox_3735, undefined, t72683, uint32_t(2)); });
}
// function 144844
Value w4762(const Call& c) { (void)c;     Value p2_35670 = c[0]; 
(void)({ const Value t73022 = p2_35670; ({ const Value t73023[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3701)}; invoke(t73022, NM(97), SITE(46593), t73023, uint32_t(5)); }); });
(void)({ const Value t73024 = p2_35670; ({ const Value t73025[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3702)}; invoke(t73024, NM(97), SITE(46594), t73025, uint32_t(5)); }); });
return undefined;
}
// function 145847
Value w4855(const Call& c) { (void)c;   const double L2_35901 = num(c.fn->held_()[0]); const Value dim6_35898 = c.fn->held_()[1]; const Value R3_35895 = c.fn->held_()[2]; const Value d_35897 = c.fn->held_()[3];  Value p2_35988 = c[0]; 
double S03_35989 = (L2_35901 * 0.1);
(void)({ const Value t73932 = p2_35988; ({ const Value t73933[] = {listed({listed({Value(S03_35989), Value(0.82)}), listed({Value((S03_35989 + 3.1)), Value(0.82)}), listed({Value((S03_35989 + 3.1)), Value(2.15)}), listed({Value((S03_35989 + 2.7)), Value(2.15)})}), ({ const Value t73934[] = {TX(3853)}; call(dim6_35898, undefined, t73934, uint32_t(1)); })}; invoke(t73932, NM(571), SITE(47062), t73933, uint32_t(2)); }); });
{ double r_35991 = 0.0;
for (; (r_35991 < 6.0); (r_35991 = (r_35991 + 1.0))) {
{
double y_35992 = (0.95 + (r_35991 * 0.2)); double a2_35993 = ((S03_35989 + 0.4) + (r_35991 * 0.42));
{ double q2_35994 = a2_35993;
for (; (q2_35994 < (S03_35989 + 3.0)); (void)(q2_35994 = (q2_35994 + 0.13))) {
if (less(call(R3_35895, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t73937 = p2_35988; ({ const Value t73938[] = {Value(q2_35994), Value((y_35992 + 0.1)), Value(0.05), ({ const Value t73939[] = {({ Value t73940 = listed({TX(3854), TX(2401), TX(3564), TX(2508), TX(3855), TX(197)}); element(t73940, double(i32((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim6_35898, undefined, t73939, uint32_t(1)); }), Value(0.0)}; invoke(t73937, NM(80), SITE(47063), t73938, uint32_t(5)); }); });
(void)({ const Value t73941 = p2_35988; ({ const Value t73942[] = {Value(q2_35994), Value((y_35992 + 0.19)), Value(0.034), ({ const Value t73943[] = {({ Value t73944 = listed({TX(3856), TX(3857), TX(3546)}); element(t73944, double(i32((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim6_35898, undefined, t73943, uint32_t(1)); }), Value(0.0)}; invoke(t73941, NM(80), SITE(47064), t73942, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t73945 = p2_35988; ({ const Value t73946[] = {listed({listed({Value((S03_35989 + 2.2)), Value(2.55)}), listed({Value((S03_35989 + 3.35)), Value(2.75)}), listed({Value((S03_35989 + 3.35)), Value(2.68)}), listed({Value((S03_35989 + 2.2)), Value(2.47)})}), ({ const Value t73947[] = {TX(3535)}; call(dim6_35898, undefined, t73947, uint32_t(1)); })}; invoke(t73945, NM(571), SITE(47065), t73946, uint32_t(2)); }); });
(void)({ const Value t73948 = p2_35988; ({ const Value t73949[] = {Value((S03_35989 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t73950[] = {TX(2449)}; call(dim6_35898, undefined, t73950, uint32_t(1)); }), Value(0.0)}; invoke(t73948, NM(97), SITE(47066), t73949, uint32_t(6)); }); });
double T03_35990 = (L2_35901 * 0.56);
(void)({ const Value t73951 = p2_35988; ({ const Value t73952[] = {Value(T03_35990), Value(0.8), Value(0.9), Value(2.5), ({ const Value t73953[] = {TX(2402)}; call(dim6_35898, undefined, t73953, uint32_t(1)); })}; invoke(t73951, NM(97), SITE(47067), t73952, uint32_t(5)); }); });
(void)({ const Value t73954 = p2_35988; ({ const Value t73955[] = {Value((T03_35990 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t73956[] = {TX(2433)}; call(dim6_35898, undefined, t73956, uint32_t(1)); })}; invoke(t73954, NM(97), SITE(47068), t73955, uint32_t(5)); }); });
(void)({ const Value t73957 = p2_35988; ({ const Value t73958[] = {Value((T03_35990 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_35897, Value(0.5), 0) ? TX(3823) : ({ const Value t73959[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim6_35898, undefined, t73959, uint32_t(1)); }))}; invoke(t73957, NM(97), SITE(47069), t73958, uint32_t(5)); }); });
(void)({ const Value t73960 = p2_35988; ({ const Value t73961[] = {Value((T03_35990 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1432)}; invoke(t73960, NM(97), SITE(47070), t73961, uint32_t(5)); }); });
(void)({ const Value t73962 = p2_35988; ({ const Value t73963[] = {TX(3858), Value((T03_35990 + 0.45)), Value(2.5), Value(0.2), TX(3859), TX(34), Value(600.0)}; invoke(t73962, NM(93), SITE(47071), t73963, uint32_t(7)); }); });
(void)({ const Value t73964 = p2_35988; ({ const Value t73965[] = {TX(3860), Value((T03_35990 + 0.45)), Value(2.12), Value(0.085), ({ const Value t73966[] = {TX(3861)}; call(dim6_35898, undefined, t73966, uint32_t(1)); })}; invoke(t73964, NM(93), SITE(47072), t73965, uint32_t(5)); }); });
(void)({ const Value t73967 = p2_35988; ({ const Value t73968[] = {TX(3862), Value((T03_35990 + 0.45)), Value(2.0), Value(0.085), ({ const Value t73969[] = {TX(3861)}; call(dim6_35898, undefined, t73969, uint32_t(1)); })}; invoke(t73967, NM(93), SITE(47073), t73968, uint32_t(5)); }); });
for (Walk t73970(listed({Value((L2_35901 * 0.04)), Value((L2_35901 * 0.5)), Value((L2_35901 * 0.97))})); t73970.next();) { Value a2_35995 = t73970.now();
{
(void)({ const Value t73971 = p2_35988; ({ const Value t73972[] = {a2_35995, Value(0.8), Value(0.07), Value(3.3), ({ const Value t73973[] = {TX(2407)}; call(dim6_35898, undefined, t73973, uint32_t(1)); }), Value(0.0)}; invoke(t73971, NM(97), SITE(47074), t73972, uint32_t(6)); }); });
(void)({ const Value t73974 = p2_35988; ({ const Value t73975[] = {Value((num(a2_35995) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t73976[] = {TX(3863)}; call(dim6_35898, undefined, t73976, uint32_t(1)); })}; invoke(t73974, NM(97), SITE(47075), t73975, uint32_t(5)); }); });
for (Walk t73977(listed({Value((-0.1)), Value(0.14)})); t73977.next();) { Value q2_35996 = t73977.now();
{
(void)({ const Value t73978 = p2_35988; ({ const Value t73979[] = {add(a2_35995, q2_35996), Value(4.1), Value(0.07), (less(d_35897, Value(0.5), 0) ? TX(3864) : ({ const Value t73980[] = {TX(3865)}; call(dim6_35898, undefined, t73980, uint32_t(1)); })), Value(0.0)}; invoke(t73978, NM(80), SITE(47076), t73979, uint32_t(5)); }); });
if (less(d_35897, Value(0.5), 0)) {
(void)({ const Value t73981 = p2_35988; ({ const Value t73982[] = {add(a2_35995, q2_35996), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t73981, NM(280), SITE(47077), t73982, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t73983 = p2_35988; ({ const Value t73984[] = {Value(0.0), Value(0.0), Value(L2_35901), Value(0.86), ({ const Value t73985[] = {TX(3866)}; call(dim6_35898, undefined, t73985, uint32_t(1)); })}; invoke(t73983, NM(97), SITE(47078), t73984, uint32_t(5)); }); });
{ double a2_35997 = 0.0;
for (; (a2_35997 < L2_35901); (void)(a2_35997 = (a2_35997 + 1.2))) {
(void)({ const Value t73987 = p2_35988; ({ const Value t73988[] = {listed({listed({Value(a2_35997), Value(0.0)}), listed({Value(a2_35997), Value(0.86)})}), TX(3867), Value(0.012)}; invoke(t73987, NM(156), SITE(47079), t73988, uint32_t(3)); }); });
} }
(void)({ const Value t73989 = p2_35988; ({ const Value t73990[] = {Value(0.0), Value(0.8), Value(L2_35901), Value(0.07), ({ const Value t73991[] = {TX(3781)}; call(dim6_35898, undefined, t73991, uint32_t(1)); }), Value(0.0)}; invoke(t73989, NM(97), SITE(47080), t73990, uint32_t(6)); }); });
(void)({ const Value t73992 = p2_35988; ({ const Value t73993[] = {TX(3868), Value((L2_35901 * 0.3)), Value(0.36), Value(0.22), ({ const Value t73994[] = {TX(3869)}; call(dim6_35898, undefined, t73994, uint32_t(1)); }), TX(34), Value(600.0)}; invoke(t73992, NM(93), SITE(47081), t73993, uint32_t(7)); }); });
return undefined;
}
// pushed 147761
Value f4987(Value c2_36334, Value d_36335) { Globals& G = *now_; 
const Value t75149 = c2_36334; needObject(t75149); Value P14_36336 = get(t75149, NM(601), SITE(47670)); Value G14_36337 = get(t75149, NM(398), SITE(47671)); double t1_36338 = 6.2; double run9_36339 = (({ Value t75150 = add(get(P14_36336, NM(99), SITE(47672)), Value(2.0)); (num(t75150) - (num(get(P14_36336, NM(37), SITE(47673))) - 0.4)); }) + 1.2); Value w_36341 = ({ const Value t75151[] = {G14_36337}; call(G.screen4_4600, undefined, t75151, uint32_t(1)); }); Value r_36342 = ({ const Value t75152[] = {TX(2599), Value((num(get(G14_36337, NM(509), SITE(47674))) - 0.28)), made(SHAPE(236), {Value(0.0)})}; construct(G.Way2_4423, t75152, uint32_t(3)); }); Value z_36343 = ({ const Value t75153[] = {TX(2618), Value((num(get(G14_36337, NM(509), SITE(47675))) - 0.62)), Value(object())}; construct(G.Way2_4423, t75153, uint32_t(3)); });
for (Walk t75154(listed({listed({r_36342, Value(0.0)}), listed({z_36343, Value(0.02)})})); t75154.next();) { const Value t75155 = listOf(t75154.now()); Value m3_36348 = element(t75155, 0.0); Value a2_36349 = element(t75155, 1.0);
(void)({ const Value t75156 = add(Value((t1_36338 + 0.3)), a2_36349); set(m3_36348, NM(93), t75156, SITE(47676)); t75156; });
}
(void)({ const Value t75157 = listed({listed({Value(0.0), Value((num(get(G14_36337, NM(509), SITE(47677))) - 0.28)), TX(1128)})}); set(r_36342, NM(107), t75157, SITE(47678)); t75157; });
(void)({ const Value t75158 = listed({listed({Value(0.0), Value((num(get(G14_36337, NM(509), SITE(47679))) - 0.62)), TX(1128)})}); set(z_36343, NM(107), t75158, SITE(47680)); t75158; });
(void)({ const Value t75161 = ({ const Value t75159 = r_36342; ({ const Value t75160[] = {add(element(w_36341, 0.0), Value(0.5)), Value(1.1)}; invoke(t75159, NM(886), SITE(47681), t75160, uint32_t(2)); }); }); ({ const Value t75162[] = {Value((-1.0))}; invoke(t75161, NM(613), SITE(47682), t75162, uint32_t(1)); }); });
Value t2_36344 = get(r_36342, NM(93), SITE(47683));
(void)({ const Value t75167 = ({ const Value t75165 = ({ const Value t75163 = r_36342; ({ const Value t75164[] = {TX(3795), Value(1.4)}; invoke(t75163, NM(890), SITE(47684), t75164, uint32_t(2)); }); }); ({ const Value t75166[] = {Value((num(get(P14_36336, NM(37), SITE(47685))) - 0.6)), Value(1.5)}; invoke(t75165, NM(886), SITE(47686), t75166, uint32_t(2)); }); }); ({ const Value t75168[] = {Value(1.0)}; invoke(t75167, NM(82), SITE(47687), t75168, uint32_t(1)); }); });
(void)({ const Value t75173 = ({ const Value t75171 = ({ const Value t75169 = z_36343; ({ const Value t75170[] = {TX(663), Value(2.4)}; invoke(t75169, NM(890), SITE(47688), t75170, uint32_t(2)); }); }); ({ const Value t75172[] = {Value((num(get(P14_36336, NM(156), SITE(47689))) - 0.78)), Value(0.7)}; invoke(t75171, NM(886), SITE(47690), t75172, uint32_t(2)); }); }); ({ const Value t75174[] = {Value((-1.0))}; invoke(t75173, NM(613), SITE(47691), t75174, uint32_t(1)); }); });
Value bang_36345 = get(z_36343, NM(93), SITE(47692));
(void)({ const Value t75179 = ({ const Value t75177 = ({ const Value t75175 = z_36343; ({ const Value t75176[] = {TX(931), Value(0.7)}; invoke(t75175, NM(890), SITE(47693), t75176, uint32_t(2)); }); }); ({ const Value t75178[] = {Value((num(get(P14_36336, NM(37), SITE(47694))) - 0.8)), Value(1.7)}; invoke(t75177, NM(886), SITE(47695), t75178, uint32_t(2)); }); }); ({ const Value t75180[] = {Value(1.0)}; invoke(t75179, NM(82), SITE(47696), t75180, uint32_t(1)); }); });
Value len_36346 = add(({ const Value t75181[] = {r_36342, z_36343}; call(G.longest_4424, undefined, t75181, uint32_t(2)); }), Value(0.3));
return made(SHAPE(799), {len_36346, listed({TX(4088), TX(4089)}), Value(function(w4989, "view", 1, {Value(t1_36338), P14_36336}, 2)), listed({listed({Value(1.4), TX(2618), TX(4088)}), listed({Value(4.6), TX(2599), TX(4090)}), listed({add(t2_36344, Value(1.5)), TX(2618), TX(4089)})}), listed({listed({Value(0.0), TX(4091), Value((-4.0)), Value(0.4), Value(t1_36338)}), listed({add(t2_36344, Value(0.7)), TX(674), Value((-2.0))}), listed({bang_36345, TX(4092), Value(0.0), Value(0.1)}), listed({add(bang_36345, Value(0.9)), TX(4093), Value(4.0), Value(0.9)})}), Value(function(w4990, "at", 1, {Value(t1_36338), z_36343, r_36342, G14_36337, t2_36344, w_36341, d_36335, P14_36336, Value(run9_36339)}, 0))});
}
// view 147953
Value w5026(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36474 = c.fn->held_()[0]; const double mid6_36478 = num(c.fn->held_()[1]);  Value t_36482 = c[0]; 
return (truthy(({ const Value t75368[] = {t_36482, Value(8.6), Value(10.6)}; call(G.on6_4583, undefined, t75368, uint32_t(3)); })) ? listed({add(get(G14_36474, NM(507), SITE(47852)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_36478), Value(1.1), ({ const Value t75366[] = {Value(1.2), Value(1.32), ({ const Value t75367[] = {t_36482, Value(4.0), Value(5.4)}; call(G.S19_4582, undefined, t75367, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75366, uint32_t(3)); })}));
}
// at 148658
Value w5210(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37131 = c.fn->held_()[0]; const double sx_37132 = num(c.fn->held_()[1]); const Value y_37133 = c.fn->held_()[2]; const Value c2_37129 = c.fn->held_()[3];  Value t_37134 = c[0]; 
Value u_37135 = ({ const Value t76536[] = {t_37134, Value(0.7), Value(1.4)}; call(G.S21_4640, undefined, t76536, uint32_t(3)); }); Value hx7_37136 = ({ const Value t76537[] = {add(x02_37131, Value(0.42)), Value((sx_37132 + 0.04)), u_37135}; call(G.mix27_4636, undefined, t76537, uint32_t(3)); }); Value hy2_37137 = ({ const Value t76538[] = {Value(1.12), add(y_37133, Value(0.09)), u_37135}; call(G.mix27_4636, undefined, t76538, uint32_t(3)); }); Value m3_37138 = ({ Value t76539 = get(c2_37129, NM(877), SITE(48590)); Value t76540 = listed({listed({Value(0.0), x02_37131, TX(3795)}), listed({Value(1.55), x02_37131, TX(166), made(SHAPE(92), {TX(3645)})}), listed({Value(3.2), x02_37131, TX(3795)})}); f4709(t_37134, t76539, t76540, made(SHAPE(171), {Value(1.0)})); });
(void)({ const Value t76541 = made(SHAPE(891), {Value((less(t_37134, Value(1.55), 0) ? (0.5 * num(u_37135)) : (less(t_37134, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_37138, NM(601), t76541, SITE(48591)); t76541; });
if (less(t_37134, Value(1.55), 0)) {
(void)f4710(m3_37138, hx7_37136, hy2_37137, made(SHAPE(768), {Value(1.0)}));
} else {
if (less(t_37134, Value(3.2), 0)) {
(void)f4710(m3_37138, Value(sx_37132), ({ Value t76543 = add(y_37133, Value(0.14)); add(t76543, Value((0.03 * num(({ const Value t76542[] = {t_37134, Value(1.62)}; call(G.swing2_4417, undefined, t76542, uint32_t(2)); }))))); }), undefined);
} else {
(void)f4710(m3_37138, add(x02_37131, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(881), {made(SHAPE(892), {Value(({ Value t76546 = ({ const Value t76544[] = {t_37134, Value(0.06), Value(0.42)}; call(G.S21_4640, undefined, t76544, uint32_t(3)); }); (num(t76546) * (1.0 - num(({ const Value t76545[] = {t_37134, Value(3.45), Value(3.85)}; call(G.S21_4640, undefined, t76545, uint32_t(3)); })))); }))}), listed({m3_37138}), (less(t_37134, Value(3.6), 0) ? listed({Value(function(w5211, "", 1, {hx7_37136, hy2_37137, t_37134}, 2))}) : Value(array()))});
}
// function 151467
Value w5341(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37692 = c.fn->held_()[0]; const double B8_37689 = num(c.fn->held_()[1]); const Value a2_37686 = c.fn->held_()[2];  Value p_37696 = c[0]; 
double u_37697 = ((num(t_37692) - B8_37689) - 0.5);
if (truthy(({ const Value t77486[] = {Value(u_37697), Value(0.0), Value(1.2)}; call(G.on11_4753, undefined, t77486, uint32_t(3)); }))) {
{ double n3_37698 = 0.0;
for (; (n3_37698 < 6.0); (n3_37698 = (n3_37698 + 1.0))) {
(void)({ const Value t77488 = p_37696; ({ const Value t77489[] = {({ Value t77490 = add(a2_37686, Value(0.6)); add(t77490, Value((((n3_37698 - 2.5) * 0.05) * (1.0 + (u_37697 * 2.0))))); }), Value(((1.2 + (u_37697 * 0.12)) + (0.02 * Jmod(n3_37698, 3.0)))), Value((0.02 + (0.03 * u_37697))), glue({TX(4320), Value((0.35 * (1.0 - (u_37697 / 1.2)))), TX(74)}), Value(0.0)}; invoke(t77488, NM(80), SITE(49274), t77489, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 151763
Value w5359(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37760 = c.fn->held_()[0]; const Value s2_37761 = c.fn->held_()[1]; const Value n3_37762 = c.fn->held_()[2]; const Value show3_37763 = c.fn->held_()[3];   
return ({ Value t77635 = G.coatOf_4230; Value t77636 = G.CLASSES_4187; f5353(a2_37760, s2_37761, n3_37762, t77635, t77636, show3_37763, G.homeOf_4543); });
}
// function 156480
Value w5381(const Call& c) { Globals& G = *now_; (void)c;     const Value t77889 = listOf(c[0]); Value k_37859 = element(t77889, 0.0); Value v_37860 = element(t77889, 1.0); 
return ({ const Value t77890 = G.host3_4965; ({ const Value t77891[] = {TX(2555), made(SHAPE(948), {k_37859, v_37860})}; invoke(t77890, NM(2174), SITE(49655), t77891, uint32_t(2)); }); });
}
// openSheet 157728
Value f5419(Value k_37973, Value again3_37974) { Globals& G = *now_; 
(void)(G.sheet8_5110 = ((!truthy(again3_37974) && equal(G.sheet8_5110, k_37973)) ? TX(26) : k_37973));
(void)({ Value t78382 = G.shEl_5112; ({ const bool t78381 = !truthy(G.sheet8_5110); set(t78382, NM(919), Value(t78381), SITE(50234)); t78381; }); });
if (!truthy(G.sheet8_5110)) {
return undefined;
}
if ((!equal(k_37973, TX(4434)) && !equal(k_37973, TX(4129)))) {
(void)(G.last5_5111 = k_37973);
}
Value y_37975 = (truthy(again3_37974) ? ({ Value t78384; t78384 = ({ const Value t78387 = ({ const Value t78385 = G.shEl_5112; ({ const Value t78386[] = {TX(4440)}; invoke(t78385, NM(2231), SITE(50235), t78386, uint32_t(1)); }); }); if (t78387.none()) goto L78383; get(t78387, NM(2232), SITE(50236)); }); L78383: t78384; }) : Value(0.0));
(void)({ const Value t78388 = get(G.shEl_5112, NM(43), SITE(50237)); ({ const Value t78389[] = {TX(1251), Value(((equal(k_37973, TX(1251)) && equal(get(G.S36_4984, NM(988), SITE(50238)), TX(2610))) && !truthy(get(G.S36_4984, NM(2158), SITE(50239)))))}; invoke(t78388, NM(44), SITE(50240), t78389, uint32_t(2)); }); });
(void)({ Value t78400 = G.shEl_5112; ({ const Value t78399 = (equal(k_37973, TX(4434)) ? glue({TX(4441), ({ const Value t78390 = G.PAGE_5123; invoke(t78390, NM(395), SITE(50241), nullptr, uint32_t(0)); }), TX(4396)}) : glue({TX(4442), ({ const Value t78393 = ({ const Value t78391 = G.PAGES2_5113; ({ const Value t78392[] = {Value(function(w5420, "", 1, {k_37973}, 2))}; invoke(t78391, NM(41), SITE(50242), t78392, uint32_t(1)); }); }); ({ const Value t78394[] = {TX(26)}; invoke(t78393, NM(42), SITE(50243), t78394, uint32_t(1)); }); }), TX(4443), (truthy(({ const Value t78395 = get(G.S36_4984, NM(2158), SITE(50244)); !truthy(t78395) ? t78395 : element(G.INRACE_5116, k_37973); })) ? glue({TX(4444), call(G.raceLine_5117, undefined, nullptr, uint32_t(0)), TX(4445)}) : TX(26)), ({ const Value t78396 = G.PAGE_5123; const Value t78397 = element(t78396, k_37973); call(t78397, t78396, nullptr, uint32_t(0)); }), TX(4396), ({ const Value t78398[] = {k_37973}; call(G.footer_5148, undefined, t78398, uint32_t(1)); })})); set(t78400, NM(2213), t78399, SITE(50245)); t78399; }); });
(void)({ Value t78405 = ({ const Value t78402 = G.shEl_5112; ({ const Value t78403[] = {TX(4440)}; invoke(t78402, NM(2231), SITE(50246), t78403, uint32_t(1)); }); }); ({ const Value t78404 = ({ const Value t78401 = y_37975; truthy(t78401) ? t78401 : Value(0.0); }); set(t78405, NM(2232), t78404, SITE(50247)); t78404; }); });
(void)call(G.labels_5150, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5419(const Call& c) { (void)c;  return Value(f5419(c[0], c[1])); }
// buttons 158000
Value f5422() { Globals& G = *now_; 
(void)({ const Value t78410 = get(G.body2_4958, NM(43), SITE(50251)); ({ const Value t78411[] = {TX(2278), call(G.away2_5151, undefined, nullptr, uint32_t(0))}; invoke(t78410, NM(44), SITE(50252), t78411, uint32_t(2)); }); });
(void)({ Value t78413 = get(G.body2_4958, NM(2223), SITE(50255)); ({ const Value t78412 = (truthy(call(G.away2_5151, undefined, nullptr, uint32_t(0))) ? get(G.S36_4984, NM(988), SITE(50253)) : get(G.S36_4984, NM(288), SITE(50254))); set(t78413, NM(288), t78412, SITE(50256)); t78412; }); });
(void)({ Value t78415 = get(G.body2_4958, NM(2223), SITE(50258)); ({ const Value t78414 = get(G.S36_4984, NM(2233), SITE(50257)); set(t78415, NM(2233), t78414, SITE(50259)); t78414; }); });
(void)({ const Value t78418 = ({ const Value t78416 = global(NM(30), SITE(50260)); ({ const Value t78417[] = {TX(4450)}; invoke(t78416, NM(2234), SITE(50261), t78417, uint32_t(1)); }); }); ({ const Value t78419[] = {Value(function(w5423, "", 1, {}, 2))}; invoke(t78418, NM(12), SITE(50262), t78419, uint32_t(1)); }); });
(void)({ const Value t78422 = ({ const Value t78420 = global(NM(30), SITE(50263)); ({ const Value t78421[] = {TX(4451)}; invoke(t78420, NM(2234), SITE(50264), t78421, uint32_t(1)); }); }); ({ const Value t78423[] = {Value(function(w5424, "", 1, {}, 2))}; invoke(t78422, NM(12), SITE(50265), t78423, uint32_t(1)); }); });
Value R3_37978 = call(G.ruled_5031, undefined, nullptr, uint32_t(0));
(void)({ Value t78428 = ({ const Value t78426[] = {TX(4458)}; call(G.__4957, undefined, t78426, uint32_t(1)); }); ({ const Value t78427 = glue({TX(4452), (truthy(get(R3_37978, NM(204), SITE(50268))) ? ({ Value t78424 = listed({TX(26), TX(4453), TX(4454)}); element(t78424, get(R3_37978, NM(204), SITE(50266))); }) : ({ Value t78425 = listed({TX(4455), TX(4456), TX(4457)}); element(t78425, get(R3_37978, NM(1337), SITE(50267))); }))}); set(t78428, NM(2213), t78427, SITE(50269)); t78427; }); });
for (Walk t78429(listed({TX(4459), TX(4460)})); t78429.next();) { Value k_37981 = t78429.now();
{
(void)({ const Value t78431 = get(({ const Value t78430[] = {add(TX(1325), k_37981)}; call(G.__4957, undefined, t78430, uint32_t(1)); }), NM(43), SITE(50270)); ({ const Value t78432[] = {TX(2241), Value(!!truthy(element(R3_37978, k_37981)))}; invoke(t78431, NM(44), SITE(50271), t78432, uint32_t(2)); }); });
(void)({ const Value t78434 = ({ const Value t78433[] = {add(TX(1325), k_37981)}; call(G.__4957, undefined, t78433, uint32_t(1)); }); ({ const Value t78435[] = {TX(4461), Value(!!truthy(element(R3_37978, k_37981)))}; invoke(t78434, NM(2216), SITE(50272), t78435, uint32_t(2)); }); });
}
}
(void)({ Value t78442 = ({ const Value t78440[] = {TX(4463)}; call(G.__4957, undefined, t78440, uint32_t(1)); }); ({ const Value t78441 = ({ Value t78439 = ({ const Value t78437[] = {TX(4462)}; call(G.__4957, undefined, t78437, uint32_t(1)); }); ({ const Value t78438 = ({ Value t78436 = call(G.ears3_5084, undefined, nullptr, uint32_t(0)); element(t78436, get(G.S36_4984, NM(692), SITE(50273))); }); set(t78439, NM(2172), t78438, SITE(50274)); t78438; }); }); set(t78442, NM(2172), t78441, SITE(50275)); t78441; }); });
for (Walk t78443(listed({TX(4464), TX(4465)})); t78443.next();) { Value q2_37982 = t78443.now();
(void)({ Value t78446 = get(({ const Value t78444[] = {q2_37982}; call(G.__4957, undefined, t78444, uint32_t(1)); }), NM(2223), SITE(50277)); ({ const Value t78445 = get(G.S36_4984, NM(692), SITE(50276)); set(t78446, NM(1305), t78445, SITE(50278)); t78445; }); });
}
{
Value on13_37983 = ({ const bool t78447 = (equal(get(G.S36_4984, NM(288), SITE(50279)), TX(2610)) || equal(get(G.S36_4984, NM(288), SITE(50280)), TX(15))); !t78447 ? Value(t78447) : get(G.tour_5152, NM(2235), SITE(50281)); });
(void)({ const Value t78448 = get(G.body2_4958, NM(43), SITE(50282)); ({ const Value t78449[] = {TX(4466), on13_37983}; invoke(t78448, NM(44), SITE(50283), t78449, uint32_t(2)); }); });
(void)({ const Value t78450 = get(G.body2_4958, NM(43), SITE(50284)); ({ const Value t78451[] = {TX(4467), ({ const Value t78452 = on13_37983; !truthy(t78452) ? t78452 : Value(equal(get(G.S36_4984, NM(692), SITE(50285)), Value(2.0))); })}; invoke(t78450, NM(44), SITE(50286), t78451, uint32_t(2)); }); });
(void)({ Value t78455 = ({ const Value t78453[] = {TX(4468)}; call(G.__4957, undefined, t78453, uint32_t(1)); }); ({ const bool t78454 = (!truthy(on13_37983) || !equal(get(G.S36_4984, NM(288), SITE(50287)), TX(2610))); set(t78455, NM(919), Value(t78454), SITE(50288)); t78454; }); });
if (!equal(get(G.S36_4984, NM(288), SITE(50289)), TX(15))) {
(void)({ const Value t78456 = G.strip3_4976; invoke(t78456, NM(2236), SITE(50290), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_4984, NM(288), SITE(50291)), TX(2610))) {
(void)({ const Value t78457 = G.tour_5152; invoke(t78457, NM(2237), SITE(50292), nullptr, uint32_t(0)); });
}
for (Walk t78458(listed({TX(4469), TX(4470)})); t78458.next();) { Value q2_37984 = t78458.now();
(void)({ Value t78461 = get(({ const Value t78459[] = {q2_37984}; call(G.__4957, undefined, t78459, uint32_t(1)); }), NM(2223), SITE(50293)); ({ const double t78460 = (truthy(on13_37983) ? 1.0 : 0.0); set(t78461, NM(171), Value(t78460), SITE(50294)); t78460; }); });
}
}
(void)({ const Value t78462 = get(G.body2_4958, NM(43), SITE(50295)); ({ const Value t78463[] = {TX(4436), Value(!!truthy(get(R3_37978, NM(757), SITE(50296))))}; invoke(t78462, NM(44), SITE(50297), t78463, uint32_t(2)); }); });
{
Value i_37985 = ({ const Value t78464[] = {TX(4471)}; call(G.__4957, undefined, t78464, uint32_t(1)); });
if (({ Value t78465 = get(get(i_37985, NM(2223), SITE(50298)), NM(86), SITE(50299)); !equal(t78465, Value(toStr(get(G.S36_4984, NM(395), SITE(50300))))); })) {
{
(void)({ Value t78467 = get(i_37985, NM(2223), SITE(50302)); ({ const Value t78466 = get(G.S36_4984, NM(395), SITE(50301)); set(t78467, NM(86), t78466, SITE(50303)); t78466; }); });
(void)({ const Value t78472 = glue({TX(4472), ({ const Value t78470 = ({ const Value t78468 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t78469[] = {Value(function(w5425, "", 1, {}, 2))}; invoke(t78468, NM(41), SITE(50304), t78469, uint32_t(1)); }); }); ({ const Value t78471[] = {TX(26)}; invoke(t78470, NM(42), SITE(50305), t78471, uint32_t(1)); }); }), TX(4473)}); set(i_37985, NM(2213), t78472, SITE(50306)); t78472; });
}
}
}
(void)({ Value t78476 = ({ const Value t78474[] = {TX(4474)}; call(G.__4957, undefined, t78474, uint32_t(1)); }); ({ const Value t78475 = get(({ Value t78473 = G.LEVELS3_3523; element(t78473, get(G.S36_4984, NM(395), SITE(50307))); }), NM(18), SITE(50308)); set(t78476, NM(2172), t78475, SITE(50309)); t78475; }); });
(void)({ const Value t78478 = get(({ const Value t78477[] = {TX(4475)}; call(G.__4957, undefined, t78477, uint32_t(1)); }), NM(43), SITE(50310)); ({ const Value t78479[] = {TX(4476), Value(less(lengthOf(({ const Value t78480[] = {get(G.S36_4984, NM(395), SITE(50311)), R3_37978}; call(G.changed_3524, undefined, t78480, uint32_t(2)); }), SITE(50312)), Value(0.0), 1))}; invoke(t78478, NM(44), SITE(50313), t78479, uint32_t(2)); }); });
(void)({ Value t78484 = ({ const Value t78482[] = {TX(4475)}; call(G.__4957, undefined, t78482, uint32_t(1)); }); ({ const Value t78483 = add(TX(4477), ({ const Value t78481[] = {get(G.S36_4984, NM(395), SITE(50314)), R3_37978}; call(G.levelName_3525, undefined, t78481, uint32_t(2)); })); set(t78484, NM(1829), t78483, SITE(50315)); t78483; }); });
(void)({ const Value t78485 = get(G.body2_4958, NM(43), SITE(50316)); ({ const Value t78486[] = {TX(4478), Value(!truthy(get(R3_37978, NM(1017), SITE(50317))))}; invoke(t78485, NM(44), SITE(50318), t78486, uint32_t(2)); }); });
(void)({ const Value t78488 = get(({ const Value t78487[] = {TX(4479)}; call(G.__4957, undefined, t78487, uint32_t(1)); }), NM(43), SITE(50319)); ({ const Value t78489[] = {TX(2241), get(G.S36_4984, NM(2181), SITE(50320))}; invoke(t78488, NM(44), SITE(50321), t78489, uint32_t(2)); }); });
if ((!equal(get(G.S36_4984, NM(988), SITE(50322)), TX(2610)) || !truthy(({ Value t78491; t78491 = ({ const Value t78493 = get(get(({ const Value t78492[] = {TX(4479)}; call(G.__4957, undefined, t78492, uint32_t(1)); }), NM(2223), SITE(50323)), NM(81), SITE(50324)); if (t78493.none()) goto L78490; ({ const Value t78494[] = {TX(4480)}; invoke(t78493, NM(325), SITE(50325), t78494, uint32_t(1)); }); }); L78490: t78491; })))) {
(void)({ Value t78496 = ({ const Value t78495[] = {TX(4479)}; call(G.__4957, undefined, t78495, uint32_t(1)); }); f5440(t78496, (equal(get(G.S36_4984, NM(988), SITE(50326)), TX(2610)) ? TX(4480) : TX(4481))); });
}
(void)({ Value t78500 = ({ const Value t78498[] = {TX(4482)}; call(G.__4957, undefined, t78498, uint32_t(1)); }); ({ const Value t78499 = get(({ Value t78497 = G.DIST2_110; element(t78497, get(G.S36_4984, NM(1300), SITE(50327))); }), NM(18), SITE(50328)); set(t78500, NM(2172), t78499, SITE(50329)); t78499; }); });
(void)f5434();
return undefined;
}
// soften 637
Value w5554(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38324 = c[0]; Value css11_38325 = c[1]; Value poly2_38326 = c[2]; Value l_38327 = c[3]; Value soft9_38328 = c[4]; Value paint4_38329 = c[5]; Value name_38330 = c[6]; 
if (!truthy(({ const Value t79970 = G.POINTED_84; ({ const Value t79971[] = {name_38330}; invoke(t79970, NM(186), SITE(51863), t79971, uint32_t(1)); }); }))) {
{
for (Walk t79972((less(soft9_38328, Value(9.0), 1) ? G.MANY_83 : G.FEW_82)); t79972.next();) { const Value t79973 = listOf(t79972.now()); Value e_38332 = element(t79973, 0.0); Value a2_38333 = element(t79973, 1.0);
{
(void)({ const Value t79974 = c2_38324; invoke(t79974, NM(132), SITE(51864), nullptr, uint32_t(0)); });
{ double i_38334 = 0.0;
for (; ({ double t79976 = i_38334; less(Value(t79976), lengthOf(l_38327, SITE(51865)), 0); }); (void)(i_38334 = (i_38334 + 5.0))) {
(void)({ const Value t79977[] = {c2_38324, element(l_38327, i_38334), element(l_38327, (i_38334 + 1.0)), element(l_38327, (i_38334 + 2.0)), element(l_38327, (i_38334 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t79978 = (num(e_38332) * num(soft9_38328)); (t79978 / ((num(element(l_38327, (i_38334 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_38326, undefined, t79977, uint32_t(6)); });
} }
(void)({ const Value t79980 = ({ const Value t79979[] = {paint4_38329, a2_38333}; call(css11_38325, undefined, t79979, uint32_t(2)); }); set(c2_38324, NM(49), t79980, SITE(51866)); t79980; });
(void)({ const Value t79981 = c2_38324; invoke(t79981, NM(134), SITE(51867), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_38331 = ({ const Value t79982[] = {Value((std::ceil((num(soft9_38328) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp_25, undefined, t79982, uint32_t(3)); });
{ double k_38335 = 0.0;
for (; less(Value(k_38335), n3_38331, 0); (k_38335 = (k_38335 + 1.0))) {
{
double e_38336 = ({ double t79984 = (truthy(double(i32(k_38335) & i32(1.0))) ? 1.0 : (-1.0)); (t79984 * (0.5 - (((k_38335 + 0.5) / 2.0) / num(n3_38331)))); });
(void)({ const Value t79985 = c2_38324; invoke(t79985, NM(132), SITE(51868), nullptr, uint32_t(0)); });
{ double i_38337 = 0.0;
for (; ({ double t79987 = i_38337; less(Value(t79987), lengthOf(l_38327, SITE(51869)), 0); }); (void)(i_38337 = (i_38337 + 5.0))) {
(void)({ const Value t79988[] = {c2_38324, element(l_38327, i_38337), ({ Value t79989 = element(l_38327, (i_38337 + 1.0)); add(t79989, Value(((e_38336 * num(soft9_38328)) * 1.25))); }), element(l_38327, (i_38337 + 2.0)), element(l_38327, (i_38337 + 3.0))}; call(poly2_38326, undefined, t79988, uint32_t(5)); });
} }
(void)({ const Value t79992 = ({ const Value t79990[] = {paint4_38329, ({ const Value t79991[] = {Value((((1.15 - (2.0 * std::fabs(e_38336))) * 3.6) / num(n3_38331))), Value(0.08), Value(0.8)}; call(G.clamp_25, undefined, t79991, uint32_t(3)); })}; call(css11_38325, undefined, t79990, uint32_t(2)); }); set(c2_38324, NM(49), t79992, SITE(51870)); t79992; });
(void)({ const Value t79993 = c2_38324; invoke(t79993, NM(134), SITE(51871), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// trailOf 890
Value w5570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38466 = c[0]; Value o_38467 = c[1]; Value x_38468 = c[2]; Value y_38469 = c[3]; Value m3_38470 = c[4]; Value lit6_38471 = c[5]; 
if (((less(get(o_38467, NM(11), SITE(52168)), Value(8.0), 1) && less(get(o_38467, NM(141), SITE(52169)), Value(14.0), 1)) && less(get(get(K_38466, NM(91), SITE(52170)), NM(463), SITE(52171)), Value(0.3), 0))) {
(void)({ const Value t80339 = self; ({ const Value t80340[] = {K_38466, Value(({ Value t80342 = get(o_38467, NM(81), SITE(52172)); (num(t80342) - (({ Value t80341 = get(o_38467, NM(85), SITE(52173)); (num(t80341) * num(get(o_38467, NM(11), SITE(52174)))); }) * 0.5)); })), Value(({ Value t80343 = get(o_38467, NM(141), SITE(52175)); (num(t80343) * num(get(o_38467, NM(85), SITE(52176)))); })), Value(5.0), Value(({ double t80344 = (num(get(K_38466, NM(154), SITE(52177))) / num(m3_38470)); (t80344 - num(get(K_38466, NM(249), SITE(52178)))); })), Value(0.5)}; invoke(t80339, NM(2370), SITE(52179), t80340, uint32_t(6)); }); });
}
const Value t80345 = K_38466; needObject(t80345); Value c2_38472 = get(t80345, NM(99), SITE(52180)); Value css11_38473 = get(t80345, NM(188), SITE(52181)); Value L2_38474 = get(t80345, NM(190), SITE(52182));
if (((!truthy(lit6_38471) || !truthy(get(self, NM(1427), SITE(52183)))) || less(get(L2_38474, NM(179), SITE(52184)), Value(0.25), 0))) {
return undefined;
}
double rel_38475 = ({ Value t80347 = get(K_38466, NM(1373), SITE(52185)); (num(t80347) - ({ Value t80346 = get(o_38467, NM(85), SITE(52186)); (num(t80346) * num(get(o_38467, NM(141), SITE(52187)))); })); }); Value l_38476 = ({ const Value t80348[] = {Value(((rel_38475 * num(get(self, NM(1427), SITE(52188)))) * num(m3_38470))), Value((-170.0)), Value(170.0)}; call(G.clamp_25, undefined, t80348, uint32_t(3)); });
if ((std::fabs(num(l_38476)) < 5.0)) {
return undefined;
}
double a2_38477 = ({ double t80350 = Jmin(0.75, num(get(L2_38474, NM(179), SITE(52189)))); (t80350 * num(({ const Value t80349[] = {Value((std::fabs(num(l_38476)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t80349, uint32_t(3)); }))); });
for (Walk t80351((less(get(o_38467, NM(85), SITE(52193)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_38466, NM(1295), SITE(52190)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_38466, NM(1293), SITE(52191)), Value(2.0)}), listed({Value((-0.49)), get(K_38466, NM(1295), SITE(52192)), Value(1.4)})}))); t80351.next();) { const Value t80352 = listOf(t80351.now()); Value e_38478 = element(t80352, 0.0); Value col_38479 = element(t80352, 1.0); Value w_38480 = element(t80352, 2.0);
(void)({ const Value t80353 = self; ({ const Value t80354[] = {c2_38472, css11_38473, add(x_38468, Value((({ double t80355 = (num(get(o_38467, NM(85), SITE(52194))) * num(e_38478)); (t80355 * num(get(o_38467, NM(11), SITE(52195)))); }) * num(m3_38470)))), Value((num(y_38469) - (0.72 * num(m3_38470)))), l_38476, col_38479, Value((a2_38477 * (less(e_38478, Value(0.0), 1) ? 0.8 : 1.0))), w_38480}; invoke(t80353, NM(195), SITE(52196), t80354, uint32_t(8)); }); });
}
return undefined;
}
// clamp2 1228
Value w5600(const Call& c) { (void)c;     Value x_38741 = c[0]; Value t80774 = c[1]; if (t80774.undef()) t80774 = Value(0.0); Value a2_38742 = t80774; Value t80775 = c[2]; if (t80775.undef()) t80775 = Value(1.0); Value b_38743 = t80775; 
return (less(x_38741, a2_38742, 0) ? a2_38742 : (less(x_38741, b_38743, 1) ? b_38743 : x_38741));
}
// channels 1570
Value w5626(const Call& c) { Globals& G = *now_; (void)c;     Value car3_38828 = c[0]; 
return ({ const Value t81161 = ({ const Value t81160[] = {car3_38828}; call(G.metric_133, undefined, t81160, uint32_t(1)); }); ({ const Value t81162[] = {Value(function(w5627, "", 1, {}, 2))}; invoke(t81161, NM(41), SITE(52946), t81162, uint32_t(1)); }); });
}
// Y 1907
Value w5682(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base9_39069 = num(c.fn->held_()[0]); const double H5_39070 = num(c.fn->held_()[1]);  Value v_39082 = c[0]; 
return Value((base9_39069 - (num(({ const Value t81682[] = {Value((num(v_39082) / num(get(self, NM(38), SITE(53377)))))}; call(G.clamp2_117, undefined, t81682, uint32_t(1)); })) * H5_39070)));
}
// function 2760
Value w5763(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value p_39548 = c.fn->held_()[1]; const Value W6_39551 = c.fn->held_()[2];  const Value t82891 = listOf(c[0]); Value X_39560 = element(t82891, 0.0); Value y_39561 = element(t82891, 1.0); Value n3_39562 = element(t82891, 2.0); Value i_39563 = c[1]; 
{ double k_39564 = 0.0;
for (; (k_39564 <= 4.0); (k_39564 = (k_39564 + 1.0))) {
{
Value w_39565 = ({ const Value t82893[] = {Value(((-56.0) + (k_39564 * 28.0)))}; call(clk2_39174, undefined, t82893, uint32_t(1)); }); double c2_39566 = std::cos(num(w_39565)); double s2_39567 = std::sin(num(w_39565));
(void)({ const Value t82894 = p_39548; ({ const Value t82895[] = {((equal(i_39563, Value(1.0)) ? (k_39564 == 4.0) : (k_39564 == 0.0)) ? TX(5062) : W6_39551), Value((truthy(Jmod(k_39564, 2.0)) ? 1.0 : 2.0)), add(X_39560, Value((c2_39566 * 21.0))), add(add(y_39561, Value(8.0)), Value((s2_39567 * 21.0))), add(X_39560, Value((c2_39566 * 14.5))), add(add(y_39561, Value(8.0)), Value((s2_39567 * 14.5)))}; invoke(t82894, NM(195), SITE(54141), t82895, uint32_t(6)); }); });
}
} }
(void)({ const Value t82896 = p_39548; ({ const Value t82897[] = {n3_39562, X_39560, add(y_39561, Value(19.0)), Value(7.4), W6_39551, made(SHAPE(96), {Value(5.4)})}; invoke(t82896, NM(565), SITE(54142), t82897, uint32_t(6)); }); });
return undefined;
}
// back 3963
Value w5872(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39174 = c.fn->held_()[0];  Value p_40328 = c[0]; Value S37_40329 = c[1]; Value D9_40330 = c[2]; 
Value W6_40331 = TX(5359); Value R3_40332 = TX(5360); Value Y_40333 = TX(5361); Value st4_40334 = made(SHAPE(997), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t84723 = p_40328; ({ const Value t84724[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t84725 = p_40328; ({ const Value t84726[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5362), TX(5363), TX(4996)}; invoke(t84725, NM(1031), SITE(55194), t84726, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t84723, NM(204), SITE(55195), t84724, uint32_t(8)); }); });
(void)({ const Value t84727 = p_40328; ({ const Value t84728[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(4970), TX(4789), Value(1.2)}; invoke(t84727, NM(204), SITE(55196), t84728, uint32_t(8)); }); });
for (Walk t84729(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t84729.next();) { const Value t84730 = listOf(t84729.now()); Value l_40336 = element(t84730, 0.0); Value w_40337 = element(t84730, 1.0);
(void)({ const Value t84731 = p_40328; ({ const Value t84732[] = {l_40336, Value((-75.0)), w_40337, Value(150.0), Value(2.0), (equal(l_40336, Value((-5.0))) ? TX(4868) : ({ const Value t84733 = p_40328; ({ const Value t84734[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5364), TX(5175)}; invoke(t84733, NM(1031), SITE(55197), t84734, uint32_t(6)); }); })), TX(2480), Value(0.8)}; invoke(t84731, NM(204), SITE(55198), t84732, uint32_t(8)); }); });
}
(void)({ const Value t84735 = p_40328; ({ const Value t84736[] = {S37_40329, Value(58.0), made(SHAPE(1025), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W6_40331, W6_40331, W6_40331})})}; invoke(t84735, NM(2433), SITE(55199), t84736, uint32_t(3)); }); });

(void)({ double t84737 = (num(get(S37_40329, NM(1067), SITE(55200))) - 1000.0); f5873(Value(t84737), get(S37_40329, NM(1067), SITE(55201)), Y_40333, p_40328, S37_40329); });
(void)({ Value t84738 = get(S37_40329, NM(1067), SITE(55202)); f5873(t84738, get(S37_40329, NM(252), SITE(55203)), R3_40332, p_40328, S37_40329); });
(void)({ const Value t84739 = p_40328; ({ const Value t84740[] = {S37_40329, Value(42.5), Value(10.0), W6_40331, made(SHAPE(1036), {st4_40334})}; invoke(t84739, NM(2434), SITE(55204), t84740, uint32_t(5)); }); });
(void)({ const Value t84741 = p_40328; ({ const Value t84742[] = {TX(4803), Value((-67.0)), Value((-15.0)), Value(6.8), W6_40331}; invoke(t84741, NM(565), SITE(55205), t84742, uint32_t(5)); }); });
(void)({ const Value t84743 = p_40328; ({ const Value t84744[] = {add(TX(4805), get(S37_40329, NM(2435), SITE(55206))), Value((-67.0)), Value((-7.0)), Value(6.2), W6_40331}; invoke(t84743, NM(565), SITE(55207), t84744, uint32_t(5)); }); });
(void)({ const Value t84745 = p_40328; ({ const Value t84746[] = {TX(5365), Value((-67.0)), Value(52.0), Value(6.4), W6_40331, made(SHAPE(1040), {Value(88.0), Value(5.6)})}; invoke(t84745, NM(565), SITE(55208), t84746, uint32_t(6)); }); });
{ double i_40342 = 1.0;
for (; (i_40342 <= 17.0); (i_40342 = (i_40342 + 1.0))) {
{
Value a2_40343 = ({ const Value t84748[] = {Value(((-110.0) + ((i_40342 - 1.0) * 13.75)))}; call(clk2_39174, undefined, t84748, uint32_t(1)); }); double c2_40344 = std::cos(num(a2_40343)); double s2_40345 = std::sin(num(a2_40343)); double h4_40346 = Jmod(i_40342, 2.0); Value q2_40347 = ((i_40342 == 11.0) ? R3_40332 : W6_40331);
(void)({ const Value t84749 = p_40328; ({ const Value t84750[] = {q2_40347, Value((truthy(h4_40346) ? 2.8 : 1.5)), Value((67.0 + (c2_40344 * 58.0))), Value((6.0 + (s2_40345 * 58.0))), Value((67.0 + (c2_40344 * (truthy(h4_40346) ? 51.0 : 53.5)))), Value((6.0 + (s2_40345 * (truthy(h4_40346) ? 51.0 : 53.5))))}; invoke(t84749, NM(195), SITE(55209), t84750, uint32_t(6)); }); });
if (truthy(h4_40346)) {
(void)({ const Value t84751 = p_40328; ({ const Value t84752[] = {Value(toStr(Value((i_40342 * 5.0)))), Value((67.0 + (c2_40344 * 42.0))), Value((6.0 + (s2_40345 * 42.0))), Value(9.0), q2_40347, st4_40334}; invoke(t84751, NM(2432), SITE(55210), t84752, uint32_t(6)); }); });
}
}
} }
{ double k_40348 = 20.0;
for (; (k_40348 <= 140.0); (void)(k_40348 = (k_40348 + 20.0))) {
{
Value a2_40349 = ({ const Value t84754[] = {Value(((-110.0) + (((k_40348 / 1.609) - 5.0) * 2.75)))}; call(clk2_39174, undefined, t84754, uint32_t(1)); }); double c2_40350 = std::cos(num(a2_40349)); double s2_40351 = std::sin(num(a2_40349));
(void)({ const Value t84755 = p_40328; ({ const Value t84756[] = {TX(5366), Value(1.0), Value((67.0 + (c2_40350 * 32.0))), Value((6.0 + (s2_40351 * 32.0))), Value((67.0 + (c2_40350 * 29.5))), Value((6.0 + (s2_40351 * 29.5)))}; invoke(t84755, NM(195), SITE(55211), t84756, uint32_t(6)); }); });
if (((Jmod(k_40348, 40.0) == 0.0) || (k_40348 == 140.0))) {
(void)({ const Value t84757 = p_40328; ({ const Value t84758[] = {Value(toStr(Value(k_40348))), Value((67.0 + (c2_40350 * 23.5))), Value((6.0 + (s2_40351 * 23.5))), Value(5.4), TX(5366), made(SHAPE(96), {Value(5.0)})}; invoke(t84757, NM(565), SITE(55212), t84758, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84759 = p_40328; ({ const Value t84760[] = {TX(5367), Value(104.0), Value(44.0), Value(6.4), W6_40331}; invoke(t84759, NM(565), SITE(55213), t84760, uint32_t(5)); }); });
for (Walk t84761(get(self, NM(1121), SITE(55214))); t84761.next();) { const Value t84762 = listOf(t84761.now()); Value X_40352 = element(t84762, 0.0); Value y_40353 = element(t84762, 1.0); Value d_40354 = element(t84762, 2.0); Value hi_40355 = element(t84762, 3.0); Value lo_40356 = element(t84762, 4.0); Value n3_40357 = element(t84762, 5.0);
{
{ double k_40358 = 0.0;
for (; (k_40358 <= 8.0); (k_40358 = (k_40358 + 1.0))) {
{
Value w_40359 = ({ const Value t84764[] = {Value((num(d_40354) * (46.0 + (11.0 * k_40358))))}; call(clk2_39174, undefined, t84764, uint32_t(1)); }); double c2_40360 = std::cos(num(w_40359)); double s2_40361 = std::sin(num(w_40359)); bool e_40362 = ((k_40358 == 0.0) || (k_40358 == 8.0)); bool hot3_40363 = (equal(n3_40357, TX(2393)) ? ((k_40358 == 8.0) || (k_40358 == 0.0)) : (equal(n3_40357, TX(4786)) ? (k_40358 == 0.0) : (k_40358 == 8.0)));
(void)({ const Value t84765 = p_40328; ({ const Value t84766[] = {(hot3_40363 ? R3_40332 : W6_40331), Value((e_40362 ? 2.4 : 1.2)), add(X_40352, Value((c2_40360 * 33.0))), add(y_40353, Value((s2_40361 * 33.0))), add(X_40352, Value((c2_40360 * (e_40362 ? 27.5 : (truthy(Jmod(k_40358, 4.0)) ? 30.5 : 28.5))))), add(y_40353, Value((s2_40361 * (e_40362 ? 27.5 : (truthy(Jmod(k_40358, 4.0)) ? 30.5 : 28.5)))))}; invoke(t84765, NM(195), SITE(55215), t84766, uint32_t(6)); }); });
}
} }
(void)({ const Value t84767 = p_40328; ({ const Value t84768[] = {hi_40355, add(X_40352, Value((num(d_40354) * 32.0))), Value((num(y_40353) - 29.0)), Value(5.2), W6_40331, st4_40334}; invoke(t84767, NM(2432), SITE(55216), t84768, uint32_t(6)); }); });
(void)({ const Value t84769 = p_40328; ({ const Value t84770[] = {lo_40356, add(X_40352, Value((num(d_40354) * 32.0))), add(y_40353, Value(29.0)), Value(5.2), W6_40331, st4_40334}; invoke(t84769, NM(2432), SITE(55217), t84770, uint32_t(6)); }); });
(void)({ const Value t84771 = p_40328; ({ const Value t84772[] = {n3_40357, add(X_40352, Value((num(d_40354) * 40.0))), add(y_40353, Value(2.0)), Value(5.2), TX(5368), made(SHAPE(1040), {Value(12.0), Value(5.0)})}; invoke(t84771, NM(565), SITE(55218), t84772, uint32_t(6)); }); });
}
}
return undefined;
}
// rnd5 4969
double f5925(Box* s2_40711) { 
return (num((s2_40711->v = Value(Jmod((num(s2_40711->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// ticks 5065
Value w5931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40746 = c[0]; Value r_40747 = c[1]; Value t85463 = c[2]; if (t85463.undef()) t85463 = Value(object()); const Value t85464 = t85463; needObject(t85464); Value t85465 = get(t85464, NM(2443), SITE(55661)); if (t85465.undef()) t85465 = Value(10.0); Value div_40748 = t85465; Value t85466 = get(t85464, NM(523), SITE(55662)); if (t85466.undef()) t85466 = Value(5.0); Value mid6_40749 = t85466; Value t85467 = get(t85464, NM(190), SITE(55663)); if (t85467.undef()) t85467 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L2_40750 = t85467; Value t85468 = get(t85464, NM(736), SITE(55664)); if (t85468.undef()) t85468 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W6_40751 = t85468; Value t85469 = get(t85464, NM(99), SITE(55665)); if (t85469.undef()) t85469 = listed({TX(1341), TX(1341), TX(5405)}); Value c2_40752 = t85469; Value red_40753 = get(t85464, NM(1067), SITE(55666)); Value dots2_40754 = get(t85464, NM(791), SITE(55667)); Value t85470 = get(t85464, NM(127), SITE(55668)); if (t85470.undef()) t85470 = Value(0.0); Value from3_40755 = t85470; 
Value x_40756 = get(self, NM(0), SITE(55669)); double st4_40757 = (num(get(S37_40746, NM(2454), SITE(55670))) / num(div_40748));
{ double i_40758 = 0.0;
for (; ({ double t85472 = (i_40758 * st4_40757); less(Value(t85472), add(get(S37_40746, NM(252), SITE(55671)), Value(1.0)), 2); }); (i_40758 = (i_40758 + 1.0))) {
{
double v_40759 = (i_40758 * st4_40757); double b_40760 = ((Jmod(i_40758, num(div_40748)) == 0.0) ? 0.0 : ((Jmod(i_40758, num(mid6_40749)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L2_40750, b_40760)) || less(Value(v_40759), from3_40755, 0))) {
continue;
}
Value a2_40761 = ({ const Value t85473 = self; ({ const Value t85474[] = {S37_40746, Value(v_40759)}; invoke(t85473, NM(1353), SITE(55672), t85474, uint32_t(2)); }); }); double C1_40762 = std::cos(num(a2_40761)); double S110_40763 = std::sin(num(a2_40761)); Value col_40764 = (truthy(({ const Value t85475 = red_40753; !truthy(t85475) ? t85475 : Value((v_40759 >= (num(get(S37_40746, NM(1067), SITE(55673))) - 1.0))); })) ? red_40753 : element(c2_40752, b_40760));
if (truthy(({ const Value t85476 = dots2_40754; !truthy(t85476) ? t85476 : Value(b_40760); }))) {
(void)({ const Value t85477 = self; ({ const Value t85478[] = {({ Value t85479 = get(S37_40746, NM(0), SITE(55674)); add(t85479, Value((C1_40762 * num(r_40747)))); }), ({ Value t85480 = get(S37_40746, NM(33), SITE(55675)); add(t85480, Value((S110_40763 * num(r_40747)))); }), element(W6_40751, b_40760), col_40764}; invoke(t85477, NM(207), SITE(55676), t85478, uint32_t(4)); }); });
} else {
{
(void)({ const Value t85481 = col_40764; set(x_40756, NM(131), t85481, SITE(55677)); t85481; });
(void)({ const Value t85482 = element(W6_40751, b_40760); set(x_40756, NM(135), t85482, SITE(55678)); t85482; });
(void)({ const Value t85483 = x_40756; invoke(t85483, NM(132), SITE(55679), nullptr, uint32_t(0)); });
(void)({ const Value t85484 = x_40756; ({ const Value t85485[] = {({ Value t85486 = get(S37_40746, NM(0), SITE(55680)); add(t85486, Value((C1_40762 * (num(r_40747) - num(element(L2_40750, b_40760)))))); }), ({ Value t85487 = get(S37_40746, NM(33), SITE(55681)); add(t85487, Value((S110_40763 * (num(r_40747) - num(element(L2_40750, b_40760)))))); })}; invoke(t85484, NM(139), SITE(55682), t85485, uint32_t(2)); }); });
(void)({ const Value t85488 = x_40756; ({ const Value t85489[] = {({ Value t85490 = get(S37_40746, NM(0), SITE(55683)); add(t85490, Value((C1_40762 * num(r_40747)))); }), ({ Value t85491 = get(S37_40746, NM(33), SITE(55684)); add(t85491, Value((S110_40763 * num(r_40747)))); })}; invoke(t85488, NM(138), SITE(55685), t85489, uint32_t(2)); }); });
(void)({ const Value t85492 = x_40756; invoke(t85492, NM(136), SITE(55686), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// back 5290
Value w5956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40882 = c[0]; Value S37_40883 = c[1]; 
Value H5_40884 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t85825 = p_40882; ({ const Value t85826[] = {H5_40884, Value(5.0), TX(5198), TX(5461), Value(1.6)}; invoke(t85825, NM(242), SITE(55905), t85826, uint32_t(5)); }); });
(void)({ const Value t85827 = p_40882; ({ const Value t85828[] = {({ const Value t85829 = H5_40884; ({ const Value t85830[] = {Value(function(w5957, "", 2, {}, 2))}; invoke(t85829, NM(41), SITE(55906), t85830, uint32_t(1)); }); }), Value(4.0), ({ const Value t85831 = p_40882; ({ const Value t85832[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5462), TX(3490)}; invoke(t85831, NM(1031), SITE(55907), t85832, uint32_t(6)); }); })}; invoke(t85827, NM(242), SITE(55908), t85828, uint32_t(3)); }); });
(void)({ const Value t85833 = self; ({ const Value t85834[] = {p_40882, S37_40883, Value(function(w5958, "", 2, {S37_40883}, 2))}; invoke(t85833, NM(909), SITE(55909), t85834, uint32_t(3)); }); });
(void)({ const Value t85835 = p_40882; ({ const Value t85836[] = {S37_40883, Value(91.0), Value(12.5), TX(5463), made(SHAPE(1023), {({ Obj* t85837 = object(2); copyInto(t85837, G.SQUARE_192); t85837->put(NM(2425), Value(0.16)); Value{t85837}; }), TX(5464)})}; invoke(t85835, NM(2434), SITE(55910), t85836, uint32_t(5)); }); });
(void)({ const Value t85838 = p_40882; ({ const Value t85839[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5465)}; invoke(t85838, NM(242), SITE(55911), t85839, uint32_t(3)); }); });
(void)({ const Value t85840 = p_40882; ({ const Value t85841[] = {add(TX(5466), get(S37_40883, NM(2435), SITE(55912))), Value(0.0), Value(45.5), Value(7.5), TX(3877), made(SHAPE(958), {Value(1.0)})}; invoke(t85840, NM(565), SITE(55913), t85841, uint32_t(6)); }); });
(void)({ const Value t85842 = p_40882; ({ const Value t85843[] = {TX(4880), Value((-100.0)), Value(71.0), Value(7.0), TX(5467), made(SHAPE(1066), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t85842, NM(565), SITE(55914), t85843, uint32_t(6)); }); });
return undefined;
}
// function 6436
Value w6047(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41371 = c.fn->held_()[0];  Value f3_41376 = c[0]; Value i_41377 = c[1]; 
Value a2_41378 = ({ const Value t87542[] = {Value(((-76.0) + (num(i_41377) * 38.0)))}; call(G.clk_168, undefined, t87542, uint32_t(1)); });
(void)({ const Value t87543 = p_41371; ({ const Value t87544[] = {Value((std::cos(num(a2_41378)) * 68.0)), Value((4.0 + (std::sin(num(a2_41378)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_41376, TX(4833), Value(0.12)}; invoke(t87543, NM(2438), SITE(56972), t87544, uint32_t(8)); }); });
return undefined;
}
// flush 8586
Value w6179(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held2_290) {
{
(void)(G.held2_290 = false);
(void)({ const Value t88969 = get(G.P_274, NM(138), SITE(58048)); ({ const Value t88970[] = {G.c_276, G.px_293, G.py_294}; invoke(t88969, NM(272), SITE(58049), t88970, uint32_t(3)); }); });
(void)(G.ax_291 = G.px_293);
(void)(G.ay_292 = G.py_294);
}
}
return undefined;
}
// loop 10961
Value w6381(const Call& c) { (void)c;     Value K_43068 = c[0]; Value i_43069 = c[1]; Value reach5_43070 = c[2]; Value speed_43071 = c[3]; Value t91653 = c[4]; if (t91653.undef()) t91653 = Value(0.0); Value ph_43072 = t91653; 
double T4_43073 = ((num(reach5_43070) * 2.0) / num(speed_43071)); double u_43074 = Jmod(num(add(Value((num(get(K_43068, NM(94), SITE(59836))) / T4_43073)), ph_43072)), 2.0); double go4_43075 = ((u_43074 < 1.0) ? u_43074 : (2.0 - u_43074));
return made(SHAPE(1103), {Value((((go4_43075 - 0.5) * 2.0) * num(reach5_43070))), Value(((u_43074 < 1.0) ? 1.0 : (-1.0))), Value(((go4_43075 * num(reach5_43070)) * 2.0))});
}
// veil4 11599
Value f6432(double a2_43385, double b0_43386, double b1_43387, double w0_43388, double w1_43389, Value c2_43337, Value X_43341, Value r_43343, Value m3_43340, Value y_43342) { Globals& G = *now_; 
(void)({ const Value t92445 = c2_43337; invoke(t92445, NM(132), SITE(60402), nullptr, uint32_t(0)); });
{ double e_43390 = 0.0;
for (; (e_43390 <= 6.0); (e_43390 = (e_43390 + 1.0))) {
{
double u_43391 = (e_43390 / 6.0);
(void)({ const Value t92447 = c2_43337; ({ const Value t92448[] = {add(X_43341, Value(((((a2_43385 - (w0_43388 / 2.0)) - (((w1_43389 - w0_43388) / 2.0) * u_43391)) - (0.5 * num(({ const Value t92449[] = {Value(50.0), Value(e_43390)}; call(r_43343, undefined, t92449, uint32_t(2)); })))) * num(m3_43340)))), Value((num(y_43342) - (num(({ const Value t92450[] = {Value(b0_43386), Value(b1_43387), Value(u_43391)}; call(G.mix_26, undefined, t92450, uint32_t(3)); })) * num(m3_43340))))}; invoke(t92447, NM(138), SITE(60403), t92448, uint32_t(2)); }); });
}
} }
{ double e_43392 = 6.0;
for (; (e_43392 >= 0.0); (e_43392 = (e_43392 - 1.0))) {
{
double u_43393 = (e_43392 / 6.0);
(void)({ const Value t92452 = c2_43337; ({ const Value t92453[] = {add(X_43341, Value(((((a2_43385 + (w0_43388 / 2.0)) + (((w1_43389 - w0_43388) / 2.0) * u_43393)) + (0.5 * num(({ const Value t92454[] = {Value(51.0), Value(e_43392)}; call(r_43343, undefined, t92454, uint32_t(2)); })))) * num(m3_43340)))), Value((num(y_43342) - (num(({ const Value t92455[] = {Value(b0_43386), Value(b1_43387), Value(u_43393)}; call(G.mix_26, undefined, t92455, uint32_t(3)); })) * num(m3_43340))))}; invoke(t92452, NM(138), SITE(60404), t92453, uint32_t(2)); }); });
}
} }
(void)({ const Value t92456 = c2_43337; invoke(t92456, NM(137), SITE(60405), nullptr, uint32_t(0)); });
(void)({ const Value t92457 = c2_43337; invoke(t92457, NM(134), SITE(60406), nullptr, uint32_t(0)); });
return undefined;
}
// tallship 13138
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value K_44075 = c[0]; Value i_44076 = c[1]; Value T4_44077 = c[2]; 
Value R3_44078 = ({ const Value t94660[] = {K_44075}; call(G.river2_428, undefined, t94660, uint32_t(1)); }); Value y_44079 = (truthy(R3_44078) ? ({ const Value t94661 = K_44075; ({ const Value t94662[] = {get(R3_44078, NM(395), SITE(62006)), get(i_44076, NM(74), SITE(62007))}; invoke(t94661, NM(261), SITE(62008), t94662, uint32_t(2)); }); }) : get(T4_44077, NM(33), SITE(62009))); Value P14_44080 = ({ Value t94666 = ({ Obj* t94663 = object(2); copyInto(t94663, T4_44077); t94663->put(NM(33), y_44079); Value{t94663}; }); f89(K_44075, t94666, made(SHAPE(171), {Value((less(({ const Value t94664 = T4_44077; ({ const Value t94665[] = {Value(1.0)}; invoke(t94664, NM(97), SITE(62010), t94665, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_44081 = (3.0 + (less(({ const Value t94667 = T4_44077; ({ const Value t94668[] = {Value(2.0)}; invoke(t94667, NM(97), SITE(62011), t94668, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__44082 = 46.0; Value q2_44083 = (less(({ const Value t94669 = T4_44077; ({ const Value t94670[] = {Value(3.0)}; invoke(t94669, NM(97), SITE(62012), t94670, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t94671 = P14_44080; ({ const Value t94672[] = {listed({listed({Value((-L__44082)), Value(5.6)}), listed({Value(((-L__44082) + 4.0)), Value(0.0)}), listed({Value((L__44082 - 7.0)), Value(0.0)}), listed({Value((L__44082 + 1.0)), Value(6.0)}), listed({Value((L__44082 + 1.0)), Value(7.0)}), listed({Value((-L__44082)), Value(6.6)})}), q2_44083}; invoke(t94671, NM(203), SITE(62013), t94672, uint32_t(2)); }); });
(void)({ const Value t94673 = P14_44080; ({ const Value t94674[] = {listed({listed({Value(((-L__44082) + 3.4)), Value(1.4)}), listed({Value(((-L__44082) + 4.0)), Value(0.0)}), listed({Value((L__44082 - 7.0)), Value(0.0)}), listed({Value((L__44082 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t94673, NM(203), SITE(62014), t94674, uint32_t(3)); }); });
(void)({ const Value t94675 = P14_44080; ({ const Value t94676[] = {listed({listed({listed({Value(L__44082), Value(6.6)}), listed({Value((L__44082 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_44077, NM(191), SITE(62015))))))}; invoke(t94675, NM(205), SITE(62016), t94676, uint32_t(3)); }); });
Value l_44084 = Value(array()); Value y__44085 = Value(array());
{ double e_44086 = 0.0;
for (; (e_44086 < n3_44081); (e_44086 = (e_44086 + 1.0))) {
{
double a2_44087 = ((L__44082 - 22.0) - ({ double t94679 = (e_44086 * ((L__44082 * 2.0) - 32.0)); (t94679 / ({ const double t94678 = (n3_44081 - 1.0); truthy(t94678) ? t94678 : 1.0; })); })); double h4_44088 = (44.0 - (5.0 * double((e_44086 == (n3_44081 - 1.0)))));
(void)({ const Value t94680 = l_44084; ({ const Value t94681[] = {listed({listed({Value(a2_44087), Value(6.0)}), listed({Value(a2_44087), Value(h4_44088)})})}; invoke(t94680, NM(5), SITE(62017), t94681, uint32_t(1)); }); });
if (((e_44086 < (n3_44081 - 1.0)) || (n3_44081 == 3.0))) {
for (Walk t94682(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t94682.next();) { Value b_44089 = t94682.now();
(void)({ const Value t94683 = y__44085; ({ const Value t94684[] = {listed({listed({Value(((a2_44087 - 10.0) + (num(b_44089) * 0.17))), b_44089}), listed({Value(((a2_44087 + 10.0) - (num(b_44089) * 0.17))), b_44089})})}; invoke(t94683, NM(5), SITE(62018), t94684, uint32_t(1)); }); });
}
}
(void)({ const Value t94685 = P14_44080; ({ const Value t94686[] = {listed({listed({listed({Value(a2_44087), Value(h4_44088)}), listed({Value((a2_44087 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_44087), Value(h4_44088)}), listed({Value((a2_44087 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_44087), Value((h4_44088 - 14.0))}), listed({Value((a2_44087 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_44087), Value((h4_44088 - 14.0))}), listed({Value((a2_44087 - 8.0)), Value(7.0)})})}), get(P14_44080, NM(196), SITE(62019)), Value(0.55)}; invoke(t94685, NM(205), SITE(62020), t94686, uint32_t(3)); }); });
}
} }
(void)({ const Value t94687 = P14_44080; ({ const Value t94688[] = {l_44084, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_44077, NM(191), SITE(62021))))))}; invoke(t94687, NM(205), SITE(62022), t94688, uint32_t(3)); }); });
(void)({ const Value t94689 = P14_44080; ({ const Value t94690[] = {y__44085, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_44077, NM(191), SITE(62023))))))}; invoke(t94689, NM(205), SITE(62024), t94690, uint32_t(3)); }); });
(void)({ const Value t94691 = P14_44080; ({ const Value t94692[] = {Value(((-L__44082) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t94691, NM(204), SITE(62025), t94692, uint32_t(5)); }); });
(void)({ const Value t94693 = P14_44080; ({ const Value t94694[] = {Value(((-L__44082) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_44076, NM(72), SITE(62026)), made(SHAPE(408), {Value(1.0)})}; invoke(t94693, NM(214), SITE(62027), t94694, uint32_t(10)); }); });
{ double e_44090 = 0.0;
for (; (e_44090 <= 22.0); (e_44090 = (e_44090 + 1.0))) {
{
double u_44091 = (e_44090 / 22.0);
(void)({ const Value t94696 = P14_44080; ({ const Value t94697[] = {({ const Value t94698[] = {Value((-L__44082)), Value((L__44082 + 15.0)), Value(u_44091)}; call(G.mix_26, undefined, t94698, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_44091 - 0.5)))) + (3.0 * std::sin((e_44090 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t94699 = T4_44077; ({ const Value t94700[] = {Value(4.0)}; invoke(t94699, NM(97), SITE(62028), t94700, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t94696, NM(217), SITE(62029), t94697, uint32_t(5)); }); });
}
} }
(void)({ const Value t94701[] = {K_44075, P14_44080, Value((-L__44082)), Value(L__44082), Value(2.0)}; call(G.mirror_273, undefined, t94701, uint32_t(5)); });
return undefined;
}
// function 13911
Value w6563(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_44508 = c.fn->held_()[0]; const Value i_44500 = c.fn->held_()[1]; const Value type_44505 = c.fn->held_()[2];   
return ({ const Value t96088[] = {P1_44508, Value(({ double t96091 = Jmod(num(get(i_44500, NM(72), SITE(62870))), 5.0); (t96091 + (truthy(({ const Value t96089 = G.SOUTH_439; ({ const Value t96090[] = {type_44505}; invoke(t96089, NM(241), SITE(62871), t96090, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t96093 = G.BRICKED_438; ({ const Value t96094[] = {type_44505}; invoke(t96093, NM(241), SITE(62873), t96094, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t96092 = G.PALE_437; element(t96092, Jmod(num(get(i_44500, NM(72), SITE(62872))), 3.0)); })), (truthy(({ const Value t96095 = listed({TX(6078), TX(6079)}); ({ const Value t96096[] = {type_44505}; invoke(t96095, NM(241), SITE(62874), t96096, uint32_t(1)); }); })) ? G.SLATE_265 : G.TILE_266)}; call(G.kirk_441, undefined, t96088, uint32_t(4)); });
}
// function 14049
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value K_44594 = c[0]; Value i_44595 = c[1]; Value T4_44596 = c[2]; 
return ({ const Value t96401 = G.sights2_436; ({ const Value t96402[] = {K_44594, i_44595, T4_44596}; invoke(t96401, NM(2479), SITE(63045), t96402, uint32_t(3)); }); });
}
// function 14402
Value w6614(const Call& c) { (void)c;   const Value l_44874 = c.fn->held_()[0]; const Value T4_44875 = c.fn->held_()[1];  Value p_44879 = c[0]; 
return listed({listed({Value(({ double t96985 = ({ Value t96984 = get(p_44879, NM(0), SITE(63394)); (num(t96984) - num(get(element(l_44874, 0.0), NM(0), SITE(63395)))); }); (t96985 / num(get(T4_44875, NM(191), SITE(63396)))); })), Value((-0.2))}), listed({Value(({ double t96987 = ({ Value t96986 = get(p_44879, NM(0), SITE(63397)); (num(t96986) - num(get(element(l_44874, 0.0), NM(0), SITE(63398)))); }); (t96987 / num(get(T4_44875, NM(191), SITE(63399)))); })), Value(1.0)})});
}
// warm3 18641
Value w6848(const Call& c) { (void)c;     Value n3_45843 = c[0]; 
return Value(!truthy(get(n3_45843, NM(300), SITE(64944))));
}
// cop 18769
Value w6853(const Call& c) { (void)c;     Value T4_45855 = c[0]; 
return made(SHAPE(1190), {element(element(get(get(T4_45855, NM(2518), SITE(64980)), NM(1363), SITE(64981)), 0.0), 0.0), get(get(T4_45855, NM(2518), SITE(64982)), NM(351), SITE(64983)), get(get(T4_45855, NM(2518), SITE(64984)), NM(26), SITE(64985)), Value(true), ({ const Value t99298 = ({ Value t99297 = made(SHAPE(1191), {TX(6161), TX(6162), TX(271), TX(6163), TX(6163), TX(6164), TX(6163)}); element(t99297, get(get(T4_45855, NM(2518), SITE(64986)), NM(351), SITE(64987))); }); truthy(t99298) ? t99298 : TX(6165); })});
}
// function 19328
Value w6918(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46163 = c.fn->held_()[0]; const Value v_46164 = c.fn->held_()[1];  Value o2_46178 = c[0]; 
return Value((((less(get(o2_46178, NM(85), SITE(65931)), Value(0.0), 0) && !truthy(get(o2_46178, NM(497), SITE(65932)))) && less(get(o2_46178, NM(81), SITE(65933)), s2_46163, 1)) && ({ double t100193 = (num(get(o2_46178, NM(81), SITE(65934))) - num(s2_46163)); (t100193 < ({ double t100192 = G.FAR_625; (t100192 + (num(v_46164) * 0.3)); })); })));
}
// way 20229
Value w7005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46646 = c[0]; Value t_46647 = c[1]; Value me_46648 = c[2]; Value W6_46649 = c[3]; Value t101342 = c[4]; if (t101342.undef()) t101342 = Value(false); Value ask2_46650 = t101342; 
Value S37_46651 = get(self, NM(616), SITE(67108)); Value l_46652 = ({ const Value t101343 = S37_46651; ({ const Value t101344[] = {o_46646, t_46647, me_46648, W6_46649}; invoke(t101343, NM(83), SITE(67109), t101344, uint32_t(4)); }); }); Value a2_46653 = ({ const Value t101345 = S37_46651; ({ const Value t101346[] = {o_46646, t_46647, me_46648, W6_46649, l_46652}; invoke(t101345, NM(326), SITE(67110), t101346, uint32_t(5)); }); });
if (truthy(({ const Value t101347 = a2_46653; !truthy(t101347) ? t101347 : Value(!truthy(get(a2_46653, NM(2572), SITE(67111)))); }))) {
return a2_46653;
}
if (truthy(ask2_46650)) {
return ({ const Value t101350 = a2_46653; truthy(t101350) ? t101350 : ({ const Value t101348 = S37_46651; ({ const Value t101349[] = {o_46646, t_46647, me_46648, W6_46649, l_46652}; invoke(t101348, NM(13), SITE(67112), t101349, uint32_t(5)); }); }); });
}
Value c2_46654 = ({ const bool t101353 = less(t_46647, Value(1.6), 0); !t101353 ? Value(t101353) : ({ const Value t101351 = S37_46651; ({ const Value t101352[] = {o_46646, t_46647, me_46648, W6_46649}; invoke(t101351, NM(2586), SITE(67113), t101352, uint32_t(4)); }); }); });
return ({ const Value t101366 = ({ const Value t101365 = ({ const Value t101361 = ({ const Value t101358 = ({ const Value t101354 = c2_46654; truthy(t101354) ? t101354 : a2_46653; }); truthy(t101358) ? t101358 : ({ const bool t101357 = less(t_46647, Value(1.6), 0); !t101357 ? Value(t101357) : ({ const Value t101355 = S37_46651; ({ const Value t101356[] = {o_46646, t_46647, me_46648, W6_46649}; invoke(t101355, NM(607), SITE(67114), t101356, uint32_t(4)); }); }); }); }); truthy(t101361) ? t101361 : ({ const Value t101359 = S37_46651; ({ const Value t101360[] = {o_46646, t_46647, me_46648, W6_46649, l_46652}; invoke(t101359, NM(13), SITE(67115), t101360, uint32_t(5)); }); }); }); truthy(t101365) ? t101365 : ({ const bool t101364 = less(t_46647, Value(1.6), 0); !t101364 ? Value(t101364) : ({ const Value t101362 = S37_46651; ({ const Value t101363[] = {o_46646, t_46647, me_46648, W6_46649, Value(true)}; invoke(t101362, NM(607), SITE(67116), t101363, uint32_t(5)); }); }); }); }); truthy(t101366) ? t101366 : null; });
}
// patience 20627
Value w7034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46831 = c[0]; Value t_46832 = c[1]; 
bool back4_46833 = ((less(get(self, NM(1432), SITE(67776)), Value(0.3), 0) || ({ Value t101975 = get(self, NM(1432), SITE(67777)); equal(t101975, ({ 0.0; undefined; })); })) && less(get(self, NM(892), SITE(67778)), Value(0.75), 0)); Value alone_46834 = ({ const Value t101979 = ({ const Value t101976 = get(get(self, NM(522), SITE(67779)), NM(171), SITE(67780)); !truthy(t101976) ? t101976 : get(get(self, NM(522), SITE(67781)), NM(2572), SITE(67782)); }); !truthy(t101979) ? t101979 : Value(!truthy(({ const Value t101977 = get(self, NM(156), SITE(67783)); ({ const Value t101978[] = {Value(function(w7035, "", 1, {self}, 2))}; invoke(t101977, NM(8), SITE(67784), t101978, uint32_t(1)); }); }))); });
return Value(less(t_46832, Value((back4_46833 ? 1.0 : ({ double t101981 = (1.7 + (0.8 * num(({ const Value t101980[] = {Value(double(i32(num(get(o_46831, NM(1), SITE(67785)))) | i32(0.0))), Value(379.0)}; call(G.hash_29, undefined, t101980, uint32_t(2)); })))); (t101981 + (truthy(alone_46834) ? 0.6 : 0.0)); }))), 0));
}
// eat 21653
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value t_47141 = c[0]; 
Value u_47142 = ({ const Value t103019[] = {t_47141, Value(3.4), Value(0.5)}; call(G.tog_679, undefined, t103019, uint32_t(3)); });
return made(SHAPE(1235), {({ const Value t103020[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_47142}; call(G.mid2_680, undefined, t103020, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t103022 = (0.05 * num(({ const Value t103021[] = {Value((num(t_47141) * 9.0))}; call(G.sin2_668, undefined, t103021, uint32_t(1)); }))); (t103022 * (1.0 - num(u_47142))); })))});
}
// at2 24962
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value l_47464 = c[0]; Value x_47465 = c[1]; 
{ double i_47466 = 0.0;
for (; ({ double t103552 = (i_47466 + 1.0); less(Value(t103552), lengthOf(l_47464, SITE(69275)), 0); }); (i_47466 = (i_47466 + 1.0))) {
{
const Value t103553 = listOf(listed({element(l_47464, i_47466), element(l_47464, (i_47466 + 1.0))})); Value a2_47467 = element(t103553, 0.0); Value b_47468 = element(t103553, 1.0);
if (((({ double t103554 = (num(x_47465) - num(element(a2_47467, 0.0))); (t103554 * (num(x_47465) - num(element(b_47468, 0.0)))); }) <= 0.0) && ({ Value t103555 = element(a2_47467, 0.0); !equal(t103555, element(b_47468, 0.0)); }))) {
return ({ const Value t103556[] = {element(a2_47467, 1.0), element(b_47468, 1.0), Value(({ double t103558 = (num(x_47465) - num(element(a2_47467, 0.0))); (t103558 / ({ Value t103557 = element(b_47468, 0.0); (num(t103557) - num(element(a2_47467, 0.0))); })); }))}; call(G.mix_26, undefined, t103556, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// kerb 25821
Value w7270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47677 = c[0]; Value side7_47678 = c[1]; 
Value w_47679 = get(self, NM(32), SITE(69509)); Value c2_47680 = ({ const Value t103916 = w_47679; ({ const Value t103917[] = {X_47677}; invoke(t103916, NM(64), SITE(69510), t103917, uint32_t(1)); }); });
if (truthy(({ const Value t103921 = ({ const Value t103920 = ({ const Value t103919 = ({ const Value t103918 = get(w_47679, NM(63), SITE(69511)); truthy(t103918) ? t103918 : get(self, NM(291), SITE(69512)); }); truthy(t103919) ? t103919 : Value(!truthy(get(get(c2_47680, NM(65), SITE(69513)), NM(66), SITE(69514)))); }); truthy(t103920) ? t103920 : Value(((num(X_47677) - num(get(c2_47680, NM(324), SITE(69515)))) < 420.0)); }); truthy(t103921) ? t103921 : Value(((num(get(c2_47680, NM(82), SITE(69516))) - num(X_47677)) < 420.0)); }))) {
return Value(false);
}
Value q2_47681 = ({ const Value t103922 = w_47679; ({ const Value t103923[] = {X_47677}; invoke(t103922, NM(87), SITE(69517), t103923, uint32_t(1)); }); });
if (less(get(q2_47681, NM(480), SITE(69518)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t103924(({ const Value t103925 = w_47679; ({ const Value t103926[] = {Value((num(X_47677) - 300.0)), add(X_47677, Value(300.0))}; invoke(t103925, NM(83), SITE(69519), t103926, uint32_t(2)); }); })); t103924.next();) { Value i_47682 = t103924.now();
if (((((equal(get(i_47682, NM(9), SITE(69520)), TX(182)) && (std::fabs((num(get(i_47682, NM(81), SITE(69521))) - num(X_47677))) < 55.0)) || ((equal(get(i_47682, NM(9), SITE(69522)), TX(17)) || equal(get(i_47682, NM(9), SITE(69523)), TX(18))) && ({ double t103927 = std::fabs((num(get(i_47682, NM(81), SITE(69524))) - num(X_47677))); less(Value(t103927), add(get(G.STOP_527, NM(127), SITE(69525)), Value(45.0)), 0); }))) || (((equal(get(i_47682, NM(9), SITE(69526)), TX(41)) || equal(get(i_47682, NM(9), SITE(69527)), TX(42))) && less(X_47677, Value((num(get(i_47682, NM(81), SITE(69528))) - 40.0)), 1)) && less(X_47677, add(get(i_47682, NM(82), SITE(69529)), Value(40.0)), 0))) || (((equal(get(i_47682, NM(9), SITE(69530)), TX(159)) && less(get(i_47682, NM(74), SITE(69531)), Value(62.0), 0)) && less(side7_47678, Value(0.0), 0)) && (std::fabs((num(get(i_47682, NM(81), SITE(69532))) - num(X_47677))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 25835
Value w7272(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47690 = c.fn->held_()[0]; const Value X_47683 = c.fn->held_()[1]; const Value R3_47686 = c.fn->held_()[2];  Value d_47691 = c[0]; 
return Value(({ double t103987 = std::fabs(((({ Value t103986 = get(i_47690, NM(81), SITE(69583)); (num(t103986) - num(get(G.STOP_527, NM(127), SITE(69584)))); }) - num(d_47691)) - num(X_47683))); less(Value(t103987), add(R3_47686, Value(8.0)), 0); }));
}
// step 26076
Value w7306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t104208 = c[0]; needObject(t104208); Value s2_47799 = get(t104208, NM(81), SITE(69719)); Value v_47800 = get(t104208, NM(141), SITE(69720)); Value dt_47801 = get(t104208, NM(2276), SITE(69721)); Value len_47802 = get(t104208, NM(11), SITE(69722)); Value d_47803 = get(t104208, NM(755), SITE(69723)); Value things20_47804 = get(t104208, NM(1326), SITE(69724)); Value t104209 = get(t104208, NM(847), SITE(69725)); if (t104209.undef()) t104209 = Value(0.0); Value pump_47805 = t104209; Value inside9_47806 = get(t104208, NM(949), SITE(69726)); 
double mid6_47807 = (num(s2_47799) - num(d_47803));
if (less(dt_47801, Value(0.0), 1)) {
{
(void)({ const Value t104210 = self; const Value t104212 = get(t104210, NM(100), SITE(69727)); const Value t104213 = add(t104212, Value(({ double t104215 = ({ double t104214 = ((num(v_47800) - num(get(self, NM(1205), SITE(69728)))) / num(dt_47801)); (t104214 - num(get(self, NM(100), SITE(69729)))); }); (t104215 * (1.0 - std::exp(((-num(dt_47801)) / 0.15)))); }))); set(t104210, NM(100), t104213, SITE(69730)); t104213; });
(void)({ const Value t104216 = v_47800; set(self, NM(1205), t104216, SITE(69731)); t104216; });
}
}
if (((!truthy(inside9_47806) && less(({ const Value t104217[] = {Value(({ Value t104218 = get(self, NM(818), SITE(69732)); (num(t104218) - num(get(G.STOP_527, NM(820), SITE(69733)))); }))}; call(G.abs4_808, undefined, t104217, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(819), SITE(69734))))) {
{
(void)({ const Value t104219 = get(G.STOP_527, NM(820), SITE(69735)); set(self, NM(818), t104219, SITE(69736)); t104219; });
(void)({ const Value t104220 = TX(6199); set(self, NM(493), t104220, SITE(69737)); t104220; });
return Value(0.0);
}
}
Value V3_47808 = ({ const Value t104221[] = {v_47800}; call(G.abs4_808, undefined, t104221, uint32_t(1)); }); Value o_47809 = made(SHAPE(1282), {s2_47799, get(self, NM(818), SITE(69738)), get(self, NM(819), SITE(69739)), len_47802, V3_47808, Value(1.9)});
Value tightest_47810 = undefined;
if (truthy(({ const bool t104222 = less(V3_47808, Value(0.02), 1); !t104222 ? Value(t104222) : lengthOf(things20_47804, SITE(69740)); }))) {
{
bool flip4_47812 = less(v_47800, Value(0.0), 0); Value T4_47813 = (flip4_47812 ? ({ const Value t104223 = things20_47804; ({ const Value t104224[] = {Value(function(w7307, "", 1, {Value(mid6_47807)}, 2))}; invoke(t104223, NM(41), SITE(69741), t104224, uint32_t(1)); }); }) : things20_47804); Value q3_47814 = (flip4_47812 ? ({ Obj* t104225 = object(3); copyInto(t104225, o_47809); t104225->put(NM(81), Value(((2.0 * mid6_47807) - num(s2_47799)))); t104225->put(NM(819), Value((-num(get(o_47809, NM(819), SITE(69742)))))); Value{t104225}; }) : o_47809); double far6_47815 = ({ double t104226 = (9.0 + (num(V3_47808) * 3.0)); (t104226 + ((num(V3_47808) * num(V3_47808)) / 5.0)); }); Value n3_47817 = ({ const Value t104227[] = {len_47802, Value(1.9)}; call(G.need_839, undefined, t104227, uint32_t(2)); }); bool slow4_47818 = (({ Value t104229 = get(self, NM(100), SITE(69743)); (num(t104229) * num(({ const Value t104228[] = {v_47800}; call(G.sign_815, undefined, t104228, uint32_t(1)); }))); }) < (-0.12)); double halt_47819 = (slow4_47818 ? ({ double t104232 = (num(V3_47808) * num(V3_47808)); (t104232 / ({ double t104231 = (2.0 * (-num(get(self, NM(100), SITE(69744))))); (t104231 * num(({ const Value t104230[] = {v_47800}; call(G.sign_815, undefined, t104230, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now3_47820 = f7308(get(self, NM(493), SITE(69745)), q3_47814, mid6_47807, T4_47813, far6_47815); Value trig_47821 = ({ const Value t104233[] = {({ Value t104234 = add(n3_47817, Value(0.5)); add(t104234, Value((num(V3_47808) * 1.2))); }), Value((less(V3_47808, Value(4.0), 1) ? ((2.0 * num(({ const Value t104235[] = {Value(((0.6 * num(V3_47808)) * num(V3_47808)))}; call(G.sqrt4_814, undefined, t104235, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_812, undefined, t104233, uint32_t(2)); });
if (!equal(get(self, NM(493), SITE(69746)), TX(6199))) {
{
Value h5_47825 = f7308(TX(6199), q3_47814, mid6_47807, T4_47813, far6_47815);
if ((!truthy(get(h5_47825, NM(823), SITE(69747))) || (({ Value t104237 = get(h5_47825, NM(445), SITE(69748)); less(t104237, ({ const Value t104236[] = {add(n3_47817, Value(5.0)), add(trig_47821, Value(4.0))}; call(G.max5_812, undefined, t104236, uint32_t(2)); }), 1); }) && ({ Value t104238 = get(h5_47825, NM(445), SITE(69749)); less(t104238, Value((num(get(now3_47820, NM(445), SITE(69750))) - 1.0)), 1); })))) {
(void)({ const Value t104239 = TX(6199); set(self, NM(493), t104239, SITE(69751)); t104239; });
}
}
}
if (truthy(({ const Value t104242 = ({ const Value t104241 = ({ const Value t104240 = get(now3_47820, NM(823), SITE(69752)); !truthy(t104240) ? t104240 : Value(less(get(now3_47820, NM(445), SITE(69753)), trig_47821, 0)); }); !truthy(t104241) ? t104241 : Value(!(halt_47819 < (num(get(now3_47820, NM(445), SITE(69754))) - 0.2))); }); !truthy(t104242) ? t104242 : Value(!((((slow4_47818 && !flip4_47812) && less(pump_47805, Value((-0.4)), 1)) && less(pump_47805, get(now3_47820, NM(445), SITE(69755)), 0)) && less(V3_47808, Value(5.0), 0))); }))) {
{
Value l_47826 = element(({ const Value t104247 = ({ const Value t104245 = ({ const Value t104243 = listed({TX(6199), TX(1500), TX(2412)}); ({ const Value t104244[] = {Value(function(w7309, "", 1, {self}, 2))}; invoke(t104243, NM(4), SITE(69756), t104244, uint32_t(1)); }); }); ({ const Value t104246[] = {Value(function(w7310, "", 1, {q3_47814, Value(mid6_47807), T4_47813, Value(far6_47815)}, 2))}; invoke(t104245, NM(41), SITE(69757), t104246, uint32_t(1)); }); }); ({ const Value t104248[] = {Value(function(w7311, "", 2, {}, 2))}; invoke(t104247, NM(21), SITE(69758), t104248, uint32_t(1)); }); }), 0.0);
if (({ Value t104249 = element(l_47826, 1.0); less(t104249, add(get(now3_47820, NM(445), SITE(69759)), Value(1.5)), 1); })) {
(void)({ const Value t104250 = element(l_47826, 0.0); set(self, NM(493), t104250, SITE(69760)); t104250; });
} else {
if (equal(get(self, NM(493), SITE(69761)), TX(6199))) {
(void)({ const Value t104251 = TX(1500); set(self, NM(493), t104251, SITE(69762)); t104251; });
}
}
}
}
Value h4_47822 = f685(q3_47814, ({ Value t104252 = G.YARD_816; element(t104252, get(self, NM(493), SITE(69763))); }), Value(mid6_47807), T4_47813, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t104253 = get(h4_47822, NM(823), SITE(69764)); !truthy(t104253) ? t104253 : Value(less(get(h4_47822, NM(445), SITE(69765)), Value(5.0), 0)); }))) {
(void)(tightest_47810 = ({ const Value t104254[] = {Value(1.1), Value((({ Value t104257 = ({ const Value t104255[] = {len_47802}; call(G.tight_830, undefined, t104255, uint32_t(1)); }); (num(t104257) * num(({ const Value t104256[] = {Value((num(add(get(h4_47822, NM(445), SITE(69766)), Value(0.4))) / num(n3_47817)))}; call(G.clamp01_843, undefined, t104256, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_812, undefined, t104254, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_47804, SITE(69767)))) {
(void)({ const Value t104258 = TX(6199); set(self, NM(493), t104258, SITE(69768)); t104258; });
}
}
Value q2_47811 = made(SHAPE(1283), {s2_47799, get(self, NM(818), SITE(69769)), get(self, NM(819), SITE(69770))});
if (less(V3_47808, Value(0.0), 1)) {
(void)({ Value t104260 = ({ Value t104259 = G.YARD_816; element(t104259, get(self, NM(493), SITE(69771))); }); double t104261 = (num(v_47800) * num(dt_47801)); f684(q2_47811, t104260, Value(t104261), V3_47808, len_47802, Value(5.0), tightest_47810); });
}
(void)({ const Value t104262 = get(q2_47811, NM(818), SITE(69772)); set(self, NM(818), t104262, SITE(69773)); t104262; });
(void)({ const Value t104263 = get(q2_47811, NM(819), SITE(69774)); set(self, NM(819), t104263, SITE(69775)); t104263; });
return Value(({ Value t104264 = get(self, NM(818), SITE(69776)); (num(t104264) - num(get(G.STOP_527, NM(820), SITE(69777)))); }));
}
// function 32102
static Sleeper g7509(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48470 = c[0]; 
Value o_48471 = ({ const Value t106958 = S37_48470; ({ const Value t106959[] = {TX(665)}; invoke(t106958, NM(888), SITE(72034), t106959, uint32_t(1)); }); }); Value k_48472 = ({ const Value t106960[] = {S37_48470}; call(G.breed_941, undefined, t106960, uint32_t(1)); }); Value d_48473 = ({ const Value t106961 = S37_48470; ({ const Value t106962[] = {k_48472, o_48471}; invoke(t106961, NM(889), SITE(72035), t106962, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106963 = o_48471; ({ const Value t106964[] = {get(S37_48470, NM(0), SITE(72036)), get(S37_48470, NM(74), SITE(72037))}; invoke(t106963, NM(886), SITE(72038), t106964, uint32_t(2)); }); })});
(void)({ const bool t106965 = true; set(d_48473, NM(891), Value(t106965), SITE(72039)); t106965; });
(void)(co_await Each{({ const Value t106966 = o_48471; ({ const Value t106967[] = {TX(770), Value(2.2)}; invoke(t106966, NM(890), SITE(72040), t106967, uint32_t(2)); }); })});
(void)({ const bool t106968 = true; set(d_48473, NM(445), Value(t106968), SITE(72041)); t106968; });
(void)({ const bool t106969 = false; set(d_48473, NM(894), Value(t106969), SITE(72042)); t106969; });
double t_48474 = 90.0;
Value buy2_48475 = ({ const Value t106970 = S37_48470; ({ const Value t106971[] = {({ const Value t106972 = o_48471; ({ const Value t106973[] = {({ const Value t106974 = S37_48470; ({ const Value t106975[] = {Value(16.0), Value(40.0)}; invoke(t106974, NM(86), SITE(72043), t106975, uint32_t(2)); }); })}; invoke(t106972, NM(331), SITE(72044), t106973, uint32_t(1)); }); })}; invoke(t106970, NM(283), SITE(72045), t106971, uint32_t(1)); }); });
while (((t_48474 > 0.0) && !truthy(get(buy2_48475, NM(825), SITE(72046))))) {
{
Value s2_48476 = ({ const Value t106976 = S37_48470; ({ const Value t106977[] = {Value(2.0), Value(6.0)}; invoke(t106976, NM(86), SITE(72047), t106977, uint32_t(2)); }); });
(void)(t_48474 = (t_48474 - num(s2_48476)));
Value m3_48477 = ({ const Value t106978 = S37_48470; ({ const Value t106979[] = {TX(1278), TX(6235), TX(2547), TX(4124), TX(2578), (truthy(({ const Value t106980 = S37_48470; ({ const Value t106981[] = {Value(0.3)}; invoke(t106980, NM(571), SITE(72048), t106981, uint32_t(1)); }); })) ? TX(6236) : TX(1278))}; invoke(t106978, NM(887), SITE(72049), t106979, uint32_t(6)); }); });
(void)({ const bool t106982 = equal(m3_48477, TX(2547)); set(d_48473, NM(730), Value(t106982), SITE(72050)); t106982; });
(void)({ const double t106983 = (equal(m3_48477, TX(4124)) ? 1.0 : 0.0); set(d_48473, NM(727), Value(t106983), SITE(72051)); t106983; });
if (equal(m3_48477, TX(6235))) {
(void)({ const Value t106984[] = {S37_48470, d_48473}; call(G.bark_942, undefined, t106984, uint32_t(2)); });
}
if (equal(m3_48477, TX(2578))) {
(void)({ const Value t106985 = S37_48470; ({ const Value t106986[] = {TX(1127), Value((-24.0)), d_48473}; invoke(t106985, NM(870), SITE(72052), t106986, uint32_t(3)); }); });
}
if (equal(m3_48477, TX(6236))) {
(void)({ const Value t106987 = S37_48470; ({ const Value t106988[] = {TX(6236), Value((-18.0)), d_48473}; invoke(t106987, NM(870), SITE(72053), t106988, uint32_t(3)); }); });
}
if (truthy(({ const Value t106989 = S37_48470; ({ const Value t106990[] = {Value(0.4)}; invoke(t106989, NM(571), SITE(72054), t106990, uint32_t(1)); }); }))) {
(void)({ const double t106991 = (-num(get(d_48473, NM(85), SITE(72055)))); set(d_48473, NM(85), Value(t106991), SITE(72056)); t106991; });
}
(void)(co_await Each{({ const Value t106992 = S37_48470; ({ const Value t106993[] = {s2_48476}; invoke(t106992, NM(822), SITE(72057), t106993, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t106994 = S37_48470; ({ const Value t106995[] = {Value(function(w7510, "", 0, {buy2_48475}, 2)), Value(60.0)}; invoke(t106994, NM(903), SITE(72058), t106995, uint32_t(2)); }); })});
(void)({ const bool t106996 = false; set(d_48473, NM(730), Value(t106996), SITE(72059)); t106996; });
(void)({ const double t106997 = 0.0; set(d_48473, NM(727), Value(t106997), SITE(72060)); t106997; });
(void)({ const double t106998 = 14.0; set(d_48473, NM(720), Value(t106998), SITE(72061)); t106998; });
(void)({ const Value t106999[] = {S37_48470, d_48473, Value((-20.0))}; call(G.bark_942, undefined, t106999, uint32_t(3)); });
(void)({ const Value t107000 = S37_48470; ({ const Value t107001[] = {TX(6237), Value((-28.0)), d_48473, Value(1.2)}; invoke(t107000, NM(870), SITE(72062), t107001, uint32_t(4)); }); });
(void)({ const double t107002 = 1.0; set(o_48471, NM(117), Value(t107002), SITE(72063)); t107002; });
(void)(co_await Each{({ const Value t107003 = o_48471; ({ const Value t107004[] = {get(S37_48470, NM(0), SITE(72064)), get(S37_48470, NM(74), SITE(72065))}; invoke(t107003, NM(886), SITE(72066), t107004, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107005 = o_48471; ({ const Value t107006[] = {TX(770), Value(2.0)}; invoke(t107005, NM(890), SITE(72067), t107006, uint32_t(2)); }); })});
(void)({ const bool t107008 = ({ const bool t107007 = false; set(d_48473, NM(891), Value(t107007), SITE(72068)); t107007; }); set(d_48473, NM(445), Value(t107008), SITE(72069)); t107008; });
(void)({ const bool t107009 = true; set(d_48473, NM(894), Value(t107009), SITE(72070)); t107009; });
(void)(co_await Each{({ const Value t107010 = o_48471; invoke(t107010, NM(892), SITE(72071), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32535
static Sleeper g7546(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48575 = c[0]; 
(void)({ const Value t107841 = S37_48575; ({ const Value t107842[] = {TX(911), add(get(S37_48575, NM(0), SITE(72647)), Value(1.6)), get(S37_48575, NM(74), SITE(72648))}; invoke(t107841, NM(895), SITE(72649), t107842, uint32_t(3)); }); });
Value a2_48576 = ({ const Value t107843 = S37_48575; ({ const Value t107844[] = {TX(665)}; invoke(t107843, NM(888), SITE(72650), t107844, uint32_t(1)); }); });
(void)({ const Value t107845 = TX(675); set(a2_48576, NM(10), t107845, SITE(72651)); t107845; });
(void)(co_await Each{({ const Value t107846 = a2_48576; ({ const Value t107847[] = {Value((num(get(S37_48575, NM(0), SITE(72652))) - 0.4)), get(S37_48575, NM(74), SITE(72653))}; invoke(t107846, NM(886), SITE(72654), t107847, uint32_t(2)); }); })});
(void)({ const double t107848 = 1.0; set(a2_48576, NM(85), Value(t107848), SITE(72655)); t107848; });
Value hit2_48577 = ({ const Value t107849 = S37_48575; ({ const Value t107850[] = {Value(0.35)}; invoke(t107849, NM(571), SITE(72656), t107850, uint32_t(1)); }); }); Value c2_48578 = ({ const Value t107851 = S37_48575; ({ const Value t107852[] = {TX(675), get(a2_48576, NM(0), SITE(72657)), get(S37_48575, NM(74), SITE(72658)), made(SHAPE(1303), {Value(true)})}; invoke(t107851, NM(895), SITE(72659), t107852, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107853 = a2_48576; ({ const Value t107854[] = {TX(916), Value(1.1)}; invoke(t107853, NM(890), SITE(72660), t107854, uint32_t(2)); }); })});
(void)({ const Value t107855 = ({ 0.0; undefined; }); set(a2_48576, NM(10), t107855, SITE(72661)); t107855; });
(void)({ const bool t107856 = false; set(c2_48578, NM(919), Value(t107856), SITE(72662)); t107856; });
double t_48579 = 0.0;
while ((t_48579 < 1.0)) {
{
(void)(t_48579 = ({ double t107857 = t_48579; (t107857 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t107860 = ({ Value t107859 = add(get(a2_48576, NM(0), SITE(72663)), Value(0.3)); add(t107859, Value(({ double t107858 = t_48579; (t107858 * (truthy(hit2_48577) ? 1.7 : 1.15)); }))); }); set(c2_48578, NM(0), t107860, SITE(72664)); t107860; });
(void)({ const double t107863 = Jmax(0.0, ({ double t107862 = (1.4 + (1.6 * t_48579)); (t107862 - ({ double t107861 = (3.0 * t_48579); (t107861 * t_48579); })); })); set(c2_48578, NM(603), Value(t107863), SITE(72665)); t107863; });
}
}
(void)({ const Value t107864 = S37_48575; ({ const Value t107865[] = {(truthy(hit2_48577) ? TX(912) : TX(948)), Value((-22.0)), c2_48578}; invoke(t107864, NM(870), SITE(72666), t107865, uint32_t(3)); }); });
if (truthy(hit2_48577)) {
{
(void)({ const bool t107866 = true; set(c2_48578, NM(896), Value(t107866), SITE(72667)); t107866; });
(void)(co_await Each{({ const Value t107867 = a2_48576; ({ const Value t107868[] = {TX(772), Value(1.8)}; invoke(t107867, NM(890), SITE(72668), t107868, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t107869 = 0.0; set(c2_48578, NM(603), Value(t107869), SITE(72669)); t107869; });
(void)(co_await Each{({ const Value t107870 = a2_48576; ({ const Value t107871[] = {TX(907), Value(1.4)}; invoke(t107870, NM(890), SITE(72670), t107871, uint32_t(2)); }); })});
if (truthy(({ const Value t107872 = S37_48575; ({ const Value t107873[] = {Value(0.7)}; invoke(t107872, NM(571), SITE(72671), t107873, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107874 = a2_48576; ({ const Value t107875[] = {Value((num(get(c2_48578, NM(0), SITE(72672))) - 0.3)), get(S37_48575, NM(74), SITE(72673))}; invoke(t107874, NM(886), SITE(72674), t107875, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107876 = a2_48576; ({ const Value t107877[] = {TX(769), Value(1.2)}; invoke(t107876, NM(890), SITE(72675), t107877, uint32_t(2)); }); })});
(void)({ const bool t107878 = true; set(c2_48578, NM(896), Value(t107878), SITE(72676)); t107878; });
(void)(co_await Each{({ const Value t107879 = a2_48576; ({ const Value t107880[] = {add(get(S37_48575, NM(0), SITE(72677)), Value(1.1)), get(S37_48575, NM(74), SITE(72678))}; invoke(t107879, NM(886), SITE(72679), t107880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107881 = a2_48576; ({ const Value t107882[] = {TX(166), Value(1.0)}; invoke(t107881, NM(890), SITE(72680), t107882, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t107883 = true; set(c2_48578, NM(896), Value(t107883), SITE(72681)); t107883; });
(void)({ const Value t107884 = S37_48575; ({ const Value t107885[] = {TX(675), get(c2_48578, NM(0), SITE(72682)), get(S37_48575, NM(74), SITE(72683)), Value(90.0)}; invoke(t107884, NM(901), SITE(72684), t107885, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t107886 = a2_48576; invoke(t107886, NM(892), SITE(72685), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32801
static Sleeper g7574(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48655 = c[0]; 
Value a2_48656 = ({ const Value t108365 = S37_48655; ({ const Value t108366[] = {TX(699)}; invoke(t108365, NM(888), SITE(73026), t108366, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108367 = a2_48656; ({ const Value t108368[] = {get(S37_48655, NM(0), SITE(73027)), get(S37_48655, NM(74), SITE(73028))}; invoke(t108367, NM(886), SITE(73029), t108368, uint32_t(2)); }); })});
(void)({ const Value t108369 = TX(1130); set(a2_48656, NM(433), t108369, SITE(73030)); t108369; });
(void)(co_await Each{({ const Value t108370 = a2_48656; ({ const Value t108371[] = {TX(1130), ({ const Value t108372 = S37_48655; ({ const Value t108373[] = {Value(20.0), Value(50.0)}; invoke(t108372, NM(86), SITE(73031), t108373, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t108370, NM(890), SITE(73032), t108371, uint32_t(3)); }); })});
(void)({ const double t108374 = 0.0; set(a2_48656, NM(433), Value(t108374), SITE(73033)); t108374; });
(void)(co_await Each{({ const Value t108375 = a2_48656; ({ const Value t108376[] = {TX(667), Value(1.4)}; invoke(t108375, NM(890), SITE(73034), t108376, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108377 = a2_48656; invoke(t108377, NM(892), SITE(73035), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32831
Value w7577(const Call& c) { (void)c;   const Value S37_48660 = c.fn->held_()[0];  Value a2_48665 = c[0]; Value i_48666 = c[1]; 
return ({ const Value t108455 = a2_48665; ({ const Value t108456[] = {Value(({ double t108457 = (num(get(S37_48660, NM(0), SITE(73080))) - 1.6); (t108457 + (num(i_48666) * 0.75)); })), ({ Value t108458 = get(S37_48660, NM(74), SITE(73081)); add(t108458, Value((0.05 * double(i32(num(i_48666)) & i32(1.0))))); })}; invoke(t108455, NM(886), SITE(73082), t108456, uint32_t(2)); }); });
}
// function 34183
Value w7668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_48959 = c.fn->held_()[0];  Value a2_48963 = c[0]; Value z_48964 = c[1]; Value dt_48965 = c[2]; Value now3_48966 = c[3]; Value t109470 = c[4]; if (t109470.undef()) t109470 = z_48964; Value car3_48967 = t109470; 
if (truthy(({ const Value t109471 = get(a2_48963, NM(924), SITE(73937)); !truthy(t109471) ? t109471 : Value(!truthy(get(a2_48963, NM(445), SITE(73938)))); }))) {
(void)({ const Value t109472 = guests2_48959; ({ const Value t109473[] = {get(a2_48963, NM(924), SITE(73939)), z_48964, dt_48965, now3_48966, car3_48967}; invoke(t109472, NM(2096), SITE(73940), t109473, uint32_t(5)); }); });
}
double sg_48968 = ({ const double t109475 = Jsign((less(({ const Value t109474[] = {Value((num(car3_48967) - num(z_48964)))}; call(G.abs7_975, undefined, t109474, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_48963, NM(74), SITE(73941))) - num(car3_48967)) : (num(get(a2_48963, NM(74), SITE(73942))) - num(z_48964)))); truthy(t109475) ? t109475 : 1.0; }); Value to_48969 = ({ Value t109476 = get(a2_48963, NM(74), SITE(73943)); add(t109476, Value(((sg_48968 * 0.8) * num(dt_48965)))); });
if (truthy(({ const bool t109480 = (less(to_48969, Value(24.6), 1) || less(to_48969, Value(7.6), 0)); t109480 ? Value(t109480) : ({ const bool t109479 = !truthy(now3_48966); !t109479 ? Value(t109479) : ({ const Value t109477 = self; ({ const Value t109478[] = {get(a2_48963, NM(0), SITE(73944)), to_48969}; invoke(t109477, NM(949), SITE(73945), t109478, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t109481 = to_48969; set(a2_48963, NM(74), t109481, SITE(73946)); t109481; });
(void)({ const double t109482 = 0.7; set(a2_48963, NM(2515), Value(t109482), SITE(73947)); t109482; });
(void)({ Value t109484; t109484 = ({ const Value t109485 = a2_48963; const Value t109486 = get(t109485, NM(1647), SITE(73948)); if (t109486.none()) goto L109483; ({ const Value t109487[] = {Value((0.8 * num(dt_48965))), Value(0.8)}; call(t109486, t109485, t109487, uint32_t(2)); }); }); L109483: t109484; });
return undefined;
}
// clothes 34605
Value w7755(const Call& c) { Globals& G = *now_; (void)c;     Value K_49244 = c[0]; Value a2_49245 = c[1]; 
return (!truthy(({ const Value t110244[] = {K_49244, a2_49245}; call(G.outside_994, undefined, t110244, uint32_t(2)); })) ? null : (truthy(get(a2_49245, NM(914), SITE(74686))) ? ({ const Value t110242 = ({ const Value t110239[] = {({ Value t110240 = G.BEASTS_772; element(t110240, get(a2_49245, NM(914), SITE(74684))); })}; call(G.DRESS_851, undefined, t110239, uint32_t(1)); }); !truthy(t110242) ? t110242 : ({ const Value t110241[] = {get(a2_49245, NM(1), SITE(74685))}; call(G.coat_852, undefined, t110241, uint32_t(1)); }); }) : ({ const Value t110243[] = {K_49244, a2_49245}; call(G.outfit_854, undefined, t110243, uint32_t(2)); })));
}
// draw 37962
Value w7924(const Call& c) { (void)c;     Value x_50291 = c[0]; Value w_50292 = c[1]; Value h4_50293 = c[2]; 
Value g_50294 = ({ const Value t112284 = x_50291; ({ const Value t112285[] = {Value(0.0), Value(0.0), Value(0.0), h4_50293}; invoke(t112284, NM(225), SITE(76072), t112285, uint32_t(4)); }); });
(void)({ const Value t112286 = listed({listed({TX(6392), Value(0.0)}), listed({TX(6393), Value(0.34)}), listed({TX(6394), Value(0.47)}), listed({TX(6395), Value(0.53)}), listed({TX(6396), Value(0.75)}), listed({TX(6397), Value(1.0)})}); ({ const Value t112287[] = {Value(function(w7925, "", 1, {g_50294}, 2))}; invoke(t112286, NM(12), SITE(76073), t112287, uint32_t(1)); }); });
(void)({ const Value t112288 = g_50294; set(x_50291, NM(49), t112288, SITE(76074)); t112288; });
(void)({ const Value t112289 = x_50291; ({ const Value t112290[] = {Value(0.0), Value(0.0), w_50292, h4_50293}; invoke(t112289, NM(235), SITE(76075), t112290, uint32_t(4)); }); });
return undefined;
}
// function 41082
Value w7963(const Call& c) { (void)c;   const Value U2_50427 = c.fn->held_()[0];  Value v_50457 = c[0]; 
return Value(({ double t112636 = ({ Value t112634 = element(v_50457, 0.0); (num(t112634) * num(element(U2_50427, 0.0))); }); (t112636 + ({ Value t112635 = element(v_50457, 1.0); (num(t112635) * num(element(U2_50427, 1.0))); })); }));
}
// function 41284
Value w7990(const Call& c) { (void)c;     Value t_50518 = c[0]; 
return ({ const Value t112793 = regex(TX(1567), ""); ({ const Value t112794[] = {t_50518}; invoke(t112793, NM(186), SITE(76345), t112794, uint32_t(1)); }); });
}
// function 41288
Value w7995(const Call& c) { (void)c;   const double t_50522 = num(c.fn->held_()[0]);  Value q2_50525 = c[0]; 
return ({ const Value t112819 = ({ const Value t112817 = Value(Jround(((num(q2_50525) * 255.0) / t_50522))); ({ const Value t112818[] = {Value(16.0)}; invoke(t112817, NM(954), SITE(76357), t112818, uint32_t(1)); }); }); ({ const Value t112820[] = {Value(2.0), TX(33)}; invoke(t112819, NM(955), SITE(76358), t112820, uint32_t(2)); }); });
}
// function 43447
Value w8085(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50793 = num(c.fn->held_()[0]); const Value on13_50816 = c.fn->held_()[1]; const Value near11_50802 = c.fn->held_()[2]; const Value far6_50803 = c.fn->held_()[3]; const Value j_50789 = c.fn->held_()[4]; const Value area5_50799 = c.fn->held_()[5]; const Value dusty2_50951 = c.fn->held_()[6]; const Value free4_50801 = c.fn->held_()[7]; const Value N8_50794 = c.fn->held_()[8]; const Value out7_50790 = c.fn->held_()[9];  Value h4_50954 = c[0]; 
double X_50955 = (S03_50793 + ({ Value t113667 = ({ const Value t113666[] = {Value(0.0)}; call(h4_50954, undefined, t113666, uint32_t(1)); }); (num(t113667) * G.CELL7_1145); })); double l_50956 = (6.0 + (20.0 * Jpow(num(({ const Value t113668[] = {Value(1.0)}; call(h4_50954, undefined, t113668, uint32_t(1)); })), 1.4))); double side7_50957 = (less(({ const Value t113669[] = {Value(2.0)}; call(h4_50954, undefined, t113669, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f8071(Value(X_50955), Value((X_50955 + l_50956)), free4_50801, N8_50794))) {
(void)({ const Value t113670 = self; ({ const Value t113671[] = {Value(X_50955), Value(l_50956), Value((0.25 + (0.6 * num(({ const Value t113672[] = {Value(3.0)}; call(h4_50954, undefined, t113672, uint32_t(1)); }))))), Value(side7_50957), near11_50802, far6_50803, j_50789, ({ const Value t113673[] = {Value(4.0)}; call(h4_50954, undefined, t113673, uint32_t(1)); }), Value(function(w8086, "", 1, {area5_50799, dusty2_50951, out7_50790}, 2))}; invoke(t113670, NM(2662), SITE(76878), t113671, uint32_t(9)); }); });
}
return undefined;
}
// cells 44191
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51196 = c[0]; Value seed2_51197 = c[1]; 
Value g_51198 = ({ const Value t114030[] = {Value(((num(P14_51196) * num(P14_51196)) * 2.0))}; construct(global(NM(485), SITE(77009)), t114030, uint32_t(1)); });
{ double i_51199 = 0.0;
for (; ({ double t114032 = i_51199; (t114032 < ((num(P14_51196) * num(P14_51196)) * 2.0)); }); (i_51199 = (i_51199 + 1.0))) {
(void)({ double t114035 = i_51199; ({ const Value t114034 = ({ const Value t114033[] = {seed2_51197, P14_51196, Value(i_51199)}; call(G.hash_29, undefined, t114033, uint32_t(3)); }); put(g_51198, Value(t114035), t114034); t114034; }); });
} }
return Value(function(w8128, "", 2, {P14_51196, g_51198}, 2));
}
// function 44734
Value w8172(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51646 = num(c.fn->held_()[0]); const double sa_51647 = num(c.fn->held_()[1]); const Value s0_51648 = c.fn->held_()[2]; const Value s1_51649 = c.fn->held_()[3]; const Value ph_51643 = c.fn->held_()[4];  Value U2_51650 = c[0]; Value Z5_51651 = c[1]; Value lod_51652 = c[2]; 
double x_51653 = ({ double t114617 = (num(U2_51650) * ca_51646); (t114617 + (num(Z5_51651) * sa_51647)); }); double y_51654 = ({ double t114618 = ((-num(U2_51650)) * sa_51647); (t114618 + (num(Z5_51651) * ca_51646)); }); Value m3_51655 = ({ const Value t114619[] = {add(Value((x_51653 * 0.07)), s0_51648), ({ Value t114620 = add(Value((y_51654 * 0.16)), s1_51649); add(t114620, Value((num(ph_51643) * 0.004))); })}; call(G.fb_1196, undefined, t114619, uint32_t(2)); }); Value n3_51656 = ({ const Value t114621[] = {add(Value((x_51653 * 0.22)), s1_51649), Value(((y_51654 * 0.55) + (0.2 * num(m3_51655))))}; call(G.fb_1196, undefined, t114621, uint32_t(2)); }); Value f3_51657 = ({ const Value t114622[] = {Value((x_51653 * 0.8)), add(Value((y_51654 * 2.2)), s0_51648)}; call(G.fb_1196, undefined, t114622, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114623[] = {Value(({ double t114624 = (0.8 + (0.38 * num(m3_51655))); (t114624 + ((0.22 * num(n3_51656)) * num(lod_51652))); }))}; call(G.clamp_25, undefined, t114623, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114625[] = {Value(({ double t114627 = ({ double t114626 = (0.4 + (0.6 * num(m3_51655))); (t114626 + ((0.42 * num(n3_51656)) * num(lod_51652))); }); (t114627 + ((0.12 * num(f3_51657)) * num(lod_51652))); }))}; call(G.clamp_25, undefined, t114625, uint32_t(1)); }));
return undefined;
}
// when 46540
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52138 = c[0]; 
return Value(({ Value t116054 = ({ const Value t116052[] = {get(q2_52138, NM(92), SITE(78327)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t116052, uint32_t(3)); }); (num(t116054) * num(({ const Value t116053[] = {get(q2_52138, NM(69), SITE(78328)), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t116053, uint32_t(3)); }))); }));
}
// all6 47901
Value f8377(Value l_52885, Value c2_52844) { Globals& G = *now_; 
(void)({ const Value t118128 = c2_52844; invoke(t118128, NM(132), SITE(80015), nullptr, uint32_t(0)); });
for (Walk t118129(l_52885); t118129.next();) { const Value t118130 = listOf(t118129.now()); Value x_52886 = element(t118130, 0.0); Value y_52887 = element(t118130, 1.0); Value rx_52888 = element(t118130, 2.0); Value ry_52889 = element(t118130, 3.0); Value p_52890 = element(t118130, 4.0);
{
double u_52891 = (num(rx_52888) * 0.45); double d_52892 = (num(ry_52889) * 0.3);
(void)({ const Value t118131 = c2_52844; ({ const Value t118132[] = {add(x_52886, rx_52888), y_52887}; invoke(t118131, NM(139), SITE(80016), t118132, uint32_t(2)); }); });
(void)({ const Value t118133 = c2_52844; ({ const Value t118134[] = {x_52886, y_52887, rx_52888, ry_52889, Value((-num(p_52890))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118133, NM(133), SITE(80017), t118134, uint32_t(7)); }); });
(void)({ const Value t118135 = c2_52844; ({ const Value t118136[] = {Value((num(x_52886) - (u_52891 * 0.2))), add(y_52887, Value(d_52892))}; invoke(t118135, NM(139), SITE(80018), t118136, uint32_t(2)); }); });
(void)({ const Value t118137 = c2_52844; ({ const Value t118138[] = {Value((num(x_52886) - (num(rx_52888) * 0.75))), add(y_52887, Value(d_52892)), Value(u_52891), Value((num(ry_52889) * 0.62)), Value((-num(p_52890))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118137, NM(133), SITE(80019), t118138, uint32_t(7)); }); });
(void)({ const Value t118139 = c2_52844; ({ const Value t118140[] = {add(add(x_52886, Value((num(rx_52888) * 0.7))), Value(u_52891)), Value((num(y_52887) - d_52892))}; invoke(t118139, NM(139), SITE(80020), t118140, uint32_t(2)); }); });
(void)({ const Value t118141 = c2_52844; ({ const Value t118142[] = {add(x_52886, Value((num(rx_52888) * 0.7))), Value((num(y_52887) - d_52892)), Value(u_52891), Value((num(ry_52889) * 0.55)), Value((-num(p_52890))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118141, NM(133), SITE(80021), t118142, uint32_t(7)); }); });
}
}
return undefined;
}
// s8 48433
Value w8410(const Call& c) { Globals& G = *now_; (void)c;     Value v_53461 = c[0]; 
if (less(v_53461, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_53461, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_53461, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_53461)));
}
double q2_53462 = (num(v_53461) * 4096.0); double i_53463 = double(i32(q2_53462) | i32(0.0));
return ({ Value t119043 = element(G.TO8_1321, i_53463); add(t119043, Value((({ Value t119042 = element(G.TO8_1321, (i_53463 + 1.0)); (num(t119042) - num(element(G.TO8_1321, i_53463))); }) * (q2_53462 - i_53463)))); });
}
// leaf4 53860
Value f8527(double e_54065, double len_54066, Value col_54067, Value X_54055, Value Y_54056, Value P14_54049) { 
double u_54068 = (M_PI * e_54065); Value up6_54069 = Value(array()); Value lo_54070 = Value(array());
{ double k_54071 = 0.0;
for (; (k_54071 <= 6.0); (k_54071 = (k_54071 + 1.0))) {
{
double v_54072 = (k_54071 / 6.0); Value x_54073 = add(X_54055, Value(((std::cos(u_54068) * len_54066) * v_54072))); double y_54074 = (num(add(Y_54056, Value((((std::sin(u_54068) * len_54066) * v_54072) * 0.92)))) - ((0.95 * v_54072) * v_54072)); double w_54075 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_54072 * 0.9))))), 0.7));
(void)({ const Value t120275 = up6_54069; ({ const Value t120276[] = {listed({x_54073, Value((y_54074 + (w_54075 * 0.45)))})}; invoke(t120275, NM(5), SITE(81512), t120276, uint32_t(1)); }); });
(void)({ const Value t120277 = lo_54070; ({ const Value t120278[] = {listed({x_54073, Value((y_54074 - (w_54075 * 0.75)))})}; invoke(t120277, NM(942), SITE(81513), t120278, uint32_t(1)); }); });
}
} }
(void)({ const Value t120279 = P14_54049; ({ const Value t120280[] = {({ Arr* t120281 = array(2); spread(t120281, up6_54069); spread(t120281, lo_54070); Value{t120281}; }), ({ const Value t120282 = get(P14_54049, NM(956), SITE(81514)); ({ const Value t120283[] = {col_54067, Value(0.35)}; invoke(t120282, NM(245), SITE(81515), t120283, uint32_t(2)); }); }), Value(false)}; invoke(t120279, NM(203), SITE(81516), t120280, uint32_t(3)); }); });
return undefined;
}
// board3 55692
Value w8722(const Call& c) { (void)c;     Value P14_55100 = c[0]; Value t_55101 = c[1]; Value a2_55102 = c[2]; Value b_55103 = c[3]; Value size2_55104 = c[4]; Value q2_55105 = c[5]; Value post2_55106 = c[6]; 
double w_55107 = (((num(lengthOf(t_55101, SITE(83108))) * num(size2_55104)) * 0.62) + 0.5);
if (!equal(post2_55106, ({ 0.0; undefined; }))) {
(void)({ const Value t122829 = P14_55100; ({ const Value t122830[] = {listed({listed({listed({Value((num(a2_55102) - (w_55107 * 0.4))), post2_55106}), listed({Value((num(a2_55102) - (w_55107 * 0.4))), b_55103})}), listed({listed({add(a2_55102, Value((w_55107 * 0.4))), post2_55106}), listed({add(a2_55102, Value((w_55107 * 0.4))), b_55103})})}), get(P14_55100, NM(196), SITE(83109)), Value(Jmax(1.0, (0.07 * num(get(P14_55100, NM(191), SITE(83110))))))}; invoke(t122829, NM(205), SITE(83111), t122830, uint32_t(3)); }); });
}
(void)({ const Value t122831 = P14_55100; ({ const Value t122832[] = {Value((num(a2_55102) - (w_55107 / 2.0))), b_55103, Value(w_55107), Value((num(size2_55104) * 1.3)), q2_55105}; invoke(t122831, NM(204), SITE(83112), t122832, uint32_t(5)); }); });
(void)({ const Value t122833 = P14_55100; ({ const Value t122834[] = {t_55101, a2_55102, add(b_55103, Value((num(size2_55104) * 0.32))), size2_55104, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t122833, NM(60), SITE(83113), t122834, uint32_t(5)); }); });
return undefined;
}
// flagthrower 55922
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value K_55224 = c[0]; Value q2_55225 = c[1]; Value T4_55226 = c[2]; 
if (!truthy(({ const Value t123137[] = {K_55224}; call(G.out3_1533, undefined, t123137, uint32_t(1)); }))) {
return undefined;
}
double u_55227 = (Jmod(num(get(K_55224, NM(94), SITE(83278))), 4.2) / 4.2); double up6_55228 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_55227 * 1.3)) * M_PI))))); double t_55229 = (num(get(K_55224, NM(94), SITE(83279))) * 7.0); Value P14_55230 = f89(K_55224, T4_55226, undefined); double s2_55231 = 0.6;
(void)({ const Value t123138[] = {K_55224, q2_55225, Value(0.0), made(SHAPE(1456), {TX(940), Value(1.0), TX(6118), TX(6603)})}; call(G.one3_1536, undefined, t123138, uint32_t(4)); });

(void)({ const Value t123139 = P14_55230; ({ const Value t123140[] = {listed({f8742((-s2_55231), (-s2_55231), t_55229, up6_55228), f8742(s2_55231, (-s2_55231), t_55229, up6_55228), f8742(s2_55231, s2_55231, t_55229, up6_55228), f8742((-s2_55231), s2_55231, t_55229, up6_55228)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t123139, NM(203), SITE(83280), t123140, uint32_t(2)); }); });
(void)({ const Value t123141 = P14_55230; ({ const Value t123142[] = {listed({f8742((-0.13), (-0.4), t_55229, up6_55228), f8742(0.13, (-0.4), t_55229, up6_55228), f8742(0.13, 0.4, t_55229, up6_55228), f8742((-0.13), 0.4, t_55229, up6_55228)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t123141, NM(203), SITE(83281), t123142, uint32_t(3)); }); });
(void)({ const Value t123143 = P14_55230; ({ const Value t123144[] = {listed({f8742((-0.4), (-0.13), t_55229, up6_55228), f8742(0.4, (-0.13), t_55229, up6_55228), f8742(0.4, 0.13, t_55229, up6_55228), f8742((-0.4), 0.13, t_55229, up6_55228)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t123143, NM(203), SITE(83282), t123144, uint32_t(3)); }); });
{ double e_55235 = 0.0;
for (; (e_55235 < 4.0); (e_55235 = (e_55235 + 1.0))) {
(void)({ const Value t123146[] = {K_55224, q2_55225, Value((4.0 + e_55235)), made(SHAPE(171), {Value((-1.0))}), Value((e_55235 + 1.0))}; call(G.one3_1536, undefined, t123146, uint32_t(5)); });
} }
return undefined;
}
// saguaro 56772
Value w8833(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123924[] = {Value(8.0), G.saguaro_1579}; call(G.set3_1574, undefined, t123924, uint32_t(2)); });
}
// ocotillo 56772
Value w8834(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123925[] = {Value(5.0), G.ocotillo_1580}; call(G.set3_1574, undefined, t123925, uint32_t(2)); });
}
// dino 58028
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value K_56236 = c[0]; Value q2_56237 = c[1]; Value T4_56238 = c[2]; 
Value P14_56239 = ({ const Value t125931[] = {K_56236, q2_56237, T4_56238}; call(G.straight_1605, undefined, t125931, uint32_t(3)); }); Value g_56240 = ({ const Value t125932 = T4_56238; ({ const Value t125933[] = {listed({Value(124.0), Value(142.0), Value(92.0)})}; invoke(t125932, NM(134), SITE(85041), t125933, uint32_t(1)); }); }); Value d_56241 = ({ const Value t125934 = T4_56238; ({ const Value t125935[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t125934, NM(134), SITE(85042), t125935, uint32_t(1)); }); });
(void)({ const Value t125936 = T4_56238; ({ const Value t125937[] = {get(T4_56238, NM(0), SITE(85043)), get(T4_56238, NM(33), SITE(85044)), Value(5.0)}; invoke(t125936, NM(281), SITE(85045), t125937, uint32_t(3)); }); });
(void)({ const Value t125938 = P14_56239; ({ const Value t125939[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_56241}; invoke(t125938, NM(203), SITE(85046), t125939, uint32_t(2)); }); });
(void)({ const Value t125940 = P14_56239; ({ const Value t125941[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_56241}; invoke(t125940, NM(203), SITE(85047), t125941, uint32_t(2)); }); });
(void)({ const Value t125942 = P14_56239; ({ const Value t125943[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_56240}; invoke(t125942, NM(203), SITE(85048), t125943, uint32_t(2)); }); });
(void)({ const Value t125944 = P14_56239; ({ const Value t125945[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_56240}; invoke(t125944, NM(203), SITE(85049), t125945, uint32_t(2)); }); });
(void)({ const Value t125946 = P14_56239; ({ const Value t125947[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_56240}; invoke(t125946, NM(203), SITE(85050), t125947, uint32_t(2)); }); });
(void)({ const Value t125948 = P14_56239; ({ const Value t125949[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t125950 = K_56236; ({ const Value t125951[] = {G.BLACK7_1564, Value(0.9)}; invoke(t125950, NM(188), SITE(85051), t125951, uint32_t(2)); }); })}; invoke(t125948, NM(207), SITE(85052), t125949, uint32_t(4)); }); });
(void)({ const Value t125952 = P14_56239; ({ const Value t125953[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t125954 = K_56236; ({ const Value t125955[] = {G.BLACK7_1564, Value(0.4)}; invoke(t125954, NM(188), SITE(85053), t125955, uint32_t(2)); }); }), Value(0.9)}; invoke(t125952, NM(205), SITE(85054), t125953, uint32_t(3)); }); });
(void)({ const Value t125956 = P14_56239; ({ const Value t125957[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_56241}; invoke(t125956, NM(204), SITE(85055), t125957, uint32_t(5)); }); });
(void)({ const Value t125958 = P14_56239; ({ const Value t125959[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t125960 = T4_56238; ({ const Value t125961[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t125960, NM(134), SITE(85056), t125961, uint32_t(1)); }); })}; invoke(t125958, NM(204), SITE(85057), t125959, uint32_t(5)); }); });
(void)({ const Value t125962 = P14_56239; ({ const Value t125963[] = {TX(6736), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t125964 = K_56236; ({ const Value t125965[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125964, NM(188), SITE(85058), t125965, uint32_t(2)); }); })}; invoke(t125962, NM(60), SITE(85059), t125963, uint32_t(5)); }); });
(void)({ const Value t125966 = K_56236; ({ const Value t125967[] = {add(get(q2_56237, NM(81), SITE(85060)), Value(7.6)), Value((num(get(q2_56237, NM(74), SITE(85061))) - 1.0)), ({ Obj* t125968 = object(3); copyInto(t125968, ({ const Value t125969 = K_56236; ({ const Value t125970[] = {get(q2_56237, NM(78), SITE(85062))}; invoke(t125969, NM(323), SITE(85063), t125970, uint32_t(1)); }); })); t125968->put(NM(84), TX(940)); t125968->put(NM(85), Value((-1.0))); Value{t125968}; })}; invoke(t125966, NM(96), SITE(85064), t125967, uint32_t(3)); }); });
return undefined;
}
// function 58912
Value w9014(const Call& c) { (void)c;   const Value q2_56596 = c.fn->held_()[0];  Value o_56599 = c[0]; 
return Value(((std::fabs(({ Value t126589 = get(o_56599, NM(81), SITE(85377)); (num(t126589) - num(get(q2_56596, NM(81), SITE(85378)))); })) < 170.0) || ({ Value t126590 = get(o_56599, NM(140), SITE(85379)); equal(t126590, get(q2_56596, NM(140), SITE(85380))); })));
}
// function 59012
Value w9027(const Call& c) { Globals& G = *now_; (void)c;   const Value x_56630 = c.fn->held_()[0]; const Value y_56631 = c.fn->held_()[1]; const double m3_56620 = num(c.fn->held_()[2]); const Value ink_56625 = c.fn->held_()[3]; const Value r_56629 = c.fn->held_()[4];  Value K2_56638 = c[0]; 
return ({ const Value t126646 = global(NM(2), SITE(85448)); ({ const Value t126647[] = {f89(K2_56638, made(SHAPE(29), {x_56630, y_56631, Value(m3_56620), ({ const Value t126648[] = {K2_56638}; call(G.near5_1567, undefined, t126648, uint32_t(1)); }), ink_56625, r_56629}), undefined), made(SHAPE(1486), {K2_56638, ({ const Value t126649[] = {K2_56638, x_56630, y_56631, Value(m3_56620), ink_56625}; call(G.pen3_1569, undefined, t126649, uint32_t(5)); })})}; invoke(t126646, NM(400), SITE(85449), t126647, uint32_t(2)); }); });
}
// species 59427
Value w9051(const Call& c) { (void)c;     Value r_56679 = c[0]; 
return (less(r_56679, Value(0.7), 0) ? listed({TX(6772), Value(0.8), Value(2.0)}) : (less(r_56679, Value(0.84), 0) ? listed({TX(6955), Value(2.4), Value(4.4)}) : listed({TX(95), Value(0.6), Value(2.6)})));
}
// javelinas 62867
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value K_58519 = c[0]; Value q2_58520 = c[1]; Value T4_58521 = c[2]; 
(void)({ const Value t131410[] = {K_58519, q2_58520, TX(1283), Value((4.0 + double(i32((num(({ const Value t131411 = T4_58521; ({ const Value t131412[] = {Value(1.0)}; invoke(t131411, NM(97), SITE(88373), t131412, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1557), {listed({TX(7116), TX(7117)}), Value(0.72), TX(7118)})}; call(G.flock_1753, undefined, t131410, uint32_t(6)); });
return undefined;
}
// rimpoint 63378
Value w9426(const Call& c) { Globals& G = *now_; (void)c;     Value K_58850 = c[0]; Value i_58851 = c[1]; Value T4_58852 = c[2]; 
Value P14_58853 = ({ const Value t132308[] = {K_58850, ({ const Value t132309[] = {K_58850, i_58851, T4_58852}; call(G.atRoad_1761, undefined, t132309, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132308, uint32_t(2)); });
for (Walk t132310(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t132310.next();) { const Value t132311 = listOf(t132310.now()); Value a2_58854 = element(t132311, 0.0); Value h4_58855 = element(t132311, 1.0); Value n3_58856 = element(t132311, 2.0);
(void)({ const Value t132312 = P14_58853; ({ const Value t132313[] = {a2_58854, Value((-0.2)), h4_58855, TX(94), n3_58856}; invoke(t132312, NM(221), SITE(88904), t132313, uint32_t(5)); }); });
}
(void)({ const Value t132314 = P14_58853; ({ const Value t132315[] = {({ Arr* t132316 = array(5); t132316->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t132316->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t132316->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t132316->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t132316, ({ const Value t132317 = global(NM(126), SITE(88905)); ({ const Value t132318[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9427, "", 2, {}, 2))}; invoke(t132317, NM(127), SITE(88906), t132318, uint32_t(2)); }); })); Value{t132316}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_58853, NM(191), SITE(88907))))))}; invoke(t132314, NM(205), SITE(88908), t132315, uint32_t(3)); }); });
(void)({ const Value t132319 = P14_58853; ({ const Value t132320[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t132319, NM(205), SITE(88909), t132320, uint32_t(3)); }); });
(void)({ const Value t132321 = P14_58853; ({ const Value t132322[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t132321, NM(203), SITE(88910), t132322, uint32_t(2)); }); });
(void)({ const Value t132323 = P14_58853; ({ const Value t132324[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t132323, NM(203), SITE(88911), t132324, uint32_t(2)); }); });
(void)({ const Value t132325 = P14_58853; ({ const Value t132326[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_58853, NM(196), SITE(88912)), Value(1.2)}; invoke(t132325, NM(205), SITE(88913), t132326, uint32_t(3)); }); });
(void)({ const Value t132327[] = {K_58850, i_58851, Value((num(get(i_58851, NM(74), SITE(88914))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-2.4)), made(SHAPE(1163), {Value(1.0), TX(48)})}), listed({Value(0.6), made(SHAPE(1163), {Value((-1.0)), TX(940)})}), listed({Value(4.6), made(SHAPE(1163), {Value(1.0), TX(608)})}), listed({Value(7.4), made(SHAPE(1447), {Value(1.0), Value(2.0), TX(7103)})}), listed({Value(8.3), made(SHAPE(1494), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_1762, undefined, t132327, uint32_t(4)); });
return undefined;
}
// set5 64206
Value w9466(const Call& c) { (void)c;     Value n3_59022 = c[0]; Value f3_59023 = c[1]; 
return ({ const Value t132686 = global(NM(126), SITE(89155)); ({ const Value t132687[] = {made(SHAPE(9), {n3_59022}), Value(function(w9467, "", 2, {f3_59023}, 2))}; invoke(t132686, NM(127), SITE(89156), t132687, uint32_t(2)); }); });
}
// function 65512
Value w9675(const Call& c) { (void)c;   const Value K_59983 = c.fn->held_()[0]; const Value i_59984 = c.fn->held_()[1];   
{ double j_59994 = 0.0;
for (; (j_59994 < 7.0); (j_59994 = (j_59994 + 1.0))) {
{
double u_59995 = ({ double t134747 = (num(get(K_59983, NM(94), SITE(90311))) * 0.22); (t134747 + (j_59994 * 1.9)); });
(void)({ const Value t134748 = K_59983; ({ const Value t134749[] = {add(add(get(i_59984, NM(81), SITE(90312)), Value(6.0)), Value((13.0 * std::sin(u_59995)))), Value(({ double t134750 = (num(get(i_59984, NM(74), SITE(90313))) - 6.0); (t134750 + (j_59994 * 0.4)); })), ({ Obj* t134751 = object(6); copyInto(t134751, ({ const Value t134752 = K_59983; ({ const Value t134753[] = {Value(Jmod(num(({ Value t134754 = get(i_59984, NM(72), SITE(90314)); add(t134754, Value(j_59994)); })), 89.0))}; invoke(t134752, NM(323), SITE(90315), t134753, uint32_t(1)); }); })); t134751->put(NM(107), Value(0.7)); t134751->put(NM(102), TX(7196)); t134751->put(NM(103), TX(7197)); t134751->put(NM(85), Value(((std::cos(u_59995) > 0.0) ? 1.0 : (-1.0)))); t134751->put(NM(79), Value(({ double t134755 = (num(get(K_59983, NM(94), SITE(90316))) * 7.0); (t134755 + j_59994); }))); Value{t134751}; })}; invoke(t134748, NM(96), SITE(90317), t134749, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 65530
Value w9677(const Call& c) { (void)c;     Value a2_60004 = c[0]; 
return listed({listed({a2_60004, Value(0.5)}), listed({a2_60004, Value(3.4)})});
}
// hippos 65675
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value K_60091 = c[0]; Value i_60092 = c[1]; Value T4_60093 = c[2]; 
if (!truthy(({ const Value t135137[] = {K_60091, i_60092, Value((-30.0)), Value(34.0)}; call(G.wide2_1857, undefined, t135137, uint32_t(4)); }))) {
return undefined;
}
Value y_60094 = ({ const Value t135138 = K_60091; ({ const Value t135139[] = {Value(G.RIVER2_1865), get(i_60092, NM(74), SITE(90579))}; invoke(t135138, NM(261), SITE(90580), t135139, uint32_t(2)); }); }); Value P14_60095 = ({ const Value t135140[] = {K_60091, get(T4_60093, NM(76), SITE(90581)), y_60094, get(T4_60093, NM(191), SITE(90582)), get(T4_60093, NM(195), SITE(90583))}; call(G.pen3_1569, undefined, t135140, uint32_t(5)); }); Value skin2_60096 = ({ const Value t135141 = T4_60093; ({ const Value t135142[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t135141, NM(197), SITE(90584), t135142, uint32_t(1)); }); }); Value rose_60097 = ({ const Value t135143 = T4_60093; ({ const Value t135144[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t135143, NM(197), SITE(90585), t135144, uint32_t(1)); }); });
{ double j_60098 = 0.0;
for (; (j_60098 < 8.0); (j_60098 = (j_60098 + 1.0))) {
{
double x_60099 = ({ double t135148 = ((-20.0) + (j_60098 * 5.2)); (t135148 + (2.0 * num(({ const Value t135146 = T4_60093; ({ const Value t135147[] = {Value((10.0 + j_60098))}; invoke(t135146, NM(97), SITE(90586), t135147, uint32_t(1)); }); })))); }); double t_60100 = ({ double t135151 = (num(get(K_60091, NM(94), SITE(90587))) * 0.11); (t135151 + (num(({ const Value t135149 = T4_60093; ({ const Value t135150[] = {Value((20.0 + j_60098))}; invoke(t135149, NM(97), SITE(90588), t135150, uint32_t(1)); }); })) * 9.0)); }); bool dive_60101 = (std::sin(t_60100) > 0.86); double d_60102 = (less(({ const Value t135152 = T4_60093; ({ const Value t135153[] = {Value((30.0 + j_60098))}; invoke(t135152, NM(97), SITE(90589), t135153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_60103 = (std::sin(((t_60100 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t135154[] = {K_60091, ({ const Value t135155 = P14_60095; ({ const Value t135156[] = {Value(x_60099)}; invoke(t135155, NM(76), SITE(90590), t135156, uint32_t(1)); }); }), add(y_60094, Value(1.0)), Value((1.8 * num(get(T4_60093, NM(191), SITE(90591))))), Value(2.0)}; call(G.ripple_1863, undefined, t135154, uint32_t(5)); });
if (dive_60101) {
continue;
}
(void)({ const Value t135157 = P14_60095; ({ const Value t135158[] = {listed({listed({Value((x_60099 - (1.5 * d_60102))), Value(0.0)}), listed({Value((x_60099 - (1.2 * d_60102))), Value(0.45)}), listed({Value((x_60099 - (0.3 * d_60102))), Value(0.55)}), listed({Value((x_60099 + (0.4 * d_60102))), Value(0.34)}), listed({Value((x_60099 + (0.6 * d_60102))), Value(0.0)})}), skin2_60096}; invoke(t135157, NM(203), SITE(90592), t135158, uint32_t(2)); }); });
if (yawn_60103) {
{
(void)({ const Value t135159 = P14_60095; ({ const Value t135160[] = {listed({listed({Value((x_60099 + (0.5 * d_60102))), Value(0.1)}), listed({Value((x_60099 + (0.6 * d_60102))), Value(0.7)}), listed({Value((x_60099 + (1.4 * d_60102))), Value(1.5)}), listed({Value((x_60099 + (1.65 * d_60102))), Value(1.3)}), listed({Value((x_60099 + (1.1 * d_60102))), Value(0.5)}), listed({Value((x_60099 + (1.7 * d_60102))), Value(0.3)}), listed({Value((x_60099 + (1.6 * d_60102))), Value(0.0)})}), skin2_60096}; invoke(t135159, NM(203), SITE(90593), t135160, uint32_t(2)); }); });
(void)({ const Value t135161 = P14_60095; ({ const Value t135162[] = {listed({listed({Value((x_60099 + (0.8 * d_60102))), Value(0.45)}), listed({Value((x_60099 + (1.35 * d_60102))), Value(1.2)}), listed({Value((x_60099 + (1.1 * d_60102))), Value(0.5)}), listed({Value((x_60099 + (1.5 * d_60102))), Value(0.3)})}), rose_60097, Value(false)}; invoke(t135161, NM(203), SITE(90594), t135162, uint32_t(3)); }); });
}
} else {
(void)({ const Value t135163 = P14_60095; ({ const Value t135164[] = {listed({listed({Value((x_60099 + (0.5 * d_60102))), Value(0.0)}), listed({Value((x_60099 + (0.55 * d_60102))), Value(0.5)}), listed({Value((x_60099 + (0.7 * d_60102))), Value(0.62)}), listed({Value((x_60099 + (1.0 * d_60102))), Value(0.52)}), listed({Value((x_60099 + (1.6 * d_60102))), Value(0.42)}), listed({Value((x_60099 + (1.75 * d_60102))), Value(0.2)}), listed({Value((x_60099 + (1.7 * d_60102))), Value(0.0)})}), skin2_60096}; invoke(t135163, NM(203), SITE(90595), t135164, uint32_t(2)); }); });
}
(void)({ const Value t135165 = P14_60095; ({ const Value t135166[] = {Value((x_60099 + (0.62 * d_60102))), Value(0.64), Value(0.09), skin2_60096, Value(true)}; invoke(t135165, NM(207), SITE(90596), t135166, uint32_t(5)); }); });
if ((std::sin((t_60100 * 2.3)) > 0.9)) {
{
(void)({ Value t135170 = get(K_60091, NM(99), SITE(90598)); ({ const Value t135169 = ({ const Value t135167 = K_60091; ({ const Value t135168[] = {G.WHITE10_1824, Value(0.5)}; invoke(t135167, NM(188), SITE(90597), t135168, uint32_t(2)); }); }); set(t135170, NM(49), t135169, SITE(90599)); t135169; }); });
{ double e_60104 = 0.0;
for (; (e_60104 < 5.0); (e_60104 = (e_60104 + 1.0))) {
{
(void)({ const Value t135172 = get(K_60091, NM(99), SITE(90600)); invoke(t135172, NM(132), SITE(90601), nullptr, uint32_t(0)); });
(void)({ const Value t135173 = get(K_60091, NM(99), SITE(90602)); ({ const Value t135174[] = {({ const Value t135175 = P14_60095; ({ const Value t135176[] = {Value((x_60099 + ((1.7 + ({ double t135178 = (0.2 * e_60104); (t135178 * num(({ const Value t135177[] = {Value(j_60098), Value(e_60104)}; call(G.hash_29, undefined, t135177, uint32_t(2)); }))); })) * d_60102)))}; invoke(t135175, NM(76), SITE(90603), t135176, uint32_t(1)); }); }), ({ const Value t135179 = P14_60095; ({ const Value t135180[] = {Value((0.5 + (0.3 * e_60104)))}; invoke(t135179, NM(198), SITE(90604), t135180, uint32_t(1)); }); }), Value((0.16 * num(get(T4_60093, NM(191), SITE(90605))))), Value(0.0), Value(G.TAU34_1823)}; invoke(t135173, NM(146), SITE(90606), t135174, uint32_t(5)); }); });
(void)({ const Value t135181 = get(K_60091, NM(99), SITE(90607)); invoke(t135181, NM(134), SITE(90608), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t135182 = K_60091; ({ const Value t135183[] = {TX(7182), Value((num(get(i_60092, NM(81), SITE(90609))) - 14.6)), get(i_60092, NM(74), SITE(90610)), made(SHAPE(879), {Value(1.0), Value((num(y_60094) - (0.5 * num(get(T4_60093, NM(191), SITE(90611))))))})}; invoke(t135182, NM(914), SITE(90612), t135183, uint32_t(4)); }); });
return undefined;
}
// cloth 66802
Value w9790(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60554 = c[0]; 
const Value t136530 = S37_60554; needObject(t136530); Value P14_60555 = get(t136530, NM(601), SITE(91510));
(void)({ const Value t136531 = P14_60555; ({ const Value t136532[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_60554, NM(583), SITE(91511)), get(S37_60554, NM(781), SITE(91512))}; invoke(t136531, NM(205), SITE(91513), t136532, uint32_t(3)); }); });
(void)({ const Value t136533 = S37_60554; ({ const Value t136534[] = {Value(function(w9791, "", 0, {S37_60554}, 2))}; invoke(t136533, NM(1003), SITE(91514), t136534, uint32_t(1)); }); });
(void)({ const Value t136535[] = {S37_60554, Value(2.6)}; call(G.seller_1893, undefined, t136535, uint32_t(2)); });
(void)({ const Value t136536[] = {S37_60554, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_1894, undefined, t136536, uint32_t(2)); });
(void)({ const Value t136537 = S37_60554; ({ const Value t136538[] = {Value(0.0), Value(2.3)}; invoke(t136537, NM(1509), SITE(91515), t136538, uint32_t(2)); }); });
return undefined;
}
// loading 67204
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value K_60722 = c[0]; Value i_60723 = c[1]; Value T4_60724 = c[2]; 
Value z_60725 = get(i_60723, NM(74), SITE(91843)); Value mat5_60726 = get(T4_60724, NM(197), SITE(91844)); Value P14_60727 = ({ const Value t137089[] = {K_60722, ({ const Value t137090 = K_60722; ({ const Value t137091[] = {get(i_60723, NM(81), SITE(91845)), z_60725}; invoke(t137090, NM(260), SITE(91846), t137091, uint32_t(2)); }); }), add(({ const Value t137092 = K_60722; ({ const Value t137093[] = {({ const Value t137094 = get(K_60722, NM(62), SITE(91847)); ({ const Value t137095[] = {get(i_60723, NM(81), SITE(91848)), z_60725}; invoke(t137094, NM(6), SITE(91849), t137095, uint32_t(2)); }); }), z_60725}; invoke(t137092, NM(261), SITE(91850), t137093, uint32_t(2)); }); }), Value(1.0)), get(T4_60724, NM(191), SITE(91851)), get(T4_60724, NM(195), SITE(91852))}; call(G.pen3_1569, undefined, t137089, uint32_t(5)); });
if ((({ Value t137098 = ({ const Value t137096 = P14_60727; ({ const Value t137097[] = {Value((-26.0))}; invoke(t137096, NM(76), SITE(91853), t137097, uint32_t(1)); }); }); less(t137098, get(K_60722, NM(264), SITE(91854)), 1); }) || ({ Value t137101 = ({ const Value t137099 = P14_60727; ({ const Value t137100[] = {Value(26.0)}; invoke(t137099, NM(76), SITE(91855), t137100, uint32_t(1)); }); }); less(t137101, get(get(K_60722, NM(204), SITE(91856)), NM(0), SITE(91857)), 0); }))) {
return undefined;
}
(void)({ const Value t137102 = P14_60727; ({ const Value t137103[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t137104[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_60726, undefined, t137104, uint32_t(1)); })}; invoke(t137102, NM(204), SITE(91858), t137103, uint32_t(5)); }); });
(void)({ const Value t137105 = P14_60727; ({ const Value t137106[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t137107[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_60726, undefined, t137107, uint32_t(1)); })}; invoke(t137105, NM(203), SITE(91859), t137106, uint32_t(2)); }); });
{ double e_60728 = 0.0;
for (; (e_60728 < 3.0); (e_60728 = (e_60728 + 1.0))) {
(void)({ const Value t137109 = P14_60727; ({ const Value t137110[] = {Value(((-20.4) + (e_60728 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t137111[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_60726, undefined, t137111, uint32_t(1)); })}; invoke(t137109, NM(204), SITE(91860), t137110, uint32_t(5)); }); });
} }
(void)({ const Value t137112 = P14_60727; ({ const Value t137113[] = {TX(7272), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t137114 = K_60722; ({ const Value t137115[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t137114, NM(188), SITE(91861), t137115, uint32_t(2)); }); })}; invoke(t137112, NM(60), SITE(91862), t137113, uint32_t(5)); }); });
(void)({ Value t137116 = add(get(i_60723, NM(81), SITE(91863)), Value(19.0)); Value t137117 = add(z_60725, Value(2.0)); f2458(K_60722, TX(1836), t137116, t137117, Value(9.0), Value(double(i32(num(get(i_60723, NM(72), SITE(91864)))) & i32(15.0))), mat5_60726, undefined, undefined); });
(void)({ const Value t137118 = K_60722; ({ const Value t137119[] = {made(SHAPE(415), {TX(2359), add(get(i_60723, NM(81), SITE(91865)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(942), Value(0.0), Value(1.0), Value(true)}), Value((num(z_60725) - 0.8)), Value(function(w9843, "", 1, {K_60722, z_60725}, 2))}; invoke(t137118, NM(1442), SITE(91866), t137119, uint32_t(3)); }); });
(void)({ const Value t137120[] = {K_60722, ({ const Value t137121[] = {K_60722, get(i_60723, NM(72), SITE(91867)), Value((-1.0))}; call(G.day10_1819, undefined, t137121, uint32_t(3)); }), Value(function(w9844, "", 0, {P14_60727, mat5_60726, K_60722, i_60723, z_60725}, 2))}; call(G.show_1821, undefined, t137120, uint32_t(3)); });
return undefined;
}
// washing 69296
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K_61828 = c[0]; Value q2_61829 = c[1]; Value T4_61830 = c[2]; 
Value P14_61831 = ({ const Value t140110[] = {K_61828, get(T4_61830, NM(0), SITE(93768)), get(T4_61830, NM(33), SITE(93769)), get(T4_61830, NM(191), SITE(93770)), get(T4_61830, NM(196), SITE(93771))}; call(G.pen4_1916, undefined, t140110, uint32_t(5)); });
(void)({ const double t140111 = 0.9; set(get(K_61828, NM(99), SITE(93772)), NM(135), Value(t140111), SITE(93773)); t140111; });
(void)({ const Value t140112[] = {K_61828, P14_61831, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t140113 = T4_61830; ({ const Value t140114[] = {Value(1.0)}; invoke(t140113, NM(97), SITE(93774), t140114, uint32_t(1)); }); }))))), Value(1.9), get(q2_61829, NM(78), SITE(93775)), get(T4_61830, NM(134), SITE(93776))}; call(G.washing_1961, undefined, t140112, uint32_t(7)); });
if (less(({ const Value t140115 = T4_61830; ({ const Value t140116[] = {Value(2.0)}; invoke(t140115, NM(97), SITE(93777), t140116, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140117 = K_61828; ({ const Value t140118[] = {Value((num(get(q2_61829, NM(81), SITE(93778))) - 3.8)), get(q2_61829, NM(74), SITE(93779)), ({ Obj* t140119 = object(3); copyInto(t140119, ({ const Value t140120 = K_61828; ({ const Value t140121[] = {get(q2_61829, NM(78), SITE(93780))}; invoke(t140120, NM(323), SITE(93781), t140121, uint32_t(1)); }); })); t140119->put(NM(84), TX(608)); t140119->put(NM(85), Value(1.0)); Value{t140119}; })}; invoke(t140117, NM(96), SITE(93782), t140118, uint32_t(3)); }); });
}
return undefined;
}
// netmenders 69416
Value w9994(const Call& c) { Globals& G = *now_; (void)c;     Value K_61917 = c[0]; Value q2_61918 = c[1]; Value T4_61919 = c[2]; 
Value P14_61920 = ({ const Value t140338[] = {K_61917, get(T4_61919, NM(0), SITE(93966)), get(T4_61919, NM(33), SITE(93967)), get(T4_61919, NM(191), SITE(93968)), get(T4_61919, NM(196), SITE(93969))}; call(G.pen4_1916, undefined, t140338, uint32_t(5)); });
(void)({ const Value t140339 = P14_61920; ({ const Value t140340[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t140341 = T4_61919; ({ const Value t140342[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t140341, NM(134), SITE(93970), t140342, uint32_t(1)); }); })}; invoke(t140339, NM(456), SITE(93971), t140340, uint32_t(2)); }); });
if (less(get(T4_61919, NM(191), SITE(93972)), Value(3.0), 1)) {
{
Value l_61921 = Value(array());
{ double e_61925 = 1.0;
for (; (e_61925 < 14.0); (e_61925 = (e_61925 + 1.0))) {
{
double a2_61926 = ((-1.6) + (e_61925 * 0.243)); Value b_61927 = ({ const Value t140344[] = {Value((a2_61926 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t140344, uint32_t(3)); }); Value d_61928 = ({ const Value t140345[] = {Value((a2_61926 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t140345, uint32_t(3)); });
(void)({ const Value t140346 = l_61921; ({ const Value t140347[] = {listed({listed({Value(a2_61926), Value(0.1)}), listed({Value((num(add(Value(a2_61926), b_61927)) / 2.0)), Value(Jmin(f9995((num(add(Value(a2_61926), b_61927)) / 2.0)), 0.55))})}), listed({listed({Value(a2_61926), Value(0.1)}), listed({Value((num(add(Value(a2_61926), d_61928)) / 2.0)), Value(Jmin(f9995((num(add(Value(a2_61926), d_61928)) / 2.0)), 0.55))})})}; invoke(t140346, NM(5), SITE(93973), t140347, uint32_t(2)); }); });
}
} }
(void)({ const Value t140348 = P14_61920; ({ const Value t140349[] = {l_61921, ({ const Value t140350 = K_61917; ({ const Value t140351[] = {G.BLACK10_1908, Value(0.22)}; invoke(t140350, NM(188), SITE(93974), t140351, uint32_t(2)); }); }), Value(0.6)}; invoke(t140348, NM(205), SITE(93975), t140349, uint32_t(3)); }); });
}
}
for (Walk t140352(listed({Value((-2.2)), Value(2.3)})); t140352.next();) { Value a2_61929 = t140352.now();
(void)({ const Value t140353[] = {K_61917, add(get(q2_61918, NM(81), SITE(93976)), a2_61929), get(q2_61918, NM(74), SITE(93977)), ({ Value t140354 = get(q2_61918, NM(78), SITE(93978)); add(t140354, Value((less(a2_61929, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(2), {TX(847), Value((less(a2_61929, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1959, undefined, t140353, uint32_t(5)); });
}
return undefined;
}
// treefern 69913
Value w10026(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140778[] = {Value(4.0), ({ const Value t140779[] = {G.treefern_1993}; call(G.mid3_1941, undefined, t140779, uint32_t(1)); })}; call(G.set6_1924, undefined, t140778, uint32_t(2)); });
}
// teafactory 70882
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value K_62403 = c[0]; Value i_62404 = c[1]; Value T4_62405 = c[2]; 
const Value t141773 = T4_62405; needObject(t141773); Value r_62406 = get(t141773, NM(97), SITE(94801)); Value P14_62407 = ({ const Value t141774[] = {K_62403, T4_62405}; call(G.P0_1986, undefined, t141774, uint32_t(2)); }); Value wall4_62408 = ({ const Value t141775 = T4_62405; ({ const Value t141776[] = {({ Value t141778 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t141778, double(i32((num(({ const Value t141777[] = {Value(1.0)}; call(r_62406, undefined, t141777, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t141775, NM(197), SITE(94802), t141776, uint32_t(1)); }); }); Value rim4_62409 = ({ const Value t141779 = T4_62405; ({ const Value t141780[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t141779, NM(197), SITE(94803), t141780, uint32_t(1)); }); }); const Value t141781 = K_62403; needObject(t141781); Value L2_62410 = get(t141781, NM(190), SITE(94804));
(void)({ const Value t141782 = P14_62407; ({ const Value t141783[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_62408}; invoke(t141782, NM(204), SITE(94805), t141783, uint32_t(5)); }); });
{ double y_62411 = 0.0;
for (; (y_62411 < 4.0); (y_62411 = (y_62411 + 1.0))) {
{
(void)({ const Value t141785 = P14_62407; ({ const Value t141786[] = {Value((-27.0)), Value(((3.2 * y_62411) + 3.1)), Value(54.0), Value(0.22), rim4_62409, Value(false)}; invoke(t141785, NM(204), SITE(94806), t141786, uint32_t(6)); }); });
{ double e_62412 = 0.0;
for (; (e_62412 < 17.0); (e_62412 = (e_62412 + 1.0))) {
(void)({ const Value t141788 = P14_62407; ({ const Value t141789[] = {Value(((-26.0) + (e_62412 * 3.1))), Value(((y_62411 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t141790[] = {K_62403, ({ const Value t141791[] = {get(i_62404, NM(72), SITE(94807)), Value(y_62411), Value(double(i32(e_62412) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t141791, uint32_t(3)); })}; call(G.pane3_1915, undefined, t141790, uint32_t(2)); }), Value(less(get(T4_62405, NM(191), SITE(94808)), Value(2.2), 1))}; invoke(t141788, NM(204), SITE(94809), t141789, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t141792 = P14_62407; ({ const Value t141793[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t141794 = T4_62405; ({ const Value t141795[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t141794, NM(197), SITE(94810), t141795, uint32_t(1)); }); })}; invoke(t141792, NM(203), SITE(94811), t141793, uint32_t(2)); }); });
(void)({ const Value t141796 = P14_62407; ({ const Value t141797[] = {({ const Value t141798 = global(NM(126), SITE(94812)); ({ const Value t141799[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10069, "", 2, {}, 2))}; invoke(t141798, NM(127), SITE(94813), t141799, uint32_t(2)); }); }), ({ const Value t141800[] = {K_62403, Value(0.14)}; call(G.shade5_1987, undefined, t141800, uint32_t(2)); }), Value(0.7)}; invoke(t141796, NM(205), SITE(94814), t141797, uint32_t(3)); }); });
(void)({ const Value t141801 = P14_62407; ({ const Value t141802[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t141803 = T4_62405; ({ const Value t141804[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t141803, NM(197), SITE(94815), t141804, uint32_t(1)); }); })}; invoke(t141801, NM(204), SITE(94816), t141802, uint32_t(5)); }); });
(void)({ const Value t141805 = P14_62407; ({ const Value t141806[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t141807 = T4_62405; ({ const Value t141808[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t141807, NM(197), SITE(94817), t141808, uint32_t(1)); }); })}; invoke(t141805, NM(203), SITE(94818), t141806, uint32_t(2)); }); });
(void)({ const Value t141809 = P14_62407; ({ const Value t141810[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t141811 = T4_62405; ({ const Value t141812[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t141811, NM(197), SITE(94819), t141812, uint32_t(1)); }); })}; invoke(t141809, NM(204), SITE(94820), t141810, uint32_t(5)); }); });
{ double e_62415 = 0.0;
for (; (e_62415 < 5.0); (e_62415 = (e_62415 + 1.0))) {
{
Value u_62416 = ({ Value t141814 = get(K_62403, NM(94), SITE(94821)); f45(t141814, 0.08, e_62415, Value(5.0), undefined); });
(void)({ Value t141822 = get(K_62403, NM(99), SITE(94822)); Value t141823 = ({ const Value t141815 = P14_62407; ({ const Value t141816[] = {Value((31.6 + ((6.0 * num(u_62416)) * num(u_62416))))}; invoke(t141815, NM(76), SITE(94823), t141816, uint32_t(1)); }); }); Value t141824 = ({ const Value t141817 = P14_62407; ({ const Value t141818[] = {Value((14.6 + (8.0 * num(u_62416))))}; invoke(t141817, NM(198), SITE(94824), t141818, uint32_t(1)); }); }); double t141825 = ({ double t141819 = (0.6 + (2.2 * num(u_62416))); (t141819 * num(get(T4_62405, NM(191), SITE(94825)))); }); Value t141826 = ({ const Value t141820 = K_62403; ({ const Value t141821[] = {get(L2_62410, NM(238), SITE(94826)), G.WHITE13_1982, Value(0.3)}; invoke(t141820, NM(189), SITE(94827), t141821, uint32_t(3)); }); }); double t141827 = (0.36 * (1.0 - num(u_62416))); f52(t141822, t141823, t141824, t141825, t141826, Value(t141827), Value(e_62415)); });
}
} }
(void)({ const Value t141828 = P14_62407; ({ const Value t141829[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_62409}; invoke(t141828, NM(204), SITE(94828), t141829, uint32_t(5)); }); });
(void)({ const Value t141830 = P14_62407; ({ const Value t141831[] = {TX(7328), Value(0.0), Value(14.35), Value(1.4), ({ const Value t141832 = K_62403; ({ const Value t141833[] = {G.WHITE13_1982, Value(0.94)}; invoke(t141832, NM(188), SITE(94829), t141833, uint32_t(2)); }); })}; invoke(t141830, NM(60), SITE(94830), t141831, uint32_t(5)); }); });
(void)({ const Value t141834 = K_62403; ({ const Value t141835[] = {made(SHAPE(1625), {TX(1854), get(i_62404, NM(72), SITE(94831)), Value((num(get(i_62404, NM(81), SITE(94832))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(7289), TX(7291), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62404, NM(74), SITE(94833))) - 1.0)), Value(function(w10070, "", 1, {K_62403, i_62404}, 2))}; invoke(t141834, NM(1442), SITE(94834), t141835, uint32_t(3)); }); });
if (less(get(L2_62410, NM(179), SITE(94835)), Value(0.01), 1)) {
(void)({ const Value t141836[] = {K_62403, P14_62407, ({ const Value t141837 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t141838[] = {Value(function(w10071, "", 1, {}, 2))}; invoke(t141837, NM(41), SITE(94836), t141838, uint32_t(1)); }); }), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141836, uint32_t(6)); });
}
return undefined;
}
// dragonboat 71564
Value w10125(const Call& c) { Globals& G = *now_; (void)c;     Value K_62912 = c[0]; Value q2_62913 = c[1]; Value T4_62914 = c[2]; 
Value river4_62915 = ({ const Value t143278 = ({ Value t143275; t143275 = ({ const Value t143277 = get(({ Value t143276 = get(K_62912, NM(344), SITE(95758)); element(t143276, get(K_62912, NM(345), SITE(95759))); }), NM(394), SITE(95760)); if (t143277.none()) goto L143274; get(t143277, NM(395), SITE(95761)); }); L143274: t143275; }); truthy(t143278) ? t143278 : Value(0.0); }); Value z_62916 = get(q2_62913, NM(74), SITE(95762)); double dir_62917 = (less(({ const Value t143279 = T4_62914; ({ const Value t143280[] = {Value(1.0)}; invoke(t143279, NM(97), SITE(95763), t143280, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62918 = (Jmod((Jmod(({ double t143283 = (num(get(K_62912, NM(94), SITE(95764))) * 3.4); (t143283 + (num(({ const Value t143281 = T4_62914; ({ const Value t143282[] = {Value(2.0)}; invoke(t143281, NM(97), SITE(95765), t143282, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_62919 = ({ Value t143284 = get(K_62912, NM(154), SITE(95766)); (num(t143284) / num(add(z_62916, get(K_62912, NM(249), SITE(95767))))); }); Value P14_62920 = ({ const Value t143285[] = {K_62912, ({ const Value t143286 = K_62912; ({ const Value t143287[] = {add(get(q2_62913, NM(81), SITE(95768)), Value((dir_62917 * u_62918))), z_62916}; invoke(t143286, NM(260), SITE(95769), t143287, uint32_t(2)); }); }), ({ const Value t143288 = K_62912; ({ const Value t143289[] = {river4_62915, z_62916}; invoke(t143288, NM(261), SITE(95770), t143289, uint32_t(2)); }); }), Value(m3_62919), get(T4_62914, NM(196), SITE(95771)), Value(dir_62917)}; call(G.pen4_1916, undefined, t143285, uint32_t(6)); }); Value f3_62921 = get(T4_62914, NM(134), SITE(95772)); double b_62922 = (num(get(K_62912, NM(94), SITE(95773))) * 5.4); const Value t143290 = K_62912; needObject(t143290); Value c2_62923 = get(t143290, NM(99), SITE(95774)); Value a2_62924 = get(c2_62923, NM(151), SITE(95775));
(void)({ const double t143292 = (num(a2_62924) * num(({ const Value t143291[] = {Value(std::fabs(u_62918)), Value(64.0), Value(54.0)}; call(G.ease_28, undefined, t143291, uint32_t(3)); }))); set(c2_62923, NM(151), Value(t143292), SITE(95776)); t143292; });
(void)({ const double t143293 = 0.9; set(c2_62923, NM(135), Value(t143293), SITE(95777)); t143293; });
(void)({ const Value t143294[] = {K_62912, ({ const Value t143295 = P14_62920; ({ const Value t143296[] = {Value(0.0)}; invoke(t143295, NM(76), SITE(95778), t143296, uint32_t(1)); }); }), ({ const Value t143297 = P14_62920; ({ const Value t143298[] = {Value(0.0)}; invoke(t143297, NM(198), SITE(95779), t143298, uint32_t(1)); }); }), Value((19.0 * m3_62919)), Value((0.8 * m3_62919))}; call(G.mirrorOf_1963, undefined, t143294, uint32_t(5)); });
(void)({ const Value t143299 = P14_62920; ({ const Value t143300[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t143301[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_62921, undefined, t143301, uint32_t(1)); })}; invoke(t143299, NM(456), SITE(95780), t143300, uint32_t(2)); }); });
(void)({ const Value t143302 = P14_62920; ({ const Value t143303[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t143304[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_62921, undefined, t143304, uint32_t(1)); }), Value(1.2)}; invoke(t143302, NM(205), SITE(95781), t143303, uint32_t(3)); }); });
(void)({ const Value t143305 = P14_62920; ({ const Value t143306[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t143307[] = {listed({Value(78.0), Value(150.0), Value(104.0)})}; call(f3_62921, undefined, t143307, uint32_t(1)); })}; invoke(t143305, NM(456), SITE(95782), t143306, uint32_t(2)); }); });
(void)({ const Value t143308 = P14_62920; ({ const Value t143309[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t143310[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_62921, undefined, t143310, uint32_t(1)); }), Value(1.4)}; invoke(t143308, NM(205), SITE(95783), t143309, uint32_t(3)); }); });
(void)({ const Value t143311 = P14_62920; ({ const Value t143312[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t143313[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_62921, undefined, t143313, uint32_t(1)); }), Value(false)}; invoke(t143311, NM(207), SITE(95784), t143312, uint32_t(5)); }); });
{ double e_62925 = 0.0;
for (; (e_62925 < 9.0); (e_62925 = (e_62925 + 1.0))) {
{
double x_62926 = ((-6.4) + (e_62925 * 1.45)); double s2_62927 = (std::sin(b_62922) * 0.3);
(void)({ const Value t143315 = P14_62920; ({ const Value t143316[] = {listed({listed({Value((x_62926 - 0.2)), Value(0.5)}), listed({Value(((x_62926 - 0.08) + (s2_62927 * 0.5))), Value(1.24)}), listed({Value(((x_62926 + 0.22) + (s2_62927 * 0.5))), Value(1.24)}), listed({Value((x_62926 + 0.22)), Value(0.5)})}), ({ const Value t143317[] = {(truthy(double(i32(e_62925) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_62921, undefined, t143317, uint32_t(1)); }), Value(false)}; invoke(t143315, NM(203), SITE(95785), t143316, uint32_t(3)); }); });
(void)({ const Value t143318 = P14_62920; ({ const Value t143319[] = {Value(((x_62926 + 0.1) + (s2_62927 * 0.6))), Value(1.42), Value(0.13), ({ const Value t143320[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62921, undefined, t143320, uint32_t(1)); }), Value(false)}; invoke(t143318, NM(207), SITE(95786), t143319, uint32_t(5)); }); });
(void)({ const Value t143321 = P14_62920; ({ const Value t143322[] = {listed({listed({listed({Value(((x_62926 + 0.2) + (s2_62927 * 0.5))), Value(1.1)}), listed({Value(((x_62926 + 0.5) + (s2_62927 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_62922))))))})})}), get(T4_62914, NM(196), SITE(95787)), Value(1.0)}; invoke(t143321, NM(205), SITE(95788), t143322, uint32_t(3)); }); });
}
} }
(void)({ const Value t143323 = a2_62924; set(c2_62923, NM(151), t143323, SITE(95789)); t143323; });
return undefined;
}
// function 72273
Value w10169(const Call& c) { (void)c;     Value __63183 = c[0]; Value e_63184 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_63184) * 2.0)))}), listed({Value(((-134.0) + (num(e_63184) * 13.0))), Value(15.0)})});
}
// roll2 73058
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63780 = c[0]; Value k_63781 = c[1]; Value X_63782 = c[2]; Value z_63783 = c[3]; 
return Value(({ double t145680 = ({ double t145678 = (num(({ const Value t145676[] = {sd_63780, k_63781, Value((num(X_63782) / ((num(z_63783) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t145676, uint32_t(3)); })) * 0.6); (t145678 + (num(({ const Value t145677[] = {sd_63780, add(k_63781, Value(40.0)), Value((num(X_63782) / ((num(z_63783) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t145677, uint32_t(3)); })) * 0.28)); }); (t145680 + (num(({ const Value t145679[] = {sd_63780, add(k_63781, Value(80.0)), Value((num(X_63782) / ((num(z_63783) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t145679, uint32_t(3)); })) * 0.12)); }));
}
// buyers2 74374
Value w10323(const Call& c) { (void)c;     Value S37_63942 = c[0]; Value l_63943 = c[1]; 
return ({ const Value t145845 = S37_63942; ({ const Value t145846[] = {Value(function(w10324, "", 0, {l_63943, S37_63942}, 2))}; invoke(t145845, NM(1003), SITE(97231), t145846, uint32_t(1)); }); });
}
// function 74448
Value w10335(const Call& c) { (void)c;   const Value P14_63976 = c.fn->held_()[0]; const Value mat5_63977 = c.fn->held_()[1]; const Value S37_63975 = c.fn->held_()[2]; const Value K_63978 = c.fn->held_()[3];   
{ double e_63979 = 0.0;
for (; (e_63979 < 4.0); (e_63979 = (e_63979 + 1.0))) {
{
double x_63980 = ((-1.5) + e_63979);
(void)({ const Value t145970 = P14_63976; ({ const Value t145971[] = {listed({listed({Value((x_63980 - 0.38)), Value(0.0)}), listed({Value((x_63980 - 0.46)), Value(0.26)}), listed({Value((x_63980 + 0.46)), Value(0.26)}), listed({Value((x_63980 + 0.38)), Value(0.0)})}), ({ const Value t145972[] = {({ Value t145974 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t145974, Jmod(num(({ double t145973 = e_63979; add(Value(t145973), get(S37_63975, NM(78), SITE(97297))); })), 3.0)); })}; call(mat5_63977, undefined, t145972, uint32_t(1)); })}; invoke(t145970, NM(203), SITE(97298), t145971, uint32_t(2)); }); });
(void)({ const Value t145975 = P14_63976; ({ const Value t145976[] = {Value((x_63980 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t145977 = K_63978; ({ const Value t145978[] = {({ const Value t145979 = K_63978; ({ const Value t145980[] = {get(get(K_63978, NM(190), SITE(97299)), NM(238), SITE(97300)), ({ const Value t145981 = get(K_63978, NM(190), SITE(97301)); ({ const Value t145982[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t145981, NM(229), SITE(97302), t145982, uint32_t(1)); }); }), Value(0.5)}; invoke(t145979, NM(189), SITE(97303), t145980, uint32_t(3)); }); })}; invoke(t145977, NM(188), SITE(97304), t145978, uint32_t(1)); }); }), Value(false)}; invoke(t145975, NM(204), SITE(97305), t145976, uint32_t(6)); }); });
{ double k_63981 = 0.0;
for (; (k_63981 < 3.0); (k_63981 = (k_63981 + 1.0))) {
{
double a2_63982 = ({ double t145986 = ((x_63980 - 0.22) + (k_63981 * 0.2)); (t145986 + (0.03 * std::sin(({ double t145985 = ({ double t145984 = (num(get(K_63978, NM(94), SITE(97306))) * 2.0); (t145984 + k_63981); }); (t145985 + e_63979); })))); }); double y_63983 = 0.27;
(void)({ const Value t145987 = P14_63976; ({ const Value t145988[] = {listed({listed({Value((a2_63982 - 0.1)), Value(y_63983)}), listed({Value(a2_63982), Value((y_63983 + 0.07))}), listed({Value((a2_63982 + 0.1)), Value((y_63983 + 0.01))}), listed({Value((a2_63982 + 0.15)), Value((y_63983 + 0.07))}), listed({Value((a2_63982 + 0.15)), Value((y_63983 - 0.02))})}), ({ const Value t145989[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_63977, undefined, t145989, uint32_t(1)); }), Value(false)}; invoke(t145987, NM(203), SITE(97307), t145988, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// bikes 74583
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64036 = c[0]; 
const Value t146198 = S37_64036; needObject(t146198); Value K_64037 = get(t146198, NM(956), SITE(97433)); Value r_64038 = get(t146198, NM(97), SITE(97434)); double n3_64039 = (3.0 + double(i32((num(({ const Value t146199[] = {Value(1.0)}; call(r_64038, undefined, t146199, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_64040 = 0.0;
for (; (e_64040 < (n3_64039 + 1.0)); (e_64040 = (e_64040 + 1.0))) {
(void)({ const Value t146201[] = {({ const Value t146202[] = {K_64037, ({ const Value t146203 = K_64037; ({ const Value t146204[] = {({ Value t146205 = get(S37_64036, NM(76), SITE(97435)); add(t146205, Value(((e_64040 - (n3_64039 / 2.0)) * 0.86))); }), get(S37_64036, NM(74), SITE(97436))}; invoke(t146203, NM(260), SITE(97437), t146204, uint32_t(2)); }); }), ({ const Value t146206 = K_64037; ({ const Value t146207[] = {({ const Value t146208 = get(K_64037, NM(90), SITE(97438)); ({ const Value t146209[] = {get(S37_64036, NM(76), SITE(97439))}; invoke(t146208, NM(338), SITE(97440), t146209, uint32_t(1)); }); }), get(S37_64036, NM(74), SITE(97441))}; invoke(t146206, NM(261), SITE(97442), t146207, uint32_t(2)); }); }), Value(({ Value t146211 = get(K_64037, NM(154), SITE(97443)); (num(t146211) / num(({ Value t146210 = get(S37_64036, NM(74), SITE(97444)); add(t146210, get(K_64037, NM(249), SITE(97445))); }))); })), get(S37_64036, NM(196), SITE(97446))}; call(G.pen4_1916, undefined, t146202, uint32_t(5)); }), Value(double(i32(({ double t146212 = (num(get(S37_64036, NM(78), SITE(97447))) * 3.0); (t146212 + e_64040); })) & i32(1023.0))), get(S37_64036, NM(197), SITE(97448))}; call(G.rear_1972, undefined, t146201, uint32_t(3)); });
} }
(void)({ const Value t146213 = S37_64036; ({ const Value t146214[] = {Value(function(w10356, "", 0, {S37_64036}, 2))}; invoke(t146213, NM(1003), SITE(97449), t146214, uint32_t(1)); }); });
return undefined;
}
// function 74725
Value w10379(const Call& c) { (void)c;   const double x_64122 = num(c.fn->held_()[0]);  Value __64123 = c[0]; Value k_64124 = c[1]; 
return listed({listed({Value((x_64122 + 0.1)), Value((4.0 + (num(k_64124) * 0.5)))}), listed({Value((x_64122 + 2.1)), Value((4.0 + (num(k_64124) * 0.5)))})});
}
// coco 75894
Value w10462(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146951[] = {Value(8.0), ({ const Value t146952[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t146952, uint32_t(1)); })}; call(G.set6_1924, undefined, t146951, uint32_t(2)); });
}
// q2 76296
Value f10485(Value z_64520, Value x_64521, Value h4_64522, Value K_64506, Value i_64507) { 
return listed({({ const Value t147165 = K_64506; ({ const Value t147166[] = {add(get(i_64507, NM(81), SITE(97948)), x_64521), z_64520}; invoke(t147165, NM(260), SITE(97949), t147166, uint32_t(2)); }); }), ({ const Value t147167 = K_64506; ({ const Value t147168[] = {h4_64522, z_64520}; invoke(t147167, NM(261), SITE(97950), t147168, uint32_t(2)); }); })});
}
// w 76387
Value f10492(double y_64576, double H5_64571) { Globals& G = *now_; 
return ({ const Value t147339[] = {Value(3.4), Value(2.1), Value((y_64576 / H5_64571))}; call(G.mix_26, undefined, t147339, uint32_t(3)); });
}
// function 77102
Value w10548(const Call& c) { (void)c;     Value __65078 = c[0]; Value e_65079 = c[1]; 
return listed({listed({add(Value((-10.0)), e_65079), Value(3.8)}), listed({add(Value((-10.0)), e_65079), Value(4.7)})});
}
// barnrow 79249
Value w10707(const Call& c) { Globals& G = *now_; (void)c;     Value K_66106 = c[0]; Value i_66107 = c[1]; Value T4_66108 = c[2]; 
Value P14_66109 = ({ const Value t151987[] = {K_66106, T4_66108}; call(G.P04_2217, undefined, t151987, uint32_t(2)); }); const Value t151988 = T4_66108; needObject(t151988); Value mat5_66110 = get(t151988, NM(197), SITE(100844)); Value r_66111 = get(t151988, NM(97), SITE(100845)); double k_66112 = Jmod(num(get(i_66107, NM(72), SITE(100846))), 3.0); Value wall4_66113 = ({ const Value t151989[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_66112)}; call(mat5_66110, undefined, t151989, uint32_t(1)); }); Value roof4_66114 = ({ const Value t151990[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_66112)}; call(mat5_66110, undefined, t151990, uint32_t(1)); }); Value trim_66115 = ({ const Value t151991[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_66112)}; call(mat5_66110, undefined, t151991, uint32_t(1)); });
(void)({ const Value t151992 = P14_66109; ({ const Value t151993[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_66113}; invoke(t151992, NM(204), SITE(100847), t151993, uint32_t(5)); }); });
(void)({ const Value t151994 = P14_66109; ({ const Value t151995[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_66114}; invoke(t151994, NM(203), SITE(100848), t151995, uint32_t(2)); }); });
for (Walk t151996(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t151996.next();) { Value x_66117 = t151996.now();
{
(void)({ const Value t151997 = P14_66109; ({ const Value t151998[] = {Value((num(x_66117) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_66113}; invoke(t151997, NM(204), SITE(100849), t151998, uint32_t(5)); }); });
(void)({ const Value t151999 = P14_66109; ({ const Value t152000[] = {listed({listed({listed({Value((num(x_66117) - 1.1)), Value(8.0)}), listed({add(x_66117, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_66117) - 1.1)), Value(8.6)}), listed({add(x_66117, Value(1.1)), Value(8.6)})})}), trim_66115, Value(1.0)}; invoke(t151999, NM(205), SITE(100850), t152000, uint32_t(3)); }); });
(void)({ const Value t152001 = P14_66109; ({ const Value t152002[] = {listed({listed({Value((num(x_66117) - 2.1)), Value(9.4)}), listed({x_66117, Value(11.3)}), listed({add(x_66117, Value(2.1)), Value(9.4)})}), roof4_66114}; invoke(t152001, NM(203), SITE(100851), t152002, uint32_t(2)); }); });
}
}
(void)({ const Value t152003 = P14_66109; ({ const Value t152004[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t152005[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_66110, undefined, t152005, uint32_t(1)); }), Value(1.2)}; invoke(t152003, NM(205), SITE(100852), t152004, uint32_t(3)); }); });
(void)({ const Value t152006 = P14_66109; ({ const Value t152007[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t152008 = K_66106; ({ const Value t152009[] = {({ const Value t152010 = K_66106; ({ const Value t152011[] = {({ const Value t152012 = get(K_66106, NM(190), SITE(100853)); ({ const Value t152013[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t152012, NM(229), SITE(100854), t152013, uint32_t(1)); }); }), G.WARM15_2210, Value((0.5 * num(get(get(K_66106, NM(190), SITE(100855)), NM(179), SITE(100856)))))}; invoke(t152010, NM(189), SITE(100857), t152011, uint32_t(3)); }); })}; invoke(t152008, NM(188), SITE(100858), t152009, uint32_t(1)); }); })}; invoke(t152006, NM(204), SITE(100859), t152007, uint32_t(5)); }); });
{ double e_66118 = 0.0;
for (; (e_66118 < 14.0); (e_66118 = (e_66118 + 1.0))) {
{
double x_66119 = ({ double t152015 = ((-30.6) + (e_66118 * 4.5)); (t152015 + ((e_66118 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_66119 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t152016 = P14_66109; ({ const Value t152017[] = {Value((x_66119 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_66115}; invoke(t152016, NM(204), SITE(100860), t152017, uint32_t(5)); }); });
(void)({ const Value t152018 = P14_66109; ({ const Value t152019[] = {Value((x_66119 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t152020[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_66110, undefined, t152020, uint32_t(1)); })}; invoke(t152018, NM(204), SITE(100861), t152019, uint32_t(5)); }); });
if (((less(({ const Value t152021[] = {Value(e_66118)}; call(r_66111, undefined, t152021, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_66106, NM(92), SITE(100862)), NM(93), SITE(100863)), Value(6.0), 1)) && less(get(get(K_66106, NM(92), SITE(100864)), NM(93), SITE(100865)), Value(20.0), 0))) {
{
Value n3_66120 = ({ const Value t152022[] = {({ Value t152024 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t152024, double(i32((num(({ const Value t152023[] = {Value((e_66118 + 20.0))}; call(r_66111, undefined, t152023, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_66110, undefined, t152022, uint32_t(1)); }); double d_66121 = (less(({ const Value t152025[] = {Value((e_66118 + 40.0))}; call(r_66111, undefined, t152025, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t152026 = P14_66109; ({ const Value t152027[] = {listed({listed({Value((x_66119 - (0.3 * d_66121))), Value(1.3)}), listed({Value((x_66119 - (0.1 * d_66121))), Value(2.3)}), listed({Value((x_66119 + (0.2 * d_66121))), Value(2.5)}), listed({Value((x_66119 + (0.8 * d_66121))), Value(1.9)}), listed({Value((x_66119 + (0.7 * d_66121))), Value(1.7)}), listed({Value((x_66119 + (0.3 * d_66121))), Value(1.8)}), listed({Value((x_66119 + (0.4 * d_66121))), Value(1.3)})}), n3_66120}; invoke(t152026, NM(203), SITE(100866), t152027, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t152028 = P14_66109; ({ const Value t152029[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_66115, Value(false)}; invoke(t152028, NM(204), SITE(100867), t152029, uint32_t(6)); }); });
(void)({ const Value t152030[] = {K_66106, P14_66109, ({ const Value t152031 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t152032[] = {Value(function(w10708, "", 1, {}, 2))}; invoke(t152031, NM(41), SITE(100868), t152032, uint32_t(1)); }); }), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152030, uint32_t(6)); });
(void)({ Value t152034 = get(i_66107, NM(72), SITE(100869)); f2761(K_66106, P14_66109, Value((-42.0)), Value(13.0), t152034, ({ const Value t152033[] = {G.OAK_2214}; call(mat5_66110, undefined, t152033, uint32_t(1)); }), TX(1907)); });
(void)({ Value t152036 = add(get(i_66107, NM(72), SITE(100870)), Value(3.0)); f2761(K_66106, P14_66109, Value(43.0), Value(15.0), t152036, ({ const Value t152035[] = {G.OAK_2214}; call(mat5_66110, undefined, t152035, uint32_t(1)); }), TX(1907)); });
Value t2_66116 = ({ const Value t152037[] = {K_66106, ({ const Value t152038 = P14_66109; ({ const Value t152039[] = {Value(0.0)}; invoke(t152038, NM(76), SITE(100871), t152039, uint32_t(1)); }); }), ({ const Value t152040 = P14_66109; ({ const Value t152041[] = {Value((-0.1))}; invoke(t152040, NM(198), SITE(100872), t152041, uint32_t(1)); }); }), get(P14_66109, NM(191), SITE(100873)), get(P14_66109, NM(196), SITE(100874))}; call(G.pen4_1916, undefined, t152037, uint32_t(5)); });
{ double e_66123 = 0.0;
for (; (e_66123 < 4.0); (e_66123 = (e_66123 + 1.0))) {
(void)({ const Value t152043 = t2_66116; ({ const Value t152044[] = {Value((33.8 + (e_66123 * 1.4))), Value((double(i32(e_66123) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t152045[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_66110, undefined, t152045, uint32_t(1)); })}; invoke(t152043, NM(204), SITE(100875), t152044, uint32_t(5)); }); });
} }
(void)({ const Value t152046 = K_66106; ({ const Value t152047[] = {add(get(i_66107, NM(81), SITE(100876)), Value(5.0)), Value((num(get(i_66107, NM(74), SITE(100877))) - 1.0)), ({ Obj* t152048 = object(3); copyInto(t152048, ({ const Value t152049 = K_66106; ({ const Value t152050[] = {get(i_66107, NM(72), SITE(100878))}; invoke(t152049, NM(323), SITE(100879), t152050, uint32_t(1)); }); })); t152048->put(NM(84), TX(608)); t152048->put(NM(85), Value(1.0)); Value{t152048}; })}; invoke(t152046, NM(96), SITE(100880), t152047, uint32_t(3)); }); });
(void)({ const Value t152051 = K_66106; ({ const Value t152052[] = {TX(958), add(get(i_66107, NM(81), SITE(100881)), Value(9.0)), Value((num(get(i_66107, NM(74), SITE(100882))) - 1.6)), made(SHAPE(1472), {Value((-1.0)), Value(0.0), ({ Value t152053 = listed({TX(6651), TX(6652), TX(7492)}); element(t152053, Jmod(num(get(i_66107, NM(72), SITE(100883))), 3.0)); }), TX(553), get(K_66106, NM(94), SITE(100884))})}; invoke(t152051, NM(914), SITE(100885), t152052, uint32_t(4)); }); });
return undefined;
}
// at11 79797
Value f10762(double a2_66520, double k_66521, double R3_66513, double H5_66514) { if (missing(k_66521)) k_66521 = 1.0; 
return listed({Value(((std::cos(a2_66520) * R3_66513) * k_66521)), Value((H5_66514 + ((std::sin(a2_66520) * R3_66513) * k_66521)))});
}
// r 82253
Value f10992(double q3_67440, Value sd_67432, Box* i_67435) { Globals& G = *now_; 
return ({ const Value t155340[] = {sd_67432, Value((6.0 + q3_67440)), i_67435->v}; call(G.hash_29, undefined, t155340, uint32_t(3)); });
}
// nextAir 85751
Value w11215(const Call& c) { (void)c;     Value K_68336 = c[0]; Value q2_68337 = c[1]; 
return ({ const Value t157315 = q2_68337; Value t157314 = get(t157315, NM(469), SITE(103858)); if (t157314.none()) { t157314 = ({ const Value t157316 = Value(function(w11216, "", 0, {q2_68337, K_68336}, 2)); call(t157316, undefined, nullptr, uint32_t(0)); }); set(t157315, NM(469), t157314, SITE(103859)); } t157314; });
}
// height 86063
Value w11227(const Call& c) { (void)c;      
return Value(0.0);
}
// function 86881
Value w11288(const Call& c) { (void)c;   const Value T4_68794 = c.fn->held_()[0];  Value q2_68798 = c[0]; 
return ({ const Value t158730 = T4_68794; ({ const Value t158731[] = {q2_68798}; invoke(t158730, NM(601), SITE(104671), t158731, uint32_t(1)); }); });
}
// function 86904
Value w11294(const Call& c) { (void)c;   const Value h4_68819 = c.fn->held_()[0]; const Value p_68821 = c.fn->held_()[1];  const Value t158794 = listOf(c[0]); Value x_68824 = element(t158794, 0.0); Value y_68825 = element(t158794, 1.0); Value i_68826 = c[1]; 
return listed({x_68824, add(y_68825, Value((num(h4_68819) * (0.86 + (0.14 * std::sin(({ double t158795 = (M_PI * num(i_68826)); (t158795 / (num(lengthOf(p_68821, SITE(104700))) - 1.0)); })))))))});
}
// treeOf 88683
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value k_69702 = c[0]; Value s2_69703 = c[1]; 
return ({ const Value t160594 = ({ Value t160592 = ({ const Value t160591 = ({ const Value t160589 = ({ Value t160584; t160584 = ({ const Value t160585 = G.POOL3_2673; if (t160585.none()) goto L160583; element(t160585, k_69702); }); L160583: t160584; }); truthy(t160589) ? t160589 : ({ Value t160587; t160587 = ({ const Value t160588 = element(G.HELD_2672, k_69702); if (t160588.none()) goto L160586; element(t160588, 0.0); }); L160586: t160587; }); }); truthy(t160591) ? t160591 : ({ const Value t160590[] = {Value(1.0), G.sugi_2655}; call(G.set6_1924, undefined, t160590, uint32_t(2)); }); }); element(t160592, Jmod(num(s2_69703), 6.0)); }); truthy(t160594) ? t160594 : element(({ const Value t160593[] = {Value(1.0), G.sugi_2655}; call(G.set6_1924, undefined, t160593, uint32_t(2)); }), 0.0); });
}
// signOn 89160
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value K_69806 = c[0]; 
Value t_69807 = ({ const Value t160813[] = {K_69806}; call(G.hourOf_2628, undefined, t160813, uint32_t(1)); });
return Value(((less(t_69807, Value(5.0), 1) && less(t_69807, Value(15.5), 0)) ? 0.35 : ((less(t_69807, Value(2.0), 0) || less(t_69807, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// pick7 90774
Value f11551(double q2_70196, Value seed2_70184) { Globals& G = *now_; 
return ({ Value t161427 = G.BAND_2626; element(t161427, ({ const Value t161426[] = {add(Value((q2_70196 * 5.0)), seed2_70184), Value(8.0)}; call(G.mod2_2693, undefined, t161426, uint32_t(2)); })); });
}
// bath2 91049
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value K_70204 = c[0]; Value i_70205 = c[1]; Value T4_70206 = c[2]; 
return ({ Value t161429 = ({ const Value t161428[] = {K_70204, T4_70206}; call(G.at6_2743, undefined, t161428, uint32_t(2)); }); f3408(K_70204, t161429, 0.0, 12.0, get(i_70205, NM(72), SITE(106112))); });
}
// schoolkids 92730
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K_71104 = c[0]; Value q2_71105 = c[1]; Value T4_71106 = c[2]; 
bool small9_71107 = less(({ const Value t164013 = T4_71106; ({ const Value t164014[] = {Value(5.0)}; invoke(t164013, NM(97), SITE(107476), t164014, uint32_t(1)); }); }), Value(0.45), 0); double n3_71108 = (2.0 + double(i32((num(({ const Value t164015 = T4_71106; ({ const Value t164016[] = {Value(3.0)}; invoke(t164015, NM(97), SITE(107477), t164016, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t164017[] = {K_71104, q2_71105, T4_71106, Value(n3_71108), Value(60.0), Value((small9_71107 ? 0.95 : 1.25)), Value(function(w11682, "", 4, {K_71104, q2_71105, Value(small9_71107)}, 2))}; call(G.walkers3_2786, undefined, t164017, uint32_t(7)); });
return undefined;
}
// function 93185
Value w11730(const Call& c) { (void)c;   const Value K_71447 = c.fn->held_()[0]; const Value q2_71448 = c.fn->held_()[1];  Value X_71450 = c[0]; Value d_71451 = c[1]; Value u_71452 = c[2]; 
return ({ const Value t165087 = K_71447; ({ const Value t165088[] = {X_71450, get(q2_71448, NM(74), SITE(108110)), ({ Obj* t165089 = object(6); copyInto(t165089, ({ const Value t165090 = K_71447; ({ const Value t165091[] = {get(q2_71448, NM(78), SITE(108111))}; invoke(t165090, NM(323), SITE(108112), t165091, uint32_t(1)); }); })); t165089->put(NM(304), Value(1.0)); t165089->put(NM(103), TX(6603)); t165089->put(NM(102), ({ Value t165092 = listed({TX(7916), TX(7917), TX(7918)}); element(t165092, double(i32(Jmod(num(get(q2_71448, NM(78), SITE(108113))), 3.0)) | i32(0.0))); })); t165089->put(NM(85), d_71451); t165089->put(NM(79), Value(((num(u_71452) / 1.1) * M_PI))); Value{t165089}; })}; invoke(t165087, NM(96), SITE(108114), t165088, uint32_t(3)); }); });
}
// pumpAt 93698
Value w11780(const Call& c) { Globals& G = *now_; (void)c;     Value K_71764 = c[0]; Value i_71765 = c[1]; Value B8_71766 = c[2]; Value T4_71767 = c[3]; Value x_71768 = c[4]; Value on13_71769 = c[5]; Value at11_71770 = c[6]; 
Value P14_71771 = ({ const Value t165945[] = {K_71764, ({ const Value t165946 = B8_71766; ({ const Value t165947[] = {x_71768}; invoke(t165946, NM(76), SITE(108577), t165947, uint32_t(1)); }); }), ({ const Value t165948 = B8_71766; ({ const Value t165949[] = {Value(0.0), x_71768}; invoke(t165948, NM(198), SITE(108578), t165949, uint32_t(2)); }); }), get(B8_71766, NM(191), SITE(108579)), get(T4_71767, NM(196), SITE(108580))}; call(G.pen5_2630, undefined, t165945, uint32_t(5)); }); double y_71772 = 4.86; double sw_71773 = (0.03 * std::sin(num(add(Value((num(get(K_71764, NM(94), SITE(108581))) * 1.1)), x_71768)))); double low9_71774 = (truthy(at11_71770) ? 1.25 : 2.0);
(void)({ const Value t165950 = P14_71771; ({ const Value t165951[] = {Value((-0.62)), Value((y_71772 - 0.42)), Value(1.24), Value(0.42), ({ const Value t165952 = K_71764; ({ const Value t165953[] = {({ const Value t165954 = T4_71767; ({ const Value t165955[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t165954, NM(601), SITE(108582), t165955, uint32_t(1)); }); })}; invoke(t165952, NM(188), SITE(108583), t165953, uint32_t(1)); }); })}; invoke(t165950, NM(204), SITE(108584), t165951, uint32_t(5)); }); });
(void)({ const Value t165956 = G.HOSE_2809; ({ const Value t165957[] = {Value(function(w11781, "", 2, {at11_71770, Value(low9_71774), P14_71771, Value(y_71772), Value(sw_71773), K_71764, T4_71767}, 2))}; invoke(t165956, NM(12), SITE(108585), t165957, uint32_t(1)); }); });
return undefined;
}
// noon 95130
Value w11882(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_72095 = c.fn->held_()[0]; const Value at11_72067 = c.fn->held_()[1]; Box* notes_72075 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out7_72091 = c.fn->held_()[3]; Box* m3_72072 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_72092 = num(c.fn->held_()[5]); const double TW_72086 = num(c.fn->held_()[6]); const double kx2_72088 = num(c.fn->held_()[7]); const double oy_72093 = num(c.fn->held_()[8]); const double TH2_72087 = num(c.fn->held_()[9]); const double ky2_72089 = num(c.fn->held_()[10]); Box* form_72096 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_72144 = get(self, NM(68), SITE(109011));
(void)({ const double t166617 = 12.5; set(self, NM(68), Value(t166617), SITE(109012)); t166617; });
{ Finally fin_166618([&] {
(void)({ const Value t166619 = h5_72144; set(self, NM(68), t166619, SITE(109013)); t166619; });
});
{
(void)call(go4_72095, undefined, nullptr, uint32_t(0));
(void)(form_72096->v = ({ const Value t166620 = at11_72067; ({ const Value t166621[] = {made(SHAPE(1787), {notes_72075->v, out7_72091, m3_72072->v, Value(((-ox_72092) / num(m3_72072->v))), Value((((TW_72086 / kx2_72088) - ox_72092) / num(m3_72072->v))), Value((oy_72093 / num(m3_72072->v))), Value(((oy_72093 - (TH2_72087 / ky2_72089)) / num(m3_72072->v)))})}; invoke(t166620, NM(1313), SITE(109014), t166621, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 95341
Value w11897(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z5_72207 = c.fn->held_()[0];  Value K_72209 = c[0]; 
(void)({ const Value t166749 = get(K_72209, NM(62), SITE(109131)); set(self, NM(62), t166749, SITE(109132)); t166749; });
{ double i_72210 = 6.0;
for (; (i_72210 < 12.0); (i_72210 = (i_72210 + 1.0))) {
(void)({ Value t166754 = get(self, NM(2883), SITE(109134)); double t166755 = i_72210; ({ const Value t166753 = ({ const Value t166751 = K_72209; ({ const Value t166752[] = {Value(i_72210), element(Z5_72207, i_72210)}; invoke(t166751, NM(859), SITE(109133), t166752, uint32_t(2)); }); }); put(t166754, Value(t166755), t166753); t166753; }); });
} }
return Value(1.0);
}
// frost 95643
Value f11923(Value q2_72314, Value c2_72307) { 
return ({ const Value t167033 = c2_72307; ({ const Value t167034[] = {q2_72314}; invoke(t167033, NM(245), SITE(109327), t167034, uint32_t(1)); }); });
}
// function 96268
Value w11970(const Call& c) { (void)c;     const Value t167299 = listOf(c[0]); Value a2_72627 = element(t167299, 0.0); Value b_72628 = element(t167299, 1.0); Value c2_72629 = element(t167299, 2.0); Value d_72630 = element(t167299, 3.0); 
return listed({a2_72627, b_72628, c2_72629, d_72630, b_72628});
}
// florida 96271
Value w11972(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72632 = c[0]; 
return ({ Arr* t167300 = array(2); spread(t167300, (truthy(get(R3_72632, NM(2827), SITE(109512))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t167300, (truthy(get(R3_72632, NM(1531), SITE(109513))) ? G.FARS_2941 : Value(array()))); Value{t167300}; });
}
// function 96526
Value w12010(const Call& c) { (void)c;   Box* k_72824 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_72825 = c[0]; 
(void)(k_72824->v = made(SHAPE(1798), {get(K_72825, NM(239), SITE(109789)), get(K_72825, NM(242), SITE(109790)), get(K_72825, NM(1339), SITE(109791)), get(K_72825, NM(240), SITE(109792)), get(K_72825, NM(244), SITE(109793))}));
return Value(1.0);
}
// function 96786
Value w12081(const Call& c) { (void)c;     Value v_73078 = c[0]; 
return Value((num(v_73078) / 255.0));
}
// at11 96894
Value f12105(Value p_73262, Value o_73263, Value y_73264, Value pt_73245) { 
return ({ const Value t168423[] = {p_73262, o_73263, Value((num(y_73264) - num(get(p_73262, NM(176), SITE(110225)))))}; call(pt_73245, undefined, t168423, uint32_t(3)); });
}
Value w12105(const Call& c) { (void)c; const Value pt_73245 = c.fn->held_()[0]; return Value(f12105(c[0], c[1], c[2], pt_73245)); }
// function 99175
Value w12355(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_74345 = c.fn->held_()[0]; const Value Q_74344 = c.fn->held_()[1]; const Value dt_74339 = c.fn->held_()[2];  Value i_74353 = c[0]; 
return ({ const Value t169931[] = {element(get(P14_74345, NM(155), SITE(111418)), i_74353), element(get(Q_74344, NM(155), SITE(111419)), i_74353), Value(f12353(11.0, dt_74339))}; call(G.mix5_3030, undefined, t169931, uint32_t(3)); });
}
// constructor 100013
Value w12384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t170316 = c[0]; if (t170316.undef()) t170316 = Value(3000.0); Value n3_74496 = t170316; 
(void)({ const Value t170318 = ({ const Value t170317[] = {Value((num(n3_74496) * 24.0))}; construct(global(NM(1669), SITE(111605)), t170317, uint32_t(1)); }); set(self, NM(169), t170318, SITE(111606)); t170318; });
(void)({ const Value t170320 = ({ const Value t170319[] = {get(self, NM(169), SITE(111607))}; construct(global(NM(485), SITE(111608)), t170319, uint32_t(1)); }); set(self, NM(154), t170320, SITE(111609)); t170320; });
(void)({ const Value t170322 = ({ const Value t170321[] = {get(self, NM(169), SITE(111610))}; construct(global(NM(1144), SITE(111611)), t170321, uint32_t(1)); }); set(self, NM(818), t170322, SITE(111612)); t170322; });
(void)({ const double t170323 = 0.0; set(self, NM(86), Value(t170323), SITE(111613)); t170323; });
return self;
}
// R02 100452
Value w12469(const Call& c) { (void)c;   const Value at11_74878 = c.fn->held_()[0];  Value p_74892 = c[0]; Value o_74893 = c[1]; Value h4_74894 = c[2]; 
return ({ const Value t171328[] = {p_74892, o_74893, add(get(p_74892, NM(176), SITE(112491)), h4_74894)}; call(at11_74878, undefined, t171328, uint32_t(3)); });
}
// function 101128
Value w12577(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_75586 = c.fn->held_()[0]; const Value sg_75611 = c.fn->held_()[1]; const Value out7_75587 = c.fn->held_()[2]; const Value off3_75593 = c.fn->held_()[3];  Value m3_75614 = c[0]; Value b_75615 = c[1]; 
Value p_75616 = ({ const Value t172556 = self; ({ const Value t172557[] = {Value(({ Value t172558 = add(get(i_75586, NM(76), SITE(113834)), Value(25.0)); (num(t172558) - (num(sg_75611) * num(m3_75614))); })), out7_75587}; invoke(t172556, NM(199), SITE(113835), t172557, uint32_t(2)); }); }); Value o_75617 = ({ const Value t172559[] = {p_75616, ({ Value t172560 = f12574(p_75616, i_75586, off3_75593); add(t172560, Value((num(sg_75611) * num(b_75615)))); })}; call(G.bow2_2864, undefined, t172559, uint32_t(2)); });
return listed({({ Value t172561 = get(p_75616, NM(0), SITE(113836)); add(t172561, Value((num(get(p_75616, NM(99), SITE(113837))) * num(o_75617)))); }), Value(({ Value t172562 = get(p_75616, NM(176), SITE(113838)); (num(t172562) - num(get(out7_75587, NM(33), SITE(113839)))); })), ({ Value t172563 = get(p_75616, NM(74), SITE(113840)); add(t172563, Value((num(get(p_75616, NM(86), SITE(113841))) * num(o_75617)))); })});
}
// nose 103092
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76140 = c[0]; 
(void)f4036(P14_76140, TX(8037), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t173776 = P14_76140; ({ const Value t173777[] = {({ const Value t173778[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3163, undefined, t173778, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t173776, NM(1709), SITE(114788), t173777, uint32_t(4)); }); });
(void)({ const Value t173779 = P14_76140; ({ const Value t173780[] = {TX(1711), TX(8038)}; invoke(t173779, NM(217), SITE(114789), t173780, uint32_t(2)); }); });
Value d_76141 = ({ const Value t173781[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_3164, undefined, t173781, uint32_t(7)); });
(void)({ const Value t173782[] = {P14_76140, d_76141, Value(55.0), Value(65.0)}; call(G.hole2_3187, undefined, t173782, uint32_t(4)); });
(void)({ const Value t173783[] = {P14_76140, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3186, undefined, t173783, uint32_t(6)); });
(void)({ const Value t173784[] = {P14_76140, ({ const Value t173785[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_3164, undefined, t173785, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3187, undefined, t173784, uint32_t(4)); });
(void)({ const Value t173786 = P14_76140; ({ const Value t173787[] = {({ const Value t173788[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3163, undefined, t173788, uint32_t(4)); }), TX(1408)}; invoke(t173786, NM(169), SITE(114790), t173787, uint32_t(2)); }); });
(void)f4048(P14_76140, 66.0, 32.0, 3.5);
return undefined;
}
// pane4 103483
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76199 = c[0]; Value d_76200 = c[1]; Value y02_76201 = c[2]; Value y12_76202 = c[3]; Value t174148 = c[4]; if (t174148.undef()) t174148 = Value(1.2); Value f3_76203 = t174148; 
(void)({ const Value t174149 = P14_76199; ({ const Value t174150[] = {d_76200, Value((2.0 * num(f3_76203))), TX(1408), Value(1.0)}; invoke(t174149, NM(1709), SITE(114899), t174150, uint32_t(4)); }); });
(void)({ const Value t174151 = P14_76199; ({ const Value t174152[] = {d_76200, y02_76201, y12_76202, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3172})})}; invoke(t174151, NM(1710), SITE(114900), t174152, uint32_t(4)); }); });
return undefined;
}
// back 104309
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76346 = c[0]; 
(void)({ const Value t175064[] = {P14_76346, ({ const Value t175065[] = {G.OLDP_3230}; call(G.shell2_3167, undefined, t175065, uint32_t(1)); }), Value(function(w12790, "", 0, {P14_76346}, 2))}; call(G.inside7_3169, undefined, t175064, uint32_t(3)); });
for (Walk t175066(listed({Value(30.0)})); t175066.next();) { Value x_76347 = t175066.now();
(void)({ const Value t175067 = P14_76346; ({ const Value t175068[] = {glue({TX(2295), x_76347, TX(8074), x_76347, TX(8125)}), Value(1.6), TX(2304), Value(1.0)}; invoke(t175067, NM(1709), SITE(115143), t175068, uint32_t(4)); }); });
}
(void)({ const Value t175069 = P14_76346; ({ const Value t175070[] = {TX(8126), Value(3.0), TX(2304), Value(1.0)}; invoke(t175069, NM(156), SITE(115144), t175070, uint32_t(4)); }); });
(void)({ const Value t175071 = P14_76346; ({ const Value t175072[] = {TX(8127), Value(2.0), TX(2304), Value(1.0)}; invoke(t175071, NM(156), SITE(115145), t175072, uint32_t(4)); }); });
(void)({ const Value t175073[] = {P14_76346, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8128), Value(true), Value(1.0), TX(2304)}; call(G.lam_5900, undefined, t175073, uint32_t(6)); });
(void)({ const Value t175074 = P14_76346; ({ const Value t175075[] = {({ const Value t175076[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3162, undefined, t175076, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.9)}; invoke(t175074, NM(156), SITE(115146), t175075, uint32_t(4)); }); });
for (Walk t175077(listed({Value(72.0), Value(100.0)})); t175077.next();) { Value y_76348 = t175077.now();
(void)({ const Value t175078 = P14_76346; ({ const Value t175079[] = {glue({TX(8129), y_76348, TX(8130), y_76348}), Value(0.8), TX(2299), Value(0.55)}; invoke(t175078, NM(156), SITE(115147), t175079, uint32_t(4)); }); });
}
(void)({ const Value t175080 = P14_76346; ({ const Value t175081[] = {({ const Value t175082[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3162, undefined, t175082, uint32_t(5)); }), TX(2304)}; invoke(t175080, NM(169), SITE(115148), t175081, uint32_t(2)); }); });
(void)({ const Value t175083 = P14_76346; ({ const Value t175084[] = {({ const Value t175085[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3162, undefined, t175085, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t175083, NM(192), SITE(115149), t175084, uint32_t(4)); }); });
return undefined;
}
// trailer 104958
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value q2_76458 = c[0]; 
return f4050(({ Obj* t175810 = object(8); t175810->put(NM(107), Value(0.2)); t175810->put(NM(418), G.BOX5_3184); t175810->put(NM(93), G.ART2_3242); t175810->put(NM(625), Value(260.0)); t175810->put(NM(396), Value(80.0)); t175810->put(NM(1108), Value(26.0)); t175810->put(NM(507), Value(function(w12844, "nose", 1, {q2_76458}, 0))); copyInto(t175810, q2_76458); Value{t175810}; }));
}
// dash 108903
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77284 = c[0]; 
(void)({ const Value t181302 = P14_77284; ({ const Value t181303[] = {({ const Value t181304[] = {TX(8901)}; call(G.s_3291, undefined, t181304, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t181302, NM(154), SITE(117158), t181303, uint32_t(2)); }); });
(void)({ const Value t181305 = P14_77284; ({ const Value t181306[] = {({ const Value t181307[] = {TX(8902)}; call(G.s_3291, undefined, t181307, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t181305, NM(192), SITE(117159), t181306, uint32_t(4)); }); });
Value H5_77285 = ({ const Value t181308[] = {TX(8903)}; call(G.s_3291, undefined, t181308, uint32_t(1)); });
(void)({ const Value t181309 = P14_77284; ({ const Value t181310[] = {H5_77285, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181309, NM(154), SITE(117160), t181310, uint32_t(2)); }); });
(void)({ const Value t181311 = P14_77284; ({ const Value t181312[] = {H5_77285, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t181311, NM(192), SITE(117161), t181312, uint32_t(4)); }); });
Value I2_77286 = ({ const Value t181313[] = {TX(8904)}; call(G.s_3291, undefined, t181313, uint32_t(1)); });
(void)({ const Value t181314 = P14_77284; ({ const Value t181315[] = {I2_77286, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t181314, NM(154), SITE(117162), t181315, uint32_t(2)); }); });
(void)({ const Value t181316 = P14_77284; ({ const Value t181317[] = {I2_77286, Value(0.4), TX(1408), Value(0.8)}; invoke(t181316, NM(156), SITE(117163), t181317, uint32_t(4)); }); });
(void)({ const Value t181318 = P14_77284; ({ const Value t181319[] = {({ const Value t181320[] = {TX(8905)}; call(G.s_3291, undefined, t181320, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t181318, NM(154), SITE(117164), t181319, uint32_t(3)); }); });
(void)({ const Value t181321 = P14_77284; ({ const Value t181322[] = {({ const Value t181323[] = {TX(8906)}; call(G.s_3291, undefined, t181323, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t181321, NM(154), SITE(117165), t181322, uint32_t(3)); }); });
(void)({ const Value t181324 = P14_77284; ({ const Value t181325[] = {({ const Value t181326[] = {TX(8907)}; call(G.s_3291, undefined, t181326, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t181324, NM(154), SITE(117166), t181325, uint32_t(2)); }); });
(void)({ const Value t181327 = P14_77284; ({ const Value t181328[] = {({ const Value t181329[] = {TX(8908)}; call(G.s_3291, undefined, t181329, uint32_t(1)); }), TX(1408)}; invoke(t181327, NM(154), SITE(117167), t181328, uint32_t(2)); }); });
{ double i_77287 = 0.0;
for (; (i_77287 < 5.0); (i_77287 = (i_77287 + 1.0))) {
(void)({ const Value t181331 = P14_77284; ({ const Value t181332[] = {({ const Value t181333[] = {Value(((-46.6) + (i_77287 * 1.5))), Value(((-23.4) + (i_77287 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box4_3295, undefined, t181333, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t181331, NM(154), SITE(117168), t181332, uint32_t(3)); }); });
} }
(void)({ const Value t181334 = P14_77284; ({ const Value t181335[] = {({ const Value t181336[] = {TX(8909)}; call(G.s_3291, undefined, t181336, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t181334, NM(154), SITE(117169), t181335, uint32_t(2)); }); });
(void)({ const Value t181337 = P14_77284; ({ const Value t181338[] = {({ const Value t181339[] = {TX(8910)}; call(G.s_3291, undefined, t181339, uint32_t(1)); }), TX(1408)}; invoke(t181337, NM(154), SITE(117170), t181338, uint32_t(2)); }); });
(void)({ const Value t181340 = P14_77284; ({ const Value t181341[] = {({ const Value t181342[] = {TX(8911)}; call(G.s_3291, undefined, t181342, uint32_t(1)); }), TX(1408)}; invoke(t181340, NM(154), SITE(117171), t181341, uint32_t(2)); }); });
for (Walk t181343(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t181343.next();) { const Value t181344 = listOf(t181343.now()); Value x_77288 = element(t181344, 0.0); Value y_77289 = element(t181344, 1.0); Value q2_77290 = element(t181344, 2.0);
{
(void)({ const Value t181345 = P14_77284; ({ const Value t181346[] = {({ const Value t181347[] = {x_77288, y_77289, Value(7.1)}; call(G.ring3_3294, undefined, t181347, uint32_t(3)); }), TX(1408)}; invoke(t181345, NM(154), SITE(117172), t181346, uint32_t(2)); }); });
(void)({ const Value t181348 = P14_77284; ({ const Value t181349[] = {({ const Value t181350[] = {x_77288, y_77289, Value(6.8)}; call(G.ring3_3294, undefined, t181350, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t181348, NM(156), SITE(117173), t181349, uint32_t(4)); }); });
(void)({ const Value t181351 = P14_77284; ({ const Value t181352[] = {({ const Value t181353[] = {x_77288, y_77289, Value(4.1)}; call(G.ring3_3294, undefined, t181353, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t181351, NM(156), SITE(117174), t181352, uint32_t(4)); }); });
{ double i_77291 = 0.0;
for (; (i_77291 < 3.0); (i_77291 = (i_77291 + 1.0))) {
{
Value v_77292 = add(q2_77290, Value((i_77291 * 2.094)));
(void)({ const Value t181355 = P14_77284; ({ const Value t181356[] = {glue({TX(2295), x_77288, TX(25), y_77289, TX(2296), add(x_77288, Value((std::cos(num(v_77292)) * 6.4))), TX(25), add(y_77289, Value((std::sin(num(v_77292)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t181355, NM(156), SITE(117175), t181356, uint32_t(4)); }); });
}
} }
(void)({ const Value t181357 = P14_77284; ({ const Value t181358[] = {({ const Value t181359[] = {x_77288, y_77289, Value(1.7)}; call(G.ring3_3294, undefined, t181359, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t181357, NM(154), SITE(117176), t181358, uint32_t(2)); }); });
}
}
{ double i_77293 = 0.0;
for (; (i_77293 < 4.0); (i_77293 = (i_77293 + 1.0))) {
(void)({ const Value t181361 = P14_77284; ({ const Value t181362[] = {({ const Value t181363[] = {Value(((-61.6) + (i_77293 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box4_3295, undefined, t181363, uint32_t(5)); }), TX(1408)}; invoke(t181361, NM(154), SITE(117177), t181362, uint32_t(2)); }); });
} }
(void)({ const Value t181364 = P14_77284; ({ const Value t181365[] = {({ const Value t181366[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box4_3295, undefined, t181366, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t181364, NM(156), SITE(117178), t181365, uint32_t(4)); }); });
for (Walk t181367(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t181367.next();) { const Value t181368 = listOf(t181367.now()); Value x_77294 = element(t181368, 0.0); Value y_77295 = element(t181368, 1.0);
{
(void)({ const Value t181369 = P14_77284; ({ const Value t181370[] = {({ const Value t181371[] = {x_77294, y_77295, Value(4.0)}; call(G.ring3_3294, undefined, t181371, uint32_t(3)); }), TX(1408)}; invoke(t181369, NM(154), SITE(117179), t181370, uint32_t(2)); }); });
(void)({ const Value t181372 = P14_77284; ({ const Value t181373[] = {({ const Value t181374[] = {x_77294, y_77295, Value(3.7)}; call(G.ring3_3294, undefined, t181374, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t181372, NM(156), SITE(117180), t181373, uint32_t(4)); }); });
}
}
(void)({ const Value t181375 = P14_77284; ({ const Value t181376[] = {({ const Value t181377[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box4_3295, undefined, t181377, uint32_t(5)); }), TX(1408)}; invoke(t181375, NM(154), SITE(117181), t181376, uint32_t(2)); }); });
(void)({ const Value t181378 = P14_77284; ({ const Value t181379[] = {({ const Value t181380[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3294, undefined, t181380, uint32_t(3)); }), TX(1408)}; invoke(t181378, NM(154), SITE(117182), t181379, uint32_t(2)); }); });
(void)({ const Value t181381 = P14_77284; ({ const Value t181382[] = {({ const Value t181383[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3294, undefined, t181383, uint32_t(3)); }), TX(1408)}; invoke(t181381, NM(154), SITE(117183), t181382, uint32_t(2)); }); });
(void)({ const Value t181384 = P14_77284; ({ const Value t181385[] = {({ const Value t181386[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3294, undefined, t181386, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t181384, NM(156), SITE(117184), t181385, uint32_t(4)); }); });
(void)({ const Value t181387 = P14_77284; ({ const Value t181388[] = {({ const Value t181389[] = {TX(8912)}; call(G.s_3291, undefined, t181389, uint32_t(1)); }), TX(1408)}; invoke(t181387, NM(154), SITE(117185), t181388, uint32_t(2)); }); });
{ double q2_77296 = 0.0;
for (; (q2_77296 < 4.0); (q2_77296 = (q2_77296 + 1.0))) {
(void)({ const Value t181391 = P14_77284; ({ const Value t181392[] = {glue({TX(2295), Value(((-78.6) - (q2_77296 * 0.5))), TX(25), Value(((-30.4) - (q2_77296 * 1.9))), TX(2296), Value(((-83.8) - (q2_77296 * 0.1))), TX(25), Value(((-30.9) - (q2_77296 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t181391, NM(156), SITE(117186), t181392, uint32_t(4)); }); });
} }
(void)({ const Value t181393 = P14_77284; ({ const Value t181394[] = {({ const Value t181395[] = {TX(8913)}; call(G.s_3291, undefined, t181395, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.8)}; invoke(t181393, NM(156), SITE(117187), t181394, uint32_t(4)); }); });
(void)({ const Value t181396 = P14_77284; ({ const Value t181397[] = {({ const Value t181398[] = {TX(8914)}; call(G.s_3291, undefined, t181398, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t181396, NM(156), SITE(117188), t181397, uint32_t(4)); }); });
(void)({ const Value t181399 = P14_77284; ({ const Value t181400[] = {({ const Value t181401[] = {TX(8915)}; call(G.s_3291, undefined, t181401, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t181399, NM(154), SITE(117189), t181400, uint32_t(2)); }); });
(void)({ const Value t181402 = P14_77284; ({ const Value t181403[] = {({ const Value t181404[] = {TX(8916)}; call(G.s_3291, undefined, t181404, uint32_t(1)); }), TX(1408)}; invoke(t181402, NM(154), SITE(117190), t181403, uint32_t(2)); }); });
(void)({ const Value t181405 = P14_77284; ({ const Value t181406[] = {({ const Value t181407[] = {TX(8917)}; call(G.s_3291, undefined, t181407, uint32_t(1)); }), TX(1408)}; invoke(t181405, NM(154), SITE(117191), t181406, uint32_t(2)); }); });
(void)({ const Value t181408 = P14_77284; ({ const Value t181409[] = {({ const Value t181410[] = {TX(8918)}; call(G.s_3291, undefined, t181410, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t181408, NM(154), SITE(117192), t181409, uint32_t(2)); }); });
return undefined;
}
// draw 109152
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77333 = c[0]; 
(void)({ const Value t181840 = P14_77333; ({ const Value t181841[] = {({ const Value t181842[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3294, undefined, t181842, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t181840, NM(156), SITE(117350), t181841, uint32_t(4)); }); });
(void)({ const Value t181843 = P14_77333; ({ const Value t181844[] = {({ const Value t181845[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3294, undefined, t181845, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t181843, NM(156), SITE(117351), t181844, uint32_t(4)); }); });
(void)({ const Value t181846 = P14_77333; ({ const Value t181847[] = {({ const Value t181848[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3294, undefined, t181848, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181846, NM(156), SITE(117352), t181847, uint32_t(4)); }); });
for (Walk t181849(listed({Value(30.0), Value(150.0), Value(270.0)})); t181849.next();) { Value a2_77334 = t181849.now();
{
double v_77335 = ((num(a2_77334) * M_PI) / 180.0); double c2_77336 = std::cos(v_77335); double t_77337 = std::sin(v_77335);
Value d_77339 = ({ const Value t181850[] = {glue({f13111(4.0, 2.9, c2_77336, t_77337), TX(183), f13111(18.6, 2.0, c2_77336, t_77337), TX(183), f13111(18.6, (-2.0), c2_77336, t_77337), TX(183), f13111(4.0, (-2.9), c2_77336, t_77337), TX(8707)})}; call(G.s_3291, undefined, t181850, uint32_t(1)); });
(void)({ const Value t181851 = P14_77333; ({ const Value t181852[] = {d_77339, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t181851, NM(154), SITE(117353), t181852, uint32_t(2)); }); });
(void)({ const Value t181853 = P14_77333; ({ const Value t181854[] = {d_77339, Value(0.3), TX(1408), Value(0.6)}; invoke(t181853, NM(156), SITE(117354), t181854, uint32_t(4)); }); });
for (Walk t181855(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t181855.next();) { const Value t181856 = listOf(t181855.now()); Value r_77342 = element(t181856, 0.0); Value o_77343 = element(t181856, 1.0);
(void)({ const Value t181857 = P14_77333; ({ const Value t181858[] = {({ const Value t181859[] = {Value((c2_77336 * num(r_77342))), Value((t_77337 * num(r_77342))), o_77343}; call(G.ring3_3294, undefined, t181859, uint32_t(3)); }), TX(1408)}; invoke(t181857, NM(154), SITE(117355), t181858, uint32_t(2)); }); });
}
}
}
(void)({ const Value t181860 = P14_77333; ({ const Value t181861[] = {({ const Value t181862[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3294, undefined, t181862, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t181860, NM(154), SITE(117356), t181861, uint32_t(2)); }); });
(void)({ const Value t181863 = P14_77333; ({ const Value t181864[] = {({ const Value t181865[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3294, undefined, t181865, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t181863, NM(156), SITE(117357), t181864, uint32_t(4)); }); });
{ double i_77344 = 0.0;
for (; (i_77344 < 6.0); (i_77344 = (i_77344 + 1.0))) {
(void)({ const Value t181867 = P14_77333; ({ const Value t181868[] = {({ const Value t181869[] = {Value((std::cos((i_77344 * 1.047)) * 4.4)), Value((std::sin((i_77344 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3294, undefined, t181869, uint32_t(3)); }), TX(1408)}; invoke(t181867, NM(154), SITE(117358), t181868, uint32_t(2)); }); });
} }
(void)({ const Value t181870 = P14_77333; ({ const Value t181871[] = {({ const Value t181872[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3294, undefined, t181872, uint32_t(3)); }), TX(1408)}; invoke(t181870, NM(154), SITE(117359), t181871, uint32_t(2)); }); });
(void)({ const Value t181873 = P14_77333; ({ const Value t181874[] = {({ const Value t181875[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3294, undefined, t181875, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t181873, NM(156), SITE(117360), t181874, uint32_t(4)); }); });
return undefined;
}
// bonnet 109309
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77375 = c[0]; 
Value T4_77376 = ({ const Value t182150[] = {TX(9038)}; call(G.s_3291, undefined, t182150, uint32_t(1)); }); Value G14_77377 = ({ const Value t182151[] = {TX(9039)}; call(G.s_3291, undefined, t182151, uint32_t(1)); });
for (Walk t182152(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t182152.next();) { const Value t182153 = listOf(t182152.now()); Value a2_77379 = element(t182153, 0.0); Value b_77380 = element(t182153, 1.0); Value c2_77381 = element(t182153, 2.0); Value d_77382 = element(t182153, 3.0); Value w_77383 = element(t182153, 4.0);
{
(void)({ const Value t182154 = P14_77375; ({ const Value t182155[] = {glue({TX(2295), a2_77379, TX(25), b_77380, TX(2296), c2_77381, TX(25), d_77382}), w_77383, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t182154, NM(1709), SITE(117463), t182155, uint32_t(4)); }); });
(void)({ const Value t182156 = P14_77375; ({ const Value t182157[] = {glue({TX(2295), a2_77379, TX(25), add(b_77380, Value((num(w_77383) * 0.25))), TX(2296), c2_77381, TX(25), add(d_77382, Value((num(w_77383) * 0.25)))}), Value((num(w_77383) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t182156, NM(1709), SITE(117464), t182157, uint32_t(4)); }); });
}
}
(void)({ const Value t182158 = P14_77375; ({ const Value t182159[] = {G14_77377, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t182158, NM(169), SITE(117465), t182159, uint32_t(2)); }); });
(void)({ const Value t182160 = P14_77375; ({ const Value t182161[] = {T4_77376, TX(2338)}; invoke(t182160, NM(169), SITE(117466), t182161, uint32_t(2)); }); });
(void)({ const Value t182162 = P14_77375; ({ const Value t182163[] = {T4_77376, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t182162, NM(1710), SITE(117467), t182163, uint32_t(4)); }); });
for (Walk t182164(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t182164.next();) { Value x_77384 = t182164.now();
(void)({ const Value t182165 = P14_77375; ({ const Value t182166[] = {glue({TX(2295), x_77384, TX(9040)}), Value(0.6), TX(1408), Value(0.85)}; invoke(t182165, NM(1709), SITE(117468), t182166, uint32_t(4)); }); });
}
(void)({ const Value t182167 = P14_77375; ({ const Value t182168[] = {({ const Value t182169[] = {TX(9041)}; call(G.s_3291, undefined, t182169, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t182167, NM(1709), SITE(117469), t182168, uint32_t(4)); }); });
Value N8_77378 = ({ const Value t182170[] = {TX(9042)}; call(G.m_3292, undefined, t182170, uint32_t(1)); });
(void)({ const Value t182171 = P14_77375; ({ const Value t182172[] = {N8_77378}; invoke(t182171, NM(154), SITE(117470), t182172, uint32_t(1)); }); });
(void)({ const Value t182173 = P14_77375; ({ const Value t182174[] = {N8_77378, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.6), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182173, NM(192), SITE(117471), t182174, uint32_t(4)); }); });
(void)({ const Value t182175 = P14_77375; ({ const Value t182176[] = {N8_77378, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1621), Value(0.45)}), listed({Value(0.25), TX(1621), Value(0.04)}), listed({Value(0.5), TX(1339), Value(0.12)}), listed({Value(0.75), TX(1621), Value(0.04)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t182175, NM(1708), SITE(117472), t182176, uint32_t(4)); }); });
(void)({ const Value t182177 = P14_77375; ({ const Value t182178[] = {({ const Value t182179[] = {TX(9043)}; call(G.s_3291, undefined, t182179, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t182177, NM(156), SITE(117473), t182178, uint32_t(4)); }); });
(void)({ const Value t182180 = P14_77375; ({ const Value t182181[] = {TX(9044), Value(0.5), TX(1408), Value(0.9)}; invoke(t182180, NM(156), SITE(117474), t182181, uint32_t(4)); }); });
return undefined;
}
// limb4 110039
Value w13165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77688 = c[0]; Value a2_77689 = c[1]; Value t183576 = c[2]; if (t183576.undef()) t183576 = G.SUIT2_3333; Value col_77690 = t183576; 
if (truthy(get(get(P14_77688, NM(80), SITE(117940)), NM(514), SITE(117941)))) {
return undefined;
}
Value k_77691 = ({ const Value t183577 = a2_77689; ({ const Value t183578[] = {TX(470)}; invoke(t183577, NM(42), SITE(117942), t183578, uint32_t(1)); }); });
Value d_77692 = ({ const Value t183579 = G.limbs_3334; ({ const Value t183580[] = {k_77691}; invoke(t183579, NM(147), SITE(117943), t183580, uint32_t(1)); }); });
if (!truthy(d_77692)) {
{
Value n3_77696 = lengthOf(a2_77689, SITE(117944)); Value L2_77697 = Value(array()); Value Q_77698 = Value(array()); Value u_77699 = ({ const Value t183581 = a2_77689; ({ const Value t183582[] = {Value(function(w13166, "", 2, {a2_77689, n3_77696}, 2))}; invoke(t183581, NM(41), SITE(117945), t183582, uint32_t(1)); }); });
(void)({ const Value t183583 = a2_77689; ({ const Value t183584[] = {Value(function(w13167, "", 2, {L2_77697, u_77699, Q_77698}, 2))}; invoke(t183583, NM(12), SITE(117946), t183584, uint32_t(1)); }); });
Value e_77700 = element(a2_77689, (num(n3_77696) - 1.0)); Value b_77701 = element(a2_77689, 0.0);
(void)({ const Value t183585 = G.limbs_3334; ({ const Value t183586[] = {k_77691, (d_77692 = ({ const Value t183587[] = {({ Arr* t183588 = array(4); spread(t183588, L2_77697); t183588->push(listed({({ Value t183590 = element(e_77700, 0.0); add(t183590, Value(({ Value t183589 = element(element(u_77699, (num(n3_77696) - 1.0)), 0.0); (num(t183589) * num(element(e_77700, 2.0))); }))); }), ({ Value t183592 = element(e_77700, 1.0); add(t183592, Value(({ Value t183591 = element(element(u_77699, (num(n3_77696) - 1.0)), 1.0); (num(t183591) * num(element(e_77700, 2.0))); }))); })})); spread(t183588, Q_77698); t183588->push(listed({Value(({ Value t183594 = element(b_77701, 0.0); (num(t183594) - ({ Value t183593 = element(element(u_77699, 0.0), 0.0); (num(t183593) * num(element(b_77701, 2.0))); })); })), Value(({ Value t183596 = element(b_77701, 1.0); (num(t183596) - ({ Value t183595 = element(element(u_77699, 0.0), 1.0); (num(t183595) * num(element(b_77701, 2.0))); })); }))})); Value{t183588}; }), Value(true)}; call(G.curve2_3314, undefined, t183587, uint32_t(2)); }))}; invoke(t183585, NM(150), SITE(117947), t183586, uint32_t(2)); }); });
}
}
Value Y_77693 = ({ const Value t183597 = a2_77689; ({ const Value t183598[] = {Value(function(w13168, "", 1, {}, 2))}; invoke(t183597, NM(41), SITE(117948), t183598, uint32_t(1)); }); }); double y02_77694 = (num(({ const Value t183599 = global(NM(39), SITE(117949)); ({ Arr* t183600 = array(1); spread(t183600, Y_77693); const Value t183600r = invoke(t183599, NM(251), SITE(117950), t183600->a, uint32_t(t183600->n)); keep(t183600); t183600r; }); })) - 8.0); double y12_77695 = num(add(({ const Value t183601 = global(NM(39), SITE(117951)); ({ Arr* t183602 = array(1); spread(t183602, Y_77693); const Value t183602r = invoke(t183601, NM(252), SITE(117952), t183602->a, uint32_t(t183602->n)); keep(t183602); t183602r; }); }), Value(8.0)));
(void)({ const Value t183603 = P14_77688; ({ const Value t183604[] = {d_77692, col_77690}; invoke(t183603, NM(169), SITE(117953), t183604, uint32_t(2)); }); });
(void)({ const Value t183605 = P14_77688; ({ const Value t183606[] = {d_77692, Value(y02_77694), Value(y12_77695), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.55), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t183605, NM(1710), SITE(117954), t183606, uint32_t(4)); }); });
(void)({ const Value t183607 = P14_77688; ({ const Value t183608[] = {d_77692, Value(0.4), TX(1408), Value(0.6)}; invoke(t183607, NM(1709), SITE(117955), t183608, uint32_t(4)); }); });
return undefined;
}
// rear 110766
Value w13192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77866 = c[0]; 
(void)({ const Value t185070 = P14_77866; ({ const Value t185071[] = {({ const Value t185072[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box5_3321, undefined, t185072, uint32_t(4)); }), TX(1408)}; invoke(t185070, NM(154), SITE(118452), t185071, uint32_t(2)); }); });
(void)({ const Value t185073 = P14_77866; ({ const Value t185074[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t185073, NM(513), SITE(118453), t185074, uint32_t(3)); }); });
(void)({ const Value t185075 = P14_77866; ({ const Value t185076[] = {({ const Value t185077[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t185077, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t185075, NM(192), SITE(118454), t185076, uint32_t(4)); }); });
(void)({ const Value t185078[] = {P14_77866, ({ const Value t185079[] = {G.E57r_3352}; call(G.half2_3316, undefined, t185079, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3323, undefined, t185078, uint32_t(6)); });
(void)({ const Value t185080 = P14_77866; ({ const Value t185081[] = {({ const Value t185082[] = {TX(9545)}; call(G.shut_3318, undefined, t185082, uint32_t(1)); }), TX(1408), Value(0.55)}; invoke(t185080, NM(169), SITE(118455), t185081, uint32_t(3)); }); });
(void)({ const Value t185083 = P14_77866; ({ const Value t185084[] = {({ const Value t185085[] = {TX(9546)}; call(G.run4_3319, undefined, t185085, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t185083, NM(1709), SITE(118456), t185084, uint32_t(4)); }); });
(void)({ const Value t185086 = P14_77866; ({ const Value t185087[] = {({ const Value t185088[] = {TX(9547)}; call(G.arch_3317, undefined, t185088, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.55)}; invoke(t185086, NM(156), SITE(118457), t185087, uint32_t(4)); }); });
(void)({ const Value t185089[] = {P14_77866, ({ const Value t185090[] = {TX(9548)}; call(G.half2_3316, undefined, t185090, uint32_t(1)); }), ({ const Value t185091[] = {TX(9549)}; call(G.half2_3316, undefined, t185091, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3325, undefined, t185089, uint32_t(5)); });
(void)({ const Value t185092 = P14_77866; ({ const Value t185093[] = {({ const Value t185094[] = {TX(9550)}; call(G.half2_3316, undefined, t185094, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t185092, NM(192), SITE(118458), t185093, uint32_t(4)); }); });
(void)({ const Value t185095 = P14_77866; ({ const Value t185096[] = {({ const Value t185097[] = {TX(9551)}; call(G.shut_3318, undefined, t185097, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t185095, NM(169), SITE(118459), t185096, uint32_t(3)); }); });
(void)({ const Value t185098 = P14_77866; ({ const Value t185099[] = {({ const Value t185100[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box5_3321, undefined, t185100, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t185098, NM(154), SITE(118460), t185099, uint32_t(3)); }); });
(void)({ const Value t185101 = P14_77866; ({ const Value t185102[] = {TX(1405), ({ const Value t185103[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box5_3321, undefined, t185103, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t185101, NM(217), SITE(118461), t185102, uint32_t(3)); }); });
(void)({ const Value t185104 = P14_77866; ({ const Value t185105[] = {TX(9552), Value(1.1), TX(1408)}; invoke(t185104, NM(156), SITE(118462), t185105, uint32_t(3)); }); });
(void)({ const Value t185106 = P14_77866; ({ const Value t185107[] = {TX(9553), Value(0.9), TX(1408)}; invoke(t185106, NM(156), SITE(118463), t185107, uint32_t(3)); }); });
(void)({ const Value t185108 = P14_77866; ({ const Value t185109[] = {({ const Value t185110[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3320, undefined, t185110, uint32_t(4)); }), TX(1408)}; invoke(t185108, NM(154), SITE(118464), t185109, uint32_t(2)); }); });
(void)({ const Value t185111 = P14_77866; ({ const Value t185112[] = {({ const Value t185113[] = {TX(9554)}; call(G.shut_3318, undefined, t185113, uint32_t(1)); }), TX(1408), Value(0.8)}; invoke(t185111, NM(169), SITE(118465), t185112, uint32_t(3)); }); });
(void)({ const Value t185114 = P14_77866; ({ const Value t185115[] = {TX(1711), ({ const Value t185116[] = {TX(9555)}; call(G.shut_3318, undefined, t185116, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t185114, NM(217), SITE(118466), t185115, uint32_t(3)); }); });
(void)({ const Value t185117 = P14_77866; ({ const Value t185118[] = {TX(2329), ({ const Value t185119[] = {TX(9556)}; call(G.shut_3318, undefined, t185119, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t185117, NM(217), SITE(118467), t185118, uint32_t(3)); }); });
(void)({ const Value t185120 = P14_77866; ({ const Value t185121[] = {TX(23), ({ const Value t185122[] = {TX(9557)}; call(G.shut_3318, undefined, t185122, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t185120, NM(217), SITE(118468), t185121, uint32_t(3)); }); });
for (Walk t185123(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t185123.next();) { Value y_77868 = t185123.now();
(void)({ const Value t185124 = P14_77866; ({ const Value t185125[] = {glue({TX(9558), y_77868, TX(9559)}), Value(0.25), TX(1408), Value(0.5)}; invoke(t185124, NM(1709), SITE(118469), t185125, uint32_t(4)); }); });
}
(void)({ const Value t185126 = P14_77866; ({ const Value t185127[] = {({ const Value t185128[] = {TX(9560)}; call(G.shut_3318, undefined, t185128, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t185126, NM(1710), SITE(118470), t185127, uint32_t(4)); }); });
(void)({ const Value t185129 = P14_77866; ({ const Value t185130[] = {({ const Value t185131[] = {TX(9561)}; call(G.half2_3316, undefined, t185131, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.62)})})}; invoke(t185129, NM(192), SITE(118471), t185130, uint32_t(4)); }); });
(void)({ const Value t185132 = P14_77866; ({ const Value t185133[] = {({ const Value t185134[] = {TX(9562)}; call(G.half2_3316, undefined, t185134, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1621), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t185132, NM(192), SITE(118472), t185133, uint32_t(4)); }); });
Value G14_77867 = ({ const Value t185135[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box5_3321, undefined, t185135, uint32_t(5)); });
(void)({ const Value t185136 = P14_77866; ({ const Value t185137[] = {G14_77867}; invoke(t185136, NM(154), SITE(118473), t185137, uint32_t(1)); }); });
(void)({ const Value t185138 = P14_77866; ({ const Value t185139[] = {G14_77867, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t185138, NM(192), SITE(118474), t185139, uint32_t(4)); }); });
(void)({ const Value t185140 = P14_77866; ({ const Value t185141[] = {G14_77867, Value(0.35), TX(2299), Value(0.6)}; invoke(t185140, NM(156), SITE(118475), t185141, uint32_t(4)); }); });
(void)({ const Value t185142 = P14_77866; ({ const Value t185143[] = {TX(9563), Value(0.7), TX(1408), Value(0.75)}; invoke(t185142, NM(156), SITE(118476), t185143, uint32_t(4)); }); });
(void)({ const Value t185144 = P14_77866; ({ const Value t185145[] = {({ const Value t185146[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box5_3321, undefined, t185146, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t185144, NM(154), SITE(118477), t185145, uint32_t(3)); }); });
(void)({ const Value t185147 = P14_77866; ({ const Value t185148[] = {({ const Value t185149[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box5_3321, undefined, t185149, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t185147, NM(156), SITE(118478), t185148, uint32_t(4)); }); });
(void)({ const Value t185150 = P14_77866; ({ const Value t185151[] = {({ const Value t185152[] = {TX(9561)}; call(G.half2_3316, undefined, t185152, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185150, NM(156), SITE(118479), t185151, uint32_t(4)); }); });
(void)({ const Value t185153 = P14_77866; ({ const Value t185154[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t185153, NM(542), SITE(118480), t185154, uint32_t(4)); }); });
(void)({ const Value t185155 = P14_77866; ({ const Value t185156[] = {({ const Value t185157[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3320, undefined, t185157, uint32_t(3)); }), TX(2336)}; invoke(t185155, NM(154), SITE(118481), t185156, uint32_t(2)); }); });
(void)({ const Value t185158 = P14_77866; ({ const Value t185159[] = {({ const Value t185160[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3320, undefined, t185160, uint32_t(3)); }), TX(1408)}; invoke(t185158, NM(154), SITE(118482), t185159, uint32_t(2)); }); });
(void)({ const Value t185161 = P14_77866; ({ const Value t185162[] = {({ const Value t185163[] = {TX(9564)}; call(G.run4_3319, undefined, t185163, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.9)}; invoke(t185161, NM(1709), SITE(118483), t185162, uint32_t(4)); }); });
(void)({ const Value t185164 = P14_77866; ({ const Value t185165[] = {({ const Value t185166[] = {TX(9565)}; call(G.arch_3317, undefined, t185166, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185164, NM(156), SITE(118484), t185165, uint32_t(4)); }); });
(void)({ const Value t185167 = P14_77866; ({ const Value t185168[] = {({ const Value t185169[] = {TX(9566)}; call(G.half2_3316, undefined, t185169, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t185167, NM(192), SITE(118485), t185168, uint32_t(4)); }); });
(void)({ const Value t185170 = P14_77866; ({ const Value t185171[] = {({ const Value t185172[] = {TX(9567)}; call(G.run4_3319, undefined, t185172, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185170, NM(1709), SITE(118486), t185171, uint32_t(4)); }); });
(void)({ const Value t185173 = P14_77866; ({ const Value t185174[] = {({ const Value t185175[] = {TX(9568)}; call(G.shut_3318, undefined, t185175, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t185173, NM(169), SITE(118487), t185174, uint32_t(2)); }); });
(void)({ const Value t185176 = P14_77866; ({ const Value t185177[] = {({ const Value t185178[] = {TX(9569)}; call(G.half2_3316, undefined, t185178, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t185176, NM(192), SITE(118488), t185177, uint32_t(4)); }); });
(void)({ const Value t185179 = P14_77866; ({ const Value t185180[] = {({ const Value t185181[] = {TX(9570)}; call(G.arch_3317, undefined, t185181, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t185179, NM(156), SITE(118489), t185180, uint32_t(4)); }); });
(void)({ const Value t185182 = P14_77866; ({ const Value t185183[] = {({ const Value t185184[] = {TX(9571)}; call(G.arch_3317, undefined, t185184, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185182, NM(156), SITE(118490), t185183, uint32_t(4)); }); });
(void)({ const Value t185185 = P14_77866; ({ const Value t185186[] = {({ const Value t185187[] = {TX(9572)}; call(G.arch_3317, undefined, t185187, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t185185, NM(156), SITE(118491), t185186, uint32_t(4)); }); });
(void)({ const Value t185188 = P14_77866; ({ const Value t185189[] = {({ const Value t185190[] = {TX(9573)}; call(G.half2_3316, undefined, t185190, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t185188, NM(192), SITE(118492), t185189, uint32_t(4)); }); });
(void)({ const Value t185191 = P14_77866; ({ const Value t185192[] = {({ const Value t185193[] = {TX(9574)}; call(G.shut_3318, undefined, t185193, uint32_t(1)); }), TX(1408)}; invoke(t185191, NM(154), SITE(118493), t185192, uint32_t(2)); }); });
(void)({ const Value t185194 = P14_77866; ({ const Value t185195[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t185194, NM(709), SITE(118494), t185195, uint32_t(5)); }); });
(void)({ const Value t185196 = P14_77866; ({ const Value t185197[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t185196, NM(709), SITE(118495), t185197, uint32_t(5)); }); });
(void)({ const Value t185198 = P14_77866; ({ const Value t185199[] = {({ const Value t185200[] = {TX(9575)}; call(G.run4_3319, undefined, t185200, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185198, NM(1709), SITE(118496), t185199, uint32_t(4)); }); });
return undefined;
}
// function 113952
Value w13330(const Call& c) { (void)c;     Value __78576 = c[0]; Value x_78577 = c[1]; Value y_78578 = c[2]; 
return glue({Value((-num(x_78577))), TX(25), y_78578});
}
// p 114026
Value f13342(Value q2_78650, Value t_78651, Value x_78641, Value y_78642) { 
return glue({({ const Value t191071 = add(x_78641, Value((std::cos(((num(t_78651) * M_PI) / 180.0)) * num(q2_78650)))); ({ const Value t191072[] = {Value(2.0)}; invoke(t191071, NM(145), SITE(120631), t191072, uint32_t(1)); }); }), TX(25), ({ const Value t191073 = add(y_78642, Value((std::sin(((num(t_78651) * M_PI) / 180.0)) * num(q2_78650)))); ({ const Value t191074[] = {Value(2.0)}; invoke(t191073, NM(145), SITE(120632), t191074, uint32_t(1)); }); })});
}
// dash 114758
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78762 = c[0]; 
Value red_78763 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_78764 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t192394[] = {P14_78762, TX(11015), Value((-29.0)), Value((-23.4)), red_78763, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3414, undefined, t192394, uint32_t(6)); });
(void)({ const Value t192395 = P14_78762; ({ const Value t192396[] = {TX(11016), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_78764, Value(0.9)}), listed({Value(1.0), lo_78764, Value(0.25)})})}; invoke(t192395, NM(192), SITE(121130), t192396, uint32_t(4)); }); });
(void)({ const Value t192397 = P14_78762; ({ const Value t192398[] = {TX(11017), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t192397, NM(156), SITE(121131), t192398, uint32_t(4)); }); });
Value b_78765 = TX(11018);
(void)({ const Value t192399 = P14_78762; ({ const Value t192400[] = {b_78765, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t192399, NM(154), SITE(121132), t192400, uint32_t(2)); }); });
(void)({ const Value t192401 = P14_78762; ({ const Value t192402[] = {b_78765, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.7), TX(1408), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t192401, NM(192), SITE(121133), t192402, uint32_t(4)); }); });
(void)({ const Value t192403 = P14_78762; ({ const Value t192404[] = {b_78765, Value(0.5), TX(1408), Value(0.9)}; invoke(t192403, NM(156), SITE(121134), t192404, uint32_t(4)); }); });

(void)f13367((-39.0), (-22.0), (-29.4), (-18.6), P14_78762);
(void)f13367((-39.0), (-22.0), (-40.4), (-29.8), P14_78762);
(void)f13367(17.0, 34.4, (-29.4), (-18.6), P14_78762);
(void)f13367(17.0, 35.4, (-40.4), (-29.8), P14_78762);
{ double i_78771 = 0.0;
for (; (i_78771 < 4.0); (i_78771 = (i_78771 + 1.0))) {
{
(void)({ const Value t192406 = P14_78762; ({ const Value t192407[] = {({ const Value t192408[] = {Value((19.0 + (i_78771 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3402, undefined, t192408, uint32_t(5)); }), TX(1408)}; invoke(t192406, NM(154), SITE(121135), t192407, uint32_t(2)); }); });
(void)({ const Value t192409 = P14_78762; ({ const Value t192410[] = {({ const Value t192411[] = {Value((20.0 + (i_78771 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3402, undefined, t192411, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t192409, NM(154), SITE(121136), t192410, uint32_t(2)); }); });
}
} }
(void)({ const Value t192412[] = {P14_78762, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3411, undefined, t192412, uint32_t(6)); });
(void)({ const Value t192413[] = {P14_78762, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3411, undefined, t192413, uint32_t(6)); });
(void)({ const Value t192414 = P14_78762; ({ const Value t192415[] = {({ const Value t192416[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3402, undefined, t192416, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t192414, NM(154), SITE(121137), t192415, uint32_t(2)); }); });
(void)({ const Value t192417 = P14_78762; ({ const Value t192418[] = {({ const Value t192419[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3402, undefined, t192419, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t192417, NM(192), SITE(121138), t192418, uint32_t(4)); }); });
(void)({ const Value t192420[] = {P14_78762, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_3411, undefined, t192420, uint32_t(6)); });
(void)({ const Value t192421[] = {P14_78762, Value((-50.0)), Value((-24.0)), Value((-70.0)), Value(60.0), Value(6.6), Value(8.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3416, undefined, t192421, uint32_t(8)); });
(void)({ const Value t192422[] = {P14_78762, Value((-46.6)), Value((-24.0)), Value((-66.0)), Value(60.0), Value(1.6), Value(2.0), TX(1408)}; call(G.pillar_3416, undefined, t192422, uint32_t(8)); });
(void)({ const Value t192423[] = {P14_78762, Value(100.0), Value((-24.0)), Value(122.0), Value(60.0), Value(8.0), Value(10.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3416, undefined, t192423, uint32_t(8)); });
(void)({ const Value t192424[] = {P14_78762, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3415, undefined, t192424, uint32_t(5)); });
return undefined;
}
// dash 114925
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78807 = c[0]; 
(void)({ const Value t192663[] = {P14_78807, TX(11066), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3414, undefined, t192663, uint32_t(6)); });
Value p_78808 = TX(11067);
(void)({ const Value t192664 = P14_78807; ({ const Value t192665[] = {p_78808, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t192664, NM(154), SITE(121235), t192665, uint32_t(2)); }); });
(void)({ const Value t192666 = P14_78807; ({ const Value t192667[] = {p_78808, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t192666, NM(192), SITE(121236), t192667, uint32_t(4)); }); });
(void)({ const Value t192668 = P14_78807; ({ const Value t192669[] = {p_78808, Value(0.7), TX(1408), Value(0.9)}; invoke(t192668, NM(156), SITE(121237), t192669, uint32_t(4)); }); });
(void)({ const Value t192670 = P14_78807; ({ const Value t192671[] = {({ const Value t192672[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3403, undefined, t192672, uint32_t(3)); }), TX(1408)}; invoke(t192670, NM(154), SITE(121238), t192671, uint32_t(2)); }); });
{ double i_78809 = 0.0;
for (; (i_78809 < 4.0); (i_78809 = (i_78809 + 1.0))) {
{
(void)({ const Value t192674 = P14_78807; ({ const Value t192675[] = {({ const Value t192676[] = {Value((18.6 + (i_78809 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3402, undefined, t192676, uint32_t(5)); }), TX(1408)}; invoke(t192674, NM(154), SITE(121239), t192675, uint32_t(2)); }); });
(void)({ const Value t192677 = P14_78807; ({ const Value t192678[] = {({ const Value t192679[] = {Value((19.2 + (i_78809 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3402, undefined, t192679, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t192677, NM(154), SITE(121240), t192678, uint32_t(2)); }); });
}
} }
(void)({ const Value t192680 = P14_78807; ({ const Value t192681[] = {TX(11068), Value(0.5), TX(1408), Value(0.8)}; invoke(t192680, NM(156), SITE(121241), t192681, uint32_t(4)); }); });
(void)({ const Value t192682 = P14_78807; ({ const Value t192683[] = {TX(11069), Value(0.5), TX(1408), Value(0.8)}; invoke(t192682, NM(156), SITE(121242), t192683, uint32_t(4)); }); });
(void)({ const Value t192684 = P14_78807; ({ const Value t192685[] = {TX(11070), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t192684, NM(192), SITE(121243), t192685, uint32_t(4)); }); });
(void)({ const Value t192686[] = {P14_78807, Value((-58.0)), Value((-22.0)), Value((-92.0)), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3416, undefined, t192686, uint32_t(7)); });
(void)({ const Value t192687[] = {P14_78807, Value(106.0), Value((-24.0)), Value(138.0), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3416, undefined, t192687, uint32_t(7)); });
(void)({ const Value t192688[] = {P14_78807, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3415, undefined, t192688, uint32_t(5)); });
return undefined;
}
// H5 116091
Value f13417(double k_79122) { 
return glue({TX(2295), Value(((-9.6) * k_79122)), TX(25), Value((65.4 + ((k_79122 - 1.0) * 4.0))), TX(2312), Value(((-3.0) * k_79122)), TX(25), Value((66.4 + ((k_79122 - 1.0) * 4.0))), TX(183), Value((3.0 * k_79122)), TX(25), Value((66.4 + ((k_79122 - 1.0) * 4.0))), TX(183), Value((9.6 * k_79122)), TX(25), Value((65.4 + ((k_79122 - 1.0) * 4.0))), TX(2312), Value((10.6 * k_79122)), TX(25), Value(64.6), TX(183), Value((9.8 * k_79122)), TX(11479), Value((8.4 * k_79122)), TX(11480), Value((6.0 * k_79122)), TX(11481), Value((3.0 * k_79122)), TX(25), Value((52.6 - ((k_79122 - 1.0) * 6.0))), TX(2344), Value((50.4 - ((k_79122 - 1.0) * 12.0))), TX(2312), Value(((-3.0) * k_79122)), TX(25), Value((52.6 - ((k_79122 - 1.0) * 6.0))), TX(183), Value(((-6.0) * k_79122)), TX(11481), Value(((-8.4) * k_79122)), TX(11480), Value(((-9.8) * k_79122)), TX(11479), Value(((-10.6) * k_79122)), TX(25), Value(64.6), TX(183), Value(((-9.6) * k_79122)), TX(25), Value((65.4 + ((k_79122 - 1.0) * 4.0))), TX(2297)});
}
// draw 116865
Value w13439(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79328 = c[0]; 
(void)({ const Value t196024 = P14_79328; ({ const Value t196025[] = {({ const Value t196026[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t196026, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t196024, NM(156), SITE(122551), t196025, uint32_t(4)); }); });
(void)({ const Value t196027 = P14_79328; ({ const Value t196028[] = {({ const Value t196029[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t196029, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t196027, NM(156), SITE(122552), t196028, uint32_t(4)); }); });
(void)({ const Value t196030 = P14_79328; ({ const Value t196031[] = {({ const Value t196032[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3370, undefined, t196032, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t196030, NM(156), SITE(122553), t196031, uint32_t(4)); }); });
for (Walk t196033(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t196033.next();) { const Value t196034 = listOf(t196033.now()); Value x_79330 = element(t196034, 0.0); Value y_79331 = element(t196034, 1.0);
(void)({ const Value t196035 = P14_79328; ({ const Value t196036[] = {glue({TX(2295), Value((num(x_79330) * 6.0)), TX(25), Value(((num(y_79331) * 8.0) + 1.8)), TX(2296), Value((num(x_79330) * (less(y_79331, Value(0.0), 1) ? 17.0 : 12.0))), TX(25), Value(((num(y_79331) * 17.0) + 2.0)), TX(2296), Value((num(x_79330) * (less(y_79331, Value(0.0), 1) ? 17.4 : 13.6))), TX(25), Value(((num(y_79331) * 17.0) - 1.6)), TX(2296), Value((num(x_79330) * 7.0)), TX(25), Value(((num(y_79331) * 8.0) - 2.0)), TX(2297)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t196035, NM(154), SITE(122554), t196036, uint32_t(2)); }); });
}
Value H5_79329 = TX(11737);
(void)({ const Value t196037 = P14_79328; ({ const Value t196038[] = {H5_79329, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t196037, NM(154), SITE(122555), t196038, uint32_t(2)); }); });
(void)({ const Value t196039 = P14_79328; ({ const Value t196040[] = {H5_79329, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t196039, NM(192), SITE(122556), t196040, uint32_t(4)); }); });
(void)({ const Value t196041 = P14_79328; ({ const Value t196042[] = {H5_79329, Value(0.4), TX(1408), Value(0.85)}; invoke(t196041, NM(156), SITE(122557), t196042, uint32_t(4)); }); });
(void)({ const Value t196043 = P14_79328; ({ const Value t196044[] = {TX(11738), Value(0.3), TX(1408), Value(0.5)}; invoke(t196043, NM(156), SITE(122558), t196044, uint32_t(4)); }); });
(void)({ const Value t196045 = P14_79328; ({ const Value t196046[] = {({ const Value t196047[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box6_3371, undefined, t196047, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t196045, NM(154), SITE(122559), t196046, uint32_t(2)); }); });
return undefined;
}
// fold 119298
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79943 = c[0]; Value d_79944 = c[1]; Value t200610 = c[2]; if (t200610.undef()) t200610 = Value(0.34); Value a2_79945 = t200610; Value t200611 = c[3]; if (t200611.undef()) t200611 = Value(1.1); Value w_79946 = t200611; 
return (truthy(get(get(P14_79943, NM(80), SITE(124176)), NM(355), SITE(124177))) ? ({ const Value t200612 = P14_79943; ({ const Value t200613[] = {d_79944, Value((num(w_79946) * 0.34)), (truthy(({ const Value t200614[] = {P14_79943}; call(G.pale_3484, undefined, t200614, uint32_t(1)); })) ? TX(1408) : TX(1551)), Value((num(a2_79945) * (truthy(({ const Value t200615[] = {P14_79943}; call(G.pale_3484, undefined, t200615, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t200612, NM(1709), SITE(124173), t200613, uint32_t(4)); }); }) : (truthy(({ const Value t200620[] = {P14_79943}; call(G.pale_3484, undefined, t200620, uint32_t(1)); })) ? ({ const Value t200616 = P14_79943; ({ const Value t200617[] = {d_79944, Value((num(w_79946) * 0.9)), TX(1408), Value((num(a2_79945) * 0.62))}; invoke(t200616, NM(1709), SITE(124174), t200617, uint32_t(4)); }); }) : ({ const Value t200618 = P14_79943; ({ const Value t200619[] = {d_79944, w_79946, TX(1551), Value((num(a2_79945) * 0.8))}; invoke(t200618, NM(1709), SITE(124175), t200619, uint32_t(4)); }); })));
}
// draw 119607
Value w13570(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80177 = c[0]; Value L2_80178 = c[1]; Value X_80179 = c[2]; 
const Value t201194 = listOf(({ const Value t201193[] = {P14_80177, L2_80178, X_80179, made(SHAPE(1897), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3483, undefined, t201193, uint32_t(4)); })); Value x_80180 = element(t201194, 0.0); Value y_80181 = element(t201194, 1.0);
(void)({ const Value t201195[] = {P14_80177, ({ const Value t201196[] = {Value((num(x_80180) * 0.92)), Value(0.0), Value((num(x_80180) * 0.52)), Value((num(y_80181) - 2.0)), Value(4.0)}; call(G.between4_3493, undefined, t201196, uint32_t(5)); }), Value(0.0), y_80181, Value(0.08)}; call(G.raise_3486, undefined, t201195, uint32_t(5)); });
(void)({ const Value t201197[] = {P14_80177, ({ const Value t201198[] = {Value((num(x_80180) * 0.92)), Value(0.0), Value((num(x_80180) * 0.52)), Value((num(y_80181) - 2.0)), Value(4.0)}; call(G.two5_3491, undefined, t201198, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3485, undefined, t201197, uint32_t(4)); });
(void)({ const Value t201199[] = {P14_80177, Value((num(x_80180) * 1.18)), Value((num(x_80180) * 1.3)), Value(0.0), add(L2_80178, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t201199, uint32_t(8)); });
for (Walk t201200(listed({Value((-1.0)), Value(1.0)})); t201200.next();) { Value s2_80182 = t201200.now();
{
Value V3_80183 = glue({TX(2295), ({ const Value t201201[] = {Value(((num(s2_80182) * num(x_80180)) * 0.34))}; call(G.N5_3479, undefined, t201201, uint32_t(1)); }), TX(25), ({ const Value t201202[] = {Value((num(L2_80178) * 0.13))}; call(G.N5_3479, undefined, t201202, uint32_t(1)); }), TX(2296), ({ const Value t201203[] = {Value(((num(s2_80182) * num(x_80180)) * 0.74))}; call(G.N5_3479, undefined, t201203, uint32_t(1)); }), TX(25), ({ const Value t201204[] = {Value((num(L2_80178) * 0.08))}; call(G.N5_3479, undefined, t201204, uint32_t(1)); }), TX(2296), ({ const Value t201205[] = {Value(((num(s2_80182) * num(x_80180)) * 0.8))}; call(G.N5_3479, undefined, t201205, uint32_t(1)); }), TX(25), ({ const Value t201206[] = {Value((num(L2_80178) * 0.13))}; call(G.N5_3479, undefined, t201206, uint32_t(1)); }), TX(2296), ({ const Value t201207[] = {Value(((num(s2_80182) * num(x_80180)) * 0.46))}; call(G.N5_3479, undefined, t201207, uint32_t(1)); }), TX(25), ({ const Value t201208[] = {Value((num(L2_80178) * 0.2))}; call(G.N5_3479, undefined, t201208, uint32_t(1)); }), TX(2297)});
(void)({ const Value t201209 = P14_80177; ({ const Value t201210[] = {V3_80183, TX(1408), Value(0.94)}; invoke(t201209, NM(154), SITE(124263), t201210, uint32_t(3)); }); });
{ double i_80184 = 1.0;
for (; (i_80184 < 7.0); (i_80184 = (i_80184 + 1.0))) {
{
double u_80185 = (num(x_80180) * (0.38 + ((0.36 * i_80184) / 7.0)));
(void)({ const Value t201212 = P14_80177; ({ const Value t201213[] = {glue({TX(2295), ({ const Value t201214[] = {Value((num(s2_80182) * u_80185))}; call(G.N5_3479, undefined, t201214, uint32_t(1)); }), TX(25), ({ const Value t201215[] = {Value((num(L2_80178) * 0.12))}; call(G.N5_3479, undefined, t201215, uint32_t(1)); }), TX(2296), ({ const Value t201216[] = {Value((num(s2_80182) * u_80185))}; call(G.N5_3479, undefined, t201216, uint32_t(1)); }), TX(25), ({ const Value t201217[] = {Value((num(L2_80178) * 0.17))}; call(G.N5_3479, undefined, t201217, uint32_t(1)); })}), Value(0.4), TX(1551), Value(0.15)}; invoke(t201212, NM(156), SITE(124264), t201213, uint32_t(4)); }); });
}
} }
(void)({ const Value t201218 = P14_80177; ({ const Value t201219[] = {V3_80183, Value(0.6), TX(2299), Value(0.7)}; invoke(t201218, NM(156), SITE(124265), t201219, uint32_t(4)); }); });
}
}
return undefined;
}
// function 120813
Value w13708(const Call& c) { (void)c;     Value a2_80754 = c[0]; Value b_80755 = c[1]; 
return Value(({ Value t202692 = get(b_80755, NM(81), SITE(125452)); (num(t202692) - num(get(a2_80754, NM(81), SITE(125453)))); }));
}
// solids 121814
Value w13777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81292 = c[0]; Value K_81293 = c[1]; Value L2_81294 = c[2]; 
Value beam2_81295 = Value(function(w13778, "beam2", 1, {A3_81292, K_81293, L2_81294, self}, 2));
for (Walk t204200((truthy(({ const Value t204202 = get(self, NM(815), SITE(126752)); !truthy(t204202) ? t204202 : Value(!truthy(get(A3_81292, NM(3067), SITE(126753)))); })) ? ({ Arr* t204201 = array(2); spread(t204201, get(self, NM(156), SITE(126749))); t204201->push(get(self, NM(815), SITE(126750))); Value{t204201}; }) : get(self, NM(156), SITE(126751)))); t204200.next();) { Value q2_81297 = t204200.now();
{
Value o_81298 = get(q2_81297, NM(80), SITE(126754)); Value lit6_81299 = ({ const Value t204204 = (truthy(o_81298) ? ({ const Value t204203[] = {o_81298}; call(beam2_81295, undefined, t204203, uint32_t(1)); }) : get(q2_81297, NM(180), SITE(126755))); set(q2_81297, NM(206), t204204, SITE(126756)); t204204; }); Value brake_81300 = (truthy(o_81298) ? Value((less(get(o_81298, NM(510), SITE(126757)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_81297, NM(510), SITE(126758)));
(void)({ const Value t204205 = A3_81292; ({ const Value t204206[] = {get(q2_81297, NM(571), SITE(126759)), listed({get(q2_81297, NM(0), SITE(126760)), get(q2_81297, NM(33), SITE(126761)), get(q2_81297, NM(74), SITE(126762))}), get(q2_81297, NM(100), SITE(126763)), get(q2_81297, NM(143), SITE(126764)), get(q2_81297, NM(516), SITE(126765)), listed({Value((less(lit6_81299, Value(0.1), 1) ? 1.0 : 0.0)), brake_81300, lit6_81299}), K_81293, L2_81294, Value(less(get(q2_81297, NM(755), SITE(126766)), Value(260.0), 1)), get(q2_81297, NM(2879), SITE(126767))}; invoke(t204205, NM(31), SITE(126768), t204206, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t204207 = get(A3_81292, NM(3067), SITE(126769)); !truthy(t204207) ? t204207 : get(self, NM(815), SITE(126770)); }))) {
{
Value q2_81301 = get(self, NM(815), SITE(126771));
(void)({ const Value t204208 = A3_81292; ({ const Value t204209[] = {get(q2_81301, NM(571), SITE(126772)), listed({get(q2_81301, NM(0), SITE(126773)), get(q2_81301, NM(33), SITE(126774)), get(q2_81301, NM(74), SITE(126775))}), get(q2_81301, NM(100), SITE(126776)), get(q2_81301, NM(143), SITE(126777)), get(q2_81301, NM(516), SITE(126778)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81293, L2_81294, Value(3.0)}; invoke(t204208, NM(31), SITE(126779), t204209, uint32_t(9)); }); });
}
}
return undefined;
}
// function 121893
Value w13786(const Call& c) { (void)c;   const Value f3_81358 = c.fn->held_()[0]; const Value p_81360 = c.fn->held_()[1]; Box* i_81359 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t204308 = listOf(c[0]); Value u_81361 = element(t204308, 0.0); Value v_81362 = element(t204308, 1.0); Value k_81363 = c[1]; 
return ({ const Value t204309 = f3_81358; ({ const Value t204310[] = {({ Arr* t204311 = array(3); spread(t204311, p_81360); t204311->push(u_81361); t204311->push(v_81362); Value{t204311}; }), Value((num(add(Value((num(i_81359->v) * 6.0)), k_81363)) * 5.0))}; invoke(t204309, NM(150), SITE(126870), t204310, uint32_t(2)); }); });
}
// function 122127
Value w13813(const Call& c) { (void)c;   const double q2_81530 = num(c.fn->held_()[0]);  Value k_81532 = c[0]; 
return Value((num(k_81532) * q2_81530));
}
// on 122986
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value p_82047 = c[0]; Value v_82048 = c[1]; Value t_82049 = c[2]; 
Value f3_82050 = ({ const Value t206143[] = {Value(((({ Value t206144 = get(v_82048, NM(28), SITE(128494)); (num(t206144) / num(get(v_82048, NM(1908), SITE(128495)))); }) - 0.8) / 0.2))}; call(G.clamp11_3601, undefined, t206143, uint32_t(1)); }); Value I2_82051 = TX(5562);
{ double i_82052 = 0.0;
for (; (i_82052 < 10.0); (i_82052 = (i_82052 + 1.0))) {
{
bool on13_82053 = ({ double t206146 = (num(f3_82050) * 10.0); (t206146 > i_82052); }); Value c2_82054 = ((i_82052 < 4.0) ? TX(12684) : ((i_82052 < 8.0) ? TX(12685) : TX(12686)));
if (on13_82053) {
{
(void)({ const double t206147 = 0.25; set(get(p_82047, NM(0), SITE(128496)), NM(151), Value(t206147), SITE(128497)); t206147; });
(void)({ const Value t206148 = p_82047; ({ const Value t206149[] = {Value(((-5.4) + (i_82052 * 1.2))), Value((-5.0)), Value(0.8), c2_82054}; invoke(t206148, NM(207), SITE(128498), t206149, uint32_t(4)); }); });
(void)({ const double t206150 = 1.0; set(get(p_82047, NM(0), SITE(128499)), NM(151), Value(t206150), SITE(128500)); t206150; });
}
}
(void)({ const Value t206151 = p_82047; ({ const Value t206152[] = {Value(((-5.4) + (i_82052 * 1.2))), Value((-5.0)), Value(0.42), (on13_82053 ? c2_82054 : TX(197))}; invoke(t206151, NM(207), SITE(128501), t206152, uint32_t(4)); }); });
}
} }
(void)({ const Value t206153 = p_82047; ({ const Value t206154[] = {get(v_82048, NM(57), SITE(128502)), Value(0.0), Value(0.2), Value(4.6), I2_82051, made(SHAPE(997), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t206153, NM(2382), SITE(128503), t206154, uint32_t(6)); }); });
(void)({ const Value t206155 = p_82047; ({ const Value t206156[] = {Value((Jround((num(get(v_82048, NM(28), SITE(128504))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_82051, G.TALL8_3612}; invoke(t206155, NM(2382), SITE(128505), t206156, uint32_t(6)); }); });
(void)({ const Value t206157 = p_82047; ({ const Value t206158[] = {get(v_82048, NM(867), SITE(128506)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_82051, G.TALL8_3612}; invoke(t206157, NM(2382), SITE(128507), t206158, uint32_t(6)); }); });
(void)({ const Value t206159 = p_82047; ({ const Value t206160[] = {Value(Jround(num(get(v_82048, NM(1439), SITE(128508))))), Value((-4.0)), Value(2.0), Value(1.1), I2_82051, G.TALL8_3612}; invoke(t206159, NM(2382), SITE(128509), t206160, uint32_t(6)); }); });
(void)({ const Value t206161 = p_82047; ({ const Value t206162[] = {Value(Jround(num(get(v_82048, NM(2179), SITE(128510))))), Value(4.0), Value(2.0), Value(1.1), I2_82051, G.TALL8_3612}; invoke(t206161, NM(2382), SITE(128511), t206162, uint32_t(6)); }); });
(void)({ const Value t206163[] = {p_82047, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t206164 = get(v_82048, NM(28), SITE(128512)); (num(t206164) / num(get(v_82048, NM(252), SITE(128513)))); })), I2_82051, TX(12687)}; call(G.bar_3624, undefined, t206163, uint32_t(8)); });
return undefined;
}
// door 124417
Value w14058(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82805 = c[0]; 
(void)({ const Value t208037 = D9_82805; ({ const Value t208038[] = {({ const Value t208039 = D9_82805; ({ const Value t208040[] = {Value(0.0), Value(60.0)}; invoke(t208039, NM(1175), SITE(129901), t208040, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.7), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t208037, NM(192), SITE(129902), t208038, uint32_t(2)); }); });
Value I2_82806 = TX(12822);
(void)({ const Value t208041 = D9_82805; ({ const Value t208042[] = {I2_82806, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t208041, NM(154), SITE(129903), t208042, uint32_t(2)); }); });
(void)({ const Value t208043 = D9_82805; ({ const Value t208044[] = {I2_82806, Value(0.6), TX(1408), Value(0.8)}; invoke(t208043, NM(306), SITE(129904), t208044, uint32_t(4)); }); });
(void)({ const Value t208045 = D9_82805; ({ const Value t208046[] = {TX(12823), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t208045, NM(156), SITE(129905), t208046, uint32_t(4)); }); });
(void)({ const Value t208047 = D9_82805; ({ const Value t208048[] = {TX(12824), Value(0.4), TX(1408), Value(0.8)}; invoke(t208047, NM(156), SITE(129906), t208048, uint32_t(4)); }); });
(void)({ const Value t208049 = D9_82805; ({ const Value t208050[] = {TX(12825), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t208049, NM(156), SITE(129907), t208050, uint32_t(4)); }); });
(void)({ const Value t208051 = D9_82805; ({ const Value t208052[] = {({ const Value t208053 = D9_82805; ({ const Value t208054[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t208053, NM(204), SITE(129908), t208054, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t208051, NM(154), SITE(129909), t208052, uint32_t(4)); }); });
(void)({ const Value t208055 = D9_82805; ({ const Value t208056[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1551), Value(0.5), Value(2.0)}; invoke(t208055, NM(156), SITE(129910), t208056, uint32_t(5)); }); });
(void)({ const Value t208057 = D9_82805; ({ const Value t208058[] = {({ const Value t208059 = D9_82805; ({ const Value t208060[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t208059, NM(40), SITE(129911), t208060, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t208057, NM(154), SITE(129912), t208058, uint32_t(4)); }); });
(void)({ const Value t208061[] = {D9_82805, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_3652, undefined, t208061, uint32_t(5)); });
(void)({ const Value t208062 = D9_82805; ({ const Value t208063[] = {TX(12826), Value(1.8), TX(1408), Value(1.0), Value(5.0)}; invoke(t208062, NM(156), SITE(129913), t208063, uint32_t(5)); }); });
(void)({ const Value t208064 = D9_82805; ({ const Value t208065[] = {TX(12827), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t208064, NM(156), SITE(129914), t208065, uint32_t(5)); }); });
return undefined;
}
// lensOf 125910
Value w14177(const Call& c) { Globals& G = *now_; (void)c;     Value i_83246 = c[0]; 
return ({ Value t209906; t209906 = ({ const Value t209907 = element(G.BIKES3_3701, i_83246); if (t209907.none()) goto L209905; get(t209907, NM(603), SITE(131035)); }); L209905: t209906; });
}
// field 126063
Value w14183(const Call& c) { Globals& G = *now_; (void)c;      
return G.field3_3793;
}
// car 126337
Value w14280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83359 = c[0]; Value a2_83360 = c[1]; Value b_83361 = c[2]; Value s2_83362 = c[3]; Value t210065 = c[4]; if (t210065.undef()) t210065 = Value(object()); Value o_83363 = t210065; 
Value x_83364 = get(self, NM(0), SITE(131148));
(void)({ const Value t210066 = x_83364; invoke(t210066, NM(54), SITE(131149), nullptr, uint32_t(0)); });
(void)({ const Value t210067 = x_83364; ({ const Value t210068[] = {a2_83360, b_83361}; invoke(t210067, NM(153), SITE(131150), t210068, uint32_t(2)); }); });
(void)({ const Value t210069 = x_83364; ({ const Value t210070[] = {Value((1.0 / num(get(self, NM(107), SITE(131151))))), Value(((-1.0) / num(get(self, NM(107), SITE(131152)))))}; invoke(t210069, NM(128), SITE(131153), t210070, uint32_t(2)); }); });
(void)({ double t210074 = (num(get(self, NM(107), SITE(131154))) * num(s2_83362)); f1558(x_83364, i_83359, Value(0.0), Value(0.0), Value(t210074), ({ Obj* t210071 = object(3); t210071->put(NM(1072), Value(false)); copyInto(t210071, o_83363); copyInto(t210071, (({ Value t210073 = get(o_83363, NM(990), SITE(131156)); !equal(t210073, ({ 0.0; undefined; })); }) ? made(SHAPE(1981), {({ const Value t210072[] = {i_83359, get(o_83363, NM(990), SITE(131155))}; call(G.paintOf2_1073, undefined, t210072, uint32_t(2)); })}) : Value(object()))); Value{t210071}; })); });
(void)({ const Value t210075 = x_83364; invoke(t210075, NM(61), SITE(131157), nullptr, uint32_t(0)); });
return undefined;
}
// function 127013
Value w14370(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_83641 = c.fn->held_()[0]; const Value r_83638 = c.fn->held_()[1];  Value p2_83642 = c[0]; 
if (equal(n3_83641, Value(0.0))) {
(void)({ const Value t210977 = p2_83642; ({ const Value t210978[] = {({ const Value t210979[] = {r_83638}; call(G.hex9_3786, undefined, t210979, uint32_t(1)); }), TX(2431), G.INK6_3779, Value(0.003)}; invoke(t210977, NM(571), SITE(131650), t210978, uint32_t(4)); }); });
}
if (equal(n3_83641, Value(1.0))) {
{
(void)({ const Value t210980 = p2_83642; ({ const Value t210981[] = {Value(0.0), Value(0.0), r_83638, TX(2406), G.INK6_3779, Value(0.003)}; invoke(t210980, NM(80), SITE(131651), t210981, uint32_t(6)); }); });
(void)({ const Value t210982 = p2_83642; ({ const Value t210983[] = {({ const Value t210984[] = {Value((num(r_83638) * 0.48))}; call(G.hex9_3786, undefined, t210984, uint32_t(1)); }), TX(4063), Value(0.0)}; invoke(t210982, NM(571), SITE(131652), t210983, uint32_t(3)); }); });
}
}
if (equal(n3_83641, Value(2.0))) {
{
(void)({ const Value t210985 = p2_83642; ({ const Value t210986[] = {Value(0.0), Value(0.0), r_83638, TX(2430), G.INK6_3779, Value(0.003)}; invoke(t210985, NM(80), SITE(131653), t210986, uint32_t(6)); }); });
(void)({ const Value t210987 = p2_83642; ({ const Value t210988[] = {listed({listed({Value(((-num(r_83638)) * 0.7)), Value(((-num(r_83638)) * 0.3))}), listed({Value((num(r_83638) * 0.7)), Value((num(r_83638) * 0.3))})}), TX(4066), Value((num(r_83638) * 0.34))}; invoke(t210987, NM(156), SITE(131654), t210988, uint32_t(3)); }); });
}
}
if (equal(n3_83641, Value(3.0))) {
{
(void)({ const Value t210989 = p2_83642; ({ const Value t210990[] = {Value(0.0), Value(0.0), Value((num(r_83638) * 0.6)), TX(4064), G.INK6_3779, Value(0.003)}; invoke(t210989, NM(80), SITE(131655), t210990, uint32_t(6)); }); });
for (Walk t210991(listed({Value((-1.0)), Value(1.0)})); t210991.next();) { Value d_83643 = t210991.now();
(void)({ const Value t210992 = p2_83642; ({ const Value t210993[] = {Value(((num(d_83643) * num(r_83638)) * 1.12)), Value((num(r_83638) * 0.3)), Value((num(r_83638) * 0.7)), Value((num(r_83638) * 0.45)), TX(4065), G.INK6_3779, Value(0.003)}; invoke(t210992, NM(586), SITE(131656), t210993, uint32_t(7)); }); });
}
}
}
return undefined;
}
// ease9 127568
Value w14422(const Call& c) { (void)c;     Value x_83878 = c[0]; 
return Value((less(x_83878, Value(0.0), 2) ? 0.0 : (less(x_83878, Value(1.0), 3) ? 1.0 : ({ double t211421 = (num(x_83878) * num(x_83878)); (t211421 * (3.0 - (2.0 * num(x_83878)))); }))));
}
// step 127972
Value w14471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84018 = c[0]; 
Value p_84019 = get(self, NM(571), SITE(132044));
if (!truthy(p_84019)) {
{
(void)({ const bool t211768 = true; set(self, NM(825), Value(t211768), SITE(132045)); t211768; });
return undefined;
}
}
(void)({ const Value t211769 = self; const Value t211771 = get(t211769, NM(93), SITE(132046)); const Value t211772 = add(t211771, dt_84018); set(t211769, NM(93), t211772, SITE(132047)); t211772; });
Value u_84020 = get(self, NM(93), SITE(132048)); Value n3_84021 = get(self, NM(86), SITE(132049)); Value s2_84022 = get(self, NM(81), SITE(132050));
(void)({ const double t211773 = 0.0; put(n3_84021, Value(13.0), Value(t211773)); t211773; });
if (equal(get(p_84019, NM(886), SITE(132051)), TX(716))) {
{
(void)({ const Value t211774 = p_84019; ({ const Value t211775[] = {self}; invoke(t211774, NM(154), SITE(132052), t211775, uint32_t(1)); }); });
(void)({ const Value t211776 = self; invoke(t211776, NM(469), SITE(132053), nullptr, uint32_t(0)); });
return ({ const Value t211777 = self; ({ const Value t211778[] = {Value(0.0)}; invoke(t211777, NM(370), SITE(132054), t211778, uint32_t(1)); }); });
}
}
if (equal(get(p_84019, NM(886), SITE(132055)), TX(1711))) {
{
(void)({ const Value t211782 = ({ const Value t211779[] = {get(self, NM(3173), SITE(132056)), Value(({ Value t211780 = get(p_84019, NM(479), SITE(132057)); (num(t211780) * G.D5_3811); })), ({ const Value t211781[] = {Value((num(u_84020) / num(get(p_84019, NM(755), SITE(132058)))))}; call(G.ease9_3818, undefined, t211781, uint32_t(1)); })}; call(G.mix13_3817, undefined, t211779, uint32_t(3)); }); set(self, NM(613), t211782, SITE(132059)); t211782; });
(void)({ const Value t211783 = s2_84022; ({ const Value t211784[] = {get(self, NM(80), SITE(132060))}; invoke(t211783, NM(150), SITE(132061), t211784, uint32_t(1)); }); });
(void)({ const double t211785 = 0.0; put(s2_84022, Value(13.0), Value(t211785)); t211785; });
double l_84023 = (std::sin(({ Value t211787 = ({ const Value t211786[] = {Value((num(u_84020) / num(get(p_84019, NM(755), SITE(132062)))))}; call(G.clamp18_3816, undefined, t211786, uint32_t(1)); }); (num(t211787) * G.TAU60_3810); })) * 0.05);
(void)({ const Value t211788 = add(element(get(self, NM(80), SITE(132063)), 4.0), Value(Jmax(0.0, l_84023))); put(s2_84022, Value(4.0), t211788); t211788; });
(void)({ const Value t211789 = add(element(get(self, NM(80), SITE(132064)), 7.0), Value(Jmax(0.0, (-l_84023)))); put(s2_84022, Value(7.0), t211789); t211789; });
if (less(u_84020, get(p_84019, NM(755), SITE(132065)), 3)) {
(void)({ const Value t211790 = self; invoke(t211790, NM(469), SITE(132066), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_84019, NM(886), SITE(132067)), TX(13242))) {
{
(void)({ const Value t211791 = G.DO_3853; const Value t211792 = element(t211791, get(p_84019, NM(86), SITE(132068))); ({ const Value t211793[] = {n3_84021, u_84020, get(p_84019, NM(755), SITE(132069))}; call(t211792, t211791, t211793, uint32_t(3)); }); });
(void)({ const Value t211794 = self; ({ const Value t211795[] = {n3_84021, get(p_84019, NM(86), SITE(132070))}; invoke(t211794, NM(474), SITE(132071), t211795, uint32_t(2)); }); });
(void)({ const Value t211796 = self; ({ const Value t211797[] = {Value((num(u_84020) / 0.3))}; invoke(t211796, NM(373), SITE(132072), t211797, uint32_t(1)); }); });
if (less(u_84020, get(p_84019, NM(755), SITE(132073)), 3)) {
(void)({ const Value t211798 = self; invoke(t211798, NM(469), SITE(132074), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_84019, NM(886), SITE(132075)), TX(49))) {
{
double want_84024 = (less(get(p_84019, NM(85), SITE(132076)), Value(0.0), 1) ? 0.0 : 180.0); Value turn4_84025 = ({ const Value t211801 = get(p_84019, NM(3174), SITE(132077)); truthy(t211801) ? t211801 : Value(({ const double t211800 = ((std::fabs(({ Value t211799 = get(self, NM(3173), SITE(132078)); (num(t211799) - (want_84024 * G.D5_3811)); })) > 1.0) ? 0.4 : 0.2); set(p_84019, NM(3174), Value(t211800), SITE(132079)); t211800; })); });
(void)({ const Value t211804 = (less(u_84020, turn4_84025, 0) ? ({ const Value t211802[] = {get(self, NM(3173), SITE(132080)), Value((want_84024 * G.D5_3811)), ({ const Value t211803[] = {Value((num(u_84020) / num(turn4_84025)))}; call(G.ease9_3818, undefined, t211803, uint32_t(1)); })}; call(G.mix13_3817, undefined, t211802, uint32_t(3)); }) : Value((want_84024 * G.D5_3811))); set(self, NM(613), t211804, SITE(132081)); t211804; });
if (less(u_84020, Value((num(turn4_84025) * 0.5)), 0)) {
{
(void)({ const Value t211805 = self; ({ const Value t211806[] = {Value(0.0)}; invoke(t211805, NM(373), SITE(132082), t211806, uint32_t(1)); }); });
return undefined;
}
}
double dp_84026 = (truthy(get(p_84019, NM(304), SITE(132086))) ? ({ double t211809 = ({ double t211807 = (num(get(p_84019, NM(141), SITE(132083))) * num(dt_84018)); (t211807 / G.RUNLONG_3839); }); (t211809 * num(({ const Value t211808[] = {Value((0.25 + ((num(u_84020) - (num(turn4_84025) * 0.5)) * 1.6)))}; call(G.clamp18_3816, undefined, t211808, uint32_t(1)); }))); }) : ({ double t211810 = (num(get(p_84019, NM(141), SITE(132084))) * num(dt_84018)); (t211810 / num(get(p_84019, NM(190), SITE(132085)))); })); double go4_84027 = (truthy(get(p_84019, NM(304), SITE(132088))) ? (G.RUNLONG_3839 * dp_84026) : (num(get(p_84019, NM(190), SITE(132087))) * dp_84026));
(void)({ const Value t211811 = p_84019; const Value t211813 = get(t211811, NM(571), SITE(132089)); const Value t211814 = add(t211813, Value(dp_84026)); set(t211811, NM(571), t211814, SITE(132090)); t211814; });
(void)({ const Value t211815 = p_84019; const Value t211817 = get(t211815, NM(896), SITE(132091)); const Value t211818 = add(t211817, Value(go4_84027)); set(t211815, NM(896), t211818, SITE(132092)); t211818; });
(void)({ const Value t211819 = self; const Value t211821 = get(t211819, NM(0), SITE(132093)); const Value t211822 = add(t211821, Value((go4_84027 * num(get(p_84019, NM(85), SITE(132094)))))); set(t211819, NM(0), t211822, SITE(132095)); t211822; });
(void)({ Value t211823 = get(p_84019, NM(571), SITE(132096)); Value t211824 = get(p_84019, NM(449), SITE(132097)); f4172(t211823, t211824, get(p_84019, NM(304), SITE(132098)), n3_84021); });
(void)({ const Value t211825 = self; ({ const Value t211826[] = {n3_84021, TX(49)}; invoke(t211825, NM(474), SITE(132099), t211826, uint32_t(2)); }); });
(void)({ const Value t211827 = self; ({ const Value t211828[] = {Value(((num(u_84020) - (num(turn4_84025) * 0.5)) / 0.28))}; invoke(t211827, NM(373), SITE(132100), t211828, uint32_t(1)); }); });
if ((truthy(get(p_84019, NM(304), SITE(132106))) ? (({ Value t211829 = get(p_84019, NM(896), SITE(132101)); less(t211829, Value((num(get(p_84019, NM(11), SITE(132102))) - 0.35)), 3); }) && (Jmod((num(get(p_84019, NM(571), SITE(132103))) * 2.0), 1.0) < 0.24)) : ({ Value t211830 = get(p_84019, NM(571), SITE(132104)); less(t211830, Value((0.13 + (num(get(p_84019, NM(589), SITE(132105))) * 0.5))), 3); }))) {
{
double c2_84028 = ({ Value t211831 = get(p_84019, NM(571), SITE(132107)); (num(t211831) - std::floor(num(get(p_84019, NM(571), SITE(132108))))); });
(void)({ const Value t211834 = made(SHAPE(1990), {TX(4597), Value(0.42), ({ Value t211833 = get(self, NM(0), SITE(132109)); add(t211833, Value(({ Value t211832 = get(p_84019, NM(85), SITE(132110)); (num(t211832) * num(element(n3_84021, ((c2_84028 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(571), t211834, SITE(132111)); t211834; });
(void)({ const Value t211835 = get(self, NM(80), SITE(132112)); ({ const Value t211836[] = {s2_84022}; invoke(t211835, NM(150), SITE(132113), t211836, uint32_t(1)); }); });
(void)({ const Value t211837 = get(self, NM(0), SITE(132114)); set(self, NM(297), t211837, SITE(132115)); t211837; });
(void)({ const double t211838 = 0.0; set(self, NM(93), Value(t211838), SITE(132116)); t211838; });
}
}
return undefined;
}
}
if (equal(get(p_84019, NM(886), SITE(132117)), TX(4597))) {
{
(void)({ const Value t211839 = G.DO_3853; ({ const Value t211840[] = {n3_84021, Value(0.0)}; invoke(t211839, NM(600), SITE(132118), t211840, uint32_t(2)); }); });
(void)({ const Value t211841 = self; ({ const Value t211842[] = {n3_84021, TX(48)}; invoke(t211841, NM(474), SITE(132119), t211842, uint32_t(2)); }); });
(void)({ const Value t211845 = ({ const Value t211843[] = {get(self, NM(297), SITE(132120)), get(p_84019, NM(0), SITE(132121)), ({ const Value t211844[] = {Value((num(u_84020) / num(get(p_84019, NM(755), SITE(132122)))))}; call(G.ease9_3818, undefined, t211844, uint32_t(1)); })}; call(G.mix13_3817, undefined, t211843, uint32_t(3)); }); set(self, NM(0), t211845, SITE(132123)); t211845; });
(void)({ const Value t211846 = self; ({ const Value t211847[] = {Value((num(u_84020) / num(get(p_84019, NM(755), SITE(132124)))))}; invoke(t211846, NM(373), SITE(132125), t211847, uint32_t(1)); }); });
(void)({ const Value t211848 = s2_84022; const Value t211849 = Value((({ Value t211852 = element(get(self, NM(80), SITE(132126)), 3.0); less(t211852, element(get(self, NM(80), SITE(132127)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t211850 = element(t211848, t211849); const Value t211851 = add(t211850, Value((std::sin((num(({ const Value t211853[] = {Value((num(u_84020) / num(get(p_84019, NM(755), SITE(132128)))))}; call(G.clamp18_3816, undefined, t211853, uint32_t(1)); })) * M_PI)) * 0.045))); put(t211848, t211849, t211851); t211851; });
if (less(u_84020, get(p_84019, NM(755), SITE(132129)), 3)) {
(void)({ const Value t211854 = self; invoke(t211854, NM(469), SITE(132130), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_84019, NM(886), SITE(132131)), TX(13243))) {
{
(void)({ const Value t211855 = self; ({ const Value t211856[] = {p_84019, u_84020}; invoke(t211855, NM(254), SITE(132132), t211856, uint32_t(2)); }); });
if (less(u_84020, get(p_84019, NM(82), SITE(132133)), 3)) {
(void)({ const Value t211857 = self; invoke(t211857, NM(469), SITE(132134), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// call2 128394
Value w14483(const Call& c) { (void)c;     Value f3_84084 = c[0]; 
return made(SHAPE(1996), {TX(716), f3_84084});
}
// function 129825
Value w14578(const Call& c) { (void)c;   const Value x_84774 = c.fn->held_()[0]; const Value P14_84782 = c.fn->held_()[1]; const Value k_84777 = c.fn->held_()[2]; const Value hx7_84787 = c.fn->held_()[3]; const double C1_84785 = num(c.fn->held_()[4]); const double S110_84786 = num(c.fn->held_()[5]); const double hy2_84788 = num(c.fn->held_()[6]);  Value p_84800 = c[0]; Value i_84801 = c[1]; 
return ({ const Value t214345 = x_84774; ({ Arr* t214346 = array(1); spread(t214346, f14576(p_84800, 0.0, P14_84782, k_84777, hx7_84787, C1_84785, S110_84786, hy2_84788)); const Value t214346r = invoke(t214345, NM(138), SITE(134292), t214346->a, uint32_t(t214346->n)); keep(t214346); t214346r; }); });
}
// sh2 130622
Value f14632(Value v_85257, Value k_85258) { 
return ({ const Value t215574 = v_85257; ({ const Value t215575[] = {Value(function(w14633, "", 1, {k_85258}, 2))}; invoke(t215574, NM(41), SITE(135388), t215575, uint32_t(1)); }); });
}
// function 130780
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value v_85405 = c[0]; 
return ({ const Value t215853[] = {Value(Jround(num(v_85405))), Value(0.0), Value(255.0)}; call(G.clamp19_3894, undefined, t215853, uint32_t(3)); });
}
// function 131581
Value w14711(const Call& c) { (void)c;     Value c2_85714 = c[0]; 
return Value(equal(get(get(c2_85714, NM(1175), SITE(136769)), NM(3290), SITE(136770)), Value(4.0)));
}
// function 131631
Value w14736(const Call& c) { Globals& G = *now_; (void)c;     Value p_85743 = c[0]; 
return Value(({ Value t216975 = get(p_85743, NM(1), SITE(136815)); equal(t216975, get(G.D7_3940, NM(907), SITE(136816))); }));
}
// save 132072
Value w14796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3285), SITE(137376)), NM(3303), SITE(137377)), NM(2184), SITE(137378)), NM(1983), SITE(137379)))) {
(void)({ const Value t217511 = get(get(self, NM(3285), SITE(137380)), NM(1479), SITE(137381)); ({ const Value t217512[] = {add(TX(13443), get(self, NM(78), SITE(137382))), (truthy(get(get(get(get(self, NM(3285), SITE(137391)), NM(3303), SITE(137392)), NM(2184), SITE(137393)), NM(414), SITE(137394))) ? get(self, NM(93), SITE(137383)) : ({ Obj* t217513 = object(2); copyInto(t217513, get(self, NM(93), SITE(137384))); t217513->put(NM(414), ({ const Value t217516 = get(({ const Value t217514 = get(self, NM(3285), SITE(137385)); ({ const Value t217515[] = {get(self, NM(78), SITE(137386))}; invoke(t217514, NM(3325), SITE(137387), t217515, uint32_t(1)); }); }), NM(414), SITE(137388)); !t217516.none() ? t217516 : get(get(self, NM(93), SITE(137389)), NM(414), SITE(137390)); })); Value{t217513}; }))}; invoke(t217511, NM(150), SITE(137395), t217512, uint32_t(2)); }); });
} else {
(void)({ const Value t217517 = get(get(self, NM(3285), SITE(137396)), NM(1479), SITE(137397)); ({ const Value t217518[] = {add(TX(13443), get(self, NM(78), SITE(137398))), ({ Obj* t217519 = object(2); copyInto(t217519, ({ const Value t217520 = get(self, NM(3285), SITE(137399)); ({ const Value t217521[] = {get(self, NM(78), SITE(137400))}; invoke(t217520, NM(3325), SITE(137401), t217521, uint32_t(1)); }); })); t217519->put(NM(414), get(get(self, NM(93), SITE(137402)), NM(414), SITE(137403))); Value{t217519}; })}; invoke(t217517, NM(150), SITE(137404), t217518, uint32_t(2)); }); });
}
(void)({ const Value t217522 = get(self, NM(3285), SITE(137405)); invoke(t217522, NM(3305), SITE(137406), nullptr, uint32_t(0)); });
(void)({ const Value t217523 = self; invoke(t217523, NM(3304), SITE(137407), nullptr, uint32_t(0)); });
(void)({ const Value t217524[] = {get(self, NM(3326), SITE(137409))}; call(global(NM(1219), SITE(137408)), undefined, t217524, uint32_t(1)); });
(void)({ const Value t217526 = ({ const Value t217525[] = {Value(function(w14797, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(999), SITE(137410)), undefined, t217525, uint32_t(2)); }); set(self, NM(3326), t217526, SITE(137411)); t217526; });
return undefined;
}
// function 132720
Value w14843(const Call& c) { (void)c;     Value p_86016 = c[0]; 
return Value(less(get(p_86016, NM(3361), SITE(137999)), Value(1.0), 1));
}
// react 132879
Value w14855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_86064 = c[0]; Value g_86065 = c[1]; Value o_86066 = c[2]; 
if (((less(get(self, NM(3330), SITE(138226)), Value(0.15), 0) && less(pri_86064, Value(3.0), 0)) && ({ Value t218375 = ({ const Value t218374 = self; invoke(t218374, NM(1274), SITE(138227), nullptr, uint32_t(0)); }); less(t218375, Value((num(get(self, NM(3330), SITE(138228))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t218376 = self; ({ const Value t218377[] = {pri_86064, g_86065, o_86066}; invoke(t218376, NM(857), SITE(138229), t218377, uint32_t(3)); }); });
}
// function 133330
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value e_86301 = c[0]; 
return Value(({ double t219293 = ({ double t219291 = ({ Value t219288 = ({ Value t219285 = ({ const Value t219282[] = {e_86301, TX(1879)}; call(G.at9_3983, undefined, t219282, uint32_t(2)); }); add(t219285, Value(({ double t219284 = (0.6 * num(({ const Value t219283[] = {e_86301, TX(13501), TX(148)}; call(G.at9_3983, undefined, t219283, uint32_t(3)); }))); (t219284 * num(get(e_86301, NM(1582), SITE(139051)))); }))); }); (num(t219288) * num(({ Value t219287 = ({ double t219286 = (num(get(e_86301, NM(3417), SITE(139052))) * 1.2); add(Value(t219286), get(e_86301, NM(292), SITE(139053))); }); add(t219287, Value((0.25 * num(get(e_86301, NM(223), SITE(139054)))))); }))); }); (t219291 * num(({ const Value t219289 = e_86301; ({ const Value t219290[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t219289, NM(368), SITE(139055), t219290, uint32_t(3)); }); }))); }); (t219293 * num(({ const Value t219292[] = {get(e_86301, NM(70), SITE(139056)), Value(10.0), Value(15.0)}; call(G.up3_3981, undefined, t219292, uint32_t(3)); }))); }));
}
// function 133469
Value w15069(const Call& c) { Globals& G = *now_; (void)c;     Value e_86430 = c[0]; 
return Value((({ double t220263 = ({ double t220262 = ({ double t220259 = ({ Value t220257 = ({ Value t220255 = ({ const Value t220251 = e_86430; ({ const Value t220252[] = {Value(900.0)}; invoke(t220251, NM(173), SITE(139499), t220252, uint32_t(1)); }); }); add(t220255, Value((0.5 * num(({ const Value t220253 = e_86430; ({ const Value t220254[] = {TX(97)}; invoke(t220253, NM(6), SITE(139500), t220254, uint32_t(1)); }); }))))); }); (num(t220257) * num(({ const Value t220256[] = {e_86430, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_3984, undefined, t220256, uint32_t(4)); }))); }); (t220259 * num(({ const Value t220258[] = {get(e_86430, NM(70), SITE(139501)), Value(14.0), Value(19.0)}; call(G.up3_3981, undefined, t220258, uint32_t(3)); }))); }); (t220262 * num(((equal(get(e_86430, NM(62), SITE(139503)), TX(10)) || equal(get(e_86430, NM(62), SITE(139504)), TX(11))) ? Value(1.0) : ({ const Value t220260 = e_86430; ({ const Value t220261[] = {Value(125.0), Value(262.0)}; invoke(t220260, NM(368), SITE(139502), t220261, uint32_t(2)); }); })))); }); (t220263 * ((equal(get(e_86430, NM(1789), SITE(139505)), Value(6.0)) || equal(get(e_86430, NM(1789), SITE(139506)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 133480
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value e_86441 = c[0]; 
return Value((({ Value t220350 = ({ const Value t220345 = ({ const Value t220338 = e_86441; ({ const Value t220339[] = {TX(13557), Value(800.0)}; invoke(t220338, NM(2053), SITE(139537), t220339, uint32_t(2)); }); }); truthy(t220345) ? t220345 : Value((0.5 * num(({ const Value t220344 = ({ const Value t220340 = e_86441; ({ const Value t220341[] = {TX(6823), Value(800.0)}; invoke(t220340, NM(2053), SITE(139538), t220341, uint32_t(2)); }); }); truthy(t220344) ? t220344 : ({ const Value t220342 = e_86441; ({ const Value t220343[] = {TX(995), Value(800.0)}; invoke(t220342, NM(2053), SITE(139539), t220343, uint32_t(2)); }); }); })))); }); (num(t220350) * num(({ Value t220349 = get(e_86441, NM(223), SITE(139540)); add(t220349, (equal(get(e_86441, NM(62), SITE(139543)), TX(634)) ? ({ Value t220348 = get(e_86441, NM(3417), SITE(139541)); add(t220348, Value(({ double t220347 = (0.7 * num(get(e_86441, NM(292), SITE(139542)))); (t220347 * num(({ const Value t220346[] = {e_86441, Value(18.0), Value(21.5)}; call(G.hours_3984, undefined, t220346, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 133492
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value e_86452 = c[0]; 
return Value(({ double t220434 = ({ Value t220432 = ({ Value t220430 = ({ Value t220428 = ({ const Value t220425[] = {e_86452, TX(1767)}; call(G.at9_3983, undefined, t220425, uint32_t(2)); }); add(t220428, ({ const Value t220426 = e_86452; ({ const Value t220427[] = {TX(6899), Value(5000.0)}; invoke(t220426, NM(2053), SITE(139583), t220427, uint32_t(2)); }); })); }); add(t220430, Value((equal(get(e_86452, NM(62), SITE(139584)), TX(12)) ? (0.4 * num(({ const Value t220429[] = {e_86452, TX(13560), TX(7226)}; call(G.at9_3983, undefined, t220429, uint32_t(3)); }))) : 0.0))); }); (num(t220432) * num(({ const Value t220431[] = {e_86452}; call(G.week_3985, undefined, t220431, uint32_t(1)); }))); }); (t220434 * num(({ const Value t220433[] = {e_86452, Value(11.0), Value(15.5)}; call(G.hours_3984, undefined, t220433, uint32_t(3)); }))); }));
}
// run6 133519
Value w15118(const Call& c) { (void)c;     Value a2_86481 = c[0]; Value b_86482 = c[1]; 
return Value(function(w15119, "", 1, {a2_86481, b_86482}, 2));
}
// function 133608
Value w15148(const Call& c) { (void)c;     Value e_86517 = c[0]; 
return Value(({ double t220623 = ({ double t220622 = ({ Value t220619 = ({ const Value t220615 = e_86517; ({ const Value t220616[] = {TX(1708), TX(1654), TX(13502)}; invoke(t220615, NM(6), SITE(139673), t220616, uint32_t(3)); }); }); (num(t220619) * num(({ const Value t220617 = e_86517; ({ const Value t220618[] = {Value((-6.0)), Value(0.0)}; invoke(t220617, NM(350), SITE(139674), t220618, uint32_t(2)); }); }))); }); (t220622 * num(({ const Value t220620 = e_86517; ({ const Value t220621[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t220620, NM(368), SITE(139675), t220621, uint32_t(3)); }); }))); }); (t220623 * (truthy(get(e_86517, NM(2881), SITE(139676))) ? 0.5 : 1.2)); }));
}
// function 133732
Value w15264(const Call& c) { Globals& G = *now_; (void)c;     Value e_86633 = c[0]; 
return Value(({ double t221444 = ({ double t221442 = ({ double t221439 = ({ Value t221434 = ({ const Value t221430 = e_86633; ({ const Value t221431[] = {Value(125.0), Value(200.0)}; invoke(t221430, NM(368), SITE(140120), t221431, uint32_t(2)); }); }); (num(t221434) * (0.4 + (0.6 * num(({ const Value t221432 = e_86633; ({ const Value t221433[] = {Value(43.0)}; invoke(t221432, NM(24), SITE(140121), t221433, uint32_t(1)); }); }))))); }); (t221439 * num(({ Value t221438 = ({ Value t221435 = get(e_86633, NM(3417), SITE(140122)); add(t221435, get(e_86633, NM(292), SITE(140123))); }); add(t221438, Value((0.3 * num(({ const Value t221436 = e_86633; ({ const Value t221437[] = {Value(20.0), Value(40.0)}; invoke(t221436, NM(350), SITE(140124), t221437, uint32_t(2)); }); }))))); }))); }); (t221442 * num(({ const Value t221440 = e_86633; ({ const Value t221441[] = {TX(191), TX(13502), TX(13498)}; invoke(t221440, NM(6), SITE(140125), t221441, uint32_t(3)); }); }))); }); (t221444 * num(({ const Value t221443[] = {get(e_86633, NM(70), SITE(140126)), Value(10.0), Value(15.0)}; call(G.up4_4003, undefined, t221443, uint32_t(3)); }))); }));
}
// db2 134378
Value w15369(const Call& c) { (void)c;     Value x_86984 = c[0]; 
return Value(Jpow(10.0, (num(x_86984) / 20.0)));
}
// function 134471
Value w15375(const Call& c) { (void)c;     Value v_86991 = c[0]; 
return ({ const Value t222883 = get(get(v_86991, NM(571), SITE(141419)), NM(6), SITE(141420)); !truthy(t222883) ? t222883 : Value(!truthy(({ Value t222880; t222880 = ({ const Value t222881 = get(get(v_86991, NM(571), SITE(141421)), NM(141), SITE(141422)); if (t222881.none()) goto L222879; ({ const Value t222882[] = {TX(1379)}; invoke(t222881, NM(1028), SITE(141423), t222882, uint32_t(1)); }); }); L222879: t222880; }))); });
}
// function 135606
Value w15497(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_87489 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_87487 = c.fn->held_()[1]; const Value m3_87486 = c.fn->held_()[2];  const Value t224658 = c[0]; needObject(t224658); Value k_87495 = get(t224658, NM(107), SITE(143117)); Value style_87496 = get(t224658, NM(46), SITE(143118)); Value line8_87497 = get(t224658, NM(195), SITE(143119)); 
Value q2_87498 = made(SHAPE(2149), {at11_87489->v, k_87495, (truthy(line8_87497) ? get(element(r_87487, k_87495), NM(81), SITE(143120)) : get(element(m3_87486, k_87495), NM(81), SITE(143121))), (truthy(line8_87497) ? element(G.LINES4_4031, k_87495) : element(element(G.SONGS_4030, style_87496), k_87495)), add(add((truthy(line8_87497) ? TX(13620) : TX(13615)), k_87495), TX(13493)), ({ const Value t224659 = style_87496; !t224659.none() ? t224659 : TX(494); })});
(void)(at11_87489->v = ({ Value t224662 = at11_87489->v; add(t224662, ({ Value t224661 = ({ double t224660 = G.GAP3_4032; add(Value(t224660), get(q2_87498, NM(81), SITE(143122))); }); add(t224661, Value((truthy(line8_87497) ? G.LATE4_4035 : 0.0))); })); }));
return q2_87498;
}
// constructor 135748
Value w15508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87548 = c[0]; Value t224797 = c[1]; if (t224797.undef()) t224797 = get(global(NM(39), SITE(143264)), NM(1275), SITE(143265)); Value rnd5_87549 = t224797; 
(void)({ const Value t224798 = host4_87548; set(self, NM(155), t224798, SITE(143266)); t224798; });
(void)({ const Value t224799 = rnd5_87549; set(self, NM(1274), t224799, SITE(143267)); t224799; });
(void)({ const Value t224800 = made(SHAPE(2152), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(150), t224800, SITE(143268)); t224800; });
(void)({ const Value t224801 = Value(object()); set(self, NM(141), t224801, SITE(143269)); t224801; });
(void)({ const Value t224802 = Value(object()); set(self, NM(2963), t224802, SITE(143270)); t224802; });
(void)({ const double t224803 = 0.0; set(self, NM(903), Value(t224803), SITE(143271)); t224803; });
(void)({ const Value t224805 = ({ const Value t224804 = global(NM(997), SITE(143272)); invoke(t224804, NM(907), SITE(143273), nullptr, uint32_t(0)); }); set(self, NM(1971), t224805, SITE(143274)); t224805; });
(void)({ const Value t224806 = Value(array()); set(self, NM(1802), t224806, SITE(143275)); t224806; });
return self;
}
// boots 136216
Value w15585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87773 = c[0]; Value dt_87774 = c[1]; 
Value sc_87775 = get(self, NM(2108), SITE(143895)); Value open10_87776 = ({ const Value t225460 = ({ const Value t225457 = ({ const bool t225456 = less(get(t_87773, NM(1780), SITE(143896)), Value(0.0), 2); !t225456 ? Value(t225456) : get(sc_87775, NM(1884), SITE(143897)); }); !truthy(t225457) ? t225457 : Value(less(get(get(sc_87775, NM(1884), SITE(143898)), NM(988), SITE(143899)), Value(3.0), 0)); }); truthy(t225460) ? t225460 : ({ const Value t225459 = ({ const bool t225458 = less(get(t_87773, NM(1800), SITE(143900)), Value(0.0), 2); !t225458 ? Value(t225458) : get(sc_87775, NM(204), SITE(143901)); }); !truthy(t225459) ? t225459 : Value(equal(get(get(sc_87775, NM(204), SITE(143902)), NM(988), SITE(143903)), Value(1.0))); }); }); Value at11_87777 = ({ Value t225461 = get(sc_87775, NM(297), SITE(143904)); add(t225461, (less(get(t_87773, NM(1780), SITE(143908)), Value(0.0), 2) ? get(get(sc_87775, NM(99), SITE(143905)), NM(1805), SITE(143906)) : Value((num(get(sc_87775, NM(1087), SITE(143907))) * 0.5)))); });
if (!truthy(open10_87776)) {
{
(void)({ const double t225462 = 0.0; set(self, NM(1629), Value(t225462), SITE(143909)); t225462; });
(void)({ const Value t225463 = Value(array()); set(self, NM(589), t225463, SITE(143910)); t225463; });
(void)({ const Value t225464 = null; set(self, NM(2890), t225464, SITE(143911)); t225464; });
return undefined;
}
}
(void)({ const double t225467 = Jmin(1.0, num(({ Value t225466 = ({ const Value t225465 = get(self, NM(1629), SITE(143912)); truthy(t225465) ? t225465 : Value(0.0); }); add(t225466, Value((num(dt_87774) / 7.0))); }))); set(self, NM(1629), Value(t225467), SITE(143913)); t225467; });
(void)({ const Value t225468 = at11_87777; set(self, NM(3518), t225468, SITE(143914)); t225468; });
if (!truthy(get(self, NM(2890), SITE(143915)))) {
(void)({ const Value t225469 = construct(global(NM(369), SITE(143916)), nullptr, uint32_t(0)); set(self, NM(2890), t225469, SITE(143917)); t225469; });
}
Value m3_87778 = get(self, NM(1621), SITE(143918)); Value who4_87779 = ({ const Value t225472 = ({ const Value t225470 = get(sc_87775, NM(101), SITE(143919)); ({ const Value t225471[] = {Value(function(w15586, "", 1, {}, 2))}; invoke(t225470, NM(4), SITE(143920), t225471, uint32_t(1)); }); }); ({ const Value t225473[] = {Value(function(w15587, "", 1, {}, 2))}; invoke(t225472, NM(41), SITE(143921), t225473, uint32_t(1)); }); });
if (!equal(get(m3_87778, NM(0), SITE(143922)), null)) {
(void)({ const Value t225474 = who4_87779; ({ const Value t225475[] = {listed({m3_87778, get(m3_87778, NM(0), SITE(143923))})}; invoke(t225474, NM(5), SITE(143924), t225475, uint32_t(1)); }); });
}
for (Walk t225476(who4_87779); t225476.next();) { const Value t225477 = listOf(t225476.now()); Value a2_87782 = element(t225477, 0.0); Value x_87783 = element(t225477, 1.0);
{
Value f3_87784 = ({ const Value t225478 = get(self, NM(2890), SITE(143925)); ({ const Value t225479[] = {a2_87782}; invoke(t225478, NM(147), SITE(143926), t225479, uint32_t(1)); }); });
if (!truthy(f3_87784)) {
(void)({ const Value t225480 = get(self, NM(2890), SITE(143927)); ({ const Value t225481[] = {a2_87782, (f3_87784 = made(SHAPE(2172), {x_87783, Value(0.0), Value(0.0)}))}; invoke(t225480, NM(150), SITE(143928), t225481, uint32_t(2)); }); });
}
if (({ double t225482 = std::fabs((num(x_87783) - num(at11_87777))); (t225482 < (0.3 + (0.62 * num(get(self, NM(1629), SITE(143929)))))); })) {
(void)({ const double t225483 = 1.0; set(f3_87784, NM(463), Value(t225483), SITE(143930)); t225483; });
}
double d_87785 = (num(x_87783) - num(get(f3_87784, NM(0), SITE(143931))));
if ((std::fabs(d_87785) >= 0.68)) {
{
(void)({ const Value t225484 = x_87783; set(f3_87784, NM(0), t225484, SITE(143932)); t225484; });
(void)({ const Value t225485 = f3_87784; const Value t225487 = get(t225485, NM(77), SITE(143933)); const double t225488 = double(i32(num(t225487)) ^ i32(1.0)); set(t225485, NM(77), Value(t225488), SITE(143934)); t225488; });
if (less(get(f3_87784, NM(463), SITE(143935)), Value(0.1), 1)) {
{
(void)({ const Value t225489 = get(self, NM(589), SITE(143936)); ({ const Value t225490[] = {listed({x_87783, Value(Jsign(d_87785)), get(f3_87784, NM(77), SITE(143937)), get(f3_87784, NM(463), SITE(143938))})}; invoke(t225489, NM(5), SITE(143939), t225490, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(589), SITE(143940)), SITE(143941)), Value(60.0), 1)) {
(void)({ const Value t225491 = get(self, NM(589), SITE(143942)); invoke(t225491, NM(200), SITE(143943), nullptr, uint32_t(0)); });
}
(void)({ const Value t225492 = f3_87784; const Value t225494 = get(t225492, NM(463), SITE(143944)); const double t225495 = (num(t225494) * 0.86); set(t225492, NM(463), Value(t225495), SITE(143945)); t225495; });
}
}
}
}
}
}
return undefined;
}
// clamp24 137797
Value w15693(const Call& c) { (void)c;     Value x_88540 = c[0]; Value t227613 = c[1]; if (t227613.undef()) t227613 = Value(0.0); Value a2_88541 = t227613; Value t227614 = c[2]; if (t227614.undef()) t227614 = Value(1.0); Value b_88542 = t227614; 
return (less(x_88540, a2_88541, 0) ? a2_88541 : (less(x_88540, b_88542, 1) ? b_88542 : x_88540));
}
// open 137998
Value w15712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(90), SITE(145997)))) {
{
(void)({ const Value t227841 = ({ const Value t227840 = get(get(self, NM(606), SITE(145998)), NM(72), SITE(145999)); !t227840.none() ? t227840 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(72), t227841, SITE(146000)); t227841; });
(void)({ const Value t227850 = (equal(get(get(self, NM(150), SITE(146007)), NM(1309), SITE(146008)), Value(5.0)) ? ({ const Value t227843 = self; Value t227842 = get(t227843, NM(872), SITE(146001)); if (t227842.none()) { t227842 = ({ const Value t227847 = ({ Value t227845; t227845 = ({ const Value t227846 = get(self, NM(508), SITE(146003)); if (t227846.none()) goto L227844; get(t227846, NM(223), SITE(146004)); }); L227844: t227845; }); truthy(t227847) ? t227847 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t227843, NM(872), t227842, SITE(146002)); } t227842; }) : ({ const Value t227849 = ({ Value t227848 = G.DAY_4105; element(t227848, get(get(self, NM(150), SITE(146005)), NM(1309), SITE(146006))); }); truthy(t227849) ? t227849 : call(G.today_4107, undefined, nullptr, uint32_t(0)); })); set(self, NM(223), t227850, SITE(146009)); t227850; });
(void)({ const Value t227853 = ({ Value t227852 = get(self, NM(72), SITE(146010)); f251(t227852, made(SHAPE(2192), {get(self, NM(223), SITE(146011)), ({ Value t227851 = G.LANDS_2858; element(t227851, get(get(self, NM(150), SITE(146012)), NM(62), SITE(146013))); })})); }); set(self, NM(90), t227853, SITE(146014)); t227853; });
Value map_88599 = ({ const Value t227855 = get(({ Value t227854 = G.LANDS_2858; element(t227854, get(get(self, NM(150), SITE(146015)), NM(62), SITE(146016))); }), NM(41), SITE(146017)); truthy(t227855) ? t227855 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(606), SITE(146018)), NM(81), SITE(146019)), null) && !equal(({ const Value t227856 = get(get(self, NM(606), SITE(146020)), NM(41), SITE(146021)); truthy(t227856) ? t227856 : Value(1.0); }), map_88599))) {
(void)({ const double t227858 = ({ Value t227857 = get(self, NM(90), SITE(146022)); f247(t227857, get(self, NM(1680), SITE(146023))); }); set(self, NM(1680), Value(t227858), SITE(146024)); t227858; });
}
(void)({ const Value t227860 = ({ const Value t227859[] = {get(self, NM(90), SITE(146025))}; construct(G.Dock_4077, t227859, uint32_t(1)); }); set(self, NM(850), t227860, SITE(146026)); t227860; });
(void)({ const Value t227861 = self; ({ const Value t227862[] = {Value(true)}; invoke(t227861, NM(54), SITE(146027), t227862, uint32_t(1)); }); });
}
}
if (({ Value t227866 = ({ Value t227864; t227864 = ({ const Value t227865 = get(self, NM(2107), SITE(146028)); if (t227865.none()) goto L227863; get(t227865, NM(90), SITE(146029)); }); L227863: t227864; }); !equal(t227866, get(self, NM(90), SITE(146030))); })) {
{
(void)({ const Value t227868 = ({ const Value t227867[] = {made(SHAPE(2193), {get(self, NM(90), SITE(146031)), get(get(self, NM(150), SITE(146032)), NM(383), SITE(146033)), get(self, NM(150), SITE(146034))})}; construct(G.Weather_1279, t227867, uint32_t(1)); }); set(self, NM(2107), t227868, SITE(146035)); t227868; });
if (truthy(({ const bool t227873 = ({ Value t227872 = ({ Value t227870; t227870 = ({ const Value t227871 = get(self, NM(508), SITE(146036)); if (t227871.none()) goto L227869; get(t227871, NM(383), SITE(146037)); }); L227869: t227870; }); equal(t227872, get(get(self, NM(150), SITE(146038)), NM(383), SITE(146039))); }); !t227873 ? Value(t227873) : get(get(self, NM(508), SITE(146040)), NM(907), SITE(146041)); }))) {
(void)({ const Value t227874 = get(self, NM(2107), SITE(146042)); ({ const Value t227875[] = {get(get(self, NM(508), SITE(146043)), NM(907), SITE(146044)), Value(0.0)}; invoke(t227874, NM(335), SITE(146045), t227875, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(150), SITE(146046)), NM(383), SITE(146047)), Value(2.0))) {
{
(void)({ Value t227879 = get(self, NM(2107), SITE(146052)); ({ const Value t227878 = get(({ const Value t227876 = get(self, NM(90), SITE(146048)); ({ const Value t227877[] = {get(self, NM(1680), SITE(146049)), Value(12.0)}; invoke(t227876, NM(6), SITE(146050), t227877, uint32_t(2)); }); }), NM(70), SITE(146051)); set(t227879, NM(2386), t227878, SITE(146053)); t227878; }); });
(void)({ const Value t227880 = get(self, NM(2107), SITE(146054)); ({ const Value t227881[] = {Value(2.0), Value(true)}; invoke(t227880, NM(421), SITE(146055), t227881, uint32_t(2)); }); });
}
}
}
(void)({ const Value t227882 = self; invoke(t227882, NM(1223), SITE(146056), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227883 = get(self, NM(2107), SITE(146057)); ({ const Value t227884[] = {get(self, NM(150), SITE(146058))}; invoke(t227883, NM(1661), SITE(146059), t227884, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(68), SITE(146060)), null) && !looseEqual(({ Value t227886; t227886 = ({ const Value t227887 = get(self, NM(508), SITE(146061)); if (t227887.none()) goto L227885; get(t227887, NM(68), SITE(146062)); }); L227885: t227886; }), null))) {
(void)({ const Value t227888 = get(get(self, NM(508), SITE(146063)), NM(68), SITE(146064)); set(self, NM(68), t227888, SITE(146065)); t227888; });
}
(void)({ const Value t227889 = null; set(self, NM(508), t227889, SITE(146066)); t227889; });
if (looseEqual(get(self, NM(68), SITE(146067)), null)) {
(void)({ const Value t227892 = ({ const Value t227890[] = {get(self, NM(90), SITE(146068)), get(get(self, NM(150), SITE(146069)), NM(68), SITE(146070)), made(SHAPE(2194), {(({ Value t227891 = get(get(self, NM(150), SITE(146074)), NM(383), SITE(146075)); equal(t227891, Value(G.LIVE2_1261)); }) ? f1816(get(get(get(self, NM(2107), SITE(146071)), NM(897), SITE(146072)), NM(2687), SITE(146073)), undefined) : null)})}; call(G.startAt_5454, undefined, t227890, uint32_t(3)); }); set(self, NM(68), t227892, SITE(146076)); t227892; });
}
return undefined;
}
// word_ 138376
Value w15755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88727 = c[0]; 
Value f3_88728 = get(self, NM(414), SITE(146697)); Value d_88729 = Value(function(w15756, "d", 1, {}, 2)); bool full_88730 = ({ Value t228403 = get(t_88727, NM(2242), SITE(146698)); less(t228403, Value((num(({ const Value t228402 = get(self, NM(3285), SITE(146699)); invoke(t228402, NM(1938), SITE(146700), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_88731 = add(({ const Value t228404 = get(f3_88728, NM(850), SITE(146701)); !t228404.none() ? t228404 : Value(0.0); }), Value(1.0));
Value self2_88733 = ({ const bool t228408 = !!truthy(({ Value t228406; t228406 = ({ const Value t228407 = get(self, NM(3547), SITE(146702)); if (t228407.none()) goto L228405; get(t228407, NM(1657), SITE(146703)); }); L228405: t228406; })); !t228408 ? Value(t228408) : get(get(self, NM(850), SITE(146704)), NM(404), SITE(146705)); }); bool quiet3_88734 = equal(({ Value t228410; t228410 = ({ const Value t228412 = get(({ const Value t228411 = get(self, NM(3285), SITE(146706)); invoke(t228411, NM(3543), SITE(146707), nullptr, uint32_t(0)); }), NM(2184), SITE(146708)); if (t228412.none()) goto L228409; get(t228412, NM(831), SITE(146709)); }); L228409: t228410; }), Value(2.0));
if (truthy(({ const Value t228416 = ({ const Value t228415 = ({ const Value t228414 = ({ const Value t228413 = self2_88733; !truthy(t228413) ? t228413 : Value(!equal(get(f3_88728, NM(494), SITE(146710)), TX(18))); }); !truthy(t228414) ? t228414 : Value(!equal(get(f3_88728, NM(494), SITE(146711)), TX(638))); }); !truthy(t228415) ? t228415 : Value(!equal(get(f3_88728, NM(494), SITE(146712)), TX(639))); }); !truthy(t228416) ? t228416 : Value((std::fabs(num(get(t_88727, NM(1739), SITE(146713)))) > 0.5)); }))) {
return (quiet3_88734 ? null : listed({(less(get(({ const Value t228417 = get(self, NM(3285), SITE(146714)); invoke(t228417, NM(3543), SITE(146715), nullptr, uint32_t(0)); }), NM(1751), SITE(146716)), Value(0.05), 1) ? TX(13730) : TX(13731)), TX(2609)}));
}
{
Value w_88741 = ({ const Value t228422 = ({ const bool t228418 = !truthy(get(self, NM(892), SITE(146717))); !t228418 ? Value(t228418) : get(self, NM(90), SITE(146718)); }); !truthy(t228422) ? t228422 : ({ const Value t228420 = get(get(({ const Value t228419[] = {get(self, NM(90), SITE(146719))}; call(G.liveOf_1422, undefined, t228419, uint32_t(1)); }), NM(555), SITE(146720)), NM(522), SITE(146721)); ({ const Value t228421[] = {d_88729, (truthy(get(self, NM(2235), SITE(146723))) ? (truthy(get(self, NM(2266), SITE(146722))) ? TX(35) : TX(32)) : TX(26))}; invoke(t228420, NM(1476), SITE(146724), t228421, uint32_t(2)); }); }); });
if (truthy(w_88741)) {
return w_88741;
}
}
bool rest5_88735 = equal(({ Value t228424; t228424 = ({ const Value t228425 = get(f3_88728, NM(496), SITE(146725)); if (t228425.none()) goto L228423; get(t228425, NM(9), SITE(146726)); }); L228423: t228424; }), TX(18)); Value key7_88736 = ({ const Value t228430 = ({ Value t228427; t228427 = ({ const Value t228428 = get(self, NM(3285), SITE(146727)); const Value t228429 = get(t228428, NM(167), SITE(146728)); if (t228429.none()) goto L228426; call(t228429, t228428, nullptr, uint32_t(0)); }); L228426: t228427; }); truthy(t228430) ? t228430 : TX(4599); }); bool low__88737 = less(get(t_88727, NM(2251), SITE(146729)), Value(30.0), 0);
if (truthy(get(self, NM(892), SITE(146730)))) {
return (equal(get(get(self, NM(892), SITE(146733)), NM(9), SITE(146734)), TX(1146)) ? listed({TX(13732), TX(26)}) : (truthy(get(get(self, NM(892), SITE(146731)), NM(928), SITE(146732))) ? listed({TX(13733), TX(26)}) : listed({glue({TX(13734), key7_88736, TX(13735)}), TX(2609)})));
}
if ((rest5_88735 && !equal(get(f3_88728, NM(494), SITE(146735)), TX(189)))) {
{
if (equal(get(f3_88728, NM(494), SITE(146736)), TX(18))) {
return listed({glue({key7_88736, TX(13736), key7_88736, TX(13737)}), TX(2609)});
}
if (equal(get(f3_88728, NM(494), SITE(146737)), TX(3))) {
return ((less(get(f3_88728, NM(3528), SITE(146742)), Value((-3.0)), 0) && less(get(t_88727, NM(1739), SITE(146743)), Value(12.0), 1)) ? null : (less(get(f3_88728, NM(3528), SITE(146741)), Value(3.0), 1) ? listed({glue({TX(13738), f15757(get(f3_88728, NM(3528), SITE(146738)))}), TX(2609)}) : (less(get(f3_88728, NM(3528), SITE(146740)), Value((-3.0)), 0) ? listed({glue({TX(13739), f15757(get(f3_88728, NM(3528), SITE(146739))), TX(13740)}), TX(4575)}) : listed({TX(13741), TX(2609)}))));
}
if (equal(get(f3_88728, NM(494), SITE(146744)), TX(2571))) {
return listed({TX(13718), TX(2609)});
}
if (equal(get(f3_88728, NM(494), SITE(146745)), TX(13463))) {
return listed({TX(13742), TX(4575)});
}
if (truthy(({ const Value t228431 = get(get(self, NM(850), SITE(146746)), NM(404), SITE(146747)); truthy(t228431) ? t228431 : Value(less(get(f3_88728, NM(3528), SITE(146748)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(850), SITE(146749)), NM(335), SITE(146750)))) {
return null;
}
if ((((less(get(t_88727, NM(2242), SITE(146751)), Value(0.0), 1) && !low__88737) && !truthy(({ Value t228433; t228433 = ({ const Value t228434 = get(get(self, NM(90), SITE(146752)), NM(1362), SITE(146753)); if (t228434.none()) goto L228432; ({ const Value t228435[] = {get(self, NM(1680), SITE(146754)), d_88729}; invoke(t228434, NM(1476), SITE(146755), t228435, uint32_t(2)); }); }); L228432: t228433; }))) && (equal(get(f3_88728, NM(494), SITE(146756)), TX(191)) || equal(get(f3_88728, NM(494), SITE(146757)), TX(192))))) {
return listed({glue({TX(13743), f15756(get(f3_88728, NM(3528), SITE(146758))), TX(2585), (equal(key7_88736, TX(4599)) ? TX(13744) : key7_88736), TX(13745)}), TX(26)});
}
}
}
if ((rest5_88735 && !equal(get(f3_88728, NM(494), SITE(146759)), TX(189)))) {
{
if (less(get(t_88727, NM(2242), SITE(146760)), Value(0.0), 2)) {
return (less(get(t_88727, NM(1739), SITE(146761)), Value(2.0), 0) ? listed({TX(13746), TX(2577)}) : listed({TX(13747), TX(2577)}));
}
Value h4_88742 = ({ Value t228437; t228437 = ({ const Value t228438 = get(get(self, NM(90), SITE(146762)), NM(1362), SITE(146763)); if (t228438.none()) goto L228436; ({ const Value t228439[] = {get(self, NM(1680), SITE(146764)), d_88729}; invoke(t228438, NM(1476), SITE(146765), t228439, uint32_t(2)); }); }); L228436: t228437; });
if (truthy(h4_88742)) {
return h4_88742;
}
if (low__88737) {
{
Value n4_88743 = ({ const Value t228440 = get(self, NM(90), SITE(146766)); ({ const Value t228441[] = {get(self, NM(1680), SITE(146767)), TX(17)}; invoke(t228440, NM(371), SITE(146768), t228441, uint32_t(2)); }); });
return (truthy(n4_88743) ? listed({glue({TX(13748), f15756(Value(({ Value t228442 = get(n4_88743, NM(81), SITE(146769)); (num(t228442) - num(get(self, NM(1680), SITE(146770)))); })))}), TX(4575)}) : null);
}
}
return null;
}
}
if (truthy(({ const Value t228444 = ({ const Value t228443 = get(get(self, NM(850), SITE(146771)), NM(335), SITE(146772)); !truthy(t228443) ? t228443 : Value(!truthy(get(get(self, NM(850), SITE(146773)), NM(404), SITE(146774)))); }); !truthy(t228444) ? t228444 : Value((equal(get(f3_88728, NM(494), SITE(146775)), TX(191)) || equal(get(f3_88728, NM(494), SITE(146776)), TX(192)))); }))) {
return null;
}
if (equal(get(f3_88728, NM(494), SITE(146777)), TX(637))) {
return listed({TX(13749), TX(2609)});
}
if (truthy(({ const Value t228450 = ({ const bool t228445 = equal(get(f3_88728, NM(494), SITE(146778)), TX(3)); !t228445 ? Value(t228445) : get(get(self, NM(850), SITE(146779)), NM(404), SITE(146780)); }); !truthy(t228450) ? t228450 : ({ Value t228447; t228447 = ({ const Value t228449 = get(({ const Value t228448 = get(self, NM(3285), SITE(146781)); invoke(t228448, NM(3543), SITE(146782), nullptr, uint32_t(0)); }), NM(2184), SITE(146783)); if (t228449.none()) goto L228446; get(t228449, NM(850), SITE(146784)); }); L228446: t228447; }); }))) {
return (less(get(f3_88728, NM(3528), SITE(146788)), Value(1.5), 1) ? listed({glue({TX(13750), n3_88731, TX(3206), f15757(get(f3_88728, NM(3528), SITE(146785)))}), TX(2609)}) : (less(get(f3_88728, NM(3528), SITE(146787)), Value((-1.5)), 0) ? listed({glue({TX(13739), f15757(get(f3_88728, NM(3528), SITE(146786))), TX(13751), n3_88731}), TX(4575)}) : listed({glue({TX(13752), n3_88731}), TX(2609)})));
}
if (equal(get(f3_88728, NM(494), SITE(146789)), TX(2571))) {
return listed({(truthy(({ Value t228452; t228452 = ({ const Value t228454 = get(({ const Value t228453 = get(self, NM(3285), SITE(146790)); invoke(t228453, NM(3543), SITE(146791), nullptr, uint32_t(0)); }), NM(2184), SITE(146792)); if (t228454.none()) goto L228451; get(t228454, NM(850), SITE(146793)); }); L228451: t228452; })) ? TX(13719) : TX(13753)), TX(2609)});
}
if (equal(get(f3_88728, NM(494), SITE(146794)), TX(639))) {
return listed({TX(13754), TX(2609)});
}
if ((equal(get(f3_88728, NM(494), SITE(146795)), TX(638)) && !less(get(self, NM(1970), SITE(146796)), Value(1.0), 3))) {
return listed({TX(4676), TX(2609)});
}
if (equal(get(f3_88728, NM(494), SITE(146797)), TX(13463))) {
return listed({TX(13742), TX(4575)});
}
if (less(get(t_88727, NM(2242), SITE(146798)), Value(0.0), 2)) {
return (less(get(t_88727, NM(1739), SITE(146799)), Value(2.0), 0) ? listed({TX(13746), TX(2577)}) : listed({TX(13747), TX(2577)}));
}
{
Value h4_88744 = ({ Value t228456; t228456 = ({ const Value t228457 = get(get(self, NM(90), SITE(146800)), NM(1362), SITE(146801)); if (t228457.none()) goto L228455; ({ const Value t228458[] = {get(self, NM(1680), SITE(146802)), d_88729}; invoke(t228457, NM(1476), SITE(146803), t228458, uint32_t(2)); }); }); L228455: t228456; });
if (truthy(h4_88744)) {
return h4_88744;
}
Value l_88745 = ({ Value t228460; t228460 = ({ const Value t228461 = get(get(self, NM(90), SITE(146804)), NM(62), SITE(146805)); const Value t228462 = get(t228461, NM(3557), SITE(146806)); if (t228462.none()) goto L228459; ({ const Value t228463[] = {get(self, NM(90), SITE(146807)), get(self, NM(1680), SITE(146808))}; call(t228462, t228461, t228463, uint32_t(2)); }); }); L228459: t228460; });
if (truthy(l_88745)) {
return listed({l_88745, TX(26)});
}
}
if (less(get(self, NM(1970), SITE(146809)), Value(0.0), 1)) {
return (full_88730 ? listed({TX(13754), TX(2609)}) : listed({glue({({ const Value t228464 = G.U_107; ({ const Value t228465[] = {TX(4694), get(self, NM(1970), SITE(146810))}; invoke(t228464, NM(81), SITE(146811), t228465, uint32_t(2)); }); }), TX(13755)}), TX(2609)}));
}
if (full_88730) {
return null;
}
bool low9_88738 = less(get(t_88727, NM(2251), SITE(146812)), Value(30.0), 0);
if (truthy(({ const Value t228470 = ({ Value t228467; t228467 = ({ const Value t228469 = get(({ const Value t228468 = get(self, NM(3285), SITE(146813)); invoke(t228468, NM(3543), SITE(146814), nullptr, uint32_t(0)); }), NM(2184), SITE(146815)); if (t228469.none()) goto L228466; get(t228469, NM(850), SITE(146816)); }); L228466: t228467; }); !truthy(t228470) ? t228470 : Value((equal(get(f3_88728, NM(494), SITE(146817)), TX(191)) || equal(get(f3_88728, NM(494), SITE(146818)), TX(192)))); }))) {
return listed({glue({TX(13756), f15756(get(f3_88728, NM(3528), SITE(146819))), TX(13757), (truthy(get(self, NM(2235), SITE(146821))) ? glue({TX(13758), (truthy(get(self, NM(2266), SITE(146820))) ? TX(35) : TX(32))}) : TX(26)), TX(13759)}), (low9_88738 ? TX(4575) : TX(26))});
}
if (((equal(get(f3_88728, NM(494), SITE(146822)), TX(191)) || equal(get(f3_88728, NM(494), SITE(146823)), TX(3))) || equal(get(f3_88728, NM(494), SITE(146824)), TX(190)))) {
return (truthy(get(get(self, NM(850), SITE(146830)), NM(404), SITE(146831))) ? (truthy(get(self, NM(3542), SITE(146825))) ? listed({TX(13754), TX(2609)}) : listed({TX(13760), TX(2609)})) : (equal(get(f3_88728, NM(494), SITE(146829)), TX(191)) ? listed({glue({TX(13756), f15756(get(f3_88728, NM(3528), SITE(146826))), TX(13757), (truthy(get(self, NM(2235), SITE(146828))) ? glue({TX(13758), (truthy(get(self, NM(2266), SITE(146827))) ? TX(35) : TX(32))}) : TX(26)), TX(13759)}), (low9_88738 ? TX(4575) : TX(26))}) : null));
}
if (equal(get(f3_88728, NM(494), SITE(146832)), TX(192))) {
return listed({glue({TX(13756), f15756(get(f3_88728, NM(3528), SITE(146833))), TX(13757), (truthy(get(self, NM(2235), SITE(146835))) ? glue({TX(13758), (truthy(get(self, NM(2266), SITE(146834))) ? TX(35) : TX(32))}) : TX(26)), TX(13759)}), (low9_88738 ? TX(4575) : TX(26))});
}
if (low9_88738) {
{
Value n4_88746 = ({ const Value t228471 = get(self, NM(90), SITE(146836)); ({ const Value t228472[] = {get(self, NM(1680), SITE(146837)), TX(17)}; invoke(t228471, NM(371), SITE(146838), t228472, uint32_t(2)); }); });
return (truthy(n4_88746) ? listed({glue({TX(13748), f15756(Value(({ Value t228473 = get(n4_88746, NM(81), SITE(146839)); (num(t228473) - num(get(self, NM(1680), SITE(146840)))); })))}), TX(4575)}) : null);
}
}
return null;
}
// lasting 139187
Value w15851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89053 = c[0]; Value dt_89054 = c[1]; Value road6_89055 = c[2]; 
Box* s2_89056 = box(Value(0.0)); Box* w_89057 = box(Value(0.0));
double v_89059 = std::fabs(num(({ const Value t229448 = get(t_89053, NM(1739), SITE(147816)); truthy(t229448) ? t229448 : Value(0.0); }))); Value beat3_89060 = Value(function(w15853, "beat3", 1, {self}, 2));
if ((less(get(t_89053, NM(2254), SITE(147817)), Value(0.0), 1) && !less(get(t_89053, NM(2178), SITE(147818)), Value(0.0), 1))) {
(void)f15852((truthy(({ const Value t229449[] = {Value(5.0)}; call(beat3_89060, undefined, t229449, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_89056, w_89057);
}
double slip3_89061 = std::fabs(num(({ const Value t229450 = get(t_89053, NM(1900), SITE(147819)); truthy(t229450) ? t229450 : Value(0.0); })));
if ((((slip3_89061 > 0.12) && (std::fabs(num(({ const Value t229451 = get(t_89053, NM(2366), SITE(147820)); truthy(t229451) ? t229451 : Value(0.0); }))) > (v_89059 + 4.0))) && less(get(t_89053, NM(2364), SITE(147821)), Value(0.1), 1))) {
(void)({ double t229454 = (0.1 + (0.22 * num(({ const Value t229452[] = {Value(slip3_89061)}; call(G.clamp27_4133, undefined, t229452, uint32_t(1)); })))); f15852(t229454, (0.22 + (0.5 * num(({ const Value t229453[] = {Value(slip3_89061)}; call(G.clamp27_4133, undefined, t229453, uint32_t(1)); })))), s2_89056, w_89057); });
}
if (less(get(t_89053, NM(2261), SITE(147822)), Value(0.0), 1)) {
(void)({ double t229457 = (truthy(({ const Value t229455[] = {Value(12.0)}; call(beat3_89060, undefined, t229455, uint32_t(1)); })) ? 0.42 : 0.08); f15852(t229457, (truthy(({ const Value t229456[] = {Value(12.0)}; call(beat3_89060, undefined, t229456, uint32_t(1)); })) ? 0.5 : 0.1), s2_89056, w_89057); });
} else {
if ((less(get(t_89053, NM(945), SITE(147823)), Value(0.0), 1) && (v_89059 > 5.0))) {
(void)f15852(0.38, 0.3, s2_89056, w_89057);
}
}
{
double c2_89065 = (1.0 - num(({ const Value t229458 = get(t_89053, NM(1808), SITE(147824)); !t229458.none() ? t229458 : Value(1.0); }))); Value x_89066 = ({ const Value t229459[] = {Value((c2_89065 * 1.15))}; call(G.clamp27_4133, undefined, t229459, uint32_t(1)); }); double grip_89067 = Jpow((1.0 - ({ double t229460 = (num(x_89066) * num(x_89066)); (t229460 * (3.0 - (2.0 * num(x_89066)))); })), 1.5); bool half5_89068 = (((less(get(t_89053, NM(2178), SITE(147825)), Value(0.0), 1) && !equal(({ const Value t229461 = get(t_89053, NM(57), SITE(147826)); truthy(t229461) ? t229461 : Value(0.0); }), Value(0.0))) && (c2_89065 > 0.3)) && (c2_89065 < 0.8));
if (truthy(({ const Value t229463 = ({ const bool t229462 = half5_89068; !t229462 ? Value(t229462) : get(self, NM(445), SITE(147827)); }); !truthy(t229463) ? t229463 : Value((grip_89067 > 0.03)); }))) {
{
(void)({ const bool t229464 = false; set(self, NM(445), Value(t229464), SITE(147828)); t229464; });
(void)({ const Value t229465 = self; ({ const Value t229466[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t229465, NM(823), SITE(147829), t229466, uint32_t(3)); }); });
}
}
if ((c2_89065 > 0.8)) {
(void)({ const bool t229467 = true; set(self, NM(445), Value(t229467), SITE(147830)); t229467; });
}
if ((half5_89068 && (less(get(t_89053, NM(3593), SITE(147831)), Value(0.0), 1) || (v_89059 < 8.0)))) {
{
double r_89069 = (0.75 + (0.25 * std::sin((num(get(self, NM(798), SITE(147832))) * 73.0))));
(void)f15852((0.05 * r_89069), ((0.1 + (0.22 * num(({ const Value t229468[] = {Value((grip_89067 * 3.0))}; call(G.clamp27_4133, undefined, t229468, uint32_t(1)); })))) * r_89069), s2_89056, w_89057);
}
}
}
if ((less(get(t_89053, NM(2160), SITE(147833)), Value(0.0), 1) && less(get(t_89053, NM(2178), SITE(147834)), Value(0.0), 1))) {
(void)f15852(0.1, (truthy(({ const Value t229469[] = {Value(14.0)}; call(beat3_89060, undefined, t229469, uint32_t(1)); })) ? 0.42 : 0.1), s2_89056, w_89057);
}
if ((less(get(t_89053, NM(1939), SITE(147835)), Value(0.0), 1) && (v_89059 > 4.0))) {
{
Value f3_89070 = ({ const Value t229470[] = {Value((v_89059 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp27_4133, undefined, t229470, uint32_t(3)); });
(void)f15852((truthy(({ const Value t229471[] = {f3_89070}; call(beat3_89060, undefined, t229471, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_89056, w_89057);
}
}
if (truthy(road6_89055)) {
{
double q2_89071 = ({ Value t229475 = ({ const Value t229472[] = {({ const Value t229473 = get(road6_89055, NM(2078), SITE(147836)); truthy(t229473) ? t229473 : Value(0.0); })}; call(G.clamp27_4133, undefined, t229472, uint32_t(1)); }); (num(t229475) * num(({ const Value t229474[] = {Value((v_89059 / 35.0))}; call(G.clamp27_4133, undefined, t229474, uint32_t(1)); }))); });
if ((q2_89071 > 0.04)) {
{
double r_89072 = (0.7 + ({ double t229476 = (0.3 * std::sin((num(get(self, NM(798), SITE(147837))) * 41.0))); (t229476 * std::sin((num(get(self, NM(798), SITE(147838))) * 27.3))); }));
(void)f15852(((0.42 * q2_89071) * r_89072), ((0.3 * q2_89071) * r_89072), s2_89056, w_89057);
}
}
if (truthy(({ const Value t229478 = ({ const Value t229477 = get(road6_89055, NM(257), SITE(147839)); !truthy(t229477) ? t229477 : Value((v_89059 > 15.0)); }); !truthy(t229478) ? t229478 : Value((v_89059 < 150.0)); }))) {
(void)({ const Value t229479 = self; ({ const Value t229480[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t229479, NM(823), SITE(147840), t229480, uint32_t(3)); }); });
}
}
}
return listed({s2_89056->v, w_89057->v});
}
// stamp2 140196
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89244 = c[0]; 
return ({ double t229776 = ({ double t229775 = (num(get(s2_89244, NM(368), SITE(148060))) - 1.0); (t229775 * G.WEEKS_4144); }); add(Value(t229776), get(s2_89244, NM(1789), SITE(148061))); });
}
// ofWorth 140313
Value w15966(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89296 = c[0]; Value k_89297 = c[1]; 
return ({ const Value t229874[] = {Value((f4395(car3_89296) * num(k_89297)))}; call(G.round52_4151, undefined, t229874, uint32_t(1)); });
}
// clean 140631
Value w15987(const Call& c) { (void)c;     Value s2_89335 = c[0]; Value t229978 = c[1]; if (t229978.undef()) t229978 = Value(6.0); Value n3_89336 = t229978; 
return made(SHAPE(2235), {TX(2938), n3_89336, glue({n3_89336, TX(13859)}), Value(true)});
}
// text 140700
Value w16022(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89374 = c[0]; 
Value c2_89375 = ({ const Value t230031 = get(s2_89374, NM(1363), SITE(148239)); ({ const Value t230032[] = {Value(function(w16023, "", 1, {s2_89374}, 2))}; invoke(t230031, NM(326), SITE(148240), t230032, uint32_t(1)); }); });
return glue({TX(13884), ({ const Value t230033[] = {get(c2_89375, NM(78), SITE(148241))}; call(G.ours2_4170, undefined, t230033, uint32_t(1)); }), TX(13885), ({ const Value t230034[] = {({ const Value t230035[] = {Value(f4395(c2_89375))}; call(G.round52_4151, undefined, t230035, uint32_t(1)); })}; call(G.money_4150, undefined, t230034, uint32_t(1)); }), TX(13886)});
}
// text 140706
Value w16033(const Call& c) { (void)c;      
return TX(13892);
}
// function 140714
Value w16060(const Call& c) { (void)c;     Value x_89393 = c[0]; 
return Value(!truthy(get(x_89393, NM(1763), SITE(148278))));
}
// function 142739
Value w16293(const Call& c) { (void)c;   const Value s2_89932 = c.fn->held_()[0];  Value k2_89943 = c[0]; 
return element(get(s2_89932, NM(57), SITE(150239)), k2_89943);
}
// function 142811
Value w16351(const Call& c) { (void)c;     Value x_90037 = c[0]; 
return element(x_90037, 1.0);
}
// function 143118
Value w16414(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_90204 = c.fn->held_()[0]; const Value S37_90203 = c.fn->held_()[1]; const Value car3_90200 = c.fn->held_()[2]; const Value broke_90201 = c.fn->held_()[3];   
Value t2_90207 = get(host4_90204, NM(907), SITE(151259));
if ((({ Value t233068 = get(S37_90203, NM(2177), SITE(151260)); equal(t233068, get(car3_90200, NM(78), SITE(151261))); }) && (less(get(t2_90207, NM(1780), SITE(151262)), Value(0.0), 2) || less(get(t2_90207, NM(1800), SITE(151263)), Value(0.0), 2)))) {
{
(void)({ const Value t233069[] = {get(self, NM(167), SITE(151265))}; call(global(NM(2196), SITE(151264)), undefined, t233069, uint32_t(1)); });
(void)({ const Value t233070[] = {Value(function(w16415, "", 0, {S37_90203, broke_90201}, 2)), Value(2600.0)}; call(global(NM(999), SITE(151266)), undefined, t233070, uint32_t(2)); });
}
}
return undefined;
}
// lampOf 143148
Value w16422(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4393;
}
// do 144317
Value w16542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_90517 = c[0]; Value s2_90518 = c[1]; Value t233823 = c[2]; if (t233823.undef()) t233823 = Value(object()); Value o_90519 = t233823; 
(void)({ const Value t233824 = get(self, NM(107), SITE(152014)); ({ const Value t233825[] = {listed({get(self, NM(93), SITE(152015)), get(self, NM(0), SITE(152016)), pose3_90517, ({ Obj* t233826 = object(2); t233826->put(NM(85), get(self, NM(85), SITE(152017))); copyInto(t233826, o_90519); Value{t233826}; })})}; invoke(t233824, NM(5), SITE(152018), t233825, uint32_t(1)); }); });
(void)({ const Value t233827 = self; const Value t233829 = get(t233827, NM(93), SITE(152019)); const Value t233830 = add(t233829, s2_90518); set(t233827, NM(93), t233830, SITE(152020)); t233830; });
return self;
}
// lift 144377
Value w16572(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4481;
}
// function 145337
Value w16685(const Call& c) { (void)c;     const Value t234638 = listOf(c[0]); Value t_90844 = element(t234638, 0.0); Value w_90845 = element(t234638, 1.0); Value q2_90846 = element(t234638, 2.0); 
return listed({t_90844, (equal(w_90845, TX(2710)) ? TX(2709) : (equal(w_90845, TX(925)) ? TX(3063) : w_90845)), q2_90846});
}
// function 145563
Value w16743(const Call& c) { (void)c;      
return Value(1.0);
}
// on5 146143
Value w16832(const Call& c) { (void)c;     Value t_91096 = c[0]; Value a2_91097 = c[1]; Value b_91098 = c[2]; 
return Value((less(t_91096, a2_91097, 3) && less(t_91096, b_91098, 0)));
}
// still 147241
Value w16983(const Call& c) { Globals& G = *now_; (void)c;     Value x_91440 = c[0]; Value V3_91441 = c[1]; Value P14_91442 = c[2]; Value s2_91443 = c[3]; Value shop2_91444 = c[4]; 
const Value t236347 = V3_91441; needObject(t236347); Value k_91445 = get(t236347, NM(107), SITE(153834)); Value X_91446 = get(t236347, NM(76), SITE(153835)); Value g_91447 = get(t236347, NM(33), SITE(153836)); Value w_91448 = get(t236347, NM(32), SITE(153837)); Value h4_91449 = get(t236347, NM(155), SITE(153838)); Value B8_91450 = get(V3_91441, NM(799), SITE(153839)); Value R3_91451 = ({ const Value t236348[] = {Value(23.0)}; call(G.rng6_4584, undefined, t236348, uint32_t(1)); }); Value p_91452 = ({ const Value t236349[] = {x_91440, k_91445}; construct(G.Pen4_3714, t236349, uint32_t(2)); }); double L2_91453 = ({ Value t236350 = get(P14_91442, NM(99), SITE(153840)); (num(t236350) - G.HALL3_4590); }); Value E2_91454 = ({ Value t236351 = get(P14_91442, NM(99), SITE(153841)); add(t236351, Value(G.HALL3_4590)); }); Value day17_91455 = ({ const Value t236352[] = {get(s2_91443, NM(68), SITE(153842))}; call(G.dayOf4_4382, undefined, t236352, uint32_t(1)); }); bool truck3_91456 = equal(get(get(shop2_91444, NM(524), SITE(153843)), NM(1818), SITE(153844)), TX(1268)); Value out7_91457 = glue({TX(2251), Value(double(i32(num(({ const Value t236353[] = {Value(16.0), Value(150.0), day17_91455}; call(G.mix25_4577, undefined, t236353, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t236354[] = {Value(22.0), Value(178.0), day17_91455}; call(G.mix25_4577, undefined, t236354, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t236355[] = {Value(34.0), Value(190.0), day17_91455}; call(G.mix25_4577, undefined, t236355, uint32_t(3)); }))) | i32(0.0))), TX(74)});
(void)({ const Value t236356 = TX(14942); set(x_91440, NM(49), t236356, SITE(153845)); t236356; });
(void)({ const Value t236357 = x_91440; ({ const Value t236358[] = {Value(0.0), Value(0.0), w_91448, h4_91449}; invoke(t236357, NM(235), SITE(153846), t236358, uint32_t(4)); }); });
(void)({ const Value t236359 = out7_91457; set(x_91440, NM(49), t236359, SITE(153847)); t236359; });
(void)({ const Value t236360 = x_91440; ({ const Value t236361[] = {Value(({ Value t236363 = ({ const Value t236362[] = {Value(L2_91453)}; call(X_91446, undefined, t236362, uint32_t(1)); }); (num(t236363) - (0.6 * num(k_91445))); })), Value(0.0), Value((((num(E2_91454) - L2_91453) + 1.2) * num(k_91445))), B8_91450}; invoke(t236360, NM(235), SITE(153848), t236361, uint32_t(4)); }); });
(void)({ const Value t236364 = p_91452; ({ const Value t236365[] = {({ const Value t236366[] = {Value(L2_91453)}; call(X_91446, undefined, t236366, uint32_t(1)); }), B8_91450, Value(function(w16984, "", 1, {E2_91454, Value(L2_91453), R3_91451, Value(truck3_91456), day17_91455, shop2_91444}, 2))}; invoke(t236364, NM(6), SITE(153849), t236365, uint32_t(3)); }); });
(void)({ const Value t236367 = p_91452; ({ const Value t236368[] = {({ const Value t236369[] = {get(P14_91442, NM(99), SITE(153850))}; call(X_91446, undefined, t236369, uint32_t(1)); }), B8_91450, Value(function(w16990, "", 1, {Value(truck3_91456), shop2_91444}, 2))}; invoke(t236367, NM(6), SITE(153851), t236368, uint32_t(3)); }); });
Value G14_91458 = ({ const Value t236370 = x_91440; ({ const Value t236371[] = {Value(0.0), B8_91450, Value(0.0), g_91447}; invoke(t236370, NM(225), SITE(153852), t236371, uint32_t(4)); }); });
(void)({ const Value t236372 = G14_91458; ({ const Value t236373[] = {Value(0.0), TX(14943)}; invoke(t236372, NM(226), SITE(153853), t236373, uint32_t(2)); }); });
(void)({ const Value t236374 = G14_91458; ({ const Value t236375[] = {Value(1.0), TX(14944)}; invoke(t236374, NM(226), SITE(153854), t236375, uint32_t(2)); }); });
(void)({ const Value t236376 = G14_91458; set(x_91440, NM(49), t236376, SITE(153855)); t236376; });
(void)({ const Value t236377 = x_91440; ({ const Value t236378[] = {({ const Value t236379[] = {Value(L2_91453)}; call(X_91446, undefined, t236379, uint32_t(1)); }), B8_91450, Value(((num(E2_91454) - L2_91453) * num(k_91445))), Value((num(g_91447) - num(B8_91450)))}; invoke(t236377, NM(235), SITE(153856), t236378, uint32_t(4)); }); });
{ double n3_91495 = 0.0;
for (; (n3_91495 < 160.0); (n3_91495 = (n3_91495 + 1.0))) {
{
(void)({ const Value t236381 = (less(call(R3_91451, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14945) : TX(14946)); set(x_91440, NM(49), t236381, SITE(153857)); t236381; });
(void)({ const Value t236382 = x_91440; ({ const Value t236383[] = {({ Value t236386 = ({ const Value t236384[] = {Value(L2_91453)}; call(X_91446, undefined, t236384, uint32_t(1)); }); add(t236386, Value((({ Value t236385 = call(R3_91451, undefined, nullptr, uint32_t(0)); (num(t236385) * (num(E2_91454) - L2_91453)); }) * num(k_91445)))); }), add(B8_91450, Value(({ Value t236387 = call(R3_91451, undefined, nullptr, uint32_t(0)); (num(t236387) * (num(g_91447) - num(B8_91450))); }))), Value(5.0), Value(1.2)}; invoke(t236382, NM(235), SITE(153858), t236383, uint32_t(4)); }); });
}
} }
(void)({ const Value t236388 = TX(14947); set(x_91440, NM(49), t236388, SITE(153859)); t236388; });
(void)({ const Value t236389 = x_91440; ({ const Value t236390[] = {Value(0.0), g_91447, w_91448, Value((num(h4_91449) - num(g_91447)))}; invoke(t236389, NM(235), SITE(153860), t236390, uint32_t(4)); }); });
(void)({ const Value t236391 = TX(14948); set(x_91440, NM(49), t236391, SITE(153861)); t236391; });
(void)({ const Value t236392 = x_91440; ({ const Value t236393[] = {({ const Value t236394[] = {Value(L2_91453)}; call(X_91446, undefined, t236394, uint32_t(1)); }), g_91447, Value(((num(E2_91454) - L2_91453) * num(k_91445))), Value(1.0)}; invoke(t236392, NM(235), SITE(153862), t236393, uint32_t(4)); }); });
(void)({ const Value t236395 = p_91452; ({ const Value t236396[] = {({ const Value t236397[] = {get(P14_91442, NM(99), SITE(153863))}; call(X_91446, undefined, t236397, uint32_t(1)); }), g_91447, Value(function(w16998, "", 1, {shop2_91444, Value(truck3_91456)}, 2))}; invoke(t236395, NM(6), SITE(153864), t236396, uint32_t(3)); }); });
return undefined;
}
// hose 148276
Value w17106(const Call& c) { (void)c;     Value m3_91807 = c[0]; Value to_91808 = c[1]; Value y_91809 = c[2]; Value col_91810 = c[3]; 
return Value(function(w17107, "", 1, {m3_91807, col_91810, to_91808, y_91809}, 2));
}
// function 149208
Value w17160(const Call& c) { (void)c;   const Value x_91941 = c.fn->held_()[0];  Value p_91947 = c[0]; 
return ({ const Value t237477 = p_91947; ({ const Value t237478[] = {Value((num(x_91941) - 0.5)), Value(0.0), Value(function(w17161, "", 1, {}, 2))}; invoke(t237477, NM(404), SITE(154522), t237478, uint32_t(3)); }); });
}
// function 149356
Value w17205(const Call& c) { (void)c;     Value c2_92077 = c[0]; 
return get(get(c2_92077, NM(398), SITE(154800)), NM(898), SITE(154801));
}
// function 149456
Value w17236(const Call& c) { (void)c;     Value p2_92169 = c[0]; 
(void)({ const Value t238060 = p2_92169; ({ const Value t238061[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2505), Value(1.0), Value(0.02)}; invoke(t238060, NM(97), SITE(154998), t238061, uint32_t(7)); }); });
(void)({ const Value t238062 = p2_92169; ({ const Value t238063[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(2505), Value(0.02)}; invoke(t238062, NM(215), SITE(154999), t238063, uint32_t(3)); }); });
return undefined;
}
// function 149784
Value w17293(const Call& c) { (void)c;   const Value b_92298 = c.fn->held_()[0];  Value v_92300 = c[0]; Value i_92301 = c[1]; 
return ({ const Value t238420 = ({ const Value t238418 = b_92298; ({ const Value t238419[] = {i_92301}; invoke(t238418, NM(3501), SITE(155314), t238419, uint32_t(1)); }); }); ({ const Value t238421[] = {v_92300}; invoke(t238420, NM(150), SITE(155315), t238421, uint32_t(1)); }); });
}
// function 150838
Value w17443(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92759 = c[0]; 
return ({ const Value t240111[] = {p3_92759, TX(15148)}; call(G.brick_3775, undefined, t240111, uint32_t(2)); });
}
// function 150939
Value w17469(const Call& c) { (void)c;   const Value c2_92795 = c.fn->held_()[0];  Value q2_92801 = c[0]; 
return Value(({ Value t240277 = get(q2_92801, NM(78), SITE(157152)); equal(t240277, get(c2_92795, NM(78), SITE(157153))); }));
}
// engine 150974
Value w17482(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_92810 = c.fn->held_()[0]; const Value c2_92816 = c.fn->held_()[1];  Value on13_92826 = c[0]; 
return ({ Value t240343; t240343 = ({ const Value t240344 = get(self, NM(3285), SITE(157223)); const Value t240345 = get(t240344, NM(1859), SITE(157224)); if (t240345.none()) goto L240342; ({ const Value t240346[] = {(truthy(on13_92826) ? f4511(next3_92810, c2_92816) : null)}; call(t240345, t240344, t240346, uint32_t(1)); }); }); L240342: t240343; });
}
// S24 151055
Value w17495(const Call& c) { Globals& G = *now_; (void)c;     Value t_92863 = c[0]; Value a2_92864 = c[1]; Value b_92865 = c[2]; 
return ({ const Value t240484[] = {Value(({ double t240485 = (num(t_92863) - num(a2_92864)); (t240485 / (num(b_92865) - num(a2_92864))); }))}; call(G.ease21_4724, undefined, t240484, uint32_t(1)); });
}
// look5 151237
Value w17530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_92959 = c[0]; Value G14_92960 = c[1]; Value t240649 = c[2]; if (t240649.undef()) t240649 = Value(1.32); Value more7_92961 = t240649; 
Value a2_92962 = add(({ const Value t240650[] = {P14_92959}; call(G.spot4_4736, undefined, t240650, uint32_t(1)); }), more7_92961); double w_92963 = ((num(a2_92962) - num(get(G14_92960, NM(509), SITE(157493)))) + 0.35);
return listed({Value((num(add(get(G14_92960, NM(509), SITE(157494)), a2_92962)) / 2.0)), Value(1.15), ({ const Value t240651[] = {Value((({ Value t240652 = get(P14_92959, NM(264), SITE(157495)); (num(t240652) - num(get(P14_92959, NM(37), SITE(157496)))); }) / w_92963)), Value(1.0), Value(1.4)}; call(G.clamp42_4722, undefined, t240651, uint32_t(3)); })});
}
// function 151400
Value w17556(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_93016 = c.fn->held_()[0];  Value p2_93019 = c[0]; 
return ({ const Value t240721[] = {p2_93019, h4_93016}; call(G.lid5_4755, undefined, t240721, uint32_t(2)); });
}
// title 151565
Value w17577(const Call& c) { Globals& G = *now_; (void)c;     Value d_93068 = c[0]; 
return made(SHAPE(2375), {glue({get(d_93068, NM(1925), SITE(157606)), TX(15236), get(d_93068, NM(368), SITE(157607))}), listed({({ const Value t240819[] = {d_93068, made(SHAPE(2456), {TX(3799), Value(17.7), Value(0.0), Value(function(w17578, "play", 1, {d_93068}, 2))})}; call(G.at10_4763, undefined, t240819, uint32_t(2)); })})});
}
// begin 151623
Value w17581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t240841 = ({ const Value t240840 = get(self, NM(304), SITE(157633)); truthy(t240840) ? t240840 : Value(!truthy(get(self, NM(524), SITE(157634)))); }); truthy(t240841) ? t240841 : get(self, NM(825), SITE(157635)); }))) {
return Value(!!truthy(get(self, NM(304), SITE(157636))));
}
if (!truthy(get(self, NM(418), SITE(157637)))) {
{
if (!truthy(get(self, NM(32), SITE(157638)))) {
{
(void)({ Value t240843; t240843 = ({ const Value t240844 = get(self, NM(81), SITE(157639)); if (t240844.none()) goto L240842; invoke(t240844, NM(1193), SITE(157640), nullptr, uint32_t(0)); }); L240842: t240843; });
}
}
if (!truthy(get(self, NM(32), SITE(157641)))) {
return Value(false);
}
(void)({ const Value t240845 = self; ({ const Value t240846[] = {get(self, NM(32), SITE(157642)), get(self, NM(155), SITE(157643))}; invoke(t240845, NM(3579), SITE(157644), t240846, uint32_t(2)); }); });
}
}
Value a2_93080 = ({ const Value t240847 = get(self, NM(524), SITE(157645)); ({ const Value t240848[] = {({ Obj* t240849 = object(3); copyInto(t240849, ({ const Value t240850 = self; invoke(t240850, NM(3377), SITE(157646), nullptr, uint32_t(0)); })); t240849->put(NM(392), get(self, NM(392), SITE(157647))); t240849->put(NM(524), get(self, NM(524), SITE(157648))); Value{t240849}; })}; invoke(t240847, NM(857), SITE(157649), t240848, uint32_t(1)); }); });
(void)({ const Value t240852 = ({ Obj* t240851 = object(10); t240851->put(NM(349), Value(1.0)); t240851->put(NM(1657), listed({Value(0.0), get(a2_93080, NM(11), SITE(157650))})); t240851->put(NM(205), Value(array())); t240851->put(NM(2049), Value(array())); copyInto(t240851, a2_93080); t240851->put(NM(127), Value(0.0)); t240851->put(NM(479), get(a2_93080, NM(11), SITE(157651))); t240851->put(NM(818), Value(0.0)); t240851->put(NM(80), made(SHAPE(716), {Value(function(w17582, "engine", 1, {self}, 2))})); t240851->put(NM(886), Value(function(w17583, "go", 0, {self}, 2))); Value{t240851}; }); set(self, NM(304), t240852, SITE(157652)); t240852; });
if (truthy(get(a2_93080, NM(288), SITE(157653)))) {
(void)({ const Value t240853 = global(NM(2), SITE(157654)); ({ const Value t240854[] = {get(self, NM(1305), SITE(157655)), ({ const Value t240855 = self; ({ const Value t240856[] = {get(self, NM(288), SITE(157656))}; invoke(t240855, NM(230), SITE(157657), t240856, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t240853, NM(400), SITE(157658), t240854, uint32_t(3)); }); });
}
return Value(true);
}
// hold 151679
Value w17591(const Call& c) { (void)c;   const Value snd_93099 = c.fn->held_()[0];  Value q2_93102 = restArgs(c, 0); 
return ({ Value t240935; t240935 = ({ const Value t240936 = snd_93099; if (t240936.none()) goto L240934; ({ Arr* t240937 = array(1); spread(t240937, q2_93102); const Value t240937r = invoke(t240936, NM(474), SITE(157717), t240937->a, uint32_t(t240937->n)); keep(t240937); t240937r; }); }); L240934: t240935; });
}
// smoke4 151810
Value w17618(const Call& c) { Globals& G = *now_; (void)c;     Value p_93150 = c[0]; Value a2_93151 = c[1]; Value b_93152 = c[2]; Value r_93153 = c[3]; Value col_93154 = c[4]; Value al_93155 = c[5]; Value n3_93156 = c[6]; 
return ({ const Value t241130[] = {p_93150, a2_93151, b_93152, Value(function(w17619, "", 2, {r_93153, col_93154, al_93155, n3_93156}, 2))}; call(G.px2_4787, undefined, t241130, uint32_t(4)); });
}
// function 152279
Value w17684(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_93473 = c.fn->held_()[0];  Value v_93488 = c[0]; Value i_93489 = c[1]; 
return Value(double(i32(num(({ const Value t241870[] = {Value((num(v_93488) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_93489)))), v_93488, G14_93473}; call(G.mix34_4778, undefined, t241870, uint32_t(3)); }))) | i32(0.0)));
}
// all 152454
Value w17697(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93557 = c[0]; 
return Value((num(({ Value t242117 = ({ const Value t242113 = G.bank5_4826; ({ const Value t242114[] = {c2_93557, Value(0.0)}; invoke(t242113, NM(353), SITE(158380), t242114, uint32_t(2)); }); }); add(t242117, ({ const Value t242115 = G.bank5_4826; ({ const Value t242116[] = {c2_93557, Value(3.0)}; invoke(t242115, NM(353), SITE(158381), t242116, uint32_t(2)); }); })); })) / 2.0));
}
// function 152524
Value w17711(const Call& c) { (void)c;     Value t_93592 = c[0]; Value n3_93593 = c[1]; 
return listed({listed({Value((num(t_93592) - 0.45)), TX(674), Value((-3.0)), Value((0.3 + (num(n3_93593) * 0.1))), Value(0.0)}), listed({t_93592, TX(1195), Value((-3.0)), Value((0.15 + (num(n3_93593) * 0.16))), Value(0.6)})});
}
// constructor 153986
Value w17895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94346 = c[0]; 
(void)({ const Value t244232[] = {app_94346, TX(15632), listed({TX(4237), TX(674), TX(4123), TX(4118), TX(965), TX(4344), TX(772), TX(4093)})}; superCall(self, c.fn, t244232, uint32_t(3), fresh); });
(void)({ const Value t244233 = get(self, NM(204), SITE(160152)); ({ const Value t244234[] = {TX(15433), TX(15633)}; invoke(t244233, NM(2216), SITE(160153), t244234, uint32_t(2)); }); });
return self;
}
// function 154143
Value w17919(const Call& c) { (void)c;     Value p3_94480 = c[0]; 
(void)({ const Value t244584 = p3_94480; ({ const Value t244585[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15281), Value(0.0)}; invoke(t244584, NM(586), SITE(160358), t244585, uint32_t(6)); }); });
(void)({ const Value t244586 = p3_94480; ({ const Value t244587[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t244586, NM(280), SITE(160359), t244587, uint32_t(5)); }); });
(void)({ const Value t244588 = p3_94480; ({ const Value t244589[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t244588, NM(280), SITE(160360), t244589, uint32_t(6)); }); });
return undefined;
}
// counter 154401
Value w17953(const Call& c) { Globals& G = *now_; (void)c;     Value p_94663 = c[0]; Value w_94664 = c[1]; Value y02_94665 = c[2]; Value y12_94666 = c[3]; 
(void)({ const Value t244899 = p_94663; ({ const Value t244900[] = {Value((-0.1)), y02_94665, add(w_94664, Value(0.2)), Value(((num(y12_94666) - num(y02_94665)) + 0.1)), TX(15687), Value(0.0)}; invoke(t244899, NM(97), SITE(160523), t244900, uint32_t(6)); }); });
for (Walk t244901(listed({Value(1.2), Value(1.56)})); t244901.next();) { Value y_94667 = t244901.now();
{
(void)({ const Value t244902 = p_94663; ({ const Value t244903[] = {Value(0.2), y_94667, Value(2.3), Value(0.03), TX(15688)}; invoke(t244902, NM(97), SITE(160524), t244903, uint32_t(5)); }); });
{ double i_94668 = 0.0;
for (; (i_94668 < 15.0); (i_94668 = (i_94668 + 1.0))) {
(void)({ const Value t244905 = p_94663; ({ const Value t244906[] = {Value((0.25 + (i_94668 * 0.15))), add(y_94667, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t244907[] = {Value(double(i32((num(y_94667) * 9.0)) | i32(0.0))), Value(i_94668), Value(2.0)}; call(G.hash_29, undefined, t244907, uint32_t(3)); }))))), ({ Value t244909 = listed({TX(15675), TX(15676), TX(14936), TX(15677), TX(3568), TX(15678)}); element(t244909, double(i32((num(({ const Value t244908[] = {Value(i_94668), Value(double(i32((num(y_94667) * 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244908, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_4904, Value(0.01)}; invoke(t244905, NM(97), SITE(160525), t244906, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t244910 = p_94663; ({ const Value t244911[] = {Value(3.5), Value(0.99), Value(function(w17954, "", 1, {}, 2))}; invoke(t244910, NM(404), SITE(160526), t244911, uint32_t(3)); }); });
return undefined;
}
// sheeted 154454
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value me_94706 = c[0]; Value q2_94707 = c[1]; Value k_94708 = c[2]; 
Value key7_94709 = add(add(TX(15705), get(q2_94707, NM(78), SITE(160555))), k_94708);
if (truthy(element(me_94706, key7_94709))) {
return element(me_94706, key7_94709);
}
double w_94710 = std::ceil((num(add(({ const Value t244990[] = {q2_94707}; call(G.long2_4916, undefined, t244990, uint32_t(1)); }), Value(0.6))) * num(k_94708))); double h4_94711 = std::ceil((2.4 * num(k_94708))); Value c2_94712 = ({ const Value t244991 = global(NM(2), SITE(160556)); ({ const Value t244992[] = {({ const Value t244993 = global(NM(30), SITE(160557)); ({ const Value t244994[] = {TX(303)}; invoke(t244993, NM(591), SITE(160558), t244994, uint32_t(1)); }); }), made(SHAPE(569), {Value(w_94710), Value(h4_94711)})}; invoke(t244991, NM(400), SITE(160559), t244992, uint32_t(2)); }); }); Value x_94713 = ({ const Value t244995 = c2_94712; ({ const Value t244996[] = {TX(304)}; invoke(t244995, NM(592), SITE(160560), t244996, uint32_t(1)); }); }); Value p_94714 = ({ const Value t244997[] = {x_94713, k_94708}; construct(G.Pen8_4902, t244997, uint32_t(2)); });

(void)f17963(p_94714, w_94710, h4_94711, k_94708, q2_94707);
(void)({ const Value t244998 = TX(6422); set(x_94713, NM(273), t244998, SITE(160561)); t244998; });
(void)({ const Value t244999 = TX(15706); set(x_94713, NM(49), t244999, SITE(160562)); t244999; });
(void)({ const Value t245000 = x_94713; ({ const Value t245001[] = {Value(0.0), Value(0.0), Value(w_94710), Value(h4_94711)}; invoke(t245000, NM(235), SITE(160563), t245001, uint32_t(4)); }); });
(void)({ const Value t245002 = TX(8001); set(x_94713, NM(273), t245002, SITE(160564)); t245002; });
Value g_94716 = ({ const Value t245003 = x_94713; ({ const Value t245004[] = {Value(0.0), Value((h4_94711 * 0.2)), Value(0.0), Value(h4_94711)}; invoke(t245003, NM(225), SITE(160565), t245004, uint32_t(4)); }); });
(void)({ const Value t245005 = g_94716; ({ const Value t245006[] = {Value(0.0), TX(15707)}; invoke(t245005, NM(226), SITE(160566), t245006, uint32_t(2)); }); });
(void)({ const Value t245007 = g_94716; ({ const Value t245008[] = {Value(0.5), TX(15708)}; invoke(t245007, NM(226), SITE(160567), t245008, uint32_t(2)); }); });
(void)({ const Value t245009 = g_94716; ({ const Value t245010[] = {Value(1.0), TX(15709)}; invoke(t245009, NM(226), SITE(160568), t245010, uint32_t(2)); }); });
(void)({ const Value t245011 = g_94716; set(x_94713, NM(49), t245011, SITE(160569)); t245011; });
(void)({ const Value t245012 = x_94713; ({ const Value t245013[] = {Value(0.0), Value(0.0), Value(w_94710), Value(h4_94711)}; invoke(t245012, NM(235), SITE(160570), t245013, uint32_t(4)); }); });
(void)({ const Value t245014 = p_94714; ({ const Value t245015[] = {Value(0.0), Value(h4_94711), Value(function(w17965, "", 1, {Value(w_94710), k_94708}, 2))}; invoke(t245014, NM(6), SITE(160571), t245015, uint32_t(3)); }); });
(void)({ const Value t245016 = TX(98); set(x_94713, NM(273), t245016, SITE(160572)); t245016; });
Value o_94717 = ({ const Value t245017 = global(NM(2), SITE(160573)); ({ const Value t245018[] = {({ const Value t245019 = global(NM(30), SITE(160574)); ({ const Value t245020[] = {TX(303)}; invoke(t245019, NM(591), SITE(160575), t245020, uint32_t(1)); }); }), made(SHAPE(569), {Value(w_94710), Value(h4_94711)})}; invoke(t245017, NM(400), SITE(160576), t245018, uint32_t(2)); }); }); Value y_94718 = ({ const Value t245021 = o_94717; ({ const Value t245022[] = {TX(304)}; invoke(t245021, NM(592), SITE(160577), t245022, uint32_t(1)); }); });
{ double i_94725 = 0.0;
for (; (i_94725 < 12.0); (i_94725 = (i_94725 + 1.0))) {
(void)({ const Value t245024 = y_94718; ({ const Value t245025[] = {c2_94712, Value((std::cos((({ double t245026 = i_94725; (t245026 * num(G.TAU83_4903)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t245027 = i_94725; (t245027 * num(G.TAU83_4903)); }) / 12.0)) * 1.7))}; invoke(t245024, NM(152), SITE(160578), t245025, uint32_t(3)); }); });
} }
(void)({ const Value t245028 = TX(6422); set(y_94718, NM(273), t245028, SITE(160579)); t245028; });
(void)({ const Value t245029 = G.INK21_4904; set(y_94718, NM(49), t245029, SITE(160580)); t245029; });
(void)({ const Value t245030 = y_94718; ({ const Value t245031[] = {Value(0.0), Value(0.0), Value(w_94710), Value(h4_94711)}; invoke(t245030, NM(235), SITE(160581), t245031, uint32_t(4)); }); });
(void)({ const Value t245032 = TX(98); set(y_94718, NM(273), t245032, SITE(160582)); t245032; });
(void)({ const Value t245033 = y_94718; ({ const Value t245034[] = {c2_94712, Value(0.0), Value(0.0)}; invoke(t245033, NM(152), SITE(160583), t245034, uint32_t(3)); }); });
return ({ const Value t245035 = o_94717; put(me_94706, key7_94709, t245035); t245035; });
}
// torch 155072
Value w18059(const Call& c) { Globals& G = *now_; (void)c;     Value t_94960 = c[0]; 
Value w_94961 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_94962 = 0.0;
while ((({ double t245689 = i_94962; (t245689 < (num(lengthOf(w_94961, SITE(160854))) - 2.0)); }) && less(element(element(w_94961, (i_94962 + 1.0)), 0.0), t_94960, 2))) {
(i_94962 = (i_94962 + 1.0));
}
Value u_94963 = ({ const Value t245690[] = {t_94960, element(element(w_94961, i_94962), 0.0), element(element(w_94961, (i_94962 + 1.0)), 0.0)}; call(G.st3_4861, undefined, t245690, uint32_t(3)); }); Value x_94964 = ({ const Value t245691[] = {element(element(w_94961, i_94962), 1.0), element(element(w_94961, (i_94962 + 1.0)), 1.0), u_94963}; call(G.mix38_4906, undefined, t245691, uint32_t(3)); }); Value y_94965 = ({ const Value t245692[] = {element(element(w_94961, i_94962), 2.0), element(element(w_94961, (i_94962 + 1.0)), 2.0), u_94963}; call(G.mix38_4906, undefined, t245692, uint32_t(3)); }); double k_94966 = (less(t_94960, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t245693[] = {t_94960, Value(7.4), Value(8.3)}; call(G.st3_4861, undefined, t245693, uint32_t(3)); })))) : 1.0);
return listed({listed({x_94964, y_94965, Value((0.95 * k_94966)), Value((0.62 * k_94966)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_94964, y_94965, Value((0.5 * k_94966)), Value((0.34 * k_94966)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 156072
Value w18222(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95326 = c[0]; 
double i_95327 = num(get(get(c2_95326, NM(2223), SITE(161851)), NM(78), SITE(161852))); Value d_95328 = get(c2_95326, NM(2223), SITE(161853));
(void)f4218(c2_95326, Value(i_95327), made(SHAPE(2542), {get(G.C_113, NM(60), SITE(161854)), (truthy(get(d_95328, NM(1752), SITE(161857))) ? ({ const Value t247061[] = {Value(i_95327), Value(num(get(d_95328, NM(1752), SITE(161855)))), null}; call(G.other_1080, undefined, t247061, uint32_t(3)); }) : ({ const Value t247062[] = {Value(i_95327), ({ const Value t247063[] = {({ const Value t247064 = get(d_95328, NM(990), SITE(161856)); truthy(t247064) ? t247064 : TX(33); })}; call(G.coatIn_4943, undefined, t247063, uint32_t(1)); })}; call(G.paintOf2_1073, undefined, t247062, uint32_t(2)); }))}));
return undefined;
}
// purse 156077
Value w18223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95329 = get(self, NM(81), SITE(161858));
return glue({TX(15965), (less(get(s2_95329, NM(852), SITE(161859)), Value(0.0), 0) ? TX(15937) : TX(26)), TX(4410), ({ const Value t247065[] = {get(s2_95329, NM(852), SITE(161860))}; call(G.___4950, undefined, t247065, uint32_t(1)); }), TX(15966), get(s2_95329, NM(1849), SITE(161861)), TX(15967), ({ const Value t247068 = ({ const Value t247066 = global(NM(126), SITE(161862)); ({ const Value t247067[] = {made(SHAPE(9), {Value(G.EVENINGS_4145)}), Value(function(w18224, "", 2, {s2_95329}, 2))}; invoke(t247066, NM(127), SITE(161863), t247067, uint32_t(2)); }); }); ({ const Value t247069[] = {TX(26)}; invoke(t247068, NM(42), SITE(161864), t247069, uint32_t(1)); }); }), TX(15968)});
}
// function 157594
Value w18508(const Call& c) { (void)c;   const Value fr_95756 = c.fn->held_()[0]; const Value m3_95755 = c.fn->held_()[1];  const Value t248741 = listOf(c[0]); Value g_95757 = element(t248741, 0.0); Value ks_95758 = element(t248741, 1.0); 
Value q2_95759 = ({ const Value t248744 = ({ const Value t248742 = ks_95758; ({ const Value t248743[] = {Value(function(w18509, "", 1, {fr_95756, m3_95755}, 2))}; invoke(t248742, NM(41), SITE(163515), t248743, uint32_t(1)); }); }); ({ const Value t248745[] = {TX(26)}; invoke(t248744, NM(42), SITE(163516), t248745, uint32_t(1)); }); });
return ({ const Value t248746 = q2_95759; !truthy(t248746) ? t248746 : glue({TX(4385), g_95757, TX(14572), q2_95759}); });
}
// function 157626
Value w18530(const Call& c) { (void)c;     Value a2_95788 = c[0]; 
return element(a2_95788, 1.0);
}
// changed 158136
Value w18621(const Call& c) { (void)c;      
(void)f5377(Value(false));
return undefined;
}
// rebuild 158145
Value w18627(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5384();
if (equal(get(G.S36_4984, NM(988), SITE(164151)), TX(15))) {
(void)f5404();
}
return undefined;
}
// hear 158162
Value w18635(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95906 = c[0]; Value broke_95907 = c[1]; 
return ({ const Value t249469 = G.runs3_5158; ({ const Value t249470[] = {car3_95906, broke_95907}; invoke(t249469, NM(1859), SITE(164180), t249470, uint32_t(2)); }); });
}
// turn 158168
Value w18641(const Call& c) { Globals& G = *now_; (void)c;     Value v_95912 = c[0]; 
return ({ const Value t249485 = G.host3_4965; ({ const Value t249486[] = {TX(1125), made(SHAPE(55), {v_95912})}; invoke(t249485, NM(2174), SITE(164191), t249486, uint32_t(2)); }); });
}
// tell 158171
Value w18647(const Call& c) { (void)c;     Value g_95916 = c[0]; 
return f5433(g_95916, undefined, undefined);
}
// things19 158247
Value w18655(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249565 = ({ Arr* t249562 = array(1); spread(t249562, ({ const Value t249563 = call(G.room6_5163, undefined, nullptr, uint32_t(0)); ({ const Value t249564[] = {TX(16689)}; invoke(t249563, NM(2234), SITE(164245), t249564, uint32_t(1)); }); })); Value{t249562}; }); ({ const Value t249566[] = {Value(function(w18656, "", 1, {}, 2))}; invoke(t249565, NM(4), SITE(164246), t249566, uint32_t(1)); }); });
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f55, "shadows.js:5 scatter"},
{(const void*)f156, "germanyview.js:105 dyke"},
{(const void*)w164, "germanyview.js:109 function"},
{(const void*)f229, "germanyland.js:81 gab"},
{(const void*)w275, "road.js:125 function"},
{(const void*)f369, "road.js:190 sky2"}, {(const void*)w369, "road.js:190 sky2"},
{(const void*)w374, "road.js:192 function"},
{(const void*)w446, "roaddrivers.js:69 function"},
{(const void*)f452, "massif.js:18 skyline"},
{(const void*)w499, "figure.js:190 pouch"},
{(const void*)w509, "figure.js:192 melon"},
{(const void*)w521, "figure.js:195 broom"},
{(const void*)w645, "wildkin.js:18 fill"},
{(const void*)f668, "wildkin.js:118 run9"},
{(const void*)w723, "stationroom.js:106 function"},
{(const void*)f815, "restplace.js:77 board"},
{(const void*)g823, "stationlocal.js:52 function"}, {(const void*)w823, "stationlocal.js:52 function"},
{(const void*)w834, "stationlocal.js:57 function"},
{(const void*)g903, "stationlocal.js:98 function"}, {(const void*)w903, "stationlocal.js:98 function"},
{(const void*)w907, "stationlocal.js:104 n"},
{(const void*)w936, "stationlocal.js:121 function"},
{(const void*)w955, "stationlocal.js:125 function"},
{(const void*)g1220, "stationrest.js:63 function"}, {(const void*)w1220, "stationrest.js:63 function"},
{(const void*)g1229, "stationrest.js:68 function"}, {(const void*)w1229, "stationrest.js:68 function"},
{(const void*)g1327, "stationmoon.js:17 function"}, {(const void*)w1327, "stationmoon.js:17 function"},
{(const void*)w1328, "stationmoon.js:17 function"},
{(const void*)w1330, "stationmoon.js:17 function"},
{(const void*)w1346, "stationmoon.js:25 function"},
{(const void*)g1370, "stationmoon.js:32 function"}, {(const void*)w1370, "stationmoon.js:32 function"},
{(const void*)f1423, "africabeasts.js:93 leg3"},
{(const void*)f1638, "roadcut.js:35 at11"},
{(const void*)w1745, "roadpaint.js:83 function"},
{(const void*)w1764, "cloudpaint.js:13 function"},
{(const void*)f1962, "roadview.js:420 thing2"},
{(const void*)f1988, "roadview.js:467 put5"}, {(const void*)w1988, "roadview.js:467 put5"},
{(const void*)w2102, "roadview.js:159 function"},
{(const void*)f2146, "roadview.js:253 clearOf"}, {(const void*)w2146, "roadview.js:253 clearOf"},
{(const void*)w2162, "roadview.js:267 asphaltOf"},
{(const void*)f2171, "roadview.js:519 edge5"}, {(const void*)w2171, "roadview.js:519 edge5"},
{(const void*)f2227, "alpsland.js:41 sun"},
{(const void*)w2289, "nevadaview.js:128 function"},
{(const void*)f2499, "africaview.js:123 T4"},
{(const void*)w2569, "asiaview.js:110 function"},
{(const void*)w2647, "asiaplaces.js:59 function"},
{(const void*)w2666, "asiaplaces.js:104 function"},
{(const void*)w2762, "floridaview.js:214 function"},
{(const void*)w2867, "moonlock.js:59 function"},
{(const void*)f2921, "mooncity.js:66 dog"},
{(const void*)w2955, "mooncity.js:109 function"},
{(const void*)w2981, "mooncity.js:128 function"},
{(const void*)f3019, "mooncity.js:179 y"},
{(const void*)w3049, "mooncity.js:211 function"},
{(const void*)f3099, "moonsky.js:39 earth"},
{(const void*)w3217, "dreamview.js:172 function"},
{(const void*)w3218, "dreamview.js:172 function"},
{(const void*)w3255, "japankit.js:168 function"},
{(const void*)w3335, "japantokyo.js:164 function"},
{(const void*)w3468, "japanroad.js:17 function"},
{(const void*)w3655, "form3.js:115 function"},
{(const void*)w3719, "houses.js:34 body"},
{(const void*)f3722, "houses.js:37 island"},
{(const void*)f3800, "meet.js:66 on13"},
{(const void*)w4153, "shopwrecks.js:16 function"},
{(const void*)f4234, "radio.js:21 programme"},
{(const void*)w4238, "radio.js:22 function"},
{(const void*)f4322, "builder.js:18 cost"},
{(const void*)f4325, "builder.js:20 bodily"}, {(const void*)w4325, "builder.js:20 bodily"},
{(const void*)w4331, "builder.js:38 rumour"},
{(const void*)w4337, "builder.js:42 function"},
{(const void*)w4388, "career.js:165 newCareer"},
{(const void*)w4557, "career.js:816 build"},
{(const void*)w4576, "career.js:841 function"},
{(const void*)w4581, "career.js:842 function"},
{(const void*)f4613, "shopcal.js:10 under9"},
{(const void*)w4625, "shopyard.js:26 function"},
{(const void*)w4716, "shopunder.js:19 function"},
{(const void*)w4762, "shopollie.js:65 function"},
{(const void*)w4855, "shopdrive.js:43 function"},
{(const void*)f4987, "shopshed.js:162 pushed"},
{(const void*)w5026, "shopshed.js:216 view"},
{(const void*)w5210, "shopacts.js:96 at"},
{(const void*)w5341, "shopbig.js:43 function"},
{(const void*)w5359, "shopfilm.js:52 function"},
{(const void*)w5381, "main.js:68 function"},
{(const void*)f5419, "main.js:353 openSheet"}, {(const void*)w5419, "main.js:353 openSheet"},
{(const void*)f5422, "main.js:390 buttons"},
{(const void*)w5554, "motion.js:30 soften"},
{(const void*)w5570, "motion.js:97 trailOf"},
{(const void*)w5600, "draw.js:8 clamp2"},
{(const void*)w5626, "draw.js:105 channels"},
{(const void*)w5682, "draw.js:213 Y"},
{(const void*)w5763, "dials2.js:150 function"},
{(const void*)w5872, "dials2.js:409 back"},
{(const void*)f5925, "dials.js:78 rnd5"},
{(const void*)w5931, "dials.js:95 ticks"},
{(const void*)w5956, "dials.js:149 back"},
{(const void*)w6047, "dials.js:349 function"},
{(const void*)w6179, "form.js:10 flush"},
{(const void*)w6381, "alpsview.js:8 loop"},
{(const void*)f6432, "alpsview.js:85 veil4"},
{(const void*)w6512, "germanysights.js:66 tallship"},
{(const void*)w6563, "germanysights.js:152 function"},
{(const void*)w6573, "germanysights.js:186 function"},
{(const void*)w6614, "germanyland.js:54 function"},
{(const void*)w6848, "roaddrivers.js:17 warm3"},
{(const void*)w6853, "roadfast.js:7 cop"},
{(const void*)w6918, "roadclose.js:47 function"},
{(const void*)w7005, "roadhand.js:86 way"},
{(const void*)w7034, "traffic.js:53 patience"},
{(const void*)w7073, "figure.js:22 eat"},
{(const void*)w7221, "wildkin.js:89 at2"},
{(const void*)w7270, "roadside.js:64 kerb"},
{(const void*)w7272, "roadside.js:70 function"},
{(const void*)w7306, "roadyard.js:60 step"},
{(const void*)g7509, "stationplays.js:81 function"}, {(const void*)w7509, "stationplays.js:81 function"},
{(const void*)g7546, "stationplays.js:102 function"}, {(const void*)w7546, "stationplays.js:102 function"},
{(const void*)g7574, "stationplays.js:119 function"}, {(const void*)w7574, "stationplays.js:119 function"},
{(const void*)w7577, "stationplays.js:121 function"},
{(const void*)w7668, "stationlife.js:125 function"},
{(const void*)w7755, "stationlife.js:226 clothes"},
{(const void*)w7924, "paint.js:82 draw"},
{(const void*)w7963, "carart.js:1270 function"},
{(const void*)w7990, "carart.js:1331 function"},
{(const void*)w7995, "carart.js:1332 function"},
{(const void*)w8085, "roadage.js:122 function"},
{(const void*)w8127, "cloudpaint.js:11 cells"},
{(const void*)w8172, "cloudpaint.js:167 function"},
{(const void*)w8251, "wild.js:9 when"},
{(const void*)f8377, "weatherview.js:93 all6"},
{(const void*)w8410, "light.js:16 s8"},
{(const void*)f8527, "alpssights.js:15 leaf4"},
{(const void*)w8722, "alpslittles.js:11 board3"},
{(const void*)w8741, "alpslittles.js:47 flagthrower"},
{(const void*)w8833, "nevadaview.js:39 saguaro"},
{(const void*)w8834, "nevadaview.js:39 ocotillo"},
{(const void*)w8936, "nevadaview.js:291 dino"},
{(const void*)w9014, "nevadaland.js:121 function"},
{(const void*)w9027, "nevadaland.js:144 function"},
{(const void*)w9051, "nevadaregions.js:35 species"},
{(const void*)w9379, "nevadalittles.js:187 javelinas"},
{(const void*)w9426, "nevadacity.js:88 rimpoint"},
{(const void*)w9466, "africaplants.js:3 set5"},
{(const void*)w9675, "africaview.js:30 function"},
{(const void*)w9677, "africaview.js:32 function"},
{(const void*)w9695, "africaview.js:49 hippos"},
{(const void*)w9790, "africamarket.js:17 cloth"},
{(const void*)w9842, "africamarket.js:82 loading"},
{(const void*)w9985, "asiaview.js:344 washing"},
{(const void*)w9994, "asiaview.js:361 netmenders"},
{(const void*)w10026, "asiaplaces.js:18 treefern"},
{(const void*)w10068, "asiaplaces.js:187 teafactory"},
{(const void*)w10125, "asiaplaces.js:254 dragonboat"},
{(const void*)w10169, "africaplaces.js:134 function"},
{(const void*)w10262, "africa.js:12 roll2"},
{(const void*)w10323, "asiabazaar.js:9 buyers2"},
{(const void*)w10335, "asiabazaar.js:19 function"},
{(const void*)w10355, "asiabazaar.js:35 bikes"},
{(const void*)w10379, "asiabazaar.js:66 function"},
{(const void*)w10462, "floridaview.js:31 coco"},
{(const void*)f10485, "floridaview.js:138 q2"},
{(const void*)f10492, "floridaview.js:147 w"},
{(const void*)w10548, "floridaview.js:211 function"},
{(const void*)w10707, "floridaplaces.js:188 barnrow"},
{(const void*)f10762, "floridaplaces.js:238 at11"},
{(const void*)f10992, "moonstamp.js:64 r"},
{(const void*)w11215, "moonlockview.js:62 nextAir"},
{(const void*)w11227, "moonlockview.js:118 height"},
{(const void*)w11288, "moonstation.js:71 function"},
{(const void*)w11294, "moonrest.js:9 function"},
{(const void*)w11462, "japankit.js:106 treeOf"},
{(const void*)w11481, "japantokyo.js:7 signOn"},
{(const void*)f11551, "japansights.js:26 pick7"},
{(const void*)w11552, "japansights.js:62 bath2"},
{(const void*)w11681, "japanlittles.js:61 schoolkids"},
{(const void*)w11730, "japanlittles.js:107 function"},
{(const void*)w11780, "japancars.js:34 pumpAt"},
{(const void*)w11882, "stamps.js:30 noon"},
{(const void*)w11897, "stamps.js:68 function"},
{(const void*)f11923, "rails.js:28 frost"},
{(const void*)w11970, "backs.js:4 function"},
{(const void*)w11972, "backs.js:7 florida"},
{(const void*)w12010, "close.js:41 function"},
{(const void*)w12081, "moon.js:71 function"},
{(const void*)f12105, "moon.js:99 at11"}, {(const void*)w12105, "moon.js:99 at11"},
{(const void*)w12355, "lineup.js:35 function"},
{(const void*)w12384, "scene.js:18 constructor"},
{(const void*)w12469, "scene.js:101 R02"},
{(const void*)w12577, "scene.js:235 function"},
{(const void*)w12701, "traffic.js:88 nose"},
{(const void*)w12733, "traffic.js:148 pane4"},
{(const void*)w12789, "traffic.js:263 back"},
{(const void*)w12843, "traffic.js:345 trailer"},
{(const void*)w13104, "eight.js:424 dash"},
{(const void*)w13110, "eight.js:507 draw"},
{(const void*)w13114, "eight.js:560 bonnet"},
{(const void*)w13165, "young.js:34 limb4"},
{(const void*)w13192, "young.js:282 rear"},
{(const void*)w13330, "icons.js:15 function"},
{(const void*)f13342, "icons.js:42 p"},
{(const void*)w13366, "icons.js:362 dash"},
{(const void*)w13372, "icons.js:434 dash"},
{(const void*)f13417, "cars3.js:134 H5"},
{(const void*)w13439, "cars3.js:329 draw"},
{(const void*)w13527, "hoods.js:11 fold"},
{(const void*)w13570, "hoods.js:77 draw"},
{(const void*)w13708, "moonview.js:61 function"},
{(const void*)w13777, "others.js:57 solids"},
{(const void*)w13786, "fall.js:8 function"},
{(const void*)w13813, "view.js:18 function"},
{(const void*)w13908, "clocks.js:74 on"},
{(const void*)w14058, "street.js:42 door"},
{(const void*)w14177, "fork.js:11 lensOf"},
{(const void*)w14183, "shopwrecks.js:1 field"},
{(const void*)w14280, "shopthings.js:37 car"},
{(const void*)w14370, "shopwrecks.js:8 function"},
{(const void*)w14422, "scene.js:15 ease9"},
{(const void*)w14471, "scene.js:165 step"},
{(const void*)w14483, "scene.js:250 call2"},
{(const void*)w14578, "scene.js:599 function"},
{(const void*)f14632, "crash.js:95 sh2"},
{(const void*)w14646, "crash.js:126 function"},
{(const void*)w14711, "order.js:4 function"},
{(const void*)w14736, "profile.js:12 function"},
{(const void*)w14796, "garage.js:81 save"},
{(const void*)w14843, "crowd.js:154 function"},
{(const void*)w14855, "crowd.js:211 react"},
{(const void*)w14940, "surroundlife.js:28 function"},
{(const void*)w15069, "surroundlife.js:164 function"},
{(const void*)w15080, "surroundlife.js:175 function"},
{(const void*)w15091, "surroundlife.js:187 function"},
{(const void*)w15118, "surroundlife.js:206 run6"},
{(const void*)w15148, "surround.js:37 function"},
{(const void*)w15264, "surround.js:160 function"},
{(const void*)w15369, "station.js:9 db2"},
{(const void*)w15375, "station.js:37 function"},
{(const void*)w15497, "radio.js:35 function"},
{(const void*)w15508, "announcer.js:16 constructor"},
{(const void*)w15585, "stage.js:58 boots"},
{(const void*)w15693, "roadfeel.js:4 clamp24"},
{(const void*)w15712, "tour.js:33 open"},
{(const void*)w15755, "tour.js:117 word_"},
{(const void*)w15851, "rumble.js:16 lasting"},
{(const void*)w15935, "career.js:229 stamp2"},
{(const void*)w15966, "career.js:295 ofWorth"},
{(const void*)w15987, "career.js:418 clean"},
{(const void*)w16022, "career.js:451 text"},
{(const void*)w16033, "career.js:454 text"},
{(const void*)w16060, "career.js:462 function"},
{(const void*)w16293, "career.js:918 function"},
{(const void*)w16351, "career.js:951 function"},
{(const void*)w16414, "careerrun.js:102 function"},
{(const void*)w16422, "shoprudy.js:1 lampOf"},
{(const void*)w16542, "shopway.js:22 do"},
{(const void*)w16572, "shopollie.js:1 lift"},
{(const void*)w16685, "shopollie.js:137 function"},
{(const void*)w16743, "shopollie.js:191 function"},
{(const void*)w16832, "shophome.js:5 on5"},
{(const void*)w16983, "shopshed.js:41 still"},
{(const void*)w17106, "shoppaint.js:23 hose"},
{(const void*)w17160, "shoplife.js:23 function"},
{(const void*)w17205, "shoplife.js:36 function"},
{(const void*)w17236, "shoplife.js:46 function"},
{(const void*)w17293, "shopvoice.js:68 function"},
{(const void*)w17443, "shop.js:112 function"},
{(const void*)w17469, "shopview.js:26 function"},
{(const void*)w17482, "shopview.js:38 engine"},
{(const void*)w17495, "shopdeal.js:6 S24"},
{(const void*)w17530, "shopdeal.js:58 look5"},
{(const void*)w17556, "shopbig.js:8 function"},
{(const void*)w17577, "shopbig.js:63 title"},
{(const void*)w17581, "shopfilm.js:26 begin"},
{(const void*)w17591, "shopfilm.js:37 hold"},
{(const void*)w17618, "firstplaces.js:13 smoke4"},
{(const void*)w17684, "firstplaces.js:122 function"},
{(const void*)w17697, "firstplaces.js:155 all"},
{(const void*)w17711, "firstevening.js:23 function"},
{(const void*)w17895, "lastweek.js:24 constructor"},
{(const void*)w17919, "lastweek.js:69 function"},
{(const void*)w17953, "weekcard.js:44 counter"},
{(const void*)w17962, "weekcard.js:55 sheeted"},
{(const void*)w18059, "weekcard.js:134 torch"},
{(const void*)w18222, "careerview.js:134 function"},
{(const void*)w18223, "careerview.js:135 purse"},
{(const void*)w18508, "main.js:306 function"},
{(const void*)w18530, "main.js:319 function"},
{(const void*)w18621, "main.js:412 changed"},
{(const void*)w18627, "main.js:412 rebuild"},
{(const void*)w18635, "main.js:417 hear"},
{(const void*)w18641, "main.js:417 turn"},
{(const void*)w18647, "main.js:417 tell"},
{(const void*)w18655, "main.js:430 things19"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
